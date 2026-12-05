#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582e590.h"

uint128_t sub_14582e590(void *a1, void *a2, void *a3)
{
    uint128_t xmm0;

    if (*(uint8_t *)a2 == 1) {
        xmm0 = *(uint128_t *)(a2 + 16);
        *(uint128_t *)(a1 + 240) = xmm0;
    }
    if (*(uint8_t *)a3 == 1) {
        xmm0 = *(uint128_t *)(a3 + 16);
        *(uint128_t *)(a1 + 256) = xmm0;
    }
    return xmm0;
}
