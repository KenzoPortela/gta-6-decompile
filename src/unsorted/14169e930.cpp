#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14169e930.h"
#include "unsorted/140008a30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400699b0.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14013d470.h"
#include "unsorted/1401a2420.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140a45890.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/141623b10.h"
#include "unsorted/141680ec0.h"
#include "unsorted/141844140.h"
#include "unsorted/1418c9880.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/145798030.h"
#include "unsorted/145f0a050.h"

void sub_14169e930(struct s_14169e930_0 *a1, struct class_1466998a0 *a2)
{
    struct s_14169e930_33 *v1, *v14;
    struct s_14169e930_34 *v2;
    void *v3;
    struct s_14169e930_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v15, v17, v21, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81;
    uint8_t v12, v26;
    uint64_t v16, v19, v23, v27, v64, v82;
    uint32_t v18, v25, v29;
    struct s_14169e930_39 *v20;
    float v22;
    struct s_14169e930_36 *v24;
    struct class_146696f80 *v28;
    struct s_141688ed0_0 *v30;
    uint32_t local_2ac;
    uint8_t local_2a8[80];
    uint8_t local_258[64];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];

    v1 = (struct s_14169e930_33 *)a1->f0xf40_64;
    v2 = (struct s_14169e930_34 *)a1->f0x20_64;
    v3 = ((char *)((void *)v1)) + 560;
    v4 = (struct s_14169e930_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    if (v4->f0x7b_8 == 1) {
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 1040);
        v6 = a1->f0x40_32;
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 64), v5);
        *(uint128_t *)&local_2a8[64] = v5;
        v8 = v_shuffle32x4(v7, *(uint128_u *)&local_2a8[64], 0, 1, 2, 7);
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v8));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        local_168 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8), 0, 1, 2, 7);
        sub_14169f130(((struct s_140a584c0_0 *)(v3)), &local_168);
    }
    v12 = a1->f0x60_8;
    if ((v1->f0x4a4_8 & 4) != 0) {
        v13 = *(uint32_u *)(g_146182220 + ((uint64_t)(v12 < 2) << 2));
        v14 = (struct s_14169e930_33 *)a1->f0xf40_64;
        v15 = v14->f0x758_64;
        v16 = (uint64_t)local_1c8;
        v17 = a1->f0x40_32;
    } else {
        v18 = a1->f0xf78_64;
        if (v12 <= 1) {
            if ((v18 & 0x82) == 2) {
                v13 = 0xc0a00000;
                v14 = (struct s_14169e930_33 *)a1->f0xf40_64;
                v15 = v14->f0x758_64;
                v16 = (uint64_t)local_1c8;
                v17 = a1->f0x40_32;
                goto L_b16;
            }
            if ((v18 & 0x11) == 17) {
                v13 = 0xc0a00000;
                v14 = (struct s_14169e930_33 *)a1->f0xf40_64;
                v15 = v14->f0x758_64;
                v16 = (uint64_t)local_1c8;
                v17 = a1->f0x40_32;
                goto L_b16;
            }
        }
        if (!((v18 >> 10) & 1)) {
            v19 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), *(uint32_u *)(a1->f0xf40_64 + 1932));
            v20 = (struct s_14169e930_39 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v19);
            if (((uint8_t)v18 & 2) != 0) {
                v21 = (uint128_t)as_u32(f32_fma(v20->f0xa4_f32, v20->f0x140_f32, v20->f0x160_f32));
            } else {
                v21 = v20->f0x160_32;
            }
            v22 = f32_min_x86(as_f32((uint32_t)v21) - v1->f0x488_f32, 0.1f);
            if (v22 > 0.0f) {
                sub_14169f360(((struct s_140a584c0_0 *)(v3)), insert128(v21, as_u32(v22), 0, 32), v12 == 2);
            }
        }
        if (v2->f0xa8_8 == 0) {
            a1->f0xf79_8 = a1->f0xf79_8 | 4;
            return;
        }
        if ((a1->f0x1085_8 & 0x10) != 0 || (a1->f0xf79_8 & 4) == 0) {
            v23 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), *(uint32_u *)(a1->f0xf40_64 + 1932));
            local_2ac = v23;
            v24 = (struct s_14169e930_36 *)sub_1412eed00(((struct s_140a584c0_0 *)(v3)), (uint32_t)v23);
            v25 = v24->f0x14c_32 & 1;
            v26 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v25 + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_258))->ctor_2(a2, v26, v25 ^ 1);
            *(ptr_u *)local_258 = (void *)&g_14669b0e0;
            v27 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_258[8] + 0x3b30) + 8))));
            v28 = ((struct class_146696f80 *)(*(ptr_u *)&local_258[8]));
            v29 = *(uint32_u *)(v27 + ((int64_t)*(int32_u *)&local_258[24] << 2) + 76);
            sub_1451e9330(v28, v29, ((struct s_14031f560_33 *)(local_158)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_158)), *(uint64_u *)&local_158[8], ((struct s_14029a420_1 *)(local_258)));
            if (a1->f0x60_8 > 1) {
                v30 = (struct s_141688ed0_0 *)sub_1412eed00(((struct s_140a584c0_0 *)(v3)), local_2ac + 1);
                sub_1416a0030(v1->f0x298_32, v1->f0x29c_32, v24, v30, ((uint64_t)(local_258)));
                sub_14169f1d0(((struct s_1400699b0_34 *)(local_258)), &local_178);
                v31 = *(uint128_t *)(((char *)((void *)v1)) + 1040);
                v32 = v_fadd32x4((uint128_t)local_178, v31);
                *(uint128_t *)&local_2a8[48] = v31;
                v33 = v_shuffle32x4(v32, *(uint128_u *)&local_2a8[48], 0, 1, 2, 7);
                *(uint64_u *)local_158 = 8;
                v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
                v36 = v_fround_rtz32x4(v_fmul32x4(v35, v33));
                v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                v38 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33), 0, 1, 2, 7);
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_1418ca6f0(((struct class_146699020 *)(a2)), ((struct s_1405a6a00_1 *)(local_158)));
                sub_145798030(((struct s_140088f00_0 *)(local_158)), local_2a8);
                v40 = (uint64_t)v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v39, v39, 1, 3)), 0x4200000042000000, v_fneg32x4(v38)), *(uint128_u *)local_2a8);
            } else {
                v41 = *(uint128_t *)local_258;
                v42 = *(uint128_t *)&local_258[16];
                v43 = *(uint128_t *)&local_258[32];
                local_1a8 = *(uint128_t *)&local_258[48];
                v44 = v_shuffle32x4(v43, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
                v45 = v_shuffle32x4(v_shuffle32x4(v41, v42, 4, 5, 2, 3), v43, 0, 5, 2, 3);
                v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
                v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
                v48 = v_fadd32x4(v47, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
                v49 = (uint32_t)v_fcmp_olt32x4(0, v48);
                v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v47), v48, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = rsqrtps(v50);
                v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v53 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
                v54 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
                v55 = v_shuffle32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v41, 2, 0, 5, 4);
                v56 = (uint32_t)v41;
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = v_fsub32x4(v55, v46);
                v59 = v_fadd32x4(v55, v46);
                v60 = (uint32_t)v52;
                v61 = v_shuffle32x4(v59, v58, 0, 5, 2, 3);
                v62 = v_shuffle32x4(v59, v58, 4, 1, 2, 3);
                local_198 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v58, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v53) & v_fcmp_olt32x4(v54, v53), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v58, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v54), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v61, v61, 1, 2), v50, 0, 5, 2, 3), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v50, 4, 1, 2, 3)))));
                sub_141571fd0(((struct s_140a584c0_0 *)(v3)), local_2a8, local_2ac, &local_198, ((uint64_t)(&local_1a8)));
                if (v29 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v28->f0x8_64)))) {
                    v63 = 0;
                } else {
                    v64 = v28->vt->vf30(v28, v29);
                    v28->vt->vf33(v28, (uint32_t)v64, local_258);
                    v63 = *(uint128_t *)&local_258[16];
                }
                v28->vt->vf17(v28, local_258);
                v65 = *(uint128_t *)&local_258[16];
                v66 = v_fmul32x4(v63, v_fadd32x4(v_shuffle32x4(v65, v_shuffle32x4(v65, *(uint128_u *)&local_258[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v28->vt->vf17(v28, local_158);
                v67 = *(uint128_t *)&local_158[48];
                v68 = (uint32_t)v66;
                v69 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)local_158, v67)));
                v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v71 = v_shuffle32x4(v69, v67, 0, 1, 2, 7);
                v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
                v72 = v_fround_rtz32x4(v_fmul32x4(v35, v71));
                v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                v74 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v67), 0, 1, 2, 7);
                v75 = *(uint128_t *)local_2a8;
                *(uint128_t *)&local_2a8[32] = v_sub16x8(v74, v75);
                v76 = v_shuffle32x4(v_fsub32x4(v74, v75), *(uint128_u *)&local_2a8[32], 0, 1, 2, 7);
                v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v76), 0, 0, 1, 6, 3);
            }
            v78 = *(uint128_t *)(((char *)((void *)v1)) + 1040);
            *(uint128_t *)&local_2a8[16] = v78;
            v79 = v_shuffle32x4(v_fadd32x4(v78, v40), *(uint128_u *)&local_2a8[16], 0, 1, 2, 7);
            v80 = v_fround_rtz32x4(v_fmul32x4(v35, v79));
            v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
            local_188 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v80, u128(0xc2000000c2000000, 0xc2000000c2000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v79), 0, 1, 2, 7);
            sub_14169f130(((struct s_140a584c0_0 *)(v3)), &local_188);
            v82 = a1->f0xf78_64;
            a1->f0xf78_64 = ((~(uint32_t)v82 << 16) & 0x4000000) | v82 | 0x400;
        }
        v14 = (struct s_14169e930_33 *)a1->f0xf40_64;
        v15 = v14->f0x758_64;
        v16 = (uint64_t)local_1b8;
        v13 = *(uint32_u *)(g_146182220 + ((uint64_t)(a1->f0x60_8 < 2) << 2));
        v17 = a1->f0x40_32;
    }
