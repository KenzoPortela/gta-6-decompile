#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418c5930.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140057960.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140079d80.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14026e850.h"
#include "unsorted/140283720.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140350610.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404376b0.h"
#include "unsorted/14052f6a0.h"
#include "unsorted/140758390.h"
#include "unsorted/140789fe0.h"
#include "unsorted/140ed21a0.h"
#include "unsorted/140ed2310.h"
#include "unsorted/141088340.h"
#include "unsorted/141fe37e0.h"
#include "unsorted/142063c70.h"
#include "unsorted/142063d60.h"
#include "unsorted/1420642e0.h"
#include "unsorted/1438e9700.h"
#include "unsorted/1438e9c20.h"
#include "unsorted/1438e9d10.h"
#include "unsorted/1438e9e10.h"
#include "unsorted/1438e9f30.h"
#include "unsorted/1438eba40.h"
#include "unsorted/1438ebab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144fcb040.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1453a49b0.h"
#include "unsorted/145647140.h"
#include "unsorted/145a4ef00.h"

void sub_1418c5930(struct s_1418c5930_0 *a1)
{
    uint128_t v1, v2, v4, v5, v6;
    void *v3, *v10, *v13, *v15;
    uint64_t v7, v8, v11, v16, v17;
    struct s_1418c5930_32 *v9, *v18, *v19;
    uint8_t v12;
    uint32_t v14;
    struct s_1418c5930_34 *v20;
    uint128_t local_68;
    uint128_t local_58;

    sub_144e40a00(sub_1450bb780(*(uint32_u *)(a1->f0x48_64 + 156)), &local_68);
    v1 = local_68;
    a1->f0x56_8 = a1->f0x56_8 & 0xfe;
    sub_144e40a00(sub_1450bb780(*(uint32_u *)(a1->f0x48_64 + 156)), &local_68);
    v2 = *(uint32_u *)&g_14abbef54;
    v3 = (void *)a1 + 32;
    v4 = v_fmuladd32x4(v_fsub32x4(local_68, *(uint128_u *)v3), v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x411ccccd, 0x0));
    sub_144e40a00(sub_1450bb780(*(uint32_u *)(a1->f0x48_64 + 156)), &local_68);
    *(uint128_t *)v3 = local_68;
    local_68 = v4;
    if (a1->f0x4_32 != 0) {
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1e-6f)) {
            v7 = 0;
            v8 = 0;
            for (;;) {
                v9 = (struct s_1418c5930_32 *)a1->f0x48_64;
                v10 = (void *)(a1->f0x8_64 + v7);
                local_58 = local_68;
                sub_1418c5b80(v10, &local_58, v9);
                v8 = v8 + 1;
                if (v8 >= a1->f0x4_32) break;
                v7 = v7 + 192;
            }
        } else {
            v11 = 0;
            v12 = 1;
            do {
                v13 = (void *)(v11 * 192 + a1->f0x8_64);
                sub_1418c5b60(v13);
                if ((v12 & 1) == 0) {
                    v12 = 0;
                } else if ((*(uint8_t *)(v13 + 185) & 4) == 0) {
                    v12 = 1;
                } else {
                    v14 = a1->f0x14_32;
                    if (v14 != 0) {
                        v15 = (void *)a1->f0x18_64;
                        v16 = 0;
                        for (;;) {
                            v17 = (uint64_t)v15 + v16 + 52;
                            *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
                            v16 = v16 + 64;
                            if ((uint64_t)v14 << 6 == v16) {
                                v12 = 0;
                                break;
                            }
                        }
                    } else {
                        v12 = 0;
                    }
                }
                v18 = (struct s_1418c5930_32 *)a1->f0x48_64;
                local_58 = local_68;
                sub_1418c5b80(v13, &local_58, v18);
                v11 = v11 + 1;
            } while (v11 < a1->f0x4_32);
        }
    }
    v19 = (struct s_1418c5930_32 *)a1->f0x48_64;
    if (sub_144e258f0(v19) != 0 && v19->f0x30_8 != 2) {
        v20 = *(ptr_u *)(sub_144e258f0(v19) + 368);
        if (v20 != NULL && a1->f0x54_16 != v20->f0x154_16) {
            sub_1418c6e30(a1, sub_144e258f0(v19));
        }
    }
    if ((uint8_t)sub_1418c6080(a1, &local_68, __noarg, __noarg) != 0) {
        sub_145a4f190(a1, 0);
    }
    return;
}

