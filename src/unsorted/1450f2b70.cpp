#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007de0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038650.h"
#include "unsorted/140038aa0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140076c60.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/140178600.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140218f50.h"
#include "unsorted/140234520.h"
#include "unsorted/140234570.h"
#include "unsorted/140234900.h"
#include "unsorted/140234c80.h"
#include "unsorted/140235000.h"
#include "unsorted/1402357a0.h"
#include "unsorted/1402361a0.h"
#include "unsorted/140236790.h"
#include "unsorted/140236800.h"
#include "unsorted/140237250.h"
#include "unsorted/1402380c0.h"
#include "unsorted/140238170.h"
#include "unsorted/1402396c0.h"
#include "unsorted/140239bc0.h"
#include "unsorted/140239c10.h"
#include "unsorted/140239ef0.h"
#include "unsorted/14023a120.h"
#include "unsorted/14023bed0.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140735f40.h"
#include "unsorted/14097bc00.h"
#include "unsorted/140989c90.h"
#include "unsorted/140999470.h"
#include "unsorted/1411771a0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144432ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da40e0.h"
#include "unsorted/144da41a0.h"
#include "unsorted/144da4200.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144ed97f0.h"
#include "unsorted/144f5e350.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbfa0.h"
#include "unsorted/14503f490.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1450f6d40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1450f2b70(struct s_1450f2b70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v13, v16, v17, v26, v48, v78, v104, v131, v159, v162, v186, v191, v211, v216, v220, v264,
        v286, v324, v331, v350, v352, v378, v380, v386, v405, v413, v423, v430, v444, v448, v453, v472,
        v474, v498, v504, v523, v530, v540, v547;
    struct s_1402361a0_0 *v2, *v417, *v534;
    uint32_t v3, v27, v38, v49, v65, v67, v72, v73, v86, v87, v88, v90, v91, v96, v111, v112, v113, v115,
        v116, v121, v132, v160, v174, v198, v205, v224, v227, v242, v269, v270, v271, v273, v274, v279,
        v290, v291, v292, v294, v295, v300, v308, v320, v325, v326, v343, v347, v353, v365, v377, v381,
        v383, v446, v449, v465, v469, v475, v487, v499, v501;
    uint64_t v4, v5, v6, v19, v20, v21, v25, v30, v33, v34, v36, v40, v44, v45, v47, v51, v53, v56, v57,
        v61, v66, v68, v69, v71, v74, v76, v80, v82, v83, v85, v95, v102, v103, v105, v107, v108, v110,
        v120, v129, v135, v137, v140, v141, v146, v147, v152, v154, v155, v157, v161, v165, v168, v170,
        v173, v182, v184, v188, v189, v192, v193, v197, v199, v200, v201, v203, v204, v207, v209, v213,
        v214, v217, v218, v221, v222, v223, v228, v229, v243, v244, v254, v262, v266, v267, v268, v278,
        v287, v289, v323, v328, v330, v334, v337, v339, v342, v348, v349, v351, v357, v360, v361, v363,
        v367, v374, v379, v385, v389, v391, v393, v394, v396, v398, v400, v403, v407, v410, v411, v412,
        v414, v416, v421, v425, v427, v428, v429, v431, v433, v445, v447, v452, v456, v459, v461, v464,
        v470, v471, v473, v479, v482, v483, v485, v489, v496, v497, v503, v507, v509, v511, v512, v514,
        v516, v518, v521, v525, v527, v528, v529, v531, v533, v538, v542, v544, v545, v546, v548, v550,
        v558, v562;
    struct s_1450f2b70_35 *v7, *v419, *v536;
    float v8, v230, v258, v259, v555;
    uint128_t v9, v10, v14, v226, v231, v232, v233, v234, v236, v237, v238, v239, v241, v245, v246, v247,
        v248, v250, v251, v252, v253, v255, v256, v257, v306, v307, v310, v312, v313, v314, v315, v316,
        v317, v318, v370, v418, v434, v435, v437, v438, v439, v440, v441, v442, v443, v492, v535, v551,
        v552, v553, v554, v556, v557;
    struct s_1450f2b70_34 *v11, *v12, *v15;
    struct s_1450f2b70_0 *v18, *v42, *v153, *v260, *v376, *v402, *v520;
    uint8_t v22, v23, v32, v43, v55, v62, v64, v75, v128, v130, v139, v164, v166, v178, v179, v181, v196,
        v240, v333, v335, v359, v388, v390, v455, v457, v481, v506, v508;
    void *v24, *v29, *v46, *v52, *v70, *v77, *v133, *v136, *v148, *v151, *v158, *v167, *v171, *v172, *v176,
        *v177, *v185, *v190, *v202, *v206, *v210, *v215, *v263, *v319, *v322, *v329, *v336, *v340, *v341,
        *v346, *v356, *v366, *v375, *v384, *v392, *v395, *v404, *v408, *v422, *v451, *v458, *v462, *v463,
        *v468, *v478, *v488, *v502, *v510, *v513, *v522, *v539, *v559, *v560;
    struct s_1450f2b70_37 *v28, *v41, *v50, *v63, *v134, *v149, *v219, *v225, *v327, *v382, *v401, *v450,
        *v500, *v519;
    struct s_1450f2b70_99 *v31;
    struct s_1450f2b70_100 *v35;
    struct s_1450f2b70_101 *v37;
    struct s_1450f2b70_48 *v39, *v60, *v145, *v345, *v399, *v467, *v517;
    struct s_1450f2b70_74 *v54;
    struct s_1450f2b70_75 *v58;
    struct s_1450f2b70_76 *v59;
    struct s_1450f2b70_47 *v79;
    struct s_1450f2b70_36 *v81, *v84, *v106, *v109, *v127, *v142, *v150, *v175, *v321, *v344, *v409, *v415,
        *v426, *v432, *v466, *v526, *v532, *v543, *v549;
    bool v89, v94, v97, v98, v101, v114, v119, v122, v123, v126, v272, v277, v280, v281, v284, v293, v298,
        v301, v302, v305;
    int64_t v92, v93, v99, v100, v117, v118, v124, v125, v275, v276, v282, v283, v285, v288, v296, v297,
        v299, v303, v304;
    struct s_1450f2b70_71 *v138;
    struct s_1450f2b70_72 *v143;
    struct s_1450f2b70_73 *v144;
    struct s_1450f2b70_41 *v156, *v194;
    struct s_1450f2b70_77 *v163;
    struct s_1450f2b70_88 *v169;
    struct s_1450f2b70_42 *v180, *v195;
    int32_t v183, v208, v261, v420, v537;
    struct s_1450f2b70_70 *v187;
    struct s_1450f2b70_50 *v212;
    struct s_1450f2b70_68 *v235, *v249, *v311, *v436;
    struct s_1450f2b70_46 *v265;
    int8_t v309;
    struct s_1450f2b70_51 *v332;
    struct s_1450f2b70_61 *v338;
    struct s_1450f2b70_89 *v354;
    struct s_1450f2b70_90 *v355;
    struct s_1450f2b70_91 *v358;
    struct s_1450f2b70_92 *v362;
    struct s_1450f2b70_93 *v364;
    struct s_1450f2b70_80 *v368;
    struct s_1450f2b70_81 *v369, *v373;
    struct s_1450f2b70_82 *v371, *v372;
    struct s_1450f2b70_55 *v387;
    struct s_1450f2b70_65 *v397;
    struct s_1450f2b70_63 *v406;
    struct s_1450f2b70_59 *v424;
    struct s_1450f2b70_53 *v454;
    struct s_1450f2b70_62 *v460;
    struct s_1450f2b70_94 *v476;
    struct s_1450f2b70_95 *v477;
    struct s_1450f2b70_96 *v480;
    struct s_1450f2b70_97 *v484;
    struct s_1450f2b70_98 *v486;
    struct s_1450f2b70_84 *v490;
    struct s_1450f2b70_85 *v491, *v495;
    struct s_1450f2b70_86 *v493, *v494;
    struct s_1450f2b70_57 *v505;
    struct s_1450f2b70_66 *v515;
    struct s_1450f2b70_64 *v524;
    struct s_1450f2b70_60 *v541;
    struct s_1450f2b70_43 *v561;
    uint8_t local_12a8[4096];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[16];
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[32];
    uint8_t local_1a8[64];
    uint8_t local_168[144];
    uint8_t local_d1[57];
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a5;
    v2 = (struct s_1402361a0_0 *)a1->f0x28_64;
    *(uint64_u *)&local_1f8[24] = a4;
    *(uint64_u *)&local_168[104] = a2;
    *(uint64_u *)&local_208[8] = a3;
    v3 = (uint32_t)v1 >> 8;
    if (*(uint8_t *)&g_14a95dea8 != 1) {
        v4 = 0;
        v5 = 0;
    } else if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c36) != 1) {
        v4 = 0;
        v5 = 0;
    } else {
        *(uint64_u *)&local_1a8[56] = 0;
        *(uint64_u *)&local_168[72] = 0;
        if ((uint16_t)(uint8_t)v1 != (uint16_t)((uint32_t)v1 >> 8)) {
            v4 = 0;
            v6 = (uint64_t)&local_2a8;
            v5 = 0;
            goto L_b5;
        }
        if ((uint8_t)sub_1450f69c0(a1->f0x1e_8, a1->f0x1f_8) != 0) {
            __chkstk();
            *(ptr_u *)&local_168[72] = local_12a8;
            *(uint64_u *)&local_1a8[56] = 4097;
            v4 = 1024;
            v6 = (uint64_t)local_12a8;
            v5 = 1;
            goto L_b5;
        }
        v4 = 0;
        v5 = 1;
    }
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint64_u *)&local_168[72] = 0;
    v6 = (uint64_t)&local_2a8;
L_b5:
    *(uint64_u *)&local_168[88] = v4;
    sub_140235000(a1);
    sub_140234c80(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((a1->f0x20_64 | (uint64_t)v2) == 0), (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v7 = (struct s_1450f2b70_35 *)a1->f0x20_64;
    if (v7 != NULL) {
        v8 = (float)(int32_t)(uint32_t)(uint8_t)(v1 >> 8);
        v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v10 = rcpps(v9);
        local_2a8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), *(uint128_u *)*(uint64_u *)&local_1f8[24]);
        sub_140237250(v7, &local_2a8, v1);
        v11 = ((struct s_140179e90_34 *)(*(ptr_u *)(a1->f0x0_64 + 472)));
        if ((void *)v11 != class_146208640__vf59) {
            if ((void *)v11 == sub_14503f490) goto L_b6;
            v12 = (struct s_1450f2b70_34 *)((fn_t)v11)(a1);
        } else {
            v12 = (struct s_1450f2b70_34 *)class_146208640__vf59((struct class_146208640 *)a1);
        }
        if (v12 != NULL && v12->f0x360_32 != 5) {
            v13 = (uint16_t)((uint32_t)v1 >> 8);
            v14 = (uint128_t)as_u32(*(float_u *)*(uint64_u *)&local_1f8[24] / v8);
            *(uint8_t *)(v6 - 16) = (uint16_t)(uint8_t)v1 == v13;
            sub_140238170(v12, ((struct class_146208640 *)(a1)), v14, v13, __unset(stack_28));
            v15 = (struct s_1450f2b70_34 *)sub_144ece020(v7);
            if (v15 != NULL) {
                sub_14097bc00(v7, ((char *)((void *)v15)) + 16);
            }
        }
    }
