#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534f110.h"
#include "unsorted/14052f6a0.h"
#include "unsorted/140633880.h"
#include "unsorted/1406338e0.h"
#include "unsorted/140633e90.h"
#include "unsorted/140634730.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/140fed010.h"
#include "unsorted/141fe9870.h"

uint64_t sub_14534f110(struct s_14534f110_0 *a1, struct s_14534f110_1 *a2, struct s_1406338e0_0 *a3, struct s_14534f110_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v5, v7, v8, v14, v18, v21, v27, v28, v29, v33, v41, v44, v46, v48, v49, v50,
        v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v104, v105;
    float v4, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v22, v23, v24, v31, v32, v34, v35, v37,
        v38, v39, v42, v43, v45, v53, v89, v102, v103;
    struct s_14534f110_32 *v6;
    void *v25, *v26, *v30, *v36, *v47, *v54, *v106, *v107, *v109, *v110;
    uint8_t v40, v67;
    uint32_t v51;
    uint64_t v108;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = a1->f0x18_32;
    v4 = a1->f0x20_f32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 368), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 352), v_fmuladd32x4(*(uint128_t *)((void *)a4 + 336), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 384))));
    local_e8 = v5;
    v6 = (struct s_14534f110_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406338e0)(a3, &local_e8, v4,   &v7);
    if (!f32_lessgreater(as_f32((uint32_t)v7), -100000000.0f) && !f32_unordered(as_f32((uint32_t)v7), -100000000.0f)) {
        return (uint64_t)v6;
    }
    v8 = v_shuffle64x2(v5, v5, 1, 2);
    v9 = as_f32((uint32_t)v8) - v4;
    if (!(as_f32((uint32_t)v7) > v9)) {
        return (uint64_t)v6;
    }
    v10 = a1->f0x20_f32;
    v11 = v10 * v10 * 4.1887903f * v10;
    if (1e-6f > v11) {
        return (uint64_t)v6;
    }
    v12 = as_f32((uint32_t)v7) - v9;
    v13 = v10 + v10;
    v14 = ~insert128(v7, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v13, v12));
    v15 = f32_fma(v10, 3.0f, -as_f32((uint32_t)v14));
    v16 = 4.0f * v15;
    if (1e-6f > as_f32((uint32_t)v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), insert128(0x40800000, as_u32(f32_fma(-v15, 4.0f, -0.0f)), 0, 32), insert128(0x40800000, as_u32(v16), 0, 32)))) {
        return (uint64_t)v6;
    }
    v17 = v13 - as_f32((uint32_t)v14);
    v6 = (struct s_14534f110_32 *)a5;
    if (!(0.11f >= v10)) {
        v18 = insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v14) * 1.0471976f * v15), 0, 32);
    } else {
        v18 = insert128(v14, as_u32(as_f32((uint32_t)v14) * v11 / v13), 0, 32);
    }
    v19 = as_f32((uint32_t)v18) * a1->f0x24_f32 / v11;
    v20 = v19 * a1->f0x2c_f32 * a2->f0x4_f32;
    if (v6 != NULL) {
        v6->f0x8_f32 = v19 + v6->f0x8_f32;
        v6->f0x14_f32 = v20 + v6->f0x14_f32;
    }
    v21 = (uint128_t)as_u32(v17 * v17 * 3.0f / v16);
    v22 = v20 * 9800.0f;
    v23 = a2->f0x10_f32;
    if (v23 > 0.0f) {
        v24 = v19 * 8.82f;
        v22 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v24 < v22), 0, 32), insert128(v18, as_u32(f32_fma(v23, v24 - v22, v22)), 0, 32), insert128(v18, as_u32(v22), 0, 32)));
    }
    v25 = (void *)a7;
    v26 = (void *)a4 + 272;
    v27 = v_fsub32x4(v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v5), *(uint128_u *)v26);
    v28 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7)));
    *(uint128_t *)a4 = v_fadd32x4(v28, *(uint128_u *)a4);
    v30 = (void *)a4 + 32;
    *(uint128_t *)v30 = v_fadd32x4(v29, *(uint128_u *)v30);
    if (a2->f0x1_8 == 1) {
        local_f8 = v_fmul32x4(v28, *(uint128_u *)v25);
        sub_140634730(a4, &local_f8);
        local_108 = v_fmul32x4(v29, *(uint128_u *)v25);
        sub_140850d40(a4, &local_108);
    }
    v31 = a1->f0x20_f32;
    v32 = v31 * v31 * 12.566371f;
    if (1e-6f > v32) {
        return (uint64_t)v6;
    }
    if ((a1->f0xa_8 & 1) != 0) {
        v33 = insert128(v14, as_u32(as_f32((uint32_t)v14) * 6.2831855f * v31), 0, 32);
    } else {
        v34 = 1.0f - as_f32((uint32_t)v14) / (v31 + v31);
        v33 = insert128(0x3f800000, as_u32(f32_fma(-v34, v34, 1.0f) * v32), 0, 32);
    }
    v35 = as_f32((uint32_t)v33) / v32;
    v36 = (void *)a6;
    v37 = v35 * 3.3f;
    v38 = v35 * 0.0f;
    a4->f0x40_64 = v_fadd32x4((uint128_t)a4->f0x40_64, v_shuffle32x4((uint128_t)as_u32(v32), v33, 0, 4, 2, 3));
    v39 = a2->f0x8_f32;
    v40 = a1->f0xa_8;
    v41 = insert128(v33, as_u32(v37 / f32_max_x86(0.2f, a1->f0x28_f32)), 0, 32);
    v42 = v35 * (v39 + v39);
    v43 = (as_f32((uint32_t)v7) - as_f32((uint32_t)v8)) * 0.2f;
    if (!(v9 > as_f32((uint32_t)v7)) && (v40 & 1) == 0) {
        if (!(v43 > 1.0f)) {
            v44 = v_shuffle32x4(v_shuffle32x4(v5, insert128(v8, as_u32(f32_fma(f32_min_x86(as_f32((uint32_t)v8) + v31, as_f32((uint32_t)v7)) - v9, 0.5f, v9)), 0, 32), 0, 1, 4, 3), v5, 0, 1, 2, 4);
            if (a2->f0x0_8 != 1) {
                *(uint128_t *)local_158 = 0;
                v45 = 0.0f;
            } else {
                local_138 = v5;
                sub_14534fab0(a3, local_158, &local_138, v31);
                v45 = *(float_u *)&local_158[8];
            }
            *(float_u *)&local_158[8] = v45 * as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - v43), 0, 32)));
            v46 = *(uint128_t *)local_158;
            v47 = (void *)a4 + 304;
            *(uint128_t *)v47 = v_fmuladd32x4(v46, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), *(uint128_u *)v47);
            a4->f0x140_f32 = v35 + a4->f0x140_f32;
            local_128 = v44;
            sub_14534fa70(a4, &local_148, &local_128);
            v48 = local_148;
            v49 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
            v50 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
            goto L_b20;
        }
    }
    if ((v40 & 1) != 0) {
        v51 = v41;
    } else {
        v51 = as_u32(v37);
    }
    v52 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v9), 0, 32), insert128(v8, as_u32(v9), 0, 32), insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8) + v31, as_f32((uint32_t)v7))), 0, 32));
    v44 = v_shuffle32x4(v_shuffle32x4(v5, insert128(v52, as_u32(f32_fma(as_f32((uint32_t)v52) - v9, 0.5f, v9)), 0, 32), 0, 1, 4, 3), v5, 0, 1, 2, 4);
    if (a2->f0x0_8 != 1) {
        *(uint128_t *)local_158 = 0;
        v53 = 0.0f;
    } else {
        local_138 = v5;
        sub_14534fab0(a3, local_158, &local_138, v31);
        v53 = *(float_u *)&local_158[8];
    }
    *(float_u *)&local_158[8] = v53 * as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v43), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v43), 0, 32)));
    v46 = *(uint128_t *)local_158;
    v54 = (void *)a4 + 304;
    *(uint128_t *)v54 = v_fmuladd32x4(v46, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), *(uint128_u *)v54);
    a4->f0x140_f32 = v35 + a4->f0x140_f32;
    local_118 = v44;
    sub_14534fa70(a4, &local_148, &local_118);
    v55 = v51;
    v48 = local_148;
    v49 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v50 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
