#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14526ed60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140064010.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140350610.h"
#include "unsorted/1404181e0.h"
#include "unsorted/140418250.h"
#include "unsorted/140438bd0.h"
#include "unsorted/140438da0.h"
#include "unsorted/14123c390.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fd5130.h"
#include "unsorted/14526f730.h"
#include "unsorted/1452d8c60.h"
#include "unsorted/1452d8c70.h"

void sub_14526ed60(struct s_14526ed60_0 *a1)
{
    void *v1, *v19;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v22, v23, v26, v27, v38, v39, v40, v42,
        v50, v53, v54, v55, v58, v59, v62, v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90;
    uint32_t v13, v14, v18, v21, v24, v25, v30, v31, v32, v34, v35, v43, v44, v46, v48, v91, v92, v93,
        v96;
    struct s_14526ed60_32 *v15;
    struct s_14526ed60_33 *v17;
    uint8_t v20, v94;
    float v28, v29, v41;
    uint64_t v33, v36, v37, v45, v47, v49, v51, v52, v56, v57, v60, v61, v64, v65;
    struct s_14526ed60_35 *v95;
    uint128_t local_188;
    uint8_t local_178[44];
    uint8_t local_14c[52];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(v1 + 112);
    v3 = *(uint128_t *)(v1 + 80);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v11 = atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 7, 7));
    v12 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    v13 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 9) > 2) {
        v14 = 0;
    } else {
        v15 = (struct s_14526ed60_32 *)sub_144dd1230(v13);
        if (v15 == NULL) {
            v14 = 0;
        } else {
            if (v15->f0x14_32 == 0) {
                v16 = 0xccbebc20;
            } else {
                v16 = v15->f0x18_32;
            }
            v12 = v_shuffle32x4(v12, v16, 0, 1, 4, 3);
            v14 = (uint32_t)v15->f0x10_8 & 1;
        }
        v17 = (struct s_14526ed60_33 *)sub_144dc3fe0(v13);
        if (v17 != NULL) {
            if (v17->f0xa0_8 != 0) {
                return;
            }
        }
    }
    v18 = a1->f0x418_32;
    v19 = v1 + 48;
    v20 = *(uint8_t *)v19;
    v21 = *(uint32_u *)&g_14abbef40;
    v22 = v_shuffle64x2(v12, v12, 1, 2);
    if ((uint8_t)sub_144dd12a0(v20, v13, local_178) == 0) {
        v23 = 0;
    } else {
        v23 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v20 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_178 << 4));
    }
    v24 = a1->f0x410_32;
    v25 = (v18 << 16) | v14;
    local_188 = v3;
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32(rsqrtss(as_u32(v28)));
    v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
    if (v24 == 0) {
        v31 = v18 + 1;
        a1->f0x10_64 = v12;
        a1->f0x18_32 = v22;
        a1->f0x1c_32 = v21;
        a1->f0x20_32 = v25;
        a1->f0x24_32 = v30;
        a1->f0x28_32 = v11;
        a1->f0x418_32 = v31;
        a1->f0x30_64 = v12;
        a1->f0x38_32 = v22;
        a1->f0x3c_32 = v21;
        v32 = (v31 << 16) | v14;
        a1->f0x40_32 = v32;
        a1->f0x44_32 = v30;
        a1->f0x48_32 = v11;
        a1->f0x410_32 = 2;
        v33 = 2;
        v34 = v32;
        v35 = v31;
    } else {
        v33 = v24;
        v34 = v25;
        v35 = v18;
    }
    v36 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v33 + 30) & 0x1f) << 5);
    v37 = *(uint64_u *)(v36 + 4);
    v38 = *(uint32_u *)v36;
    v39 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v38, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v38, 0, 1, 2, 4), v12);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = a1->f0x414_f32;
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) >= v41 * v41) {
        v43 = v33 + 1;
        v44 = (uint32_t)v33 + 1;
        v45 = (uint64_t)&a1->f0x10_64 + (((uint32_t)v33 & 0x1f) << 5);
        *(uint64_u *)v45 = v12;
        *(uint32_u *)(v45 + 8) = v22;
        *(uint32_u *)(v45 + 12) = v21;
        *(uint32_u *)(v45 + 16) = v34;
        *(uint32_u *)(v45 + 20) = v30;
        *(uint32_u *)(v45 + 24) = v11;
        a1->f0x410_32 = v44;
        a1->f0x418_32 = v35 + 1;
        if ((uint32_t)v33 == -1) goto L_b25;
        v33 = v44;
        v46 = v43 < 32 ? v43 : 32;
    } else {
        v47 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v33 - 1) & 0x1f) << 5);
        *(uint64_u *)v47 = v12;
        *(uint32_u *)(v47 + 8) = v22;
        *(uint32_u *)(v47 + 12) = v21;
        *(uint32_u *)(v47 + 16) = v34;
        *(uint32_u *)(v47 + 20) = v30;
        *(uint32_u *)(v47 + 24) = v11;
        v46 = (uint32_t)v33 < 32 ? (uint32_t)v33 : 32;
    }
    v48 = (uint32_t)v33 > 32 ? (uint32_t)v33 : 32;
    v49 = v46;
    v50 = 0;
    for (;;) {
        v51 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v48 - 1 + v49) & 0x1f) << 5);
        v52 = *(uint64_u *)(v51 + 4);
        v53 = *(uint32_u *)v51;
        v54 = v_shuffle32x4(v_shuffle32x4(insert128(v53, v52, 64, 64), (uint128_t)v52, 0, 2, 5, 7), v53, 0, 1, 2, 4);
        if ((uint32_t)v49 >= v46) {
            v55 = v54;
        } else {
            v56 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v48 + v49) & 0x1f) << 5);
            v57 = *(uint64_u *)(v56 + 4);
            v58 = *(uint32_u *)v56;
            v55 = v_shuffle32x4(v_shuffle32x4(insert128(v58, v57, 64, 64), (uint128_t)v57, 0, 2, 5, 7), v58, 0, 1, 2, 4);
        }
        if ((uint32_t)(v49 + 1) >= v46) {
            v59 = v55;
        } else {
            v60 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v48 + v49 + 1) & 0x1f) << 5);
            v61 = *(uint64_u *)(v60 + 4);
            v62 = *(uint32_u *)v60;
            v59 = v_shuffle32x4(v_shuffle32x4(insert128(v62, v61, 64, 64), (uint128_t)v61, 0, 2, 5, 7), v62, 0, 1, 2, 4);
        }
        if ((uint32_t)v49 < 2) {
            v63 = v_fmuladd32x4(v54, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v55));
        } else {
            v64 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v48 + v49 + 30) & 0x1f) << 5);
            v65 = *(uint64_u *)(v64 + 4);
            v66 = *(uint32_u *)v64;
            v63 = v_shuffle32x4(v_shuffle32x4(insert128(v66, v65, 64, 64), (uint128_t)v65, 0, 2, 5, 7), v66, 0, 1, 2, 4);
        }
        v67 = v_fmuladd32x4(v59, u128(0x3b2aaaab3b2aaaab, 0x3b2aaaab3b2aaaab), v_fmuladd32x4(v55, u128(0x3ea155563ea15556, 0x3ea155563ea15556), v_fmuladd32x4(v54, u128(0x3f1caaab3f1caaab, 0x3f1caaab3f1caaab), v_fmul32x4(v63, u128(0x3d9000003d900000, 0x3d9000003d900000)))));
        v68 = v_fsub32x4(v_fmuladd32x4(u128(0x3e2aaaab3e2aaaab, 0x3e2aaaab3e2aaaab), v_fadd32x4(v63, v55), v_fmuladd32x4(v59, 0, v_fmul32x4(v54, u128(0x3f2aaaab3f2aaaab, 0x3f2aaaab3f2aaaab)))), v67);
        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = rsqrtps(v71);
        v73 = v_fmuladd32x4(v59, u128(0x3caaaaab3caaaaab, 0x3caaaaab3caaaaab), v_fmuladd32x4(v55, u128(0x3ef555563ef55556, 0x3ef555563ef55556), v_fmuladd32x4(v54, u128(0x3ef555563ef55556, 0x3ef555563ef55556), v_fmul32x4(v63, u128(0x3caaaaa83caaaaa8, 0x3caaaaa83caaaaa8)))));
        v74 = v_fsub32x4(v67, v73);
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        v79 = v_fmuladd32x4(v59, u128(0x3d9000003d900000, 0x3d9000003d900000), v_fmuladd32x4(v55, u128(0x3f1caaab3f1caaab, 0x3f1caaab3f1caaab), v_fmuladd32x4(v54, u128(0x3ea155563ea15556, 0x3ea155563ea15556), v_fmul32x4(v63, u128(0x3b2aaac03b2aaac0, 0x3b2aaac03b2aaac0)))));
        v80 = v_fsub32x4(v73, v79);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v85 = v_fadd32x4(v79, v_fmuladd32x4(u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab), v59, v_fneg32x4(v_fmuladd32x4(u128(0x3f2aaaab3f2aaaab, 0x3f2aaaab3f2aaaab), v55, v_fmuladd32x4(u128(0x3e2aaaac3e2aaaac, 0x3e2aaaac3e2aaaac), v54, v_fmul32x4(v63, 0))))));
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v50 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88), v_fadd32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83)), v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v71, v_fmul32x4(v72, v72)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72)), v50)));
        *(uint32_u *)(v51 + 28) = v50;
        if ((uint32_t)v49 > 1) {
            v49 = (uint32_t)v49 - 1;
        } else {
            break;
        }
    }