L_b16:
    *(uint128_t *)v16 = v_shuffle32x4(v15, v15, 0, 1, 4, 4);
    sub_1418cccc0(local_258, ((void *)(v16)), v13, v17);
    v14->f0x758_64 = *(uint64_u *)local_258;
    return;
}

void sub_14169f130(struct s_14169f130_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10, v12;
    uint64_t v11;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 480;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = v_sub16x8(v3, v2);
    local_28 = v4;
    v5 = v_shuffle32x4(v_fsub32x4(v3, v2), v4, 0, 1, 2, 7);
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v10 = 0;
        do {
            v11 = sub_1412eed10(a1, v10) + 333;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xf7;
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < a1->f0x1c_32);
    }
    return;
}

void sub_14169f1d0(struct s_14169f1d0_0 *a1, void *a2)
{
    sub_14169f1f0(a2, a1, ((char *)((void *)a1)) + 128, a1->f0x88_8); return;
}

int32_t sub_14169f1f0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v7;

    if (a4 < 3) {
        if (a4 == 1) {
            v1 = (uint32_t)*(uint8_t *)a3 << 4;
            *(uint128_t *)a1 = *(uint128_t *)(((char *)(a2)) + v1);
            return v1;
        }
        if (a4 != 2) {
            v2 = 0;
            v1 = a4;
        } else {
            v1 = (uint32_t)*(uint8_t *)(((char *)(a3)) + 1) << 4;
            v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint8_t *)a3 << 4)), *(uint128_u *)(((char *)(a2)) + v1)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    } else {
        v3 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint8_t *)a3 << 4));
        v1 = (uint32_t)a4 - 1;
        v4 = 1;
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((char *)(a3)) + v4;
            v8 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint8_t *)v7 << 4));
            v4 = v4 + 1;
            v9 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint8_t *)(((char *)(v7)) + 1) << 4));
            v10 = v_fsub32x4(v8, v3);
            v11 = (uint32_t)v10;
            v12 = v_fsub32x4(v9, v3);
            v13 = (uint32_t)v12;
            v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))), u128(0xbf000000bf000000, 0xbf000000bf000000));
            v5 = v_fmuladd32x4(v14, v_fmul32x4(v_fadd32x4(v_fadd32x4(v8, v3), v9), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab)), v5);
            v6 = v_fadd32x4(v14, v6);
        } while (v1 != v4);
        v15 = rcpps(v6);
        v2 = v_select32x4(v_fcmp_oeq32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)), v3, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v5));
    }
    *(uint128_t *)a1 = v2;
    return v1;
}

