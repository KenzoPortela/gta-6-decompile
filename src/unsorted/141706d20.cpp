#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141706d20.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400867a0.h"
#include "unsorted/140086830.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014b910.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1401938d0.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401edba0.h"
#include "unsorted/140313280.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404122f0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1406f96b0.h"
#include "unsorted/1406f96d0.h"
#include "unsorted/1408c7210.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140b97d60.h"
#include "unsorted/140c40b10.h"
#include "unsorted/1415b0580.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1418c9880.h"
#include "unsorted/141af5b20.h"
#include "unsorted/141b2e3d0.h"
#include "unsorted/142116700.h"
#include "unsorted/1447b6e60.h"
#include "unsorted/1448e6bc0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e62f00.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145010070.h"
#include "unsorted/145022fb0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/14518bae0.h"
#include "unsorted/1451e8ce0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/1451ee960.h"
#include "unsorted/14521d610.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/14536b190.h"
#include "unsorted/14536b740.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/1453f8750.h"
#include "unsorted/14540eb20.h"
#include "unsorted/14544efc0.h"
#include "unsorted/145510df0.h"

void class_146699ce0::vf4(struct s_141706d20_1 *a2)
{
    uint64_t v1;
    struct s_140c40b50_0 *v2;

    if (a2->f0x2c_8 != 1) {
        return;
    }
    sub_141706da0(((struct s_140c40bc0_0 *)(this->f0x90_64 + 560)), a2);
    v1 = sub_141707040(((struct s_141707040_0 *)(this->f0x90_64 + 848)), ((struct s_141706da0_32 *)(a2->f0x8_64)), a2->f0x28_32);
    v2 = (struct s_140c40b50_0 *)this->f0x90_64;
    if ((uint8_t)v1 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 704))) & 7) == 0) {
            sub_140c40b50(v2); return;
        }
    }
    *(uint8_t *)(a2->f0x18_64 + 96) = 0;
    sub_140c40b50(v2); return;
}

void sub_141706da0(struct s_141706da0_0 *a1, struct s_141706da0_1 *a2)
{
    float v1, v2, v3, v4, v5;
    uint8_t v6, v10, v18, v19;
    struct s_141706da0_32 *v7;
    struct s_141706da0_33 *v8;
    uint64_t v9, v11, v17;
    void *v12;
    struct s_141706da0_35 *v13;
    uint32_t v14, v15, v16;
    uint32_t local_734;
    uint8_t local_730[36];
    uint8_t local_708[32];

    a1->f0xd7_8 = 0;
    a1->f0xb0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    v1 = a1->f0xb4_f32;
    if (0.999f > v1) {
        if (a1->f0xd3_8 == 1) {
            v2 = a1->f0xc8_f32;
            if (!(v2 > 1e-5f)) {
                v3 = 100000.0f;
            } else {
                v3 = 1.0f / v2;
            }
        } else {
            v3 = 1.0f;
        }
        v4 = f32_fma(v3 * (1.0f - v1) * a1->f0xc0_f32, a2->f0x28_f32, v1);
        a1->f0xb4_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4));
    }
    v5 = a1->f0xcc_f32;
    if (v5 >= 0.0f) {
        a1->f0xcc_f32 = f32_max_x86(0.0f, v5 - a2->f0x28_f32);
    }
    a1->f0xd6_8 = 0;
    a1->f0xd8_8 = 0;
    if (a1->f0xd5_8 == 0 && a1->f0xd4_8 != 1) {
        return;
    }
    if (a1->f0x4_32 == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_141706da0_32 *)a2->f0x8_64;
        v8 = (struct s_141706da0_33 *)a2->f0x10_64;
        v9 = VCALL(v7, 58)(v7, 0.0);
        if (sub_144f62e80(((struct class_146696f80 *)(v8->f0x8_64))) == 0) {
            v10 = 0;
        } else {
            v10 = (uint8_t)sub_1406f96d0(((struct s_14521d610_0 *)(*(uint64_u *)(((char *)(sub_14036f1c0(((void *)(v8->f0x10_64))))) + 104))));
        }
        v11 = *(uint8_t *)&g_14a952378;
        local_734 = 0;
        v12 = (void *)v8->f0x10_64;
        v13 = ((struct s_1406f96b0_32 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + v11 + 192) << 3) + 16)));
        *(ptr_u *)local_708 = local_730;
        *(ptr_u *)&local_708[8] = (void *)sub_1448e70a0;
        *(ptr_u *)&local_708[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_730 = &local_734;
        *(ptr_u *)&local_708[24] = (void *)sub_140004380;
        sub_14521d610(((struct s_14521d610_0 *)(v13->f0x68_64)), ((struct s_140045f20_0 *)(local_708)));
        sub_141707a60(((struct s_141707a60_0 *)(local_708)), ((struct s_141707a60_1 *)(a2->f0x8_64)), (uint32_t)v9);
        v14 = a1->f0xc4_32;
        v15 = local_734;
        v16 = a2->f0x28_32;
        *(uint64_u *)local_730 = a2->f0x8_64;
        *(ptr_u *)&local_730[8] = local_708;
        *(uint32_u *)&local_730[16] = v16;
        *(uint32_u *)&local_730[20] = v15;
        *(uint32_u *)&local_730[24] = v9;
        *(uint8_t *)&local_730[28] = v10;
        *(uint32_u *)&local_730[32] = v14;
        if (a1->f0x4_32 == 0) {
            v6 = 0;
        } else {
            v17 = 0;
            v18 = 0;
            for (;;) {
                v19 = v18 | (uint8_t)sub_141707930(((struct s_141707930_0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v17 << 3) + 8))), ((struct s_140003340_34 *)(local_730)));
                v17 = v17 + 1;
                if (v17 < a1->f0x4_32) {
                    v18 = v19;
                } else {
                    break;
                }
            }
            v6 = v19 & 1;
        }
        a1->f0xc4_32 = 0x3f800000;
        sub_141707b70(local_708);
    }
    a1->f0xd4_8 = v6;
    sub_1417079d0(a1);
    a1->f0xd5_8 = 0;
    return;
}

int8_t sub_141707040(struct s_141707040_0 *a1, struct s_141707040_1 *a2, float a3)
{
    struct s_141707040_33 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50,
        v51, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74,
        v75, v76, v77, v78, v79, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109;
    void *v5;
    float v9, v12, v13, v20, v21, v30, v35, v110;
    uint8_t v45;
    struct s_141707040_1 *v46;
    uint32_t v47, v52, v54, v80, v82;
    struct s_141707040_34 *v53;
    uint64_t v61, v73, v89, v101;
    struct s_141707040_35 *v81;
    uint8_t local_230[20];
    uint8_t local_218[64];
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint64_t local_190;
    uint8_t local_188[64];
    uint8_t local_140[17];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (struct s_141707040_33 *)sub_14036f1a0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (a1->f0x24_8 != 0) {
        return 0;
    }
    if (a1->f0x26_8 != 1) {
        return 0;
    }
    if (v1 == NULL || a1->f0x25_8 == 0) {
        return 0;
    }
    if (v1->f0x156_8 != 1) {
        return 0;
    }
    VCALL(a2, 22)(a2, local_f8);
    v2 = *(uint32_u *)local_f8;
    v3 = *(uint32_u *)&local_f8[4];
    v4 = *(uint32_u *)&local_f8[8];
    VCALL(a2, 17)(a2, local_218);
    v5 = ((char *)((void *)a1)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_218[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_218[16], v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_218))), v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (!(-0.7f > v9)) {
        v10 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f)) {
            VCALL(a2, 18)(a2, local_218, 1, -0.7f);
            v12 = v9 * -0.2f;
            v13 = *(float_u *)local_218;
            sub_144f7ac60(local_218);
            v14 = *(uint128_t *)v5;
            v15 = *(uint128_t *)a1;
            v16 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)local_218), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v22 = (uint128_t)as_u32(v21 + v21);
            v23 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15);
            v24 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), u128(0x3f800000, 0x0));
            v25 = v_fsub32x4(v14, v24);
            v26 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_shuffle32x4(v_fmul32x4(v23, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v32 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(insert128(0x3d1d89d9, as_u32(f32_fma(v30, 0.03846154f, -0.15384616f)), 0, 32), insert128(0x3e800000, as_u32(0.25f * v30), 0, 32), 0, 4, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3d8f5c293eb33333);
            v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(insert128(v31, as_u32(f32_fma(0.03846154f, as_f32((uint32_t)v31), -0.15384616f)), 0, 32), insert128(0x3e800000, as_u32(0.25f * as_f32((uint32_t)v31)), 0, 32), 0, 4, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v34) * 0.5f;
            v36 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = (uint128_t)as_u32(v13 * f32_max_x86(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) * 19.6f), 0.0f));
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v25);
            v42 = (uint128_t)as_u32(v13 * as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(0.6f, v12))));
            v43 = (uint128_t)as_u32(v13 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 == 0.0f), insert128(v34, as_u32(f32_max_x86(v35, 0.0f)), 0, 32), insert128(v34, as_u32(v35), 0, 32))));
            v44 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v44, 0)) & 7) == 0) {
                a1->f0x24_8 = 1;
                return 0;
            }
            v45 = (uint8_t)VCALL(a2, 10)(a2, 1, u128(0x3f800000, 0x0), v41);
            if (v45 == 255) {
                v46 = NULL;
            } else {
                v46 = a2;
            }
            *(ptr_u *)local_140 = (void *)&g_1462feb60;
            *(ptr_u *)&local_140[8] = v46;
            *(uint8_t *)&local_140[16] = v45;
            v47 = (uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(local_140)));
            if (v47 != 0) {
                v48 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(v47 + 1));
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                v50 = rcpps(v49);
                v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v44);
                v52 = 0;
                do {
                    sub_1406a0ed0(((struct class_14669edf0 *)(local_140)), ((struct s_14001b020_1 *)(local_218)), v52);
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_218)), *(uint32_u *)&local_218[8], ((struct s_14031f560_33 *)(local_230)), 0);
                    v53 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_230));
                    v54 = *(uint32_u *)&local_230[16];
                    sub_14536b740(v53, *(uint64_u *)&local_230[8], ((struct s_14029a420_1 *)(local_218)));
                    v55 = *(uint128_t *)local_218;
                    v56 = *(uint128_t *)&local_218[16];
                    v57 = *(uint128_t *)&local_218[32];
                    v58 = *(uint128_t *)&local_218[48];
                    if (v54 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v53->f0x8_64)))) {
                        v59 = u128(0x3f80000000000000, 0x0);
                        v60 = 0;
                    } else {
                        v61 = VCALL(v53, 30)(v53, v54);
                        VCALL(v53, 33)(v53, (uint32_t)v61, local_218);
                        v59 = *(uint128_t *)local_218;
                        v60 = *(uint128_t *)&local_218[16];
                    }
                    v62 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                    v63 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
                    v64 = v_fmuladd32x4(0, v57, v_fmuladd32x4(0, v56, v_fmuladd32x4(0, v55, v58)));
                    v65 = v_fneg32x4(v63);
                    v66 = v_fmuladd32x4(v65, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v62, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
                    v67 = v_fadd32x4(v66, v66);
                    v68 = v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v62));
                    VCALL(a2, 17)(a2, local_218, v68, v63);
                    v69 = *(uint128_t *)&local_218[16];
                    v70 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v67, v_shuffle32x4(v59, v59, 3, 3, 7, 7), v_fadd32x4(v64, v60)), v68), v_fadd32x4(v_shuffle32x4(v69, v_shuffle32x4(v69, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    VCALL(a2, 17)(a2, local_188);
                    v71 = *(uint128_t *)&local_188[48];
                    v72 = (uint32_t)v70;
                    v73 = *(uint64_u *)&local_230[8];
                    local_1a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_1b8 = v44;
                    v74 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), *(uint128_u *)&local_188[32], v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), *(uint128_u *)&local_188[16], v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)local_188, v71)));
                    v75 = v_shuffle32x4(v74, v71, 0, 1, 2, 7);
                    v76 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v75));
                    v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                    v78 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v71), 0, 1, 2, 7);
                    v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_1c8 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v78);
                    sub_1451e9320(v73, &local_1d0);
                    sub_141707f00(v1, local_1d0, &local_1c8, &local_1b8, ((uint64_t)(&local_1a8)));
                    v80 = v52 + 1;
                    v52 = v80;
                } while (v47 != v52);
            }
            *(ptr_u *)local_188 = a2;
            *(uint32_u *)&local_188[8] = 0;
            sub_140193ed0(((struct s_140004ce0_1 *)(local_188)), ((struct s_14001cf40_32 *)(local_218)));
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_218)), *(uint32_u *)&local_218[8], ((struct s_14031f560_33 *)(local_230)), 0);
            v81 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_230));
            if (v81 == NULL) {
                a1->f0x24_8 = 1;
                return 1;
            }
            v82 = *(uint32_u *)&local_230[16];
            sub_14536b740(v81, *(uint64_u *)&local_230[8], ((struct s_14029a420_1 *)(local_218)));
            v83 = *(uint128_t *)local_218;
            v84 = *(uint128_t *)&local_218[16];
            v85 = *(uint128_t *)&local_218[32];
            v86 = *(uint128_t *)&local_218[48];
            if (v82 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v81->f0x8_64)))) {
                v87 = u128(0x3f80000000000000, 0x0);
                v88 = 0;
            } else {
                v89 = VCALL(v81, 30)(v81, v82);
                VCALL(v81, 33)(v81, (uint32_t)v89, local_218);
                v87 = *(uint128_t *)local_218;
                v88 = *(uint128_t *)&local_218[16];
            }
            v90 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v91 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
            v92 = v_fmuladd32x4(0, v85, v_fmuladd32x4(0, v84, v_fmuladd32x4(0, v83, v86)));
            v93 = v_fneg32x4(v91);
            v94 = v_fmuladd32x4(v93, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v90, v_shuffle32x4(v92, v92, 2, 0, 5, 7)));
            v95 = v_fadd32x4(v94, v94);
            v96 = v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v90));
            VCALL(a2, 17)(a2, local_218, v96, v91);
            v97 = *(uint128_t *)&local_218[16];
            v98 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v95, v_shuffle32x4(v87, v87, 3, 3, 7, 7), v_fadd32x4(v92, v88)), v96), v_fadd32x4(v_shuffle32x4(v97, v_shuffle32x4(v97, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(a2, 17)(a2, local_188);
            v99 = *(uint128_t *)&local_188[48];
            v100 = (uint32_t)v98;
            v101 = *(uint64_u *)&local_230[8];
            v102 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)local_188, v99);
            local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_118 = v44;
            v103 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v104 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), *(uint128_u *)&local_188[32], v_fmuladd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), *(uint128_u *)&local_188[16], v102));
            v105 = v_shuffle32x4(v104, v99, 0, 1, 2, 7);
            v106 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v103, v103), v105));
            v107 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
            v108 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v99), 0, 1, 2, 7);
            v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_128 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108);
            sub_1451e9320(v101, &local_190);
            sub_141707f00(v1, local_190, &local_128, &local_118, ((uint64_t)(&local_108)));
            a1->f0x24_8 = 1;
            return 1;
        }
    } else {
        v110 = a3 + a1->f0x20_f32;
        a1->f0x20_f32 = v110;
        if (!(0.065f > a3) || !(v110 > 0.13f)) {
            return 0;
        }
    }
    a1->f0x24_8 = 1;
    a1->f0x27_8 = 1;
    return 0;
}

