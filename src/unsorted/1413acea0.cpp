#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413acea0.h"
#include "unsorted/14014a630.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/14500dbc0.h"
#include "unsorted/145088850.h"

void sub_1413acea0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (void *)a5;
    v2 = a6;
    sub_1413acee0(((struct s_1413acf60_0 *)(sub_144f70230(a1, a2, a3))), local_28, a4, v1, v2);
    return;
}

void sub_1413acee0(struct s_1413acf60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;
    uint8_t local_68[16];
    uint32_t local_4c;
    uint8_t local_48[48];

    v1 = (void *)a5;
    if (v1 == NULL) {
        *(uint128_u *)local_68 = 0;
        sub_1413acf60(a1, a2, a3, a4, *(uint64_u *)local_68, *(uint64_u *)&local_68[8]);
    } else {
        sub_1413acf60(a1, a2, a3, a4, ((uint64_t)(&local_4c)), ((uint64_t)(local_48)));
        v2 = *(uint128_t *)&local_48[16];
        v3 = *(uint128_t *)&local_48[32];
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v3, v_shuffle32x4(v2, *(uint128_u *)local_48, 4, 1, 6, 7), 4, 5, 2, 3), (uint128_t)local_4c, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 0, 0, 5, 4), 1, 0, 4, 6);
    }
    return;
}

