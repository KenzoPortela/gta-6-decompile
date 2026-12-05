#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442edf40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013fb30.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1402d96d0.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/1408064a0.h"
#include "unsorted/141d24590.h"
#include "unsorted/1442edec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f7b090.h"

uint64_t class_1465d5890::vf3(struct s_1408064a0_1 *a2, struct s_1442edf40_2 *a3)
{
    struct s_1442edf40_32 *v1;
    void *v2, *v4, *v14, *v16, *v49, *v53, *v57, *v62;
    struct s_1442edf40_33 *v3;
    struct s_1442edf40_34 *v5;
    struct s_1442edf40_35 *v6;
    struct s_1442edf40_36 *v7;
    uint32_t v8, v9, v10, v12, v13, v46, v50, v51, v54, v55, v58, v59;
    struct s_1442edf40_37 *v11;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v47;
    float v43, v45;
    uint64_t v48, v52, v56, v60, v61;
    uint32_t local_6c;

    ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf3(a2, a3);
    v1 = (struct s_1442edf40_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_141d24590(v2);
    }
    v3 = (struct s_1442edf40_33 *)this->f0x40_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x40_64;
        VCALL(v4, 1)(v4, ((char *)((void *)a3)) + 528, a2, 0);
    }
    v5 = (struct s_1442edf40_34 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2->f0x20_64)));
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1442edf40_35 *)v5->f0x38_64;
    v7 = (struct s_1442edf40_36 *)v5->f0x40_64;
    if (v7 != NULL) {
        v7->f0x8_32 = v7->f0x8_32 + 1;
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            v5 = (struct s_1442edf40_34 *)VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                v5 = (struct s_1442edf40_34 *)VCALL(v7, 2)(v7);
            }
        }
    }
    if (v6 == NULL) {
        return (uint64_t)v5;
    }
    v10 = v6->f0x328_32;
    v5 = (struct s_1442edf40_34 *)((uint64_t)v10 & 0x1ffff);
    if ((uint64_t)v5 == 0x1ffff) {
        return (uint64_t)v5;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return (uint64_t)v5;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v12 >> 17) & 0x3ff) != v10 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) {
        return (uint64_t)v5;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return (uint64_t)v5;
    }
    v15 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v16 = ((char *)(v14)) + (uint32_t)(uint64_t)v5 * v11->f0x8_32;
    v17 = *(uint128_t *)(((char *)(v16)) + 64);
    v18 = *(uint128_t *)(((char *)(v16)) + 80);
    v19 = *(uint128_t *)(((char *)(v16)) + 96);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = *(uint128_t *)(((char *)(v16)) + 112);
    v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v27 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v15), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v24, v24, 1, 3), v_fneg32x4(v21)));
    v28 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v26), v29, v_fmul32x4(v25, v28));
    v31 = v_fmuladd32x4(v_fneg32x4(v23), v25, v_fmul32x4(v22, v26));
    v32 = v_fmuladd32x4(v_fneg32x4(v28), v22, v_fmul32x4(v23, v29));
    v33 = v_shuffle32x4(v_fmul32x4(v30, v19), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rcpps(v35);
    v37 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v31, v30, 0, 4, 1, 5);
    v39 = (uint32_t)v27;
    v40 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36) & v_fcmp_une32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v_shuffle32x4(v_shuffle32x4(v31, v30, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v40, v_shuffle32x4(v38, v37, 2, 6, 3, 7)), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v40, v_fmul32x4(v_shuffle32x4(v38, v37, 0, 4, 1, 5), v_shuffle32x4(v39, v39, 0, 0, 0, 0)))));
    v42 = sub_144f7b090(v41, v_shuffle32x4(v41, v41, 1, 1, 3, 3));
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v44 = fmodf(v43 + as_f32((uint32_t)v42), 6.2831855f);
    v45 = as_f32((uint32_t)v44) - v43;
    v46 = a3->f0x174_32;
    v47 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32));
    if (v46 != a3->f0x170_32) {
        v48 = v46;
        v49 = (void *)a3->f0x178_64;
    } else {
        v50 = (v46 > 1 ? v46 >> 1 : 1) + v46;
        v49 = (void *)sub_144d9c140(4, ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3));
        v51 = a3->f0x174_32;
        if (v51 != 0) {
            memcpy(v49, ((void *)(a3->f0x178_64)), ((uint64_t)v51 << 2) + ((uint64_t)v51 << 3));
        }
        v52 = a3->f0x178_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        a3->f0x178_64 = (uint64_t)v49;
        a3->f0x170_32 = v50;
        v48 = a3->f0x174_32;
    }
    a3->f0x174_32 = v48 + 1;
    v53 = ((char *)(v49)) + (uint64_t)(uint32_t)v48 * 12;
    *(uint32_u *)v53 = 0x772452c5;
    *(uint32_u *)(((char *)(v53)) + 4) = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v42)), v42, v47), v47);
    *(uint8_t *)(((char *)(v53)) + 8) = 0;
    v5 = (struct s_1442edf40_34 *)sub_144e6ea40(v1->f0x9c_32);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v5))), &local_6c, 0x82e2f178);
    v54 = local_6c;
    v55 = a3->f0x1a4_32;
    if (v55 != a3->f0x1a0_32) {
        v56 = v55;
        v57 = (void *)a3->f0x1a8_64;
    } else {
        v58 = (v55 > 1 ? v55 >> 1 : 1) + v55;
        v57 = (void *)sub_144d9c140(4, ((uint64_t)v58 << 2) + ((uint64_t)v58 << 3));
        v59 = a3->f0x1a4_32;
        if (v59 != 0) {
            memcpy(v57, ((void *)(a3->f0x1a8_64)), ((uint64_t)v59 << 2) + ((uint64_t)v59 << 3));
        }
        v60 = a3->f0x1a8_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        a3->f0x1a8_64 = (uint64_t)v57;
        a3->f0x1a0_32 = v58;
        v56 = a3->f0x1a4_32;
    }
    v61 = (uint32_t)v56;
    a3->f0x1a4_32 = v56 + 1;
    v62 = ((char *)(v57)) + v61 * 12;
    *(uint32_u *)v62 = 0x82e2f178;
    *(uint32_u *)(((char *)(v62)) + 4) = v54;
    *(uint8_t *)(((char *)(v62)) + 8) = 0;
    return v61 * 3;
}
