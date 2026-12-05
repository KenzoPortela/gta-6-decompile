#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145092e60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140038380.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140051bc0.h"
#include "unsorted/14005b8c0.h"
#include "unsorted/140066200.h"
#include "unsorted/140073030.h"
#include "unsorted/1400b0760.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011e390.h"
#include "unsorted/140168500.h"
#include "unsorted/140178430.h"
#include "unsorted/1401d7580.h"
#include "unsorted/1401d75e0.h"
#include "unsorted/1401d7680.h"
#include "unsorted/1401d8380.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140a1fe20.h"
#include "unsorted/140cba630.h"
#include "unsorted/14175db80.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/14374f130.h"
#include "unsorted/144d9f8d0.h"
#include "unsorted/144dacee0.h"
#include "unsorted/144e35310.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e58060.h"
#include "unsorted/144e581c0.h"
#include "unsorted/144ed7e80.h"
#include "unsorted/144f36b00.h"
#include "unsorted/145094fa0.h"
#include "unsorted/145095130.h"
#include "unsorted/145095160.h"
#include "unsorted/1450952b0.h"
#include "unsorted/1454696d0.h"
#include "unsorted/1455db8cc.h"

void sub_145092e60(struct class_14646dbb0 *a1, struct s_145092e60_1 *a2)
{
    uint8_t v1, v2, v23, v25, v26, v27;
    uint64_t v3, v6, v8, v17, v19, v21, v24, v28, v29;
    void *v4;
    uint128_t v5, v7, v9, v12, v13;
    struct s_145092e60_36 *v10, *v20;
    struct s_144e51960_0 *v11;
    float v14, v15;
    uint32_t v16;
    int16_t v18;
    uint16_t v22;

    if (a1->f0x140_64 == 0) {
        return;
    }
    if (a1->f0x190_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x198_32 != 0;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x19c_32 != -1;
    }
    if (v2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), (void *)a1 + 400, (void *)a1 + 400);
    }
    if ((uint8_t)sub_140066200(a2->f0x0_32) != 0 || (a1->f0x1a0_8 & 1) == 0) {
        v3 = 64;
    } else {
        v3 = 336;
    }
    v4 = (void *)a1 + v3;
    v5 = *(uint128_t *)(v4 + 48);
    v6 = *(uint64_u *)&g_149c3b740;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v8 = 32;
    } else {
        v8 = 48;
    }
    v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5), *(uint128_u *)(v6 + v8));
    v10 = (struct s_145092e60_36 *)a1->f0x140_64;
    v11 = (struct s_144e51960_0 *)v10->f0x18_64;
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    v17 = sub_144e51960(v11);
    if ((uint8_t)v17 == 0) {
        v18 = v10->f0x34_16;
        if (v18 < 1) {
            return;
        }
        v19 = 0;
        do {
            v20 = (struct s_145092e60_36 *)a1->f0x140_64;
            v21 = v20->f0x18_64;
            v22 = *(uint16_u *)(v20->f0x20_64 + v19 + 34);
            if (((v21 == 0) | (v22 == 0xffff)) != 0) goto continue_b33;
            if (a1->f0x190_64 == 0 || a1->f0x198_32 == 0) {
                v23 = 0;
            } else {
                v23 = a1->f0x19c_32 != -1;
            }
            sub_145093240(a1, v21 + (uint64_t)v22 * 272, a2, v4, (void *)a1 + 128, v23, v16, 0x3f800000, 0x3f800000, 0, 255, 0, 1);
        continue_b33:
            v19 = v19 + 112;
        } while ((uint64_t)((int64_t)v18 * 112) != v19);
    } else {
        v24 = a1->f0x190_64;
        if (v24 == 0) {
            v25 = 0;
        } else {
            v25 = a1->f0x198_32 != 0;
        }
        if (v25 == 0) {
            v26 = 0;
        } else {
            v26 = a1->f0x19c_32 != -1;
        }
        if (v26 == 0) {
            v27 = 0;
        } else {
            v28 = sub_1450931c0(v24);
            v29 = sub_1450931d0(a1->f0x8_64, (uint8_t)v28);
            v27 = (uint8_t)v29 ^ 1;
        }
        sub_145093240(a1, v11, a2, v4, (void *)a1 + 128, v27, v16, 0x3f800000, 0x3f800000, 0, 255, 0, 0);
    }
    return;
}

int8_t sub_1450931c0(uint64_t a1)
{
    return *(uint64_u *)&g_1477ae2e8 == a1;
}

int8_t sub_1450931d0(struct s_1450931d0_0 *a1, uint8_t a2)
{
    struct s_1450931d0_33 *v1;
    struct s_1450931d0_35 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1450931d0_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1401d7580(v1->f0x10_64, v1->f0x18_16, 0x6863ee2e) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    return v2->f0x1298_64 == 0;
}