L_b20:
    v56 = v_fsub32x4(v48, v46);
    v57 = v_shuffle32x4(v49, v41, 0, 1, 4, 3);
    v58 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), insert128(v33, as_u32(v42 * a2->f0xc_f32), 0, 32), 0, 1, 4, 3);
    if (a2->f0x1_8 == 1) {
        v59 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v63 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v56);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v56), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fmuladd32x4(v63, v50, v_fmuladd32x4(v56, v57, v_fmul32x4(v_fmul32x4(v58, v56), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))));
        v67 = 1;
    } else {
        v68 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v56);
        v73 = v_shuffle32x4(v_fmul32x4(v72, v56), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fmul32x4(v56, *(uint128_u *)v36);
        v76 = v_fmuladd32x4(v72, v50, v_fmuladd32x4(v56, v57, v_fmul32x4(v_fmul32x4(v58, v56), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))));
        v66 = v_select32x4(v_fcmp_olt32x4(v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v76, v75);
        v67 = 0;
    }
    v77 = *(uint128_t *)v26;
    v78 = *(uint128_t *)((void *)a4 + 288);
    v79 = a1->f0x28_32;
    v80 = v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v81 = v_fsub32x4(v44, v_fadd32x4(v78, v77));
    v82 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7)), v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_shuffle32x4(v80, v80, 2, 0, 5, 7)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v78, 0)) & 7) != 0) {
        v83 = (uint32_t)v82;
        v82 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), *(uint128_u *)((void *)a4 + 208), v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), *(uint128_u *)((void *)a4 + 192), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 176))));
        v84 = (uint32_t)v82;
        v85 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), *(uint128_u *)((void *)a4 + 160), v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), *(uint128_u *)((void *)a4 + 144), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 128))));
        v86 = a4->f0x70_32;
        v80 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_shuffle32x4(v85, v85, 1, 2, 4, 7)))), v_shuffle32x4(v86, v86, 0, 0, 0, 0), v80);
    }
    if (v67 != 0) {
        v87 = (uint32_t)v82;
        v88 = v_fsub32x4(v44, v77);
        v89 = as_f32((uint32_t)*(uint128_t *)v25);
        v90 = (uint128_t)as_u32(v89 * a4->f0x74_f32);
        v91 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v80);
        v92 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), *(uint128_u *)((void *)a4 + 160), v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), *(uint128_u *)((void *)a4 + 144), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)((void *)a4 + 128)))), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0));
        v93 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_shuffle32x4(v88, v88, 2, 0, 5, 7), v91));
        v94 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v100 = rsqrtps(v98);
        v101 = rsqrtps(v99);
        v102 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v99));
        v103 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v98));
        if (v102 > v103) {
            v104 = (uint128_t)as_u32(v103 / v102);
            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            v80 = v_fmul32x4(v105, v80);
            v91 = v_fmul32x4(v105, v91);
            v82 = v_fmul32x4(v105, v82);
            v92 = v_fmul32x4(v105, v92);
        }
        v106 = (void *)a4 + 16;
        *(uint128_t *)v106 = v_fadd32x4(v80, *(uint128_u *)v106);
        v107 = (void *)a4 + 48;
        *(uint128_t *)v107 = v_fadd32x4(v82, *(uint128_u *)v107);
        v80 = v91;
        v108 = 80;
        v82 = v92;
        v6 = (struct s_14534f110_32 *)96;
    } else {
        v108 = 16;
        v6 = (struct s_14534f110_32 *)48;
    }
    v109 = (void *)a4 + v108;
    *(uint128_t *)v109 = v_fadd32x4(v80, *(uint128_u *)v109);
    v110 = (void *)a4 + (uint64_t)v6;
    *(uint128_t *)v110 = v_fadd32x4(v82, *(uint128_u *)v110);
    return (uint64_t)v6;
}