int8_t sub_141707930(struct s_141707930_0 *a1, struct s_141707930_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint128_t v4;

    v1 = a1->f0xdb_8;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xd9_8;
    v3 = a1->f0xda_8;
    if (v1 != 1) {
        if ((uint8_t)sub_1401a7fc0(v2, v3) == 0) {
            return 0;
        }
        a1->f0xdb_8 = 1;
    } else if ((uint8_t)sub_1417079c0(v2, v3) != 0) {
        a1->f0xdb_8 = 0;
        return 0;
    }
    if (v1 != 0) {
        v4 = a2->f0x10_32;
    } else {
        v4 = 0;
    }
    sub_141708780(a1, ((struct s_141708780_1 *)(a2)), v4);
    sub_141708df0(a1, ((struct s_141708df0_1 *)(a2)), v4);
    return 1;
}

int8_t sub_1417079c0(uint8_t a1, uint8_t a2)
{
    return ~(a1 | a2) & 1;
}

void sub_1417079d0(struct s_1417079d0_0 *a1)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v5, v8, v10;
    struct s_1417079d0_32 *v6;
    void *v9, *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = v2;
        v5 = (uint64_t)a1 + (v4 << 3) + 8;
        v6 = ((struct s_140313280_33 *)(*(ptr_u *)v5));
        if (v6->f0xdb_8 == 0) {
            v7 = v3 - 1;
            if (v7 != v2) {
                v8 = (uint64_t)a1 + ((uint64_t)v7 << 3) + 8;
                v9 = *(ptr_u *)v8;
                if (v6 == v9) {
                    v10 = v7;
                } else {
                    *(uint64_u *)v8 = 0;
                    *(ptr_u *)v5 = v9;
                    sub_1404c30c0(v6, 224);
                    v10 = a1->f0x4_32 - 1;
                }
                v4 = (uint32_t)v10;
            } else {
                v10 = v7;
            }
            a1->f0x4_32 = v4;
            v11 = *(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 8);
            if (v11 == NULL) {
                v3 = v4;
            } else {
                sub_1404c30c0(v11, 224);
                v3 = a1->f0x4_32;
            }
        } else {
            v2 = v2 + 1;
        }
        if (v2 >= v3) break;
    }
    return;
}

struct s_141707a60_0 *sub_141707a60(struct s_141707a60_0 *a1, struct s_141707a60_1 *a2, uint32_t a3)
{
    int16_t v1;
    uint64_t v2;

    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f800000;
    a1->f0x280_32 = 0;
    a1->f0x490_32 = 0;
    a1->f0x6a0_32 = 0;
    a1->f0x6b0_32 = a3;
    a1->f0x6b4_64 = 0;
    a1->f0x6bc_64 = 0xffffffff00000000;
    a1->f0x6c4_32 = 0;
    v1 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    a1->f0x280_32 = v1;
    v2 = (int64_t)v1 << 4;
    memset(((char *)((void *)a1)) + 128, 0, v2);
    a1->f0x490_32 = v1;
    memset(((char *)((void *)a1)) + 656, 0, v2);
    a1->f0x6a0_32 = v1;
    memset(((char *)((void *)a1)) + 1184, 0, v2);
    return a1;
}

uint64_t sub_141707b70(void *a1)
{
    uint64_t v1, v3, v12;
    struct s_141707b70_32 *v2;
    void *v4, *v10, *v11;
    struct s_1453f8750_0 *v5;
    uint128_t v6, v9, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v7, v8, v19, v27, v30, v31;
    struct class_146696f80 *v18;
    uint8_t v28;
    struct class_146696f80 *v29;
    uint8_t local_1b8[48];
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[48];

    v1 = sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 0x3b30) + 16))));
    v2 = ((struct s_141707b70_32 *)(*(ptr_u *)a1));
    *(uint64_u *)&local_1b8[24] = v1;
    *(ptr_u *)&local_1b8[16] = a1;
    v3 = VCALL(v2, 5)(v2, 0);
    if ((int16_t)v3 < 1) {
        return v3;
    }
    v4 = *(ptr_u *)&local_1b8[16];
    v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1b8[24]));
    *(ptr_u *)&local_1b8[32] = v2;
    *(ptr_u *)&local_1b8[40] = ((char *)(v4)) + 128;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = 0;
    v8 = v3;
    do {
        VCALL(v2, 6)(v2, &local_148, v7);
        *(uint128_t *)local_1b8 = local_148;
        v9 = *(uint128_t *)(((char *)(v4)) + 656 + ((uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1b8))) << 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
            v10 = *(ptr_u *)&local_1b8[16];
            v11 = *(ptr_u *)v10;
            sub_14170b7b0(v10, ((struct s_14001cf40_32 *)(local_1b8)));
            v12 = sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1b8)));
            v13 = *(uint128_t *)(*(uint64_u *)&local_1b8[40] + ((uint64_t)(uint32_t)(int16_t)v12 << 4));
            VCALL(v11, 17)(v11, local_f8);
            v14 = *(uint128_t *)&local_f8[16];
            v2 = ((struct s_141707b70_32 *)(*(ptr_u *)&local_1b8[32]));
            v15 = v_fmul32x4(v13, v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v14, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v11, 17)(v11, local_138);
            v16 = *(uint128_t *)&local_138[48];
            v17 = (uint32_t)v15;
            v18 = ((struct class_146696f80 *)(*(ptr_u *)local_1b8));
            v19 = *(uint32_u *)&local_1b8[8];
            local_158 = v9;
            v20 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_138, v16)));
            *(uint64_u *)local_138 = 0x3f8000003f800000;
            *(uint64_u *)&local_138[8] = 0x3f8000003f800000;
            v21 = v_shuffle32x4(v20, v16, 0, 1, 2, 7);
            v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v21));
            v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16), 0, 1, 2, 7);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_168 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
            sub_1451e9330(v18, v19, ((struct s_14031f560_33 *)(local_f8)), 0);
            sub_1451e9320(*(uint64_u *)&local_f8[8], &local_180);
            sub_141707f00(v5, local_180, &local_168, &local_158, ((uint64_t)(local_138)));
            v8 = v8;
        }
        v26 = *(uint128_t *)(((char *)(v4)) + 1184 + ((uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1b8))) << 4));
        v27 = movemask32x4(v_fcmp_oeq32x4(v26, 0));
        v28 = ~(uint8_t)v27;
        if ((v28 & 7) == 0) {
            v3 = ((uint64_t)v27 & 0xffffffffffffff00) | v28;
        } else {
            v29 = ((struct class_146696f80 *)(*(ptr_u *)local_1b8));
            v30 = *(uint32_u *)&local_1b8[8];
            local_178 = v26;
            sub_1451e9330(v29, v30, ((struct s_14031f560_33 *)(local_f8)), 0);
            sub_1451e9320(*(uint64_u *)&local_f8[8], &local_188);
            v3 = sub_1417081a0(((struct s_14002cd70_0 *)(*(uint64_u *)&local_1b8[24])), local_188, &local_178);
        }
        v31 = v7 + 1;
        v7 = v31;
    } while ((uint16_t)v8 != (uint16_t)v7);
    return v3;
}

uint64_t sub_141707f00(struct s_1453f8750_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[18];

    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = a2;
    *(uint16_u *)&local_30[16] = 11;
    v1 = (void *)sub_1453f8750(a1, ((uint64_t)(local_30)));
    if (v1 != NULL) {
        local_48 = *(uint128_t *)a5;
        local_58 = *(uint128_t *)a3;
        local_68 = *(uint128_t *)a4;
        v1 = (void *)VCALL(v1, 29)(v1, &local_68, &local_58, a2, &local_48);
    }
    return (uint64_t)v1;
}

void class_146622660::vf29(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v3;
    void *v8, *v10;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = this->f0x2e0_f32 + 10.0f;
    v4 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3), *(uint128_u *)a5);
    v5 = (uint128_t)as_u32(v3 * v3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = ((char *)((void *)this)) + 656;
        *(uint128_t *)v8 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)a2);
        v9 = *(uint128_t *)a2;
        v10 = ((char *)((void *)this)) + 672;
        *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7), *(uint128_u *)v10));
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_38);
        v11 = v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 448), *(uint128_u *)(((char *)((void *)this)) + 432)), *(uint128_u *)(((char *)((void *)this)) + 464));
        v12 = (uint32_t)v11;
        v13 = *(uint128_t *)v10;
        v14 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 1, 5, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6)), local_38);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = rcpps(v19);
        *(uint128_t *)v10 = v_select32x4(v_fcmp_olt32x4(v14, v19), v_fmul32x4(v_fmul32x4(v13, v14), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20)), v13);
    }
    return;
}

void class_14667ad00::vf29(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_145022fb0(this, a4);
    if ((uint8_t)v1 != 255) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)a5;
        local_28 = *(uint128_t *)a2;
        local_48 = v3;
        local_38 = v2;
        sub_1447bd980(this, &local_28, &local_38, (uint8_t)v1, ((uint64_t)(&local_48)));
    }
    return;
}

uint64_t sub_1417081a0(struct s_1453f8750_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[18];

    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = a2;
    *(uint16_u *)&local_28[16] = 11;
    v1 = (void *)sub_1453f8750(a1, ((uint64_t)(local_28)));
    if (v1 != NULL) {
        local_38 = *(uint128_t *)a3;
        v1 = (void *)VCALL(v1, 32)(v1, &local_38, a2);
    }
    return (uint64_t)v1;
}

void class_14667ad00::vf32(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_145022fb0(this, a3);
    if ((uint8_t)v1 != 255) {
        local_28 = *(uint128_t *)a2;
        sub_142116700(this, &local_28, (uint8_t)v1);
    }
    return;
}

int32_t class_146699460::vf58()
{
    struct s_141708240_34 *v1;
    uint32_t v2, v11, v13, v28, v30;
    void *v3;
    struct s_141708240_36 *v4;
    uint8_t v5, v6, v7, v8, v25;
    uint64_t v9, v14, v23, v26, v31, v40;
    struct class_146696f80 *v10;
    struct s_141708240_42 *v12;
    struct s_141708240_45 *v15, *v19;
    struct s_141708240_43 *v16;
    uint16_t v17, v18, v34, v35;
    v256_t v20, v21, v37, v38;
    struct class_1463ce850 *v22;
    struct s_14017dc60_0 *v24;
    struct class_146696f80 *v27;
    struct s_141708240_49 *v29;
    struct s_141708240_52 *v32, *v36;
    struct s_141708240_50 *v33;
    struct class_1463ce850 *v39;
    struct s_14017dc60_0 *v41;
    uint8_t local_6e1;
    uint8_t local_6e0[16];
    uint8_t local_6c8[12];
    uint8_t local_6b8[64];
    uint8_t local_678[28];
    uint8_t local_658[32];
    uint8_t local_638[1480];

    v1 = ((struct s_141708240_34 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 48)));
    if ((v1->f0x1e0_8 & 8) != 0) {
        v2 = v1->f0x2a4_32;
    } else {
        v3 = ((char *)((void *)v1)) + 448;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        if ((v1->f0x1e0_8 & 8) != 0) {
            v2 = v1->f0x2a4_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return v2;
        }
        local_6e1 = 0;
        v4 = (struct s_141708240_36 *)sub_144e62f40(((void *)(*(uint64_u *)(this->vt->vf26(this)   + 16))));
        *(ptr_u *)local_658 = local_6b8;
        *(ptr_u *)&local_658[8] = (void *)sub_1448e8190;
        *(ptr_u *)local_6b8 = &local_6e1;
        *(ptr_u *)&local_658[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_6b8[8] = ((char *)((void *)v1)) + 676;
        *(ptr_u *)&local_658[24] = (void *)sub_140004380;
        sub_14521d610(((struct s_14521d610_0 *)(v4->f0x68_64)), ((struct s_140045f20_0 *)(local_658)));
        if (local_6e1 == 0) {
            v5 = *(uint8_t *)(*(uint64_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 48) + 712);
            if ((v5 & 1) != 0) {
                v6 = v5 >> 3;
                v7 = v5 >> 2;
            } else {
                v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_678))->ctor_2(this, v8, 0);
                *(ptr_u *)local_678 = (void *)&g_14669b150;
                v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_678[8] + 0x3b30) + 8))));
                v10 = ((struct class_146696f80 *)(*(ptr_u *)&local_678[8]));
                v11 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_678[24] << 2) + 76);
                *(ptr_u *)local_6c8 = v10;
                *(uint32_u *)&local_6c8[8] = v11;
                if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_6c8))) == 0) {
                    v7 = 0;
                } else {
                    sub_1451e9330(v10, v11, ((struct s_14031f560_33 *)(local_6e0)), 0);
                    sub_14544efc0(((struct s_14544efc0_0 *)(local_658)));
                    v12 = (struct s_141708240_42 *)sub_144febb80(local_658);
                    sub_144e3ba40(*(uint64_u *)&local_6e0[8], local_6b8);
                    v13 = *(uint32_u *)local_6b8;
                    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
                        v15 = NULL;
                    } else {
                        v16 = ((struct s_141708240_43 *)(*(ptr_u *)v14));
                        if (v16 == NULL) {
                            v15 = NULL;
                        } else {
                            v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
                            if (v15 != NULL) {
                                if (v15->f0x10_8 == 6) {
                                    v17 = *(uint16_u *)&local_6b8[4];
                                    if (v17 != 0xfffe) {
                                        v18 = (uint16_t)sub_1403dc2f0(v16, v17);
                                        if (v18 == 0xffff) {
                                            v15 = NULL;
                                        } else if (v18 >= v15->f0x9a_16) {
                                            v15 = NULL;
                                        } else {
                                            v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v15->f0x70_64 + ((uint64_t)v18 << 3))));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v19 = (struct s_141708240_45 *)v12->f0x140_64;
                    if (v19 != v15) {
                        if (v15 != NULL) {
                            v15->f0x3c_32 = v15->f0x3c_32 + 1;
                            v19 = (struct s_141708240_45 *)v12->f0x140_64;
                        }
                        if (v19 != NULL) {
                            sub_14017dc60(v19, 1);
                        }
                        v12->f0x140_64 = (uint64_t)v15;
                    }
                    sub_1418cab40(((struct s_1400e24b0_2 *)(local_6e0)), local_6b8);
                    v20 = *(v256_u *)local_6b8;
                    *(v256_u *)(((char *)((void *)v12)) + 144) = *(v256_u *)&local_6b8[32];
                    *(v256_u *)(((char *)((void *)v12)) + 112) = v20;
                    v21 = *(v256_u *)&local_6b8[32];
                    *(v256_u *)(((char *)((void *)v12)) + 48) = *(v256_u *)local_6b8;
                    *(v256_u *)(((char *)((void *)v12)) + 80) = v21;
                    v22 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    v22->vt->vf45(v22, *(uint64_u *)(this->f0x3b30_64 + 16), local_638, 0, 0);
                    v23 = sub_1404122f0(((struct s_140095710_0 *)(local_658)));
                    v24 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_638[1472]));
                    if (v24 != NULL) {
                        sub_14017dc60(v24, 1);
                    }
                    v7 = (uint32_t)v23 != 0;
                }
                v25 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 145);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_678))->ctor_2(this, v25, 1);
                *(ptr_u *)local_678 = (void *)&g_14669b150;
                v26 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_678[8] + 0x3b30) + 8))));
                v27 = ((struct class_146696f80 *)(*(ptr_u *)&local_678[8]));
                v28 = *(uint32_u *)(v26 + ((int64_t)*(int32_u *)&local_678[24] << 2) + 76);
                *(ptr_u *)local_6c8 = v27;
                *(uint32_u *)&local_6c8[8] = v28;
                if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_6c8))) == 0) {
                    v6 = 0;
                } else {
                    sub_1451e9330(v27, v28, ((struct s_14031f560_33 *)(local_6e0)), 0);
                    sub_14544efc0(((struct s_14544efc0_0 *)(local_658)));
                    v29 = (struct s_141708240_49 *)sub_144febb80(local_658);
                    sub_144e3ba40(*(uint64_u *)&local_6e0[8], local_6b8);
                    v30 = *(uint32_u *)local_6b8;
                    v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v30 << 4);
                    if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) {
                        v32 = NULL;
                    } else {
                        v33 = ((struct s_141708240_50 *)(*(ptr_u *)v31));
                        if (v33 == NULL) {
                            v32 = NULL;
                        } else {
                            v32 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
                            if (v32 != NULL) {
                                if (v32->f0x10_8 == 6) {
                                    v34 = *(uint16_u *)&local_6b8[4];
                                    if (v34 != 0xfffe) {
                                        v35 = (uint16_t)sub_1403dc2f0(v33, v34);
                                        if (v35 == 0xffff) {
                                            v32 = NULL;
                                        } else if (v35 >= v32->f0x9a_16) {
                                            v32 = NULL;
                                        } else {
                                            v32 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v32->f0x70_64 + ((uint64_t)v35 << 3))));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v36 = (struct s_141708240_52 *)v29->f0x140_64;
                    if (v36 != v32) {
                        if (v32 != NULL) {
                            v32->f0x3c_32 = v32->f0x3c_32 + 1;
                            v36 = (struct s_141708240_52 *)v29->f0x140_64;
                        }
                        if (v36 != NULL) {
                            sub_14017dc60(v36, 1);
                        }
                        v29->f0x140_64 = (uint64_t)v32;
                    }
                    sub_1418cab40(((struct s_1400e24b0_2 *)(local_6e0)), local_6b8);
                    v37 = *(v256_u *)local_6b8;
                    *(v256_u *)(((char *)((void *)v29)) + 144) = *(v256_u *)&local_6b8[32];
                    *(v256_u *)(((char *)((void *)v29)) + 112) = v37;
                    v38 = *(v256_u *)&local_6b8[32];
                    *(v256_u *)(((char *)((void *)v29)) + 48) = *(v256_u *)local_6b8;
                    *(v256_u *)(((char *)((void *)v29)) + 80) = v38;
                    v39 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    v39->vt->vf45(v39, *(uint64_u *)(this->f0x3b30_64 + 16), local_638, 0, 0);
                    v40 = sub_1404122f0(((struct s_140095710_0 *)(local_658)));
                    v41 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_638[1472]));
                    v6 = (uint32_t)v40 != 0;
                    if (v41 != NULL) {
                        sub_14017dc60(v41, 1);
                    }
                }
            }
            v1->f0x2a4_32 = (v7 & 1) != 0 ? ((uint32_t)v6 & 1) << 1 : (uint32_t)(((uint64_t)((uint32_t)(uint8_t)~v6 & 1) << 1) + 1);
        }
        v1->f0x1e0_8 = v1->f0x1e0_8 | 8;
        v2 = v1->f0x2a4_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    return v2;
}

