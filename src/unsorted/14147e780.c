#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14147e780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006130.h"
#include "unsorted/1400087f0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140017050.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14013d4d0.h"
#include "unsorted/140154070.h"
#include "unsorted/140164f10.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1403534f0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140536fd0.h"
#include "unsorted/1405d88b0.h"
#include "unsorted/1406efa50.h"
#include "unsorted/140b2e110.h"
#include "unsorted/140d5aec0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1443d0210.h"
#include "unsorted/144d9e0f0.h"
#include "unsorted/144d9e230.h"
#include "unsorted/144d9e260.h"
#include "unsorted/144d9e270.h"
#include "unsorted/144da9500.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dcc370.h"
#include "unsorted/144dd2000.h"
#include "unsorted/144dd2120.h"
#include "unsorted/144dda430.h"
#include "unsorted/144de6410.h"
#include "unsorted/144e327b0.h"
#include "unsorted/144e52bc0.h"
#include "unsorted/144e703c0.h"
#include "unsorted/144e71530.h"
#include "unsorted/144edc710.h"
#include "unsorted/144fffa40.h"
#include "unsorted/145046910.h"
#include "unsorted/14506cc70.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1454d8120.h"
#include "unsorted/1455947c0.h"
#include "unsorted/145595c60.h"
#include "unsorted/145595d20.h"
#include "unsorted/1455af2d0.h"
#include "unsorted/1455af2f0.h"
#include "unsorted/1455af320.h"
#include "unsorted/1455af350.h"
#include "unsorted/1455af390.h"
#include "unsorted/1455af3d0.h"
#include "unsorted/1455af410.h"
#include "unsorted/1455af4d0.h"
#include "unsorted/1455d8980.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14147e780(struct s_14147e780_0 *a1, struct s_14147e780_1 *a2, uint8_t a3, uint128_t a4)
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
    uint64_t r11;
    uint32_t v1, v5, v14, v36, v37, v38, v50, v51, v52, v73, v74, v75, v76, v82, v148, v168, v257, v275,
        v301, v306, v309, v310, v311, v313, v323, v334, v335, v336, v356, v358, v370, v373, v388, v393,
        v425, v470, v484, v487, v491, v503;
    uint64_t v2, v4, v18, v19, v20, v22, v28, v31, v34, v46, v47, v54, v59, v93, v95, v110, v111, v112,
        v114, v134, v135, v159, v160, v161, v163, v177, v178, v179, v180, v189, v201, v243, v258, v259,
        v308, v331, v333, v339, v340, v341, v355, v369, v371, v409, v414, v423, v485, v486, v490, v494,
        v496;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v16, *v21, *v24, *v104, *v108, *v113, *v139, *v157, *v181,
        *v182, *v184, *v307, *v337, *v338, *v408, *v410, *v426, *v504;
    uint16_t v12, v13, v15, v17, v91, v92, v97, v98, v102, v105, v141, v147, v175, v407, v420, v427, v489,
        v492, v493, v495;
    uint128_t v23, v25, v26, v69, v71, v72, v78, v79, v83, v84, v85, v115, v116, v117, v130, v137, v138,
        v146, v162, v164, v165, v166, v167, v171, v172, v195, v199, v200, v202, v203, v204, v205, v206,
        v208, v209, v210, v214, v215, v216, v222, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v236, v246, v250, v251, v255, v256, v260, v261, v262, v263, v264, v265, v266, v268, v272, v273,
        v274, v281, v285, v286, v287, v288, v289, v290, v291, v298, v312, v315, v316, v318, v321, v324,
        v348, v350, v359, v360, v374, v375, v378, v379, v380, v381, v382, v383, v385, v395, v401, v403,
        v404, v418, v421, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441,
        v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457,
        v458, v459, v460, v461, v462, v466, v467, v477, v480, v483, v502;
    int32_t v27, v35, v80, v169, v303, v342, v345, v361, v390, v392, v394, v464;
    struct s_14147e780_33 *v29;
    uint8_t v30, v32, v33, v40, v41, v42, v43, v45, v48, v49, v53, v55, v56, v57, v58, v60, v61, v62,
        v63, v64, v65, v66, v86, v94, v99, v101, v103, v106, v120, v121, v123, v124, v125, v126, v127,
        v128, v131, v132, v133, v140, v143, v145, v149, v151, v153, v154, v155, v158, v185, v187, v241,
        v319, v346, v362, v363, v384, v411, v412, v413, v422, v468, v469, v497, v498, v499, v500, v501;
    float v39, v68, v96, v100, v170, v173, v174, v176, v188, v190, v191, v192, v193, v194, v196, v197,
        v198, v207, v211, v212, v213, v217, v218, v219, v220, v221, v223, v224, v225, v235, v237, v238,
        v239, v242, v244, v245, v247, v248, v249, v252, v253, v254, v267, v269, v270, v271, v276, v277,
        v278, v279, v280, v282, v283, v284, v292, v293, v294, v295, v296, v297, v299, v300, v317, v320,
        v347, v349, v351, v352, v353, v354, v364, v365, v366, v367, v368, v376, v377, v386, v387, v389,
        v391, v396, v397, v398, v399, v400, v402, v405, v415, v416, v417, v419, v428, v463, v474, v475,
        v478, v479, v481, v488;
    int8_t v44, v142;
    struct s_14147e780_34 *v67;
    struct s_14147e780_35 *v70;
    bool v77, v81, v109, v156, v314;
    struct s_14147e780_37 *v87;
    v256_t v88, v89, v90;
    struct s_14147e780_38 *v107;
    struct s_14147e780_39 *v118;
    struct s_14147e780_40 *v119;
    struct s_14147e780_41 *v122;
    struct s_14147e780_42 *v129;
    struct s_14147e780_43 *v136;
    struct s_14147e780_44 *v144;
    struct s_14147e780_45 *v150;
    struct s_14147e780_46 *v152;
    int16_t v183, v186, v240, v322, v325, v326, v327, v328, v329, v330, v344, v505;
    struct s_14147e780_48 *v302;
    struct s_14147e780_49 *v304;
    int64_t v305;
    struct s_14147e780_50 *v332;
    struct s_14147e780_51 *v343;
    struct s_14147e780_52 *v357;
    struct s_14147e780_53 *v372;
    struct s_1455af2f0_0 *v406;
    struct s_14147e780_62 *v424;
    struct s_14147e780_56 *v465;
    struct s_14147e780_58 *v471;
    struct s_144dae210_0 *v472;
    struct s_14147e780_59 *v473;
    struct s_14147e780_60 *v476;
    struct s_14147e780_61 *v482;
    uint32_t local_c68;
    uint8_t local_c28[15];
    uint8_t local_ba8[908];
    uint8_t local_818[64];
    uint8_t local_7d8[244];
    uint8_t local_6e4[4];
    uint8_t local_6e0[777];
    uint8_t local_3c8[464];
    uint8_t local_1f8[272];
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
    v1 = a1->f0xd6_16;
    v2 = a1->f0x7e_8;
    *(uint8_t *)&local_1f8[263] = a3;
    v3 = *(ptr_u *)&g_14ab73aa0;
    v4 = v2 * 0x8ad0;
    v5 = *(uint32_u *)&g_14ab73a8c;
    v6 = v3 + v4;
    v7 = *(ptr_u *)(v6 + 0x8ac0);
    v8 = v7 + v1 * v5;
    v9 = v8 + 1595;
    if ((*(uint8_t *)v9 & 4) != 0) {
        v10 = NULL;
        v11 = v8;
        rdi = 0;
    } else {
        v12 = a1->f0xd4_16;
        if (v12 == 0xffff) {
            v10 = NULL;
        } else {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            v10 = v7 + v12 * v5;
            if ((*(uint8_t *)(v10 + 1595) & 4) != 0) {
                v11 = v10;
                goto L_b17;
            }
        }
        v13 = a1->f0xe0_16;
        if (v13 == 0xffff) {
            v11 = v8;
            rdi = 0;
        } else {
            v4 = *(uint64_u *)(v6 + 0x8ab8);
            if (v4 == 0) {
                v11 = v8;
                rdi = 0;
            } else {
                v14 = *(uint32_u *)&g_14ab73a88;
                v4 = v4 + v13 * v14;
                do {
                    v15 = *(uint16_u *)(v4 + 212);
                    if (v15 == 0xffff) {
                        v10 = NULL;
                    } else {
                        v16 = *(ptr_u *)(v3 + (uint64_t)*(uint8_t *)(v4 + 126) * 0x8ad0 + 0x8ac0);
                        if (v16 == NULL) {
                            v10 = NULL;
                        } else {
                            v10 = v16 + v15 * v5;
                            if ((*(uint8_t *)(v10 + 1595) & 4) != 0) {
                                v11 = v10;
                                rdi = (rdi & 0xffffffffffffff00) | 1;
                                r11 = v14;
                                goto L_b17;
                            }
                        }
                    }
                    v17 = *(uint16_u *)(v4 + 224);
                    if (v17 == 0xffff) {
                        r11 = v14;
                        v11 = v8;
                        rdi = 0;
                        goto L_b17;
                    }
                    v18 = *(uint64_u *)(v3 + (uint64_t)*(uint8_t *)(v4 + 126) * 0x8ad0 + 0x8ab8);
                    v4 = v17 * v14 + v18;
                } while (v18 != 0);
                r11 = v14;
                v11 = v8;
                rdi = 0;
            }
        }
    }