void sub_145093240(struct class_14646dbb0 *a1, void *a2, struct s_145093240_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    uint64_t r12;
    uint64_t v1, v31, v34, v36, v39, v44, v45, v55, v58, v59, v62, v65, v67, v69, v70, v73, v74, v76,
        v78, v81, v82, v83, v85, v86, v87, v91, v92, v94, v95, v96, v97, v99, v101, v102, v103, v104,
        v105, v106, v114, v115, v117, v118, v121, v122, v130, v133, v141, v143, v144, v147, v148, v149,
        v154, v155, v158, v159, v160, v161, v165, v166, v167, v171, v172, v173, v177, v185, v187, v188,
        v189, v190, v191, v192, v194, v196, v197, v199, v201, v203, v204, v205, v208, v216, v219, v221,
        v222, v224, v227, v231, v232, v233, v237, v238, v241, v242, v243, v244, v245, v247, v248, v249,
        v253, v255, v256, v257, v258, v260, v263, v267, v268, v269, v273, v275, v277, v282, v283, v284,
        v287, v288, v293, v297, v299, v300, v301, v304, v305, v308, v309, v310, v313, v314, v316, v317,
        v318, v323, v324, v325, v326;
    uint32_t v2, v5, v6, v7, v8, v9, v15, v16, v17, v21, v25, v27, v28, v32, v38, v40, v42, v47, v49,
        v52, v53, v60, v68, v77, v89, v100, v108, v109, v111, v124, v125, v132, v135, v138, v139, v150,
        v156, v162, v168, v169, v175, v178, v181, v184, v193, v200, v210, v213, v214, v223, v235, v246,
        v250, v259, v270, v271, v272, v276, v278, v281, v286, v290, v291, v294, v303, v307, v312, v315,
        v319;
    uint8_t v3, v10, v13, v14, v22, v26, v29, v30, v33, v35, v37, v46, v48, v54, v56, v63, v64, v66, v72,
        v79, v80, v84, v88, v90, v93, v107, v110, v112, v123, v126, v131, v134, v140, v142, v146, v152,
        v153, v157, v163, v164, v174, v176, v180, v183, v209, v215, v217, v218, v225, v226, v228, v230,
        v234, v236, v239, v240, v254, v261, v262, v264, v266, v274, v279, v292, v295;
    bool v4, v57, v145, v179, v182, v220;
    uint128_t v11, v12, v51, v137, v212;
    struct s_145093240_45 *v18;
    struct s_145093240_46 *v19;
    void *v20, *v41, *v71, *v75, *v119, *v206, *v207, *v251, *v252, *v265, *v321, *v322;
    struct s_1400b0760_2 *v23;
    int64_t v24, v61, v113, v116, v120, v127, v128, v129, v151, v280, v285, v289, v296, v298, v306, v311;
    struct s_145093240_39 *v43, *v98;
    uint16_t v50, v136, v211;
    struct s_145093240_40 *v170, *v186, *v229, *v320;
    struct s_145093240_37 *v195, *v202;
    struct s_145093240_54 *v198;
    struct s_145093240_41 *v302;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_ef;
    uint8_t local_ee;
    uint8_t local_ed;
    uint32_t local_ec;
    uint8_t local_e8[20];
    uint8_t local_d4[12];
    uint32_t local_c8;
    uint8_t local_c4[12];
    uint8_t local_b8[24];
    uint8_t local_a0[40];

    *(ptr_u *)&local_d4[4] = a4;
    v1 = *(uint64_t __seg_gs *)0x58;
    v2 = a3->f0xc_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = __clobbered_rcx;
    }
    v3 = 1;
    v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760) != 0;
    v5 = ctz32((uint32_t)a3->f0x9_8 & 0x1f);
    *(uint32_u *)local_e8 = v5;
    *(uint32_u *)local_c4 = (int16_t)a3->f0xa_16;
    v6 = a3->f0x0_32;
    if (v6 != 35 && v6 != 83) {
        v3 = v6 - 65 < 18;
    }
    local_ef = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        local_ed = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_ed = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5;
    }
    v7 = a3->f0x10_32;
    *(ptr_u *)&local_e8[8] = a2;
    if (v7 == 1) {
        v8 = a3->f0x2c_8;
    } else {
        v8 = 0;
    }
    v9 = a7;
    *(uint32_u *)&local_e8[4] = v2;
    v10 = a10;
    *(uint32_u *)&local_b8[20] = v8;
    if (a1->f0x122_8 == 5) {
        v11 = a9;
        v12 = a8;
        v13 = a12;
        v14 = a11;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = (uint32_t)sub_1435a80d0(*(uint64_u *)&local_e8[8], v9, v12, v11, v10, v14, v13, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4348));
        *(uint32_u *)local_e8 = v15;
        *(uint32_u *)local_c4 = 0xffffffff;
        v16 = v15;
    } else if (v10 != 0) {
        *(uint32_u *)local_e8 = 0;
        *(uint32_u *)local_c4 = 0xffffffff;
        v16 = 0;
    } else {
        if (a13 != 0) {
            v17 = (uint32_t)a1->f0x127_8 & 3;
            if (*(uint64_u *)(*(uint64_u *)&local_e8[8] + ((uint64_t)v17 << 3) + 80) == 0) {
                v18 = *(ptr_u *)&local_e8[8];
                local_ec = 3;
                if (v18->f0x68_64 == 0) {
                    v19 = *(ptr_u *)&local_e8[8];
                    local_ec = 2;
                    if (v19->f0x60_64 == 0) {
                        local_ec = *(uint64_u *)(*(uint64_u *)&local_e8[8] + 88) == 0 ? v17 : 1;
                    }
                }
            } else {
                local_ec = v17;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v20 = (void *)*(uint64_t __seg_gs *)0x58;
                v21 = *(uint32_u *)(*(uint64_u *)v20 + 4336);
                if (*(uint8_t *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v21 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4336);
            }
            v22 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4340);
            v23 = *(ptr_u *)&local_e8[8];
            sub_1400b0760(local_e8, local_c4, v23, (uint32_t)a1->f0x14_16 & 0x7fff, a3->f0x1c_32, local_ec, v9, v21, v22, 0x3f800000);
            sub_140a1fe20(local_e8, local_c4, v23, (uint32_t)a1->f0x14_16 & 0x7fff, a3->f0x0_32, a3->f0x1c_32, v22, a1->f0x121_8);
            v16 = *(uint32_u *)local_e8;
        } else {
            v16 = v5;
        }
        if (v16 > 3) {
            return;
        }
    }
    v24 = v16;
    if (*(uint64_u *)(*(uint64_u *)&local_e8[8] + (v24 << 3) + 80) == 0) {
        return;
    }
    v25 = (uint32_t)sub_144d9f8d0(a1->f0x118_16);
    if ((uint8_t)sub_1400400b0(a1, a1->f0x12b_8 & 0xf, v24, a1->f0x124_8 & 1, v25) != 0) {
        return;
    }
    v26 = local_ef ^ 1;
    local_ec = a3->f0x18_32;
    if (v10 != 0 || (a3->f0x9_8 & 0x20) != 0) {
        local_ec = (uint32_t)(uint8_t)local_ec | 0x100;
    }
    v27 = a3->f0x0_32;
    v28 = a3->f0x10_32;
    v29 = a1->f0x124_8;
    v30 = a1->f0x125_8;
    v31 = *(uint64_u *)&local_e8[8];
    v32 = a6;
    v33 = v4 & (((uint8_t)v2 & 0x60) != 0);
    local_ee = (((uint8_t)v2 & 0xc) == 0) & v26;
    v34 = sub_144dacf30(v29, v30, v27, v28);
    *(uint32_u *)&local_a0[36] = 3;
    *(uint8_t *)&local_b8[18] = v34;
    *(uint8_t *)&local_b8[19] = v33;
    v35 = 1;
    v36 = (r12 & 0xffffffffffffff00) | v33;
    for (;;) {
        v37 = v35 & (uint8_t)v34;
        if (v37 == 1) {
            *(uint32_u *)&local_a0[36] = (uint32_t)sub_144dacee0(a1->f0x124_8, a1->f0x125_8, a3->f0x0_32, a3->f0x10_32);
        }
        if ((uint8_t)v32 != 0) {
            if ((uint8_t)v36 != 0) {
                v38 = *(uint32_u *)local_e8;
                if (*(uint32_u *)&local_e8[4] == 64) {
                    *(uint32_u *)local_128 = v38;
                    *(uint32_u *)local_120 = 1;
                } else {
                    *(uint32_u *)local_128 = v38;
                    *(uint32_u *)local_120 = 2;
                }
                sub_145095160(v31, *(uint64_u *)&local_d4[4], a5, local_ec, *(uint64_u *)local_128, *(uint64_u *)local_120);
                goto L_b34;
            }
            v39 = a5;
            v32 = v32;
            *(uint64_u *)local_b8 = *(uint64_u *)&local_d4[4];
            *(uint64_u *)&local_b8[8] = v39;
            if (a1->f0x122_8 == 5) {
                v40 = *(uint32_u *)local_e8;
                if (local_ed == 0) {
                    v41 = *(ptr_u *)&local_e8[8];
                    VCALL(v41, 3)(v41, local_b8, local_ec, v40, 0, 0);
                    goto L_b33;
                }
                v42 = local_ec;
                *(uint32_u *)local_120 = v40;
                local_118 = 0;
                *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                v43 = *(ptr_u *)&local_e8[8];
                *(uint32_u *)&local_a0[16] = 0;
                *(uint32_u *)&local_a0[8] = 1;
                *(uint32_u *)local_128 = v42;
                v44 = 1;
                v45 = (uint64_t)local_a0;
                sub_140038380(v43, local_b8, v44, v45, *(uint64_u *)local_128, *(uint64_u *)local_120, local_118);
                goto L_b33;
            }
            v46 = a1->f0x124_8;
            v47 = local_ec;
            if ((v46 & 2) != 0) {
                if ((uint8_t)sub_1401d8380((uint8_t)v47, a3->f0x0_32, *(uint32_u *)local_e8) != 0) {
                    v48 = 1;
                    goto L_b46;
                }
            }
            v49 = *(uint32_u *)local_c4;
            if (((((*(uint8_t *)&local_e8[4] & 3) == 0) | *(uint8_t *)&local_b8[20] | ((int32_t)v49 < 0)) & 1) == 0) {
                v50 = a1->f0x118_16;
                *(uint32_u *)&local_e8[16] = 255 - v49;
                v51 = sub_144d9f8d0(v50);
                v52 = *(uint32_u *)local_e8;
                v53 = v52 + 1;
                v54 = a1->f0x12b_8 & 0xf;
                *(uint64_u *)&local_a0[24] = v52;
                *(uint32_u *)&local_c4[4] = v53;
                v55 = sub_1400400b0(a1, v54, v53, v46 & 1, (uint32_t)v51);
                if (local_ed != 0) {
                    v56 = *(uint8_t *)&local_e8[4] & 0x60;
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    if (v56 == 0) {
                        v57 = v49 > 4;
                        if ((local_ef & v57) == 0) {
                            if (v57) goto L_b226;
                            v58 = ((uint64_t)&g_1465164e0 & 0xffffffffffffff00) | (uint8_t)v57;
                            goto L_b237;
                        }
                    } else if (local_ef == 0) goto L_b226;
                    v58 = sub_144e58060(v49, 0);
                    if (v58 != 0) {
                    L_b226:
                        sub_1450952b0(local_ee, (uint8_t)v49, local_ef, 0, v49, 0);
                        v59 = sub_145094fa0(a1);
                        ((uint64_t (*)(FD_ANYARGS))sub_140038380)(*(uint64_u *)&local_e8[8], local_b8, 1, local_a0, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], v59,   &v58);
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) {
                            v60 = 0;
                            v61 = __clobbered_rcx;
                            goto L_b230;
                        }
                        v62 = sub_144e58060(v49, 1);
                        v60 = (v62 & 0xffffffffffffff00) | (uint8_t)(v62 == 0);
                        v61 = __clobbered_rcx;
                        goto L_b230;
                    }
                L_b237:
                    v63 = *(uint32_u *)&local_e8[16] < 5;
                    v60 = (v58 & 0xffffffffffffff00) | v63;
                    v64 = v63 | v26;
                    if (v64 == 0) {
                        v65 = sub_144e58060(v49, 1);
                        v60 = (v65 & 0xffffffffffffff00) | (uint8_t)(v65 == 0);
                        v61 = __clobbered_rcx;
                    } else {
                        v61 = ((uint64_t)v60 & 0xffffffffffffff00) | v64;
                    }
                L_b230:
                    v66 = (uint8_t)v55 | (uint8_t)v60;
                    v36 = ((uint64_t)(uint32_t)v55 & 0xffffffffffffff00) | v66;
                    if (v66 == 0) {
                        sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v49, 0);
                        v67 = sub_145094fa0(a1);
                        v68 = *(uint32_u *)&local_c4[4];
                        goto L_b232;
                    }
                    v69 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    v70 = ((uint64_t)v61 & 0xffffffffffffff00) | local_ee;
                    goto L_b303;
                }
                v71 = *(ptr_u *)&local_e8[8];
                if (*(uint32_u *)&local_e8[4] != 1) {
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) goto L_b210;
                    } else {
                        v72 = (v49 < 5) | v26;
                        if (v72 != 0) {
                            if (v49 > 4) goto L_b210;
                            v73 = (v55 & 0xffffffffffffff00) | v72;
                            goto L_b212;
                        }
                    }
                    v73 = sub_144e58060(v49, 0);
                    if (v73 != 0) {
                    L_b210:
                        sub_1450952b0(local_ee, (uint8_t)v49, local_ef, 0, v49, 0);
                        v74 = sub_145094fa0(a1);
                        v75 = *(ptr_u *)&local_e8[8];
                        VCALL(v75, 3)(v75, local_b8, local_ec, *(uint64_u *)&local_a0[24], 0, v74,   &v73);
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef != 0) {
                            v76 = sub_144e58060(v49, 1);
                            v77 = (v76 & 0xffffffffffffff00) | (uint8_t)(v76 == 0);
                            v78 = __clobbered_rcx;
                            goto L_b214;
                        }
                        v77 = 0;
                        v78 = __clobbered_rcx;
                        goto L_b214;
                    }
                L_b212:
                    v79 = *(uint32_u *)&local_e8[16] < 5;
                    v77 = (v73 & 0xffffffffffffff00) | v79;
                    v80 = v79 | v26;
                    if (v80 != 0) {
                        v78 = ((uint64_t)v77 & 0xffffffffffffff00) | v80;
                    } else {
                        v81 = sub_144e58060(v49, 1);
                        v77 = (v81 & 0xffffffffffffff00) | (uint8_t)(v81 == 0);
                        v78 = __clobbered_rcx;
                    }
                L_b214:
                    v82 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    v83 = (v78 & 0xffffffffffffff00) | local_ee;
                    v36 = local_ec;
                    if (((uint8_t)v55 | (uint8_t)v77) != 0) {
                        sub_145096530(v83, v82);
                        goto L_b33;
                    }
                    v71 = *(ptr_u *)&local_e8[8];
                } else {
                    *(uint8_t *)&local_c4[8] = v55;
                    v84 = (v49 < 5) | v26;
                    if (v84 != 0) {
                        v85 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                        if (v49 <= 4) {
                            v86 = (v55 & 0xffffffffffffff00) | v84;
                            goto L_b86;
                        }
                    } else {
                        v86 = sub_144e58060(v49, 0);
                        if (v86 == 0) {
                            v85 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                            goto L_b86;
                        }
                    }
                    sub_1450952b0(local_ee, (uint8_t)v49, local_ef, 0, v49, 0);
                    v87 = sub_145094fa0(a1);
                    VCALL(v71, 3)(v71, local_b8, v47, *(uint64_u *)&local_a0[24], 0, v87,   &v86);
                    v85 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                L_b86:
                    v88 = *(uint32_u *)&local_e8[16] < 5;
                    v89 = (v86 & 0xffffffffffffff00) | v88;
                    v90 = v88 | v26;
                    if (v90 != 0) {
                        v91 = ((uint64_t)v89 & 0xffffffffffffff00) | v90;
                    } else {
                        v92 = sub_144e58060(v49, 1);
                        v89 = (v92 & 0xffffffffffffff00) | (uint8_t)(v92 == 0);
                        v91 = __clobbered_rcx;
                        v85 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    }
                    v93 = *(uint8_t *)&local_c4[8] | (uint8_t)v89;
                    *(uint8_t *)&local_c4[8] = v93;
                    v83 = (v91 & 0xffffffffffffff00) | local_ee;
                    if (v93 != 0) {
                        v36 = v47;
                        sub_145096530(v83, v85);
                        goto L_b33;
                    }
                    v36 = v47;
                }
                sub_1450952b0(v83, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v49, 0);
                v94 = sub_145094fa0(a1);
                VCALL(v71, 3)(v71, local_b8, (uint32_t)v36, *(uint32_u *)&local_c4[4], 0, v94);
                v95 = __clobbered_rdx;
                v96 = (uint32_t)v83;
                v97 = (v95 & 0xffffffffffffff00) | local_ef;
                sub_145096530(v96, v97);
                goto L_b33;
            }
            v48 = 0;
        L_b46:
            if (*(uint8_t *)&local_b8[20] == 0) {
                v98 = *(ptr_u *)&local_e8[8];
                if (local_ed != 0) {
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    v99 = sub_145094fa0(a1);
                    v100 = *(uint32_u *)local_e8;
                    local_118 = v99;
                    *(uint32_u *)local_128 = v47;
                    *(uint32_u *)local_120 = v100;
                    v101 = 1;
                    v102 = (uint64_t)local_a0;
                    v36 = v47;
                    sub_140038380(v98, local_b8, v101, v102, *(uint64_u *)local_128, *(uint64_u *)local_120, local_118);
                    goto L_b33;
                }
                if (v48 != 0) {
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_a0 = 0;
                    sub_1454696d0(local_d4, a1, a3, local_a0);
                    sub_14374f130(v98, v98->f0x10_64, *(uint64_u *)&local_d4[4], a5, v47, *(uint32_u *)local_e8);
                    v103 = (uint64_t)local_d4;
                    v36 = v47;
                    goto L_b142;
                }
                v104 = sub_145094fa0(a1);
                v105 = *(uint32_u *)local_e8;
                v106 = *(uint64_u *)(v98->f0x0_64 + 24);
                if (v106 != (uint64_t)class_1466236a0__vf3) {
                    ((fn_t)v106)(v98, local_b8, v47, v105, 0, v104);
                    v36 = v47;
                    goto L_b33;
                }
                class_1466236a0__vf3((struct class_1466236a0 *)v98, local_b8, v47, v105, __noarg, v104);
                v36 = v47;
                goto L_b33;
            }
            if ((a1->f0x127_8 & 0x40) != 0) {
                v107 = 1;
            } else {
                v107 = a3->f0x2d_8;
            }
            v108 = *(uint32_u *)local_c4;
            sub_145095130(v108, a1->f0x121_8, v107, local_d4, &local_c8);
            if (local_ed == 0) {
                v109 = local_c8;
                v110 = local_ef;
                if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                    if (v110 == 0) goto L_b98;
                } else {
                    v111 = *(uint32_u *)local_d4;
                    v112 = v111 > 4;
                    if ((v110 & v112) == 0) {
                        if (v111 >= 5) goto L_b98;
                        v113 = ((uint64_t)v108 & 0xffffffffffffff00) | v112;
                        v69 = (__clobbered_rdx & 0xffffffffffffff00) | v110;
                        v36 = v47;
                        v70 = ((uint64_t)v113 & 0xffffffffffffff00) | local_ee;
                        goto L_b303;
                    }
                }
                v114 = sub_144e58060(v109, v107);
                v115 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                if (v114 == 0) {
                    v116 = __clobbered_rcx;
                    v36 = v47;
                    v117 = ((uint64_t)v116 & 0xffffffffffffff00) | local_ee;
                    sub_145096530(v117, v115);
                    goto L_b33;
                }
            L_b98:
                sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, v107, v109, 0);
                v118 = sub_145094fa0(a1);
                v119 = *(ptr_u *)&local_e8[8];
                VCALL(v119, 3)(v119, local_b8, v47, *(uint32_u *)local_e8, 0, v118);
                v120 = __clobbered_rcx;
                v36 = v47;
                v121 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                v122 = ((uint64_t)v120 & 0xffffffffffffff00) | local_ee;
                sub_145096530(v122, v121);
                goto L_b33;
            }
            v123 = *(uint8_t *)&local_e8[4] & 0x60;
            v124 = local_c8;
            *(ptr_u *)local_a0 = (void *)&g_1465164e0;
            *(uint32_u *)&local_a0[16] = 0;
            *(uint32_u *)&local_a0[8] = 1;
            if (v123 == 0) {
                v125 = *(uint32_u *)local_d4;
                v126 = v125 > 4;
                if ((local_ef & v126) == 0) {
                    if (v125 >= 5) goto L_b247;
                    v127 = ((uint64_t)v108 & 0xffffffffffffff00) | v126;
                    v36 = v47;
                    v69 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                    v70 = ((uint64_t)v127 & 0xffffffffffffff00) | local_ee;
                    goto L_b303;
                }
            } else if (local_ef == 0) goto L_b247;
            if (sub_144e58060(v124, v107) == 0) {
                v128 = __clobbered_rcx;
                v36 = v47;
                v69 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
                v70 = ((uint64_t)v128 & 0xffffffffffffff00) | local_ee;
                goto L_b303;
            }
        L_b247:
            sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, v107, v124, 0);
            v67 = sub_145094fa0(a1);
            v68 = *(uint32_u *)local_e8;
            v36 = v47;
        L_b232:
            sub_140038380(*(uint64_u *)&local_e8[8], local_b8, 1, local_a0, local_ec, v68, v67);
            v129 = __clobbered_rcx;
            v69 = (__clobbered_rdx & 0xffffffffffffff00) | local_ef;
            v70 = ((uint64_t)v129 & 0xffffffffffffff00) | local_ee;
        L_b303:
            sub_145096530(v70, v69);
            goto L_b33;
        }
        v32 = v32;
        if ((uint8_t)v36 != 0) {
            v130 = local_ec;
            if (*(uint32_u *)&local_e8[4] == 64) goto L_b34;
            sub_144f36b00(*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, v130, *(uint32_u *)local_e8);
            goto L_b34;
        }
        v131 = a1->f0x124_8;
        v132 = local_ec;
        if ((v131 & 2) != 0) {
            v133 = sub_1401d8380((uint8_t)v132, a3->f0x0_32, *(uint32_u *)local_e8);
            v31 = (uint64_t)local_d4;
        } else {
            v133 = 0;
        }
        v134 = a1->f0x122_8;
        if ((*(uint8_t *)&local_e8[4] & 3) == 0 || (uint8_t)v133 != 0) {
            if (((v134 == 5) | (uint8_t)v133) != 1) {
                v135 = *(uint32_u *)local_c4;
                if (((((*(uint8_t *)&local_e8[4] & 3) == 0) | *(uint8_t *)&local_b8[20] | ((int32_t)v135 < 0)) & 1) == 0) {
                    v136 = a1->f0x118_16;
                    *(uint32_u *)&local_e8[16] = 255 - v135;
                    v137 = sub_144d9f8d0(v136);
                    v138 = *(uint32_u *)local_e8;
                    v139 = v138 + 1;
                    v140 = a1->f0x12b_8 & 0xf;
                    *(uint32_u *)&local_c4[8] = v139;
                    v141 = sub_1400400b0(a1, v140, v139, v131 & 1, (uint32_t)v137);
                    if (local_ed != 0) {
                        v142 = *(uint8_t *)&local_e8[4] & 0x60;
                        v143 = *(uint64_u *)&local_d4[4];
                        v144 = a5;
                        *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                        *(uint32_u *)&local_a0[16] = 0;
                        *(uint32_u *)&local_a0[8] = 1;
                        *(uint64_u *)local_b8 = v143;
                        *(uint64_u *)&local_b8[8] = v144;
                        if (v142 == 0) {
                            v145 = v135 < 5;
                            v146 = v145 | v26;
                            if (v146 != 0) {
                                if (!v145) goto L_b287;
                                v147 = (v143 & 0xffffffffffffff00) | v146;
                                goto L_b293;
                            }
                        } else if (local_ef == 0) goto L_b287;
                        v147 = sub_144e58060(v135, 0);
                        if (v147 == 0) goto L_b288;
                    L_b287:
                        sub_1450952b0(local_ee, (uint8_t)v135, local_ef, 0, v135, 0);
                        v148 = sub_145094fa0(a1);
                        ((void (*)(FD_ANYARGS))sub_140178430)(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, v138, v148,   &v147);
                    L_b288:
                        if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                            if (local_ef != 0) {
                                v149 = sub_144e58060(v135, 1);
                                v150 = (v149 & 0xffffffffffffff00) | (uint8_t)(v149 == 0);
                                v151 = __clobbered_rcx;
                                v144 = __clobbered_rdx;
                                goto L_b295;
                            }
                            v150 = 0;
                            v151 = __clobbered_rcx;
                            v144 = __clobbered_rdx;
                            goto L_b295;
                        }
                        v144 = __clobbered_rdx;
                    L_b293:
                        v152 = *(uint32_u *)&local_e8[16] < 5;
                        v150 = (v147 & 0xffffffffffffff00) | v152;
                        v153 = v152 | v26;
                        if (v153 == 1) {
                            v151 = ((uint64_t)v150 & 0xffffffffffffff00) | v153;
                        } else {
                            v154 = sub_144e58060(v135, 1);
                            v150 = (v154 & 0xffffffffffffff00) | (uint8_t)(v154 == 0);
                            v151 = __clobbered_rcx;
                            v144 = __clobbered_rdx;
                        }
                    L_b295:
                        if (((uint8_t)v141 | (uint8_t)v150) == 1) {
                            v36 = v138;
                            goto L_b64;
                        }
                        sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v135, 0);
                        v155 = sub_145094fa0(a1);
                        v156 = *(uint32_u *)&local_c4[8];
                        v36 = v138;
                        goto L_b200;
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) goto L_b149;
                    } else {
                        v157 = (v135 < 5) | v26;
                        if (v157 != 0) {
                            if (v135 > 4) goto L_b149;
                            v158 = (v141 & 0xffffffffffffff00) | v157;
                            goto L_b152;
                        }
                    }
                    v158 = sub_144e58060(v135, 0);
                    if (v158 != 0) {
                    L_b149:
                        sub_1450952b0(local_ee, (uint8_t)v135, local_ef, 0, v135, 0);
                        v159 = sub_145094fa0(a1);
                        v160 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                        if (v160 != (uint64_t)class_1466236a0__vf2) {
                            ((fn_t)v160)(*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, v138, 0, v159,   &v158);
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))class_1466236a0__vf2)((struct class_1466236a0 *)*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, v138, __noarg, v159,   &v158);
                        }
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef != 0) {
                            v161 = sub_144e58060(v135, 1);
                            v162 = (v161 & 0xffffffffffffff00) | (uint8_t)(v161 == 0);
                            v151 = __clobbered_rcx;
                            goto L_b154;
                        }
                        v162 = 0;
                        v151 = __clobbered_rcx;
                        goto L_b154;
                    }
                L_b152:
                    v163 = *(uint32_u *)&local_e8[16] < 5;
                    v162 = (v158 & 0xffffffffffffff00) | v163;
                    v164 = v163 | v26;
                    if (v164 == 1) {
                        v151 = ((uint64_t)v162 & 0xffffffffffffff00) | v164;
                    } else {
                        v165 = sub_144e58060(v135, 1);
                        v162 = (v165 & 0xffffffffffffff00) | (uint8_t)(v165 == 0);
                        v151 = __clobbered_rcx;
                    }
                L_b154:
                    if (((uint8_t)v141 | (uint8_t)v162) != 0) {
                        v144 = __clobbered_rdx;
                        v36 = v138;
                        goto L_b64;
                    }
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v135, 0);
                    v166 = sub_145094fa0(a1);
                    v167 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                    if (v167 == (uint64_t)class_1466236a0__vf2) {
                        v168 = *(uint32_u *)&local_c4[8];
                        v36 = v138;
                        goto L_b157;
                    }
                    local_118 = v166;
                    v169 = *(uint32_u *)&local_c4[8];
                    v36 = v138;
                    *(uint32_u *)local_128 = v169;
                    v170 = *(ptr_u *)&local_e8[8];
                    v171 = *(uint64_u *)&local_d4[4];
                    v172 = a5;
                    v173 = local_ec;
                    *(uint16_u *)local_120 = 0;
                    ((fn_t)v167)(v170, v171, v172, v173);
                    v151 = __clobbered_rcx;
                    v144 = __clobbered_rdx;
                    goto L_b64;
                }
                v31 = v135;
            }
            if (*(uint8_t *)&local_b8[20] != 0) {
                if ((a1->f0x127_8 & 0x40) != 0) {
                    v174 = 1;
                } else {
                    v174 = a3->f0x2d_8;
                }
                v175 = *(uint32_u *)local_c4;
                sub_145095130(v175, a1->f0x121_8, v174, local_d4, &local_c8);
                if (local_ed != 0) {
                    v176 = *(uint8_t *)&local_e8[4] & 0x60;
                    v177 = *(uint64_u *)&local_d4[4];
                    v178 = local_c8;
                    v144 = a5;
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    *(uint64_u *)local_b8 = v177;
                    *(uint64_u *)&local_b8[8] = v144;
                    if (v176 == 0) {
                        v179 = *(uint32_u *)local_d4 < 5;
                        v180 = v179 | v26;
                        if (v180 != 0) {
                            if (!v179) goto L_b292;
                            v151 = ((uint64_t)&g_1465164e0 & 0xffffffffffffff00) | v180;
                            v36 = v132;
                            goto L_b64;
                        }
                    } else if (local_ef == 0) goto L_b292;
                    if (sub_144e58060(v178, v174) == 0) {
                        v151 = __clobbered_rcx;
                        v144 = __clobbered_rdx;
                        v36 = v132;
                        goto L_b64;
                    }
                L_b292:
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, v174, v178, 0);
                    v155 = sub_145094fa0(a1);
                    v156 = *(uint32_u *)local_e8;
                    v36 = v132;
                    goto L_b200;
                }
                v181 = local_c8;
                if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                    if (local_ef == 0) goto L_b164;
                } else {
                    v182 = *(uint32_u *)local_d4 < 5;
                    v183 = v182 | v26;
                    if (v183 != 0) {
                        if (!v182) goto L_b164;
                        v151 = ((uint64_t)v175 & 0xffffffffffffff00) | v183;
                        v144 = __clobbered_rdx;
                        v36 = v132;
                        goto L_b64;
                    }
                }
                if (sub_144e58060(v181, v174) == 0) {
                    v151 = __clobbered_rcx;
                    v144 = __clobbered_rdx;
                    v36 = v132;
                    goto L_b64;
                }
            L_b164:
                sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, v174, v181, 0);
                v166 = sub_145094fa0(a1);
                v184 = *(uint32_u *)local_e8;
                v185 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                if (v185 == (uint64_t)class_1466236a0__vf2) {
                    v168 = v184;
                    v36 = v132;
                    goto L_b157;
                }
                local_118 = v166;
                *(uint32_u *)local_128 = v184;
                v36 = v132;
                v186 = *(ptr_u *)&local_e8[8];
                v187 = *(uint64_u *)&local_d4[4];
                v188 = a5;
                v189 = local_ec;
                *(uint16_u *)local_120 = 0;
                goto L_b321;
            }
            if (local_ed != 0) {
                v190 = *(uint64_u *)&local_d4[4];
                v191 = a5;
                *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                *(uint32_u *)&local_a0[16] = 0;
                *(uint32_u *)&local_a0[8] = 1;
                *(uint64_u *)local_b8 = v190;
                *(uint64_u *)&local_b8[8] = v191;
                v192 = sub_145094fa0(a1);
                v193 = *(uint32_u *)local_e8;
                v194 = local_ec;
                *(uint64_u *)local_120 = v192;
                *(uint32_u *)local_128 = v193;
                v195 = *(ptr_u *)&local_e8[8];
                v196 = (uint64_t)local_b8;
                v197 = (uint64_t)local_a0;
                sub_140178430(v195, v196, v197, v194, *(uint64_u *)local_128, *(uint64_u *)local_120);
                v36 = v132;
                goto L_b33;
            }
            if ((uint8_t)v133 != 0) {
                *(uint64_u *)&local_a0[8] = 0;
                *(uint32_u *)local_a0 = 0;
                sub_1454696d0(local_b8, a1, a3, local_a0);
                v198 = *(ptr_u *)&local_e8[8];
                sub_14175db80(v198, v198->f0x10_64, *(uint64_u *)&local_d4[4], a5, local_ec, *(uint32_u *)local_e8);
                v103 = (uint64_t)local_b8;
                v36 = v132;
                goto L_b142;
            }
            v199 = sub_145094fa0(a1);
            v200 = *(uint32_u *)local_e8;
            v201 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
            if (v201 != (uint64_t)class_1466236a0__vf2) {
                *(uint32_u *)local_128 = v200;
                v202 = *(ptr_u *)&local_e8[8];
                v203 = *(uint64_u *)&local_d4[4];
                v204 = a5;
                v205 = local_ec;
                goto L_b131;
            }
            *(uint32_u *)local_128 = v200;
            v202 = *(ptr_u *)&local_e8[8];
            v206 = *(ptr_u *)&local_d4[4];
            v207 = (void *)a5;
            v208 = local_ec;
        } else {
            v209 = *(uint32_u *)&local_b8[20];
            if (v134 != 5) {
                v210 = *(uint32_u *)local_c4;
                if (((((int32_t)v210 < 0) | v209) & 1) == 0) {
                    v211 = a1->f0x118_16;
                    *(uint32_u *)&local_e8[16] = 255 - v210;
                    v212 = sub_144d9f8d0(v211);
                    v213 = *(uint32_u *)local_e8;
                    v214 = v213 + 1;
                    v215 = a1->f0x12b_8 & 0xf;
                    *(uint64_u *)&local_a0[24] = v213;
                    *(uint32_u *)&local_c4[4] = v214;
                    v216 = sub_1400400b0(a1, v215, v214, v131 & 1, (uint32_t)v212);
                    v217 = local_ed;
                    *(uint8_t *)&local_c4[8] = v216;
                    if (v217 != 0) {
                        v218 = *(uint8_t *)&local_e8[4] & 0x60;
                        v219 = *(uint64_u *)&local_d4[4];
                        v144 = a5;
                        *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                        *(uint32_u *)&local_a0[16] = 0;
                        *(uint32_u *)&local_a0[8] = 1;
                        *(uint64_u *)local_b8 = v219;
                        *(uint64_u *)&local_b8[8] = v144;
                        if (v218 == 0) {
                            v220 = v210 > 4;
                            if ((local_ef & v220) == 0) {
                                if (v220) goto L_b194;
                                v221 = (v219 & 0xffffffffffffff00) | (uint8_t)v220;
                                goto L_b220;
                            }
                        } else if (local_ef == 0) goto L_b194;
                        v221 = sub_144e58060(v210, 0);
                        if (v221 != 0) {
                        L_b194:
                            sub_1450952b0(local_ee, (uint8_t)v210, local_ef, 0, v210, 0);
                            v222 = sub_145094fa0(a1);
                            ((void (*)(FD_ANYARGS))sub_140178430)(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], v222,   &v221);
                        }
                        if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                            if (local_ef == 0) {
                                v223 = 0;
                                v151 = __clobbered_rcx;
                                v144 = __clobbered_rdx;
                                goto L_b198;
                            }
                            v224 = sub_144e58060(v210, 1);
                            v223 = (v224 & 0xffffffffffffff00) | (uint8_t)(v224 == 0);
                            v151 = __clobbered_rcx;
                            v144 = __clobbered_rdx;
                            goto L_b198;
                        }
                        v144 = __clobbered_rdx;
                    L_b220:
                        v225 = *(uint32_u *)&local_e8[16] < 5;
                        v223 = (v221 & 0xffffffffffffff00) | v225;
                        v226 = v225 | v26;
                        if (v226 == 0) {
                            v227 = sub_144e58060(v210, 1);
                            v223 = (v227 & 0xffffffffffffff00) | (uint8_t)(v227 == 0);
                            v151 = __clobbered_rcx;
                            v144 = __clobbered_rdx;
                        } else {
                            v151 = ((uint64_t)v223 & 0xffffffffffffff00) | v226;
                        }
                    L_b198:
                        v228 = *(uint8_t *)&local_c4[8] | (uint8_t)v223;
                        *(uint8_t *)&local_c4[8] = v228;
                        if (v228 != 0) {
                            v36 = v132;
                            goto L_b64;
                        }
                        sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v210, 0);
                        v155 = sub_145094fa0(a1);
                        v156 = *(uint32_u *)&local_c4[4];
                        v36 = v132;
                        goto L_b200;
                    }
                    v229 = *(ptr_u *)&local_e8[8];
                    if (*(uint32_u *)&local_e8[4] == 1) {
                        v230 = (v210 < 5) | v26;
                        if (v230 != 0) {
                            if (v210 <= 4) {
                                v231 = (v216 & 0xffffffffffffff00) | v230;
                                goto L_b58;
                            }
                        } else {
                            v231 = sub_144e58060(v210, 0);
                            if (v231 == 0) goto L_b58;
                        }
                        sub_1450952b0(local_ee, (uint8_t)v210, local_ef, 0, v210, 0);
                        v232 = sub_145094fa0(a1);
                        v233 = *(uint64_u *)(v229->f0x0_64 + 16);
                        if (v233 != (uint64_t)class_1466236a0__vf2) {
                            ((fn_t)v233)(v229, *(uint64_u *)&local_d4[4], a5, v132, (uint32_t)*(uint64_u *)&local_a0[24], 0, v232,   &v231);
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))class_1466236a0__vf2)((struct class_1466236a0 *)v229, *(uint64_u *)&local_d4[4], a5, v132, (uint32_t)*(uint64_u *)&local_a0[24], __noarg, v232,   &v231);
                        }
                    L_b58:
                        v234 = *(uint32_u *)&local_e8[16] < 5;
                        v235 = (v231 & 0xffffffffffffff00) | v234;
                        v236 = v234 | v26;
                        if (v236 != 0) {
                            v237 = ((uint64_t)v235 & 0xffffffffffffff00) | v236;
                        } else {
                            v238 = sub_144e58060(v210, 1);
                            v235 = (v238 & 0xffffffffffffff00) | (uint8_t)(v238 == 0);
                            v237 = __clobbered_rcx;
                        }
                        v239 = *(uint8_t *)&local_c4[8] | (uint8_t)v235;
                        *(uint8_t *)&local_c4[8] = v239;
                        v240 = local_ee;
                        if (v239 != 0) {
                            v241 = __clobbered_rdx;
                            v242 = (v237 & 0xffffffffffffff00) | v240;
                            v36 = v132;
                            v243 = (v241 & 0xffffffffffffff00) | local_ef;
                            sub_145096530(v242, v243);
                            goto L_b33;
                        }
                        sub_1450952b0(v240, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v210, 0);
                        v244 = sub_145094fa0(a1);
                        v245 = *(uint64_u *)(v229->f0x0_64 + 16);
                        if (v245 != (uint64_t)class_1466236a0__vf2) {
                            v246 = *(uint32_u *)&local_c4[4];
                            v247 = *(uint64_u *)&local_d4[4];
                            v248 = a5;
                            local_118 = v244;
                            *(uint16_u *)local_120 = 0;
                            *(uint32_u *)local_128 = v246;
                            v249 = v132;
                            v36 = v132;
                            ((fn_t)v245)(v229, v247, v248, v249);
                            v151 = __clobbered_rcx;
                            v144 = __clobbered_rdx;
                            goto L_b64;
                        }
                        v250 = *(uint32_u *)&local_c4[4];
                        v251 = *(ptr_u *)&local_d4[4];
                        v252 = (void *)a5;
                        local_118 = v244;
                        *(uint32_u *)local_128 = v250;
                        v253 = v132;
                        v36 = v132;
                        class_1466236a0__vf2((struct class_1466236a0 *)v229, v251, v252, v253, *(uint64_u *)local_128, __noarg, local_118);
                        v151 = __clobbered_rcx;
                        v144 = __clobbered_rdx;
                        goto L_b64;
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef == 0) goto L_b172;
                    } else {
                        v254 = (v210 < 5) | v26;
                        if (v254 != 0) {
                            if (v210 > 4) goto L_b172;
                            v255 = (v216 & 0xffffffffffffff00) | v254;
                            goto L_b175;
                        }
                    }
                    v255 = sub_144e58060(v210, 0);
                    if (v255 != 0) {
                    L_b172:
                        sub_1450952b0(local_ee, (uint8_t)v210, local_ef, 0, v210, 0);
                        v256 = sub_145094fa0(a1);
                        v257 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[8] + 16);
                        if (v257 != (uint64_t)class_1466236a0__vf2) {
                            ((fn_t)v257)(*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], 0, v256,   &v255);
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))class_1466236a0__vf2)((struct class_1466236a0 *)*(uint64_u *)&local_e8[8], *(uint64_u *)&local_d4[4], a5, local_ec, (uint32_t)*(uint64_u *)&local_a0[24], __noarg, v256,   &v255);
                        }
                    }
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (local_ef != 0) {
                            v258 = sub_144e58060(v210, 1);
                            v259 = (v258 & 0xffffffffffffff00) | (uint8_t)(v258 == 0);
                            v260 = __clobbered_rcx;
                            goto L_b177;
                        }
                        v259 = 0;
                        v260 = __clobbered_rcx;
                        goto L_b177;
                    }
                L_b175:
                    v261 = *(uint32_u *)&local_e8[16] < 5;
                    v259 = (v255 & 0xffffffffffffff00) | v261;
                    v262 = v261 | v26;
                    if (v262 != 0) {
                        v260 = ((uint64_t)v259 & 0xffffffffffffff00) | v262;
                    } else {
                        v263 = sub_144e58060(v210, 1);
                        v259 = (v263 & 0xffffffffffffff00) | (uint8_t)(v263 == 0);
                        v260 = __clobbered_rcx;
                    }
                L_b177:
                    v264 = *(uint8_t *)&local_c4[8] | (uint8_t)v259;
                    *(uint8_t *)&local_c4[8] = v264;
                    v265 = *(ptr_u *)&local_e8[8];
                    v266 = local_ee;
                    if (v264 != 0) {
                        v267 = __clobbered_rdx;
                        v268 = (v260 & 0xffffffffffffff00) | v266;
                        v36 = v132;
                        v269 = (v267 & 0xffffffffffffff00) | local_ef;
                        sub_145096530(v268, v269);
                        goto L_b33;
                    }
                    sub_1450952b0(v266, (uint8_t)*(uint32_u *)&local_e8[16], local_ef, 1, v210, 0);
                    v166 = sub_145094fa0(a1);
                    v185 = *(uint64_u *)(*(uint64_u *)v265 + 16);
                    if (v185 == (uint64_t)class_1466236a0__vf2) {
                        v168 = *(uint32_u *)&local_c4[4];
                        v36 = v132;
                        goto L_b157;
                    }
                    local_118 = v166;
                    v270 = *(uint32_u *)&local_c4[4];
                    v36 = v132;
                    *(uint32_u *)local_128 = v270;
                    v186 = *(ptr_u *)&local_e8[8];
                    v187 = *(uint64_u *)&local_d4[4];
                    v188 = a5;
                    v189 = local_ec;
                    *(uint16_u *)local_120 = 0;
                    goto L_b321;
                }
                v31 = v210;
            }
            if (v209 != 0) {
                if ((a1->f0x127_8 & 0x40) != 0) {
                    v271 = (v31 & 0xffffffffffffff00) | 1;
                } else {
                    v271 = (v31 & 0xffffffffffffff00) | a3->f0x2d_8;
                }
                v272 = *(uint32_u *)local_c4;
                v273 = v271;
                sub_145095130(v272, a1->f0x121_8, (uint8_t)v271, local_d4, &local_c8);
                if (local_ed != 0) {
                    v274 = *(uint8_t *)&local_e8[4] & 0x60;
                    v275 = *(uint64_u *)&local_d4[4];
                    v276 = local_c8;
                    v277 = a5;
                    *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                    *(uint32_u *)&local_a0[16] = 0;
                    *(uint32_u *)&local_a0[8] = 1;
                    *(uint64_u *)local_b8 = v275;
                    *(uint64_u *)&local_b8[8] = v277;
                    if (v274 == 0) {
                        v278 = *(uint32_u *)local_d4;
                        v279 = v278 > 4;
                        if ((local_ef & v279) == 0) {
                            if (v278 >= 5) goto L_b218;
                            v280 = ((uint64_t)&g_1465164e0 & 0xffffffffffffff00) | v279;
                            v281 = (v273 & 0xffffffffffffff00) | local_ef;
                            v282 = ((uint64_t)v280 & 0xffffffffffffff00) | local_ee;
                            v283 = v281;
                            v36 = v132;
                            goto L_b301;
                        }
                    } else if (local_ef == 0) goto L_b218;
                    if (sub_144e58060(v276, (uint8_t)v271) == 0) {
                        v284 = __clobbered_r8;
                        v285 = __clobbered_rcx;
                        v286 = (v284 & 0xffffffffffffff00) | local_ef;
                        v282 = ((uint64_t)v285 & 0xffffffffffffff00) | local_ee;
                        v283 = v286;
                        v36 = v132;
                        goto L_b301;
                    }
                L_b218:
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, local_ef, (uint8_t)v271, v276, 0);
                    v287 = sub_145094fa0(a1);
                    sub_140178430(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, *(uint32_u *)local_e8, v287);
                    v288 = __clobbered_r8;
                    v289 = __clobbered_rcx;
                    v290 = (v288 & 0xffffffffffffff00) | local_ef;
                    v282 = ((uint64_t)v289 & 0xffffffffffffff00) | local_ee;
                    v283 = v290;
                    v36 = v132;
                } else {
                    v291 = local_c8;
                    v292 = local_ef;
                    v293 = (v273 & 0xffffffffffffff00) | v292;
                    if ((*(uint8_t *)&local_e8[4] & 0x60) != 0) {
                        if (v292 == 0) goto L_b75;
                    } else {
                        v294 = *(uint32_u *)local_d4;
                        v295 = v294 > 4;
                        if ((v292 & v295) == 0) {
                            if (v294 >= 5) goto L_b75;
                            v296 = ((uint64_t)v272 & 0xffffffffffffff00) | v295;
                            v282 = ((uint64_t)v296 & 0xffffffffffffff00) | local_ee;
                            v283 = (uint32_t)v293;
                            v36 = v132;
                            goto L_b301;
                        }
                    }
                    v297 = sub_144e58060(v291, (uint8_t)v271);
                    v293 = (__clobbered_r8 & 0xffffffffffffff00) | local_ef;
                    if (v297 == 0) {
                        v298 = __clobbered_rcx;
                        v299 = ((uint64_t)v298 & 0xffffffffffffff00) | local_ee;
                        v300 = (uint32_t)v293;
                        v36 = v132;
                        sub_145096530(v299, v300);
                        goto L_b33;
                    }
                L_b75:
                    sub_1450952b0(local_ee, (uint8_t)*(uint32_u *)local_d4, v293, (uint8_t)v271, v291, 0);
                    v301 = sub_145094fa0(a1);
                    v302 = *(ptr_u *)&local_e8[8];
                    v303 = *(uint32_u *)local_e8;
                    v304 = *(uint64_u *)(v302->f0x0_64 + 16);
                    if (v304 == (uint64_t)class_1466236a0__vf2) {
                        class_1466236a0__vf2((struct class_1466236a0 *)v302, *(uint64_u *)&local_d4[4], a5, v132, v303, __noarg, v301);
                        v305 = __clobbered_r8;
                        v306 = __clobbered_rcx;
                        v307 = (v305 & 0xffffffffffffff00) | local_ef;
                        v308 = ((uint64_t)v306 & 0xffffffffffffff00) | local_ee;
                        v309 = v307;
                        v36 = v132;
                        sub_145096530(v308, v309);
                        goto L_b33;
                    }
                    ((fn_t)v304)(v302, *(uint64_u *)&local_d4[4], a5, v132, v303, 0, v301);
                    v310 = __clobbered_r8;
                    v311 = __clobbered_rcx;
                    v312 = (v310 & 0xffffffffffffff00) | local_ef;
                    v282 = ((uint64_t)v311 & 0xffffffffffffff00) | local_ee;
                    v283 = v312;
                    v36 = v132;
                }
            L_b301:
                sub_145096530(v282, v283);
                goto L_b33;
            }
            v202 = *(ptr_u *)&local_e8[8];
            if (local_ed != 0) {
                v313 = a5;
                *(uint64_u *)local_b8 = *(uint64_u *)&local_d4[4];
                *(uint64_u *)&local_b8[8] = v313;
                *(ptr_u *)local_a0 = (void *)&g_1465164e0;
                *(uint32_u *)&local_a0[16] = 0;
                *(uint32_u *)&local_a0[8] = 1;
                v314 = sub_145094fa0(a1);
                v315 = *(uint32_u *)local_e8;
                *(uint64_u *)local_120 = v314;
                *(uint32_u *)local_128 = v315;
                v316 = (uint64_t)local_b8;
                v317 = (uint64_t)local_a0;
                v318 = v132;
                sub_140178430(v202, v316, v317, v318, *(uint64_u *)local_128, *(uint64_u *)local_120);
                v36 = v132;
                goto L_b33;
            }
            v199 = sub_145094fa0(a1);
            v319 = *(uint32_u *)local_e8;
            v201 = *(uint64_u *)(v202->f0x0_64 + 16);
            if (v201 != (uint64_t)class_1466236a0__vf2) {
                v203 = *(uint64_u *)&local_d4[4];
                v204 = a5;
                *(uint32_u *)local_128 = v319;
                v205 = v132;
                goto L_b131;
            }
            v206 = *(ptr_u *)&local_d4[4];
            v207 = (void *)a5;
            *(uint32_u *)local_128 = v319;
            v208 = v132;
        }
        class_1466236a0__vf2((struct class_1466236a0 *)v202, v206, v207, v208, *(uint64_u *)local_128, __noarg, v199);
        v36 = v132;
        goto L_b33;
    L_b131:
        local_118 = v199;
        *(uint16_u *)local_120 = 0;
        ((fn_t)v201)(v202, v203, v204, v205);
        v36 = v132;
        goto L_b33;
    L_b321:
        ((fn_t)v185)(v186, v187, v188, v189);
        v151 = __clobbered_rcx;
        v144 = __clobbered_rdx;
        goto L_b64;
    L_b157:
        local_118 = v166;
        *(uint32_u *)local_128 = v168;
        v320 = *(ptr_u *)&local_e8[8];
        v321 = *(ptr_u *)&local_d4[4];
        v322 = (void *)a5;
        v323 = local_ec;
        class_1466236a0__vf2((struct class_1466236a0 *)v320, v321, v322, v323, *(uint64_u *)local_128, __noarg, local_118);
        v151 = __clobbered_rcx;
        v144 = __clobbered_rdx;
        goto L_b64;
    L_b200:
        sub_140178430(*(uint64_u *)&local_e8[8], local_b8, local_a0, local_ec, v156, v155);
        v151 = __clobbered_rcx;
        v144 = __clobbered_rdx;
    L_b64:
        v324 = ((uint64_t)v151 & 0xffffffffffffff00) | local_ee;
        v325 = (v144 & 0xffffffffffffff00) | local_ef;
        sub_145096530(v324, v325);
        goto L_b33;
    L_b142:
        if (*(uint8_t *)v103 == 1) {
            sub_144e581c0();
        }
    L_b33:
        v32 = v32;
    L_b34:
        if (v37 == 0) {
            return;
        }
        ((struct s_144ed7e80_16 * (*)(FD_ANYARGS))sub_144ed7e80)(*(uint32_u *)&local_a0[36],   &v326);
        v35 = 0;
        v34 = (v326 & 0xffffffffffffff00) | *(uint8_t *)&local_b8[18];
        v36 = (v36 & 0xffffffffffffff00) | *(uint8_t *)&local_b8[19];
        v31 = *(uint64_u *)&local_e8[8];
    }
}
