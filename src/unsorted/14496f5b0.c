#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14496f5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/144974ed0.h"

void sub_14496f5b0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_144974ed0(a1, a2, a3, &local_18);
    return;
}

void sub_14496f5d0(void *a1)
{
    struct s_14496f5d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496f5d0_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496f5d0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496f5d0_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 24);
    sub_14496f5b0(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, &local_18);
    return;
}
