#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14507fa30.h"
#include "unsorted/140003340.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14019c160.h"
#include "unsorted/141b0ffb0.h"
#include "unsorted/14438eb90.h"
#include "unsorted/144df2420.h"
#include "unsorted/145080140.h"
#include "unsorted/1455b9e60.h"

void sub_14507fa30(struct s_14507ff90_0 *a1, struct s_14507fa30_1 *a2, uint8_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    struct s_14507fa30_32 *v1;
    void *v2, *v3;
    uint8_t v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;

    if (*(float_u *)((void *)a2 + (int64_t)a4 * 464 + 0x35f4) > 0.0f) {
        v1 = (struct s_14507fa30_32 *)a7;
        v2 = (void *)a6;
        v3 = (void *)sub_14507fb30(v1, a8);
        v4 = a2->f0x6384_8;
        sub_145080140(v3, &local_58, a3, (uint32_t)a4, 1);
        v5 = local_58;
        v6 = a5;
        local_68 = *(uint128_t *)a9;
        local_78 = *(uint128_t *)v2;
        sub_14507fc20(a1, v3, v1->f0x10_64, &local_78, &local_68, v6, a3, a4, v5, (v4 & 4) == 0);
    }
    return;
}

void *sub_14507fb30(struct s_14507fb30_0 *a1, uint32_t a2)
{
    void *v1, *v10;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v7;

    v1 = (void *)a1->f0x30_64;
    v2 = *(uint32_u *)(a1->f0x158_64 + ((uint64_t)a2 << 2));
    v3 = a1->f0x20_32 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v1 + (uint64_t)v9 * 272;
        v11 = movemask8x16(v_eq8x16(v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v10));
        if (v11 == 0) goto continue_14507fc12;
        v12 = (uint16_t)v11;
        do {
            v13 = ctz32(v12);
            v14 = *(uint32_u *)(v10 + 16 + (v13 << 4));
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            if (((v16 >> 16) ^ v16) == v6) {
                return (void *)(*(uint64_u *)(v1 + (uint64_t)(((v9 << 4) | v13) >> 4) * 272 + ((v13 & 0xf) << 4) + 24) + 2992);
            }
            v17 = (v12 - 1) & v12;
            v12 = v17;
        } while (v12 != 0);
    continue_14507fc12:
        v8 = v9 + 1;
    }
}

void sub_14507fc20(struct s_14507ff90_0 *a1, void *a2, struct s_14438eb90_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v12, v32, v34;
    uint128_t v5, v6, v7, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v36, v37, v38, v39, v40, v41, v42;
    struct s_14507fc20_32 *v8;
    struct s_14507fc20_33 *v9;
    uint32_t v10;
    struct class_1463d1380 *v31;
    struct class_1463d1380 *v33;
    float v35;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    v1 = (void *)a5;
    v2 = a10;
    v3 = a8;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | a7;
    v5 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a4);
    if (as_f32(a9) > 0.001f) {
        local_110 = (uint64_t)a4;
        local_e8 = 0x3f80000000000000;
        sub_14438eb90(&local_d8, a3, &local_e8);
        v6 = local_d8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
            v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v8 = (struct s_14507fc20_32 *)a6;
            v9 = (struct s_14507fc20_33 *)v8->f0x0_64;
            v10 = v8->f0x8_32;
            if (v10 == (uint32_t)sub_144e05fa0(v9->f0x8_64)) {
                v11 = 0;
            } else {
                v12 = VCALL(v9, 30)(v9, v10);
                VCALL(v9, 33)(v9, (uint32_t)v12, local_c8);
                v11 = *(uint128_t *)&local_c8[16];
                v9 = (struct s_14507fc20_33 *)v8->f0x0_64;
            }
            v13 = v_fsub32x4(v11, *(uint128_u *)v1);
            v14 = v_fsub32x4(v11, *(uint128_u *)local_110);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = rsqrtps(v19);
            v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
            v23 = rsqrtps(v20);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v20);
            VCALL(v9, 17)(v9, local_c8, v24, v22);
            v25 = *(uint128_t *)&local_c8[16];
            v26 = *(uint128_t *)local_c8;
            v27 = *(uint128_t *)&local_c8[32];
            v28 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
            v30 = (uint32_t)v6;
            v7 = v_fmul32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v22, v19), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v24), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
        }
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | a7;
        v3 = a8;
    } else {
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    local_f8 = v5;
    local_108 = v7;
    sub_14507ff90(a1, v4, v3, a2, &local_f8, &local_108);
    if (v2 == 0) {
        return;
    }
    v31 = *(ptr_u *)&g_14ab7ef10;
    v32 = (uint64_t)v31->vt->vf6;
    if (v32 != (uint64_t)class_1463d1380__vf6) {
        if (!(as_f32((uint32_t)((fn_t)v32)(v31)) >= 0.0f)) {
            return;
        }
        v33 = *(ptr_u *)&g_14ab7ef10;
        v34 = (uint64_t)v33->vt->vf6;
        if (v34 == (uint64_t)class_1463d1380__vf6) {
            v35 = 0.18f;
        } else {
            v35 = as_f32((uint32_t)((fn_t)v34)(v33, 0.0));
        }
    } else {
        v35 = 0.18f;
    }
    v36 = *(uint128_t *)a1;
    v37 = (uint128_t)as_u32(v35 * v35);
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v36);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v40), v_fmul32x4(v42, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v40, 0), v_fmul32x4(v42, 0), v36));
    return;
}

int32_t sub_14507ff90(struct s_14507ff90_0 *a1, uint8_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v13;
    uint64_t v7;
    uint32_t v9;
    uint8_t v10;
    uint128_t local_78;

    v1 = *(uint128_t *)a5;
    v2 = *(uint128_t *)a6;
    sub_145080140(a4, &local_78, a2, a3, 0);
    v3 = local_78;
    if (as_f32((uint32_t)v3) > 0.001f) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0 || (v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7), v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 9.999999e-9f))) {
            v6 = 0;
            v3 = 0;
        } else {
            v6 = v_fmul32x4(v1, v3);
        }
    } else {
        v6 = 0;
        v3 = 0;
    }
    v7 = sub_145080140(a4, &local_78, a2, a3, 1);
    v8 = local_78;
    if (as_f32((uint32_t)v8) > 0.001f) {
        v9 = movemask32x4(v_fcmp_oeq32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
        v10 = ~(uint8_t)v9;
        v7 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
        if ((v10 & 7) != 0 && (v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7), v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 9.999999e-9f)) {
            v3 = v_fadd32x4(v8, v3);
            v6 = v_fmuladd32x4(v8, v2, v6);
        }
    }
    v13 = rcpps(v3);
    a1->f0x10_32 = v3;
    *(uint128_t *)a1 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v3) & v_fmul32x4(v6, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
    return v7;
}
