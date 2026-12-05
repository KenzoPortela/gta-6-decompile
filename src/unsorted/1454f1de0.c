#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f1de0.h"

int8_t sub_1454f1de0(void *a1, void *a2, void *a3, struct s_1454f1de0_3 *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v92, v94, v98,
        v102;
    uint32_t v13;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v47, v89, v90, v91, v93, v95, v96, v97, v99,
        v100, v101;
    uint8_t v86;

    v1 = a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 32);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)(a1 + 96);
    v7 = *(uint128_t *)(a1 + 112);
    v8 = *(uint128_t *)(a1 + 64);
    v9 = *(uint128_t *)(a1 + 48);
    v10 = *(uint128_t *)(a1 + 80);
    v11 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = *(uint128_t *)a3;
    v13 = v1 > 1 ? v1 : 1;
    v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v15 = __undef128();
    v16 = __undef128();
    v17 = __undef128();
    for (;;) {
        a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        v18 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v19 = v18 * as_f32((uint32_t)v12);
        v20 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
        v21 = v20 * as_f32((uint32_t)v12);
        v22 = v18 * v20;
        v23 = v18 - v19;
        v24 = as_f32((uint32_t)v12) - v19;
        v25 = v20 - v21;
        v26 = v20 * v19;
        v27 = 1.0f - (as_f32((uint32_t)v12) + v23);
        v28 = (uint128_t)as_u32(v22 - v26);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (uint128_t)as_u32(v22 - (v25 + v26) + v27);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (uint128_t)as_u32(v25 - v22 + v26);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint128_t)as_u32(v23 - v22 + v26);
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = (uint128_t)as_u32(v24 - v21 + v26);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (uint128_t)as_u32(v19 - v26);
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
        v41 = (uint128_t)as_u32(v21 - v26);
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v40), v7, v_fneg32x4(v_fmuladd32x4(v6, v39, v_fmuladd32x4(v10, v42, v_fmuladd32x4(v8, v37, v_fmuladd32x4(v31, v5, v_fmuladd32x4(v29, v9, v_fmuladd32x4(v33, v3, v_fmul32x4(v4, v35))))))))), v2);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if ((v_fcmp_ole32x4(v14, v46) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
        v15 = v_shuffle32x4(v_shuffle32x4(v39, v_shuffle32x4(v37, v42, 0, 4, 1, 5), 4, 5, 2, 3), v40, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_shuffle32x4(v35, v_shuffle32x4(v31, v33, 0, 4, 1, 5), 4, 5, 2, 3), v29, 0, 1, 2, 7);
        if ((v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = v12;
            break;
        }
        v47 = v20 - v22;
        v48 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
        v49 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
        v50 = (uint128_t)as_u32(v18 - v22);
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = (uint128_t)as_u32(1.0f - (v18 + v47));
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = v_fneg32x4(v5);
        v55 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
        v56 = (uint128_t)as_u32(as_f32((uint32_t)v12) - v21);
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_fadd32x4(v_fmuladd32x4(v7, v48, v_fmuladd32x4(v6, v51, v_fmuladd32x4(v10, v49, v_fmuladd32x4(v54, v53, v_fmul32x4(v8, v53))))), v_fmuladd32x4(v49, v11, v_fneg32x4(v_fmuladd32x4(v4, v51, v_fmul32x4(v9, v48)))));
        v59 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
        v60 = (uint128_t)as_u32(1.0f - (as_f32((uint32_t)v12) + v25));
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        v63 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
        v64 = v_fadd32x4(v_fmuladd32x4(v7, v55, v_fmuladd32x4(v6, v57, v_fmuladd32x4(v9, v59, v_fmuladd32x4(v54, v61, v_fmul32x4(v4, v61))))), v_fmuladd32x4(v59, v11, v_fneg32x4(v_fmuladd32x4(v8, v57, v_fmul32x4(v10, v55)))));
        v65 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
        v66 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
        v67 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v68 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
        v69 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v71 = v_fmuladd32x4(v_fneg32x4(v70), v69, v_fmul32x4(v67, v68));
        v72 = v_fadd32x4(v_fmuladd32x4(v7, v62, v_fmuladd32x4(v10, v66, v_fmuladd32x4(v9, v65, v_fmuladd32x4(v54, v63, v_fmul32x4(v3, v63))))), v_fmuladd32x4(v65, v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_fneg32x4(v_fmuladd32x4(v8, v66, v_fmul32x4(v6, v62)))));
        v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
        v75 = v_fmuladd32x4(v_fneg32x4(v67), v74, v_fmul32x4(v73, v69));
        v76 = v_fmuladd32x4(v_fneg32x4(v73), v68, v_fmul32x4(v70, v74));
        v77 = v_shuffle32x4(v_fmul32x4(v71, v72), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rcpps(v79);
        v81 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
        v82 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80);
        v83 = v_shuffle32x4(v76, v71, 0, 4, 1, 5);
        v84 = (uint32_t)v43;
        v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmul32x4(v82, v_shuffle32x4(v_shuffle32x4(v76, v71, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v82, v_shuffle32x4(v83, v81, 2, 6, 3, 7)), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v82, v_fmul32x4(v_shuffle32x4(v83, v81, 0, 4, 1, 5), v_shuffle32x4(v84, v84, 0, 0, 0, 0)), v12))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v13 == 1) {
            a1 = NULL;
            break;
        }
        v13 = v13 - 1;
        v14 = v46;
        v85 = v17;
        v17 = v12;
        v12 = v85;
    }
    v86 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v86 & 7) == 0) {
        *(uint128_t *)a3 = v17;
        if ((uint8_t)(uint64_t)a1 == 0) {
            v87 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
            v88 = v_shuffle32x4(v87, v87, 1, 1, 3, 3);
            v89 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            v90 = as_f32((uint32_t)v87) * as_f32((uint32_t)v88);
            v91 = as_f32((uint32_t)v88) * as_f32((uint32_t)v17);
            v92 = v_shuffle32x4(v17, v87, 2, 2, 6, 6);
            v93 = as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2));
            v94 = v_shuffle32x4(v_shuffle32x4(insert128(v87, as_u32(v90), 0, 32), insert128(v87, as_u32(as_f32((uint32_t)v87) * v89), 0, 32), 0, 4, 2, 3), insert128(v88, as_u32(v91), 0, 32), 0, 1, 2, 4);
            v95 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
            v96 = as_f32((uint32_t)v17) * v89;
            v97 = v90 * v93;
            v98 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 1, 5, 7), v_shuffle32x4(v92, v92, 0, 2, 5, 7));
            v99 = v91 * v95;
            v100 = v96 * v93;
            v101 = v96 * v95;
        } else {
            v102 = v_shuffle32x4(v16, v15, 4, 1, 2, 3);
            v97 = as_f32((uint32_t)v16);
            v98 = v_shuffle32x4(v102, v102, 1, 2, 7, 4);
            v99 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
            v100 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2));
            v101 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7));
        }
        a4->f0x0_f32 = v97;
        *(uint128_u *)((void *)a4 + 4) = v98;
        a4->f0x14_f32 = v99;
        a4->f0x18_f32 = v100;
        a4->f0x1c_f32 = v101;
    }
    return v86;
}
