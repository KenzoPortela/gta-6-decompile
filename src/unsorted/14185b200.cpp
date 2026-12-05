#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14185b200.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140049600.h"
#include "unsorted/1400708d0.h"
#include "unsorted/14012ac40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/141039a20.h"
#include "unsorted/1417a9a00.h"
#include "unsorted/1440f5c60.h"
#include "unsorted/1440f6330.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14529f910.h"

int32_t sub_14185b200(struct s_14185b200_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4, v8;
    struct s_14185b200_32 *v3, *v7;
    uint64_t v5, v6;

    v1 = a1->f0x4d0_8;
    if ((v1 & 4) == 0) {
        return 0;
    }
    v2 = a1->f0x16a4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_14185b200_32 *)(((char *)((void *)a1)) + 5808));
    v4 = ((uint64_t)((uint32_t)v1 & 1) << 1) + 1;
    v5 = v4 < v2 ? v4 : v2;
    if (a1->f0x16e8_8 == 0) {
        v6 = 0;
        for (;;) {
            if (v5 - 1 == v6) {
                return 0;
            }
            v6 = v6 + 1;
            v7 = ((struct s_14185b200_32 *)(((char *)((void *)v3)) + 640));
            if (v3->f0x2b8_8 != 1) {
                v3 = v7;
            } else {
                break;
            }
        }
        v3 = v7;
        v8 = (rsi & 0xffffffffffffff00) | (uint8_t)(v6 < v5);
    } else {
        v8 = (rsi & 0xffffffffffffff00) | 1;
    }
    sub_14185b280(((struct s_14012ac40_0 *)(a1)), ((struct s_1417a9a00_32 *)(v3)), 1);
    return v8;
}