L_b6:
    v16 = (uint8_t)v1;
    v17 = (uint16_t)((uint32_t)v1 >> 8);
    if (((v16 == v17) & (v2 != NULL)) == 1) {
        sub_1402361a0(v2);
    }
    *(uint8_t *)local_d1 = 0;
    *(uint64_u *)&local_d1[25] = v1;
    *(uint64_u *)&local_d1[17] = v5;
    if (v16 != v17) {
        *(uint64_u *)&local_168[80] = 0;
        *(uint64_u *)&local_1a8[48] = 0;
        *(uint64_u *)&local_d1[1] = 0;
        v18 = a1;
        v19 = v1;
        v20 = 0;
        v21 = 0;
        v22 = v3;
    } else {
        *(uint32_u *)&local_168[128] = v3;
        v23 = ((uint8_t)v5 ^ 1) | *(uint8_t *)&local_1a8[56];
        *(uint8_t *)&local_168[123] = v23;
        if (v23 != 1) {
            *(uint32_u *)local_168 = 0xffffffff;
            *(uint8_t *)&local_168[4] = 1;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                v24 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_d1[41] = a1;
                v25 = *(uint64_u *)v24 + 4976;
                v26 = *(uint16_u *)v25;
                if (v26 != 0) {
                    v27 = v26;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v27 = *(uint16_u *)v25;
                }
                a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v19 = *(uint64_u *)&local_d1[25];
                v5 = *(uint64_u *)&local_d1[17];
                *(uint16_u *)v25 = v27 + 1;
                v28 = (struct s_1450f2b70_37 *)a1->f0x38_64;
                if (v28 != NULL) {
                    v29 = (void *)*(uint64_t __seg_gs *)0x58;
                    v30 = *(uint64_u *)v29 + 4842;
                    v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v32 = v31->f0x8_8;
                    if (*(uint16_u *)v30 == 0) {
                        v33 = 0;
                    } else {
                        v34 = v28->f0xa8_64;
                        v35 = (struct s_1450f2b70_100 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v36 = 0;
                        do {
                            if (v32 == 0) {
                                sub_1455db994();
                                v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v32 = v37->f0x8_8;
                            }
                            if (v35->f0x0_64 != v34) goto continue_1450f6890;
                            v35->f0x8_16 = v35->f0x8_16 + 1;
                            *(uint32_u *)local_168 = v36;
                            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                            v19 = *(uint64_u *)&local_d1[25];
                            v5 = *(uint64_u *)&local_d1[17];
                            goto L_b368;
                        continue_1450f6890:
                            v33 = *(uint16_u *)v30;
                            v36 = v36 + 1;
                            v35 = ((struct s_140038110_0 *)(((char *)((void *)v35)) + 16));
                        } while (v36 < v33);
                    }
                    *(uint16_u *)v30 = v33 + 1;
                    v38 = (uint16_t)v33;
                    *(uint32_u *)local_168 = v38;
                    if (v32 == 0) {
                        sub_1455db994();
                    }
                    v39 = (struct s_1450f2b70_48 *)v28->f0xa8_64;
                    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v38 << 4);
                    *(ptr_u *)(v40 + 4848) = v39;
                    *(uint16_u *)(v40 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v39)) + 8)));
                    a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    v19 = *(uint64_u *)&local_d1[25];
                    v5 = *(uint64_u *)&local_d1[17];
                }
            } else {
                v19 = v1;
            }
        L_b368:
            *(ptr_u *)&local_168[8] = a1;
            v41 = (struct s_1450f2b70_37 *)a1->f0x38_64;
            *(ptr_u *)&local_168[16] = v41;
            v42 = a1;
            do {
                if (v42->f0x13c_16 != 0xffff) {
                    v43 = v42->f0x18_8;
                    if ((v43 & 4) == 0) {
                        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140236790(v42);
                    } else {
                        v42->f0x18_8 = v43 & 0xfb;
                    }
                }
                if (v41 == NULL) break;
                v41 = (struct s_1450f2b70_37 *)v41->f0xa0_64;
                if (v41 == NULL) break;
                v42 = (struct s_1450f2b70_0 *)v41->f0x80_64;
            } while (v42 != NULL);
            sub_140735f40(((struct s_1400554e0_0 *)(local_168)));
            *(uint64_u *)&local_d1[9] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_d1[1] = 0;
            v18 = a1;
            v44 = __clobbered_rdx;
        } else {
            v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            if (*(uint16_u *)v45 == 0) {
                v46 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_d1[41] = a1;
                v47 = *(uint64_u *)v46 + 4976;
                v48 = *(uint16_u *)v47;
                if (v48 != 0) {
                    v49 = v48;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v49 = *(uint16_u *)v47;
                }
                a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v19 = *(uint64_u *)&local_d1[25];
                *(uint16_u *)v47 = v49 + 1;
                v50 = (struct s_1450f2b70_37 *)a1->f0x38_64;
                if (v50 == NULL) {
                    v51 = 0xffffffff;
                } else {
                    v52 = (void *)*(uint64_t __seg_gs *)0x58;
                    v53 = *(uint64_u *)v52 + 4842;
                    v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v52)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v55 = v54->f0x8_8;
                    if (*(uint16_u *)v53 == 0) {
                        v56 = 0;
                    } else {
                        v57 = v50->f0xa8_64;
                        v58 = (struct s_1450f2b70_75 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v51 = 0;
                        do {
                            if (v55 == 0) {
                                sub_1455db994();
                                v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v55 = v59->f0x8_8;
                            }
                            if (v58->f0x0_64 != v57) goto continue_1450f5c0b;
                            v58->f0x8_16 = v58->f0x8_16 + 1;
                            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                            v19 = *(uint64_u *)&local_d1[25];
                            goto L_b10;
                        continue_1450f5c0b:
                            v56 = *(uint16_u *)v53;
                            v51 = v51 + 1;
                            v58 = ((struct s_140038110_0 *)(((char *)((void *)v58)) + 16));
                        } while (v51 < v56);
                    }
                    *(uint16_u *)v53 = v56 + 1;
                    if (v55 == 0) {
                        sub_1455db994();
                    }
                    v60 = (struct s_1450f2b70_48 *)v50->f0xa8_64;
                    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v56 << 4);
                    *(ptr_u *)(v61 + 4848) = v60;
                    *(uint16_u *)(v61 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v60)) + 8)));
                    v51 = (uint16_t)v56;
                    a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    v19 = *(uint64_u *)&local_d1[25];
                }
            } else {
                v51 = 0xffffffff;
                v19 = v1;
            }
        L_b10:
            v62 = *(uint64_u *)&local_1a8[56];
            v63 = (struct s_1450f2b70_37 *)a1->f0x38_64;
            *(uint64_u *)&local_d1[9] = 0;
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_d1[1] = 0;
            v18 = a1;
            for (;;) {
                v64 = (uint8_t)((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(a1, ((struct s_140003c30_33 *)(*(uint64_u *)&local_168[104])), v62 ^ 1);
                if (((uint8_t)*(uint64_u *)&local_1a8[56] & v64) == 1) {
                    v65 = *(uint64_u *)&local_d1[9];
                    if (v65 == *(uint32_u *)&local_168[88]) {
                        v66 = *(uint64_u *)&local_d1[9];
                        *(ptr_u *)&local_d1[41] = v18;
                        v67 = v66 << 1;
                        v68 = (uint64_t)v67 << 2;
                        *(uint64_u *)&local_1a8[40] = v68;
                        v69 = sub_144f97130(v68);
                        *(uint64_u *)&local_d1[1] = v69;
                        *(uint64_u *)&local_168[88] = v67;
                        if (((v67 == 0) | (v69 == 0)) == 0) {
                            memset(((void *)(*(uint64_u *)&local_d1[1])), 0, *(uint64_u *)&local_1a8[40]);
                        }
                        v70 = *(ptr_u *)&local_168[72];
                        memcpy(((void *)(*(uint64_u *)&local_d1[1])), v70, (uint64_t)v65 << 2);
                        v71 = *(uint64_u *)&local_168[80];
                        *(uint64_u *)&local_168[72] = v70 == NULL ? *(uint64_u *)&local_d1[1] : (uint64_t)v70;
                        if (v71 != 0) {
                            sub_144d9c130(*(uint64_u *)&local_168[80]);
                        }
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        *(uint64_u *)&local_168[80] = *(uint64_u *)&local_d1[1];
                    }
                    v72 = a1->f0x10_32;
                    v44 = *(uint64_u *)&local_168[72];
                    v73 = *(uint64_u *)&local_d1[9];
                    *(uint32_u *)(v44 + ((uint64_t)v65 << 2)) = v72;
                    v19 = *(uint64_u *)&local_d1[25];
                    *(uint64_u *)&local_d1[9] = v73 + 1;
                    *(uint64_u *)&local_d1[1] = ((uint64_t)v72 & 0xffffffffffffff00) | 1;
                } else {
                    v74 = *(uint64_u *)&local_d1[1];
                    *(uint64_u *)&local_d1[1] = (v74 & 0xffffffffffffff00) | ((uint8_t)v74 | v64);
                    v44 = __clobbered_rdx;
                }
                if (a1->f0x13c_16 != 0xffff) {
                    v75 = a1->f0x18_8;
                    if ((v75 & 4) == 0) {
                        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140236790(a1);
                        v44 = __clobbered_rdx;
                    } else {
                        a1->f0x18_8 = v75 & 0xfb;
                    }
                }
                if (v63 == NULL) break;
                v63 = (struct s_1450f2b70_37 *)v63->f0xa0_64;
                if (v63 == NULL) break;
                a1 = (struct s_1450f2b70_0 *)v63->f0x80_64;
                if (a1 == NULL) break;
            }
            if (*(uint16_u *)v45 != 0) {
                v5 = *(uint64_u *)&local_d1[17];
                if (*(uint8_t *)&local_1a8[56] != 0) {
                    sub_1402357a0(v18, local_d1);
                    v44 = __clobbered_rdx;
                    goto L_b31;
                }
                goto L_b31;
            }
            if ((int32_t)v51 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v44 = __clobbered_rdx;
                }
                v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v51 << 4);
                v77 = (void *)(v76 + 4856);
                v78 = *(uint16_u *)v77;
                *(uint16_u *)v77 = v78 - 1;
                if (v78 == 1) {
                    v79 = ((struct s_144e26140_51 *)(*(ptr_u *)(v76 + 4848)));
                    v80 = v79->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v81 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v81->f0x1440_8 = 1;
                        v82 = sub_1400063f0();
                        v81->f0x1438_64 = v82;
                        v44 = __clobbered_rdx;
                    } else {
                        v82 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v82 != v80) {
                        v83 = v79->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v84 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v84->f0x1440_8 = 1;
                            v85 = sub_1400063f0();
                            v84->f0x1438_64 = v85;
                            v44 = __clobbered_rdx;
                        } else {
                            v85 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v85 != v83) {
                            v86 = v79->f0x8_32 - 1;
                            v79->f0x8_32 = v86;
                            if ((uint8_t)v86 == 0) {
                                if ((v86 & 0xff0000) == 0) {
                                    if ((v86 & 0xff00) != 0) {
                                        v87 = v79->f0x8_32;
                                        for (;;) {
                                            v88 = v79->f0x8_32;
                                            v89 = v87 == v88;
                                            v79->f0x8_32 = v89 ? v87 & 0xffff00ff : v88;
                                            v90 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                                            if (v87 != v88) {
                                                v87 = v90;
                                            } else {
                                                break;
                                            }
                                        }
                                        v91 = (v90 >> 8) & 0xff;
                                        if (v91 != 0) {
                                            v92 = v79->f0x10_64;
                                            *(uint64_u *)local_168 = v92;
                                            for (;;) {
                                                if (v92 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v79)) + 16, v91, local_168) != 0) {
                                                        v44 = __clobbered_rdx;
                                                        break;
                                                    }
                                                    v92 = *(uint64_u *)local_168;
                                                    v44 = __clobbered_rdx;
                                                } else {
                                                    v93 = v79->f0x10_64;
                                                    v94 = v92 == v93;
                                                    v79->f0x10_64 = v94 ? v92 + ((uint64_t)v91 << 32) : (uint64_t)v93;
                                                    v92 = v94 ? v92 : v93;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v92) break;
                                                    *(uint64_u *)local_168 = v92;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v95 = v86;
                                    for (;;) {
                                        if (((uint32_t)v95 & 0xff0000) == 0) break;
                                        v96 = v79->f0x8_32;
                                        v97 = (uint32_t)v95 == v96;
                                        v79->f0x8_32 = v97 ? (uint32_t)(v95 - 0x10000) : v96;
                                        v98 = (uint32_t)v95 != v96;
                                        if (v98) {
                                            v95 = v97 ? (uint64_t)(uint32_t)v95 : (uint64_t)v96;
                                        } else {
                                            v99 = v79->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_168 = v99;
                                                for (;;) {
                                                    if (v99 > -1) {
                                                        v100 = v79->f0x18_64;
                                                        v101 = v99 == v100;
                                                        v79->f0x18_64 = v101 ? v99 + 4294967296 : v100;
                                                        v99 = v101 ? v99 : v100;
                                                        if (*(uint64_u *)local_168 == (uint64_t)v99) goto break_b312;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v79)) + 24, 1, local_168) != 0) {
                                                        v44 = __clobbered_rdx;
                                                        goto break_b312;
                                                    }
                                                    v99 = *(uint64_u *)local_168;
                                                    v44 = __clobbered_rdx;
                                                }
                                            }
                                        }
                                    break_b312:
                                        if (!v98) break;
                                    }
                                }
                            }
                        }
                    }
                    v19 = *(uint64_u *)&local_d1[25];
                    v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v102 = *(uint16_u *)v102 - 1;
                }
            }
            v5 = *(uint64_u *)&local_d1[17];
            v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v104 = *(uint16_u *)v103;
            *(uint16_u *)v103 = v104 - 1;
            if (v104 == 1) {
                v105 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v106 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v106->f0x1440_8 = 1;
                    v107 = sub_1400063f0();
                    v106->f0x1438_64 = v107;
                    v44 = __clobbered_rdx;
                } else {
                    v107 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v107 != v105) {
                    v108 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v109 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v109->f0x1440_8 = 1;
                        v110 = sub_1400063f0();
                        v109->f0x1438_64 = v110;
                        v44 = __clobbered_rdx;
                    } else {
                        v110 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v110 != v108) {
                        v111 = *(uint32_u *)&g_14a95deb8 - 1;
                        *(uint32_u *)&g_14a95deb8 = v111;
                        if ((uint8_t)v111 == 0) {
                            if ((v111 & 0xff0000) == 0) {
                                if ((v111 & 0xff00) != 0) {
                                    v112 = *(uint32_u *)&g_14a95deb8;
                                    for (;;) {
                                        v113 = *(uint32_u *)&g_14a95deb8;
                                        v114 = v112 == v113;
                                        *(uint32_u *)&g_14a95deb8 = v114 ? v112 & 0xffff00ff : v113;
                                        v115 = v114 ? (uint64_t)v112 : (uint64_t)v113;
                                        if (v112 != v113) {
                                            v112 = v115;
                                        } else {
                                            break;
                                        }
                                    }
                                    v116 = (v115 >> 8) & 0xff;
                                    if (v116 != 0) {
                                        v117 = *(uint64_u *)&g_14a95dec0;
                                        *(uint64_u *)local_168 = v117;
                                        for (;;) {
                                            if (v117 < 0) {
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v116, local_168) != 0) {
                                                    v44 = __clobbered_rdx;
                                                    break;
                                                }
                                                v117 = *(uint64_u *)local_168;
                                                v44 = __clobbered_rdx;
                                            } else {
                                                v118 = *(uint64_u *)&g_14a95dec0;
                                                v119 = v117 == v118;
                                                *(uint64_u *)&g_14a95dec0 = v119 ? v117 + ((uint64_t)v116 << 32) : (uint64_t)v118;
                                                v117 = v119 ? v117 : v118;
                                                if (*(uint64_u *)local_168 == (uint64_t)v117) break;
                                                *(uint64_u *)local_168 = v117;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v120 = v111;
                                for (;;) {
                                    if (((uint32_t)v120 & 0xff0000) == 0) break;
                                    v121 = *(uint32_u *)&g_14a95deb8;
                                    v122 = (uint32_t)v120 == v121;
                                    *(uint32_u *)&g_14a95deb8 = v122 ? (uint32_t)(v120 - 0x10000) : v121;
                                    v123 = (uint32_t)v120 != v121;
                                    if (v123) {
                                        v120 = v122 ? (uint64_t)(uint32_t)v120 : (uint64_t)v121;
                                    } else {
                                        v124 = *(uint64_u *)&g_14a95dec8;
                                        for (;;) {
                                            *(uint64_u *)local_168 = v124;
                                            for (;;) {
                                                if (v124 > -1) {
                                                    v125 = *(uint64_u *)&g_14a95dec8;
                                                    v126 = v124 == v125;
                                                    *(uint64_u *)&g_14a95dec8 = v126 ? v124 + 4294967296 : v125;
                                                    v124 = v126 ? v124 : v125;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v124) goto break_b127;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_168) != 0) {
                                                    v44 = __clobbered_rdx;
                                                    goto break_b127;
                                                }
                                                v124 = *(uint64_u *)local_168;
                                                v44 = __clobbered_rdx;
                                            }
                                        }
                                    }
                                break_b127:
                                    v5 = *(uint64_u *)&local_d1[17];
                                    if (!v123) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)&local_1a8[56] != 0) {
            sub_1402357a0(v18, local_d1);
            v44 = __clobbered_rdx;
        }
    L_b31:
        v127 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v128 = v18->f0x156_8 == 1;
        v129 = (v44 & 0xffffffffffffff00) | v128;
        v130 = v18->f0x1d_8 & 2;
        *(uint64_u *)&local_1a8[16] = 0xffffffff;
        if (v127->f0x12e8_16 == 0) {
            v131 = v127->f0x1370_16;
            *(ptr_u *)&local_d1[41] = v18;
            *(uint8_t *)&local_d1[56] = v128;
            *(ptr_u *)&local_168[136] = ((char *)((void *)v127)) + 4976;
            if (v131 != 0) {
                v132 = v131;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v132 = *(uint16_u *)*(uint64_u *)&local_168[136];
                v129 = __clobbered_rdx;
            }
            v133 = *(ptr_u *)&local_168[136];
            v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
            v19 = *(uint64_u *)&local_d1[25];
            v5 = *(uint64_u *)&local_d1[17];
            v129 = (v129 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
            *(uint16_u *)v133 = v132 + 1;
            v134 = (struct s_1450f2b70_37 *)v18->f0x38_64;
            if (v134 == NULL) {
                v135 = __clobbered_r8;
            } else {
                v136 = (void *)*(uint64_t __seg_gs *)0x58;
                v137 = *(uint64_u *)v136 + 4842;
                v138 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v136)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v139 = v138->f0x8_8;
                if (*(uint16_u *)v137 == 0) {
                    v140 = 0;
                } else {
                    v141 = v134->f0xa8_64;
                    v142 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint64_u *)&local_1a8[16] = 0;
                    v143 = ((struct s_140038110_0 *)(((char *)((void *)v142)) + 4848));
                    v135 = __clobbered_r8;
                    do {
                        if (v139 == 0) {
                            sub_1455db994();
                            v144 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v139 = v144->f0x8_8;
                            v129 = __clobbered_rdx;
                            v135 = __clobbered_r8;
                        }
                        if (v143->f0x0_64 != v141) goto continue_1450f5ad4;
                        v143->f0x8_16 = v143->f0x8_16 + 1;
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        v129 = (v129 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v19 = *(uint64_u *)&local_d1[25];
                        v5 = *(uint64_u *)&local_d1[17];
                        v133 = *(ptr_u *)&local_168[136];
                        goto L_b32;
                    continue_1450f5ad4:
                        v140 = *(uint16_u *)v137;
                        v135 = *(uint64_u *)&local_1a8[16] + 1;
                        *(uint64_u *)&local_1a8[16] = v135;
                        v143 = ((struct s_140038110_0 *)(((char *)((void *)v143)) + 16));
                    } while (v135 < v140);
                }
                *(uint16_u *)v137 = v140 + 1;
                *(uint64_u *)&local_1a8[16] = (uint16_t)v140;
                if (v139 == 0) {
                    sub_1455db994();
                }
                v145 = (struct s_1450f2b70_48 *)v134->f0xa8_64;
                v146 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)*(uint64_u *)&local_1a8[16] << 4);
                *(ptr_u *)(v146 + 4848) = v145;
                *(uint16_u *)(v146 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v145)) + 8)));
                v147 = __clobbered_rdx;
                v135 = __clobbered_r8;
                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v129 = (v147 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                v19 = *(uint64_u *)&local_d1[25];
                v5 = *(uint64_u *)&local_d1[17];
                v133 = *(ptr_u *)&local_168[136];
            }
        } else {
            v133 = ((char *)((void *)v127)) + 4976;
            v135 = __clobbered_r8;
        }
    L_b32:
        v148 = (void *)*(uint64_t __seg_gs *)0x58;
        v149 = (struct s_1450f2b70_37 *)v18->f0x38_64;
        *(ptr_u *)&local_1a8[40] = ((char *)((void *)v127)) + 4840;
        v150 = ((struct s_14002dab0_33 *)(*(ptr_u *)v148));
        *(uint32_u *)&local_1c8[28] = 0;
        *(uint64_u *)&local_1a8[48] = 0;
        *(uint32_u *)&local_168[96] = 0;
        v151 = ((char *)((void *)v150)) + 4513;
        *(ptr_u *)&local_1a8[24] = ((char *)((void *)v150)) + 4842;
        *(ptr_u *)&local_168[112] = ((char *)((void *)v150)) + 5176;
        *(ptr_u *)&local_d1[33] = v151;
        v152 = (v129 & 0xffffffffffffff00) | ((uint8_t)v129 | (v130 >> 1));
        v153 = v18;
        do {
            if ((uint8_t)v152 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v151 = *(ptr_u *)&local_d1[33];
                    v152 = (uint32_t)v152;
                    v5 = *(uint64_u *)&local_d1[17];
                    v135 = __clobbered_r8;
                }
                *(uint8_t *)v151 = 1;
                v154 = *(uint64_u *)(v153->f0x0_64 + 712);
                if (v154 != (uint64_t)sub_144e89130) {
                    if (v154 != (uint64_t)class_14651c380__vf89) {
                        ((fn_t)v154)(v153, v152, v135, sub_14503f490);
                    } else {
                        class_14651c380__vf89((struct class_14651c380 *)v153);
                    }
                    v19 = *(uint64_u *)&local_d1[25];
                    v152 = (uint32_t)v152;
                    v151 = *(ptr_u *)&local_d1[33];
                    v135 = __clobbered_r8;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v151 = *(ptr_u *)&local_d1[33];
                    v152 = (uint32_t)v152;
                    v135 = __clobbered_r8;
                    v5 = *(uint64_u *)&local_d1[17];
                }
                *(uint8_t *)v151 = 0;
            }
            v155 = *(uint64_u *)(v153->f0x0_64 + 720);
            if (v155 != (uint64_t)sub_14503f490) {
                *(uint8_t *)&local_d1[56] = v152;
                if (v155 != (uint64_t)class_14651c380__vf90) {
                    v156 = (struct s_1450f2b70_41 *)((fn_t)v155)(v153, v152, v135, sub_14503f490);
                    v152 = __clobbered_rdx;
                    v135 = __clobbered_r8;
                    v157 = __clobbered_r9;
                } else {
                    v156 = (struct s_1450f2b70_41 *)class_14651c380__vf90((struct class_14651c380 *)v153);
                    v157 = (uint64_t)sub_14503f490;
                }
                if (v156 == NULL) {
                    v19 = *(uint64_u *)&local_d1[25];
                    v152 = (v152 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                    v151 = *(ptr_u *)&local_d1[33];
                } else {
                    sub_140234c80(v156, (v152 & 0xffffffffffffff00) | 1, 0, (v157 & 0xffffffffffffff00) | 1);
                    sub_140235000(v156);
                    v158 = *(ptr_u *)&local_1a8[40];
                    *(ptr_u *)&local_168[136] = v133;
                    if (*(uint16_u *)v158 == 0) {
                        v159 = *(uint16_u *)v133;
                        *(uint32_u *)&local_168[124] = 0xffffffff;
                        *(ptr_u *)&local_d1[41] = v18;
                        if (v159 != 0) {
                            v160 = v159;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v160 = *(uint16_u *)*(uint64_u *)&local_168[136];
                        }
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        *(uint16_u *)*(uint64_u *)&local_168[136] = v160 + 1;
                        v161 = v156->f0x38_64;
                        *(uint64_u *)&local_1a8[32] = v161;
                        if (v161 != 0) {
                            v162 = *(uint16_u *)*(uint64_u *)&local_1a8[24];
                            v163 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v164 = v163->f0x8_8;
                            if (v162 != 0) {
                                v165 = *(uint64_u *)(*(uint64_u *)&local_1a8[32] + 168);
                                if (v164 == 0) {
                                    v166 = 0;
                                    v167 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v168 = 0;
                                    for (;;) {
                                        if (v166 == 0) {
                                            sub_1455db994();
                                            v169 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v166 = v169->f0x8_8;
                                        }
                                        if (*(uint64_u *)v167 == v165) break;
                                        v168 = v168 + 1;
                                        v170 = *(uint16_u *)*(uint64_u *)&local_1a8[24];
                                        if (v168 >= v170) goto L_b558;
                                        v167 = ((char *)(v167)) + 16;
                                    }
                                } else {
                                    v171 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v168 = 0;
                                    while (*(uint64_u *)v171 != v165) {
                                        v168 = v168 + 1;
                                        if (v162 == v168) {
                                            *(uint16_u *)*(uint64_u *)&local_1a8[24] = v162 + 1;
                                            v170 = v162;
                                            goto L_b560;
                                        }
                                        v171 = ((char *)(v171)) + 16;
                                    }
                                }
                                v172 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint32_u *)&local_168[124] = (uint16_t)v168;
                                v173 = *(uint64_u *)v172 + (v168 << 4) + 4856;
                                *(uint16_u *)v173 = *(uint16_u *)v173 + 1;
                                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                                goto L_b49;
                            }
                            v170 = 0;
                            v166 = v164;
                        L_b558:
                            *(uint16_u *)*(uint64_u *)&local_1a8[24] = v170 + 1;
                            if (v166 == 0) {
                                sub_1455db994();
                            }
                        L_b560:
                            v174 = (uint16_t)v170;
                            v175 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            *(uint32_u *)&local_168[124] = v174;
                            v176 = *(ptr_u *)(*(uint64_u *)&local_1a8[32] + 168);
                            v177 = ((char *)((void *)v175)) + (v174 << 4);
                            *(ptr_u *)(((char *)(v177)) + 4848) = v176;
                            *(uint16_u *)(((char *)(v177)) + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v176)) + 8)));
                            v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        }
                    } else {
                        *(uint32_u *)&local_168[124] = 0xffffffff;
                    }
                L_b49:
                    v178 = *(uint64_u *)&local_1a8[56];
                    v179 = v178 ^ 1;
                    if (v178 == 0) {
                        if (*(uint8_t *)&local_168[123] != 0) {
                            v180 = (struct s_1450f2b70_42 *)v156->f0x38_64;
                            do {
                                v181 = *(uint64_u *)&local_d1[1];
                                v182 = ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v156, ((struct s_140003c30_33 *)(*(uint64_u *)&local_168[104])), v179);
                                *(uint64_u *)&local_d1[1] = (v182 & 0xffffffffffffff00) | ((uint8_t)v182 | v181);
                                if (v180 == NULL) break;
                                v180 = (struct s_1450f2b70_42 *)v180->f0xa0_64;
                                if (v180 == NULL) break;
                                v156 = (struct s_1450f2b70_41 *)v180->f0x80_64;
                            } while (v156 != NULL);
                        }
                        v5 = *(uint64_u *)&local_d1[17];
                        v152 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v151 = *(ptr_u *)&local_d1[33];
                        if (*(uint16_u *)*(uint64_u *)&local_1a8[40] == 0) {
                            v183 = *(uint32_u *)&local_168[124];
                            v19 = *(uint64_u *)&local_d1[25];
                            v133 = *(ptr_u *)&local_168[136];
                            if (v183 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v152 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                                    v151 = *(ptr_u *)&local_d1[33];
                                }
                                v184 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v183 << 4);
                                v185 = (void *)(v184 + 4856);
                                v186 = *(uint16_u *)v185;
                                *(uint16_u *)v185 = v186 - 1;
                                if (v186 == 1) {
                                    v187 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v184 + 4848)));
                                    v188 = v187->f0x20_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v189 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_168[112] = v189;
                                        v152 = __clobbered_rdx;
                                    } else {
                                        v189 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                    }
                                    if (v189 != v188) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v187)) + 8)));
                                        v152 = __clobbered_rdx;
                                    }
                                    v190 = *(ptr_u *)&local_1a8[24];
                                    v19 = *(uint64_u *)&local_d1[25];
                                    v5 = *(uint64_u *)&local_d1[17];
                                    v133 = *(ptr_u *)&local_168[136];
                                    v152 = (v152 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                                    v151 = *(ptr_u *)&local_d1[33];
                                    *(uint16_u *)v190 = *(uint16_u *)v190 - 1;
                                }
                            }
                            v191 = *(uint16_u *)v133;
                            *(uint16_u *)v133 = v191 - 1;
                            if (v191 != 1) {
                                v135 = __clobbered_r8;
                            } else {
                                v192 = *(uint64_u *)&g_14a95ded0;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v193 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_168[112] = v193;
                                    v152 = __clobbered_rdx;
                                } else {
                                    v193 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                }
                                if (v193 != v192) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                    v152 = __clobbered_rdx;
                                }
                                v133 = *(ptr_u *)&local_168[136];
                                v19 = *(uint64_u *)&local_d1[25];
                                v5 = *(uint64_u *)&local_d1[17];
                                v135 = __clobbered_r8;
                                v152 = (v152 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                                v151 = *(ptr_u *)&local_d1[33];
                            }
                        } else {
                            v133 = *(ptr_u *)&local_168[136];
                            v19 = *(uint64_u *)&local_d1[25];
                            v135 = __clobbered_r8;
                        }
                    } else {
                        v194 = v156;
                        v195 = (struct s_1450f2b70_42 *)v156->f0x38_64;
                        do {
                            v196 = (uint8_t)((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1450f69d0(v194, ((struct s_140003c30_33 *)(*(uint64_u *)&local_168[104])), v179);
                            if (v196 != 0) {
                                v197 = *(uint64_u *)&local_d1[9];
                                if ((uint32_t)v197 == *(uint32_u *)&local_168[88]) {
                                    *(ptr_u *)&local_d1[41] = v18;
                                    v198 = v197 << 1;
                                    v199 = (uint64_t)v198 << 2;
                                    *(uint64_u *)&local_1a8[32] = v199;
                                    v200 = sub_144f97130(v199);
                                    *(uint64_u *)&local_d1[1] = v200;
                                    *(uint64_u *)&local_168[88] = v198;
                                    if (((v198 == 0) | (v200 == 0)) == 0) {
                                        memset(((void *)(*(uint64_u *)&local_d1[1])), 0, *(uint64_u *)&local_1a8[32]);
                                    }
                                    v201 = *(uint32_u *)&local_d1[9];
                                    *(uint64_u *)&local_1a8[32] = v201;
                                    v202 = *(ptr_u *)&local_168[72];
                                    memcpy(((void *)(*(uint64_u *)&local_d1[1])), v202, v201 << 2);
                                    v203 = *(uint64_u *)&local_168[80];
                                    *(uint64_u *)&local_168[72] = v202 == NULL ? *(uint64_u *)&local_d1[1] : (uint64_t)v202;
                                    if (v203 != 0) {
                                        sub_144d9c130(*(uint64_u *)&local_168[80]);
                                    }
                                    v197 = *(uint64_u *)&local_d1[9];
                                    v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                                    v204 = *(uint64_u *)&local_1a8[32];
                                    *(uint64_u *)&local_168[80] = *(uint64_u *)&local_d1[1];
                                } else {
                                    v204 = (uint32_t)v197;
                                }
                                v205 = v194->f0x10_32;
                                v206 = *(ptr_u *)&local_168[72];
                                *(uint64_u *)&local_d1[9] = (uint32_t)v197 + 1;
                                *(uint32_u *)(((char *)(v206)) + (v204 << 2)) = v205;
                                *(uint64_u *)&local_d1[1] = ((uint64_t)v205 & 0xffffffffffffff00) | 1;
                            } else {
                                v207 = *(uint64_u *)&local_d1[1];
                                *(uint64_u *)&local_d1[1] = (v207 & 0xffffffffffffff00) | ((uint8_t)v207 | v196);
                            }
                            if (v195 == NULL) break;
                            v195 = (struct s_1450f2b70_42 *)v195->f0xa0_64;
                            if (v195 == NULL) break;
                            v194 = (struct s_1450f2b70_41 *)v195->f0x80_64;
                        } while (v194 != NULL);
                        v5 = *(uint64_u *)&local_d1[17];
                        v133 = *(ptr_u *)&local_168[136];
                        if (*(uint16_u *)*(uint64_u *)&local_1a8[40] == 0) {
                            v208 = *(uint32_u *)&local_168[124];
                            if (v208 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v209 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v208 << 4);
                                v210 = (void *)(v209 + 4856);
                                v211 = *(uint16_u *)v210;
                                *(uint16_u *)v210 = v211 - 1;
                                if (v211 == 1) {
                                    v212 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v209 + 4848)));
                                    v213 = v212->f0x20_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v214 = sub_1400063f0();
                                        v133 = *(ptr_u *)&local_168[136];
                                        *(uint64_u *)*(uint64_u *)&local_168[112] = v214;
                                    } else {
                                        v214 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                    }
                                    if (v214 != v213) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v212)) + 8)));
                                    }
                                    v215 = *(ptr_u *)&local_1a8[24];
                                    *(uint16_u *)v215 = *(uint16_u *)v215 - 1;
                                }
                            }
                            v216 = *(uint16_u *)v133;
                            *(uint16_u *)v133 = v216 - 1;
                            if (v216 == 1) {
                                v217 = *(uint64_u *)&g_14a95ded0;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v218 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_168[112] = v218;
                                } else {
                                    v218 = *(uint64_u *)*(uint64_u *)&local_168[112];
                                }
                                if (v218 != v217) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                }
                            }
                        }
                        *(uint8_t *)local_168 = 0;
                        if ((uint8_t)sub_1402357a0(v156, local_168) != 0) {
                            if (*(uint32_u *)&local_168[96] == 0) {
                                v219 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                                if (v219 == NULL) {
                                    v220 = 1;
                                } else {
                                    v220 = *(uint32_u *)(v219->f0xa8_64 + 80) - *(uint32_u *)&local_1c8[28];
                                }
                                __chkstk();
                                v6 = v6 - ((uint32_t)v220 << 4);
                                v221 = *(uint64_u *)&local_1a8[48];
                                *(uint32_u *)&local_168[96] = 1;
                                v222 = v221 != 0 ? v221 : v6;
                                *(uint64_u *)&local_1a8[48] = v222;
                                v223 = __clobbered_rdx;
                                *(uint8_t *)(v222 + 8) = 0;
                            } else {
                                v224 = *(uint32_u *)&local_168[96];
                                v223 = *(uint64_u *)&local_1a8[48];
                                *(uint32_u *)&local_168[96] = v224 + 1;
                                v222 = ((uint64_t)v224 << 4) + v223;
                                if (v223 == 0) {
                                    *(uint64_u *)&local_1a8[48] = 0;
                                } else {
                                    *(uint8_t *)(v222 + 8) = 0;
                                }
                            }
                            *(ptr_u *)v222 = v156;
                            v5 = *(uint64_u *)&local_d1[17];
                            v133 = *(ptr_u *)&local_168[136];
                            *(uint8_t *)(v222 + 8) = *(uint8_t *)local_168;
                        } else {
                            v223 = __clobbered_rdx;
                        }
                        *(uint32_u *)&local_1c8[28] = *(uint32_u *)&local_1c8[28] + 1;
                        v152 = (v223 & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v19 = *(uint64_u *)&local_d1[25];
                        v151 = *(ptr_u *)&local_d1[33];
                        v135 = __clobbered_r8;
                    }
                }
            }
            v225 = (struct s_1450f2b70_37 *)v153->f0x38_64;
            if (v225 != NULL) {
                if ((v225->f0xce_8 & 4) != 0) {
                    *(ptr_u *)&local_168[136] = v133;
                    *(uint8_t *)&local_d1[56] = v152;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v226);
                    sub_144e43930(v18, ((struct s_14016a100_0 *)(local_1c8)));
                    v227 = (uint32_t)(uint16_t)v226 | 0x10000;
                    v228 = sub_1411774d0(*(uint32_u *)local_1c8, *(uint16_u *)&local_1c8[4]);
                    *(uint32_u *)&local_168[124] = v227;
                    if ((uint8_t)v228 != 0) {
                        v135 = v227;
                    } else {
                        VCALL(v153, 13)(v153, local_168, local_1c8, v227);
                        v229 = *(uint64_u *)local_168;
                        *(uint64_u *)local_1d8 = v229;
                        if ((v229 & 0x7fffffff00000000) != 0) {
                            sub_144433140(*(uint64_u *)local_1c8, ((struct s_140025f40_2 *)(local_1d8)));
                            v230 = *(float_u *)local_1d8;
                        } else {
                            v230 = as_f32((uint32_t)v229);
                        }
                        v135 = *(uint32_u *)&local_168[124];
                        if (!(1.0f > v230)) {
                            v152 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                            v151 = *(ptr_u *)&local_d1[33];
                            v133 = *(ptr_u *)&local_168[136];
                            goto L_b41;
                        }
                    }
                    sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v153, v135);
                    if ((int8_t)v153->f0x1a_8 > -1) {
                        v231 = *(uint128_t *)&local_168[48];
                        v232 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v231, v231, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v233 = v_fmuladd32x4(v_shuffle64x2(v232, v232, 1, 3), 0x4200000042000000, v231);
                    } else {
                        v234 = *(uint128_t *)&local_168[48];
                        v235 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v153->f0x8_64 + 32)));
                        v236 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v234, v234, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v237 = v235->f0x50_32;
                        v238 = v235->f0x54_32;
                        v239 = v235->f0x58_32;
                        v233 = v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v236, v236, 1, 3), 0x4200000042000000, v234))));
                    }
                    v240 = *(uint32_u *)&local_168[128];
                    local_298 = v233;
                    __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)(uint8_t)v19 / (float)(int32_t)(uint32_t)v240), 0, 32),   &v241);
                    v242 = (uint16_t)v241 | (((uint32_t)(uint8_t)((v240 << 4) | ((uint8_t)v19 & 0xf)) << 24) | ((uint32_t)((uint8_t)v19 == 0) << 18));
                    sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_220)));
                    v243 = local_220;
                    v244 = v6 - 16;
                    *(uint32_u *)v244 = v242;
                    sub_14026e850(local_1d8, v18, v243, ((uint64_t)(&local_298)), __unset(stack_28));
                    sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v153, *(uint32_u *)&local_168[124]);
                    if ((int8_t)v153->f0x1a_8 > -1) {
                        v245 = *(uint128_t *)&local_168[48];
                        v246 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v245, v245, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v247 = v_fmuladd32x4(v_shuffle64x2(v246, v246, 1, 3), 0x4200000042000000, v245);
                    } else {
                        v248 = *(uint128_t *)&local_168[48];
                        v249 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v153->f0x8_64 + 32)));
                        v250 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v248, v248, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v251 = v249->f0x50_32;
                        v252 = v249->f0x54_32;
                        v253 = v249->f0x58_32;
                        v247 = v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v250, v250, 1, 3), 0x4200000042000000, v248))));
                    }
                    local_288 = v247;
                    sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_218)));
                    v254 = local_218;
                    *(uint32_u *)v244 = v242;
                    sub_1402396c0(local_1c8, v18, v254, &local_288, __unset(stack_28));
                    v255 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)local_1c8);
                    v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                    v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                    v258 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)));
                    v259 = as_f32(rsqrtss(as_u32(v258)));
                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v258), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v259 * v259 * v258, -0.5f, 0.5f), v259, v259) * v258), 0, 32))) > 2.0f) {
                        *(uint64_u *)local_168 = 0;
                        *(uint64_u *)&local_168[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_168[16] = 13;
                        sub_1402b4400(v153, local_168);
                        v152 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v19 = *(uint64_u *)&local_d1[25];
                        v151 = *(ptr_u *)&local_d1[33];
                        v5 = *(uint64_u *)&local_d1[17];
                        v133 = *(ptr_u *)&local_168[136];
                        v135 = __clobbered_r8;
                    } else {
                        v260 = (struct s_1450f2b70_0 *)v225->f0x80_64;
                        local_278 = *(uint128_u *)(((char *)((void *)v225)) + 184);
                        sub_1402380c0(v260, &local_278);
                        v152 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_d1[56];
                        v19 = *(uint64_u *)&local_d1[25];
                        v151 = *(ptr_u *)&local_d1[33];
                        v5 = *(uint64_u *)&local_d1[17];
                        v133 = *(ptr_u *)&local_168[136];
                        v135 = __clobbered_r8;
                    }
                }
            }
        L_b41:
            if (v149 == NULL) break;
            v149 = (struct s_1450f2b70_37 *)v149->f0xa0_64;
            if (v149 == NULL) break;
            v153 = (struct s_1450f2b70_0 *)v149->f0x80_64;
        } while (v153 != NULL);
        if (*(uint16_u *)*(uint64_u *)&local_1a8[40] == 0) {
            v261 = *(uint64_u *)&local_1a8[16];
            if (v261 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v262 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v261 << 4);
                v263 = (void *)(v262 + 4856);
                v264 = *(uint16_u *)v263;
                *(uint16_u *)v263 = v264 - 1;
                if (v264 == 1) {
                    v265 = ((struct s_144e26140_51 *)(*(ptr_u *)(v262 + 4848)));
                    v266 = v265->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v267 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_168[112] = v267;
                    } else {
                        v267 = *(uint64_u *)*(uint64_u *)&local_168[112];
                    }
                    if (v267 != v266) {
                        v268 = v265->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v267 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_168[112] = v267;
                        }
                        if (v267 != v268) {
                            v269 = v265->f0x8_32 - 1;
                            v265->f0x8_32 = v269;
                            if ((uint8_t)v269 == 0) {
                                if ((v269 & 0xff0000) == 0) {
                                    if ((v269 & 0xff00) != 0) {
                                        v270 = v265->f0x8_32;
                                        for (;;) {
                                            v271 = v265->f0x8_32;
                                            v272 = v270 == v271;
                                            v265->f0x8_32 = v272 ? v270 & 0xffff00ff : v271;
                                            v273 = v272 ? (uint64_t)v270 : (uint64_t)v271;
                                            if (v270 != v271) {
                                                v270 = v273;
                                            } else {
                                                break;
                                            }
                                        }
                                        v274 = (v273 >> 8) & 0xff;
                                        if (v274 != 0) {
                                            v275 = v265->f0x10_64;
                                            *(uint64_u *)local_168 = v275;
                                            for (;;) {
                                                if (v275 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v265)) + 16, v274, local_168) != 0) break;
                                                    v275 = *(uint64_u *)local_168;
                                                } else {
                                                    v276 = v265->f0x10_64;
                                                    v277 = v275 == v276;
                                                    v265->f0x10_64 = v277 ? v275 + ((uint64_t)v274 << 32) : (uint64_t)v276;
                                                    v275 = v277 ? v275 : v276;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v275) break;
                                                    *(uint64_u *)local_168 = v275;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v278 = v269;
                                    for (;;) {
                                        if (((uint32_t)v278 & 0xff0000) == 0) break;
                                        v279 = v265->f0x8_32;
                                        v280 = (uint32_t)v278 == v279;
                                        v265->f0x8_32 = v280 ? (uint32_t)(v278 - 0x10000) : v279;
                                        v281 = (uint32_t)v278 != v279;
                                        if (v281) {
                                            v278 = v280 ? (uint64_t)(uint32_t)v278 : (uint64_t)v279;
                                        } else {
                                            v282 = v265->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_168 = v282;
                                                for (;;) {
                                                    if (v282 > -1) {
                                                        v283 = v265->f0x18_64;
                                                        v284 = v282 == v283;
                                                        v265->f0x18_64 = v284 ? v282 + 4294967296 : v283;
                                                        v282 = v284 ? v282 : v283;
                                                        if (*(uint64_u *)local_168 == (uint64_t)v282) goto break_b298;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v265)) + 24, 1, local_168) != 0) goto break_b298;
                                                    v282 = *(uint64_u *)local_168;
                                                }
                                            }
                                        }
                                    break_b298:
                                        if (!v281) break;
                                    }
                                }
                            }
                        }
                    }
                    v285 = *(uint64_u *)&local_1a8[24];
                    v19 = *(uint64_u *)&local_d1[25];
                    v5 = *(uint64_u *)&local_d1[17];
                    *(uint16_u *)v285 = *(uint16_u *)v285 - 1;
                }
            }
            v286 = *(uint16_u *)v133;
            *(uint16_u *)v133 = v286 - 1;
            if (v286 == 1) {
                v287 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v288 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_168[112] = v288;
                } else {
                    v288 = *(uint64_u *)*(uint64_u *)&local_168[112];
                }
                if ((uint64_t)v288 != v287) {
                    v289 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v288 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_168[112] = v288;
                    }
                    if ((uint64_t)v288 != v289) {
                        v290 = *(uint32_u *)&g_14a95deb8 - 1;
                        *(uint32_u *)&g_14a95deb8 = v290;
                        if ((uint8_t)v290 == 0) {
                            if ((v290 & 0xff0000) == 0) {
                                if ((v290 & 0xff00) != 0) {
                                    v291 = *(uint32_u *)&g_14a95deb8;
                                    for (;;) {
                                        v292 = *(uint32_u *)&g_14a95deb8;
                                        v293 = v291 == v292;
                                        *(uint32_u *)&g_14a95deb8 = v293 ? v291 & 0xffff00ff : v292;
                                        v294 = v293 ? (uint64_t)v291 : (uint64_t)v292;
                                        if (v291 != v292) {
                                            v291 = v294;
                                        } else {
                                            break;
                                        }
                                    }
                                    v295 = (v294 >> 8) & 0xff;
                                    if (v295 != 0) {
                                        v296 = *(uint64_u *)&g_14a95dec0;
                                        *(uint64_u *)local_168 = v296;
                                        for (;;) {
                                            if (v296 < 0) {
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v295, local_168) != 0) break;
                                                v296 = *(uint64_u *)local_168;
                                            } else {
                                                v297 = *(uint64_u *)&g_14a95dec0;
                                                v298 = v296 == v297;
                                                *(uint64_u *)&g_14a95dec0 = v298 ? v296 + ((uint64_t)v295 << 32) : (uint64_t)v297;
                                                v296 = v298 ? v296 : v297;
                                                if (*(uint64_u *)local_168 == (uint64_t)v296) break;
                                                *(uint64_u *)local_168 = v296;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v299 = v290;
                                for (;;) {
                                    if (((uint32_t)v299 & 0xff0000) == 0) break;
                                    v300 = *(uint32_u *)&g_14a95deb8;
                                    v301 = (uint32_t)v299 == v300;
                                    *(uint32_u *)&g_14a95deb8 = v301 ? (uint32_t)(v299 - 0x10000) : v300;
                                    v302 = (uint32_t)v299 != v300;
                                    if (v302) {
                                        v299 = v301 ? (uint64_t)(uint32_t)v299 : (uint64_t)v300;
                                    } else {
                                        v303 = *(uint64_u *)&g_14a95dec8;
                                        for (;;) {
                                            *(uint64_u *)local_168 = v303;
                                            for (;;) {
                                                if (v303 > -1) {
                                                    v304 = *(uint64_u *)&g_14a95dec8;
                                                    v305 = v303 == v304;
                                                    *(uint64_u *)&g_14a95dec8 = v305 ? v303 + 4294967296 : v304;
                                                    v303 = v305 ? v303 : v304;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v303) goto break_b96;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_168) != 0) goto break_b96;
                                                v303 = *(uint64_u *)local_168;
                                            }
                                        }
                                    }
                                break_b96:
                                    v5 = *(uint64_u *)&local_d1[17];
                                    if (!v302) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        v20 = *(uint64_u *)&local_d1[9];
        v21 = *(uint32_u *)&local_168[96];
        v22 = *(uint32_u *)&local_168[128];
    }
    if (v18->f0x156_8 == 1) {
        if ((v18->f0x1e_8 & 0x40) == 0) {
            *(uint64_u *)&local_d1[9] = v20;
            *(uint64_u *)&local_1a8[40] = v21;
            __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)(uint8_t)v19 / (float)(int32_t)(uint32_t)v22), 0, 32),   &v306);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v307);
            v308 = (uint32_t)(uint16_t)v307 | 0x10000;
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v18, v308);
            v309 = v18->f0x1a_8;
            *(uint32_u *)&local_168[104] = v308;
            if (v309 < 0) {
                v310 = *(uint128_t *)&local_168[48];
                v311 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                v312 = v311->f0x58_32;
                v313 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v310, v310, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v314 = v311->f0x50_32;
                v315 = v311->f0x54_32;
                v316 = v_fmuladd32x4(v_shuffle32x4(v312, v312, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v314, v314, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v313, v313, 1, 3), 0x4200000042000000, v310))));
            } else {
                v317 = *(uint128_t *)&local_168[48];
                v318 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v317, v317, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v316 = v_fmuladd32x4(v_shuffle64x2(v318, v318, 1, 3), 0x4200000042000000, v317);
            }
            sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_210)));
            v319 = (void *)*(uint64_t __seg_gs *)0x58;
            v320 = (uint16_t)v306 | ((uint32_t)(uint8_t)((v22 << 4) | ((uint8_t)v19 & 0xf)) << 24);
            *(uint64_u *)&local_168[96] = local_210;
            v321 = ((struct s_14002dab0_33 *)(*(ptr_u *)v319));
            *(uint32_u *)&local_168[88] = 0xffffffff;
            if (v321->f0x12e8_16 == 0) {
                v322 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)&local_168[128] = v320;
                v323 = *(uint64_u *)v322 + 4976;
                v324 = *(uint16_u *)v323;
                if (v324 != 0) {
                    v325 = v324;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v325 = *(uint16_u *)v323;
                }
                *(uint16_u *)v323 = v325 + 1;
                v326 = *(uint32_u *)&local_168[128];
                v327 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                if (v327 == NULL) {
                    v328 = v19;
                } else {
                    v329 = (void *)*(uint64_t __seg_gs *)0x58;
                    v330 = *(uint64_u *)v329 + 4842;
                    v331 = *(uint16_u *)v330;
                    v332 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v329)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v333 = v332->f0x8_8;
                    if (v331 != 0) {
                        v334 = v327->f0xa8_64;
                        *(ptr_u *)&local_168[88] = v327;
                        if (v333 == 0) {
                            v335 = 0;
                            v336 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v337 = 0;
                            do {
                                if (v335 == 0) {
                                    sub_1455db994();
                                    v338 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v335 = v338->f0x8_8;
                                }
                                if (*(uint64_u *)v336 == v334) {
                                    v326 = *(uint32_u *)&local_168[128];
                                    goto L_b417;
                                }
                                v339 = *(uint16_u *)v330;
                                v337 = v337 + 1;
                                v336 = ((char *)(v336)) + 16;
                            } while (v337 < v339);
                            v327 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_168[88]));
                            v326 = *(uint32_u *)&local_168[128];
                            v5 = *(uint64_u *)&local_d1[17];
                            goto L_b315;
                        }
                        v340 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v337 = 0;
                        while (*(uint64_u *)v340 != v334) {
                            v337 = v337 + 1;
                            if (v331 == v337) {
                                v5 = *(uint64_u *)&local_d1[17];
                                v327 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_168[88]));
                                *(uint16_u *)v330 = v331 + 1;
                                v339 = v331;
                                goto L_b317;
                            }
                            v340 = ((char *)(v340)) + 16;
                        }
                    L_b417:
                        v341 = (void *)*(uint64_t __seg_gs *)0x58;
                        v328 = *(uint64_u *)&local_d1[25];
                        v5 = *(uint64_u *)&local_d1[17];
                        *(uint32_u *)&local_168[88] = (uint16_t)v337;
                        v342 = *(uint64_u *)v341 + (v337 << 4) + 4856;
                        *(uint16_u *)v342 = *(uint16_u *)v342 + 1;
                        goto L_b144;
                    }
                    v339 = 0;
                    v335 = v333;
                L_b315:
                    *(uint16_u *)v330 = v339 + 1;
                    if (v335 == 0) {
                        sub_1455db994();
                    }
                L_b317:
                    v343 = (uint16_t)v339;
                    v344 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint32_u *)&local_168[88] = v343;
                    v345 = (struct s_1450f2b70_48 *)v327->f0xa8_64;
                    v346 = ((char *)((void *)v344)) + (v343 << 4);
                    *(ptr_u *)(((char *)(v346)) + 4848) = v345;
                    *(uint16_u *)(((char *)(v346)) + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v345)) + 8)));
                    v328 = *(uint64_u *)&local_d1[25];
                }
            } else {
                v326 = v320;
                v328 = v19;
            }
        L_b144:
            v347 = v326 | ((uint32_t)((uint8_t)v19 == 0) << 18);
            *(uint128_t *)local_1a8 = 0;
            if (v18->f0x156_8 == 2) {
                *(uint128_t *)local_1d8 = v316;
                v348 = *(uint64_u *)&local_168[96];
                *(uint32_u *)&local_168[128] = v347;
                v349 = v6 - 16;
                *(uint32_u *)v349 = v347;
                *(ptr_u *)&local_d1[41] = v18;
                sub_140038650(v18, local_1a8, v348, local_1d8, __unset(stack_28));
                v350 = v321->f0x12e8_16;
                *(uint32_u *)local_168 = 0xffffffff;
                *(uint8_t *)&local_168[4] = 1;
                *(ptr_u *)&local_d1[33] = ((char *)((void *)v321)) + 4840;
                if (v350 == 0) {
                    v351 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v352 = *(uint16_u *)v351;
                    if (v352 != 0) {
                        v353 = v352;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v353 = *(uint16_u *)v351;
                    }
                    v354 = ((struct s_1450f2b70_89 *)(*(ptr_u *)&local_d1[41]));
                    *(uint16_u *)v351 = v353 + 1;
                    v355 = (struct s_1450f2b70_90 *)v354->f0x38_64;
                    if (v355 != NULL) {
                        v356 = (void *)*(uint64_t __seg_gs *)0x58;
                        v357 = *(uint64_u *)v356 + 4842;
                        v358 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v356)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v359 = v358->f0x8_8;
                        if (*(uint16_u *)v357 == 0) {
                            v360 = 0;
                        } else {
                            v361 = v355->f0xa8_64;
                            v362 = (struct s_1450f2b70_92 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v363 = 0;
                            do {
                                if (v359 == 0) {
                                    sub_1455db994();
                                    v364 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v359 = v364->f0x8_8;
                                }
                                if (v362->f0x0_64 == v361) {
                                    v362->f0x8_16 = v362->f0x8_16 + 1;
                                    *(uint32_u *)local_168 = v363;
                                    goto L_b565;
                                }
                                v360 = *(uint16_u *)v357;
                                v363 = v363 + 1;
                                v362 = ((struct s_140038110_0 *)(((char *)((void *)v362)) + 16));
                            } while (v363 < v360);
                        }
                        *(uint16_u *)v357 = v360 + 1;
                        v365 = (uint16_t)v360;
                        *(uint32_u *)local_168 = v365;
                        if (v359 == 0) {
                            sub_1455db994();
                        }
                        v366 = (void *)v355->f0xa8_64;
                        v367 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v365 << 4);
                        *(ptr_u *)(v367 + 4848) = v366;
                        *(uint16_u *)(v367 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v366)) + 8)));
                    }
                }
            L_b565:
                v368 = ((struct s_1450f2b70_80 *)(*(ptr_u *)&local_d1[41]));
                *(ptr_u *)&local_168[8] = v368;
                v369 = (struct s_1450f2b70_81 *)v368->f0x38_64;
                *(ptr_u *)&local_168[16] = v369;
                if (v369 == NULL) {
                    v370 = *(uint128_t *)local_1a8;
                    v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                } else {
                    v370 = *(uint128_t *)local_1a8;
                    v371 = ((struct s_1450f2b70_82 *)(*(ptr_u *)v369->f0xa8_64));
                    v372 = (*(uint8_t *)(v371->f0x80_64 + 26) & 0x20) == 0 ? v371 : NULL;
                    if ((void *)v369 == v372) {
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    } else {
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        do {
                            v373 = (struct s_1450f2b70_81 *)v369->f0x88_64;
                            if (v373 == NULL) {
                                v369 = NULL;
                            } else {
                                v18 = (struct s_1450f2b70_0 *)v373->f0x80_64;
                                *(uint128_t *)local_1f8 = v316;
                                v374 = v369->f0xb0_64;
                                *(uint32_u *)v349 = *(uint32_u *)&local_168[128];
                                sub_140038650(v18, local_1c8, v374, local_1f8, __unset(stack_28));
                                v369 = (struct s_1450f2b70_81 *)v369->f0x88_64;
                                v370 = v_fadd32x4(v370, *(uint128_u *)local_1c8);
                            }
                        } while ((void *)v369 != v372);
                    }
                }
                *(uint128_t *)local_1a8 = v370;
                sub_140735f40(((struct s_1400554e0_0 *)(local_168)));
                v375 = *(ptr_u *)&local_d1[33];
                v376 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v328 = *(uint64_u *)&local_d1[25];
                v5 = *(uint64_u *)&local_d1[17];
                v377 = *(uint32_u *)&local_168[128];
            } else if ((v18->f0x1c_8 & 8) != 0) {
                v378 = v321->f0x12e8_16;
                *(uint32_u *)&local_168[128] = v347;
                if (v378 == 0) {
                    v379 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v380 = *(uint16_u *)v379;
                    if (v380 != 0) {
                        v381 = v380;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v381 = *(uint16_u *)v379;
                    }
                    *(uint16_u *)v379 = v381 + 1;
                    v382 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                    if (v382 == NULL) {
                        v375 = ((char *)((void *)v321)) + 4840;
                        v383 = 0xffffffff;
                    } else {
                        v384 = (void *)*(uint64_t __seg_gs *)0x58;
                        v385 = *(uint64_u *)v384 + 4842;
                        v386 = *(uint16_u *)v385;
                        v387 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v384)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v388 = v387->f0x8_8;
                        if (v386 == 0) {
                            v389 = 0;
                            v390 = v388;
                            v375 = ((char *)((void *)v321)) + 4840;
                        } else {
                            v391 = v382->f0xa8_64;
                            *(ptr_u *)&local_d1[33] = ((char *)((void *)v321)) + 4840;
                            if (v388 != 0) {
                                v392 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v393 = 0;
                                while (*(uint64_u *)v392 != v391) {
                                    v393 = v393 + 1;
                                    if (v386 == v393) {
                                        v328 = *(uint64_u *)&local_d1[25];
                                        v375 = *(ptr_u *)&local_d1[33];
                                        *(uint16_u *)v385 = v386 + 1;
                                        v389 = v386;
                                        goto L_b400;
                                    }
                                    v392 = ((char *)(v392)) + 16;
                                }
                                v328 = *(uint64_u *)&local_d1[25];
                                v394 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v393 << 4) + 4856;
                                *(uint16_u *)v394 = *(uint16_u *)v394 + 1;
                                v375 = *(ptr_u *)&local_d1[33];
                                v383 = (uint16_t)v393;
                                goto L_b163;
                            }
                            v390 = 0;
                            v395 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v396 = 0;
                            do {
                                if (v390 == 0) {
                                    sub_1455db994();
                                    v397 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v390 = v397->f0x8_8;
                                }
                                if (*(uint64_u *)v395 != v391) goto continue_1450f4e97;
                                v5 = *(uint64_u *)&local_d1[17];
                                v328 = *(uint64_u *)&local_d1[25];
                                v398 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v396 << 4) + 4856;
                                *(uint16_u *)v398 = *(uint16_u *)v398 + 1;
                                v375 = *(ptr_u *)&local_d1[33];
                                v383 = (uint16_t)v396;
                                goto L_b163;
                            continue_1450f4e97:
                                v389 = *(uint16_u *)v385;
                                v396 = v396 + 1;
                                v395 = ((char *)(v395)) + 16;
                            } while (v396 < v389);
                            v375 = *(ptr_u *)&local_d1[33];
                            v328 = *(uint64_u *)&local_d1[25];
                            v5 = *(uint64_u *)&local_d1[17];
                        }
                        *(uint16_u *)v385 = v389 + 1;
                        if (v390 == 0) {
                            sub_1455db994();
                        }
                    L_b400:
                        v399 = (struct s_1450f2b70_48 *)v382->f0xa8_64;
                        v400 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v389 << 4);
                        *(ptr_u *)(v400 + 4848) = v399;
                        *(uint16_u *)(v400 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v399)) + 8)));
                        v383 = (uint16_t)v389;
                    }
                } else {
                    v375 = ((char *)((void *)v321)) + 4840;
                    v383 = 0xffffffff;
                }
            L_b163:
                v401 = (struct s_1450f2b70_37 *)v18->f0x38_64;
                if (v401 == NULL) {
                    v402 = v18;
                } else {
                    v402 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v401->f0xa8_64 + 128)));
                }
                if (*(uint16_u *)v375 == 0) {
                    if ((int32_t)v383 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v403 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v383 << 4);
                        v404 = (void *)(v403 + 4856);
                        v405 = *(uint16_u *)v404;
                        *(uint16_u *)v404 = v405 - 1;
                        if (v405 == 1) {
                            v406 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v403 + 4848)));
                            v407 = v406->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v408 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_d1[33] = v375;
                                v409 = ((struct s_14002dab0_33 *)(*(ptr_u *)v408));
                                v409->f0x1440_8 = 1;
                                v410 = sub_1400063f0();
                                v409->f0x1438_64 = v410;
                                v375 = *(ptr_u *)&local_d1[33];
                            } else {
                                v410 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v410 != v407) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v406)) + 8)));
                            }
                            v411 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v411 = *(uint16_u *)v411 - 1;
                        }
                    }
                    v412 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v413 = *(uint16_u *)v412;
                    *(uint16_u *)v412 = v413 - 1;
                    if (v413 != 1) {
                        v370 = 0;
                        v377 = *(uint32_u *)&local_168[128];
                        v376 = v18;
                        v18 = v402;
                    } else {
                        v414 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v415 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v415->f0x1440_8 = 1;
                            v416 = sub_1400063f0();
                            v415->f0x1438_64 = v416;
                        } else {
                            v416 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v416 == v414) {
                            v370 = 0;
                            v377 = *(uint32_u *)&local_168[128];
                            v376 = v18;
                            v18 = v402;
                        } else {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            v370 = 0;
                            v377 = *(uint32_u *)&local_168[128];
                            v376 = v18;
                            v18 = v402;
                        }
                    }
                } else {
                    v370 = 0;
                    v377 = *(uint32_u *)&local_168[128];
                    v376 = v18;
                    v18 = v402;
                }
            } else {
                v377 = v347;
                v375 = ((char *)((void *)v321)) + 4840;
                v376 = v18;
                v370 = 0;
            }
            v417 = (struct s_1402361a0_0 *)v18->f0x28_64;
            if (v417 != NULL) {
                if (v18->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_168[96]) != 0) goto L_b170;
                }
                local_268 = v316;
                sub_144e43960(v417, local_168, &local_268, v377);
                v418 = *(uint128_t *)local_168;
                goto L_b173;
            }
        L_b170:
            v419 = (struct s_1450f2b70_35 *)v18->f0x20_64;
            if (v419 == NULL) {
                if (v18->f0x156_8 != 2) {
                    v418 = 0;
                } else {
                    local_258 = v316;
                    sub_144e43a30(v18, local_168, &local_258, v377);
                    v370 = *(uint128_t *)local_1a8;
                    v418 = *(uint128_t *)local_168;
                }
            } else {
                *(uint128_t *)local_1d8 = v316;
                VCALL(v419, 24)(v419, local_168, *(uint64_u *)&local_168[96], local_1d8);
                v418 = *(uint128_t *)local_168;
            }
        L_b173:
            if (*(uint16_u *)v375 == 0) {
                v420 = *(uint32_u *)&local_168[88];
                if (v420 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v421 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v420 << 4);
                    v422 = (void *)(v421 + 4856);
                    v423 = *(uint16_u *)v422;
                    *(uint16_u *)v422 = v423 - 1;
                    if (v423 == 1) {
                        v424 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v421 + 4848)));
                        v425 = v424->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v426 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v426->f0x1440_8 = 1;
                            v427 = sub_1400063f0();
                            v426->f0x1438_64 = v427;
                        } else {
                            v427 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v427 != v425) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v424)) + 8)));
                        }
                        v428 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v428 = *(uint16_u *)v428 - 1;
                    }
                }
                v429 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v430 = *(uint16_u *)v429;
                *(uint16_u *)v429 = v430 - 1;
                if (v430 == 1) {
                    v431 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v432 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v432->f0x1440_8 = 1;
                        v433 = sub_1400063f0();
                        v432->f0x1438_64 = v433;
                    } else {
                        v433 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v433 != v431) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            __unknown("unlifted vcvtps2ph",   0.0,   &v434);
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_168)), v376, *(uint32_u *)&local_168[104]);
            if ((int8_t)v376->f0x1a_8 < 0) {
                v435 = *(uint128_t *)&local_168[48];
                v436 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v376->f0x8_64 + 32)));
                v437 = v436->f0x58_32;
                v438 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v435, v435, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v439 = v436->f0x50_32;
                v440 = v436->f0x54_32;
                v441 = v_fmuladd32x4(v_shuffle32x4(v437, v437, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v440, v440, 0, 0, 0, 0), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v439, v439, 0, 0, 0, 0), *(uint128_u *)local_168, v_fmuladd32x4(v_shuffle64x2(v438, v438, 1, 3), 0x4200000042000000, v435))));
            } else {
                v442 = *(uint128_t *)&local_168[48];
                v443 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v442, v442, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v441 = v_fmuladd32x4(v_shuffle64x2(v443, v443, 1, 3), 0x4200000042000000, v442);
            }
            sub_144e43930(v376, ((struct s_14016a100_0 *)(local_208)));
            v444 = *(uint16_u *)v375;
            v445 = *(uint64_u *)local_208;
            v446 = (uint16_t)v434;
            *(uint32_u *)&local_168[96] = 0xffffffff;
            *(uint64_u *)&local_168[128] = v445;
            if (v444 == 0) {
                v447 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v448 = *(uint16_u *)v447;
                if (v448 != 0) {
                    v449 = v448;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v449 = *(uint16_u *)v447;
                }
                *(uint16_u *)v447 = v449 + 1;
                v20 = *(uint64_u *)&local_d1[9];
                v450 = (struct s_1450f2b70_37 *)v376->f0x38_64;
                if (v450 != NULL) {
                    v451 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)&local_168[104] = (uint16_t)v434;
                    v452 = *(uint64_u *)v451 + 4842;
                    v453 = *(uint16_u *)v452;
                    v454 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v451)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v455 = v454->f0x8_8;
                    if (v453 != 0) {
                        v456 = v450->f0xa8_64;
                        *(ptr_u *)&local_d1[33] = v375;
                        if (v455 == 0) {
                            v457 = 0;
                            v458 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v459 = 0;
                            do {
                                if (v457 == 0) {
                                    sub_1455db994();
                                    v460 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v457 = v460->f0x8_8;
                                }
                                if (*(uint64_u *)v458 == v456) {
                                    v20 = *(uint64_u *)&local_d1[9];
                                    goto L_b419;
                                }
                                v461 = *(uint16_u *)v452;
                                v459 = v459 + 1;
                                v458 = ((char *)(v458)) + 16;
                            } while (v459 < v461);
                            v375 = *(ptr_u *)&local_d1[33];
                            v5 = *(uint64_u *)&local_d1[17];
                            v20 = *(uint64_u *)&local_d1[9];
                            goto L_b324;
                        }
                        v462 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v459 = 0;
                        while (*(uint64_u *)v462 != v456) {
                            v459 = v459 + 1;
                            if (v453 == v459) {
                                v5 = *(uint64_u *)&local_d1[17];
                                v375 = *(ptr_u *)&local_d1[33];
                                *(uint16_u *)v452 = v453 + 1;
                                v461 = v453;
                                goto L_b326;
                            }
                            v462 = ((char *)(v462)) + 16;
                        }
                    L_b419:
                        v463 = (void *)*(uint64_t __seg_gs *)0x58;
                        v328 = *(uint64_u *)&local_d1[25];
                        v5 = *(uint64_u *)&local_d1[17];
                        v446 = *(uint32_u *)&local_168[104];
                        *(uint32_u *)&local_168[96] = (uint16_t)v459;
                        v464 = *(uint64_u *)v463 + (v459 << 4) + 4856;
                        *(uint16_u *)v464 = *(uint16_u *)v464 + 1;
                        v375 = *(ptr_u *)&local_d1[33];
                        goto L_b178;
                    }
                    v461 = 0;
                    v457 = v455;
                L_b324:
                    *(uint16_u *)v452 = v461 + 1;
                    if (v457 == 0) {
                        sub_1455db994();
                    }
                L_b326:
                    v465 = (uint16_t)v461;
                    v446 = *(uint32_u *)&local_168[104];
                    v466 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint32_u *)&local_168[96] = v465;
                    v467 = (struct s_1450f2b70_48 *)v450->f0xa8_64;
                    v468 = ((char *)((void *)v466)) + (v465 << 4);
                    *(ptr_u *)(((char *)(v468)) + 4848) = v467;
                    *(uint16_u *)(((char *)(v468)) + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v467)) + 8)));
                    v328 = *(uint64_u *)&local_d1[25];
                }
            } else {
                v20 = *(uint64_u *)&local_d1[9];
            }
        L_b178:
            v469 = v446 | 0x10060000;
            *(uint128_t *)local_1a8 = 0;
            *(uint32_u *)&local_168[104] = v469;
            if (v376->f0x156_8 == 2) {
                *(uint128_t *)local_1d8 = v441;
                v470 = *(uint64_u *)&local_168[128];
                v471 = v6 - 16;
                *(uint32_u *)v471 = v469;
                *(ptr_u *)&local_d1[41] = v376;
                sub_140038650(v376, local_1a8, v470, local_1d8, __unset(stack_28));
                v472 = *(uint16_u *)v375;
                *(uint32_u *)local_168 = 0xffffffff;
                *(uint8_t *)&local_168[4] = 1;
                *(ptr_u *)&local_d1[33] = v375;
                if (v472 == 0) {
                    v473 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v474 = *(uint16_u *)v473;
                    if (v474 != 0) {
                        v475 = v474;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v475 = *(uint16_u *)v473;
                    }
                    v476 = ((struct s_1450f2b70_94 *)(*(ptr_u *)&local_d1[41]));
                    *(uint16_u *)v473 = v475 + 1;
                    v477 = (struct s_1450f2b70_95 *)v476->f0x38_64;
                    if (v477 != NULL) {
                        v478 = (void *)*(uint64_t __seg_gs *)0x58;
                        v479 = *(uint64_u *)v478 + 4842;
                        v480 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v478)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v481 = v480->f0x8_8;
                        if (*(uint16_u *)v479 == 0) {
                            v482 = 0;
                        } else {
                            v483 = v477->f0xa8_64;
                            v484 = (struct s_1450f2b70_97 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v485 = 0;
                            do {
                                if (v481 == 0) {
                                    sub_1455db994();
                                    v486 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v481 = v486->f0x8_8;
                                }
                                if (v484->f0x0_64 == v483) {
                                    v484->f0x8_16 = v484->f0x8_16 + 1;
                                    *(uint32_u *)local_168 = v485;
                                    goto L_b575;
                                }
                                v482 = *(uint16_u *)v479;
                                v485 = v485 + 1;
                                v484 = ((struct s_140038110_0 *)(((char *)((void *)v484)) + 16));
                            } while (v485 < v482);
                        }
                        v487 = (uint16_t)v482;
                        *(uint16_u *)v479 = v482 + 1;
                        *(uint32_u *)local_168 = v487;
                        if (v481 == 0) {
                            sub_1455db994();
                        }
                        v488 = (void *)v477->f0xa8_64;
                        v489 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v487 << 4);
                        *(ptr_u *)(v489 + 4848) = v488;
                        *(uint16_u *)(v489 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v488)) + 8)));
                    }
                }
            L_b575:
                v490 = ((struct s_1450f2b70_84 *)(*(ptr_u *)&local_d1[41]));
                *(ptr_u *)&local_168[8] = v490;
                v491 = (struct s_1450f2b70_85 *)v490->f0x38_64;
                *(ptr_u *)&local_168[16] = v491;
                if (v491 == NULL) {
                    v492 = *(uint128_t *)local_1a8;
                    v376 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                } else {
                    v492 = *(uint128_t *)local_1a8;
                    v493 = ((struct s_1450f2b70_86 *)(*(ptr_u *)v491->f0xa8_64));
                    v494 = (*(uint8_t *)(v493->f0x80_64 + 26) & 0x20) == 0 ? v493 : NULL;
                    if ((void *)v491 == v494) {
                        v376 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                    } else {
                        v376 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                        do {
                            v495 = (struct s_1450f2b70_85 *)v491->f0x88_64;
                            if (v495 == NULL) {
                                v491 = NULL;
                            } else {
                                v376 = (struct s_1450f2b70_0 *)v495->f0x80_64;
                                *(uint128_t *)local_1f8 = v441;
                                v496 = v491->f0xb0_64;
                                *(uint32_u *)v471 = *(uint32_u *)&local_168[104];
                                sub_140038650(v376, local_1c8, v496, local_1f8, __unset(stack_28));
                                v491 = (struct s_1450f2b70_85 *)v491->f0x88_64;
                                v492 = v_fadd32x4(v492, *(uint128_u *)local_1c8);
                            }
                        } while ((void *)v491 != v494);
                    }
                }
                *(uint128_t *)local_1a8 = v492;
                sub_140735f40(((struct s_1400554e0_0 *)(local_168)));
                v375 = *(ptr_u *)&local_d1[33];
                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_d1[41]));
                v5 = *(uint64_u *)&local_d1[17];
                v328 = *(uint64_u *)&local_d1[25];
                v20 = *(uint64_u *)&local_d1[9];
            } else if ((v376->f0x1c_8 & 8) != 0) {
                if (*(uint16_u *)v375 == 0) {
                    v497 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v498 = *(uint16_u *)v497;
                    if (v498 != 0) {
                        v499 = v498;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v499 = *(uint16_u *)v497;
                    }
                    *(uint16_u *)v497 = v499 + 1;
                    v20 = *(uint64_u *)&local_d1[9];
                    v500 = (struct s_1450f2b70_37 *)v376->f0x38_64;
                    if (v500 == NULL) {
                        v501 = 0xffffffff;
                    } else {
                        v502 = (void *)*(uint64_t __seg_gs *)0x58;
                        v503 = *(uint64_u *)v502 + 4842;
                        v504 = *(uint16_u *)v503;
                        v505 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v502)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v506 = v505->f0x8_8;
                        if (v504 == 0) {
                            v507 = 0;
                            v508 = v506;
                        } else {
                            v509 = v500->f0xa8_64;
                            *(ptr_u *)&local_d1[33] = v375;
                            if (v506 != 0) {
                                v510 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v511 = 0;
                                while (*(uint64_u *)v510 != v509) {
                                    v511 = v511 + 1;
                                    if (v504 == v511) {
                                        v5 = *(uint64_u *)&local_d1[17];
                                        v375 = *(ptr_u *)&local_d1[33];
                                        *(uint16_u *)v503 = v504 + 1;
                                        v507 = v504;
                                        goto L_b409;
                                    }
                                    v510 = ((char *)(v510)) + 16;
                                }
                                v5 = *(uint64_u *)&local_d1[17];
                                v512 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v511 << 4) + 4856;
                                *(uint16_u *)v512 = *(uint16_u *)v512 + 1;
                                v375 = *(ptr_u *)&local_d1[33];
                                v501 = (uint16_t)v511;
                                goto L_b187;
                            }
                            v508 = 0;
                            v513 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v514 = 0;
                            do {
                                if (v508 == 0) {
                                    sub_1455db994();
                                    v515 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v508 = v515->f0x8_8;
                                }
                                if (*(uint64_u *)v513 != v509) goto continue_1450f4f08;
                                v20 = *(uint64_u *)&local_d1[9];
                                v5 = *(uint64_u *)&local_d1[17];
                                v516 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v514 << 4) + 4856;
                                *(uint16_u *)v516 = *(uint16_u *)v516 + 1;
                                v375 = *(ptr_u *)&local_d1[33];
                                v501 = (uint16_t)v514;
                                goto L_b187;
                            continue_1450f4f08:
                                v507 = *(uint16_u *)v503;
                                v514 = v514 + 1;
                                v513 = ((char *)(v513)) + 16;
                            } while (v514 < v507);
                            v375 = *(ptr_u *)&local_d1[33];
                            v5 = *(uint64_u *)&local_d1[17];
                            v20 = *(uint64_u *)&local_d1[9];
                        }
                        *(uint16_u *)v503 = v507 + 1;
                        if (v508 == 0) {
                            sub_1455db994();
                        }
                    L_b409:
                        v517 = (struct s_1450f2b70_48 *)v500->f0xa8_64;
                        v518 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v507 << 4);
                        *(ptr_u *)(v518 + 4848) = v517;
                        *(uint16_u *)(v518 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v517)) + 8)));
                        v501 = (uint16_t)v507;
                    }
                } else {
                    v501 = 0xffffffff;
                }
            L_b187:
                v519 = (struct s_1450f2b70_37 *)v376->f0x38_64;
                if (v519 == NULL) {
                    v520 = v376;
                } else {
                    v520 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v519->f0xa8_64 + 128)));
                }
                if (*(uint16_u *)v375 == 0) {
                    if ((int32_t)v501 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v521 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v501 << 4);
                        v522 = (void *)(v521 + 4856);
                        v523 = *(uint16_u *)v522;
                        *(uint16_u *)v522 = v523 - 1;
                        if (v523 == 1) {
                            v524 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v521 + 4848)));
                            v525 = v524->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v526 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v526->f0x1440_8 = 1;
                                v527 = sub_1400063f0();
                                v526->f0x1438_64 = v527;
                            } else {
                                v527 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v527 != v525) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v524)) + 8)));
                            }
                            v20 = *(uint64_u *)&local_d1[9];
                            v528 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v528 = *(uint16_u *)v528 - 1;
                        }
                    }
                    v328 = *(uint64_u *)&local_d1[25];
                    v529 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v530 = *(uint16_u *)v529;
                    *(uint16_u *)v529 = v530 - 1;
                    if (v530 != 1) {
                        v18 = v376;
                        v492 = 0;
                        v376 = v520;
                    } else {
                        v531 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v532 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v532->f0x1440_8 = 1;
                            v533 = sub_1400063f0();
                            v532->f0x1438_64 = v533;
                        } else {
                            v533 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v533 != v531) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                        v18 = v376;
                        v492 = 0;
                        v20 = *(uint64_u *)&local_d1[9];
                        v376 = v520;
                    }
                } else {
                    v18 = v376;
                    v492 = 0;
                    v328 = *(uint64_u *)&local_d1[25];
                    v376 = v520;
                }
            } else {
                v18 = v376;
                v492 = 0;
            }
            v534 = (struct s_1402361a0_0 *)v376->f0x28_64;
            if (v534 != NULL) {
                if (v376->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_168[128]) != 0) goto L_b184;
                }
                local_248 = v441;
                sub_144e43960(v534, local_168, &local_248, *(uint32_u *)&local_168[104]);
                v535 = *(uint128_t *)local_168;
                goto L_b192;
            }
        L_b184:
            v536 = (struct s_1450f2b70_35 *)v376->f0x20_64;
            if (v536 == NULL) {
                if (v376->f0x156_8 != 2) {
                    v535 = 0;
                } else {
                    local_238 = v441;
                    sub_144e43a30(v376, local_168, &local_238, *(uint32_u *)&local_168[104]);
                    v535 = *(uint128_t *)local_168;
                    v492 = *(uint128_t *)local_1a8;
                }
            } else {
                *(uint128_t *)local_1d8 = v441;
                VCALL(v536, 21)(v536, local_168, *(uint64_u *)&local_168[128], local_1d8);
                v535 = *(uint128_t *)local_168;
                v20 = *(uint64_u *)&local_d1[9];
            }
        L_b192:
            v21 = *(uint64_u *)&local_1a8[40];
            if (*(uint16_u *)v375 == 0) {
                v537 = *(uint32_u *)&local_168[96];
                if (v537 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v538 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v537 << 4);
                    v539 = (void *)(v538 + 4856);
                    v540 = *(uint16_u *)v539;
                    *(uint16_u *)v539 = v540 - 1;
                    if (v540 == 1) {
                        v541 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v538 + 4848)));
                        v542 = v541->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v543 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v543->f0x1440_8 = 1;
                            v544 = sub_1400063f0();
                            v543->f0x1438_64 = v544;
                        } else {
                            v544 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v544 != v542) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v541)) + 8)));
                        }
                        v20 = *(uint64_u *)&local_d1[9];
                        v545 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v545 = *(uint16_u *)v545 - 1;
                    }
                }
                v546 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v547 = *(uint16_u *)v546;
                *(uint16_u *)v546 = v547 - 1;
                if (v547 == 1) {
                    v548 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v549 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v549->f0x1440_8 = 1;
                        v550 = sub_1400063f0();
                        v549->f0x1438_64 = v550;
                    } else {
                        v550 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    v20 = *(uint64_u *)&local_d1[9];
                    if (v550 != v548) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if ((v18->f0x18_8 & 0x40) != 0) {
                v551 = 0;
            } else if (v18->f0x156_8 != 1) {
                v551 = *(uint128_t *)&g_146dd5290;
            } else if ((uint8_t)sub_1450f6af0(*(uint32_u *)(v18->f0x20_64 + 752)) != 0) {
                if ((v18->f0x1c_8 & 2) == 0) {
                    v551 = 0;
                } else {
                    v551 = *(uint128_t *)&g_146dd5290;
                }
            } else {
                v551 = *(uint128_t *)&g_146dd5290;
            }
            v552 = v_shuffle32x4(v_fmul32x4(v551, v551), 0, 0, 1, 2, 7);
            v553 = v_fadd32x4(v_shuffle32x4(v552, v552, 0, 2, 4, 6), v_shuffle32x4(v552, v552, 1, 3, 5, 7));
            v554 = v_fsub32x4(v_fadd32x4(v370, v418), v_fadd32x4(v535, v492));
            v555 = *(float_u *)*(uint64_u *)&local_1f8[24];
            v556 = v_shuffle32x4(v_fmul32x4(v554, v554), 0, 0, 1, 2, 7);
            v557 = v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v557, v557, 0, 2, 4, 6), v_shuffle32x4(v557, v557, 1, 3, 5, 7))) > v555 * v555 * f32_max_x86(225.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7)))))) {
                v19 = v328;
            } else {
                v18->f0x1e_8 = v18->f0x1e_8 | 0x40;
                v19 = v328;
            }
        }
    }
    if (*(uint8_t *)&local_1a8[56] == 0) {
        sub_1450f69b0(((struct s_140271470_47 *)(v18)), (uint8_t)(v19 - 1));
    } else {
        sub_1450f6c00(v18, local_d1);
        if (v21 != 0) {
            v558 = (v21 << 4) + *(uint64_u *)&local_1a8[48];
            for (;;) {
                v559 = *(ptr_u *)&local_1a8[48];
                sub_1450f6c00(((struct s_14002cd70_0 *)(*(uint64_u *)v559)), ((char *)(v559)) + 8);
                v560 = ((char *)(v559)) + 16;
                *(ptr_u *)&local_1a8[48] = v560;
                if ((uint64_t)v560 == v558) break;
            }
        }
        sub_1450f69b0(((struct s_140271470_47 *)(v18)), (uint8_t)(v19 - 1));
        sub_1450f6b00((uint32_t)v20, ((void *)(*(uint64_u *)&local_168[72])));
    }
    v561 = ((struct s_140218f50_34 *)(*(ptr_u *)&local_208[8]));
    v562 = *(uint64_u *)&local_168[80];
    if (((uint8_t)v5 & *(uint8_t *)&local_d1[1] & (v561 != NULL)) == 1) {
        if (v561->f0x690_32 != 0) {
            sub_1450f6b70(v561);
        }
    }
    if (v562 != 0) {
        sub_144d9c130(v562);
    }
    return;
}

