#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145441460.h"
#include "unsorted/1452a5b60.h"

uint64_t sub_145441460(float a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v5;
    uint32_t v2, v6;
    void *v3, *v4;
    uint8_t local_50[4];
    uint32_t local_4c;

    v1 = as_f32(a9);
    v2 = a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    sub_145441630(a2, a3, a4, v3, &local_4c, local_50, v2, a8, v1 * a1, a1 * as_f32(a10));
    v5 = as_f32(local_4c) / a1;
    *(float_u *)v4 = v5;
    v6 = v_fcmp_ole32x4((uint128_t)v2, (uint128_t)*(uint32_u *)v3) | v_fcmp_ole32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v5));
    return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_145441540(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v11;
    uint16_t v3;
    uint128_t v4, v5, v8, v13, v14;
    uint64_t v7, v9, v10, v12;

    v1 = (void *)a5;
    v2 = a2 + (uint64_t)a4 * 22;
    v3 = *(uint16_u *)(v2 + 4);
    if (v1 != NULL) {
        if (v3 == 0) {
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v6 = v1 + ((uint32_t)*(uint16_u *)(v2 + 6) << 4);
            v7 = 0;
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v8 = *(uint128_t *)(v6 + v7);
                v7 = v7 + 16;
                v4 = v_fmin_x86_32x4(v8, v4);
                v5 = v_fmax_x86_32x4(v8, v5);
            } while ((uint32_t)v3 << 4 != v7);
        }
    } else if (v3 == 0) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v9 = (uint64_t)a3 + (uint64_t)*(uint16_u *)(v2 + 6) * 12 + 4;
        v10 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v11 = (void *)(v9 + v10);
            v12 = *(uint64_u *)v11;
            v13 = *(uint32_u *)(v11 - 4);
            v10 = v10 + 12;
            v14 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
            v4 = v_fmin_x86_32x4(v14, v4);
            v5 = v_fmax_x86_32x4(v14, v5);
        } while ((uint64_t)((uint32_t)v3 << 2) * 3 != v10);
    }
    *(uint128_t *)a1 = v4;
    *(uint128_t *)(a1 + 16) = v5;
    return;
}

