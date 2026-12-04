/*===--- cod_source.h - Read-only indexed source revisions ----------------===*/
#ifndef COD_SOURCE_H
#define COD_SOURCE_H

#include "cod_region_storage.h"

#include <errno.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#else
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif

typedef struct cod_source_span {
  size_t first;
  size_t past;
} cod_source_span;

/* A view borrows both immutable buffers from one live revision. */
typedef struct cod_source_view {
  const unsigned char *bytes;
  size_t size;
  const cod_source_span *lines;
  size_t line_count;
} cod_source_view;

typedef enum cod_source_status {
  COD_SOURCE_OK,
  COD_SOURCE_SYSTEM_ERROR,
  COD_SOURCE_NOT_REGULAR,
  COD_SOURCE_TOO_LARGE,
  COD_SOURCE_NO_MEMORY,
  COD_SOURCE_CHANGED
} cod_source_status;

typedef struct cod_source_error {
  cod_source_status status;
  unsigned long system_error;
} cod_source_error;

typedef struct cod_source_revision cod_source_revision;

struct cod_source_revision {
  cod_source_view view;
  cod_region_storage line_storage;
};

static inline void cod_source_release(cod_source_revision *source) {
  if (!source) return;
  free((void *)source->view.bytes);
  cod_region_storage_release(&source->line_storage);
  free(source);
}

#ifdef _WIN32
static inline uint64_t cod_source_file_size(const BY_HANDLE_FILE_INFORMATION *info) {
  return ((uint64_t)info->nFileSizeHigh << 32) | info->nFileSizeLow;
}
#else
static inline int cod_source_same_mtime(const struct stat *before, const struct stat *after) {
#if defined(__APPLE__) && (!defined(_POSIX_C_SOURCE) || defined(_DARWIN_C_SOURCE))
  return before->st_mtimespec.tv_sec == after->st_mtimespec.tv_sec &&
         before->st_mtimespec.tv_nsec == after->st_mtimespec.tv_nsec;
#elif !defined(__APPLE__) && defined(_POSIX_C_SOURCE) && _POSIX_C_SOURCE >= 200809L
  return before->st_mtim.tv_sec == after->st_mtim.tv_sec && before->st_mtim.tv_nsec == after->st_mtim.tv_nsec;
#else
  return before->st_mtime == after->st_mtime;
#endif
}
#endif

static inline cod_source_status cod_source_read_file(cod_source_revision *source, const char *path,
                                                      unsigned long *system_error) {
  unsigned char *bytes = NULL;
  size_t size = 0;
  cod_source_status result = COD_SOURCE_OK;
#ifdef _WIN32
  const int length = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, path, -1, NULL, 0);
  if (!length) {
    *system_error = GetLastError();
    return COD_SOURCE_SYSTEM_ERROR;
  }
  if ((size_t)length > SIZE_MAX / sizeof(wchar_t)) return COD_SOURCE_TOO_LARGE;
  wchar_t *filename = (wchar_t *)malloc((size_t)length * sizeof(wchar_t));
  if (!filename) return COD_SOURCE_NO_MEMORY;
  if (!MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, path, -1, filename, length)) {
    *system_error = GetLastError();
    free(filename);
    return COD_SOURCE_SYSTEM_ERROR;
  }
  HANDLE file = CreateFileW(filename, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                            NULL, OPEN_EXISTING, FILE_FLAG_BACKUP_SEMANTICS, NULL);
  if (file == INVALID_HANDLE_VALUE) *system_error = GetLastError();
  free(filename);
  if (file == INVALID_HANDLE_VALUE) return COD_SOURCE_SYSTEM_ERROR;

  BY_HANDLE_FILE_INFORMATION info, after;
  if (GetFileType(file) != FILE_TYPE_DISK) result = COD_SOURCE_NOT_REGULAR;
  else if (!GetFileInformationByHandle(file, &info)) result = COD_SOURCE_SYSTEM_ERROR;
  else if (info.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) result = COD_SOURCE_NOT_REGULAR;
  else if (cod_source_file_size(&info) > (uintmax_t)PTRDIFF_MAX) result = COD_SOURCE_TOO_LARGE;
  else {
    size = (size_t)cod_source_file_size(&info);
    if (size && !(bytes = (unsigned char *)malloc(size))) result = COD_SOURCE_NO_MEMORY;
    for (size_t offset = 0; result == COD_SOURCE_OK && offset < size;) {
      const size_t remaining = size - offset;
      const DWORD requested = (DWORD)(remaining > (size_t)INT32_MAX ? (size_t)INT32_MAX : remaining);
      DWORD received = 0;
      if (!ReadFile(file, bytes + offset, requested, &received, NULL)) {
        result = GetLastError() == ERROR_HANDLE_EOF ? COD_SOURCE_CHANGED : COD_SOURCE_SYSTEM_ERROR;
      } else if (!received) result = COD_SOURCE_CHANGED;
      else offset += received;
    }
    if (result == COD_SOURCE_OK) {
      if (!GetFileInformationByHandle(file, &after)) result = COD_SOURCE_SYSTEM_ERROR;
      else if (cod_source_file_size(&after) != size || CompareFileTime(&info.ftLastWriteTime, &after.ftLastWriteTime))
        result = COD_SOURCE_CHANGED;
    }
  }
  if (result == COD_SOURCE_SYSTEM_ERROR) *system_error = GetLastError();
  CloseHandle(file);
