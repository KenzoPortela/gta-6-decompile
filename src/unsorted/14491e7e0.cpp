#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491e7e0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/1417ed450.h"
#include "unsorted/1448db440.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/145647140.h"
#include "unsorted/145acd130.h"
#include "unsorted/145bab790.h"
#include "unsorted/145bab7c0.h"
#include "unsorted/145bab840.h"

void class_14669c860::vf17(uint32_t a2, void *a3)
{
    if (a2 == 0) {
        sub_14491e7f0(this, a3); return;
    }
    return;
}

void sub_14491e7f0(struct class_14669c860 *a1, void *a2)
{
    struct s_144e4df70_0 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v7;
    uint32_t v4, v17, v22, v27, v32;
    struct s_14491e7f0_50 *v5;
    struct s_144f62a80_2 *v6;
    uint128_t v8, v9, v10;
    float v11, v12;
    struct class_1465e25e0 *v13;
    uint64_t v14, v16, v19, v21, v24, v26, v29, v31;
    uint8_t v15, v20, v25, v30;
    struct s_14491e7f0_38 *v18;
    struct class_1465e25e0 *v23;
    struct s_14491e7f0_46 *v28;
    uint128_t local_77b8;
    uint64_t local_77a8;
    uint64_t local_77a0;
    uint64_t local_7798;
    uint64_t local_7790;
    uint8_t local_7788[16];
    uint8_t local_7770[16];
    uint128_t local_7758;
    uint8_t local_7748[16];
    uint128_t local_7738;
    uint8_t local_7728[16];
    uint8_t local_7718[16];
    uint8_t local_76f8[16];
    uint8_t local_76e8[15168];
    uint64_t local_3ba8;
    uint8_t local_3b98[15144];

    __chkstk();
    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = *(uint32_u *)a2;
    if (v4 == 2) {
        v5 = (struct s_14491e7f0_50 *)a1->f0x20_64;
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_76f8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_76f8))->vf22(&local_77b8);
        if (a1->f0x48_f32 >= v5->f0x18_f32) {
            v8 = local_77b8;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            if (0.005f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)))) {
                a1->f0x61_8 = 1;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        *(ptr_u *)local_76f8 = (void *)&g_146696f80;
        sub_144e2aa90(local_76e8);
    } else if (v4 == 6) {
        a1->f0x61_8 = 1;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    } else if (v4 == 0) {
        sub_144e4df00(v1, 0x597d6169, 1.0f);
        v13 = (struct class_1465e25e0 *)sub_145acd130(((struct s_14036ec40_0 *)(a1)), 7);
        v14 = a1->f0x88_64;
        v15 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_76f8))->ctor_2(&local_3ba8, v15, 0);
        *(ptr_u *)local_76f8 = (void *)&g_14669b000;
        v16 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_76f8[8] + 0x3b30) + 8))));
        v17 = *(uint32_u *)(v16 + ((int64_t)(int32_t)VCALL(local_76f8, 1)(local_76f8)   << 2) + 84);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_76f8[8])), v17, ((struct s_14031f560_33 *)(local_7770)), 0);
        sub_1451e9320(*(uint64_u *)&local_7770[8], &local_7790);
        sub_14491ecc0(local_7728, local_7790, v14);
        v18 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3b98[15136]));
        local_7738 = 0;
        v19 = a1->f0x88_64;
        v20 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v18->f0x8_64))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_7718))->ctor_2(&local_3ba8, v20, 0);
        *(ptr_u *)local_7718 = (void *)&g_14669b000;
        v21 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7718[8] + 0x3b30) + 8))));
        v22 = *(uint32_u *)(v21 + ((int64_t)(int32_t)VCALL(local_7718, 1)(local_7718)   << 2) + 84);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_7718[8])), v22, ((struct s_14031f560_33 *)(local_7788)), 0);
        sub_1451e9320(*(uint64_u *)&local_7788[8], &local_7798);
        sub_145bab840(v13, local_7798, v19, &local_7738, ((uint64_t)(local_7728)));
        sub_145bab7c0(v13->f0x28_32, 1);
        sub_145bab790(v13->f0x28_32);
        v23 = (struct class_1465e25e0 *)sub_145acd130(((struct s_14036ec40_0 *)(a1)), 11);
        v24 = a1->f0x88_64;
        v25 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_76f8))->ctor_2(&local_3ba8, v25, 1);
        *(ptr_u *)local_76f8 = (void *)&g_14669b000;
        v26 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_76f8[8] + 0x3b30) + 8))));
        v27 = *(uint32_u *)(v26 + ((int64_t)(int32_t)VCALL(local_76f8, 1)(local_76f8)   << 2) + 84);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_76f8[8])), v27, ((struct s_14031f560_33 *)(local_7770)), 0);
        sub_1451e9320(*(uint64_u *)&local_7770[8], &local_77a0);
        sub_14491ecc0(local_7748, local_77a0, v24);
        v28 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3b98[15136]));
        local_7758 = 0;
        v29 = a1->f0x88_64;
        v30 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v28->f0x8_64))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_7718))->ctor_2(&local_3ba8, v30, 1);
        *(ptr_u *)local_7718 = (void *)&g_14669b000;
        v31 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7718[8] + 0x3b30) + 8))));
        v32 = *(uint32_u *)(v31 + ((int64_t)(int32_t)VCALL(local_7718, 1)(local_7718)   << 2) + 84);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_7718[8])), v32, ((struct s_14031f560_33 *)(local_7788)), 0);
        sub_1451e9320(*(uint64_u *)&local_7788[8], &local_77a8);
        sub_145bab840(v23, local_77a8, v29, &local_7758, ((uint64_t)(local_7748)));
        sub_145bab7c0(v23->f0x28_32, 1);
        sub_145bab790(v23->f0x28_32);
    }
    local_3ba8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b98);
    return;
}

