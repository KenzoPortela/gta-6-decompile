#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141535330.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/140421850.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140682190.h"
#include "unsorted/140694b10.h"
#include "unsorted/1406bc060.h"
#include "unsorted/140ef1cb0.h"
#include "unsorted/14116b8a0.h"
#include "unsorted/1412c9a00.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52850.h"
#include "unsorted/1452f7100.h"
#include "unsorted/145334830.h"
#include "unsorted/145769fa0.h"

void sub_141535330(struct s_141535330_0 *a1, struct s_141535330_1 *a2, struct s_141535330_2 *a3)
{
    struct s_141535330_32 *v1;
    uint64_t v2, v3, v47, v48, v49, v66;
    uint32_t v4, v30, v41, v42, v43, v68, v69, v70, v71;
    void *v5, *v6, *v31, *v67;
    uint128_t v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v33, v34, v35, v37, v38, v39, v52, v56, v61, v62, v64, v65;
    int64_t v12;
    struct s_141535330_33 *v13, *v50;
    struct s_141535330_34 *v28;
    struct s_1405fda70_1 *v32;
    float v36, v40, v44, v45, v51, v53, v54, v55, v57, v58, v60, v63;
    int32_t v46;
    uint8_t v59;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[36];
    uint8_t local_100[24];

    v1 = (struct s_141535330_32 *)a2->f0x50_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0;
        v1 = NULL;
    } else {
        v3 = sub_144e52850(v1->f0x9c_32);
        v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    v4 = (uint32_t)sub_141535930(a1->f0x18_64, v2);
    if (v4 <= 1) {
        return;
    }
    sub_145769fa0(a3->f0x170_64, a3->f0x1f0_32);
    v5 = (void *)a2 + 272;
    v6 = (void *)a2 + 336;
    v7 = *(uint128_t *)v6;
    local_148 = *(uint128_t *)v5;
    local_138 = v7;
    v8 = sub_141535d40(&local_138, &local_148);
    local_1e4 = (uint32_t)sub_141535b90(a1, v8, v1, (uint8_t)((a2->f0xd8_32 & 0x40) >> 6));
    ((void (*)(FD_ANYARGS))sub_141535da0)(a1,   &v9);
    local_1dc = v9;
    ((void (*)(FD_ANYARGS))sub_141535e30)(a1,   &v10);
    local_1e0 = v10;
    v11 = *(uint128_t *)v5;
    v12 = v4 - 1;
    v13 = (struct s_141535330_33 *)a1->f0x28_64;
    v14 = v_fsub32x4(*(uint128_t *)v6, v11);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v21, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v20, 0x3f800000));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    local_1b8 = v_fcmp_olt32x4(0, v25) & v27;
    if (v13 == NULL) {
        v28 = NULL;
    } else {
        v28 = (struct s_141535330_34 *)v13->f0x28_64;
    }
    v29 = local_1b8;
    v30 = a1->f0x14_32;
    v31 = (void *)a1->f0x348_64;
    if (v31 == NULL) {
        v32 = NULL;
    } else {
        v32 = (struct s_1405fda70_1 *)VCALL(v31, 11)(v31, v27, v25, v26);
    }
    v33 = local_1b8;
    local_1a0 = f32_to_i64_trunc(f32_round_ceil((float)v12 * 0.33333334f));
    local_1c8 = v_shuffle32x4(v33, v33, 2, 0, 1, 3);
    v34 = (uint32_t)v8;
    local_1d8 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v35 = sub_1405fda70(v28, v32, v30);
    sub_1405fd8f0(local_100, 0xd3fa20dc);
    *(uint64_u *)&local_128[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_128[16] = 0;
    *(ptr_u *)local_128 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_128[32] = 0;
    if ((uint8_t)sub_145334830(a1, local_100, local_128) != 0) {
        v36 = *(float_u *)&local_128[32];
    } else {
        v36 = 1.0f;
    }
    v37 = local_1d8;
    v38 = insert128(v35, as_u32(as_f32((uint32_t)v35) * v36 / a2->f0x1d0_f32), 0, 32);
    v39 = local_1c8;
    v40 = as_f32(local_1e4);
    local_1e8 = 0;
    local_198 = (uint64_t)v5;
    local_1c8 = v_fmuladd32x4(v_fneg32x4(v20), v39, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 0, 3), v21));
    local_1d8 = v_fmuladd32x4(v19, v37, v11);
    do {
        v41 = local_1a0;
        v42 = (uint32_t)v12 < v41 ? (uint32_t)v12 : v41;
        if (v42 == 0) {
            v43 = v42;
            goto continue_b17;
        }
        local_190 = v42;
        v44 = 6.2831855f / (float)(int64_t)(uint64_t)v42;
        v45 = f32_fma((float)(int32_t)local_1e8, 0.33333334f, 0.083333336f) * as_f32(local_1e4);
        v46 = 0;
        do {
            v47 = *(uint64_u *)&g_146df5b88;
            v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
            v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
            *(uint64_u *)&g_146df5b88 = v49;
            v50 = (struct s_141535330_33 *)a1->f0x28_64;
            v51 = v44 * 2.2888882e-5f * (float)(int32_t)((uint32_t)v49 & 0x7fff);
            v52 = cosf(v51);
            v53 = f32_fma(v40 * 5.086418e-6f, (float)(int32_t)((uint32_t)v48 & 0x7fff), v45);
            v54 = v53 * as_f32((uint32_t)v52);
            v55 = ((float)v46 + 0.25f) * v44;
            v56 = cosf(v55);
            v57 = v53 * as_f32((uint32_t)as_u128(sinf(v51)));
            v58 = as_f32((uint32_t)as_u128(sinf(v55)));
            v59 = a2->f0x1f0_8;
            v60 = v53 * *(float_u *)(*(uint64_u *)(v50->f0x28_64 + 16) + 308);
            v61 = (uint128_t)as_u32(f32_fma(v54, as_f32((uint32_t)v56), -(v57 * v58)) * as_f32(local_1dc));
            v62 = (uint128_t)as_u32(f32_fma(v54, v58, v57 * as_f32((uint32_t)v56)) * as_f32(local_1e0));
            v63 = a2->f0x1b0_f32;
            v64 = *(uint128_t *)((void *)a2 + 320);
            v65 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), local_1c8, v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), local_1b8, local_1d8));
            local_188 = *(uint128_t *)v6;
            local_178 = v64;
            v66 = sub_1412ca040(&local_178, &local_188);
            v67 = (void *)local_198;
            v68 = a1->f0x10_32;
            v69 = a2->f0x1d0_32;
            local_158 = v65;
            local_168 = *(uint128_t *)v67;
            sub_141535960(a3, &local_168, &local_158, v38, v69, v60, v68, (uint8_t)v66, !f32_lessgreater(0.0f, v63) & !f32_unordered(0.0f, v63), v59, a2);
            v43 = local_190;
            v70 = v46 + 1;
            v46 = v70;
        } while (v43 != (uint32_t)v46);
    continue_b17:
        v71 = local_1e8;
        local_1e8 = v71 + 1;
        v12 = (uint32_t)v12 - v43;
    } while (v71 != 2);
    return;
}

