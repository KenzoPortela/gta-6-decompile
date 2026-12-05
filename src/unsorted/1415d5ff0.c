#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415d5ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/1400763f0.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1401efa40.h"
#include "unsorted/140229980.h"
#include "unsorted/140323fc0.h"
#include "unsorted/140369a50.h"
#include "unsorted/1404dc790.h"
#include "unsorted/1404dc970.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140606980.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/140770ab0.h"
#include "unsorted/1409dd600.h"
#include "unsorted/140a2d3a0.h"
#include "unsorted/140a2d8b0.h"
#include "unsorted/140bb7b00.h"
#include "unsorted/140ccb860.h"
#include "unsorted/140fbc780.h"
#include "unsorted/14119b1c0.h"
#include "unsorted/1412bce40.h"
#include "unsorted/1412f47b0.h"
#include "unsorted/1413a0840.h"
#include "unsorted/1413a0fd0.h"
#include "unsorted/1413a1160.h"
#include "unsorted/141acbc90.h"
#include "unsorted/142032bb0.h"
#include "unsorted/142032ca0.h"
#include "unsorted/142032dc0.h"
#include "unsorted/142033110.h"
#include "unsorted/142054700.h"
#include "unsorted/142054730.h"
#include "unsorted/1435b8e30.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f54050.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450a5e80.h"
#include "unsorted/145178b90.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/145220e10.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1452d3bc0.h"
#include "unsorted/145338c90.h"
#include "unsorted/1453808f0.h"
#include "unsorted/145432060.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_1415d5ff0(uint8_t a1, uint8_t a2)
{
    uint64_t rbp;
    uint8_t v1, v3, v7;
    uint64_t v2;
    uint32_t v4, v8;
    bool v5;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint8_t *)&g_149588aec;
    v2 = sub_145220e10();
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = v1 & 8;
    v4 = *(uint32_u *)&g_149588ae0;
    v5 = (*(uint8_t *)&g_1497df850 | v3) != 0;
    if (v4 == 0 && *(uint8_t *)&g_1497df83b == 0 && ((*(uint8_t *)&g_1497df83c | *(uint8_t *)&g_1497df83d | v5) & 1) == 0) {
        v2 = ((uint64_t)(uint32_t)((rbp & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v3;
    } else {
        *(uint8_t *)&g_1497df878 = *(uint32_u *)&g_149588ae4 != 0;
        v6 = *(uint128_t *)&g_1497df2a0;
        v7 = *(uint8_t *)&g_1497df842;
        v8 = *(uint32_u *)&g_149588ae8;
        local_48 = *(uint128_t *)&g_1497df310;
        local_58 = v6;
        v2 = sub_1415d6110(v4, v5, &local_58, &local_48, v8, v7, v3 != 0, (v1 & 0x10) >> 4, (v1 & 2) >> 1, a1, a2, v1 & 1);
    }
    *(uint8_t *)&g_1497df850 = v3 >> 3;
    return v2;
}

uint64_t sub_1415d6110(uint32_t a1, uint8_t a2, struct s_1415d6110_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint64_t rbx;
    uint8_t v1, v2, v3, v4, v5, v13, v14, v20, v27, v30, v31, v50, v77, v79, v115, v116, v147, v158, v163,
        v181, v220, v246, v247, v267, v276, v284, v285, v300, v325;
    struct s_1415d6110_34 *v6;
    uint64_t v7, v10, v32, v41, v42, v45, v52, v53, v56, v57, v60, v61, v64, v65, v67, v68, v69, v71,
        v72, v73, v82, v83, v89, v90, v93, v94, v99, v102, v103, v108, v118, v121, v129, v130, v131, v135,
        v136, v137, v140, v164, v165, v176, v177, v178, v183, v187, v190, v192, v194, v197, v201, v204,
        v206, v208, v209, v211, v219, v222, v223, v236, v244, v277, v281, v282, v283, v286, v287, v288,
        v292, v295, v296, v301, v302, v311, v319, v320, v330, v333, v334, v337, v342, v344, v345;
    struct s_1415d6110_33 *v8, *v19, *v21, *v24, *v28, *v29, *v35, *v36, *v38, *v46, *v47, *v48, *v49,
        *v51, *v55, *v59, *v63, *v81, *v85, *v92, *v96, *v101, *v105, *v109, *v126, *v132, *v139, *v162,
        *v175, *v182, *v213, *v215, *v227, *v278, *v289, *v291, *v294, *v299, *v308, *v316, *v322, *v324,
        *v326;
    bool v9, v11, v44, v74, v232, v238, v312, v329;
    struct s_1415d6110_39 *v12;
    struct s_1415d6110_42 *v15;
    struct s_1415d6110_43 *v16;
    struct s_1415d6110_45 *v17;
    struct s_1415d6110_46 *v18;
    struct s_1415d6110_50 *v22;
    struct s_1415d6110_51 *v23;
    struct s_1415d6110_57 *v25;
    struct s_1415d6110_58 *v26;
    struct s_1415d6110_67 *v33;
    struct s_1415d6110_68 *v34;
    struct s_1415d6110_37 *v37;
    struct s_1415d6110_193 *v39;
    struct s_1415d6110_194 *v40;
    uint32_t v43, v157, v174, v180, v189, v200, v203, v221, v231, v233, v234, v245, v255, v257, v270,
        v273, v274, v290, v297, v307, v313, v341, v343;
    uint16_t v54, v58, v62, v66, v70, v80, v87, v91, v98, v100, v107, v128, v134, v138, v161, v166, v230,
        v280, v293, v298, v303, v306, v317;
    struct s_1415d6110_77 *v75;
    struct s_1415d6110_87 *v76;
    struct s_1415d6110_82 *v78;
    struct s_1415d6110_84 *v84;
    struct s_1415d6110_85 *v86;
    struct s_142032dc0_1 *v88;
    struct s_1415d6110_89 *v95;
    struct s_1415d6110_90 *v97;
    struct s_1415d6110_80 *v104;
    struct s_1415d6110_81 *v106;
    int32_t v110, v168, v169, v170, v171, v172, v173, v225, v226;
    float v111, v119, v144, v145, v155, v159, v185, v196, v199, v239, v256, v258, v259, v260, v261, v262,
        v263, v264, v265, v266, v268, v269, v272;
    uint128_t v112, v113, v120, v122, v123, v124, v125, v141, v142, v143, v146, v148, v149, v150, v151,
        v152, v153, v154, v179, v186, v217, v218, v241, v243, v248, v249, v250, v251, v252, v253, v254,
        v271, v332;
    struct s_1415d6110_92 *v114;
    struct s_1415d6110_93 *v117;
    struct s_1415d6110_94 *v127;
    struct s_1415d6110_96 *v133;
    void *v156, *v167, *v212, *v214, *v216, *v237, *v240, *v242, *v275, *v309, *v310;
    struct s_1415d6110_99 *v160;
    struct s_1415d6110_105 *v184;
    struct s_1415d6110_107 *v188;
    struct s_1415d6110_109 *v191;
    struct s_1415d6110_111 *v193;
    struct s_1415d6110_113 *v195;
    struct s_1415d6110_114 *v198;
    struct s_1415d6110_116 *v202;
    struct s_1415d6110_118 *v205;
    struct s_1415d6110_120 *v207;
    struct s_1415d6110_123 *v210;
    struct s_142032dc0_1 *v224;
    struct s_1415d6110_133 *v228;
    struct s_1415d6110_134 *v229;
    struct s_1415d6110_135 *v235;
    struct s_1415d6110_139 *v279;
    struct s_1415d6110_149 *v304;
    struct s_1415d6110_150 *v305;
    struct s_1415d6110_154 *v314;
    struct s_1415d6110_155 *v315;
    struct s_1415d6110_158 *v318;
    struct s_1415d6110_160 *v321;
    struct s_1415d6110_162 *v323;
    struct s_1415d6110_177 *v327;
    struct s_1415d6110_178 *v328;
    struct s_1415d6110_182 *v331;
    struct s_1415d6110_180 *v335;
    struct s_1415d6110_181 *v336;
    struct s_1415d6110_185 *v338;
    struct s_1415d6110_175 *v339;
    struct s_1415d6110_190 *v340;
    uint8_t local_18a4[4];
    uint8_t local_18a0[56];
    uint8_t local_1868[48];
    uint8_t local_1838[112];
    uint128_t local_17c8;
    uint128_t local_17b8;
    uint128_t local_17a8;
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint128_t local_1758;
    uint128_t local_1748;
    uint128_t local_1738;
    uint128_t local_1728;
    uint128_t local_1718;
    uint128_t local_1708;
    uint128_t local_16f8;
    uint128_t local_16e8;
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint8_t local_16a8[48];
    uint8_t local_1678[112];
    uint8_t local_f48[1814];
    uint8_t local_818[16];

    __chkstk();
    v1 = a11;
    v2 = a8;
    v3 = a6;
    v4 = a10;
    *(uint64_u *)&local_1838[48] = a4;
    *(uint8_t *)&local_18a4[3] = a2;
    *(uint32_u *)&local_18a0[32] = a1;
    sub_142032ca0();
    v5 = v2 ^ 1;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_18a0[7] = v4 ^ 1;
    *(uint8_t *)&local_18a0[6] = v5;
    *(ptr_u *)&local_1868[32] = a3;
    *(uint128_t *)&local_1838[64] = v_shl32x4(v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    *(ptr_u *)&local_1868[40] = (void *)v6 + 4756;
    v7 = 0;
    v8 = (struct s_1415d6110_33 *)((rbx & 0xffffffffffffff00) | v5);
    for (;;) {
        v9 = v7 == 1;
        if ((uint8_t)v9 != v1) goto continue_b482;
        v10 = *(int32_u *)&g_1497df834;
        *(uint64_u *)&local_18a0[16] = v10;
        *(uint64_u *)&local_18a0[40] = 1 - v10;
        v11 = v7 == 0;
        if (v11) {
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (*(uint8_t *)&g_1497df83b != 1) {
                v14 = v13;
            } else {
                if (v13 == 0) {
                    sub_1455db994();
                }
                v8 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                sub_144fc6a50(v8, 1, *(uint64_u *)(*(uint64_u *)&g_149588b50 + 136), 1);
                sub_144fc69b0(v8, 0, 1, 0);
                v8->f0x1237c_8 = 1;
                v8->f0x12522_8 = v8->f0x12522_8 | 0x40;
                v8->f0x121a4_8 = 1;
                sub_1450a5e80(v8, 1, 0, 0, 255);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
                v15 = *(ptr_u *)&g_149588b48;
                local_16b8 = u128(0x3f00808100000000, 0x3d70f0f13f008081);
                sub_1435bb7b0(*(uint64_u *)v15->f0x88_64, g_149588db8, &local_16b8, 1);
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v16->f0x8_8;
            }
            if (v14 == 0) {
                sub_1455db994();
            }
            v17 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b50 + 136);
            v18 = (struct s_1415d6110_46 *)v17->f0x8_64;
            if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v19 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                *(uint16_u *)&local_f48[4] = v17->f0x1c_16;
                *(uint32_u *)local_f48 = v17->f0x18_32;
                v19->f0x121a4_8 = 1;
                sub_144dbce00(v19, 0, v18, local_f48, 259);
            }
            v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | v20);
            if ((*(uint32_u *)&g_149188514 & *(uint32_u *)&local_18a0[32]) == 0) {
                if (v20 == 0) {
                    sub_1455db994();
                }
                v21 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v22 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b50 + 8) + 40);
                v23 = (struct s_1415d6110_51 *)v22->f0x8_64;
                if ((v23->f0x10_16 & 0x1f80) != 2432) {
                    if ((uint16_t)(v23->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b36;
                    v21->f0x121a4_8 = 1;
                    *(uint32_u *)local_f48 = 0xffffffff;
                    *(uint16_u *)&local_f48[4] = 0xffff;
                } else {
                    if ((uint16_t)(v23->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b36;
                    *(uint16_u *)&local_f48[4] = v22->f0x16_16;
                    *(uint32_u *)local_f48 = v22->f0x12_32;
                    v21->f0x121a4_8 = 1;
                }
                sub_144dbce00(v21, 0, v23, local_f48, 259);
            L_b36:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v25 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b48 + 8) + 40);
                v26 = (struct s_1415d6110_58 *)v25->f0x8_64;
                if ((v26->f0x10_16 & 0x1f80) != 2432) {
                    if ((uint16_t)(v26->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                        *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_146b4e148 << 3)) = 0;
                        goto continue_b482;
                    }
                    v24->f0x121a4_8 = 1;
                    *(uint32_u *)local_f48 = 0xffffffff;
                    *(uint16_u *)&local_f48[4] = 0xffff;
                } else {
                    if ((uint16_t)(v26->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                        *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_146b4e148 << 3)) = 0;
                        goto continue_b482;
                    }
                    *(uint16_u *)&local_f48[4] = v25->f0x16_16;
                    *(uint32_u *)local_f48 = v25->f0x12_32;
                    v24->f0x121a4_8 = 1;
                }
                sub_144dbce00(v24, 0, v26, local_f48, 259);
                *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_146b4e148 << 3)) = 0;
                goto continue_b482;
            }
        } else {
            v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | v27);
            if (v7 != 2) {
                if (*(uint8_t *)&g_1497df83c == 1) {
                    if (v27 == 0) {
                        sub_1455db994();
                    }
                    v28 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    sub_144fc6a50(v28, 1, *(uint64_u *)(*(uint64_u *)&g_149588b70 + 136), 1);
                    sub_144fc69b0(v28, 0, 1, 0);
                    v28->f0x1237c_8 = 1;
                    v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
                    v28->f0x121a4_8 = 1;
                    sub_1450a5e80(v28, 1, 0, 0, 255);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v29->f0x1237c_8 = 0;
                        if (v30 == 0) {
                            sub_1455db994();
                            v29 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                    } else {
                        v29 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v29->f0x1237c_8 = 0;
                    }
                    sub_144fc6a50(v29, 1, &g_149588fd8, 1);
                    sub_144fc69b0(v29, 0, 1, 0);
                    v29->f0x1237c_8 = 1;
                    v29->f0x12522_8 = v29->f0x12522_8 | 0x40;
                    v29->f0x121a4_8 = 1;
                    sub_1450a5e80(v29, 1, 0, 0, 255);
                    v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    if (v31 != 0) {
                        v8 = (struct s_1415d6110_33 *)(((uint64_t)v29 & 0xffffffffffffff00) | v31);
                    } else {
                        sub_1455db994();
                        v8 = (struct s_1415d6110_33 *)(((uint64_t)v29 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8));
                    }
                    *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
                }
                v32 = sub_140323fc0();
                if (((uint8_t)v32 | *(uint8_t *)&local_18a4[3]) == 0) {
                    if ((uint8_t)(uint64_t)v8 == 0) {
                        sub_1455db994();
                    }
                    v33 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b70 + 136);
                    v34 = (struct s_1415d6110_68 *)v33->f0x8_64;
                    if ((uint16_t)(v34->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b482;
                    v35 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    *(uint16_u *)&local_f48[4] = v33->f0x1c_16;
                    *(uint32_u *)local_f48 = v33->f0x18_32;
                    v35->f0x121a4_8 = 1;
                    sub_144dbce00(v35, 0, v34, local_f48, 259);
                    goto continue_b482;
                }
            } else {
                if (*(uint8_t *)&g_1497df83d == 1) {
                    if (v27 == 0) {
                        sub_1455db994();
                    }
                    v36 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    sub_144fc6a50(v36, 1, g_149588fb8 + (*(uint64_u *)&local_18a0[40] << 3), 1);
                    sub_144fc69b0(v36, 0, 1, 0);
                    v36->f0x1237c_8 = 1;
                    v36->f0x12522_8 = v36->f0x12522_8 | 0x40;
                    v36->f0x121a4_8 = 1;
                    sub_1450a5e80(v36, 1, 0, 0, 255);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
                    v37 = *(ptr_u *)&g_149588b60;
                    local_16c8 = u128(0x3f00808100000000, 0x3f008081);
                    sub_1435bb7b0(*(uint64_u *)v37->f0x88_64, &g_149588e78, &local_16c8, 0);
                    v8 = (struct s_1415d6110_33 *)(((uint64_t)v36 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8));
                }
                if ((*(uint32_u *)&g_149188518 & *(uint32_u *)&local_18a0[32]) == 0) {
                    if ((uint8_t)(uint64_t)v8 == 0) {
                        sub_1455db994();
                    }
                    v38 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b60 + 8) + 40);
                    v40 = (struct s_1415d6110_194 *)v39->f0x8_64;
                    if ((v40->f0x10_16 & 0x1f80) != 2432) {
                        if ((uint16_t)(v40->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) break;
                        v38->f0x121a4_8 = 1;
                        *(uint32_u *)local_f48 = 0xffffffff;
                        *(uint16_u *)&local_f48[4] = 0xffff;
                        v41 = (uint64_t)local_f48;
                    } else {
                        if ((uint16_t)(v40->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) break;
                        *(uint16_u *)&local_f48[4] = v39->f0x16_16;
                        *(uint32_u *)local_f48 = v39->f0x12_32;
                        v38->f0x121a4_8 = 1;
                        v41 = (uint64_t)local_f48;
                    }
                    sub_144dbce00(v38, 0, v40, v41, 259);
                    break;
                }
            }
        }
        v42 = sub_1435b8e30((uint32_t)v7);
        if (v9) {
            v43 = 0x3f000000;
        } else {
            v43 = 0;
        }
        v44 = v7 == 2;
        if (v44) {
            v43 = 0x3f008081;
        }
        v45 = (int32_t)v42;
        if (!v9) {
            if (a9 == 0) {
                if ((uint8_t)(uint64_t)v8 == 0) {
                    sub_1455db994();
                }
                v46 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                sub_144fc6a50(v46, 1, g_149588ae0 + (v45 << 4) + (*(uint64_u *)&local_18a0[16] << 3) + 1192, 1);
                sub_144fc69b0(v46, 0, 1, 0);
                v46->f0x1237c_8 = 1;
                v46->f0x12522_8 = v46->f0x12522_8 | 0x40;
                v46->f0x121a4_8 = 1;
                sub_1450a5e80(v46, 1, 0, 0, 255);
            } else {
                if ((uint8_t)(uint64_t)v8 == 0) {
                    sub_1455db994();
                }
                v47 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                sub_144fc6a50(v47, 1, g_149588ae0 + (v45 << 4) + (*(uint64_u *)&local_18a0[16] << 3) + 1192, 1);
                sub_144fc69b0(v47, 0, 1, 0);
                v47->f0x1237c_8 = 1;
                v47->f0x12522_8 = v47->f0x12522_8 | 0x40;
                v47->f0x121a4_8 = 1;
                sub_1450a5e80(v47, 0, 0, 0, 255);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v48 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                *(uint64_u *)local_f48 = 0x3f800000;
                *(uint64_u *)&local_f48[8] = 0;
                v48->f0x121a4_8 = 1;
                sub_14011f830(v48, 255, local_f48, 0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v49 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v49->f0x1237c_8 = 0;
            if (v7 == 0) {
                v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (a9 == 0) {
                    if (v50 == 0) {
                        sub_1455db994();
                        v49 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    sub_144fc6a50(v49, 1, g_149588f88 + (*(uint64_u *)&local_18a0[16] << 3), 1);
                    sub_144fc69b0(v49, 0, 1, 0);
                    v49->f0x1237c_8 = 1;
                    v49->f0x12522_8 = v49->f0x12522_8 | 0x40;
                    v49->f0x121a4_8 = 1;
                    sub_1450a5e80(v49, 1, 0, 0, 255);
                } else {
                    if (v50 == 0) {
                        sub_1455db994();
                        v49 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    sub_144fc6a50(v49, 1, g_149588f88 + (*(uint64_u *)&local_18a0[16] << 3), 1);
                    sub_144fc69b0(v49, 0, 1, 0);
                    v49->f0x1237c_8 = 1;
                    v49->f0x12522_8 = v49->f0x12522_8 | 0x40;
                    v49->f0x121a4_8 = 1;
                    sub_1450a5e80(v49, 0, 0, 0, 255);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v51 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    *(uint64_u *)local_f48 = 0x3f800000;
                    *(uint64_u *)&local_f48[8] = 0;
                    v51->f0x121a4_8 = 1;
                    sub_14011f830(v51, 255, local_f48, 0, 0, 0, 0);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
            }
            v52 = (v45 << 4) + (uint64_t)g_149588ae0;
            v53 = v52 + (*(uint64_u *)&local_18a0[16] << 3);
            sub_142032dc0(*(uint64_u *)(v53 + 1288), *(uint64_u *)(v53 + 1192), *(uint64_u *)(v52 + ((int64_t)*(int32_u *)&local_18a0[40] << 3) + 1192), 0, 0);
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v49 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8));
        }
        if ((uint8_t)(uint64_t)v8 == 0) {
            sub_1455db994();
        }
        v54 = *(uint16_u *)&g_149588f78;
        if (v54 != 0) {
            v55 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v56 = *(uint64_u *)&g_149588f50;
            v57 = (uint64_t)v55 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v57 != v56) {
                *(uint64_u *)v57 = v56;
                v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(uint16_u *)&g_149588f7a;
        if (v58 != 0) {
            v59 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v60 = *(uint64_u *)&g_149588f58;
            v61 = (uint64_t)v59 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v61 != v60) {
                *(uint64_u *)v61 = v60;
                v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)16 << ((uint8_t)v58 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = *(uint16_u *)&g_149588f7c;
        if (v62 != 0) {
            v63 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v64 = *(uint64_u *)&g_149588f60;
            v65 = (uint64_t)v63 + ((uint64_t)((uint32_t)v62 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v65 != v64) {
                *(uint64_u *)v65 = v64;
                v63->f0x20_64 = v63->f0x20_64 | ((uint64_t)16 << ((uint8_t)v62 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v66 = *(uint16_u *)&g_149588f7e;
        if (v66 != 0) {
            v8 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v67 = *(uint64_u *)&g_149588f68;
            v68 = (uint32_t)v66 >> 2;
            v69 = (uint64_t)v8 + (v68 << 3) + 64;
            if (*(uint64_u *)v69 != v67) {
                *(uint64_u *)v69 = v67;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
                sub_144d9dcb0(v8, v66, 0);
                *(uint16_u *)((void *)v8 + (v68 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v70 = *(uint16_u *)&g_149588f80;
        if (v70 != 0) {
            v8 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v71 = *(uint64_u *)&g_149588f70;
            v72 = (uint32_t)v70 >> 2;
            v73 = (uint64_t)v8 + (v72 << 3) + 64;
            if (*(uint64_u *)v73 != v71) {
                *(uint64_u *)v73 = v71;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
                sub_144d9dcb0(v8, v70, 0);
                *(uint16_u *)((void *)v8 + (v72 << 1) + 0x6200) = 0;
            }
        }
        *(uint8_t *)local_18a4 = 1;
        v74 = v7 != 2;
        if (v74) {
            if (((a5 == 0) | (v7 != 0) | a9) == 0) {
                sub_142033110((uint32_t)v42, local_18a4);
                sub_1435bc4c0(*(uint64_u *)&local_18a0[16]);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v75 = *(ptr_u *)&g_149588b58;
                    goto L_b146;
                }
                sub_1455db994();
                v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v77 = v76->f0x8_8;
                v75 = *(ptr_u *)&g_149588b58;
            } else {
                v75 = *(ptr_u *)&g_149588b58;
                v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v79 = v78->f0x8_8;
                if (v7 == 1) {
                    if (v79 == 0) {
                        sub_1455db994();
                    }
                    v80 = *(uint16_u *)&g_1487a018c;
                    if (v80 != 0) {
                        v81 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v82 = *(uint64_u *)&g_149588ef8;
                        v83 = (uint64_t)v81 + ((uint64_t)((uint32_t)v80 >> 2) << 3) + 0x39c0;
                        if (*(uint64_u *)v83 != v82) {
                            *(uint64_u *)v83 = v82;
                            v81->f0x20_64 = v81->f0x20_64 | ((uint64_t)16 << ((uint8_t)v80 & 3));
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v84 = *(ptr_u *)&g_149588ef8;
                    v85 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    *(uint16_u *)&local_1678[4] = v84->f0x16_16;
                    *(uint32_u *)local_1678 = v84->f0x12_32;
                    v86 = (struct s_1415d6110_85 *)v84->f0x8_64;
                    if (v86 != NULL && (uint16_t)(v86->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v85->f0x121a4_8 = 1;
                        v87 = *(uint16_u *)&local_1678[4];
                        *(uint32_u *)local_f48 = *(uint32_u *)local_1678;
                        *(uint16_u *)&local_f48[4] = v87;
                        sub_144dbce00(v85, 1, v86, local_f48, 261);
                    }
                    v88 = *(ptr_u *)&g_149588fd8;
                    sub_142032dc0(*(uint64_u *)&g_149589038, v88, v88, 0, 1);
                    v89 = sub_1453808f0(1);
                    if ((*(uint32_u *)&g_149188520 & (uint32_t)v89) != 0) {
                        v90 = 5;
                        goto L_b155;
                    }
                    v1 = a11;
                    goto continue_b482;
                }
                v77 = v79;
            }
            if (v77 == 0) {
                sub_1455db994();
            }
        L_b146:
            v91 = *(uint16_u *)&g_1487a018a;
            if (v91 != 0) {
                v92 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v93 = *(uint64_u *)&g_149588df8;
                v94 = (uint64_t)v92 + ((uint64_t)((uint32_t)v91 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v94 != v93) {
                    *(uint64_u *)v94 = v93;
                    v92->f0x20_64 = v92->f0x20_64 | ((uint64_t)16 << ((uint8_t)v91 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v95 = *(ptr_u *)&g_149588df8;
            v96 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            *(uint16_u *)&local_1678[4] = v95->f0x16_16;
            *(uint32_u *)local_1678 = v95->f0x12_32;
            v97 = (struct s_1415d6110_90 *)v95->f0x8_64;
            if (v97 != NULL && (uint16_t)(v97->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v96->f0x121a4_8 = 1;
                v98 = *(uint16_u *)&local_1678[4];
                *(uint32_u *)local_f48 = *(uint32_u *)local_1678;
                *(uint16_u *)&local_f48[4] = v98;
                sub_144dbce00(v96, 1, v97, local_f48, 261);
            }
            v99 = sub_1453808f0(1);
            if ((*(uint32_u *)&g_149188514 & (uint32_t)v99) == 0) {
                v1 = a11;
                goto continue_b482;
            }
            v90 = v45;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_140369a50(v6->f0x12a8_64, 15);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_140369a50(v6->f0x12a8_64, 16);
            v75 = *(ptr_u *)&g_149588b68;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v100 = *(uint16_u *)&g_1487a0188;
            if (v100 != 0) {
                v101 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v102 = *(uint64_u *)&g_149588e78;
                v103 = (uint64_t)v101 + ((uint64_t)((uint32_t)v100 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v103 != v102) {
                    *(uint64_u *)v103 = v102;
                    v101->f0x20_64 = v101->f0x20_64 | ((uint64_t)16 << ((uint8_t)v100 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v104 = *(ptr_u *)&g_149588e78;
            v105 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            *(uint16_u *)&local_1678[4] = v104->f0x16_16;
            *(uint32_u *)local_1678 = v104->f0x12_32;
            v106 = (struct s_1415d6110_81 *)v104->f0x8_64;
            if (v106 != NULL && (uint16_t)(v106->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v105->f0x121a4_8 = 1;
                v107 = *(uint16_u *)&local_1678[4];
                *(uint32_u *)local_f48 = *(uint32_u *)local_1678;
                *(uint16_u *)&local_f48[4] = v107;
                sub_144dbce00(v105, 1, v106, local_f48, 261);
            }
            v108 = sub_1453808f0(1);
            if ((*(uint32_u *)&g_149188518 & (uint32_t)v108) == 0) {
                v1 = a11;
                goto continue_b482;
            }
            v90 = v45;
        }
    L_b155:
        *(uint32_u *)&local_18a0[8] = v43;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v109 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        sub_144fc6a50(v109, 1, v75->f0x88_64, 1);
        sub_144fc69b0(v109, 0, 1, 0);
        v109->f0x1237c_8 = 1;
        v109->f0x12522_8 = v109->f0x12522_8 | 0x40;
        v109->f0x121a4_8 = 1;
        sub_1450a5e80(v109, 0, 0, 0, 255);
        v110 = *(uint32_u *)(v44 ? (uint64_t)&g_14877e494 : (uint64_t)&g_14877e490);
        *(uint32_u *)&local_18a0[36] = v110;
        v111 = (float)v110;
        sub_1452d3bc0(&local_16d8, (uint32_t)v7);
        v112 = local_16d8;
        v113 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_1838[48], *(uint128_u *)a3);
        *(float_u *)local_f48 = v111;
        *(float_u *)&local_f48[4] = v111;
        sub_145004770(local_f48);
        sub_1451d17a0(local_f48);
        *(uint64_u *)local_1678 = 0x3f800000;
        *(uint64_u *)&local_1678[8] = 0;
        *(uint64_u *)&local_1678[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1678[24] = 0;
        *(uint64_u *)&local_1678[32] = 0;
        *(uint64_u *)&local_1678[40] = 0x3f800000;
        *(uint64_u *)&local_1678[48] = 0;
        *(uint64_u *)&local_1678[56] = 0x3f80000000000000;
        sub_140770ab0(local_f48, local_1678);
        if (*(uint8_t *)&local_f48[1813] == 0) {
            *(uint64_u *)local_1678 = 0x3f800000;
            *(uint64_u *)&local_1678[8] = 0;
            *(uint64_u *)&local_1678[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1678[24] = 0;
            *(uint64_u *)&local_1678[32] = 0;
            *(uint64_u *)&local_1678[40] = 0x3f800000;
            *(uint128_t *)&local_1678[48] = 0;
            sub_144e3d5c0(local_f48, local_1678, 0);
        }
        *(uint64_u *)local_1678 = 0;
        *(float_u *)&local_1678[8] = v111;
        *(float_u *)&local_1678[12] = v111;
        *(uint8_t *)&local_f48[1813] = 1;
        *(uint64_u *)&local_1678[16] = 0x3f80000000000000;
        sub_1451d1b40(local_f48, local_1678);
        *(uint64_u *)&local_1838[56] = sub_145003f30(local_f48, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v114 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v115 = v114->f0x8_8;
        if (v115 != 0) {
            v116 = v115;
        } else {
            sub_1455db994();
            v117 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v116 = v117->f0x8_8;
        }
        v118 = v7 * 0x48d0 + (uint64_t)g_1487703e0;
        v119 = 64.0f / v111;
        v120 = rcpps(v112);
        v121 = (uint64_t)*(uint8_t *)*(uint64_u *)&local_1868[40] * 3728;
        *(float_u *)&local_18a0[52] = v119;
        v122 = v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0);
        v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v112, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120)), v113);
        v124 = v_fmul32x4(v123, v122);
        *(uint128_t *)&local_1838[96] = v123;
        v125 = v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v122);
        *(v256_u *)(v118 + v121 + 3696) = v256(0, 0, 0, 0);
        *(v256_u *)&local_16a8[16] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_1838[32] = v125;
        *(float_u *)local_16a8 = 1.0f / v111;
        *(uint64_u *)&local_16a8[4] = v_fmul32x4(v_shuffle32x4(v124, v125 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(float_u *)&local_16a8[12] = v119;
        if (v116 == 0) {
            sub_1455db994();
        }
        v126 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v127 = *(ptr_u *)&g_149589150;
        v128 = *(uint16_u *)&g_14958913e;
        if (v127 == NULL) {
            v129 = 0;
        } else {
            v129 = v127->f0x28_64;
        }
        if (v128 != 0) {
            v130 = (uint32_t)v128 >> 2;
            v131 = (uint64_t)v126 + (v130 << 3) + 64;
            if (*(uint64_u *)v131 != v129) {
                *(uint64_u *)v131 = v129;
                v126->f0x20_64 = v126->f0x20_64 | ((uint64_t)1 << ((uint8_t)v128 & 3));
                sub_144d9dcb0(v126, v128, 0);
                *(uint16_u *)((void *)v126 + (v130 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v132 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v133 = *(ptr_u *)&g_149589158;
        v134 = *(uint16_u *)&g_149589140;
        if (v133 == NULL) {
            v135 = 0;
        } else {
            v135 = v133->f0x28_64;
        }
        if (v134 != 0) {
            v136 = (uint32_t)v134 >> 2;
            v137 = (uint64_t)v132 + (v136 << 3) + 64;
            if (*(uint64_u *)v137 != v135) {
                *(uint64_u *)v137 = v135;
                v132->f0x20_64 = v132->f0x20_64 | ((uint64_t)1 << ((uint8_t)v134 & 3));
                sub_144d9dcb0(v132, v134, 0);
                *(uint16_u *)((void *)v132 + (v136 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v138 = *(uint16_u *)&g_1487a016e;
        if (v138 != 0) {
            v139 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            sub_144da8e20(v139, v138, sub_144e3d460(v139, v138, local_16a8, 48));
            *(uint16_u *)((void *)v139 + ((uint64_t)((uint32_t)v138 >> 2) << 1) + 0x70c0) = 0;
        }
        v140 = v7 << 7;
        v141 = *(uint128_t *)(g_1497df4c0 + v140);
        v142 = *(uint128_t *)(g_1497df4d0 + v140);
        v143 = *(uint128_t *)(g_1497df4e0 + v140);
        v144 = *(float_u *)(g_1497df4f0 + v140);
        v145 = *(float_u *)(g_1497df4f4 + v140);
        v146 = *(uint128_u *)(g_1497df4f8 + v140);
        v147 = *(uint8_t *)(g_1497df4b0 + v140);
        *(uint8_t *)&local_18a4[1] = v147;
        *(uint64_u *)local_1838 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1838[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1838[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_1838[24] = 0xff7fffffff7fffff;
        if (v147 == 1) {
            v148 = *(uint128_t *)(g_1497df520 + v140);
            *(uint128_t *)local_1838 = *(uint128_t *)(g_1497df510 + v140);
            *(uint128_t *)&local_1838[16] = v148;
        }
        v149 = *(uint32_u *)&local_18a0[36];
        v150 = *(uint128_t *)&local_1838[64];
        *(uint128_t *)&local_1838[80] = v146;
        v151 = v_select32x4(v150, pshufb(v149, u128(0x302010003020100, 0x8080808080808080)), v146);
        sub_1451d17a0(local_1678);
        a3 = *(ptr_u *)&local_1868[32];
        local_16e8 = *(uint128_t *)a3;
        sub_142032bb0(local_1678, &local_16e8, v112);
        memcpy(local_818, local_1678, 1840);
        if (((*(uint8_t *)&local_18a4[1] ^ 1) | a6) == 0) {
            v152 = *(uint128_t *)a3;
            v153 = v_fsub32x4(v142, v152);
            v154 = v_fsub32x4(v141, v152);
            sub_145432060(local_818, v154, v153, v_shuffle32x4(v153, v153, 1, 1, 3, 3), (uint32_t)(v154 >> 32), 0xc59c4000, 0x459c4000);
            *(uint128_t *)local_1868 = v_sitof32x4(v151);
            *(uint64_u *)&local_1868[16] = 0x3f80000000000000;
            sub_1451d1b40(local_818, local_1868);
        }
        v155 = *(float_u *)&local_18a0[8];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v156 = (void *)(v118 + (uint64_t)*(uint8_t *)*(uint64_u *)&local_1868[40] * 3728);
        memcpy(v156 + 16, local_1678, 1840);
        v157 = *(uint32_u *)&local_18a0[36];
        *(uint64_u *)(v156 + 3696) = 0;
        *(uint32_u *)(v156 + 3704) = v157;
        *(uint32_u *)(v156 + 3708) = v157;
        memcpy(v156 + 1856, local_818, 1840);
        v158 = *(uint8_t *)&local_18a4[1];
        *(uint128_t *)(v156 + 3712) = v151;
        if (v158 == 0) {
            v159 = v155;
        } else {
            local_1768 = *(uint128_t *)a3;
            local_1758 = v141;
            sub_1404dc970(local_1678, (uint32_t)v7, &local_1758, &local_1768);
            local_1788 = *(uint128_t *)a3;
            local_1778 = v142;
            sub_1404dc970(local_818, (uint32_t)v7, &local_1778, &local_1788);
            local_17a8 = *(uint128_t *)a3;
            local_1798 = v143;
            sub_1404dc970(local_1868, (uint32_t)v7, &local_1798, &local_17a8);
            v160 = *(ptr_u *)&g_149588b80;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v161 = v160->f0x2_16;
            v162 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            if (v162->f0x1236e_16 != v161) {
                v162->f0x1236e_16 = v161;
                v162->f0x12520_64 = ((uint32_t)(v162->f0x123ee_16 != v161) << 20) | (v162->f0x12520_64 & 0xffffffffffefffff);
            }
            v163 = v160->f0x4_8;
            if (v162->f0x1236c_8 != v163) {
                v162->f0x1236c_8 = v163;
                v164 = v162->f0x12520_64;
                if (v162->f0x123ec_8 == v163) {
                    v165 = v164 & 0xfffffffffff7ffff;
                } else {
                    v165 = v164 | 0x80000;
                }
                v162->f0x12520_64 = v165;
            }
            v166 = v160->f0x0_16;
            if (v162->f0x12378_16 != v166) {
                v162->f0x12378_16 = v166;
                v162->f0x12522_8 = v162->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v162 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            v167 = (void *)v162 + 0x12310;
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v167) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v167 = 0x3f8000003f800000;
                *(uint64_u *)(v167 + 8) = 0x3f8000003f800000;
                v162->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v162 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v162->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v162 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            if (v162->f0x12360_64 != -1) {
                v162->f0x12360_64 = 0xffffffffffffffff;
                v162->f0x12522_8 = v162->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)&g_146b4e14c == 255) {
                v159 = v155;
            } else {
                v168 = f32_to_i32_trunc(f32_fma(v145, 127.5f, 128.0f));
                v169 = v168 > 254 ? 255 : v168;
                v170 = f32_to_i32_trunc(f32_fma(-v144, 127.5f, 128.0f));
                v171 = v170 > 254 ? 255 : v170;
                v172 = f32_to_i32_trunc(f32_fma(v155, 255.0f, 0.5f));
                v173 = v172 > 254 ? 255 : v172;
                v174 = ((~(v169 >> 31) & v169) << 24) | (((~(v171 >> 31) & v171) << 16) | ((uint32_t)v9 << 15)) | (~(v173 >> 31) & v173);
                *(uint32_u *)local_18a0 = v174;
                sub_142033110((uint32_t)v42, local_18a4);
                sub_1413a0fd0(*(uint8_t *)&g_146b4e14c, v11 ? 1 : (uint32_t)v9 | 2);
                if (v7 != 1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v175 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    v176 = *(uint64_u *)&g_149dd6f38;
                    if (v175->f0x12320_64 != v176) {
                        v175->f0x12320_64 = v176;
                        v175->f0x12522_8 = v175->f0x12522_8 | 0x80;
                    }
                    if (v175->f0x1237d_8 != 5) {
                        v175->f0x1237d_8 = 5;
                        v175->f0x12520_64 = ((uint32_t)(v175->f0x123fd_8 != 5) << 18) | (v175->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v177 = v175->f0x12190_32;
                    v178 = v177 << 2;
                    *(uint32_u *)(g_149ab3b80 + v178) = 1;
                    *(uint32_u *)(g_149ab3be0 + v178) = 6;
                    v175->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v177 << 3)) = sub_14517a290(v175, 6, 24, g_149ab3bb0 + v178);
                    v179 = *(uint128_t *)local_1678;
                    v180 = *(uint32_u *)&local_1678[4];
                    v181 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    if (v145 != 0.0f) {
                        if (v181 == 0) {
                            sub_1455db994();
                        }
                        v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v183 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v184 = *(ptr_u *)v183;
                        *(ptr_u *)v183 = (void *)v184 + 24;
                        v184->f0x0_64 = v179;
                        v185 = as_f32((uint32_t)-(int32_t)(v145 < 0.0f) & 0x3f800000);
                        v184->f0x8_f32 = v185;
                        v184->f0xc_32 = v174;
                        v184->f0x10_64 = 0;
                        v186 = *(uint128_t *)local_818;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v187 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v188 = *(ptr_u *)v187;
                        *(ptr_u *)v187 = (void *)v188 + 24;
                        v188->f0x0_32 = v186;
                        v188->f0x4_32 = v180;
                        v188->f0x8_f32 = v185;
                        v188->f0xc_32 = v174;
                        v188->f0x10_64 = 0;
                        v189 = *(uint32_u *)&local_1868[4];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v190 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v191 = *(ptr_u *)v190;
                        *(ptr_u *)v190 = (void *)v191 + 24;
                        v191->f0x0_32 = v179;
                        v191->f0x4_32 = v189;
                        v191->f0x8_32 = 0x3f800000;
                        v191->f0xc_32 = v174;
                        v191->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v192 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v193 = *(ptr_u *)v192;
                        *(ptr_u *)v192 = (void *)v193 + 24;
                        v193->f0x0_32 = v186;
                        v193->f0x4_32 = v189;
                        v193->f0x8_32 = 0x3f800000;
                        v193->f0xc_32 = v174;
                        v193->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v194 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v195 = *(ptr_u *)v194;
                        *(ptr_u *)v194 = (void *)v195 + 24;
                        v195->f0x0_64 = v_shuffle32x4(v179, v186, 0, 5, 2, 3);
                        v196 = 1.0f - v185;
                    } else {
                        if (v181 == 0) {
                            sub_1455db994();
                        }
                        v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v197 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v198 = *(ptr_u *)v197;
                        *(ptr_u *)v197 = (void *)v198 + 24;
                        v198->f0x0_64 = v179;
                        v199 = as_f32((uint32_t)-(int32_t)(0.0f < v144) & 0x3f800000);
                        v198->f0x8_f32 = v199;
                        v198->f0xc_32 = v174;
                        v198->f0x10_64 = 0;
                        v186 = *(uint128_t *)local_818;
                        v200 = *(uint32_u *)&local_818[4];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v201 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v202 = *(ptr_u *)v201;
                        *(ptr_u *)v201 = (void *)v202 + 24;
                        v202->f0x0_32 = v179;
                        v202->f0x4_32 = v200;
                        v202->f0x8_f32 = v199;
                        v202->f0xc_32 = v174;
                        v202->f0x10_64 = 0;
                        v203 = *(uint32_u *)local_1868;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v204 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v205 = *(ptr_u *)v204;
                        *(ptr_u *)v204 = (void *)v205 + 24;
                        v205->f0x0_32 = v203;
                        v205->f0x4_32 = v180;
                        v205->f0x8_32 = 0x3f800000;
                        v205->f0xc_32 = v174;
                        v205->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v206 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v207 = *(ptr_u *)v206;
                        *(ptr_u *)v206 = (void *)v207 + 24;
                        v207->f0x0_32 = v203;
                        v207->f0x4_32 = v200;
                        v207->f0x8_32 = 0x3f800000;
                        v207->f0xc_32 = v174;
                        v207->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v208 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v195 = *(ptr_u *)v208;
                        *(ptr_u *)v208 = (void *)v195 + 24;
                        v195->f0x0_32 = v186;
                        v195->f0x4_32 = v180;
                        v196 = 1.0f - v199;
                    }
                    v195->f0x8_32 = as_u32(v196);
                    v195->f0xc_32 = v174;
                    v195->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    v209 = ((uint64_t)v182->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v210 = *(ptr_u *)v209;
                    *(ptr_u *)v209 = (void *)v210 + 24;
                    v210->f0x0_64 = v186;
                    v210->f0x8_32 = as_u32(v196);
                    v210->f0xc_32 = v174;
                    v210->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v182 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    v211 = (uint64_t)v182->f0x12190_32 << 2;
                    sub_144f54050(v182, *(uint32_u *)(g_149ab3be0 + v211), *(uint32_u *)(g_149ab3b80 + v211), *(uint32_u *)(g_149ab3bb0 + v211));
                    v159 = *(float_u *)&local_18a0[8];
                    if ((*(uint32_u *)v182->f0x12198_64 & 0xc000000) == 0) {
                        if ((uint8_t)sub_144e88f60(v182) != 0) {
                            v212 = (void *)v182->f0x12198_64;
                            while ((*(uint32_u *)v212 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v212, 0, 1);
                            }
                            sub_140056cb0(v182, __noarg, __noarg);
                        }
                    }
                    sub_14517a220(v182);
                } else {
                    sub_1413a1160(*(uint32_u *)local_1678, *(uint32_u *)&local_1678[4], *(uint32_u *)local_818, *(uint32_u *)&local_818[4], 0x3f800000, 0x3f800000, 0, local_18a0);
                    v159 = v155;
                }
                sub_140bb7b00();
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v213 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v214 = (void *)v213 + 0x12310;
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v214) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v214 = 0x3f8000003f800000;
                *(uint64_u *)(v214 + 8) = 0x3f8000003f800000;
                v213->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v213 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v213->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v213 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            if (v213->f0x12360_64 != -1) {
                v213->f0x12360_64 = 0xffffffffffffffff;
                v213->f0x12522_8 = v213->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v215 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v216 = (void *)v215 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v216) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v216 = 0x3f8000003f800000;
            *(uint64_u *)(v216 + 8) = 0x3f8000003f800000;
            v215->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v215 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v215->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v215 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        }
        if (v215->f0x12360_64 != -1) {
            v215->f0x12360_64 = 0xffffffffffffffff;
            v215->f0x12522_8 = v215->f0x12522_8 | 0x20;
        }
        v217 = (uint32_t)v124;
        v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
        v219 = sub_140a2dd60((uint32_t)v7);
        v220 = v9 | a9;
        v221 = *(uint32_u *)&g_149589178;
        *(uint64_u *)&local_18a0[8] = v219;
        if ((v220 | *(uint8_t *)&local_18a0[7] | (v221 == 0)) == 0) {
            v222 = *(uint64_u *)&local_18a0[16];
            v223 = (v45 << 4) + (uint64_t)g_149588ae0;
            v224 = *(ptr_u *)(v223 + ((int64_t)*(int32_u *)&local_18a0[40] << 3) + 1192);
            sub_142032dc0(*(uint64_u *)(v223 + (v222 << 3) + 1288), v224, v224, 1, 1);
            local_17c8 = *(uint128_t *)&local_1838[32];
            local_17b8 = v218;
            v225 = f32_to_i32_trunc(f32_fma(v159, 255.0f, 0.5f));
            v226 = v225 > 254 ? 255 : v225;
            sub_1435bd590((uint32_t)v222, (uint8_t)((v44 ? (uint32_t)0 : 0xff00) | (~(v226 >> 31) & v226)), &local_17b8, &local_17c8, v44);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v227 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v228 = *(ptr_u *)(g_149588db8 + (v90 << 6));
            *(uint16_u *)&local_818[4] = v228->f0x16_16;
            *(uint32_u *)local_818 = v228->f0x12_32;
            v229 = (struct s_1415d6110_134 *)v228->f0x8_64;
            if (v229 != NULL && (uint16_t)(v229->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v227->f0x121a4_8 = 1;
                v230 = *(uint16_u *)&local_818[4];
                *(uint32_u *)local_1678 = *(uint32_u *)local_818;
                *(uint16_u *)&local_1678[4] = v230;
                sub_144dbce00(v227, 1, v229, local_1678, 261);
            }
            v219 = *(uint64_u *)&local_18a0[8];
            v231 = 0;
        } else if (v7 != 1) {
            v231 = 0;
        } else {
            v231 = (uint32_t)sub_140323fd0();
        }
        v232 = v7 != 0;
        if ((v232 & ((uint8_t)v231 ^ 1)) != 0) {
            v233 = 0;
        } else {
            if (*(uint8_t *)&g_149589139 == 255) {
                v233 = 0;
            } else {
                v234 = *(uint32_u *)&g_149589178;
                *(v256_u *)&local_1678[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1678[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1678[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1678 = v256(0, 0, 0, 0);
                if (v234 == 0) {
                    *(uint32_u *)&local_18a0[24] = 0;
                } else {
                    *(uint32_u *)&local_18a0[24] = 0;
                    *(uint32_u *)&local_18a0[28] = v231;
                    v235 = (struct s_1415d6110_135 *)&g_149589180;
                    v236 = 0;
                    do {
                        if (v235->f0xce_16 < 2) goto continue_b354;
                        if (sub_144dd0bd0(v235->f0xf0_32) == 0) goto continue_b354;
                        v237 = (void *)((uint64_t)((v235->f0xc0_32 >> 19) & 0x1f) * 112 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1491884f8 + 792) + 104));
                        v238 = v7 != 1;
                        if (!v238) {
                            v239 = *(float_u *)(v237 + 64);
                            if (v239 == 0.0f) goto continue_b354;
                            if (*(uint8_t *)&g_149588b45 == 0) {
                                if (sub_144f3a220(v235->f0xf4_32) != 0) goto continue_b354;
                            }
                        }
                        v240 = (void *)v235 + 96;
                        v241 = *(uint128_t *)v240;
                        v242 = (void *)v235 + 112;
                        v243 = *(uint128_t *)v242;
                        v244 = v231;
                        v245 = movemask32x4(v_fcmp_ole32x4(v241, v243));
                        if ((~(uint8_t)v245 & 7) != 0) {
                            v246 = *(uint8_t *)&local_18a4[1];
                        } else {
                            if (a6 == 0) {
                                if (v235->f0x158_8 == 0) {
                                    v247 = *(uint8_t *)&local_18a4[1];
                                    if (v247 == 0) {
                                        v246 = v247;
                                    } else {
                                        v246 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_1838, *(uint128_u *)v242) & v_fcmp_ole32x4(*(uint128_t *)v240, *(uint128_u *)&local_1838[16])) & 3) == 0;
                                    }
                                    if ((uint8_t)v231 != 0) {
                                        v248 = *(uint128_t *)v219;
                                        v249 = *(uint128_t *)(v219 + 16);
                                        v250 = *(uint128_t *)((void *)v235 + 128);
                                        v251 = v_fmul32x4(v250, v250);
                                        v252 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v248, v249), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v249, v248), v250) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                        v253 = v_fmul32x4(v252, v252);
                                        v254 = (uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                                        if ((v_fcmp_ugt32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_shuffle32x4(v251, v251, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v244 = (v244 & 0xffffffffffffff00) | 1;
                                            goto L_b291;
                                        }
                                    }
                                    if (v246 == 0) goto continue_b354;
                                    v244 = 0;
                                    goto L_b291;
                                }
                                v241 = *(uint128_t *)v240;
                                v243 = *(uint128_t *)v242;
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v219, v243) & v_fcmp_ole32x4(v241, *(uint128_u *)(v219 + 16))) & 3) != 0) goto continue_b354;
                            v246 = *(uint8_t *)&local_18a4[1];
                        }
                    L_b291:
                        v255 = v235->f0x150_32;
                        *(uint8_t *)local_1868 = 0;
                        if (v238) {
                            v256 = *(float_u *)(v237 + 32);
                            v257 = v235->f0x130_32;
                            *(uint8_t *)&local_18a4[2] = v246;
                            *(uint32_u *)&local_18a0[48] = v244;
                            v258 = v256 * v235->f0x12c_f32;
                            *(float_u *)local_1678 = v258;
                            *(uint32_u *)&local_1678[8] = v257;
                            *(uint32_u *)&local_1678[12] = 0;
                            *(float_u *)&local_1678[4] = v258;
                            *(uint32_u *)&local_1678[36] = *(uint32_u *)&local_1678[32];
                            *(uint32_u *)&local_1678[52] = 0;
                        } else {
                            if (v255 == -1) {
                                v219 = *(uint64_u *)&local_18a0[8];
                                goto continue_b354;
                            }
                            v259 = v235->f0x130_f32;
                            *(uint32_u *)&local_18a0[48] = v244;
                            *(uint8_t *)&local_18a4[2] = v246;
                            *(float_u *)&local_1678[8] = v259;
                            *(uint8_t *)&local_1678[68] = 0;
                            if (v255 == 3) {
                                v260 = v235->f0x12c_f32;
                                *(float_u *)local_1678 = v260 * *(float_u *)(v237 + 60);
                                *(float_u *)&local_1678[4] = v260 * *(float_u *)(v237 + 68);
                                *(uint32_u *)&local_1678[32] = *(uint32_u *)(v237 + 64);
                                *(uint32_u *)&local_1678[36] = *(uint32_u *)(v237 + 72);
                                *(uint32_u *)&local_1678[12] = 0;
                                *(uint32_u *)&local_1678[56] = 0;
                                *(uint64_u *)&local_1678[48] = 0;
                            } else {
                                v261 = v259 + *(float_u *)&g_149588b20;
                                *(float_u *)&local_1678[8] = v261;
                                if (v255 == 2 || v255 != 1) {
                                    v262 = v235->f0x12c_f32;
                                    v263 = v262 * 1.5f;
                                    v264 = v262;
                                } else {
                                    v265 = v235->f0x12c_f32;
                                    v263 = v235->f0x90_f32 - (v265 + v265) + *(float_u *)&g_149588b1c;
                                    v264 = v265;
                                }
                                v266 = v235->f0x13c_f32;
                                *(float_u *)local_1678 = v263;
                                *(uint32_u *)&local_1678[32] = (uint32_t)sub_1435be3e0(v266);
                                v267 = *(uint8_t *)&g_149588b46;
                                *(uint32_u *)&local_1678[36] = *(uint32_u *)(v237 + 72);
                                v268 = *(float_u *)(v237 + 68);
                                *(float_u *)&local_1678[4] = v263 * v268;
                                v269 = 0.5f * v235->f0x148_f32;
                                *(float_u *)&local_1678[40] = v261;
                                *(float_u *)&local_1678[44] = v269;
                                *(uint32_u *)&local_1678[56] = ~(uint128_t)(uint32_t)-(int32_t)(v266 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v266)), 0, 32);
                                *(float_u *)&local_1678[48] = v264;
                                if (v267 != 1) {
                                    v270 = 0;
                                } else {
                                    v270 = v235->f0x134_32;
                                }
                                *(uint32_u *)&local_1678[12] = v270;
                                v271 = v235->f0x140_64;
                                v272 = v264 * v268;
                                *(uint64_u *)&local_1678[60] = v_shuffle32x4(v271, v271, 1, 0, 6, 7);
                                *(float_u *)&local_1678[52] = v272;
                                *(uint8_t *)&local_1678[68] = v261 + v272 > v269;
                            }
                        }
                        *(uint8_t *)&local_1678[69] = sub_144f3a220(v235->f0xf4_32) != 0;
                        *(uint32_u *)&local_1678[16] = *(uint32_u *)(v237 + 24);
                        if (v11) {
                            v273 = *(uint32_u *)(v237 + 16);
                            v274 = 2;
                        } else {
                            v273 = 0;
                            v274 = 3;
                        }
                        *(uint32_u *)&local_1678[20] = v273;
                        v275 = *(ptr_u *)&local_1868[32];
                        v276 = *(uint8_t *)&g_149589139;
                        *(uint32_u *)&local_1678[24] = *(uint32_u *)(v237 + 20);
                        *(uint32_u *)&local_1678[80] = v7;
                        *(uint128_t *)&local_1678[96] = *(uint128_t *)v275;
                        *(uint8_t *)&local_1678[76] = v276;
                        *(uint32_u *)&local_1678[72] = v274;
                        *(uint8_t *)&local_1678[70] = 0;
                        v277 = *(uint64_t __seg_gs *)0x58;
                        if (*(uint8_t *)(*(uint64_u *)(v277 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v277 = __clobbered_rcx;
                        }
                        v278 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v279 = *(ptr_u *)(v237 + 96);
                        v280 = *(uint16_u *)&g_14958913c;
                        if (v279 == NULL) {
                            v281 = 0;
                        } else {
                            v281 = v279->f0x28_64;
                        }
                        if (v280 != 0) {
                            v282 = (uint32_t)v280 >> 2;
                            v283 = (uint64_t)v278 + (v282 << 3) + 64;
                            if (*(uint64_u *)v283 != v281) {
                                *(uint64_u *)v283 = v281;
                                v278->f0x20_64 = v278->f0x20_64 | ((uint64_t)1 << ((uint8_t)v280 & 3));
                                sub_144d9dcb0(v278, v280, 0);
                                *(uint16_u *)((void *)v278 + (v282 << 1) + 0x6200) = 0;
                                v277 = __clobbered_rcx;
                            }
                        }
                        v284 = a6;
                        *(uint8_t *)local_18a0 = v235->f0x154_32 != *(uint32_u *)&g_14a9437ac;
                        if (((v235->f0x158_8 == 0) | v284) != 0) {
                            v285 = v284;
                        } else {
                            *(uint32_u *)&local_1678[28] = 1;
                            if (v238) {
                                v286 = sub_141acbc90(v235, *(uint64_u *)&local_18a0[8], v237, local_1678, local_1868, local_18a4, local_18a0);
                                v231 = *(uint32_u *)&local_18a0[28];
                                *(uint32_u *)&local_18a0[24] = (v286 & 0xffffffffffffff00) | 1;
                                goto L_b332;
                            }
                            v287 = *(uint64_u *)&local_18a0[8];
                            ((void (*)(FD_ANYARGS))sub_14119b1c0)(v235, v287, local_1678, local_1868, local_18a4, local_18a0, v255 != 3, 0,   &v288);
                            *(uint32_u *)&local_18a0[24] = (v288 & 0xffffffffffffff00) | 1;
                            if (v255 == 3) {
                                v285 = a6;
                            } else {
                                sub_14119b1c0(v235, v287, local_1678, local_1868, local_18a4, local_18a0, 0, 1);
                                v285 = a6;
                            }
                        }
                        v231 = *(uint32_u *)&local_18a0[28];
                        if (v285 != 0) {
                            *(uint32_u *)&local_1678[28] = 0;
                            if (v238) {
                                v219 = *(uint64_u *)&local_18a0[8];
                                sub_141acbc90(v235, v219, v237, local_1678, local_1868, local_18a4, local_18a0);
                                goto L_b348;
                            }
                            v219 = *(uint64_u *)&local_18a0[8];
                            sub_14119b1c0(v235, v219, local_1678, local_1868, local_18a4, local_18a0, v255 != 3, 0);
                            if (v255 == 3) {
                                v231 = *(uint32_u *)&local_18a0[28];
                                goto L_b348;
                            }
                            sub_14119b1c0(v235, v219, local_1678, local_1868, local_18a4, local_18a0, 0, 1);
                            v231 = *(uint32_u *)&local_18a0[28];
                            goto L_b348;
                        }
                    L_b332:
                        if (*(uint8_t *)&local_18a4[2] != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v289 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                            *(uint128_t *)local_818 = *(uint128_t *)&local_1838[80];
                            if (*(uint128_t *)local_818 != *(uint128_u *)&v289->f0x12350_64) {
                                *(uint128_t *)&v289->f0x12350_64 = *(uint128_t *)local_818;
                                v289->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v289->f0x12350_64 != *(uint128_u *)((void *)v289 + 0x123d0)) << 28) | (v289->f0x12520_64 & 0xffffffffefffffff);
                            }
                            *(uint32_u *)&local_1678[28] = 0;
                            if (v238) {
                                sub_141acbc90(v235, local_1838, v237, local_1678, local_1868, local_18a4, local_18a0);
                            } else {
                                sub_14119b1c0(v235, local_1838, local_1678, local_1868, local_18a4, local_18a0, v255 != 3, 0);
                                if (v255 != 3) {
                                    sub_14119b1c0(v235, local_1838, local_1678, local_1868, local_18a4, local_18a0, 0, 1);
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v290 = *(uint32_u *)&local_18a0[36];
                            v291 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                            *(uint64_u *)local_818 = 0;
                            *(uint32_u *)&local_818[8] = v290;
                            *(uint32_u *)&local_818[12] = v290;
                            if (*(uint128_u *)local_818 != *(uint128_u *)&v291->f0x12350_64) {
                                v291->f0x12350_64 = *(uint64_u *)local_818;
                                v291->f0x12358_32 = *(uint32_u *)&local_818[8];
                                v291->f0x1235c_32 = *(uint32_u *)&local_818[12];
                                v291->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v291->f0x12350_64 != *(uint128_u *)((void *)v291 + 0x123d0)) << 28) | (v291->f0x12520_64 & 0xffffffffefffffff);
                            }
                        }
                        if (*(uint8_t *)&local_18a0[48] == 0) {
                            v219 = *(uint64_u *)&local_18a0[8];
                        } else {
                            v219 = *(uint64_u *)&local_18a0[8];
                            *(uint8_t *)&local_1678[70] = 1;
                            sub_14119b1c0(v235, v219, local_1678, local_1868, local_18a4, local_18a0, 0, 0);
                        }
                    L_b348:
                        if (*(uint8_t *)local_1868 != 1) goto continue_b354;
                        sub_140bb7b00();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b354;
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b354;
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b354;
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    continue_b354:
                        v236 = v236 + 1;
                        v235 = (void *)v235 + 352;
                    } while (v236 < *(uint32_u *)&g_149589178);
                }
                v233 = *(uint32_u *)&local_18a0[24];
                a3 = *(ptr_u *)&local_1868[32];
            }
            if ((v232 | *(uint8_t *)&local_18a0[6]) == 0) {
                v292 = sub_1435bb6c0(*(uint32_u *)&local_18a0[32], 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v293 = *(uint16_u *)&g_1487a0174;
                if (v293 != 0) {
                    v294 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    v295 = *(uint64_u *)&g_149589090;
                    v219 = (uint32_t)v293 >> 2;
                    v296 = (uint64_t)v294 + (v219 << 3) + 64;
                    if (*(uint64_u *)v296 != v295) {
                        *(uint64_u *)v296 = v295;
                        v294->f0x20_64 = v294->f0x20_64 | ((uint64_t)1 << ((uint8_t)v293 & 3));
                        sub_144d9dcb0(v294, v293, 0);
                        *(uint16_u *)((void *)v294 + (v219 << 1) + 0x6200) = 0;
                    }
                }
                if ((uint32_t)v292 != 15) {
                    v297 = *(uint32_u *)&local_18a0[52];
                    local_16f8 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_1838[32]);
                    local_1708 = v_fmul32x4(v218, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    local_1718 = *(uint128_t *)a3;
                    sub_1435be430(0, (uint32_t)v292, &local_1718, &local_1708, &local_16f8, v297, local_18a4);
                    v219 = (uint64_t)local_18a4;
                }
                v233 = v233;
                goto L_b388;
            }
        }
        if ((v9 & a7 & *(uint8_t *)&local_18a4[3]) == 1) {
            v219 = *(uint64_u *)&g_149588bc0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v298 = *(uint16_u *)(v219 + 2);
            v299 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            if (v299->f0x1236e_16 != v298) {
                v299->f0x1236e_16 = v298;
                v299->f0x12520_64 = ((uint32_t)(v299->f0x123ee_16 != v298) << 20) | (v299->f0x12520_64 & 0xffffffffffefffff);
            }
            v300 = *(uint8_t *)(v219 + 4);
            if (v299->f0x1236c_8 != v300) {
                v299->f0x1236c_8 = v300;
                v301 = v299->f0x12520_64;
                if (v299->f0x123ec_8 == v300) {
                    v302 = v301 & 0xfffffffffff7ffff;
                } else {
                    v302 = v301 | 0x80000;
                }
                v299->f0x12520_64 = v302;
            }
            v303 = *(uint16_u *)v219;
            if (v299->f0x12378_16 != v303) {
                v299->f0x12378_16 = v303;
                v299->f0x12522_8 = v299->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v299 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            v304 = *(ptr_u *)&g_149589038;
            *(uint16_u *)&local_818[4] = v304->f0x16_16;
            *(uint32_u *)local_818 = v304->f0x12_32;
            v305 = (struct s_1415d6110_150 *)v304->f0x8_64;
            if (v305 != NULL && (uint16_t)(v305->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v299->f0x121a4_8 = 1;
                v306 = *(uint16_u *)&local_818[4];
                *(uint32_u *)local_1678 = *(uint32_u *)local_818;
                *(uint16_u *)&local_1678[4] = v306;
                sub_144dbce00(v299, 1, v305, local_1678, 261);
            }
            v307 = *(uint32_u *)&local_18a0[52];
            local_1728 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_1838[32]);
            local_1738 = v_fmul32x4(v218, u128(0x3f0000003f000000, 0x3f0000003f000000));
            local_1748 = *(uint128_t *)a3;
            sub_1435be430(1, 15, &local_1748, &local_1738, &local_1728, v307, local_18a4);
        }
    L_b388:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v308 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v309 = (void *)v308 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v309) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v309 = 0x3f8000003f800000;
            *(uint64_u *)(v309 + 8) = 0x3f8000003f800000;
            v308->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v308 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v308->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v308 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        }
        if (v308->f0x12360_64 != -1) {
            v308->f0x12360_64 = 0xffffffffffffffff;
            v308->f0x12522_8 = v308->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v308 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        }
        *(uint64_u *)local_1678 = 0;
        *(uint64_u *)&local_1678[8] = 0x3fff00003fff;
        if (*(uint128_t *)local_1678 != *(uint128_u *)&v308->f0x12350_64) {
            *(uint128_t *)&v308->f0x12350_64 = *(uint128_t *)local_1678;
            v308->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v308->f0x12350_64 != *(uint128_u *)((void *)v308 + 0x123d0)) << 28) | (v308->f0x12520_64 & 0xffffffffefffffff);
        }
        if (((uint8_t)v233 & (*(uint32_u *)&g_149589178 != 0)) == 1) {
            v310 = (void *)&g_1495892d8;
            v311 = 0;
            do {
                if (*(uint8_t *)v310 != 0) {
                    *(uint8_t *)v310 = *(uint8_t *)v310 - 1;
                }
                *(uint8_t *)v310 = *(uint8_t *)v310 - 1;
                v311 = v311 + 1;
                v310 = v310 + 352;
            } while (v311 < *(uint32_u *)&g_149589178);
        }
        v312 = v7 != 1;
        if (v312) {
            v313 = ((uint64_t)v44 << 1) + 1;
            v314 = *(ptr_u *)(g_149588db8 + (v313 << 6));
            v315 = *(ptr_u *)(g_149588ae0 + (v313 << 4) + (*(uint64_u *)&local_18a0[16] << 3) + 1288);
            sub_142054700(v314, v11);
            sub_1409dd600(v315);
            if (!v232) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v316 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v317 = *(uint16_u *)&g_1487a0178;
                v318 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
                if (v318 == NULL) {
                    v319 = 0;
                } else {
                    v319 = v318->f0x28_64;
                }
                if (v317 != 0) {
                    v219 = (uint32_t)v317 >> 2;
                    v320 = (uint64_t)v316 + (v219 << 3) + 64;
                    if (*(uint64_u *)v320 != v319) {
                        *(uint64_u *)v320 = v319;
                        v316->f0x20_64 = v316->f0x20_64 | ((uint64_t)1 << ((uint8_t)v317 & 3));
                        sub_144d9dcb0(v316, v317, 0);
                        *(uint16_u *)((void *)v316 + (v219 << 1) + 0x6200) = 0;
                    }
                }
            }
        } else {
            v314 = *(ptr_u *)&g_149588ef8;
            v315 = *(ptr_u *)&g_149589038;
            sub_142054730(v314);
            sub_1409dd600(v315);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v315 != NULL) {
            v321 = (struct s_1415d6110_160 *)v315->f0x8_64;
            if ((uint16_t)(v321->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v322 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                *(uint16_u *)&local_1678[4] = v315->f0x16_16;
                *(uint32_u *)local_1678 = v315->f0x12_32;
                v322->f0x121a4_8 = 1;
                sub_144dbce00(v322, 0, v321, local_1678, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v323 = (struct s_1415d6110_162 *)v314->f0x8_64;
        if (v323 != NULL) {
            if ((uint16_t)(v323->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v324 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v324->f0x121a4_8 = 1;
                *(uint32_u *)local_1678 = 0xffffffff;
                *(uint16_u *)&local_1678[4] = 0xffff;
                sub_144dbce00(v324, 1, v323, local_1678, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        sub_144fa7ab0(v6->f0x12a8_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(v6->f0x12a8_64, 0);
        sub_1435bf5f0((uint32_t)v7);
        if (!v74) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(v6->f0x12a8_64);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(v6->f0x12a8_64, 36);
            sub_1435bfad0();
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(v6->f0x12a8_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(v6->f0x12a8_64, 42);
        v325 = v11 & a12;
        v8 = (struct s_1415d6110_33 *)(((uint64_t)v314 & 0xffffffffffffff00) | v325);
        if ((~v325 & v312) == 0) {
            sub_1412f47b0((uint32_t)(uint64_t)v8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v326 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v326->f0x1237c_8 = 0;
        if (v11) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v326 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            v327 = *(ptr_u *)&g_149588df8;
            v328 = (struct s_1415d6110_178 *)v327->f0x8_64;
            if ((v328->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v328->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b467;
                v326->f0x121a4_8 = 1;
                *(uint32_u *)local_1678 = 0xffffffff;
                *(uint16_u *)&local_1678[4] = 0xffff;
            } else {
                if ((uint16_t)(v328->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b467;
                *(uint16_u *)&local_1678[4] = v327->f0x16_16;
                *(uint32_u *)local_1678 = v327->f0x12_32;
                v326->f0x121a4_8 = 1;
            }
            sub_144dbce00(v326, 0, v328, local_1678, 259);
        L_b467:
            v329 = a5 != 0;
            v330 = *(uint64_u *)&local_18a0[16] << 3;
            sub_142032dc0(*(uint64_u *)(g_149588fe8 + v330), *(uint64_u *)(g_149588f98 + v330), *(uint64_u *)(g_149588f88 + ((int64_t)*(int32_u *)&local_18a0[40] << 3)), 1, 1);
            v331 = *(ptr_u *)&g_149588b48;
            sub_1435c0f10(v331, *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_149588b50 + 136), *(uint64_u *)v331->f0x88_64, v329);
            v332 = *(uint128_t *)&local_1838[96];
            sub_1413a0840(*(uint64_u *)(g_149588c38 + ((int64_t)*(int32_u *)&g_1495890f8 << 3)), a3->f0x0_32, a3->f0x4_32, insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v332)), 0, 32), as_f32((uint32_t)v_shuffle32x4(v332, v332, 1, 1, 3, 3)) * -0.5f);
            v333 = __clobbered_rdx;
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v314 & 0xffffffffffffff00) | (uint8_t)v329);
            sub_145003f30(*(uint64_u *)&local_1838[56], (v333 & 0xffffffffffffff00) | 1);
            v1 = a11;
        } else {
            if (v312) {
                if (v74) {
                    v334 = __clobbered_rdx;
                    sub_145003f30(*(uint64_u *)&local_1838[56], (v334 & 0xffffffffffffff00) | 1);
                    v1 = a11;
                    goto continue_b482;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v326 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                }
                v335 = *(ptr_u *)&g_149588e78;
                v336 = (struct s_1415d6110_181 *)v335->f0x8_64;
                if ((v336->f0x10_16 & 0x1f80) != 2432) {
                    if ((uint16_t)(v336->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b471;
                    v326->f0x121a4_8 = 1;
                    *(uint32_u *)local_1678 = 0xffffffff;
                    *(uint16_u *)&local_1678[4] = 0xffff;
                } else {
                    if ((uint16_t)(v336->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b471;
                    *(uint16_u *)&local_1678[4] = v335->f0x16_16;
                    *(uint32_u *)local_1678 = v335->f0x12_32;
                    v326->f0x121a4_8 = 1;
                }
                sub_144dbce00(v326, 0, v336, local_1678, 259);
            L_b471:
                v337 = *(uint64_u *)&local_18a0[16] << 3;
                sub_142032dc0(*(uint64_u *)(g_149589018 + v337), *(uint64_u *)(g_149588fb8 + v337), *(uint64_u *)(g_149588fb8 + ((int64_t)*(int32_u *)&local_18a0[40] << 3)), 0, 1);
                v338 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b60 + 136);
                sub_1435bfd40(*(uint16_u *)(v338->f0x8_64 + 56), v338->f0x12_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v339 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b60 + 8) + 40);
                v326 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v326 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                }
                v339 = *(ptr_u *)&g_149588ef8;
            }
            v340 = (struct s_1415d6110_190 *)v339->f0x8_64;
            v341 = (uint32_t)v340->f0x10_16 & 0x1f80;
            if ((uint16_t)v341 != 2432) {
                if ((uint16_t)(v340->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                    v342 = v341;
                    sub_145003f30(*(uint64_u *)&local_1838[56], (v342 & 0xffffffffffffff00) | 1);
                    v1 = a11;
                    goto continue_b482;
                }
                v326->f0x121a4_8 = 1;
                *(uint32_u *)local_1678 = 0xffffffff;
                *(uint16_u *)&local_1678[4] = 0xffff;
            } else {
                v343 = (uint32_t)v340->f0x12_16 - 1;
                if ((uint16_t)v343 >= *(uint16_u *)&g_14a943ab8) {
                    v344 = v343;
                    sub_145003f30(*(uint64_u *)&local_1838[56], (v344 & 0xffffffffffffff00) | 1);
                    v1 = a11;
                    goto continue_b482;
                }
                *(uint16_u *)&local_1678[4] = v339->f0x16_16;
                *(uint32_u *)local_1678 = v339->f0x12_32;
                v326->f0x121a4_8 = 1;
            }
            sub_144dbce00(v326, 0, v340, local_1678, 259);
            v345 = __clobbered_rdx;
            sub_145003f30(*(uint64_u *)&local_1838[56], (v345 & 0xffffffffffffff00) | 1);
            v1 = a11;
        }
    continue_b482:
        if (v7 == 2) break;
        v7 = v7 + 1;
    }
    return sub_145338d50();
}