void sub_141708780(struct s_141708780_0 *a1, struct s_141708780_1 *a2, float a3)
{
    struct class_146696f80 *v1;
    struct s_141708780_34 *v2;
    struct s_141708780_35 *v3;
    float v4, v5, v6, v55, v62;
    uint64_t v7, v8, v22, v41;
    uint32_t v9, v10, v11, v15, v29, v30, v34, v58, v59, v60, v61;
    uint128_t v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v31, v32, v35, v36,
        v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57;
    struct s_141708780_37 *v14;
    struct s_141708780_39 *v33;
    uint8_t local_1a8[64];
    uint8_t local_160[12];
    uint8_t local_150[12];
    uint8_t local_140[20];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a1->f0xd9_8 != 1) {
        return;
    }
    v1 = (struct class_146696f80 *)a2->f0x0_64;
    v2 = ((struct s_141708780_34 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 144)));
    v3 = (struct s_141708780_35 *)a1->f0xb0_64;
    v4 = a1->f0xc0_f32;
    v5 = v3->f0x0_f32;
    if (!(v4 >= v5)) {
        v6 = v4;
    } else {
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
        v7 = v1->vt->vf4(v1, a1->f0x30_32);
        if ((uint32_t)v7 == -1) {
            v8 = 0;
            v9 = 0xffffffff;
        } else if (a1->f0x38_32 == 0) {
            v8 = 0;
            v9 = 0xffffffff;
        } else {
            sub_1451e9550(local_140, a1->f0x38_64);
            sub_145510df0(((struct s_14031f560_33 *)(local_1a8)), v1, (uint32_t)v7, *(uint64_u *)local_140);
            v8 = *(uint64_u *)local_1a8;
            v9 = *(uint32_u *)&local_1a8[16];
        }
        *(uint64_u *)local_140 = v8;
        *(uint32_u *)&local_140[8] = v9;
        sub_140193ed0(((struct s_140004ce0_1 *)(local_140)), ((struct s_14001cf40_32 *)(local_118)));
        v10 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 128);
        *(ptr_u *)local_150 = v1;
        *(uint32_u *)&local_150[8] = v10;
        v11 = (uint32_t)sub_14536b190(v1, v10);
        if (v11 == 0) {
            v12 = 0;
        } else if (v11 != 1) {
            sub_1406a1720(((struct s_14001cf40_32 *)(local_150)), local_1a8);
            v12 = *(uint128_t *)local_1a8;
        } else {
            sub_1451e9330(v1, v10, ((struct s_14031f560_33 *)(local_140)), 0);
            sub_1406a1d70(((struct s_1400e24b0_2 *)(local_140)), &local_128);
            v13 = local_128;
            v14 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_140));
            v15 = *(uint32_u *)&local_140[16];
            sub_14536b740(v14, *(uint64_u *)&local_140[8], ((struct s_14029a420_1 *)(local_1a8)));
            v16 = *(uint128_t *)local_1a8;
            v17 = *(uint128_t *)&local_1a8[16];
            v18 = *(uint128_t *)&local_1a8[32];
            v19 = *(uint128_t *)&local_1a8[48];
            if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
                v20 = u128(0x3f80000000000000, 0x0);
                v21 = 0;
            } else {
                v22 = VCALL(v14, 30)(v14, v15);
                VCALL(v14, 33)(v14, (uint32_t)v22, local_1a8);
                v20 = *(uint128_t *)local_1a8;
                v21 = *(uint128_t *)&local_1a8[16];
            }
            v23 = (uint32_t)v13;
            v24 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v18, v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v17, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16, v19)));
            v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v26 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
            v27 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
            v28 = v_fadd32x4(v27, v27);
            v12 = v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_fadd32x4(v24, v21)), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25)));
        }
        v29 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 56);
        *(ptr_u *)local_160 = v1;
        *(uint32_u *)&local_160[8] = v29;
        v30 = (uint32_t)sub_14536b190(v1, v29);
        if (v30 == 0) {
            v31 = 0;
        } else if (v30 != 1) {
            sub_1406a1720(((struct s_14001cf40_32 *)(local_160)), local_1a8);
            v31 = *(uint128_t *)local_1a8;
        } else {
            sub_1451e9330(v1, v29, ((struct s_14031f560_33 *)(local_140)), 0);
            sub_1406a1d70(((struct s_1400e24b0_2 *)(local_140)), &local_128);
            v32 = local_128;
            v33 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_140));
            v34 = *(uint32_u *)&local_140[16];
            sub_14536b740(v33, *(uint64_u *)&local_140[8], ((struct s_14029a420_1 *)(local_1a8)));
            v35 = *(uint128_t *)local_1a8;
            v36 = *(uint128_t *)&local_1a8[16];
            v37 = *(uint128_t *)&local_1a8[32];
            v38 = *(uint128_t *)&local_1a8[48];
            if (v34 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v33->f0x8_64)))) {
                v39 = u128(0x3f80000000000000, 0x0);
                v40 = 0;
            } else {
                v41 = VCALL(v33, 30)(v33, v34);
                VCALL(v33, 33)(v33, (uint32_t)v41, local_1a8);
                v39 = *(uint128_t *)local_1a8;
                v40 = *(uint128_t *)&local_1a8[16];
            }
            v42 = (uint32_t)v32;
            v43 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v37, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v36, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v35, v38)));
            v44 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v45 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
            v46 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v44, v_shuffle32x4(v43, v43, 2, 0, 5, 7)));
            v47 = v_fadd32x4(v46, v46);
            v31 = v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_fadd32x4(v40, v43)), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
        }
        v48 = v_fsub32x4(v12, v31);
        v1->vt->vf17(v1, local_1a8);
        v49 = (uint32_t)v48;
        v50 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)local_1a8)));
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        if (*(uint8_t *)(a1->f0xb0_64 + 261) != 0) {
            v55 = 0.22222222f;
        } else {
            v55 = 0.25f;
        }
        v56 = (uint128_t)as_u32(v55 * a1->f0xc4_f32);
        v57 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fcmp_olt32x4(0, v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50));
        local_c8 = v57;
        sub_1448e8110(((struct s_14003afa0_32 *)(a2)), ((struct s_14001cf40_32 *)(local_118)), &local_c8);
        if (*(uint8_t *)(a1->f0xb0_64 + 261) == 1) {
            v58 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 124);
            *(ptr_u *)local_1a8 = v1;
            *(uint32_u *)&local_1a8[8] = v58;
            local_d8 = v_fmul32x4(v57, u128(0x3f0000003f000000, 0x3f0000003f000000));
            sub_1448e8110(((struct s_14003afa0_32 *)(a2)), ((struct s_14001cf40_32 *)(local_1a8)), &local_d8);
        }
        v59 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 128);
        *(ptr_u *)local_1a8 = v1;
        *(uint32_u *)&local_1a8[8] = v59;
        local_e8 = v57;
        sub_1448e8110(((struct s_14003afa0_32 *)(a2)), ((struct s_14001cf40_32 *)(local_1a8)), &local_e8);
        v60 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 120);
        *(ptr_u *)local_1a8 = v1;
        *(uint32_u *)&local_1a8[8] = v60;
        local_f8 = v57;
        sub_1448e8110(((struct s_14003afa0_32 *)(a2)), ((struct s_14001cf40_32 *)(local_1a8)), &local_f8);
        v61 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 116);
        *(ptr_u *)local_1a8 = v1;
        *(uint32_u *)&local_1a8[8] = v61;
        local_108 = v57;
        sub_1448e8110(((struct s_14003afa0_32 *)(a2)), ((struct s_14001cf40_32 *)(local_1a8)), &local_108);
        v3 = (struct s_141708780_35 *)a1->f0xb0_64;
        a1->f0xc4_f32 = a1->f0xc4_f32 * v3->f0x10_f32;
        v6 = a1->f0xc0_f32;
        v5 = v3->f0x0_f32;
    }
    v62 = v6 + a3;
    a1->f0xc0_f32 = v62;
    if (v62 >= v5 + v3->f0xc_f32) {
        a1->f0xd9_8 = 0;
        v2->f0x300_16 = v2->f0x300_16 - 1;
    }
    return;
}