L_b17:
    v19 = *(uint32_u *)&g_149e2fecc;
    *(ptr_u *)&local_1f8[96] = v10;
    v20 = (v19 << 5) + (v19 << 7);
    v21 = v11 + v20;
    v22 = *(uint64_u *)(v21 + 924);
    v23 = *(uint32_u *)(v21 + 920);
    v24 = v8 + v20;
    v25 = v_shuffle32x4(insert128(v23, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7);
    if ((*(uint8_t *)(v24 + 978) & 1) == 0) {
        v26 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
    } else {
        v26 = v_shuffle32x4(v25, v23, 0, 1, 2, 4);
    }
    v27 = (int16_t)a2->f0x2c_16;
    v28 = (uint32_t)(int16_t)a2->f0x2a_16;
    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_1f8[208] = a2;
    if (v29->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v29);
        a2 = *(ptr_u *)&local_1f8[208];
        v4 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        r11 = __clobbered_r11;
    }
    v30 = *(uint8_t *)(v24 + 975) | a1->f0x1f8_8;
    v31 = (v4 & 0xffffffffffffff00) | v30;
    if (a2->f0x8_f32 >= 0.0f && v30 != 0) {
        v32 = -v30;
        if ((v30 & v32) == 0) {
            v29 = (struct s_14147e780_33 *)(((uint64_t)(uint32_t)v31 & 0xffffffffffffff00) | v32);
        } else {
            v29 = (struct s_14147e780_33 *)(uint64_t)ctz32((uint32_t)v30);
            v27 = *(uint32_u *)(g_1465f7f10 + ((uint64_t)v29 << 2));
            v31 = 0;
            v28 = 0;
        }
    }
    v33 = *(uint8_t *)v9 & 1;
    v34 = ((uint64_t)v29 & 0xffffffffffffff00) | v33;
    *(uint8_t *)&local_1f8[220] = v33;
    if (v33 == 0) {
        v35 = v27;
        v36 = 0;
    } else if (v27 < 0) {
        v35 = 0xffffffff;
        v36 = 0;
    } else {
        v37 = v27 + 180;
        v38 = (uint32_t)(((uint64_t)(v37 >> 3) * 0x16c16c17) >> 34) * 360;
        v39 = (float)(int32_t)(v37 - v38 - 180) * *(float_u *)(v8 + 1520);
        v34 = v38;
        v35 = 0xffffffff;
        v36 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), insert128(a4, as_u32(v39), 0, 32), insert128(a4, as_u32(v39 + 360.0f), 0, 32));
    }
    v40 = a1->f0x238_8;
    v41 = *(uint8_t *)(v24 + 980);
    v42 = v40 & 0x1f;
    *(uint8_t *)&local_1f8[144] = v42;
    if (v42 == v41) {
    } else {
        v43 = (v40 & 0xe0) | (v41 & 0x1f);
        a1->f0x238_8 = v43;
    }
    v44 = a1->f0x23b_8;
    *(uint32_u *)&local_1f8[192] = v31;
    *(uint8_t *)&local_1f8[176] = v41;
    *(uint64_u *)&local_1f8[128] = rdi;
    *(uint32_u *)&local_1f8[224] = v28;
    v45 = ((uint32_t)v28 != 0) | (v35 > -1);
    v46 = (v31 & 0xffffffffffffff00) | v45;
    v47 = a1->f0x1f0_64;
    if (((v47 != 0) | v45 | ((uint8_t)v31 != 0)) != 1) {
        v48 = a1->f0x23c_8;
        v49 = a1->f0x23a_8;
        v50 = (v47 & 0xffffffffffffff00) | v49;
        *(uint32_u *)&local_1f8[268] = (r11 & 0xffffffffffffff00) | (uint8_t)(v44 > -1);
        v51 = (v28 & 0xffffffffffffff00) | (v48 ^ 1);
        if ((v49 & 0x30) == 0) {
            v52 = 0;
        } else if ((*(uint8_t *)(v8 + 1593) & 0xc) != 0) {
            v52 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v52 = 0;
        }
    } else {
        v53 = a1->f0x23a_8;
        v50 = (v47 & 0xffffffffffffff00) | v53;
        v54 = v50;
        v55 = ((v53 & 0x30) == 16) | (!(0.0f > a2->f0x8_f32) & (v47 == 0));
        if (v55 == 0) {
            v56 = *(uint8_t *)(v8 + 1593) & 0xc;
            v52 = (rdi & 0xffffffffffffff00) | (uint8_t)(v56 == 4);
            v46 = (v54 & 0xffffffffffffff00) | v56;
            *(uint32_u *)&local_1f8[268] = 0;
            v51 = 0;
        } else {
            v52 = (rdi & 0xffffffffffffff00) | 1;
            v46 = (v54 & 0xffffffffffffff00) | v55;
            *(uint32_u *)&local_1f8[268] = 0;
            v51 = 0;
        }
    }
    v57 = (uint8_t)v50 >> 6;
    if (v57 != 2) {
        v58 = v57;
        v59 = (v46 & 0xffffffffffffff00) | (uint8_t)(v58 == 1);
    } else {
        v59 = v52;
        v60 = *(uint8_t *)(v8 + 1593) >> 6;
        if (v60 != 2) {
            v61 = v60;
            v59 = (v59 & 0xffffffffffffff00) | (uint8_t)(v61 == 1);
        }
    }
    v62 = v44 & 3;
    *(uint32_u *)&local_1f8[264] = v35;
    *(ptr_u *)&local_1f8[168] = v24 + 832;
    *(ptr_u *)&local_1f8[248] = a1;
    if (v62 != 2) {
        v63 = v62;
        v64 = v63 == 1;
    } else {
        v64 = v52;
        v65 = (*(uint8_t *)(v8 + 1593) >> 4) & 3;
        if (v65 != 2) {
            v66 = v65;
            v64 = v66 == 1;
        }
    }
    v67 = *(ptr_u *)&local_1f8[248];
    v68 = a2->f0x0_f32;
    *(uint32_u *)&local_1f8[64] = v59;
    if ((v67->f0x23e_8 & 2) == 0) {
        v69 = (uint128_t)as_u32(v68);
    } else {
        v70 = (struct s_14147e780_35 *)sub_145046be0(v67);
        a2 = *(ptr_u *)&local_1f8[208];
        __unknown("unlifted vcvtph2ps",   v70->f0x98_16,   &v71);
        v69 = (uint128_t)as_u32(v68 - as_f32((uint32_t)v71));
    }
    v72 = a2->f0x4_32;
    v73 = a2->f0x38_32;
    v74 = (uint32_t)v67->f0x239_8 & 0x7f;
    if ((uint8_t)sub_144d9e270(v74) != 0) {
        v75 = *(uint32_u *)&local_1f8[224];
        v76 = *(uint32_u *)&local_1f8[264];
        *(uint32_u *)&local_1f8[268] = 0;
        *(uint32_u *)&local_1f8[64] = 0;
        v77 = (uint8_t)v74 != 1;
        *(uint32_u *)&local_1f8[224] = v77 ? 0 : v75;
        *(uint32_u *)&local_1f8[264] = v77 ? 0 : v76;
        v72 = 0;
        v52 = 0;
        v51 = 0;
        v64 = 0;
    }
    v78 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)) & 0x7fffffff;
    v81 = v80 < 2139095040;
    if (v81) {
        v82 = v73;
    } else {
        v82 = 0xc2c80000;
    }
    *(uint32_u *)&local_1f8[80] = v52;
    *(uint32_u *)&local_1f8[48] = v51;
    v83 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)(uint32_t)v80 & 0xffffffffffffff00) | (uint8_t)v81), ((int32_t)((uint32_t)v69 & 0x7fffffff) < 2139095040) & v81, 32, 8), 31), v_shuffle32x4(v72, v69, 0, 4, 2, 3), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    if ((int32_t)(v73 & 0x7fffffff) >= 2139095040) {
        v82 = 0xc2c80000;
    }
    *(uint32_u *)&local_1f8[44] = v82;
    sub_144e703c0(local_7d8);
    *(uint16_u *)&local_3c8[432] = *(uint16_u *)(*(uint64_u *)&local_1f8[248] + 550);
    v84 = v_fmul32x4(v83, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v85 = exp2f(v84);
    *(uint64_u *)&local_3c8[288] = (uint64_t)v_fcmp_ole32x4(0, v_fadd32x4(v83, u128(0x42c6000042c60000, 0x42c6000042c60000))) & (uint64_t)v_shuffle32x4(v85, as_u128(exp2f(v_shuffle32x4(v84, v84, 1, 1, 3, 3))), 0, 4, 2, 3);
    *(uint64_u *)&local_7d8[232] = *(uint64_u *)v8;
    *(uint32_u *)&local_7d8[240] = *(uint32_u *)(v8 + 8);
    memcpy(local_6e4, v8 + 12, 492);
    v86 = *(uint8_t *)(v8 + 524);
    v87 = *(ptr_u *)&local_1f8[208];
    *(ptr_u *)&local_1f8[120] = v8;
    *(uint8_t *)&local_6e0[508] = v86;
    *(uint64_u *)&local_6e0[496] = *(uint64_u *)(v8 + 512);
    *(uint32_u *)&local_6e0[504] = *(uint32_u *)(v8 + 520);
    *(uint8_t *)&local_6e0[509] = *(uint8_t *)(v8 + 525);
    *(uint8_t *)&local_6e0[510] = 0;
    *(uint8_t *)&local_6e0[532] = *(uint8_t *)(v8 + 548);
    *(uint64_u *)&local_6e0[520] = *(uint64_u *)(v8 + 536);
    *(uint32_u *)&local_6e0[528] = *(uint32_u *)(v8 + 544);
    *(uint8_t *)&local_6e0[533] = *(uint8_t *)(v8 + 549);
    *(uint8_t *)&local_6e0[534] = 0;
    *(uint8_t *)&local_6e0[556] = *(uint8_t *)(v8 + 572);
    *(uint64_u *)&local_6e0[544] = *(uint64_u *)(v8 + 560);
    *(uint32_u *)&local_6e0[552] = *(uint32_u *)(v8 + 568);
    *(uint8_t *)&local_6e0[557] = *(uint8_t *)(v8 + 573);
    *(uint8_t *)&local_6e0[558] = 0;
    *(uint8_t *)&local_6e0[580] = *(uint8_t *)(v8 + 596);
    *(uint64_u *)&local_6e0[568] = *(uint64_u *)(v8 + 584);
    *(uint32_u *)&local_6e0[576] = *(uint32_u *)(v8 + 592);
    *(uint8_t *)&local_6e0[581] = *(uint8_t *)(v8 + 597);
    *(uint8_t *)&local_6e0[582] = 0;
    *(uint8_t *)&local_6e0[604] = *(uint8_t *)(v8 + 620);
    *(uint64_u *)&local_6e0[592] = *(uint64_u *)(v8 + 608);
    *(uint32_u *)&local_6e0[600] = *(uint32_u *)(v8 + 616);
    *(uint8_t *)&local_6e0[605] = *(uint8_t *)(v8 + 621);
    *(uint8_t *)&local_6e0[606] = 0;
    *(uint8_t *)&local_6e0[628] = *(uint8_t *)(v8 + 644);
    *(uint64_u *)&local_6e0[616] = *(uint64_u *)(v8 + 632);
    *(uint32_u *)&local_6e0[624] = *(uint32_u *)(v8 + 640);
    *(uint8_t *)&local_6e0[629] = *(uint8_t *)(v8 + 645);
    *(uint8_t *)&local_6e0[630] = 0;
    *(uint8_t *)&local_6e0[652] = *(uint8_t *)(v8 + 668);
    *(uint64_u *)&local_6e0[640] = *(uint64_u *)(v8 + 656);
    *(uint32_u *)&local_6e0[648] = *(uint32_u *)(v8 + 664);
    *(uint8_t *)&local_6e0[653] = *(uint8_t *)(v8 + 669);
    *(uint8_t *)&local_6e0[654] = 0;
    v88 = *(v256_u *)(v8 + 672);
    v89 = *(v256_u *)(v8 + 704);
    v90 = *(v256_u *)(v8 + 736);
    *(v256_u *)&local_6e0[745] = *(v256_u *)(v8 + 761);
    *(v256_u *)&local_6e0[720] = v90;
    *(v256_u *)&local_6e0[688] = v89;
    *(v256_u *)&local_6e0[656] = v88;
    v91 = v87->f0x20_16;
    *(float_u *)&local_7d8[76] = (float)(int32_t)(uint32_t)v91;
    v92 = v87->f0x24_16;
    *(float_u *)&local_7d8[100] = (float)(int32_t)(uint32_t)v92;
    v93 = sub_1455d8980(v87->f0x48_8, 1);
    *(uint8_t *)&local_7d8[84] = v93;
    v94 = v87->f0x49_8;
    v95 = sub_1455d8980(v94, 0);
    *(uint8_t *)&local_7d8[108] = v95;
    if ((uint32_t)v93 == 13) {
        v96 = 1.0f;
    } else {
        v97 = v87->f0x22_16;
        v96 = (float)(int32_t)(uint32_t)v97 * 0.01f;
    }
    v98 = *(uint32_u *)&local_1f8[224];
    v99 = *(uint8_t *)&local_1f8[176];
    *(float_u *)&local_7d8[72] = v96;
    if ((uint32_t)v95 == 13) {
        v100 = 1.0f;
    } else {
        v100 = (float)(int32_t)(uint32_t)v87->f0x26_16 * 0.01f;
    }
    *(float_u *)&local_7d8[96] = v100;
    *(uint8_t *)&local_7d8[85] = v91 < 0x4e20;
    v101 = *(uint32_u *)&local_1f8[80];
    *(uint8_t *)&local_7d8[109] = v92 != 0;
    v102 = v87->f0x14_16;
    if (v102 > 0x5dbf) {
        v103 = 0;
    } else {
        *(uint8_t *)&local_7d8[180] = 8;
        *(float_u *)&local_7d8[172] = (float)(int32_t)(int16_t)v102;
        *(float_u *)&local_7d8[176] = (float)(int32_t)(uint32_t)v87->f0x1c_16;
        *(float_u *)&local_7d8[168] = (float)(int32_t)(uint32_t)v87->f0x18_16 * 0.01f;
        v103 = 1;
    }
    *(uint8_t *)&local_7d8[181] = v103;
    v104 = *(ptr_u *)&local_1f8[96];
    v105 = v87->f0x16_16;
    if (v105 > 0x5dbf) {
        v106 = 0;
    } else {
        *(uint8_t *)&local_7d8[204] = 8;
        *(float_u *)&local_7d8[196] = (float)(int32_t)(int16_t)v105;
        *(float_u *)&local_7d8[200] = (float)(int32_t)(uint32_t)v87->f0x1e_16;
        *(float_u *)&local_7d8[192] = (float)(int32_t)(uint32_t)v87->f0x1a_16 * 0.01f;
        v106 = 1;
    }
    v107 = *(ptr_u *)&local_1f8[120];
    *(uint8_t *)&local_7d8[205] = v106;
    v108 = (void *)v107 + 832;
    v109 = *(uint8_t *)&local_1f8[144] != v99;
    if (!v81) {
        v26 = 0;
    }
    *(uint128_t *)&local_7d8[16] = v26;
    v110 = *(uint32_u *)&g_149e2fecc;
    v111 = *(uint8_t *)&local_1f8[128] == 0 ? (uint64_t)v108 : (uint64_t)v104 + 832;
    v112 = (v110 << 5) + (v110 << 7);
    *(uint128_t *)&local_7d8[32] = *(uint128_t *)&local_7d8[16];
    *(uint128_t *)local_7d8 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v111 + v112 + 56))), u128(0x3800010038000100, 0x3800010038000100));
    v113 = v108 + v112;
    v114 = *(uint64_u *)(v113 + 80);
    v115 = *(uint32_u *)(v113 + 76);
    v116 = insert128(v115, v114, 64, 64);
    *(uint128_t *)&local_7d8[48] = v_shuffle32x4(v_shuffle32x4(v116, (uint128_t)v114, 0, 2, 5, 7), v115, 0, 1, 2, 4);
    ((void (*)(FD_ANYARGS))sub_1455af4d0)(v107,   &v117);
    v118 = *(ptr_u *)&local_1f8[208];
    *(float_u *)&local_3c8[304] = f32_max_x86(v118->f0x10_f32, as_f32((uint32_t)v117));
    *(uint16_u *)&local_3c8[438] = v118->f0x2e_16;
    *(uint16_u *)&local_3c8[434] = *(uint32_u *)&local_1f8[264];
    v119 = *(ptr_u *)&local_1f8[248];
    *(uint16_u *)&local_3c8[436] = v98;
    v120 = v119->f0x23c_8;
    if ((v120 & 0x40) != 0) {
        v121 = 1;
    } else {
        v121 = v118->f0x4c_32;
    }
    *(uint8_t *)&local_3c8[442] = v121;
    *(uint32_u *)&local_3c8[308] = v36;
    v122 = *(ptr_u *)&local_1f8[168];
    v123 = (*(uint8_t *)&local_3c8[444] & 0xf6) + *(uint8_t *)&local_1f8[220];
    v124 = *(uint8_t *)&local_3c8[443] & 0xc0;
    *(uint64_u *)&local_3c8[416] = v118->f0x8_64;
    v125 = (v118->f0x4e_8 << 3) | v123;
    v126 = *(uint32_u *)&local_1f8[192];
    *(uint8_t *)&local_3c8[444] = v125;
    v127 = ((v120 >> 4) & 6) | (v125 & 0xf9);
    *(uint8_t *)&local_3c8[326] = v126;
    v128 = v122->f0x92_8;
    *(uint8_t *)&local_3c8[444] = v127;
    v129 = *(ptr_u *)&local_1f8[248];
    *(uint8_t *)&local_3c8[443] = (v109 << 5) | ((v129->f0x23b_8 << 1) & 0x10) | ((v64 << 3) | ((uint8_t)*(uint32_u *)&local_1f8[64] << 2) | ((v101 << 1) | (v128 & 1) | v124));
    __unknown("unlifted vcvtph2ps",   v122->f0x7a_16,   &v130);
    *(uint32_u *)&local_3c8[380] = v130;
    *(uint8_t *)&local_3c8[444] = ((v129->f0x23d_8 << 1) & 0xc0) | (v127 & 0x3f);
    *(uint16_u *)&local_3c8[324] = v129->f0x1e8_16;
    *(uint32_u *)&local_3c8[320] = v129->f0x1e4_32;
    v131 = v107->f0x634_8;
    *(uint8_t *)&local_3c8[327] = v131;
    if (v131 == 0) {
        v132 = v129->f0x236_8;
        *(uint8_t *)&local_3c8[327] = v132;
        if (v132 == 0) {
            v133 = *(uint8_t *)&local_3c8[324];
            if (v133 != 0) {
                v134 = sub_1455af2d0(*(uint64_u *)&g_149e50650, (uint8_t)(v133 - 1));
                v135 = sub_14013d4d0((uint32_t)v134);
                v118 = *(ptr_u *)&local_1f8[208];
                *(uint8_t *)&local_3c8[327] = v135;
                v116 = __clobbered_xmm2;
            }
        }
    }
    v136 = *(ptr_u *)&local_1f8[168];
    sub_144d9e0f0(v129, v136, v107->f0x635_8, v107->f0x636_8, v118->f0x32_16, local_7d8);
    sub_145595c60(v129, v136, v107->f0x637_8, v107->f0x638_8, v118->f0x34_16, local_7d8);
    *(uint32_u *)&local_3c8[400] = v107->f0x5f4_32;
    __unknown("unlifted vcvtph2ps",   v136->f0x6e_32,   &v137);
    *(uint64_u *)&local_3c8[272] = v_shuffle32x4(v137, v137, 1, 0, 6, 7);
    sub_1455af410(v136, local_3c8);
    __unknown("unlifted vcvtph2ps mem=read",   v136,   &v138);
    v139 = *(ptr_u *)&g_149e50650;
    *(uint128_t *)&local_3c8[256] = v138;
    v140 = v129->f0x239_8 & 0x7f;
    *(uint8_t *)&local_3c8[286] = v140;
    *(uint16_u *)&local_3c8[284] = 0xffff;
    *(uint8_t *)&local_3c8[287] = v129->f0x237_8;
    v141 = v129->f0x21e_16;
    *(uint16_u *)&local_3c8[280] = v141;
    v142 = (int8_t)(v129->f0x23a_8 << 4) >> 4;
    *(uint16_u *)&local_3c8[282] = v142 < 0 ? (uint32_t)v141 : (uint32_t)(uint8_t)v142;
    *(uint8_t *)&local_3c8[440] = (v136->f0x91_8 >> 1) & 7;
    *(uint8_t *)&local_3c8[441] = (v136->f0x91_8 >> 4) & 7;
    v143 = *(uint8_t *)(v139 + (uint8_t)sub_144db2ba0(v139 + 0x4c50) + 0xd152);
    if ((((uint8_t)((((uint64_t)local_7d8 & 0xffffffffffffff00) | v140) - 19) < 2) & (v143 != 255)) == 1) {
        *(uint8_t *)&local_3c8[440] = (uint32_t)1 << (v143 & 0x1f);
    }
    v144 = *(ptr_u *)&local_1f8[208];
    v145 = ((uint8_t)*(uint32_u *)&local_1f8[268] ^ 1) << 6;
    *(uint128_t *)&local_3c8[352] = v_fmul32x4(insert128(v_shuffle32x4(insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)v144->f0x3c_16), 0, 32), insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)v144->f0x44_8), 0, 32), 0, 4, 2, 3), (uint64_t)v_sitof32x4(v_zext8to32x4((uint32_t)v144->f0x45_16)), 64, 64), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    *(uint128_t *)&local_3c8[384] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v116, as_u32((float)(int32_t)(uint32_t)v144->f0x47_8), 0, 32), insert128(v116, as_u32((float)(int32_t)(uint32_t)v144->f0x3e_16), 0, 32), 0, 4, 2, 3), v_sitof32x4(v_zext16to32x4((uint64_t)v144->f0x40_32)), 0, 1, 5, 4), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    *(float_u *)&local_3c8[376] = (float)(int32_t)(uint32_t)v144->f0x36_16 * 0.01f;
    __unknown("unlifted vcvtph2ps",   v144->f0x28_32,   &v146);
    *(float_u *)&local_3c8[368] = as_f32((uint32_t)v146) * v129->f0x138_f32;
    v147 = v144->f0x4a_16;
    *(uint64_u *)&local_3c8[404] = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v147)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v148 = *(uint32_u *)&local_1f8[48];
    v149 = (~(uint8_t)v148 << 7) | ((*(uint8_t *)&local_3c8[443] & 0x3f) | v145);
    v150 = (struct s_14147e780_45 *)(((uint64_t)v148 & 0xffffffffffffff00) | v149);
    v151 = 1;
    *(uint8_t *)&local_3c8[443] = v149;
    if (v144->f0x51_8 == 0 && v144->f0x52_8 == 0) {
        v150 = *(ptr_u *)&local_1f8[168];
        if ((v150->f0x91_8 & 1) == 0) {
            v152 = *(ptr_u *)&local_1f8[168];
            v151 = v152->f0x9c_8 & 1;
        }
    }
    v153 = v129->f0x23d_8;
    if ((v153 & 2) != 0 || ((v140 == 7) | v144->f0x50_8) != 0) {
        if (v151 != 0) {
            v154 = *(uint8_t *)&local_3c8[444];
            v155 = 16;
            goto L_b86;
        }
    } else {
        v156 = *(uint8_t *)(*(uint64_u *)&g_149f148e8 + (int64_t)*(int16_u *)&local_3c8[432] * 112 + 110) != 1;
        if (((v156 | v151) & 1) != 0) {
            v154 = *(uint8_t *)&local_3c8[444];
            if (v156) {
                v155 = 0;
                goto L_b86;
            }
            v155 = 16;
            goto L_b86;
        }
    }
    v154 = *(uint8_t *)&local_3c8[444];
    if ((v153 & 4) != 0) {
        v155 = 16;
    } else {
        v155 = 0;
    }
