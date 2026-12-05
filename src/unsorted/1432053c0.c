#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432053c0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140066af0.h"
#include "unsorted/140233970.h"
#include "unsorted/1403dc2f0.h"

uint64_t sub_1432053c0(struct s_1432053c0_0 *a1, void *a2, struct s_1432053c0_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v6;
    uint32_t v2, v4, v8, v10;
    struct s_1432053c0_33 *v5;
    struct s_1432053c0_35 *v7;
    uint16_t v9, v19;
    uint64_t v11, v20, v28;
    struct s_1432053c0_36 *v12;
    struct s_1432053c0_38 *v13;
    uint8_t v14;
    uint128_t v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61;

    a1->f0x25_8 = 0;
    a1->f0x20_32 = 0x1ffff;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x24_8 = a4;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = 0;
    v2 = a3->f0x0_32;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = (uint16_t)v2;
    v5 = (struct s_1432053c0_33 *)(uint64_t)((uint32_t)(uint16_t)v2 << 4);
    v6 = v3 + (uint64_t)v5;
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v2 >> 16)) {
        return (uint64_t)v5;
    }
    v5 = *(ptr_u *)v6;
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v7 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v7 == NULL) {
        return (uint64_t)v5;
    }
    if (v7->f0x10_8 != 6) {
        v8 = v2;
    } else {
        v9 = a3->f0x4_16;
        if (v9 != 0xfffe) {
            v5 = (struct s_1432053c0_33 *)sub_1403dc2f0(v5, v9);
            if ((uint16_t)(uint64_t)v5 == 0xffff || (uint16_t)(uint64_t)v5 >= v7->f0x9a_16) {
                return (uint64_t)v5;
            }
            v5 = (struct s_1432053c0_33 *)(uint64_t)(uint16_t)(uint64_t)v5;
            if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)v5 << 3)) == 0) {
                return (uint64_t)v5;
            }
            v10 = a3->f0x0_32;
            a4 = (uint32_t)a4;
            v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v5 = (struct s_1432053c0_33 *)(uint64_t)(v10 >> 16);
            if (*(uint16_u *)(v3 + ((uint32_t)(uint16_t)v10 << 4) + 8) != (uint16_t)(v10 >> 16)) {
                v8 = v10;
                goto L_b16;
            }
            v4 = (uint16_t)v10;
            v8 = v10;
        } else {
            v8 = v2;
        }
    }
    v11 = v4 << 4;
    v12 = *(ptr_u *)(v3 + v11);
    if (v12 != NULL) {
        v5 = (struct s_1432053c0_33 *)v12->f0x8_64;
        v13 = *(ptr_u *)((void *)v5 + 32);
        if (v13 == NULL) {
            v14 = v8 == 0;
            v15 = 0x3f800000;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0;
        } else {
            v14 = 1;
            if (v13->f0x10_8 != 6) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else {
                v19 = a3->f0x4_16;
                if (v19 == 0xfffe) {
                    v15 = 0x3f800000;
                    v16 = 0x3f80000000000000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0;
                    v5 = (struct s_1432053c0_33 *)(uint64_t)v19;
                } else {
                    v5 = (struct s_1432053c0_33 *)sub_1403dc2f0(v12, v19);
                    if ((uint16_t)(uint64_t)v5 == 0xffff) {
                        v14 = 0;
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                        a4 = (uint32_t)a4;
                    } else {
                        if ((uint16_t)(uint64_t)v5 >= v13->f0x9a_16) {
                            v14 = 0;
                            v15 = 0x3f800000;
                            v16 = 0x3f80000000000000;
                            v17 = u128(0x3f800000, 0x0);
                            v18 = 0;
                        } else {
                            v5 = (struct s_1432053c0_33 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v5 << 6);
                            v20 = v13->f0x78_64 + (uint64_t)v5;
                            v15 = *(uint128_t *)v20;
                            v16 = *(uint128_t *)(v20 + 16);
                            v17 = *(uint128_t *)(v20 + 32);
                            v18 = *(uint128_t *)(v20 + 48);
                        }
                        a4 = (uint32_t)a4;
                    }
                }
            }
        }
        if (v14 == 0) {
            return (uint64_t)v5;
        }
        v21 = *(uint128_t *)((void *)v12 + 128);
        v22 = *(uint128_t *)((void *)v12 + 80);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
        v27 = v_fround_rtz32x4(v_fmul32x4(v24, v26));
        v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        v29 = ((uint128_t)v28 << 64) | v28;
        v30 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v29, 0, 1, 2, 4);
        v31 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 96), 4, 5, 6, 3);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
        v37 = rcpps(v36);
        v38 = v_select32x4(v_fcmp_oeq32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
        v39 = v_fmul32x4(v15, v38);
        v40 = v_fmul32x4(v16, v38);
        v41 = v_fmul32x4(v38, v17);
        v42 = (uint32_t)v39;
        v43 = (uint32_t)v40;
        v44 = (uint32_t)v41;
        v45 = (uint32_t)v18;
        v46 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 112), 4, 5, 6, 3);
        v47 = v_fmuladd32x4(v46, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v30)));
        v48 = v_shuffle32x4(v47, v29, 0, 1, 2, 4);
        v49 = v_fround_rtz32x4(v_fmul32x4(v48, v26));
        v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v30), 0, 1, 2, 7);
        v52 = v_fmuladd32x4(v46, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v22)));
        v53 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v22))), 0, 0, 1, 2, 7);
        goto L_b24;
    }
L_b16:
    if (v8 != 0) {
        return (uint64_t)v5;
    }
    v51 = 0;
    v52 = 0x3f800000;
    v53 = 0x3f80000000000000;
    v54 = u128(0x3f800000, 0x0);
L_b24:
    if ((uint8_t)a4 == 0) {
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v55, v55, 1, 3)), 0x4200000042000000, v_fneg32x4(v51)), *(uint128_u *)a2);
    } else {
        v56 = *(uint128_t *)a2;
    }
    v57 = v_shuffle32x4(v_fmul32x4(v56, v52), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v56, v53), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v56, v54), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v57, v58, 0, 2, 4, 6), v_shuffle32x4(v57, v58, 1, 3, 5, 7));
    *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
    v5 = (struct s_1432053c0_33 *)a3->f0x0_64;
    a1->f0x28_64 = (uint64_t)v5;
    a1->f0x25_8 = 1;
    return (uint64_t)v5;
}
