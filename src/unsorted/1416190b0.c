#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416190b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14010e990.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403242e0.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1410d43b0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14155a5c0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141b5cef0.h"
#include "unsorted/14230c2d0.h"
#include "unsorted/143a09220.h"
#include "unsorted/143a13360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/145205680.h"
#include "unsorted/145560970.h"
#include "unsorted/145647140.h"

int8_t sub_1416190b0(void)
{
    sub_1416190c0();
    return 1;
}

void sub_1416190c0(void)
{
    uint32_t v1, v3;
    int32_t v2;
    struct s_145560970_0 *v4;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = *(uint32_u *)&g_14ab87f7c;
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[24] = 4;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[16] = 0x400000010;
    *(uint32_u *)&local_88[8] = 4;
    if (v2 >= 2) {
        v3 = (v2 < 8 ? v2 : 8) - 1;
        do {
            v4 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_a8 = &local_b0;
            *(ptr_u *)&local_a8[8] = (void *)sub_143a13360;
            *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
            local_b0 = v1;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1400548c0(v4, local_ac, local_a8, local_88);
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    sub_1416191b0(v1);
    return;
}

void sub_1416191b0(uint128_t a1)
{
    uint32_t v1, v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_14ab8ff80;
    *(uint32_u *)&g_14ab8ff80 = v1 + 1;
    if (v1 >= *(uint32_u *)&g_14ab87f7c) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (void *)&g_14ab87f80 + ((uint64_t)v2 << 5);
        if ((uint8_t)sub_1416192c0(v3, a1) == 0) {
            sub_141619230(v3);
        }
        v4 = *(uint32_u *)&g_14ab8ff80;
        *(uint32_u *)&g_14ab8ff80 = v4 + 1;
        if (v4 >= *(uint32_u *)&g_14ab87f7c) break;
        v2 = v4;
    }
    return;
}

void sub_141619230(struct s_141619230_0 *a1)
{
    uint16_t v1, v2, v7;
    void *v3, *v6;
    uint32_t v4;
    uint64_t v5;

    v1 = a1->f0x4_16;
    if (v1 == 0xffff) {
        a1->f0x4_32 = 0xffffffff;
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_14ab83f30;
    v4 = *(uint32_u *)&g_14ab83f48;
    v5 = *(uint64_u *)&g_14ab83f38;
    for (;;) {
        v6 = (void *)((v2 * v4 + v5) & -(uint64_t)((uint32_t)*(uint8_t *)(v3 + v2) & 1));
        v7 = *(uint16_u *)(v6 + 66);
        if (v6 != NULL) {
            sub_145205e30(&g_14ab83f30, v6);
            v3 = *(ptr_u *)&g_14ab83f30;
            v4 = *(uint32_u *)&g_14ab83f48;
            v5 = *(uint64_u *)&g_14ab83f38;
        }
        if (v7 == 0xffff) break;
        v2 = v7;
    }
    a1->f0x4_32 = 0xffffffff;
    return;
}

int8_t sub_1416192c0(struct s_1416192c0_0 *a1, float a2)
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
    uint128_t ymm10h;
    uint32_t v1, v4, v5, v10, v12, v32, v54, v56, v65, v66, v72, v73, v75, v80, v87, v122, v123, v126,
        v132, v193, v199, v201, v205, v206, v209, v214, v215, v216;
    uint64_t v2, v13, v15, v30, v44, v45, v60, v61, v62, v64, v67, v68, v69, v70, v71, v74, v76, v77,
        v85, v89, v102, v106, v107, v130, v133, v142, v150, v151, v152, v156, v157, v158, v160, v169,
        v170, v171, v172, v176, v177, v178, v180, v188, v196, v197, v198, v204, v210, v213, v221;
    struct s_1416192c0_32 *v3;
    void *v6, *v7, *v8, *v16, *v17, *v33, *v42, *v55, *v57, *v88, *v90, *v124, *v125, *v127, *v128, *v129,
        *v131, *v202, *v207, *v211, *v220;
    struct s_1416192c0_33 *v9;
    int16_t v11, v212;
    struct s_1416192c0_37 *v14;
    struct s_1416192c0_38 *v18;
    struct s_1416192c0_40 *v19;
    uint16_t v20, v21, v28, v29, v48, v49, v50, v51, v53, v81, v82, v93, v94, v100, v101, v110, v111,
        v112, v113, v115;
    uint128_t v22, v23, v24, v25, v31, v34, v35, v36, v37, v38, v39, v40, v41, v78, v79, v95, v96, v97,
        v103, v105, v116, v117, v118, v119, v120, v121, v134, v139, v141, v143, v144, v145, v146, v147,
        v148, v149, v155, v159, v162, v175, v179;
    struct s_1416192c0_41 *v26;
    struct s_1416192c0_43 *v27;
    struct s_1416192c0_44 *v43;
    struct s_1416192c0_45 *v46;
    struct s_1416192c0_47 *v47, *v52;
    struct s_1416192c0_34 *v58;
    struct s_1416192c0_35 *v59;
    struct s_1416192c0_36 *v63;
    uint8_t v83, v195, v200, v218, v219, v222;
    float v84;
    struct s_1416192c0_51 *v86;
    struct s_1416192c0_53 *v91;
    struct s_1416192c0_55 *v92;
    struct s_1416192c0_57 *v98;
    struct s_1416192c0_59 *v99;
    struct s_1416192c0_60 *v104;
    struct s_1416192c0_61 *v108;
    struct s_1416192c0_63 *v109, *v114;
    v256_t v135, v136, v137, v138, v140, v153, v154, v161, v163, v164, v165, v166, v167, v168, v173, v174,
        v181, v182, v183, v184, v185, v186, v187, v189, v190, v191, v192;
    struct s_1416192c0_65 *v194;
    int32_t v203, v208, v217;
    uint32_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[32];
    uint8_t local_268[8];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[36];
    uint32_t local_1fc;
    uint8_t local_1f8[32];
    uint8_t local_1d8[104];
    uint64_t local_170;
    uint8_t local_168[16];
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[24];
    uint8_t local_110[16];
    uint8_t local_100[8];
    uint8_t local_f8[16];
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
    *(float_u *)local_110 = a2;
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0 & 1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0 & 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0 & 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0 & 1;
    }
    v6 = (void *)v3->f0x0_64;
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    local_170 = (uint64_t)v7;
    if (v6 == NULL) {
        return 0 & 1;
    }
    v8 = v7 + 56;
    if (*(uint64_u *)v8 == 0) {
        return 0 & 1;
    }
    *(uint32_u *)local_100 = 0;
    *(uint128_t *)local_138 = 0;
    *(uint128_t *)local_128 = 0;
    *(uint128_t *)local_168 = 0;
    *(uint128_t *)local_148 = 0;
    v9 = (struct s_1416192c0_33 *)sub_144e258f0(v7);
    *(ptr_u *)local_1f8 = v9;
    *(uint32_u *)&local_f8[12] = (uint32_t)sub_141b5cfc0();
    if (v9 == NULL) {
        sub_1402c5990(local_f8, *(uint64_u *)v8);
        v10 = *(uint32_u *)local_f8;
        if (v10 == 0) {
            ymm10h = __clobbered_ymm10h;
            v11 = *(uint32_u *)&local_f8[12];
            v12 = 0;
        } else {
            __chkstk();
            v11 = *(uint32_u *)&local_f8[12];
            if (*(uint64_u *)&local_138[8] == 0) {
                *(ptr_u *)&local_138[8] = local_288;
            }
            *(uint32_u *)local_138 = 1;
            __chkstk();
            if (*(uint64_u *)&local_128[8] == 0) {
                *(ptr_u *)&local_128[8] = local_298;
            }
            *(uint32_u *)local_128 = 1;
            __chkstk();
            v13 = *(uint64_u *)&local_168[8];
            if (v13 == 0) {
                *(ptr_u *)&local_168[8] = local_2a8;
                v13 = (uint64_t)local_2a8;
            }
            *(uint64_u *)local_168 = 0x100000001;
            *(uint64_u *)v13 = 0;
            __chkstk();
            *(ptr_u *)local_148 = &local_2b8;
            *(uint64_u *)&local_148[8] = 0x100000001;
            v14 = *(ptr_u *)&g_14abbf348;
            local_2b8 = 0;
            v15 = (uint32_t)(uint16_t)v10 << 4;
            v16 = (void *)v14->f0x28_64;
            v17 = v16 + v15;
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v10 >> 16)) {
                ymm10h = __clobbered_ymm10h;
                v12 = 1;
            } else {
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) {
                    ymm10h = __clobbered_ymm10h;
                    v12 = 1;
                } else {
                    v19 = *(ptr_u *)(v18->f0x8_64 + 32);
                    if (v19 == NULL) {
                        ymm10h = __clobbered_ymm10h;
                        v12 = 1;
                    } else {
                        if (v19->f0x10_8 == 6) {
                            v20 = *(uint16_u *)&local_f8[4];
                            if (v20 != 0xfffe) {
                                v21 = (uint16_t)sub_1403dc2f0(v18, v20);
                                if (v21 == 0xffff) {
                                    ymm10h = __clobbered_ymm10h;
                                    v12 = 1;
                                    goto L_b105;
                                }
                                if (v21 >= v19->f0x9a_16) {
                                    ymm10h = __clobbered_ymm10h;
                                    v12 = 1;
                                    goto L_b105;
                                }
                                v19 = *(ptr_u *)(v19->f0x70_64 + ((uint64_t)v21 << 3));
                                if (v19 == NULL) {
                                    ymm10h = __clobbered_ymm10h;
                                    v12 = 1;
                                    goto L_b105;
                                }
                                v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                if (*(uint16_u *)(v16 + v15 + 8) != (uint16_t)(v10 >> 16)) {
                                    v22 = 0x3f80000000000000;
                                    v23 = 0x3f800000;
                                    v24 = u128(0x3f800000, 0x0);
                                    v25 = 0;
                                    goto L_b36;
                                }
                            }
                        }
                        v26 = *(ptr_u *)(v16 + v15);
                        if (v26 == NULL) {
                            v22 = 0x3f80000000000000;
                            v23 = 0x3f800000;
                            v24 = u128(0x3f800000, 0x0);
                            v25 = 0;
                        } else {
                            v27 = *(ptr_u *)(v26->f0x8_64 + 32);
                            if (v27 == NULL) {
                                v22 = 0x3f80000000000000;
                                v23 = 0x3f800000;
                                v24 = u128(0x3f800000, 0x0);
                                v25 = 0;
                                v11 = *(uint32_u *)&local_f8[12];
                            } else if (v27->f0x10_8 != 6) {
                                v22 = 0x3f80000000000000;
                                v23 = 0x3f800000;
                                v24 = u128(0x3f800000, 0x0);
                                v25 = 0;
                                v11 = *(uint32_u *)&local_f8[12];
                            } else {
                                v28 = *(uint16_u *)&local_f8[4];
                                if (v28 == 0xfffe) {
                                    v22 = 0x3f80000000000000;
                                    v23 = 0x3f800000;
                                    v24 = u128(0x3f800000, 0x0);
                                    v25 = 0;
                                    v11 = *(uint32_u *)&local_f8[12];
                                } else {
                                    v29 = (uint16_t)sub_1403dc2f0(v26, v28);
                                    if (v29 == 0xffff) {
                                        v22 = 0x3f80000000000000;
                                        v23 = 0x3f800000;
                                        v24 = u128(0x3f800000, 0x0);
                                        v25 = 0;
                                        v11 = *(uint32_u *)&local_f8[12];
                                    } else if (v29 >= v27->f0x9a_16) {
                                        v22 = 0x3f80000000000000;
                                        v23 = 0x3f800000;
                                        v24 = u128(0x3f800000, 0x0);
                                        v25 = 0;
                                        v11 = *(uint32_u *)&local_f8[12];
                                    } else {
                                        v30 = v27->f0x78_64 + ((uint32_t)v29 << 6);
                                        v22 = *(uint128_t *)(v30 + 16);
                                        v23 = *(uint128_t *)v30;
                                        v24 = *(uint128_t *)(v30 + 32);
                                        v25 = *(uint128_t *)(v30 + 48);
                                        v11 = *(uint32_u *)&local_f8[12];
                                    }
                                }
                            }
                        }
                    L_b36:
                        v31 = *(uint128_t *)((void *)v19 + 32);
                        v32 = *(uint32_u *)&local_138[4];
                        v33 = *(ptr_u *)&local_138[8];
                        v34 = v_fadd32x4(v31, *(uint128_u *)((void *)v19 + 48));
                        *(uint32_u *)&local_138[4] = v32 + 1;
                        v35 = v_fmul32x4(v34, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v36 = v_fsub32x4(v31, v35);
                        xmm10 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
                        v37 = (uint32_t)v36;
                        v38 = (uint32_t)v35;
                        v39 = v_fmuladd32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(xmm10, v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v40 = v_fmuladd32x4(v24, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v25)));
                        v41 = v_fsub32x4(v40, v39);
                        xmm7 = v_fadd32x4(v39, v40);
                        if (v33 != NULL) {
                            v42 = v33 + ((uint64_t)v32 << 5);
                            *(uint128_t *)v42 = v41;
                            *(uint128_t *)(v42 + 16) = xmm7;
                        }
                        v43 = *(ptr_u *)&g_14abbf348;
                        *(uint128_t *)local_1d8 = 0;
                        *(uint64_u *)&local_1d8[16] = 0x3dcccccd;
                        v44 = v43->f0x28_64 + v15;
                        if (*(uint16_u *)(v44 + 8) != (uint16_t)(v10 >> 16)) {
                            ymm10h = 0;
                            v45 = 0;
                        } else {
                            v46 = *(ptr_u *)v44;
                            if (v46 == NULL) {
                                ymm10h = 0;
                                v45 = 0;
                            } else {
                                v47 = *(ptr_u *)(v46->f0x8_64 + 32);
                                if (v47 == NULL) {
                                    ymm10h = 0;
                                    v45 = 0;
                                } else if (v47->f0x10_8 != 6) {
                                    v48 = *(uint16_u *)&local_f8[6];
                                    v45 = VCALL(v47, 9)(v47, v48 != 0xffff ? (uint32_t)v48 : 0);
                                    ymm10h = __clobbered_ymm10h;
                                } else {
                                    v49 = *(uint16_u *)&local_f8[4];
                                    if (v49 == 0xfffe) {
                                        v50 = *(uint16_u *)&local_f8[6];
                                        v45 = VCALL(v47, 9)(v47, v50 != 0xffff ? (uint32_t)v50 : 0);
                                        ymm10h = __clobbered_ymm10h;
                                    } else {
                                        v51 = (uint16_t)sub_1403dc2f0(v46, v49);
                                        if (v51 == 0xffff) {
                                            ymm10h = __clobbered_ymm10h;
                                            v45 = 0;
                                        } else if (v51 >= v47->f0x9a_16) {
                                            ymm10h = __clobbered_ymm10h;
                                            v45 = 0;
                                        } else {
                                            v52 = *(ptr_u *)(v47->f0x70_64 + ((uint64_t)v51 << 3));
                                            if (v52 == NULL) {
                                                ymm10h = __clobbered_ymm10h;
                                                v45 = 0;
                                            } else {
                                                v53 = *(uint16_u *)&local_f8[6];
                                                v45 = VCALL(v52, 9)(v52, v53 != 0xffff ? (uint32_t)v53 : 0);
                                                ymm10h = __clobbered_ymm10h;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        sub_1410d43b0(local_1d8, v45, 0, 0.0f);
                        v54 = *(uint32_u *)&local_128[4];
                        v55 = *(ptr_u *)&local_128[8];
                        v56 = *(uint32_u *)&local_1d8[24];
                        *(uint32_u *)&local_128[4] = v54 + 1;
                        *(uint32_u *)(v55 + ((uint64_t)v54 << 2)) = v56;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v41, xmm7)) & 7) != 0) {
                            v12 = 1;
                        } else {
                            v57 = *(ptr_u *)local_148;
                            *(uint32_u *)local_100 = 1;
                            *(uint32_u *)v57 = *(uint32_u *)v57 | 1;
                            v12 = 1;
                        }
                    }
                }
            }
        }
    } else {
        v58 = (struct s_1416192c0_34 *)v9->f0x1a8_64;
        v59 = (struct s_1416192c0_35 *)v9->f0x170_64;
        *(uint32_u *)&local_100[4] = 1;
        *(ptr_u *)&local_1f8[16] = v58;
        *(uint64_u *)&local_110[8] = (uint32_t)(int16_t)v58->f0x34_16;
        if (v59 == NULL) {
            v60 = (uint64_t)local_268;
            v61 = (uint64_t)local_1f8;
            v11 = *(uint32_u *)&local_f8[12];
        } else {
            v62 = ((v59->f0x460_64 << 3) + 23) & 0xfffffffffffffff0;
            __chkstk();
            v60 = (uint64_t)local_268 - v62;
            *(ptr_u *)v60 = v9;
            v63 = (struct s_1416192c0_36 *)v59->f0x450_64;
            if (v63 == NULL) {
                v61 = v60;
                v11 = *(uint32_u *)&local_f8[12];
            } else {
                v11 = *(uint32_u *)&local_f8[12];
                *(uint32_u *)&local_100[4] = 1;
                do {
                    v64 = v63->f0x100_64;
                    if (v64 != 0) {
                        v65 = *(uint32_u *)&local_100[4];
                        *(uint32_u *)&local_100[4] = v65 + 1;
                        *(uint64_u *)(v60 + ((uint64_t)v65 << 3)) = v64;
                    }
                    v63 = (struct s_1416192c0_36 *)v63->f0x438_64;
                } while (v63 != NULL);
                v61 = v60;
            }
        }
        v66 = *(uint64_u *)&local_110[8];
        if ((uint16_t)v66 == 0) {
            v12 = 0;
        } else {
            v67 = v66;
            __chkstk();
            v68 = v60 - (v67 << 5);
            *(uint64_u *)&local_138[8] = v68;
            *(uint32_u *)local_138 = v66;
            __chkstk();
            v69 = v68 - (((v67 << 2) + 15) & 0xfffffffffffffff0);
            *(uint64_u *)&local_128[8] = v69;
            v70 = v67 << 3;
            *(uint32_u *)local_128 = v66;
            __chkstk();
            v71 = v69 - ((v70 + 15) & 0xfffffffffffffff0);
            v72 = *(uint64_u *)&local_110[8];
            *(uint64_u *)&local_168[8] = v71;
            *(uint32_u *)local_168 = v72;
            *(uint32_u *)&local_168[4] = *(uint64_u *)&local_110[8];
            memset(v71, 0, v70);
            v73 = (uint32_t)(*(uint64_u *)&local_110[8] + 31) >> 5;
            __chkstk();
            v74 = v71 - ((uint32_t)(((uint64_t)v73 << 2) + 15) & 0xfffffff0);
            v75 = *(uint64_u *)&local_110[8];
            *(uint64_u *)local_148 = v74;
            *(uint32_u *)&local_148[12] = v75;
            *(uint32_u *)&local_148[8] = v73;
            memset(v74, 0, v73 << 2);
            v12 = *(uint64_u *)&local_110[8];
            if ((int16_t)v12 < 1) {
                ymm10h = __clobbered_ymm10h;
            } else {
                *(ptr_u *)&local_1d8[96] = a1;
                *(uint64_u *)&local_1f8[24] = (int32_t)v12;
                *(uint64_u *)&local_1f8[8] = *(uint32_u *)&local_100[4];
                v76 = 0;
                ymm10h = __clobbered_ymm10h;
                do {
                    v77 = *(uint64_u *)(*(uint64_u *)&local_1f8[16] + 32) + v76 * 112;
                    if ((*(uint8_t *)(v77 + 4) & 0x20) == 0) {
                        v78 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        v79 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        v80 = 0;
                    } else {
                        v81 = *(uint16_u *)(v77 + 26);
                        v82 = *(uint16_u *)(v77 + 32);
                        v83 = *(uint32_u *)&local_100[4] == 0;
                        *(uint16_u *)&local_128[22] = v82;
                        *(uint32_u *)&local_110[4] = v81;
                        if (((v81 >= v82) | v83) == 0) {
                            v78 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v79 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v84 = 0.0f;
                            do {
                                v85 = 0;
                                for (;;) {
                                    v86 = *(ptr_u *)(v61 + (v85 << 3));
                                    if ((uint8_t)sub_144e3f970(v86->f0x170_64, (uint16_t)v76) != 0) goto continue_b74;
                                    sub_14032bdc0(v86->f0x10_32, local_f8, (uint16_t)*(uint32_u *)&local_110[4]);
                                    v87 = *(uint32_u *)local_f8;
                                    v88 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                    v89 = (uint32_t)(uint16_t)v87 << 4;
                                    v90 = v88 + v89;
                                    if (*(uint16_u *)(v90 + 8) == (uint16_t)(v87 >> 16)) {
                                        v91 = *(ptr_u *)v90;
                                        if (v91 != NULL) {
                                            v92 = *(ptr_u *)(v91->f0x8_64 + 32);
                                            if (v92 != NULL) {
                                                if (v92->f0x10_8 == 6) {
                                                    v93 = *(uint16_u *)&local_f8[4];
                                                    if (v93 != 0xfffe) {
                                                        v94 = (uint16_t)sub_1403dc2f0(v91, v93);
                                                        if (v94 == 0xffff) {
                                                            ymm10h = __clobbered_ymm10h;
                                                            goto continue_b74;
                                                        }
                                                        if (v94 >= v92->f0x9a_16) {
                                                            ymm10h = __clobbered_ymm10h;
                                                            goto continue_b74;
                                                        }
                                                        v92 = *(ptr_u *)(v92->f0x70_64 + ((uint64_t)v94 << 3));
                                                        if (v92 == NULL) {
                                                            ymm10h = __clobbered_ymm10h;
                                                            goto continue_b74;
                                                        }
                                                        v88 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                        if (*(uint16_u *)(v88 + v89 + 8) != (uint16_t)(v87 >> 16)) {
                                                            v95 = 0x3f80000000000000;
                                                            xmm10 = 0x3f800000;
                                                            v96 = u128(0x3f800000, 0x0);
                                                            v97 = 0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                v98 = *(ptr_u *)(v88 + v89);
                                                if (v98 != NULL) {
                                                    v99 = *(ptr_u *)(v98->f0x8_64 + 32);
                                                    if (v99 != NULL && v99->f0x10_8 == 6) {
                                                        v100 = *(uint16_u *)&local_f8[4];
                                                        if (v100 != 0xfffe) {
                                                            v101 = (uint16_t)sub_1403dc2f0(v98, v100);
                                                            if (v101 != 0xffff && v101 < v99->f0x9a_16) {
                                                                v102 = v99->f0x78_64 + ((uint32_t)v101 << 6);
                                                                v95 = *(uint128_t *)(v102 + 16);
                                                                xmm10 = *(uint128_t *)v102;
                                                                v96 = *(uint128_t *)(v102 + 32);
                                                                v97 = *(uint128_t *)(v102 + 48);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                v95 = 0x3f80000000000000;
                                                xmm10 = 0x3f800000;
                                                v96 = u128(0x3f800000, 0x0);
                                                v97 = 0;
                                                break;
                                            }
                                        }
                                    }
                                continue_b74:
                                    v85 = v85 + 1;
                                    if (*(uint64_u *)&local_1f8[8] == v85) goto continue_b96;
                                }
                                v103 = *(uint128_t *)((void *)v92 + 32);
                                v104 = *(ptr_u *)&g_14abbf348;
                                v105 = v_fadd32x4(v103, *(uint128_u *)((void *)v92 + 48));
                                *(uint128_t *)local_1d8 = 0;
                                *(uint64_u *)&local_1d8[16] = 0x3dcccccd;
                                v106 = v104->f0x28_64 + v89;
                                if (*(uint16_u *)(v106 + 8) != (uint16_t)(v87 >> 16)) {
                                    v107 = 0;
                                    ymm10h = 0;
                                } else {
                                    v108 = *(ptr_u *)v106;
                                    if (v108 == NULL) {
                                        v107 = 0;
                                        ymm10h = 0;
                                    } else {
                                        v109 = *(ptr_u *)(v108->f0x8_64 + 32);
                                        if (v109 == NULL) {
                                            ymm10h = 0;
                                            v107 = 0;
                                        } else if (v109->f0x10_8 != 6) {
                                            v110 = *(uint16_u *)&local_f8[6];
                                            v107 = VCALL(v109, 9)(v109, v110 == 0xffff ? 0 : (uint32_t)v110);
                                            ymm10h = __clobbered_ymm10h;
                                        } else {
                                            v111 = *(uint16_u *)&local_f8[4];
                                            if (v111 == 0xfffe) {
                                                v112 = *(uint16_u *)&local_f8[6];
                                                v107 = VCALL(v109, 9)(v109, v112 == 0xffff ? 0 : (uint32_t)v112);
                                                ymm10h = __clobbered_ymm10h;
                                            } else {
                                                v113 = (uint16_t)sub_1403dc2f0(v108, v111);
                                                if (v113 == 0xffff) {
                                                    ymm10h = __clobbered_ymm10h;
                                                    v107 = 0;
                                                } else if (v113 >= v109->f0x9a_16) {
                                                    ymm10h = __clobbered_ymm10h;
                                                    v107 = 0;
                                                } else {
                                                    v114 = *(ptr_u *)(v109->f0x70_64 + ((uint64_t)v113 << 3));
                                                    if (v114 == NULL) {
                                                        ymm10h = __clobbered_ymm10h;
                                                        v107 = 0;
                                                    } else {
                                                        v115 = *(uint16_u *)&local_f8[6];
                                                        v107 = VCALL(v114, 9)(v114, v115 == 0xffff ? 0 : (uint32_t)v115);
                                                        ymm10h = __clobbered_ymm10h;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v116 = v_fmul32x4(v105, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v117 = v_fsub32x4(v103, v116);
                                xmm7 = v_shuffle32x4(v117, v117, 1, 1, 5, 5);
                                v118 = (uint32_t)v117;
                                v119 = (uint32_t)v116;
                                v120 = v_fmuladd32x4(v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(xmm10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(xmm7, v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                v121 = v_fmuladd32x4(v96, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmuladd32x4(xmm10, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v97)));
                                sub_1410d43b0(local_1d8, v107, 0, 0.0f);
                                v84 = f32_max_x86(v84, *(float_u *)&local_1d8[24]);
                                *(ptr_u *)(*(uint64_u *)&local_168[8] + (v76 << 3)) = v86;
                                v78 = v_fmin_x86_32x4(v_fsub32x4(v121, v120), v78);
                                v79 = v_fmax_x86_32x4(v_fadd32x4(v120, v121), v79);
                            continue_b96:
                                v122 = *(uint32_u *)&local_110[4] + 1;
                                *(uint32_u *)&local_110[4] = v122;
                            } while ((uint16_t)v122 != *(uint16_u *)&local_128[22]);
                            v80 = as_u32(v84);
                        } else {
                            v78 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v79 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v80 = 0;
                        }
                    }
                    v123 = *(uint32_u *)&local_138[4];
                    v124 = *(ptr_u *)&local_138[8];
                    *(uint32_u *)&local_138[4] = v123 + 1;
                    if (v124 != NULL) {
                        v125 = v124 + ((uint64_t)v123 << 5);
                        *(uint128_t *)v125 = v78;
                        *(uint128_t *)(v125 + 16) = v79;
                    }
                    v126 = *(uint32_u *)&local_128[4];
                    v127 = *(ptr_u *)&local_128[8];
                    *(uint32_u *)&local_128[4] = v126 + 1;
                    *(uint32_u *)(v127 + ((uint64_t)v126 << 2)) = v80;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v78, v79)) & 7) != 0) {
                        if (v76 < *(uint32_u *)(*(uint64_u *)&local_1d8[96] + 12)) {
                            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[96] + 16) + (v76 << 1)) = *(uint32_u *)&local_f8[12];
                        }
                    } else {
                        v128 = *(ptr_u *)local_148;
                        *(uint32_u *)local_100 = *(uint32_u *)local_100 + 1;
                        v129 = v128 + ((uint64_t)((uint32_t)v76 >> 5) << 2);
                        *(uint32_u *)v129 = *(uint32_u *)v129 | ((uint32_t)1 << ((uint8_t)v76 & 0x1f));
                    }
                    v76 = v76 + 1;
                } while (v76 != *(uint64_u *)&local_1f8[24]);
                v12 = *(uint64_u *)&local_110[8];
                a1 = *(ptr_u *)&local_1d8[96];
                v11 = *(uint32_u *)&local_f8[12];
            }
        }
    }
L_b105:
    if (*(uint8_t *)(local_170 + 48) == 2) {
        if (v12 != 0) {
            if (a1->f0xc_32 == 0) {
                v130 = v12;
                if (a1->f0x8_32 >= v12) {
                    v131 = (void *)a1->f0x10_64;
                } else {
                    v131 = (void *)sub_144d9c140(2, v130 << 1);
                    v132 = a1->f0xc_32;
                    if (v132 != 0) {
                        memcpy(v131, a1->f0x10_64, (uint64_t)v132 << 1);
                    }
                    v133 = a1->f0x10_64;
                    if (v133 != 0) {
                        sub_144d9c130(v133);
                    }
                    a1->f0x10_64 = (uint64_t)v131;
                    a1->f0x8_32 = v12;
                    ymm10h = __clobbered_ymm10h;
                }
                a1->f0xc_32 = v12;
                v134 = v_eq32x4(xmm7, xmm7);
                v135 = concat256_128(ymm10h, xmm10);
                v136 = v_eq32x8(v135, v135);
                v137 = zext256_64(v130 - 1);
                v138 = v_shuffle64x4(v137, v137, 0, 0, 0, 0);
                v139 = trunc128_256(v138) ^ u128(0x8000000000000000, 0x8000000000000000);
                v140 = xor256(v138, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v141 = u128(0x1, 0x0);
                v142 = 0;
                v143 = u128(0x3, 0x2);
                v144 = u128(0x5, 0x4);
                v145 = u128(0x7, 0x6);
                v146 = u128(0x9, 0x8);
                v147 = u128(0xb, 0xa);
                v148 = u128(0xd, 0xc);
                v149 = u128(0xf, 0xe);
                do {
                    v150 = v_truncsats32to16x4(v_sgt64x2(v141 ^ u128(0x8000000000000000, 0x8000000000000000), v139));
                    v151 = v_truncsats32to16x4((((uint128_t)v150 << 64) | v150) ^ v134);
                    v152 = v_truncsats16to8x8(((uint128_t)v151 << 64) | v151);
                    if (((uint8_t)v152 & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1)) = v11;
                    }
                    if (((uint8_t)(v152 >> 8) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 2) = v11;
                    }
                    v153 = concat256_128(v143, v141);
                    v154 = v_sgt64x4(xor256(v153, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v140);
                    v155 = extract32_256(v_shuffle16x16(v154, v154, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v156 = v_truncsats32to16x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0) ^ v134);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v156 << 64) | v156) >> 16) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 4) = v11;
                    }
                    v157 = v_truncsats32to16x4(extract128_256(v154, 128));
                    v158 = v_truncsats32to16x4((((uint128_t)v157 << 64) | v157) ^ v134);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v158 << 64) | v158) >> 24) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 6) = v11;
                    }
                    v159 = v_sgt64x2(v144 ^ u128(0x8000000000000000, 0x8000000000000000), v139);
                    v160 = v_truncsats32to16x4(v159);
                    v161 = zext256_128((((uint128_t)v160 << 64) | v160) ^ v134);
                    v162 = v_truncsats32to16x8(v138);
                    v163 = concat256_128(v162, v_truncsats32to16x8(v_shuffle64x4(v161, v161, 1, 1, 1, 1)));
                    if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v163, v163, 0, 2, 1, 3), 128)) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 8) = v11;
                    }
                    v164 = zext256_128(v_shuffle16x8(v159, v159, 0, 1, 2, 3, 4, 5, 4, 6) ^ v134);
                    v165 = concat256_128(v162, v_truncsats32to16x8(v_shuffle64x4(v164, v164, 1, 1, 1, 1)));
                    if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v165, v165, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 10) = v11;
                    }
                    v166 = concat256_128(v145, v144);
                    v167 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v166, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v140)), v162);
                    v168 = concat256_128(v162, v_truncsats32to16x8(xor256(v_shuffle64x4(v167, v167, 0, 2, 1, 3), v136)));
                    v169 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), 128));
                    if (((uint8_t)(v169 >> 16) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 12) = v11;
                    }
                    if (((uint8_t)(v169 >> 24) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 14) = v11;
                    }
                    v170 = v_truncsats32to16x4(v_sgt64x2(v146 ^ u128(0x8000000000000000, 0x8000000000000000), v139));
                    v171 = v_truncsats32to16x4((((uint128_t)v170 << 64) | v170) ^ v134);
                    v172 = v_truncsats16to8x8(((uint128_t)v171 << 64) | v171);
                    if (((uint8_t)(v172 >> 32) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 16) = v11;
                    }
                    if (((uint8_t)(v172 >> 40) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 18) = v11;
                    }
                    v173 = concat256_128(v147, v146);
                    v174 = v_sgt64x4(xor256(v173, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v140);
                    v175 = extract32_256(v_shuffle16x16(v174, v174, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v176 = v_truncsats32to16x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0) ^ v134);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v176 << 64) | v176) >> 48) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 20) = v11;
                    }
                    v177 = v_truncsats32to16x4(extract128_256(v174, 128));
                    v178 = v_truncsats32to16x4((((uint128_t)v177 << 64) | v177) ^ v134);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v178 << 64) | v178) >> 56) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 22) = v11;
                    }
                    v179 = v_sgt64x2(v148 ^ u128(0x8000000000000000, 0x8000000000000000), v139);
                    v180 = v_truncsats32to16x4(v179);
                    v181 = zext256_128((((uint128_t)v180 << 64) | v180) ^ v134);
                    v182 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v181, v181, 1, 1, 1, 1)), v162);
                    if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v182, v182, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 24) = v11;
                    }
                    v183 = zext256_128(v_shuffle16x8(v179, v179, 0, 1, 2, 3, 4, 5, 4, 6) ^ v134);
                    v184 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v183, v183, 1, 1, 1, 1)), v162);
                    if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v184, v184, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 26) = v11;
                    }
                    v185 = concat256_128(v149, v148);
                    v186 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v185, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v140)), v162);
                    v187 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v186, v186, 0, 2, 1, 3), v136)), v162);
                    v188 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v187, v187, 0, 2, 1, 3), 128));
                    if (((uint8_t)(v188 >> 48) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 28) = v11;
                    }
                    if (((uint8_t)(v188 >> 56) & 1) != 0) {
                        *(uint16_u *)(v131 + (v142 << 1) + 30) = v11;
                    }
                    v142 = v142 + 16;
                    v189 = v_add64x4(v153, v256(0x10, 0x10, 0x10, 0x10));
                    v190 = v_add64x4(v166, v256(0x10, 0x10, 0x10, 0x10));
                    v191 = v_add64x4(v173, v256(0x10, 0x10, 0x10, 0x10));
                    v192 = v_add64x4(v185, v256(0x10, 0x10, 0x10, 0x10));
                    v141 = trunc128_256(v189);
                    v143 = extract128_256(v189, 128);
                    v144 = trunc128_256(v190);
                    v145 = extract128_256(v190, 128);
                    v146 = trunc128_256(v191);
                    v147 = extract128_256(v191, 128);
                    v148 = trunc128_256(v192);
                    v149 = extract128_256(v192, 128);
                } while (((v130 + 15) & 0xfffffffffffffff0) != v142);
            }
        }
    }
    *(ptr_u *)local_260 = local_1d8;
    *(ptr_u *)&local_260[8] = (void *)sub_143a09890;
    *(ptr_u *)local_1d8 = &local_1fc;
    *(ptr_u *)&local_260[16] = (void *)sub_1408d04c0;
    *(uint32_u *)local_f8 = 0;
    local_1fc = 0;
    *(ptr_u *)&local_1d8[8] = local_f8;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_143a098c0(a1, local_260);
    v193 = local_1fc;
    if (v193 == 0) {
    } else {
        v194 = (struct s_1416192c0_65 *)local_170;
        local_14c = as_u32(*(float_u *)local_f8 / (float)(int64_t)(uint64_t)v193);
        v195 = v194->f0x30_8;
        if (v195 == 2) {
            *(ptr_u *)local_1d8 = (void *)&g_14ab83f30;
            *(ptr_u *)&local_1d8[8] = &local_170;
            *(ptr_u *)&local_1d8[16] = a1;
            *(ptr_u *)&local_1d8[24] = local_f8;
            *(ptr_u *)&local_1d8[32] = local_110;
            *(ptr_u *)&local_1d8[40] = local_168;
            *(ptr_u *)&local_1d8[48] = local_138;
            *(ptr_u *)&local_1d8[56] = local_128;
            *(ptr_u *)&local_1d8[64] = local_148;
            *(ptr_u *)&local_1d8[72] = local_100;
            *(ptr_u *)&local_1d8[80] = &local_14c;
            v196 = (uint64_t)local_220;
            v197 = (uint64_t)sub_143a09ba0;
            v198 = (uint64_t)sub_14230e010;
        } else {
            if (v195 != 4) goto L_b155;
            *(ptr_u *)local_1d8 = (void *)&g_14ab83f30;
            *(ptr_u *)&local_1d8[8] = a1;
            *(ptr_u *)&local_1d8[16] = local_f8;
            *(ptr_u *)&local_1d8[24] = local_110;
            *(ptr_u *)&local_1d8[32] = local_168;
            *(ptr_u *)&local_1d8[40] = local_138;
            *(ptr_u *)&local_1d8[48] = local_128;
            *(ptr_u *)&local_1d8[56] = local_148;
            *(ptr_u *)&local_1d8[64] = local_100;
            *(ptr_u *)&local_1d8[72] = &local_170;
            *(ptr_u *)&local_1d8[80] = &local_14c;
            v196 = (uint64_t)local_240;
            v197 = (uint64_t)sub_143a09a40;
            v198 = (uint64_t)sub_14230e010;
        }
        *(ptr_u *)v196 = local_1d8;
        *(uint64_u *)(v196 + 8) = v197;
        *(uint64_u *)(v196 + 16) = v198;
        *(ptr_u *)(v196 + 24) = (void *)sub_140004380;
        sub_143a098c0(a1, v196);
    }
