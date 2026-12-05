#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143206e30.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14027f120.h"
#include "unsorted/140e16b00.h"
#include "unsorted/1431f7580.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1452445a0.h"
#include "unsorted/145310bd0.h"

uint64_t sub_143206e30(struct s_143206e30_0 *a1, void *a2, struct s_143206e30_2 *a3)
{
    void *v1, *v14;
    uint32_t v2, v12, v15, v26, v29, v56;
    uint64_t v3, v4, v10, v11;
    struct s_140140130_0 *v5;
    struct s_143206e30_32 *v6;
    struct s_143206e30_33 *v7;
    struct s_143206e30_34 *v8;
    struct s_145310bd0_0 *v9;
    int32_t v13;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t v27, v30, v57;
    struct s_14027f120_0 *v44;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[24];
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x7f8000007f800000;
    v1 = (void *)a1 + 16;
    *(uint64_u *)v1 = 0x7f8000007f800000;
    *(uint64_u *)(v1 + 8) = 0x7f8000007f800000;
    a1->f0x20_32 = 0x7f7fffff;
    a1->f0x24_16 = 0;
    v2 = a3->f0x9c_32;
    v3 = sub_144d9f7c0(v2);
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140140130_0 *)sub_144e6e9f0(v4);
    }
    v6 = (struct s_143206e30_32 *)sub_1450bd950(v2);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_143206e30_33 *)v6->f0x2148_64;
    }
    v8 = (struct s_143206e30_34 *)VCALL(a2, 1)(a2);
    if (v8 == NULL) {
        v9 = NULL;
        v10 = (uint64_t)v8;
    } else {
        v9 = (struct s_145310bd0_0 *)sub_144fbbe70(v8->f0x9c_32);
        v10 = (uint64_t)v9;
    }
    if (v3 == 0 || v5 == NULL || v7 == NULL || v9 == NULL) {
        return v10;
    }
    *(ptr_u *)&local_168[16] = v5;
    v11 = sub_140140130(v5, 0xbbe1b626, local_f8);
    v12 = *(uint32_u *)local_f8;
    sub_144fb81a0(sub_144ecfea0(v3), local_178, 1);
    local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_a8, local_168);
    v13 = v7->f0x308d4_32;
    if (v13 >= 1) {
        v14 = (void *)v7 + 0x308e0;
        if (((uint8_t)v11 & (v12 == 0)) != 1) {
            *(uint64_u *)local_f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_f8[8] = 0x3f8000003f800000;
            sub_1451ba8a0(v14 + (int64_t)v13 * 80 - 80, local_178, local_f8);
            v15 = v7->f0x308d4_32;
            *(uint64_u *)local_f8 = 0x3f8000003f800000;
            *(uint64_u *)&local_f8[8] = 0x3f8000003f800000;
            sub_144e2cfb0(v14 + (uint64_t)(v15 - 1) * 80, local_128, local_f8);
            v16 = *(uint128_t *)local_128;
        } else {
            *(uint128_t *)local_f8 = 0;
            sub_1451ba8a0(v14, local_128, local_f8);
            *(uint128_t *)local_f8 = 0;
            *(uint128_t *)local_178 = *(uint128_u *)local_128 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144e2cfb0(v14, local_128, local_f8);
            v16 = *(uint128_t *)local_128;
        }
        *(uint128_t *)local_168 = v16;
    }
    *(uint32_u *)&local_178[8] = 0;
    v17 = *(uint128_t *)local_178;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v10 = sub_145310bd0(v9, local_f8);
    v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (0.2f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return v10;
    }
    local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_148 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1432000d0(a3, v8, &local_138, &local_148);
    v25 = local_138;
    v26 = movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v27 = ~(uint8_t)v26;
    if ((v27 & 7) != 0) {
        return ((uint64_t)v26 & 0xffffffffffffff00) | v27;
    }
    v28 = local_148;
    v29 = movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v30 = ~(uint8_t)v29;
    v10 = ((uint64_t)v29 & 0xffffffffffffff00) | v30;
    if ((v30 & 7) != 0) {
        return v10;
    }
    v31 = *(uint128_t *)local_168;
    v32 = v_fsub32x4(v28, v31);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v22, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32)), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
        return v10;
    }
    v39 = v_fsub32x4(v25, v31);
    if (!(as_f32((uint32_t)(v_shuffle64x2(v39, v39, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f)) {
        local_b8 = v22;
        sub_1452445a0(local_128, &local_b8);
        v40 = *(uint128_t *)local_128;
        v41 = *(uint128_t *)&local_128[32];
        v42 = *(uint128_t *)&local_128[16];
        v43 = (uint32_t)v25;
        v44 = *(ptr_u *)&local_168[16];
        *(uint32_u *)local_128 = 0x3f800000;
        v45 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
        v46 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
        v47 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
        v48 = v_shuffle32x4(v45, v46, 2, 6, 3, 7);
        v49 = (uint32_t)v31;
        v50 = v_shuffle32x4(v_shuffle32x4(v40, v41, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v51 = v_fmuladd32x4(v50, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0))))))));
        v52 = v_shuffle32x4(v51, v51, 1, 1, 3, 3);
        sub_14027f120(v44, 0x177813e99, local_128);
        local_17c = 0x3f800000;
        v10 = sub_14027f120(v44, 0x1bc5e5f40, &local_17c);
        if (!(as_f32((uint32_t)v52) > *(float_u *)local_128)) {
            v53 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v53) > as_f32(local_17c))) {
                v54 = local_138;
                v55 = local_148;
                a1->f0x24_8 = 1;
                a1->f0x20_32 = v52;
                local_14c = 0x3f800000;
                *(uint128_t *)a1 = v54;
                *(uint128_t *)v1 = v55;
                sub_14027f120(v44, 0x18aacd812, &local_14c);
                local_150 = 0x3f333333;
                sub_14027f120(v44, 0x1ee7d2889, &local_150);
                v56 = v_fcmp_ole32x4(v52, (uint128_t)local_14c) & v_fcmp_ole32x4(v53, (uint128_t)local_150);
                v57 = (uint8_t)v56 & 1;
                a1->f0x25_8 = v57;
                v10 = ((uint64_t)v56 & 0xffffffffffffff00) | v57;
            }
        }
    }
    return v10;
}
