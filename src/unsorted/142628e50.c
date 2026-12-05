#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142628e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/140031a00.h"
#include "unsorted/14005a470.h"
#include "unsorted/140369e10.h"
#include "unsorted/1425f3720.h"
#include "unsorted/1425f4560.h"
#include "unsorted/142628b70.h"
#include "unsorted/145003f30.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1452a0a00.h"
#include "unsorted/1455db8cc.h"

void sub_142628e50(struct s_142628e50_0 *a1)
{
    uint64_t v1, v3, v5, v6, v14, v18;
    uint32_t v2, v12, v13;
    uint8_t v4, v11;
    struct s_142628e50_38 *v7;
    uint128_t v8, v9, v15;
    struct s_142628e50_39 *v10;
    struct s_142628e50_40 *v16;
    void *v17;
    struct s_142628e50_41 *v19;
    uint8_t local_78[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840, a1);
    sub_145003f30(g_14a94bbb0 + v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145004200(0);
    sub_145215520();
    v7 = *(ptr_u *)&g_1487701a0;
    v8 = *(uint128_t *)&g_148770320;
    v9 = *(uint128_t *)&g_148770330;
    v10 = (struct s_142628e50_39 *)v7->f0x8_64;
    v11 = (v7->f0x12_8 >> 1) & 0xf;
    v12 = lshr32((uint32_t)v10->f0x38_16, v11);
    v13 = lshr32((uint32_t)v10->f0x3a_16, v11);
    *(uint128_t *)local_78 = 0;
    v14 = *(uint16_u *)&g_1487701bc;
    *(uint32_u *)&local_78[4] = *(uint32_u *)(g_14615fef0 + ((uint64_t)(*(uint32_u *)&g_148770390 == 0) << 2));
    *(uint128_t *)&local_78[16] = *(uint128_t *)&g_148770300;
    v15 = *(uint128_t *)&g_148770310;
    *(uint64_u *)&local_78[32] = v15;
    *(uint32_u *)&local_78[40] = (uint32_t)(v15 >> 64);
    *(uint32_u *)&local_78[44] = 0x3f800000;
    *(uint64_u *)&local_78[48] = v8;
    *(uint32_u *)&local_78[56] = (uint32_t)(v8 >> 64);
    *(uint32_u *)&local_78[60] = 0x3f800000;
    *(uint64_u *)&local_78[64] = v9;
    *(uint32_u *)&local_78[72] = (uint32_t)(v9 >> 64);
    *(uint32_u *)&local_78[76] = 0x3f800000;
    VCALL(a1, 23)(a1, v14, local_78, 80);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_148770188);
    VCALL(a1, 39)(a1, *(uint16_u *)&g_1487701b8, *(uint64_u *)&g_148770188);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_1487701a8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_1487701b0, *(uint64_u *)&g_1487701a8);
    v16 = *(ptr_u *)&g_148770150;
    v17 = (void *)v16->f0xc68_64;
    v18 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17 + ((uint64_t)*(uint8_t *)&g_14877015a << 2)) >> 15) & 0x1ff) * 24 + 29);
    VCALL(a1, 12)(a1, *(uint64_u *)(v16->f0xc60_64 + (v18 << 3)), v17, 2319);
    VCALL(a1, 44)(a1, (uint32_t)f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(v12 + (v12 == 0)) * 0.125f)), (uint32_t)f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(v13 + (v13 == 0)) * 0.25f)), 1);
    v19 = (struct s_142628e50_41 *)a1->f0x8_64;
    if ((uint8_t)(v19->f0x12295_8 - 1) <= 1) {
        v19->f0x12748_64 = 0;
    }
    return;
}

void sub_142629180(struct s_142629180_0 *a1)
{
    uint64_t v1, v3, v5, v6, v17, v18, v24;
    uint32_t v2, v8, v10, v13, v14;
    uint8_t v4, v9, v11, v12;
    struct s_142629180_38 *v7;
    uint128_t v15, v16, v19, v20, v21;
    struct s_142629180_39 *v22;
    void *v23;
    struct s_142629180_40 *v25;
    uint8_t local_80[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840, a1);
    sub_145003f30(g_14a94bbb0 + v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145004200(0);
    sub_145215520();
    v7 = *(ptr_u *)&g_148770160;
    v8 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v7->f0x38_16 * 0.125f));
    v9 = *(uint8_t *)&g_14a94395b - 1;
    v10 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v7->f0x3a_16 * 0.25f));
    if (v9 > 16) {
        v11 = 0;
    } else {
        v11 = *(uint8_t *)(g_146203520 + v9);
    }
    v12 = shl8(1, v11 & 0x1f);
    if (v12 == 4 || v12 == 2) {
        v13 = 1;
    } else if (v12 != 1) {
        v13 = 0;
    } else {
        v13 = (uint32_t)*(uint8_t *)&g_14a943968 + 1;
    }
    v14 = *(uint8_t *)&g_148770347;
    v15 = *(uint128_t *)&g_148770310;
    v16 = *(uint64_u *)&g_148770308;
    v17 = *(uint16_u *)&g_1487701bc;
    v18 = *(uint32_u *)&g_148770390 == 0;
    *(float_u *)local_80 = (float)(int32_t)(v14 < v13 ? v14 : v13);
    *(uint32_u *)&local_80[4] = *(uint32_u *)(g_14615fef0 + (v18 << 2));
    v19 = v_shuffle64x2(*(uint128_t *)&g_1487701c0, *(uint128_u *)&g_148770300, 1, 2);
    v20 = *(uint128_t *)&g_148770320;
    *(v256_u *)&local_80[8] = v_shuffle64x4(concat256_128(v_shuffle64x2(v16, v16, 0, 0), v19), concat256_128(v15, v19), 0, 5, 2, 6);
    *(uint32_u *)&local_80[40] = (uint32_t)(v15 >> 64);
    v21 = *(uint128_t *)&g_148770330;
    *(uint32_u *)&local_80[44] = 0x3f800000;
    *(uint64_u *)&local_80[48] = v20;
    *(uint32_u *)&local_80[56] = (uint32_t)(v20 >> 64);
    *(uint32_u *)&local_80[60] = 0x3f800000;
    *(uint64_u *)&local_80[64] = v21;
    *(uint32_u *)&local_80[72] = (uint32_t)(v21 >> 64);
    *(uint32_u *)&local_80[76] = 0x3f800000;
    VCALL(a1, 23)(a1, v17, local_80, 80);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_148770188);
    VCALL(a1, 39)(a1, *(uint16_u *)&g_1487701b8, *(uint64_u *)&g_148770188);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_148770170);
    VCALL(a1, 39)(a1, *(uint16_u *)&g_1487701b6, *(uint64_u *)&g_148770170);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_148770168);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_1487701b2, *(uint64_u *)&g_148770168);
    v22 = *(ptr_u *)&g_148770150;
    v23 = (void *)v22->f0xc68_64;
    v24 = *(uint8_t *)(v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v23 + ((uint64_t)*(uint8_t *)&g_14877015a << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v22->f0xc60_64 + (v24 << 3)), v23, 2319);
    VCALL(a1, 44)(a1, v8, v10, 1);
    v25 = (struct s_142629180_40 *)a1->f0x8_64;
    if ((uint8_t)(v25->f0x12295_8 - 1) <= 1) {
        v25->f0x12748_64 = 0;
    }
    return;
}