int8_t sub_1418c5b60(struct s_1418c5b60_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xb9_8;
    if ((v1 & 4) == 0) {
        v2 = v1;
    } else {
        v3 = v1 | 2;
        a1->f0xb9_8 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_1418c5b80(struct s_1418c5b80_0 *a1, void *a2, struct s_1418c5b80_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v2, v3, v18, v21, v24, v27, v28, v49, v61;
    uint32_t v4, v17, v20, v23, v26;
    uint64_t v5, v14, v50, v51, v57, v58, v59;
    uint128_t v6, v7, v8, v9, v16, v19, v22, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v52, v53, v54, v55, v56;
    struct s_1418c5b80_33 *v10;
    struct s_1418c5b80_35 *v11;
    uint16_t v12, v13;
    void *v15;
    float v60;
    uint8_t local_2a8[432];
    uint8_t local_f8[48];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0xb9_8;
    if ((v1 & 1) != 0) {
        v2 = v1;
    } else {
        v3 = v1 & 0xf7;
        a1->f0xb9_8 = v3;
        v4 = a1->f0x98_32;
        if (v4 == 0) {
            v2 = v3;
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                v9 = 0;
            } else {
                v10 = *(ptr_u *)v5;
                if (v10 == NULL) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0;
                } else {
                    v11 = *(ptr_u *)(v10->f0x8_64 + 32);
                    if (v11 == NULL) {
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                        v9 = 0;
                    } else if (v11->f0x10_8 != 6) {
                        v6 = 0x3f800000;
                        v7 = 0x3f80000000000000;
                        v8 = u128(0x3f800000, 0x0);
                        v9 = 0;
                    } else {
                        v12 = a1->f0x9c_16;
                        if (v12 == 0xfffe) {
                            v6 = 0x3f800000;
                            v7 = 0x3f80000000000000;
                            v8 = u128(0x3f800000, 0x0);
                            v9 = 0;
                        } else {
                            v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                            if (v13 == 0xffff || v13 >= v11->f0x9a_16) {
                                v6 = 0x3f800000;
                                v7 = 0x3f80000000000000;
                                v8 = u128(0x3f800000, 0x0);
                                v9 = 0;
                            } else {
                                v14 = v11->f0x78_64 + ((uint32_t)v13 << 6);
                                v6 = *(uint128_t *)v14;
                                v7 = *(uint128_t *)(v14 + 16);
                                v8 = *(uint128_t *)(v14 + 32);
                                v9 = *(uint128_t *)(v14 + 48);
                            }
                        }
                    }
                }
            }
            v15 = (void *)a1 + 48;
            v16 = *(uint128_t *)v15;
            v17 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
            v18 = ~(uint8_t)v17;
            if ((v18 & 7) != 0) {
            } else {
                v19 = *(uint128_t *)((void *)a1 + 64);
                v20 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v7, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
                v21 = ~(uint8_t)v20;
                if ((v21 & 7) != 0) {
                } else {
                    v22 = *(uint128_t *)((void *)a1 + 80);
                    v23 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
                    v24 = ~(uint8_t)v23;
                    if ((v24 & 7) != 0) {
                    } else {
                        v25 = *(uint128_t *)((void *)a1 + 96);
                        v26 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v25) & v_fcmp_ole32x4(v25, v_fadd32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
                        v27 = ~(uint8_t)v26;
                        if ((v27 & 7) == 0) {
                            v2 = a1->f0xb9_8;
                            goto L_b16;
                        }
                    }
                }
            }
            *(uint128_t *)v15 = v6;
            *(uint128_t *)((void *)a1 + 64) = v7;
            *(uint128_t *)((void *)a1 + 80) = v8;
            *(uint128_t *)((void *)a1 + 96) = v9;
            v28 = a1->f0xb9_8 | 8;
            a1->f0xb9_8 = v28;
            v2 = v28;
        }
    }
L_b16:
    if ((~v2 & 6) != 0) {
        return;
    }
    sub_1438e9d10(a1, local_f8, a3);
    v29 = *(uint128_t *)local_f8;
    v30 = *(uint128_t *)&local_f8[16];
    v31 = *(uint128_t *)&local_f8[32];
    v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v35), v34, v_fmul32x4(v32, v33));
    v39 = v_fmuladd32x4(v_fneg32x4(v32), v37, v_fmul32x4(v34, v36));
    v40 = v_fmuladd32x4(v_fneg32x4(v36), v33, v_fmul32x4(v35, v37));
    v41 = v_shuffle32x4(v_fmul32x4(v38, v31), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rcpps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), *(uint128_u *)a2);
    v46 = v_shuffle32x4(v40, v38, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
    v48 = (uint32_t)v45;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v40, v38, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v46, v47, 0, 4, 1, 5))));
    v49 = a1->f0xb8_8;
    if (v49 == 0) {
        a1->f0xa0_32 = a1->f0xa4_32;
        *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)a2;
        if (*(uint8_t *)&g_149090448 == 0) {
            v50 = 0;
            do {
                v51 = v50 + (uint64_t)g_146bd0670;
                v52 = *(uint128_t *)v51;
                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = rsqrtps(v55);
                *(uint128_t *)v51 = v_fcmp_olt32x4(0, v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
                v50 = v50 + 16;
            } while (v50 != 432);
            *(uint8_t *)&g_149090448 = 1;
        }
        v57 = (int64_t)*(int32_u *)(a1->f0x90_64 + 80) << 4;
        __chkstk();
        v58 = (uint64_t)local_2a8 - v57;
        memcpy(v58, a1->f0x0_64, v57);
        local_b8 = 0;
        local_a8 = *(uint128_t *)a2;
        v59 = v58 - 16;
        *(ptr_u *)v59 = local_2a8;
        sub_142063d60(a1, &local_a8, v58, &local_b8, __unset(stack_28));
        memcpy(v58, a1->f0x0_64, v57);
        *(ptr_u *)v59 = local_2a8;
        sub_1420642e0(a1, a2, v58, &local_b8, __unset(stack_28));
        memcpy(v58, a1->f0x0_64, v57);
        *(ptr_u *)v59 = local_2a8;
        sub_140789fe0(a1, a2, v58, &local_b8, __unset(stack_28));
        sub_1438eb030(a1);
        sub_140ed21a0(a1, a3);
        sub_1438eb150(a1, a3);
        if ((v_fcmp_uge32x4(local_b8, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a1->f0xb9_8 = a1->f0xb9_8 & 0xfd;
        } else {
            v60 = a1->f0xa4_f32;
            if (0.01f > v60) {
                a1->f0xb9_8 = a1->f0xb9_8 & 0xfd;
            } else if (v60 >= a1->f0xa8_f32 + -1e-6f) {
                a1->f0xb9_8 = a1->f0xb9_8 & 0xfd;
            }
        }
        v61 = a3->f0x34_32;
        local_98 = *(uint128_t *)((void *)a3 + 112);
        sub_142063c70(a1, v61, &local_98);
    } else {
        a1->f0xb8_8 = v49 - 1;
    }
    return;
}

int8_t sub_1418c6080(struct s_1418c6080_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *r13;
    uint128_t xmm4;
    uint32_t v1, v21, v22, v33, v37, v44, v57, v64, v111, v114, v131, v143, v147, v156, v159, v163, v166;
    uint128_t v2, v26, v27, v29, v30, v31, v36, v39, v43, v47, v48, v49, v50, v51, v52, v65, v66, v67,
        v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v100, v105, v106, v108, v109, v112, v113, v118, v119, v120, v121, v122, v128, v129,
        v133, v137, v138, v141, v146, v155;
    uint64_t v3, v4, v8, v12, v13, v15, v17, v18, v38, v42, v45, v53, v54, v55, v91, v92, v116, v132,
        v135, v148, v165, v167, v168, v170;
    v256_t v5, v6, v7, v10, v11, v14, v16, v19, v20;
    void *v9, *v35, *v60, *v62;
    struct s_1418c6080_33 *v23, *v32, *v117;
    struct s_1400746e0_0 *v24;
    struct s_1418c6080_34 *v25, *v162;
    uint8_t v28, v40, v46, v56, v58, v61, v93, v96, v115, v130, v134, v136, v150, v152, v153, v154, v158,
        v160;
    struct s_1418c6080_35 *v34;
    struct s_1418c6080_36 *v41;
    int32_t v59, v98, v161, v164;
    float v63, v99, v101, v102, v103, v104, v107, v123, v124, v125, v126, v127, v139, v140, v142, v144,
        v145, v149, v151, v157;
    struct s_140ed2310_0 *v69;
    int64_t v94;
    struct s_1418c6080_37 *v95;
    struct s_1418c6080_38 *v97;
    struct s_141fe37e0_0 *v110;
    struct s_1418c6080_39 *v169;
    uint8_t local_371;
    uint8_t local_370[4];
    uint8_t local_36c[36];
    uint8_t local_348[48];
    uint8_t local_318[48];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[64];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[64];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm4, xmm4);
        v3 = (uint64_t)v1 * 192 - 192;
        v4 = (v3 / 192 + 8) & 0xfffffffffffffff8;
        v5 = zext256_64(mulhi_u64(v3, 0xaaaaaaaaaaaaaaab));
        v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 7);
        a4 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v7 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = (void *)(a1->f0x8_64 + 1524);
        do {
            v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), a4));
            v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v2);
            if (((uint8_t)v13 & 1) != 0) {
                *(uint32_u *)(v9 - 1344) = 0;
            }
            if (((uint8_t)(v13 >> 16) & 1) != 0) {
                *(uint32_u *)(v9 - 1152) = 0;
            }
            v14 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v9 - 960) = 0;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v9 - 768) = 0;
            }
            v16 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), a4));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v2);
            if (((uint8_t)(v18 >> 32) & 1) != 0) {
                *(uint32_u *)(v9 - 576) = 0;
            }
            if (((uint8_t)(v18 >> 48) & 1) != 0) {
                *(uint32_u *)(v9 - 384) = 0;
            }
            v19 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
            v20 = concat256_128(v_truncsats32to16x8(v19), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v9 - 192) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v9 = 0;
            }
            v8 = v8 + 8;
            v9 = v9 + 1536;
        } while (v4 != v8);
    }
    v21 = *(uint32_u *)&g_14abbef4c;
    v22 = *(uint32_u *)(a1->f0x40_64 + 8);
    if ((((int32_t)a1->f0x14_32 < 1) | (v22 == 0)) == 0) {
        v23 = (struct s_1418c6080_33 *)a1->f0x48_64;
        v24 = (struct s_1400746e0_0 *)VCALL(v23, 21)(v23);
        if (v24 == NULL) {
            a4 = __clobbered_xmm3;
        } else {
            *(uint32_u *)local_268 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v24, v22, local_268) == 0) {
                a4 = __clobbered_xmm3;
            } else {
                sub_144ec0a70(v24, *(uint32_u *)local_268, local_1f8);
                v25 = (struct s_1418c6080_34 *)a1->f0x18_64;
                v26 = *(uint128_t *)&local_1f8[48];
                v27 = *(uint128_u *)local_1f8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = v25->f0x34_8;
                if ((v28 & 1) != 0) {
                    a4 = __clobbered_xmm3;
                } else {
                    v29 = v_fsub32x4(*(uint128_t *)v25, v26);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 1e-6f)) {
                        a4 = 0;
                    } else {
                        v25->f0x34_8 = v28 | 1;
                        v25 = (struct s_1418c6080_34 *)a1->f0x18_64;
                        a4 = 0;
                    }
                }
                *(uint128_t *)v25 = v26;
                *(uint128_t *)(a1->f0x18_64 + 16) = v27;
            }
        }
    }
    v32 = (struct s_1418c6080_33 *)a1->f0x48_64;
    v33 = v32->f0x9c_32;
    v34 = (struct s_1418c6080_35 *)sub_144dd1230(v33);
    if (v34 == NULL) {
        v35 = NULL;
        v36 = 0;
        v37 = 0xccbebc20;
        v38 = 0;
    } else {
        if (v34->f0x14_32 == 0) {
            v37 = 0xccbebc20;
        } else {
            v37 = v34->f0x18_32;
        }
        v39 = *(uint128_t *)((void *)v34 + 80);
        v40 = v34->f0x10_8;
        local_228 = *(uint128_t *)((void *)v34 + 176);
        local_218 = v39;
        sub_1453a49b0(&local_218, &local_228, local_1f8);
        v36 = *(uint128_t *)local_1f8;
        if ((v40 & 1) == 0) {
            v35 = (void *)v34 + 16;
            v38 = 0;
            r13 = (void *)v34 + 16;
            a4 = __clobbered_xmm3;
        } else if (v32->f0x30_8 != 2) {
            v35 = (void *)v34 + 16;
            r13 = (void *)v34 + 16;
            a4 = __clobbered_xmm3;
            v38 = 0;
        } else {
            v41 = (struct s_1418c6080_36 *)sub_144e98ba0(v33);
            if (v41 == NULL) {
                v35 = (void *)v34 + 16;
                r13 = (void *)v34 + 16;
                a4 = __clobbered_xmm3;
                v38 = 0;
            } else {
                v42 = v41->f0xa0_64;
                v35 = (void *)v34 + 16;
                v38 = v42 == 0 ? v42 : v42 + 288;
                r13 = (void *)v34 + 16;
                a4 = __clobbered_xmm3;
            }
        }
    }
    v43 = *(uint128_t *)a2;
    *(uint8_t *)local_1f8 = 0;
    *(uint8_t *)&local_1f8[16] = 0;
    v44 = a1->f0x14_32;
    *(uint64_u *)&local_36c[4] = 0;
    if (v44 == 0) {
        v45 = 0;
        v46 = 0;
    } else {
        *(ptr_u *)&local_348[24] = v35;
        *(uint64_u *)&local_348[32] = v38;
        *(uint128_t *)&local_318[16] = v36;
        *(uint32_u *)&local_36c[24] = v37;
        *(uint32_u *)&local_36c[20] = v21;
        *(uint64_u *)&local_36c[4] = 0;
        v47 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50);
        *(uint128_t *)&local_318[32] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49), v_fmul32x4(v51, v43), u128(0x3f800000, 0x0));
        *(float_u *)&local_36c[32] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)) & as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v49))) * 1000.0f;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v52);
        *(uint32_u *)&local_36c[28] = (uint32_t)(uint16_t)v52 | 0x10000;
        v53 = 52;
        v46 = 0;
        v54 = 0;
        a4 = 0x800000;
        do {
            v55 = a1->f0x18_64 + v53;
            v56 = *(uint8_t *)v55;
            v57 = ((uint64_t)r13 & 0xffffffffffffff00) | v56;
            v58 = (v46 | (v56 >> 3)) & 1;
            v46 = v58;
            if ((v56 & 1) == 0) {
                r13 = (void *)(uint64_t)v57;
                goto continue_b79;
            }
            v59 = *(uint32_u *)(v55 - 8);
            if (v59 < 0) {
                r13 = (void *)(uint64_t)v57;
                goto continue_b79;
            }
            v60 = (void *)(a1->f0x8_64 + (int64_t)v59 * 192);
            v61 = *(uint8_t *)(v60 + 185);
            if ((v61 & 1) == 0) {
                if ((v61 & 4) == 0) {
                    r13 = (void *)(uint64_t)v57;
                    goto continue_b79;
                }
                v62 = (void *)(v55 - 20);
                v63 = *(float_u *)v62;
                v64 = *(uint32_u *)(v55 - 12);
                sub_1438e9d10(v60, local_268, a1->f0x48_64);
                v65 = *(uint128_t *)local_268;
                v66 = *(uint128_t *)&local_268[16];
                v67 = *(uint128_t *)&local_268[32];
                v68 = *(uint128_t *)(v55 - 52);
                *(ptr_u *)&local_348[40] = v60;
                v69 = *(ptr_u *)(v60 + 144);
                v70 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
                v71 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
                v72 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
                v73 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                v74 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
                v75 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                v76 = v_fmuladd32x4(v_fneg32x4(v73), v72, v_fmul32x4(v70, v71));
                v77 = v_fmuladd32x4(v_fneg32x4(v75), v71, v_fmul32x4(v73, v74));
                v78 = v_fmuladd32x4(v_fneg32x4(v70), v74, v_fmul32x4(v75, v72));
                v79 = v_shuffle32x4(v_fmul32x4(v76, v67), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = rcpps(v81);
                v83 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
                v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), *(uint128_u *)&local_318[32]);
                v85 = v_shuffle32x4(v77, v76, 0, 4, 1, 5);
                v86 = (uint32_t)v84;
                v87 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v77, v76, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v85, v83, 2, 6, 3, 7), v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v85, v83, 0, 4, 1, 5))));
                sub_140ed2310(v69, local_348, v64);
                v88 = *(uint128_t *)local_348;
                *(uint64_u *)&local_36c[12] = v64;
                v89 = v_fadd32x4(v88, v68);
                if (v64 == -1) {
                    v90 = v_fmuladd32x4(v_fneg32x4(v87), v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), v89);
                    local_2a8 = v90;
                    v91 = sub_1438e9c20(v69, &local_2a8, 0);
                    sub_140ed2310(v69, local_348, (uint32_t)v91);
                    *(uint64_u *)&local_36c[12] = (uint32_t)v91;
                    if ((uint32_t)v91 == -1) {
                        r13 = (void *)(uint64_t)v57;
                        a4 = __clobbered_xmm3;
                        goto continue_b79;
                    }
                    v88 = *(uint128_t *)local_348;
                    v68 = v_fsub32x4(v90, v88);
                }
                if ((v56 & 0x10) != 0) {
                    v92 = 0;
                    v93 = 0;
                } else {
                    local_2c8 = *(uint128_t *)(v55 - 36);
                    local_2b8 = v89;
                    v92 = sub_1438ecd70(v69, &local_2b8, &local_2c8, v_shuffle64x2(v87, v87, 1, 2));
                    v93 = (uint8_t)v92 << 5;
                }
                v94 = *(uint64_u *)&local_36c[12];
                *(uint32_u *)local_370 = v92;
                v95 = *(ptr_u *)&local_348[40];
                v96 = (v56 & 0xdf) | v93;
                *(uint8_t *)v55 = v96;
                v97 = (struct s_1418c6080_38 *)v95->f0x90_64;
                v98 = (int32_t)v94 > -1 ? (uint32_t)v94 : (uint32_t)(v94 + 3);
                v99 = *(float_u *)(((uint64_t)(uint32_t)(v98 >> 2) << 4) + v95->f0x10_64 + ((uint64_t)((uint32_t)v94 - ((uint32_t)v98 & 0xfffffffc)) << 2));
                local_2e8 = v87;
                local_2d8 = v68;
                v100 = sub_1438eaf70(v97, &local_2d8, v94, &local_2e8);
                v101 = v97->f0xc_f32;
                v102 = f32_max_x86(0.0f, v99 - as_f32((uint32_t)v100));
                v103 = (v63 + v63) / v101;
                if (v103 >= 1e-6f) {
                    v104 = v102 / v103;
                    v105 = ~(uint128_t)(uint32_t)-(int32_t)(v104 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v104)), 0, 32);
                } else {
                    v105 = (uint128_t)(uint32_t)-(int32_t)(v103 <= v102) & 0x3f800000;
                }
                v106 = sub_1438ee7c0(v105);
                v107 = v102 * (v101 * *(float_u *)&local_36c[32]) * as_f32((uint32_t)v106) * v97->f0x20_f32;
                if ((v97->f0x90_8 & 1) == 0) {
                    v108 = (uint128_t)as_u32(v107);
                } else {
                    v109 = v_fadd32x4(v88, v68);
                    v110 = *(ptr_u *)&local_348[32];
                    v111 = *(uint32_u *)local_370;
                    *(uint32_u *)local_36c = 0xccbebc20;
                    v112 = (uint32_t)v109;
                    v113 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), v67, v_fmuladd32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v66, v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v65, *(uint128_u *)&local_268[48])));
                    if (v110 == NULL) {
                        v114 = *(uint32_u *)&local_36c[24];
                        *(uint128_t *)local_318 = *(uint128_t *)&local_318[16];
                        *(uint32_u *)local_36c = v114;
                        v115 = v111;
                    } else {
                        v116 = *(uint64_u *)&local_348[24];
                        local_278 = v113;
                        sub_141fe37e0(v110, local_1f8, &local_278, local_36c, local_208, local_318, (uint8_t)v111 ^ 1, v116);
                        v115 = *(uint32_u *)local_370;
                    }
                    if (v115 == 0) {
                        local_298 = v113;
                        sub_14026e850(&local_288, *(uint64_u *)(a1->f0x48_64 + 56), v95->f0x98_64, &local_298, *(uint32_u *)&local_36c[28]);
                        v117 = (struct s_1418c6080_33 *)a1->f0x48_64;
                        v118 = *(uint32_u *)(v55 - 36);
                        v119 = *(uint32_u *)(v55 - 32);
                        v120 = *(uint32_u *)(v55 - 28);
                        v121 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_288, *(uint128_u *)local_318), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)((void *)v117 + 96), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)((void *)v117 + 80), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)((void *)v117 + 64))))), 0, 0, 1, 2, 7);
                        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                        v123 = *(float_u *)local_36c;
                        v124 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)));
                    } else {
                        v123 = *(float_u *)local_36c + v97->f0x3c_f32;
                        v124 = 0.0f;
                    }
                    v125 = f32_max_x86(v123 - as_f32((uint32_t)v_shuffle64x2(v113, v113, 1, 2)), 0.0f);
                    v126 = *(float_u *)v62;
                    v127 = v126 + v126;
                    if (v127 >= 1e-6f) {
                        v128 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v125 / v127)), 0, 32);
                    } else {
                        v128 = (uint128_t)(uint32_t)-(int32_t)(v127 <= v125) & 0x3f800000;
                    }
                    v129 = sub_1438ee7c0(v128);
                    v108 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v129), f32_fma(v125, -9800.0f, -v124) * v97->f0x24_f32, v107));
                }
                if (!(1e-12f > as_f32((uint32_t)(v108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    v130 = v97->f0x90_8;
                    v131 = v97->f0x5c_32;
                    local_371 = v130;
                    v132 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1438e9700)(v131, v130,   &v133)).reg[0]);
                    v134 = *(uint8_t *)v55;
                    v135 = ((uint64_t)r13 & 0xffffffffffffff00) | v134;
                    v136 = as_f32((uint32_t)v133) > 1e-6f;
                    v137 = insert128(v133, as_u32(f32_sqrt(as_f32((uint32_t)v133) * 0.002f)), 0, 32);
                    v138 = v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.0f), 0, 32), v137 ^ u128(0x8000000080000000, 0x8000000080000000), v137);
                    v139 = v63 * v63 * -3.1415927f;
                    v140 = v139 * as_f32((uint32_t)v138);
                    v141 = insert128(v138, as_u32(f32_fma(-v139, as_f32((uint32_t)v138), -0.0f)), 0, 32);
                    if (*(uint8_t *)local_370 == 0) {
                        a4 = (uint32_t)-(int32_t)(v140 < 0.0f);
                        if (!(1e-6f > as_f32((uint32_t)v_select32x4(a4, v141, (uint128_t)as_u32(v140))))) {
                            v142 = v140 * *(float_u *)&local_36c[20];
                            v143 = v97->f0xc_32;
                            v144 = v97->f0x28_f32;
                            *(uint32_u *)local_370 = (v132 & 0xffffffffffffff00) | v136;
                            v145 = v142 / (v144 * (float)as_f64((uint64_t)sub_141088340(v143, 3)));
                            v146 = sub_1438e9e10(v95, v145, *(uint64_u *)&local_36c[12]);
                            v147 = *(uint32_u *)local_370;
                            v148 = *(uint64_u *)&local_36c[4];
                            v149 = v140 * as_f32((uint32_t)v146) / v145;
                            v150 = f32_max_x86(as_f32(as_u32(v149) ^ 0x80000000), v149) > 1e-6f;
                            v135 = ((uint64_t)r13 & 0xffffffffffffff00) | *(uint8_t *)v55;
                            *(uint64_u *)&local_36c[4] = (v148 & 0xffffffffffffff00) | ((uint8_t)v148 | v150);
                            v151 = v149;
                            v152 = v97->f0x90_8;
                            v153 = (-2e-5f > v149) & (v134 >> 1) & v150;
                            v154 = (uint8_t)v147 | v150;
                            a4 = __clobbered_xmm3;
                        } else {
                            v151 = 0.0f;
                            v152 = local_371;
                            v153 = 0;
                            v154 = 0;
                        }
                    } else {
                        v155 = v95->f0xa4_32;
                        a4 = v_fcmp_olt32x4((uint128_t)v95->f0xa0_32, v155);
                        v156 = (uint32_t)a4 & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v95->f0xa8_f32 * v97->f0x38_f32), v155);
                        v151 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v140 < 0.0f), (uint128_t)as_u32(v140), v141));
                        v152 = local_371;
                        v153 = (uint8_t)v156 & ((v134 & 2) >> 1);
                        v154 = v136;
                    }
                    if ((v152 & 1) != 0) {
                        v157 = v151 * 15.0f;
                    } else {
                        v157 = v151;
                    }
                    *(float_u *)(v55 - 16) = v157;
                    v158 = v153 & 1;
                    v159 = ((uint64_t)(uint32_t)v135 & 0xffffffffffffff00) | 1;
                    *(uint8_t *)v55 = (v158 << 2) | (((uint8_t)v135 & 0xfa) | v154);
                    if (v58 == 0 && v158 == 0) {
                        v135 = (v135 & 0xffffffffffffff00) | (((uint8_t)v135 & 8) >> 3);
                        v159 = v135;
                    }
                    if (v158 != 0) {
                        v95->f0xb4_32 = v95->f0xb4_32 + 1;
                    }
                    r13 = (void *)v135;
                    v46 = v159;
                } else {
                    *(uint8_t *)v55 = *(uint8_t *)v55 & 0xfe;
                    *(uint32_u *)(v55 - 16) = 0;
                    r13 = (void *)(((uint64_t)r13 & 0xffffffffffffff00) | v96);
                    a4 = __clobbered_xmm3;
                }
            } else {
                v160 = v56 & 0xfe;
                *(uint32_u *)(v55 - 20) = 0;
                *(uint8_t *)v55 = v160;
                r13 = (void *)(((uint64_t)r13 & 0xffffffffffffff00) | v160);
            }
        continue_b79:
            v45 = a1->f0x14_32;
            v54 = v54 + 1;
            v53 = v53 + 64;
        } while (v54 < v45);
    }
    v161 = a1->f0x50_32;
    v162 = (struct s_1418c6080_34 *)a1->f0x18_64;
    v163 = v45;
    for (;;) {
        v164 = v163 - 1;
        if (v164 < v161) break;
        if (!(*(float_u *)((void *)v162 + ((uint64_t)(uint32_t)v164 << 6) + 32) > 0.0f)) {
            v163 = v164;
        } else {
            break;
        }
    }
    if ((uint32_t)v45 < v163) {
        v165 = v163;
        if (a1->f0x10_32 < v163) {
            v162 = (struct s_1418c6080_34 *)sub_144d9c140(16, v165 << 6);
            v166 = a1->f0x14_32;
            if (v166 != 0) {
                memcpy(v162, a1->f0x18_64, (uint64_t)v166 << 6);
            }
            v167 = a1->f0x18_64;
            if (v167 != 0) {
                sub_144d9c130(v167);
            }
            a1->f0x18_64 = (uint64_t)v162;
            a1->f0x10_32 = v163;
            v45 = a1->f0x14_32;
            a4 = __clobbered_xmm3;
        }
        if ((uint32_t)v45 != v163) {
            v168 = (uint64_t)(uint32_t)v45 << 6;
            v169 = (void *)v162 + v168;
            v170 = (v165 << 6) - v168;
            do {
                if (v169 != NULL) {
                    *(uint128_t *)v169 = 0;
                    *(uint64_u *)((void *)v169 + 16) = 0;
                    *(uint64_u *)((void *)v169 + 24) = 0x3f800000;
                    v169->f0x20_64 = 0;
                    v169->f0x28_64 = 0xffffffffffffffff;
                    v169->f0x30_32 = 0;
                    v169->f0x34_8 = (v169->f0x34_8 & 0x80) | 0x47;
                }
                v169 = (void *)v169 + 64;
                v170 = v170 - 64;
            } while (v170 != 0);
        }
    }
    a1->f0x14_32 = v163;
    sub_1438ee880(a1, __noarg, __noarg, a4);
    if (v46 != 0) {
        *(ptr_u *)local_268 = local_348;
        *(ptr_u *)&local_268[8] = (void *)sub_1438eeaa0;
        *(ptr_u *)&local_268[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_348 = a1;
        *(ptr_u *)&local_268[24] = (void *)sub_140004380;
        sub_1402e5b80(6, local_268);
    }
    return (uint8_t)*(uint64_u *)&local_36c[4] & 1;
}