void sub_141708df0(struct s_141708df0_0 *a1, struct s_141708df0_1 *a2, uint128_t a3)
{
    struct s_141708df0_32 *v1;
    void *v2, *v46, *v65, *v106, *v129, *v161, *v162, *v208, *v213, *v220, *v232, *v234, *v238, *v398,
        *v415, *v432, *v434, *v435, *v439, *v440, *v442, *v444, *v445;
    struct s_141708df0_33 *v3, *v12, *v56, *v74, *v140, *v159, *v184, *v226, *v281, *v339, *v441, *v448;
    float v4, v5, v6, v13, v15, v42, v51, v52, v55, v57, v58, v59, v60, v61, v62, v63, v75, v76, v79,
        v81, v82, v83, v87, v92, v96, v97, v118, v119, v120, v123, v125, v128, v131, v133, v136, v138,
        v141, v142, v143, v144, v158, v194, v197, v241, v450;
    uint128_t v7, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v43, v45, v47, v48, v49, v50, v67, v69, v70, v71, v72, v73, v77, v78, v80, v84,
        v85, v88, v93, v94, v95, v98, v102, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117,
        v121, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181,
        v182, v183, v185, v186, v187, v188, v190, v191, v192, v193, v195, v196, v198, v199, v200, v203,
        v209, v210, v211, v214, v215, v216, v217, v218, v221, v222, v225, v227, v228, v236, v246, v247,
        v248, v249, v250, v251, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v282, v283, v284, v287, v288, v290, v291, v292, v293, v294, v295, v296, v298, v304, v305, v306,
        v307, v308, v309, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323,
        v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v340,
        v341, v342, v345, v346, v348, v349, v350, v351, v352, v353, v354, v356, v357, v360, v361, v364,
        v365, v366, v367, v368, v369, v371, v372, v373, v374, v375, v376, v379, v380, v382, v384, v385,
        v386, v387, v388, v389, v390, v391, v392, v394, v395, v396, v397, v399, v400, v401, v402, v403,
        v404, v405, v406, v408, v409, v410, v411, v412, v413, v414, v416, v417, v418, v419, v420, v421,
        v422, v423, v424, v425, v426, v427, v428, v429, v430, v451, v452;
    uint8_t v8, v9, v11, v180, v237, v240;
    uint32_t v10, v18, v20, v66, v68, v99, v103, v105, v122, v124, v126, v130, v132, v134, v135, v137,
        v139, v160, v201, v202, v204, v205, v212, v219, v223, v224, v230, v231, v245, v286, v303, v344,
        v359, v363, v378, v447;
    uint64_t v14, v16, v19, v28, v54, v86, v89, v189, v206, v233, v235, v252, v289, v310, v347, v370,
        v381, v383, v407, v433, v436, v438, v443, v446;
    struct s_141708df0_34 *v17;
    struct s_141708df0_35 *v44;
    bool v53, v90, v91;
    struct s_141708df0_37 *v64;
    struct s_14170be20_0 *v100;
    struct s_141708df0_40 *v101;
    struct s_141708df0_43 *v104;
    struct s_141708df0_46 *v111;
    struct s_141708df0_47 *v127;
    struct s_141708df0_48 *v207;
    struct s_141708df0_52 *v229;
    struct class_146696f80 *v239;
    struct s_141708df0_63 *v242;
    struct s_141708df0_58 *v243;
    struct s_141708df0_59 *v244;
    struct s_141708df0_60 *v285;
    struct s_141708df0_61 *v297;
    struct class_146696f80 *v299;
    struct s_141708df0_62 *v300;
    struct s_141708df0_54 *v301;
    struct s_141708df0_55 *v302;
    struct s_141708df0_56 *v343;
    struct s_141708df0_57 *v355;
    struct s_14170be20_0 *v358;
    struct s_141708df0_49 *v362;
    struct s_141708df0_50 *v377;
    struct s_14170be20_0 *v393;
    struct s_141708df0_51 *v431;
    int32_t v437;
    struct s_14170be20_0 *v449;
    uint8_t local_4d8[32];
    uint8_t local_4b8[40];
    uint32_t local_490;
    uint32_t local_48c;
    uint8_t local_488[64];
    uint8_t local_448[20];
    uint8_t local_428[32];
    uint8_t local_408[20];
    uint8_t local_3e8[272];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141708df0_32 *)a2->f0x0_64;
    v2 = (void *)v1->f0x0_64;
    *(uint64_u *)&local_4b8[16] = a2->f0x8_64;
    VTCALL(v2, 17)(v1, local_488);
    if (a1->f0xda_8 != 1) {
        return;
    }
    v3 = (struct s_141708df0_33 *)a1->f0xb0_64;
    v4 = as_f32((uint32_t)a3) + a1->f0xcc_f32;
    v5 = v3->f0x1c_f32;
    if (!(v4 > v5)) {
        v6 = v4;
    } else {
        v7 = *(uint128_u *)&local_488[16];
        if ((uint8_t)sub_14526cbc0(v1) == 0) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = a2->f0x18_32;
            v11 = a2->f0x1c_8;
            v8 = (v10 == 3) & v11;
            v9 = (v10 < 2) & v11;
        }
        v12 = (struct s_141708df0_33 *)a1->f0xb0_64;
        v13 = a1->f0xcc_f32;
        v14 = a1->f0x80_32;
        *(ptr_u *)&local_4d8[24] = a2;
        v15 = v13 - v12->f0x1c_f32;
        v16 = VCALL(v1, 4)(v1, v14);
        if ((uint32_t)v16 != -1) {
            if (a1->f0x88_32 != 0) {
                sub_1451e9550(local_488, a1->f0x88_64);
                sub_145510df0(((struct s_14031f560_33 *)(local_408)), v1, (uint32_t)v16, *(uint64_u *)local_488);
                v17 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_408));
                v18 = *(uint32_u *)&local_408[16];
                goto L_b7;
            }
        }
        *(uint128_t *)local_408 = 0;
        *(uint32_u *)&local_408[16] = 0xffffffff;
        v17 = NULL;
        v18 = 0xffffffff;
    L_b7:
        *(ptr_u *)local_488 = v17;
        *(ptr_u *)&local_428[16] = ((char *)((void *)a1)) + 80;
        *(uint32_u *)&local_488[8] = v18;
        sub_140193ed0(((struct s_140004ce0_1 *)(local_488)), ((struct s_14001cf40_32 *)(local_4d8)));
        if (*(uint64_u *)local_4d8 != 0) {
            if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_4d8))) >= 0) {
                v19 = *(uint64_u *)&local_408[8];
                goto L_b10;
            }
        }
        VCALL(v1, 6)(v1, local_488, 0);
        *(uint128_t *)local_4d8 = *(uint128_u *)local_488;
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8], ((struct s_14031f560_33 *)(local_488)), 0);
        v17 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_488));
        v19 = *(uint64_u *)&local_488[8];
        v20 = *(uint32_u *)&local_488[16];
        *(ptr_u *)local_408 = v17;
        *(uint64_u *)&local_408[8] = v19;
        *(uint32_u *)&local_408[16] = v20;
        v18 = v20;
    L_b10:
        v21 = *(uint128_t *)*(uint64_u *)&local_428[16];
        sub_14536b740(v17, v19, ((struct s_14029a420_1 *)(local_488)));
        v22 = *(uint128_t *)local_488;
        v23 = *(uint128_t *)&local_488[16];
        v24 = *(uint128_t *)&local_488[32];
        v25 = *(uint128_t *)&local_488[48];
        if (v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))) {
            v26 = u128(0x3f80000000000000, 0x0);
            v27 = 0;
        } else {
            v28 = VCALL(v17, 30)(v17, v18);
            VCALL(v17, 33)(v17, (uint32_t)v28, local_488);
            v26 = *(uint128_t *)local_488;
            v27 = *(uint128_t *)&local_488[16];
        }
        v29 = (uint32_t)v21;
        v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v31 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v24, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v23, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v22, v25)));
        v32 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v33 = v_fneg32x4(v30);
        v34 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
        v35 = v_fadd32x4(v34, v34);
        v36 = v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32));
        v37 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_fadd32x4(v27, v31)), v36);
        VCALL(v1, 17)(v1, local_488, v36, v30);
        v38 = *(uint128_t *)&local_488[16];
        v39 = v_fmul32x4(v37, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v38, v_shuffle32x4(v38, *(uint128_u *)&local_488[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v1, 17)(v1, local_3e8);
        v40 = *(uint128_t *)&local_3e8[48];
        v41 = (uint32_t)v39;
        v42 = *(float_u *)(a1->f0xb0_64 + 20);
        v43 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)local_3e8, v40)));
        v44 = ((struct s_141708df0_35 *)(*(ptr_u *)&local_4d8[24]));
        if (!(v42 > 0.0001f)) {
            v45 = 0x3f800000;
        } else {
            v45 = sub_14170b7a0(v42, v15, a3);
        }
        v46 = ((char *)((void *)a1)) + 112;
        v47 = *(uint128_t *)v46;
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32(rsqrtss((uint32_t)v50));
        a1->f0xc8_f32 = f32_fma(as_f32((uint32_t)v45), as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)), 0, 32) & insert128(v50, as_u32(f32_fma(f32_fma(-0.5f, v51 * v51 * as_f32((uint32_t)v50), 0.5f), v51, v51) * as_f32((uint32_t)v50)), 0, 32))), a1->f0xc8_f32);
        v52 = as_f32((uint32_t)v45) * v44->f0x20_f32;
        v53 = v8 != 0;
        if (v53) {
            v52 = v52 * a1->f0xd0_f32;
        } else if (v9 != 0) {
            v52 = v52 * a1->f0xd4_f32;
        }
        v54 = ((uint64_t)(sub_14526cbc0(v1)));
        *(uint32_u *)&local_428[28] = a3;
        *(uint128_t *)&local_3e8[208] = v43;
        *(uint128_t *)&local_3e8[192] = v40;
        if ((uint8_t)v54 == 0) {
            v55 = 1.0f;
        } else {
            v56 = (struct s_141708df0_33 *)a1->f0xb0_64;
            if (v44->f0x1c_8 != 0) {
                v57 = v56->f0x50_f32;
                v58 = v56->f0x54_f32;
                v59 = v56->f0x58_f32;
                v60 = v44->f0x14_f32;
                v61 = v58 - v57;
                if (!(v61 >= 1e-6f)) {
                    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v58 <= v60), (uint128_t)as_u32(v59), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                } else {
                    v63 = (v60 - v57) / v61;
                    v62 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v63 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v63)), 0, 32))), v59 + -1.0f, 1.0f);
                }
            } else {
                v62 = v56->f0x4c_f32;
            }
            sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
            v64 = (struct s_141708df0_37 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
            v65 = *(ptr_u *)&local_4b8[16];
            v66 = v64->f0x80_32;
            *(ptr_u *)local_488 = v1;
            *(uint32_u *)&local_488[8] = v66;
            sub_14170b7b0(v65, ((struct s_14001cf40_32 *)(local_488)));
            v67 = *(uint128_t *)(((char *)(v65)) + ((uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_488))) << 4) + 128);
            v68 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 56);
            *(ptr_u *)local_3e8 = v1;
            *(uint32_u *)&local_3e8[8] = v68;
            sub_14170b7b0(v65, ((struct s_14001cf40_32 *)(local_3e8)));
            v69 = v_fsub32x4(v67, *(uint128_u *)(((char *)(v65)) + ((uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_3e8))) << 4) + 128));
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            sub_1415d4170(v1, &local_f8);
            v74 = (struct s_141708df0_33 *)a1->f0xb0_64;
            v75 = v74->f0x5c_f32;
            v76 = v74->f0x60_f32;
            v77 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69), local_f8), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v75 - v76;
            v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v81 = v74->f0x64_f32;
            if (!(v79 >= 1e-6f)) {
                v82 = as_f32((uint32_t)v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) <= v76), 0, 32), (uint128_t)as_u32(v81), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            } else {
                v83 = (v75 - as_f32((uint32_t)v80)) / v79;
                v82 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v83 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v83)), 0, 32))), v81 + -1.0f, 1.0f);
            }
            v55 = v62 * v82;
            if (!(v55 > 1e-8f)) {
                v3 = (struct s_141708df0_33 *)a1->f0xb0_64;
                v6 = *(float_u *)&local_428[28] + a1->f0xcc_f32;
                v5 = v3->f0x1c_f32;
                goto L_b81;
            }
        }
        v84 = (uint128_t)as_u32(v52 * v55);
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        *(uint128_t *)&local_3e8[112] = v_fmul32x4(v85, *(uint128_u *)v46);
        v86 = ((uint64_t)(sub_14526cbc0(v1)));
        *(ptr_u *)&local_4b8[24] = v1;
        if ((uint8_t)v86 == 0) {
            v87 = 0.0f;
            v88 = *(uint128_t *)&local_3e8[112];
        } else {
            v89 = a1->f0xb0_64;
            v90 = v9 != 0;
            v91 = v8 == 0;
            v87 = *(float_u *)(v89 + (v91 ? (v90 ? (uint64_t)184 : 148) : 168));
            v92 = v87 + *(float_u *)(v89 + (v91 ? ((uint64_t)v9 << 2) + 216 : 224));
            *(uint128_t *)&local_3e8[160] = *(uint32_u *)(v89 + (v91 ? (uint64_t)((uint32_t)v9 << 5) | 0x9c : 172));
            v93 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
            v97 = as_f32(rsqrtss(as_u32(v96)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v96), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v97 * v97 * v96, -0.5f, 0.5f), v97, v97) * v96), 0, 32))) > 1e-7f) {
                v98 = v_fmul32x4(v85, v93);
                sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
                local_108 = 0;
                local_118 = v_fmul32x4(v98, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v99 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 124);
                *(ptr_u *)local_448 = v1;
                *(uint32_u *)&local_448[8] = v99;
                sub_140193ed0(((struct s_140004ce0_1 *)(local_448)), ((struct s_14001cf40_32 *)(local_3e8)));
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_3e8)), *(uint32_u *)&local_3e8[8], ((struct s_14031f560_33 *)(local_488)), 0);
                v100 = ((struct s_14170be20_0 *)(*(ptr_u *)&local_4d8[24]));
                sub_14170be20(v100, ((struct s_1400e24b0_2 *)(local_488)), &local_118, &local_108);
                v101 = ((struct s_141708df0_40 *)(*(ptr_u *)&local_4b8[24]));
                local_128 = 0;
                v102 = v_fmul32x4(v98, u128(0x3e8000003e800000, 0x3e8000003e800000));
                local_138 = v102;
                v103 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v101->f0x3b30_64 + 8)))) + 128);
                *(uint64_u *)local_448 = *(uint64_u *)&local_4b8[24];
                *(uint32_u *)&local_448[8] = v103;
                sub_140193ed0(((struct s_140004ce0_1 *)(local_448)), ((struct s_14001cf40_32 *)(local_3e8)));
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_3e8)), *(uint32_u *)&local_3e8[8], ((struct s_14031f560_33 *)(local_488)), 0);
                sub_14170be20(v100, ((struct s_1400e24b0_2 *)(local_488)), &local_138, &local_128);
                v104 = ((struct s_141708df0_43 *)(*(ptr_u *)&local_4b8[24]));
                local_148 = 0;
                local_158 = v102;
                v105 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v104->f0x3b30_64 + 8)))) + 120);
                *(uint64_u *)local_448 = *(uint64_u *)&local_4b8[24];
                *(uint32_u *)&local_448[8] = v105;
                sub_140193ed0(((struct s_140004ce0_1 *)(local_448)), ((struct s_14001cf40_32 *)(local_3e8)));
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_3e8)), *(uint32_u *)&local_3e8[8], ((struct s_14031f560_33 *)(local_488)), 0);
                v1 = ((struct class_146699020 *)(*(ptr_u *)&local_4b8[24]));
                sub_14170be20(v100, ((struct s_1400e24b0_2 *)(local_488)), &local_158, &local_148);
            }
            if (!(v92 > 1e-8f)) {
                v88 = *(uint128_t *)&local_3e8[112];
            } else {
                v106 = (void *)v1->f0x0_64;
                *(float_u *)&local_428[24] = v87;
                *(uint128_t *)&local_3e8[144] = v_fadd32x4(v_shuffle32x4(v7, v7, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
                VTCALL(v106, 17)(v1, local_488);
                v107 = *(uint128_t *)local_488;
                v108 = *(uint128_t *)&local_488[32];
                v109 = *(uint128_t *)&local_488[16];
                v110 = *(uint128_t *)&local_3e8[112];
                v111 = ((struct s_141708df0_46 *)(*(ptr_u *)&local_4b8[16]));
                v112 = v_shuffle32x4(v107, v108, 0, 4, 1, 5);
                v113 = v_shuffle32x4(v109, 0, 0, 4, 1, 5);
                v114 = (uint32_t)v110;
                v115 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v107, v108, 2, 6, 3, 7), v_shuffle32x4(v109, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v112, v113, 2, 6, 3, 7), v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v113, 0, 4, 1, 5), v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
                sub_14170b9b0(v111, __noarg, __noarg);
                v116 = v111->f0x6bc_32;
                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                v118 = *(float_u *)(a1->f0xb0_64 + 152);
                sub_14170bcd0(v111);
                v119 = v111->f0x6b4_f32;
                sub_14170bcd0(v111);
                *(uint32_u *)&local_4b8[36] = 0;
                if (1e-8 > (double)v119) {
                    *(uint32_u *)&local_3e8[64] = 0x3f000000;
                } else {
                    v120 = v111->f0x6b8_f32;
                    if (1e-8 > (double)v120) {
                        *(uint32_u *)&local_3e8[64] = 0x3f000000;
                    } else {
                        v121 = ~(uint128_t)(uint32_t)-(int32_t)(v118 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v118)), 0, 32);
                        if (!(1e-5f > as_f32((uint32_t)(insert128(v121, as_u32(as_f32((uint32_t)v121) + -0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            v122 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8]);
                            if (v122 == 0) {
                                v123 = 0.0f;
                            } else {
                                v124 = 0;
                                v125 = 0.0f;
                                do {
                                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8], ((struct s_14031f560_33 *)(local_488)), v124);
                                    sub_14536b780(*(uint64_u *)&local_488[8], local_3e8);
                                    v123 = v125 + *(float_u *)local_3e8;
                                    v126 = v124 + 1;
                                    v124 = v126;
                                    v125 = v123;
                                } while (v122 != v124);
                            }
                            v127 = ((struct s_141708df0_46 *)(*(ptr_u *)&local_4b8[16]));
                            sub_14170b9b0(v127, __noarg, __noarg);
                            v128 = v123 / v127->f0x6bc_f32;
                            v129 = *(ptr_u *)local_4d8;
                            if (((uint64_t)0x807f >> (VCALL(v129, 52)(v129, *(uint32_u *)&local_4d8[8])   & 0x3f)) & 1) {
                                v130 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8]);
                                if (v130 == 0) {
                                    v131 = 0.0f;
                                } else {
                                    v132 = 0;
                                    v133 = 0.0f;
                                    do {
                                        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8], ((struct s_14031f560_33 *)(local_488)), v132);
                                        sub_14536b780(*(uint64_u *)&local_488[8], local_3e8);
                                        v131 = v133 + *(float_u *)local_3e8;
                                        v134 = v132 + 1;
                                        v132 = v134;
                                        v133 = v131;
                                    } while (v130 != v132);
                                }
                                v119 = v119 - v131;
                            } else {
                                v135 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8]);
                                if (v135 == 0) {
                                    v136 = 0.0f;
                                } else {
                                    v137 = 0;
                                    v138 = 0.0f;
                                    do {
                                        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8], ((struct s_14031f560_33 *)(local_488)), v137);
                                        sub_14536b780(*(uint64_u *)&local_488[8], local_3e8);
                                        v136 = v138 + *(float_u *)local_3e8;
                                        v139 = v137 + 1;
                                        v137 = v139;
                                        v138 = v136;
                                    } while (v135 != v137);
                                }
                                v120 = v120 - v136;
                            }
                            v140 = (struct s_141708df0_33 *)a1->f0xb0_64;
                            v111 = ((struct s_141708df0_46 *)(*(ptr_u *)&local_4b8[16]));
                            v141 = as_f32((uint32_t)v121) + as_f32((uint32_t)v121) + -1.0f;
                            if (v140->f0x98_f32 >= 0.5f) {
                                v142 = f32_fma(v120, v141, v119);
                            } else {
                                v142 = f32_fma(v141, v119, v119);
                            }
                            v143 = v92 * (1.0f - v128);
                            *(uint32_u *)&local_4b8[36] = ((uint64_t)v140 & 0xffffffffffffff00) | 1;
                            v144 = v142 / (v120 + v119);
                            v145 = v_shuffle32x4((uint128_t)as_u32(v120), (uint128_t)as_u32(v120), 0, 0, 0, 0);
                            v146 = rcpps(v145);
                            *(float_u *)&local_3e8[64] = v144;
                            v147 = (uint128_t)as_u32(v143 * (1.0f - v144));
                            v148 = (uint128_t)as_u32(v143 * v144);
                            *(uint128_t *)&local_3e8[96] = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146), v115), v_shuffle32x4(v147, v147, 0, 0, 0, 0));
                            v149 = v_shuffle32x4((uint128_t)as_u32(v119), (uint128_t)as_u32(v119), 0, 0, 0, 0);
                            v150 = rcpps(v149);
                            *(uint128_t *)&local_3e8[80] = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v150, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v150, v150), v115), v_shuffle32x4(v148, v148, 0, 0, 0, 0));
                            goto L_b40;
                        }
                        *(uint32_u *)&local_3e8[64] = 0x3f000000;
                        *(uint32_u *)&local_4b8[36] = 0;
                    }
                }
                *(uint128_t *)&local_3e8[80] = 0;
                *(uint128_t *)&local_3e8[96] = 0;
            L_b40:
                sub_14170ba00(v111, *(uint8_t *)(a1->f0xb0_64 + 266));
                sub_14170bb30(v111, *(uint8_t *)(a1->f0xb0_64 + 266));
                v151 = *(uint128_t *)(((char *)((void *)v111)) + 16);
                v152 = v_fmul32x4(v_fsub32x4(v37, v151), *(uint128_u *)&local_3e8[144]);
                v153 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7)), v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_shuffle32x4(v115, v115, 2, 0, 5, 7)));
                v154 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v157 = rsqrtps(v156);
                v158 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v156) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v156));
                if (v158 > 1e-10f) {
                    sub_1415d4170(v1, local_3e8);
                    v159 = (struct s_141708df0_33 *)a1->f0xb0_64;
                    v160 = v159->f0x100_32;
                    if (v53) {
                        v161 = ((char *)((void *)v159)) + 176;
                        v162 = ((char *)((void *)v159)) + 180;
                    } else if (v90) {
                        v161 = ((char *)((void *)v159)) + 192;
                        v162 = ((char *)((void *)v159)) + 196;
                    } else {
                        v161 = ((char *)((void *)v159)) + 160;
                        v162 = ((char *)((void *)v159)) + 164;
                    }
                    v163 = *(uint32_u *)v161;
                    v164 = *(uint32_u *)v162;
                    if (v160 == 1) {
                        VCALL(v1, 20)(v1, local_488, 1);
                        v165 = *(uint128_t *)&local_488[16];
                        v111 = ((struct s_141708df0_46 *)(*(ptr_u *)&local_4b8[16]));
                    } else {
                        v165 = *(uint128_t *)local_3e8;
                    }
                    v166 = v_shuffle32x4(v_fmul32x4(v153, v165), 0, 0, 1, 2, 7);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = v_fmuladd32x4(v_fneg32x4(v168), v165, v153);
                    v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                    v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                    v173 = rsqrtps(v172);
                    v174 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173);
                    v175 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v176 = (uint128_t)as_u32(1.0f / v158);
                    v177 = v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v174, v172), v168, 0, 4, -1, -1));
                    v178 = v_fcmp_olt32x4(v_shuffle32x4(v164, v163, 0, 4, 2, 3), v177);
                    v179 = v_shuffle32x4(v177, v177, 1, 1, 3, 3);
                    v180 = movemask64x2(v_shuffle32x4(v178, v178, 0, 0, 5, 5));
                    if ((v180 & 2) == 0) {
                        v163 = v179;
                    }
                    v181 = v164 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if ((v180 & 1) == 0) {
                        v164 = v177;
                    }
                    v182 = (uint32_t)v_select32x4(insert128(v179, (uint32_t)-(int32_t)(as_f32((uint32_t)v179) < as_f32((uint32_t)v175)), 0, 32), v175, v163);
                    v183 = (uint32_t)v_select32x4(insert128(v177, (uint32_t)-(int32_t)(as_f32((uint32_t)v177) < as_f32((uint32_t)v181)), 0, 32), v181, v164);
                    v153 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fcmp_olt32x4(0, v172) & v_fmul32x4(v174, v169), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v165)), v_shuffle32x4((uint128_t)as_u32(v158), (uint128_t)as_u32(v158), 0, 0, 0, 0));
                }
                v184 = (struct s_141708df0_33 *)a1->f0xb0_64;
                *(ptr_u *)&local_3e8[136] = a1;
                sub_14170ba00(v111, v184->f0x10a_8);
                v185 = *(uint128_t *)(((char *)((void *)v111)) + 80);
                v186 = *(uint128_t *)(((char *)((void *)v111)) + 96);
                v187 = *(uint128_t *)(((char *)((void *)v111)) + 112);
                if ((int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) >= 1) {
                    v188 = rcpps(v117);
                    v189 = *(uint64_u *)&local_4b8[16] + 128;
                    v190 = v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0);
                    v191 = v_fmul32x4(v115, v_fmul32x4(v190, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v188, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v188, v188)));
                    v192 = v_fmul32x4(v153, v190);
                    v193 = (uint32_t)v192;
                    v194 = *(float_u *)&local_3e8[64];
                    v195 = v_fmuladd32x4(v_shuffle32x4(v192, v192, 2, 2, 6, 6), v187, v_fmuladd32x4(v_shuffle32x4(v192, v192, 1, 1, 5, 5), v186, v_fmul32x4(v185, v_shuffle32x4(v193, v193, 0, 0, 0, 0))));
                    v196 = (uint32_t)v195;
                    v197 = as_f32((uint32_t)*(uint128_t *)&local_3e8[160]);
                    v198 = v_shuffle32x4((uint128_t)as_u32(v197), (uint128_t)as_u32(v197), 0, 0, 0, 0);
                    v199 = (uint128_t)as_u32(v194 * v197);
                    *(uint128_t *)&local_3e8[176] = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
                    v200 = (uint128_t)as_u32((1.0f - v194) * v197);
                    *(uint128_t *)&local_3e8[64] = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
                    v201 = 0;
                    for (;;) {
                        VCALL(v1, 6)(v1, local_4b8, v201);
                        v202 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_4b8)), *(uint32_u *)&local_4b8[8]);
                        if (v202 == 0) {
                            v203 = 0;
                        } else {
                            v204 = 0;
                            v203 = 0;
                            do {
                                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4b8)), *(uint32_u *)&local_4b8[8], ((struct s_14031f560_33 *)(local_488)), v204);
                                sub_14536b780(*(uint64_u *)&local_488[8], local_3e8);
                                v203 = v_fadd32x4(v203, *(uint128_u *)local_3e8);
                                v205 = v204 + 1;
                                v204 = v205;
                            } while (v202 != v204);
                        }
                        sub_14170b7b0(((void *)(*(uint64_u *)&local_4b8[16])), ((struct s_14001cf40_32 *)(local_4b8)));
                        v206 = sub_1451e8ce0(((struct s_14001cf40_32 *)(local_4b8)));
                        v207 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                        v208 = *(ptr_u *)&local_4b8[24];
                        v209 = *(uint128_t *)(v189 + ((uint64_t)(uint32_t)(int16_t)v206 << 4));
                        if (*(uint8_t *)&local_4b8[36] == 0) {
                            v210 = v198;
                            v211 = v191;
                        } else {
                            v212 = *(uint32_u *)&local_4d8[8];
                            if (v212 == *(uint32_u *)&local_4b8[8]) {
                                v213 = *(ptr_u *)local_4b8;
                                if ((uint32_t)VCALL(v213, 52)(v213, v212)   > 6) {
                                    v210 = *(uint128_t *)&local_3e8[64];
                                    v211 = *(uint128_t *)&local_3e8[96];
                                } else {
                                    v210 = *(uint128_t *)&local_3e8[176];
                                    v211 = *(uint128_t *)&local_3e8[80];
                                }
                            } else {
                                v210 = v198;
                                v211 = v191;
                            }
                        }
                        v214 = v_fmul32x4(v_fsub32x4(v209, v151), *(uint128_u *)&local_3e8[144]);
                        v215 = v_fmul32x4(v_shuffle32x4(v214, v214, 2, 0, 5, 7), v_shuffle32x4(v195, v195, 1, 2, 4, 7));
                        v216 = v_fmuladd32x4(v210, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7)), v_shuffle32x4(v214, v214, 1, 2, 4, 7), v215), v211);
                        v217 = v_fmul32x4(v203, v216);
                        VCALL(v208, 17)(v208, local_488, v216, v215);
                        v218 = (uint32_t)v217;
                        local_2a8 = v_fmuladd32x4(v_shuffle32x4(v217, v217, 2, 2, 6, 6), *(uint128_u *)&local_488[32], v_fmuladd32x4(v_shuffle32x4(v217, v217, 1, 1, 5, 5), *(uint128_u *)&local_488[16], v_fmul32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), *(uint128_u *)local_488)));
                        sub_14170b700(((void *)(v207->f0x8_64)), v207->f0x10_32, ((struct s_14001cf40_32 *)(local_4b8)), &local_2a8);
                        if (!(as_f32((uint32_t)*(uint128_t *)&local_3e8[160]) > 0.0f)) goto continue_b62;
                        if ((uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_4b8)), *(uint32_u *)&local_4b8[8]) == 0) goto continue_b62;
                        v219 = 0;
                        for (;;) {
                            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4b8)), *(uint32_u *)&local_4b8[8], ((struct s_14031f560_33 *)(local_448)), v219);
                            sub_1415b2020(((struct s_1400e24b0_2 *)(local_448)), local_3e8);
                            v220 = *(ptr_u *)&local_4b8[24];
                            v221 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v195, v195, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmul32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), *(uint128_u *)local_3e8)));
                            VCALL(v220, 17)(v220, local_488);
                            v222 = (uint32_t)v221;
                            local_2b8 = v_fmul32x4(v198, v_fmuladd32x4(v_shuffle32x4(v221, v221, 2, 2, 6, 6), *(uint128_u *)&local_488[32], v_fmuladd32x4(v_shuffle32x4(v221, v221, 1, 1, 5, 5), *(uint128_u *)&local_488[16], v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), *(uint128_u *)local_488))));
                            sub_14170b660(((void *)(v207->f0x8_64)), v207->f0x10_32, ((struct s_14001cf40_32 *)(local_4b8)), &local_2b8);
                            v223 = v219 + 1;
                            if (v223 < (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_4b8)), *(uint32_u *)&local_4b8[8])) {
                                v219 = v223;
                            } else {
                                break;
                            }
                        }
                    continue_b62:
                        v1 = ((struct class_146699020 *)(*(ptr_u *)&local_4b8[24]));
                        v224 = v201 + 1;
                        if ((int16_t)v224 < (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16))))) {
                            v201 = v224;
                        } else {
                            break;
                        }
                    }
                    v9 = v224;
                    v8 = (uint8_t)(uint64_t)local_488;
                }
                v87 = *(float_u *)&local_428[24];
                v225 = (uint128_t)as_u32(1.0f - v87);
                a1 = ((struct s_141707930_0 *)(*(ptr_u *)&local_3e8[136]));
                v88 = v_fmul32x4(*(uint128_t *)&local_3e8[112], v_shuffle32x4(v225, v225, 0, 0, 0, 0));
            }
        }
        if (!(1.0f - v87 > 1e-7f)) {
            v3 = (struct s_141708df0_33 *)a1->f0xb0_64;
            v6 = *(float_u *)&local_428[28] + a1->f0xcc_f32;
            v5 = v3->f0x1c_f32;
        } else {
            v226 = (struct s_141708df0_33 *)a1->f0xb0_64;
            v227 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v228 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v227), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v227, v227);
            if (v226->f0x106_8 == 1) {
                v229 = ((struct class_146696f80 *)(*(ptr_u *)*(uint64_u *)&local_4d8[24]));
                local_48c = 26;
                local_490 = 26;
                if ((uint8_t)sub_14526cbc0(v229) == 0) {
                    if ((uint8_t)sub_140026c90(v229) == 0) {
                        v230 = 26;
                        v231 = 26;
                    } else {
                        sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(v229->f0x3b30_64 + 8))));
                        v232 = *(ptr_u *)local_4d8;
                        v233 = VCALL(v232, 52)(v232, *(uint32_u *)&local_4d8[8]);
                        sub_1448e71b0((uint32_t)v233, &local_48c, &local_490);
                        v230 = local_48c;
                        v231 = local_490;
                    }
                } else {
                    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v229->f0x3b30_64 + 8))));
                    v234 = *(ptr_u *)local_4d8;
                    v235 = VCALL(v234, 52)(v234, *(uint32_u *)&local_4d8[8]);
                    sub_1448e7130((uint32_t)v235, &local_48c, &local_490);
                    v230 = local_48c;
                    v231 = local_490;
                }
                if (((v231 ^ 0x1a) | (v230 ^ 0x1a)) != 0) {
                    *(uint64_u *)local_4b8 = 0;
                    *(uint64_u *)local_428 = 0;
                    *(uint32_u *)&local_4b8[8] = 0xffffffff;
                    *(uint32_u *)&local_428[8] = 0xffffffff;
                    if (v230 != 26) {
                        sub_1406a0dc0(v229, ((struct s_14001cf40_32 *)(local_4b8)), v230);
                    }
                    if (v231 != 26) {
                        sub_1406a0dc0(v229, ((struct s_14001cf40_32 *)(local_428)), v231);
                    }
                    v236 = *(uint128_t *)*(uint64_u *)&local_428[16];
                    if ((uint8_t)sub_14526cbc0(v229) == 0) {
                        v237 = 0;
                    } else {
                        v238 = *(ptr_u *)local_4d8;
                        v237 = ((uint64_t)0x480000 >> (VCALL(v238, 52)(v238, *(uint32_u *)&local_4d8[8])   & 0x3f)) & 1;
                    }
                    v239 = ((struct class_146696f80 *)(*(ptr_u *)local_4b8));
                    if (v239 == NULL) {
                        v240 = 0;
                        v241 = 0.0f;
                    } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_4b8))) < 0) {
                        v240 = 0;
                        v241 = 0.0f;
                    } else {
                        if ((uint8_t)sub_14526cbc0(v229) == 0) {
                            v240 = 0;
                        } else {
                            v240 = ((uint64_t)0x18001 >> (v239->vt->vf52(v239, *(uint32_u *)&local_4b8[8])   & 0x3f)) & 1;
                        }
                        if (v237 != 0) {
                            v236 = v_shuffle32x4(v_shuffle32x4(v236, (uint128_t)a1->f0x54_32, 4, 5, 2, 3), (uint128_t)a1->f0x50_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
                        }
                        if (v240 == 0) {
                            sub_14170b7b0(((void *)(*(uint64_u *)&local_4b8[16])), ((struct s_14001cf40_32 *)(local_4b8)));
                            sub_1451e8ce0(((struct s_14001cf40_32 *)(local_4b8)));
                            VCALL(v229, 17)(v229, local_488);
                            VCALL(v229, 17)(v229, local_3e8);
                            v242 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                            local_2c8 = v_fmul32x4(v88, u128(0x3e8000003e800000, 0x3e8000003e800000));
                            sub_14170b700(((void *)(v242->f0x8_64)), v242->f0x10_32, ((struct s_14001cf40_32 *)(local_4b8)), &local_2c8);
                            v241 = 0.25f;
                        } else {
                            v243 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                            local_2c8 = v_fmul32x4(v88, u128(0x3e8000003e800000, 0x3e8000003e800000));
                            sub_14170b700(((void *)(v243->f0x8_64)), v243->f0x10_32, ((struct s_14001cf40_32 *)(local_4b8)), &local_2c8);
                            sub_1451e9330(v239, *(uint32_u *)&local_4b8[8], ((struct s_14031f560_33 *)(local_448)), 0);
                            v244 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_448));
                            v245 = *(uint32_u *)&local_448[16];
                            sub_14536b740(v244, *(uint64_u *)&local_448[8], ((struct s_14029a420_1 *)(local_488)));
                            v246 = *(uint128_t *)local_488;
                            v247 = *(uint128_t *)&local_488[16];
                            v248 = *(uint128_t *)&local_488[32];
                            v249 = *(uint128_t *)&local_488[48];
                            if (v245 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v244->f0x8_64)))) {
                                v250 = u128(0x3f80000000000000, 0x0);
                                v251 = 0;
                            } else {
                                v252 = VCALL(v244, 30)(v244, v245);
                                VCALL(v244, 33)(v244, (uint32_t)v252, local_488);
                                v250 = *(uint128_t *)local_488;
                                v251 = *(uint128_t *)&local_488[16];
                            }
                            v253 = (uint32_t)v236;
                            v254 = v_shuffle32x4(v250, v250, 2, 0, 5, 7);
                            v255 = v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), v248, v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v247, v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v246, v249)));
                            v256 = v_shuffle32x4(v250, v250, 1, 2, 4, 7);
                            v257 = v_fneg32x4(v254);
                            v258 = v_fmuladd32x4(v257, v_shuffle32x4(v255, v255, 1, 2, 4, 7), v_fmul32x4(v256, v_shuffle32x4(v255, v255, 2, 0, 5, 7)));
                            v259 = v_fadd32x4(v258, v258);
                            v260 = v_fmuladd32x4(v257, v_shuffle32x4(v259, v259, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 0, 5, 7), v256));
                            VCALL(v229, 17)(v229, local_488, v260, v254);
                            v261 = *(uint128_t *)&local_488[16];
                            v262 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v261, v_shuffle32x4(v261, *(uint128_u *)&local_488[32], 3, 0, 7, 4), 3, 3, 6, 4)), v_fadd32x4(v_fmuladd32x4(v259, v_shuffle32x4(v250, v250, 3, 3, 7, 7), v_fadd32x4(v251, v255)), v260));
                            VCALL(v229, 17)(v229, local_3e8);
                            v263 = *(uint128_t *)&local_3e8[48];
                            v264 = (uint32_t)v262;
                            v265 = v_fmuladd32x4(v_shuffle32x4(v262, v262, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v262, v262, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmuladd32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), *(uint128_u *)local_3e8, v263)));
                            v266 = v_shuffle32x4(v265, v263, 0, 1, 2, 7);
                            v267 = v_fround_rtz32x4(v_fmul32x4(v228, v266));
                            v268 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v267));
                            v269 = v_shuffle32x4(v_shuffle32x4(v265, v_fmuladd32x4(v_fneg32x4(v267), u128(0x4200000042000000, 0x4200000042000000), v266), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v268, v268, 0, 0, 0, 0), v263), 0, 1, 2, 7);
                            sub_1448e7240(((struct s_1400e24b0_2 *)(local_448)), &local_168);
                            v270 = local_168;
                            VCALL(v229, 17)(v229, local_488);
                            v271 = *(uint128_t *)&local_488[16];
                            v272 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v271, v_shuffle32x4(v271, *(uint128_u *)&local_488[32], 3, 0, 7, 4), 3, 3, 6, 4)), v270);
                            VCALL(v229, 17)(v229, local_3e8);
                            v273 = *(uint128_t *)&local_3e8[48];
                            v274 = (uint32_t)v272;
                            v275 = v_fmuladd32x4(v_shuffle32x4(v272, v272, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v272, v272, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmuladd32x4(v_shuffle32x4(v274, v274, 0, 0, 0, 0), *(uint128_u *)local_3e8, v273)));
                            v276 = v_shuffle32x4(v275, v273, 0, 1, 2, 7);
                            v277 = v_fround_rtz32x4(v_fmul32x4(v228, v276));
                            v278 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v277));
                            v279 = v_shuffle32x4(v_shuffle32x4(v275, v_fmuladd32x4(v_fneg32x4(v277), u128(0x4200000042000000, 0x4200000042000000), v276), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v278, v278, 0, 0, 0, 0), v273), 0, 1, 2, 7);
                            *(uint128_t *)&local_3e8[256] = v_sub16x8(v269, v279);
                            v280 = v_shuffle32x4(v_fsub32x4(v269, v279), *(uint128_u *)&local_3e8[256], 0, 1, 2, 7);
                            v281 = (struct s_141708df0_33 *)a1->f0xb0_64;
                            v282 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v280, v280, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v283 = v_fmuladd32x4(v_shuffle64x2(v282, v282, 1, 3), 0x4200000042000000, v280);
                            v284 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v283, v283, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v283, v283, 1, 2, 4, 7), v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
                            if (v281->f0x107_8 == 1) {
                                v285 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_448));
                                v286 = *(uint32_u *)&local_448[16];
                                sub_14536b740(v285, *(uint64_u *)&local_448[8], ((struct s_14029a420_1 *)(local_488)));
                                v287 = *(uint128_t *)local_488;
                                if (v286 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v285->f0x8_64)))) {
                                    v288 = u128(0x3f80000000000000, 0x0);
                                } else {
                                    v289 = VCALL(v285, 30)(v285, v286);
                                    VCALL(v285, 33)(v285, (uint32_t)v289, local_488);
                                    v288 = *(uint128_t *)local_488;
                                }
                                v290 = v_shuffle32x4(v288, v288, 1, 2, 4, 7);
                                v291 = v_shuffle32x4(v288, v288, 2, 0, 5, 7);
                                v292 = v_fneg32x4(v291);
                                v293 = v_fmuladd32x4(v292, v_shuffle32x4(v287, v287, 1, 2, 4, 7), v_fmul32x4(v290, v_shuffle32x4(v287, v287, 2, 0, 5, 7)));
                                v294 = v_fadd32x4(v293, v293);
                                v295 = v_fadd32x4(v_fmuladd32x4(v294, v_shuffle32x4(v288, v288, 3, 3, 7, 7), v287), v_fmuladd32x4(v292, v_shuffle32x4(v294, v294, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v294, v294, 2, 0, 5, 7), v290)));
                                VCALL(v229, 17)(v229, local_488, v291, v294);
                                v296 = (uint32_t)v295;
                                local_258 = v_fmuladd32x4(v_shuffle32x4(v295, v295, 2, 2, 6, 6), *(uint128_u *)&local_488[32], v_fmuladd32x4(v_shuffle32x4(v295, v295, 1, 1, 5, 5), *(uint128_u *)&local_488[16], v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), *(uint128_u *)local_488)));
                                local_248 = v284;
                                sub_14518c0a0(local_488, &local_248, &local_258);
                                v281 = (struct s_141708df0_33 *)a1->f0xb0_64;
                                v284 = *(uint128_t *)local_488;
                            }
                            v297 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                            v298 = (uint128_t)as_u32(0.25f * v281->f0x18_f32);
                            local_178 = v_fmul32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v284);
                            sub_14170b660(((void *)(v297->f0x8_64)), v297->f0x10_32, ((struct s_14001cf40_32 *)(local_4b8)), &local_178);
                            v241 = 0.25f;
                        }
                    }
                    v299 = ((struct class_146696f80 *)(*(ptr_u *)local_428));
                    if (v299 != NULL) {
                        if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_428))) >= 0) {
                            if ((uint8_t)sub_14526cbc0(v229) != 0) {
                                v240 = ((uint64_t)0x18001 >> (v299->vt->vf52(v299, *(uint32_u *)&local_428[8])   & 0x3f)) & 1;
                            }
                            if (v237 != 0) {
                                v236 = v_shuffle32x4(v_shuffle32x4(v236, (uint128_t)a1->f0x54_32, 4, 5, 2, 3), (uint128_t)a1->f0x50_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
                            }
                            if (v240 == 0) {
                                sub_14170b7b0(((void *)(*(uint64_u *)&local_4b8[16])), ((struct s_14001cf40_32 *)(local_428)));
                                sub_1451e8ce0(((struct s_14001cf40_32 *)(local_428)));
                                VCALL(v229, 17)(v229, local_488);
                                VCALL(v229, 17)(v229, local_3e8);
                                v300 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                                local_2d8 = v_fmul32x4(v88, u128(0x3e8000003e800000, 0x3e8000003e800000));
                                sub_14170b700(((void *)(v300->f0x8_64)), v300->f0x10_32, ((struct s_14001cf40_32 *)(local_428)), &local_2d8);
                            } else {
                                v301 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                                local_2d8 = v_fmul32x4(v88, u128(0x3e8000003e800000, 0x3e8000003e800000));
                                sub_14170b700(((void *)(v301->f0x8_64)), v301->f0x10_32, ((struct s_14001cf40_32 *)(local_428)), &local_2d8);
                                sub_1451e9330(v299, *(uint32_u *)&local_428[8], ((struct s_14031f560_33 *)(local_448)), 0);
                                v302 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_448));
                                v303 = *(uint32_u *)&local_448[16];
                                sub_14536b740(v302, *(uint64_u *)&local_448[8], ((struct s_14029a420_1 *)(local_488)));
                                v304 = *(uint128_t *)local_488;
                                v305 = *(uint128_t *)&local_488[16];
                                v306 = *(uint128_t *)&local_488[32];
                                v307 = *(uint128_t *)&local_488[48];
                                if (v303 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v302->f0x8_64)))) {
                                    v308 = u128(0x3f80000000000000, 0x0);
                                    v309 = 0;
                                } else {
                                    v310 = VCALL(v302, 30)(v302, v303);
                                    VCALL(v302, 33)(v302, (uint32_t)v310, local_488);
                                    v308 = *(uint128_t *)local_488;
                                    v309 = *(uint128_t *)&local_488[16];
                                }
                                v311 = (uint32_t)v236;
                                v312 = v_shuffle32x4(v308, v308, 2, 0, 5, 7);
                                v313 = v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), v306, v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v305, v_fmuladd32x4(v_shuffle32x4(v311, v311, 0, 0, 0, 0), v304, v307)));
                                v314 = v_shuffle32x4(v308, v308, 1, 2, 4, 7);
                                v315 = v_fneg32x4(v312);
                                v316 = v_fmuladd32x4(v315, v_shuffle32x4(v313, v313, 1, 2, 4, 7), v_fmul32x4(v314, v_shuffle32x4(v313, v313, 2, 0, 5, 7)));
                                v317 = v_fadd32x4(v316, v316);
                                v318 = v_fmuladd32x4(v315, v_shuffle32x4(v317, v317, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v317, v317, 2, 0, 5, 7), v314));
                                VCALL(v229, 17)(v229, local_488, v318, v312);
                                v319 = *(uint128_t *)&local_488[16];
                                v320 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v319, v_shuffle32x4(v319, *(uint128_u *)&local_488[32], 3, 0, 7, 4), 3, 3, 6, 4)), v_fadd32x4(v_fmuladd32x4(v317, v_shuffle32x4(v308, v308, 3, 3, 7, 7), v_fadd32x4(v309, v313)), v318));
                                VCALL(v229, 17)(v229, local_3e8);
                                v321 = *(uint128_t *)&local_3e8[48];
                                v322 = (uint32_t)v320;
                                v323 = v_fmuladd32x4(v_shuffle32x4(v320, v320, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v320, v320, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmuladd32x4(v_shuffle32x4(v322, v322, 0, 0, 0, 0), *(uint128_u *)local_3e8, v321)));
                                v324 = v_shuffle32x4(v323, v321, 0, 1, 2, 7);
                                v325 = v_fround_rtz32x4(v_fmul32x4(v228, v324));
                                v326 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v325));
                                v327 = v_shuffle32x4(v_shuffle32x4(v323, v_fmuladd32x4(v_fneg32x4(v325), u128(0x4200000042000000, 0x4200000042000000), v324), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v321), 0, 1, 2, 7);
                                sub_1448e7240(((struct s_1400e24b0_2 *)(local_448)), &local_188);
                                v328 = local_188;
                                VCALL(v229, 17)(v229, local_488);
                                v329 = *(uint128_t *)&local_488[16];
                                v330 = v_fmul32x4(v328, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v329, v_shuffle32x4(v329, *(uint128_u *)&local_488[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                                VCALL(v229, 17)(v229, local_3e8);
                                v331 = *(uint128_t *)&local_3e8[48];
                                v332 = (uint32_t)v330;
                                v333 = v_fmuladd32x4(v_shuffle32x4(v330, v330, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v330, v330, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmuladd32x4(v_shuffle32x4(v332, v332, 0, 0, 0, 0), *(uint128_u *)local_3e8, v331)));
                                v334 = v_shuffle32x4(v333, v331, 0, 1, 2, 7);
                                v335 = v_fround_rtz32x4(v_fmul32x4(v228, v334));
                                v336 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v335));
                                v337 = v_shuffle32x4(v_shuffle32x4(v333, v_fmuladd32x4(v_fneg32x4(v335), u128(0x4200000042000000, 0x4200000042000000), v334), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v336, v336, 0, 0, 0, 0), v331), 0, 1, 2, 7);
                                *(uint128_t *)&local_3e8[240] = v_sub16x8(v327, v337);
                                v338 = v_shuffle32x4(v_fsub32x4(v327, v337), *(uint128_u *)&local_3e8[240], 0, 1, 2, 7);
                                v339 = (struct s_141708df0_33 *)a1->f0xb0_64;
                                v340 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v338, v338, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v341 = v_fmuladd32x4(v_shuffle64x2(v340, v340, 1, 3), 0x4200000042000000, v338);
                                v342 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v341, v341, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v341, v341, 1, 2, 4, 7), v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
                                if (v339->f0x107_8 == 1) {
                                    v343 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_448));
                                    v344 = *(uint32_u *)&local_448[16];
                                    sub_14536b740(v343, *(uint64_u *)&local_448[8], ((struct s_14029a420_1 *)(local_488)));
                                    v345 = *(uint128_t *)local_488;
                                    if (v344 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v343->f0x8_64)))) {
                                        v346 = u128(0x3f80000000000000, 0x0);
                                    } else {
                                        v347 = VCALL(v343, 30)(v343, v344);
                                        VCALL(v343, 33)(v343, (uint32_t)v347, local_488);
                                        v346 = *(uint128_t *)local_488;
                                    }
                                    v348 = v_shuffle32x4(v346, v346, 1, 2, 4, 7);
                                    v349 = v_shuffle32x4(v346, v346, 2, 0, 5, 7);
                                    v350 = v_fneg32x4(v349);
                                    v351 = v_fmuladd32x4(v350, v_shuffle32x4(v345, v345, 1, 2, 4, 7), v_fmul32x4(v348, v_shuffle32x4(v345, v345, 2, 0, 5, 7)));
                                    v352 = v_fadd32x4(v351, v351);
                                    v353 = v_fadd32x4(v_fmuladd32x4(v352, v_shuffle32x4(v346, v346, 3, 3, 7, 7), v345), v_fmuladd32x4(v350, v_shuffle32x4(v352, v352, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v352, v352, 2, 0, 5, 7), v348)));
                                    VCALL(v229, 17)(v229, local_488, v349, v352);
                                    v354 = (uint32_t)v353;
                                    local_278 = v_fmuladd32x4(v_shuffle32x4(v353, v353, 2, 2, 6, 6), *(uint128_u *)&local_488[32], v_fmuladd32x4(v_shuffle32x4(v353, v353, 1, 1, 5, 5), *(uint128_u *)&local_488[16], v_fmul32x4(v_shuffle32x4(v354, v354, 0, 0, 0, 0), *(uint128_u *)local_488)));
                                    local_268 = v342;
                                    sub_14518c0a0(local_488, &local_268, &local_278);
                                    v339 = (struct s_141708df0_33 *)a1->f0xb0_64;
                                    v342 = *(uint128_t *)local_488;
                                }
                                v355 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                                v356 = (uint128_t)as_u32(v339->f0x18_f32 * 0.25f);
                                local_198 = v_fmul32x4(v_shuffle32x4(v356, v356, 0, 0, 0, 0), v342);
                                sub_14170b660(((void *)(v355->f0x8_64)), v355->f0x10_32, ((struct s_14001cf40_32 *)(local_428)), &local_198);
                            }
                            v241 = v241 + 0.25f;
                        }
                    }
                    v357 = (uint128_t)as_u32(1.0f - v241);
                    v88 = v_fmul32x4(v88, v_shuffle32x4(v357, v357, 0, 0, 0, 0));
                }
                v226 = (struct s_141708df0_33 *)a1->f0xb0_64;
                v1 = ((struct class_146699020 *)(*(ptr_u *)&local_4b8[24]));
                v358 = ((struct s_14170be20_0 *)(*(ptr_u *)&local_4d8[24]));
            } else {
                v358 = ((struct s_14170be20_0 *)(*(ptr_u *)&local_4d8[24]));
            }
            if (v226->f0x107_8 == 1) {
                if ((uint8_t)sub_14526cbc0(v1) != 0) {
                    v359 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8]);
                    if (v359 != 1) {
                        if (v359 == 0) {
                            v360 = 0;
                        } else {
                            sub_1406a1720(((struct s_14001cf40_32 *)(local_4d8)), &local_1b8);
                            v360 = local_1b8;
                        }
                    } else {
                        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4d8)), *(uint32_u *)&local_4d8[8], ((struct s_14031f560_33 *)(local_3e8)), 0);
                        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_3e8)), local_448);
                        v361 = *(uint128_t *)local_448;
                        v362 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3e8));
                        v363 = *(uint32_u *)&local_3e8[16];
                        sub_14536b740(v362, *(uint64_u *)&local_3e8[8], ((struct s_14029a420_1 *)(local_488)));
                        v364 = *(uint128_t *)local_488;
                        v365 = *(uint128_t *)&local_488[16];
                        v366 = *(uint128_t *)&local_488[32];
                        v367 = *(uint128_t *)&local_488[48];
                        if (v363 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v362->f0x8_64)))) {
                            v368 = u128(0x3f80000000000000, 0x0);
                            v369 = 0;
                        } else {
                            v370 = VCALL(v362, 30)(v362, v363);
                            VCALL(v362, 33)(v362, (uint32_t)v370, local_488);
                            v368 = *(uint128_t *)local_488;
                            v369 = *(uint128_t *)&local_488[16];
                        }
                        v371 = (uint32_t)v361;
                        v372 = v_fmuladd32x4(v_shuffle32x4(v361, v361, 2, 2, 6, 6), v366, v_fmuladd32x4(v_shuffle32x4(v361, v361, 1, 1, 5, 5), v365, v_fmuladd32x4(v_shuffle32x4(v371, v371, 0, 0, 0, 0), v364, v367)));
                        v373 = v_shuffle32x4(v368, v368, 1, 2, 4, 7);
                        v374 = v_fneg32x4(v_shuffle32x4(v368, v368, 2, 0, 5, 7));
                        v375 = v_fmuladd32x4(v374, v_shuffle32x4(v372, v372, 1, 2, 4, 7), v_fmul32x4(v373, v_shuffle32x4(v372, v372, 2, 0, 5, 7)));
                        v376 = v_fadd32x4(v375, v375);
                        v360 = v_fadd32x4(v_fmuladd32x4(v376, v_shuffle32x4(v368, v368, 3, 3, 7, 7), v_fadd32x4(v369, v372)), v_fmuladd32x4(v374, v_shuffle32x4(v376, v376, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v376, v376, 2, 0, 5, 7), v373)));
                    }
                    v377 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_408));
                    v378 = *(uint32_u *)&local_408[16];
                    if (v378 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v377->f0x8_64)))) {
                        v379 = 0;
                        v380 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v381 = VCALL(v377, 30)(v377, v378);
                        VCALL(v377, 33)(v377, (uint32_t)v381, local_488);
                        v379 = *(uint128_t *)&local_488[16];
                        v380 = *(uint128_t *)local_488;
                    }
                    v382 = v_fsub32x4(v360, v379);
                    v383 = *(uint64_u *)&local_408[8];
                    v384 = v_shuffle32x4(v380 ^ u128(0x8000000080000000, 0x8000000080000000), v380, 0, 1, 2, 7);
                    v385 = v_shuffle32x4(v384, v384, 1, 2, 4, 7);
                    v386 = v_fneg32x4(v_shuffle32x4(v384, v384, 2, 0, 5, 7));
                    v387 = v_fmuladd32x4(v386, v_shuffle32x4(v382, v382, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v382, v382, 2, 0, 5, 7), v385));
                    v388 = v_fadd32x4(v387, v387);
                    sub_14536b740(v377, v383, ((struct s_14029a420_1 *)(local_488)));
                    v389 = v_fsub32x4(v_fmuladd32x4(v388, v_shuffle32x4(v380, v380, 3, 3, 7, 7), v382), *(uint128_u *)&local_488[48]);
                    v390 = *(uint128_t *)&local_488[16];
                    v391 = *(uint128_t *)local_488;
                    v392 = *(uint128_t *)&local_488[32];
                    v393 = ((struct s_14170be20_0 *)(*(ptr_u *)&local_4d8[24]));
                    local_1c8 = v88;
                    v394 = v_shuffle32x4(v391, v392, 0, 4, 1, 5);
                    v395 = v_shuffle32x4(v390, 0, 0, 4, 1, 5);
                    v396 = v_fadd32x4(v_fmuladd32x4(v386, v_shuffle32x4(v388, v388, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v388, v388, 2, 0, 5, 7), v385)), v389);
                    v397 = (uint32_t)v396;
                    local_1a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v391, v392, 2, 6, 3, 7), v_shuffle32x4(v390, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v396, v396, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v394, v395, 2, 6, 3, 7), v_shuffle32x4(v396, v396, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v394, v395, 0, 4, 1, 5), v_shuffle32x4(v397, v397, 0, 0, 0, 0))));
                    sub_14170be20(v393, ((struct s_1400e24b0_2 *)(local_408)), &local_1c8, &local_1a8);
                    v398 = *(ptr_u *)local_4d8;
                    if (!(((uint64_t)0x18001 >> (VCALL(v398, 52)(v398, *(uint32_u *)&local_4d8[8])   & 0x3f)) & 1)) {
                        v3 = (struct s_141708df0_33 *)a1->f0xb0_64;
                        v6 = *(float_u *)&local_428[28] + a1->f0xcc_f32;
                        v5 = v3->f0x1c_f32;
                        goto L_b81;
                    }
                    v399 = *(uint128_t *)&local_3e8[208];
                    v400 = *(uint128_t *)&local_3e8[192];
                    v401 = v_shuffle32x4(v399, v400, 0, 1, 2, 7);
                    v402 = v_fround_rtz32x4(v_fmul32x4(v228, v401));
                    v403 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v402));
                    v404 = v_shuffle32x4(v_shuffle32x4(v399, v_fmuladd32x4(v_fneg32x4(v402), u128(0x4200000042000000, 0x4200000042000000), v401), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v403, v403, 0, 0, 0, 0), v400), 0, 1, 2, 7);
                    sub_14536b740(v377, v383, ((struct s_14029a420_1 *)(local_488)));
                    v405 = *(uint128_t *)local_488;
                    if (v378 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v377->f0x8_64)))) {
                        v406 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v407 = VCALL(v377, 30)(v377, v378);
                        VCALL(v377, 33)(v377, (uint32_t)v407, local_488);
                        v406 = *(uint128_t *)local_488;
                    }
                    v408 = v_shuffle32x4(v406, v406, 1, 2, 4, 7);
                    v409 = v_shuffle32x4(v406, v406, 2, 0, 5, 7);
                    v410 = v_fneg32x4(v409);
                    v411 = v_fmuladd32x4(v410, v_shuffle32x4(v405, v405, 1, 2, 4, 7), v_fmul32x4(v408, v_shuffle32x4(v405, v405, 2, 0, 5, 7)));
                    v412 = v_fadd32x4(v411, v411);
                    v413 = v_fadd32x4(v_fmuladd32x4(v412, v_shuffle32x4(v406, v406, 3, 3, 7, 7), v405), v_fmuladd32x4(v410, v_shuffle32x4(v412, v412, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v412, v412, 2, 0, 5, 7), v408)));
                    VCALL(v1, 17)(v1, local_488, v409, v412);
                    v414 = (uint32_t)v413;
                    v415 = *(ptr_u *)&local_4b8[16];
                    v416 = v_fmuladd32x4(v_shuffle32x4(v413, v413, 2, 2, 6, 6), *(uint128_u *)&local_488[32], v_fmuladd32x4(v_shuffle32x4(v413, v413, 1, 1, 5, 5), *(uint128_u *)&local_488[16], v_fmul32x4(v_shuffle32x4(v414, v414, 0, 0, 0, 0), *(uint128_u *)local_488)));
                    sub_14170b7b0(v415, ((struct s_14001cf40_32 *)(local_4d8)));
                    v417 = *(uint128_t *)(((char *)(v415)) + ((uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_4d8))) << 4) + 128);
                    VCALL(v1, 17)(v1, local_488);
                    v418 = *(uint128_t *)&local_488[16];
                    v419 = v_fmul32x4(v417, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v418, v_shuffle32x4(v418, *(uint128_u *)&local_488[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                    VCALL(v1, 17)(v1, local_3e8);
                    v420 = *(uint128_t *)&local_3e8[48];
                    v421 = (uint32_t)v419;
                    v422 = v_fmuladd32x4(v_shuffle32x4(v419, v419, 2, 2, 6, 6), *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v419, v419, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmuladd32x4(v_shuffle32x4(v421, v421, 0, 0, 0, 0), *(uint128_u *)local_3e8, v420)));
                    v423 = v_shuffle32x4(v422, v420, 0, 1, 2, 7);
                    v424 = v_fround_rtz32x4(v_fmul32x4(v228, v423));
                    v425 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v424));
                    v426 = v_shuffle32x4(v_shuffle32x4(v422, v_fmuladd32x4(v424, u128(0xc2000000c2000000, 0xc2000000c2000000), v423), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v425, v425, 0, 0, 0, 0), v420), 0, 1, 2, 7);
                    *(uint128_t *)&local_3e8[224] = v_sub16x8(v404, v426);
                    v427 = v_shuffle32x4(v_fsub32x4(v404, v426), *(uint128_u *)&local_3e8[224], 0, 1, 2, 7);
                    local_298 = v416;
                    v428 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v427, v427, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v429 = v_fmuladd32x4(v_shuffle64x2(v428, v428, 1, 3), 0x4200000042000000, v427);
                    local_288 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v429, v429, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v429, v429, 1, 2, 4, 7), v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
                    sub_14518c0a0(&local_1d8, &local_288, &local_298);
                    v430 = *(uint32_u *)(a1->f0xb0_64 + 24);
                    v431 = ((struct s_14003afa0_32 *)(*(ptr_u *)&local_4d8[24]));
                    local_1e8 = v_fmul32x4(v_shuffle32x4(v430, v430, 0, 0, 0, 0), local_1d8);
                    sub_14170b660(((void *)(v431->f0x8_64)), v431->f0x10_32, ((struct s_14001cf40_32 *)(local_4d8)), &local_1e8);
                    v3 = (struct s_141708df0_33 *)a1->f0xb0_64;
                    v6 = *(float_u *)&local_428[28] + a1->f0xcc_f32;
                    v5 = v3->f0x1c_f32;
                    goto L_b81;
                }
            }
            v432 = *(ptr_u *)local_4d8;
            v433 = VCALL(v432, 49)(v432, *(uint32_u *)&local_4d8[8]);
            if ((uint8_t)v433 != 255) {
                v434 = *(ptr_u *)local_4d8;
                VCALL(v434, 9)(v434, local_488, (uint32_t)v433);
                if (*(uint64_u *)&local_488[8] != 0) {
                    v435 = *(ptr_u *)local_4d8;
                    v436 = VCALL(v435, 49)(v435, *(uint32_u *)&local_4d8[8]);
                    if ((uint8_t)v436 == 255) {
                        v437 = *(uint32_u *)(a1->f0xb0_64 + 212);
                        v438 = 26;
                    } else {
                        v439 = *(ptr_u *)local_4d8;
                        VCALL(v439, 9)(v439, local_3e8, (uint32_t)v436);
                        v440 = *(ptr_u *)&local_3e8[8];
                        v437 = *(uint32_u *)(a1->f0xb0_64 + 212);
                        if (v440 == NULL) {
                            v438 = 26;
                        } else {
                            v438 = (uint32_t)VCALL(v440, 51)(v440, *(uint8_t *)&local_3e8[16]);
                        }
                    }
                    if (((uint64_t)v437 >> (v438 & 0x3f)) & 1) {
                        v441 = (struct s_141708df0_33 *)a1->f0xb0_64;
                        if (v441->f0xd0_f32 + v441->f0xcc_f32 > 0.0f) {
                            v442 = *(ptr_u *)local_4d8;
                            v443 = VCALL(v442, 49)(v442, *(uint32_u *)&local_4d8[8]);
                            v444 = *(ptr_u *)local_4d8;
                            VCALL(v444, 9)(v444, local_488, (uint32_t)v443);
                            v445 = *(ptr_u *)&local_488[8];
                            sub_14505efe0(((struct class_14669edf0 *)(local_488)), ((struct s_144dfbe50_1 *)(local_3e8)), (uint32_t)(VCALL(v445, 50)(v445, *(uint8_t *)&local_488[16])   - 1));
                            sub_14505ef20(((struct s_14001cf40_32 *)(local_3e8)), ((struct s_14001cf40_32 *)(local_448)));
                            if (*(uint64_u *)local_448 != 0) {
                                sub_140193ed0(((struct s_140004ce0_1 *)(local_448)), ((struct s_14001cf40_32 *)(local_4b8)));
                                if (*(uint64_u *)local_4b8 != 0) {
                                    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_4b8))) >= 0) {
                                        v446 = *(uint64_u *)local_4d8;
                                        v447 = *(uint32_u *)&local_4d8[8];
                                        local_1f8 = *(uint128_u *)local_4b8;
                                        if ((uint8_t)sub_1448e73c0(v446, v447, ((struct s_14001b020_1 *)(&local_1f8))) != 0) {
                                            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_4b8)), *(uint32_u *)&local_4b8[8], ((struct s_14031f560_33 *)(local_488)), 0);
                                            v448 = (struct s_141708df0_33 *)a1->f0xb0_64;
                                            v449 = ((struct s_14170be20_0 *)(*(ptr_u *)&local_4d8[24]));
                                            v450 = v448->f0xd0_f32 + v448->f0xcc_f32;
                                            local_208 = 0;
                                            local_218 = v_fmul32x4(v88, v_shuffle32x4((uint128_t)as_u32(v450), (uint128_t)as_u32(v450), 0, 0, 0, 0));
                                            sub_14170be20(v449, ((struct s_1400e24b0_2 *)(local_488)), &local_218, &local_208);
                                            v451 = (uint128_t)as_u32(1.0f - *(float_u *)(a1->f0xb0_64 + 204));
                                            v88 = v_fmul32x4(v88, v_shuffle32x4(v451, v451, 0, 0, 0, 0));
                                        }
                                    }
                                }
                            }
                            v358 = ((struct s_14170be20_0 *)(*(ptr_u *)&local_4d8[24]));
                        }
                    }
                }
            }
            v452 = *(uint128_t *)*(uint64_u *)&local_428[16];
            local_238 = v88;
            local_228 = v452;
            sub_14170be20(v358, ((struct s_1400e24b0_2 *)(local_408)), &local_238, &local_228);
            v3 = (struct s_141708df0_33 *)a1->f0xb0_64;
            v6 = *(float_u *)&local_428[28] + a1->f0xcc_f32;
            v5 = v3->f0x1c_f32;
        }
    }
