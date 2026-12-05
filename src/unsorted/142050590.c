#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142050590.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140031a00.h"
#include "unsorted/1401025a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141034920.h"
#include "unsorted/141e062c0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142050590(struct s_142050590_0 *a1, struct s_142050590_1 *a2, struct s_142050590_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t r13;
    struct s_142050590_1 *rbp;
    void *v1, *v30, *v61, *v76, *v95, *v126, *v141, *v143, *v171, *v204, *v219, *v221, *v274, *v289, *v319,
        *v372, *v389, *v400, *v404;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v78, v80, v156;
    uint32_t v10, v11, v153, v231, v345, v346;
    uint64_t v13, v17, v29, v31, v37, v38, v39, v44, v46, v47, v48, v53, v57, v62, v64, v69, v74, v77,
        v79, v82, v94, v96, v102, v103, v104, v109, v111, v112, v113, v118, v122, v127, v129, v134, v139,
        v145, v155, v158, v170, v172, v178, v179, v185, v188, v189, v190, v196, v200, v205, v207, v212,
        v217, v233, v235, v238, v247, v254, v260, v266, v270, v275, v282, v288, v291, v293, v310, v316,
        v321, v324, v326, v328, v332, v340, v341, v344, v350, v352, v353, v355, v356, v357, v358, v360,
        v373, v375, v380, v385, v391, v394, v398, v412, v413, v416, v420, v422, v423, v425, v426, v427;
    v256_t v14, v16, v361, v362, v396, v397;
    struct s_142050590_34 *v15, *v81, *v148, *v157, *v226, *v234, *v292, *v359;
    struct s_142050590_60 *v18;
    uint8_t v19, v20, v27, v32, v34, v36, v41, v42, v45, v50, v52, v66, v67, v71, v72, v75, v84, v85,
        v92, v97, v99, v101, v106, v107, v110, v115, v117, v131, v132, v136, v137, v140, v144, v146, v150,
        v151, v154, v160, v161, v168, v173, v175, v177, v180, v182, v183, v186, v187, v191, v193, v195,
        v209, v210, v214, v215, v218, v222, v223, v224, v228, v229, v232, v237, v245, v249, v251, v252,
        v255, v257, v258, v261, v263, v265, v277, v279, v280, v283, v285, v286, v290, v295, v296, v305,
        v307, v308, v311, v313, v314, v318, v322, v323, v335, v336, v339, v342, v343, v347, v349, v354,
        v364, v365, v377, v378, v382, v383, v386, v388, v392, v393, v407, v408, v411, v414, v415, v417,
        v419, v424;
    struct s_142050590_61 *v21;
    struct s_142050590_36 *v22, *v54, *v87, *v119, *v163, *v197, *v240, *v267, *v298, *v329, *v367, *v401;
    struct s_142050590_62 *v23;
    struct s_142050590_63 *v24;
    struct s_142050590_37 *v25, *v58, *v90, *v123, *v166, *v201, *v243, *v271, *v301, *v333, *v370, *v405;
    struct s_142050590_64 *v26;
    struct s_142050590_66 *v28;
    struct s_142050590_68 *v33;
    struct s_142050590_87 *v35;
    struct s_142050590_88 *v40;
    struct s_142050590_89 *v43;
    struct s_142050590_35 *v49;
    struct s_142050590_171 *v51;
    struct s_142050590_172 *v55;
    struct s_142050590_173 *v56;
    struct s_142050590_174 *v59;
    struct s_142050590_39 *v60;
    struct s_142050590_38 *v63;
    struct s_142050590_175 *v65;
    struct s_142050590_176 *v68;
    struct s_142050590_177 *v70;
    struct s_142050590_178 *v73;
    struct s_142050590_69 *v83;
    struct s_142050590_70 *v86;
    struct s_142050590_71 *v88;
    struct s_142050590_72 *v89;
    struct s_142050590_73 *v91;
    struct s_142050590_75 *v93;
    struct s_142050590_77 *v98;
    struct s_142050590_90 *v100;
    struct s_142050590_91 *v105;
    struct s_142050590_92 *v108;
    struct s_142050590_42 *v114;
    struct s_142050590_158 *v116;
    struct s_142050590_181 *v120;
    struct s_142050590_159 *v121;
    struct s_142050590_170 *v124;
    struct s_142050590_44 *v125;
    struct s_142050590_43 *v128;
    struct s_142050590_160 *v130;
    struct s_142050590_161 *v133;
    struct s_142050590_162 *v135;
    struct s_142050590_163 *v138;
    struct s_142050590_165 *v142;
    struct s_142050590_166 *v147;
    struct s_142050590_167 *v149;
    struct s_142050590_168 *v152;
    struct s_142050590_78 *v159;
    struct s_142050590_79 *v162;
    struct s_142050590_80 *v164;
    struct s_142050590_81 *v165;
    struct s_142050590_82 *v167;
    struct s_142050590_84 *v169;
    struct s_142050590_86 *v174;
    struct s_142050590_93 *v176;
    struct s_142050590_94 *v181;
    struct s_142050590_95 *v184;
    struct s_142050590_47 *v192;
    struct s_142050590_144 *v194;
    struct s_142050590_157 *v198;
    struct s_142050590_145 *v199;
    struct s_142050590_146 *v202;
    struct s_142050590_49 *v203;
    struct s_142050590_48 *v206;
    struct s_142050590_147 *v208;
    struct s_142050590_148 *v211;
    struct s_142050590_149 *v213;
    struct s_142050590_150 *v216;
    struct s_142050590_152 *v220;
    struct s_142050590_153 *v225;
    struct s_142050590_154 *v227;
    struct s_142050590_155 *v230;
    struct s_142050590_108 *v236;
    struct s_142050590_109 *v239;
    struct s_142050590_110 *v241;
    struct s_142050590_111 *v242;
    struct s_142050590_112 *v244;
    struct s_142050590_114 *v246;
    struct s_142050590_113 *v248;
    struct s_142050590_115 *v250;
    struct s_142050590_116 *v253;
    struct s_142050590_117 *v256;
    struct s_142050590_118 *v259;
    struct s_142050590_52 *v262;
    struct s_142050590_126 *v264;
    struct s_142050590_143 *v268;
    struct s_142050590_127 *v269;
    struct s_142050590_128 *v272;
    struct s_142050590_54 *v273;
    struct s_142050590_53 *v276;
    struct s_142050590_129 *v278;
    struct s_142050590_130 *v281;
    struct s_142050590_131 *v284;
    struct s_142050590_132 *v287;
    struct s_142050590_182 *v294;
    struct s_142050590_183 *v297;
    struct s_142050590_184 *v299;
    struct s_142050590_185 *v300;
    struct s_142050590_186 *v302;
    struct s_142050590_102 *v303;
    struct s_142050590_187 *v304;
    struct s_142050590_189 *v306;
    struct s_142050590_190 *v309;
    struct s_142050590_191 *v312;
    struct s_142050590_192 *v315;
    struct s_142050590_120 *v317;
    struct s_142050590_194 *v320;
    struct s_142050590_195 *v325;
    struct s_142050590_121 *v327;
    struct s_142050590_122 *v330;
    struct s_142050590_123 *v331;
    struct s_142050590_124 *v334;
    struct s_142050590_196 *v337;
    struct s_142050590_197 *v338;
    struct s_142050590_198 *v348;
    struct s_142050590_199 *v351;
    struct s_142050590_96 *v363;
    struct s_142050590_97 *v366;
    struct s_142050590_98 *v368;
    struct s_142050590_99 *v369;
    struct s_142050590_100 *v371;
    struct s_142050590_101 *v374;
    struct s_142050590_103 *v376;
    struct s_142050590_104 *v379;
    struct s_142050590_105 *v381;
    struct s_142050590_106 *v384;
    struct s_142050590_57 *v387;
    struct s_142050590_135 *v390;
    struct s_142050590_136 *v395;
    struct s_142050590_137 *v399;
    struct s_142050590_142 *v402;
    struct s_142050590_138 *v403;
    struct s_142050590_141 *v406;
    struct s_142050590_139 *v409;
    struct s_142050590_140 *v410;
    struct s_142050590_201 *v418;
    struct s_142050590_202 *v421;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (void *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a1;
    v6 = a1->f0x4_32;
    v7 = a1->f0x8_32;
    v8 = *(uint128_t *)((void *)a1 + 16);
    v9 = *(uint128_t *)((void *)a1 + 32);
    v10 = a1->f0x24_32;
    v11 = a1->f0x28_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (uint128_t)as_u32(a4);
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v13 == 0) {
        v14 = zext256_32((uint32_t)v9);
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v16 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v8, v8, 1, 2, 6, 7), v_shuffle32x4(v5, v8, 0, 1, 2, 4)), v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(zext256_32(v10), zext256_32(v10), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
        *(v256_u *)local_128 = v16;
        *(v256_u *)local_108 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v17 = 156;
        for (;;) {
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v19 = v18->f0x8_8;
            if (v19 != 0) {
                v20 = v19;
            } else {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v21->f0x8_8;
                rbp = a2;
            }
            v22 = (struct s_142050590_36 *)v15->f0x12a8_64;
            if (v22 != NULL) {
                if (v20 == 0) {
                    sub_1455db994();
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = (struct s_142050590_36 *)v15->f0x12a8_64;
                    v20 = v23->f0x8_8;
                    rbp = a2;
                }
                v22->f0x20_64 = v22->f0x20_64 | 0x10000000000;
            }
            if (v20 == 0) {
                sub_1455db994();
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v24->f0x8_8;
                rbp = a2;
            }
            v25 = (struct s_142050590_37 *)v15->f0x1108_64;
            if (v25 != NULL) {
                if (v20 == 0) {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = (struct s_142050590_37 *)v15->f0x1108_64;
                    v20 = v26->f0x8_8;
                    rbp = a2;
                }
                v25->f0x20_64 = v25->f0x20_64 | 0x10000000000;
            }
            if (v20 == 0) {
                sub_1455db994();
                rbp = a2;
            }
            v27 = *(uint8_t *)v13;
            if (v27 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v28 = (struct s_142050590_66 *)&g_148fcf8c4;
                v29 = v27;
            } else {
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = *(uint64_u *)v30 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_130 = (uint64_t)a2;
                    local_138 = (uint64_t)a3;
                    sub_1455db994();
                    v32 = *(uint8_t *)v31;
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v34 = v33->f0x8_8;
                    if (v34 == 0) {
                        sub_1455db994();
                        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v36 = v35->f0x8_8;
                    } else {
                        v36 = v34;
                    }
                    v37 = v32 + (uint32_t)*(uint8_t *)v13;
                    v38 = (v37 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v38 = *(uint32_u *)v38 | 0x800;
                    if (v36 == 0) {
                        sub_1455db994();
                        v39 = (v37 & 0xffffffffffffff00) | *(uint8_t *)v31;
                        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v41 = v40->f0x8_8;
                        if (v41 != 0) {
                            v42 = v41;
                        } else {
                            sub_1455db994();
                            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v42 = v43->f0x8_8;
                        }
                    } else {
                        v39 = (v37 & 0xffffffffffffff00) | *(uint8_t *)v31;
                        v42 = 1;
                    }
                    v44 = ((uint64_t)((uint8_t)v39 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v44 = *(uint32_u *)v44 | 0x800;
                    if (v42 != 0) {
                        rbp = (struct s_142050590_1 *)((v39 & 0xffffffffffffff00) | *(uint8_t *)v31);
                    } else {
                        sub_1455db994();
                        rbp = (struct s_142050590_1 *)((v39 & 0xffffffffffffff00) | *(uint8_t *)v31);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v45 = *(uint8_t *)v13;
                    v28 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)v45) << 2);
                    v29 = v45;
                } else {
                    v46 = (uint64_t)(v27 + (uint32_t)*(uint8_t *)v31) << 2;
                    v47 = v46 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | 0x800;
                    v48 = v46 + (uint64_t)g_148fcf899;
                    *(uint8_t *)v48 = *(uint8_t *)v48 | 8;
                    v28 = (void *)&g_148fcf8b0 + v46;
                    v29 = v27;
                }
            }
            v28->f0x1_8 = v28->f0x1_8 | 8;
            *(v256_u *)(g_148fcee40 + v17) = v16;
            *(uint32_u *)(g_148fcee60 + v17) = v11;
            if (v17 == 1596) {
                r13 = (uint64_t)g_148fcee60;
                break;
            }
            v17 = v17 + 288;
        }
    } else {
        v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v50 = v49->f0x8_8;
        if (v50 == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v52 = v51->f0x8_8;
        } else {
            v52 = v50;
        }
        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v54 = *(ptr_u *)v53;
        if (v54 != NULL) {
            if (v52 == 0) {
                sub_1455db994();
                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = *(ptr_u *)v53;
                v52 = v55->f0x8_8;
            }
            v54->f0x20_64 = v54->f0x20_64 | 0x10000000000;
        }
        if (v52 == 0) {
            sub_1455db994();
            v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v52 = v56->f0x8_8;
        }
        v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v58 = *(ptr_u *)v57;
        if (v58 != NULL) {
            if (v52 == 0) {
                sub_1455db994();
                v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v58 = *(ptr_u *)v57;
                v52 = v59->f0x8_8;
            }
            v58->f0x20_64 = v58->f0x20_64 | 0x10000000000;
        }
        if (v52 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v60 = (struct s_142050590_39 *)&g_148fcf8c4;
        } else {
            v61 = (void *)*(uint64_t __seg_gs *)0x58;
            v62 = *(uint64_u *)v61 + 4756;
            v63 = *(ptr_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v63->f0x8_8 == 0) {
                sub_1455db994();
                v64 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v62;
                v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v66 = v65->f0x8_8;
                if (v66 != 0) {
                    v67 = v66;
                } else {
                    sub_1455db994();
                    v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v67 = v68->f0x8_8;
                }
            } else {
                v64 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v62;
                v67 = 1;
            }
            v69 = ((uint64_t)((uint8_t)v64 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v69 = *(uint32_u *)v69 | 0x800;
            if (v67 == 0) {
                sub_1455db994();
                rbp = (struct s_142050590_1 *)((v64 & 0xffffffffffffff00) | *(uint8_t *)v62);
                v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v71 = v70->f0x8_8;
                if (v71 != 0) {
                    v72 = v71;
                } else {
                    sub_1455db994();
                    v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = v73->f0x8_8;
                }
            } else {
                rbp = (struct s_142050590_1 *)((v64 & 0xffffffffffffff00) | *(uint8_t *)v62);
                v72 = 1;
            }
            v74 = ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v74 = *(uint32_u *)v74 | 0x800;
            if (v72 == 0) {
                sub_1455db994();
                v75 = *(uint8_t *)v62;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v75 = *(uint8_t *)v62;
            }
            v60 = (void *)&g_148fcf8b0 + ((uint64_t)(v75 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v60->f0x1_8 = v60->f0x1_8 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v76 = (void *)*(uint64_t __seg_gs *)0x58;
            rbp = (struct s_142050590_1 *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v76 + 4756));
            if (*(uint8_t *)(*(uint64_u *)(v76 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (struct s_142050590_1 *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756));
        }
        v29 = *(uint8_t *)v13;
        v77 = (uint32_t)(((uint8_t)(uint64_t)rbp + v29) * 9) << 5;
        *(uint32_u *)(g_148fceedc + v77) = v5;
        *(uint128_t *)(g_148fceef0 + v77) = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 0, 4, 4), v9, 0, 2, 5, 6);
        *(uint128_t *)(g_148fceee0 + v77) = v_shuffle32x4(insert128(v6, (uint64_t)v8, 64, 64), v7, 0, 4, 2, 3);
    }
    v78 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fsub32x4(v4, v3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v79);
        v29 = (v79 & 0xffffffffffffff00) | *(uint8_t *)v13;
    }
    v80 = v_fadd32x4(v3, v78);
    if (((uint8_t)v29 & 1) == 0) {
        v81 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_128 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v82 = 108;
        for (;;) {
            v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v84 = v83->f0x8_8;
            if (v84 != 0) {
                v85 = v84;
            } else {
                sub_1455db994();
                v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v85 = v86->f0x8_8;
                rbp = a2;
            }
            v87 = (struct s_142050590_36 *)v81->f0x12a8_64;
            if (v87 != NULL) {
                if (v85 == 0) {
                    sub_1455db994();
                    v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v87 = (struct s_142050590_36 *)v81->f0x12a8_64;
                    v85 = v88->f0x8_8;
                    rbp = a2;
                }
                v87->f0x20_64 = v87->f0x20_64 | 0x10000000000;
            }
            if (v85 == 0) {
                sub_1455db994();
                v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v85 = v89->f0x8_8;
                rbp = a2;
            }
            v90 = (struct s_142050590_37 *)v81->f0x1108_64;
            if (v90 != NULL) {
                if (v85 == 0) {
                    sub_1455db994();
                    v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v90 = (struct s_142050590_37 *)v81->f0x1108_64;
                    v85 = v91->f0x8_8;
                    rbp = a2;
                }
                v90->f0x20_64 = v90->f0x20_64 | 0x10000000000;
            }
            if (v85 == 0) {
                sub_1455db994();
                rbp = a2;
            }
            v92 = *(uint8_t *)v13;
            if (v92 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v93 = (struct s_142050590_75 *)&g_148fcf8c4;
                v94 = v92;
            } else {
                v95 = (void *)*(uint64_t __seg_gs *)0x58;
                v96 = *(uint64_u *)v95 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v95 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_130 = (uint64_t)a2;
                    local_138 = (uint64_t)a3;
                    sub_1455db994();
                    v97 = *(uint8_t *)v96;
                    v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v99 = v98->f0x8_8;
                    if (v99 == 0) {
                        sub_1455db994();
                        v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v101 = v100->f0x8_8;
                    } else {
                        v101 = v99;
                    }
                    v102 = v97 + (uint32_t)*(uint8_t *)v13;
                    v103 = (v102 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v103 = *(uint32_u *)v103 | 0x800;
                    if (v101 == 0) {
                        sub_1455db994();
                        v104 = (v102 & 0xffffffffffffff00) | *(uint8_t *)v96;
                        v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v106 = v105->f0x8_8;
                        if (v106 != 0) {
                            v107 = v106;
                        } else {
                            sub_1455db994();
                            v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v107 = v108->f0x8_8;
                        }
                    } else {
                        v104 = (v102 & 0xffffffffffffff00) | *(uint8_t *)v96;
                        v107 = 1;
                    }
                    v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v109 = *(uint32_u *)v109 | 0x800;
                    if (v107 != 0) {
                        rbp = (struct s_142050590_1 *)((v104 & 0xffffffffffffff00) | *(uint8_t *)v96);
                    } else {
                        sub_1455db994();
                        rbp = (struct s_142050590_1 *)((v104 & 0xffffffffffffff00) | *(uint8_t *)v96);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v110 = *(uint8_t *)v13;
                    v93 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)v110) << 2);
                    v94 = v110;
                } else {
                    v111 = (uint64_t)(v92 + (uint32_t)*(uint8_t *)v96) << 2;
                    v112 = v111 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v112 = *(uint32_u *)v112 | 0x800;
                    v113 = v111 + (uint64_t)g_148fcf899;
                    *(uint8_t *)v113 = *(uint8_t *)v113 | 8;
                    v93 = (void *)&g_148fcf8b0 + v111;
                    v94 = v92;
                }
            }
            v93->f0x1_8 = v93->f0x1_8 | 8;
            *(uint64_u *)(g_148fcee58 + v82) = v80;
            *(uint32_u *)(g_148fcee60 + v82) = a2->f0x8_32;
            if (v82 == 1548) {
                r13 = (uint64_t)g_148fcee60;
                break;
            }
            v82 = v82 + 288;
        }
    } else {
        v114 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v115 = v114->f0x8_8;
        if (v115 == 0) {
            sub_1455db994();
            v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v117 = v116->f0x8_8;
        } else {
            v117 = v115;
        }
        v118 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v119 = *(ptr_u *)v118;
        if (v119 != NULL) {
            if (v117 == 0) {
                sub_1455db994();
                v120 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v119 = *(ptr_u *)v118;
                v117 = v120->f0x8_8;
            }
            v119->f0x20_64 = v119->f0x20_64 | 0x10000000000;
        }
        if (v117 == 0) {
            sub_1455db994();
            v121 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v117 = v121->f0x8_8;
        }
        v122 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v123 = *(ptr_u *)v122;
        if (v123 != NULL) {
            if (v117 == 0) {
                sub_1455db994();
                v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v123 = *(ptr_u *)v122;
                v117 = v124->f0x8_8;
            }
            v123->f0x20_64 = v123->f0x20_64 | 0x10000000000;
        }
        if (v117 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v125 = (struct s_142050590_44 *)&g_148fcf8c4;
        } else {
            v126 = (void *)*(uint64_t __seg_gs *)0x58;
            v127 = *(uint64_u *)v126 + 4756;
            v128 = *(ptr_u *)(v126 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v128->f0x8_8 == 0) {
                sub_1455db994();
                v129 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v127;
                v130 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v131 = v130->f0x8_8;
                if (v131 != 0) {
                    v132 = v131;
                } else {
                    sub_1455db994();
                    v133 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v132 = v133->f0x8_8;
                }
            } else {
                v129 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v127;
                v132 = 1;
            }
            v134 = ((uint64_t)((uint8_t)v129 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v134 = *(uint32_u *)v134 | 0x800;
            if (v132 == 0) {
                sub_1455db994();
                rbp = (struct s_142050590_1 *)((v129 & 0xffffffffffffff00) | *(uint8_t *)v127);
                v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v136 = v135->f0x8_8;
                if (v136 != 0) {
                    v137 = v136;
                } else {
                    sub_1455db994();
                    v138 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v137 = v138->f0x8_8;
                }
            } else {
                rbp = (struct s_142050590_1 *)((v129 & 0xffffffffffffff00) | *(uint8_t *)v127);
                v137 = 1;
            }
            v139 = ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v139 = *(uint32_u *)v139 | 0x800;
            if (v137 == 0) {
                sub_1455db994();
                v140 = *(uint8_t *)v127;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v140 = *(uint8_t *)v127;
            }
            v125 = (void *)&g_148fcf8b0 + ((uint64_t)(v140 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v125->f0x1_8 = v125->f0x1_8 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v141 = (void *)*(uint64_t __seg_gs *)0x58;
            v142 = *(ptr_u *)(v141 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v143 = (void *)(*(uint64_u *)v141 + 4756);
            v144 = v142->f0x8_8;
            v145 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v143;
            if (v144 != 0) {
                v146 = v144;
            } else {
                sub_1455db994();
                v147 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v146 = v147->f0x8_8;
            }
        } else {
            v148 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v145 = ((uint64_t)rbp & 0xffffffffffffff00) | v148->f0x1294_8;
            v146 = 1;
            v143 = (void *)v148 + 4756;
        }
        *(uint32_u *)(g_148fceec4 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)(uint8_t)v145) * 9) << 5)) = v80;
        if (v146 == 0) {
            sub_1455db994();
            rbp = (struct s_142050590_1 *)((v145 & 0xffffffffffffff00) | *(uint8_t *)v143);
            v149 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v150 = v149->f0x8_8;
            if (v150 != 0) {
                v151 = v150;
            } else {
                sub_1455db994();
                v152 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v151 = v152->f0x8_8;
            }
        } else {
            rbp = (struct s_142050590_1 *)((v145 & 0xffffffffffffff00) | *(uint8_t *)v143);
            v151 = 1;
        }
        *(uint32_u *)(g_148fceec8 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)(uint8_t)(uint64_t)rbp) * 9) << 5)) = v_shuffle32x4(v80, v80, 1, 1, 3, 3);
        v153 = a2->f0x8_32;
        if (v151 == 0) {
            sub_1455db994();
            v154 = *(uint8_t *)v143;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v154 = *(uint8_t *)v143;
        }
        v94 = *(uint8_t *)v13;
        *(uint32_u *)(g_148fceecc + ((uint32_t)((v154 + v94) * 9) << 5)) = v153;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v155);
        v94 = (v155 & 0xffffffffffffff00) | *(uint8_t *)v13;
    }
    v156 = v_fsub32x4(v4, v78);
    if (((uint8_t)v94 & 1) == 0) {
        v157 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_128 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v158 = 120;
        for (;;) {
            v159 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v160 = v159->f0x8_8;
            if (v160 != 0) {
                v161 = v160;
            } else {
                sub_1455db994();
                v162 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v161 = v162->f0x8_8;
            }
            v163 = (struct s_142050590_36 *)v157->f0x12a8_64;
            if (v163 != NULL) {
                if (v161 == 0) {
                    sub_1455db994();
                    v164 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v163 = (struct s_142050590_36 *)v157->f0x12a8_64;
                    v161 = v164->f0x8_8;
                }
                v163->f0x20_64 = v163->f0x20_64 | 0x10000000000;
            }
            if (v161 == 0) {
                sub_1455db994();
                v165 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v161 = v165->f0x8_8;
            }
            v166 = (struct s_142050590_37 *)v157->f0x1108_64;
            if (v166 != NULL) {
                if (v161 == 0) {
                    sub_1455db994();
                    v167 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v166 = (struct s_142050590_37 *)v157->f0x1108_64;
                    v161 = v167->f0x8_8;
                }
                v166->f0x20_64 = v166->f0x20_64 | 0x10000000000;
            }
            if (v161 == 0) {
                sub_1455db994();
            }
            v168 = *(uint8_t *)v13;
            if (v168 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v169 = (struct s_142050590_84 *)&g_148fcf8c4;
                v170 = v168;
            } else {
                v171 = (void *)*(uint64_t __seg_gs *)0x58;
                v172 = *(uint64_u *)v171 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v171 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_138 = (uint64_t)a3;
                    sub_1455db994();
                    v173 = *(uint8_t *)v172;
                    v174 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v175 = v174->f0x8_8;
                    if (v175 == 0) {
                        sub_1455db994();
                        v176 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v177 = v176->f0x8_8;
                    } else {
                        v177 = v175;
                    }
                    v178 = v173 + (uint32_t)*(uint8_t *)v13;
                    v179 = (v178 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v179 = *(uint32_u *)v179 | 0x800;
                    if (v177 == 0) {
                        sub_1455db994();
                        v180 = *(uint8_t *)v172;
                        v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v182 = v181->f0x8_8;
                        if (v182 != 0) {
                            v183 = v182;
                        } else {
                            sub_1455db994();
                            v184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v183 = v184->f0x8_8;
                        }
                    } else {
                        v180 = *(uint8_t *)v172;
                        v183 = 1;
                    }
                    v185 = ((uint64_t)(v180 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v185 = *(uint32_u *)v185 | 0x800;
                    if (v183 != 0) {
                        v186 = *(uint8_t *)v172;
                    } else {
                        sub_1455db994();
                        v186 = *(uint8_t *)v172;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v187 = *(uint8_t *)v13;
                    v169 = (void *)&g_148fcf8b0 + ((uint64_t)(v186 + (uint32_t)v187) << 2);
                    v170 = v187;
                } else {
                    v188 = (uint64_t)(v168 + (uint32_t)*(uint8_t *)v172) << 2;
                    v189 = v188 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v189 = *(uint32_u *)v189 | 0x800;
                    v190 = v188 + (uint64_t)g_148fcf899;
                    *(uint8_t *)v190 = *(uint8_t *)v190 | 8;
                    v169 = (void *)&g_148fcf8b0 + v188;
                    v170 = v168;
                }
            }
            v169->f0x1_8 = v169->f0x1_8 | 8;
            *(uint64_u *)(g_148fcee58 + v158) = v156;
            *(uint32_u *)(g_148fcee60 + v158) = a3->f0x8_32;
            if (v158 == 1560) {
                v191 = 128;
                r13 = (uint64_t)g_148fcee60;
                break;
            }
            v158 = v158 + 288;
        }
    } else {
        v192 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v193 = v192->f0x8_8;
        if (v193 == 0) {
            sub_1455db994();
            v194 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v195 = v194->f0x8_8;
        } else {
            v195 = v193;
        }
        v196 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v197 = *(ptr_u *)v196;
        if (v197 != NULL) {
            if (v195 == 0) {
                sub_1455db994();
                v198 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v197 = *(ptr_u *)v196;
                v195 = v198->f0x8_8;
            }
            v197->f0x20_64 = v197->f0x20_64 | 0x10000000000;
        }
        if (v195 == 0) {
            sub_1455db994();
            v199 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v195 = v199->f0x8_8;
        }
        v200 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v201 = *(ptr_u *)v200;
        if (v201 != NULL) {
            if (v195 == 0) {
                sub_1455db994();
                v202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v201 = *(ptr_u *)v200;
                v195 = v202->f0x8_8;
            }
            v201->f0x20_64 = v201->f0x20_64 | 0x10000000000;
        }
        if (v195 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v203 = (struct s_142050590_49 *)&g_148fcf8c4;
        } else {
            v204 = (void *)*(uint64_t __seg_gs *)0x58;
            v205 = *(uint64_u *)v204 + 4756;
            v206 = *(ptr_u *)(v204 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v206->f0x8_8 == 0) {
                sub_1455db994();
                v207 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v205;
                v208 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v209 = v208->f0x8_8;
                if (v209 != 0) {
                    v210 = v209;
                } else {
                    sub_1455db994();
                    v211 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v210 = v211->f0x8_8;
                }
            } else {
                v207 = ((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v205;
                v210 = 1;
            }
            v212 = ((uint64_t)((uint8_t)v207 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v212 = *(uint32_u *)v212 | 0x800;
            if (v210 == 0) {
                sub_1455db994();
                rbp = (struct s_142050590_1 *)((v207 & 0xffffffffffffff00) | *(uint8_t *)v205);
                v213 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v214 = v213->f0x8_8;
                if (v214 != 0) {
                    v215 = v214;
                } else {
                    sub_1455db994();
                    v216 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v215 = v216->f0x8_8;
                }
            } else {
                rbp = (struct s_142050590_1 *)((v207 & 0xffffffffffffff00) | *(uint8_t *)v205);
                v215 = 1;
            }
            v217 = ((uint64_t)((uint8_t)(uint64_t)rbp + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v217 = *(uint32_u *)v217 | 0x800;
            if (v215 == 0) {
                sub_1455db994();
                v218 = *(uint8_t *)v205;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v218 = *(uint8_t *)v205;
            }
            v203 = (void *)&g_148fcf8b0 + ((uint64_t)(v218 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v203->f0x1_8 = v203->f0x1_8 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v219 = (void *)*(uint64_t __seg_gs *)0x58;
            v220 = *(ptr_u *)(v219 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v221 = (void *)(*(uint64_u *)v219 + 4756);
            v222 = v220->f0x8_8;
            v223 = *(uint8_t *)v221;
            if (v222 != 0) {
                v224 = v222;
            } else {
                sub_1455db994();
                v225 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v224 = v225->f0x8_8;
            }
        } else {
            v226 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v223 = v226->f0x1294_8;
            v224 = 1;
            v221 = (void *)v226 + 4756;
        }
        *(uint32_u *)(g_148fceed0 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)v223) * 9) << 5)) = v156;
        if (v224 == 0) {
            sub_1455db994();
            v191 = *(uint8_t *)v221;
            v227 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v228 = v227->f0x8_8;
            if (v228 != 0) {
                v229 = v228;
            } else {
                sub_1455db994();
                v230 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v229 = v230->f0x8_8;
            }
        } else {
            v191 = *(uint8_t *)v221;
            v229 = 1;
        }
        *(uint32_u *)(g_148fceed4 + ((uint32_t)((*(uint8_t *)v13 + (uint64_t)v191) * 9) << 5)) = v_shuffle32x4(v156, v156, 1, 1, 3, 3);
        v231 = a3->f0x8_32;
        if (v229 == 0) {
            sub_1455db994();
            v232 = *(uint8_t *)v221;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v232 = *(uint8_t *)v221;
        }
        v170 = *(uint8_t *)v13;
        *(uint32_u *)(g_148fceed8 + ((uint32_t)((v232 + v170) * 9) << 5)) = v231;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v233);
        v170 = (v233 & 0xffffffffffffff00) | *(uint8_t *)v13;
    }
    if (((uint8_t)v170 & 1) == 0) {
        v234 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_128 = v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800);
        v235 = 96;
        for (;;) {
            v236 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v237 = v236->f0x8_8;
            if (v237 != 0) {
                v238 = ((uint64_t)v236 & 0xffffffffffffff00) | v237;
            } else {
                sub_1455db994();
                v239 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v238 = ((uint64_t)v239 & 0xffffffffffffff00) | v239->f0x8_8;
            }
            v240 = (struct s_142050590_36 *)v234->f0x12a8_64;
            if (v240 != NULL) {
                if ((uint8_t)v238 == 0) {
                    sub_1455db994();
                    v241 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v240 = (struct s_142050590_36 *)v234->f0x12a8_64;
                    v238 = ((uint64_t)v241 & 0xffffffffffffff00) | v241->f0x8_8;
                }
                v240->f0x20_64 = v240->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v238 == 0) {
                sub_1455db994();
                v242 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v238 = ((uint64_t)v242 & 0xffffffffffffff00) | v242->f0x8_8;
            }
            v243 = (struct s_142050590_37 *)v234->f0x1108_64;
            if (v243 != NULL) {
                if ((uint8_t)v238 == 0) {
                    sub_1455db994();
                    v244 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v243 = (struct s_142050590_37 *)v234->f0x1108_64;
                    v238 = ((uint64_t)v244 & 0xffffffffffffff00) | v244->f0x8_8;
                }
                v243->f0x20_64 = v243->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v238 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v238);
            }
            v245 = *(uint8_t *)v13;
            if (v245 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                v246 = (struct s_142050590_114 *)&g_148fcf8c4;
                v247 = (v238 & 0xffffffffffffff00) | v245;
            } else {
                v248 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v248->f0x8_8 == 0) {
                    sub_1455db994();
                    v249 = v234->f0x1294_8;
                    v250 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v251 = v250->f0x8_8;
                    if (v251 != 0) {
                        v252 = v251;
                    } else {
                        sub_1455db994();
                        v253 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v252 = v253->f0x8_8;
                    }
                } else {
                    v249 = v234->f0x1294_8;
                    v252 = 1;
                }
                v254 = ((uint64_t)(v249 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v254 = *(uint32_u *)v254 | 0x800;
                if (v252 == 0) {
                    sub_1455db994();
                    v255 = v234->f0x1294_8;
                    v256 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v257 = v256->f0x8_8;
                    if (v257 != 0) {
                        v258 = v257;
                    } else {
                        sub_1455db994();
                        v259 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v258 = v259->f0x8_8;
                    }
                } else {
                    v255 = v234->f0x1294_8;
                    v258 = 1;
                }
                v260 = ((uint64_t)(v255 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v260 = *(uint32_u *)v260 | 0x800;
                if (v258 == 0) {
                    sub_1455db994();
                    v191 = v234->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v191 = v234->f0x1294_8;
                }
                v261 = *(uint8_t *)v13;
                v246 = (void *)&g_148fcf8b0 + ((uint64_t)(v191 + (uint32_t)v261) << 2);
                v247 = v261;
            }
            v246->f0x1_8 = v246->f0x1_8 | 8;
            *(uint32_u *)(g_148fcee60 + v235) = (uint32_t)-(int32_t)(v2 != 0.0f) & as_u32(1.0f / v2);
            r13 = v235 + 288;
            if (v235 != 1536) {
                v235 = r13;
            } else {
                break;
            }
        }
    } else {
        v262 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v263 = v262->f0x8_8;
        if (v263 == 0) {
            sub_1455db994();
            v264 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v265 = v264->f0x8_8;
        } else {
            v265 = v263;
        }
        v266 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v267 = *(ptr_u *)v266;
        if (v267 != NULL) {
            if (v265 == 0) {
                sub_1455db994();
                v268 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v267 = *(ptr_u *)v266;
                v265 = v268->f0x8_8;
            }
            v267->f0x20_64 = v267->f0x20_64 | 0x10000000000;
        }
        if (v265 == 0) {
            sub_1455db994();
            v269 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v265 = v269->f0x8_8;
        }
        v270 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v271 = *(ptr_u *)v270;
        if (v271 != NULL) {
            if (v265 == 0) {
                sub_1455db994();
                v272 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v271 = *(ptr_u *)v270;
                v265 = v272->f0x8_8;
            }
            v271->f0x20_64 = v271->f0x20_64 | 0x10000000000;
        }
        if (v265 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
            *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
            v273 = (struct s_142050590_54 *)&g_148fcf8c4;
        } else {
            v274 = (void *)*(uint64_t __seg_gs *)0x58;
            v275 = *(uint64_u *)v274 + 4756;
            v276 = *(ptr_u *)(v274 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v276->f0x8_8 == 0) {
                sub_1455db994();
                v277 = *(uint8_t *)v275;
                v278 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v279 = v278->f0x8_8;
                if (v279 != 0) {
                    v280 = v279;
                } else {
                    sub_1455db994();
                    v281 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v280 = v281->f0x8_8;
                }
            } else {
                v277 = *(uint8_t *)v275;
                v280 = 1;
            }
            v282 = ((uint64_t)(v277 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v282 = *(uint32_u *)v282 | 0x800;
            if (v280 == 0) {
                sub_1455db994();
                v283 = *(uint8_t *)v275;
                v284 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v285 = v284->f0x8_8;
                if (v285 != 0) {
                    v286 = v285;
                } else {
                    sub_1455db994();
                    v287 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v286 = v287->f0x8_8;
                }
            } else {
                v283 = *(uint8_t *)v275;
                v286 = 1;
            }
            v288 = ((uint64_t)(v283 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v288 = *(uint32_u *)v288 | 0x800;
            if (v286 == 0) {
                sub_1455db994();
                v191 = *(uint8_t *)v275;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v191 = *(uint8_t *)v275;
            }
            v273 = (void *)&g_148fcf8b0 + ((uint64_t)(v191 + (uint32_t)*(uint8_t *)v13) << 2);
        }
        v273->f0x1_8 = v273->f0x1_8 | 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v289 = (void *)*(uint64_t __seg_gs *)0x58;
            v191 = *(uint8_t *)(*(uint64_u *)v289 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v289 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v191 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v247 = *(uint8_t *)v13;
        *(uint32_u *)(g_148fceec0 + ((uint32_t)((v191 + v247) * 9) << 5)) = (uint32_t)-(int32_t)(v2 != 0.0f) & as_u32(1.0f / v2);
    }
    v290 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == NULL) {
        if (v290 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v291);
            v247 = (v291 & 0xffffffffffffff00) | *(uint8_t *)v13;
        }
        if (((uint8_t)v247 & 1) == 0) {
            v292 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v293 = 160;
            do {
                *(v256_u *)(g_148fcee90 + v293) = v256(0, 0, 0, 0);
                *(v256_u *)(g_148fcee80 + v293) = v256(0, 0, 0, 0);
                *(v256_u *)(g_148fcee60 + v293) = v256(0, 0, 0, 0);
                v294 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v295 = v294->f0x8_8;
                if (v295 != 0) {
                    v296 = v295;
                } else {
                    sub_1455db994();
                    v297 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v296 = v297->f0x8_8;
                }
                v298 = (struct s_142050590_36 *)v292->f0x12a8_64;
                if (v298 != NULL) {
                    if (v296 == 0) {
                        sub_1455db994();
                        v299 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v298 = (struct s_142050590_36 *)v292->f0x12a8_64;
                        v296 = v299->f0x8_8;
                    }
                    v298->f0x20_64 = v298->f0x20_64 | 0x10000000000;
                }
                if (v296 == 0) {
                    sub_1455db994();
                    v300 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v296 = v300->f0x8_8;
                }
                v301 = (struct s_142050590_37 *)v292->f0x1108_64;
                if (v301 != NULL) {
                    if (v296 == 0) {
                        sub_1455db994();
                        v302 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v301 = (struct s_142050590_37 *)v292->f0x1108_64;
                        v296 = v302->f0x8_8;
                    }
                    v301->f0x20_64 = v301->f0x20_64 | 0x10000000000;
                }
                if (v296 == 0) {
                    sub_1455db994();
                }
                if (*(uint8_t *)v13 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                    v303 = (struct s_142050590_102 *)&g_148fcf8c4;
                } else {
                    v304 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v304->f0x8_8 == 0) {
                        sub_1455db994();
                        v305 = v292->f0x1294_8;
                        v306 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v307 = v306->f0x8_8;
                        if (v307 != 0) {
                            v308 = v307;
                        } else {
                            sub_1455db994();
                            v309 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v308 = v309->f0x8_8;
                        }
                    } else {
                        v305 = v292->f0x1294_8;
                        v308 = 1;
                    }
                    v310 = ((uint64_t)(v305 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v310 = *(uint32_u *)v310 | 0x800;
                    if (v308 == 0) {
                        sub_1455db994();
                        v311 = v292->f0x1294_8;
                        v312 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v313 = v312->f0x8_8;
                        if (v313 != 0) {
                            v314 = v313;
                        } else {
                            sub_1455db994();
                            v315 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v314 = v315->f0x8_8;
                        }
                    } else {
                        v311 = v292->f0x1294_8;
                        v314 = 1;
                    }
                    v316 = ((uint64_t)(v311 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v316 = *(uint32_u *)v316 | 0x800;
                    if (v314 == 0) {
                        sub_1455db994();
                        v191 = v292->f0x1294_8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v191 = v292->f0x1294_8;
                    }
                    v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v191 + (uint32_t)*(uint8_t *)v13) << 2);
                }
                v303->f0x1_8 = v303->f0x1_8 | 8;
                v293 = v293 + 288;
            } while (v293 != 1888);
            return (uint64_t)v303;
        }
        v317 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v318 = v317->f0x8_8;
        if (v318 == 0) {
            sub_1455db994();
            v319 = (void *)*(uint64_t __seg_gs *)0x58;
            v320 = *(ptr_u *)(v319 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v321 = *(uint64_u *)v319 + 4756;
            v322 = v320->f0x8_8;
            v323 = *(uint8_t *)v321;
            if (v322 != 0) {
                v324 = ((uint64_t)v320 & 0xffffffffffffff00) | v322;
            } else {
                sub_1455db994();
                v325 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v324 = ((uint64_t)v325 & 0xffffffffffffff00) | v325->f0x8_8;
            }
        } else {
            v321 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v323 = *(uint8_t *)v321;
            v324 = ((uint64_t)v317 & 0xffffffffffffff00) | v318;
        }
        v326 = (uint32_t)((*(uint8_t *)v13 + (uint64_t)v323) * 9) << 5;
        *(v256_u *)(g_148fcef30 + v326) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148fcef20 + v326) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148fcef00 + v326) = v256(0, 0, 0, 0);
        if ((uint8_t)v324 == 0) {
            sub_1455db994();
            v327 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v324 = ((uint64_t)v327 & 0xffffffffffffff00) | v327->f0x8_8;
        }
        v328 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v329 = *(ptr_u *)v328;
        if (v329 != NULL) {
            if ((uint8_t)v324 == 0) {
                sub_1455db994();
                v330 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v329 = *(ptr_u *)v328;
                v324 = ((uint64_t)v330 & 0xffffffffffffff00) | v330->f0x8_8;
            }
            v329->f0x20_64 = v329->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v324 == 0) {
            sub_1455db994();
            v331 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v324 = ((uint64_t)v331 & 0xffffffffffffff00) | v331->f0x8_8;
        }
        v332 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v333 = *(ptr_u *)v332;
        if (v333 != NULL) {
            if ((uint8_t)v324 == 0) {
                sub_1455db994();
                v334 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v333 = *(ptr_u *)v332;
                v324 = ((uint64_t)v334 & 0xffffffffffffff00) | v334->f0x8_8;
            }
            v333->f0x20_64 = v333->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v324 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v324);
        }
        v335 = *(uint8_t *)v13;
        if (v335 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v336 = *(uint8_t *)v321;
                v337 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v337->f0x8_8 == 0) {
                    sub_1455db994();
                    v338 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v339 = *(uint8_t *)v13;
                    v340 = v336 + (uint32_t)v339;
                    v341 = (v340 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v341 = *(uint32_u *)v341 | 0x800;
                    if (v338->f0x8_8 != 0) {
                        v342 = *(uint8_t *)v321;
                        v343 = v339;
                        v344 = ((uint64_t)(v343 + (uint32_t)v342) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v344 = *(uint8_t *)v344 | 8;
                        v345 = v342;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v347 = *(uint8_t *)v321;
                    v348 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v348->f0x8_8 != 0) {
                        v342 = v347;
                        v349 = *(uint8_t *)v13;
                        v350 = ((uint64_t)(v349 + (uint32_t)v342) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v350 = *(uint8_t *)v350 | 8;
                        v345 = v342;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v351 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v352 = v347 + (uint32_t)*(uint8_t *)v13;
                    v353 = (v352 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v353 = *(uint32_u *)v353 | 0x800;
                    if (v351->f0x8_8 != 0) {
                        v342 = *(uint8_t *)v321;
                        v345 = v342;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v342 = *(uint8_t *)v321;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v345 = v342;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v345 = v342;
                    v346 = *(uint8_t *)v13;
                    v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                    v303->f0x1_8 = v303->f0x1_8 | 8;
                    return (uint64_t)v303;
                }
                v342 = v336;
                v354 = *(uint8_t *)v13;
                v355 = ((uint64_t)(v354 + (uint32_t)v342) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v355 = *(uint8_t *)v355 | 8;
            } else {
                v342 = *(uint8_t *)v321;
                v354 = v335;
                v356 = ((uint64_t)(v354 + (uint32_t)v342) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v356 = *(uint8_t *)v356 | 8;
            }
            v357 = ((uint64_t)(v354 + (uint32_t)v342) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v357 = *(uint8_t *)v357 | 8;
            v345 = v342;
            v346 = *(uint8_t *)v13;
            v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
            v303->f0x1_8 = v303->f0x1_8 | 8;
            return (uint64_t)v303;
        }
    } else {
        if (v290 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v358);
            v247 = (v358 & 0xffffffffffffff00) | *(uint8_t *)v13;
        }
        if (((uint8_t)v247 & 1) == 0) {
            v359 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v360 = 160;
            for (;;) {
                v361 = *(v256_u *)v1;
                v362 = *(v256_u *)(v1 + 32);
                *(v256_u *)(g_148fcee90 + v360) = *(v256_u *)(v1 + 48);
                *(v256_u *)(g_148fcee80 + v360) = v362;
                *(v256_u *)(g_148fcee60 + v360) = v361;
                v363 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v364 = v363->f0x8_8;
                if (v364 != 0) {
                    v365 = v364;
                } else {
                    sub_1455db994();
                    v366 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v365 = v366->f0x8_8;
                }
                v367 = (struct s_142050590_36 *)v359->f0x12a8_64;
                if (v367 != NULL) {
                    if (v365 == 0) {
                        sub_1455db994();
                        v368 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v367 = (struct s_142050590_36 *)v359->f0x12a8_64;
                        v365 = v368->f0x8_8;
                    }
                    v367->f0x20_64 = v367->f0x20_64 | 0x10000000000;
                }
                if (v365 == 0) {
                    sub_1455db994();
                    v369 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v365 = v369->f0x8_8;
                }
                v370 = (struct s_142050590_37 *)v359->f0x1108_64;
                if (v370 != NULL) {
                    if (v365 == 0) {
                        sub_1455db994();
                        v371 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v370 = (struct s_142050590_37 *)v359->f0x1108_64;
                        v365 = v371->f0x8_8;
                    }
                    v370->f0x20_64 = v370->f0x20_64 | 0x10000000000;
                }
                if (v365 == 0) {
                    sub_1455db994();
                }
                if (*(uint8_t *)v13 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
                    *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
                    v303 = (struct s_142050590_102 *)&g_148fcf8c4;
                } else {
                    v372 = (void *)*(uint64_t __seg_gs *)0x58;
                    v373 = *(uint64_u *)v372 + 4756;
                    v374 = *(ptr_u *)(v372 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v374->f0x8_8 == 0) {
                        sub_1455db994();
                        v375 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v373;
                        v376 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v377 = v376->f0x8_8;
                        if (v377 != 0) {
                            v378 = v377;
                        } else {
                            sub_1455db994();
                            v379 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v378 = v379->f0x8_8;
                        }
                    } else {
                        v375 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v373;
                        v378 = 1;
                    }
                    v380 = ((uint64_t)((uint8_t)v375 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v380 = *(uint32_u *)v380 | 0x800;
                    if (v378 == 0) {
                        sub_1455db994();
                        r13 = (v375 & 0xffffffffffffff00) | *(uint8_t *)v373;
                        v381 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v382 = v381->f0x8_8;
                        if (v382 != 0) {
                            v383 = v382;
                        } else {
                            sub_1455db994();
                            v384 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v383 = v384->f0x8_8;
                        }
                    } else {
                        r13 = (v375 & 0xffffffffffffff00) | *(uint8_t *)v373;
                        v383 = 1;
                    }
                    v385 = ((uint64_t)((uint8_t)r13 + (uint32_t)*(uint8_t *)v13) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v385 = *(uint32_u *)v385 | 0x800;
                    if (v383 == 0) {
                        sub_1455db994();
                        v386 = *(uint8_t *)v373;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v386 = *(uint8_t *)v373;
                    }
                    v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v386 + (uint32_t)*(uint8_t *)v13) << 2);
                }
                v303->f0x1_8 = v303->f0x1_8 | 8;
                if (v360 == 1600) {
                    return (uint64_t)v303;
                }
                v360 = v360 + 288;
            }
        }
        v387 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v388 = v387->f0x8_8;
        if (v388 == 0) {
            sub_1455db994();
            v389 = (void *)*(uint64_t __seg_gs *)0x58;
            v390 = *(ptr_u *)(v389 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v391 = *(uint64_u *)v389 + 4756;
            v392 = v390->f0x8_8;
            v393 = *(uint8_t *)v391;
            if (v392 != 0) {
                v394 = ((uint64_t)v390 & 0xffffffffffffff00) | v392;
            } else {
                sub_1455db994();
                v395 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v394 = ((uint64_t)v395 & 0xffffffffffffff00) | v395->f0x8_8;
            }
        } else {
            v391 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v393 = *(uint8_t *)v391;
            v394 = ((uint64_t)v387 & 0xffffffffffffff00) | v388;
        }
        v396 = *(v256_u *)v1;
        v397 = *(v256_u *)(v1 + 32);
        v398 = (uint32_t)((*(uint8_t *)v13 + (uint64_t)v393) * 9) << 5;
        *(v256_u *)(g_148fcef30 + v398) = *(v256_u *)(v1 + 48);
        *(v256_u *)(g_148fcef20 + v398) = v397;
        *(v256_u *)(g_148fcef00 + v398) = v396;
        if ((uint8_t)v394 == 0) {
            sub_1455db994();
            v399 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v394 = ((uint64_t)v399 & 0xffffffffffffff00) | v399->f0x8_8;
        }
        v400 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v401 = *(ptr_u *)v400;
        if (v401 != NULL) {
            if ((uint8_t)v394 == 0) {
                sub_1455db994();
                v402 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v401 = *(ptr_u *)v400;
                v394 = ((uint64_t)v402 & 0xffffffffffffff00) | v402->f0x8_8;
                v1 = v400;
            }
            v401->f0x20_64 = v401->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v394 == 0) {
            sub_1455db994();
            v403 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v394 = ((uint64_t)v403 & 0xffffffffffffff00) | v403->f0x8_8;
        }
        v404 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v405 = *(ptr_u *)v404;
        if (v405 != NULL) {
            if ((uint8_t)v394 == 0) {
                sub_1455db994();
                v406 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v405 = *(ptr_u *)v404;
                v394 = ((uint64_t)v406 & 0xffffffffffffff00) | v406->f0x8_8;
                v1 = v404;
            }
            v405->f0x20_64 = v405->f0x20_64 | 0x10000000000;
        }
        if ((uint8_t)v394 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v394);
        }
        v407 = *(uint8_t *)v13;
        if (v407 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v408 = *(uint8_t *)v391;
                v409 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v409->f0x8_8 == 0) {
                    sub_1455db994();
                    v410 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v411 = *(uint8_t *)v13;
                    v412 = v408 + (uint32_t)v411;
                    v413 = (v412 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v413 = *(uint32_u *)v413 | 0x800;
                    if (v410->f0x8_8 != 0) {
                        v414 = *(uint8_t *)v391;
                        v415 = v411;
                        v416 = ((uint64_t)(v415 + (uint32_t)v414) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v416 = *(uint8_t *)v416 | 8;
                        v345 = v414;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v417 = *(uint8_t *)v391;
                    v418 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v418->f0x8_8 != 0) {
                        v414 = v417;
                        v419 = *(uint8_t *)v13;
                        v420 = ((uint64_t)(v419 + (uint32_t)v414) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v420 = *(uint8_t *)v420 | 8;
                        v345 = v414;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v421 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v422 = v417 + (uint32_t)*(uint8_t *)v13;
                    v423 = (v422 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v423 = *(uint32_u *)v423 | 0x800;
                    if (v421->f0x8_8 != 0) {
                        v414 = *(uint8_t *)v391;
                        v345 = v414;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v414 = *(uint8_t *)v391;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v345 = v414;
                        v346 = *(uint8_t *)v13;
                        v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                        v303->f0x1_8 = v303->f0x1_8 | 8;
                        return (uint64_t)v303;
                    }
                    sub_1455db994();
                    v345 = v414;
                    v346 = *(uint8_t *)v13;
                    v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
                    v303->f0x1_8 = v303->f0x1_8 | 8;
                    return (uint64_t)v303;
                }
                v414 = v408;
                v424 = *(uint8_t *)v13;
                v425 = ((uint64_t)(v424 + (uint32_t)v414) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v425 = *(uint8_t *)v425 | 8;
            } else {
                v414 = *(uint8_t *)v391;
                v424 = v407;
                v426 = ((uint64_t)(v424 + (uint32_t)v414) << 2) + (uint64_t)g_148fcf881;
                *(uint8_t *)v426 = *(uint8_t *)v426 | 8;
            }
            v427 = ((uint64_t)(v424 + (uint32_t)v414) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v427 = *(uint8_t *)v427 | 8;
            v345 = v414;
            v346 = *(uint8_t *)v13;
            v303 = (void *)&g_148fcf8b0 + ((uint64_t)(v345 + v346) << 2);
            v303->f0x1_8 = v303->f0x1_8 | 8;
            return (uint64_t)v303;
        }
    }
    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800));
    *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 8;
    v303 = (struct s_142050590_102 *)&g_148fcf8c4;
    v303->f0x1_8 = v303->f0x1_8 | 8;
    return (uint64_t)v303;
}