void sub_1450f69b0(struct s_1450f69b0_0 *a1, uint8_t a2)
{
    a1->f0x131_8 = a2 + 1;
    return;
}

int8_t sub_1450f69c0(uint8_t a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 2) != 0) {
        v1 = 0;
    } else {
        v1 = (a1 & 0x20) == 0;
    }
    return v1;
}

uint64_t class_1466228f0::sub_1450f69d0(struct s_14002cd70_0 *a2, struct s_140003c30_33 *a3, uint8_t a4)
{
    struct s_1450f6a30_1 *v1;
    uint64_t v2;

    v1 = (struct s_1450f6a30_1 *)sub_140234900(a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1450f6a30(((struct s_14005b720_33 *)(this->f0x141a8_64)), v1);
        if ((a4 & (uint8_t)v2) == 1) {
            v2 = (sub_1450f6b50(((struct s_140999470_0 *)(this->f0x141a8_64)), a2->f0x10_32) & 0xffffffffffffff00) | 1;
        }
    }
    return v2;
}

uint64_t sub_1450f6a30(struct s_1450f6a30_0 *a1, struct s_1450f6a30_1 *a2)
{
    struct s_1450f6a30_32 *v1;
    void *v2, *v7, *v9;
    uint128_t v3, v4;
    uint64_t v5, v6, v8;
    uint32_t v10;

    v1 = (struct s_1450f6a30_32 *)a2->f0x88_64;
    v2 = (void *)a1->f0x68_64;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 176);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    v5 = (uint32_t)((uint64_t)v1->f0x10_16 * 5) << 4;
    v6 = ((uint64_t)(sub_140234570(a1, v1)));
    v7 = ((char *)(v2)) + v5;
    *(uint128_t *)(((char *)(v7)) + 16) = v3;
    *(uint128_t *)(((char *)(v7)) + 32) = v4;
    v8 = (v6 & 0xffffffffffffff00) | 1;
    *(uint128_t *)(((char *)(v7)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    *(uint128_t *)(((char *)(v7)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 224);
    if (v6 == *(uint64_u *)(((char *)(v7)) + 8)) {
        v9 = *(ptr_u *)v7;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v9, v3)) & 7) == 0) {
            v10 = movemask32x4(v_fcmp_ole32x4(v4, *(uint128_u *)(((char *)(v9)) + 16)));
            v8 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v10 & 7) != 0);
        }
    }
    return v8;
}

