#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a48e0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/144e65310.h"
#include "unsorted/144ec8070.h"
#include "unsorted/1454a4610.h"

void sub_1454a48e0(struct s_1454a48e0_0 *a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    void *v1, *v2, *v18, *v61;
    uint8_t v3, v4, v16;
    bool v5;
    uint32_t v6, v21, v22;
    struct s_1454a48e0_32 *v7;
    uint64_t v8, v11, v17;
    struct s_1454a48e0_33 *v9;
    uint16_t v10, v12, v14, v15;
    struct s_1454a48e0_34 *v13;
    struct s_1454a48e0_35 *v19;
    struct s_1454a48e0_36 *v20;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    int32_t v60;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    v4 = a9;
    v5 = a8 != 0;
    v6 = v5 ? (uint32_t)258 : 320;
    v7 = *(ptr_u *)(a2 + 16);
    v8 = sub_144e65310(a2 + 32, a3);
    if (!((v8 >> 8) & 1)) {
        return;
    }
    if ((uint8_t)((uint32_t)v8 & v6) == 0) {
        return;
    }
    v9 = *(ptr_u *)(a2 + ((uint64_t)a3 << 3) + 80);
    v10 = v9->f0x8_16;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = *(ptr_u *)(v9->f0x0_64 + (v11 << 3));
        if (v13 == NULL) goto continue_b20;
        if ((v13->f0x34_8 & 1) == 0) goto continue_b20;
        v14 = v13->f0x36_16;
        if (v14 == 0) goto continue_b20;
        v15 = v13->f0x14_16;
        v16 = v13->f0x35_8;
        v17 = 0;
        v18 = (void *)(v13->f0x18_64 + ((uint32_t)(v14 > 1) << 5) + 16);
        for (;;) {
            v19 = *(ptr_u *)(v13->f0x8_64 + (v17 << 3));
            v20 = *(ptr_u *)(v7->f0x10_64 + ((uint64_t)*(uint16_u *)(v13->f0x20_64 + (v17 << 1)) << 3));
            if (v5) {
                v21 = *(uint32_u *)(v20->f0x0_64 + 3344);
                if (v21 != 0xfa9cc069 && ((v21 == 0x389206d1) & v4) == 0) goto L_b15;
            } else if ((uint8_t)sub_144ec8110(v20) != 0) goto L_b15;
            v22 = v20->f0x3c_32 & v6;
            if (v22 >= 256 && (v22 & 0x42) != 0 && (int8_t)v19->f0x30_8 >= 0) {
                v23 = *(uint128_t *)(v18 - 16);
                v24 = *(uint128_t *)v18;
                v25 = *(uint128_t *)(a4 + 48);
                v26 = *(uint128_t *)a4;
                v27 = *(uint128_t *)(a4 + 16);
                v28 = *(uint128_t *)(a4 + 32);
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v30 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v24, v23));
                v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v24, v23));
                v32 = (uint32_t)v30;
                v33 = v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v25))));
                v34 = (uint32_t)v31;
                v35 = v_fmuladd32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v36 = v_fsub32x4(v33, v35);
                v37 = v_fadd32x4(v33, v35);
                if (v3 != 0) {
                    v38 = (uint32_t)v36;
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v40 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
                    v41 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
                    v42 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
                    v43 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
                    v44 = (uint32_t)v37;
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = *(uint128_t *)(v2 + 32);
                    v47 = *(uint128_t *)(v1 + 32);
                    v48 = *(uint128_t *)(v2 + 16);
                    v49 = *(uint128_t *)(v2 + 48);
                    v50 = *(uint128_t *)v2;
                    v51 = v_fcmp_olt32x4(v46, 0);
                    v52 = v_fcmp_olt32x4(v48, 0);
                    v53 = v_fcmp_olt32x4(v50, 0);
                    v54 = *(uint128_t *)(v1 + 48);
                    v55 = v_fcmp_olt32x4(v47, 0);
                    v56 = *(uint128_t *)v1;
                    v57 = *(uint128_t *)(v1 + 16);
                    v58 = v_fcmp_olt32x4(v57, 0);
                    v59 = v_fcmp_olt32x4(v56, 0);
                    if (((v_fcmp_olt32x4(v_fmuladd32x4(v56, v_select32x4(v59, v39, v45), v_fmuladd32x4(v57, v_select32x4(v58, v42, v43), v_fmuladd32x4(v47, v_select32x4(v55, v40, v41), v54))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v50, v_select32x4(v53, v39, v45), v_fmuladd32x4(v48, v_select32x4(v52, v42, v43), v_fmuladd32x4(v46, v_select32x4(v51, v40, v41), v49))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_select32x4(v59, v45, v39), v56, v_fmuladd32x4(v_select32x4(v58, v43, v42), v57, v_fmuladd32x4(v_select32x4(v55, v41, v40), v47, v54))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v50, v_select32x4(v53, v45, v39), v_fmuladd32x4(v_select32x4(v52, v43, v42), v48, v_fmuladd32x4(v_select32x4(v51, v41, v40), v46, v49))), 0)) != 0) goto L_b15;
                }
                v60 = a1->f0x4000_32;
                a1->f0x4000_32 = v60 + 1;
                v61 = (void *)a1 + ((int64_t)v60 << 6);
                *(ptr_u *)v61 = v20;
                *(ptr_u *)(v61 + 8) = v19;
                *(uint128_t *)(v61 + 16) = v36;
                *(uint128_t *)(v61 + 32) = v37;
                *(uint8_t *)(v61 + 48) = ((v15 != 0) | v16) & 1;
            }
        L_b15:
            v17 = v17 + 1;
            if (v14 == v17) break;
            v18 = v18 + 32;
        }
        v12 = v9->f0x8_16;
    continue_b20:
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}
