#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526a090.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140127220.h"
#include "unsorted/140462760.h"
#include "unsorted/1404a5530.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e63040.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145046910.h"
#include "unsorted/14526a630.h"
#include "unsorted/14526a650.h"
#include "unsorted/14526a670.h"

uint64_t class_1461d96f0::vf21(float a2)
{
    void *v1, *v4, *v31, *v32, *v39, *v40, *v41, *v42, *v54;
    struct s_14526a090_32 *v2;
    uint32_t v3, v22, v26, v27, v28, v29, v30, v38;
    uint128_t v5, v16, v23, v24, v34, v36, v37, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80;
    float v6, v7;
    struct s_14526a090_33 *v8;
    struct s_14526a090_34 *v9;
    struct s_14526a090_35 *v10;
    struct s_14526a090_36 *v11;
    uint64_t v12, v13, v15, v17, v18, v33;
    struct s_14526a090_37 *v14;
    struct s_14526a090_38 *v19;
    uint16_t v20;
    struct s_14526a650_0 *v21;
    struct s_14526a090_39 *v25;
    struct s_14526a090_40 *v35;
    struct s_14526a090_41 *v50;
    uint8_t v81;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)((void *)this)) + 824;
    v2 = (struct s_14526a090_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v3 = *(uint32_u *)&g_14ab73a8c;
    v4 = *(ptr_u *)&g_14ab73aa0;
    ((void (*)(FD_ANYARGS))sub_14526a630)(v2->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0),   &v5);
    v6 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v5) * 0.1660964f))) * a2;
    v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
    v8 = (struct s_14526a090_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_144e63040(((void *)(v8->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v9 = (struct s_14526a090_34 *)this->f0x410_64;
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v10 = (struct s_14526a090_35 *)this->f0x3e8_64;
    if (v10 != NULL) {
        v11 = (struct s_14526a090_36 *)v9->f0x100_64;
        if (v11 != NULL) {
            if (v11->f0x4_32 != 0) {
                v12 = 4;
                v13 = 0;
                do {
                    v14 = (struct s_14526a090_37 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                    v15 = v11->f0x8_64 + v12;
                    v16 = *(uint32_u *)v15;
                    v17 = *(uint32_u *)(v15 - 4);
                    v18 = *(uint64_u *)(v14->f0x0_64 + 24);
                    if (v18 != (uint64_t)class_1465f9120__vf3) {
                        ((fn_t)v18)(v14, v17, v18);
                    } else {
                        class_1465f9120__vf3((struct class_1465f9120 *)v14, v17, v16);
                    }
                    v13 = v13 + 1;
                    v12 = v12 + 12;
                } while (v13 < v11->f0x4_32);
            }
            v19 = (struct s_14526a090_38 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v20 = v19->f0xd4_16;
            if (v20 == 0xffff) {
                v21 = NULL;
            } else {
                v21 = (struct s_14526a650_0 *)(v20 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0));
            }
            sub_14526a650(v21);
            v22 = v11->f0x18_32;
            if (v22 == 0x1ffff) {
                v23 = 0;
                v24 = u128(0x3800010000000000, 0x0);
            } else {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e8e208));
                v26 = v22 & 0xfffe0000;
                v27 = v22 & 0x1ffff;
                v28 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v27 << 2));
                v29 = ~v28 & v25->f0x30_32;
                v30 = v28 & 0x7fe0000;
                if ((v29 != 0 || v30 != v26) && ((v29 == 0) & (v30 == v26)) != 1) {
                    v23 = 0;
                    v24 = u128(0x3800010000000000, 0x0);
                } else {
                    v31 = (void *)v25->f0x0_64;
                    if (v31 == NULL) {
                        v23 = 0;
                        v24 = u128(0x3800010000000000, 0x0);
                    } else {
                        v32 = ((char *)(v31)) + v27 * v25->f0x8_32;
                        v33 = *(uint64_u *)(((char *)(v32)) + 4);
                        v34 = *(uint32_u *)v32;
                        v23 = v_shuffle32x4(v_shuffle32x4(insert128(v34, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v34, 0, 1, 2, 4);
                        v24 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)(v32)) + 12))), u128(0x3800010038000100, 0x3800010038000100));
                    }
                }
            }
            v35 = (struct s_14526a090_40 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v36 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            v37 = (uint32_t)v23;
            v38 = *(uint32_u *)&g_14ab73a8c;
            v39 = *(ptr_u *)&g_14ab73aa0;
            v40 = ((char *)((void *)v10)) + 80;
            v41 = (void *)(v35->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v39)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0));
            v42 = ((char *)((void *)v10)) + 96;
            v43 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)v42, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)v40, v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&v10->f0x40_32, v36)));
            v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v45 = v_shuffle32x4(v43, v36, 0, 1, 2, 7);
            v46 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v45));
            v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v48 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v36), 0, 1, 2, 7);
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_a8 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
            sub_145020110(((struct s_14501fd90_1 *)(v41)), &local_a8, 1);
            v50 = (struct s_14526a090_41 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v51 = *(uint128_t *)&v10->f0x40_32;
            v52 = *(uint128_t *)v40;
            v53 = *(uint128_t *)v42;
            v54 = (void *)(v50->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v39)) + (uint64_t)v50->f0x7e_8 * 0x8ad0 + 0x8ac0));
            v55 = v_shuffle32x4(v53, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
            v57 = v_fadd32x4(v56, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
            v58 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v55, v56), v57, 0, 1, 2, 7));
            v59 = (uint32_t)v_fcmp_olt32x4(0, v57);
            v60 = rsqrtps(v58);
            v61 = v_shuffle32x4(v_shuffle32x4(v52, v53, 4, 5, 2, 3), v51, 2, 0, 5, 4);
            v62 = v_shuffle32x4(v_shuffle32x4(v51, v52, 4, 5, 2, 3), v53, 0, 5, 2, 3);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
            v64 = v_fadd32x4(v61, v63);
            v65 = v_fsub32x4(v61, v63);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v67 = v10->f0x68_32;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = v_shuffle32x4(v64, v65, 1, 0, 4, 6);
            v70 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
            v71 = (uint32_t)v66;
            v72 = v10->f0x40_32;
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = v10->f0x54_32;
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v73, v68) & v_fcmp_olt32x4(v75, v68), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v69, v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v75), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v70, v70, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v64, v69, 0, 2, 4, 6), v58, 4, 1, 2, 3), v_shuffle32x4(v71, v71, 0, 0, 0, 0)))));
            v77 = (uint32_t)v76;
            v78 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v79 = v_shuffle32x4(v78, v24, 0, 5, 2, 7);
            v80 = v_shuffle32x4(v78, v24, 4, 1, 2, 7);
            local_b8 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v80, v80, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle64x2(v24, v78, 1, 2), v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v24))));
            sub_14526a670(((struct s_14501fd90_1 *)(v54)), &local_b8);
            v9 = (struct s_14526a090_34 *)this->f0x410_64;
        }
    }
    v9 = (struct s_14526a090_34 *)v9->f0xf0_64;
    if (v9 != NULL) {
        v81 = (*(uint8_t *)(((char *)((void *)v9)) + 160) >> 3) & 1;
        this->f0x3d9_8 = v81;
        v9 = (struct s_14526a090_34 *)(((uint64_t)v9 & 0xffffffffffffff00) | v81);
    }
    return (uint64_t)v9;
}
