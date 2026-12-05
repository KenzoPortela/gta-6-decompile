#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142571250.h"

int8_t sub_142571250(struct s_142571250_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    bool v3;
    uint128_t v4, v5, v7, v8, v9, v10;
    uint64_t v6, v11;

    v1 = a6;
    v2 = a5;
    if (a3 > 16) {
        return a3 < 17;
    }
    v3 = a3 == 0;
    if (v3) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v6 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v7 = *(uint128_t *)(a2 + v6);
            v6 = v6 + 16;
            v4 = v_fmin_x86_32x4(v4, v7);
            v5 = v_fmax_x86_32x4(v5, v7);
        } while ((uint64_t)a3 << 4 != v6);
    }
    v8 = v_fsub32x4(v5, v4);
    v9 = v_fcmp_olt32x4(u128(0x4280000042800000, 0x4280000042800000), v8);
    v10 = v_fmul32x4(v_fadd32x4(v4, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (((uint8_t)((uint32_t)v9 | (uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) & 1) != 0) {
        a1->f0x134_8 = 1;
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v10, a4, 0, 1, 4, 3), v10, 0, 1, 2, 4);
    if (!v3) {
        v11 = 0;
        do {
            *(uint128_t *)((void *)a1 + 32 + v11) = *(uint128_t *)(a2 + v11);
            v11 = v11 + 16;
        } while ((uint64_t)((int32_t)a3 > 1 ? a3 : 1) << 4 != v11);
    }
    a1->f0x120_32 = a3;
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)v2, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    a1->f0x12c_32 = 0;
    a1->f0x124_64 = 0;
    a1->f0x130_32 = v1;
    return a3 < 17;
}
