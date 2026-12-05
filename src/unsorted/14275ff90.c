#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14275ff90.h"
#include "unsorted/1405489f0.h"

uint128_t sub_14275ff90(void *a1, void *a2, int32_t a3)
{
    uint128_t xmm0;

    if (*(int32_u *)&g_14ab56f70 <= a3) {
        *(uint32_u *)&g_14ab56f70 = a3;
        *(uint128_t *)&g_14ab56f50 = *(uint128_t *)a1;
        xmm0 = *(uint128_t *)a2;
        *(uint128_t *)&g_14ab56f60 = xmm0;
    }
    return xmm0;
}
