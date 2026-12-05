#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144234d40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/1420b9b30.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

uint64_t sub_144234d40(struct class_1465bdf50 *a1, struct s_144234d40_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v6;
    struct s_144234d40_32 *v2;
    uint64_t v3;
    uint128_t v4, v8, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61;
    uint8_t v5, v33;
    struct s_144234d40_33 *v7;
    void *v9, *v13, *v14, *v15;
    struct class_1466468f0 *v32;
    float v53;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144234d40_32 *)sub_1450f21c0(v1);
    v3 = sub_144e23920(v1);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    if (v2 != NULL) {
        v3 = sub_144ead4e0(v2->f0x8_64, v2->f0x28_64);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    v4 = *(uint128_t *)((void *)a2 + 112);
    v5 = a1->f0x341_8;
    v3 = (v3 & 0xffffffffffffff00) | v5;
    if ((a4 & v5) != 1) {
        if (v5 == 0) goto L_b13;
    } else {
        v6 = a1->f0x30_32;
        a1->f0x341_8 = v6 == 0;
        if (v6 != 0) goto L_b13;
    }
    v7 = (struct s_144234d40_33 *)a1->f0x240_64;
    if (v7 == NULL) {
        v7 = (struct s_144234d40_33 *)sub_1420b9b30(a1->f0x48_64, a2->f0x9c_32);
        if (v7 == NULL) {
            a1->f0x341_8 = 0;
            v3 = (uint64_t)v7;
            goto L_b13;
        }
        v3 = (uint64_t)v7;
    }
    if ((v7->f0xed_8 & 0x10) == 0) {
        v8 = a1->f0x250_32;
        v9 = (void *)v7 + 112;
        v10 = *(uint128_t *)v9;
        v11 = a1->f0x254_32;
        v12 = a1->f0x258_32;
        v13 = (void *)v7 + 64;
        v14 = (void *)v7 + 80;
        v15 = (void *)v7 + 96;
        v16 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v13, v10)));
        v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v18 = v_shuffle32x4(v16, v10, 0, 1, 2, 7);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
        v20 = v_fround_rtz32x4(v_fmul32x4(v19, v18));
        v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        v22 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        *(uint128_t *)a3 = v22;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v4);
        v26 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22), v25);
        v27 = v_shuffle32x4(v_fmul32x4(v26, 0x3f80000000000000), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v26, 0x3f800000), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v_fmul32x4(v26, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v27, 0, 2, 4, 6), v_shuffle32x4(v30, v27, 1, 3, 5, 7));
        *(uint128_t *)&a1->f0x260_32 = v_fadd32x4(v_shuffle32x4(v29, v31, 0, 2, 4, 6), v_shuffle32x4(v29, v31, 1, 3, 5, 7));
        v32 = (struct class_1466468f0 *)a1->f0x48_64;
        if (v32->f0x1c_32 != 2) {
            return v3;
        }
        v3 = sub_1420b9b30(v32, a2->f0x9c_32);
        v33 = v3 != 0;
        a1->f0x341_8 = v33;
        if (v32->f0x40_8 != 1) {
            return v3;
        }
        v34 = a1->f0x2a0_32;
        v35 = *(uint128_t *)v9;
        v36 = a1->f0x2a4_32;
        v37 = a1->f0x2a8_32;
        v38 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v13, v35)));
        v39 = v_shuffle32x4(v38, v35, 0, 1, 2, 7);
        v40 = v_fround_rtz32x4(v_fmul32x4(v19, v39));
        v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        v42 = *(uint128_t *)a3;
        v43 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v40, u128(0xc2000000c2000000, 0xc2000000c2000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v35), 0, 1, 2, 7);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43);
        v46 = v_fsub32x4(v25, v45);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v42), v45);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        a1->f0x341_8 = (v53 + v53 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) & v33;
        return (v3 & 0xffffffffffffff00) | v33;
    }
    a1->f0x341_8 = 0;
L_b13:
    v54 = a1->f0x260_32;
    v55 = a1->f0x264_32;
    v56 = a1->f0x268_32;
    v57 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), 0x3f80000000000000, v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0x3f800000, v4)));
    v58 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v59 = v_shuffle32x4(v57, v4, 0, 1, 2, 7);
    v60 = v_fround_rtz32x4(v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58)));
    v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    return v3;
}