float sub_14169f360(struct s_14169f360_0 *a1, float a2, uint8_t a3)
{
    uint128_t v1, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v30, v31;
    struct s_14169f360_32 *v2;
    float v3, v4, v5, v6, v8, v25, v26, v29, v32, v33;
    uint32_t v7, v11, v28;
    void *v9;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_f8[16];

    local_14c = a1->f0x258_32;
    v1 = sub_14169fca0(a1);
    v2 = (struct s_14169f360_32 *)a1->f0x0_64;
    local_150 = v1;
    v3 = a1->f0x25c_f32;
    v4 = v2->f0x48_f32;
    v5 = v3 + a2;
    v6 = 1.0f / v4;
    v7 = f32_to_i64_trunc(f32_round_ceil(f32_max_x86(f32_fma(-v4, f32_round_ceil(v3 * v6), v5) * v6, 0.0f)));
    if (v7 == 0) {
        v8 = v4;
    } else {
        v9 = ((char *)((void *)a1)) + 532;
        v10 = (uint128_t)as_u32(v4);
        v11 = v7;
        do {
            ((void (*)(FD_ANYARGS))sub_14169f7f0)(a1, insert128(v10, as_u32(as_f32((uint32_t)v10) * (float)(int64_t)(uint64_t)a1->f0x70_32), 0, 32),   &v12);
            a1->f0x210_32 = v12;
            v13 = (uint32_t)v12;
            v14 = v2->f0x4c_32;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = rcpps(v15);
            v17 = a1->f0x208_64;
            v18 = a1->f0x1f8_64;
            local_148 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 1, 4, 4), v_shuffle32x4(v18, v18, 0, 1, 4, 4));
            sub_14169f710(a1, &local_148, a3);
            *(uint128_u *)v9 = *(uint128_u *)&a1->f0x1f8_64;
            a1->f0x224_64 = a1->f0x208_64;
            a1->f0x22c_32 = a1->f0x210_32;
            sub_14169f730(a1, local_f8, ((struct s_140a4a700_0 *)(((char *)((void *)a1)) + 504)));
            v19 = *(uint32_u *)(a1->f0x0_64 + 72);
            local_128 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            sub_140a593b0(((struct s_140a4a700_0 *)(((char *)((void *)a1)) + 504)), ((struct s_140a4a700_0 *)(v9)), &local_128, local_f8);
            v20 = a1->f0x210_32;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            sub_14169f850(a1, &local_138);
            v22 = local_138;
            v23 = rcpps(v21);
            v24 = v_fmul32x4(v22, v22);
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v27 = sub_14169f750(0.1f, 0.5f);
            v2 = (struct s_14169f360_32 *)a1->f0x0_64;
            v28 = v2->f0x48_32;
            a1->f0x268_32 = (uint32_t)sub_14169f780(a1->f0x268_32, f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v23, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v23), as_f32((uint32_t)v23)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25)), v27 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
            v10 = v28;
            v11 = v11 - 1;
        } while (v11 != 0);
        v8 = as_f32(v28);
    }
    v29 = f32_min_x86(as_f32(local_150), a2 + as_f32(local_14c));
    v30 = as_u128(sub_14169f750(0.4f, 0.75f)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = a1->f0x24c_64;
    v32 = (float)(int64_t)(uint64_t)v7;
    local_118 = v_shuffle32x4(v31, v31, 0, 1, 4, 4);
    sub_1418cccc0(&local_108, &local_118, v30, v8 * v32);
    a1->f0x24c_64 = local_108;
    a1->f0x254_32 = (uint32_t)sub_14169f7c0(a1->f0x254_32, v30, v32 * v2->f0x48_f32);
    a1->f0x258_f32 = v29;
    a1->f0x25c_f32 = v5;
    v33 = a2 + a1->f0x264_f32;
    a1->f0x264_f32 = v33;
    return v33;
}