L_b25:
    sub_14526f500(local_178, v1);
    if (*(uint8_t *)&local_178[4] != 0) {
        v90 = *(uint128_t *)&local_178[16];
        v91 = *(uint32_u *)local_178;
        local_108 = local_188;
        local_118 = v90;
        sub_140438bd0((void *)a1 + 16, &local_118, &local_108, v91);
    }
    if (*(uint8_t *)&local_178[32] == 1) {
        v92 = *(uint32_u *)&local_178[40];
        *(ptr_u *)local_f8 = local_14c;
        v93 = *(uint32_u *)local_178;
        *(uint32_u *)&local_f8[8] = v92;
        v94 = *(uint8_t *)v19;
        v95 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v94 << 3));
        v96 = (uint32_t)(((uint64_t)v1 - v95->f0x0_64) / v95->f0x8_32) & 0x1ffff;
        sub_140438da0((((uint32_t)v94 & 0x1f) << 17) | v96 | ((*(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2)) << 5) & 0xffc00000), (void *)a1 + 16, local_f8, v93);
    }
    return;
}

void sub_14526f500(struct s_14526f500_0 *a1, struct s_14526f500_1 *a2)
{
    void *v1, *v14, *v18, *v22, *v23;
    uint32_t v2, v16, v21;
    struct s_14526f500_32 *v3;
    uint8_t v4;
    uint64_t v5, v9, v10, v11, v13, v17, v19, v20;
    struct s_14526f500_33 *v6;
    struct s_14526f500_34 *v7;
    uint16_t v8;
    struct s_14526f500_35 *v12;
    uint128_t v15;
    uint8_t local_b8[44];
    uint8_t local_8c[12];
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[48];

    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = 0;
    a1->f0x20_8 = 0;
    a1->f0x24_64 = 4;
    sub_140418250(&local_7c, a2);
    v2 = local_7c;
    v3 = (struct s_14526f500_32 *)sub_1404181e0(v2);
    if (v3 == NULL) {
        return;
    }
    a1->f0x0_32 = v2;
    v4 = a2->f0xfa_8;
    if ((uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v4) - 9) > 2) {
        if (v4 != 1) {
            return;
        }
        v5 = sub_144eb3750(a2->f0x9c_32);
        if (v5 == *(uint64_u *)&g_14ab56e38) {
            return;
        }
        v6 = (struct s_14526f500_33 *)sub_1452d8c60(v3->f0x34_32);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_14526f500_34 *)sub_1452d8c70(v6->f0x10_32);
        if (v7 == NULL) {
            return;
        }
        *(uint64_u *)local_78 = 4;
        *(ptr_u *)&local_8c[4] = (void *)a1 + 36;
        v8 = v7->f0x10_16;
        if (v8 != 0) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(uint64_u *)(a2->f0x0_64 + 176);
                if (v11 != (uint64_t)class_1462e6510__vf22) {
                    v12 = (struct s_14526f500_35 *)((fn_t)v11)(a2);
                } else {
                    v12 = (struct s_14526f500_35 *)class_1462e6510__vf22((struct class_1462e6510 *)a2);
                }
                v13 = sub_140047dc0(v12, *(uint32_u *)(v7->f0x8_64 + (v9 << 2)), local_8c);
                v14 = (void *)v12->f0x28_64;
                if (((v14 != NULL) & (uint8_t)v13) == 1) {
                    v15 = *(uint128_t *)(v14 + (int64_t)*(int32_u *)local_8c * 80 + 16);
                    v16 = v10 + 1;
                    *(uint32_u *)&local_78[4] = v16;
                    v17 = (uint64_t)local_70 + (uint64_t)(uint32_t)v10 * 12;
                    *(uint64_u *)v17 = v15;
                    *(uint32_u *)(v17 + 8) = (uint32_t)(v15 >> 64);
                    v10 = v16;
                }
                v9 = v9 + 1;
            } while ((v8 < 4 ? (uint32_t)v8 : 4) != v9);
            v18 = *(ptr_u *)&local_8c[4];
            a1->f0x20_8 = 1;
            if ((void *)local_78 == v18) {
                return;
            }
            a1->f0x28_32 = 0;
            if ((uint32_t)v10 == 0) {
                return;
            }
            if ((uint32_t)v10 > 4) {
                *(uint32_u *)v18 = v10;
            }
            v19 = 0;
            for (;;) {
                v20 = (uint64_t)local_b8 + v19;
                v21 = *(uint32_u *)(v20 + 80);
                v22 = (void *)a1 + v19;
                *(uint64_u *)(v22 + 44) = *(uint64_u *)(v20 + 72);
                *(uint32_u *)(v22 + 52) = v21;
                if (v19 + (uint64_t)local_70 + 12 == (uint64_t)local_b8 + (uint64_t)(uint32_t)v10 * 12 + 72) {
                    a1->f0x28_32 = v10;
                    return;
                }
                v19 = v19 + 12;
            }
        }
        a1->f0x20_8 = 1;
        if ((uint64_t)local_78 == *(uint64_u *)&local_8c[4]) {
            return;
        }
        v10 = 0;
        a1->f0x28_32 = v10;
    } else if (sub_14526f730(v3->f0x2c_32) != 0) {
        a1->f0x4_8 = 1;
        v23 = (void *)a2->f0x20_64;
        *(uint128_t *)v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v23 + 64), *(uint128_u *)(v23 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return;
}
