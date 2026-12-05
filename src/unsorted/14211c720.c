#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211c720.h"
#include "unsorted/144fb2f30.h"
#include "unsorted/145647140.h"

void sub_14211c720(struct s_14211c720_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v4;
    uint16_t v2;
    uint32_t v3, v8, v9, v22, v31, v32, v38, v40, v42, v44, v45, v47, v48, v55, v57, v59, v61, v62;
    uint64_t v5, v7, v10, v17, v19, v21, v39, v56;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v23, v24, v25, v26, v27, v28, v29, v33, v34, v35, v36,
        v37, v49, v50, v51, v52, v53, v54;
    float v18, v20, v30;
    uint8_t v41, v43, v46, v58, v60, v63;
    uint8_t local_1148[56];
    uint8_t local_10e8[96];
    uint128_t local_1088;

    __chkstk();
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x30_16;
    sub_144fb3490(v1, v2, &local_1088);
    v3 = ((uint32_t)a1->f0x32_16 & 0x7fff) * 3;
    v4 = v1 + (uint64_t)((uint32_t)(v2 / 12) << 2) * 3;
    if (v3 == 2) {
        *(uint32_u *)&local_1148[52] = v3;
        v5 = 0;
        v6 = *(uint128_t *)a2;
    } else {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (uint64_t)v4 + 1 + v7;
            if (*(uint8_t *)(v10 - 1) == 0 && *(uint8_t *)v10 == 1) {
                *(uint128_t *)(local_10e8 + ((uint64_t)v8 << 4)) = *(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + (uint32_t)(v7 + 2)) << 4) + 192);
                *(uint32_u *)(local_1148 + ((uint64_t)v9 << 2) + 52) = v7;
                v8 = v8 + 1;
                v9 = v9 + 1;
            }
            v7 = v7 + 1;
        } while (v3 - 2 != v7);
        *(uint32_u *)(local_1148 + ((uint64_t)v9 << 2) + 52) = v3;
        v6 = *(uint128_t *)a2;
        if (v8 == 0) {
            v5 = 0;
        } else {
            v11 = v_fsub32x4(local_1088, v6);
            v12 = v_fmul32x4(v11, v11);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = rsqrtps(v14);
            v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v17 = (uint64_t)local_10e8;
            v18 = -1.0f;
            v19 = 0;
            v20 = 1.0f;
            v21 = 0;
            v22 = 0;
            do {
                v23 = v_fsub32x4(*(uint128_t *)v17, v6);
                v24 = v_fmul32x4(v23, v23);
                v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = rsqrtps(v26);
                v28 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 6, 4), v_shuffle32x4(v16, v16, 0, 0, 5, 5));
                v30 = as_f32((uint32_t)v29) - as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7));
                if (!(v30 > 0.0f)) {
                    if (v20 > v30) {
                        v20 = v30;
                        v21 = (uint32_t)v19;
                    }
                } else if (v30 > v18) {
                    v18 = v30;
                    v22 = v19;
                }
                v19 = v19 + 1;
                v17 = v17 + 16;
            } while (v8 != v19);
            v5 = (v21 << 32) | v22;
        }
    }
    v31 = *(uint32_u *)(local_1148 + ((uint64_t)(uint32_t)v5 << 2) + 52);
    v32 = *(uint32_u *)(local_1148 + ((uint64_t)(uint32_t)(v5 + 1) << 2) + 52);
    if (v31 < v32) {
        v33 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + (v31 + 2)) << 4) + 192), v6);
        v34 = v_shuffle32x4(v33, v33, 0, 1, -1, 4);
        v35 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + v31) << 4) + 192), v6);
        v36 = v_shuffle32x4(v35, v35, 0, 1, -1, 4);
        v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7)), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v38 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2));
        v39 = v31;
        do {
            v40 = *(uint32_u *)a4;
            v41 = *(uint8_t *)(v4 + (uint32_t)v39);
            *(uint32_u *)a4 = v40 + 1;
            *(uint8_t *)(a3 + v40) = v41;
            v42 = *(uint32_u *)a4;
            v43 = *(uint8_t *)(v4 + (uint32_t)(2 - v38 + v39));
            *(uint32_u *)a4 = v42 + 1;
            *(uint8_t *)(a3 + v42) = v43;
            v44 = (uint32_t)v39 + 3;
            v45 = *(uint32_u *)a4;
            v46 = *(uint8_t *)(v4 + (uint32_t)(v38 + 1 + v39));
            *(uint32_u *)a4 = v45 + 1;
            *(uint8_t *)(a3 + v45) = v46;
            v39 = v44;
        } while (v44 < v32);
    }
    v47 = *(uint32_u *)(local_1148 + (v5 >> 32 << 2) + 52);
    v48 = *(uint32_u *)(local_1148 + ((uint64_t)((uint32_t)(v5 >> 32) + 1) << 2) + 52);
    if (v47 < v48) {
        v49 = *(uint128_t *)a2;
        v50 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + (v47 + 2)) << 4) + 192), v49);
        v51 = v_shuffle32x4(v50, v50, 0, 1, -1, 4);
        v52 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + v47) << 4) + 192), v49);
        v53 = v_shuffle32x4(v52, v52, 0, 1, -1, 4);
        v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7)), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
        v55 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
        v56 = v47;
        do {
            v57 = *(uint32_u *)a4;
            v58 = *(uint8_t *)(v4 + (uint32_t)v56);
            *(uint32_u *)a4 = v57 + 1;
            *(uint8_t *)(a3 + v57) = v58;
            v59 = *(uint32_u *)a4;
            v60 = *(uint8_t *)(v4 + (uint32_t)(2 - v55 + v56));
            *(uint32_u *)a4 = v59 + 1;
            *(uint8_t *)(a3 + v59) = v60;
            v61 = (uint32_t)v56 + 3;
            v62 = *(uint32_u *)a4;
            v63 = *(uint8_t *)(v4 + (uint32_t)(v55 + 1 + v56));
            *(uint32_u *)a4 = v62 + 1;
            *(uint8_t *)(a3 + v62) = v63;
            v56 = v61;
        } while (v61 < v48);
    }
    return;
}
