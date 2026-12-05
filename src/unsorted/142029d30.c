#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142029d30.h"
#include "unsorted/140064010.h"
#include "unsorted/14123ece0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bbd0.h"

uint64_t sub_142029d30(struct s_142029d30_0 *a1, struct s_142029d30_1 *a2, void *a3)
{
    uint32_t v1, v51;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v48, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    void *v47;
    bool v49;
    uint8_t v52;

    v1 = a1->f0xfc0_32;
    v2 = sub_14501bbd0(v1, a1->f0x1010_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_144de7c70(v1);
    if (v2 != (uint64_t)a2) {
        return v2;
    }
    if ((uint8_t)sub_14123ece0((void *)a1 + 4848) != 0) {
        v3 = a1->f0x12f0_32;
        v4 = *(uint128_t *)(a3 + 48);
        v5 = a1->f0x12f4_32;
        v6 = a1->f0x12f8_32;
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3, v4)));
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&a1->f0x12f0_32 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    }
    v2 = sub_14123ece0((void *)a1 + 4896);
    if ((uint8_t)v2 != 0) {
        v14 = a1->f0x1320_32;
        v15 = *(uint128_t *)(a3 + 48);
        v16 = a1->f0x1324_32;
        v17 = a1->f0x1328_32;
        v18 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a3, v15)));
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_shuffle32x4(v18, v15, 0, 1, 2, 7);
        v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v20));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&a1->f0x1320_32 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    }
    if (a1->f0x1481_8 == 1) {
        if ((uint8_t)sub_14123ece0((void *)a1 + 4864) != 0) {
            v25 = a1->f0x1300_32;
            v26 = *(uint128_t *)(a3 + 48);
            v27 = a1->f0x1304_32;
            v28 = a1->f0x1308_32;
            v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)a3, v26)));
            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v31 = v_shuffle32x4(v29, v26, 0, 1, 2, 7);
            v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v31));
            v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            v34 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&a1->f0x1300_32 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        }
        v2 = sub_14123ece0((void *)a1 + 4912);
        if ((uint8_t)v2 != 0) {
            v36 = a1->f0x1330_32;
            v37 = *(uint128_t *)(a3 + 48);
            v38 = a1->f0x1334_32;
            v39 = a1->f0x1338_32;
            v40 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)a3, v37)));
            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v42 = v_shuffle32x4(v40, v37, 0, 1, 2, 7);
            v43 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v42));
            v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            v45 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v37), 0, 1, 2, 7);
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&a1->f0x1330_32 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
        }
    }
    if ((int8_t)a1->f0x16b0_8 <= -1) {
        v2 = sub_144fa0d70(a2->f0x9c_32);
        if (v2 != 0) {
            v47 = (void *)(v2 + 96);
            v48 = *(uint128_t *)v47;
            v49 = v48 == 0;
            *(uint128_t *)v47 = v49 ? 0 : v48;
            v50 = v_shuffle64x2((uint128_t)(v49 ? 0 : (uint64_t)v48), (uint128_t)(v49 ? 0 : (uint64_t)(v48 >> 64)), 0, 2);
            v51 = movemask32x4(v_fcmp_oeq32x4(v50, 0));
            v52 = ~(uint8_t)v51;
            v2 = ((uint64_t)v51 & 0xffffffffffffff00) | v52;
            if ((v52 & 7) != 0) {
                v53 = *(uint128_t *)(a3 + 48);
                v54 = (uint32_t)v50;
                v55 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)a3, v53)));
                v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v57 = v_shuffle32x4(v55, v53, 0, 1, 2, 7);
                v58 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56), v57));
                v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
                v60 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v53), 0, 1, 2, 7);
                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v47 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60);
            }
        }
    }
    return v2;
}
