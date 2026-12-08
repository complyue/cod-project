#include "cod_providers.h"

#include <inttypes.h>
#include <stdio.h>

int main(void) {
    uint64_t result = 0;
    if (cod_native_manifest_report_entry(&result) != COD_NATIVE_OK) return 1;
    printf("Generic manifest marker %" PRIu64 "\n", result);
    return result == 1 ? 0 : 1;
}
