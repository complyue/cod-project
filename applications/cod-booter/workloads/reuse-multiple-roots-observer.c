#include "cod_lang_runtime.h"
#include "cod_providers.h"
#include <assert.h>
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint64_t __real_cod_lang_region_reserve(void *, uint64_t, uint64_t);
void __real_cod_lang_region_release(void *);

static void *owner;
static uint64_t mode;
static unsigned releases;
static size_t reserved;
static size_t fixed_entry_reservations;
static size_t next_mark;
static uint64_t offsets[24];

static uint64_t word(uint64_t offset) {
    uint64_t value;
    const void *address = cod_lang_region_address(owner, offset, sizeof value);
    assert(address);
    memcpy(&value, address, sizeof value);
    return value;
}

uint64_t __wrap_cod_lang_region_reserve(void *actual, uint64_t bytes, uint64_t alignment) {
    static const uint64_t setup[] = {24, 32, 32, 24, 40, 24, 18, 17, 19};
    assert(reserved < sizeof offsets / sizeof offsets[0]);
    if (!reserved) owner = actual;
    assert(actual == owner && alignment == 8);
    if (reserved < sizeof setup / sizeof setup[0]) assert(bytes == setup[reserved]);
    const uint64_t offset = __real_cod_lang_region_reserve(actual, bytes, alignment);
    assert(offset != COD_RUNTIME_REGION_FULL && offset != COD_RUNTIME_REGION_NO_BACKING);
    offsets[reserved++] = offset;
    printf("reserve %" PRIu64 "/%" PRIu64 "\n", bytes, alignment);
    return offset;
}

cod_native_status cod_native_note_mixed_impl(uint64_t value, uint64_t *result) {
    static const uint64_t expected[] = {13, 0, 33, 29, 0, 57};
    assert(next_mark < sizeof expected / sizeof expected[0]);
    assert(value == expected[next_mark++]);
    const uint64_t slot = offsets[3], envelope = offsets[4], cell = envelope + 8;
    assert(word(slot) == 7 && word(envelope) == 47 && word(envelope + 32) == 83);
    if (value == 13 || value == 29) {
        assert(word(slot + 8) == cell - (slot + 8) && word(slot + 16) == 24);
        if (value == 29) assert(reserved == fixed_entry_reservations + (mode == 0 ? 2 : 1));
        fixed_entry_reservations = reserved;
    } else {
        assert(reserved == fixed_entry_reservations);
        assert(word(slot + 8) == 0 && word(slot + 16) == 0);
        if (value) assert(word(cell) == 1 && word(cell + 16) == value);
    }
    printf("effect %" PRIu64 "\n", value);
    *result = value;
    return COD_NATIVE_OK;
}

void __wrap_cod_lang_region_release(void *actual) {
    if (actual) {
        assert(actual == owner && next_mark == 6);
        ++releases;
        const uint64_t slot = offsets[3], envelope = offsets[4], cell = envelope + 8;
        assert(word(slot) == 7 && word(envelope) == 47 && word(envelope + 32) == 83);
        assert(word(offsets[1]) == 13 && word(offsets[2]) == 29);
        assert(word(slot + 8) == cell - (slot + 8) && word(slot + 16) == 24);
        assert(word(cell) == 1 && word(cell + 16) == 57);
        assert(reserved == fixed_entry_reservations);
    }
    __real_cod_lang_region_release(actual);
}

int main(int argc, char **argv) {
    assert(argc == 2);
    mode = strtoull(argv[1], NULL, 10);
    uint64_t result = 0;
    assert(cod_native_probe_entry(mode, &result) == COD_NATIVE_OK);
    assert(result == 1329 && releases == 1);
    printf("result %" PRIu64 ", one release\n", result);
    return 0;
}
