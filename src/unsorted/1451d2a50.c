#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d2a50.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140314ff0.h"

void sub_1451d2a50(struct s_1451d2a50_0 *a1, void *a2, uint128_t a3)
{
    a1->f0xcc_32 = *(uint32_u *)&g_146d82780;
    sub_1451d2a90(a1, a2, a1);
    sub_140314ff0(a1, a3); return;
}

int8_t sub_1451d2a90(struct s_1451d2a90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12;
    uint32_t v5, v13;
    uint8_t v6, v14, v15;
    v256_t v16, v17;

    v1 = *(uint128_t *)((void *)a1 + 48);
    v2 = *(uint128_t *)(a2 + 48);
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) == 0) {
        v7 = *(uint128_t *)(a2 + 32);
        v8 = *(uint128_t *)(a2 + 16);
        v9 = *(uint128_t *)((void *)a1 + 32);
        v10 = *(uint128_t *)a2;
        v11 = *(uint128_t *)((void *)a1 + 16);
        v12 = *(uint128_t *)a1;
        v13 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v9, v_fadd32x4(v7, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & v_fcmp_ole32x4(v11, v_fadd32x4(v8, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & (v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v9) & v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v11)) & (v_fcmp_ole32x4(v12, v_fadd32x4(v10, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v12)), 31));
        v14 = ~(uint8_t)v13;
        v15 = v14;
        if ((v14 & 7) != 0) {
            a1->f0xd0_8 = 1;
        }
    } else {
        v15 = v6;
        a1->f0xd0_8 = 1;
    }
    v16 = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)(a3 + 32);
    *(v256_u *)((void *)a1 + 64) = v16;
    v17 = *(v256_u *)(a2 + 32);
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = v17;
    return v15;
}