L_b81:
    a1->f0xcc_f32 = v6;
    if (v6 >= v5 + v3->f0x14_f32) {
        a1->f0xda_8 = 0;
    }
    return;
}

uint64_t sub_14170b660(void *a1, float a2, struct s_1451e8ce0_0 *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v6;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2 * 0.001f);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a4;
    v4 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v3, v2), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, v3)));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) == 0) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    } else {
        local_18 = v3;
        v6 = sub_14170b6c0(a1, a3, &local_18);
    }
    return v6;
}

uint64_t sub_14170b6c0(void *a1, struct s_1451e8ce0_0 *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = (uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(a2) << 4;
    v2 = (uint64_t)a1 + v1 + 1184;
    *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)a3);
    return v1;
}

uint64_t sub_14170b700(void *a1, float a2, struct s_1451e8ce0_0 *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v6;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2 * 0.001f);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a4;
    v4 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v3, v2), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, v3)));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) == 0) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    } else {
        local_18 = v3;
        v6 = sub_14170b760(a1, a3, &local_18);
    }
    return v6;
}

uint64_t sub_14170b760(void *a1, struct s_1451e8ce0_0 *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = (uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(a2) << 4;
    v2 = (uint64_t)a1 + v1 + 656;
    *(uint128_t *)v2 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)a3);
    return v1;
}

