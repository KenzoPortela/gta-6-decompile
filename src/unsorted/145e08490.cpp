#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e08490.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402d96d0.h"
#include "unsorted/1402d9f70.h"
#include "unsorted/1408064a0.h"
#include "unsorted/1442ed6f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fde390.h"

uint64_t class_1465d5920::vf3(struct s_1408064a0_1 *a2, struct s_1402dca20_2 *a3)
{
    struct s_145e08490_32 *v1;
    struct s_145e08490_33 *v2;
    void *v3, *v50, *v51, *v59, *v61;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v45, v48, v53, v56, v57, v58, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75;
    float v42, v43, v44, v46;
    uint32_t v47, v54;
    uint64_t v49, v52, v55, v60;
    uint128_t local_108;
    uint8_t local_f8[48];

    ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf3(a2, a3);
    v1 = (struct s_145e08490_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_145e08490_33 *)this->f0x40_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 1)(v3, ((char *)((void *)a3)) + 528, a2, 0);
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a3)) + 528)), local_f8, 0);
    v6 = *(uint128_t *)local_f8;
    v7 = *(uint32_u *)&local_f8[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_f8[16];
    v10 = *(uint128_t *)&local_f8[32];
    v11 = v_fadd32x4(v6, v6);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v17 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v16, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v20 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v18, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v21 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v17, v16, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v26 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v22, v22, 1, 3), v_fneg32x4(v9)));
    v27 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    local_108 = v28;
    v30 = v_fmuladd32x4(v_fneg32x4(v28), v29, v_fmul32x4(v23, v27));
    v31 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v25, v29));
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fmul32x4(v28, v24));
    v33 = v_shuffle32x4(v_fmul32x4(v30, v21), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rcpps(v35);
    v37 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v32, v30, 0, 4, 1, 5);
    v39 = (uint32_t)v26;
    v40 = v_fcmp_une32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v_shuffle32x4(v_shuffle32x4(v32, v30, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v40, v_shuffle32x4(v38, v37, 2, 6, 3, 7)), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v40, v_fmul32x4(v_shuffle32x4(v38, v37, 0, 4, 1, 5), v_shuffle32x4(v39, v39, 0, 0, 0, 0)))));
    v42 = as_f32((uint32_t)sub_144f7b090(v41, v_shuffle32x4(v41, v41, 1, 1, 3, 3)));
    v43 = 3.1415927f + v42;
    v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v45 = fmodf(v44 + v43, 6.2831855f);
    v46 = as_f32((uint32_t)v45) - v44;
    v47 = a3->f0x174_32;
    v48 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
    if (v47 != a3->f0x170_32) {
        v49 = v47;
    } else {
        sub_1402dcf90(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 368)), (v47 > 1 ? v47 >> 1 : 1) + v47);
        v49 = a3->f0x174_32;
    }
    v50 = (void *)a3->f0x178_64;
    a3->f0x174_32 = v49 + 1;
    v51 = ((char *)(v50)) + (uint64_t)(uint32_t)v49 * 12;
    *(uint32_u *)v51 = 0x772452c5;
    *(uint32_u *)(((char *)(v51)) + 4) = (uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42 + 6.2831855f), insert128(0x40490fdb, as_u32(v43), 0, 32), v48), v48) ^ 0x80000000;
    *(uint8_t *)(((char *)(v51)) + 8) = 1;
    v52 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v52 == 0) {
        v53 = 0;
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v52))))), local_f8, 1);
        v53 = *(uint128_t *)local_f8;
    }
    v54 = a3->f0x174_32;
    if (v54 != a3->f0x170_32) {
        v55 = v54;
    } else {
        sub_1402dcf90(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 368)), (v54 > 1 ? v54 >> 1 : 1) + v54);
        v55 = a3->f0x174_32;
    }
    v56 = v_fmul32x4(v19, v19);
    v57 = v_fmul32x4(v53, v53);
    v58 = v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), local_108);
    v59 = (void *)a3->f0x178_64;
    v60 = (uint32_t)v55;
    a3->f0x174_32 = v55 + 1;
    v61 = ((char *)(v59)) + v60 * 12;
    *(uint32_u *)v61 = 0x6f50198b;
    v62 = v_fmul32x4(v53, v19);
    v63 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))));
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = rsqrtps(v64);
    v66 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7)), v23, v58));
    v67 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
    v71 = rsqrtps(v70);
    v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
    v73 = v_fmul32x4(v68, v68);
    v74 = v_fmuladd32x4(v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v73, v73), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v75 = v_select32x4(v68, v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v72, v74));
    *(uint32_u *)(((char *)(v61)) + 4) = v_select32x4(v_shuffle64x2(v66, v66, 1, 3), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint8_t *)(((char *)(v61)) + 8) = 1;
    return v60 * 3;
}
