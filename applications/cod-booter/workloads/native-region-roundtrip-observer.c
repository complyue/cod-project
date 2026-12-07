#define _GNU_SOURCE
#include "cod_providers.h"
#include "cod_lang_runtime.h"

#include <assert.h>
#include <errno.h>
#include <stdio.h>
#include <sys/mman.h>

static const uint8_t native_tokens[] = {3, 7};
static void *owner;
static unsigned depth, moves, constructed, destroyed, reads;
static int refusal, abrupt, empty, partial;

uint64_t __real_cod_lang_region_acquire_growable(uint64_t, uint64_t, uint64_t, void **);
uint64_t __wrap_cod_lang_region_acquire_growable(uint64_t hint, uint64_t limit, uint64_t minimum, void **out) {
    const uint64_t status = __real_cod_lang_region_acquire_growable(hint, limit, minimum, out);
    if (!status) {
        assert(!owner && depth == 0);
        owner = *out;
    }
    return status;
}

void __real_cod_lang_region_release(void *);
void __wrap_cod_lang_region_release(void *actual) {
    if (actual) {
        assert(actual == owner && depth == 0 && destroyed == 2 && reads == (empty ? 0 : 4));
        owner = NULL;
    }
    __real_cod_lang_region_release(actual);
}

void *__real_mremap(void *, size_t, size_t, int, ...);
void *__wrap_mremap(void *base, size_t previous, size_t next, int flags, ...) {
    assert(depth == 2 && moves++ == 0 && next > previous && flags == MREMAP_MAYMOVE);
    if (refusal) {
        errno = ENOMEM;
        return MAP_FAILED;
    }
    void *target = mmap(NULL, next, PROT_NONE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    assert(target != MAP_FAILED && target != base);
    assert(__real_mremap(base, previous, next, flags | MREMAP_FIXED, target) == target);
    return target;
}

cod_native_status cod_native_Session_construct_impl(uint64_t *resource) {
    assert(owner && depth == 0 && constructed < 2);
    *resource = (uint64_t)(uintptr_t)&native_tokens[constructed++];
    return COD_NATIVE_OK;
}

void cod_native_Session_destroy_impl(uint64_t resource) {
    assert(owner && depth == 0 && constructed == 2 && destroyed < 2);
    assert(resource == (uint64_t)(uintptr_t)&native_tokens[1 - destroyed]);
    ++destroyed;
}

int cod_native_outer_validate_impl(cod_native_Session_borrow handle, const cod_native_outer_arrays *views) {
    assert(!partial);
    return handle.payload == (uint64_t)(uintptr_t)&native_tokens[0] &&
           views->array0.owner == owner && views->array0.offset == 40 && views->array0.count == (empty ? 0 : 2);
}

int cod_native_inner_validate_impl(cod_native_Session_borrow handle, const cod_native_inner_arrays *views) {
    return handle.payload == (uint64_t)(uintptr_t)&native_tokens[1] &&
           views->array0.base == &native_tokens[1] && views->array0.count == 1;
}

static uintptr_t read_outer(cod_native_outer_view1 sample) {
    assert(sample.owner == owner && sample.offset == 40 && sample.count == 2 &&
           sample.storage == COD_NATIVE_STORAGE_REGION && !sample.native_base);
    const uint8_t *data = cod_native_outer_view1_data(sample);
    assert(data && data[0] == 17 && data[1] == 31);
    ++reads;
    return (uintptr_t)data;
}

static uintptr_t read_inner(cod_native_inner_view1 sample) {
    assert(sample.owner == owner && sample.offset == 41 && sample.count == 1 &&
           sample.storage == COD_NATIVE_STORAGE_REGION && !sample.native_base);
    const uint8_t *data = cod_native_inner_view1_data(sample);
    assert(data && *data == 31);
    ++reads;
    return (uintptr_t)data;
}

static void check_feedback(cod_native_here_step step, const uint8_t *value) {
    assert(step == (abrupt ? COD_NATIVE_HERE_PROTECTED : COD_NATIVE_HERE_VALUE));
    if (!abrupt) assert(*value == (refusal ? 91 : 42));
}

static cod_native_here_step must_not_enter(void *context, const cod_native_outer_arrays *views, uint8_t *value) {
    (void)context;
    (void)views;
    (void)value;
    assert(!"partial view reached the whole-array callback");
    return COD_NATIVE_HERE_INVALID;
}

cod_native_status cod_native_outer_impl(cod_native_Session_borrow handle, cod_native_outer_view1 sample,
                                        cod_native_outer_callback run, void *context, uint8_t *value) {
    assert(depth == 0 && handle.payload == (uint64_t)(uintptr_t)&native_tokens[0]);
    assert(sample.owner == owner && sample.offset == 40 && sample.storage == COD_NATIVE_STORAGE_REGION);
    if (empty) {
        assert(sample.count == 0 && !sample.native_base);
        const cod_native_outer_arrays offered = {sample};
        assert(run(context, &offered, value) == COD_NATIVE_HERE_VALUE && *value == 57);
        return COD_NATIVE_OK;
    }
    if (partial) {
        assert(sample.count == 2);
        cod_native_outer_arrays offered = {sample};
        offered.array0.count = 1;
        assert(run(context, &offered, value) == COD_NATIVE_HERE_INVALID);
        return COD_NATIVE_OK;
    }

    /* Offer a valid one-byte subrange to the whole-array adapter. */
    cod_native_here_step invalid = COD_NATIVE_HERE_VALUE;
    uint8_t unchanged = 71;
    partial = 1;
    assert(cod_native_outer_call(&handle, &sample, must_not_enter, context, &invalid, &unchanged) ==
           COD_NATIVE_BOUNDARY_ERROR);
    assert(invalid == COD_NATIVE_HERE_INVALID && unchanged == 71);
    partial = 0;

    const uintptr_t before = read_outer(sample);
    const cod_native_outer_arrays offered = {sample};
    depth = 1;
    check_feedback(run(context, &offered, value), value);
    assert(depth == 1 && moves == 1 && (before == read_outer(sample)) == refusal);
    depth = 0;
    return COD_NATIVE_OK;
}

cod_native_status cod_native_inner_impl(cod_native_Session_borrow handle, cod_native_inner_view1 sample,
                                        cod_native_inner_callback run, void *context, uint8_t *value) {
    assert(depth == 1 && handle.payload == (uint64_t)(uintptr_t)&native_tokens[1]);
    const uintptr_t before = read_inner(sample);
    const cod_native_inner_arrays offered = {{&native_tokens[1], 1}};
    depth = 2;
    check_feedback(run(context, &offered, value), value);
    assert(depth == 2 && moves == 1 && (before == read_inner(sample)) == refusal);
    depth = 1;
    return COD_NATIVE_OK;
}

static void check(uint64_t width, uint64_t request, uint64_t expected) {
    constructed = destroyed = moves = reads = 0;
    uint64_t result = 0;
    assert(cod_native_probe_entry(request, width, &result) == COD_NATIVE_OK);
    assert(result == expected && !owner && !depth && destroyed == 2);
    assert(moves == (empty ? 0 : 1) && reads == (empty ? 0 : 4));
}

int main(void) {
    for (uint64_t width = 32; width <= 64; width += 32) {
        check(width, 4096, 11);
        refusal = 1;
        check(width, 4096, 17);
        refusal = 0;
        abrupt = 1;
        check(width, 5000, 41);
        abrupt = 0;
        empty = 1;
        check(width, 0, 57);
        empty = 0;
        printf("width %lu: relocation, refusal, abrupt cleanup, present empty and partial rejection\n",
               (unsigned long)width);
    }
}
