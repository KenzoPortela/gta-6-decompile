#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c95580.h"

uint128_t sub_141c95580(void *a1, void *a2)
{
    uint128_t xmm0;

    if (a1 != NULL) {
        xmm0 = *(uint128_t *)(a1 + 112);
        *(uint128_t *)a2 = xmm0;
    }
    return xmm0;
}
