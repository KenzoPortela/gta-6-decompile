#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145515b40.h"

void *sub_145515b40(void *a1, void *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = 0;
    do {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 == 0) break;
        v3 = v2 == 92 ? 47 : (uint32_t)v2;
        *(uint8_t *)(a1 + v1) = (uint8_t)(((r10 & 0xffffffffffffff00) | v2) - 65) > 25 ? v3 : (uint32_t)(v2 | 0x20);
        v1 = v1 + 1;
        r10 = v3;
    } while (a3 - 1 != v1);
    *(uint8_t *)(a1 + v1) = 0;
    return a1;
}