void sub_14185b280(struct s_14185b280_0 *a1, struct s_14185b280_1 *a2, uint64_t a3)
{
    uint128_t v1, v2, v6, v7, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51, v52, v56, v57, v58, v59, v60,
        v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85;
    struct s_14185b280_32 *v3;
    void *v4, *v26, *v29, *v30;
    uint64_t v5, v8, v18, v55, v63;
    uint8_t v9;
    struct class_1462b03e0 *v10;
    uint32_t v27, v28, v35;
    struct s_14185b280_34 *v31;
    struct s_14185b280_36 *v32;
    uint16_t v33, v34, v53, v54;
    struct s_14185b280_37 *v47;
    struct s_14185b280_39 *v48;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[184];

    if (a2->f0x38_8 != 1) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = (struct s_14185b280_32 *)a2->f0x30_64;
    a1->f0x15f8_8 = a2->f0x39_8;
    v4 = ((char *)((void *)a2)) + 32;
    v5 = (uint64_t)a1 + 4256;
    *(uint128_t *)v5 = *(uint128_t *)v4;
    if (v3 == NULL) {
        v6 = *(uint128_t *)v4;
        local_1b8 = v2;
        local_1c8 = v1;
        local_1a8 = v6;
        a1->f0x10b0_8 = (uint8_t)sub_1440f5c60(a1, &local_1c8, &local_1b8, &local_1a8, 0, ((uint64_t)(((char *)((void *)a1)) + 4208)), ((uint64_t)(((char *)((void *)a1)) + 4152)));
        sub_14103fa80(a1); return;
    }
    if (v3->f0x30_8 != 2) {
        v7 = *(uint128_t *)v4;
        local_1b8 = v2;
        local_1c8 = v1;
        local_1a8 = v7;
        v8 = sub_1440f5c60(a1, &local_1c8, &local_1b8, &local_1a8, ((uint64_t)(v3)), ((uint64_t)(((char *)((void *)a1)) + 4208)), ((uint64_t)(((char *)((void *)a1)) + 4152)));
        v9 = a3;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 4208) = *(uint128_t *)v4;
        v8 = 0;
        v9 = a3;
    }
    a1->f0x10b0_8 = v8;
    if (a1->f0xf80_64 != (uint64_t)v3) {
        a1->f0xfe8_32 = *(uint32_u *)&g_14abbef44;
        a1->f0xfec_32 = *(uint32_u *)&g_14a943768;
        v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1462524b0 *)((struct class_1462524b0 *)local_180))->ctor(v3, *(uint32_u *)&g_14abbef40);
        v10->vt->vf1(v10, local_180, 0);
        class_146209880__dtor((struct class_146209880 *)local_180);
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3960)), v3);
    if (v9 == 0) {
        v11 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
        v14 = v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v3)) + 64));
        v15 = 0;
        v16 = v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v3)) + 80));
        v17 = v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)v3)) + 96));
    } else {
        v18 = sub_1450bb780(*(uint32_u *)(a1->f0xf80_64 + 156));
        v19 = v_fsub32x4(*(uint128_t *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5), *(uint128_u *)(v18 + 112));
        v14 = v_fmul32x4(v19, *(uint128_u *)(v18 + 64));
        v15 = 0;
        v16 = v_fmul32x4(v19, *(uint128_u *)(v18 + 80));
        v17 = v_fmul32x4(v19, *(uint128_u *)(v18 + 96));
    }
    v20 = v_shuffle32x4(v14, v15, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v16, v15, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = ((char *)((void *)a1)) + 4224;
    *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0, 4, 1, 5);
    a1->f0xfe5_8 = a2->f0x3a_8;
    if (v3->f0x30_8 == 2 && a1->f0x1108_64 != (uint64_t)v3) {
        local_198 = *(uint128_t *)v26;
        sub_1440f6330(((struct s_140d77840_0 *)(a1)), ((struct s_140005a50_0 *)(&local_198)), v3);
    }
    v27 = a1->f0x1038_32;
    if (v27 == 0) {
        return;
    }
    v28 = (uint16_t)v27;
    v29 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v30 = ((char *)(v29)) + ((uint32_t)(uint16_t)v27 << 4);
    if (*(uint16_u *)(((char *)(v30)) + 8) != (uint16_t)(v27 >> 16)) {
        return;
    }
    v31 = ((struct s_14185b280_34 *)(*(ptr_u *)v30));
    if (v31 == NULL) {
        return;
    }
    v32 = ((struct s_14185b280_36 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
    if (v32 == NULL) {
        return;
    }
    if (v32->f0x10_8 == 6) {
        v33 = a1->f0x103c_16;
        if (v33 != 0xfffe) {
            v34 = (uint16_t)sub_1403dc2f0(v31, v33);
            if (v34 == 0xffff || v34 >= v32->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v32->f0x70_64 + ((uint64_t)v34 << 3)) == 0) {
                return;
            }
            v35 = a1->f0x1038_32;
            v29 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(((char *)(v29)) + ((uint32_t)(uint16_t)v35 << 4) + 8) != (uint16_t)(v35 >> 16)) {
                v36 = 0;
                v37 = 0x3f800000;
                v38 = 0x3f80000000000000;
                v39 = u128(0x3f800000, 0x0);
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v36)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
                v42 = v_shuffle32x4(v_fmul32x4(v41, v37), 0, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(v41, v38), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v41, v39), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
                *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                return;
            }
            v28 = (uint16_t)v35;
        }
    }
    v47 = ((struct s_14185b280_37 *)(*(ptr_u *)(((char *)(v29)) + (v28 << 4))));
    if (v47 == NULL) {
        v36 = 0;
        v37 = 0x3f800000;
        v38 = 0x3f80000000000000;
        v39 = u128(0x3f800000, 0x0);
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v36)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
        v42 = v_shuffle32x4(v_fmul32x4(v41, v37), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v41, v38), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v41, v39), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
        return;
    }
    v48 = ((struct s_14185b280_39 *)(*(ptr_u *)(v47->f0x8_64 + 32)));
    if (v48 == NULL) {
        v49 = 0x3f800000;
        v50 = 0x3f80000000000000;
        v51 = u128(0x3f800000, 0x0);
        v52 = 0;
    } else if (v48->f0x10_8 != 6) {
        v49 = 0x3f800000;
        v50 = 0x3f80000000000000;
        v51 = u128(0x3f800000, 0x0);
        v52 = 0;
    } else {
        v53 = a1->f0x103c_16;
        if (v53 == 0xfffe) {
            v49 = 0x3f800000;
            v50 = 0x3f80000000000000;
            v51 = u128(0x3f800000, 0x0);
            v52 = 0;
        } else {
            v54 = (uint16_t)sub_1403dc2f0(v47, v53);
            if (v54 == 0xffff) {
                v49 = 0x3f800000;
                v50 = 0x3f80000000000000;
                v51 = u128(0x3f800000, 0x0);
                v52 = 0;
            } else if (v54 >= v48->f0x9a_16) {
                v49 = 0x3f800000;
                v50 = 0x3f80000000000000;
                v51 = u128(0x3f800000, 0x0);
                v52 = 0;
            } else {
                v55 = v48->f0x78_64 + ((uint32_t)v54 << 6);
                v49 = *(uint128_t *)v55;
                v50 = *(uint128_t *)(v55 + 16);
                v51 = *(uint128_t *)(v55 + 32);
                v52 = *(uint128_t *)(v55 + 48);
            }
        }
    }
    v56 = *(uint128_t *)(((char *)((void *)v47)) + 128);
    v57 = *(uint128_t *)(((char *)((void *)v47)) + 80);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v56);
    v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v61 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60);
    v62 = v_fround_rtz32x4(v_fmul32x4(v59, v61));
    v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
    v64 = ((uint128_t)v63 << 64) | v63;
    v65 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v64, 0, 1, 2, 4);
    v66 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v47)) + 96), 4, 5, 6, 3);
    v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68);
    v72 = rcpps(v71);
    v73 = v_select32x4(v_fcmp_oeq32x4(v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72));
    v74 = v_fmul32x4(v49, v73);
    v75 = v_fmul32x4(v50, v73);
    v76 = v_fmul32x4(v73, v51);
    v77 = (uint32_t)v74;
    v78 = (uint32_t)v75;
    v79 = (uint32_t)v76;
    v80 = (uint32_t)v52;
    v81 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v47)) + 112), 4, 5, 6, 3);
    v82 = v_fmuladd32x4(v81, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v65)));
    v83 = v_shuffle32x4(v82, v64, 0, 1, 2, 4);
    v84 = v_fround_rtz32x4(v_fmul32x4(v83, v61));
    v85 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
    v36 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v65), 0, 1, 2, 7);
    v37 = v_fmuladd32x4(v81, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v57)));
    v38 = v_shuffle32x4(v_fmuladd32x4(v81, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v57))), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v57))), 0, 0, 1, 2, 7);
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v36)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v37), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v41, v38), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v41, v39), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
    return;
}
