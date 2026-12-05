#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ecc5c0.h"
#include "unsorted/1403d6fa0.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141401460.h"
#include "unsorted/1415f2620.h"
#include "unsorted/141672460.h"
#include "unsorted/141b9ec40.h"
#include "unsorted/141d4f830.h"
#include "unsorted/141e0a110.h"
#include "unsorted/141e218e0.h"
#include "unsorted/141e780c0.h"
#include "unsorted/141f8a940.h"
#include "unsorted/142584190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145978f40.h"
#include "unsorted/145b90fa0.h"

void sub_141ecc5c0(void *a1)
{
    uint128_t xmm9;
    uint128_t xmm7;
    void *v1, *v3, *v5, *v9, *v12, *v18, *v29, *v35, *v38, *v44, *v55, *v66, *v69, *v88, *v89, *v95, *v98,
        *v105, *v106, *v107, *v119, *v126, *v129, *v131, *v134, *v135, *v136, *v142, *v145, *v149, *v152,
        *v155, *v156, *v157, *v158, *v159, *v162, *v164, *v165, *v166, *v167, *v168, *v170, *v178, *v179,
        *v186, *v194, *v197, *v200, *v201, *v202, *v207, *v215, *v218, *v221, *v222, *v223, *v229, *v237,
        *v240, *v243, *v245, *v247, *v259, *v263, *v277, *v283, *v293, *v295, *v296, *v301, *v305, *v311,
        *v312, *v313, *v316, *v321, *v323, *v326, *v329, *v331, *v334, *v339, *v344, *v349, *v355, *v356,
        *v359, *v364, *v366, *v369, *v370, *v371, *v375, *v376, *v380, *v381, *v382, *v383, *v390, *v391,
        *v395, *v396, *v400, *v401, *v402, *v403, *v410, *v411, *v416, *v423, *v426, *v431, *v433, *v435,
        *v438, *v439, *v442, *v449, *v450, *v453, *v458, *v460, *v463, *v488, *v489, *v495, *v496, *v499,
        *v504, *v506, *v508, *v511, *v512, *v513, *v521, *v524, *v529, *v531, *v534, *v537, *v539, *v543,
        *v545, *v546, *v549, *v554, *v556, *v559, *v563, *v566, *v567, *v569, *v570, *v571, *v572, *v573,
        *v575, *v577, *v578, *v587, *v588, *v591, *v596, *v598, *v600, *v602, *v605, *v609, *v611, *v614,
        *v615;
    uint16_t v2, v6, v8, v33, v34, v62, v65, v90, v93, v94, v110, v115, v138, v141, v160, v169, v171,
        v172, v173, v180, v182, v203, v224, v307, v310, v330, v332, v335, v337, v340, v342, v345, v347,
        v350, v352, v354, v412, v414, v417, v419, v421, v443, v445, v448, v490, v492, v494, v514, v516,
        v519, v538, v540, v542, v564, v581, v583, v586, v606, v608, v616;
    uint64_t v4, v7, v11, v13, v16, v19, v20, v30, v32, v37, v39, v42, v45, v46, v56, v58, v59, v60, v61,
        v63, v64, v68, v70, v74, v76, v77, v78, v86, v87, v92, v97, v99, v102, v103, v104, v109, v111,
        v112, v113, v116, v117, v118, v120, v122, v124, v125, v128, v132, v133, v137, v139, v140, v143,
        v144, v146, v147, v148, v150, v151, v153, v154, v161, v163, v174, v175, v176, v177, v183, v184,
        v185, v187, v188, v189, v190, v191, v192, v193, v195, v198, v199, v204, v205, v206, v208, v209,
        v210, v211, v212, v213, v214, v216, v219, v220, v225, v227, v228, v230, v231, v232, v233, v234,
        v235, v236, v238, v241, v242, v244, v251, v252, v253, v254, v258, v271, v281, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v294, v297, v300, v304, v308, v309, v314, v315, v317, v318,
        v319, v320, v322, v324, v327, v328, v333, v338, v343, v348, v353, v358, v361, v362, v363, v367,
        v368, v373, v374, v379, v385, v386, v393, v394, v399, v405, v406, v415, v420, v422, v425, v428,
        v429, v430, v434, v437, v440, v447, v452, v455, v456, v457, v461, v462, v464, v467, v468, v470,
        v472, v473, v479, v480, v482, v484, v485, v493, v498, v501, v502, v503, v507, v509, v517, v518,
        v520, v522, v523, v525, v526, v527, v528, v530, v532, v535, v536, v541, v544, v548, v551, v552,
        v553, v557, v558, v562, v565, v568, v576, v579, v580, v584, v585, v590, v593, v594, v595, v599,
        v601, v603, v604, v610, v612, v613, v617;
    uint32_t v10, v28, v31, v36, v54, v57, v67, v91, v96, v114, v121, v123, v130, v196, v217, v239, v246,
        v248, v249, v250, v255, v256, v257, v260, v262, v265, v266, v267, v268, v269, v270, v272, v273,
        v274, v275, v276, v278, v279, v280, v282, v298, v299, v303, v306, v325, v357, v360, v365, v424,
        v427, v432, v436, v451, v454, v459, v497, v500, v505, v533, v547, v550, v555, v574, v589, v592,
        v597;
    v256_t v14, v15, v17, v21, v22, v23, v24, v25, v27, v40, v41, v43, v47, v48, v49, v50, v51, v53, v71,
        v72, v73, v75, v79, v80, v81, v82, v83, v85, v100, v101, v108, v378, v387, v389, v398, v407, v409,
        v441, v465, v466, v469, v471, v474, v475, v476, v477, v478, v481, v483, v486, v487, v510;
    uint128_t v26, v52, v84, v264, v302, v372, v377, v384, v388, v392, v397, v404, v408, v446;
    int64_t v127;
    struct s_1425845d0_0 *v181;
    uint8_t v226, v261;
    struct s_141d4f830_0 *v336;
    struct s_141d4f830_0 *v341;
    struct s_141d4f830_0 *v346;
    struct s_141d4f830_0 *v351;
    struct s_141d4f830_0 *v413;
    struct s_141d4f830_0 *v418;
    struct s_1425857b0_0 *v444;
    struct s_141d4f830_0 *v491;
    struct s_141d4f830_0 *v515;
    struct s_140c4eb90_0 *v560;
    struct s_140c4eb90_1 *v561;
    struct s_142586780_0 *v582;
    struct s_142587f60_0 *v607;
    uint64_t local_550;
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[124];
    uint8_t local_468[28];
    uint8_t local_448[28];
    uint8_t local_428[44];
    uint8_t local_3f8[864];

    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = *(uint16_u *)&g_14764a748;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14764a740;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == v1) {
                sub_144fb0750(v1);
                return;
            }
            if (((v5 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v5, v1) == 0) {
                    sub_144fb0750(v1);
                    return;
                }
            }
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    *(uint64_u *)local_4e8 = 0;
    *(uint32_u *)&local_4e8[8] = 0;
    *(uint64_u *)&local_4e8[16] = 0;
    *(uint32_u *)&local_4e8[24] = 0;
    *(uint64_u *)&local_4e8[32] = 0;
    *(uint32_u *)&local_4e8[40] = 0;
    *(uint64_u *)&local_4e8[48] = 0;
    *(uint32_u *)&local_4e8[56] = 0;
    *(uint64_u *)&local_4e8[64] = 0;
    *(uint32_u *)&local_4e8[72] = 0;
    *(uint64_u *)&local_4e8[80] = 0;
    *(uint32_u *)&local_4e8[88] = 0;
    *(uint64_u *)&local_4e8[96] = 0;
    *(uint32_u *)&local_4e8[104] = 0;
    *(uint64_u *)&local_4e8[112] = 0;
    *(uint32_u *)&local_4e8[120] = 0;
    *(uint64_u *)local_468 = 0;
    *(uint32_u *)&local_468[8] = 0;
    *(uint64_u *)&local_468[16] = 0;
    *(uint32_u *)&local_468[24] = 0;
    *(uint64_u *)local_448 = 0;
    *(uint32_u *)&local_448[8] = 0;
    *(uint64_u *)&local_448[16] = 0;
    *(uint32_u *)&local_448[24] = 0;
    *(uint64_u *)local_428 = 0;
    *(uint32_u *)&local_428[8] = 0;
    *(uint64_u *)&local_428[16] = 0;
    *(uint32_u *)&local_428[24] = 0;
    *(uint64_u *)&local_428[32] = 0;
    *(uint32_u *)&local_428[40] = 0;
    *(uint64_u *)local_3f8 = 0;
    *(uint32_u *)&local_3f8[8] = 0;
    *(uint64_u *)&local_3f8[16] = 0;
    *(uint32_u *)&local_3f8[24] = 0;
    *(uint64_u *)&local_3f8[32] = 0;
    *(uint32_u *)&local_3f8[40] = 0;
    *(uint64_u *)&local_3f8[48] = 0;
    *(uint32_u *)&local_3f8[56] = 0;
    *(uint64_u *)&local_3f8[64] = 0;
    *(uint32_u *)&local_3f8[72] = 0;
    *(uint64_u *)&local_3f8[80] = 0;
    *(uint32_u *)&local_3f8[88] = 0;
    *(uint64_u *)&local_3f8[96] = 0;
    *(uint32_u *)&local_3f8[104] = 0;
    *(uint64_u *)&local_3f8[112] = 0;
    *(uint32_u *)&local_3f8[120] = 0;
    *(uint64_u *)&local_3f8[128] = 0;
    *(uint32_u *)&local_3f8[136] = 0;
    *(uint64_u *)&local_3f8[144] = 0;
    *(uint32_u *)&local_3f8[152] = 0;
    *(uint64_u *)&local_3f8[160] = 0;
    *(uint32_u *)&local_3f8[168] = 0;
    *(uint64_u *)&local_3f8[176] = 0;
    *(uint32_u *)&local_3f8[184] = 0;
    *(uint64_u *)&local_3f8[192] = 0;
    *(uint32_u *)&local_3f8[200] = 0;
    *(uint64_u *)&local_3f8[208] = 0;
    *(uint32_u *)&local_3f8[216] = 0;
    *(uint64_u *)&local_3f8[224] = 0;
    *(uint32_u *)&local_3f8[232] = 0;
    *(uint64_u *)&local_3f8[240] = 0;
    *(uint32_u *)&local_3f8[248] = 0;
    *(uint64_u *)&local_3f8[256] = 0;
    *(uint32_u *)&local_3f8[264] = 0;
    *(uint64_u *)&local_3f8[272] = 0;
    *(uint32_u *)&local_3f8[280] = 0;
    *(uint64_u *)&local_3f8[288] = 0;
    *(uint32_u *)&local_3f8[296] = 0;
    *(uint64_u *)&local_3f8[304] = 0;
    *(uint32_u *)&local_3f8[312] = 0;
    *(uint64_u *)&local_3f8[320] = 0;
    *(uint32_u *)&local_3f8[328] = 0;
    *(uint64_u *)&local_3f8[336] = 0;
    *(uint32_u *)&local_3f8[344] = 0;
    *(uint64_u *)&local_3f8[352] = 0;
    *(uint32_u *)&local_3f8[360] = 0;
    *(uint64_u *)&local_3f8[368] = 0;
    *(uint32_u *)&local_3f8[376] = 0;
    *(uint64_u *)&local_3f8[384] = 0;
    *(uint32_u *)&local_3f8[392] = 0;
    *(uint64_u *)&local_3f8[408] = 0;
    *(uint32_u *)&local_3f8[416] = 0;
    *(uint8_t *)&local_3f8[400] = 1;
    *(uint64_u *)&local_3f8[432] = 0;
    *(uint32_u *)&local_3f8[440] = 0;
    *(uint8_t *)&local_3f8[424] = 1;
    *(uint64_u *)&local_3f8[456] = 0;
    *(uint32_u *)&local_3f8[464] = 0;
    *(uint8_t *)&local_3f8[448] = 1;
    *(uint64_u *)&local_3f8[480] = 0;
    *(uint32_u *)&local_3f8[488] = 0;
    *(uint8_t *)&local_3f8[472] = 1;
    *(uint64_u *)&local_3f8[504] = 0;
    *(uint32_u *)&local_3f8[512] = 0;
    *(uint8_t *)&local_3f8[496] = 1;
    *(uint64_u *)&local_3f8[544] = 0;
    *(uint32_u *)&local_3f8[552] = 0;
    *(uint128_u *)&local_3f8[520] = 0;
    *(uint8_t *)&local_3f8[536] = 1;
    *(uint64_u *)&local_3f8[568] = 0;
    *(uint32_u *)&local_3f8[576] = 0;
    *(uint8_t *)&local_3f8[560] = 1;
    *(uint64_u *)&local_3f8[592] = 0;
    *(uint32_u *)&local_3f8[600] = 0;
    *(uint8_t *)&local_3f8[584] = 1;
    *(uint64_u *)&local_3f8[616] = 0;
    *(uint32_u *)&local_3f8[624] = 0;
    *(uint8_t *)&local_3f8[608] = 1;
    *(uint64_u *)&local_3f8[640] = 0;
    *(uint32_u *)&local_3f8[648] = 0;
    *(uint8_t *)&local_3f8[632] = 1;
    *(uint64_u *)&local_3f8[664] = 0;
    *(uint32_u *)&local_3f8[672] = 0;
    *(uint8_t *)&local_3f8[656] = 1;
    *(uint64_u *)&local_3f8[688] = 0;
    *(uint32_u *)&local_3f8[696] = 0;
    *(uint8_t *)&local_3f8[680] = 1;
    *(uint64_u *)&local_3f8[712] = 0;
    *(uint32_u *)&local_3f8[720] = 0;
    *(uint8_t *)&local_3f8[704] = 1;
    *(uint64_u *)&local_3f8[736] = 0;
    *(uint32_u *)&local_3f8[744] = 0;
    *(uint8_t *)&local_3f8[728] = 1;
    *(uint64_u *)&local_3f8[760] = 0;
    *(uint32_u *)&local_3f8[768] = 0;
    *(uint8_t *)&local_3f8[752] = 1;
    *(uint64_u *)&local_3f8[784] = 0;
    *(uint32_u *)&local_3f8[792] = 0;
    *(uint8_t *)&local_3f8[776] = 1;
    *(uint64_u *)&local_3f8[808] = 0;
    *(uint32_u *)&local_3f8[816] = 0;
    *(uint8_t *)&local_3f8[800] = 1;
    *(uint64_u *)&local_3f8[832] = 0;
    *(uint32_u *)&local_3f8[840] = 0;
    *(uint8_t *)&local_3f8[824] = 1;
    *(uint128_u *)&local_3f8[848] = 0;
    if ((uint8_t)sub_145978f40(a1, local_4e8) != 0) {
        sub_141f8a940(local_4e8);
        sub_141e0a110(local_468);
        sub_141e780c0(local_448);
        sub_141e218e0(local_428);
        v6 = *(uint16_u *)&local_428[24];
        local_550 = (uint64_t)v1;
        if (v6 == 0) {
            v7 = __clobbered_rcx;
        } else {
            v8 = *(uint16_u *)&g_14a9e8cd8;
            v9 = *(ptr_u *)&g_14a9e8cd0;
            v10 = *(uint16_u *)&g_14a9e8cda + (uint32_t)v6;
            v11 = v10 << 2;
            v12 = (void *)sub_144d9c140(4, v11);
            v13 = (uint64_t)v8 << 2;
            memcpy(v12, v9, v13);
            if (v10 != v8) {
                v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v15 = v_eq32x8(v14, v14);
                v16 = v11 - v13 - 4;
                v17 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v18 = v12 + v13;
                v19 = 0;
                do {
                    v20 = v19 + 8;
                    v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                    v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 24), (uint128_t)((uint64_t)v18 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v18 + 16), (uint128_t)((uint64_t)v18 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 8), (uint128_t)((uint64_t)v18 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)((uint64_t)v18 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v15);
                    v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v15);
                    xmm7 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                    v26 = xmm7 & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                    v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v18,   0,   trunc128_256(v27),   0,   extract128_256(v27, 128));
                    v18 = v18 + 32;
                    v19 = v20;
                } while ((((v16 >> 2) + 8) & 0x7ffffffffffffff8) != v19);
                xmm9 = extract128_256(v23, 128);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint16_u *)&g_14a9e8cda = v10;
            *(ptr_u *)&g_14a9e8cd0 = v12;
            v28 = *(uint16_u *)&g_14a9e8cd8;
            v7 = 0;
            do {
                v29 = *(ptr_u *)&local_428[16];
                v30 = (uint16_t)v28;
                if ((uint16_t)v28 != 0) {
                    v31 = *(uint32_u *)(v29 + (v7 << 2));
                    v32 = 0;
                    do {
                        if (*(uint32_u *)(v12 + v32) == v31) goto continue_b19;
                        v32 = v32 + 4;
                    } while (v30 << 2 != v32);
                }
                *(uint16_u *)&g_14a9e8cd8 = v28 + 1;
                *(uint32_u *)(v12 + (v30 << 2)) = *(uint32_u *)(v29 + (v7 << 2));
                v28 = *(uint16_u *)&g_14a9e8cd8;
                v12 = *(ptr_u *)&g_14a9e8cd0;
            continue_b19:
                v7 = v7 + 1;
            } while (v7 != v6);
        }
        v33 = *(uint16_u *)&local_428[40];
        if (v33 != 0) {
            v34 = *(uint16_u *)&g_14a9e8ce8;
            v35 = *(ptr_u *)&g_14a9e8ce0;
            v36 = *(uint16_u *)&g_14a9e8cea + (uint32_t)v33;
            v37 = v36 << 2;
            v38 = (void *)sub_144d9c140(4, v37);
            v39 = (uint64_t)v34 << 2;
            memcpy(v38, v35, v39);
            if (v36 != v34) {
                v40 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v41 = v_eq32x8(v40, v40);
                v42 = v37 - v39 - 4;
                v43 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v44 = v38 + v39;
                v45 = 0;
                do {
                    v46 = v45 + 8;
                    v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                    v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 24), (uint128_t)((uint64_t)v44 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v44 + 16), (uint128_t)((uint64_t)v44 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 8), (uint128_t)((uint64_t)v44 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)((uint64_t)v44 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v41);
                    v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
                    v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v41);
                    xmm7 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
                    v52 = xmm7 & (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)));
                    v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v44,   0,   trunc128_256(v53),   0,   extract128_256(v53, 128));
                    v44 = v44 + 32;
                    v45 = v46;
                } while ((((v42 >> 2) + 8) & 0x7ffffffffffffff8) != v45);
                xmm9 = extract128_256(v49, 128);
            }
            if (v35 != NULL) {
                sub_144d9c130(v35);
            }
            *(uint16_u *)&g_14a9e8cea = v36;
            *(ptr_u *)&g_14a9e8ce0 = v38;
            v54 = *(uint16_u *)&g_14a9e8ce8;
            v7 = 0;
            do {
                v55 = *(ptr_u *)&local_428[32];
                v56 = (uint16_t)v54;
                if ((uint16_t)v54 != 0) {
                    v57 = *(uint32_u *)(v55 + (v7 << 2));
                    v58 = 0;
                    do {
                        if (*(uint32_u *)(v38 + v58) == v57) goto continue_b32;
                        v58 = v58 + 4;
                    } while (v56 << 2 != v58);
                }
                *(uint16_u *)&g_14a9e8ce8 = v54 + 1;
                *(uint32_u *)(v38 + (v56 << 2)) = *(uint32_u *)(v55 + (v7 << 2));
                v54 = *(uint16_u *)&g_14a9e8ce8;
                v38 = *(ptr_u *)&g_14a9e8ce0;
            continue_b32:
                v7 = v7 + 1;
            } while (v7 != v33);
        }
        *(v256_u *)local_528 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v59 = 0;
        do {
            v60 = v59 << 4;
            v61 = (uint64_t)local_3f8 + v60;
            v62 = *(uint16_u *)(v61 + 8);
            if (v62 == 0) goto continue_b47;
            v63 = v60 + (uint64_t)g_14a9e8cfa;
            v64 = v60 + (uint64_t)g_14a9e8cf8;
            v65 = *(uint16_u *)v64;
            v7 = v60 + (uint64_t)g_14a9e8cf0;
            v66 = *(ptr_u *)v7;
            v67 = *(uint16_u *)v63 + (uint32_t)v62;
            v68 = v67 << 2;
            v69 = (void *)sub_144d9c140(4, v68);
            v70 = (uint64_t)v65 << 2;
            *(ptr_u *)local_548 = v69;
            memcpy(v69, v66, v70);
            v71 = *(v256_u *)local_528;
            v72 = concat256_128(__clobbered_ymm9h, xmm9);
            v73 = v_eq32x8(v72, v72);
            if (v67 != v65) {
                v74 = v68 - v70 - 4;
                v75 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0), 2), v71);
                v76 = *(uint64_u *)local_548 + v70;
                v77 = 0;
                do {
                    v78 = v77 + 8;
                    v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                    v80 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v76 + 24), (uint128_t)(v76 + 28), 0, 2), v_shuffle64x2((uint128_t)(v76 + 16), (uint128_t)(v76 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v76 + 8), (uint128_t)(v76 + 12), 0, 2), v_shuffle64x2((uint128_t)v76, (uint128_t)(v76 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v81 = xor256(v73, v_shuffle64x4(v80, v80, 0, 2, 1, 3));
                    v82 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x7, 0x6, 0x5, 0x4)), v71), v75)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v79, v256(0x3, 0x2, 0x1, 0x0)), v71), v75)));
                    v83 = xor256(v73, v_shuffle64x4(v82, v82, 0, 2, 1, 3));
                    v84 = (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81)));
                    v85 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v84, v84, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v76,   trunc128_256(v85),   0,   extract128_256(v85, 128),   0);
                    v76 = v76 + 32;
                    v77 = v78;
                } while ((((v74 >> 2) + 8) & 0x7ffffffffffffff8) != v77);
            }
            if (v66 != NULL) {
                sub_144d9c130(v66);
            }
            v86 = *(uint64_u *)local_548;
            *(uint16_u *)v63 = v67;
            *(uint64_u *)v7 = v86;
            v87 = 0;
            do {
                v88 = *(ptr_u *)v61;
                v89 = *(ptr_u *)v7;
                v90 = *(uint16_u *)v64;
                if (v90 != 0) {
                    v91 = *(uint32_u *)(v88 + (v87 << 2));
                    v92 = 0;
                    do {
                        if (*(uint32_u *)(v89 + v92) == v91) goto continue_b46;
                        v92 = v92 + 4;
                    } while ((uint64_t)v90 << 2 != v92);
                }
                *(uint16_u *)v64 = v90 + 1;
                *(uint32_u *)(v89 + ((uint64_t)v90 << 2)) = *(uint32_u *)(v88 + (v87 << 2));
            continue_b46:
                v87 = v87 + 1;
            } while (v87 != v62);
            xmm9 = trunc128_256(v73);
            xmm7 = trunc128_256(v71);
        continue_b47:
            v59 = v59 + 1;
        } while (v59 != 24);
        v93 = *(uint16_u *)&local_3f8[392];
        if (v93 != 0) {
            v94 = *(uint16_u *)&g_14a9e8e78;
            v95 = *(ptr_u *)&g_14a9e8e70;
            v96 = *(uint16_u *)&g_14a9e8e7a + (uint32_t)v93;
            v97 = v96 << 5;
            v98 = (void *)sub_144d9c140(8, v97);
            v99 = (uint32_t)v94 << 5;
            memcpy(v98, v95, v99);
            v100 = *(v256_u *)local_528;
            if (v96 != v94) {
                v101 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
                v102 = v97 - v99 - 32;
                v103 = v99 + (uint64_t)v98;
                v104 = 0;
                do {
                    v105 = (void *)(v103 + 64);
                    v106 = (void *)(v103 + 96);
                    v107 = (void *)(v103 + 32);
                    v108 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v104), zext256_64(v104), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v100), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v102), zext256_64(v102), 0, 0, 0, 0), 5), v100)), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v105, (uint128_t)(uint64_t)v106, 0, 2), v_shuffle64x2((uint128_t)v103, (uint128_t)(uint64_t)v107, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v101, v101));
                    if ((trunc8_256(v108) & 1) != 0) {
                        *(uint64_u *)v103 = 0;
                    }
                    v109 = v_truncsats32to16x4(extract128_256(v108, 128));
                    if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v108)) >> 32) & 1) != 0) {
                        *(uint64_u *)v107 = 0;
                    }
                    if (((uint8_t)v109 & 1) != 0) {
                        *(uint64_u *)v105 = 0;
                    }
                    if (((uint8_t)(v109 >> 32) & 1) != 0) {
                        *(uint64_u *)v106 = 0;
                    }
                    v104 = v104 + 4;
                    v103 = v103 + 128;
                } while ((((v102 >> 5) + 4) & 0xfffffffffffffffc) != v104);
            }
            if (v95 != NULL) {
                sub_144d9c130(v95);
            }
            *(uint16_u *)&g_14a9e8e7a = v96;
            *(ptr_u *)&g_14a9e8e70 = v98;
            v7 = 0;
            v110 = *(uint16_u *)&g_14a9e8e78;
            do {
                v111 = (v7 << 5) + *(uint64_u *)&local_3f8[384];
                if (v110 != 0) {
                    v112 = *(uint64_u *)v111;
                    v113 = 0;
                    do {
                        if (*(uint64_u *)(v98 + v113) == v112) goto continue_b68;
                        v113 = v113 + 32;
                    } while ((uint32_t)v110 << 5 != v113);
                }
                v114 = v110;
                *(uint16_u *)&g_14a9e8e78 = v114 + 1;
                *(v256_u *)(v98 + (v114 << 5)) = *(v256_u *)v111;
                v110 = *(uint16_u *)&g_14a9e8e78;
                v98 = *(ptr_u *)&g_14a9e8e70;
            continue_b68:
                v7 = v7 + 1;
            } while (v7 != v93);
            xmm7 = trunc128_256(v100);
        }
        v115 = *(uint16_u *)&local_3f8[416];
        if (v115 != 0) {
            v116 = *(uint16_u *)&g_14a9e8e90;
            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8e80;
            *(uint64_u *)local_528 = v115;
            v117 = 0;
            v118 = v115;
            do {
                v119 = *(ptr_u *)&g_14a9e8e88;
                v120 = *(uint64_u *)&local_3f8[408] + v117 * 48;
                if (((uint8_t)v7 & 1) == 0) {
                    if ((uint16_t)v116 != 0) {
                        v121 = *(uint32_u *)v120;
                        v122 = 0;
                        do {
                            if (*(uint32_u *)(v119 + v122) == v121) goto continue_b91;
                            v122 = v122 + 48;
                        } while ((uint64_t)((uint32_t)(uint16_t)v116 << 4) * 3 != v122);
                    }
                } else if ((uint16_t)v116 != 0) {
                    v123 = *(uint32_u *)v120;
                    v124 = (uint16_t)v116;
                    v125 = v124;
                    v126 = v119;
                    v127 = v124;
                    do {
                        v128 = v125 >> 1;
                        v129 = v126 + ((v128 + (v125 & 0xfffffffffffffffe)) << 4);
                        if (*(uint32_u *)v129 >= v123) {
                            v125 = v128;
                        } else {
                            v125 = ~v128 + v127;
                            v126 = v129 + 48;
                        }
                        v127 = v125;
                    } while (v127 > 0);
                    if ((uint64_t)v126 != ((uint32_t)(v124 * 3) << 4) + (uint64_t)v119 && *(uint32_u *)v126 == v123) goto continue_b91;
                }
                *(uint8_t *)&g_14a9e8e80 = 0;
                if ((uint16_t)v116 == *(uint16_u *)&g_14a9e8e92) {
                    v130 = (uint64_t)(uint16_t)v116 + 16;
                    *(uint32_u *)local_548 = v130;
                    v131 = (void *)sub_144d9c140(8, v130 * 48);
                    v132 = (uint64_t)((uint32_t)(uint16_t)v116 << 4) * 3;
                    memcpy(v131, v119, v132);
                    v133 = v132 + (uint64_t)v131;
                    if (v131 != NULL) {
                        *(uint32_u *)v133 = 0;
                        *(uint32_u *)(v133 + 8) = 0;
                        *(v256_u *)(v133 + 16) = v256(0, 0, 0, 0);
                    }
                    *(uint32_u *)(v133 + 48) = 0;
                    *(uint32_u *)(v133 + 56) = 0;
                    *(v256_u *)(v133 + 64) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 96) = 0;
                    *(uint32_u *)(v133 + 104) = 0;
                    *(v256_u *)(v133 + 112) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 144) = 0;
                    *(uint32_u *)(v133 + 152) = 0;
                    *(v256_u *)(v133 + 160) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 192) = 0;
                    *(uint32_u *)(v133 + 200) = 0;
                    *(v256_u *)(v133 + 208) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 240) = 0;
                    *(uint32_u *)(v133 + 248) = 0;
                    *(v256_u *)(v133 + 256) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 288) = 0;
                    *(uint32_u *)(v133 + 296) = 0;
                    *(v256_u *)(v133 + 304) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 336) = 0;
                    *(uint32_u *)(v133 + 344) = 0;
                    *(v256_u *)(v133 + 352) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 384) = 0;
                    *(uint32_u *)(v133 + 392) = 0;
                    *(v256_u *)(v133 + 400) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 432) = 0;
                    *(uint32_u *)(v133 + 440) = 0;
                    *(v256_u *)(v133 + 448) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 480) = 0;
                    *(uint32_u *)(v133 + 488) = 0;
                    *(v256_u *)(v133 + 496) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 528) = 0;
                    *(uint32_u *)(v133 + 536) = 0;
                    *(v256_u *)(v133 + 544) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 576) = 0;
                    *(uint32_u *)(v133 + 584) = 0;
                    *(v256_u *)(v133 + 592) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 624) = 0;
                    *(uint32_u *)(v133 + 632) = 0;
                    *(v256_u *)(v133 + 640) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 672) = 0;
                    *(uint32_u *)(v133 + 680) = 0;
                    *(v256_u *)(v133 + 688) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v133 + 720) = 0;
                    *(uint32_u *)(v133 + 728) = 0;
                    *(v256_u *)(v133 + 736) = v256(0, 0, 0, 0);
                    if (v119 != NULL) {
                        sub_144d9c130(v119);
                    }
                    v118 = *(uint64_u *)local_528;
                    *(uint16_u *)&g_14a9e8e92 = *(uint32_u *)local_548;
                    *(ptr_u *)&g_14a9e8e88 = v131;
                    v116 = *(uint16_u *)&g_14a9e8e90;
                    v119 = v131;
                }
                v134 = (void *)(v120 + 8);
                *(uint16_u *)&g_14a9e8e90 = v116 + 1;
                v135 = v119 + ((uint32_t)((uint64_t)(uint16_t)v116 * 3) << 4);
                *(uint32_u *)v135 = *(uint32_u *)v120;
                *(uint64_u *)(v135 + 40) = *(uint64_u *)(v120 + 40);
                *(v256_u *)(v135 + 8) = *(v256_u *)v134;
                v7 = ((uint64_t)v134 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8e80;
                v116 = *(uint16_u *)&g_14a9e8e90;
            continue_b91:
                v117 = v117 + 1;
            } while (v117 != v118);
            if (((uint8_t)v7 & 1) == 0) {
                if ((uint16_t)v116 != 0) {
                    v136 = *(ptr_u *)&g_14a9e8e88;
                    v137 = (uint16_t)v116;
                    sub_142584190(v136, v136 + ((uint32_t)(v137 * 3) << 4), v137);
                    v7 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8e80 = 1;
            }
        }
        v138 = *(uint16_u *)&local_3f8[440];
        if (v138 != 0) {
            *(uint64_u *)local_528 = v138;
            v139 = 0;
            v140 = v138;
            do {
                v141 = *(uint16_u *)&g_14a9e8ea8;
                v142 = *(ptr_u *)&g_14a9e8ea0;
                v143 = *(uint64_u *)&local_3f8[432] + v139 * 24;
                if (*(uint8_t *)&g_14a9e8e98 == 0) {
                    if (v141 != 0) {
                        v144 = *(uint64_u *)v143;
                        v7 = ((uint64_t)v141 << 3) + ((uint64_t)v141 << 4);
                        v145 = NULL;
                        do {
                            if (*(uint64_u *)(v142 + (uint64_t)v145) == v144) goto continue_b145;
                            v145 = v145 + 24;
                        } while (v7 != (uint64_t)v145);
                    }
                } else if (v141 != 0) {
                    v146 = *(uint64_u *)v143;
                    v147 = v141;
                    v7 = (uint64_t)v142;
                    do {
                        v148 = v147 >> 1;
                        v149 = (void *)(v7 + ((v148 + (v147 & 0xfffffffffffffffe)) << 3));
                        v150 = *(uint64_u *)v149;
                        v147 = v150 >= v146 ? v148 : ~v148 + v147;
                        v7 = v150 < v146 ? (uint64_t)v149 + 24 : v7;
                    } while ((int64_t)v147 > 0);
                    if (v7 != (uint64_t)v142 + (uint64_t)v141 * 24 && *(uint64_u *)v7 == v146) goto continue_b145;
                }
                *(uint8_t *)&g_14a9e8e98 = 0;
                *(uint64_u *)local_548 = v143;
                if (v141 != *(uint16_u *)&g_14a9e8eaa) {
                    v151 = v141;
                    v152 = v142;
                } else {
                    v153 = (uint64_t)v141 << 3;
                    v152 = (void *)sub_144d9c140(8, (v153 + 128) * 3);
                    if (v141 != 0) {
                        v154 = 0;
                        do {
                            v155 = v152 + v154;
                            if (v155 != NULL) {
                                v156 = v142 + v154;
                                *(uint64_u *)v155 = *(uint64_u *)v156;
                                v157 = v156 + 8;
                                *(uint64_u *)(v155 + 8) = *(uint64_u *)v157;
                                v158 = v156 + 16;
                                *(uint32_u *)(v155 + 16) = *(uint32_u *)v158;
                                *(uint64_u *)v157 = 0;
                                *(uint32_u *)v158 = 0;
                            }
                            v154 = v154 + 24;
                        } while (v153 + ((uint64_t)v141 << 4) != v154);
                    }
                    v159 = v152 + (uint64_t)v141 * 24;
                    if (v152 != NULL) {
                        *(uint128_u *)v159 = 0;
                        *(uint32_u *)(v159 + 16) = 0;
                    }
                    *(uint128_u *)(v159 + 24) = 0;
                    *(uint32_u *)(v159 + 40) = 0;
                    *(uint128_u *)(v159 + 48) = 0;
                    *(uint32_u *)(v159 + 64) = 0;
                    *(uint128_u *)(v159 + 72) = 0;
                    *(uint32_u *)(v159 + 88) = 0;
                    *(uint128_u *)(v159 + 96) = 0;
                    *(uint32_u *)(v159 + 112) = 0;
                    *(uint128_u *)(v159 + 120) = 0;
                    *(uint32_u *)(v159 + 136) = 0;
                    *(uint128_u *)(v159 + 144) = 0;
                    *(uint32_u *)(v159 + 160) = 0;
                    *(uint128_u *)(v159 + 168) = 0;
                    *(uint32_u *)(v159 + 184) = 0;
                    *(uint32_u *)(v159 + 208) = 0;
                    *(uint128_u *)(v159 + 192) = 0;
                    *(uint32_u *)(v159 + 232) = 0;
                    *(uint128_u *)(v159 + 216) = 0;
                    *(uint32_u *)(v159 + 256) = 0;
                    *(uint128_u *)(v159 + 240) = 0;
                    *(uint128_u *)(v159 + 264) = 0;
                    *(uint32_u *)(v159 + 280) = 0;
                    *(uint128_u *)(v159 + 288) = 0;
                    *(uint32_u *)(v159 + 304) = 0;
                    *(uint128_u *)(v159 + 312) = 0;
                    *(uint32_u *)(v159 + 328) = 0;
                    *(uint128_u *)(v159 + 336) = 0;
                    *(uint32_u *)(v159 + 352) = 0;
                    *(uint128_u *)(v159 + 360) = 0;
                    *(uint32_u *)(v159 + 376) = 0;
                    v160 = *(uint16_u *)&g_14a9e8eaa;
                    if (v160 != 0) {
                        v161 = 0;
                        do {
                            v162 = v142 + v161;
                            if (*(uint16_u *)(v162 + 18) == 0) goto continue_b122;
                            v163 = *(uint64_u *)(v162 + 8);
                            if (v163 != 0) {
                                sub_144d9c130(v163);
                            }
                        continue_b122:
                            v161 = v161 + 24;
                        } while ((uint64_t)((uint32_t)v160 << 3) * 3 != v161);
                    }
                    if (v142 != NULL) {
                        sub_144d9c130(v142);
                    }
                    v140 = *(uint64_u *)local_528;
                    *(uint16_u *)&g_14a9e8eaa = v141 + 16;
                    *(ptr_u *)&g_14a9e8ea0 = v152;
                    v151 = *(uint16_u *)&g_14a9e8ea8;
                }
                v164 = *(ptr_u *)local_548;
                v165 = (void *)(v143 + 8);
                *(uint16_u *)&g_14a9e8ea8 = v151 + 1;
                v166 = v152 + (uint64_t)(uint16_t)v151 * 24;
                v167 = v166 + 8;
                v7 = *(uint64_u *)v164;
                *(uint64_u *)v166 = v7;
                if (v167 == v165) goto continue_b145;
                v168 = v166 + 16;
                v169 = *(uint16_u *)v168;
                v170 = (void *)(v143 + 16);
                v171 = *(uint16_u *)v170;
                if (v169 == v171 || *(uint16_u *)(v166 + 18) == 0) {
                    v172 = v169;
                    v173 = v171;
                } else {
                    v7 = *(uint64_u *)v167;
                    if (v7 == 0) {
                        v172 = v169;
                        v173 = v171;
                    } else {
                        sub_144d9c130(v7);
                        v172 = *(uint16_u *)v168;
                        v173 = *(uint16_u *)v170;
                        v7 = __clobbered_rcx;
                    }
                }
                if (v172 != v173) {
                    *(uint16_u *)v168 = v173;
                    *(uint16_u *)(v166 + 18) = v173;
                    if (v173 == 0) {
                        *(uint64_u *)v167 = 0;
                        goto continue_b145;
                    }
                    v174 = (uint64_t)((uint32_t)v173 << 3) * 5;
                    v175 = sub_144d9c140(8, v174);
                    v7 = 0;
                    do {
                        v176 = v175 + v7;
                        if (v176 != 0) {
                            *(uint32_u *)(v176 + 8) = 0;
                            *(uint128_u *)(v176 + 16) = 0;
                            *(uint64_u *)(v176 + 32) = 0;
                        }
                        v7 = v7 + 40;
                    } while (v174 != v7);
                    *(uint64_u *)v167 = v175;
                    v173 = *(uint16_u *)v168;
                } else {
                    v175 = *(uint64_u *)v167;
                }
                if (v173 == 0) goto continue_b145;
                v7 = *(uint64_u *)v165;
                v177 = 0;
                do {
                    v178 = (void *)(v7 + v177);
                    v179 = (void *)(v175 + v177);
                    *(uint64_u *)(v179 + 32) = *(uint64_u *)(v178 + 32);
                    *(v256_u *)v179 = *(v256_u *)v178;
                    v177 = v177 + 40;
                } while ((uint64_t)((uint32_t)v173 << 3) * 5 != v177);
            continue_b145:
                v139 = v139 + 1;
            } while (v139 != v140);
            if (*(uint8_t *)&g_14a9e8e98 == 0) {
                v180 = *(uint16_u *)&g_14a9e8ea8;
                if (v180 != 0) {
                    v181 = *(ptr_u *)&g_14a9e8ea0;
                    sub_1425845d0(v181, (void *)v181 + (uint64_t)v180 * 24, v180);
                    v7 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8e98 = 1;
            }
        }
        v182 = *(uint16_u *)&local_3f8[464];
        if (v182 != 0) {
            v183 = *(uint16_u *)&g_14a9e8ec0;
            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8eb0;
            *(uint64_u *)local_548 = v182;
            v184 = 0;
            v185 = v182;
            do {
                v186 = *(ptr_u *)&g_14a9e8eb8;
                v187 = *(uint64_u *)&local_3f8[456] + (v184 << 5);
                if (((uint8_t)v7 & 1) == 0) {
                    if ((uint16_t)v183 != 0) {
                        v188 = *(uint64_u *)v187;
                        v189 = 0;
                        do {
                            if (*(uint64_u *)(v186 + v189) == v188) goto continue_b170;
                            v189 = v189 + 32;
                        } while ((uint32_t)(uint16_t)v183 << 5 != v189);
                    }
                } else if ((uint16_t)v183 != 0) {
                    v190 = *(uint64_u *)v187;
                    v191 = (uint16_t)v183;
                    v192 = (uint64_t)v186;
                    do {
                        v193 = v191 >> 1;
                        v194 = (void *)(v192 + (v193 << 5));
                        v195 = *(uint64_u *)v194;
                        v191 = v195 >= v190 ? v193 : ~v193 + v191;
                        v192 = v195 < v190 ? (uint64_t)v194 + 32 : v192;
                    } while ((int64_t)v191 > 0);
                    if (v192 != ((uint32_t)(uint16_t)v183 << 5) + (uint64_t)v186 && *(uint64_u *)v192 == v190) goto continue_b170;
                }
                *(uint8_t *)&g_14a9e8eb0 = 0;
                if ((uint16_t)v183 == *(uint16_u *)&g_14a9e8ec2) {
                    v196 = (uint64_t)(uint16_t)v183 + 16;
                    v197 = (void *)sub_144d9c140(8, v196 << 5);
                    v198 = (uint32_t)(uint16_t)v183 << 5;
                    memcpy(v197, v186, v198);
                    v199 = v198 + (uint64_t)v197;
                    if (v197 != NULL) {
                        *(uint128_u *)v199 = 0;
                        *(uint64_u *)(v199 + 16) = 0;
                    }
                    *(uint128_u *)(v199 + 32) = 0;
                    *(uint64_u *)(v199 + 48) = 0;
                    *(uint128_u *)(v199 + 64) = 0;
                    *(uint64_u *)(v199 + 80) = 0;
                    *(uint128_u *)(v199 + 96) = 0;
                    *(uint64_u *)(v199 + 112) = 0;
                    *(uint128_u *)(v199 + 128) = 0;
                    *(uint64_u *)(v199 + 144) = 0;
                    *(uint128_u *)(v199 + 160) = 0;
                    *(uint64_u *)(v199 + 176) = 0;
                    *(uint128_u *)(v199 + 192) = 0;
                    *(uint64_u *)(v199 + 208) = 0;
                    *(uint128_u *)(v199 + 224) = 0;
                    *(uint64_u *)(v199 + 240) = 0;
                    *(uint128_u *)(v199 + 256) = 0;
                    *(uint64_u *)(v199 + 272) = 0;
                    *(uint128_u *)(v199 + 288) = 0;
                    *(uint64_u *)(v199 + 304) = 0;
                    *(uint64_u *)(v199 + 336) = 0;
                    *(uint128_u *)(v199 + 320) = 0;
                    *(uint128_u *)(v199 + 352) = 0;
                    *(uint64_u *)(v199 + 368) = 0;
                    *(uint128_u *)(v199 + 384) = 0;
                    *(uint64_u *)(v199 + 400) = 0;
                    *(uint128_u *)(v199 + 416) = 0;
                    *(uint64_u *)(v199 + 432) = 0;
                    *(uint128_u *)(v199 + 448) = 0;
                    *(uint64_u *)(v199 + 464) = 0;
                    *(uint128_u *)(v199 + 480) = 0;
                    *(uint64_u *)(v199 + 496) = 0;
                    if (v186 != NULL) {
                        sub_144d9c130(v186);
                    }
                    *(uint16_u *)&g_14a9e8ec2 = v196;
                    *(ptr_u *)&g_14a9e8eb8 = v197;
                    v183 = *(uint16_u *)&g_14a9e8ec0;
                    v186 = v197;
                    v185 = *(uint64_u *)local_548;
                }
                v200 = (void *)(v187 + 8);
                *(uint16_u *)&g_14a9e8ec0 = v183 + 1;
                v201 = v186 + ((uint32_t)(uint16_t)v183 << 5);
                *(uint64_u *)v201 = *(uint64_u *)v187;
                *(uint64_u *)(v201 + 24) = *(uint64_u *)(v187 + 24);
                *(uint128_u *)(v201 + 8) = *(uint128_u *)v200;
                v7 = ((uint64_t)v200 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8eb0;
                v183 = *(uint16_u *)&g_14a9e8ec0;
            continue_b170:
                v184 = v184 + 1;
            } while (v184 != v185);
            if (((uint8_t)v7 & 1) == 0) {
                if ((uint16_t)v183 != 0) {
                    v202 = *(ptr_u *)&g_14a9e8eb8;
                    sub_142584fb0(v202, v202 + ((uint32_t)(uint16_t)v183 << 5), (uint16_t)v183);
                    v7 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8eb0 = 1;
            }
        }
        v203 = *(uint16_u *)&local_3f8[488];
        if (v203 != 0) {
            v204 = *(uint16_u *)&g_14a9e8ed8;
            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8ec8;
            *(uint64_u *)local_548 = v203;
            v205 = 0;
            v206 = v203;
            do {
                v207 = *(ptr_u *)&g_14a9e8ed0;
                v208 = *(uint64_u *)&local_3f8[480] + (v205 << 5);
                if (((uint8_t)v7 & 1) == 0) {
                    if ((uint16_t)v204 != 0) {
                        v209 = *(uint64_u *)v208;
                        v210 = 0;
                        do {
                            if (*(uint64_u *)(v207 + v210) == v209) goto continue_b195;
                            v210 = v210 + 32;
                        } while ((uint32_t)(uint16_t)v204 << 5 != v210);
                    }
                } else if ((uint16_t)v204 != 0) {
                    v211 = *(uint64_u *)v208;
                    v212 = (uint16_t)v204;
                    v213 = (uint64_t)v207;
                    do {
                        v214 = v212 >> 1;
                        v215 = (void *)(v213 + (v214 << 5));
                        v216 = *(uint64_u *)v215;
                        v212 = v216 >= v211 ? v214 : ~v214 + v212;
                        v213 = v216 < v211 ? (uint64_t)v215 + 32 : v213;
                    } while ((int64_t)v212 > 0);
                    if (v213 != ((uint32_t)(uint16_t)v204 << 5) + (uint64_t)v207 && *(uint64_u *)v213 == v211) goto continue_b195;
                }
                *(uint8_t *)&g_14a9e8ec8 = 0;
                if ((uint16_t)v204 == *(uint16_u *)&g_14a9e8eda) {
                    v217 = (uint64_t)(uint16_t)v204 + 16;
                    v218 = (void *)sub_144d9c140(8, v217 << 5);
                    v219 = (uint32_t)(uint16_t)v204 << 5;
                    memcpy(v218, v207, v219);
                    v220 = v219 + (uint64_t)v218;
                    if (v218 != NULL) {
                        *(uint128_u *)v220 = 0;
                        *(uint64_u *)(v220 + 16) = 0;
                    }
                    *(uint128_u *)(v220 + 32) = 0;
                    *(uint64_u *)(v220 + 48) = 0;
                    *(uint128_u *)(v220 + 64) = 0;
                    *(uint64_u *)(v220 + 80) = 0;
                    *(uint128_u *)(v220 + 96) = 0;
                    *(uint64_u *)(v220 + 112) = 0;
                    *(uint128_u *)(v220 + 128) = 0;
                    *(uint64_u *)(v220 + 144) = 0;
                    *(uint128_u *)(v220 + 160) = 0;
                    *(uint64_u *)(v220 + 176) = 0;
                    *(uint128_u *)(v220 + 192) = 0;
                    *(uint64_u *)(v220 + 208) = 0;
                    *(uint128_u *)(v220 + 224) = 0;
                    *(uint64_u *)(v220 + 240) = 0;
                    *(uint128_u *)(v220 + 256) = 0;
                    *(uint64_u *)(v220 + 272) = 0;
                    *(uint128_u *)(v220 + 288) = 0;
                    *(uint64_u *)(v220 + 304) = 0;
                    *(uint64_u *)(v220 + 336) = 0;
                    *(uint128_u *)(v220 + 320) = 0;
                    *(uint128_u *)(v220 + 352) = 0;
                    *(uint64_u *)(v220 + 368) = 0;
                    *(uint128_u *)(v220 + 384) = 0;
                    *(uint64_u *)(v220 + 400) = 0;
                    *(uint128_u *)(v220 + 416) = 0;
                    *(uint64_u *)(v220 + 432) = 0;
                    *(uint128_u *)(v220 + 448) = 0;
                    *(uint64_u *)(v220 + 464) = 0;
                    *(uint128_u *)(v220 + 480) = 0;
                    *(uint64_u *)(v220 + 496) = 0;
                    if (v207 != NULL) {
                        sub_144d9c130(v207);
                    }
                    *(uint16_u *)&g_14a9e8eda = v217;
                    *(ptr_u *)&g_14a9e8ed0 = v218;
                    v204 = *(uint16_u *)&g_14a9e8ed8;
                    v207 = v218;
                    v206 = *(uint64_u *)local_548;
                }
                v221 = (void *)(v208 + 8);
                *(uint16_u *)&g_14a9e8ed8 = v204 + 1;
                v222 = v207 + ((uint32_t)(uint16_t)v204 << 5);
                *(uint64_u *)v222 = *(uint64_u *)v208;
                *(uint64_u *)(v222 + 24) = *(uint64_u *)(v208 + 24);
                *(uint128_u *)(v222 + 8) = *(uint128_u *)v221;
                v7 = ((uint64_t)v221 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8ec8;
                v204 = *(uint16_u *)&g_14a9e8ed8;
            continue_b195:
                v205 = v205 + 1;
            } while (v205 != v206);
            if (((uint8_t)v7 & 1) == 0) {
                if ((uint16_t)v204 != 0) {
                    v223 = *(ptr_u *)&g_14a9e8ed0;
                    sub_142584fb0(v223, v223 + ((uint32_t)(uint16_t)v204 << 5), (uint16_t)v204);
                    v7 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8ec8 = 1;
            }
        }
        v224 = *(uint16_u *)&local_3f8[512];
        if (v224 != 0) {
            v225 = *(uint16_u *)&g_14a9e8ef0;
            v226 = *(uint8_t *)&g_14a9e8ee0;
            *(uint64_u *)local_548 = v224;
            v227 = 0;
            v228 = v224;
            do {
                v229 = *(ptr_u *)&g_14a9e8ee8;
                v230 = *(uint64_u *)&local_3f8[504] + (v227 << 4);
                if ((v226 & 1) == 0) {
                    if ((uint16_t)v225 != 0) {
                        v231 = *(uint64_u *)v230;
                        v232 = 0;
                        do {
                            if (*(uint64_u *)(v229 + v232) == v231) goto continue_b220;
                            v232 = v232 + 16;
                        } while ((uint32_t)(uint16_t)v225 << 4 != v232);
                    }
                } else if ((uint16_t)v225 != 0) {
                    v233 = *(uint64_u *)v230;
                    v234 = (uint16_t)v225;
                    v235 = (uint64_t)v229;
                    do {
                        v236 = v234 >> 1;
                        v237 = (void *)(v235 + (v236 << 4));
                        v238 = *(uint64_u *)v237;
                        v234 = v238 >= v233 ? v236 : ~v236 + v234;
                        v235 = v238 < v233 ? (uint64_t)v237 + 16 : v235;
                    } while ((int64_t)v234 > 0);
                    if (v235 != ((uint32_t)(uint16_t)v225 << 4) + (uint64_t)v229 && *(uint64_u *)v235 == v233) goto continue_b220;
                }
                *(uint8_t *)&g_14a9e8ee0 = 0;
                if ((uint16_t)v225 == *(uint16_u *)&g_14a9e8ef2) {
                    v239 = (uint64_t)(uint16_t)v225 + 16;
                    v240 = (void *)sub_144d9c140(8, v239 << 4);
                    v241 = (uint32_t)(uint16_t)v225 << 4;
                    memcpy(v240, v229, v241);
                    v242 = v241 + (uint64_t)v240;
                    if (v240 != NULL) {
                        *(uint128_u *)v242 = 0;
                    }
                    *(v256_u *)(v242 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(v242 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v242 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v242 + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(v242 + 144) = v256(0, 0, 0, 0);
                    *(v256_u *)(v242 + 176) = v256(0, 0, 0, 0);
                    *(v256_u *)(v242 + 208) = v256(0, 0, 0, 0);
                    *(uint128_u *)(v242 + 240) = 0;
                    if (v229 != NULL) {
                        sub_144d9c130(v229);
                    }
                    *(uint16_u *)&g_14a9e8ef2 = v239;
                    *(ptr_u *)&g_14a9e8ee8 = v240;
                    v225 = *(uint16_u *)&g_14a9e8ef0;
                    v229 = v240;
                    v228 = *(uint64_u *)local_548;
                }
                *(uint16_u *)&g_14a9e8ef0 = v225 + 1;
                v243 = v229 + ((uint32_t)(uint16_t)v225 << 4);
                *(uint64_u *)v243 = *(uint64_u *)v230;
                v244 = *(uint64_u *)(v230 + 8);
                *(uint64_u *)(v243 + 8) = v244;
                v226 = *(uint8_t *)&g_14a9e8ee0;
                v225 = *(uint16_u *)&g_14a9e8ef0;
            continue_b220:
                v227 = v227 + 1;
            } while (v227 != v228);
            if ((v226 & 1) == 0) {
                if ((uint16_t)v225 != 0) {
                    v245 = *(ptr_u *)&g_14a9e8ee8;
                    sub_1403d6fa0(v245, v245 + ((uint32_t)(uint16_t)v225 << 4), (uint16_t)v225);
                }
                *(uint8_t *)&g_14a9e8ee0 = 1;
            }
        }
        v246 = *(uint32_u *)&local_3f8[520];
        v247 = *(ptr_u *)&local_3f8[528];
        v248 = v246 << 4;
        if (v248 == 0) {
            v249 = 0;
        } else {
            v249 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v247 + (uint64_t)(v249 >> 4) * 400 + (v249 & 0xf)))) break;
                v250 = v249 + 1;
                if (v248 == v250) {
                    v249 = v248;
                    break;
                }
                v249 = v250;
            }
        }
        v251 = (uint64_t)(v246 & 0xfffffff) * 400;
        *(uint64_u *)local_528 = v251;
        v252 = (uint64_t)(v249 >> 4) * 400 + (v249 & 0xf) * 24;
        if (v252 != v251) {
            *(uint64_u *)local_528 = *(uint64_u *)local_528 + 16;
            *(ptr_u *)local_508 = v247;
            v253 = v252 + 16;
            do {
                v254 = v253 + (uint64_t)v247;
                *(uint32_u *)local_548 = v249;
                for (;;) {
                    v255 = *(uint32_u *)&g_14a9e8ef8;
                    if (v255 == 0) {
                        v256 = 0;
                        v257 = 0;
                    } else {
                        v258 = *(uint64_u *)v254;
                        v259 = *(ptr_u *)&g_14a9e8f00;
                        v260 = v255 - 1;
                        v261 = (uint8_t)v258 & 0x7f;
                        v262 = ((uint32_t)v258 >> 7) & v260;
                        for (;;) {
                            v263 = v259 + (uint64_t)v262 * 400;
                            v264 = *(uint128_t *)v263;
                            v265 = movemask8x16(v_eq8x16(v264, v_shuffle8x16((uint128_t)v261, (uint128_t)v261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v265 != 0) {
                                v266 = (uint16_t)v265;
                                do {
                                    v267 = ctz32(v266);
                                    if (*(uint64_u *)(v263 + 16 + (uint64_t)v267 * 24) != v258) goto continue_141ece1a4;
                                    v247 = *(ptr_u *)local_508;
                                    v268 = *(uint32_u *)local_548;
                                    v269 = v255 << 4;
                                    v270 = v267 | (v262 << 4);
                                    if (v270 == v269) goto break_b270;
                                    v271 = v270;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v259 + (uint64_t)((uint32_t)v271 >> 4) * 400 + ((uint32_t)v271 & 0xf)))) goto break_b270;
                                        if (v269 - 1 == (uint32_t)v271) goto break_b270;
                                        v271 = (uint32_t)(v271 + 1);
                                    }
                                continue_141ece1a4:
                                    v272 = (v266 - 1) & v266;
                                    v266 = v272;
                                } while (v266 != 0);
                            }
                            v273 = movemask8x16(v_select8x16(v264, v_neg8x16(v264), v264) & v_ne8x16(v264, 0));
                            if (v273 != 0) break;
                            v262 = (v262 + 1) & v260;
                        }
                        v274 = *(uint32_u *)&g_14a9e8efc;
                        if (v274 != v255 * 1392 / 100) {
                            v275 = ctz32(v273);
                            *(uint8_t *)(v263 + v275) = v261;
                            *(uint32_u *)&g_14a9e8efc = *(uint32_u *)&g_14a9e8efc + 1;
                            v276 = (v262 << 4) | v275;
                            v268 = *(uint32_u *)local_548;
                            v277 = *(ptr_u *)&g_14a9e8f00;
                            v278 = *(uint32_u *)&g_14a9e8ef8 << 4;
                            if (v276 != v278) {
                                v247 = *(ptr_u *)local_508;
                                v279 = v276;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v277 + (uint64_t)(v279 >> 4) * 400 + (v279 & 0xf)))) break;
                                    v280 = v279 + 1;
                                    if (v278 == v280) {
                                        v279 = v278;
                                        break;
                                    }
                                    v279 = v280;
                                }
                            } else {
                                v279 = v276;
                                v247 = *(ptr_u *)local_508;
                            }
                            v281 = (uint64_t)v277 + (uint64_t)(v279 >> 4) * 400 + (uint64_t)(v279 & 0xf) * 24;
                            *(uint64_u *)(v281 + 16) = *(uint64_u *)v254;
                            *(uint128_u *)(v281 + 24) = *(uint128_u *)(v254 + 8);
                            break;
                        }
                        v256 = v274;
                        v257 = v255;
                    }
                    v282 = v256 << 1;
                    v283 = *(ptr_u *)&g_14a9e8f00;
                    v284 = mulhi_u64((uint64_t)(v282 < 17 ? 16 : v282) * 100 + 86, 0x2f149902f149903) - 1;
                    v285 = (v284 >> 1) | v284;
                    v286 = (v285 >> 2) | v285;
                    v287 = (v286 >> 4) | v286;
                    v288 = (v287 >> 8) | v287;
                    v289 = ((v288 >> 16) | v288) + 1;
                    v290 = (v289 >> 4) * 400;
                    v291 = sub_144d9c140(16, v290);
                    *(uint64_u *)&g_14a9e8f00 = v291;
                    *(uint32_u *)&g_14a9e8ef8 = (uint32_t)(v289 >> 4);
                    v292 = 0;
                    do {
                        *(uint64_u *)(v291 + v292) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v291 + v292) + 8) = 0x8080808080808080;
                        v292 = v292 + 400;
                    } while (v290 != v292);
                    if (v257 != 0) {
                        v293 = v283;
                        do {
                            v294 = 0;
                            do {
                                v295 = v293 + v294;
                                if (sub_overflow_s8(0, *(uint8_t *)v295)) goto continue_b255;
                                v296 = *(ptr_u *)&g_14a9e8f00;
                                v297 = (uint64_t)v293 + 16 + v294 * 24;
                                v298 = *(uint64_u *)v297;
                                v299 = *(uint32_u *)&g_14a9e8ef8 - 1;
                                v300 = (v298 >> 7) & v299;
                                for (;;) {
                                    v301 = v296 + v300 * 400;
                                    v302 = *(uint128_t *)v301;
                                    v303 = movemask8x16(v_select8x16(v302, v_neg8x16(v302), v302) & v_ne8x16(v302, 0));
                                    if (v303 != 0) break;
                                    v300 = ((uint32_t)v300 + 1) & v299;
                                }
                                v304 = ctz32(v303);
                                *(uint8_t *)(v301 + v304) = (uint8_t)v298 & 0x7f;
                                v305 = v301 + v304 * 24;
                                *(uint64_u *)(v305 + 32) = *(uint64_u *)(v297 + 16);
                                *(uint128_u *)(v305 + 16) = *(uint128_u *)v297;
                                *(uint8_t *)v295 = 128;
                            continue_b255:
                                v294 = v294 + 1;
                            } while (v294 != 16);
                            v293 = v293 + 400;
                        } while ((uint64_t)v293 != (uint64_t)v257 * 400 + (uint64_t)v283);
                    }
                    if (v283 != NULL) {
                        sub_144d9c130(v283);
                    }
                }
            break_b270:
                if (v268 == v248) {
                    v306 = v248;
                    goto continue_b278;
                }
                v306 = v268 + 1;
                for (;;) {
                    if (v306 >= v248) {
                        if (v306 == v248) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v247 + (uint64_t)(v306 >> 4) * 400 + (v306 & 0xf)))) goto continue_b278;
                    v306 = v306 + 1;
                }
                v306 = v248;
            continue_b278:
                v253 = (uint64_t)(v306 >> 4) * 400 + (v306 & 0xf) * 24 + 16;
                v249 = v306;
            } while (v253 != *(uint64_u *)local_528);
        }
        v307 = *(uint16_u *)&local_3f8[552];
        v1 = (void *)local_550;
        if (v307 != 0) {
            *(uint64_u *)local_528 = v307;
            v308 = 0;
            v309 = v307;
            do {
                v310 = *(uint16_u *)&g_14a9e8f18;
                v311 = (void *)(*(uint64_u *)&local_3f8[544] + (v308 << 4));
                if (*(uint8_t *)&g_14a9e8f08 == 0) {
                    if (v310 == 0) {
                        v312 = v311;
                    } else {
                        v313 = *(ptr_u *)&g_14a9e8f10;
                        v314 = *(uint64_u *)v311;
                        v315 = 0;
                        do {
                            if (*(uint64_u *)(v313 + v315) == v314) goto continue_b299;
                            v315 = v315 + 16;
                        } while ((uint32_t)v310 << 4 != v315);
                        v312 = v311;
                    }
                } else if (v310 == 0) {
                    v312 = v311;
                } else {
                    v316 = *(ptr_u *)&g_14a9e8f10;
                    v317 = *(uint64_u *)v311;
                    *(ptr_u *)local_548 = v311;
                    v318 = v310;
                    v319 = (uint64_t)v316;
                    do {
                        v320 = v318 >> 1;
                        v321 = (void *)(v319 + (v320 << 4));
                        v322 = *(uint64_u *)v321;
                        v318 = v322 >= v317 ? v320 : ~v320 + v318;
                        v319 = v322 < v317 ? (uint64_t)v321 + 16 : v319;
                    } while ((int64_t)v318 > 0);
                    v312 = *(ptr_u *)local_548;
                    if (v319 != (uint64_t)v316 + ((uint32_t)v310 << 4) && *(uint64_u *)v319 == v317) goto continue_b299;
                }
                *(uint8_t *)&g_14a9e8f08 = 0;
                v323 = *(ptr_u *)&g_14a9e8f10;
                if (v310 != *(uint16_u *)&g_14a9e8f1a) {
                    v324 = v310;
                } else {
                    v325 = (uint64_t)v310 + 16;
                    *(ptr_u *)local_548 = v312;
                    v326 = (void *)sub_144d9c140(8, v325 << 4);
                    v327 = (uint32_t)v310 << 4;
                    memcpy(v326, v323, v327);
                    v328 = v327 + (uint64_t)v326;
                    if (v326 != NULL) {
                        *(uint64_u *)v328 = 0;
                        *(uint32_u *)(v328 + 8) = 0;
                    }
                    *(uint64_u *)(v328 + 16) = 0;
                    *(uint32_u *)(v328 + 24) = 0;
                    *(uint64_u *)(v328 + 32) = 0;
                    *(uint32_u *)(v328 + 40) = 0;
                    *(uint64_u *)(v328 + 48) = 0;
                    *(uint32_u *)(v328 + 56) = 0;
                    *(uint64_u *)(v328 + 64) = 0;
                    *(uint32_u *)(v328 + 72) = 0;
                    *(uint64_u *)(v328 + 80) = 0;
                    *(uint32_u *)(v328 + 88) = 0;
                    *(uint64_u *)(v328 + 96) = 0;
                    *(uint32_u *)(v328 + 104) = 0;
                    *(uint64_u *)(v328 + 112) = 0;
                    *(uint32_u *)(v328 + 120) = 0;
                    *(uint64_u *)(v328 + 128) = 0;
                    *(uint32_u *)(v328 + 136) = 0;
                    *(uint64_u *)(v328 + 144) = 0;
                    *(uint32_u *)(v328 + 152) = 0;
                    *(uint64_u *)(v328 + 160) = 0;
                    *(uint32_u *)(v328 + 168) = 0;
                    *(uint64_u *)(v328 + 176) = 0;
                    *(uint32_u *)(v328 + 184) = 0;
                    *(uint64_u *)(v328 + 192) = 0;
                    *(uint32_u *)(v328 + 200) = 0;
                    *(uint64_u *)(v328 + 208) = 0;
                    *(uint32_u *)(v328 + 216) = 0;
                    *(uint64_u *)(v328 + 224) = 0;
                    *(uint32_u *)(v328 + 232) = 0;
                    *(uint64_u *)(v328 + 240) = 0;
                    *(uint32_u *)(v328 + 248) = 0;
                    if (v323 != NULL) {
                        sub_144d9c130(v323);
                    }
                    *(uint16_u *)&g_14a9e8f1a = v325;
                    *(ptr_u *)&g_14a9e8f10 = v326;
                    v324 = *(uint16_u *)&g_14a9e8f18;
                    v312 = *(ptr_u *)local_548;
                    v323 = v326;
                    v309 = *(uint64_u *)local_528;
                    v1 = (void *)local_550;
                }
                *(uint16_u *)&g_14a9e8f18 = v324 + 1;
                v329 = v323 + ((uint32_t)(uint16_t)v324 << 4);
                *(uint64_u *)v329 = *(uint64_u *)v312;
                *(uint32_u *)(v329 + 8) = *(uint32_u *)(v311 + 8);
            continue_b299:
                v308 = v308 + 1;
            } while (v308 != v309);
            if (*(uint8_t *)&g_14a9e8f08 == 0) {
                v330 = *(uint16_u *)&g_14a9e8f18;
                if (v330 != 0) {
                    v331 = *(ptr_u *)&g_14a9e8f10;
                    sub_1403d6fa0(v331, v331 + ((uint32_t)v330 << 4), v330);
                }
                *(uint8_t *)&g_14a9e8f08 = 1;
            }
        }
        v332 = *(uint16_u *)&local_3f8[576];
        if (v332 != 0) {
            v333 = 0;
            do {
                v334 = (void *)(*(uint64_u *)&local_3f8[568] + v333);
                sub_141672460(&g_14a9e8f20, v334, v334 + 4);
                v333 = v333 + 8;
            } while ((uint32_t)v332 << 3 != v333);
            if (*(uint8_t *)&g_14a9e8f20 == 0) {
                v335 = *(uint16_u *)&g_14a9e8f30;
                if (v335 != 0) {
                    v336 = *(ptr_u *)&g_14a9e8f28;
                    sub_141d4f830(v336, (void *)v336 + ((uint64_t)v335 << 3), v335);
                }
                *(uint8_t *)&g_14a9e8f20 = 1;
            }
        }
        v337 = *(uint16_u *)&local_3f8[600];
        if (v337 != 0) {
            v338 = 0;
            do {
                v339 = (void *)(*(uint64_u *)&local_3f8[592] + v338);
                sub_141672460(&g_14a9e8f38, v339, v339 + 4);
                v338 = v338 + 8;
            } while ((uint32_t)v337 << 3 != v338);
            if (*(uint8_t *)&g_14a9e8f38 == 0) {
                v340 = *(uint16_u *)&g_14a9e8f48;
                if (v340 != 0) {
                    v341 = *(ptr_u *)&g_14a9e8f40;
                    sub_141d4f830(v341, (void *)v341 + ((uint64_t)v340 << 3), v340);
                }
                *(uint8_t *)&g_14a9e8f38 = 1;
            }
        }
        v342 = *(uint16_u *)&local_3f8[624];
        if (v342 != 0) {
            v343 = 0;
            do {
                v344 = (void *)(*(uint64_u *)&local_3f8[616] + v343);
                sub_141672460(&g_14a9e8f50, v344, v344 + 4);
                v343 = v343 + 8;
            } while ((uint32_t)v342 << 3 != v343);
            if (*(uint8_t *)&g_14a9e8f50 == 0) {
                v345 = *(uint16_u *)&g_14a9e8f60;
                if (v345 != 0) {
                    v346 = *(ptr_u *)&g_14a9e8f58;
                    sub_141d4f830(v346, (void *)v346 + ((uint64_t)v345 << 3), v345);
                }
                *(uint8_t *)&g_14a9e8f50 = 1;
            }
        }
        v347 = *(uint16_u *)&local_3f8[648];
        if (v347 != 0) {
            v348 = 0;
            do {
                v349 = (void *)(*(uint64_u *)&local_3f8[640] + v348);
                sub_141672460(&g_14a9e8f68, v349, v349 + 4);
                v348 = v348 + 8;
            } while ((uint32_t)v347 << 3 != v348);
            if (*(uint8_t *)&g_14a9e8f68 == 0) {
                v350 = *(uint16_u *)&g_14a9e8f78;
                if (v350 != 0) {
                    v351 = *(ptr_u *)&g_14a9e8f70;
                    sub_141d4f830(v351, (void *)v351 + ((uint64_t)v350 << 3), v350);
                }
                *(uint8_t *)&g_14a9e8f68 = 1;
            }
        }
        v352 = *(uint16_u *)&local_3f8[672];
        if (v352 != 0) {
            xmm7 = v_eq32x4(xmm7, xmm7);
            v353 = 0;
            do {
                v354 = *(uint16_u *)&g_14a9e8f90;
                v355 = *(ptr_u *)&local_3f8[664];
                if (*(uint8_t *)&g_14a9e8f80 == 0) {
                    if (v354 != 0) {
                        v356 = *(ptr_u *)&g_14a9e8f88;
                        v357 = *(uint32_u *)(v355 + (v353 << 3));
                        v358 = 0;
                        do {
                            if (*(uint32_u *)(v356 + (v358 << 3)) == v357) goto continue_b382;
                            v358 = v358 + 1;
                        } while (v354 != v358);
                    }
                } else if (v354 != 0) {
                    v359 = *(ptr_u *)&g_14a9e8f88;
                    v360 = *(uint32_u *)(v355 + (v353 << 3));
                    v361 = v354;
                    v362 = (uint64_t)v359;
                    do {
                        v363 = v361 >> 1;
                        v364 = (void *)(v362 + (v363 << 3));
                        v365 = *(uint32_u *)v364;
                        v361 = v365 >= v360 ? v363 : ~v363 + v361;
                        v362 = v365 < v360 ? (uint64_t)v364 + 8 : v362;
                    } while ((int64_t)v361 > 0);
                    if (v362 != (uint64_t)v359 + ((uint64_t)v354 << 3) && *(uint32_u *)v362 == v360) goto continue_b382;
                }
                *(uint8_t *)&g_14a9e8f80 = 0;
                v366 = *(ptr_u *)&g_14a9e8f88;
                if (v354 != *(uint16_u *)&g_14a9e8f92) {
                    v367 = v354;
                } else {
                    v368 = (uint64_t)v354 << 3;
                    v369 = (void *)sub_144d9c140(4, v368 + 128);
                    memcpy(v369, v366, v368);
                    v370 = v369 + v368;
                    v371 = v370 + 8;
                    v372 = v_shuffle64x2((uint128_t)(uint64_t)v370, (uint128_t)(uint64_t)v371, 0, 2);
                    v373 = v_truncsats32to16x4(v_eq64x2(v372, 0));
                    v374 = v_truncsats32to16x4((((uint128_t)v373 << 64) | v373) ^ xmm7);
                    if (((uint8_t)v374 & 1) != 0) {
                        *(uint32_u *)v370 = 0;
                    }
                    v375 = v370 + 16;
                    v376 = v370 + 24;
                    if (((uint8_t)(v374 >> 16) & 1) != 0) {
                        *(uint32_u *)v371 = 0;
                    }
                    v377 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v375, (uint128_t)(uint64_t)v376, 0, 2), v372), v256(0, 0, 0, 0)));
                    v378 = concat256_128(v377, v377);
                    v379 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v378, v378, 0, 2, 1, 3), 128) ^ xmm7);
                    if (((uint8_t)v379 & 1) != 0) {
                        *(uint32_u *)v375 = 0;
                    }
                    if (((uint8_t)(v379 >> 16) & 1) != 0) {
                        *(uint32_u *)v376 = 0;
                    }
                    v380 = v370 + 48;
                    v381 = v370 + 56;
                    v382 = v370 + 32;
                    v383 = v370 + 40;
                    v384 = v_shuffle64x2((uint128_t)(uint64_t)v382, (uint128_t)(uint64_t)v383, 0, 2);
                    v385 = v_truncsats32to16x4(v_eq64x2(v384, 0));
                    v386 = v_truncsats32to16x4((((uint128_t)v385 << 64) | v385) ^ xmm7);
                    if (((uint8_t)(v386 >> 32) & 1) != 0) {
                        *(uint32_u *)v382 = 0;
                    }
                    if (((uint8_t)(v386 >> 48) & 1) != 0) {
                        *(uint32_u *)v383 = 0;
                    }
                    v387 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v380, (uint128_t)(uint64_t)v381, 0, 2), v384), v256(0, 0, 0, 0));
                    v388 = v_truncsats32to16x8(v387);
                    v389 = concat256_128(v388, v388);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v389, v389, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                        *(uint32_u *)v380 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v387, v387, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                        *(uint32_u *)v381 = 0;
                    }
                    v390 = v370 + 64;
                    v391 = v370 + 72;
                    v392 = v_shuffle64x2((uint128_t)(uint64_t)v390, (uint128_t)(uint64_t)v391, 0, 2);
                    v393 = v_truncsats32to16x4(v_eq64x2(v392, 0));
                    v394 = v_truncsats32to16x4((((uint128_t)v393 << 64) | v393) ^ xmm7);
                    if (((uint8_t)v394 & 1) != 0) {
                        *(uint32_u *)v390 = 0;
                    }
                    v395 = v370 + 80;
                    v396 = v370 + 88;
                    if (((uint8_t)(v394 >> 16) & 1) != 0) {
                        *(uint32_u *)v391 = 0;
                    }
                    v397 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v395, (uint128_t)(uint64_t)v396, 0, 2), v392), v256(0, 0, 0, 0)));
                    v398 = concat256_128(v397, v397);
                    v399 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v398, v398, 0, 2, 1, 3), 128) ^ xmm7);
                    if (((uint8_t)v399 & 1) != 0) {
                        *(uint32_u *)v395 = 0;
                    }
                    if (((uint8_t)(v399 >> 16) & 1) != 0) {
                        *(uint32_u *)v396 = 0;
                    }
                    v400 = v370 + 96;
                    v401 = v370 + 112;
                    v402 = v370 + 104;
                    v403 = v370 + 120;
                    v404 = v_shuffle64x2((uint128_t)(uint64_t)v400, (uint128_t)(uint64_t)v402, 0, 2);
                    v405 = v_truncsats32to16x4(v_eq64x2(v404, 0));
                    v406 = v_truncsats32to16x4((((uint128_t)v405 << 64) | v405) ^ xmm7);
                    if (((uint8_t)(v406 >> 32) & 1) != 0) {
                        *(uint32_u *)v400 = 0;
                    }
                    if (((uint8_t)(v406 >> 48) & 1) != 0) {
                        *(uint32_u *)v402 = 0;
                    }
                    v407 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v401, (uint128_t)(uint64_t)v403, 0, 2), v404), v256(0, 0, 0, 0));
                    v408 = v_truncsats32to16x8(v407);
                    v409 = concat256_128(v408, v408);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v409, v409, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                        *(uint32_u *)v401 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v407, v407, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                        *(uint32_u *)v403 = 0;
                    }
                    if (v366 != NULL) {
                        sub_144d9c130(v366);
                    }
                    *(uint16_u *)&g_14a9e8f92 = v354 + 16;
                    *(ptr_u *)&g_14a9e8f88 = v369;
                    v367 = *(uint16_u *)&g_14a9e8f90;
                    v366 = v369;
                }
                *(uint16_u *)&g_14a9e8f90 = v367 + 1;
                v410 = v355 + (v353 << 3);
                v411 = v366 + ((uint64_t)(uint16_t)v367 << 3);
                *(uint32_u *)v411 = *(uint32_u *)v410;
                *(uint32_u *)(v411 + 4) = *(uint32_u *)(v410 + 4);
            continue_b382:
                v353 = v353 + 1;
            } while (v353 != v352);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8f80 == 0) {
                v412 = *(uint16_u *)&g_14a9e8f90;
                if (v412 != 0) {
                    v413 = *(ptr_u *)&g_14a9e8f88;
                    sub_141d4f830(v413, (void *)v413 + ((uint64_t)v412 << 3), v412);
                }
                *(uint8_t *)&g_14a9e8f80 = 1;
            }
        }
        v414 = *(uint16_u *)&local_3f8[696];
        if (v414 != 0) {
            v415 = 0;
            do {
                v416 = (void *)(*(uint64_u *)&local_3f8[688] + v415);
                sub_141672460(&g_14a9e8f98, v416, v416 + 4);
                v415 = v415 + 8;
            } while ((uint32_t)v414 << 3 != v415);
            if (*(uint8_t *)&g_14a9e8f98 == 0) {
                v417 = *(uint16_u *)&g_14a9e8fa8;
                if (v417 != 0) {
                    v418 = *(ptr_u *)&g_14a9e8fa0;
                    sub_141d4f830(v418, (void *)v418 + ((uint64_t)v417 << 3), v417);
                }
                *(uint8_t *)&g_14a9e8f98 = 1;
            }
        }
        v419 = *(uint16_u *)&local_3f8[720];
        *(uint64_u *)local_548 = v419;
        if (v419 != 0) {
            *(v256_u *)local_508 = v256(0x3f800000, 0x0, 0x3f800000, 0x0);
            v420 = 0;
            do {
                v421 = *(uint16_u *)&g_14a9e8fc0;
                v422 = *(uint64_u *)&local_3f8[712] + (v420 << 4);
                if (*(uint8_t *)&g_14a9e8fb0 == 0) {
                    if (v421 != 0) {
                        v423 = *(ptr_u *)&g_14a9e8fb8;
                        v424 = *(uint32_u *)v422;
                        v425 = 0;
                        do {
                            if (*(uint32_u *)(v423 + v425) == v424) goto continue_b420;
                            v425 = v425 + 16;
                        } while ((uint32_t)v421 << 4 != v425);
                    }
                } else if (v421 != 0) {
                    v426 = *(ptr_u *)&g_14a9e8fb8;
                    v427 = *(uint32_u *)v422;
                    v428 = v421;
                    v429 = (uint64_t)v426;
                    do {
                        v430 = v428 >> 1;
                        v431 = (void *)(v429 + (v430 << 4));
                        v432 = *(uint32_u *)v431;
                        v428 = v432 >= v427 ? v430 : ~v430 + v428;
                        v429 = v432 < v427 ? (uint64_t)v431 + 16 : v429;
                    } while ((int64_t)v428 > 0);
                    if (v429 != (uint64_t)v426 + ((uint32_t)v421 << 4) && *(uint32_u *)v429 == v427) goto continue_b420;
                }
                *(uint8_t *)&g_14a9e8fb0 = 0;
                v433 = *(ptr_u *)&g_14a9e8fb8;
                if (v421 != *(uint16_u *)&g_14a9e8fc2) {
                    v434 = v421;
                    v435 = v433;
                } else {
                    v436 = (uint64_t)v421 + 16;
                    *(uint32_u *)local_528 = v436;
                    v435 = (void *)sub_144d9c140(4, v436 << 4);
                    if (v421 != 0) {
                        v437 = 0;
                        do {
                            v438 = v435 + v437;
                            if (v438 != NULL) {
                                v439 = v433 + v437;
                                *(uint32_u *)v438 = *(uint32_u *)v439;
                                *(uint64_u *)(v438 + 4) = *(uint64_u *)(v439 + 4);
                                *(uint32_u *)(v438 + 12) = *(uint32_u *)(v439 + 12);
                            }
                            v437 = v437 + 16;
                        } while ((uint32_t)v421 << 4 != v437);
                    }
                    v440 = ((uint32_t)v421 << 4) + (uint64_t)v435;
                    if (v435 != NULL) {
                        *(uint32_u *)v440 = 0;
                        *(uint64_u *)(v440 + 4) = 0;
                        *(uint32_u *)(v440 + 12) = 0x3f800000;
                    }
                    v441 = *(v256_u *)local_508;
                    *(uint32_u *)(v440 + 16) = 0;
                    *(v256_u *)(v440 + 20) = v441;
                    *(v256_u *)(v440 + 52) = v441;
                    *(v256_u *)(v440 + 84) = v441;
                    *(v256_u *)(v440 + 116) = v441;
                    *(v256_u *)(v440 + 148) = v441;
                    *(v256_u *)(v440 + 180) = v441;
                    *(v256_u *)(v440 + 212) = v441;
                    *(uint64_u *)(v440 + 244) = 0;
                    *(uint32_u *)(v440 + 252) = 0x3f800000;
                    if (v433 != NULL) {
                        sub_144d9c130(v433);
                    }
                    *(uint16_u *)&g_14a9e8fc2 = *(uint32_u *)local_528;
                    *(ptr_u *)&g_14a9e8fb8 = v435;
                    v434 = *(uint16_u *)&g_14a9e8fc0;
                }
                *(uint16_u *)&g_14a9e8fc0 = v434 + 1;
                v442 = v435 + ((uint32_t)(uint16_t)v434 << 4);
                *(uint32_u *)v442 = *(uint32_u *)v422;
                *(uint64_u *)(v442 + 4) = *(uint64_u *)(v422 + 4);
                *(uint32_u *)(v442 + 12) = *(uint32_u *)(v422 + 12);
            continue_b420:
                v420 = v420 + 1;
            } while (v420 != *(uint64_u *)local_548);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8fb0 == 0) {
                v443 = *(uint16_u *)&g_14a9e8fc0;
                if (v443 != 0) {
                    v444 = *(ptr_u *)&g_14a9e8fb8;
                    sub_1425857b0(v444, (void *)v444 + ((uint32_t)v443 << 4), v443);
                }
                *(uint8_t *)&g_14a9e8fb0 = 1;
            }
        }
        v445 = *(uint16_u *)&local_3f8[744];
        if (v445 != 0) {
            v446 = v_eq32x4(xmm7, xmm7);
            v447 = 0;
            do {
                v448 = *(uint16_u *)&g_14a9e8fd8;
                v449 = *(ptr_u *)&local_3f8[736];
                if (*(uint8_t *)&g_14a9e8fc8 == 0) {
                    if (v448 != 0) {
                        v450 = *(ptr_u *)&g_14a9e8fd0;
                        v451 = *(uint32_u *)(v449 + (v447 << 3));
                        v452 = 0;
                        do {
                            if (*(uint32_u *)(v450 + (v452 << 3)) == v451) goto continue_b475;
                            v452 = v452 + 1;
                        } while (v448 != v452);
                    }
                } else if (v448 != 0) {
                    v453 = *(ptr_u *)&g_14a9e8fd0;
                    v454 = *(uint32_u *)(v449 + (v447 << 3));
                    v455 = v448;
                    v456 = (uint64_t)v453;
                    do {
                        v457 = v455 >> 1;
                        v458 = (void *)(v456 + (v457 << 3));
                        v459 = *(uint32_u *)v458;
                        v455 = v459 >= v454 ? v457 : ~v457 + v455;
                        v456 = v459 < v454 ? (uint64_t)v458 + 8 : v456;
                    } while ((int64_t)v455 > 0);
                    if (v456 != (uint64_t)v453 + ((uint64_t)v448 << 3) && *(uint32_u *)v456 == v454) goto continue_b475;
                }
                *(uint8_t *)&g_14a9e8fc8 = 0;
                v460 = *(ptr_u *)&g_14a9e8fd0;
                if (v448 != *(uint16_u *)&g_14a9e8fda) {
                    v461 = v448;
                } else {
                    v462 = (uint64_t)v448 << 3;
                    v463 = (void *)sub_144d9c140(4, v462 + 128);
                    memcpy(v463, v460, v462);
                    v464 = v462 + (uint64_t)v463;
                    v465 = v_shuffle64x4(zext256_64(v464), zext256_64(v464), 0, 0, 0, 0);
                    v466 = v_add64x4(v465, *(v256_u *)&g_14615b280);
                    v467 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v466), 0));
                    v468 = v_truncsats32to16x4((((uint128_t)v467 << 64) | v467) ^ v446);
                    if (((uint8_t)v468 & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v466) + 4) = 0;
                    }
                    if (((uint8_t)(v468 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v466, 64) + 4) = 0;
                    }
                    v469 = concat256_128(v_truncsats32to16x8(v465), v_truncsats32to16x8(v_eq64x4(v466, v256(0, 0, 0, 0))));
                    v470 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v469, v469, 0, 2, 1, 3), 128) ^ v446);
                    if (((uint8_t)v470 & 1) != 0) {
                        *(uint32_u *)(extract64_256(v466, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v470 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v466, 192) + 4) = 0;
                    }
                    v471 = v_add64x4(v465, *(v256_u *)&g_14615b2a0);
                    v472 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v471), 0));
                    v473 = v_truncsats32to16x4((((uint128_t)v472 << 64) | v472) ^ v446);
                    if (((uint8_t)(v473 >> 32) & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v471) + 4) = 0;
                    }
                    if (((uint8_t)(v473 >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v471, 64) + 4) = 0;
                    }
                    v474 = v_eq64x4(v471, v256(0, 0, 0, 0));
                    v475 = concat256_128(v_truncsats32to16x8(v474), v_truncsats32to16x8(v471));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v475, v475, 0, 2, 1, 3), 128) ^ v446) >> 32) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v471, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v474, v474, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v446) >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v471, 192) + 4) = 0;
                    }
                    v476 = zext256_64(v464 + 64);
                    v477 = v_shuffle64x4(v476, v476, 0, 0, 0, 0);
                    v478 = v_add64x4(v477, *(v256_u *)&g_14615b280);
                    v479 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v478), 0));
                    v480 = v_truncsats32to16x4((((uint128_t)v479 << 64) | v479) ^ v446);
                    if (((uint8_t)v480 & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v478) + 4) = 0;
                    }
                    if (((uint8_t)(v480 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v478, 64) + 4) = 0;
                    }
                    v481 = concat256_128(v_truncsats32to16x8(v477), v_truncsats32to16x8(v_eq64x4(v478, v256(0, 0, 0, 0))));
                    v482 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v481, v481, 0, 2, 1, 3), 128) ^ v446);
                    if (((uint8_t)v482 & 1) != 0) {
                        *(uint32_u *)(extract64_256(v478, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v482 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v478, 192) + 4) = 0;
                    }
                    v483 = v_add64x4(v477, *(v256_u *)&g_14615b2a0);
                    v484 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v483), 0));
                    v485 = v_truncsats32to16x4((((uint128_t)v484 << 64) | v484) ^ v446);
                    if (((uint8_t)(v485 >> 32) & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v483) + 4) = 0;
                    }
                    if (((uint8_t)(v485 >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v483, 64) + 4) = 0;
                    }
                    v486 = v_eq64x4(v483, v256(0, 0, 0, 0));
                    v487 = concat256_128(v_truncsats32to16x8(v486), v_truncsats32to16x8(v483));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v487, v487, 0, 2, 1, 3), 128) ^ v446) >> 32) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v483, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v486, v486, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v446) >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v483, 192) + 4) = 0;
                    }
                    if (v460 != NULL) {
                        sub_144d9c130(v460);
                    }
                    *(uint16_u *)&g_14a9e8fda = v448 + 16;
                    *(ptr_u *)&g_14a9e8fd0 = v463;
                    v461 = *(uint16_u *)&g_14a9e8fd8;
                    v460 = v463;
                }
                *(uint16_u *)&g_14a9e8fd8 = v461 + 1;
                v488 = v449 + (v447 << 3);
                v489 = v460 + ((uint64_t)(uint16_t)v461 << 3);
                *(uint32_u *)v489 = *(uint32_u *)v488;
                *(uint32_u *)(v489 + 4) = *(uint32_u *)(v488 + 4);
            continue_b475:
                v447 = v447 + 1;
            } while (v447 != v445);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8fc8 == 0) {
                v490 = *(uint16_u *)&g_14a9e8fd8;
                if (v490 != 0) {
                    v491 = *(ptr_u *)&g_14a9e8fd0;
                    sub_141d4f830(v491, (void *)v491 + ((uint64_t)v490 << 3), v490);
                }
                *(uint8_t *)&g_14a9e8fc8 = 1;
            }
        }
        v492 = *(uint16_u *)&local_3f8[768];
        if (v492 != 0) {
            *(v256_u *)local_548 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            v493 = 0;
            do {
                v494 = *(uint16_u *)&g_14a9e8ff0;
                v495 = *(ptr_u *)&local_3f8[760];
                if (*(uint8_t *)&g_14a9e8fe0 == 0) {
                    if (v494 != 0) {
                        v496 = *(ptr_u *)&g_14a9e8fe8;
                        v497 = *(uint32_u *)(v495 + (v493 << 3));
                        v498 = 0;
                        do {
                            if (*(uint32_u *)(v496 + (v498 << 3)) == v497) goto continue_b501;
                            v498 = v498 + 1;
                        } while (v494 != v498);
                    }
                } else if (v494 != 0) {
                    v499 = *(ptr_u *)&g_14a9e8fe8;
                    v500 = *(uint32_u *)(v495 + (v493 << 3));
                    v501 = v494;
                    v502 = (uint64_t)v499;
                    do {
                        v503 = v501 >> 1;
                        v504 = (void *)(v502 + (v503 << 3));
                        v505 = *(uint32_u *)v504;
                        v501 = v505 >= v500 ? v503 : ~v503 + v501;
                        v502 = v505 < v500 ? (uint64_t)v504 + 8 : v502;
                    } while ((int64_t)v501 > 0);
                    if (v502 != (uint64_t)v499 + ((uint64_t)v494 << 3) && *(uint32_u *)v502 == v500) goto continue_b501;
                }
                *(uint8_t *)&g_14a9e8fe0 = 0;
                v506 = *(ptr_u *)&g_14a9e8fe8;
                if (v494 != *(uint16_u *)&g_14a9e8ff2) {
                    v507 = v494;
                    v508 = v506;
                } else {
                    v509 = (uint64_t)v494 << 3;
                    v508 = (void *)sub_144d9c140(4, v509 + 128);
                    memcpy(v508, v506, v509);
                    if (v508 != NULL) {
                        *(uint64_u *)(v508 + v509) = 0xffffffff00000000;
                    }
                    v510 = *(v256_u *)local_548;
                    v511 = v508 + v509;
                    *(v256_u *)(v511 + 8) = v510;
                    *(v256_u *)(v511 + 40) = v510;
                    *(v256_u *)(v511 + 72) = v510;
                    *(uint128_u *)(v511 + 104) = trunc128_256(v510);
                    *(uint64_u *)(v511 + 120) = 0xffffffff00000000;
                    if (v506 != NULL) {
                        sub_144d9c130(v506);
                    }
                    *(uint16_u *)&g_14a9e8ff2 = v494 + 16;
                    *(ptr_u *)&g_14a9e8fe8 = v508;
                    v507 = *(uint16_u *)&g_14a9e8ff0;
                }
                *(uint16_u *)&g_14a9e8ff0 = v507 + 1;
                v512 = v495 + (v493 << 3);
                v513 = v508 + ((uint64_t)(uint16_t)v507 << 3);
                *(uint32_u *)v513 = *(uint32_u *)v512;
                *(uint32_u *)(v513 + 4) = *(uint32_u *)(v512 + 4);
            continue_b501:
                v493 = v493 + 1;
            } while (v493 != v492);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8fe0 == 0) {
                v514 = *(uint16_u *)&g_14a9e8ff0;
                if (v514 != 0) {
                    v515 = *(ptr_u *)&g_14a9e8fe8;
                    sub_141d4f830(v515, (void *)v515 + ((uint64_t)v514 << 3), v514);
                }
                *(uint8_t *)&g_14a9e8fe0 = 1;
            }
        }
        v516 = *(uint16_u *)&local_3f8[792];
        if (v516 != 0) {
            *(uint64_u *)local_548 = v516;
            v517 = 0;
            v518 = v516;
            do {
                v519 = *(uint16_u *)&g_14a9e9008;
                v520 = *(uint64_u *)&local_3f8[784] + (v517 << 4);
                if (*(uint8_t *)&g_14a9e8ff8 == 0) {
                    if (v519 != 0) {
                        v521 = *(ptr_u *)&g_14a9e9000;
                        v522 = *(uint64_u *)v520;
                        v523 = 0;
                        do {
                            if (*(uint64_u *)(v521 + v523) == v522) goto continue_b526;
                            v523 = v523 + 16;
                        } while ((uint32_t)v519 << 4 != v523);
                    }
                } else if (v519 != 0) {
                    v524 = *(ptr_u *)&g_14a9e9000;
                    v525 = *(uint64_u *)v520;
                    v526 = v519;
                    v527 = (uint64_t)v524;
                    do {
                        v528 = v526 >> 1;
                        v529 = (void *)(v527 + (v528 << 4));
                        v530 = *(uint64_u *)v529;
                        v526 = v530 >= v525 ? v528 : ~v528 + v526;
                        v527 = v530 < v525 ? (uint64_t)v529 + 16 : v527;
                    } while ((int64_t)v526 > 0);
                    if (v527 != (uint64_t)v524 + ((uint32_t)v519 << 4) && *(uint64_u *)v527 == v525) goto continue_b526;
                }
                *(uint8_t *)&g_14a9e8ff8 = 0;
                v531 = *(ptr_u *)&g_14a9e9000;
                if (v519 != *(uint16_u *)&g_14a9e900a) {
                    v532 = v519;
                } else {
                    v533 = (uint64_t)v519 + 16;
                    v534 = (void *)sub_144d9c140(8, v533 << 4);
                    v535 = (uint32_t)v519 << 4;
                    memcpy(v534, v531, v535);
                    v536 = v535 + (uint64_t)v534;
                    if (v534 != NULL) {
                        *(uint128_u *)v536 = 0;
                    }
                    *(v256_u *)(v536 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(v536 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v536 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v536 + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(v536 + 144) = v256(0, 0, 0, 0);
                    *(v256_u *)(v536 + 176) = v256(0, 0, 0, 0);
                    *(v256_u *)(v536 + 208) = v256(0, 0, 0, 0);
                    *(uint128_u *)(v536 + 240) = 0;
                    if (v531 != NULL) {
                        sub_144d9c130(v531);
                    }
                    *(uint16_u *)&g_14a9e900a = v533;
                    *(ptr_u *)&g_14a9e9000 = v534;
                    v532 = *(uint16_u *)&g_14a9e9008;
                    v531 = v534;
                    v518 = *(uint64_u *)local_548;
                }
                *(uint16_u *)&g_14a9e9008 = v532 + 1;
                v537 = v531 + ((uint32_t)(uint16_t)v532 << 4);
                *(uint64_u *)v537 = *(uint64_u *)v520;
                *(uint64_u *)(v537 + 8) = *(uint64_u *)(v520 + 8);
            continue_b526:
                v517 = v517 + 1;
            } while (v517 != v518);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8ff8 == 0) {
                v538 = *(uint16_u *)&g_14a9e9008;
                if (v538 != 0) {
                    v539 = *(ptr_u *)&g_14a9e9000;
                    sub_142585fd0(v539, v539 + ((uint32_t)v538 << 4), v538);
                }
                *(uint8_t *)&g_14a9e8ff8 = 1;
            }
        }
        v540 = *(uint16_u *)&local_3f8[816];
        *(uint64_u *)local_548 = v540;
        if (v540 != 0) {
            v541 = 0;
            do {
                v542 = *(uint16_u *)&g_14a9e9020;
                v543 = *(ptr_u *)&local_3f8[808];
                v544 = v541 * 72;
                v545 = v543 + v544;
                if (*(uint8_t *)&g_14a9e9010 == 0) {
                    if (v542 != 0) {
                        v546 = *(ptr_u *)&g_14a9e9018;
                        v547 = *(uint32_u *)v545;
                        v548 = 0;
                        do {
                            if (*(uint32_u *)(v546 + v548) == v547) goto continue_b569;
                            v548 = v548 + 72;
                        } while (((uint64_t)v542 << 3) + ((uint64_t)v542 << 6) != v548);
                    }
                } else if (v542 != 0) {
                    v549 = *(ptr_u *)&g_14a9e9018;
                    v550 = *(uint32_u *)v545;
                    v551 = v542;
                    v552 = (uint64_t)v549;
                    do {
                        v553 = v551 >> 1;
                        v554 = (void *)(v552 + v553 * 72);
                        v555 = *(uint32_u *)v554;
                        v551 = v555 >= v550 ? v553 : ~v553 + v551;
                        v552 = v555 < v550 ? (uint64_t)v554 + 72 : v552;
                    } while ((int64_t)v551 > 0);
                    if (v552 != (uint64_t)v549 + (uint64_t)v542 * 72 && *(uint32_u *)v552 == v550) goto continue_b569;
                }
                *(uint8_t *)&g_14a9e9010 = 0;
                v556 = *(ptr_u *)&g_14a9e9018;
                if (v542 != *(uint16_u *)&g_14a9e9022) {
                    v557 = v542;
                } else {
                    v558 = (uint64_t)v542 << 3;
                    *(ptr_u *)local_508 = v543;
                    *(ptr_u *)local_528 = v545;
                    v559 = (void *)sub_144d9c140(8, (v558 + 128) * 9);
                    if (v542 != 0) {
                        v560 = v559 + 24;
                        v561 = v556 + 24;
                        v562 = v558 + ((uint64_t)v542 << 6);
                        do {
                            if ((uint64_t)v560 != 24) {
                                *(uint32_u *)((void *)v560 - 24) = *(uint32_u *)((void *)v561 - 24);
                                *(uint128_u *)((void *)v560 - 16) = *(uint128_u *)((void *)v561 - 16);
                                *(uint128_u *)v560 = 0;
                                sub_140c4eb90(v560, v561);
                                *(v256_u *)((void *)v560 + 16) = *(v256_u *)((void *)v561 + 16);
                            }
                            v560 = (void *)v560 + 72;
                            v561 = (void *)v561 + 72;
                            v562 = v562 - 72;
                        } while (v562 != 0);
                    }
                    v563 = v559 + (uint64_t)v542 * 72;
                    if (v559 != NULL) {
                        *(uint32_u *)v563 = 0;
                        *(v256_u *)(v563 + 8) = v256(0, 0, 0, 0);
                    }
                    *(uint32_u *)(v563 + 72) = 0;
                    *(v256_u *)(v563 + 80) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 144) = 0;
                    *(v256_u *)(v563 + 152) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 216) = 0;
                    *(v256_u *)(v563 + 224) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 288) = 0;
                    *(v256_u *)(v563 + 296) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 360) = 0;
                    *(v256_u *)(v563 + 368) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 432) = 0;
                    *(v256_u *)(v563 + 440) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 504) = 0;
                    *(v256_u *)(v563 + 512) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 576) = 0;
                    *(v256_u *)(v563 + 584) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 648) = 0;
                    *(v256_u *)(v563 + 656) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 720) = 0;
                    *(v256_u *)(v563 + 728) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 792) = 0;
                    *(v256_u *)(v563 + 800) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 864) = 0;
                    *(v256_u *)(v563 + 872) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 936) = 0;
                    *(v256_u *)(v563 + 944) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 1008) = 0;
                    *(v256_u *)(v563 + 1016) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v563 + 1080) = 0;
                    *(v256_u *)(v563 + 1088) = v256(0, 0, 0, 0);
                    v564 = *(uint16_u *)&g_14a9e9022;
                    if (v564 != 0) {
                        v565 = 0;
                        do {
                            v566 = v556 + v565;
                            *(uint32_u *)(v566 + 28) = 0;
                            v567 = v566 + 32;
                            v568 = *(uint64_u *)v567;
                            if (v568 != 0) {
                                sub_144d9c130(v568);
                            }
                            *(uint32_u *)(v566 + 24) = 0;
                            *(uint64_u *)v567 = 0;
                            v565 = v565 + 72;
                        } while ((uint64_t)((uint32_t)v564 << 3) * 9 != v565);
                    }
                    v1 = (void *)local_550;
                    if (v556 != NULL) {
                        sub_144d9c130(v556);
                    }
                    v543 = *(ptr_u *)local_508;
                    *(uint16_u *)&g_14a9e9022 = v542 + 16;
                    *(ptr_u *)&g_14a9e9018 = v559;
                    v557 = *(uint16_u *)&g_14a9e9020;
                    v545 = *(ptr_u *)local_528;
                    v556 = v559;
                }
                v569 = v543 + v544;
                v570 = v569 + 8;
                *(uint16_u *)&g_14a9e9020 = v557 + 1;
                v571 = v556 + (uint64_t)(uint16_t)v557 * 72;
                v572 = v571 + 8;
                *(uint32_u *)v571 = *(uint32_u *)v545;
                *(uint128_u *)v572 = *(uint128_u *)v570;
                if (v572 != v570) {
                    v573 = v571 + 28;
                    *(uint32_u *)v573 = 0;
                    v574 = *(uint32_u *)(v569 + 28);
                    if (v574 != 0) {
                        v575 = *(ptr_u *)(v569 + 32);
                        v576 = (uint64_t)v574 << 2;
                        v577 = v571 + 24;
                        if (*(uint32_u *)v577 < v574) {
                            v578 = v571 + 32;
                            v579 = *(uint64_u *)v578;
                            if (v579 != 0) {
                                sub_144d9c130(v579);
                            }
                            *(uint64_u *)v578 = 0;
                            *(uint32_u *)v577 = 0;
                            v580 = sub_144d9c140(4, v576);
                            *(uint64_u *)v578 = v580;
                            if (v580 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v577 = v574;
                        }
                        memcpy(*(uint64_u *)(v571 + 32), v575, v576);
                        *(uint32_u *)v573 = v574;
                    }
                }
                *(v256_u *)(v571 + 40) = *(v256_u *)(v569 + 40);
            continue_b569:
                v541 = v541 + 1;
            } while (v541 != *(uint64_u *)local_548);
            if (*(uint8_t *)&g_14a9e9010 == 0) {
                v581 = *(uint16_u *)&g_14a9e9020;
                if (v581 != 0) {
                    v582 = *(ptr_u *)&g_14a9e9018;
                    sub_142586780(v582, (void *)v582 + (uint64_t)v581 * 72, v581);
                }
                *(uint8_t *)&g_14a9e9010 = 1;
            }
        }
        v583 = *(uint16_u *)&local_3f8[840];
        if (v583 != 0) {
            *(uint64_u *)local_528 = v583;
            v584 = 0;
            v585 = v583;
            do {
                v586 = *(uint16_u *)&g_14a9e9038;
                v587 = (void *)(*(uint64_u *)&local_3f8[832] + v584 * 24);
                if (*(uint8_t *)&g_14a9e9028 == 0) {
                    if (v586 != 0) {
                        v588 = *(ptr_u *)&g_14a9e9030;
                        v589 = *(uint32_u *)v587;
                        v590 = 0;
                        do {
                            if (*(uint32_u *)(v588 + v590) == v589) goto continue_b595;
                            v590 = v590 + 24;
                        } while (((uint64_t)v586 << 3) + ((uint64_t)v586 << 4) != v590);
                    }
                } else if (v586 != 0) {
                    v591 = *(ptr_u *)&g_14a9e9030;
                    v592 = *(uint32_u *)v587;
                    v593 = v586;
                    v594 = (uint64_t)v591;
                    do {
                        v595 = v593 >> 1;
                        v596 = (void *)(v594 + ((v595 + (v593 & 0xfffffffffffffffe)) << 3));
                        v597 = *(uint32_u *)v596;
                        v593 = v597 >= v592 ? v595 : ~v595 + v593;
                        v594 = v597 < v592 ? (uint64_t)v596 + 24 : v594;
                    } while ((int64_t)v593 > 0);
                    if (v594 != (uint64_t)v591 + (uint64_t)v586 * 24 && *(uint32_u *)v594 == v592) goto continue_b595;
                }
                *(uint8_t *)&g_14a9e9028 = 0;
                v598 = *(ptr_u *)&g_14a9e9030;
                if (v586 != *(uint16_u *)&g_14a9e903a) {
                    v599 = v586;
                    v600 = v587;
                } else {
                    v601 = (uint64_t)v586 << 3;
                    *(ptr_u *)local_548 = v587;
                    v602 = (void *)sub_144d9c140(8, (v601 + 128) * 3);
                    v603 = v601 + ((uint64_t)v586 << 4);
                    memcpy(v602, v598, v603);
                    v604 = v603 + (uint64_t)v602;
                    if (v602 != NULL) {
                        *(uint32_u *)v604 = 0;
                        *(uint64_u *)(v604 + 8) = 0;
                        *(uint8_t *)(v604 + 16) = 0;
                    }
                    *(uint32_u *)(v604 + 24) = 0;
                    *(uint64_u *)(v604 + 32) = 0;
                    *(uint8_t *)(v604 + 40) = 0;
                    *(uint32_u *)(v604 + 48) = 0;
                    *(uint64_u *)(v604 + 56) = 0;
                    *(uint8_t *)(v604 + 64) = 0;
                    *(uint32_u *)(v604 + 72) = 0;
                    *(uint64_u *)(v604 + 80) = 0;
                    *(uint8_t *)(v604 + 88) = 0;
                    *(uint32_u *)(v604 + 96) = 0;
                    *(uint64_u *)(v604 + 104) = 0;
                    *(uint8_t *)(v604 + 112) = 0;
                    *(uint32_u *)(v604 + 120) = 0;
                    *(uint64_u *)(v604 + 128) = 0;
                    *(uint8_t *)(v604 + 136) = 0;
                    *(uint32_u *)(v604 + 144) = 0;
                    *(uint64_u *)(v604 + 152) = 0;
                    *(uint8_t *)(v604 + 160) = 0;
                    *(uint32_u *)(v604 + 168) = 0;
                    *(uint64_u *)(v604 + 176) = 0;
                    *(uint8_t *)(v604 + 184) = 0;
                    *(uint32_u *)(v604 + 192) = 0;
                    *(uint64_u *)(v604 + 200) = 0;
                    *(uint8_t *)(v604 + 208) = 0;
                    *(uint32_u *)(v604 + 216) = 0;
                    *(uint64_u *)(v604 + 224) = 0;
                    *(uint8_t *)(v604 + 232) = 0;
                    *(uint32_u *)(v604 + 240) = 0;
                    *(uint64_u *)(v604 + 248) = 0;
                    *(uint8_t *)(v604 + 256) = 0;
                    *(uint32_u *)(v604 + 264) = 0;
                    *(uint64_u *)(v604 + 272) = 0;
                    *(uint8_t *)(v604 + 280) = 0;
                    *(uint32_u *)(v604 + 288) = 0;
                    *(uint64_u *)(v604 + 296) = 0;
                    *(uint8_t *)(v604 + 304) = 0;
                    *(uint32_u *)(v604 + 312) = 0;
                    *(uint64_u *)(v604 + 320) = 0;
                    *(uint8_t *)(v604 + 328) = 0;
                    *(uint32_u *)(v604 + 336) = 0;
                    *(uint64_u *)(v604 + 344) = 0;
                    *(uint8_t *)(v604 + 352) = 0;
                    *(uint32_u *)(v604 + 360) = 0;
                    *(uint64_u *)(v604 + 368) = 0;
                    *(uint8_t *)(v604 + 376) = 0;
                    if (v598 != NULL) {
                        sub_144d9c130(v598);
                    }
                    v600 = *(ptr_u *)local_548;
                    *(uint16_u *)&g_14a9e903a = v586 + 16;
                    *(ptr_u *)&g_14a9e9030 = v602;
                    v599 = *(uint16_u *)&g_14a9e9038;
                    v598 = v602;
                    v585 = *(uint64_u *)local_528;
                }
                *(uint16_u *)&g_14a9e9038 = v599 + 1;
                v605 = v598 + (uint64_t)(uint16_t)v599 * 24;
                *(uint32_u *)v605 = *(uint32_u *)v600;
                *(uint128_u *)(v605 + 8) = *(uint128_u *)(v587 + 8);
            continue_b595:
                v584 = v584 + 1;
            } while (v584 != v585);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e9028 == 0) {
                v606 = *(uint16_u *)&g_14a9e9038;
                if (v606 != 0) {
                    v607 = *(ptr_u *)&g_14a9e9030;
                    sub_142587f60(v607, (void *)v607 + (uint64_t)v606 * 24, v606);
                }
                *(uint8_t *)&g_14a9e9028 = 1;
            }
        }
        v608 = *(uint16_u *)&g_14764a748;
        v609 = *(ptr_u *)&g_14764a740;
        if (v608 != *(uint16_u *)&g_14764a74a) {
            v610 = v608;
            v611 = v609;
        } else {
            v612 = (uint64_t)v608 << 3;
            v611 = (void *)sub_144d9c140(8, v612 + 8);
            if (v608 != 0) {
                v613 = 0;
                for (;;) {
                    v614 = v611 + v613;
                    if (v614 != NULL) {
                        v615 = v609 + v613;
                        *(uint64_u *)v614 = *(uint64_u *)v615;
                        *(uint64_u *)v615 = 0;
                    }
                    v613 = v613 + 8;
                    if (v612 == v613) break;
                }
            }
            if (v611 != NULL) {
                *(uint64_u *)(v611 + v612) = 0;
            }
            v616 = *(uint16_u *)&g_14764a74a;
            if (v616 != 0) {
                v617 = 0;
                for (;;) {
                    sub_144fb0750(*(uint64_u *)(v609 + v617));
                    v617 = v617 + 8;
                    if ((uint32_t)v616 << 3 == v617) break;
                }
            }
            if (v609 != NULL) {
                sub_144d9c130(v609);
            }
            *(uint16_u *)&g_14764a74a = v608 + 1;
            *(ptr_u *)&g_14764a740 = v611;
            v610 = *(uint16_u *)&g_14764a748;
        }
        *(uint16_u *)&g_14764a748 = v610 + 1;
        sub_140c1b970(v611 + ((uint64_t)(uint16_t)v610 << 3), v1);
    }
    sub_145b90fa0(local_4e8);
    sub_144fb0750(v1);
    return;
}
