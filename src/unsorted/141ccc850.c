#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ccc850.h"
#include "unsorted/140005a50.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/1409379e0.h"
#include "unsorted/1420c9800.h"
#include "unsorted/14435f3b0.h"
#include "unsorted/144f62370.h"

struct s_141ccc850_0 *sub_141ccc850(struct s_141ccc850_0 *a1, struct s_141ccc850_1 *a2, struct s_141ccc850_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t r14;
    uint8_t v1, v32, v60;
    uint32_t v2, v3;
    uint128_t v4, v5, v6, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66;
    float v7, v8, v9;
    struct s_141ccc850_32 *v11;
    uint64_t v12;
    struct s_141ccc850_35 *v40;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[20];
    uint8_t local_e8[48];

    v1 = a7;
    v2 = a5;
    v3 = a6;
    *(uint64_u *)local_100 = a2->f0x0_64;
    *(uint64_u *)&local_100[8] = a2->f0x8_64;
    *(uint32_u *)&local_100[16] = a2->f0x10_32;
    sub_14435f3b0(a1, local_100, v1);
    a1->f0x100_32 = v3;
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8);
    v10 = insert128(0xbf000000, as_u32(v9 * v7), 0, 32);
    a1->f0x11c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & v10;
    a1->f0xf8_32 = a4;
    a1->f0xfc_32 = v2;
    a1->f0x12f_8 = a1->f0x12f_8 | ((uint8_t)(((r14 & 0xffffffffffffff00) | v1) << 1) + 2);
    v11 = (struct s_141ccc850_32 *)a2->f0x0_64;
    if ((uint8_t)VCALL(v11, 53)(v11, v10, 1.1754944e-38f, insert128(0xbf000000, as_u32(v9), 0, 32))   == 0) {
        return a1;
    }
    sub_1420c9800(a1, *(uint64_u *)(v11->f0x3b30_64 + 16), 0);
    if ((((uint8_t)sub_14069e270(*(uint64_u *)(v11->f0x3b30_64 + 16)) ^ 1) | v1) == 0) {
        a1->f0x12f_8 = a1->f0x12f_8 | 1;
        if ((uint8_t)sub_14069fd50(*(uint64_u *)(v11->f0x3b30_64 + 16)) != 0) {
            if ((uint8_t)sub_14069fde0(*(uint64_u *)(v11->f0x3b30_64 + 16)) == 0) {
                a1->f0x12f_8 = a1->f0x12f_8 & 0xfd;
            }
        }
    }
    v12 = sub_140937c20(*(uint64_u *)v11->f0x3b30_64);
    a1->f0x118_32 = v12;
    if (((uint8_t)v12 & 1) == 0) {
        return a1;
    }
    v13 = a3->f0x0_32;
    v14 = a3->f0x4_32;
    v15 = a3->f0x8_32;
    VCALL(v11, 17)(v11, local_e8);
    v16 = *(uint128_t *)local_e8;
    v17 = *(uint128_t *)&local_e8[32];
    v18 = *(uint128_t *)&local_e8[16];
    v19 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
    v21 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v19, v20, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000))), v25, v_fneg32x4(v25)), v21), u128(0x8000000080000000, 0x8000000080000000));
    VCALL(v11, 60)(v11, &local_118, v21, u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_fmul32x4(v26, local_118);
    VCALL(v11, 61)(v11, &local_128);
    v28 = v_fmul32x4(v26, local_128);
    VCALL(v11, 62)(v11, &local_138);
    v29 = v_shuffle32x4(v_fmul32x4(v26, local_138), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v32 = ((v_fcmp_uge32x4(0, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ 5;
    } else {
        v33 = v_shuffle32x4(v27, 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v32 = (((v_fcmp_uge32x4(0, v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1) + 1;
        } else {
            v32 = ((v_fcmp_uge32x4(0, v38) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1;
        }
    }
    a1->f0x12c_8 = a1->f0x12c_8 | shl8(1, v32 & 0x1f);
    VCALL(v11, 22)(v11, &local_178);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(v11->f0x3b30_64 + 8)) + 123) != 1) {
        v39 = local_178;
    } else {
        v40 = (struct s_141ccc850_35 *)sub_144f62370(*(uint64_u *)(v11->f0x3b30_64 + 8));
        v41 = v40->f0x40_32;
        v42 = v40->f0x44_32;
        v43 = v40->f0x48_32;
        VCALL(v11, 17)(v11, local_e8);
        v44 = *(uint128_t *)local_e8;
        v45 = *(uint128_t *)&local_e8[32];
        v46 = *(uint128_t *)&local_e8[16];
        v47 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
        v48 = v_shuffle32x4(v46, 0, 0, 4, 1, 5);
        v39 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v47, v48, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v47, v48, 0, 4, 1, 5))))), local_178);
    }
    v49 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v_fmul32x4(v52, v52), v51);
    v54 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v53, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v39);
    VCALL(v11, 60)(v11, &local_148, v52, v53);
    v55 = v_fmul32x4(v54, local_148);
    VCALL(v11, 61)(v11, &local_158);
    v56 = v_fmul32x4(v54, local_158);
    VCALL(v11, 62)(v11, &local_168);
    v57 = v_shuffle32x4(v_fmul32x4(v54, local_168), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v60 = ((v_fcmp_uge32x4(0, v59) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ 5;
    } else {
        v61 = v_shuffle32x4(v55, 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v56, 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v60 = (((v_fcmp_uge32x4(0, v65) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1) + 1;
        } else {
            v60 = ((v_fcmp_uge32x4(0, v66) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 1;
        }
    }
    a1->f0x12d_8 = a1->f0x12d_8 | shl8(1, v60 & 0x1f);
    return a1;
}