int32_t sub_141535930(struct s_141535930_0 *a1, uint8_t a2)
{
    struct s_141535930_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 1;
    }
    v1 = (struct s_141535930_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(v1->f0x10_64 + 76);
    }
    return a2 == 0 ? (uint32_t)v2 : ((uint32_t)(v2 - 1) >> 1) + 1;
}

void sub_141535960(struct s_141535960_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11)
{
    int32_t v1, v19;
    struct s_141535960_32 *v2;
    uint8_t v3, v8, v9, v10;
    uint32_t v4, v6, v7;
    struct s_141535960_33 *v5;
    uint64_t v11, v12, v13, v15;
    bool v14;
    void *v16, *v17;
    struct s_14116b980_2 *v18;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x1f0_32;
    if (v1 == 16) {
        return;
    }
    v2 = *(ptr_u *)&g_148759ae0;
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    if (v1 < 1) {
        v3 = (uint8_t)sub_140ef1cb0(a1);
        v4 = 0;
    } else {
        v5 = (struct s_141535960_33 *)a1->f0x170_64;
        v3 = (v5->f0xb6_8 & 0x20) >> 5;
        v4 = v5->f0xb0_32;
    }
    v6 = a6;
    v7 = a5;
    v8 = a10;
    v9 = a9;
    v10 = a8;
    v11 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v2->f0x20_64;
        v14 = v11 == v13;
        v2->f0x20_64 = v14 ? (*(uint32_u *)(v2->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v15 = v2->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v2->f0x30_32;
            v16 = (void *)v2->f0x0_64;
            if (v16 == NULL) break;
            v17 = v16 + v2->f0x8_32 * (uint32_t)v11;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v17);
            }
            local_98 = *(uint128_t *)a3;
            local_a8 = *(uint128_t *)a2;
            v18 = (struct s_14116b980_2 *)sub_1452f7100(a1->f0x280_32, a1->f0x284_32);
            sub_14116b980(v17, *(uint64_u *)(a1->f0x60_64 + 40), v18, &local_a8, &local_98, a4, v7, v6, a7, v4, v3, v10, v9, v8, 1, a11);
            v19 = a1->f0x1f0_32;
            a1->f0x1f0_32 = v19 + 1;
            *(ptr_u *)((void *)a1 + ((int64_t)v19 << 3) + 368) = v17;
            return;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}

