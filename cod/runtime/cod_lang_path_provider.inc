/* The bundled path module uses the generated C provider boundary.
   Keep the runtime's private parameter types in step with PathPrimitives.cod. */
typedef struct cod_native_HostPathLookup_borrow {
    uint64_t payload;
    uint64_t owner;
} cod_native_HostPathLookup_borrow;

typedef struct cod_native_HostPathLookup_failure {
    uint64_t os_error;
} cod_native_HostPathLookup_failure;

typedef struct cod_native_host_path_realpath_view1 {
    const uint8_t *native_base;
    uint64_t count;
    void *owner;
    uint64_t offset;
    uint64_t storage;
} cod_native_host_path_realpath_view1;

typedef struct cod_native_host_path_copy_view1 {
    uint8_t *native_base;
    uint64_t count;
    void *owner;
    uint64_t offset;
    uint64_t storage;
} cod_native_host_path_copy_view1;

enum {
    COD_PATH_NATIVE_OK = 0,
    COD_PATH_NATIVE_FAILURE = 1,
};

enum {
    COD_PATH_STORAGE_DIRECT = 0,
    COD_PATH_STORAGE_REGION = 1,
    COD_PATH_STORAGE_LEXICAL = 2,
};

enum { COD_PATH_RESOLVED = 0, COD_PATH_FAILED = 1, COD_PATH_NO_MEMORY = 2 };

struct cod_host_path_lookup {
    char *bytes;
    size_t count;
};

static struct cod_host_path_lookup *host_path_lookup(cod_native_HostPathLookup_borrow loan) {
    return (struct cod_host_path_lookup *)(uintptr_t)loan.payload;
}

uint32_t cod_native_HostPathLookup_construct_impl(uint64_t *resource, cod_native_HostPathLookup_failure *error) {
    struct cod_host_path_lookup *lookup = calloc(1, sizeof(*lookup));
    if (!lookup) {
        error->os_error = ENOMEM;
        return COD_PATH_NATIVE_FAILURE;
    }
    *resource = (uintptr_t)lookup;
    return COD_PATH_NATIVE_OK;
}

void cod_native_HostPathLookup_destroy_impl(uint64_t resource) {
    struct cod_host_path_lookup *lookup = (struct cod_host_path_lookup *)(uintptr_t)resource;
    free(lookup->bytes);
    free(lookup);
}

static const uint8_t *host_path_data(const uint8_t *base, uint64_t count, void *owner,
                                    uint64_t offset, uint64_t storage) {
    switch (storage) {
    case COD_PATH_STORAGE_DIRECT: return base;
    case COD_PATH_STORAGE_REGION: return cod_lang_region_address(owner, offset, count);
    case COD_PATH_STORAGE_LEXICAL: return cod_lang_lexical_span_address(owner, offset, count);
    default: return NULL;
    }
}

uint32_t cod_native_host_path_realpath_impl(
    cod_native_HostPathLookup_borrow loan, cod_native_host_path_realpath_view1 path, uint8_t *status) {
#if defined(__unix__) || defined(__APPLE__)
    const uint8_t *input = host_path_data(path.native_base, path.count, path.owner, path.offset, path.storage);
    if (!input || path.count < 2 || path.count > SIZE_MAX || input[0] != '/' ||
        input[path.count - 1] || memchr(input, 0, path.count - 1) ||
        !cod_utf8_valid(input, path.count - 1)) {
        *status = COD_PATH_FAILED;
        return COD_PATH_NATIVE_OK;
    }
    char *canonical = realpath((const char *)input, NULL);
    if (!canonical) {
        *status = errno == ENOMEM ? COD_PATH_NO_MEMORY : COD_PATH_FAILED;
        return COD_PATH_NATIVE_OK;
    }
    size_t count = strlen(canonical);
    if (!cod_utf8_valid((const uint8_t *)canonical, count)) {
        free(canonical);
        *status = COD_PATH_FAILED;
        return COD_PATH_NATIVE_OK;
    }
    struct cod_host_path_lookup *lookup = host_path_lookup(loan);
    free(lookup->bytes);
    lookup->bytes = canonical;
    lookup->count = count;
    *status = COD_PATH_RESOLVED;
#else
    (void)loan;
    (void)path;
    *status = COD_PATH_FAILED;
#endif
    return COD_PATH_NATIVE_OK;
}

uint32_t cod_native_host_path_size_impl(cod_native_HostPathLookup_borrow loan, uint64_t *value) {
    *value = host_path_lookup(loan)->count;
    return COD_PATH_NATIVE_OK;
}

uint32_t cod_native_host_path_copy_impl(
    cod_native_HostPathLookup_borrow loan, cod_native_host_path_copy_view1 output, uint8_t *status) {
    const struct cod_host_path_lookup *lookup = host_path_lookup(loan);
    uint8_t *destination = (uint8_t *)host_path_data(output.native_base, output.count, output.owner,
                                                   output.offset, output.storage);
    if (!lookup->bytes || !destination || output.count != lookup->count) {
        *status = COD_PATH_FAILED;
    } else {
        memcpy(destination, lookup->bytes, lookup->count);
        *status = COD_PATH_RESOLVED;
    }
    return COD_PATH_NATIVE_OK;
}