float sub_14170b7a0(float a1, float a2, float a3)
{
    return f32_min_x86(a3, a1 - a2) / a1;
}

void sub_14170b7b0(void *a1, struct s_14170b7b0_1 *a2)
{
    uint64_t v1, v13;
    uint32_t v2, v6;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    struct s_14170b7b0_32 *v5;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_90[20];

    v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(a2) << 4) + 128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        return;
    }
    v2 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32);
    if (v2 != 1) {
        if (v2 == 0) {
            v3 = 0;
        } else {
            sub_1406a1720(a2, local_d8);
            v3 = *(uint128_t *)local_d8;
        }
    } else {
        sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_90)), 0);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_90)), &local_e8);
        v4 = local_e8;
        v5 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_90));
        v6 = *(uint32_u *)&local_90[16];
        sub_14536b740(v5, *(uint64_u *)&local_90[8], ((struct s_14029a420_1 *)(local_d8)));
        v7 = *(uint128_t *)local_d8;
        v8 = *(uint128_t *)&local_d8[16];
        v9 = *(uint128_t *)&local_d8[32];
        v10 = *(uint128_t *)&local_d8[48];
        if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
            v11 = u128(0x3f80000000000000, 0x0);
            v12 = 0;
        } else {
            v13 = VCALL(v5, 30)(v5, v6);
            VCALL(v5, 33)(v5, (uint32_t)v13, local_d8);
            v11 = *(uint128_t *)local_d8;
            v12 = *(uint128_t *)&local_d8[16];
        }
        v14 = (uint32_t)v4;
        v15 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v9, v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v8, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7, v10)));
        v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v17 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v18 = v_fmuladd32x4(v17, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
        v19 = v_fadd32x4(v18, v18);
        v3 = v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v11, v11, 3, 3, 7, 7), v_fadd32x4(v12, v15)), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
    }
    *(uint128_t *)v1 = v3;
    return;
}