void sub_14169f710(struct s_14169fd30_0 *a1, void *a2, uint8_t a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)a2;
    sub_14169fd30(a1, ((struct s_140008a30_3 *)(&local_8)), a3);
    return;
}

void sub_14169f730(void *a1, void *a2, struct s_140a58840_2 *a3)
{
    sub_140a58840(a1, a2, a3, ((char *)(a1)) + 64, ((uint64_t)(((char *)(a1)) + 40)));
    return;
}

float sub_14169f750(float a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(log10f(a2))) * -2.3025851f / a1;
    return v1;
}

float sub_14169f780(uint128_t a1, float a2, uint128_t a3, uint128_t a4)
{
    float v1;

    v1 = f32_fma(as_f32((uint32_t)a4), a2, as_f32((uint32_t)sub_14169f7c0(a1, a3, a4)));
    return v1;
}

float sub_14169f7c0(float a1, float a2, float a3)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(powf(2.7182817f, a3 * a2))) * a1;
    return v1;
}

void sub_14169f7f0(struct s_140a59320_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_140a59320(a1, a2);
    ((void (*)(FD_ANYARGS))sub_14169f830)(a1, a2,   &v2);
    sub_14169fac0(a1, (uint32_t)v1, v2); return;
}

void sub_14169f830(struct s_140a59320_0 *a1, uint128_t a2)
{
    uint8_t local_4[4];

    sub_141844550(a1, a2, local_4);
    return;
}