uint128_t sub_14534fa70(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(a1 + 96);
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(a1 + 272));
    v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), *(uint128_u *)(a1 + 80)));
    *(uint128_t *)a2 = v3;
    return v3;
}

void sub_14534fab0(struct s_14534fab0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_140fed010_0 *v1;
    uint128_t v2, v10, v11;
    uint64_t v3, v7;
    float v4, v5;
    uint32_t v6, v8, v9;
    uint8_t local_cc[4];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_140fed010_0 *)a1->f0x1830_64;
    if (v1 != NULL) {
        v2 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_58 = v_shuffle32x4(v_shuffle32x4(v2, a4, 0, 4, -1, -1), v2, 0, 1, 4, 4);
        local_68 = *(uint128_t *)a3;
        sub_140fed010(v1, a1->f0x1838_64, &local_68, &local_58, local_cc, local_48, a2);
    } else {
        local_b8 = *(uint128_t *)a3;
        v3 = sub_14534fc50(a1, &local_b8);
        v4 = *(float_u *)v3;
        if (v4 != -3.4028235e38f) {
            v5 = v4;
        } else {
            local_78 = *(uint128_t *)a3;
            sub_1406338e0(a1, &local_78, a4);
            v5 = *(float_u *)v3;
        }
        if (v5 != -3.4028235e38f) {
            v6 = (uint32_t)v3 - (uint32_t)(uint64_t)a1 - 16;
            v7 = (uint64_t)a1 + ((uint64_t)((v6 >> 9) & 0x7ff) << 2) + 6172;
            v8 = *(uint32_u *)v7;
            v9 = (v6 >> 4) & 0x1f;
            *(uint32_u *)v7 = v8 | shl32(1, v9);
            v10 = *(uint128_t *)v3;
            if (!(lshr32(v8, v9) & 1)) {
                local_98 = *(uint128_t *)a3;
                sub_140633880(&local_88, &local_98);
                v11 = v_fadd32x4(v10, local_88);
                local_c8 = *(uint128_t *)a3;
                sub_140633e90(&local_a8, &local_c8);
                v10 = v_shuffle32x4(v_fadd32x4(v11, local_a8), *(uint128_u *)v3, 0, 1, 2, 7);
                *(uint128_t *)v3 = v10;
            }
            *(uint128_t *)a2 = v10;
        } else {
            *(uint128_t *)a2 = 0;
        }
    }
    return;
}