void sub_14170b9b0(struct s_14170b9b0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t local_28;

    if (a1->f0x6c7_8 == 0) {
        v1 = (void *)a1->f0x0_64;
        VCALL(v1, 18)(v1, &local_28, 1);
        a1->f0x6bc_32 = local_28;
        a1->f0x6c7_8 = 1;
    }
    return;
}

void sub_14170ba00(struct s_14170ba00_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v4, *v5, *v8;
    v256_t v3;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t local_38;

    if ((uint8_t)sub_14170bb30(a1, a2) != 0 || a1->f0x6c6_8 == 0) {
        v1 = (void *)a1->f0x0_64;
        v2 = ((char *)((void *)a1)) + 32;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_1415b1af0(v1, &local_38, v2, 1);
        v3 = *(v256_u *)v2;
        v4 = ((char *)((void *)a1)) + 96;
        *(v256_u *)v4 = *(v256_u *)(((char *)((void *)a1)) + 48);
        v5 = ((char *)((void *)a1)) + 80;
        *(v256_u *)v5 = v3;
        v6 = *(uint128_t *)v4;
        v7 = *(uint128_t *)v5;
        v8 = ((char *)((void *)a1)) + 112;
        v9 = *(uint128_t *)v8;
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v14));
        v18 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v13, v15));
        v19 = v_shuffle32x4(v_fmul32x4(v16, v9), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rcpps(v21);
        v23 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
        v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
        v25 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        *(uint128_t *)v5 = v_fmul32x4(v_shuffle32x4(v23, v25, 0, 4, 1, 5), v24);
        *(uint128_t *)v4 = v_fmul32x4(v_shuffle32x4(v23, v25, 2, 6, 3, 7), v24);
        *(uint128_t *)v8 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v24);
        a1->f0x6c6_8 = 1;
    }
    return;
}