void sub_1413acf60(struct s_1413acf60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1;
    float v2, v7, v15, v16, v18, v32, v41, v45, v49;
    uint128_t v3, v4, v5, v6, v8, v9, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35,
        v36, v37, v38, v39, v40, v42, v43, v44, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90;
    void *v10, *v11, *v12, *v20, *v31, *v89;
    uint64_t v13, v14, v17, v19;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[24];
    uint8_t local_118[24];
    uint8_t local_f0[24];

    v1 = a1->f0x24_32;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_f0))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x10_64)), a1->f0xf8_32, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_118))->ctor_10(((struct s_1400ebd90_0 *)(a1->f0x10_64)), a1->f0xf8_32);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_140))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x10_64)), a1->f0xf8_32);
    if (v1 < 1) {
        v2 = 0.0f;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0.0f;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = *(ptr_u *)&local_118[16];
        v11 = *(ptr_u *)&local_f0[16];
        v12 = *(ptr_u *)&local_140[16];
        v13 = 0;
        v14 = 0;
        v15 = 0.0f;
        v5 = 0;
        v3 = 0;
        v9 = 0;
        v8 = 0;
        v4 = 0;
        v6 = 0;
        v16 = 0.0f;
        do {
            v17 = v13 + 4;
            v18 = 1.0f / *(float_u *)(((char *)(v10)) + ((uint32_t)v13 & 0xfffffffc));
            v19 = (uint32_t)v14 & 0xfffffff0;
            v20 = ((char *)(v11)) + v19;
            v21 = *(uint128_t *)v20;
            v22 = *(uint128_t *)(((char *)(v12)) + v19);
            v23 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
            v2 = v15 + v18;
            v24 = *(uint32_u *)v20;
            v25 = v_fmul32x4(v23, v21);
            v5 = v_fmuladd32x4(v22, v23, v5);
            v3 = v_fadd32x4(v25, v3);
            v26 = v_fneg32x4(v25);
            v9 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v9);
            v27 = *(uint32_u *)(((char *)(v20)) + 8);
            v28 = v_shuffle32x4(v_fmul32x4(v25, v21), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7))), v8);
            v30 = *(uint32_u *)(((char *)(v20)) + 4);
            v4 = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v4);
            v6 = v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v6);
            v7 = v16 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v13 = v17;
            v14 = v14 + 16;
            v15 = v2;
            v16 = v7;
        } while ((uint64_t)((int64_t)v1 << 2) != v13);
    }
    v31 = (void *)a5;
    v32 = 1.0f / v2;
    local_168 = insert128(0x3f800000, as_u32(v32), 0, 32);
    v33 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
    v34 = v_fmul32x4(v33, v3);
    local_158 = v33;
    v35 = v_fmul32x4(v34, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v4);
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v6);
    v41 = f32_fma(-v2, as_f32((uint32_t)v39), v7);
    v42 = (uint128_t)as_u32(v2 * as_f32((uint32_t)v34));
    v43 = v_fadd32x4(v8, v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)))));
    v44 = v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v9);
    v45 = v41 + as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
    v46 = v_shuffle32x4(v40, insert128(v39, as_u32(v45), 0, 32), 0, 4, 2, 3);
    v47 = insert128(v44, as_u32(as_f32((uint32_t)v44) + v41), 0, 32);
    v48 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v49 = v41 + as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
    v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v38, insert128(v39, as_u32(v49), 0, 32), 0, 1, 4, 3);
    v54 = v_fmuladd32x4(v_fneg32x4(v50), v52, v_fmul32x4(v51, v48));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v57) > 0.001f)) {
        v58 = v_shuffle32x4(v47, insert128(v39, as_u32(v41 + as_f32((uint32_t)v44) + 0.001f), 0, 32), 4, 1, 2, 3);
        v59 = v_shuffle32x4(v46, insert128(v39, as_u32(v45 + 0.001f), 0, 32), 0, 4, 2, 3);
        v60 = v_shuffle32x4(v53, insert128(v39, as_u32(v49 + 0.001f), 0, 32), 0, 1, 4, 3);
        v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v62 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        v63 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
        v64 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v66 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
        v67 = v_fmuladd32x4(v_fneg32x4(v64), v63, v_fmul32x4(v61, v62));
        v68 = v_fmuladd32x4(v_fneg32x4(v61), v66, v_fmul32x4(v65, v63));
        v69 = v_fmuladd32x4(v_fneg32x4(v65), v62, v_fmul32x4(v66, v64));
        v70 = v_shuffle32x4(v_fmul32x4(v67, v60), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rcpps(v72);
        v74 = v_shuffle32x4(v69, v67, 0, 4, 1, 5);
        v75 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73);
        v76 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
        v77 = v_fmul32x4(v75, v_shuffle32x4(v74, v76, 0, 4, 1, 5));
        v78 = v_fmul32x4(v75, v_shuffle32x4(v74, v76, 2, 6, 3, 7));
        v79 = v_fmul32x4(v75, v_shuffle32x4(v_shuffle32x4(v69, v67, 2, 6, 3, 7), v_shuffle32x4(v68, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    } else {
        v80 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v81 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v82 = v_fmuladd32x4(v_fneg32x4(v81), v48, v_fmul32x4(v80, v50));
        v83 = v_fmuladd32x4(v_fneg32x4(v80), v51, v_fmul32x4(v81, v52));
        v84 = rcpps(v57);
        v85 = v_shuffle32x4(v83, 0, 0, 4, 1, 5);
        v86 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
        v87 = v_shuffle32x4(v82, v54, 0, 4, 1, 5);
        v77 = v_fmul32x4(v86, v_shuffle32x4(v87, v85, 0, 4, 1, 5));
        v78 = v_fmul32x4(v86, v_shuffle32x4(v87, v85, 2, 6, 3, 7));
        v79 = v_fmul32x4(v86, v_shuffle32x4(v_shuffle32x4(v82, v54, 2, 6, 3, 7), v_shuffle32x4(v83, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    }
    v88 = v_fmul32x4(v5, local_158);
    *(uint128_t *)a2 = v34;
    v89 = (void *)a6;
    *(uint128_t *)a3 = v88;
    v90 = (uint32_t)v43;
    *(uint128_t *)a4 = v_fmuladd32x4(v79, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
    if (v31 != NULL) {
        *(uint32_u *)v31 = local_168;
    }
    if (v89 != NULL) {
        *(uint128_t *)v89 = v77;
        *(uint128_t *)(((char *)(v89)) + 16) = v78;
        *(uint128_t *)(((char *)(v89)) + 32) = v79;
    }
    return;
}