void *sub_14534fc50(void *a1, void *a2)
{
    uint128_t v1, v4, v5, v6;
    int32_t v2, v7, v8;
    uint64_t v3, v11;
    void *v9, *v10;

    v1 = *(uint128_t *)(a1 + 6160);
    v2 = (uint16_t)(v1 >> 64);
    v3 = (uint16_t)(v1 >> 64);
    v4 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v5 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v5, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5));
    v7 = (int32_t)((uint32_t)((int32_t)(uint32_t)(v6 >> 32) % v2) + v3) % v2 + (int32_t)((uint32_t)((int32_t)v6 % v2) + v3) % v2 * v2;
    v8 = v7 << 1;
    v9 = a1 + ((int64_t)v7 << 4);
    v10 = v9 + 16;
    v11 = (uint64_t)a1 + ((int64_t)v8 << 2) + 4112;
    if (*(uint32_u *)v11 != (uint32_t)v6 || *(uint32_u *)(a1 + ((int64_t)(int32_t)((uint32_t)v8 | 1) << 2) + 4112) != (uint32_t)(v6 >> 32)) {
        *(uint64_u *)v11 = v6;
        *(uint32_u *)v10 = 0xff7fffff;
        *(uint32_u *)(v9 + 28) = 0xff7fffff;
    }
    return v10;
}
