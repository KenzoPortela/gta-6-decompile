#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411e650.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140676520.h"
#include "unsorted/1408a64f0.h"

float sub_14411e650(struct s_14411e650_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v9, v14, v24, v36, v44;
    struct s_14411e650_33 *v4;
    struct s_14411e650_34 *v5, *v12;
    struct s_14411e650_35 *v6;
    uint8_t v7, v8;
    bool v10;
    uint16_t v11, v13, v22, v35;
    uint128_t v15, v16, v17, v25, v26, v27, v28, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71;
    float v18, v19, v23, v72, v73, v74;
    struct s_14411e650_40 *v20;
    struct s_14411e650_38 *v21;
    struct s_14411e650_42 *v29;
    struct s_14411e650_44 *v30;
    uint32_t v75;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = v1 + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        return 0.0f;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0.0f;
    }
    v5 = (struct s_14411e650_34 *)v4->f0x8_64;
    v6 = (struct s_14411e650_35 *)v5->f0x20_64;
    if (v6 == NULL) {
        return 0.0f;
    }
    v7 = v6->f0x10_8;
    v8 = v7;
    v9 = a2 >> 32;
    v10 = (uint16_t)(a2 >> 32) == 0xfffe;
    if (!v10 && v7 == 6) {
        v11 = (uint16_t)sub_1403dc2f0(v4, v9);
        if (v11 == 0xffff) {
            return 0.0f;
        }
        if (v11 >= v6->f0x9a_16) {
            return 0.0f;
        }
        if (*(uint64_u *)(v6->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
            return 0.0f;
        }
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v4 = *(ptr_u *)(v1 + v2);
        v12 = (struct s_14411e650_34 *)v4->f0x8_64;
        v6 = (struct s_14411e650_35 *)v12->f0x20_64;
        v8 = v6->f0x10_8;
    }
    if (v10 || v8 != 6) {
        v13 = (uint32_t)a2 >> 16;
    } else {
        v14 = sub_1403dc2f0(v4, v9);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)(uint16_t)v14 << 3));
        v13 = *(uint16_u *)(v1 + v2 + 8);
    }
    v15 = v_fsub32x4(*(uint128_t *)((void *)v6 + 32), *(uint128_u *)((void *)v6 + 48));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    if (v13 != (uint16_t)(a2 >> 16)) {
        v20 = NULL;
    } else {
        v21 = *(ptr_u *)(v1 + v2);
        if (v21 == NULL) {
            v20 = NULL;
        } else {
            v20 = *(ptr_u *)(v21->f0x8_64 + 32);
            if (v20 != NULL) {
                if (!v10 && v20->f0x10_8 == 6) {
                    v22 = (uint16_t)sub_1403dc2f0(v21, v9);
                    if (v22 == 0xffff) {
                        v20 = NULL;
                    } else if (v22 >= v20->f0x9a_16) {
                        v20 = NULL;
                    } else {
                        v20 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3));
                    }
                }
            }
        }
    }
    v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)));
    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v24 + 8) != (uint16_t)(a2 >> 16)) {
        v25 = 0;
        v26 = 0x3f800000;
        v27 = 0x3f80000000000000;
        v28 = u128(0x3f800000, 0x0);
    } else {
        v29 = *(ptr_u *)v24;
        if (v29 == NULL) {
            v25 = 0;
            v26 = 0x3f800000;
            v27 = 0x3f80000000000000;
            v28 = u128(0x3f800000, 0x0);
        } else {
            v30 = *(ptr_u *)(v29->f0x8_64 + 32);
            if (v30 == NULL) {
                v31 = 0x3f800000;
                v32 = 0;
                v33 = 0x3f80000000000000;
                v34 = u128(0x3f800000, 0x0);
            } else if (v10) {
                v31 = 0x3f800000;
                v32 = 0;
                v33 = 0x3f80000000000000;
                v34 = u128(0x3f800000, 0x0);
            } else if (v30->f0x10_8 != 6) {
                v31 = 0x3f800000;
                v32 = 0;
                v33 = 0x3f80000000000000;
                v34 = u128(0x3f800000, 0x0);
            } else {
                v35 = (uint16_t)sub_1403dc2f0(v29, v9);
                if (v35 == 0xffff) {
                    v31 = 0x3f800000;
                    v32 = 0;
                    v33 = 0x3f80000000000000;
                    v34 = u128(0x3f800000, 0x0);
                } else if (v35 >= v30->f0x9a_16) {
                    v31 = 0x3f800000;
                    v32 = 0;
                    v33 = 0x3f80000000000000;
                    v34 = u128(0x3f800000, 0x0);
                } else {
                    v36 = v30->f0x78_64 + ((uint32_t)v35 << 6);
                    v31 = *(uint128_t *)v36;
                    v32 = *(uint128_t *)(v36 + 48);
                    v33 = *(uint128_t *)(v36 + 16);
                    v34 = *(uint128_t *)(v36 + 32);
                }
            }
            v37 = *(uint128_t *)((void *)v29 + 128);
            v38 = *(uint128_t *)((void *)v29 + 80);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v37);
            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
            v43 = v_fround_rtz32x4(v_fmul32x4(v40, v42));
            v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            v45 = ((uint128_t)v44 << 64) | v44;
            v46 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v45, 0, 1, 2, 4);
            v47 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v29 + 96), 4, 5, 6, 3);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
            v53 = rcpps(v52);
            v54 = v_select32x4(v_fcmp_oeq32x4(v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
            v55 = v_fmul32x4(v31, v54);
            v56 = v_fmul32x4(v33, v54);
            v57 = v_fmul32x4(v34, v54);
            v58 = (uint32_t)v55;
            v59 = (uint32_t)v56;
            v60 = (uint32_t)v57;
            v61 = (uint32_t)v32;
            v62 = v_shuffle32x4(0, *(uint128_u *)((void *)v29 + 112), 4, 5, 6, 3);
            v63 = v_fmuladd32x4(v62, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v46)));
            v64 = v_shuffle32x4(v63, v45, 0, 1, 2, 4);
            v65 = v_fround_rtz32x4(v_fmul32x4(v64, v42));
            v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
            v25 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v46), 0, 1, 2, 7);
            v26 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
            v27 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v38, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
        }
    }
    v67 = v20->f0x40_32;
    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v69 = v20->f0x44_32;
    v70 = v20->f0x48_32;
    v71 = v_fmuladd32x4(v28, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v25))));
    if (a1->f0x14_32 == 0) {
        v72 = -100000000.0f;
    } else {
        v72 = a1->f0x18_f32;
    }
    v73 = as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2));
    if (!(v72 > v73 + v23)) {
        v74 = v73 - v23;
        if (v74 > v72) {
            v75 = 0;
        } else {
            v75 = as_u32(v23 * 0.5f * (v72 - v74));
        }
    } else {
        v75 = 0x3f800000;
    }
    return as_f32(v75);
}