L_b86:
    v157 = (void *)v129 + 264;
    *(uint8_t *)&local_3c8[444] = (v154 & 0xef) | v155;
    sub_144edcae0(v157, v107->f0x5e4_f32 * 0.001f);
    v158 = v129->f0x239_8;
    v159 = sub_144d9e230(v158);
    *(ptr_u *)&local_3c8[456] = v157;
    if ((uint8_t)v159 == 0) {
        v160 = sub_144d9e260((uint32_t)v158 & 0x7f);
        *(uint128_t *)&local_1f8[96] = 0;
        *(uint32_u *)&local_1f8[268] = 0;
        if ((uint8_t)v160 == 0) {
            v160 = (int64_t)(int16_t)v129->f0x226_16 * 112;
            v161 = *(uint64_u *)&g_149f148e8 + v160;
            v162 = *(uint32_u *)(v161 + 88);
            *(uint128_t *)&local_1f8[192] = v162;
            *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v162, (uint128_t)*(uint32_u *)(v161 + 92), -1, 4, -1, -1);
        } else {
            *(uint128_t *)&local_1f8[192] = 0;
            *(uint128_t *)&local_1f8[224] = 0;
        }
        *(uint128_t *)&local_1f8[128] = 0;
    } else {
        v163 = *(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v129->f0x226_16 * 112;
        v164 = *(uint32_u *)v163;
        v165 = *(uint32_u *)(v163 + 72);
        v166 = *(uint32_u *)(v163 + 76);
        if ((int16_t)v129->f0x234_16 > -1) {
            v167 = 0;
        } else {
            v167 = *(uint64_u *)(v163 + 88);
        }
        v168 = *(uint32_u *)(v163 + 84);
        v169 = *(uint16_u *)(v163 + 106);
        v170 = *(float_u *)&local_7d8[76];
        v171 = *(uint32_u *)(v163 + 80);
        *(uint128_t *)&local_1f8[192] = v167;
        v172 = v_shuffle32x4(v171, (uint128_t)*(uint32_u *)(v163 + 68), 0, 4, 2, 3);
        *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v167, v166, 4, 1, 2, 3);
        *(uint32_u *)&local_1f8[268] = v168;
        *(uint128_t *)&local_1f8[128] = v172;
        v173 = f32_min_x86(v170, (float)v169);
        v174 = *(float_u *)&local_7d8[100];
        *(float_u *)&local_7d8[76] = v173;
        v175 = *(uint16_u *)(v163 + 108);
        *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v165, v164, 0, 4, 2, 3);
        v176 = f32_max_x86(v174, (float)(int32_t)(uint32_t)v175);
        *(float_u *)&local_7d8[100] = v176;
        *(uint8_t *)&local_7d8[85] = 20000.0f > v173;
        *(uint8_t *)&local_7d8[109] = v176 > 0.0f;
        v160 = v175;
    }
    *(uint64_u *)&local_1f8[48] = 0;
    *(uint32_u *)&local_1f8[64] = (v160 & 0xffffffffffff0000) | 0x4e20;
    *(uint64_u *)&local_1f8[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_1f8[88] = 0x3f8000003f800000;
    *(uint32_u *)&local_1f8[264] = 0x469c4000;
    *(uint32_u *)&local_1f8[220] = 0x3f800000;
    v177 = (uint64_t)local_6e0;
    v178 = 0;
    v179 = 358;
    v180 = 372;
    do {
        v181 = (void *)v129 + v178;
        v182 = v181 + 344;
        sub_144e327b0(v129, (uint32_t)*(int16_u *)(v177 - 4), v182, (void *)v129 + v179);
        if (*(uint8_t *)v182 == 255) goto continue_b117;
        v183 = *(uint16_u *)(v177 - 2);
        if (v183 != -1) {
            v184 = v181 + 351;
            sub_144e327b0(v129, (uint32_t)v183, v184, (void *)v129 + v180);
            v185 = *(uint8_t *)v184;
            if (v185 != 255) {
                v186 = (uint16_t)sub_14506cc70(v185, (uint32_t)(int16_t)v129->f0x226_16);
                if (v186 != -1) {
                    v187 = v129->f0x239_8;
                    v188 = (float)(int32_t)(uint32_t)*(uint8_t *)v177 * 0.003921569f;
                    if ((uint8_t)sub_144d9e230(v187) == 0) {
                        if ((uint8_t)sub_144d9e260((uint32_t)v187 & 0x7f) == 0) {
                            v189 = *(uint64_u *)&g_149f148e8 + (int64_t)v186 * 112;
                            v190 = *(float_u *)(v189 + 88);
                            v191 = *(float_u *)(v189 + 92);
                            v192 = as_f32(-(int32_t)(0.0f <= v190 + 99.0f) & (uint32_t)as_u128(exp2f(v190 * 0.1660964f)));
                            v193 = f32_fma(v188, 1.0f - v192, v192);
                            v194 = as_f32((as_u32(v193) & 0x7fffff) | 0x3f800000);
                            v195 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v193), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v194, f32_fma(v194, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v193) >> 23) - 127))), 0, 32), 0xc2c80000);
                            *(uint128_t *)&local_1f8[192] = insert128(v195, as_u32(as_f32((uint32_t)v195) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                            v196 = as_f32(-(int32_t)(0.0f <= 99.0f + v191) & (uint32_t)as_u128(exp2f(v191 * 0.1660964f)));
                            v197 = f32_fma(v188, 1.0f - v196, v196);
                            v198 = as_f32((as_u32(v197) & 0x7fffff) | 0x3f800000);
                            v199 = *(uint128_t *)&local_1f8[224];
                            v200 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v197), insert128(0xbfd6633d, as_u32(f32_fma(-v198, f32_fma(v198, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v197) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
                            *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v199, insert128(v200, as_u32(f32_min_x86(as_f32((uint32_t)v200), as_f32((uint32_t)v_shuffle32x4(v199, v199, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3);
                        }
                        v129 = *(ptr_u *)&local_1f8[248];
                    } else {
                        v201 = *(uint64_u *)&g_149f148e8 + (int64_t)v186 * 112;
                        v202 = v_shuffle32x4((uint128_t)*(uint32_u *)(v201 + 72), (uint128_t)*(uint32_u *)v201, 0, 4, 2, 3);
                        v203 = v_fmul32x4(v202, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
                        v204 = exp2f(v203);
                        v205 = v_shuffle32x4(v204, as_u128(exp2f(v_shuffle32x4(v203, v203, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v206 = v_shuffle32x4((uint128_t)as_u32(v188), (uint128_t)as_u32(v188), 0, 0, 0, 0);
                        v207 = *(float_u *)(v201 + 76);
                        *(uint64_u *)&local_1f8[144] = 0xffffff81ffffff81;
                        *(uint64_u *)&local_1f8[152] = 0xffffff81ffffff81;
                        v208 = v_fcmp_ole32x4(0, v_fadd32x4(v202, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v205;
                        v209 = v_fmuladd32x4(v206, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v208), v208);
                        v210 = (v209 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                        *(uint128_t *)&local_1f8[176] = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v209, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v209, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                        v211 = as_f32(-(int32_t)(0.0f <= v207 + 99.0f) & (uint32_t)as_u128(exp2f(v207 * 0.1660964f)));
                        v212 = f32_fma(v188, 1.0f - v211, v211);
                        v213 = as_f32((as_u32(v212) & 0x7fffff) | 0x3f800000);
                        v214 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v212 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v213, f32_fma(v213, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v212) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                        v215 = *(uint128_t *)&local_1f8[224];
                        v216 = v_shuffle32x4(v215, v215, 1, 1, 3, 3);
                        if (*(int16_u *)(*(uint64_u *)&local_1f8[248] + 564) < 0) {
                            *(uint64_u *)&local_1f8[224] = 0x7fffff007fffff;
                            *(uint64_u *)&local_1f8[232] = 0x7fffff007fffff;
                            v217 = *(float_u *)(v201 + 92);
                            v218 = *(float_u *)(v201 + 88);
                            *(uint64_u *)&local_1f8[16] = 0x3f8000003f800000;
                            *(uint64_u *)&local_1f8[24] = 0x3f8000003f800000;
                            v219 = as_f32(-(int32_t)(0.0f <= v218 + 99.0f) & (uint32_t)as_u128(exp2f(v218 * 0.1660964f)));
                            v220 = f32_fma(v188, 1.0f - v219, v219);
                            v221 = as_f32((as_u32(v220) & 0x7fffff) | 0x3f800000);
                            v222 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v220 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v221, f32_fma(v221, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v220) >> 23) - 127) + -1.6749035f)), 0, 32), 0xc2c80000);
                            *(uint128_t *)&local_1f8[192] = insert128(v222, as_u32(as_f32((uint32_t)v222) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                            v223 = as_f32(-(int32_t)(0.0f <= v217 + 99.0f) & (uint32_t)as_u128(exp2f(v217 * 0.1660964f)));
                            v224 = f32_fma(v188, 1.0f - v223, v223);
                            v225 = as_f32((as_u32(v224) & 0x7fffff) | 0x3f800000);
                            v226 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v224 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v225, f32_fma(v225, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v224) >> 23) - 127) + -1.6749035f)), 0, 32), 0xc2c80000);
                            v216 = insert128(v226, as_u32(f32_min_x86(as_f32((uint32_t)v226), as_f32((uint32_t)v216))), 0, 32);
                            v227 = *(uint128_t *)&local_1f8[224];
                            v228 = *(uint128_t *)&local_1f8[16];
                        } else {
                            v227 = u128(0x7fffff007fffff, 0x7fffff007fffff);
                            v228 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        }
                        *(uint128_t *)&local_1f8[224] = v_shuffle32x4(insert128(v214, as_u32(f32_min_x86(as_f32((uint32_t)v214), as_f32((uint32_t)v215))), 0, 32), v216, 0, 4, 2, 3);
                        *(uint128_t *)&local_1f8[96] = v_fadd32x4(*(uint128_t *)&local_1f8[96], *(uint128_u *)&local_1f8[176]);
                        v229 = v_shuffle32x4((uint128_t)*(uint32_u *)(v201 + 80), (uint128_t)*(uint32_u *)(v201 + 68), 0, 4, 2, 3);
                        v230 = v_fmul32x4(v229, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
                        v231 = exp2f(v230);
                        v232 = v_fcmp_ole32x4(0, v_fadd32x4(v229, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v231, as_u128(exp2f(v_shuffle32x4(v230, v230, 1, 1, 3, 3))), 0, 4, 2, 3);
                        v233 = v_fmuladd32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v232), v206, v232);
                        v234 = (v233 & v227) | v228;
                        v235 = *(float_u *)(v201 + 84);
                        *(uint128_t *)&local_1f8[128] = v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v233, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v233, 23), *(uint128_u *)&local_1f8[144])), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)), *(uint128_t *)&local_1f8[128]);
                        v236 = exp2f(v235 * 0.1660964f);
                        v129 = *(ptr_u *)&local_1f8[248];
                        v237 = as_f32(-(int32_t)(0.0f <= 99.0f + v235) & (uint32_t)v236);
                        v238 = f32_fma(1.0f - v237, v188, v237);
                        v239 = as_f32((as_u32(v238) & 0x7fffff) | 0x3f800000);
                        *(float_u *)&local_1f8[268] = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v238 + -1e-5f), insert128(0x42c60000, as_u32(f32_fma(-v239, f32_fma(v239, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v238) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))), *(float_u *)&local_1f8[268]);
                    }
                }
            }
        }
        v240 = (uint16_t)sub_14506cc70(*(uint8_t *)v182, (uint32_t)(int16_t)v129->f0x226_16);
        if (v240 == -1) goto continue_b117;
        v241 = v129->f0x239_8;
        v242 = (float)(int32_t)(uint32_t)*(uint8_t *)v177 * 0.003921569f;
        if ((uint8_t)sub_144d9e230(v241) == 0) {
            if ((uint8_t)sub_144d9e260((uint32_t)v241 & 0x7f) == 0) {
                v243 = *(uint64_u *)&g_149f148e8 + (int64_t)v240 * 112;
                v244 = *(float_u *)(v243 + 88);
                v245 = *(float_u *)(v243 + 92);
                v246 = insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v244 * 0.1660964f)))), 0, 32);
                *(uint128_t *)&local_1f8[144] = (uint128_t)as_u32(v242);
                v247 = v242 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v244 + 99.0f), v246, 0xbf800000));
                v248 = 1.0f + v247;
                v249 = as_f32((as_u32(v248) & 0x7fffff) | 0x3f800000);
                v250 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v247), insert128(0xbfd6633d, as_u32(f32_fma(-v249, f32_fma(v249, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v248) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
                *(uint128_t *)&local_1f8[192] = insert128(v250, as_u32(as_f32((uint32_t)v250) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                v251 = exp2f(v245 * 0.1660964f);
                v252 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v245 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)v251)), 0, 32), 0xbf800000)) * *(float_u *)&local_1f8[144];
                v253 = 1.0f + v252;
                v254 = as_f32((as_u32(v253) & 0x7fffff) | 0x3f800000);
                v255 = *(uint128_t *)&local_1f8[224];
                v256 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v252), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v254, f32_fma(v254, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v253) >> 23) - 127) + -1.6749035f)), 0, 32), 0xc2c80000);
                *(uint128_t *)&local_1f8[224] = v_shuffle32x4(v255, insert128(v256, as_u32(f32_min_x86(as_f32((uint32_t)v256), as_f32((uint32_t)v_shuffle32x4(v255, v255, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3);
            }
            v257 = *(uint32_u *)&local_1f8[64];
            v258 = *(uint64_u *)&local_1f8[48];
        } else {
            v259 = *(uint64_u *)&g_149f148e8 + (int64_t)v240 * 112;
            v260 = v_shuffle32x4((uint128_t)*(uint32_u *)(v259 + 72), (uint128_t)*(uint32_u *)v259, 0, 4, 2, 3);
            v261 = v_fmul32x4(v260, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
            v262 = exp2f(v261);
            v263 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v262, as_u128(exp2f(v_shuffle32x4(v261, v261, 1, 1, 3, 3))), 0, 4, 2, 3));
            v264 = v_shuffle32x4((uint128_t)as_u32(v242), (uint128_t)as_u32(v242), 0, 0, 0, 0);
            *(uint64_u *)&local_1f8[64] = 0xffffff81ffffff81;
            *(uint64_u *)&local_1f8[72] = 0xffffff81ffffff81;
            v265 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v260, u128(0x42c6000042c60000, 0x42c6000042c60000))), v263, u128(0xbf800000bf800000, 0xbf800000bf800000)), v264);
            v266 = v_fadd32x4(v265, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v267 = *(float_u *)(v259 + 76);
            *(uint64_u *)&local_1f8[48] = 0x7fffff007fffff;
            *(uint64_u *)&local_1f8[56] = 0x7fffff007fffff;
            *(uint64_u *)&local_1f8[144] = 0x3f8000003f800000;
            *(uint64_u *)&local_1f8[152] = 0x3f8000003f800000;
            v268 = (v266 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            *(uint128_t *)&local_1f8[176] = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v265, u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58))), v_fmul32x4(v_fmuladd32x4(v268, v_fmuladd32x4(v268, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d), v_sitof32x4(v_add32x4(v_lshr32x4(v266, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v269 = v242 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v267 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v267 * 0.1660964f)))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v270 = v269 + 1.0f;
            v271 = as_f32((as_u32(v270) & 0x7fffff) | 0x3f800000);
            v272 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v269), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v271, f32_fma(v271, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v270) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v273 = *(uint128_t *)&local_1f8[224];
            v274 = v_shuffle32x4(v273, v273, 1, 1, 3, 3);
            if ((int16_t)v129->f0x234_16 < 0) {
                v275 = *(uint32_u *)(v259 + 92);
                v276 = *(float_u *)(v259 + 88);
                *(uint128_t *)&local_1f8[224] = v264;
                *(uint32_u *)&local_1f8[16] = v275;
                v277 = v242 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v276 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v276 * 0.1660964f)))), 0, 32), 0xbf800000));
                v278 = 1.0f + v277;
                v279 = as_f32((as_u32(v278) & 0x7fffff) | 0x3f800000);
                v280 = *(float_u *)&local_1f8[16];
                v281 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v277), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v279, f32_fma(v279, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v278) >> 23) - 127))), 0, 32), 0xc2c80000);
                *(uint128_t *)&local_1f8[192] = insert128(v281, as_u32(as_f32((uint32_t)v281) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192])), 0, 32);
                v282 = v242 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v280 + 99.0f), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v280 * 0.1660964f)))), 0, 32), 0xbf800000));
                v283 = v282 + 1.0f;
                v284 = as_f32((as_u32(v283) & 0x7fffff) | 0x3f800000);
                v285 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v282 + 0.99999f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v284, f32_fma(v284, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v283) >> 23) - 127))), 0, 32), 0xc2c80000);
                v274 = insert128(v285, as_u32(f32_min_x86(as_f32((uint32_t)v285), as_f32((uint32_t)v274))), 0, 32);
                v264 = *(uint128_t *)&local_1f8[224];
            }
            *(uint128_t *)&local_1f8[224] = v_shuffle32x4(insert128(v272, as_u32(f32_min_x86(as_f32((uint32_t)v272), as_f32((uint32_t)v273))), 0, 32), v274, 0, 4, 2, 3);
            *(uint128_t *)&local_1f8[96] = v_fadd32x4(*(uint128_t *)&local_1f8[96], *(uint128_u *)&local_1f8[176]);
            v286 = v_shuffle32x4((uint128_t)*(uint32_u *)(v259 + 80), (uint128_t)*(uint32_u *)(v259 + 68), 0, 4, 2, 3);
            v287 = v_fmul32x4(v286, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
            v288 = exp2f(v287);
            v289 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v286, u128(0x42c6000042c60000, 0x42c6000042c60000))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v288, as_u128(exp2f(v_shuffle32x4(v287, v287, 1, 1, 3, 3))), 0, 4, 2, 3)), u128(0xbf800000bf800000, 0xbf800000bf800000)), v264);
            v290 = v_fadd32x4(v289, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v291 = (v290 & *(uint128_u *)&local_1f8[48]) | *(uint128_u *)&local_1f8[144];
            v292 = *(float_u *)(v259 + 84);
            *(uint128_t *)&local_1f8[128] = v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v289, u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58))), v_fmul32x4(v_fmuladd32x4(v291, v_fmuladd32x4(v291, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v290, 23), *(uint128_u *)&local_1f8[64])), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)), *(uint128_t *)&local_1f8[128]);
            v293 = v242 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 99.0f + v292), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v292 * 0.1660964f)))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v294 = v293 + 1.0f;
            v295 = as_f32((as_u32(v294) & 0x7fffff) | 0x3f800000);
            v296 = *(float_u *)&local_3c8[328] * *(float_u *)(v259 + 4);
            *(float_u *)&local_1f8[268] = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v293 + 0.99999f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v295, f32_fma(v295, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v294) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))), *(float_u *)&local_1f8[268]);
            v297 = *(float_u *)&local_3c8[340];
            *(float_u *)&local_3c8[328] = v296;
            *(float_u *)&local_3c8[340] = v297 * *(float_u *)(v259 + 96);
            *(float_u *)&local_3c8[400] = *(float_u *)&local_3c8[400] * *(float_u *)(v259 + 12);
            v298 = exp2f((float)(int32_t)*(int16_u *)(v259 + 104) * 0.00083333335f);
            v257 = *(uint16_u *)(v259 + 106);
            v258 = *(uint16_u *)(v259 + 108);
            *(float_u *)&local_1f8[220] = as_f32((uint32_t)v298) * *(float_u *)&local_1f8[220];
        }
        *(uint32_u *)&local_1f8[64] = v257;
        *(uint64_u *)&local_1f8[48] = v258;
        v299 = f32_min_x86((float)(int32_t)(uint32_t)(uint16_t)v257, *(float_u *)&local_7d8[76]);
        *(float_u *)&local_7d8[76] = v299;
        v300 = f32_max_x86((float)(int32_t)(uint32_t)(uint16_t)v258, *(float_u *)&local_7d8[100]);
        *(float_u *)&local_7d8[100] = v300;
        *(uint8_t *)&local_7d8[85] = 20000.0f > v299;
        *(uint8_t *)&local_7d8[109] = v300 > 0.0f;
    continue_b117:
        v179 = v179 + 2;
        v177 = v177 + 6;
        v178 = v178 + 1;
        v180 = v180 + 2;
    } while (v178 != 7);
    v301 = v129->f0x14c_32;
    v302 = *(ptr_u *)&local_1f8[120];
    v303 = v301 - 1;
    if (v303 >= 0) {
        v304 = *(ptr_u *)&g_149ce1da0;
        v305 = (uint64_t)(uint32_t)v303 + 1;
        v306 = v301;
        for (;;) {
            v307 = (void *)v129->f0x150_64;
            v308 = (uint64_t)v307 + (v305 << 2) - 4;
            v309 = *(uint32_u *)v308;
            if (v309 != 0x1ffff) {
                v310 = *(uint32_u *)(v304->f0x28_64 + ((uint64_t)(v309 & 0x1ffff) << 2));
                if ((~v310 & v304->f0x30_32) == 0) {
                    if ((v310 & 0x7f000000) == ((v309 << 7) & 0xff000000) && v304->f0x0_64 != 0) goto continue_b127;
                }
            }
            if ((uint32_t)v305 != v306) {
                *(uint32_u *)v308 = *(uint32_u *)(v307 + ((uint64_t)(v306 - 1) << 2));
                v306 = v129->f0x14c_32;
            }
            v311 = v306 - 1;
            v129->f0x14c_32 = v311;
            v306 = v311;
        continue_b127:
            if (v305 > 1) {
                v305 = v305 - 1;
            } else {
                break;
            }
        }
    }
    sub_144e328a0(v129, (v129->f0x23b_8 & 4) >> 2);
    v312 = *(uint128_u *)&local_1f8[224];
    v313 = v129->f0x14c_32;
    *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v312, v312, 1, 1, 3, 3);
    v314 = v313 == 0;
    if (v314) {
        v315 = *(uint128_t *)&local_1f8[96];
        v316 = *(uint32_u *)&local_3c8[328];
        v317 = *(float_u *)&local_3c8[340];
        v318 = *(uint128_t *)&local_1f8[128];
        v319 = v129->f0x239_8;
        *(uint32_u *)&local_1f8[176] = v315;
        v320 = 99.0f;
        v321 = 0x3f800000;
    } else {
        __chkstk();
        v322 = v129->f0x166_16;
        if (v322 == -1) {
            v323 = 0;
        } else {
            local_c68 = v322;
            v323 = 1;
        }
        v324 = *(uint128_t *)&local_1f8[224];
        v325 = v129->f0x168_16;
        if (v325 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v323 << 2)) = v325;
            v323 = v323 + 1;
        }
        v326 = v129->f0x16a_16;
        if (v326 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v323 << 2)) = v326;
            v323 = v323 + 1;
        }
        v327 = v129->f0x16c_16;
        if (v327 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v323 << 2)) = v327;
            v323 = v323 + 1;
        }
        v328 = v129->f0x16e_16;
        if (v328 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v323 << 2)) = v328;
            v323 = v323 + 1;
        }
        v329 = v129->f0x170_16;
        if (v329 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v323 << 2)) = v329;
            v323 = v323 + 1;
        }
        v330 = v129->f0x172_16;
        if (v330 != -1) {
            *(uint32_u *)((void *)&local_c68 + ((uint64_t)v323 << 2)) = v330;
            v323 = v323 + 1;
        }
        *(uint32_u *)&local_ba8[384] = 0;
        *(uint32_u *)&local_ba8[904] = 0;
        v331 = v129->f0x150_64;
        v332 = *(ptr_u *)&g_149ce1da0;
        v333 = 0;
        do {
            v334 = *(uint32_u *)(v331 + (v333 << 2));
            if (v334 == 0x1ffff) goto continue_b153;
            v335 = v334 & 0x1ffff;
            v336 = *(uint32_u *)(v332->f0x28_64 + ((uint64_t)v335 << 2));
            if ((~v336 & v332->f0x30_32) != 0) goto continue_b153;
            if ((v336 & 0x7f000000) != ((v334 << 7) & 0xff000000)) goto continue_b153;
            v337 = (void *)v332->f0x0_64;
            if (v337 == NULL) goto continue_b153;
            v338 = v337 + v335 * v332->f0x8_32;
            if ((uint8_t)sub_1455af3d0(*(uint32_u *)(v338 + 56), &local_c68, v323) == 0) goto continue_b153;
            v339 = *(int32_u *)(v338 + 52);
            v340 = (uint64_t)local_ba8 + ((v339 << 9) + (v339 << 3));
            v341 = v340 + 384;
            v342 = *(uint32_u *)v341;
            if (v342 != 64) {
                *(uint32_u *)v341 = v342 + 1;
                *(ptr_u *)(v340 - 128 + ((int64_t)v342 << 3)) = v338;
            }
        continue_b153:
            v333 = v333 + 1;
        } while (v313 + v314 != v333);
        v343 = *(ptr_u *)&local_1f8[248];
        v344 = v343->f0x234_16;
        v345 = *(uint32_u *)&local_ba8[384];
        *(uint128_t *)&local_1f8[224] = v324;
        v346 = v343->f0x239_8;
        *(uint8_t *)&local_1f8[176] = v346;
        if (v345 < 1) {
            v347 = 1.0f;
            v348 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v349 = 1.0f;
            v350 = 0x3f800000;
            v351 = 1.0f;
            v352 = 1.0f;
            v353 = 1.0f;
            v354 = 0.0f;
        } else {
            v355 = sub_144d9e230(v346);
            v356 = (uint32_t)v346 & 0x7f;
            *(uint32_u *)&local_1f8[264] = 0x469c4000;
            *(uint64_u *)&local_1f8[80] = 0x3f8000003f800000;
            *(uint64_u *)&local_1f8[88] = 0x3f8000003f800000;
            v331 = 0;
            v351 = 1.0f;
            v347 = 1.0f;
            v349 = 1.0f;
            v352 = 1.0f;
            v348 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v353 = 1.0f;
            v350 = 0x3f800000;
            v354 = 0.0f;
            do {
                v357 = *(ptr_u *)(local_ba8 + (v331 << 3) - 128);
                v358 = v357->f0x34_32;
                if ((uint8_t)v355 == 0) {
                    if (v358 == 1) {
                        if ((uint8_t)sub_144d9e260(v356) == 0) {
                            v350 = (uint128_t)as_u32(f32_min_x86(v357->f0x2c_f32, as_f32((uint32_t)v350)));
                            goto continue_b171;
                        }
                    } else {
                        if (v358 != 0) goto continue_b171;
                        if ((uint8_t)sub_144d9e260(v356) == 0) {
                            v353 = v353 * v357->f0x2c_f32;
                            goto continue_b171;
                        }
                    }
                    v347 = f32_min_x86(v357->f0x24_f32, v347);
                } else {
                    if (v358 == 1) {
                        v347 = f32_min_x86(v357->f0x24_f32, v347);
                        v348 = v_fmin_x86_32x4((uint128_t)v357->f0x14_64, v348);
                        v349 = f32_min_x86(v357->f0x30_f32, v349);
                        *(uint128_t *)&local_1f8[80] = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)v357->f0x28_32, (uint128_t)v357->f0x10_32, 0, 4, 2, 3), *(uint128_t *)&local_1f8[80]);
                        if (v344 <= -1) {
                            v350 = (uint128_t)as_u32(f32_min_x86(v357->f0x2c_f32, as_f32((uint32_t)v350)));
                        }
                    } else if (v358 == 0) {
                        v351 = v351 * v357->f0x10_f32;
                        v347 = v347 * v357->f0x24_f32;
                        v349 = v349 * v357->f0x30_f32;
                        v352 = v352 * v357->f0x28_f32;
                        v348 = v_fmul32x4(v348, (uint128_t)v357->f0x14_64);
                        if (v344 <= -1) {
                            v353 = v353 * v357->f0x2c_f32;
                        }
                    }
                    v359 = sub_1455af350(v357->f0x1c_32);
                    v360 = v357->f0x20_32;
                    *(float_u *)&local_1f8[264] = f32_min_x86(as_f32((uint32_t)v359), *(float_u *)&local_1f8[264]);
                    v354 = f32_max_x86(as_f32((uint32_t)sub_1455af390(v360)), v354);
                }
            continue_b171:
                v331 = v331 + 1;
            } while ((uint64_t)v345 != v331);
        }
        v361 = *(uint32_u *)&local_ba8[904];
        if (v361 < 1) {
            v362 = *(uint8_t *)&local_1f8[176];
            v363 = (uint8_t)sub_144d9e230(v362);
            v364 = v351;
            v365 = v353;
            v366 = v352;
            v367 = v349;
            v368 = v347;
            v319 = v362;
            v302 = *(ptr_u *)&local_1f8[120];
        } else {
            v369 = sub_144d9e230(*(uint8_t *)&local_1f8[176]);
            v302 = *(ptr_u *)&local_1f8[120];
            v370 = (uint32_t)v346 & 0x7f;
            v371 = 0;
            do {
                v372 = *(ptr_u *)(local_ba8 + (v371 << 3) + 392);
                v373 = v372->f0x34_32;
                if ((uint8_t)v369 == 0) {
                    if (v373 == 0) {
                        if ((uint8_t)sub_144d9e260(v370) == 0) {
                            v353 = v353 * v372->f0x2c_f32;
                            goto continue_b191;
                        }
                    } else {
                        if (v373 != 1) goto continue_b191;
                        if ((uint8_t)sub_144d9e260(v370) == 0) {
                            v350 = (uint128_t)as_u32(f32_min_x86(v372->f0x2c_f32, as_f32((uint32_t)v350)));
                            goto continue_b191;
                        }
                    }
                    v347 = f32_min_x86(v372->f0x24_f32, v347);
                } else {
                    if (v373 == 0) {
                        v351 = v351 * v372->f0x10_f32;
                        v347 = v347 * v372->f0x24_f32;
                        v349 = v349 * v372->f0x30_f32;
                        v352 = v352 * v372->f0x28_f32;
                        v348 = v_fmul32x4(v348, (uint128_t)v372->f0x14_64);
                        if (v344 <= -1) {
                            v353 = v353 * v372->f0x2c_f32;
                        }
                    } else if (v373 == 1) {
                        v347 = f32_min_x86(v372->f0x24_f32, v347);
                        v348 = v_fmin_x86_32x4((uint128_t)v372->f0x14_64, v348);
                        v349 = f32_min_x86(v372->f0x30_f32, v349);
                        *(uint128_t *)&local_1f8[80] = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)v372->f0x28_32, (uint128_t)v372->f0x10_32, 0, 4, 2, 3), *(uint128_t *)&local_1f8[80]);
                        if (v344 <= -1) {
                            v350 = (uint128_t)as_u32(f32_min_x86(v372->f0x2c_f32, as_f32((uint32_t)v350)));
                        }
                    }
                    v374 = sub_1455af350(v372->f0x1c_32);
                    v375 = v372->f0x20_32;
                    *(float_u *)&local_1f8[264] = f32_min_x86(as_f32((uint32_t)v374), *(float_u *)&local_1f8[264]);
                    v354 = f32_max_x86(as_f32((uint32_t)sub_1455af390(v375)), v354);
                }
            continue_b191:
                v371 = v371 + 1;
            } while ((uint64_t)v361 != v371);
            v364 = v351;
            v365 = v353;
            v363 = v369;
            v366 = v352;
            v367 = v349;
            v368 = v347;
            v319 = *(uint8_t *)&local_1f8[176];
        }
        v376 = as_f32((as_u32(v364) & 0x7fffff) | 0x3f800000);
        v377 = as_f32((as_u32(v365) & 0x7fffff) | 0x3f800000);
        v378 = *(uint128_u *)&local_1f8[80];
        v379 = v_shuffle32x4(v_shuffle32x4(v378, v378, 1, 1, 3, 3), v350, 0, 4, 2, 3);
        v380 = (v379 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v381 = *(uint128_t *)&local_1f8[224];
        v382 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v379, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v380, v_fmuladd32x4(v380, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d), v_sitof32x4(v_add32x4(v_lshr32x4(v379, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), u128(0x40c0a8c240c0a8c2, 0x40c0a8c240c0a8c2)), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v383 = v_fcmp_olt32x4(v382, v381);
        v384 = movemask64x2(v_shuffle32x4(v383, v383, 0, 0, 5, 5));
        if ((v384 & 1) != 0) {
            v381 = v382;
        }
        v385 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v365 + -1e-5f), insert128(0x40c0a8c2, as_u32(f32_fma(v377, f32_fma(v377, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v365) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), 0xc2c80000);
        if ((v384 & 2) != 0) {
            *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v382, v382, 1, 1, 3, 3);
        }
        v386 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v364 + -1e-5f), (uint128_t)as_u32(f32_fma(v376, f32_fma(v376, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v364) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0xc2c80000)) + *(float_u *)&local_1f8[96];
        v387 = as_f32((uint32_t)v385) + as_f32((uint32_t)*(uint128_t *)&local_1f8[192]);
        *(uint128_t *)&local_1f8[192] = insert128(v385, as_u32(v387), 0, 32);
        if ((v363 & (v344 < 0)) != 0) {
            v386 = v386 + v387;
            v381 = insert128(v381, as_u32(f32_min_x86(as_f32((uint32_t)v381), *(float_u *)&local_1f8[144])), 0, 32);
        }
        *(float_u *)&local_1f8[176] = v386;
        v388 = *(uint128_t *)&local_1f8[80];
        v129 = *(ptr_u *)&local_1f8[248];
        *(uint128_t *)&local_1f8[224] = v381;
        v389 = as_f32((as_u32(v366) & 0x7fffff) | 0x3f800000);
        v390 = *(uint32_u *)&local_1f8[64];
        v391 = as_f32((v388 & 0x7fffff) | 0x3f800000);
        v392 = f32_to_i32_trunc(*(float_u *)&local_1f8[264]);
        v393 = *(uint64_u *)&local_1f8[48];
        v394 = f32_to_i32_trunc(v354);
        v395 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v366 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v389, f32_fma(v389, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v366) >> 23) - 127))), 0, 32), 0xc2c80000);
        v318 = insert128(v395, as_u32(as_f32((uint32_t)v395) + *(float_u *)&local_1f8[128]), 0, 32);
        v396 = as_f32((uint32_t)v348) * *(float_u *)&local_3c8[328];
        *(float_u *)&local_3c8[328] = v396;
        v317 = v367 * *(float_u *)&local_3c8[340];
        *(float_u *)&local_3c8[340] = v317;
        *(float_u *)&local_3c8[400] = v368 * *(float_u *)&local_3c8[400];
        v397 = f32_min_x86((float)(int32_t)((uint32_t)((uint16_t)v392 >= (uint16_t)v390 ? v390 : v392) & 0xffff), *(float_u *)&local_7d8[76]);
        *(float_u *)&local_7d8[76] = v397;
        v398 = f32_max_x86((float)(int32_t)(((uint16_t)v394 <= (uint16_t)v393 ? v393 : (uint32_t)v394) & 0xffff), *(float_u *)&local_7d8[100]);
        *(float_u *)&local_7d8[100] = v398;
        *(uint8_t *)&local_7d8[85] = 20000.0f > v397;
        v399 = *(float_u *)&local_1f8[268];
        *(uint8_t *)&local_7d8[109] = v398 > 0.0f;
        *(float_u *)&local_1f8[268] = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32(v388)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v391, f32_fma(v391, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((v388 >> 23) - 127))), 0, 32), 0xc2c80000)), v399);
        v315 = *(uint128_t *)&local_1f8[96];
        v320 = 99.0f;
        v316 = insert128(v348, as_u32(v396), 0, 32);
        v321 = v_shuffle32x4(v348, v348, 1, 1, 3, 3);
    }
    v400 = as_f32((uint32_t)v_shuffle32x4(v315, v315, 1, 1, 3, 3));
    v401 = exp2f(v400 * 0.1660964f);
    *(float_u *)&local_3c8[288] = as_f32(-(int32_t)(0.0f <= v320 + v400) & (uint32_t)v401) * *(float_u *)&local_3c8[288];
    if ((v319 & 0x7f) == 7) {
        v402 = 0.0f;
    } else {
        v403 = *(uint128_u *)&local_1f8[128];
        v402 = as_f32((uint32_t)v_shuffle32x4(v403, v403, 1, 1, 3, 3));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144dd2000)(v318, *(uint32_u *)&local_1f8[268], *(uint32_u *)&local_1f8[44],   &v404);
    v405 = v402 + as_f32((uint32_t)v404);
    *(uint32_u *)&local_3c8[296] = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v405 + v320) & as_u128(exp2f(v405 * 0.1660964f));
    v129->f0x124_32 = v316;
    v129->f0x130_f32 = v317;
    v406 = (struct s_1455af2f0_0 *)v302->f0x338_64;
    if (v406 != NULL) {
        sub_1455af2f0(v406, v316);
    }
    if (*(uint8_t *)&local_1f8[263] == 0) {
        return;
    }
    v407 = v129->f0x22e_16;
    if (v407 == 0xffff) {
        return;
    }
    v408 = *(ptr_u *)&g_149ce1160;
    if (v408 == NULL) {
        return;
    }
    v409 = (uint64_t)v407 * 1472;
    v410 = v408 + v409;
    if (*(uint8_t *)&local_3c8[326] == 0) {
        v411 = 0;
    } else {
        v411 = *(uint64_u *)(v410 + 1440) == 0;
    }
    v412 = *(uint8_t *)&local_3c8[443];
    if ((v412 & 1) == 0) {
        v413 = 0;
    } else {
        v413 = *(uint64_u *)(v410 + 1440) == 0;
    }
    if ((v411 | v413) == 1) {
        *(uint8_t *)&local_3c8[443] = v412 & 0xf1;
        *(uint8_t *)&local_3c8[444] = *(uint8_t *)&local_3c8[444] & 0xdf;
    }
    *(ptr_u *)&local_3c8[312] = v410;
    *(uint64_u *)(v410 + 1440) = v129->f0x1f0_64;
    v414 = *(uint64_u *)&local_3c8[312] + 1448;
    *(uint8_t *)v414 = (*(uint8_t *)v414 & 0x80) | (*(uint8_t *)(*(uint64_u *)&local_1f8[168] + 144) & 0x7f);
    v415 = v129->f0x140_f32;
    if (v415 > 1.26f) {
        v129->f0x140_32 = 0x3fa1249e;
        v415 = 1.25893f;
    }
    v416 = v415 * *(float_u *)&local_3c8[292];
    *(float_u *)&local_3c8[292] = v416;
    if ((uint8_t)sub_144d9e270((uint32_t)v129->f0x239_8 & 0x7f) != 0) {
        v417 = as_f32((uint32_t)*(uint128_t *)&local_1f8[144]);
        v418 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v320 + v417) & as_u128(exp2f(v417 * 0.1660964f));
        v419 = as_f32((uint32_t)*(uint128_t *)&local_1f8[192]);
        *(float_u *)&local_3c8[292] = v416 * as_f32((uint32_t)sub_144dd2120((uint128_t)(uint32_t)-(int32_t)(0.0f <= v419 + v320) & as_u128(exp2f(v419 * 0.1660964f)), v418, 1.0f));
    }
    v420 = v129->f0x21c_16;
    if (v420 == 0xffff) {
        v421 = *(uint128_t *)&local_1f8[224];
        v422 = 0;
    } else {
        v423 = sub_144dcc4b0(v420, local_c28);
        v421 = *(uint128_t *)&local_1f8[224];
        if ((uint8_t)v423 == 0) {
            v422 = 0;
        } else if ((*(uint8_t *)&local_c28[14] & 8) != 0) {
            v424 = (struct s_14147e780_62 *)sub_144da95f0(v129->f0x21c_16);
            v425 = *(uint32_u *)&local_c28[8];
            *(uint16_u *)&local_3c8[430] = v424->f0x36_8 != 3 ? v425 : 0xcb58;
            *(uint16_u *)&local_3c8[428] = v425;
            v426 = (void *)v129->f0x118_64;
            if (v426 != NULL) {
                sub_144e72060(v426, (float)(int32_t)(uint32_t)(uint16_t)v425 * 1.5259022e-5f, 4);
            }
            v422 = *(uint32_u *)&local_c28[4] != 0;
        } else {
            v427 = v129->f0x22a_16;
            *(uint16_u *)&local_3c8[430] = v427;
            *(uint16_u *)&local_3c8[428] = v427;
            v422 = 0;
        }
    }
    if (*(uint8_t *)&local_3c8[442] == 3) {
        v428 = f32_max_x86(*(float_u *)&local_3c8[304], *(float_u *)&local_3c8[416]);
        *(float_u *)&local_3c8[304] = v428;
        v429 = *(uint128_t *)local_7d8;
        v430 = *(uint32_u *)&local_7d8[12];
        v431 = v_shuffle32x4(v430, v430, 0, 0, 0, 0);
        v432 = v_fadd32x4(v429, v429);
        v433 = v_shuffle32x4(v429, v429, 1, 2, 4, 7);
        v434 = v_shuffle32x4(v429, v429, 2, 0, 5, 7);
        v435 = v_shuffle32x4(v432, v432, 1, 2, 4, 7);
        v436 = v_shuffle32x4(v432, v432, 2, 0, 5, 7);
        v437 = v_fmuladd32x4(v434, v432, v_fmul32x4(v435, v431));
        v438 = v_fmuladd32x4(v_fneg32x4(v431), v436, v_fmul32x4(v433, v432));
        v439 = v_fmuladd32x4(v_fneg32x4(v436), v434, v_fneg32x4(v_fmuladd32x4(v433, v435, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v440 = v_shuffle32x4(v439, v_shuffle32x4(v437, v438, 0, 5, 2, 3), 4, 5, 2, 3);
        v441 = v_shuffle32x4(v438, v_shuffle32x4(v439, v437, 0, 5, 2, 3), 4, 5, 2, 3);
        v442 = v_shuffle32x4(v437, v_shuffle32x4(v438, v439, 0, 5, 2, 3), 4, 5, 2, 3);
        v443 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v441), 0, 0, 1, 2, 7);
        v444 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v442), 0, 0, 1, 2, 7);
        v445 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v440), 0, 0, 1, 2, 7);
        v446 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v441), 0, 0, 1, 2, 7);
        v447 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v442), 0, 0, 1, 2, 7);
        v448 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v440), 0, 0, 1, 2, 7);
        v449 = v_shuffle32x4(v_fmul32x4(v441, 0x3f800000), 0, 0, 1, 2, 7);
        v450 = v_shuffle32x4(v_fmul32x4(v442, 0x3f800000), 0, 0, 1, 2, 7);
        v451 = v_shuffle32x4(v_fmul32x4(v440, 0x3f800000), 0, 0, 1, 2, 7);
        v452 = v_shuffle32x4(v_fmul32x4(v441, 0), 0, 0, 1, 2, 7);
        v453 = v_shuffle32x4(v_fmul32x4(v442, 0), 0, 0, 1, 2, 7);
        v454 = v_shuffle32x4(v_fmul32x4(v440, 0), 0, 0, 1, 2, 7);
        v455 = v_fadd32x4(v_shuffle32x4(v446, v447, 0, 2, 4, 6), v_shuffle32x4(v446, v447, 1, 3, 5, 7));
        v456 = v_fadd32x4(v_shuffle32x4(v451, v450, 0, 2, 4, 6), v_shuffle32x4(v451, v450, 1, 3, 5, 7));
        v457 = v_fadd32x4(v_shuffle32x4(v449, v450, 0, 2, 4, 6), v_shuffle32x4(v449, v450, 1, 3, 5, 7));
        v458 = v_fadd32x4(v_shuffle32x4(v454, v453, 0, 2, 4, 6), v_shuffle32x4(v454, v453, 1, 3, 5, 7));
        v459 = v_fadd32x4(v_shuffle32x4(v452, v453, 0, 2, 4, 6), v_shuffle32x4(v452, v453, 1, 3, 5, 7));
        v460 = v_fadd32x4(v_shuffle32x4(v448, v447, 0, 2, 4, 6), v_shuffle32x4(v448, v447, 1, 3, 5, 7));
        v461 = v_fadd32x4(v_shuffle32x4(v445, v444, 0, 2, 4, 6), v_shuffle32x4(v445, v444, 1, 3, 5, 7));
        v462 = v_fadd32x4(v_shuffle32x4(v443, v444, 0, 2, 4, 6), v_shuffle32x4(v443, v444, 1, 3, 5, 7));
        v463 = (float)(int32_t)*(int16_u *)&local_3c8[436];
        v464 = *(int16_u *)&local_3c8[434];
        *(uint128_t *)local_818 = v_fadd32x4(v_shuffle32x4(v457, v456, 0, 2, 4, 6), v_shuffle32x4(v457, v456, 1, 3, 5, 7));
        *(uint128_t *)&local_818[16] = v_fadd32x4(v_shuffle32x4(v455, v460, 0, 2, 4, 6), v_shuffle32x4(v455, v460, 1, 3, 5, 7));
        *(uint128_t *)&local_818[32] = v_fadd32x4(v_shuffle32x4(v462, v461, 0, 2, 4, 6), v_shuffle32x4(v462, v461, 1, 3, 5, 7));
        *(uint128_t *)&local_818[48] = v_fadd32x4(v_shuffle32x4(v459, v458, 0, 2, 4, 6), v_shuffle32x4(v459, v458, 1, 3, 5, 7));
        sub_144db1330(local_1f8, (float)v464, v463, local_818);
        v465 = *(ptr_u *)&local_1f8[208];
        v466 = (uint128_t)as_u32(v428 * 0.5f);
        v467 = v_fmuladd32x4(*(uint128_t *)local_1f8, v_shuffle32x4(v466, v466, 0, 0, 0, 0), *(uint128_u *)&local_7d8[16]);
        *(uint8_t *)&local_3c8[442] = 0;
        *(uint32_u *)&local_3c8[434] = 0xffff;
        if (v465->f0x4d_8 == 0) {
            *(uint128_t *)&local_7d8[16] = v467;
        }
        *(uint128_t *)&local_7d8[32] = v467;
        *(uint64_u *)&local_3c8[416] = 0xbf800000bf800000;
        *(uint8_t *)&local_3c8[444] = *(uint8_t *)&local_3c8[444] & 0xf6;
        *(uint8_t *)&local_3c8[443] = *(uint8_t *)&local_3c8[443] | 2;
    }
    v468 = *(uint8_t *)&local_3c8[286];
    *(uint32_u *)local_1f8 = 0;
    if (v468 == 6) {
        *(uint8_t *)&local_3c8[326] = 16;
    }
    v469 = *(uint8_t *)&local_3c8[443];
    if (*(uint8_t *)&g_146cee314 != 1) {
        if ((v469 & 0x20) != 0) goto L_1414818af;
    } else if ((v469 & 0x20) != 0 && ((v470 = *(uint8_t *)&g_14aa31c57, (*(uint8_t *)(*(uint64_u *)&local_1f8[168] + 148) & v470) == (v129->f0x22e_16 & v470)) || *(uint8_t *)&g_14aa3fc40 != 0)) goto L_1414818af;
    if ((v129->f0x23d_8 & 1) == 0) {
    L_1414818af:
        v471 = *(ptr_u *)&local_1f8[248];
        *(uint128_u *)(*(uint64_u *)&local_3c8[312] + 1296) = 0;
        *(v256_u *)(*(uint64_u *)&local_3c8[312] + 1312) = v256(0, 0, 0, 0);
        v472 = (struct s_144dae210_0 *)v471->f0x100_64;
        memset(v472, 0, 496);
        sub_144dae210(v472);
        v129 = *(ptr_u *)&local_1f8[248];
        sub_144daf0d0((void *)v472 + 192);
        sub_144dad4b0(*(uint64_u *)&g_149e50650, local_7d8, v129->f0x100_64);
        v473 = (struct s_14147e780_59 *)v129->f0x100_64;
        v474 = v473->f0xbc_f32;
        v475 = as_f32((as_u32(v474) & 0x7fffff) | 0x3f800000);
        sub_145595d20(v473, *(uint32_u *)&local_1f8[176], v421, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v474 + -1e-5f), (uint128_t)as_u32(f32_fma(v475, f32_fma(v475, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v474) >> 23) - 127) + -1.6749035f) * 6.0206003f), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        v129->f0x23d_8 = v129->f0x23d_8 | 1;
    }
    sub_144de6410(*(uint64_u *)&g_149e50650, local_7d8, v129->f0x100_64, local_1f8);
    v476 = *(ptr_u *)&local_1f8[208];
    v129->f0x200_32 = *(uint32_u *)&local_3c8[424];
    v129->f0x204_32 = *(uint32_u *)&local_3c8[328];
    v477 = v_ftosi_rtz32x4(v_shuffle32x4(*(uint128_u *)&local_7d8[76], (uint128_t)*(uint32_u *)&local_7d8[100], 0, 4, 2, 3));
    v129->f0x218_32 = v_shuffle16x8(v477, v477, 0, 2, 2, 3, 4, 5, 6, 7);
    v478 = (float)(int32_t)(int16_t)v476->f0x30_16;
    if ((uint8_t)sub_144d9e230(v129->f0x239_8) == 0) {
        v479 = v478;
    } else {
        v479 = (float)(int32_t)*(int16_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v129->f0x226_16 * 112 + 104) + v478;
    }
    v480 = exp2f(v479 * 0.00083333335f);
    v481 = v129->f0x13c_f32;
    if ((*(uint8_t *)&local_3c8[443] & 0x20) != 0) {
        v481 = (v481 + *(float_u *)&local_3c8[372]) * 0.5f;
        v129->f0x13c_f32 = v481;
    }
    if (v129->f0x21c_16 != 0xffff) {
        if ((v129->f0x23b_8 & 0x20) != 0) {
            v482 = *(ptr_u *)&local_3c8[456];
            v483 = insert128(v321, as_u32(as_f32((uint32_t)v321) * *(float_u *)&local_1f8[220] * v481 * as_f32((uint32_t)v480)), 0, 32);
            if (((v482->f0x0_f32 >= 0.0f) & v422) == 1) {
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v482, v483,   &v483);
            }
            if ((v302->f0x63a_8 & 2) != 0) {
                v483 = 0;
            }
            sub_1454d8120(v129, v483);
            v484 = v302->f0x600_32;
            if (v484 != -1) {
                v485 = v484;
            } else {
                v485 = v129->f0x20c_32;
            }
            if ((uint32_t)v485 != -1) {
                sub_144fffa40(v129->f0x21c_16, 0x16b4c7c9, v485);
            }
            v486 = v302->f0x608_64;
            if ((uint32_t)v486 != -1) {
                sub_1443d0210(v129->f0x21c_16, v486);
            }
            v487 = v302->f0x610_32;
            if (v487 != -1) {
                sub_144fffa40(v129->f0x21c_16, 0xb8a9148a, v487);
            }
            v488 = v302->f0x614_f32;
            if (v488 > 0.0f) {
                sub_144e52ef0(v129->f0x21c_16, 0x65383cb2, v488);
            }
            v489 = v302->f0x62c_16;
            v490 = sub_144ddb170(v489);
            if ((uint8_t)v490 == 0) {
                v491 = v302->f0x604_32;
                if (v491 == -1) {
                } else {
                    v492 = v302->f0x624_16;
                    ((int32_t (*)(FD_ANYARGS))sub_144fffa40)(v129->f0x21c_16, 0x7bd31ef2, v491,   &v490);
                    if (v492 == 0xffff) {
                    } else {
                        v493 = v492;
                        v494 = 0x71581beb;
                        ((int32_t (*)(FD_ANYARGS))sub_144fffa40)(v129->f0x21c_16, v494, v493,   &v490);
                    }
                }
            } else if (v489 == v129->f0x224_16) {
            } else {
                sub_144ddb0e0((void *)v129 + 548, v489);
                v495 = v129->f0x224_16;
                v496 = 0xddb71e5e;
                ((int32_t (*)(FD_ANYARGS))sub_144fffa40)(v129->f0x21c_16, v496, v495,   &v490);
            }
            v497 = v302->f0x63b_8;
            v498 = v129->f0x23d_8;
            v499 = v497 & 0x40;
            if ((uint8_t)((v498 & 8) == 0) != v499 >> 6) {
                v500 = v497;
                v501 = v498;
            } else {
                v129->f0x23d_8 = (v498 & 0xf7) | (v499 >> 3);
                v129->f0x210_32 = v302->f0x5f8_32;
                sub_144fffa40(v129->f0x21c_16, 0x78e6687a, ((uint32_t)v497 >> 6) & 1);
                sub_144fffa40(v129->f0x21c_16, 0xe6d3894c, v129->f0x210_32);
                v500 = v302->f0x63b_8;
                v501 = v129->f0x23d_8;
            }
            if (!(((v501 & 0x10) == 0) ^ ((int8_t)v500 < 0))) {
                v129->f0x23d_8 = (v501 & 0xef) | ((v500 >> 3) & 0x10);
                v129->f0x214_32 = v302->f0x5fc_32;
                sub_144fffa40(v129->f0x21c_16, 0x27c41f14, v500 >> 7);
                sub_144fffa40(v129->f0x21c_16, 0xdc3eba17, v129->f0x214_32);
            }
        } else {
            if ((v302->f0x63a_8 & 2) == 0) {
                v502 = 0x3f800000;
            } else {
                v502 = 0;
            }
            sub_1454d8120(v129, v502);
        }
    }
    *(uint8_t *)(v410 + 1132) = *(uint8_t *)&local_7d8[84];
    *(uint64_u *)(v410 + 1120) = *(uint64_u *)&local_7d8[72];
    *(uint32_u *)(v410 + 1128) = *(uint32_u *)&local_7d8[80];
    *(uint8_t *)(v410 + 1133) = *(uint8_t *)&local_7d8[85];
    *(uint8_t *)(v410 + 1134) = 0;
    *(uint8_t *)(v410 + 1156) = *(uint8_t *)&local_7d8[108];
    *(uint64_u *)(v410 + 1144) = *(uint64_u *)&local_7d8[96];
    *(uint32_u *)(v410 + 1152) = *(uint32_u *)&local_7d8[104];
    *(uint8_t *)(v410 + 1157) = *(uint8_t *)&local_7d8[109];
    *(uint8_t *)(v410 + 1158) = 0;
    *(uint8_t *)(v410 + 1180) = *(uint8_t *)&local_7d8[132];
    *(uint64_u *)(v410 + 1168) = *(uint64_u *)&local_7d8[120];
    *(uint32_u *)(v410 + 1176) = *(uint32_u *)&local_7d8[128];
    *(uint8_t *)(v410 + 1181) = *(uint8_t *)&local_7d8[133];
    *(uint8_t *)(v410 + 1182) = 0;
    *(uint8_t *)(v410 + 1204) = *(uint8_t *)&local_7d8[156];
    *(uint64_u *)(v410 + 1192) = *(uint64_u *)&local_7d8[144];
    *(uint32_u *)(v410 + 1200) = *(uint32_u *)&local_7d8[152];
    *(uint8_t *)(v410 + 1205) = *(uint8_t *)&local_7d8[157];
    *(uint8_t *)(v410 + 1206) = 0;
    *(uint8_t *)(v410 + 1228) = *(uint8_t *)&local_7d8[180];
    *(uint64_u *)(v410 + 1216) = *(uint64_u *)&local_7d8[168];
    *(uint32_u *)(v410 + 1224) = *(uint32_u *)&local_7d8[176];
    *(uint8_t *)(v410 + 1229) = *(uint8_t *)&local_7d8[181];
    *(uint8_t *)(v410 + 1230) = 0;
    *(uint8_t *)(v410 + 1252) = *(uint8_t *)&local_7d8[204];
    *(uint64_u *)(v410 + 1240) = *(uint64_u *)&local_7d8[192];
    *(uint32_u *)(v410 + 1248) = *(uint32_u *)&local_7d8[200];
    *(uint8_t *)(v410 + 1253) = *(uint8_t *)&local_7d8[205];
    *(uint8_t *)(v410 + 1254) = 0;
    *(uint8_t *)(v410 + 1276) = *(uint8_t *)&local_7d8[228];
    *(uint64_u *)(v410 + 1264) = *(uint64_u *)&local_7d8[216];
    *(uint32_u *)(v410 + 1272) = *(uint32_u *)&local_7d8[224];
    *(uint8_t *)(v410 + 1277) = *(uint8_t *)&local_7d8[229];
    *(uint8_t *)(v410 + 1278) = 0;
    v129->f0x230_16 = 0xffff;
    v503 = *(uint32_u *)local_1f8;
    v504 = v410 + 1284;
    *(uint32_u *)v504 = v503;
    sub_1455947c0(v410);
    v505 = v129->f0x234_16;
    if (v505 >= 0) {
        sub_1455af320(*(uint64_u *)&g_149e50650 + 9376, (uint32_t)v505, v503);
        if ((v129->f0x23e_8 & 1) == 0) {
            if ((uint8_t)sub_144da9630(v129->f0x21c_16) == 0) {
                *(uint32_u *)v504 = 0xffffffff;
            }
        }
    }
    v129->f0x23b_8 = v129->f0x23b_8 | 4;
    v129->f0x230_16 = 0xffff;
    return;
}
