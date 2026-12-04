#include "path_owner.h"

#include "cod_source.h"

static uint64_t source_error_number(cod_source_error error) {
  if (error.system_error) return error.system_error;
  switch (error.status) {
#ifdef _WIN32
  case COD_SOURCE_NOT_REGULAR: return ERROR_INVALID_PARAMETER;
  case COD_SOURCE_TOO_LARGE: return ERROR_FILE_TOO_LARGE;
  case COD_SOURCE_NO_MEMORY: return ERROR_NOT_ENOUGH_MEMORY;
  case COD_SOURCE_CHANGED: return ERROR_RETRY;
  default: return ERROR_GEN_FAILURE;
#else
  case COD_SOURCE_NOT_REGULAR: return EINVAL;
  case COD_SOURCE_TOO_LARGE: return EFBIG;
  case COD_SOURCE_NO_MEMORY: return ENOMEM;
  case COD_SOURCE_CHANGED: return EAGAIN;
  default: return EIO;
#endif
  }
}

cod_native_status cod_native_SourceRevision_construct_impl(cod_native_Path_borrow path, uint64_t *resource,
                                                            cod_native_SourceRevision_failure *failure) {
  const cod_booter_path_owner *selected = cod_booter_path_selected(path);
  if (!selected) return COD_NATIVE_BOUNDARY_ERROR;

  cod_source_error error;
  cod_source_revision *revision = cod_source_open_bytes(selected->bytes, &error);
  if (!revision) {
    failure->os_error = source_error_number(error);
    return COD_NATIVE_FAILURE;
  }
  const uint64_t owner = (uint64_t)(uintptr_t)revision;
  const cod_native_SourceRevision_borrow pending = {owner, owner};
  const cod_native_loan loan = {revision, owner};
  uint64_t index_error = 0;
  const cod_native_status status = cod_native_build_source_index_entry(&pending, &loan, &index_error);
  if (status != COD_NATIVE_OK || index_error || !revision->view.lines) {
    cod_source_release(revision);
    if (status != COD_NATIVE_OK || !index_error) return COD_NATIVE_BOUNDARY_ERROR;
    failure->os_error = index_error;
    return COD_NATIVE_FAILURE;
  }
  *resource = owner;
  return COD_NATIVE_OK;
}

cod_native_status cod_native_source_index_allocate_impl(cod_native_SourceRevision_borrow pending, uint64_t count,
                                                       uint64_t *error) {
  if (!pending.payload || pending.payload != pending.owner || !count) return COD_NATIVE_BOUNDARY_ERROR;
  cod_source_revision *source = (cod_source_revision *)(uintptr_t)pending.payload;
  if (source->line_storage.bytes) return COD_NATIVE_BOUNDARY_ERROR;
  cod_source_status status = count > (uint64_t)PTRDIFF_MAX ? COD_SOURCE_TOO_LARGE :
      cod_source_reserve_lines(source, (size_t)count);
  /* The callback receives a writable loan of initialized numeric rows. */
  if (status == COD_SOURCE_OK) memset(source->line_storage.bytes, 0, source->line_storage.used);
  *error = status == COD_SOURCE_OK ? 0 : source_error_number((cod_source_error){status, 0});
  return COD_NATIVE_OK;
}

void cod_native_SourceRevision_destroy_impl(uint64_t resource) {
  cod_source_release((cod_source_revision *)(uintptr_t)resource);
}