void sub_1418c6e30(struct s_1418c6e30_0 *a1, struct s_1418c6e30_1 *a2)
{
    uint32_t v1, v20;
    uint64_t v2, v3, v9, v15;
    void *v4, *v10;
    uint16_t v5, v8;
    struct s_1418c6e30_33 *v6;
    int16_t v7, v11;
    uint128_t v12, v16, v17, v18, v19;
    struct s_1418c6e30_37 *v13;
    float v14;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e0;
    uint8_t local_c8[64];

    v1 = a1->f0x4_32;
    v2 = a2->f0x170_64;
    local_130 = (uint64_t)a2;
    local_138 = v2;
    if (v1 == 0) {
        a1->f0x54_16 = *(uint16_u *)(local_138 + 340);
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x8_64 + v3 * 192);
        v5 = *(uint16_u *)(v4 + 156);
        if (v5 == 0xffff) goto continue_b18;
        if ((*(uint8_t *)(v4 + 185) & 1) != 0) goto continue_b18;
        v6 = *(ptr_u *)(local_130 + 424);
        v7 = *(uint16_u *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
        if (v7 != -1) {
            if (*(uint16_u *)(*(uint64_u *)(local_138 + 384) + ((uint64_t)(uint32_t)v7 << 1)) != 0xffff) {
                if (v5 != 0) goto continue_b18;
                v8 = v6->f0x36_16;
                if (v8 == 0) goto continue_b18;
                v9 = 0;
                do {
                    v10 = (void *)(v6->f0x28_64 + v9);
                    v11 = *(uint16_u *)(v10 + 72);
                    if (v11 != -1 && *(uint16_u *)(*(uint64_u *)(local_138 + 384) + ((uint64_t)(uint32_t)v11 << 1)) != 0xffff) goto continue_b15;
                    sub_144fcb040(v10, local_c8, *(uint64_u *)(local_130 + 424));
                    v12 = *(uint128_t *)&local_c8[48];
                    v13 = *(ptr_u *)(v4 + 144);
                    local_128 = v12;
                    if ((uint32_t)sub_1438e9c20(v13, &local_128, 1) == -1) goto continue_b15;
                    v14 = *(float_u *)(v4 + 176);
                    if (!(v14 >= 0.0f)) {
                        v14 = v13->f0x14_f32;
                    }
                    v15 = *(uint64_u *)(v4 + 152);
                    v16 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = rsqrtps(v18);
                    v20 = *(uint32_u *)(*(uint64_u *)(v10 + 48) + 20);
                    local_f8 = 0;
                    local_118 = v12;
                    local_108 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                    sub_1438ebc40(a1, &local_e0, &local_118, &local_108, &local_f8, v20, v15, v14);
                    local_e0 = 2;
                continue_b15:
                    v9 = v9 + 80;
                } while ((uint64_t)((uint32_t)v8 << 4) * 5 != v9);
                goto continue_b18;
            }
        }
        sub_1438eba40(v4);
    continue_b18:
        v3 = v3 + 1;
    } while (v3 < a1->f0x4_32);
    a1->f0x54_16 = *(uint16_u *)(local_138 + 340);
    return;
}