void sub_14169f850(struct s_14169f850_0 *a1, void *a2)
{
    struct s_14169f850_32 *v1;
    float v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint8_t local_58[28];

    sub_141623d30(((struct s_140a4a700_0 *)(local_58)));
    v1 = (struct s_14169f850_32 *)a1->f0x0_64;
    v2 = a1->f0x25c_f32;
    v3 = v1->f0x48_f32;
    v4 = 1.0f / v3;
    sub_14169f930(f32_fma(-v3, f32_round_floor(v2 * v4), v2) * v4, ((struct s_140a4a700_0 *)(((char *)((void *)a1)) + 532)), ((struct s_14169f970_2 *)(((char *)((void *)a1)) + 504)), ((struct s_140a4a700_0 *)(local_58)));
    v5 = v1->f0x4c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint32_u *)&local_58[24];
    v8 = rcpps(v6);
    v9 = *(uint64_u *)&local_58[16];
    v10 = *(uint64_u *)local_58;
    sub_14169f920(a1, &local_68);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v_shuffle32x4(v7, v7, 0, 0, 0, 0))), v_shuffle32x4(v9, v9, 0, 1, 4, 4), v_fneg32x4(v_shuffle32x4(v10, v10, 0, 1, 4, 4))), local_68);
    return;
}

void sub_14169f920(struct s_14169f920_0 *a1, void *a2)
{
    sub_140a587f0(a1, a2, a1->f0x70_32); return;
}

void sub_14169f930(uint128_t a1, struct s_14169f930_1 *a2, struct s_14169f970_2 *a3, struct s_14169f930_3 *a4)
{
    a4->f0x0_64 = a2->f0x0_64;
    a4->f0x8_64 = a2->f0x8_64;
    a4->f0x10_64 = a2->f0x10_64;
    a4->f0x18_32 = a2->f0x18_32;
    sub_14169f970(a4, a1, a3); return;
}

