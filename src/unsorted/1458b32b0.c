#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b32b0.h"
#include "unsorted/141bcad10.h"
#include "unsorted/141bcb250.h"

void *sub_1458b32b0(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_14ab1a484;
    if (v1 != *(uint32_u *)&g_14ab1a480) {
        v2 = v1;
    } else {
        sub_141bcb250((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14ab1a484;
    }
    v3 = *(ptr_u *)&g_14ab1a488;
    *(uint32_u *)&g_14ab1a484 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        *(uint64_u *)(v4 + 16) = 0;
        *(uint128_u *)v4 = 0;
    }
    return v4;
}