int8_t sub_14170bb30(struct s_14170bb30_0 *a1, uint8_t a2)
{
    uint32_t v1, v9, v13, v14, v16;
    struct s_14170bb30_32 *v2, *v6, *v17;
    uint64_t v3, v4, v5, v7, v10, v11, v15;
    uint128_t v8;
    struct s_14170bb30_36 *v12;
    uint8_t local_68[32];
    uint8_t local_40[32];

    if (a2 != 0) {
        if ((uint8_t)sub_14526cbc0(((void *)(a1->f0x0_64))) != 0) {
            v1 = a1->f0x6b0_32;
            if (v1 == a1->f0x6c0_32) {
                return 0;
            }
            if (v1 == 0) {
                v2 = (struct s_14170bb30_32 *)a1->f0x0_64;
                v3 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 144);
                v4 = (uint64_t)local_40;
                v5 = 0;
            } else {
                if (v1 != 1) {
                    if (v1 != 2) {
                        v6 = (struct s_14170bb30_32 *)a1->f0x0_64;
                        VCALL(v6, 19)(v6, local_68, 1);
                        v7 = (uint64_t)local_68;
                    } else {
                        sub_141af81c0(((struct class_146699020 *)(a1->f0x0_64)), local_68);
                        v7 = (uint64_t)local_68;
                    }
                    v8 = *(uint128_t *)v7;
                    v9 = a1->f0x6b0_32;
                    a1->f0x6c0_32 = v9;
                    *(uint128_t *)(((char *)((void *)a1)) + 16) = v8;
                    return 1;
                }
                v2 = (struct s_14170bb30_32 *)a1->f0x0_64;
                v3 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 145);
                v4 = (uint64_t)local_40;
                v5 = 1;
            }
            ((struct class_146698b00 *)((struct class_146698b00 *)v4))->ctor_2(v2, v3, v5);
            *(ptr_u *)v4 = (void *)&g_14669b150;
            v10 = v4 + 8;
            v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v10 + 0x3b30) + 8))));
            v12 = ((struct s_14170bb30_36 *)(*(ptr_u *)v10));
            v13 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)(v4 + 24) << 2) + 76);
            if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
                v8 = 0;
                v14 = a1->f0x6b0_32;
                a1->f0x6c0_32 = v14;
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v8;
                return 1;
            }
            v15 = VCALL(v12, 30)(v12, v13);
            VCALL(v12, 33)(v12, (uint32_t)v15, local_68);
            v8 = *(uint128_t *)&local_68[16];
            v16 = a1->f0x6b0_32;
            a1->f0x6c0_32 = v16;
            *(uint128_t *)(((char *)((void *)a1)) + 16) = v8;
            return 1;
        }
    }
    if (a1->f0x6c0_32 != 3) {
        v17 = (struct s_14170bb30_32 *)a1->f0x0_64;
        VCALL(v17, 19)(v17, local_68, 1);
        v8 = *(uint128_t *)local_68;
        a1->f0x6c0_32 = 3;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v8;
        return 1;
    }
    return 0;
}

void sub_14170bcd0(struct s_14170bcd0_0 *a1)
{
    float v1, v2, v6, v8;
    uint32_t v3, v5, v7, v9, v11;
    struct s_14170bcd0_32 *v4;
    void *v10;
    uint8_t local_a8[12];
    uint32_t local_98;
    uint8_t local_80[16];

    if (a1->f0x6c4_8 != 0) {
        return;
    }
    if ((int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 16)))) < 1) {
        v1 = 0.0f;
        v2 = 0.0f;
    } else {
        v3 = 0;
        v1 = 0.0f;
        v2 = 0.0f;
        for (;;) {
            v4 = (struct s_14170bcd0_32 *)a1->f0x0_64;
            VCALL(v4, 6)(v4, local_a8, v3);
            v5 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(*(uint64_u *)local_a8)), *(uint32_u *)&local_a8[8]);
            if (v5 == 0) {
                v6 = 0.0f;
            } else {
                v7 = 0;
                v8 = 0.0f;
                do {
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_a8)), *(uint32_u *)&local_a8[8], ((struct s_14031f560_33 *)(local_80)), v7);
                    sub_14536b780(*(uint64_u *)&local_80[8], &local_98);
                    v6 = v8 + as_f32(local_98);
                    v9 = v7 + 1;
                    v7 = v9;
                    v8 = v6;
                } while (v5 != v7);
            }
            v10 = *(ptr_u *)local_a8;
            if ((uint32_t)VCALL(v10, 52)(v10, *(uint32_u *)&local_a8[8])   > 6) {
                v2 = v6 + v2;
            } else {
                v1 = v6 + v1;
            }
            v11 = v3 + 1;
            if ((int16_t)v11 < (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 16))))) {
                v3 = v11;
            } else {
                break;
            }
        }
    }
    a1->f0x6b4_f32 = v1;
    a1->f0x6b8_f32 = v2;
    a1->f0x6c4_8 = 1;
    return;
}

uint64_t sub_14170be20(struct s_14170be20_0 *a1, struct s_14170be20_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v7, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v4, v10, v36;
    uint8_t v5;
    struct s_1453f8750_0 *v6;
    struct s_14170be20_34 *v8;
    struct s_14170be20_32 *v9;
    uint64_t v17, v37;
    uint64_t local_150;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(a1->f0x10_f32 * 0.001f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v1, v3), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, v1)));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) == 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = (struct s_1453f8750_0 *)sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 16))));
    v7 = *(uint128_t *)a4;
    v8 = (struct s_14170be20_34 *)a2->f0x0_64;
    v9 = (struct s_14170be20_32 *)a1->f0x0_64;
    v10 = a2->f0x10_32;
    sub_14536b740(v8, a2->f0x8_64, ((struct s_14029a420_1 *)(local_148)));
    v11 = *(uint128_t *)local_148;
    v12 = *(uint128_t *)&local_148[16];
    v13 = *(uint128_t *)&local_148[32];
    v14 = *(uint128_t *)&local_148[48];
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v15 = u128(0x3f80000000000000, 0x0);
        v16 = 0;
    } else {
        v17 = VCALL(v8, 30)(v8, v10);
        VCALL(v8, 33)(v8, (uint32_t)v17, local_148);
        v15 = *(uint128_t *)local_148;
        v16 = *(uint128_t *)&local_148[16];
    }
    v18 = (uint32_t)v7;
    v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v12, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11, v14)));
    v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v22 = v_fneg32x4(v19);
    v23 = v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v24 = v_fadd32x4(v23, v23);
    VCALL(v9, 17)(v9, local_148, v19, v24);
    v25 = *(uint128_t *)&local_148[16];
    v26 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v25, *(uint128_u *)&local_148[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_fadd32x4(v16, v20)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21))));
    VCALL(v9, 17)(v9, local_d8);
    v27 = *(uint128_t *)&local_d8[48];
    v28 = (uint32_t)v26;
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_d8, v27)));
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v31 = v_shuffle32x4(v30, v27, 0, 1, 2, 7);
    v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v31));
    v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v27), 0, 1, 2, 7);
    local_f8 = *(uint128_t *)a3;
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_108 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
    v36 = a2->f0x10_32;
    *(uint64_u *)local_148 = a2->f0x0_64;
    *(uint32_u *)&local_148[8] = v36;
    sub_140193ed0(((struct s_140004ce0_1 *)(local_148)), ((struct s_14001cf40_32 *)(local_d8)));
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_d8)), *(uint32_u *)&local_d8[8], ((struct s_14031f560_33 *)(local_148)), 0);
    sub_1451e9320(*(uint64_u *)&local_148[8], &local_150);
    v37 = sub_141707f00(v6, local_150, &local_108, &local_f8, ((uint64_t)(&local_e8)));
    return v37;
}