void sub_14169f970(struct s_14169f970_0 *a1, float a2, struct s_14169f970_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x18_32;
    v2 = (uint128_t)as_u32(a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x18_32;
    v5 = *(uint128_u *)a1;
    v6 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v5, 4, 5, 2, 3);
    v7 = v_fmuladd32x4(v3, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, 4, 5, 2, 3), v6), v6);
    v8 = v_shuffle32x4(v5, v5, 2, 3, 6, 6);
    a1->f0x0_64 = v7;
    a1->f0x18_32 = (uint32_t)(v7 >> 64);
    v9 = a3->f0x8_64;
    local_58 = 0;
    local_68 = u128(0x4120000041200000, 0x4120000041200000);
    local_78 = 0;
    local_48 = v_fmuladd32x4(v3, v_fsub32x4(v_shuffle32x4(v9, v9, 0, 1, 4, 4), v8), v8);
    sub_140a59550(&local_c8, &local_48, &local_58, &local_68, ((uint64_t)(&local_78)));
    a1->f0x8_64 = local_c8;
    v10 = a3->f0x10_64;
    v11 = a1->f0x10_64;
    local_98 = 0;
    v12 = v_fsub32x4(v10, v11);
    local_a8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
    local_b8 = 0;
    local_88 = v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 0, 1, 4, 4), v_shuffle32x4(v11, v11, 0, 1, 4, 4));
    sub_140a59550(&local_c8, &local_88, &local_98, &local_a8, ((uint64_t)(&local_b8)));
    a1->f0x10_64 = local_c8;
    return;
}

float sub_14169fac0(struct s_14169fac0_0 *a1, uint32_t a2, float a3)
{
    struct s_14169fac0_32 *v1;
    float v2, v3, v6, v9, v10;
    uint32_t v4, v5, v7;
    struct s_14169fac0_35 *v8;
    uint128_t v11, v12, v13;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint32_t local_78;

    v1 = (struct s_14169fac0_32 *)sub_1412eed10(a1, a2);
    v2 = a1->f0x64_f32;
    v3 = v1->f0xa4_f32;
    v4 = a1->f0x1c_32;
    v5 = a2 + 1;
    v6 = v2 * v1->f0x88_f32;
    if (v3 > a3) {
        if (v5 == v4) {
            v7 = as_u32(v6);
        } else {
            v8 = (struct s_14169fac0_35 *)sub_1412eed10(a1, v5);
            if (a2 == 0) {
                v7 = as_u32(v6);
            } else if ((v8->f0xe4_32 & 2) == 0) {
                v7 = as_u32(v6);
            } else {
                v9 = v2 * *(float_u *)(sub_1412eed10(a1, a2 - 1) + 136);
                v10 = v1->f0x140_f32;
                local_d8 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
                v11 = (uint128_t)as_u32(v3 * v10);
                v12 = (uint128_t)as_u32(v10 * a3);
                local_c8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = (uint128_t)as_u32(v6 - v9);
                local_b8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                sub_14169ff50(local_a8, &local_b8, &local_c8, &local_d8);
                local_98 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                local_f8 = u128(0xc11ccccdc11ccccd, 0xc11ccccdc11ccccd);
                local_e8 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                sub_14169ffe0(&local_e8, local_a8, &local_f8, &local_98, ((uint64_t)(&local_78)), ((uint64_t)(local_88)));
                v7 = local_78;
            }
        }
    } else {
        if (v5 != v4) {
            if ((*(uint8_t *)(sub_1412eed10(a1, v5) + 228) & 2) != 0) {
                return v6;
            }
        }
        if (v5 == (uint32_t)sub_14013d470(v4)) {
            v7 = as_u32(v6);
        } else {
            v7 = as_u32(f32_fma(-v2, *(float_u *)(sub_1412eed10(a1, v5) + 136), v6) * (v3 - a3) / (1.0f - v3) + v6);
        }
    }
    return as_f32(v7);
}

float sub_14169fca0(struct s_14169fca0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    struct s_14169fca0_32 *v6;

    v1 = a1->f0x1c_32;
    if (v1 == 1) {
        v2 = a1->f0x18_32 % a1->f0x20_32;
        v3 = (void *)a1->f0x10_64;
    } else {
        if (v1 == 0) {
            return 0.0f;
        }
        v3 = (void *)a1->f0x10_64;
        v4 = a1->f0x20_32;
        v5 = v1 + (uint64_t)a1->f0x18_32;
        v2 = (uint32_t)(v5 - 1) % v4;
        if ((*(uint8_t *)(((char *)(v3)) + v2 * 368 + 332) & 4) != 0) {
            v6 = ((struct s_140a58920_34 *)(((char *)(v3)) + (uint64_t)((uint32_t)(v5 - 2) % v4) * 368));
            return v6->f0x160_f32 + v6->f0x140_f32 + -0.001f;
        }
    }
    v6 = ((struct s_140a58920_34 *)(((char *)(v3)) + v2 * 368));
    return v6->f0x160_f32 + v6->f0x140_f32 + -0.001f;
}