L_b155:
    v199 = a1->f0xc_32;
    if (v199 == 0) {
        if (a1->f0x4_16 != 0xffff) {
            return 1 & 1;
        }
        a1->f0x4_32 = 0xffffffff;
        v200 = a1->f0x18_8 & 0xfe;
        a1->f0x18_8 = v200;
        return v200 & 1;
    }
    v201 = *(uint32_u *)&local_148[8];
    if (v201 == 0) {
    } else {
        v202 = *(ptr_u *)local_148;
        v203 = f32_to_i32_trunc(*(float_u *)local_110 * 1000.0f);
        v204 = 0;
        for (;;) {
            v205 = *(uint32_u *)(v202 + (v204 << 2));
            if (v205 != 0) break;
            v204 = v204 + 1;
            if (v201 == v204) goto L_b172;
        }
        v206 = ((uint32_t)v204 << 5) | ctz32(v205);
        if (v206 == -1) {
        } else {
            v207 = (void *)a1->f0x10_64;
            v208 = *(uint32_u *)&local_148[12];
            v209 = v201 - 1;
            v210 = v206;
            for (;;) {
                if ((uint32_t)v210 < v199) {
                    v211 = v207 + ((uint64_t)(uint32_t)v210 << 1);
                    v212 = *(uint16_u *)v211 + (uint16_t)v203;
                    *(uint16_u *)v211 = v212 < v11 ? (uint32_t)(uint16_t)v212 : *(uint32_u *)&local_f8[12];
                    v11 = *(uint32_u *)&local_f8[12];
                }
                v213 = (uint32_t)((int32_t)((int32_t)v210 > -1 ? (uint32_t)v210 : (uint32_t)(v210 + 31)) >> 5);
                v214 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v210 & 0x1f) + 1)) & *(uint32_u *)(v202 + (v213 << 2));
                if (v214 != 0) {
                    v215 = v214;
                    goto continue_b170;
                }
                do {
                    if (v209 == (uint32_t)v213) goto L_b172;
                    v213 = (uint32_t)v213 + 1;
                    v216 = *(uint32_u *)(v202 + (v213 << 2));
                } while (v216 == 0);
                v215 = v216;
            continue_b170:
                v217 = ((uint32_t)v213 << 5) | ctz32(v215);
                if (v217 >= v208 || v217 == -1) break;
                v210 = (uint32_t)v217;
            }
        }
    }
L_b172:
    if (a1->f0x4_16 != 0xffff) {
        return 1 & 1;
    }
    a1->f0x4_32 = 0xffffffff;
    v218 = a1->f0x18_8;
    v219 = v218 & 0xfe;
    a1->f0x18_8 = v219;
    v220 = (void *)a1->f0x10_64;
    v221 = 0;
    while (*(int16_u *)(v220 + (v221 << 1)) >= v11) {
        v221 = v221 + 1;
        if (v199 == v221) {
            return v219 & 1;
        }
    }
    v222 = v218 | 1;
    a1->f0x18_8 = v222;
    return v222 & 1;
}