int8_t sub_1450f6af0(uint32_t a1)
{
    return *(uint32_u *)&g_146d82780 == a1;
}

void sub_1450f6b00(uint32_t a1, void *a2)
{
    struct s_1450f6b50_0 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = ((struct s_140999470_0 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8)));
        v2 = 0;
        do {
            sub_1450f6b50(v1, *(uint32_u *)(((char *)(a2)) + v2));
            v2 = v2 + 4;
        } while ((uint64_t)a1 << 2 != v2);
    }
    return;
}

int32_t sub_1450f6b50(struct s_1450f6b50_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x78_32;
    a1->f0x78_32 = v1 + 1;
    *(uint32_u *)(a1->f0x70_64 + ((uint64_t)v1 << 2)) = a2;
    a1->f0x80_32 = a1->f0x80_32 + 1;
    return v1;
}

void sub_1450f6b70(struct s_1450f6b70_0 *a1)
{
    struct s_1450f6b70_32 *v1;

    v1 = (struct s_1450f6b70_32 *)sub_140234520(((struct s_1401784e0_0 *)(((char *)((void *)a1)) + 1696)));
    if (v1 == NULL) {
        return;
    }
    a1->f0x690_32 = a1->f0x690_32 + 1;
    v1->f0x60_32 = 0;
    sub_1450f6bb0(((struct class_1465e5e40 *)(v1))); return;
}