void sub_14169fd30(struct s_14169fd30_0 *a1, struct s_140a58ad0_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14169fd30_32 *v3;
    struct s_14169fd30_33 *v4;
    uint8_t local_d9;
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_14169feb0(a1);
    v1 = (uint8_t)sub_140a58920(a1, a2, ((struct s_1400fcfb0_32 *)(((char *)((void *)a1)) + 40)), ((struct s_140008a30_3 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(((char *)((void *)a1)) + 112)), ((uint64_t)(&local_d9)));
    a1->f0x1d0_8 = v1;
    if ((a3 & v1) == 1) {
        v2 = a1->f0x1c_32;
        v3 = (struct s_14169fd30_32 *)sub_1412eed20(a1, v2 - 1);
        v4 = (struct s_14169fd30_33 *)sub_1412eed20(a1, v2 - 2);
        local_68 = 0;
        local_58 = 0;
        local_78 = u128(0x4120000041200000, 0x4120000041200000);
        local_88 = 0;
        sub_140a59550(&local_d8, &local_58, &local_68, &local_78, ((uint64_t)(&local_88)));
        v4->f0x48_64 = local_d8;
        v4->f0x68_32 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_b8 = u128(0x4120000041200000, 0x4120000041200000);
        local_c8 = 0;
        sub_140a59550(&local_d8, &local_98, &local_a8, &local_b8, ((uint64_t)(&local_c8)));
        v3->f0x48_64 = local_d8;
        v3->f0x68_32 = 0;
    }
    if (local_d9 == 1) {
        sub_14169ff90(a1); return;
    }
    return;
}

void sub_14169feb0(struct s_14169feb0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v7;
    uint64_t v2, v8;
    uint8_t v3;
    int32_t v4, v5, v6;

    v1 = a1->f0x70_32;
    if (v1 == 0 || a1->f0x1c_32 < 2) {
        return;
    }
    v2 = sub_140a59320(a1, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v1 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32));
    v3 = a1->f0x1d0_8;
    if (((((uint32_t)v2 == 1) & v3) | ((int32_t)v2 > 1)) != 1) {
        return;
    }
    v4 = a1->f0x74_32;
    v5 = (uint32_t)v2 - 1 + v3;
    v6 = v4 < v5 ? v4 : v5;
    if (v6 >= 1) {
        v7 = v6;
        do {
            sub_145f0a050(((struct s_1400fcfb0_32 *)(((char *)((void *)a1)) + 16)));
            v8 = a1->f0x10_64 + (uint64_t)(a1->f0x18_32 % a1->f0x20_32) * 368 + 332;
            *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffb;
            v7 = v7 - 1;
        } while (v7 != 0);
        a1->f0x74_32 = a1->f0x74_32 - v6;
    }
    return;
}

uint128_t sub_14169ff50(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = rcpps(v1);
    *(uint128_t *)a1 = v_fmuladd32x4(v1, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a4), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v2, v_fneg32x4(v2)), *(uint128_u *)a2)));
    return v1;
}

void sub_14169ff90(struct s_14169ff90_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_140a59320(a1, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32));
    v2 = ((uint64_t)(((char *)(sub_1412eed20(a1, (uint32_t)v1))) + 332));
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 2) != 0) {
        *(uint32_u *)v2 = v3 & 0xfffffff7;
    }
    return;
}

void sub_14169ffe0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a4;
    v4 = v_fmuladd32x4(v3, *(uint128_t *)a2, *(uint128_u *)a1);
    v5 = v_fmul32x4(v3, *(uint128_u *)a3);
    *(uint128_t *)v2 = v4;
    *(uint128_t *)v2 = v_fmuladd32x4(v5, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a4), v4);
    *(uint128_t *)v1 = v_fadd32x4(v5, *(uint128_u *)a2);
    return;
}