float sub_141535b90(struct s_141535bf0_0 *a1, float a2, struct s_141535b90_2 *a3, uint8_t a4)
{
    uint128_t v1;
    float v2;
    uint32_t v3;

    ((void (*)(FD_ANYARGS))sub_141535bf0)(a1, a3,   &v1);
    v2 = as_f32((uint32_t)v1) * a2;
    v3 = as_u32(v2);
    if (((a3 == NULL) | (a4 ^ 1)) == 0) {
        if ((uint8_t)sub_144e52850(a3->f0x9c_32) == 0) {
            v3 = as_u32(v2 + v2);
        }
    }
    return as_f32(v3);
}

void sub_141535bf0(struct s_141535bf0_0 *a1, struct s_141535c80_2 *a2)
{
    struct s_141535bf0_33 *v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    v1 = *(ptr_u *)(a1->f0x28_64 + 40);
    sub_141535c80(v1->f0x10_64, v1->f0x20_32, a2);
    sub_1405fd8f0(local_40, 0xfe4f6a6a);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, local_40, local_68) == 0);
    return;
}

float sub_141535c80(struct s_141535c80_0 *a1, uint32_t a2, struct s_141535c80_2 *a3)
{
    uint32_t v1, v3;
    struct s_141535c80_32 *v2;
    struct s_141535c80_33 *v4;
    uint128_t v5;

    if (a3 != NULL && a1->f0x2c_32 == 0x33431399) {
        v1 = a3->f0x9c_32;
        if ((uint8_t)sub_144e52850(v1) != 0) {
            v2 = (struct s_141535c80_32 *)sub_144da6540(v1);
            v3 = a1->f0x48_32;
            v4 = (struct s_141535c80_33 *)v2->f0x10a8_64;
            v5 = sub_141535d00(v4->f0x58_64, v4->f0x60_32, v3 != 0 ? v3 : a2);
            if (as_f32((uint32_t)v5) >= 0.0f) {
                return as_f32((uint32_t)v5);
            }
        }
    }
    return as_f32((uint32_t)(uint128_t)a1->f0x130_32);
}

float sub_141535d00(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141535d00_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return -1.0f;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (v1 == NULL) {
            v2 = 0xbf800000;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = v1->f0x4_32;
            break;
        }
        v1 = (struct s_141535d00_32 *)v1->f0x8_64;
    }
    return as_f32(v2);
}

float sub_141535d40(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))) * 0.4f;
}

void sub_141535da0(struct s_141535da0_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(local_40, 0xf289953d);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, local_40, local_68) == 0);
    return;
}

void sub_141535e30(struct s_141535e30_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(local_40, 0x2eb10d97);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, local_40, local_68) == 0);
    return;
}