void sub_1450f6bb0(struct s_1450f6bb0_0 *a1)
{
    sub_1450f6bd0(((struct s_144da4110_0 *)(g_1471bfd00 + ((uint32_t)a1->f0xb_8 << 6))), a1); return;
}

void sub_1450f6bd0(struct s_1450f6bd0_0 *a1, struct s_1450f6bd0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0xd_8;
    sub_144da41a0(((void *)(a1->f0x8_64)), a2);
    v2 = a1->f0x1c_32 + v1;
    a1->f0x1c_32 = v2;
    sub_144da4200(((struct s_144da4200_0 *)(a1)), v2); return;
}

void sub_1450f6c00(struct s_1450f6c00_0 *a1, void *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v5, v7, v8, v9;
    uint32_t v4;
    struct s_1450f6c00_34 *v6;
    uint8_t local_4e58[40];
    uint8_t local_4e30[19480];

    __chkstk();
    v1 = *(uint8_t *)a2;
    if ((v1 & 1) == 0) {
        return;
    }
    *(uint64_u *)local_4e30 = 128;
    *(uint64_u *)&local_4e30[13320] = 64;
    *(uint64_u *)&local_4e30[19472] = 64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984;
    *(ptr_u *)v2 = local_4e30;
    if ((v1 & 4) == 0) {
        v3 = v1;
    } else {
        sub_140239c10(((struct s_140239c10_0 *)(*(uint64_u *)&g_14a95dee0)), a1->f0x10_32);
        v3 = *(uint8_t *)a2;
    }
    if ((v3 & 2) != 0) {
        sub_14023bed0(((struct s_14023bed0_0 *)(*(uint64_u *)&g_14a95dee0)), a1);
        v3 = *(uint8_t *)a2;
    }
    if ((v3 & 8) != 0) {
        sub_14023a120(((struct s_14023a120_0 *)(*(uint64_u *)&g_14a95dee0 + 8)), a1);
        v3 = *(uint8_t *)a2;
    }
    if ((v3 & 0x10) != 0) {
        sub_140239bc0(a1);
    }
    v4 = *(uint32_u *)&local_4e30[19476];
    if (v4 == 0) {
        *(uint64_u *)v2 = 0;
        return;
    }
    v5 = 0;
    v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    do {
        v7 = *(uint64_u *)(local_4e58 + v5 + 0x4c40);
        v8 = v6->f0x28_64 + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) goto continue_b13;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_140239ef0(((void *)(v9)), (uint8_t)((uint32_t)(v7 >> 32) & 1));
            v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        }
    continue_b13:
        v5 = v5 + 8;
    } while ((uint64_t)v4 << 3 != v5);
    *(uint64_u *)v2 = 0;
    return;
}