void sub_14491ecc0(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v22;
    uint128_t v3, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72;
    struct s_14491ecc0_33 *v4;
    struct s_14491ecc0_35 *v5;
    uint16_t v7, v41;
    uint64_t v15, v42, v50;
    struct s_14491ecc0_37 *v35;
    struct s_14491ecc0_39 *v36;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = ((char *)(v1)) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(((char *)(v2)) + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0;
    } else {
        v4 = ((struct s_14491ecc0_33 *)(*(ptr_u *)v2));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v5 == NULL) {
                v6 = 0;
            } else if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v6 = 0;
            } else if (v5->f0x10_8 != 6) {
                v6 = 0;
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v4, a2 >> 32);
                if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
                    v6 = 0;
                } else {
                    v6 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v7 << 6) + 48);
                }
            }
            v8 = *(uint128_t *)(((char *)((void *)v4)) + 128);
            v9 = (uint32_t)v6;
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
            v14 = v_fround_rtz32x4(v_fmul32x4(v11, v13));
            v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            v16 = ((uint128_t)v15 << 64) | v15;
            v17 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v16, 0, 1, 2, 4);
            v18 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 112), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), 4, 5, 6, 3), v_shuffle32x4(v6, v6, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v17)));
            v19 = v_shuffle32x4(v18, v16, 0, 1, 2, 4);
            v20 = v_fround_rtz32x4(v_fmul32x4(v19, v13));
            v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v3 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17), 0, 1, 2, 7);
        }
    }
    v22 = ((char *)(v1)) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(((char *)(v22)) + 8) != (uint16_t)(a3 >> 16)) {
        v23 = 0;
        v24 = 0x3f800000;
        v25 = 0x3f80000000000000;
        v26 = u128(0x3f800000, 0x0);
        v27 = v_shuffle32x4(v_fsub32x4(v3, v23), v_sub16x8(v3, v23), 0, 1, 2, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v24), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        return;
    }
    v35 = ((struct s_14491ecc0_37 *)(*(ptr_u *)v22));
    if (v35 == NULL) {
        v23 = 0;
        v24 = 0x3f800000;
        v25 = 0x3f80000000000000;
        v26 = u128(0x3f800000, 0x0);
        v27 = v_shuffle32x4(v_fsub32x4(v3, v23), v_sub16x8(v3, v23), 0, 1, 2, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v24), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        return;
    }
    v36 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
    if (v36 == NULL) {
        v37 = 0x3f800000;
        v38 = 0x3f80000000000000;
        v39 = u128(0x3f800000, 0x0);
        v40 = 0;
    } else if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v36->f0x10_8 != 6)) == 0) {
        v41 = (uint16_t)sub_1403dc2f0(v35, (uint16_t)(uint32_t)(a3 >> 32));
        if (v41 == 0xffff) {
            v37 = 0x3f800000;
            v38 = 0x3f80000000000000;
            v39 = u128(0x3f800000, 0x0);
            v40 = 0;
        } else if (v41 >= v36->f0x9a_16) {
            v37 = 0x3f800000;
            v38 = 0x3f80000000000000;
            v39 = u128(0x3f800000, 0x0);
            v40 = 0;
        } else {
            v42 = v36->f0x78_64 + ((uint32_t)v41 << 6);
            v37 = *(uint128_t *)v42;
            v38 = *(uint128_t *)(v42 + 16);
            v39 = *(uint128_t *)(v42 + 32);
            v40 = *(uint128_t *)(v42 + 48);
        }
    } else {
        v37 = 0x3f800000;
        v38 = 0x3f80000000000000;
        v39 = u128(0x3f800000, 0x0);
        v40 = 0;
    }
    v43 = *(uint128_t *)(((char *)((void *)v35)) + 128);
    v44 = *(uint128_t *)(((char *)((void *)v35)) + 80);
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v43);
    v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
    v49 = v_fround_rtz32x4(v_fmul32x4(v46, v48));
    v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    v51 = ((uint128_t)v50 << 64) | v50;
    v52 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v51, 0, 1, 2, 4);
    v53 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v35)) + 96), 4, 5, 6, 3);
    v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
    v59 = rcpps(v58);
    v60 = v_select32x4(v_fcmp_oeq32x4(v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
    v61 = v_fmul32x4(v37, v60);
    v62 = v_fmul32x4(v38, v60);
    v63 = v_fmul32x4(v39, v60);
    v64 = (uint32_t)v61;
    v65 = (uint32_t)v62;
    v66 = (uint32_t)v63;
    v67 = (uint32_t)v40;
    v68 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v35)) + 112), 4, 5, 6, 3);
    v69 = v_fmuladd32x4(v68, v_shuffle32x4(v40, v40, 2, 2, 2, 2), v_fmuladd32x4(v57, v_shuffle32x4(v40, v40, 1, 1, 1, 1), v_fmuladd32x4(v44, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v52)));
    v70 = v_shuffle32x4(v69, v51, 0, 1, 2, 4);
    v71 = v_fround_rtz32x4(v_fmul32x4(v70, v48));
    v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
    v23 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v52), 0, 1, 2, 7);
    v24 = v_fmuladd32x4(v68, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v44)));
    v25 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v44))), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v44))), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fsub32x4(v3, v23), v_sub16x8(v3, v23), 0, 1, 2, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v24), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
    return;
}