float sub_145441630(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t v1, v13, v66, v84;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v50,
        v51, v52, v53, v54, v55, v60, v61, v62, v63, v70, v71, v72, v73, v74, v75, v76, v88, v89, v90,
        v91, v92, v93, v94;
    float v11, v12, v14, v28, v46, v47, v56, v59, v64, v67, v68, v77, v78, v79, v80, v81, v82, v85, v86,
        v95, v96;
    void *v15, *v29, *v30, *v69, *v87;
    uint32_t v57, v58, v65, v83;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = (uint32_t)a1;
    v2 = a1 < 1;
    if (v2) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
        v12 = 0.0f;
    } else {
        v13 = 0;
        v7 = 0;
        v10 = 0;
        v5 = 0;
        v6 = 0;
        v8 = 0;
        v9 = 0;
        v3 = 0;
        v4 = 0;
        v14 = 0.0f;
        v11 = 0.0f;
        do {
            v15 = a2 + v13;
            v16 = *(uint128_t *)v15;
            v17 = *(uint128_t *)(a3 + v13);
            v18 = *(uint32_u *)(v15 + 8);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = *(uint32_u *)v15;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = *(uint32_u *)(v15 + 4);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v13 = v13 + 16;
            v7 = v_fmuladd32x4(v19, v17, v7);
            v10 = v_fmuladd32x4(v16, v19, v10);
            v24 = v_fsub32x4(v16, v17);
            v5 = v_fmuladd32x4(v21, v17, v5);
            v6 = v_fmuladd32x4(v23, v17, v6);
            v8 = v_fmuladd32x4(v16, v21, v8);
            v9 = v_fmuladd32x4(v16, v23, v9);
            v3 = v_fadd32x4(v3, v16);
            v4 = v_fadd32x4(v17, v4);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v27) + v14;
            v11 = f32_max_x86(as_f32((uint32_t)v27), v11);
        } while (v1 << 4 != v13);
        v12 = v14;
    }
    v28 = (float)a1;
    v29 = (void *)a6;
    v30 = (void *)a5;
    *(uint128_t *)local_168 = (uint128_t)as_u32(v28);
    v31 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
    v32 = (uint128_t)as_u32(1.0f / v28);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_fmul32x4(v3, v33);
    v35 = v_fmul32x4(v4, v33);
    local_158 = v35;
    v36 = v_fmul32x4(v35, v31);
    v37 = (uint32_t)v34;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v40 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
    v41 = v_fneg32x4(v36);
    v42 = v_fmuladd32x4(v41, v38, v5);
    v43 = v_fmuladd32x4(v41, v39, v6);
    v44 = v_fneg32x4(v40);
    v45 = v_fmuladd32x4(v44, v36, v7);
    v46 = as_f32(a7);
    *(uint128_t *)local_148 = v42;
    *(uint128_t *)&local_148[16] = v43;
    *(uint128_t *)&local_148[32] = v45;
    if (!(v46 > 0.0f)) {
        *(uint32_u *)a4 = 0;
    } else {
        v47 = as_f32(a8);
        if (!(v47 > 0.0f)) {
            *(uint32_u *)a4 = 0;
        } else {
            v48 = v_fmul32x4(v34, v31);
            v49 = v_fneg32x4(v48);
            v50 = v_fmuladd32x4(v49, v38, v8);
            v51 = v_fmuladd32x4(v49, v39, v9);
            v52 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_shuffle32x4(v43, v43, 2, 0, 5, 7))), v45), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_shuffle32x4(v50, v50, 1, 2, 4, 7))), v_fmuladd32x4(v44, v48, v10)), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) + -1.0f) & 0x7fffffff);
            *(float_u *)a4 = v56;
            if (v56 > v47) {
                v57 = a10;
                *(uint32_u *)v30 = v57;
                v58 = v57;
                *(uint32_u *)v29 = v58;
                return as_f32(v58);
            }
        }
    }
    v59 = as_f32(a9);
    if (v59 * v59 >= v11) {
        *(float_u *)v30 = f32_sqrt(v11);
        v58 = as_u32(f32_sqrt(v12) / *(float_u *)local_168);
        *(uint32_u *)v29 = v58;
        return as_f32(v58);
    }
    sub_1452a7a60(local_148, local_118);
    v60 = *(uint128_t *)local_118;
    v61 = *(uint128_t *)&local_118[16];
    v62 = *(uint128_t *)&local_118[32];
    v63 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v62), v40, v_fneg32x4(v_fmuladd32x4(v61, v39, v_fmul32x4(v38, v60)))), local_158);
    if (a1 >= 33) {
        if (3.4028235e38f > as_f32(a10)) {
            v64 = as_f32(a10);
            v65 = *(uint128_t *)local_168;
            v66 = 0;
            v67 = 0.0f;
            v68 = 0.0f;
            for (;;) {
                v69 = a2 + v66;
                v70 = *(uint32_u *)v69;
                v71 = *(uint32_u *)(v69 + 4);
                v72 = *(uint32_u *)(v69 + 8);
                v73 = v_fsub32x4(v_fmuladd32x4(v62, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v63))), *(uint128_u *)(a3 + v66));
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v67 = as_f32((uint32_t)v76) + v67;
                v77 = v67;
                v68 = f32_max_x86(as_f32((uint32_t)v76), v68);
                if (as_f32((uint32_t)v76) > v64 * v64) {
                    v78 = as_f32(v65);
                    *(float_u *)v30 = f32_sqrt(f32_min_x86(v68, v11));
                    v58 = as_u32(f32_sqrt(f32_min_x86(v77, v12)) / v78);
                    *(uint32_u *)v29 = v58;
                    return as_f32(v58);
                }
                if ((v1 << 4) - 16 != v66) {
                    v66 = v66 + 16;
                } else {
                    break;
                }
            }
            v79 = as_f32(v65);
            *(float_u *)v30 = f32_sqrt(f32_min_x86(v68, v11));
            v58 = as_u32(f32_sqrt(f32_min_x86(v77, v12)) / v79);
            *(uint32_u *)v29 = v58;
            return as_f32(v58);
        }
    }
    if (v2) {
        v80 = 0.0f;
        v81 = 0.0f;
        v82 = as_f32((uint32_t)*(uint128_t *)local_168);
        *(float_u *)v30 = f32_sqrt(f32_min_x86(v80, v11));
        v58 = as_u32(f32_sqrt(f32_min_x86(v81, v12)) / v82);
        *(uint32_u *)v29 = v58;
        return as_f32(v58);
    }
    v83 = *(uint128_t *)local_168;
    v84 = 0;
    v85 = 0.0f;
    v86 = 0.0f;
    do {
        v87 = a2 + v84;
        v88 = *(uint32_u *)v87;
        v89 = *(uint32_u *)(v87 + 4);
        v90 = *(uint32_u *)(v87 + 8);
        v91 = v_fsub32x4(v_fmuladd32x4(v62, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v63))), *(uint128_u *)(a3 + v84));
        v84 = v84 + 16;
        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v85 = as_f32((uint32_t)v94) + v85;
        v86 = f32_max_x86(as_f32((uint32_t)v94), v86);
    } while (v1 << 4 != v84);
    v95 = v85;
    v96 = as_f32(v83);
    *(float_u *)v30 = f32_sqrt(f32_min_x86(v86, v11));
    v58 = as_u32(f32_sqrt(f32_min_x86(v95, v12)) / v96);
    *(uint32_u *)v29 = v58;
    return as_f32(v58);
}
