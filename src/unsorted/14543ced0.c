#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14543ced0.h"
#include "unsorted/140006130.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d130.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140103c40.h"
#include "unsorted/140115100.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14026e850.h"
#include "unsorted/1406c26a0.h"
#include "unsorted/1407a07b0.h"
#include "unsorted/140831c50.h"
#include "unsorted/1409b3860.h"
#include "unsorted/140be6a90.h"
#include "unsorted/1411fd510.h"
#include "unsorted/1413b6dc0.h"
#include "unsorted/144bb6aa0.h"
#include "unsorted/1450df7d0.h"
#include "unsorted/1450f6d40.h"
#include "unsorted/145162950.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14523ced0.h"
#include "unsorted/14527ebf0.h"
#include "unsorted/145317940.h"
#include "unsorted/145439850.h"
#include "unsorted/14543f820.h"
#include "unsorted/14543f880.h"
#include "unsorted/145647140.h"

void sub_14543ced0(struct s_14543ced0_0 *a1, struct s_14543ced0_1 *a2, uint64_t a3, void *a4)
{
    void *v1, *v36, *v37, *v116, *v118, *v122, *v123, *v133, *v135, *v139, *v140, *v156, *v160, *v163,
        *v221, *v222, *v223, *v226, *v228, *v229, *v234, *v313, *v326, *v340, *v386, *v388, *v395, *v397,
        *v398, *v536;
    uint8_t v2, v14, v22, v35, v38, v44, v112, v157, v164, v168, v173, v188, v198, v218, v220, v227, v230,
        v268, v280, v345, v385, v389, v451, v489, v490, v494, v505, v537, v539;
    uint64_t v3, v7, v41, v59, v77, v99, v113, v115, v130, v132, v151, v152, v161, v166, v167, v172, v184,
        v186, v189, v192, v194, v199, v209, v210, v215, v216, v235, v241, v272, v281, v282, v284, v285,
        v287, v290, v292, v293, v294, v295, v297, v299, v301, v302, v303, v309, v310, v311, v312, v314,
        v325, v327, v329, v346, v352, v357, v384, v387, v391, v393, v394, v396, v407, v408, v419, v429,
        v435, v437, v438, v439, v440, v446, v487, v491, v492, v495, v496, v507;
    struct s_14543ced0_32 *v4, *v9, *v10;
    struct s_14543ced0_33 *v5, *v33;
    uint32_t v6, v28, v29, v43, v48, v49, v54, v55, v57, v58, v63, v237, v238, v243, v244, v304, v305,
        v306, v390, v392, v436, v493;
    struct s_14543ced0_34 *v8;
    uint128_t v11, v12, v13, v15, v19, v20, v21, v23, v30, v31, v47, v53, v60, v61, v62, v64, v65, v66,
        v67, v69, v70, v71, v72, v73, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v93, v94, v95, v96, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v117, v119, v120, v121, v124, v125, v126, v127, v128, v129, v134, v136, v137, v138, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v153, v159, v165, v169, v170, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v185, v190, v191, v195, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v211, v212, v213, v214, v224, v225, v231, v239, v245, v246, v247, v248, v249, v250,
        v251, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v269, v270,
        v271, v273, v274, v275, v276, v277, v278, v279, v286, v289, v291, v296, v298, v300, v307, v308,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v328, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v341, v342, v343, v344, v347, v348, v349, v350, v351, v353, v354,
        v355, v356, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371,
        v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v399, v400, v401, v402,
        v403, v404, v405, v406, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v420, v421,
        v422, v423, v424, v425, v427, v428, v430, v431, v432, v433, v434, v441, v442, v443, v444, v445,
        v447, v448, v449, v450, v452, v453, v454, v456, v457, v458, v459, v460, v461, v462, v463, v464,
        v465, v466, v467, v468, v469, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481,
        v482, v483, v484, v485, v486, v488, v497, v498, v499, v500, v501, v502, v503, v504, v508, v509,
        v510, v511, v512, v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525,
        v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v538;
    v256_t v16, v24, v470;
    struct s_14543ced0_36 *v17, *v34;
    struct s_14543ced0_37 *v18;
    struct s_14543ced0_39 *v25;
    bool v26, v74, v92, v193, v217, v219, v288, v426;
    struct s_14543ced0_40 *v27;
    struct s_14543ced0_41 *v32;
    struct s_14543ced0_42 *v39;
    struct s_14543ced0_43 *v40;
    struct s_14543ced0_44 *v42;
    int32_t v45, v51, v283;
    float v46, v52, v252, v253, v254;
    uint16_t v50, v56, v76, v98, v154, v155, v196, v233, v240, v540, v542;
    struct s_14543ced0_45 *v68, *v150;
    struct s_14543ced0_53 *v75;
    struct s_14543ced0_54 *v97;
    struct s_14543ced0_56 *v114;
    struct s_14543ced0_55 *v131;
    struct s_14543ced0_51 *v158;
    struct s_14543ced0_52 *v162;
    struct s_14543ced0_46 *v171;
    struct s_14543ced0_47 *v183;
    struct s_14543ced0_48 *v187;
    struct s_14543ced0_49 *v197;
    struct s_14543ced0_57 *v232;
    struct s_14543ced0_59 *v236;
    struct s_14543ced0_58 *v242;
    struct s_14523ced0_0 *v455;
    struct s_14543ced0_50 *v506;
    struct s_14543ced0_60 *v541;
    uint8_t local_1448[336];
    uint8_t local_12f8[32];
    uint8_t local_12d8[96];
    uint8_t local_1278[80];
    uint8_t local_1228[32];
    uint8_t local_1208[32];
    uint128_t local_11e8;
    uint8_t local_11d8[192];
    uint8_t local_1118[48];
    uint8_t local_10e8[320];
    uint8_t local_fa8[48];
    uint8_t local_f78[144];
    uint8_t local_ee8[25];
    uint8_t local_ec8[16];
    uint8_t local_eb8[32];
    uint8_t local_e28[12];
    uint8_t local_e18[312];
    uint8_t local_cd8[32];
    uint8_t local_bb8[64];
    uint8_t local_b58[784];
    uint8_t local_848[16];
    uint8_t local_838[32];
    uint128_t local_818;
    uint8_t local_776[1666];

    __chkstk();
    a1->f0x22_8 = 0;
    *(ptr_u *)&local_1448[192] = a1;
    *(uint64_u *)&local_1448[200] = a3;
    v1 = (void *)a2->f0x20_64;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = a2->f0x18_8;
    v3 = *(uint64_u *)v1;
    *(uint8_t *)local_bb8 = v2 & 1;
    *(uint8_t *)&local_bb8[1] = (v2 >> 1) & 1;
    *(uint128_t *)local_848 = *(uint128_u *)a2;
    v4 = (struct s_14543ced0_32 *)sub_14527ebf0(local_ee8, local_848, local_bb8, 0);
    if (*(uint8_t *)&local_ee8[24] == 1) {
        a2->f0x58_16 = 4;
    }
    v5 = (struct s_14543ced0_33 *)a2->f0x0_64;
    *(ptr_u *)&local_11d8[16] = v5;
    *(uint16_u *)&local_11d8[50] = 0xffff;
    *(uint8_t *)&local_11d8[48] = 255;
    *(uint128_t *)&local_11d8[64] = 0;
    *(uint128_t *)&local_11d8[32] = 0;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (struct s_14543ced0_34 *)v5->f0x20_64;
        *(ptr_u *)&local_11d8[32] = v8;
        v9 = *(ptr_u *)(v5->f0x8_64 + 32);
        v10 = v9->f0x10_8 != 6 ? NULL : v9;
        *(ptr_u *)&local_11d8[24] = v10;
        *(uint128_t *)&local_11d8[128] = 0;
        if (v8 == NULL) {
            v6 = 0;
            v7 = 0;
            v4 = v10;
        } else {
            v11 = *(uint128_t *)((void *)v8 + 192);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_11d8[64] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            v13 = *(uint128_t *)((void *)v8 + 176);
            *(v256_u *)&local_11d8[80] = *(v256_u *)((void *)v8 + 144);
            *(uint128_t *)&local_11d8[112] = v13;
            v14 = v8->f0x26e_8;
            if ((v14 & 2) != 0) {
                *(ptr_u *)&local_11d8[40] = v8;
                v4 = (struct s_14543ced0_32 *)sub_1407a07b0(v5);
                *(uint16_u *)&local_11d8[50] = (uint16_t)(uint64_t)v4;
            } else {
                v15 = v8->f0x2c_32;
                *(uint128_t *)&local_11d8[128] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                sub_1451987d0(v8, local_1118);
                v16 = *(v256_u *)((void *)v8 + 48);
                *(uint64_u *)&local_11d8[176] = v8->f0x50_64;
                v4 = (struct s_14543ced0_32 *)v8->f0x58_64;
                *(v256_u *)&local_11d8[144] = v16;
                *(ptr_u *)&local_11d8[184] = v4;
            }
            v6 = 1;
            v7 = ((uint64_t)(uint32_t)(((uint64_t)v10 & 0xffffffffffffff00) | v14) & 0xffffffffffffff00) | (v14 >> 2);
        }
    }
    v17 = (struct s_14543ced0_36 *)a2->f0x8_64;
    *(ptr_u *)&local_10e8[144] = v17;
    *(uint16_u *)&local_10e8[178] = 0xffff;
    *(uint8_t *)&local_10e8[176] = 255;
    *(uint128_t *)&local_10e8[192] = 0;
    *(uint128_t *)&local_10e8[160] = 0;
    if (v17 == NULL) {
        *(uint8_t *)&local_1448[42] = v7;
    } else {
        v18 = (struct s_14543ced0_37 *)v17->f0x20_64;
        *(ptr_u *)&local_10e8[160] = v18;
        v4 = *(ptr_u *)(v17->f0x8_64 + 32);
        *(uint64_u *)&local_10e8[152] = v4->f0x10_8 == 6 ? (uint64_t)v4 : 0;
        *(uint128_t *)&local_10e8[256] = 0;
        if (v18 == NULL) {
            *(uint8_t *)&local_1448[42] = v7;
        } else {
            v19 = *(uint128_t *)((void *)v18 + 192);
            v6 = v6 + 1;
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_10e8[192] = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            v21 = *(uint128_t *)((void *)v18 + 176);
            *(v256_u *)&local_10e8[208] = *(v256_u *)((void *)v18 + 144);
            *(uint128_t *)&local_10e8[240] = v21;
            v22 = v18->f0x26e_8;
            *(uint8_t *)&local_1448[42] = (v22 >> 2) | (uint8_t)v7;
            if ((v22 & 2) != 0) {
                *(ptr_u *)&local_10e8[168] = v18;
                v4 = (struct s_14543ced0_32 *)sub_1407a07b0(v17);
                *(uint16_u *)&local_10e8[178] = (uint16_t)(uint64_t)v4;
            } else {
                v23 = v18->f0x2c_32;
                *(uint128_t *)&local_10e8[256] = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                sub_1451987d0(v18, local_fa8);
                v24 = *(v256_u *)((void *)v18 + 48);
                *(uint64_u *)&local_10e8[304] = v18->f0x50_64;
                v4 = (struct s_14543ced0_32 *)v18->f0x58_64;
                *(v256_u *)&local_10e8[272] = v24;
                *(ptr_u *)&local_10e8[312] = v4;
            }
        }
    }
    v25 = *(ptr_u *)&local_11d8[16];
    v26 = v25 == NULL;
    if (v26 || v25->f0x156_8 != 2) {
        v27 = *(ptr_u *)&local_10e8[144];
        if (v27 == NULL) {
            *(uint32_u *)&local_1448[44] = 0;
        } else {
            v28 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)(v27->f0x156_8 == 2);
            *(uint32_u *)&local_1448[44] = v28;
        }
    } else {
        v29 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_1448[44] = v29;
    }
    if ((*(uint8_t *)&local_1448[42] & 1) != 0) {
        *(uint128_t *)&local_12d8[80] = 0;
        v30 = 0;
    } else {
        v31 = *(uint128_t *)*(uint64_u *)&local_1448[200];
        *(uint128_t *)&local_12d8[80] = v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)a4), v31);
        v30 = v_fmul32x4(v31, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    }
    v32 = *(ptr_u *)&local_1448[192];
    *(uint128_t *)&local_12d8[64] = v30;
    v33 = (struct s_14543ced0_33 *)a2->f0x0_64;
    *(uint8_t *)&local_1448[43] = v32->f0x23_8 | *(uint8_t *)&local_1448[42] | (v6 != 1);
    if (v33 == NULL || (v33->f0x1d_8 & 8) == 0) {
        v34 = (struct s_14543ced0_36 *)a2->f0x8_64;
        if (v34 == NULL || (v34->f0x1d_8 & 8) == 0) {
            *(uint8_t *)&local_1448[42] = *(uint8_t *)&local_1448[42] ^ 1;
        } else {
            *(uint8_t *)&local_1448[42] = 1;
        }
    } else {
        *(uint8_t *)&local_1448[42] = 1;
    }
    v35 = *(uint8_t *)&local_1448[43] & 1;
    *(uint128_t *)&local_12d8[48] = 0;
    if (v35 == 0) {
        v36 = *(ptr_u *)&local_11d8[32];
        if (v36 != NULL && *(uint64_u *)&local_11d8[40] == 0) {
            *(uint128_t *)&local_1448[304] = *(uint128_t *)(v36 + 368);
            *(uint128_t *)&local_1448[288] = *(uint128_t *)(v36 + 384);
            *(uint128_t *)&local_1448[272] = 0;
            goto L_14543d38f;
        }
        v37 = *(ptr_u *)&local_10e8[160];
        if (v37 != NULL && *(uint64_u *)&local_10e8[168] == 0) {
            *(uint128_t *)&local_12d8[48] = *(uint128_t *)(v37 + 368);
            *(uint128_t *)&local_1448[272] = *(uint128_t *)(v37 + 384);
            *(uint128_t *)&local_1448[288] = 0;
            *(uint128_t *)&local_1448[304] = 0;
            goto L_14543d38f;
        }
    }
    *(uint128_t *)&local_1448[288] = 0;
    *(uint128_t *)&local_1448[272] = 0;
    *(uint128_t *)&local_1448[304] = 0;
