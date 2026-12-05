#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c09890.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002d130.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140a61320.h"
#include "unsorted/140c6cd70.h"
#include "unsorted/1417f05f0.h"
#include "unsorted/14269be90.h"
#include "unsorted/143aea900.h"
#include "unsorted/144da5740.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fcaee0.h"
#include "unsorted/144fcb040.h"
#include "unsorted/14542d6b0.h"
#include "unsorted/145647140.h"

int8_t sub_141c09890(struct s_141c09890_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v6, *v19, *v28, *v29, *v35, *v43, *v51, *v60, *v66, *v72;
    struct s_141c09890_32 *v2;
    uint64_t v3, v7, v9, v13, v14, v18, v20, v22, v23, v24, v26, v27, v32, v33, v37, v38, v39, v44, v46,
        v52, v54, v59, v68, v86, v90, v92, v94, v96, v97, v99;
    struct s_1400746e0_0 *v4;
    uint16_t v5, v15, v25, v36, v50, v65;
    float v8, v10, v63, v83, v84, v89, v91, v93;
    struct s_141c09890_36 *v11;
    int16_t v12, v21, v67;
    uint32_t v16, v17, v47, v48, v49, v64, v71, v80, v85, v95, v98;
    struct s_141c09890_37 *v30;
    int64_t v31, v42;
    uint128_t v34, v55, v56, v57, v58, v61, v62, v69, v70, v73, v74, v75, v77, v78, v79, v81, v82, v88;
    struct s_141c09890_38 *v40;
    struct s_141c09890_39 *v41, *v53;
    struct s_140047dc0_0 *v45;
    uint8_t v76;
    struct s_141c09890_43 *v87;
    uint8_t local_278[8];
    uint8_t local_270[12];
    uint8_t local_260[12];
    uint8_t local_250[12];
    uint8_t local_240[12];
    uint8_t local_230[12];
    uint8_t local_220[12];
    uint8_t local_210[12];
    uint8_t local_200[12];
    uint8_t local_1f0[68];
    uint8_t local_1a8[112];
    uint8_t local_134[28];
    uint8_t local_114[12];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    v3 = sub_144e8f430((void *)v2 + 16, *(uint32_u *)&g_14999ec04);
    *(uint64_u *)&local_114[4] = v3;
    if (v3 == 0) {
        return 0 & 1;
    }
    v4 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v4 == NULL) {
        return 0 & 1;
    }
    v5 = *(uint16_u *)(*(uint64_u *)&local_114[4] + 16);
    if (v5 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&local_114[4] + 8);
        v7 = 0;
        v8 = a1->f0x854_f32;
        do {
            v9 = v7 + 1;
            v10 = f32_max_x86(v8, *(float_u *)(*(uint64_u *)(v6 + (v7 << 3)) + 20));
            a1->f0x854_f32 = v10;
            v7 = v9;
            v8 = v10;
        } while (v5 != v7);
    }
    v11 = (struct s_141c09890_36 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (v11 == NULL) {
        return 0 & 1;
    }
    a1->f0x10_64 = (uint64_t)v11;
    *(ptr_u *)&local_1a8[80] = v1;
    v12 = v11->f0x34_16;
    if (v12 == 0) {
        v13 = (uint64_t)local_278;
        v14 = 0;
    } else {
        __chkstk();
        v13 = (uint64_t)local_278 - ((uint64_t)(uint32_t)v12 << 6);
        v14 = v13;
    }
    v15 = v11->f0x36_16;
    if (v15 == 0) {
        v16 = v12;
        v17 = v16;
        v18 = 0;
    } else {
        __chkstk();
        v18 = v13 - ((uint32_t)(((uint64_t)v15 << 1) + 15) & 0xfffffff0);
        v19 = (void *)(v11->f0x28_64 + 72);
        v20 = 0;
        do {
            *(uint16_u *)(v18 + (v20 << 1)) = *(uint16_u *)v19;
            v20 = v20 + 1;
            v19 = v19 + 80;
        } while (v20 < v11->f0x36_16);
        v21 = v11->f0x34_16;
        v16 = (uint16_t)v21;
        v17 = v21;
        v13 = v18;
    }
    *(ptr_u *)&local_134[12] = a1;
    if ((uint16_t)v16 == 0) {
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
    } else {
        v24 = v17;
        __chkstk();
        v22 = v13 - (((v24 << 2) + 15) & 0xfffffffffffffff0);
        __chkstk();
        v23 = v22 - (v24 << 4);
        v25 = __clobbered_r11;
        v18 = __clobbered_r10;
        v13 = v23;
    }
    *(uint64_u *)local_1f0 = v22;
    *(uint32_u *)&local_1f0[8] = v17;
    *(uint64_u *)&local_1f0[16] = v23;
    *(uint32_u *)&local_1f0[24] = v24;
    *(uint64_u *)&local_1f0[32] = v14;
    *(uint32_u *)&local_1f0[40] = v12;
    *(uint16_u *)&local_1f0[48] = v25;
    *(uint64_u *)&local_1f0[56] = v18;
    *(uint64_u *)&local_1a8[104] = v23;
    *(uint64_u *)&local_134[20] = v22;
    *(uint32_u *)&local_1f0[64] = v15;
    *(uint64_u *)&local_134[4] = v14;
    if ((int16_t)v25 >= 1) {
        v26 = 0;
        do {
            v27 = v14 + 44 + v26;
            *(uint32_u *)(v27 - 44) = 0x3f800000;
            *(uint128_u *)(v27 - 40) = 0;
            *(uint32_u *)(v27 - 24) = 0x3f800000;
            *(uint128_u *)(v27 - 20) = 0;
            *(uint32_u *)(v27 - 4) = 0x3f800000;
            *(uint128_u *)v27 = 0;
            *(uint32_u *)(v27 + 16) = 0;
            v26 = v26 + 64;
        } while ((uint32_t)v25 << 6 != v26);
        if ((int16_t)v11->f0x34_16 >= 1) {
            v28 = *(ptr_u *)&local_134[4];
            v29 = *(ptr_u *)&local_1a8[104];
            v30 = *(ptr_u *)&local_134[12];
            v31 = 0;
            v32 = 0;
            v33 = 26;
            do {
                *(uint32_u *)(*(uint64_u *)&local_134[20] + (v31 << 2)) = 0;
                *(uint128_t *)(v29 + v32) = 0;
                sub_144fcb040(((uint32_t)((uint64_t)*(uint16_u *)(v11->f0x20_64 + v33) * 5) << 4) + v11->f0x28_64, local_1a8, v11);
                v34 = *(uint128_t *)&local_1a8[32];
                v31 = v31 + 1;
                v35 = v28 + (v32 << 2);
                *(v256_u *)v35 = *(v256_u *)local_1a8;
                *(uint128_t *)(v35 + 32) = v34;
                *(uint128_t *)(v35 + 48) = 0;
                v11 = (struct s_141c09890_36 *)v30->f0x10_64;
                v32 = v32 + 16;
                v33 = v33 + 112;
            } while (v31 < (int16_t)v11->f0x34_16);
        }
    }
    v36 = v11->f0x36_16;
    if (v36 == 0) {
        v37 = 0;
        v38 = 0;
        v39 = 0;
    } else {
        __chkstk();
        v37 = v13 - ((uint32_t)v36 << 6);
        __chkstk();
        v38 = v37 - ((uint32_t)v36 << 4);
        __chkstk();
        v39 = v38 - ((uint32_t)(((uint64_t)v36 << 2) + 15) & 0xfffffff0);
        v13 = v39;
    }
    *(uint64_u *)local_270 = v37;
    *(uint64_u *)local_260 = v38;
    *(uint64_u *)local_250 = v39;
    *(uint32_u *)&local_270[8] = v36;
    *(uint32_u *)&local_260[8] = v36;
    *(uint32_u *)&local_250[8] = v36;
    sub_144fcaee0(v11, local_250, local_260, local_270);
    *(uint64_u *)local_240 = v37;
    *(uint64_u *)local_230 = v39;
    *(uint32_u *)&local_240[8] = v36;
    *(uint32_u *)&local_230[8] = v36;
    sub_14269d730(v36, local_230, local_240, local_1f0);
    *(uint64_u *)local_220 = v37;
    *(uint64_u *)local_210 = v38;
    *(uint64_u *)local_200 = v39;
    *(uint32_u *)&local_220[8] = v36;
    *(uint32_u *)&local_210[8] = v36;
    *(uint32_u *)&local_200[8] = v36;
    *(ptr_u *)(v13 - 16) = local_1f0;
    sub_143aeef10(v36, local_200, local_210, local_220, __unset(stack_28));
    v40 = *(ptr_u *)&local_134[12];
    v41 = (struct s_141c09890_39 *)v40->f0x10_64;
    if ((int16_t)v41->f0x34_16 < 1) {
        *(uint32_u *)&local_108[28] = 0;
    } else {
        *(uint32_u *)&local_108[28] = 0;
        *(ptr_u *)&local_1a8[88] = (void *)v40 + 48;
        *(ptr_u *)&local_1a8[96] = (void *)v40 + 832;
        v42 = 0;
        do {
            v43 = (void *)v41->f0x20_64;
            v44 = v42 * 112;
            v45 = *(ptr_u *)(v41->f0x18_64 + 24);
            *(uint32_u *)local_114 = 0xffffffff;
            v46 = (uint64_t)v43 + v44 + 8;
            sub_140047dc0(v45, *(uint32_u *)v46, local_114);
            v47 = *(uint32_u *)local_114;
            if (sub_140c6dfb0(*(uint64_u *)&local_1a8[80], v47) == 0) goto L_b52;
            *(uint64_u *)&local_1a8[72] = v46;
            *(uint32_u *)local_1a8 = *(uint32_u *)v46;
            v48 = 0;
            for (;;) {
                v49 = *(uint32_u *)local_1a8;
                v50 = *(uint16_u *)(*(uint64_u *)&local_114[4] + 16);
                if (v50 != 0) {
                    v51 = *(ptr_u *)(*(uint64_u *)&local_114[4] + 8);
                    v52 = 0;
                    do {
                        if (*(uint32_u *)*(uint64_u *)(v51 + (v52 << 3)) != v49) goto continue_141c09d7c;
                        v53 = (struct s_141c09890_39 *)v40->f0x10_64;
                        v54 = v42 << 2;
                        v55 = *(uint32_u *)(*(uint64_u *)&local_134[20] + v54);
                        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                        v57 = *(uint128_t *)(*(uint64_u *)&local_134[4] + (v42 << 6) + 48);
                        sub_144e1ecf0(v4, local_1a8, v47);
                        v58 = *(uint128_t *)local_1a8;
                        v59 = v53->f0x20_64 + v44;
                        v60 = (void *)(v59 + 24);
                        v61 = insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, as_f32((uint32_t)v56))), 0, 32);
                        v62 = v_fmul32x4(v56, v_fsub32x4(v57, v58));
                        if (*(int16_u *)v60 < 1) {
                            v63 = as_f32((uint32_t)v56);
                        } else {
                            v64 = 0;
                            v63 = as_f32((uint32_t)v56);
                            do {
                                v65 = *(uint16_u *)(v59 + 20);
                                v66 = (void *)v53->f0x20_64;
                                *(uint32_u *)local_108 = 0xffffffff;
                                v67 = v65 + (uint16_t)v64;
                                sub_1400746e0(v4, *(uint32_u *)(v66 + (int64_t)v67 * 112 + 8), local_108);
                                if (*(uint32_u *)local_108 != -1) {
                                    v68 = (uint32_t)v67;
                                    v69 = *(uint32_u *)(*(uint64_u *)&local_134[20] + (v68 << 2));
                                    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                                    v63 = as_f32((uint32_t)v70) + v63;
                                    v61 = insert128(v70, as_u32(f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v61))), 0, 32);
                                    v62 = v_fmuladd32x4(v70, v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_134[4] + (v68 << 6) + 48), v58), v62);
                                }
                                v71 = v64 + 1;
                                v64 = v71;
                            } while ((int16_t)v64 < *(int16_u *)v60);
                            v56 = v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0);
                            v40 = *(ptr_u *)&local_134[12];
                        }
                        v72 = *(ptr_u *)&local_1a8[104];
                        *(uint32_u *)local_134 = *(uint32_u *)(*(uint64_u *)&local_134[20] + v54);
                        *(uint128_t *)local_108 = *(uint128_t *)(v72 + (v42 << 4));
                        v73 = v_shuffle32x4((uint128_t)as_u32(f32_max_x86(f32_max_x86(*(float_u *)local_108, *(float_u *)&local_108[4]), *(float_u *)&local_108[8])), v61, 0, 4, 2, 3);
                        v74 = v_fmax_x86_32x4(v_fmul32x4(v73, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_fmul32x4(v73, 0x3f0000003c23d70a));
                        v75 = v_fcmp_olt32x4(0x3c23d70a38d1b717, v74);
                        v76 = movemask64x2(v_shuffle32x4(v75, v75, 0, 0, 5, 5));
                        if ((v76 & 2) != 0) {
                            v77 = v_shuffle32x4(v74, v74, 1, 1, 3, 3);
                        } else {
                            v77 = 0x3c23d70a;
                        }
                        v78 = rcpps(v56);
                        if ((v76 & 1) == 0) {
                            v74 = 0x38d1b717;
                        }
                        sub_14542db90(local_134, local_108, v77, v74);
                        v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v62);
                        v80 = *(uint32_u *)*(uint64_u *)&local_1a8[72];
                        v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
                        v84 = as_f32(rsqrtss(as_u32(v83)));
                        *(uint128_u *)&local_1a8[12] = *(uint128_t *)local_108;
                        v85 = v40->f0x24_32;
                        v40->f0x24_32 = v85 + 1;
                        v86 = *(uint64_u *)&local_1a8[88] + (uint64_t)v85 * 48;
                        *(uint32_u *)v86 = v52;
                        *(uint16_u *)(v86 + 4) = v42;
                        *(uint32_u *)(v86 + 8) = v80;
                        *(uint32_u *)(v86 + 12) = (uint32_t)-(int32_t)(1.1754944e-38f <= v83) & as_u32(f32_fma(f32_fma(-0.5f, v84 * v84 * v83, 0.5f), v84, v84) * v83);
                        *(float_u *)(v86 + 16) = v63;
                        v87 = *(ptr_u *)&local_114[4];
                        v88 = *(uint128_u *)local_1a8;
                        *(uint128_u *)(v86 + 32) = *(uint128_u *)&local_1a8[12];
                        *(uint128_u *)(v86 + 20) = v88;
                        v89 = *(float_u *)(*(uint64_u *)(v87->f0x8_64 + ((uint64_t)(uint32_t)v52 << 3)) + 16);
                        v90 = *(uint64_u *)&g_146df5b88;
                        v91 = -0.05f * v89;
                        v92 = (uint64_t)(uint32_t)v90 * 0x5cdcfaa7 + (v90 >> 32);
                        v93 = v89 * 3.051851e-6f;
                        v94 = (uint64_t)(uint32_t)v92 * 0x5cdcfaa7 + (v92 >> 32);
                        *(uint64_u *)&g_146df5b88 = v94;
                        v95 = v40->f0x334_32;
                        v96 = (uint64_t)v95 << 5;
                        v40->f0x334_32 = v95 + 1;
                        v97 = *(uint64_u *)&local_1a8[96] + v96;
                        *(uint128_t *)v97 = v_shuffle32x4(insert128(__clobbered_xmm4, as_u32(f32_fma(v93, (float)(int32_t)((uint32_t)v92 & 0x7fff), v91)), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_fma(v93, (float)(int32_t)((uint32_t)v94 & 0x7fff), v91)), 0, 32), 0, 4, -1, -1);
                        *(uint8_t *)(v97 + 16) = 0;
                        *(uint32_u *)&local_108[28] = (v96 & 0xffffffffffffff00) | 1;
                        goto L_b52;
                    continue_141c09d7c:
                        v52 = v52 + 1;
                    } while (v50 != v52);
                }
                *(uint32_u *)local_108 = 0xffffffff;
                sub_1400746e0(v4, v49, local_108);
                v98 = *(uint32_u *)local_108;
                if (v98 == -1) break;
                v99 = sub_144da5a50(v4, v98);
                if ((uint32_t)v99 == -1) break;
                if ((uint8_t)sub_140a61320(v4, (uint32_t)v99, local_1a8) == 0) break;
                if (v48 == 9) break;
                v48 = v48 + 1;
            }
        L_b52:
            v41 = (struct s_141c09890_39 *)v40->f0x10_64;
            v42 = v42 + 1;
        } while (v42 < (int16_t)v41->f0x34_16);
    }
    return (uint8_t)*(uint32_u *)&local_108[28] & 1;
}
