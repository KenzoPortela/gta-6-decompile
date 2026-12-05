#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14309efb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140ac7070.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f7b090.h"
#include "unsorted/145033df0.h"

void sub_14309efb0(struct s_14309efb0_0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    struct s_14309efb0_32 *v1;
    struct s_14309efb0_33 *v2;
    struct s_14309f0d0_0 *v3;
    uint128_t local_18;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14309efb0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14309efb0_33 *)v1->f0x1db8_64;
    if (v2 == NULL) {
        return;
    }
    if (a4 > 255) {
        if (a4 != 4096 && a4 != 256) {
            return;
        }
    } else if (a4 != 2 && a4 != 128) {
        return;
    }
    v3 = (struct s_14309f0d0_0 *)v2->f0x0_64;
    local_18 = *(uint128_t *)(v2->f0x8_64 + 112);
    v1->f0x2bb8_32 = (uint32_t)sub_14309f0d0(v3, &local_18);
    v1->f0x2bc0_64 = 0;
    return;
}

void sub_14309f040(struct s_14309f040_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    if ((uint32_t)(a4 - 1) < 2) {
        return;
    }
    if ((uint32_t)a4 != 8192 && (uint32_t)a4 != 0x4000) {
        v1 = sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != 0) {
            sub_140ac7530(v1 + 8144, sub_14309f040, a1);
            v2 = sub_144e6ea40(a1->f0x9c_32);
            if (v2 != 0) {
                sub_1402191e0(sub_144e6e9f0(v2), 0xaa03fc7d); return;
            }
        }
    }
    return;
}

int32_t sub_14309f0d0(struct s_14309f0d0_0 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v23, v25;
    uint64_t v2;
    uint32_t v3, v4, v9;
    struct s_14309f0d0_32 *v8;
    float v11, v12, v14, v21, v22, v24, v26;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = sub_144d9f7c0(a1->f0x9c_32);
    v3 = a1->f0x50_32;
    v4 = a1->f0x54_32;
    local_b8 = v1;
    sub_144dc3790(&local_b8, &local_98);
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v5 = local_a8;
    v6 = local_98;
    v7 = sub_144f7b090(v3, v4);
    v8 = (struct s_14309f0d0_32 *)sub_145033e90(v2);
    v9 = v8->f0x10_32;
    local_d8 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    if (!(-3.1415927f >= v14)) {
        if (!(as_f32((uint32_t)(insert128(v13, as_u32(v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 2.443461f)) {
            return 0;
        }
    }
    v15 = v_fsub32x4(v6, v5);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = as_f32((uint32_t)sub_144f7b090(v20, v_shuffle32x4(v20, v20, 1, 1, 7, 7))) - as_f32((uint32_t)v7);
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    if (as_f32((uint32_t)v25) >= 0.0f) {
        v26 = as_f32((uint32_t)v25) + -6.2831855f;
    } else {
        v26 = as_f32((uint32_t)v25);
    }
    return (uint32_t)(as_f32((uint32_t)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32(as_u32(v26) & 0x7fffffff)) ^ 3;
}