void sub_1416a0030(uint128_t a1, uint128_t a2, struct s_141688ed0_0 *a3, struct s_141688ed0_0 *a4, uint64_t a5)
{
    struct s_1416a0030_32 *v1;
    v256_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (struct s_1416a0030_32 *)a5;
    sub_141688ed0(a3, a1, a2, ((uint64_t)(local_88)));
    sub_141688ed0(a4, a1, a2, ((uint64_t)(local_c8)));
    v2 = *(v256_u *)&local_c8[32];
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
    *(v256_u *)v1 = *(v256_u *)local_c8;
    *(v256_u *)(((char *)((void *)v1)) + 32) = v2;
    v4 = *(uint128_t *)local_88;
    v5 = v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f));
    v6 = v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v7 = *(uint128_t *)local_c8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, v7) & v_fcmp_ole32x4(v7, v6)) & 3) != 0 && (v8 = *(uint128_t *)&local_c8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, v8) & v_fcmp_ole32x4(v8, v6)) & 3) != 0) && (v9 = *(uint128_t *)&local_c8[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, v9) & v_fcmp_ole32x4(v9, v6)) & 3) != 0) && (v10 = *(uint128_t *)&local_c8[48], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, v10) & v_fcmp_ole32x4(v10, v6)) & 3) != 0)) {
        *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)local_88;
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
    }
    v11 = *(uint128_t *)&local_88[16];
    v12 = v_fadd32x4(v11, u128(0xba83126fba83126f, 0xba83126fba83126f));
    v13 = v_fadd32x4(v11, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v7) & v_fcmp_ole32x4(v7, v13)) & 3) != 0 && (v14 = *(uint128_t *)&local_c8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v14) & v_fcmp_ole32x4(v14, v13)) & 3) != 0) && (v15 = *(uint128_t *)&local_c8[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v15) & v_fcmp_ole32x4(v15, v13)) & 3) != 0) && (v16 = *(uint128_t *)&local_c8[48], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v16) & v_fcmp_ole32x4(v16, v13)) & 3) != 0)) {
        *(uint128_t *)(((char *)((void *)v1)) + ((uint32_t)(uint8_t)v3 << 4)) = *(uint128_t *)&local_88[16];
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
    }
    v17 = *(uint128_t *)&local_88[32];
    v18 = v_fadd32x4(v17, u128(0xba83126fba83126f, 0xba83126fba83126f));
    v19 = v_fadd32x4(v17, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, v7) & v_fcmp_ole32x4(v7, v19)) & 3) != 0 && (v20 = *(uint128_t *)&local_c8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, v20) & v_fcmp_ole32x4(v20, v19)) & 3) != 0) && (v21 = *(uint128_t *)&local_c8[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, v21) & v_fcmp_ole32x4(v21, v19)) & 3) != 0) && (v22 = *(uint128_t *)&local_c8[48], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, v22) & v_fcmp_ole32x4(v22, v19)) & 3) != 0)) {
        *(uint128_t *)(((char *)((void *)v1)) + ((uint32_t)(uint8_t)v3 << 4)) = *(uint128_t *)&local_88[32];
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
    }
    v23 = *(uint128_t *)&local_88[48];
    v24 = v_fadd32x4(v23, u128(0xba83126fba83126f, 0xba83126fba83126f));
    v25 = v_fadd32x4(v23, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v24, v7) & v_fcmp_ole32x4(v7, v25)) & 3) != 0 && (v26 = *(uint128_t *)&local_c8[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v24, v26) & v_fcmp_ole32x4(v26, v25)) & 3) != 0) && (v27 = *(uint128_t *)&local_c8[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v24, v27) & v_fcmp_ole32x4(v27, v25)) & 3) != 0) && (v28 = *(uint128_t *)&local_c8[48], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v24, v28) & v_fcmp_ole32x4(v28, v25)) & 3) != 0)) {
        *(uint128_t *)(((char *)((void *)v1)) + ((uint32_t)(uint8_t)v3 << 4)) = *(uint128_t *)&local_88[48];
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
    }
    v1->f0x88_8 = (uint8_t)sub_141688fe0(v1, v3, ((char *)((void *)v1)) + 128);
    return;
}