#else
  /* Reject a FIFO without waiting for a writer. Check and read the same file. */
  int flags = O_RDONLY | O_NONBLOCK;
#ifdef O_CLOEXEC
  flags |= O_CLOEXEC;
#endif
  int file;
  do { file = open(path, flags); } while (file < 0 && errno == EINTR);
  if (file < 0) {
    *system_error = (unsigned long)errno;
    return COD_SOURCE_SYSTEM_ERROR;
  }
#ifndef O_CLOEXEC
  if (fcntl(file, F_SETFD, FD_CLOEXEC) == -1) {
    *system_error = (unsigned long)errno;
    close(file);
    return COD_SOURCE_SYSTEM_ERROR;
  }
#endif

  struct stat info, after;
  if (fstat(file, &info) != 0) result = COD_SOURCE_SYSTEM_ERROR;
  else if (!S_ISREG(info.st_mode)) result = COD_SOURCE_NOT_REGULAR;
  else if (info.st_size < 0 || (uintmax_t)info.st_size > (uintmax_t)PTRDIFF_MAX) result = COD_SOURCE_TOO_LARGE;
  else {
    size = (size_t)info.st_size;
    if (size && !(bytes = (unsigned char *)malloc(size))) result = COD_SOURCE_NO_MEMORY;
    for (size_t offset = 0; result == COD_SOURCE_OK && offset < size;) {
      const ssize_t received = read(file, bytes + offset, size - offset);
      if (received < 0) {
        if (errno != EINTR) result = COD_SOURCE_SYSTEM_ERROR;
      } else if (!received) result = COD_SOURCE_CHANGED;
      else offset += (size_t)received;
    }
    if (result == COD_SOURCE_OK) {
      if (fstat(file, &after) != 0) result = COD_SOURCE_SYSTEM_ERROR;
      else if (after.st_size != info.st_size || !cod_source_same_mtime(&info, &after)) result = COD_SOURCE_CHANGED;
    }
  }
  if (result == COD_SOURCE_SYSTEM_ERROR) *system_error = (unsigned long)errno;
  close(file);
#endif
  if (result == COD_SOURCE_OK) {
    source->view.bytes = bytes;
    source->view.size = size;
  } else free(bytes);
  return result;
}

