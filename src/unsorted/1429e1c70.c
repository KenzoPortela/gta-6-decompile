#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e1c70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1402150f0.h"
#include "unsorted/14047e480.h"
#include "unsorted/140fdba70.h"
#include "unsorted/1419afef0.h"
#include "unsorted/1439ff910.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f924c0.h"

void sub_1429e1c70(struct s_1429e1c70_0 *a1, uint32_t a2)
{
    uint128_t v1, v3, v4, v5, v9, v10;
    uint64_t v2;
    float v6, v7, v8;
    uint32_t v11;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[108];

    if (*(uint64_u *)&g_14ab56e38 != 0) {
        sub_144ec8b40();
        sub_14047e790(sub_14047e780(), &local_cc, 0x96085f9c);
        v1 = a1->f0x0_32;
        v2 = a1->f0x4_64;
        sub_144f93c50(&local_c8);
        if (a2 == 1) {
            v3 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3);
            v4 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v1, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v1, 0, 1, 2, 4), local_c8);
            v5 = v_fmul32x4(v4, v4);
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v8 = as_f32((uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32), 10.0f, 20.0f));
            v9 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), 0x3f00000000000000, 0x3f0000003f19999a);
            *(uint128_t *)&local_b8[64] = 0;
            *(uint64_u *)&local_b8[88] = 0;
            *(uint32_u *)&local_b8[80] = 0x94fdae17;
            v10 = *(uint128_t *)a1;
            v11 = f32_to_i32_trunc(f32_fma(v8, 20.0f, 140.0f));
            *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(v10, insert128(v3, as_u32(as_f32((uint32_t)v3) + 1.85f), 0, 32), 0, 1, 4, 3), v10, 0, 1, 2, 4);
            *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
            *(uint128_t *)&local_b8[48] = v_shuffle32x4(v9, v9, 0, 0, 5, 4);
            *(uint32_u *)&local_b8[84] = (((v11 >> 31) + v11) >> 1 << 24) | (local_cc & 0xffffff);
            *(uint64_u *)&local_b8[96] = 0xffffffff003fffff;
            *(uint32_u *)&local_b8[104] = 0;
            sub_1439ff910(local_b8);
        }
    }
    return;
}

void sub_1429e1e20(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7, v12, v13;
    uint128_t v5, v8, v9, v10, v11, v14, v15;

    v1 = a7;
    v2 = as_f32(a5);
    if (a6 == 0) {
        v3 = as_f32((uint32_t)a4) + as_f32((uint32_t)a1);
        v4 = as_f32((uint32_t)a1) - as_f32((uint32_t)a4);
        v5 = insert128(a1, as_u32(v4), 0, 32);
        v6 = as_f32((uint32_t)a4) + as_f32((uint32_t)a2);
        v7 = as_f32((uint32_t)a2) - as_f32((uint32_t)a4);
        if (-200.0f >= as_f32((uint32_t)a3)) {
            v8 = sub_140fdba70(a1, insert128(a4, as_u32(v6), 0, 32));
            v9 = sub_140fdba70(a1, insert128(a2, as_u32(v7), 0, 32));
            v10 = sub_140fdba70(insert128(a4, as_u32(v3), 0, 32), a2);
            v11 = sub_140fdba70(v5, a2);
        } else {
            ((void (*)(FD_ANYARGS))sub_1419afef0)(a1, v6, a3, 0, 0,   &v8);
            ((void (*)(FD_ANYARGS))sub_1419afef0)(a1, v7, a3, 0, 0,   &v9);
            ((void (*)(FD_ANYARGS))sub_1419afef0)(v3, a2, a3, 0, 0,   &v10);
            ((void (*)(FD_ANYARGS))sub_1419afef0)(v4, a2, a3, 0, 0,   &v11);
        }
        v12 = f32_max_x86(as_f32((uint32_t)v11), f32_max_x86(as_f32((uint32_t)v10), f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v8))));
        v13 = v12 + -1.5f;
        v14 = insert128(v11, as_u32(v13), 0, 32);
        v15 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v8)), 0, 32), insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), v12)), 0, 32), insert128(v11, as_u32(v12), 0, 32));
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v14, v9) & (uint32_t)v_fcmp_olt32x4(v9, v15)) & 1) == 0) {
            v9 = v15;
        }
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v14, v10) & (uint32_t)v_fcmp_olt32x4(v10, v9)) & 1) == 0) {
            v10 = v9;
        }
    }
    return;
}

void sub_1429e2030(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v3;
    float v2, v6, v7;
    uint8_t v4;
    uint128_t v5, v8;
    uint8_t local_28[16];

    v1 = a6;
    v2 = as_f32(a5);
    v3 = a8;
    v4 = a7;
    *(uint128_t *)local_28 = 0;
    if (((uint32_t)0x63d6 >> (v3 & 0x1f)) & 1) {
        *(uint32_u *)local_28 = a1;
        *(uint32_u *)&local_28[4] = a2;
        v5 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), v2)), 0, 32);
    } else {
        v6 = (as_f32((uint32_t)a4) + as_f32((uint32_t)a1)) * 0.5f;
        v7 = (v2 + as_f32((uint32_t)a2)) * 0.5f;
        *(float_u *)local_28 = v6;
        *(float_u *)&local_28[4] = v7;
        v1 = 0;
        a1 = insert128(a4, as_u32(v6), 0, 32);
        a2 = (uint128_t)as_u32(v7);
        v5 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4) - v6, v2 - v7)), 0, 32);
    }
    ((void (*)(FD_ANYARGS))sub_1429e1e20)(a1, a2, a3, v5, v1, v4, v3,   &v8);
    *(uint32_u *)&local_28[8] = v8;
    sub_1429e1c70(local_28, v3);
    return;
}

void sub_1429e20f0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    float v2;
    uint8_t local_28[12];

    v1 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v2 = as_f32(a9);
    v3 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v4 = v_shuffle32x4((uint128_t)a7, (uint128_t)a8, 0, 4, 2, 3);
    v5 = v_shuffle32x4((uint128_t)a5, (uint128_t)a6, 0, 4, 2, 3);
    v6 = v_fmul32x4(v_fadd32x4(v1, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fmul32x4(v_fadd32x4(v5, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fmul32x4(v_fadd32x4(v4, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v6, v7), v8), v9), v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v6, v7), v8), v9)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)local_28 = v10;
    if (-200.0f >= v2) {
        v2 = as_f32((uint32_t)sub_140fdba70(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    }
    *(float_u *)&local_28[8] = v2;
    sub_1429e1c70(local_28, 0xffffffff);
    return;
}