L_14543d38f:
    if (v26) {
        v38 = 0;
    } else {
        v38 = 1;
        if ((v25->f0x1a_8 & 4) == 0 && v25->f0x28_64 == 0) {
            v39 = *(ptr_u *)&local_11d8[24];
            if (v39 == NULL || (v39->f0x9c_8 & 4) == 0) {
                v38 = (v25->f0x1d_8 & 2) >> 1;
            }
        }
    }
    v40 = *(ptr_u *)&local_10e8[144];
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v41 = (v7 & 0xffffffffffffff00) | 1;
        if ((v40->f0x1a_8 & 4) == 0 && v40->f0x28_64 == 0) {
            v42 = *(ptr_u *)&local_10e8[152];
            if (v42 == NULL || (v42->f0x9c_8 & 4) == 0) {
                v41 = (v7 & 0xffffffffffffff00) | ((v40->f0x1d_8 & 2) >> 1);
            }
        }
    }
    v43 = a2->f0x54_32;
    v44 = a2->f0x18_8;
    if ((v44 & 1) != 0) {
        v45 = v43 >> 28;
        v46 = (float)v45;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm3, as_u32(v46 / v46), 0, 32),   &v47);
        v48 = (uint32_t)((((uint64_t)(uint32_t)v45 << 32) | v43) >> 28);
        v49 = ((uint32_t)(v43 < 0x10000000) << 18) | v43 | 0x80000;
        v50 = (uint32_t)v47;
    } else {
        v48 = v43 >> 24;
        v49 = v43;
        v50 = v43;
    }
    *(uint64_u *)&local_1448[80] = v3;
    *(ptr_u *)&local_1278[24] = a4;
    if ((v44 & 2) != 0) {
        v51 = v43 >> 28;
        v52 = (float)v51;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm3, as_u32(v52 / v52), 0, 32),   &v53);
        v54 = (uint32_t)((((uint64_t)(uint32_t)v51 << 32) | v43) >> 28);
        v55 = ((uint32_t)(v43 < 0x10000000) << 18) | v43 | 0x80000;
        v56 = (uint32_t)v53;
    } else {
        v54 = v43 >> 24;
        v55 = v43;
        v56 = v43;
    }
    *(uint32_u *)&local_1448[220] = v43;
    v57 = (v49 & 0xff0000) | (v48 << 24);
    v58 = v50 | v57;
    *(uint64_u *)&local_1448[112] = 0x3f800000;
    *(uint64_u *)&local_1448[120] = 0;
    if (v26) {
        v59 = v57;
        v60 = 0;
        v61 = u128(0x3f800000, 0x0);
        v62 = 0x3f80000000000000;
    } else {
        sub_1450f6d40(local_848, v25, v58);
        v62 = *(uint128_t *)local_838;
        v61 = *(uint128_t *)&local_838[16];
        v60 = local_818;
        v40 = *(ptr_u *)&local_10e8[144];
        *(uint128_t *)&local_1448[112] = *(uint128_t *)local_848;
        v59 = __clobbered_r9;
    }
    *(uint32_u *)&local_1448[216] = v58;
    v63 = v56 | ((v55 & 0xff0000) | (v54 << 24));
    if (v40 == NULL) {
        v64 = 0x3f800000;
        v65 = 0;
        v66 = 0x3f80000000000000;
        v67 = u128(0x3f800000, 0x0);
    } else {
        sub_1450f6d40(local_bb8, v40, v63);
        v64 = *(uint128_t *)local_bb8;
        v65 = *(uint128_t *)&local_bb8[48];
        v66 = *(uint128_t *)&local_bb8[16];
        v67 = *(uint128_t *)&local_bb8[32];
        v59 = __clobbered_r9;
    }
    v68 = *(ptr_u *)&local_1448[80];
    *(uint32_u *)&local_1448[212] = v63;
    if (((v38 | (uint8_t)v41) & (v68 != NULL)) == 1) {
        *(uint128_t *)&local_1448[48] = v64;
        *(uint128_t *)&local_1448[160] = v61;
        *(uint128_t *)&local_1448[320] = v62;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v60);
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v65);
        *(uint128_t *)&local_1448[96] = v70;
        *(uint128_t *)&local_1448[64] = v72;
        do {
            v73 = *(uint128_t *)&local_1448[112];
            v74 = v38 == 0;
            if (!v74) {
                v75 = *(ptr_u *)&local_11d8[24];
                if (v75 != NULL) {
                    v76 = v68->f0x28_16;
                    if (v76 != 0xfffe) {
                        if (v76 >= v75->f0x9a_16) {
                            sub_1413b6dc0(v68);
                            v64 = *(uint128_t *)&local_1448[48];
                            v72 = *(uint128_t *)&local_1448[64];
                            v59 = __clobbered_r9;
                        } else {
                            v77 = v75->f0x78_64 + ((uint32_t)v76 << 6);
                            v78 = *(uint32_u *)v77;
                            v79 = *(uint32_u *)(v77 + 4);
                            v80 = *(uint32_u *)(v77 + 16);
                            v81 = *(uint32_u *)(v77 + 8);
                            v82 = *(uint32_u *)(v77 + 32);
                            v83 = *(uint32_u *)(v77 + 48);
                            v84 = *(uint32_u *)(v77 + 20);
                            v85 = *(uint32_u *)(v77 + 24);
                            v86 = *(uint32_u *)(v77 + 36);
                            v87 = *(uint32_u *)(v77 + 40);
                            v88 = *(uint32_u *)(v77 + 56);
                            v89 = *(uint32_u *)(v77 + 52);
                            v70 = v_fmuladd32x4(v61, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v70)));
                            v90 = v_fmuladd32x4(v61, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v73)));
                            v91 = v_fmuladd32x4(v61, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v73)));
                            v61 = v_fmuladd32x4(v61, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v73)));
                            v73 = v90;
                            v62 = v91;
                        }
                    }
                }
            }
            v92 = (uint8_t)v41 == 0;
            if (v92) {
                v93 = v66;
                v94 = v67;
                v95 = v64;
                v96 = v72;
            } else {
                v97 = *(ptr_u *)&local_10e8[152];
                if (v97 == NULL) {
                    v93 = v66;
                    v94 = v67;
                    v95 = v64;
                    v96 = v72;
                } else {
                    v98 = v68->f0x2a_16;
                    if (v98 == 0xfffe) {
                        v93 = v66;
                        v94 = v67;
                        v95 = v64;
                        v96 = v72;
                    } else if (v98 >= v97->f0x9a_16) {
                        sub_1413b6dc0(v68);
                        v72 = *(uint128_t *)&local_1448[64];
                        v64 = *(uint128_t *)&local_1448[48];
                        v93 = v66;
                        v94 = v67;
                        v95 = v64;
                        v96 = v72;
                        v59 = __clobbered_r9;
                    } else {
                        v99 = v97->f0x78_64 + ((uint32_t)v98 << 6);
                        v100 = *(uint32_u *)v99;
                        v101 = *(uint32_u *)(v99 + 4);
                        v102 = *(uint32_u *)(v99 + 16);
                        v103 = *(uint32_u *)(v99 + 8);
                        v104 = *(uint32_u *)(v99 + 32);
                        v105 = *(uint32_u *)(v99 + 48);
                        v106 = *(uint32_u *)(v99 + 20);
                        v107 = *(uint32_u *)(v99 + 24);
                        v108 = *(uint32_u *)(v99 + 36);
                        v109 = *(uint32_u *)(v99 + 40);
                        v110 = *(uint32_u *)(v99 + 56);
                        v111 = *(uint32_u *)(v99 + 52);
                        v93 = v_fmuladd32x4(v67, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v64)));
                        v94 = v_fmuladd32x4(v67, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v64)));
                        v95 = v64;
                        v96 = v72;
                        v72 = v_fmuladd32x4(v67, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v72)));
                        v64 = v_fmuladd32x4(v67, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v64)));
                    }
                }
            }
            v112 = v68->f0x8b_8;
            if (v112 == 0) {
                v64 = v95;
                v72 = v96;
                goto continue_b165;
            }
            if (v74) {
                v113 = 0;
                do {
                    v114 = (struct s_14543ced0_56 *)sub_145165400();
                    v115 = *(uint16_u *)((void *)v68 + (v113 << 1) + 112) * v114->f0x14_32;
                    v116 = (void *)v114->f0x8_64;
                    if (v92) {
                        v117 = *(uint128_t *)(v116 + v115 + 16);
                    } else {
                        v118 = v116 + v115;
                        v119 = *(uint32_u *)(v118 + 48);
                        v120 = *(uint32_u *)(v118 + 52);
                        v121 = *(uint32_u *)(v118 + 56);
                        v117 = v_fmuladd32x4(v94, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v72)));
                        v122 = v118 + 16;
                        *(uint128_t *)v122 = v_shuffle32x4(v117, *(uint128_u *)v122, 0, 1, 2, 7);
                    }
                    v123 = v116 + v115;
                    v124 = *(uint128_t *)v123;
                    v125 = *(uint128_t *)(v123 + 128);
                    v113 = v113 + 1;
                    v126 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v117, v_fadd32x4(v124, v125)), v125), *(uint128_u *)(v123 + 64)), 0, 0, 1, 2, 7);
                    v127 = *(uint128_t *)&local_1448[48];
                    v128 = *(uint128_t *)&local_1448[64];
                    v129 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    *(uint128_t *)v123 = v_shuffle32x4(v124, v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)), 0, 1, 2, 7);
                } while (v112 != v113);
                v64 = v127;
                v72 = v128;
            } else {
                v130 = 0;
                for (;;) {
                    v131 = (struct s_14543ced0_55 *)sub_145165400();
                    v132 = *(uint16_u *)((void *)v68 + (v130 << 1) + 112) * v131->f0x14_32;
                    v133 = (void *)v131->f0x8_64;
                    if (v92) {
                        v134 = *(uint128_t *)(v133 + v132 + 16);
                    } else {
                        v135 = v133 + v132;
                        v136 = *(uint32_u *)(v135 + 48);
                        v137 = *(uint32_u *)(v135 + 52);
                        v138 = *(uint32_u *)(v135 + 56);
                        v134 = v_fmuladd32x4(v94, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v72)));
                        v139 = v135 + 16;
                        *(uint128_t *)v139 = v_shuffle32x4(v134, *(uint128_u *)v139, 0, 1, 2, 7);
                    }
                    v140 = v133 + v132;
                    v141 = *(uint32_u *)(v140 + 32);
                    v142 = *(uint32_u *)(v140 + 36);
                    v143 = *(uint32_u *)(v140 + 40);
                    v144 = *(uint128_t *)(v140 + 128);
                    v130 = v130 + 1;
                    v145 = v_fmuladd32x4(v61, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v70)));
                    v146 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v134, v_fadd32x4(v145, v144)), v144), *(uint128_u *)(v140 + 64)), 0, 0, 1, 2, 7);
                    v147 = *(uint128_t *)&local_1448[48];
                    v148 = *(uint128_t *)&local_1448[64];
                    v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    *(uint128_t *)v140 = v_shuffle32x4(v145, v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)), 0, 1, 2, 7);
                    if (v112 == v130) {
                        v64 = v147;
                        v72 = v148;
                        break;
                    }
                }
            }
        continue_b165:
            v68 = (struct s_14543ced0_45 *)v68->f0x20_64;
            v150 = *(ptr_u *)&local_1448[80];
            v62 = *(uint128_t *)&local_1448[320];
            v61 = *(uint128_t *)&local_1448[160];
            v70 = *(uint128_t *)&local_1448[96];
        } while (v68 != NULL);
        v68 = v150;
    }
    v151 = *(uint64_u *)&local_1448[192];
    *(uint64_u *)local_848 = 0x900000009;
    *(uint16_u *)local_776 = 0xffff;
    *(uint16_u *)&local_776[208] = 0xffff;
    *(uint16_u *)&local_776[416] = 0xffff;
    *(uint16_u *)&local_776[624] = 0xffff;
    *(uint16_u *)&local_776[832] = 0xffff;
    *(uint16_u *)&local_776[1040] = 0xffff;
    *(uint16_u *)&local_776[1248] = 0xffff;
    *(uint16_u *)&local_776[1456] = 0xffff;
    *(uint16_u *)&local_776[1664] = 0xffff;
    *(uint64_u *)&local_1448[112] = v151 + 48;
    if (v68 == NULL) {
        *(uint32_u *)&local_1448[48] = 0;
    } else {
        *(uint32_u *)&local_1448[48] = 0;
        *(ptr_u *)&local_1278[32] = a2;
        *(uint64_u *)&local_1278[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1278[56] = 0x7fffffff7fffffff;
        v152 = v63;
        v153 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        for (;;) {
            if (v68->f0x8b_8 != 0) {
                v154 = v68->f0x28_16;
                v155 = v68->f0x2a_16;
                v156 = *(ptr_u *)&local_11d8[40];
                if (v156 != NULL) {
                    v157 = (uint8_t)sub_145317940(*(uint64_u *)(v156 + 1320), *(uint64_u *)(v156 + 1336), v154, *(uint16_u *)&local_11d8[50]);
                    *(uint8_t *)&local_11d8[48] = v157;
                    v158 = *(ptr_u *)(v156 + ((uint64_t)v157 << 3) + 784);
                    memcpy(local_10e8, (void *)v158 + 64, 144);
                    v41 = (v41 & 0xffffffffffffff00) | (uint8_t)(v158->f0x1d8_8 != 0);
                    if ((*(uint8_t *)&local_1448[43] & 1) != 0) {
                        v59 = __clobbered_r9;
                    } else {
                        v159 = *(uint128_t *)((void *)v158 + 224);
                        *(uint128_t *)&local_1448[304] = *(uint128_t *)((void *)v158 + 208);
                        *(uint128_t *)&local_1448[288] = v159;
                        v59 = __clobbered_r9;
                    }
                } else {
                    v41 = 0;
                }
                v160 = *(ptr_u *)&local_10e8[168];
                if (v160 != NULL) {
                    v161 = sub_145317940(*(uint64_u *)(v160 + 1320), *(uint64_u *)(v160 + 1336), v155, *(uint16_u *)&local_10e8[178]);
                    v152 = (uint32_t)v161;
                    *(uint8_t *)&local_10e8[176] = v161;
                    v162 = *(ptr_u *)(v160 + ((uint64_t)(uint8_t)v161 << 3) + 784);
                    v163 = (void *)memcpy(local_f78, (void *)v162 + 64, 144);
                    v164 = *(uint8_t *)&local_1448[43] & 1;
                    *(uint32_u *)&local_1448[92] = ((uint64_t)v163 & 0xffffffffffffff00) | (uint8_t)(v162->f0x1d8_8 != 0);
                    if (v164 != 0) {
                        v59 = __clobbered_r9;
                    } else {
                        v165 = *(uint128_t *)((void *)v162 + 224);
                        *(uint128_t *)&local_12d8[48] = *(uint128_t *)((void *)v162 + 208);
                        *(uint128_t *)&local_1448[272] = v165;
                        v59 = __clobbered_r9;
                    }
                } else {
                    v152 = (v152 & 0xffffffffffffff00) | *(uint8_t *)&local_10e8[176];
                    *(uint32_u *)&local_1448[92] = 0;
                }
                v166 = (v59 & 0xffffffffffffff00) | *(uint8_t *)&local_11d8[48];
                *(uint64_u *)local_12f8 = 0x3f8000003f800000;
                *(uint8_t *)&local_12f8[8] = 0;
                sub_14543f880(local_12f8, (void *)v68 + 48, local_ee8, v166, (uint8_t)v152);
                v167 = *(uint64_u *)local_12f8;
                v68->f0x44_64 = v167;
                v168 = *(uint8_t *)&local_12f8[8];
                v68->f0x4c_8 = v168;
                if (v168 == 1) {
                    sub_1409b3b10(v68);
                    v59 = __clobbered_r9;
                } else {
                    v169 = (uint32_t)v167;
                    v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                    v171 = (struct s_14543ced0_46 *)sub_145165400();
                    v172 = *(uint64_u *)&local_11d8[32];
                    v173 = 1;
                    v174 = *(uint128_t *)(v171->f0x8_64 + v68->f0x70_16 * v171->f0x14_32 + 64);
                    v175 = v153 & v174;
                    *(uint128_t *)local_838 = v174;
                    v176 = (uint32_t)v175;
                    v177 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_shuffle32x4(v175, v175, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v174, v174, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v174, v174, 2, 1, 4, 5)));
                    v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    v181 = rsqrtps(v180);
                    v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v177);
                    *(uint128_t *)&local_838[16] = v182;
                    local_818 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7)), v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7), v_shuffle32x4(v174, v174, 1, 2, 4, 7)));
                    if (v172 != 0 && (uint8_t)movemask32x4(v_fcmp_une32x4(0, v170)) != 0) {
                        v183 = *(ptr_u *)&local_11d8[40];
                        if (v183 != NULL) {
                            v173 = v183->f0x518_8 > *(uint8_t *)&local_11d8[48];
                        } else {
                            v173 = 0;
                        }
                    }
                    v184 = *(uint64_u *)&local_10e8[160];
                    v185 = v_shuffle32x4((uint128_t)v167, (uint128_t)v167, 1, 1, 5, 5);
                    *(uint32_u *)&local_1448[320] = v41;
                    if (v184 == 0 || (uint8_t)movemask32x4(v_fcmp_une32x4(0, v185)) == 0) {
                        v186 = 1;
                    } else {
                        v187 = *(ptr_u *)&local_10e8[168];
                        if (v187 != NULL) {
                            v186 = v187->f0x518_8 > *(uint8_t *)&local_10e8[176];
                        } else {
                            v186 = 0;
                        }
                    }
                    *(uint16_u *)&local_1448[64] = v154;
                    v188 = v68->f0x8b_8;
                    *(uint16_u *)&local_1448[96] = v155;
                    *(uint128_t *)&local_1278[64] = v185;
                    *(uint128_t *)&local_1448[160] = v170;
                    if (v188 == 0) {
                        *(uint64_u *)&local_e18[304] = 0x900000009;
                        v189 = 0;
                        memset(local_cd8, 0, (uint32_t)v189 << 5);
                    } else {
                        v190 = *(uint128_t *)&local_1448[288];
                        v191 = *(uint128_t *)&local_1448[272];
                        v192 = v186 ^ 1;
                        v193 = v173 != 0;
                        v152 = 0;
                        v194 = (uint64_t)local_838;
                        v195 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
                        do {
                            v196 = *(uint16_u *)((void *)v68 + (v152 << 1) + 112);
                            v197 = (struct s_14543ced0_49 *)sub_145165400();
                            v198 = *(uint8_t *)&local_1448[42] & 1;
                            v199 = v197->f0x8_64 + v197->f0x14_32 * v196;
                            v200 = *(uint128_t *)(v199 + 64);
                            v201 = v153 & v200;
                            *(uint128_t *)v194 = v200;
                            v202 = (uint32_t)v201;
                            v203 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle32x4(v201, v201, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v200, v200, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v200, v200, 2, 1, 4, 5)));
                            v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                            v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                            v207 = rsqrtps(v206);
                            v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v203);
                            v209 = v194 + 16;
                            *(uint128_t *)v209 = v208;
                            v210 = v194 + 32;
                            *(uint128_t *)v210 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7)), v_shuffle32x4(v208, v208, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 7), v_shuffle32x4(v200, v200, 1, 2, 4, 7)));
                            v211 = *(uint128_t *)(v199 + 128);
                            v212 = v_fadd32x4(v211, *(uint128_u *)(((uint32_t)(v193 ? v192 : 0) << 4) + v199));
                            v213 = v_fadd32x4(v211, *(uint128_u *)(((uint32_t)(v193 ? 1 : v192) << 4) + v199));
                            v214 = v_fsub32x4(v213, *(uint128_u *)&local_10e8[192]);
                            v215 = v194 + 48;
                            *(uint128_t *)v215 = v_fsub32x4(v212, *(uint128_u *)&local_11d8[64]);
                            v216 = v194 + 64;
                            *(uint128_t *)v216 = v214;
                            v217 = v198 == 0;
                            v218 = v217 ? 7 : (uint32_t)*(uint8_t *)(v199 + 253);
                            v219 = (*(uint32_u *)&local_1448[220] >> 18) & 1;
                            v220 = v217 ? 7 : (uint32_t)*(uint8_t *)(v199 + 252);
                            *(uint8_t *)(v194 + 80) = v220;
                            *(uint8_t *)(v194 + 81) = v218;
                            *(uint8_t *)(v194 + 192) = 0;
                            *(uint8_t *)(v199 + 254) = v220;
                            *(uint8_t *)(v199 + 255) = v218;
                            if (v219) {
                                v221 = (void *)(v199 + 96);
                                *(uint128_t *)v221 = v_shuffle32x4(0, *(uint128_u *)v221, 0, 1, 2, 7);
                                v222 = (void *)(v199 + 112);
                                *(uint128_t *)v222 = v_shuffle32x4(0, *(uint128_u *)v222, 0, 1, 2, 7);
                            }
                            v223 = (void *)(v199 + 12);
                            v224 = *(uint32_u *)v223;
                            v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
                            v226 = (void *)(v199 + 143);
                            v227 = *(uint8_t *)v226;
                            if ((v227 & 0x10) != 0) {
                                *(uint128_t *)(v199 + 80) = 0;
                                v228 = (void *)(v199 + 96);
                                *(uint128_t *)v228 = v_shuffle32x4(0, *(uint128_u *)v228, 0, 1, 2, 7);
                                v229 = (void *)(v199 + 112);
                                *(uint128_t *)v229 = v_shuffle32x4(0, *(uint128_u *)v229, 0, 1, 2, 7);
                                *(uint8_t *)v226 = v227 & 0xef;
                            }
                            *(uint64_u *)(v194 + 160) = v199;
                            v230 = *(uint8_t *)&local_1448[44];
                            v231 = *(uint32_u *)(v199 + 44);
                            *(uint128_t *)(v194 + 176) = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
                            *(uint16_u *)(v194 + 194) = v196;
                            if (v230 != 0) {
                                v232 = *(ptr_u *)&local_11d8[16];
                                if (v232 == NULL || v232->f0x156_8 != 2) {
                                    v233 = *(uint16_u *)&local_1448[96];
                                    v234 = *(ptr_u *)&local_10e8[144];
                                    local_11e8 = v213;
                                    v235 = sub_1401c0010(v234, v233);
                                    v236 = *(ptr_u *)&local_10e8[144];
                                    if (v236 == NULL) {
                                        v237 = 0;
                                    } else {
                                        v238 = v236->f0x10_32;
                                        v237 = v238 + (v238 == 0);
                                    }
                                    sub_14026e850(local_bb8, v236, v237 | ((uint64_t)(uint16_t)v235 << 32) | 0xffff000000000000, &local_11e8, *(uint32_u *)&local_1448[212]);
                                    v239 = *(uint128_u *)local_bb8 ^ u128(0x8000000080000000, 0x8000000080000000);
                                } else {
                                    v240 = *(uint16_u *)&local_1448[64];
                                    *(uint128_t *)local_11d8 = v212;
                                    v241 = sub_1401c0010(v232, v240);
                                    v242 = *(ptr_u *)&local_11d8[16];
                                    if (v242 == NULL) {
                                        v243 = 0;
                                    } else {
                                        v244 = v242->f0x10_32;
                                        v243 = v244 + (v244 == 0);
                                    }
                                    sub_14026e850(local_bb8, v242, v243 | ((uint64_t)(uint16_t)v241 << 32) | 0xffff000000000000, local_11d8, *(uint32_u *)&local_1448[216]);
                                    v239 = *(uint128_t *)local_bb8;
                                }
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v239, 0)) & 7) != 0) {
                                    v245 = v_shuffle32x4(v_fmul32x4(v239, *(uint128_u *)v194), 0, 0, 1, 2, 7);
                                    v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                                    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    *(uint128_t *)(v194 + 96) = v247;
                                    v248 = v_shuffle32x4(v_fmul32x4(v239, *(uint128_u *)v209), 0, 0, 1, 2, 7);
                                    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                                    *(uint128_t *)(v194 + 112) = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v250 = v_shuffle32x4(v_fmul32x4(v239, *(uint128_u *)v210), 0, 0, 1, 2, 7);
                                    v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                                    *(uint128_t *)(v194 + 128) = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                } else {
                                    *(v256_u *)(v194 + 112) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v194 + 96) = v256(0, 0, 0, 0);
                                    v247 = 0;
                                }
                            } else {
                                *(v256_u *)(v194 + 112) = v256(0, 0, 0, 0);
                                *(v256_u *)(v194 + 96) = v256(0, 0, 0, 0);
                                v247 = 0;
                                v239 = 0;
                            }
                            v252 = *(float_u *)(v199 + 228);
                            if (v252 != 0.0f) {
                                v253 = v68->f0x60_f32;
                                v254 = *(float_u *)(v199 + 236);
                                *(uint128_t *)&local_1448[144] = v195;
                                if (v254 + v253 > *(float_u *)v223) {
                                    v255 = v_shuffle32x4((uint128_t)as_u32(v252), (uint128_t)as_u32(v252), 0, 0, 0, 0);
                                    v256 = *(uint32_u *)(v199 + 232);
                                    v257 = v_shuffle32x4((uint128_t)as_u32(v254), (uint128_t)as_u32(v254), 0, 0, 0, 0);
                                    v258 = v_fsub32x4(v225, v257);
                                    v259 = v_fmuladd32x4(v255, *(uint128_u *)*(uint64_u *)&local_1278[24], v_shuffle32x4(v256, v256, 0, 0, 0, 0));
                                    v260 = rcpps(v259);
                                    v261 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v260, v259, u128(0xbf800000bf800000, 0xbf800000bf800000))), v260, v260);
                                    v262 = v_shuffle32x4((uint128_t)as_u32(v253), (uint128_t)as_u32(v253), 0, 0, 0, 0);
                                    v263 = (uint128_t)as_u32(v253 * 0.42857143f);
                                    v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
                                    v265 = *(uint128_t *)*(uint64_u *)&local_1448[200];
                                    v195 = *(uint128_t *)&local_1448[144];
                                    v266 = v_fcmp_olt32x4(v257, v225);
                                    *(uint128_t *)(v194 + 96) = v_fadd32x4(v_select32x4(v266, v_fmuladd32x4(v265, v_fmin_x86_32x4(v_fmuladd32x4(u128(0x3e9249253e924925, 0x3e9249253e924925), v262, v258), 0), v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v262, u128(0xbe124925be124925, 0xbe124925be124925), v258), 0), v264), *(uint128_u *)&local_12d8[64], v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v258, v264), v262), v264), *(uint128_u *)&local_12d8[80]))), v_fmul32x4(v_fmul32x4(v225, v255), v261)), v247);
                                    *(uint128_t *)(v194 + 144) = ~v266 & v_fmul32x4(v261, v265);
                                    goto continue_b82;
                                }
                                v195 = *(uint128_t *)&local_1448[144];
                            } else {
                                v253 = v68->f0x60_f32;
                            }
                            v267 = v_shuffle32x4((uint128_t)as_u32(v253), (uint128_t)as_u32(v253), 0, 0, 0, 0);
                            v268 = *(uint8_t *)&local_1448[43] & 1;
                            v269 = (uint128_t)as_u32(v253 * 0.42857143f);
                            v270 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
                            v271 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmuladd32x4(u128(0x3e9249253e924925, 0x3e9249253e924925), v267, v225), 0), *(uint128_u *)*(uint64_u *)&local_1448[200], v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v267, u128(0xbe124925be124925, 0xbe124925be124925), v225), 0), v270), *(uint128_u *)&local_12d8[64], v_fmuladd32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v225, v270), v267), v270), *(uint128_u *)&local_12d8[80], v247)));
                            v272 = v194 + 96;
                            *(uint128_t *)v272 = v271;
                            *(uint128_t *)(v194 + 144) = 0;
                            if (v268 == 0) {
                                v273 = *(uint128_t *)v215;
                                v274 = *(uint128_t *)v216;
                                v275 = *(uint128_u *)(v199 + 48);
                                v276 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7), v_shuffle32x4(v274, v274, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_shuffle32x4(v274, v274, 2, 0, 5, 7)))), *(uint128_u *)&local_12d8[48]), v_fadd32x4(v_fadd32x4(v239, *(uint128_u *)&local_1448[304]), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7)), v_shuffle32x4(v273, v273, 1, 2, 4, 7), v_fmul32x4(v195, v_shuffle32x4(v273, v273, 2, 0, 5, 7))))), *(uint128_u *)v194), 0, 0, 1, 2, 7);
                                v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                                v278 = v_fmul32x4(v_shuffle32x4(v275, v275, 3, 3, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7))), 0));
                                *(uint128_t *)v272 = v_select32x4(v_fcmp_ole32x4(0, v271), v_fmax_x86_32x4(v271, v278), v_fadd32x4(v278, v271));
                            }
                        continue_b82:
                            v152 = v152 + 1;
                            v194 = v194 + 208;
                        } while (v188 != v152);
                        *(uint64_u *)&local_e18[304] = 0x900000009;
                        if (v188 == 1) {
                            *(v256_u *)local_cd8 = v256(0, 0, 0, 0);
                            v189 = v188;
                            v41 = v196;
                        } else {
                            v189 = v188;
                            v41 = v196;
                            memset(local_cd8, 0, (uint32_t)v189 << 5);
                        }
                    }
                    v279 = *(uint128_t *)&local_1448[160];
                    v280 = *(uint32_u *)&local_1448[320];
                    *(uint64_u *)&local_1448[64] = v188;
                    *(ptr_u *)&local_1448[80] = v68;
                    *(uint64_u *)&local_1278[40] = 0x100000000;
                    v281 = 0;
                    v282 = v188;
                    v59 = (uint64_t)&v68->f0x44_64;
                    for (;;) {
                        v283 = *(uint32_u *)(local_1448 + v281 + 504);
                        v284 = (uint64_t)local_1448 + (int64_t)v283 * 368;
                        if (*(uint64_u *)(v284 + 656) != 0) {
                            v285 = v284 + 664;
                            if (*(uint64_u *)v285 != 0) {
                                v286 = *(uint128_t *)&local_1278[64];
                                *(uint128_t *)local_1208 = v279;
                                *(uint64_u *)&local_1448[136] = v281;
                                v287 = (int64_t)v283 << 4;
                                *(uint128_t *)&local_1208[16] = v286;
                                v288 = v283 == 0;
                                if (v288) {
                                    v289 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                } else {
                                    v289 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                                }
                                v290 = (uint64_t)local_1448 + v287 + 576;
                                if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(v288 ? (uint64_t)local_1208 : v290)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    v291 = *(uint128_t *)v290;
                                    v292 = v284 + 864;
                                    *(uint128_t *)v292 = v_fmul32x4(v291, *(uint128_u *)v292);
                                    v293 = v284 + 880;
                                    *(uint128_t *)v293 = v_fmul32x4(v291, *(uint128_u *)v293);
                                    v294 = v284 + 896;
                                    *(uint128_t *)v294 = v_fmul32x4(v291, *(uint128_u *)v294);
                                    v295 = v284 + 912;
                                    v296 = v_fmul32x4(v291, *(uint128_u *)v295);
                                    *(uint128_t *)v295 = v296;
                                    v297 = v284 + 928;
                                    v298 = v_fmul32x4(v291, *(uint128_u *)v297);
                                    *(uint128_t *)v297 = v298;
                                    v299 = v284 + 944;
                                    v300 = v_fmul32x4(v291, *(uint128_u *)v299);
                                    *(uint128_t *)v299 = v300;
                                    v301 = v284 + 960;
                                    *(uint128_t *)v301 = v_fmul32x4(v291, *(uint128_u *)v301);
                                    v302 = v284 + 976;
                                    *(uint128_t *)v302 = v_fmul32x4(v291, *(uint128_u *)v302);
                                    v303 = v284 + 992;
                                    *(uint128_t *)v303 = v_fmul32x4(v291, *(uint128_u *)v303);
                                } else {
                                    v296 = *(uint128_t *)(v284 + 912);
                                    v300 = *(uint128_t *)(v284 + 944);
                                    v298 = *(uint128_t *)(v284 + 928);
                                }
                                v304 = v282 * 3;
                                v305 = (uint32_t)v282 > 9 ? (uint32_t)v282 : 9;
                                *(uint32_u *)local_bb8 = v304 > 27 ? v304 : 27;
                                *(uint32_u *)&local_bb8[4] = v304;
                                *(uint32_u *)local_ec8 = v305;
                                *(uint32_u *)local_e18 = v305;
                                *(uint32_u *)&local_ec8[4] = v282;
                                *(uint32_u *)&local_e18[4] = v282;
                                if ((uint32_t)v282 == 0) {
                                    v152 = (uint32_t)v283;
                                } else {
                                    v306 = *(uint32_u *)&local_1448[48];
                                    v307 = v_shuffle32x4(v296, v300, 0, 4, 1, 5);
                                    v308 = v_shuffle32x4(v298, 0, 0, 4, 1, 5);
                                    *(uint128_t *)&local_1448[144] = v_shuffle32x4(v307, v308, 2, 6, 3, 7);
                                    *(uint128_t *)&local_12d8[16] = v_shuffle32x4(v307, v308, 0, 4, 1, 5);
                                    *(uint128_t *)&local_1448[256] = v_shuffle32x4(v_shuffle32x4(v296, v300, 2, 6, 3, 7), v_shuffle32x4(v298, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v309 = (uint64_t)local_848;
                                    v152 = (uint32_t)v283;
                                    v310 = 0;
                                    v311 = v283;
                                    v312 = (uint64_t)&local_bb8[16];
                                    v313 = (void *)v189;
                                    do {
                                        v314 = v309 + 16;
                                        v315 = *(uint128_t *)v314;
                                        v316 = *(uint128_t *)(v309 + v287 + 64);
                                        v317 = *(uint32_u *)v314;
                                        v318 = v_shuffle32x4(v317, v317, 0, 0, 0, 0);
                                        v319 = *(uint32_u *)(v309 + 20);
                                        v320 = v_shuffle32x4(v319, v319, 0, 0, 0, 0);
                                        v321 = *(uint32_u *)(v309 + 24);
                                        v322 = v_shuffle32x4(v321, v321, 0, 0, 0, 0);
                                        v323 = v_shuffle32x4(v316, v316, 1, 2, 4, 7);
                                        v324 = v_fneg32x4(v_shuffle32x4(v316, v316, 2, 0, 5, 7));
                                        v325 = v152 * 144 + ((uint64_t)v306 * 416 + *(uint64_u *)&local_1448[112]);
                                        v326 = (void *)(v325 + 64);
                                        *(uint128_t *)v326 = v_fmul32x4(v_fmuladd32x4(v324, v_shuffle32x4(v315, v315, 1, 2, 4, 7), v_fmul32x4(v323, v_shuffle32x4(v315, v315, 2, 0, 5, 7))), v289);
                                        v327 = v309 + 48;
                                        v328 = *(uint128_t *)v327;
                                        v329 = v309 + 32;
                                        v330 = *(uint128_t *)v329;
                                        v331 = *(uint32_u *)v329;
                                        v332 = v_shuffle32x4(v331, v331, 0, 0, 0, 0);
                                        v333 = *(uint32_u *)v327;
                                        v334 = v_shuffle32x4(v333, v333, 0, 0, 0, 0);
                                        v335 = *(uint32_u *)(v309 + 40);
                                        v336 = *(uint32_u *)(v309 + 36);
                                        v337 = v_shuffle32x4(v336, v336, 0, 0, 0, 0);
                                        *(uint128_t *)&local_1448[240] = v_shuffle32x4(v335, v335, 0, 0, 0, 0);
                                        v338 = *(uint32_u *)(v309 + 52);
                                        *(uint128_t *)&local_1448[224] = v_shuffle32x4(v338, v338, 0, 0, 0, 0);
                                        v339 = *(uint32_u *)(v309 + 56);
                                        v340 = (void *)(v325 + 80);
                                        *(uint128_t *)v340 = v_fmul32x4(v_fmuladd32x4(v324, v_shuffle32x4(v330, v330, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v330, v330, 2, 0, 5, 7), v323)), v289);
                                        *(uint128_t *)(v325 + 96) = v_fmul32x4(v_fmuladd32x4(v324, v_shuffle32x4(v328, v328, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v328, v328, 2, 0, 5, 7), v323)), v289);
                                        v341 = *(uint128_t *)v326;
                                        v342 = *(uint128_t *)(v284 + 960);
                                        v343 = *(uint128_t *)(v284 + 976);
                                        v344 = *(uint128_t *)(v284 + 992);
                                        *(uint128_t *)&local_1448[96] = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
                                        *(uint128_t *)(local_eb8 + v310) = v341;
                                        *(uint128_t *)&local_1448[176] = v344;
                                        v345 = *(uint8_t *)(v309 + v311 + 96);
                                        v346 = (uint64_t)local_1448 + v310;
                                        v347 = *(uint32_u *)(v346 + 1428);
                                        v348 = v_shuffle32x4(v347, v347, 0, 0, 0, 0);
                                        v349 = *(uint32_u *)(v346 + 1432);
                                        v350 = v_shuffle32x4(v349, v349, 0, 0, 0, 0);
                                        v351 = *(uint128_t *)(v284 + 864);
                                        v352 = v310 << 1;
                                        *(v256_u *)(&local_e18[16] + v352) = *(v256_u *)v340;
                                        v353 = *(uint32_u *)(v346 + 1424);
                                        v354 = v_shuffle32x4(v353, v353, 0, 0, 0, 0);
                                        v355 = v_fmuladd32x4(v348, *(uint128_u *)&local_1448[144], v_fmul32x4(v354, *(uint128_u *)&local_12d8[16]));
                                        *(uint128_t *)&local_12f8[16] = v351;
                                        v356 = *(uint128_t *)(v284 + 896);
                                        v357 = (uint64_t)local_1448 + v352;
                                        v358 = *(uint32_u *)(v357 + 1604);
                                        v359 = v_shuffle32x4(v358, v358, 0, 0, 0, 0);
                                        v360 = v_fmuladd32x4(v350, *(uint128_u *)&local_1448[256], v355);
                                        *(uint128_t *)&local_12d8[32] = v356;
                                        v361 = *(uint128_t *)&local_1448[144];
                                        *(uint128_t *)v312 = v_fmuladd32x4(v289, v_fmuladd32x4(v322, v344, v_fmuladd32x4(v320, v343, v_fmul32x4(v318, v342))), v360);
                                        v362 = *(uint128_t *)(v284 + 880);
                                        v363 = *(uint128_t *)(v284 + 944);
                                        v364 = *(uint128_t *)(v284 + 912);
                                        v365 = *(uint128_t *)(v284 + 928);
                                        v366 = *(uint32_u *)(v357 + 1608);
                                        v367 = v_shuffle32x4(v366, v366, 0, 0, 0, 0);
                                        v368 = *(uint128_t *)&local_1448[224];
                                        v369 = *(uint128_t *)&local_1448[240];
                                        *(uint128_t *)(v312 + 16) = v_fmuladd32x4(v289, v_fmuladd32x4(v363, v322, v_fmuladd32x4(v365, v320, v_fmul32x4(v318, v364))), v_fmuladd32x4(v356, v350, v_fmuladd32x4(v362, v348, v_fmul32x4(v351, v354))));
                                        v370 = *(uint32_u *)(v357 + 1600);
                                        v371 = v_shuffle32x4(v370, v370, 0, 0, 0, 0);
                                        v372 = *(uint128_t *)&local_12d8[16];
                                        v373 = *(uint128_t *)&local_1448[176];
                                        v374 = *(uint128_t *)&local_1448[256];
                                        v375 = *(uint128_t *)&local_12f8[16];
                                        *(uint128_t *)(v312 + 32) = v_fmuladd32x4(v289, v_fmuladd32x4(v369, v373, v_fmuladd32x4(v337, v343, v_fmul32x4(v332, v342))), v_fmuladd32x4(v367, v374, v_fmuladd32x4(v359, v361, v_fmul32x4(v372, v371))));
                                        v376 = *(uint128_t *)&local_12d8[32];
                                        v377 = *(uint128_t *)&local_1448[96];
                                        *(uint128_t *)(v312 + 48) = v_fmuladd32x4(v289, v_fmuladd32x4(v363, v369, v_fmuladd32x4(v365, v337, v_fmul32x4(v332, v364))), v_fmuladd32x4(v376, v367, v_fmuladd32x4(v362, v359, v_fmul32x4(v375, v371))));
                                        v378 = *(uint32_u *)(v357 + 1616);
                                        v379 = v_shuffle32x4(v378, v378, 0, 0, 0, 0);
                                        v380 = *(uint32_u *)(v357 + 1620);
                                        v381 = v_shuffle32x4(v380, v380, 0, 0, 0, 0);
                                        v382 = *(uint32_u *)(v357 + 1624);
                                        v383 = v_shuffle32x4(v382, v382, 0, 0, 0, 0);
                                        *(uint128_t *)(v312 + 64) = v_fmuladd32x4(v289, v_fmuladd32x4(v377, v373, v_fmuladd32x4(v368, v343, v_fmul32x4(v342, v334))), v_fmuladd32x4(v383, v374, v_fmuladd32x4(v381, v361, v_fmul32x4(v372, v379))));
                                        *(uint128_t *)(v312 + 80) = v_fmuladd32x4(v289, v_fmuladd32x4(v377, v363, v_fmuladd32x4(v368, v365, v_fmul32x4(v364, v334))), v_fmuladd32x4(v383, v376, v_fmuladd32x4(v381, v362, v_fmul32x4(v375, v379))));
                                        if ((~v345 & 7) != 0) {
                                            v384 = *(uint64_u *)v285 + 768;
                                            *(uint64_u *)&local_1448[96] = v189;
                                            *(ptr_u *)&local_12f8[16] = v313;
                                            *(uint64_u *)&local_1448[240] = v59;
                                            *(uint64_u *)&local_1448[224] = v311;
                                            *(uint64_u *)&local_1448[176] = v152;
                                            *(uint64_u *)&local_12d8[32] = v384;
                                            sub_1409b7b50(local_1278, v345);
                                            v385 = *(uint8_t *)(v284 + 672);
                                            v386 = *(ptr_u *)&local_12d8[32];
                                            v189 = *(uint64_u *)&local_1448[96];
                                            *(uint64_u *)local_e28 = v312;
                                            *(uint32_u *)&local_e28[8] = 3;
                                            sub_1409c1ea0(v386, local_e28, v385, local_1278, (v345 & 8) >> 3);
                                            v313 = *(ptr_u *)&local_12f8[16];
                                            v152 = *(uint64_u *)&local_1448[176];
                                            v311 = *(uint64_u *)&local_1448[224];
                                            v59 = *(uint64_u *)&local_1448[240];
                                        }
                                        v309 = v309 + 208;
                                        v306 = v306 + 1;
                                        v310 = v310 + 16;
                                        v312 = v312 + 96;
                                        v313 = v313 - 1;
                                    } while (v313 != NULL);
                                    v279 = *(uint128_t *)&local_1448[160];
                                    v153 = *(uint128_t *)&local_1278[48];
                                }
                                v387 = *(uint64_u *)&local_10e8[160];
                                *(uint64_u *)local_12d8 = *(uint64_u *)&local_11d8[32];
                                *(uint64_u *)&local_12d8[8] = v387;
                                if ((uint8_t)sub_14543f820(local_12d8, v59, v152) != 0) {
                                    v388 = *(ptr_u *)v285;
                                    v389 = *(uint8_t *)(v284 + 672);
                                    v390 = *(uint32_u *)&local_bb8[4];
                                    *(ptr_u *)local_12d8 = &local_bb8[16];
                                    *(uint32_u *)&local_12d8[8] = v390;
                                    sub_14543ab80(v388 + 768, local_12d8, v389);
                                }
                                v282 = *(uint64_u *)&local_1448[64];
                                v68 = *(ptr_u *)&local_1448[80];
                                v280 = *(uint32_u *)&local_1448[320];
                                if (v282 != 0) {
                                    v391 = (uint64_t)local_b58;
                                    v392 = *(uint32_u *)&local_1448[48];
                                    v393 = 16;
                                    v394 = (uint64_t)&local_818;
                                    v395 = (void *)v189;
                                    do {
                                        v396 = v152 * 144 + ((uint64_t)v392 * 416 + *(uint64_u *)&local_1448[112]);
                                        v397 = (void *)(v396 + 112);
                                        *(uint128_t *)v397 = *(uint128_t *)(v391 - 80);
                                        v398 = (void *)(v396 + 128);
                                        *(uint128_t *)v398 = *(uint128_t *)(v391 - 64);
                                        v399 = *(uint128_t *)(v391 - 48);
                                        v400 = *(uint128_t *)(v391 - 16);
                                        *(uint128_t *)(v396 + 144) = v399;
                                        *(uint128_t *)(v396 + 160) = v400;
                                        v401 = *(uint128_t *)(v391 - 32);
                                        v402 = *(uint128_t *)v391;
                                        *(uint128_t *)(v396 + 176) = v401;
                                        *(uint128_t *)(v396 + 192) = v402;
                                        v403 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(local_1448 + v393 + 1408), *(uint128_u *)v398), 0, 0, 1, 2, 7);
                                        v404 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v394 - 32), *(uint128_u *)v397), 0, 0, 1, 2, 7);
                                        v405 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                                        v406 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
                                        v407 = (uint64_t)local_1448 + (v393 << 1);
                                        v408 = v407 + 1872;
                                        v409 = *(uint128_t *)v394;
                                        *(uint128_t *)v408 = v_fadd32x4(v_fmuladd32x4(v289, v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7))), *(uint128_u *)v408);
                                        v410 = *(uint128_t *)(v394 - 16);
                                        v411 = v_shuffle32x4(v_fmul32x4(v410, v399), 0, 0, 1, 2, 7);
                                        v412 = v_shuffle32x4(v_fmul32x4(v410, v400), 0, 0, 1, 2, 7);
                                        v413 = v_shuffle32x4(v_fmul32x4(v409, v399), 0, 0, 1, 2, 7);
                                        v414 = v_shuffle32x4(v_fmul32x4(v409, v400), 0, 0, 1, 2, 7);
                                        v415 = v_fadd32x4(v_shuffle32x4(v411, v412, 0, 2, 4, 6), v_shuffle32x4(v411, v412, 1, 3, 5, 7));
                                        v416 = v_fadd32x4(v_shuffle32x4(v413, v414, 0, 2, 4, 6), v_shuffle32x4(v413, v414, 1, 3, 5, 7));
                                        v417 = *(uint128_t *)(v407 + 1568);
                                        v418 = *(uint128_t *)(v407 + 1584);
                                        v419 = v407 + 1888;
                                        v420 = v_shuffle32x4(v_fmul32x4(v417, v401), 0, 0, 1, 2, 7);
                                        v421 = v_shuffle32x4(v_fmul32x4(v417, v402), 0, 0, 1, 2, 7);
                                        v422 = v_shuffle32x4(v_fmul32x4(v418, v401), 0, 0, 1, 2, 7);
                                        v423 = v_shuffle32x4(v_fmul32x4(v418, v402), 0, 0, 1, 2, 7);
                                        v424 = v_fadd32x4(v_shuffle32x4(v420, v421, 0, 2, 4, 6), v_shuffle32x4(v420, v421, 1, 3, 5, 7));
                                        v425 = v_fadd32x4(v_shuffle32x4(v422, v423, 0, 2, 4, 6), v_shuffle32x4(v422, v423, 1, 3, 5, 7));
                                        *(uint128_t *)v419 = v_fadd32x4(v_fmuladd32x4(v289, v_fadd32x4(v_shuffle32x4(v415, v416, 0, 2, 4, 6), v_shuffle32x4(v415, v416, 1, 3, 5, 7)), *(uint128_u *)v419), v_fadd32x4(v_shuffle32x4(v424, v425, 0, 2, 4, 6), v_shuffle32x4(v424, v425, 1, 3, 5, 7)));
                                        v391 = v391 + 96;
                                        v392 = v392 + 1;
                                        v393 = v393 + 16;
                                        v394 = v394 + 208;
                                        v395 = v395 - 1;
                                    } while (v395 != NULL);
                                }
                                v281 = *(uint64_u *)&local_1448[136];
                                v41 = v59;
                            } else {
                                *(uint64_u *)&local_1448[96] = v189;
                                v41 = (int64_t)v283 << 4;
                                v426 = v283 == 0;
                                if (v426) {
                                    v427 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                } else {
                                    v427 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                                }
                                v428 = *(uint128_t *)&local_1278[64];
                                *(uint128_t *)local_1228 = v279;
                                v429 = (uint64_t)local_1448 + v41 + 544;
                                *(uint128_t *)&local_1228[16] = v428;
                                v430 = *(uint128_t *)v429;
                                v431 = v_fmul32x4(*(uint128_t *)(v284 + 752), *(uint128_u *)(v426 ? (uint64_t)local_1228 : v429));
                                v432 = v_fmul32x4(v430, *(uint128_u *)(v284 + 848));
                                v433 = v_fmul32x4(v430, *(uint128_u *)(v284 + 832));
                                *(uint128_t *)local_bb8 = v_fmul32x4(v430, *(uint128_u *)(v284 + 816));
                                *(uint128_t *)&local_bb8[16] = v433;
                                *(uint128_t *)&local_bb8[32] = v432;
                                if ((uint32_t)v282 != 0) {
                                    v434 = v_fmul32x4(v431, v427);
                                    v435 = (uint64_t)local_848;
                                    v436 = *(uint32_u *)&local_1448[48];
                                    v437 = (uint32_t)v283;
                                    v438 = v283;
                                    v439 = (uint64_t)&local_cd8[16];
                                    v440 = *(uint64_u *)&local_1448[96];
                                    for (;;) {
                                        v441 = *(uint128_t *)(v435 + 16);
                                        v442 = *(uint128_t *)(v435 + v41 + 64);
                                        v443 = v_shuffle32x4(v442, v442, 1, 2, 4, 7);
                                        v444 = v_fneg32x4(v_shuffle32x4(v442, v442, 2, 0, 5, 7));
                                        v445 = v_fmul32x4(v_fmuladd32x4(v444, v_shuffle32x4(v441, v441, 1, 2, 4, 7), v_fmul32x4(v443, v_shuffle32x4(v441, v441, 2, 0, 5, 7))), v427);
                                        v446 = v437 * 144 + ((uint64_t)v436 * 416 + *(uint64_u *)&local_1448[112]);
                                        *(uint128_t *)(v446 + 64) = v445;
                                        v447 = *(uint128_t *)(v435 + 48);
                                        v448 = *(uint128_t *)(v435 + 32);
                                        v449 = v_fmul32x4(v_fmuladd32x4(v444, v_shuffle32x4(v447, v447, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v447, v447, 2, 0, 5, 7), v443)), v427);
                                        v450 = v_fmul32x4(v_fmuladd32x4(v444, v_shuffle32x4(v448, v448, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v448, v448, 2, 0, 5, 7), v443)), v427);
                                        *(uint128_t *)(v446 + 80) = v450;
                                        *(uint128_t *)(v446 + 96) = v449;
                                        v451 = *(uint8_t *)(v435 + v438 + 96);
                                        if ((~v451 & 7) != 0) {
                                            *(uint64_u *)&local_1448[144] = v437;
                                            *(uint64_u *)&local_1448[224] = v438;
                                            *(uint64_u *)&local_1448[136] = v281;
                                            *(uint64_u *)&local_1448[240] = v59;
                                            if ((v451 & 8) == 0) {
                                                sub_144bb6aa0(local_e18, local_bb8, v451);
                                            } else {
                                                *(uint64_u *)&local_12d8[16] = v284 + 704;
                                                sub_1409b7b50(local_1278, v451);
                                                v452 = v_fmul32x4(v430, *(uint128_u *)local_1278);
                                                v453 = *(uint32_u *)(v284 + 772);
                                                v454 = *(uint32_u *)(v284 + 776);
                                                v455 = *(ptr_u *)&local_12d8[16];
                                                v456 = v_shuffle32x4(0, v452, 4, 1, 2, 3);
                                                v457 = v_shuffle32x4(v452, 0, 4, 1, 6, 7);
                                                v458 = v_shuffle32x4(v452, 0, 4, 5, 2, 7);
                                                v459 = *(uint32_u *)(v284 + 768);
                                                v460 = *(uint32_u *)(v284 + 784);
                                                v461 = *(uint32_u *)(v284 + 788);
                                                *(uint128_t *)local_ec8 = v_fmuladd32x4(v458, v_shuffle32x4(v454, v454, 0, 0, 0, 0), v_fmuladd32x4(v457, v_shuffle32x4(v453, v453, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v459, v459, 0, 0, 0, 0), v456)));
                                                *(uint128_t *)&local_1448[176] = v_shuffle32x4(v461, v461, 0, 0, 0, 0);
                                                v462 = *(uint32_u *)(v284 + 792);
                                                v463 = v_fmuladd32x4(v457, *(uint128_u *)&local_1448[176], v_fmul32x4(v_shuffle32x4(v460, v460, 0, 0, 0, 0), v456));
                                                *(uint128_t *)&local_1448[256] = v_shuffle32x4(v462, v462, 0, 0, 0, 0);
                                                v464 = *(uint32_u *)(v284 + 800);
                                                v465 = v_fmuladd32x4(v458, *(uint128_u *)&local_1448[256], v463);
                                                *(uint128_t *)&local_12f8[16] = v_shuffle32x4(v464, v464, 0, 0, 0, 0);
                                                v466 = *(uint32_u *)(v284 + 804);
                                                v467 = v_fmul32x4(v456, *(uint128_u *)&local_12f8[16]);
                                                *(uint128_t *)local_eb8 = v465;
                                                *(uint128_t *)&local_1448[176] = v_shuffle32x4(v466, v466, 0, 0, 0, 0);
                                                v468 = *(uint32_u *)(v284 + 808);
                                                v469 = v_fmuladd32x4(v457, *(uint128_u *)&local_1448[176], v467);
                                                *(uint128_t *)&local_1448[256] = v_shuffle32x4(v468, v468, 0, 0, 0, 0);
                                                *(uint128_t *)&local_eb8[16] = v_fmuladd32x4(v458, *(uint128_u *)&local_1448[256], v469);
                                                sub_14523ced0(v455, local_ec8, local_e18);
                                            }
                                            v437 = *(uint64_u *)&local_1448[144];
                                            v438 = *(uint64_u *)&local_1448[224];
                                            v281 = *(uint64_u *)&local_1448[136];
                                            v59 = *(uint64_u *)&local_1448[240];
                                        } else {
                                            v470 = *(v256_u *)local_bb8;
                                            *(v256_u *)&local_e18[16] = *(v256_u *)&local_bb8[16];
                                            *(v256_u *)local_e18 = v470;
                                        }
                                        v471 = (uint32_t)v445;
                                        *(uint128_t *)(v446 + 112) = v_fmul32x4(v434, v441);
                                        v472 = *(uint128_t *)local_e18;
                                        v473 = *(uint128_t *)&local_e18[16];
                                        v474 = *(uint128_t *)&local_e18[32];
                                        v475 = v_fmuladd32x4(v474, v_shuffle32x4(v445, v445, 2, 2, 6, 6), v_fmuladd32x4(v473, v_shuffle32x4(v445, v445, 1, 1, 5, 5), v_fmul32x4(v472, v_shuffle32x4(v471, v471, 0, 0, 0, 0))));
                                        *(uint128_t *)(v446 + 128) = v475;
                                        *(uint128_t *)(v446 + 144) = v_fmul32x4(v434, v448);
                                        *(uint128_t *)(v446 + 160) = v_fmul32x4(v434, v447);
                                        v476 = (uint32_t)v450;
                                        v477 = (uint32_t)v449;
                                        v478 = v_fmuladd32x4(v474, v_shuffle32x4(v450, v450, 2, 2, 6, 6), v_fmuladd32x4(v473, v_shuffle32x4(v450, v450, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v476, v476, 0, 0, 0, 0), v472)));
                                        v479 = v_shuffle32x4(v_fmul32x4(v445, v475), 0, 0, 1, 2, 7);
                                        v480 = v_fadd32x4(v_shuffle32x4(v479, v479, 0, 2, 4, 6), v_shuffle32x4(v479, v479, 1, 3, 5, 7));
                                        v481 = v_fmuladd32x4(v474, v_shuffle32x4(v449, v449, 2, 2, 6, 6), v_fmuladd32x4(v473, v_shuffle32x4(v449, v449, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v477, v477, 0, 0, 0, 0), v472)));
                                        *(uint128_t *)(v446 + 176) = v478;
                                        v482 = v_shuffle32x4(v_fmul32x4(v450, v478), 0, 0, 1, 2, 7);
                                        *(uint128_t *)(v446 + 192) = v481;
                                        v483 = v_shuffle32x4(v_fmul32x4(v450, v481), 0, 0, 1, 2, 7);
                                        v484 = v_shuffle32x4(v_fmul32x4(v449, v481), 0, 0, 1, 2, 7);
                                        v485 = v_fadd32x4(v_shuffle32x4(v483, v484, 0, 2, 4, 6), v_shuffle32x4(v483, v484, 1, 3, 5, 7));
                                        v486 = v_fadd32x4(v_shuffle32x4(v482, v483, 0, 2, 4, 6), v_shuffle32x4(v482, v483, 1, 3, 5, 7));
                                        v487 = v439 - 16;
                                        v488 = v_fadd32x4(v_shuffle32x4(v486, v485, 0, 2, 4, 6), v_shuffle32x4(v486, v485, 1, 3, 5, 7));
                                        *(uint128_t *)v487 = v_fadd32x4(v_fadd32x4(v431, v_fadd32x4(v_shuffle32x4(v480, v480, 0, 2, 4, 6), v_shuffle32x4(v480, v480, 1, 3, 5, 7))), *(uint128_u *)v487);
                                        *(uint128_t *)v439 = v_fadd32x4(v_shuffle32x4(v_fadd32x4(v431, v488), v488, 0, 5, 6, 3), *(uint128_u *)v439);
                                        v152 = v440 - 1;
                                        if (v440 != 1) {
                                            v435 = v435 + 208;
                                            v436 = v436 + 1;
                                            v439 = v439 + 32;
                                            v440 = v152;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                v189 = *(uint64_u *)&local_1448[96];
                                v279 = *(uint128_t *)&local_1448[160];
                                v282 = *(uint64_u *)&local_1448[64];
                                v68 = *(ptr_u *)&local_1448[80];
                                v280 = *(uint32_u *)&local_1448[320];
                                v153 = *(uint128_t *)&local_1278[48];
                            }
                        }
                        if (v281 == 4) break;
                        v281 = v281 + 4;
                    }
                    if (v282 != 0) {
                        v489 = *(uint8_t *)&local_ee8[24];
                        v490 = *(uint32_u *)&local_1448[92];
                        v491 = *(uint64_u *)&local_11d8[32];
                        v492 = *(uint64_u *)&local_10e8[160];
                        v493 = *(uint32_u *)&local_1448[48];
                        *(uint8_t *)&local_1448[160] = *(uint8_t *)&local_11d8[48];
                        v494 = *(uint8_t *)&local_10e8[176];
                        v59 = (uint64_t)local_776;
                        v495 = (uint64_t)&local_cd8[16];
                        do {
                            v496 = *(uint64_u *)&local_1448[112] + (uint64_t)v493 * 416;
                            *(uint128_t *)v496 = *(uint128_t *)(v59 - 194);
                            *(v256_u *)(v496 + 16) = *(v256_u *)(v59 - 178);
                            v497 = *(uint128_t *)v495;
                            v498 = *(uint128_t *)(v495 - 16);
                            v499 = v_fmul32x4(v498, *(uint128_u *)(v59 - 50));
                            v500 = v_fmul32x4(v_shuffle32x4(v497, v497, 3, 2, 5, 4), v497);
                            v501 = v_fadd32x4(v499, v498);
                            v502 = v_fsub32x4(v500, v_shuffle32x4(v500, v500, 1, 0, 7, 6));
                            v503 = rcpps(v502);
                            *(uint128_t *)(v496 + 48) = v_fmul32x4(v_fcmp_one32x4(v502, v502 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v502, v503, u128(0xbf800000bf800000, 0xbf800000bf800000))), v503, v503), v_shuffle32x4(v497, v497, 3, 1, 6, 4));
                            v504 = rcpps(v501);
                            *(uint32_u *)(v496 + 360) = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v501) == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v501, v504, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v504), as_f32((uint32_t)v504)));
                            v505 = *(uint8_t *)(v59 - 2);
                            *(uint32_u *)(v496 + 364) = v499;
                            *(uint32_u *)(v496 + 368) = *(uint32_u *)(v59 - 98);
                            *(uint32_u *)(v496 + 372) = *(uint32_u *)(v59 - 82);
                            *(uint32_u *)(v496 + 376) = *(uint32_u *)(v59 - 66);
                            v506 = *(ptr_u *)(v59 - 34);
                            if (v491 == 0) {
                                v507 = (v282 & 0xffffffffffffff00) | v505;
                            } else {
                                v508 = *(uint128_t *)(v496 + 112);
                                v509 = v506->f0xd8_32;
                                v510 = v_shuffle32x4(v_fmul32x4(v508, v508), 0, 0, 1, 2, 7);
                                v511 = v_fadd32x4(v_shuffle32x4(v510, v510, 0, 2, 4, 6), v_shuffle32x4(v510, v510, 1, 3, 5, 7));
                                v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
                                v513 = v_fadd32x4(v_shuffle32x4(v509, v509, 0, 0, 0, 0), v512);
                                v506->f0xd8_32 = v512;
                                v514 = rcpps(v513);
                                v515 = v506->f0xd0_32;
                                v516 = *(uint128_t *)(v496 + 128);
                                v517 = v_shuffle32x4(v_fmul32x4(v516, v516), 0, 0, 1, 2, 7);
                                v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
                                v519 = v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7));
                                v520 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 0, 0, 0), v519);
                                v506->f0xd0_32 = v519;
                                v521 = rcpps(v520);
                                v507 = (v282 & 0xffffffffffffff00) | (v505 | ((((v_fcmp_une32x4(v513, v513 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v513, v514, u128(0xbf800000bf800000, 0xbf800000bf800000))), v514, v514), v_fmuladd32x4(v512, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v513))))) | (v_fcmp_une32x4(v520, v520 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v520, v521, u128(0xbf800000bf800000, 0xbf800000bf800000))), v521, v521), v_fmuladd32x4(v519, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v520)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0));
                            }
                            if (v492 != 0) {
                                v522 = *(uint128_t *)(v496 + 256);
                                v523 = v506->f0xdc_32;
                                v524 = v_shuffle32x4(v_fmul32x4(v522, v522), 0, 0, 1, 2, 7);
                                v525 = v_fadd32x4(v_shuffle32x4(v524, v524, 0, 2, 4, 6), v_shuffle32x4(v524, v524, 1, 3, 5, 7));
                                v526 = v_fadd32x4(v_shuffle32x4(v525, v525, 0, 2, 4, 6), v_shuffle32x4(v525, v525, 1, 3, 5, 7));
                                v527 = v_fadd32x4(v_shuffle32x4(v523, v523, 0, 0, 0, 0), v526);
                                v506->f0xdc_32 = v526;
                                v528 = rcpps(v527);
                                v529 = v506->f0xd4_32;
                                v530 = *(uint128_t *)(v496 + 272);
                                v531 = v_shuffle32x4(v_fmul32x4(v530, v530), 0, 0, 1, 2, 7);
                                v532 = v_fadd32x4(v_shuffle32x4(v531, v531, 0, 2, 4, 6), v_shuffle32x4(v531, v531, 1, 3, 5, 7));
                                v533 = v_fadd32x4(v_shuffle32x4(v532, v532, 0, 2, 4, 6), v_shuffle32x4(v532, v532, 1, 3, 5, 7));
                                v534 = v_fadd32x4(v_shuffle32x4(v529, v529, 0, 0, 0, 0), v533);
                                v506->f0xd4_32 = v533;
                                v535 = rcpps(v534);
                                v507 = (v507 & 0xffffffffffffff00) | ((uint8_t)v507 | ((((v_fcmp_une32x4(v527, v527 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v527, v528, u128(0xbf800000bf800000, 0xbf800000bf800000))), v528, v528), v_fmuladd32x4(v526, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v527))))) | (v_fcmp_une32x4(v534, v534 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v534, v535, u128(0xbf800000bf800000, 0xbf800000bf800000))), v535, v535), v_fmuladd32x4(v533, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v534)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0));
                            }
                            v536 = (void *)v506 + 80;
                            v537 = (uint8_t)v507 ^ 1;
                            *(ptr_u *)(v496 + 352) = v536;
                            *(uint8_t *)(v496 + 400) = v537;
                            if ((uint8_t)v507 != 0) {
                                v538 = 0;
                            } else {
                                v538 = *(uint128_t *)v536;
                            }
                            v539 = *(uint8_t *)&local_1448[160];
                            v282 = *(uint64_u *)&local_1448[64];
                            *(uint128_u *)(v496 + 380) = v_shuffle32x4(v538, (uint128_t)*(uint32_u *)(v59 - 18), 0, 1, 2, 4);
                            *(uint8_t *)(v496 + 398) = v539;
                            *(uint8_t *)(v496 + 399) = v494;
                            *(uint8_t *)(v496 + 396) = ~(v280 | v489) & 1;
                            *(uint8_t *)(v496 + 397) = ~(v490 | v489) & 1;
                            v540 = *(uint16_u *)v59;
                            v59 = v59 + 208;
                            *(uint16_u *)(v496 + 402) = v540;
                            *(uint32_u *)(v496 + 404) = 0xffffffff;
                            *(uint8_t *)(v496 + 408) = 0;
                            v189 = v189 - 1;
                            v493 = v493 + 1;
                            v495 = v495 + 32;
                        } while (v189 != 0);
                        v41 = v540;
                        v152 = ((uint64_t)(uint32_t)v507 & 0xffffffffffffff00) | v537;
                    }
                    if (*(uint64_u *)&local_11d8[40] != 0) {
                        *(uint8_t *)(*(uint64_u *)&local_1448[112] + (uint64_t)*(uint32_u *)&local_1448[48] * 416 + 396) = 0;
                    }
                    if (*(uint64_u *)&local_10e8[168] != 0) {
                        *(uint8_t *)(*(uint64_u *)&local_1448[112] + (uint64_t)*(uint32_u *)&local_1448[48] * 416 + 397) = 0;
                    }
                    *(uint32_u *)&local_1448[48] = *(uint32_u *)&local_1448[48] + (uint32_t)v282;
                    a2 = *(ptr_u *)&local_1278[32];
                }
            }
            v68 = (struct s_14543ced0_45 *)v68->f0x20_64;
            if (v68 == NULL) break;
        }
    }
    v541 = *(ptr_u *)&local_1448[192];
    v541->f0x8_64 = *(uint64_u *)&local_11d8[32];
    v541->f0x10_64 = *(uint64_u *)&local_10e8[160];
    v541->f0x18_64 = *(uint64_u *)&local_1448[112];
    v542 = *(uint32_u *)&local_1448[48];
    v541->f0x20_16 = v542;
    if (v542 == 0) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    }
    return;
}
