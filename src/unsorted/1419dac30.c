#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419dac30.h"
#include "unsorted/14003f3e0.h"
#include "unsorted/140046030.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1411c4db0.h"
#include "unsorted/144e3cb70.h"
#include "unsorted/144e53440.h"

void sub_1419dac30(void *a1)
{
    struct s_1419dac30_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_20;
        }
    }
    v6 = v1->f0x20_32;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    sub_1419dacd0(v3 + 8, v1->f0x8_32, &local_18, v6);
    return;
}

void sub_1419dacd0(struct s_1419dacd0_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint128_t v1, v3;
    uint32_t v2;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    if (sub_14003f3e0(a1->f0x28_64, a2, &local_5c) != 0) {
        v1 = *(uint128_t *)a3;
        v2 = local_5c;
        v3 = (uint128_t)as_u32(a4);
        sub_144e3cb70((void *)a1 + 32, &local_58, v2);
        local_48 = v_fmuladd32x4(v1, v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_58);
        sub_144e53440(a1->f0x20_64, a1->f0x38_64, v2, &local_48);
    }
    return;
}