/* Reserve one line table. The caller publishes its contents after filling. */
static inline cod_source_status cod_source_reserve_lines(cod_source_revision *source, size_t count) {
#ifdef __cplusplus
  const size_t alignment = alignof(cod_source_span);
#else
  const size_t alignment = _Alignof(cod_source_span);
#endif
  size_t layout_size = 0;
  cod_region_extent index;
  if (cod_region_layout_reserve(&layout_size, (size_t)PTRDIFF_MAX, count, sizeof(cod_source_span), alignment, &index) !=
      COD_REGION_STORAGE_OK) return COD_SOURCE_TOO_LARGE;
  const cod_region_storage_status opened = cod_region_storage_open_layout(&source->line_storage, layout_size);
  if (opened == COD_REGION_STORAGE_NO_MEMORY) return COD_SOURCE_NO_MEMORY;
  if (opened != COD_REGION_STORAGE_OK) return COD_SOURCE_TOO_LARGE;
  return COD_SOURCE_OK;
}

static inline cod_source_status cod_source_index_lines(cod_source_revision *source) {
  const unsigned char *bytes = source->view.bytes;
  const size_t size = source->view.size;
  if (size > (size_t)PTRDIFF_MAX) return COD_SOURCE_TOO_LARGE;
  size_t count = 1;
  for (size_t offset = 0; offset < size; ++offset) count += bytes[offset] == '\n';
  const cod_source_status reserved = cod_source_reserve_lines(source, count);
  if (reserved != COD_SOURCE_OK) return reserved;
  cod_source_span *lines = (cod_source_span *)source->line_storage.bytes;

  size_t first = 0;
  for (size_t line = 0; line < count; ++line) {
    const unsigned char *lf = first < size ? (const unsigned char *)memchr(bytes + first, '\n', size - first) : NULL;
    const size_t past = lf ? (size_t)(lf - bytes) : size;
    lines[line].first = first;
    lines[line].past = past;
    if (lf) first = past + 1;
  }
  source->view.lines = lines;
  source->view.line_count = count;
  return COD_SOURCE_OK;
}

/* Read a regular file by UTF-8 path into owned bytes. */
static inline cod_source_revision *cod_source_open_bytes(const char *path, cod_source_error *error) {
  error->status = COD_SOURCE_OK;
  error->system_error = 0;
  cod_source_revision *source = (cod_source_revision *)malloc(sizeof(*source));
  if (!source) {
    error->status = COD_SOURCE_NO_MEMORY;
    return NULL;
  }
  cod_source_view empty = {NULL, 0, NULL, 0};
  source->view = empty;
  cod_region_storage empty_storage = {NULL, 0, 0, NULL, NULL, 0};
  source->line_storage = empty_storage;
  error->status = cod_source_read_file(source, path, &error->system_error);
  if (error->status == COD_SOURCE_OK) return source;
  cod_source_release(source);
  return NULL;
}

/* The empty file and the position after a final LF each have an empty line.
   Every line span excludes its LF. */
static inline cod_source_revision *cod_source_open_readonly(const char *path, cod_source_error *error) {
  cod_source_revision *source = cod_source_open_bytes(path, error);
  if (!source) return NULL;
  error->status = cod_source_index_lines(source);
  if (error->status == COD_SOURCE_OK) return source;
  cod_source_release(source);
  return NULL;
}

static inline cod_source_view cod_source_borrow(const cod_source_revision *source) {
  return source->view;
}

/* Diagnostics use one-based lines and byte columns, including at EOF. */
static inline int cod_source_line_column(cod_source_view source, size_t offset, size_t *line, size_t *column) {
  if (offset > source.size || !source.line_count) return 0;
  size_t first = 0;
  size_t past = source.line_count;
  while (past - first > 1) {
    const size_t middle = first + (past - first) / 2;
    if (source.lines[middle].first <= offset) first = middle;
    else past = middle;
  }
  *line = first + 1;
  *column = offset - source.lines[first].first + 1;
  return 1;
}

#ifdef __cplusplus
}
#endif
#endif
