#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004550.h"
#include "unsorted/140004810.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140058f30.h"
#include "unsorted/140086fc0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400eb890.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1400ee3a0.h"
#include "unsorted/140126940.h"
#include "unsorted/1401ce240.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14032cf30.h"
#include "unsorted/14040bfb0.h"
#include "unsorted/140432eb0.h"
#include "unsorted/140524a00.h"
#include "unsorted/140613e80.h"
#include "unsorted/1406b03a0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140e0ee90.h"
#include "unsorted/14160bca0.h"
#include "unsorted/1418a39a0.h"
#include "unsorted/142117f70.h"
#include "unsorted/142119ae0.h"
#include "unsorted/142119c30.h"
#include "unsorted/142119e50.h"
#include "unsorted/14211a9e0.h"
#include "unsorted/1426ef8c0.h"
#include "unsorted/143632e50.h"
#include "unsorted/1447d49f0.h"
#include "unsorted/1447d4c50.h"
#include "unsorted/1447d4eb0.h"
#include "unsorted/1447d51d0.h"
#include "unsorted/1447d5350.h"
#include "unsorted/1447d54e0.h"
#include "unsorted/1447d5690.h"
#include "unsorted/1447d5860.h"
#include "unsorted/1447d5a60.h"
#include "unsorted/1447dae30.h"
#include "unsorted/1447de7e0.h"
#include "unsorted/1447dee80.h"
#include "unsorted/1447dfcb0.h"
#include "unsorted/1447f12a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/144f76f90.h"
#include "unsorted/144f76fb0.h"
#include "unsorted/14503f490.h"
#include "unsorted/145088850.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a6590.h"
#include "unsorted/1456b1090.h"
#include "unsorted/1457ef310.h"
#include "unsorted/1458dce90.h"
#include "unsorted/145953540.h"
#include "unsorted/145ba7050.h"
#include "unsorted/145f297d0.h"
#include "unsorted/145f29a70.h"
#include "unsorted/145f29b90.h"
#include "unsorted/145f29bc0.h"
#include "unsorted/145f29be0.h"
#include "unsorted/145f29e10.h"
#include "unsorted/145f29e70.h"
#include "unsorted/145f29e90.h"
#include "unsorted/145f29f00.h"
#include "unsorted/145f2a020.h"
#include "unsorted/145f2a0d0.h"
#include "unsorted/145f2a1e0.h"
#include "unsorted/145f2a2f0.h"
#include "unsorted/145f2a380.h"
#include "unsorted/145f2a3a0.h"
#include "unsorted/145f2a470.h"
#include "unsorted/145f2a5e0.h"
#include "unsorted/145f2a650.h"
#include "unsorted/145f2a7b0.h"

int32_t sub_144f6ad10(struct s_144f6ad10_0 *a1)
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
    uint64_t v1, v3, v18, v53, v54, v55, v65, v68, v69, v70, v71, v73, v75, v77, v79, v81, v83, v89, v90,
        v91, v97, v98, v100, v106, v108, v122, v131, v133, v134, v135, v136, v137, v139, v140, v144, v146,
        v149, v150, v155, v156, v163, v165, v166, v175, v187, v196, v198, v199, v201, v227, v229, v233,
        v234, v235, v236, v238, v241, v245, v247, v248, v249, v254, v258, v259, v261, v262, v263, v269,
        v273, v277, v281, v282, v283, v284, v287, v293, v294, v295, v300, v301, v303, v305, v307, v313,
        v314, v315, v316, v321, v322, v325, v333, v334, v335, v340, v341, v344, v347, v352, v353, v359,
        v368, v375, v382, v384, v385, v387, v388, v394, v395, v402, v403, v405, v412, v414, v419, v420,
        v425, v432, v433, v435, v438, v455, v459, v460, v461, v471, v474, v475, v477, v479, v481, v483,
        v485, v487, v493, v494, v495, v501, v502, v504, v507, v510, v512, v523, v526, v535, v537, v538,
        v539, v540, v541, v543, v544, v548, v550, v553, v554, v559, v560, v566, v569, v570, v579, v600,
        v602, v603, v605, v607, v632, v635, v639, v640, v641, v642, v644, v647, v651, v653, v654, v655,
        v660, v665, v666, v668, v669, v670, v676, v680, v684, v688, v690, v691, v692, v695, v701, v702,
        v707, v708, v710, v712, v715, v720, v721, v726, v727, v730, v734, v739, v740, v745, v746, v749,
        v753, v758, v759, v763, v772, v778, v785, v787, v788, v790, v791, v796, v797, v804, v805, v807,
        v815, v820, v825, v826, v833, v834, v836, v839, v849;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v11, v13, v16, v19, v21, v22, v25, v27, v28, v36, v48, v56,
        v57, v58, v59, v62, v84, v93, v123, v124, v126, v130, v142, v148, v154, v160, v161, v170, v173,
        v183, v191, v225, v239, v243, v252, v257, v267, v271, v275, v279, v285, v288, v289, v291, v292,
        v297, v298, v308, v309, v310, v312, v318, v319, v328, v329, v331, v332, v337, v338, v348, v354,
        v356, v358, v361, v362, v364, v366, v370, v371, v372, v373, v377, v378, v380, v381, v389, v390,
        v392, v393, v397, v398, v400, v401, v415, v421, v422, v423, v424, v427, v428, v430, v431, v439,
        v440, v442, v443, v444, v445, v446, v447, v448, v449, v452, v453, v462, v463, v464, v465, v466,
        v468, v488, v497, v527, v528, v530, v534, v546, v552, v558, v564, v565, v574, v577, v578, v580,
        v588, v593, v630, v645, v649, v658, v664, v674, v678, v682, v686, v693, v697, v698, v699, v700,
        v704, v705, v716, v717, v718, v719, v723, v724, v735, v736, v737, v738, v742, v743, v754, v760,
        v761, v762, v765, v766, v768, v770, v774, v775, v776, v777, v780, v781, v783, v784, v792, v793,
        v794, v795, v799, v800, v802, v803, v816, v821, v822, v823, v824, v828, v829, v831, v832, v841,
        v842, v843, v844, v845, v846, v847;
    float v6, v14, v20, v23, v26, v29, v34, v38, v39, v42, v44, v46, v52, v61, v176, v188, v193, v451,
        v458, v467, v581, v590, v597, v625, v850;
    bool v12, v41, v50, v230, v251, v636, v657, v852;
    uint128_t v15, v17, v33, v35, v40, v51, v63, v92, v101, v102, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v147, v177, v181, v189, v190, v194, v197, v200, v202, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v304, v386, v450, v456, v469, v496, v505, v506, v513, v514, v515, v516, v517, v518,
        v519, v520, v521, v522, v551, v582, v585, v591, v592, v598, v601, v604, v606, v608, v609, v610,
        v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v626, v627,
        v628, v629, v711, v789, v848;
    int32_t v24, v30, v43, v45, v47, v60, v99, v103, v107, v119, v174, v178, v413, v441, v454, v503, v511,
        v583, v586, v587, v840, v851;
    double v31, v32;
    struct s_144f6ad10_82 *v37;
    uint8_t v49, v125, v171, v172, v179, v180, v182, v184, v185, v290, v311, v330, v355, v357, v374, v391,
        v457, v529, v575, v576, v584, v589, v853, v854;
    void *v64, *v67, *v72, *v74, *v78, *v80, *v85, *v86, *v94, *v95, *v104, *v105, *v120, *v121, *v127,
        *v128, *v132, *v138, *v141, *v143, *v151, *v152, *v153, *v157, *v158, *v159, *v162, *v167, *v168,
        *v169, *v192, *v203, *v226, *v228, *v232, *v240, *v242, *v244, *v246, *v250, *v253, *v256, *v260,
        *v264, *v268, *v270, *v272, *v274, *v276, *v278, *v280, *v286, *v306, *v324, *v326, *v327, *v343,
        *v345, *v346, *v349, *v350, *v365, *v367, *v369, *v404, *v407, *v408, *v410, *v416, *v417, *v434,
        *v436, *v437, *v470, *v473, *v476, *v478, *v482, *v484, *v489, *v490, *v498, *v499, *v508, *v509,
        *v524, *v525, *v531, *v532, *v536, *v542, *v545, *v547, *v555, *v556, *v557, *v561, *v562, *v563,
        *v567, *v571, *v572, *v573, *v594, *v595, *v631, *v634, *v638, *v646, *v648, *v650, *v652, *v656,
        *v659, *v662, *v663, *v667, *v671, *v675, *v677, *v679, *v681, *v683, *v685, *v687, *v689, *v694,
        *v696, *v713, *v714, *v729, *v731, *v732, *v733, *v748, *v750, *v751, *v752, *v755, *v756, *v769,
        *v771, *v773, *v806, *v809, *v810, *v812, *v814, *v817, *v818, *v835, *v837, *v838;
    struct s_144f6ad10_32 *v66;
    int64_t v76, v82, v195, v480, v486, v599;
    struct s_144f6ad10_34 *v87, *v129, *v186, *v491, *v533, *v596;
    struct s_144f6ad10_35 *v88, *v492;
    struct s_144f6ad10_36 *v96, *v418, *v500, *v819;
    struct s_144f6ad10_37 *v145;
    struct s_144f6ad10_53 *v164;
    uint16_t v231, v237, v637, v643;
    struct s_144f6ad10_44 *v255;
    struct s_144f76210_1 *v265;
    struct s_144f6ad10_39 *v266, *v673;
    struct s_144f6ad10_55 *v296;
    struct s_144f6ad10_57 *v299;
    struct s_144f6ad10_67 *v302;
    struct s_144f6ad10_58 *v317;
    struct s_144f6ad10_60 *v320;
    struct s_144f6ad10_68 *v323;
    struct s_144f6ad10_61 *v336;
    struct s_144f6ad10_63 *v339;
    struct s_144f6ad10_69 *v342;
    struct s_144f6ad10_40 *v351, *v757;
    struct s_144f6ad10_42 *v360, *v363;
    struct s_144f6ad10_41 *v376, *v379, *v383, *v396, *v399;
    v256_t v406, v409, v411, v808, v811, v813;
    struct s_144f6ad10_43 *v426, *v429;
    struct s_144f6ad10_45 *v472;
    struct s_144f6ad10_47 *v549;
    struct s_144f6ad10_54 *v568;
    struct s_144f6ad10_48 *v633;
    struct s_144f6ad10_52 *v661;
    struct s_144f76210_1 *v672;
    struct s_144f6ad10_70 *v703;
    struct s_144f6ad10_72 *v706;
    struct s_144f6ad10_83 *v709;
    struct s_144f6ad10_73 *v722;
    struct s_144f6ad10_75 *v725;
    struct s_144f6ad10_84 *v728;
    struct s_144f6ad10_76 *v741;
    struct s_144f6ad10_78 *v744;
    struct s_144f6ad10_85 *v747;
    struct s_144f6ad10_50 *v764, *v767;
    struct s_144f6ad10_49 *v779, *v782, *v786, *v798, *v801;
    struct s_144f6ad10_51 *v827, *v830;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[48];
    uint8_t local_258[64];
    uint8_t local_218[48];
    uint8_t local_1e8[104];
    uint8_t local_180[152];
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
    v1 = a1->f0x1bc_32;
    v2 = a1->f0x34_32;
    v3 = (int32_t)a1->f0x14c_32;
    *(ptr_u *)&local_180[136] = a1;
    *(uint64_u *)&local_218[16] = v1;
    *(uint32_u *)&local_180[148] = v2;
    v4 = (v2 >> 8) & 1;
    *(uint32_u *)&local_180[116] = v4;
    if (v4 != 0) {
        v5 = a1->f0x30_32;
        v6 = a1->f0x18_f32;
        v7 = (v5 >> 4) & 0x1ff;
        v8 = (v5 >> 13) & 0x1ff;
        v9 = v5 >> 22;
        v10 = v7 < v9 ? v7 : v9;
        v11 = v5 & 0xf;
        v12 = v11 == 0;
        if (v12 || v7 < v8) {
            v13 = v7 < v8 ? v8 : v10;
            v14 = v6 * (float)(int32_t)v13;
            a1->f0x48_f32 = v14;
            if (v12) {
                v15 = (uint128_t)as_u32(v14);
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v16 = *(uint32_u *)&local_180[148];
                v17 = (uint128_t)as_u32(v6);
                v18 = v13;
            } else {
                v19 = v7;
                v20 = v6;
                v18 = v13;
                v21 = v11;
                v15 = (uint128_t)as_u32(v14);
                do {
                    v22 = v19 << 1;
                    v23 = v20 * 0.5f;
                    v24 = v22 < v8 ? v8 : (v22 < v9 ? v22 : v9);
                    v18 = (uint32_t)v18 + v24;
                    v15 = insert128(v15, as_u32(f32_fma(v23, (float)v24, as_f32((uint32_t)v15))), 0, 32);
                    v19 = v22;
                    v20 = v23;
                    v21 = v21 - 1;
                } while (v21 != 0);
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v16 = *(uint32_u *)&local_180[148];
                a1->f0x48_32 = v15;
                v17 = (uint128_t)as_u32(v6);
            }
        } else {
            v25 = v7;
            v26 = v6;
            v18 = v10;
            v27 = v11;
            v15 = (uint128_t)as_u32(v6 * (float)(int32_t)v10);
            do {
                v28 = v25 << 1;
                v29 = v26 * 0.5f;
                v30 = v28 < v8 ? v8 : (v28 < v9 ? v28 : v9);
                v18 = (uint32_t)v18 + v30;
                v15 = insert128(v15, as_u32(f32_fma(v29, (float)v30, as_f32((uint32_t)v15))), 0, 32);
                v25 = v28;
                v26 = v29;
                v27 = v27 - 1;
            } while (v27 != 0);
            v16 = v2;
            a1->f0x48_32 = v15;
            v17 = (uint128_t)as_u32(v6);
        }
    } else {
        v15 = a1->f0x48_32;
        v16 = v2;
        v17 = 0;
        v18 = 0;
    }
    v31 = (double)as_f32((uint32_t)v15) + a1->f0x50_f64;
    a1->f0x50_f64 = v31;
    v32 = v31 - a1->f0x58_f64;
    v33 = insert128(v15, as_u64(v32), 0, 64);
    v34 = (float)v32;
    v35 = insert128(v33, as_u32(v34), 0, 32);
    if (!((v16 >> 8) & 1)) {
        v36 = a1->f0x14_32;
        if (v36 != 0) {
            if (v36 != 1) {
                if (v36 != 2) {
                    v18 = v34 > 0.0f;
                    v17 = v35;
                } else {
                    v37 = ((struct s_144f6ad10_82 *)(*(ptr_u *)&local_180[136]));
                    v38 = v37->f0x18_f32;
                    v39 = v37->f0x60_f32;
                    v40 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v38 * 1.25f), (uint128_t)as_u32(v38), 0, 4, 2, 3))));
                    v41 = (!(0.0f >= v39) | ((int32_t)v40 >= (int32_t)(uint32_t)(v40 >> 32))) != 0;
                    if (v41) {
                        v42 = v39 - as_f32((uint32_t)v15);
                    } else {
                        v42 = 0.25f;
                    }
                    v43 = v41 ? (uint32_t)(v40 >> 32) : (uint32_t)v40;
                    *(float_u *)(*(uint64_u *)&local_180[136] + 96) = v42;
                    if (v43 < 1) {
                        v18 = (uint32_t)v43;
                        v17 = 0;
                    } else {
                        v18 = (uint32_t)v43;
                        v17 = insert128(v33, as_u32(v34 / (float)v43), 0, 32);
                    }
                }
                v16 = *(uint32_u *)&local_180[148];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            } else {
                v44 = f32_round_ceil(v34 / a1->f0x18_f32);
                v45 = f32_to_i32_trunc(v44);
                if (v45 < 1) {
                    v18 = (uint32_t)v45;
                    v17 = 0;
                } else {
                    v18 = (uint32_t)v45;
                    v17 = insert128(v33, as_u32(v34 / v44), 0, 32);
                }
            }
        } else {
            v46 = a1->f0x18_f32;
            v47 = f32_to_i32_trunc(f32_round_floor(v34 / v46));
            if (v47 > 0) {
                v18 = (uint32_t)v47;
                v17 = (uint128_t)as_u32(v46);
            } else {
                v18 = (uint32_t)v47;
                v17 = 0;
            }
        }
    }
    *(uint64_u *)&local_288[40] = v3;
    *(uint64_u *)&local_218[24] = v18;
    v48 = v16 & 0x100;
    *(ptr_u *)&local_180[48] = ((char *)((void *)a1)) + 328;
    *(ptr_u *)&local_180[56] = ((char *)((void *)a1)) + 440;
    v49 = v48 != 0 ? v48 >> 8 : (uint32_t)((int32_t)v18 > 0);
    v50 = (int32_t)v18 < 1;
    if (!v50) {
        if (v49 != 0) {
            *(uint64_u *)&local_1e8[48] = 0;
            *(uint64_u *)local_180 = 0x100000001;
            v51 = a1->f0x28_64;
            *(uint64_u *)&local_180[8] = v_fmul32x4(v51, v51);
            v52 = 1.0f / as_f32((uint32_t)v17);
            *(uint32_u *)&local_180[16] = v17;
            *(float_u *)&local_180[20] = v52;
            *(float_u *)&local_180[24] = v52 * v52;
            *(uint32_u *)&local_180[32] = 0xffffffff;
            *(uint8_t *)&local_180[36] = (uint8_t)(v16 >> 9) & 1;
            if (((uint8_t)v16 & 2) == 0) {
                *(uint64_u *)&local_1e8[56] = 0;
                *(uint64_u *)&local_1e8[32] = 0;
                v53 = (uint64_t)&local_318;
            } else {
                __chkstk();
                v54 = (uint64_t)&local_318 - (((v3 << 2) + 15) & 0xfffffffffffffff0);
                v55 = a1->f0x104_32;
                *(uint64_u *)&local_1e8[32] = v54;
                __chkstk();
                v53 = v54 - (((v55 << 2) + 15) & 0xfffffffffffffff0);
                *(uint64_u *)&local_1e8[56] = v53;
                v18 = __clobbered_r10;
            }
            v56 = a1->f0x30_32;
            *(uint32_u *)&local_180[92] = 0;
            *(uint32_u *)&local_1e8[64] = v18 - 1;
            v57 = (v56 >> 4) & 0x1ff;
            v58 = (v56 >> 13) & 0x1ff;
            v59 = v56 >> 22;
            *(uint32_u *)&local_180[88] = v57;
            *(ptr_u *)&local_1e8[88] = ((char *)((void *)a1)) + 848;
            *(uint32_u *)&local_218[32] = v57 < v58 ? v58 : (v57 < v59 ? v57 : v59);
            *(ptr_u *)&local_180[96] = ((char *)((void *)a1)) + 456;
            *(ptr_u *)&local_1e8[40] = ((char *)((void *)a1)) + 852;
            *(ptr_u *)&local_180[104] = ((char *)((void *)a1)) + 424;
            *(ptr_u *)&local_180[40] = ((char *)((void *)a1)) + 344;
            *(ptr_u *)&local_180[64] = ((char *)((void *)a1)) + 408;
            *(uint64_u *)&local_218[40] = *(uint64_u *)&local_218[16] << 5;
            v60 = 0;
            do {
                v61 = as_f32((uint32_t)v17) / as_f32((uint32_t)v35);
                *(uint32_u *)&local_180[28] = v60;
                *(uint32_u *)&local_180[144] = v60;
                v62 = a1->f0x22c_32;
                v63 = v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0);
                if (v62 != 0) {
                    v64 = (void *)a1->f0x230_64;
                    v65 = 0;
                    for (;;) {
                        v66 = ((struct s_144f6ad10_32 *)(*(ptr_u *)(((char *)(v64)) + v65)));
                        if (v66 != NULL) {
                            *(uint128_t *)local_218 = v63;
                            v67 = (void *)v66->f0x0_64;
                            v68 = *(uint64_u *)(((char *)(v67)) + 72);
                            if (v68 != (uint64_t)class_14667dae0__vf9) {
                                if (v68 != (uint64_t)class_14667d1e0__vf9) {
                                    if (v68 != (uint64_t)class_14667d9c0__vf9) {
                                        ((fn_t)v68)(v66, local_218);
                                        v69 = v53 - 32;
                                        v53 = v69 + 32;
                                    } else {
                                        v70 = *(uint64_u *)(((char *)(v67)) + 16);
                                        if (v70 != (uint64_t)sub_1406b05c0) {
                                            ((fn_t)v70)(v66, sub_1406b05c0, v68);
                                            v71 = v53 - 32;
                                            v53 = v71 + 32;
                                        }
                                    }
                                } else {
                                    v72 = (void *)v66->f0x30_64;
                                    v73 = v66->f0x40_64;
                                    v74 = (void *)v66->f0x50_64;
                                    v75 = *(uint64_u *)(((char *)(v67)) + 16);
                                    if (v75 != (uint64_t)class_14667d1e0__vf2) {
                                        v76 = (uint32_t)((fn_t)v75)(v66, class_14667d1e0__vf2, v72, v74);
                                        v16 = *(uint32_u *)&local_180[148];
                                    } else {
                                        v76 = v66->f0x10_16;
                                    }
                                    *(uint128_t *)local_258 = *(uint128_t *)local_218;
                                    *(uint64_u *)(v53 - 16) = v73;
                                    sub_144f705e0(local_258, v76, v72, v74, __unset(stack_28));
                                    v77 = v53 - 48;
                                    v53 = v77 + 48;
                                }
                            } else {
                                v78 = (void *)v66->f0x28_64;
                                v79 = v66->f0x38_64;
                                v80 = (void *)v66->f0x48_64;
                                v81 = *(uint64_u *)(((char *)(v67)) + 16);
                                if (v81 != (uint64_t)sub_144f73280) {
                                    v82 = (uint32_t)((fn_t)v81)(v66, sub_144f73280, v78, v80);
                                    v16 = *(uint32_u *)&local_180[148];
                                } else {
                                    v82 = *(uint32_u *)(v66->f0x68_64 + 20);
                                }
                                *(uint128_t *)local_258 = *(uint128_t *)local_218;
                                *(uint64_u *)(v53 - 16) = v79;
                                sub_144f6f890(local_258, v82, v78, v80, __unset(stack_28));
                                v83 = v53 - 48;
                                v53 = v83 + 48;
                            }
                        }
                        v65 = v65 + 8;
                        if ((uint64_t)v62 << 3 == v65) break;
                    }
                }
                v84 = a1->f0x104_32;
                if (v84 != 0) {
                    v85 = (void *)a1->f0x108_64;
                    v86 = v85;
                    do {
                        v87 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v86));
                        if (v87 == NULL) goto continue_b32;
                        v88 = (struct s_144f6ad10_35 *)v87->f0x90_64;
                        if (v88 == NULL) goto continue_b32;
                        if (v88->f0x24_32 == 0) goto continue_b32;
                        v89 = 0;
                        v90 = 0;
                        for (;;) {
                            v89 = v89 + 1;
                            v91 = v88->f0x18_64 + v90;
                            v92 = *(uint128_t *)v91;
                            *(uint128_t *)v91 = v_fmuladd32x4(v63, v_fsub32x4(*(uint128_t *)(v88->f0x28_64 + v90), v92), v92);
                            if (v89 >= v88->f0x24_32) break;
                            v90 = v90 + 16;
                        }
                    continue_b32:
                        v86 = ((char *)(v86)) + 8;
                    } while ((uint64_t)v86 != (uint64_t)v85 + ((uint64_t)v84 << 3));
                }
                v93 = a1->f0x2bc_32;
                if (v93 != 0) {
                    v94 = (void *)a1->f0x2c0_64;
                    v95 = v94;
                    do {
                        v96 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v95));
                        *(uint128_t *)local_1e8 = v63;
                        v97 = *(uint64_u *)(v96->f0x0_64 + 56);
                        if (v97 != (uint64_t)class_14667dce0__vf7) {
                            if (v97 != (uint64_t)class_14667dc90__vf7) {
                                ((fn_t)v97)(v96, local_1e8);
                                v98 = v53 - 32;
                                v53 = v98 + 32;
                            } else {
                                v99 = v96->f0xc_32;
                                if (v61 != 1.0f) {
                                    if (v99 < 1) goto continue_b45;
                                    v100 = 0;
                                    do {
                                        v101 = *(uint128_t *)(v96->f0x10_64 + v100);
                                        *(uint128_t *)(v96->f0x30_64 + v100) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v96->f0x20_64 + v100), v101), *(uint128_u *)local_1e8, v101);
                                        v102 = *(uint128_t *)(v96->f0x10_64 + v100 + 16);
                                        *(uint128_t *)(v96->f0x30_64 + v100 + 16) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v96->f0x20_64 + v100 + 16), v102), *(uint128_u *)local_1e8, v102);
                                        v100 = v100 + 32;
                                    } while ((uint64_t)(uint32_t)v99 << 5 != v100);
                                } else {
                                    v103 = v99;
                                    v104 = (void *)v96->f0x30_64;
                                    v105 = (void *)v96->f0x20_64;
                                    memcpy(v104, v105, (int64_t)v103 << 5);
                                    v106 = v53 - 32;
                                    v53 = v106 + 32;
                                }
                            }
                        } else {
                            v107 = v96->f0x1c_32;
                            if (v61 != 1.0f) {
                                if (v107 < 1) goto continue_b45;
                                v108 = 0;
                                do {
                                    v109 = *(uint128_t *)(v96->f0x20_64 + v108);
                                    *(uint128_t *)(v96->f0x40_64 + v108) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v96->f0x30_64 + v108), v109), *(uint128_u *)local_1e8, v109);
                                    v110 = *(uint128_t *)(v96->f0x30_64 + v108 + 16);
                                    v111 = *(uint128_t *)(v96->f0x20_64 + v108 + 16);
                                    v112 = v_fmul32x4(v111, v110);
                                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                    v114 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), 0), v110 ^ u128(0x8000000080000000, 0x8000000080000000), v110), v111), *(uint128_u *)local_1e8, v111);
                                    v115 = v_fmul32x4(v114, v114);
                                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                    v118 = rsqrtps(v117);
                                    *(uint128_t *)(v96->f0x40_64 + v108 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114);
                                    v108 = v108 + 32;
                                } while ((uint64_t)(uint32_t)v107 << 5 != v108);
                            } else {
                                v119 = v107;
                                v120 = (void *)v96->f0x40_64;
                                v121 = (void *)v96->f0x30_64;
                                memcpy(v120, v121, (int64_t)v119 << 5);
                                v122 = v53 - 32;
                                v53 = v122 + 32;
                            }
                        }
                    continue_b45:
                        v95 = ((char *)(v95)) + 8;
                    } while ((uint64_t)v95 != (uint64_t)v94 + ((uint64_t)v93 << 3));
                }
                v123 = a1->f0x34_32;
                if ((((uint8_t)v123 >> 3) & (*(uint32_u *)&local_180[144] == 0)) != 0) {
                    a1->f0x35b_8 = 0;
                    v124 = a1->f0x104_32;
                    if (v124 == 0) {
                        v125 = 0;
                        v126 = v123;
                    } else {
                        v127 = (void *)a1->f0x108_64;
                        v128 = v127;
                        v125 = 0;
                        do {
                            v129 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v128));
                            if (v129 == NULL) goto continue_b159;
                            v129->f0xf4_16 = 0;
                            v130 = v129->f0x6c_32;
                            if (v130 != 0) {
                                v131 = 0;
                                do {
                                    v132 = *(ptr_u *)(((char *)((void *)v129)) + v131 + 112);
                                    if ((v129->f0x20_8 & 1) != 0) {
                                        if ((uint32_t)VCALL(v132, 3)(v132)   != 9) goto continue_b154;
                                    }
                                    v133 = *(uint64_u *)(*(uint64_u *)v132 + 80);
                                    if (v133 != (uint64_t)sub_1456b1090) {
                                        if ((uint8_t)((fn_t)v133)(v132, v129->f0x60_64, 1, v129->f0x40_64)   != 0) {
                                            v129->f0xf4_8 = 1;
                                        }
                                    }
                                    v134 = *(uint64_u *)(*(uint64_u *)v132 + 88);
                                    if (v134 == (uint64_t)sub_1456b1090) goto continue_b154;
                                    v135 = v129->f0x60_64;
                                    v136 = v129->f0x50_64;
                                    *(uint64_u *)(v53 - 16) = v129->f0x40_64;
                                    *(uint64_u *)(v53 - 8) = v136;
                                    if ((uint8_t)((fn_t)v134)(v132, v135, v136, 2)   != 0) {
                                        v129->f0xf5_8 = 1;
                                    }
                                continue_b154:
                                    v131 = v131 + 8;
                                } while ((uint64_t)v130 << 3 != v131);
                            }
                            v137 = *(uint64_u *)v129->f0x0_64;
                            if (v137 != (uint64_t)sub_14503f490) {
                                v137 = ((fn_t)v137)(v129);
                                if ((uint8_t)v137 != 0 && (v129->f0x20_8 & 1) == 0) {
                                    v138 = (void *)v129->f0x128_64;
                                    if (v138 != NULL) {
                                        v139 = v129->f0x40_64;
                                        v140 = v129->f0x60_64;
                                        v141 = *(ptr_u *)v138;
                                        *(uint64_u *)(v53 - 16) = v129->f0x118_64;
                                        VTCALL(v141, 10)(v138, v140, 1, v139,   &v137);
                                    }
                                }
                            }
                            if (a1->f0x35b_8 != 0) {
                                v125 = 1;
                            } else {
                                v125 = v129->f0xf4_8;
                            }
                            v16 = *(uint32_u *)&local_180[148];
                            a1->f0x35b_8 = v125;
                        continue_b159:
                            v128 = ((char *)(v128)) + 8;
                        } while ((uint64_t)v128 != (uint64_t)v127 + ((uint64_t)v124 << 3));
                        v126 = a1->f0x34_32;
                    }
                    a1->f0x35a_8 = a1->f0x35a_8 != 0 ? 1 : (uint32_t)v125;
                } else {
                    v126 = v123;
                }
                *(uint32_u *)&local_180[120] = v126;
                if (((uint8_t)v126 & 0x90) != 0) {
                    memset(((void *)(a1->f0x170_64)), 0, (uint64_t)a1->f0x16c_32 << 4);
                    memset(((void *)(a1->f0x1e0_64)), 0, (uint64_t)a1->f0x1dc_32 << 5);
                }
                v142 = a1->f0x104_32;
                if (v142 != 0) {
                    v143 = (void *)a1->f0x108_64;
                    v144 = 0;
                    do {
                        v145 = ((struct s_144f6ad10_37 *)(*(ptr_u *)(((char *)(v143)) + v144)));
                        if (v145 == NULL) goto continue_b53;
                        v146 = *(uint64_u *)v145->f0x0_64;
                        if (v146 != (uint64_t)sub_14503f490) {
                            if ((uint8_t)((fn_t)v146)(v145)   != 0) {
                                v147 = *(uint128_u *)(((char *)((void *)v145)) + 280);
                                v148 = v145->f0x110_32;
                                v149 = v145->f0x48_64;
                                v150 = v145->f0x58_64;
                                v151 = (void *)v145->f0x50_64;
                                v152 = (void *)v145->f0x40_64;
                                v153 = (void *)v145->f0x60_64;
                                v154 = v145->f0x24_32;
                                local_2c8 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                                *(uint128_u *)(v53 - 24) = v147;
                                *(uint64_u *)(v53 - 40) = v149;
                                *(uint32_u *)(v53 - 32) = v148;
                                *(uint32_u *)(v53 - 48) = v17;
                                *(uint64_u *)(v53 - 56) = v150;
                                *(ptr_u *)(v53 - 64) = &local_2c8;
                                sub_1400eb9b0(v154, v153, v152, v151, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                                goto continue_b53;
                            }
                        }
                        v155 = v145->f0x48_64;
                        v156 = v145->f0x58_64;
                        v157 = (void *)v145->f0x50_64;
                        v158 = (void *)v145->f0x40_64;
                        v159 = (void *)v145->f0x60_64;
                        v160 = v145->f0x24_32;
                        local_2b8 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                        *(uint64_u *)(v53 - 24) = v156;
                        *(uint64_u *)(v53 - 8) = v155;
                        *(uint32_u *)(v53 - 16) = v17;
                        *(ptr_u *)(v53 - 32) = &local_2b8;
                        sub_144f6f740(v160, v159, v158, v157, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    continue_b53:
                        v144 = v144 + 8;
                    } while ((uint64_t)v142 << 3 != v144);
                }
                v161 = a1->f0x114_32;
                if (v161 != 0) {
                    v162 = (void *)a1->f0x118_64;
                    v163 = 0;
                    for (;;) {
                        v164 = ((struct s_144f6ad10_53 *)(*(ptr_u *)(((char *)(v162)) + v163)));
                        if (v164 != NULL) {
                            v165 = v164->f0x30_64;
                            v166 = v164->f0x40_64;
                            v167 = (void *)v164->f0x38_64;
                            v168 = (void *)v164->f0x28_64;
                            v169 = (void *)v164->f0x48_64;
                            v170 = v164->f0x20_32;
                            local_2a8 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                            *(uint64_u *)(v53 - 8) = v165;
                            *(uint32_u *)(v53 - 16) = v17;
                            *(uint64_u *)(v53 - 24) = v166;
                            *(ptr_u *)(v53 - 32) = &local_2a8;
                            sub_1400ed410(v170, v169, v168, v167, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                        }
                        v163 = v163 + 8;
                        if ((uint64_t)v161 << 3 == v163) break;
                    }
                }
                if (a1->f0x358_8 != 0) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 4256);
                }
                a1->f0x350_64 = 0;
                sub_144f70240(a1, ((struct s_140003340_34 *)(local_180)));
                v171 = a1->f0x24_8;
                v172 = a1->f0x25_8;
                v173 = a1->f0x1c_32;
                v174 = a1->f0x20_32;
                *(uint32_u *)&local_180[32] = 0xffffffff;
                if ((v16 & 0x200) == 0) {
                    sub_144f70ab0(a1, ((struct s_1447dbe40_3 *)(local_180)));
                }
                *(uint8_t *)&local_1e8[16] = v172;
                *(uint8_t *)&local_180[72] = v171;
                v175 = 1;
                v176 = 3.4028235e38f;
                v177 = 0x7f7fffff;
                do {
                    v178 = v175 - 1;
                    *(uint32_u *)&local_180[32] = v178;
                    v179 = v178 < (int32_t)(v173 - 1);
                    v180 = (uint32_t)v174 == (uint32_t)v175;
                    if ((v180 | (v171 ^ 1) | v179) == 0) {
                        sub_144f75780(a1);
                    }
                    v181 = sub_144f6f9d0(a1, ((struct s_1447dbe40_3 *)(local_180)));
                    if (((v180 | ((v171 | v172) ^ 1) | v179) & 1) == 0) {
                        if (*(uint8_t *)&local_180[72] != 0) {
                            v177 = sub_144f73290(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_180[136])));
                        }
                        if ((*(uint8_t *)&local_1e8[16] & 1) != 0) {
                            v176 = as_f32((uint32_t)v181);
                        }
                        v174 = v174;
                    } else {
                        v174 = v174;
                    }
                    a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                    if ((int32_t)v175 >= v174 || !(as_f32((uint32_t)v177) > *(float_u *)&local_180[8])) break;
                    v175 = (uint32_t)v175 + 1;
                } while (v176 > *(float_u *)&local_180[12]);
                a1->f0x64_32 = 0;
                sub_144f6fb70(a1, ((struct s_140003340_34 *)(local_180)));
                if (a1->f0x358_8 == 1) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 0xfeff);
                }
                v182 = *(uint8_t *)&local_180[120] & 0x10;
                v183 = a1->f0x34_32;
                a1->f0x350_64 = 0;
                if (v182 != 0) {
                    v184 = 1;
                } else {
                    v184 = (v183 & 0x40) >> 6;
                }
                if (v184 != 0) {
                    v185 = v183;
                    v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                    v187 = __clobbered_rcx;
                } else {
                    v188 = *(float_u *)&local_180[20];
                    v189 = a1->f0x340_32;
                    v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
                    v191 = a1->f0x104_32;
                    if (v191 == 0) {
                        v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v187 = v191;
                    } else {
                        v192 = (void *)a1->f0x108_64;
                        v187 = (uint64_t)v192 + ((uint64_t)v191 << 3);
                        do {
                            v186 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v192));
                            if (v186 == NULL) goto continue_b74;
                            if ((int32_t)v186->f0x24_32 < 1) goto continue_b74;
                            v193 = *(float_u *)&local_180[16];
                            v194 = (uint128_t)as_u32(0.25f * (v193 * v193));
                            v195 = 0;
                            v196 = 0;
                            do {
                                v197 = *(uint32_u *)(v186->f0x60_64 + (v195 << 2));
                                v195 = v195 + 1;
                                *(uint128_t *)(v186->f0x50_64 + v196) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_t *)(v186->f0x58_64 + v196), v_shuffle32x4(v197, v197, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 240)), v_fsub32x4(*(uint128_t *)(v186->f0x48_64 + v196), *(uint128_u *)(v186->f0x40_64 + v196))), v_shuffle32x4((uint128_t)as_u32(v188), (uint128_t)as_u32(v188), 0, 0, 0, 0));
                                v198 = v186->f0x50_64 + v196;
                                *(uint128_t *)v198 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v198, v190 ^ u128(0x8000000080000000, 0x8000000080000000)), v190);
                                v196 = v196 + 16;
                            } while (v195 < (int32_t)v186->f0x24_32);
                        continue_b74:
                            v192 = ((char *)(v192)) + 8;
                        } while ((uint64_t)v192 != v187);
                    }
                    if (*(int32_u *)&local_218[16] > 0) {
                        *(uint128_t *)&local_180[120] = v_shuffle32x4((uint128_t)as_u32(v188), (uint128_t)as_u32(v188), 0, 0, 0, 0);
                        *(float_u *)&local_1e8[96] = v188 + v188;
                        *(uint64_u *)&local_288[16] = 0x7fffffff7fffffff;
                        *(uint64_u *)&local_288[24] = 0x7fffffff7fffffff;
                        *(uint64_u *)&local_180[72] = 0x8000000080000000;
                        *(uint64_u *)&local_180[80] = 0x8000000080000000;
                        *(uint128_t *)&local_1e8[16] = v190 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v199 = 0;
                        for (;;) {
                            v200 = *(uint128_t *)&local_180[72];
                            *(uint128_t *)(a1->f0x1e0_64 + v199) = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a1->f0x1d0_64 + v199), *(uint128_u *)(a1->f0x1c0_64 + v199)), *(uint128_u *)&local_180[120]);
                            v201 = a1->f0x1e0_64 + v199;
                            *(uint128_t *)v201 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v201, *(uint128_u *)&local_1e8[16]), v190);
                            v186 = (struct s_144f6ad10_34 *)a1->f0x1d0_64;
                            v202 = *(uint128_t *)(a1->f0x1c0_64 + v199 + 16);
                            v203 = ((char *)((void *)v186)) + v199;
                            v204 = *(uint32_u *)(((char *)(v203)) + 16);
                            v205 = *(uint32_u *)(((char *)(v203)) + 20);
                            v206 = v_shuffle32x4(v202 ^ v200, v202, 0, 1, 2, 7);
                            v207 = v206 ^ v200;
                            v208 = *(uint32_u *)(((char *)(v203)) + 28);
                            v209 = v_shuffle32x4(v207, v206, 0, 5, 2, 7);
                            v210 = v_shuffle32x4(v207, v206, 4, 1, 2, 7);
                            v211 = *(uint32_u *)(((char *)(v203)) + 24);
                            v212 = v_fmuladd32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_shuffle32x4(v210, v210, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle64x2(v206, v207, 1, 2), v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v206))));
                            v213 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v212, v212, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v214 = v213 & *(uint128_u *)&local_288[16];
                            v215 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v214);
                            v216 = v_fmul32x4(v213, v213);
                            v217 = v_fmuladd32x4(v_fmul32x4(v216, v216), v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v218 = rsqrtps(v215);
                            v219 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
                            v187 = a1->f0x1e0_64;
                            v220 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v215) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218), v215);
                            v221 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                            v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                            v223 = rsqrtps(v222);
                            v224 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v213, v_fmuladd32x4(v_fneg32x4(v217), v220, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v220, v217))) * *(float_u *)&local_1e8[96]);
                            *(uint128_t *)(v187 + v199 + 16) = v_fmul32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v222) & v_fmul32x4(v212, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223)));
                            v199 = v199 + 32;
                            if (*(uint64_u *)&local_218[40] == v199) break;
                        }
                    }
                    if (a1->f0x358_8 != 0) {
                        sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 1028);
                        v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v187 = __clobbered_rcx;
                    }
                    a1->f0x350_64 = 0;
                    v225 = a1->f0x28c_32;
                    if (v225 != 0) {
                        v226 = (void *)a1->f0x290_64;
                        v227 = 0;
                        do {
                            v187 = *(uint64_u *)(((char *)(v226)) + v227);
                            v228 = (void *)a1->f0x170_64;
                            v229 = *(uint64_u *)(*(uint64_u *)v187 + 112);
                            v230 = v229 != (uint64_t)sub_142119e50;
                            if (v230) {
                                if (v230) {
                                    ((fn_t)v229)(v187, a1->f0x190_64, local_180, v228);
                                    v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                    v187 = __clobbered_rcx;
                                    goto continue_b83;
                                }
                                v231 = *(uint16_u *)(v187 + 16);
                                if (v231 == 0) {
                                    v186 = (struct s_144f6ad10_34 *)sub_142119e50;
                                    goto continue_b83;
                                }
                                v232 = *(ptr_u *)(v187 + 8);
                                v233 = *(uint64_u *)(v187 + 40);
                                local_298 = *(uint128_u *)&local_180[20];
                                *(uint64_u *)(v53 - 16) = v233;
                                v234 = v231;
                                v235 = (uint64_t)&local_298;
                                v236 = v53 - 48;
                            } else {
                                v237 = *(uint16_u *)(v187 + 16);
                                if (v237 == 0) {
                                    v186 = (struct s_144f6ad10_34 *)sub_142119e50;
                                    goto continue_b83;
                                }
                                v232 = *(ptr_u *)(v187 + 8);
                                v238 = *(uint64_u *)(v187 + 40);
                                *(uint128_t *)local_288 = *(uint128_u *)&local_180[20];
                                *(uint64_u *)(v53 - 16) = v238;
                                v234 = v237;
                                v235 = (uint64_t)local_288;
                                v236 = v53 - 48;
                            }
                            sub_144f6f800(v234, v232, ((void *)(v235)), v228, __unset(stack_28));
                            v53 = v236 + 48;
                            v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                            v187 = __clobbered_rcx;
                        continue_b83:
                            v227 = v227 + 8;
                        } while ((uint64_t)v225 << 3 != v227);
                    }
                    v239 = a1->f0x29c_32;
                    if (v239 != 0) {
                        v240 = (void *)a1->f0x2a0_64;
                        v241 = 0;
                        for (;;) {
                            v242 = *(ptr_u *)(((char *)(v240)) + v241);
                            VCALL(v242, 14)(v242, a1->f0x200_64, local_180, a1->f0x1e0_64);
                            v241 = v241 + 8;
                            if ((uint64_t)v239 << 3 == v241) {
                                v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v187 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                    v243 = a1->f0x2ac_32;
                    if (v243 != 0) {
                        v244 = (void *)a1->f0x2b0_64;
                        v245 = 0;
                        for (;;) {
                            v246 = *(ptr_u *)(((char *)(v244)) + v245);
                            v247 = a1->f0x1e0_64;
                            v248 = a1->f0x190_64;
                            v249 = a1->f0x200_64;
                            v250 = *(ptr_u *)v246;
                            *(uint64_u *)(v53 - 8) = a1->f0x170_64;
                            *(uint64_u *)(v53 - 16) = v247;
                            VTCALL(v250, 14)(v246, v249, v248, local_180);
                            v245 = v245 + 8;
                            if ((uint64_t)v243 << 3 == v245) {
                                v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v187 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                    if (a1->f0x358_8 != 0) {
                        sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 1028);
                        v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v187 = __clobbered_rcx;
                    }
                    a1->f0x350_64 = 0;
                    v185 = a1->f0x34_32;
                }
                if ((v185 & 2) != 0 && *(uint32_u *)&local_180[144] == *(uint32_u *)&local_1e8[64]) {
                    v251 = (v185 & 4) != 0;
                    if (v251) {
                        sub_1400ebf50(a1, ((void *)(*(uint64_u *)&local_1e8[32])), *(uint64_u *)&local_288[40]);
                        sub_1400ebd90(a1, ((void *)(*(uint64_u *)&local_1e8[56])));
                        v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v187 = __clobbered_rcx;
                    }
                    v252 = a1->f0x22c_32;
                    if (v252 != 0) {
                        v253 = (void *)a1->f0x230_64;
                        v254 = 0;
                        for (;;) {
                            v255 = ((struct s_1400ec4a0_1 *)(*(ptr_u *)(((char *)(v253)) + v254)));
                            if (v255 != NULL) {
                                if (v251) {
                                    sub_1400ec4a0(a1, v255, ((void *)(*(uint64_u *)&local_1e8[32])), ((void *)(*(uint64_u *)&local_1e8[56])));
                                }
                                v256 = (void *)v255->f0x0_64;
                                v186 = ((struct s_144f6ad10_34 *)(*(ptr_u *)(((char *)(v256)) + 48)));
                                if ((void *)v186 != sub_140004810) {
                                    v257 = a1->f0x48_32;
                                    v258 = a1->f0x40_64;
                                    if ((void *)v186 != class_14667d150__vf6) {
                                        ((fn_t)v186)(v255, v186, v258);
                                        v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                        v187 = __clobbered_rcx;
                                    } else {
                                        *(uint64_u *)&local_180[120] = v255->f0x40_64;
                                        *(uint64_u *)&local_1e8[16] = v255->f0x60_64;
                                        *(uint64_u *)&local_180[72] = v258;
                                        v259 = VTCALL(v256, 17)(v255, v186, v258);
                                        v260 = (void *)v255->f0x0_64;
                                        *(uint64_u *)&local_1e8[96] = v255->f0x20_64;
                                        v261 = VTCALL(v260, 2)(v255);
                                        v262 = *(uint64_u *)&local_180[120];
                                        v263 = *(uint64_u *)&local_1e8[16];
                                        v264 = *(ptr_u *)&local_1e8[96];
                                        *(uint64_u *)(v53 - 32) = v259;
                                        *(uint64_u *)(v53 - 24) = v262;
                                        v265 = ((struct s_1406b03a0_2 *)(*(ptr_u *)&local_180[72]));
                                        *(uint64_u *)(v53 - 16) = v263;
                                        sub_144f76210(v257, v265, (uint32_t)v261, v264, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                        v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                        v187 = __clobbered_rcx;
                                    }
                                } else {
                                    v187 = (uint64_t)sub_140004810;
                                }
                            }
                            v254 = v254 + 8;
                            if ((uint64_t)v252 << 3 == v254) break;
                        }
                    }
                }
                v266 = (struct s_144f6ad10_39 *)a1->f0x40_64;
                if (v266 != NULL && v266->f0x18_32 != 0) {
                    v267 = a1->f0x28c_32;
                    if (v267 != 0) {
                        v268 = (void *)a1->f0x290_64;
                        v269 = 0;
                        do {
                            v270 = *(ptr_u *)(((char *)(v268)) + v269);
                            VCALL(v270, 16)(v270, v17, a1->f0x40_64);
                            v269 = v269 + 8;
                        } while ((uint64_t)v267 << 3 != v269);
                        v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v187 = __clobbered_rcx;
                    }
                    v271 = a1->f0x29c_32;
                    if (v271 != 0) {
                        v272 = (void *)a1->f0x2a0_64;
                        v273 = 0;
                        for (;;) {
                            v274 = *(ptr_u *)(((char *)(v272)) + v273);
                            VCALL(v274, 17)(v274, v17, a1->f0x40_64);
                            v273 = v273 + 8;
                            if ((uint64_t)v271 << 3 == v273) {
                                v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v187 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                    v275 = a1->f0x2ac_32;
                    if (v275 != 0) {
                        v276 = (void *)a1->f0x2b0_64;
                        v277 = 0;
                        for (;;) {
                            v278 = *(ptr_u *)(((char *)(v276)) + v277);
                            VCALL(v278, 17)(v278, v17, a1->f0x40_64);
                            v277 = v277 + 8;
                            if ((uint64_t)v275 << 3 == v277) {
                                v187 = __clobbered_rcx;
                                v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                break;
                            }
                        }
                    }
                }
                v279 = a1->f0x104_32;
                if (v279 != 0) {
                    v280 = (void *)a1->f0x108_64;
                    v281 = 0;
                    do {
                        v187 = *(uint64_u *)(((char *)(v280)) + v281);
                        if (v187 == 0) goto continue_b97;
                        v282 = *(uint64_u *)*(uint64_u *)v187;
                        if (v282 != (uint64_t)sub_14503f490) {
                            if ((uint8_t)((fn_t)v282)(v187, sub_14503f490)   != 0) {
                                sub_1400eb890(((void *)(v187)));
                                v283 = v53 - 32;
                                v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v53 = v283 + 32;
                                goto continue_b97;
                            }
                            v186 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                            sub_144f6f710(((void *)(v187)));
                            v284 = v53 - 32;
                        } else {
                            v186 = (struct s_144f6ad10_34 *)sub_14503f490;
                            sub_144f6f710(((void *)(v187)));
                            v284 = v53 - 32;
                        }
                        v53 = v284 + 32;
                    continue_b97:
                        v281 = v281 + 8;
                    } while ((uint64_t)v279 << 3 != v281);
                }
                v285 = a1->f0x114_32;
                if (v285 != 0) {
                    v286 = (void *)a1->f0x118_64;
                    v287 = 0;
                    for (;;) {
                        v187 = *(uint64_u *)(((char *)(v286)) + v287);
                        if (v187 != 0) {
                            sub_1400ec310(((void *)(v187)));
                        }
                        v287 = v287 + 8;
                        if ((uint64_t)v285 << 3 == v287) break;
                    }
                }
                v288 = a1->f0x148_32;
                v289 = a1->f0x14c_32;
                if (v289 == 0) {
                    v290 = 0;
                } else {
                    v290 = v288 == 0;
                }
                v291 = a1->f0x15c_32;
                if (v290 == 0) {
                    v292 = *(uint32_u *)*(uint64_u *)&local_180[40];
                    if (v291 == 0) {
                        v293 = 0;
                    } else {
                        v293 = ((uint64_t)v186 & 0xffffffffffffff00) | (uint8_t)(v292 == 0);
                    }
                    if ((uint8_t)v293 == 0) {
                        a1->f0x148_32 = v292;
                        a1->f0x158_32 = v288;
                        a1->f0x14c_32 = v291;
                        a1->f0x15c_32 = v289;
                        v294 = a1->f0x150_64;
                        a1->f0x150_64 = a1->f0x160_64;
                        a1->f0x160_64 = v294;
                        goto L_b104;
                    }
                }
                if (v289 <= v291) {
                    if (v289 >= v291) {
                        v295 = v289;
                        goto L_b564;
                    }
                    if (v288 >= v291) {
                        v296 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                        v297 = v291;
                    } else {
                        v296 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                        sub_1418a39a0(v296, v291);
                        v297 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 348);
                    }
                    v298 = v289;
                    v299 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[40]));
                } else if (*(uint32_u *)*(uint64_u *)&local_180[40] >= v289) {
                    v296 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[40]));
                    v298 = v291;
                    v297 = v289;
                    v299 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[48]));
                } else {
                    v296 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[40]));
                    sub_1418a39a0(v296, v289);
                    v298 = v291;
                    v297 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 332);
                    v299 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[48]));
                }
                v295 = v298;
                v300 = v295 << 4;
                memcpy(((void *)(v296->f0x8_64 + v300)), ((void *)(v300 + v299->f0x8_64)), (v297 - v295) << 4);
            L_b564:
                if ((uint32_t)v295 != 0) {
                    v301 = 0;
                    do {
                        v302 = ((struct s_144f6ad10_67 *)(*(ptr_u *)&local_180[136]));
                        v303 = v302->f0x150_64 + v301;
                        v304 = *(uint128_t *)v303;
                        v305 = v302->f0x160_64 + v301;
                        *(uint128_t *)v303 = *(uint128_t *)v305;
                        *(uint128_t *)v305 = v304;
                        v301 = v301 + 16;
                    } while ((uint64_t)(uint32_t)v295 << 4 != v301);
                }
                v306 = *(ptr_u *)&local_180[40];
                v293 = *(uint64_u *)&local_180[48];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v307 = *(uint64_u *)v293;
                *(uint64_u *)v293 = *(uint64_u *)v306;
                *(uint64_u *)v306 = v307;
            L_b104:
                v308 = a1->f0x19c_32;
                v309 = a1->f0x198_32;
                v310 = a1->f0x1ac_32;
                if (((v308 != 0) & (v309 == 0)) == 0) {
                    v311 = v310 != 0;
                    v312 = *(uint32_u *)*(uint64_u *)&local_180[104];
                    if ((v311 & (v312 == 0)) == 0) {
                        a1->f0x198_32 = v312;
                        a1->f0x1a8_32 = v309;
                        a1->f0x19c_32 = v310;
                        a1->f0x1ac_32 = v308;
                        v313 = a1->f0x1a0_64;
                        v314 = a1->f0x1b0_64;
                        a1->f0x1a0_64 = v314;
                        a1->f0x1b0_64 = v313;
                        v315 = (v293 & 0xffffffffffffff00) | v311;
                        goto L_b107;
                    }
                }
                if (v308 <= v310) {
                    if (v308 >= v310) {
                        v316 = v308;
                        goto L_b571;
                    }
                    if (v309 >= v310) {
                        v317 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[64]));
                        v318 = v310;
                    } else {
                        v317 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[64]));
                        sub_1457ef310(v317, v310);
                        v318 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 428);
                    }
                    v319 = v308;
                    v320 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[104]));
                } else if (*(uint32_u *)*(uint64_u *)&local_180[104] >= v308) {
                    v317 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                    v319 = v310;
                    v318 = v308;
                    v320 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[64]));
                } else {
                    v317 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                    sub_1457ef310(v317, v308);
                    v319 = v310;
                    v318 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 412);
                    v320 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[64]));
                }
                v316 = v319;
                v321 = v316 << 5;
                memcpy(((void *)(v317->f0x8_64 + v321)), ((void *)(v321 + v320->f0x8_64)), (v318 - v316) << 5);
            L_b571:
                if ((uint32_t)v316 != 0) {
                    v322 = 0;
                    do {
                        v323 = ((struct s_144f6ad10_68 *)(*(ptr_u *)&local_180[136]));
                        v324 = (void *)v323->f0x1b0_64;
                        v325 = v323->f0x1a0_64 + v322;
                        *(v256_u *)local_258 = *(v256_u *)v325;
                        v326 = ((char *)(v324)) + v322;
                        *(v256_u *)v325 = *(v256_u *)v326;
                        *(v256_u *)v326 = *(v256_u *)local_258;
                        v322 = v322 + 32;
                    } while ((uint64_t)(uint32_t)v316 << 5 != v322);
                }
                v327 = *(ptr_u *)&local_180[104];
                v315 = *(uint64_u *)&local_180[64];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v314 = *(uint64_u *)v315;
                *(uint64_u *)v315 = *(uint64_u *)v327;
                *(uint64_u *)v327 = v314;
            L_b107:
                v328 = a1->f0x1b8_32;
                v329 = a1->f0x1bc_32;
                if (v329 != 0) {
                    v330 = v328 == 0;
                } else {
                    v330 = 0;
                }
                v331 = a1->f0x1cc_32;
                if (v330 == 0) {
                    v332 = *(uint32_u *)*(uint64_u *)&local_180[96];
                    if (v331 != 0) {
                        v333 = (v315 & 0xffffffffffffff00) | (uint8_t)(v332 == 0);
                    } else {
                        v333 = 0;
                    }
                    if ((uint8_t)v333 == 0) {
                        a1->f0x1b8_32 = v332;
                        a1->f0x1c8_32 = v328;
                        a1->f0x1bc_32 = v331;
                        a1->f0x1cc_32 = v329;
                        v334 = a1->f0x1c0_64;
                        a1->f0x1c0_64 = a1->f0x1d0_64;
                        a1->f0x1d0_64 = v334;
                        goto L_b114;
                    }
                }
                if (v329 <= v331) {
                    if (v329 >= v331) {
                        v335 = v329;
                        goto L_b578;
                    }
                    if (v328 >= v331) {
                        v336 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                        v337 = v331;
                    } else {
                        v336 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                        sub_1456a6590(v336, v331);
                        v337 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 460);
                    }
                    v338 = v329;
                    v339 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[96]));
                } else if (*(uint32_u *)*(uint64_u *)&local_180[96] >= v329) {
                    v336 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[96]));
                    v338 = v331;
                    v337 = v329;
                    v339 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[56]));
                } else {
                    v336 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[96]));
                    sub_1456a6590(v336, v329);
                    v338 = v331;
                    v337 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 444);
                    v339 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[56]));
                }
                v335 = v338;
                v340 = v335 << 5;
                memcpy(((void *)(v336->f0x8_64 + v340)), ((void *)(v340 + v339->f0x8_64)), (v337 - v335) << 5);
            L_b578:
                if ((uint32_t)v335 != 0) {
                    v341 = 0;
                    do {
                        v342 = ((struct s_144f6ad10_69 *)(*(ptr_u *)&local_180[136]));
                        v343 = (void *)v342->f0x1d0_64;
                        v344 = v342->f0x1c0_64 + v341;
                        *(v256_u *)local_258 = *(v256_u *)v344;
                        v345 = ((char *)(v343)) + v341;
                        *(v256_u *)v344 = *(v256_u *)v345;
                        *(v256_u *)v345 = *(v256_u *)local_258;
                        v341 = v341 + 32;
                    } while ((uint64_t)(uint32_t)v335 << 5 != v341);
                }
                v346 = *(ptr_u *)&local_180[96];
                v333 = *(uint64_u *)&local_180[56];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v347 = *(uint64_u *)v333;
                *(uint64_u *)v333 = *(uint64_u *)v346;
                *(uint64_u *)v346 = v347;
            L_b114:
                a1->f0x58_f64 = (double)as_f32((uint32_t)v17) + a1->f0x58_f64;
                v348 = a1->f0x22c_32;
                if (v348 != 0) {
                    v349 = (void *)a1->f0x230_64;
                    v350 = v349;
                    for (;;) {
                        v351 = ((struct s_144f6ad10_40 *)(*(ptr_u *)v350));
                        if (v351 != NULL) {
                            v352 = *(uint64_u *)(v351->f0x0_64 + 80);
                            if (v352 != (uint64_t)class_14667dae0__vf10) {
                                if (v352 != (uint64_t)class_14667d1e0__vf10) {
                                    if (v352 != (uint64_t)class_14667d9c0__vf10) {
                                        ((fn_t)v352)(v351);
                                        v333 = __clobbered_rdx;
                                        goto L_b123;
                                    }
                                    v353 = v351->f0x28_64;
                                    v354 = v351->f0x3c_32;
                                    v355 = (uint32_t)v353 == 0;
                                    if ((((uint32_t)(v353 >> 32) != 0) & v355) != 0) {
                                        v333 = (v333 & 0xffffffffffffff00) | v355;
                                    } else {
                                        v356 = v351->f0x38_32;
                                        v357 = v354 != 0;
                                        v333 = (v333 & 0xffffffffffffff00) | v357;
                                        if ((v357 & (v356 == 0)) == 0) {
                                            v351->f0x28_32 = v356;
                                            v351->f0x2c_32 = v354;
                                            v351->f0x38_64 = v353;
                                            goto L_b129;
                                        }
                                    }
                                    *(ptr_u *)&local_180[120] = ((char *)((void *)v351)) + 44;
                                    if ((uint32_t)(v353 >> 32) <= v354) {
                                        if ((uint32_t)(v353 >> 32) >= v354) {
                                            v358 = v354;
                                            v359 = v353;
                                            goto L_b587;
                                        }
                                        if ((uint32_t)v353 >= v354) {
                                            v360 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 40));
                                            v361 = (uint32_t)(v353 >> 32);
                                            v362 = v354;
                                            v363 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                        } else {
                                            sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v351)) + 40)), v354);
                                            v364 = (uint32_t)(v353 >> 32);
                                            v365 = ((char *)((void *)v351)) + 60;
                                            v360 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 40));
                                            v363 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                            v361 = v364;
                                            v362 = *(uint32_u *)v365;
                                        }
                                    } else if (v351->f0x38_32 >= (uint32_t)(v353 >> 32)) {
                                        v360 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                        v361 = v354;
                                        v362 = (uint32_t)(v353 >> 32);
                                        v363 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 40));
                                    } else {
                                        sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56)), (uint32_t)(v353 >> 32));
                                        v366 = v354;
                                        v367 = *(ptr_u *)&local_180[120];
                                        v360 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                        v363 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 40));
                                        v361 = v366;
                                        v362 = *(uint32_u *)v367;
                                    }
                                    v368 = v361;
                                    memcpy(((void *)(v360->f0x8_64 + v368)), ((void *)(v368 + v363->f0x8_64)), v362 - v368);
                                    v358 = v351->f0x3c_32;
                                    v359 = v351->f0x28_64;
                                    v333 = __clobbered_rdx;
                                L_b587:
                                    v369 = *(ptr_u *)&local_180[120];
                                    v351->f0x28_32 = v351->f0x38_32;
                                    *(uint32_u *)v369 = v358;
                                    v351->f0x38_64 = v359;
                                    a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                                    goto L_b123;
                                }
                                v370 = v351->f0x2c_32;
                                v371 = v351->f0x28_32;
                                v372 = v351->f0x3c_32;
                                if (((v370 != 0) & (v371 == 0)) == 0) {
                                    v373 = v351->f0x38_32;
                                    v374 = v372 != 0;
                                    if ((v374 & (v373 == 0)) == 0) {
                                        v351->f0x28_32 = v373;
                                        v351->f0x38_32 = v371;
                                        v351->f0x2c_32 = v372;
                                        v351->f0x3c_32 = v370;
                                        v333 = (v333 & 0xffffffffffffff00) | v374;
                                        goto L_b129;
                                    }
                                }
                                *(ptr_u *)&local_180[120] = ((char *)((void *)v351)) + 40;
                                if (v370 <= v372) {
                                    if (v370 >= v372) {
                                        v375 = v370;
                                        goto L_b553;
                                    }
                                    if (v371 >= v372) {
                                        v376 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                        v377 = v370;
                                        v378 = v372;
                                        v379 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                    } else {
                                        *(ptr_u *)&local_180[72] = ((char *)((void *)v351)) + 60;
                                        v376 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                        sub_145f29e10(v376, v372);
                                        v380 = v370;
                                        v379 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                        v377 = v380;
                                        v378 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                    }
                                } else if (v351->f0x38_32 >= v370) {
                                    v376 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                    v377 = v372;
                                    v378 = v370;
                                    v379 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                } else {
                                    *(ptr_u *)&local_180[72] = ((char *)((void *)v351)) + 44;
                                    sub_145f29e10(((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56)), v370);
                                    v381 = v372;
                                    v376 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                    v379 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    v377 = v381;
                                    v378 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                }
                                v375 = v377;
                                v382 = v375 << 4;
                                memcpy(((void *)(v376->f0x8_64 + v382)), ((void *)(v382 + v379->f0x8_64)), (v378 - v375) << 4);
                            L_b553:
                                if ((uint32_t)v375 == 0) {
                                    v383 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                    goto L_b494;
                                }
                                v384 = 0;
                                do {
                                    v385 = v351->f0x30_64 + v384;
                                    v386 = *(uint128_t *)v385;
                                    v387 = v351->f0x40_64 + v384;
                                    *(uint128_t *)v385 = *(uint128_t *)v387;
                                    *(uint128_t *)v387 = v386;
                                    v384 = v384 + 16;
                                } while ((uint64_t)(uint32_t)v375 << 4 != v384);
                                v383 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 56));
                                goto L_b494;
                            L_b129:
                                v388 = v351->f0x30_64;
                                v351->f0x30_64 = v351->f0x40_64;
                                v351->f0x40_64 = v388;
                                goto L_b123;
                            }
                            v389 = v351->f0x20_32;
                            v390 = v351->f0x24_32;
                            if (v390 == 0) {
                                v391 = 0;
                            } else {
                                v391 = v389 == 0;
                            }
                            v392 = v351->f0x34_32;
                            if (v391 == 0) {
                                v393 = v351->f0x30_32;
                                if (v392 == 0) {
                                    v333 = 0;
                                } else {
                                    v333 = (v333 & 0xffffffffffffff00) | (uint8_t)(v393 == 0);
                                }
                                if ((uint8_t)v333 == 0) {
                                    v351->f0x20_32 = v393;
                                    v351->f0x30_32 = v389;
                                    v351->f0x24_32 = v392;
                                    v351->f0x34_32 = v390;
                                    v394 = v351->f0x28_64;
                                    v351->f0x28_64 = v351->f0x38_64;
                                    v351->f0x38_64 = v394;
                                    goto L_b123;
                                }
                            }
                            *(ptr_u *)&local_180[120] = ((char *)((void *)v351)) + 32;
                            if (v390 <= v392) {
                                if (v390 >= v392) {
                                    v395 = v390;
                                    goto L_b491;
                                }
                                if (v389 >= v392) {
                                    v396 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    v397 = v390;
                                    v398 = v392;
                                    v399 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 48));
                                } else {
                                    *(ptr_u *)&local_180[72] = ((char *)((void *)v351)) + 52;
                                    v396 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    sub_14211a9e0(v396, v392);
                                    v400 = v390;
                                    v399 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 48));
                                    v397 = v400;
                                    v398 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                }
                            } else if (v351->f0x30_32 >= v390) {
                                v396 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 48));
                                v397 = v392;
                                v398 = v390;
                                v399 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                            } else {
                                *(ptr_u *)&local_180[72] = ((char *)((void *)v351)) + 36;
                                sub_14211a9e0(((struct s_140058f30_0 *)(((char *)((void *)v351)) + 48)), v390);
                                v401 = v392;
                                v396 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 48));
                                v399 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                v397 = v401;
                                v398 = *(uint32_u *)*(uint64_u *)&local_180[72];
                            }
                            v395 = v397;
                            v402 = v395 << 6;
                            memcpy(((void *)(v396->f0x8_64 + v402)), ((void *)(v402 + v399->f0x8_64)), (v398 - v395) << 6);
                        L_b491:
                            if ((uint32_t)v395 == 0) {
                                v383 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 48));
                            } else {
                                v403 = 0;
                                do {
                                    v404 = (void *)v351->f0x38_64;
                                    v405 = v351->f0x28_64 + v403;
                                    v406 = *(v256_u *)v405;
                                    v407 = (void *)(v405 + 32);
                                    *(v256_u *)&local_258[32] = *(v256_u *)v407;
                                    *(v256_u *)local_258 = v406;
                                    v408 = ((char *)(v404)) + v403;
                                    v409 = *(v256_u *)v408;
                                    v410 = ((char *)(v408)) + 32;
                                    *(v256_u *)v407 = *(v256_u *)v410;
                                    *(v256_u *)v405 = v409;
                                    v411 = *(v256_u *)local_258;
                                    *(v256_u *)v410 = *(v256_u *)&local_258[32];
                                    *(v256_u *)v408 = v411;
                                    v403 = v403 + 64;
                                } while ((uint64_t)(uint32_t)v395 << 6 != v403);
                                v383 = ((struct s_140058f30_0 *)(((char *)((void *)v351)) + 48));
                            }
                        L_b494:
                            v333 = *(uint64_u *)&local_180[120];
                            v412 = *(uint64_u *)v333;
                            *(uint64_u *)v333 = v383->f0x0_64;
                            v383->f0x0_64 = v412;
                            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        }
                    L_b123:
                        v350 = ((char *)(v350)) + 8;
                        if ((uint64_t)v350 == (uint64_t)v349 + ((uint64_t)v348 << 3)) break;
                    }
                }
                v413 = *(uint32_u *)&local_180[144];
                if (v413 >= *(int32_u *)&local_1e8[64]) {
                    v414 = (uint32_t)v413;
                } else {
                    v415 = a1->f0x2bc_32;
                    if (v415 == 0) {
                        v414 = v415;
                    } else {
                        v416 = (void *)a1->f0x2c0_64;
                        v417 = v416;
                        do {
                            v418 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v417));
                            v419 = *(uint64_u *)(v418->f0x0_64 + 64);
                            if (v419 != (uint64_t)class_14667dd30__vf8) {
                                if (v419 != (uint64_t)class_14667dc90__vf8) {
                                    v414 = ((fn_t)v419)(v418);
                                    v420 = v53 - 32;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_1400eba90)(((char *)((void *)v418)) + 8, ((char *)((void *)v418)) + 40,   &v414);
                                    v420 = v53 - 32;
                                }
                                v53 = v420 + 32;
                            } else {
                                v421 = v418->f0x1c_32;
                                v422 = v418->f0x18_32;
                                v423 = v418->f0x3c_32;
                                if (((v421 != 0) & (v422 == 0)) == 0) {
                                    v424 = v418->f0x38_32;
                                    if (((v423 != 0) & (v424 == 0)) == 0) {
                                        v418->f0x18_32 = v424;
                                        v418->f0x38_32 = v422;
                                        v418->f0x1c_32 = v423;
                                        v418->f0x3c_32 = v421;
                                        v414 = v418->f0x20_64;
                                        v418->f0x20_64 = v418->f0x40_64;
                                        v418->f0x40_64 = v414;
                                        goto continue_b141;
                                    }
                                }
                                *(ptr_u *)&local_180[120] = ((char *)((void *)v418)) + 24;
                                if (v421 <= v423) {
                                    if (v421 >= v423) {
                                        v425 = v421;
                                        goto L_b515;
                                    }
                                    if (v422 >= v423) {
                                        v426 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                        v427 = v421;
                                        v428 = v423;
                                        v429 = ((struct s_1400eba90_0 *)(((char *)((void *)v418)) + 56));
                                    } else {
                                        *(ptr_u *)&local_180[72] = ((char *)((void *)v418)) + 60;
                                        v426 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                        sub_1458dce90(v426, v423);
                                        v430 = v421;
                                        v429 = ((struct s_1400eba90_0 *)(((char *)((void *)v418)) + 56));
                                        v427 = v430;
                                        v428 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                    }
                                } else if (v418->f0x38_32 >= v421) {
                                    v426 = ((struct s_1400eba90_0 *)(((char *)((void *)v418)) + 56));
                                    v427 = v423;
                                    v428 = v421;
                                    v429 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                } else {
                                    *(ptr_u *)&local_180[72] = ((char *)((void *)v418)) + 28;
                                    sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v418)) + 56)), v421);
                                    v431 = v423;
                                    v426 = ((struct s_1400eba90_0 *)(((char *)((void *)v418)) + 56));
                                    v429 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                    v427 = v431;
                                    v428 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                }
                                v425 = v427;
                                v432 = v425 << 5;
                                memcpy(((void *)(v426->f0x8_64 + v432)), ((void *)(v432 + v429->f0x8_64)), (v428 - v425) << 5);
                            L_b515:
                                if ((uint32_t)v425 != 0) {
                                    v433 = 0;
                                    do {
                                        v434 = (void *)v418->f0x40_64;
                                        v435 = v418->f0x20_64 + v433;
                                        *(v256_u *)local_258 = *(v256_u *)v435;
                                        v436 = ((char *)(v434)) + v433;
                                        *(v256_u *)v435 = *(v256_u *)v436;
                                        *(v256_u *)v436 = *(v256_u *)local_258;
                                        v433 = v433 + 32;
                                    } while ((uint64_t)(uint32_t)v425 << 5 != v433);
                                }
                                v437 = *(ptr_u *)&local_180[120];
                                v414 = v418->f0x38_64;
                                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                                v438 = *(uint64_u *)v437;
                                *(uint64_u *)v437 = v414;
                                v418->f0x38_64 = v438;
                            }
                        continue_b141:
                            v417 = ((char *)(v417)) + 8;
                        } while ((uint64_t)v417 != (uint64_t)v416 + ((uint64_t)v415 << 3));
                    }
                }
                v439 = *(uint32_u *)&local_180[148];
                v440 = v439 & 0x100;
                if (v440 != 0) {
                    v441 = *(uint64_u *)&local_218[24];
                    v442 = (uint32_t)*(uint64_u *)&local_1e8[48] + 1;
                    if (v442 >= *(uint32_u *)&local_218[32]) {
                        v443 = a1->f0x30_32;
                        v444 = *(uint32_u *)&local_180[92];
                        v445 = *(uint32_u *)&local_180[116];
                        v446 = *(uint32_u *)&local_180[88];
                        *(uint64_u *)&local_1e8[48] = 0;
                        v447 = v446 << 1;
                        *(uint32_u *)&local_180[88] = v447;
                        v448 = (v443 >> 13) & 0x1ff;
                        v449 = v443 >> 22;
                        *(uint32_u *)&local_180[116] = ((uint64_t)v445 & 0xffffffffffffff00) | ((uint8_t)v445 & (v444 < (v443 & 0xf)));
                        *(uint32_u *)&local_218[32] = v447 < v448 ? v448 : (v447 < v449 ? v447 : v449);
                        *(uint32_u *)&local_180[92] = v444 + 1;
                        v450 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v17)), 0, 32);
                    } else {
                        *(uint64_u *)&local_1e8[48] = v442;
                        v450 = v17;
                    }
                    v451 = 1.0f / as_f32((uint32_t)v450);
                    v452 = *(uint32_u *)&local_180[144];
                    *(uint32_u *)&local_180[16] = v450;
                    v453 = *(uint32_u *)&local_180[116];
                    *(float_u *)&local_180[20] = v451;
                    *(float_u *)&local_180[24] = v451 * v451;
                } else {
                    v452 = *(uint32_u *)&local_180[144];
                    v441 = *(uint64_u *)&local_218[24];
                    v450 = v17;
                    v453 = (v414 & 0xffffffffffffff00) | 1;
                }
                v454 = v452 + 1;
                v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) - as_f32((uint32_t)v17)), 0, 32);
                v60 = v454;
                v16 = v439;
                v17 = v450;
            } while (((uint8_t)(v440 == 0 ? (uint32_t)(v60 < v441) : (uint32_t)*(uint8_t *)&local_180[116]) & 1) != 0);
            if (((a1->f0x14_32 == 0) & (uint8_t)v453) == 0) {
                a1->f0x58_64 = a1->f0x50_64;
            }
            return v453;
        }
    }
    if (v50) {
        v455 = (uint64_t)&a1->f0x148_32;
    } else {
        *(uint64_u *)local_180 = 0x100000001;
        v456 = a1->f0x28_64;
        v457 = (uint8_t)(v16 >> 9) & 1;
        *(uint64_u *)&local_180[8] = v_fmul32x4(v456, v456);
        *(uint32_u *)&local_180[16] = v17;
        v458 = 1.0f / as_f32((uint32_t)v17);
        *(float_u *)&local_180[20] = v458;
        *(float_u *)&local_180[24] = v458 * v458;
        *(uint32_u *)&local_180[32] = 0xffffffff;
        *(uint8_t *)&local_180[36] = v457;
        v455 = ((uint64_t)(v16 >> 9) & 0xffffffffffffff00) | v457;
    }
    if (((uint8_t)v16 & 2) == 0) {
        *(uint64_u *)&local_218[40] = 0;
        *(uint64_u *)&local_1e8[56] = 0;
        v459 = (uint64_t)&local_318;
    } else {
        __chkstk();
        v460 = (uint64_t)&local_318 - (((v3 << 2) + 15) & 0xfffffffffffffff0);
        v461 = a1->f0x104_32;
        *(uint64_u *)&local_1e8[56] = v460;
        v455 = ((v461 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v459 = v460 - v455;
        *(uint64_u *)&local_218[40] = v459;
        v18 = __clobbered_r10;
    }
    if (v49 != 0) {
        v462 = a1->f0x30_32;
        *(uint64_u *)&local_218[32] = 0;
        *(uint32_u *)&local_1e8[32] = 0;
        *(uint32_u *)&local_180[40] = v18 - 1;
        v463 = (v462 >> 4) & 0x1ff;
        v464 = (v462 >> 13) & 0x1ff;
        v465 = v462 >> 22;
        *(uint32_u *)&local_180[92] = v463;
        *(ptr_u *)&local_180[64] = ((char *)((void *)a1)) + 848;
        *(uint32_u *)&local_180[88] = v463 < v464 ? v464 : (v463 < v465 ? v463 : v465);
        *(ptr_u *)&local_180[104] = ((char *)((void *)a1)) + 456;
        *(ptr_u *)&local_1e8[88] = ((char *)((void *)a1)) + 852;
        *(ptr_u *)&local_180[72] = ((char *)((void *)a1)) + 424;
        *(ptr_u *)&local_180[96] = ((char *)((void *)a1)) + 344;
        *(ptr_u *)&local_1e8[96] = ((char *)((void *)a1)) + 408;
        *(uint64_u *)&local_1e8[40] = *(uint64_u *)&local_218[16] << 5;
        v466 = 0;
        do {
            v467 = as_f32((uint32_t)v17) / as_f32((uint32_t)v35);
            *(uint32_u *)&local_180[28] = v466;
            *(uint32_u *)&local_180[144] = v466;
            v468 = a1->f0x22c_32;
            v469 = v_shuffle32x4((uint128_t)as_u32(v467), (uint128_t)as_u32(v467), 0, 0, 0, 0);
            if (v468 != 0) {
                v470 = (void *)a1->f0x230_64;
                v471 = 0;
                for (;;) {
                    v472 = ((struct s_144f6ad10_45 *)(*(ptr_u *)(((char *)(v470)) + v471)));
                    if (v472 != NULL) {
                        *(uint128_t *)local_218 = v469;
                        v473 = (void *)v472->f0x0_64;
                        v474 = *(uint64_u *)(((char *)(v473)) + 72);
                        if (v474 != (uint64_t)class_14667dae0__vf9) {
                            if (v474 != (uint64_t)class_14667d1e0__vf9) {
                                if (v474 != (uint64_t)class_14667d9c0__vf9) {
                                    ((fn_t)v474)(v472, local_218);
                                } else {
                                    v475 = *(uint64_u *)(((char *)(v473)) + 16);
                                    if (v475 != (uint64_t)sub_1406b05c0) {
                                        ((fn_t)v475)(v472, sub_1406b05c0, v474);
                                    }
                                }
                            } else {
                                v476 = (void *)v472->f0x30_64;
                                v477 = v472->f0x40_64;
                                v478 = (void *)v472->f0x50_64;
                                v479 = *(uint64_u *)(((char *)(v473)) + 16);
                                if (v479 != (uint64_t)class_14667d1e0__vf2) {
                                    v480 = (uint32_t)((fn_t)v479)(v472, class_14667d1e0__vf2, v476, v478);
                                    v466 = *(uint32_u *)&local_180[144];
                                    v16 = *(uint32_u *)&local_180[148];
                                } else {
                                    v480 = v472->f0x10_16;
                                }
                                *(uint128_t *)local_258 = *(uint128_t *)local_218;
                                *(uint64_u *)(v459 - 16) = v477;
                                sub_144f705e0(local_258, v480, v476, v478, __unset(stack_28));
                                v481 = v459 - 48;
                                v459 = v481 + 48;
                            }
                        } else {
                            v482 = (void *)v472->f0x28_64;
                            v483 = v472->f0x38_64;
                            v484 = (void *)v472->f0x48_64;
                            v485 = *(uint64_u *)(((char *)(v473)) + 16);
                            if (v485 != (uint64_t)sub_144f73280) {
                                v486 = (uint32_t)((fn_t)v485)(v472, sub_144f73280, v482, v484);
                                v466 = *(uint32_u *)&local_180[144];
                                v16 = *(uint32_u *)&local_180[148];
                            } else {
                                v486 = *(uint32_u *)(v472->f0x68_64 + 20);
                            }
                            *(uint128_t *)local_258 = *(uint128_t *)local_218;
                            *(uint64_u *)(v459 - 16) = v483;
                            sub_144f6f890(local_258, v486, v482, v484, __unset(stack_28));
                            v487 = v459 - 48;
                            v459 = v487 + 48;
                        }
                    }
                    v471 = v471 + 8;
                    if ((uint64_t)v468 << 3 == v471) break;
                }
            }
            v488 = a1->f0x104_32;
            if (v488 != 0) {
                v489 = (void *)a1->f0x108_64;
                v490 = v489;
                do {
                    v491 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v490));
                    if (v491 == NULL) goto continue_b253;
                    v492 = (struct s_144f6ad10_35 *)v491->f0x90_64;
                    if (v492 == NULL) goto continue_b253;
                    if (v492->f0x24_32 == 0) goto continue_b253;
                    v493 = 0;
                    v494 = 0;
                    for (;;) {
                        v493 = v493 + 1;
                        v495 = v492->f0x18_64 + v494;
                        v496 = *(uint128_t *)v495;
                        *(uint128_t *)v495 = v_fmuladd32x4(v469, v_fsub32x4(*(uint128_t *)(v492->f0x28_64 + v494), v496), v496);
                        if (v493 >= v492->f0x24_32) break;
                        v494 = v494 + 16;
                    }
                continue_b253:
                    v490 = ((char *)(v490)) + 8;
                } while ((uint64_t)v490 != (uint64_t)v489 + ((uint64_t)v488 << 3));
            }
            v497 = a1->f0x2bc_32;
            if (v497 != 0) {
                v498 = (void *)a1->f0x2c0_64;
                v499 = v498;
                do {
                    v500 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v499));
                    *(uint128_t *)local_1e8 = v469;
                    v501 = *(uint64_u *)(v500->f0x0_64 + 56);
                    if (v501 != (uint64_t)class_14667dce0__vf7) {
                        if (v501 != (uint64_t)class_14667dc90__vf7) {
                            ((fn_t)v501)(v500, local_1e8);
                            v502 = v459 - 32;
                            v459 = v502 + 32;
                        } else {
                            v503 = v500->f0xc_32;
                            if (v467 != 1.0f) {
                                if (v503 < 1) goto continue_b265;
                                v504 = 0;
                                do {
                                    v505 = *(uint128_t *)(v500->f0x10_64 + v504);
                                    *(uint128_t *)(v500->f0x30_64 + v504) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v500->f0x20_64 + v504), v505), *(uint128_u *)local_1e8, v505);
                                    v506 = *(uint128_t *)(v500->f0x10_64 + v504 + 16);
                                    *(uint128_t *)(v500->f0x30_64 + v504 + 16) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v500->f0x20_64 + v504 + 16), v506), *(uint128_u *)local_1e8, v506);
                                    v504 = v504 + 32;
                                } while ((uint64_t)((int64_t)v503 << 5) != v504);
                            } else {
                                v507 = v503;
                                v508 = (void *)v500->f0x30_64;
                                v509 = (void *)v500->f0x20_64;
                                memcpy(v508, v509, v507 << 5);
                                v510 = v459 - 32;
                                v459 = v510 + 32;
                            }
                        }
                    } else {
                        v511 = v500->f0x1c_32;
                        if (v467 != 1.0f) {
                            if (v511 < 1) goto continue_b265;
                            v512 = 0;
                            do {
                                v513 = *(uint128_t *)(v500->f0x20_64 + v512);
                                *(uint128_t *)(v500->f0x40_64 + v512) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v500->f0x30_64 + v512), v513), *(uint128_u *)local_1e8, v513);
                                v514 = *(uint128_t *)(v500->f0x30_64 + v512 + 16);
                                v515 = *(uint128_t *)(v500->f0x20_64 + v512 + 16);
                                v516 = v_fmul32x4(v515, v514);
                                v517 = v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7));
                                v518 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7)), 0), v514 ^ u128(0x8000000080000000, 0x8000000080000000), v514), v515), *(uint128_u *)local_1e8, v515);
                                v519 = v_fmul32x4(v518, v518);
                                v520 = v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7));
                                v521 = v_fadd32x4(v_shuffle32x4(v520, v520, 0, 2, 4, 6), v_shuffle32x4(v520, v520, 1, 3, 5, 7));
                                v522 = rsqrtps(v521);
                                *(uint128_t *)(v500->f0x40_64 + v512 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v522, v522), v521), u128(0x3f0000003f000000, 0x3f0000003f000000)), v522, v522), v518);
                                v512 = v512 + 32;
                            } while ((uint64_t)((int64_t)v511 << 5) != v512);
                        } else {
                            v523 = v511;
                            v524 = (void *)v500->f0x40_64;
                            v525 = (void *)v500->f0x30_64;
                            memcpy(v524, v525, v523 << 5);
                            v526 = v459 - 32;
                            v459 = v526 + 32;
                        }
                    }
                continue_b265:
                    v499 = ((char *)(v499)) + 8;
                } while ((uint64_t)v499 != (uint64_t)v498 + ((uint64_t)v497 << 3));
            }
            v527 = a1->f0x34_32;
            if (((v466 == 0) & ((uint8_t)v527 >> 3)) == 1) {
                a1->f0x35b_8 = 0;
                v528 = a1->f0x104_32;
                if (v528 == 0) {
                    v529 = 0;
                    v530 = v527;
                } else {
                    v531 = (void *)a1->f0x108_64;
                    v532 = v531;
                    v529 = 0;
                    do {
                        v533 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v532));
                        if (v533 == NULL) goto continue_b370;
                        v533->f0xf4_16 = 0;
                        v534 = v533->f0x6c_32;
                        if (v534 != 0) {
                            v535 = 0;
                            do {
                                v536 = *(ptr_u *)(((char *)((void *)v533)) + v535 + 112);
                                if ((v533->f0x20_8 & 1) != 0) {
                                    if ((uint32_t)VCALL(v536, 3)(v536)   != 9) goto continue_b365;
                                }
                                v537 = *(uint64_u *)(*(uint64_u *)v536 + 80);
                                if (v537 != (uint64_t)sub_1456b1090) {
                                    if ((uint8_t)((fn_t)v537)(v536, v533->f0x60_64, 1, v533->f0x40_64)   != 0) {
                                        v533->f0xf4_8 = 1;
                                    }
                                }
                                v538 = *(uint64_u *)(*(uint64_u *)v536 + 88);
                                if (v538 == (uint64_t)sub_1456b1090) goto continue_b365;
                                v539 = v533->f0x60_64;
                                v540 = v533->f0x50_64;
                                *(uint64_u *)(v459 - 16) = v533->f0x40_64;
                                *(uint64_u *)(v459 - 8) = v540;
                                if ((uint8_t)((fn_t)v538)(v536, v539, v540, 2)   != 0) {
                                    v533->f0xf5_8 = 1;
                                }
                            continue_b365:
                                v535 = v535 + 8;
                            } while ((uint64_t)v534 << 3 != v535);
                        }
                        v541 = *(uint64_u *)v533->f0x0_64;
                        if (v541 != (uint64_t)sub_14503f490) {
                            v541 = ((fn_t)v541)(v533);
                            if ((uint8_t)v541 != 0 && (v533->f0x20_8 & 1) == 0) {
                                v542 = (void *)v533->f0x128_64;
                                if (v542 != NULL) {
                                    v543 = v533->f0x40_64;
                                    v544 = v533->f0x60_64;
                                    v545 = *(ptr_u *)v542;
                                    *(uint64_u *)(v459 - 16) = v533->f0x118_64;
                                    VTCALL(v545, 10)(v542, v544, 1, v543,   &v541);
                                }
                            }
                        }
                        if (a1->f0x35b_8 == 1) {
                            v529 = 1;
                        } else {
                            v529 = v533->f0xf4_8;
                        }
                        v16 = *(uint32_u *)&local_180[148];
                        a1->f0x35b_8 = v529;
                    continue_b370:
                        v532 = ((char *)(v532)) + 8;
                    } while ((uint64_t)v532 != (uint64_t)v531 + ((uint64_t)v528 << 3));
                    v530 = a1->f0x34_32;
                }
                a1->f0x35a_8 = a1->f0x35a_8 != 0 ? 1 : (uint32_t)v529;
            } else {
                v530 = v527;
            }
            *(uint32_u *)&local_1e8[64] = v530;
            if (((uint8_t)v530 & 0x90) != 0) {
                memset(((void *)(a1->f0x170_64)), 0, (uint64_t)a1->f0x16c_32 << 4);
                memset(((void *)(a1->f0x1e0_64)), 0, (uint64_t)a1->f0x1dc_32 << 5);
            }
            v546 = a1->f0x104_32;
            if (v546 != 0) {
                v547 = (void *)a1->f0x108_64;
                v548 = 0;
                do {
                    v549 = ((struct s_144f6ad10_37 *)(*(ptr_u *)(((char *)(v547)) + v548)));
                    if (v549 == NULL) goto continue_b273;
                    v550 = *(uint64_u *)v549->f0x0_64;
                    if (v550 != (uint64_t)sub_14503f490) {
                        if ((uint8_t)((fn_t)v550)(v549)   != 0) {
                            v551 = *(uint128_u *)(((char *)((void *)v549)) + 280);
                            v552 = v549->f0x110_32;
                            v553 = v549->f0x48_64;
                            v554 = v549->f0x58_64;
                            v555 = (void *)v549->f0x50_64;
                            v556 = (void *)v549->f0x40_64;
                            v557 = (void *)v549->f0x60_64;
                            v558 = v549->f0x24_32;
                            local_318 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                            *(uint128_u *)(v459 - 24) = v551;
                            *(uint64_u *)(v459 - 40) = v553;
                            *(uint32_u *)(v459 - 32) = v552;
                            *(uint32_u *)(v459 - 48) = v17;
                            *(uint64_u *)(v459 - 56) = v554;
                            *(ptr_u *)(v459 - 64) = &local_318;
                            sub_1400eb9b0(v558, v557, v556, v555, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                            goto continue_b273;
                        }
                    }
                    v559 = v549->f0x48_64;
                    v560 = v549->f0x58_64;
                    v561 = (void *)v549->f0x50_64;
                    v562 = (void *)v549->f0x40_64;
                    v563 = (void *)v549->f0x60_64;
                    v564 = v549->f0x24_32;
                    local_308 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                    *(uint64_u *)(v459 - 24) = v560;
                    *(uint64_u *)(v459 - 8) = v559;
                    *(uint32_u *)(v459 - 16) = v17;
                    *(ptr_u *)(v459 - 32) = &local_308;
                    sub_144f6f740(v564, v563, v562, v561, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                continue_b273:
                    v548 = v548 + 8;
                } while ((uint64_t)v546 << 3 != v548);
            }
            v565 = a1->f0x114_32;
            if (v565 != 0) {
                v566 = a1->f0x118_64;
                v567 = NULL;
                for (;;) {
                    v568 = ((struct s_144f6ad10_53 *)(*(ptr_u *)(((char *)(v567)) + v566)));
                    if (v568 != NULL) {
                        v569 = v568->f0x30_64;
                        v570 = v568->f0x40_64;
                        v571 = (void *)v568->f0x38_64;
                        v572 = (void *)v568->f0x28_64;
                        v573 = (void *)v568->f0x48_64;
                        v574 = v568->f0x20_32;
                        local_2f8 = *(uint128_t *)(*(uint64_u *)&local_180[136] + 240);
                        *(uint64_u *)(v459 - 8) = v569;
                        *(uint32_u *)(v459 - 16) = v17;
                        *(uint64_u *)(v459 - 24) = v570;
                        *(ptr_u *)(v459 - 32) = &local_2f8;
                        sub_1400ed410(v574, v573, v572, v571, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    }
                    v567 = ((char *)(v567)) + 8;
                    if ((uint64_t)v565 << 3 == (uint64_t)v567) {
                        a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        v16 = *(uint32_u *)&local_180[148];
                        break;
                    }
                }
            }
            if (a1->f0x358_8 == 1) {
                sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 4256);
            }
            a1->f0x350_64 = 0;
            sub_144f70240(a1, ((struct s_140003340_34 *)(local_180)));
            v575 = a1->f0x24_8;
            v576 = a1->f0x25_8;
            v577 = a1->f0x1c_32;
            v578 = a1->f0x20_32;
            *(uint32_u *)&local_180[32] = 0xffffffff;
            if (!((v16 >> 9) & 1)) {
                sub_144f70ab0(a1, ((struct s_1447dbe40_3 *)(local_180)));
            }
            *(uint8_t *)&local_1e8[48] = v576;
            *(uint8_t *)&local_1e8[16] = v575;
            *(uint32_u *)&local_180[120] = v578;
            v579 = 1;
            v580 = v578;
            v581 = 3.4028235e38f;
            v582 = 0x7f7fffff;
            do {
                v583 = v579 - 1;
                *(uint32_u *)&local_180[32] = v583;
                v584 = v583 < (int32_t)(v577 - 1);
                if (((v580 == (uint32_t)v579) | (v575 ^ 1) | v584) != 1) {
                    sub_144f75780(a1);
                    v580 = v580;
                }
                v585 = sub_144f6f9d0(a1, ((struct s_1447dbe40_3 *)(local_180)));
                if ((((v580 == (uint32_t)v579) | ((v575 | v576) ^ 1) | v584) & 1) == 0) {
                    if (*(uint8_t *)&local_1e8[16] != 0) {
                        v582 = sub_144f73290(a1);
                    }
                    v586 = *(uint32_u *)&local_180[144];
                    if ((*(uint8_t *)&local_1e8[48] & 1) != 0) {
                        v581 = as_f32((uint32_t)v585);
                    }
                } else {
                    v586 = *(uint32_u *)&local_180[144];
                }
                v587 = *(uint32_u *)&local_180[120];
                if ((int32_t)v579 >= v587 || !(as_f32((uint32_t)v582) > *(float_u *)&local_180[8])) break;
                v579 = (uint32_t)v579 + 1;
                v580 = v587;
            } while (v581 > *(float_u *)&local_180[12]);
            a1->f0x64_32 = 0;
            sub_144f6fb70(a1, ((struct s_140003340_34 *)(local_180)));
            if (a1->f0x358_8 == 1) {
                sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 0xfeff);
            }
            a1->f0x350_64 = 0;
            v588 = a1->f0x34_32;
            if (((v588 & 0x40) | (*(uint32_u *)&local_1e8[64] & 0x10)) != 0) {
                v589 = v588;
            } else {
                v590 = *(float_u *)&local_180[20];
                v591 = a1->f0x340_32;
                v592 = v_shuffle32x4(v591, v591, 0, 0, 0, 0);
                v593 = a1->f0x104_32;
                if (v593 != 0) {
                    v594 = (void *)a1->f0x108_64;
                    v595 = v594;
                    do {
                        v596 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v595));
                        if (v596 == NULL) goto continue_b292;
                        if ((int32_t)v596->f0x24_32 < 1) goto continue_b292;
                        v597 = *(float_u *)&local_180[16];
                        v598 = (uint128_t)as_u32(0.25f * (v597 * v597));
                        v599 = 0;
                        v600 = 0;
                        do {
                            v601 = *(uint32_u *)(v596->f0x60_64 + (v599 << 2));
                            v599 = v599 + 1;
                            *(uint128_t *)(v596->f0x50_64 + v600) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v598, v598, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_t *)(v596->f0x58_64 + v600), v_shuffle32x4(v601, v601, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 240)), v_fsub32x4(*(uint128_t *)(v596->f0x48_64 + v600), *(uint128_u *)(v596->f0x40_64 + v600))), v_shuffle32x4((uint128_t)as_u32(v590), (uint128_t)as_u32(v590), 0, 0, 0, 0));
                            v602 = v596->f0x50_64 + v600;
                            *(uint128_t *)v602 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v602, v592 ^ u128(0x8000000080000000, 0x8000000080000000)), v592);
                            v600 = v600 + 16;
                        } while (v599 < (int32_t)v596->f0x24_32);
                    continue_b292:
                        v595 = ((char *)(v595)) + 8;
                    } while ((uint64_t)v595 != (uint64_t)v594 + ((uint64_t)v593 << 3));
                }
                if (*(int32_u *)&local_218[16] > 0) {
                    *(uint128_t *)&local_180[120] = v_shuffle32x4((uint128_t)as_u32(v590), (uint128_t)as_u32(v590), 0, 0, 0, 0);
                    *(uint64_u *)&local_1e8[16] = 0x8000000080000000;
                    *(uint64_u *)&local_1e8[24] = 0x8000000080000000;
                    *(uint64_u *)&local_1e8[64] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_1e8[72] = 0x7fffffff7fffffff;
                    v603 = 0;
                    for (;;) {
                        v604 = *(uint128_t *)&local_1e8[16];
                        *(uint128_t *)(a1->f0x1e0_64 + v603) = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a1->f0x1d0_64 + v603), *(uint128_u *)(a1->f0x1c0_64 + v603)), *(uint128_u *)&local_180[120]);
                        v605 = a1->f0x1e0_64 + v603;
                        *(uint128_t *)v605 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v605, v592 ^ v604), v592);
                        v606 = *(uint128_t *)(a1->f0x1c0_64 + v603 + 16);
                        v607 = a1->f0x1d0_64 + v603;
                        v608 = *(uint32_u *)(v607 + 28);
                        v609 = *(uint32_u *)(v607 + 16);
                        v610 = v_shuffle32x4(v606 ^ v604, v606, 0, 1, 2, 7);
                        v611 = v610 ^ v604;
                        v612 = *(uint32_u *)(v607 + 20);
                        v613 = v_shuffle32x4(v611, v610, 0, 5, 2, 7);
                        v614 = *(uint32_u *)(v607 + 24);
                        v615 = v_shuffle32x4(v611, v610, 4, 1, 2, 7);
                        v616 = v_fmuladd32x4(v_shuffle32x4(v614, v614, 0, 0, 0, 0), v_shuffle32x4(v615, v615, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v612, v612, 0, 0, 0, 0), v_shuffle64x2(v610, v611, 1, 2), v_fmuladd32x4(v_shuffle32x4(v609, v609, 0, 0, 0, 0), v_shuffle32x4(v613, v613, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v608, v608, 0, 0, 0, 0), v610))));
                        v617 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v616, v616, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v618 = v617 & *(uint128_u *)&local_1e8[64];
                        v619 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v618);
                        v620 = v_fmul32x4(v617, v617);
                        v621 = v_fmuladd32x4(v_fmul32x4(v620, v620), v_fmuladd32x4(v618, v_fmuladd32x4(v618, v_fmuladd32x4(v618, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v618, v_fmuladd32x4(v618, v_fmuladd32x4(v618, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v622 = rsqrtps(v619);
                        v623 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v619) & v_fmul32x4(v619, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v619, v_fmul32x4(v622, v622)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v622, v622));
                        v624 = v_shuffle32x4(v_fmul32x4(v616, v616), 0, 0, 1, 2, 7);
                        v625 = as_f32((uint32_t)v_select32x4(v617, v_fmuladd32x4(v_fneg32x4(v621), v623, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v621, v623)));
                        v626 = v_fadd32x4(v_shuffle32x4(v624, v624, 0, 2, 4, 6), v_shuffle32x4(v624, v624, 1, 3, 5, 7));
                        v627 = (uint128_t)as_u32(v590 * (v625 + v625));
                        v628 = v_fadd32x4(v_shuffle32x4(v626, v626, 0, 2, 4, 6), v_shuffle32x4(v626, v626, 1, 3, 5, 7));
                        v629 = rsqrtps(v628);
                        *(uint128_t *)(a1->f0x1e0_64 + v603 + 16) = v_fmul32x4(v_shuffle32x4(v627, v627, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v628) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v628, v_fmul32x4(v629, v629)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v629, v629), v616));
                        v603 = v603 + 32;
                        if (*(uint64_u *)&local_1e8[40] == v603) break;
                    }
                }
                if (a1->f0x358_8 == 1) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 1028);
                }
                a1->f0x350_64 = 0;
                v630 = a1->f0x28c_32;
                if (v630 != 0) {
                    v631 = (void *)a1->f0x290_64;
                    v632 = 0;
                    do {
                        v633 = ((struct s_144f6ad10_38 *)(*(ptr_u *)(((char *)(v631)) + v632)));
                        v634 = (void *)a1->f0x170_64;
                        v635 = *(uint64_u *)(v633->f0x0_64 + 112);
                        v636 = v635 != (uint64_t)sub_142119e50;
                        if (v636) {
                            if (v636) {
                                ((fn_t)v635)(v633, a1->f0x190_64, local_180, v634);
                                goto continue_b301;
                            }
                            v637 = v633->f0x10_16;
                            if (v637 == 0) goto continue_b301;
                            v638 = (void *)v633->f0x8_64;
                            v639 = v633->f0x28_64;
                            local_2e8 = *(uint128_u *)&local_180[20];
                            *(uint64_u *)(v459 - 16) = v639;
                            v640 = v637;
                            v641 = (uint64_t)&local_2e8;
                            v642 = v459 - 48;
                        } else {
                            v643 = v633->f0x10_16;
                            if (v643 == 0) goto continue_b301;
                            v638 = (void *)v633->f0x8_64;
                            v644 = v633->f0x28_64;
                            local_2d8 = *(uint128_u *)&local_180[20];
                            *(uint64_u *)(v459 - 16) = v644;
                            v640 = v643;
                            v641 = (uint64_t)&local_2d8;
                            v642 = v459 - 48;
                        }
                        sub_144f6f800(v640, v638, ((void *)(v641)), v634, __unset(stack_28));
                        v459 = v642 + 48;
                    continue_b301:
                        v632 = v632 + 8;
                    } while ((uint64_t)v630 << 3 != v632);
                }
                v645 = a1->f0x29c_32;
                if (v645 != 0) {
                    v646 = (void *)a1->f0x2a0_64;
                    v647 = 0;
                    for (;;) {
                        v648 = *(ptr_u *)(((char *)(v646)) + v647);
                        VCALL(v648, 14)(v648, a1->f0x200_64, local_180, a1->f0x1e0_64);
                        v647 = v647 + 8;
                        if ((uint64_t)v645 << 3 == v647) break;
                    }
                }
                v649 = a1->f0x2ac_32;
                if (v649 != 0) {
                    v650 = (void *)a1->f0x2b0_64;
                    v651 = 0;
                    for (;;) {
                        v652 = *(ptr_u *)(((char *)(v650)) + v651);
                        v653 = a1->f0x1e0_64;
                        v654 = a1->f0x190_64;
                        v655 = a1->f0x200_64;
                        v656 = *(ptr_u *)v652;
                        *(uint64_u *)(v459 - 8) = a1->f0x170_64;
                        *(uint64_u *)(v459 - 16) = v653;
                        VTCALL(v656, 14)(v652, v655, v654, local_180);
                        v651 = v651 + 8;
                        if ((uint64_t)v649 << 3 == v651) break;
                    }
                }
                if (a1->f0x358_8 == 1) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 1028);
                }
                a1->f0x350_64 = 0;
                v589 = a1->f0x34_32;
            }
            if ((v589 & 2) != 0 && (uint32_t)v586 == *(uint32_u *)&local_180[40]) {
                v657 = (v589 & 4) != 0;
                if (v657) {
                    sub_1400ebf50(a1, ((void *)(*(uint64_u *)&local_1e8[56])), *(uint64_u *)&local_288[40]);
                    sub_1400ebd90(a1, ((void *)(*(uint64_u *)&local_218[40])));
                }
                v658 = a1->f0x22c_32;
                if (v658 != 0) {
                    v659 = (void *)a1->f0x230_64;
                    v660 = 0;
                    for (;;) {
                        v661 = ((struct s_1400ec4a0_1 *)(*(ptr_u *)(((char *)(v659)) + v660)));
                        if (v661 != NULL) {
                            if (v657) {
                                sub_1400ec4a0(a1, v661, ((void *)(*(uint64_u *)&local_1e8[56])), ((void *)(*(uint64_u *)&local_218[40])));
                            }
                            v662 = (void *)v661->f0x0_64;
                            v663 = *(ptr_u *)(((char *)(v662)) + 48);
                            if ((void *)v663 != sub_140004810) {
                                v664 = a1->f0x48_32;
                                v665 = a1->f0x40_64;
                                if ((void *)v663 != class_14667d150__vf6) {
                                    ((fn_t)v663)(v661, v663, v665);
                                } else {
                                    *(uint64_u *)&local_180[120] = v661->f0x40_64;
                                    *(uint64_u *)&local_1e8[16] = v661->f0x60_64;
                                    *(uint64_u *)&local_1e8[64] = v665;
                                    v666 = VTCALL(v662, 17)(v661, v663, v665);
                                    v667 = (void *)v661->f0x0_64;
                                    *(uint64_u *)&local_1e8[48] = v661->f0x20_64;
                                    v668 = VTCALL(v667, 2)(v661);
                                    v669 = *(uint64_u *)&local_180[120];
                                    v670 = *(uint64_u *)&local_1e8[16];
                                    v671 = *(ptr_u *)&local_1e8[48];
                                    *(uint64_u *)(v459 - 32) = v666;
                                    v586 = *(uint32_u *)&local_180[144];
                                    *(uint64_u *)(v459 - 24) = v669;
                                    v672 = ((struct s_1406b03a0_2 *)(*(ptr_u *)&local_1e8[64]));
                                    *(uint64_u *)(v459 - 16) = v670;
                                    sub_144f76210(v664, v672, (uint32_t)v668, v671, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                }
                            }
                        }
                        v660 = v660 + 8;
                        if ((uint64_t)v658 << 3 == v660) break;
                    }
                }
            }
            v673 = (struct s_144f6ad10_39 *)a1->f0x40_64;
            if (v673 != NULL && v673->f0x18_32 != 0) {
                v674 = a1->f0x28c_32;
                if (v674 != 0) {
                    v675 = (void *)a1->f0x290_64;
                    v676 = 0;
                    do {
                        v677 = *(ptr_u *)(((char *)(v675)) + v676);
                        VCALL(v677, 16)(v677, v17, a1->f0x40_64);
                        v676 = v676 + 8;
                    } while ((uint64_t)v674 << 3 != v676);
                }
                v678 = a1->f0x29c_32;
                if (v678 != 0) {
                    v679 = (void *)a1->f0x2a0_64;
                    v680 = 0;
                    for (;;) {
                        v681 = *(ptr_u *)(((char *)(v679)) + v680);
                        VCALL(v681, 17)(v681, v17, a1->f0x40_64);
                        v680 = v680 + 8;
                        if ((uint64_t)v678 << 3 == v680) break;
                    }
                }
                v682 = a1->f0x2ac_32;
                v586 = *(uint32_u *)&local_180[144];
                if (v682 != 0) {
                    v683 = (void *)a1->f0x2b0_64;
                    v684 = 0;
                    for (;;) {
                        v685 = *(ptr_u *)(((char *)(v683)) + v684);
                        VCALL(v685, 17)(v685, v17, a1->f0x40_64);
                        v684 = v684 + 8;
                        if ((uint64_t)v682 << 3 == v684) break;
                    }
                }
            }
            v686 = a1->f0x104_32;
            v16 = *(uint32_u *)&local_180[148];
            if (v686 != 0) {
                v687 = (void *)a1->f0x108_64;
                v688 = 0;
                do {
                    v689 = *(ptr_u *)(((char *)(v687)) + v688);
                    if (v689 == NULL) goto continue_b315;
                    v690 = *(uint64_u *)*(uint64_u *)v689;
                    if (v690 != (uint64_t)sub_14503f490) {
                        if ((uint8_t)((fn_t)v690)(v689, sub_14503f490)   != 0) {
                            sub_1400eb890(v689);
                            v691 = v459 - 32;
                            v459 = v691 + 32;
                            goto continue_b315;
                        }
                        sub_144f6f710(v689);
                        v692 = v459 - 32;
                    } else {
                        sub_144f6f710(v689);
                        v692 = v459 - 32;
                    }
                    v459 = v692 + 32;
                continue_b315:
                    v688 = v688 + 8;
                } while ((uint64_t)v686 << 3 != v688);
            }
            v693 = a1->f0x114_32;
            if (v693 != 0) {
                v694 = (void *)a1->f0x118_64;
                v695 = 0;
                for (;;) {
                    v696 = *(ptr_u *)(((char *)(v694)) + v695);
                    if (v696 != NULL) {
                        sub_1400ec310(v696);
                    }
                    v695 = v695 + 8;
                    if ((uint64_t)v693 << 3 == v695) {
                        a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        v586 = *(uint32_u *)&local_180[144];
                        v16 = *(uint32_u *)&local_180[148];
                        break;
                    }
                }
            }
            v697 = a1->f0x14c_32;
            v698 = a1->f0x148_32;
            v699 = a1->f0x15c_32;
            if (((v698 == 0) & (v697 != 0)) != 1) {
                v700 = *(uint32_u *)*(uint64_u *)&local_180[96];
                if (((v699 != 0) & (v700 == 0)) == 0) {
                    a1->f0x148_32 = v700;
                    a1->f0x158_32 = v698;
                    a1->f0x14c_32 = v699;
                    a1->f0x15c_32 = v697;
                    v701 = a1->f0x150_64;
                    a1->f0x150_64 = a1->f0x160_64;
                    a1->f0x160_64 = v701;
                    goto L_b320;
                }
            }
            if (v697 <= v699) {
                if (v697 >= v699) {
                    v702 = v697;
                    goto L_b683;
                }
                if (v698 >= v699) {
                    v703 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                    v704 = v699;
                } else {
                    v703 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                    sub_1418a39a0(v703, v699);
                    v704 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 348);
                }
                v705 = v697;
                v706 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[96]));
            } else if (*(uint32_u *)*(uint64_u *)&local_180[96] >= v697) {
                v703 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[96]));
                v705 = v699;
                v704 = v697;
                v706 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[48]));
            } else {
                v703 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[96]));
                sub_1418a39a0(v703, v697);
                v705 = v699;
                v704 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 332);
                v706 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[48]));
            }
            v702 = v705;
            v707 = v702 << 4;
            memcpy(((void *)(v703->f0x8_64 + v707)), ((void *)(v707 + v706->f0x8_64)), (v704 - v702) << 4);
        L_b683:
            if ((uint32_t)v702 != 0) {
                v708 = 0;
                do {
                    v709 = ((struct s_144f6ad10_67 *)(*(ptr_u *)&local_180[136]));
                    v710 = v709->f0x150_64 + v708;
                    v711 = *(uint128_t *)v710;
                    v712 = v709->f0x160_64 + v708;
                    *(uint128_t *)v710 = *(uint128_t *)v712;
                    *(uint128_t *)v712 = v711;
                    v708 = v708 + 16;
                } while ((uint64_t)(uint32_t)v702 << 4 != v708);
            }
            v713 = *(ptr_u *)&local_180[96];
            v714 = *(ptr_u *)&local_180[48];
            v16 = *(uint32_u *)&local_180[148];
            v586 = *(uint32_u *)&local_180[144];
            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            v715 = *(uint64_u *)v714;
            *(uint64_u *)v714 = *(uint64_u *)v713;
            *(uint64_u *)v713 = v715;
        L_b320:
            v716 = a1->f0x19c_32;
            v717 = a1->f0x198_32;
            v718 = a1->f0x1ac_32;
            if (((v717 == 0) & (v716 != 0)) != 1) {
                v719 = *(uint32_u *)*(uint64_u *)&local_180[72];
                if (((v718 != 0) & (v719 == 0)) == 0) {
                    a1->f0x198_32 = v719;
                    a1->f0x1a8_32 = v717;
                    a1->f0x19c_32 = v718;
                    a1->f0x1ac_32 = v716;
                    v720 = a1->f0x1a0_64;
                    a1->f0x1a0_64 = a1->f0x1b0_64;
                    a1->f0x1b0_64 = v720;
                    goto L_b323;
                }
            }
            if (v716 <= v718) {
                if (v716 >= v718) {
                    v721 = v716;
                    goto L_b690;
                }
                if (v717 >= v718) {
                    v722 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1e8[96]));
                    v723 = v718;
                } else {
                    v722 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1e8[96]));
                    sub_1457ef310(v722, v718);
                    v723 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 428);
                }
                v724 = v716;
                v725 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[72]));
            } else if (*(uint32_u *)*(uint64_u *)&local_180[72] >= v716) {
                v722 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[72]));
                v724 = v718;
                v723 = v716;
                v725 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_1e8[96]));
            } else {
                v722 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[72]));
                sub_1457ef310(v722, v716);
                v724 = v718;
                v723 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 412);
                v725 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_1e8[96]));
            }
            v721 = v724;
            v726 = v721 << 5;
            memcpy(((void *)(v722->f0x8_64 + v726)), ((void *)(v726 + v725->f0x8_64)), (v723 - v721) << 5);
        L_b690:
            if ((uint32_t)v721 != 0) {
                v727 = 0;
                do {
                    v728 = ((struct s_144f6ad10_68 *)(*(ptr_u *)&local_180[136]));
                    v729 = (void *)v728->f0x1b0_64;
                    v730 = v728->f0x1a0_64 + v727;
                    *(v256_u *)local_258 = *(v256_u *)v730;
                    v731 = ((char *)(v729)) + v727;
                    *(v256_u *)v730 = *(v256_u *)v731;
                    *(v256_u *)v731 = *(v256_u *)local_258;
                    v727 = v727 + 32;
                } while ((uint64_t)(uint32_t)v721 << 5 != v727);
            }
            v732 = *(ptr_u *)&local_180[72];
            v733 = *(ptr_u *)&local_1e8[96];
            v16 = *(uint32_u *)&local_180[148];
            v586 = *(uint32_u *)&local_180[144];
            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            v734 = *(uint64_u *)v733;
            *(uint64_u *)v733 = *(uint64_u *)v732;
            *(uint64_u *)v732 = v734;
        L_b323:
            v735 = a1->f0x1bc_32;
            v736 = a1->f0x1b8_32;
            v737 = a1->f0x1cc_32;
            if (((v736 == 0) & (v735 != 0)) != 1) {
                v738 = *(uint32_u *)*(uint64_u *)&local_180[104];
                if (((v737 != 0) & (v738 == 0)) == 0) {
                    a1->f0x1b8_32 = v738;
                    a1->f0x1c8_32 = v736;
                    a1->f0x1bc_32 = v737;
                    a1->f0x1cc_32 = v735;
                    v739 = a1->f0x1c0_64;
                    a1->f0x1c0_64 = a1->f0x1d0_64;
                    a1->f0x1d0_64 = v739;
                    goto L_b326;
                }
            }
            if (v735 <= v737) {
                if (v735 >= v737) {
                    v740 = v735;
                    goto L_b697;
                }
                if (v736 >= v737) {
                    v741 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                    v742 = v737;
                } else {
                    v741 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                    sub_1456a6590(v741, v737);
                    v742 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 460);
                }
                v743 = v735;
                v744 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[104]));
            } else if (*(uint32_u *)*(uint64_u *)&local_180[104] >= v735) {
                v741 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                v743 = v737;
                v742 = v735;
                v744 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[56]));
            } else {
                v741 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                sub_1456a6590(v741, v735);
                v743 = v737;
                v742 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 444);
                v744 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_180[56]));
            }
            v740 = v743;
            v745 = v740 << 5;
            memcpy(((void *)(v741->f0x8_64 + v745)), ((void *)(v745 + v744->f0x8_64)), (v742 - v740) << 5);
        L_b697:
            if ((uint32_t)v740 != 0) {
                v746 = 0;
                do {
                    v747 = ((struct s_144f6ad10_69 *)(*(ptr_u *)&local_180[136]));
                    v748 = (void *)v747->f0x1d0_64;
                    v749 = v747->f0x1c0_64 + v746;
                    *(v256_u *)local_258 = *(v256_u *)v749;
                    v750 = ((char *)(v748)) + v746;
                    *(v256_u *)v749 = *(v256_u *)v750;
                    *(v256_u *)v750 = *(v256_u *)local_258;
                    v746 = v746 + 32;
                } while ((uint64_t)(uint32_t)v740 << 5 != v746);
            }
            v751 = *(ptr_u *)&local_180[104];
            v752 = *(ptr_u *)&local_180[56];
            v16 = *(uint32_u *)&local_180[148];
            v586 = *(uint32_u *)&local_180[144];
            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            v753 = *(uint64_u *)v752;
            *(uint64_u *)v752 = *(uint64_u *)v751;
            *(uint64_u *)v751 = v753;
        L_b326:
            a1->f0x58_f64 = (double)as_f32((uint32_t)v17) + a1->f0x58_f64;
            v754 = a1->f0x22c_32;
            if (v754 != 0) {
                v755 = (void *)a1->f0x230_64;
                v756 = v755;
                for (;;) {
                    v757 = ((struct s_144f6ad10_40 *)(*(ptr_u *)v756));
                    if (v757 != NULL) {
                        v758 = *(uint64_u *)(v757->f0x0_64 + 80);
                        if (v758 != (uint64_t)class_14667dae0__vf10) {
                            if (v758 != (uint64_t)class_14667d1e0__vf10) {
                                if (v758 != (uint64_t)class_14667d9c0__vf10) {
                                    ((fn_t)v758)(v757);
                                    goto L_b334;
                                }
                                v759 = v757->f0x28_64;
                                v760 = v757->f0x3c_32;
                                if ((((uint32_t)v759 == 0) & ((uint32_t)(v759 >> 32) != 0)) != 1) {
                                    v761 = v757->f0x38_32;
                                    if (((v760 != 0) & (v761 == 0)) == 0) {
                                        v757->f0x28_32 = v761;
                                        v757->f0x2c_32 = v760;
                                        v757->f0x38_64 = v759;
                                        goto L_b340;
                                    }
                                }
                                *(ptr_u *)&local_180[120] = ((char *)((void *)v757)) + 44;
                                if ((uint32_t)(v759 >> 32) <= v760) {
                                    if ((uint32_t)(v759 >> 32) >= v760) {
                                        v762 = v760;
                                        v763 = v759;
                                        goto L_b706;
                                    }
                                    if ((uint32_t)v759 >= v760) {
                                        v764 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 40));
                                        v765 = (uint32_t)(v759 >> 32);
                                        v766 = v760;
                                        v767 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                    } else {
                                        sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v757)) + 40)), v760);
                                        v768 = (uint32_t)(v759 >> 32);
                                        v769 = ((char *)((void *)v757)) + 60;
                                        v764 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 40));
                                        v767 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                        v765 = v768;
                                        v766 = *(uint32_u *)v769;
                                    }
                                } else if (v757->f0x38_32 >= (uint32_t)(v759 >> 32)) {
                                    v764 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                    v765 = v760;
                                    v766 = (uint32_t)(v759 >> 32);
                                    v767 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 40));
                                } else {
                                    sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56)), (uint32_t)(v759 >> 32));
                                    v770 = v760;
                                    v771 = *(ptr_u *)&local_180[120];
                                    v764 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                    v767 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 40));
                                    v765 = v770;
                                    v766 = *(uint32_u *)v771;
                                }
                                v772 = v765;
                                memcpy(((void *)(v764->f0x8_64 + v772)), ((void *)(v772 + v767->f0x8_64)), v766 - v772);
                                v762 = v757->f0x3c_32;
                                v763 = v757->f0x28_64;
                            L_b706:
                                v773 = *(ptr_u *)&local_180[120];
                                v757->f0x28_32 = v757->f0x38_32;
                                *(uint32_u *)v773 = v762;
                                v757->f0x38_64 = v763;
                                v586 = *(uint32_u *)&local_180[144];
                                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                                v16 = *(uint32_u *)&local_180[148];
                                goto L_b334;
                            }
                            v774 = v757->f0x2c_32;
                            v775 = v757->f0x28_32;
                            v776 = v757->f0x3c_32;
                            if (((v775 == 0) & (v774 != 0)) != 1) {
                                v777 = v757->f0x38_32;
                                if (((v776 != 0) & (v777 == 0)) == 0) {
                                    v757->f0x28_32 = v777;
                                    v757->f0x38_32 = v775;
                                    v757->f0x2c_32 = v776;
                                    v757->f0x3c_32 = v774;
                                    goto L_b340;
                                }
                            }
                            *(ptr_u *)&local_180[120] = ((char *)((void *)v757)) + 40;
                            if (v774 <= v776) {
                                if (v774 >= v776) {
                                    v778 = v774;
                                    goto L_b669;
                                }
                                if (v775 >= v776) {
                                    v779 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    v780 = v774;
                                    v781 = v776;
                                    v782 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                } else {
                                    *(ptr_u *)&local_1e8[64] = ((char *)((void *)v757)) + 60;
                                    v779 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    sub_145f29e10(v779, v776);
                                    v783 = v774;
                                    v782 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                    v780 = v783;
                                    v781 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                                }
                            } else if (v757->f0x38_32 >= v774) {
                                v779 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                v780 = v776;
                                v781 = v774;
                                v782 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                            } else {
                                *(ptr_u *)&local_1e8[64] = ((char *)((void *)v757)) + 44;
                                sub_145f29e10(((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56)), v774);
                                v784 = v776;
                                v779 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                v782 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                v780 = v784;
                                v781 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                            }
                            v778 = v780;
                            v785 = v778 << 4;
                            memcpy(((void *)(v779->f0x8_64 + v785)), ((void *)(v785 + v782->f0x8_64)), (v781 - v778) << 4);
                        L_b669:
                            if ((uint32_t)v778 == 0) {
                                v786 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                                goto L_b610;
                            }
                            v787 = 0;
                            do {
                                v788 = v757->f0x30_64 + v787;
                                v789 = *(uint128_t *)v788;
                                v790 = v757->f0x40_64 + v787;
                                *(uint128_t *)v788 = *(uint128_t *)v790;
                                *(uint128_t *)v790 = v789;
                                v787 = v787 + 16;
                            } while ((uint64_t)(uint32_t)v778 << 4 != v787);
                            v786 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 56));
                            goto L_b610;
                        L_b340:
                            v791 = v757->f0x30_64;
                            v757->f0x30_64 = v757->f0x40_64;
                            v757->f0x40_64 = v791;
                            v586 = *(uint32_u *)&local_180[144];
                            v16 = *(uint32_u *)&local_180[148];
                            goto L_b334;
                        }
                        v792 = v757->f0x24_32;
                        v793 = v757->f0x20_32;
                        v794 = v757->f0x34_32;
                        if (((v793 == 0) & (v792 != 0)) != 1) {
                            v795 = v757->f0x30_32;
                            if (((v794 != 0) & (v795 == 0)) == 0) {
                                v757->f0x20_32 = v795;
                                v757->f0x30_32 = v793;
                                v757->f0x24_32 = v794;
                                v757->f0x34_32 = v792;
                                v796 = v757->f0x28_64;
                                v757->f0x28_64 = v757->f0x38_64;
                                v757->f0x38_64 = v796;
                                v586 = *(uint32_u *)&local_180[144];
                                v16 = *(uint32_u *)&local_180[148];
                                goto L_b334;
                            }
                        }
                        *(ptr_u *)&local_180[120] = ((char *)((void *)v757)) + 32;
                        if (v792 <= v794) {
                            if (v792 >= v794) {
                                v797 = v792;
                                goto L_b607;
                            }
                            if (v793 >= v794) {
                                v798 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                v799 = v792;
                                v800 = v794;
                                v801 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 48));
                            } else {
                                *(ptr_u *)&local_1e8[64] = ((char *)((void *)v757)) + 52;
                                v798 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                sub_14211a9e0(v798, v794);
                                v802 = v792;
                                v801 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 48));
                                v799 = v802;
                                v800 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                            }
                        } else if (v757->f0x30_32 >= v792) {
                            v798 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 48));
                            v799 = v794;
                            v800 = v792;
                            v801 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                        } else {
                            *(ptr_u *)&local_1e8[64] = ((char *)((void *)v757)) + 36;
                            sub_14211a9e0(((struct s_140058f30_0 *)(((char *)((void *)v757)) + 48)), v792);
                            v803 = v794;
                            v798 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 48));
                            v801 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                            v799 = v803;
                            v800 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                        }
                        v797 = v799;
                        v804 = v797 << 6;
                        memcpy(((void *)(v798->f0x8_64 + v804)), ((void *)(v804 + v801->f0x8_64)), (v800 - v797) << 6);
                    L_b607:
                        if ((uint32_t)v797 == 0) {
                            v786 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 48));
                        } else {
                            v805 = 0;
                            do {
                                v806 = (void *)v757->f0x38_64;
                                v807 = v757->f0x28_64 + v805;
                                v808 = *(v256_u *)v807;
                                v809 = (void *)(v807 + 32);
                                *(v256_u *)&local_258[32] = *(v256_u *)v809;
                                *(v256_u *)local_258 = v808;
                                v810 = ((char *)(v806)) + v805;
                                v811 = *(v256_u *)v810;
                                v812 = ((char *)(v810)) + 32;
                                *(v256_u *)v809 = *(v256_u *)v812;
                                *(v256_u *)v807 = v811;
                                v813 = *(v256_u *)local_258;
                                *(v256_u *)v812 = *(v256_u *)&local_258[32];
                                *(v256_u *)v810 = v813;
                                v805 = v805 + 64;
                            } while ((uint64_t)(uint32_t)v797 << 6 != v805);
                            v786 = ((struct s_140058f30_0 *)(((char *)((void *)v757)) + 48));
                        }
                    L_b610:
                        v814 = *(ptr_u *)&local_180[120];
                        v815 = *(uint64_u *)v814;
                        *(uint64_u *)v814 = v786->f0x0_64;
                        v786->f0x0_64 = v815;
                        v586 = *(uint32_u *)&local_180[144];
                        a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        v16 = *(uint32_u *)&local_180[148];
                    }
                L_b334:
                    v756 = ((char *)(v756)) + 8;
                    if ((uint64_t)v756 == (uint64_t)v755 + ((uint64_t)v754 << 3)) break;
                }
            }
            if (v586 < *(int32_u *)&local_180[40]) {
                v816 = a1->f0x2bc_32;
                if (v816 != 0) {
                    v817 = (void *)a1->f0x2c0_64;
                    v818 = v817;
                    do {
                        v819 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v818));
                        v820 = *(uint64_u *)(v819->f0x0_64 + 64);
                        if (v820 != (uint64_t)class_14667dd30__vf8) {
                            if (v820 != (uint64_t)class_14667dc90__vf8) {
                                ((fn_t)v820)(v819);
                            } else {
                                sub_1400eba90(((struct s_1400eba90_0 *)(((char *)((void *)v819)) + 8)), ((struct s_1400eba90_0 *)(((char *)((void *)v819)) + 40)));
                            }
                        } else {
                            v821 = v819->f0x1c_32;
                            v822 = v819->f0x18_32;
                            v823 = v819->f0x3c_32;
                            if (((v822 == 0) & (v821 != 0)) != 1) {
                                v824 = v819->f0x38_32;
                                if (((v823 != 0) & (v824 == 0)) == 0) {
                                    v819->f0x18_32 = v824;
                                    v819->f0x38_32 = v822;
                                    v819->f0x1c_32 = v823;
                                    v819->f0x3c_32 = v821;
                                    v586 = *(uint32_u *)&local_180[144];
                                    v825 = v819->f0x20_64;
                                    v819->f0x20_64 = v819->f0x40_64;
                                    v819->f0x40_64 = v825;
                                    goto continue_b352;
                                }
                            }
                            *(ptr_u *)&local_180[120] = ((char *)((void *)v819)) + 24;
                            if (v821 <= v823) {
                                if (v821 >= v823) {
                                    v826 = v821;
                                    goto L_b638;
                                }
                                if (v822 >= v823) {
                                    v827 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                    v828 = v821;
                                    v829 = v823;
                                    v830 = ((struct s_1400eba90_0 *)(((char *)((void *)v819)) + 56));
                                } else {
                                    *(ptr_u *)&local_1e8[64] = ((char *)((void *)v819)) + 60;
                                    v827 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                    sub_1458dce90(v827, v823);
                                    v831 = v821;
                                    v830 = ((struct s_1400eba90_0 *)(((char *)((void *)v819)) + 56));
                                    v828 = v831;
                                    v829 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                                }
                            } else if (v819->f0x38_32 >= v821) {
                                v827 = ((struct s_1400eba90_0 *)(((char *)((void *)v819)) + 56));
                                v828 = v823;
                                v829 = v821;
                                v830 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                            } else {
                                *(ptr_u *)&local_1e8[64] = ((char *)((void *)v819)) + 28;
                                sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v819)) + 56)), v821);
                                v832 = v823;
                                v827 = ((struct s_1400eba90_0 *)(((char *)((void *)v819)) + 56));
                                v830 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                v828 = v832;
                                v829 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                            }
                            v826 = v828;
                            v833 = v826 << 5;
                            memcpy(((void *)(v827->f0x8_64 + v833)), ((void *)(v833 + v830->f0x8_64)), (v829 - v826) << 5);
                        L_b638:
                            if ((uint32_t)v826 != 0) {
                                v834 = 0;
                                do {
                                    v835 = (void *)v819->f0x40_64;
                                    v836 = v819->f0x20_64 + v834;
                                    *(v256_u *)local_258 = *(v256_u *)v836;
                                    v837 = ((char *)(v835)) + v834;
                                    *(v256_u *)v836 = *(v256_u *)v837;
                                    *(v256_u *)v837 = *(v256_u *)local_258;
                                    v834 = v834 + 32;
                                } while ((uint64_t)(uint32_t)v826 << 5 != v834);
                            }
                            v838 = *(ptr_u *)&local_180[120];
                            v16 = *(uint32_u *)&local_180[148];
                            v586 = *(uint32_u *)&local_180[144];
                            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                            v839 = *(uint64_u *)v838;
                            *(uint64_u *)v838 = v819->f0x38_64;
                            v819->f0x38_64 = v839;
                        }
                    continue_b352:
                        v818 = ((char *)(v818)) + 8;
                    } while ((uint64_t)v818 != (uint64_t)v817 + ((uint64_t)v816 << 3));
                }
            }
            if ((v16 >> 8) & 1) {
                v840 = *(uint64_u *)&local_218[24];
                v841 = (uint32_t)*(uint64_u *)&local_218[32] + 1;
                if (v841 >= *(uint32_u *)&local_180[88]) {
                    v842 = a1->f0x30_32;
                    v843 = *(uint32_u *)&local_1e8[32];
                    v844 = *(uint32_u *)&local_180[116];
                    v845 = *(uint32_u *)&local_180[92] << 1;
                    *(uint32_u *)&local_180[92] = v845;
                    v846 = (v842 >> 13) & 0x1ff;
                    v847 = v842 >> 22;
                    *(uint32_u *)&local_180[116] = ((uint64_t)v844 & 0xffffffffffffff00) | ((uint8_t)v844 & (v843 < (v842 & 0xf)));
                    *(uint32_u *)&local_180[88] = v845 < v846 ? v846 : (v845 < v847 ? v845 : v847);
                    *(uint32_u *)&local_1e8[32] = v843 + 1;
                    v848 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v17)), 0, 32);
                    v849 = 0;
                } else {
                    v848 = v17;
                    v849 = v841;
                }
                v850 = 1.0f / as_f32((uint32_t)v848);
                *(uint32_u *)&local_180[16] = v848;
                *(uint64_u *)&local_218[32] = v849;
                *(float_u *)&local_180[20] = v850;
                *(float_u *)&local_180[24] = v850 * v850;
            } else {
                v840 = *(uint64_u *)&local_218[24];
                v848 = v17;
            }
            v851 = v586 + 1;
            v852 = v851 < v840;
            v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) - as_f32((uint32_t)v17)), 0, 32);
            v466 = v851;
            v17 = v848;
        } while (((uint8_t)((v16 >> 8) & 1 ? (uint32_t)*(uint8_t *)&local_180[116] : (uint32_t)v852) & 1) != 0);
        v455 = v852;
    }
    v853 = !((v16 >> 8) & 1);
    if (a1->f0x14_32 != 0) {
        v453 = (v455 & 0xffffffffffffff00) | v853;
        a1->f0x58_64 = a1->f0x50_64;
        return v453;
    }
    v854 = v853 | *(uint8_t *)&local_180[116];
    v453 = (v455 & 0xffffffffffffff00) | v854;
    if ((v854 & 1) != 0) {
        return v453;
    }
    a1->f0x58_64 = a1->f0x50_64;
    return v453;
}

void sub_144f6f700(void)
{
    return;
}

uint128_t sub_144f6f710(void *a1)
{
    void *v1;
    uint128_t v2, v3;

    v1 = ((char *)(a1)) + 64;
    v2 = *(uint128_u *)v1;
    v3 = v_shuffle32x4(v2, v2, 2, 3, 0, 1);
    *(uint128_t *)v1 = v3;
    return v3;
}

uint64_t sub_144f6f720(struct s_144f6f720_0 *a1)
{
    return a1->f0x8_64;
}

int16_t class_14667d1e0__vf2(struct class_14667d1e0 *self)
{
    return self->f0x10_16;
}

void sub_144f6f740(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v2;
    float v3, v4;
    uint128_t v5, v9;
    uint64_t v6, v7, v8;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = as_f32(a7);
    v4 = v3 * v3 * 0.25f;
    v5 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)a5);
    if (v1 == NULL) {
        if (a1 >= 1) {
            v6 = 0;
            do {
                *(uint128_t *)(((char *)(v2)) + v6) = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(a4)) + v6), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v5), *(uint128_u *)(((char *)(a3)) + v6));
                v6 = v6 + 16;
            } while ((uint64_t)(uint32_t)a1 << 4 != v6);
        }
    } else if (a1 >= 1) {
        v7 = 0;
        do {
            v8 = v7 << 2;
            v9 = (uint128_t)as_u32(v4 * *(float_u *)(((char *)(a2)) + v7));
            *(uint128_t *)(((char *)(v2)) + v8) = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + v8), v_fadd32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(a4)) + v8), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v5), *(uint128_u *)(((char *)(a3)) + v8)));
            v7 = v7 + 4;
        } while ((uint64_t)(uint32_t)a1 << 2 != v7);
    }
    return;
}

void *sub_144f6f800(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v6, v8, v9, v10;
    void *v2, *v3, *v7;
    uint64_t v4;
    float v5, v11;

    v1 = *(uint32_u *)a3;
    v2 = (void *)(a5 + 16);
    v3 = ((char *)(a2)) + 2;
    v4 = a1;
    do {
        v5 = *(float_u *)(((char *)(v2)) + 12);
        if (v5 == 0.0f) goto continue_144f6f820;
        v6 = *(uint128_t *)(((char *)(v2)) - 16);
        v7 = ((char *)(a4)) + ((uint32_t)*(uint16_u *)v3 << 4);
        v8 = *(uint128_t *)v7;
        v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)v2), v_shuffle32x4(v1, v1, 0, 0, 0, 0), v8), v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (0.0f > v11) {
            *(uint128_t *)v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)), v6, v8);
        }
    continue_144f6f820:
        v2 = ((char *)(v2)) + 32;
        v3 = ((char *)(v3)) + 36;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2;
}

void *sub_144f6f890(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v8, *v10;
    float v2;
    uint64_t v3, v11, v14;
    uint128_t v5, v7, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    if (v2 == 1.0f) {
        return memcpy(v1, a4, (int64_t)a2 << 6);
    }
    if (a2 >= 1) {
        v3 = 0;
        do {
            v4 = ((char *)(a4)) + v3;
            v5 = *(uint128_t *)v4;
            v6 = ((char *)(a3)) + v3;
            v7 = *(uint128_t *)v6;
            v8 = ((char *)(v1)) + v3;
            *(uint128_t *)v8 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v5, v7), *(uint128_u *)a1, v7), *(uint128_u *)v8, 0, 1, 2, 7);
            *(uint32_u *)(((char *)(v8)) + 12) = (uint32_t)(v5 >> 96);
            v9 = *(uint128_t *)(((char *)(v6)) + 16);
            v10 = ((char *)(v8)) + 16;
            *(uint128_t *)v10 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 16), v9), *(uint128_u *)a1, v9), *(uint128_u *)v10, 0, 1, 2, 7);
            v11 = *(uint64_u *)(((char *)(v4)) + 36);
            v12 = *(uint32_u *)(((char *)(v4)) + 32);
            v13 = *(uint32_u *)(((char *)(v6)) + 32);
            v14 = *(uint64_u *)(((char *)(v6)) + 36);
            v15 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v13, 0, 1, 2, 4);
            v16 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4), v15), *(uint128_u *)a1, v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
            *(uint32_u *)(((char *)(v8)) + 40) = (uint32_t)(v21 >> 64);
            *(uint64_u *)(((char *)(v8)) + 32) = v21;
            *(uint16_u *)(((char *)(v8)) + 46) = *(uint16_u *)(((char *)(v6)) + 46);
            v3 = v3 + 64;
        } while ((uint64_t)(uint32_t)a2 << 6 != v3);
    }
    return a1;
}

float sub_144f6f9d0(struct s_144f6f9d0_0 *a1, struct s_144f70690_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v8, v9;
    struct s_144f6f9d0_32 *v6;
    int64_t v7;
    uint128_t v10, v11;
    float v12;

    v1 = (void *)a1->f0x108_64;
    v2 = a1->f0x104_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v1;
        do {
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b4;
            v6 = (struct s_144f6f9d0_32 *)sub_144f6fae0(((struct s_140001550_33 *)(((char *)(v5)) + 104)));
            if (v6 == NULL) goto continue_b4;
            if ((int32_t)VCALL(v6, 4)(v6)   < 1) goto continue_b4;
            v7 = 0;
            v8 = 96;
            for (;;) {
                v7 = v7 + 1;
                v9 = v6->f0x30_64 + v8;
                *(v256_u *)(v9 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v9 = v256(0, 0, 0, 0);
                if (v7 >= (int32_t)VCALL(v6, 4)(v6)) break;
                v8 = v8 + 160;
            }
        continue_b4:
            v4 = ((char *)(v4)) + 8;
        } while ((uint64_t)v4 != (uint64_t)v1 + ((uint64_t)v2 << 3));
        v1 = (void *)a1->f0x108_64;
        v3 = a1->f0x104_32;
    }
    v10 = sub_144f70f30(v3, ((uint64_t)(v1)), a2);
    v11 = sub_144f70ab0(a1, a2);
    v12 = as_f32((uint32_t)v11) + as_f32((uint32_t)sub_144f70690(a1, a2)) + as_f32((uint32_t)v10);
    return v12;
}

void *sub_144f6fae0(struct s_144f6fae0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;
    uint8_t v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = 0;
        for (;;) {
            v2 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 8);
            v4 = *(uint64_u *)(*(uint64_u *)v2 + 24);
            v5 = v4 == (uint64_t)sub_14508de70;
            v6 = (v4 == (uint64_t)sub_144f480c0) | v5;
            if (v6 != 0) goto continue_b3;
            if ((uint32_t)((fn_t)v4)(v2, v4, v5, v6)   == 9) break;
        continue_b3:
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) {
                v2 = NULL;
                break;
            }
        }
    }
    return v2;
}

void sub_144f6fb70(struct s_144f6fb70_0 *a1, struct s_144f6fb70_1 *a2)
{
    uint32_t v1, v2, v3, v7, v16, v18;
    void *v4, *v5, *v9, *v10, *v15, *v17;
    struct s_144f6fb70_32 *v6;
    uint64_t v8, v11, v13, v14, v19;
    uint128_t v12;
    struct s_144f6fb70_33 *v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x34_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x104_32;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = (void *)a1->f0x108_64;
            v5 = v4;
            do {
                v6 = ((struct s_144f6fb70_32 *)(*(ptr_u *)v5));
                if (v6 == NULL) goto continue_b10;
                v7 = v6->f0x6c_32;
                if (v7 != 0) {
                    v8 = 0;
                    do {
                        v9 = *(ptr_u *)(((char *)((void *)v6)) + v8 + 112);
                        if ((v6->f0x20_8 & 1) != 0) {
                            local_48 = (uint64_t)v9;
                            v10 = *(ptr_u *)v9;
                            local_50 = (uint64_t)a2;
                            if ((uint32_t)VTCALL(v10, 3)(v9)   != 9) goto continue_b8;
                        }
                        v11 = *(uint64_u *)(*(uint64_u *)v9 + 64);
                        if (v11 != (uint64_t)sub_145955790) {
                            v12 = a2->f0x10_32;
                            v13 = v6->f0x48_64;
                            local_50 = (uint64_t)a2;
                            ((fn_t)v11)(v9, v12, v13);
                        }
                    continue_b8:
                        v8 = v8 + 8;
                    } while ((uint64_t)v7 << 3 != v8);
                }
                v14 = *(uint64_u *)v6->f0x0_64;
                if (v14 == (uint64_t)sub_14503f490) goto continue_b10;
                if ((uint8_t)((fn_t)v14)(v6)   == 0 || (v6->f0x20_8 & 1) != 0) goto continue_b10;
                v15 = (void *)v6->f0x128_64;
                if (v15 != NULL) {
                    VCALL(v15, 8)(v15, a2, v6->f0x48_64, v6->f0x120_64);
                }
            continue_b10:
                v5 = ((char *)(v5)) + 8;
            } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
            v2 = a1->f0x34_32;
        }
    }
    v16 = a1->f0x104_32;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)a1->f0x108_64;
    v18 = (v2 & 0x20) >> 5;
    v19 = 0;
    do {
        v20 = ((struct s_14008e140_35 *)(*(ptr_u *)(((char *)(v17)) + v19)));
        if (v20 != NULL) {
            sub_144f6fcf0(a1, v20->f0xf8_32, (uint8_t)v18);
        }
        v19 = v19 + 8;
    } while ((uint64_t)v16 << 3 != v19);
    return;
}

void sub_144f6fcf0(struct s_144f6fcf0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144f6fcf0_33 *v1;
    struct s_144f6fcf0_34 *v2;
    uint32_t v3, v7, v33, v39;
    uint64_t v4, v5, v10, v15, v16, v26, v27, v30, v32, v34, v35, v40, v47, v49, v60;
    int32_t v6, v14, v36, v62;
    uint128_t v8, v9, v18, v20, v25, v28, v42, v43, v44, v45, v48, v50, v51, v52, v53, v55, v56, v57;
    struct s_144f6fcf0_36 *v11;
    void *v12, *v13, *v17, *v19, *v29, *v31, *v38, *v41, *v46;
    float v21, v22, v23, v24, v54, v58;
    uint16_t v37;
    uint8_t v59;
    struct s_144f6fcf0_39 *v61;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[80];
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = (struct s_144f6fcf0_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
    if (a1->f0x2bc_32 == 0) {
        return;
    }
    v2 = (struct s_144f6fcf0_34 *)v1->f0xa8_64;
    if (v2 == NULL) {
        return;
    }
    if (a3 != 0) {
        v2->f0x80_32 = 0;
    } else if ((int32_t)v2->f0x80_32 < 0) {
        return;
    }
    v3 = v1->f0x24_32;
    *(ptr_u *)&local_128[72] = v1;
    *(uint64_u *)&local_128[64] = v3;
    v4 = (uint64_t)v3 << 4;
    if (v3 == 0) {
        memset(0, 0, v4);
    } else {
        *(uint64_u *)&local_128[32] = *(uint32_u *)(*(uint64_u *)&local_128[72] + 56);
        __chkstk();
        v5 = (uint64_t)&local_158 - ((v4 + 15) & 0xfffffffffffffff0);
        v6 = *(uint32_u *)&local_128[64];
        *(uint64_u *)&local_128[56] = v5;
        memset(((void *)(v5)), 0, (int64_t)v6 << 4);
        if (v6 >= 1) {
            *(uint64_u *)&local_128[48] = 0;
            do {
                v7 = a1->f0x2bc_32;
                if (v7 == 0) {
                    v8 = 0;
                } else {
                    v9 = *(uint128_t *)(a1->f0x160_64 + ((uint64_t)((uint32_t)*(uint64_u *)&local_128[32] + (uint32_t)*(uint64_u *)&local_128[48]) << 4));
                    v10 = a1->f0x2c0_64;
                    *(uint64_u *)&local_128[40] = v10;
                    *(uint64_u *)&local_128[24] = v10 + ((uint64_t)v7 << 3);
                    v8 = 0;
                    do {
                        v11 = ((struct s_144f6fcf0_36 *)(*(ptr_u *)*(uint64_u *)&local_128[40]));
                        if ((uint32_t)VCALL(v11, 1)(v11)   != 1) goto continue_b19;
                        v12 = (void *)v11->f0x10_64;
                        v13 = (void *)v11->f0x40_64;
                        v14 = (uint32_t)VCALL(v11, 2)(v11);
                        if (v14 < 1) goto continue_b19;
                        v15 = 0;
                        v16 = 0;
                        do {
                            if (v15 <= 63 && !((*(uint32_u *)(((char *)((void *)v11)) + (v15 >> 5 << 2) + 72) >> ((uint32_t)v15 & 0x1f)) & 1)) goto continue_b18;
                            v17 = ((char *)(v12)) + v16;
                            if (*(uint32_u *)(((char *)(v17)) + 12) == 2) {
                                v18 = *(uint128_t *)v17;
                                v19 = ((char *)(v13)) + (v16 << 1);
                                v20 = *(uint128_t *)(((char *)(v19)) + 16);
                                local_148 = *(uint128_t *)v19;
                                local_158 = v9;
                                local_138 = v20;
                                *(uint32_u *)(v5 - 16) = (uint32_t)(v18 >> 64);
                                *(uint32_u *)(v5 - 24) = (uint32_t)(v18 >> 32);
                                *(uint32_u *)(v5 - 32) = v18;
                                sub_1400ee3a0(((struct s_140006c10_32 *)(local_128)), &local_158, &local_148, &local_138, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                v21 = *(float_u *)&local_128[12];
                                v22 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7));
                                v23 = f32_max_x86(0.04f - as_f32(as_u32(v22 - v21) & 0x7fffffff), 0.0f);
                                v24 = 12.5f * v23;
                                v25 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v22), insert128(0x41480000, as_u32(v24), 0, 32), insert128(0x3f800000, as_u32(1.0f - v24), 0, 32));
                                v8 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v8), v8), insert128(0x3f000000, as_u32(f32_fma(v24, 0.5f * v23, f32_max_x86(v22, v21))), 0, 32), 0, 1, 2, 4);
                            }
                        continue_b18:
                            v15 = v15 + 1;
                            v16 = v16 + 16;
                        } while ((uint32_t)v14 != v15);
                    continue_b19:
                        v26 = *(uint64_u *)&local_128[40] + 8;
                        *(uint64_u *)&local_128[40] = v26;
                    } while (v26 != *(uint64_u *)&local_128[24]);
                }
                v27 = *(uint64_u *)&local_128[48];
                v28 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
                v29 = *(ptr_u *)&local_128[56];
                v30 = v27 + 1;
                *(uint64_u *)&local_128[48] = v30;
                *(uint128_t *)(((char *)(v29)) + (v27 << 4)) = v_shuffle32x4(v8, insert128(v28, as_u32(as_f32((uint32_t)v28) + -0.01f), 0, 32), 0, 1, 2, 4);
            } while (v30 != *(uint64_u *)&local_128[64]);
            v31 = *(ptr_u *)(*(uint64_u *)&local_128[72] + 168);
            v32 = VCALL(v31, 16)(v31, v30);
            v33 = *(uint64_u *)&local_128[32];
            v34 = *(uint64_u *)&local_128[64] * 22;
            v35 = 0;
            v36 = 0;
            do {
                v37 = *(uint16_u *)(v32 + v35 + 20);
                if (v37 == 0xffff) break;
                v38 = *(ptr_u *)&local_128[56];
                v39 = *(uint16_u *)(v32 + (uint64_t)v37 * 22 + 12);
                v40 = (uint32_t)v37 << 4;
                v41 = ((char *)(v38)) + v40;
                v42 = *(uint128_t *)v41;
                v43 = *(uint128_t *)(((char *)(v38)) + (v39 << 4));
                if (!(*(float_u *)(((char *)(v41)) + 12) > 0.0f) && (v44 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7), v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))))) goto continue_b31;
                v46 = (void *)a1->f0x160_64;
                v47 = (uint64_t)(v37 + v33) << 4;
                v48 = v_fmuladd32x4(v43, v_shuffle32x4(v43, v43, 3, 3, 7, 7), *(uint128_u *)(((char *)(v46)) + ((uint64_t)(v39 + v33) << 4)));
                v49 = a1->f0x150_64 + v47;
                v50 = *(uint128_t *)v49;
                v51 = *(uint128_t *)(((char *)(v46)) + v47);
                v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v50, v48), v43), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                if (0.0f > v54) {
                    v55 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v43);
                    v51 = v_fadd32x4(v55, v51);
                    v50 = v_fadd32x4(v55, v50);
                }
                v56 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v51, v48), v43), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                if (!(0.0f > v58)) {
                    v59 = 0.0f > v54;
                } else {
                    v60 = v40 + *(uint64_u *)&local_128[56];
                    *(uint128_t *)v60 = v_shuffle32x4(v43, v42, 0, 1, 2, 7);
                    *(uint32_u *)(v60 + 12) = 0;
                    v51 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v51);
                    v59 = 1;
                }
                *(uint128_t *)v49 = v50;
                *(uint128_t *)(a1->f0x160_64 + v47) = v51;
                v36 = v36 + (uint32_t)v59;
            continue_b31:
                v35 = v35 + 22;
            } while (v34 != v35);
            if (v36 < 1) {
                v61 = ((struct s_140096f50_198 *)(*(ptr_u *)(*(uint64_u *)&local_128[72] + 168)));
                v61->f0x80_32 = 0xffffffff;
                return;
            }
            v61 = ((struct s_140096f50_198 *)(*(ptr_u *)(*(uint64_u *)&local_128[72] + 168)));
            v62 = v61->f0x80_32;
            if (v62 > 238) {
                v61->f0x80_32 = 0xffffffff;
                return;
            }
            v61->f0x80_32 = v62 + 1;
            return;
        }
    }
    VCALL(v2, 16)(v2);
    v61 = ((struct s_140096f50_198 *)(*(ptr_u *)(*(uint64_u *)&local_128[72] + 168)));
    v61->f0x80_32 = 0xffffffff;
    return;
}

void *sub_144f70230(void *a1, void *a2, uint32_t a3)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + ((uint64_t)(a3 >> 16) << 3) + 2) << 3));
}

void sub_144f70240(struct s_144f70240_0 *a1, struct s_144f70240_1 *a2)
{
    uint32_t v1, v5, v9, v12, v17, v19, v21, v25, v29, v33, v38, v39, v43;
    void *v2, *v3, *v11, *v13, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v40, *v42, *v44, *v46;
    struct s_144f70240_32 *v4;
    uint64_t v6, v8, v10, v14, v16, v18, v20, v23, v27, v31, v35, v37, v41, v45;
    struct s_144f70240_33 *v7;
    struct s_144f70240_34 *v15;
    struct s_144f70240_35 *v36;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = v2;
        do {
            v4 = ((struct s_144f70240_32 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b11;
            v5 = v4->f0x6c_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = ((struct s_144f70240_33 *)(*(ptr_u *)(((char *)((void *)v4)) + v6 + 112)));
                    if ((v4->f0x20_8 & 1) != 0) {
                        if ((uint32_t)VCALL(v7, 3)(v7)   != 9) goto continue_b9;
                    }
                    v8 = *(uint64_u *)(v7->f0x0_64 + 96);
                    if (v8 != (uint64_t)sub_1447de990) {
                        ((fn_t)v8)(v7, a2, v4->f0x60_64, v4->f0x48_64);
                    } else {
                        v9 = v7->f0x34_32;
                        if (v9 != 0) {
                            memset(((void *)(v7->f0x38_64)), 0, (uint64_t)v9 << 2);
                        }
                    }
                continue_b9:
                    v6 = v6 + 8;
                } while ((uint64_t)v5 << 3 != v6);
            }
            v10 = *(uint64_u *)v4->f0x0_64;
            if (v10 == (uint64_t)sub_14503f490) goto continue_b11;
            if ((uint8_t)((fn_t)v10)(v4)   == 0 || (v4->f0x20_8 & 1) != 0) goto continue_b11;
            v11 = (void *)v4->f0x128_64;
            if (v11 != NULL) {
                VCALL(v11, 11)(v11, a2, v4->f0x60_64, v4->f0x48_64, v4->f0x120_64);
            }
        continue_b11:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    v12 = a1->f0x23c_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x240_64;
        v14 = 0;
        for (;;) {
            v15 = ((struct s_144f70240_34 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            v16 = *(uint64_u *)(v15->f0x0_64 + 40);
            if (v16 != (uint64_t)sub_145955790) {
                if (v16 != (uint64_t)class_14667d1e0__vf5) {
                    if (v16 != (uint64_t)class_14667d9c0__vf5) {
                        ((fn_t)v16)(v15, a2->f0x10_32, 1);
                    } else {
                        v17 = v15->f0x5c_32;
                        if (v17 != 0) {
                            v18 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
                            memset(((void *)(v15->f0x60_64)), 0, v18);
                        }
                    }
                } else {
                    v19 = v15->f0x5c_32;
                    if (v19 != 0) {
                        v20 = (uint64_t)v19 << 5;
                        memset(((void *)(v15->f0x60_64)), 0, v20);
                    }
                }
            }
            v14 = v14 + 8;
            if ((uint64_t)v12 << 3 == v14) break;
        }
    }
    v21 = a1->f0x24c_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0x250_64;
        v23 = 0;
        for (;;) {
            v24 = *(ptr_u *)(((char *)(v22)) + v23);
            VCALL(v24, 5)(v24, a2->f0x10_32, 1);
            v23 = v23 + 8;
            if ((uint64_t)v21 << 3 == v23) break;
        }
    }
    v25 = a1->f0x25c_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x260_64;
        v27 = 0;
        for (;;) {
            v28 = *(ptr_u *)(((char *)(v26)) + v27);
            VCALL(v28, 5)(v28, a2->f0x10_32, 1);
            v27 = v27 + 8;
            if ((uint64_t)v25 << 3 == v27) break;
        }
    }
    v29 = a1->f0x26c_32;
    if (v29 != 0) {
        v30 = (void *)a1->f0x270_64;
        v31 = 0;
        for (;;) {
            v32 = *(ptr_u *)(((char *)(v30)) + v31);
            VCALL(v32, 5)(v32, a2->f0x10_32, 1);
            v31 = v31 + 8;
            if ((uint64_t)v29 << 3 == v31) break;
        }
    }
    v33 = a1->f0x28c_32;
    if (v33 != 0) {
        v34 = (void *)a1->f0x290_64;
        v35 = 0;
        do {
            v36 = ((struct s_143632e50_1 *)(*(ptr_u *)(((char *)(v34)) + v35)));
            v37 = *(uint64_u *)(v36->f0x0_64 + 40);
            if (v37 != (uint64_t)class_14667de20__vf5) {
                ((fn_t)v37)(v36, a2->f0x10_32, 1);
            } else {
                v38 = v36->f0x24_32;
                if (v38 != 0) {
                    memset(((void *)(v36->f0x28_64)), 0, (uint64_t)v38 << 5);
                }
            }
            v35 = v35 + 8;
        } while ((uint64_t)v33 << 3 != v35);
    }
    v39 = a1->f0x29c_32;
    if (v39 != 0) {
        v40 = (void *)a1->f0x2a0_64;
        v41 = 0;
        for (;;) {
            v42 = *(ptr_u *)(((char *)(v40)) + v41);
            VCALL(v42, 5)(v42, a2->f0x10_32, 1);
            v41 = v41 + 8;
            if ((uint64_t)v39 << 3 == v41) break;
        }
    }
    v43 = a1->f0x2ac_32;
    if (v43 != 0) {
        v44 = (void *)a1->f0x2b0_64;
        v45 = 0;
        for (;;) {
            v46 = *(ptr_u *)(((char *)(v44)) + v45);
            VCALL(v46, 5)(v46, a2->f0x10_32, 1);
            v45 = v45 + 8;
            if ((uint64_t)v43 << 3 == v45) break;
        }
    }
    return;
}

void sub_144f705e0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v6;
    float v2;
    uint64_t v3, v7;
    uint128_t v5;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    if (v2 != 1.0f) {
        if (a2 >= 1) {
            v3 = 0;
            do {
                v4 = ((char *)(a3)) + v3;
                v5 = *(uint128_t *)v4;
                v6 = ((char *)(v1)) + v3;
                *(uint128_t *)v6 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v3), v5), *(uint128_u *)a1, v5), *(uint128_u *)v6, 0, 1, 2, 7);
                *(uint32_u *)(((char *)(v6)) + 12) = *(uint32_u *)(((char *)(v4)) + 12);
                v3 = v3 + 16;
            } while ((uint64_t)(uint32_t)a2 << 4 != v3);
        }
    } else {
        memcpy(v1, a4, (int64_t)a2 << 4);
        if (a2 >= 1) {
            v7 = 0;
            do {
                *(uint32_u *)(((char *)(v1)) + v7 + 12) = *(uint32_u *)(((char *)(a3)) + v7 + 12);
                v7 = v7 + 16;
            } while ((uint64_t)(uint32_t)a2 << 4 != v7);
        }
    }
    return;
}

float sub_144f70690(struct s_144f70690_0 *a1, struct s_144f70690_1 *a2)
{
    void *r8;
    uint32_t v1, v2, v32, v38;
    void *v3, *v15, *v16, *v17, *v21, *v33, *v36, *v39, *v42;
    uint64_t v4, v7, v8, v9, v10, v14, v20, v22, v23, v26, v27, v28, v29, v30, v31, v34, v40;
    float v5, v35, v41;
    struct s_144f70690_32 *v6;
    uint128_t v11, v37, v43;
    uint16_t v12, v18, v24;
    struct s_144f70690_33 *v13, *v19, *v25;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x28c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x290_64;
        v4 = 0;
        v5 = 0.0f;
        for (;;) {
            v6 = ((struct s_144f70690_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            v7 = a1->f0x150_64;
            v8 = a1->f0x160_64;
            v9 = a1->f0x190_64;
            v10 = *(uint64_u *)(v6->f0x0_64 + 104);
            if (v10 != (uint64_t)class_14667dec0__vf13) {
                if (v10 != (uint64_t)class_14667dd80__vf13) {
                    if (v10 != (uint64_t)class_14667df60__vf13) {
                        v11 = ((fn_t)v10)(v6, v9, a2, v7, v8);
                        r8 = (void *)__clobbered_r8;
                        goto L_b8;
                    }
                    v12 = v6->f0x10_16;
                    if (v12 == 0) {
                        v11 = 0;
                        goto L_b8;
                    }
                    v13 = (struct s_144f70690_33 *)v6->f0x30_64;
                    v14 = v6->f0x28_64;
                    local_78 = (uint64_t)v3;
                    *(uint64_u *)local_88 = v7;
                    v15 = (void *)v13->f0x30_64;
                    v16 = (void *)v13->f0x10_64;
                    local_70 = (uint64_t)v15;
                    v17 = (void *)v13->f0x0_64;
                    local_80 = (uint64_t)v16;
                    VTCALL(v17, 2)(v13, v16, r8, v7);
                    ((void (*)(FD_ANYARGS))sub_144f76bc0)(v12, v6->f0x8_64, v16, v15, a2->f0x0_32, a2->f0xc_32, *(uint64_u *)local_88, v8, v14,   &v11);
                    r8 = v16;
                    goto L_b8;
                }
                v18 = v6->f0x10_16;
                local_70 = v9;
                if (v18 == 0) {
                    v11 = 0;
                    goto L_b8;
                }
                v19 = (struct s_144f70690_33 *)v6->f0x30_64;
                v20 = v6->f0x28_64;
                v21 = (void *)v19->f0x30_64;
                r8 = (void *)v19->f0x10_64;
                v22 = *(uint64_u *)(v19->f0x0_64 + 16);
                if (v22 != (uint64_t)sub_14032dac0) {
                    *(uint32_u *)local_88 = v18;
                    local_78 = (uint64_t)v3;
                    local_68 = (uint64_t)r8;
                    local_80 = (uint64_t)a2;
                    ((fn_t)v22)(v19, v22, r8, v21);
                    v23 = *(uint32_u *)local_88;
                } else {
                    v23 = v18;
                }
                ((void (*)(FD_ANYARGS))sub_144f74f20)(v23, v6->f0x8_64, r8, v21, v9, a2->f0x0_32, a2->f0xc_32, v7, v8, v20,   &v11);
            } else {
                v24 = v6->f0x10_16;
                if (v24 == 0) {
                    v11 = 0;
                    goto L_b8;
                }
                v25 = (struct s_144f70690_33 *)v6->f0x30_64;
                local_70 = v9;
                local_78 = (uint64_t)v3;
                v26 = v6->f0x28_64;
                v27 = v25->f0x40_64;
                v28 = v25->f0x20_64;
                v29 = v25->f0x10_64;
                v30 = *(uint64_u *)(v25->f0x0_64 + 16);
                if (v30 != (uint64_t)sub_140126940) {
                    *(uint32_u *)local_88 = v24;
                    local_68 = v28;
                    local_60 = v29;
                    local_80 = (uint64_t)a2;
                    ((fn_t)v30)(v25, v30, v29, v28);
                    v31 = *(uint32_u *)local_88;
                } else {
                    v31 = v24;
                }
                ((void (*)(FD_ANYARGS))sub_144f720a0)(v31, v6->f0x8_64, v29, v28, v27, v9, a2->f0x0_32, a2->f0xc_32, v7, v8, v26,   &v11);
                r8 = (void *)__clobbered_r8;
            }
        L_b8:
            v5 = as_f32((uint32_t)v11) + v5;
            v4 = v4 + 8;
            if ((uint64_t)v1 << 3 == v4) {
                v2 = as_u32(v5);
                break;
            }
        }
    }
    v32 = a1->f0x29c_32;
    if (v32 != 0) {
        v33 = (void *)a1->f0x2a0_64;
        v34 = 0;
        v35 = as_f32(v2);
        for (;;) {
            v36 = *(ptr_u *)(((char *)(v33)) + v34);
            v37 = VCALL(v36, 16)(v36, a1->f0x200_64, a1->f0x210_64, a2, a1->f0x1c0_64, a1->f0x1d0_64);
            v35 = as_f32((uint32_t)v37) + v35;
            v34 = v34 + 8;
            if ((uint64_t)v32 << 3 == v34) {
                v2 = as_u32(v35);
                break;
            }
        }
    }
    v38 = a1->f0x2ac_32;
    if (v38 != 0) {
        v39 = (void *)a1->f0x2b0_64;
        v40 = 0;
        v41 = as_f32(v2);
        for (;;) {
            v42 = *(ptr_u *)(((char *)(v39)) + v40);
            v43 = VCALL(v42, 16)(v42, a1->f0x200_64, a1->f0x210_64, a1->f0x190_64, 0, a2, a1->f0x1c0_64, a1->f0x1d0_64, a1->f0x150_64, a1->f0x160_64);
            v41 = as_f32((uint32_t)v43) + v41;
            v40 = v40 + 8;
            if ((uint64_t)v38 << 3 == v40) {
                v2 = as_u32(v41);
                break;
            }
        }
    }
    return as_f32(v2);
}

float sub_144f70ab0(struct s_144f70ab0_0 *a1, struct s_144f71490_3 *a2)
{
    uint32_t v1, v2, v35, v41, v47;
    void *v3, *v7, *v8, *v9, *v15, *v31, *v36, *v39, *v42, *v45, *v48, *v51;
    uint64_t v4, v10, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v32, v33, v34, v37, v43, v49;
    float v5, v38, v44, v50;
    struct s_144f70ab0_32 *v6;
    int64_t v17, v26;
    uint128_t v18, v40, v46, v52;
    uint8_t local_c8[16];
    uint64_t local_88;
    uint64_t local_80;

    v1 = a1->f0x23c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x240_64;
        v4 = 0;
        v5 = 0.0f;
        for (;;) {
            v6 = ((struct s_144f70ab0_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            v7 = (void *)a1->f0x150_64;
            v8 = (void *)a1->f0x160_64;
            v9 = (void *)v6->f0x0_64;
            v10 = *(uint64_u *)(((char *)(v9)) + 104);
            if (v10 != (uint64_t)class_14667da50__vf13) {
                if (v10 == (uint64_t)class_14667d150__vf13) {
                    v11 = v6->f0x60_64;
                    v12 = v6->f0x30_64;
                    v13 = v6->f0x40_64;
                    v14 = *(uint64_u *)(((char *)(v9)) + 136);
                    if (v14 != (uint64_t)sub_144f6f720) {
                        local_80 = (uint64_t)v7;
                        local_88 = (uint64_t)v6;
                        v15 = (void *)((fn_t)v14)(v6, v14, v6, v7);
                        v9 = (void *)v6->f0x0_64;
                    } else {
                        v15 = (void *)v6->f0x8_64;
                    }
                    v16 = *(uint64_u *)(((char *)(v9)) + 16);
                    if (v16 != (uint64_t)class_14667d1e0__vf2) {
                        local_80 = (uint64_t)v7;
                        local_88 = (uint64_t)v15;
                        v17 = (uint32_t)((fn_t)v16)(v6, v15, v6, v7);
                    } else {
                        v17 = v6->f0x10_16;
                    }
                    ((void (*)(FD_ANYARGS))sub_144f75940)(v17, v15, a2, v7, v8, v12, v13, v11,   &v18);
                } else {
                    v19 = a1->f0x190_64;
                    if (v10 != (uint64_t)class_14667d780__vf13) {
                        v18 = ((fn_t)v10)(v6, v19, a2, v7, v8);
                    } else {
                        v20 = v6->f0x60_64;
                        v21 = v6->f0x30_64;
                        v22 = v6->f0x40_64;
                        v23 = *(uint64_u *)(((char *)(v9)) + 136);
                        if (v23 != (uint64_t)sub_140086fc0) {
                            local_80 = (uint64_t)v7;
                            local_88 = (uint64_t)v6;
                            v24 = ((fn_t)v23)(v6, v19, v6, v7);
                            v9 = (void *)v6->f0x0_64;
                        } else {
                            v24 = v6->f0x8_64;
                        }
                        v25 = *(uint64_u *)(((char *)(v9)) + 16);
                        if (v25 != (uint64_t)sub_1406b05c0) {
                            local_80 = (uint64_t)v7;
                            local_88 = v24;
                            v26 = (uint32_t)((fn_t)v25)(v6, v19, v6, v7);
                        } else {
                            v26 = v6->f0x10_16;
                        }
                        *(uint128_u *)local_c8 = 0;
                        ((void (*)(FD_ANYARGS))sub_144f76fb0)(v26, v24, v7, v8, *(uint64_u *)local_c8, *(uint64_u *)&local_c8[8], v19, a2, v21, v22, v20,   &v18);
                    }
                }
            } else {
                v27 = v6->f0x28_64;
                v28 = v6->f0x38_64;
                v29 = v6->f0x7c_32;
                v30 = *(uint64_u *)(((char *)(v9)) + 128);
                if (v30 != (uint64_t)sub_1400eb9a0) {
                    local_80 = (uint64_t)v7;
                    local_88 = (uint64_t)v6;
                    v31 = (void *)((fn_t)v30)(v6, v30, v6, v7);
                    v9 = (void *)v6->f0x0_64;
                } else {
                    v31 = *(ptr_u *)(v6->f0x68_64 + 24);
                }
                v32 = *(uint64_u *)(((char *)(v9)) + 16);
                if (v32 != (uint64_t)sub_144f73280) {
                    local_80 = (uint64_t)v7;
                    local_88 = (uint64_t)v6;
                    v33 = (uint32_t)((fn_t)v32)(v6, v31, v6, v7);
                } else {
                    v33 = *(uint32_u *)(v6->f0x68_64 + 20);
                }
                v34 = v29 << 4;
                sub_144f71490(v33, v31, ((struct s_144f71490_2 *)(((char *)((void *)v6)) + 112)), a2, ((uint64_t)(((char *)(v7)) + v34)), ((uint64_t)(((char *)(v8)) + v34)), v27, v28);
                v18 = 0;
            }
            v5 = as_f32((uint32_t)v18) + v5;
            v4 = v4 + 8;
            if ((uint64_t)v1 << 3 == v4) {
                v2 = as_u32(v5);
                break;
            }
        }
    }
    v35 = a1->f0x24c_32;
    if (v35 != 0) {
        v36 = (void *)a1->f0x250_64;
        v37 = 0;
        v38 = as_f32(v2);
        for (;;) {
            v39 = *(ptr_u *)(((char *)(v36)) + v37);
            v40 = VCALL(v39, 13)(v39, a1->f0x190_64, a1->f0x150_64, a1->f0x1a0_64, a2, a1->f0x160_64, a1->f0x1b0_64);
            v38 = as_f32((uint32_t)v40) + v38;
            v37 = v37 + 8;
            if ((uint64_t)v35 << 3 == v37) {
                v2 = as_u32(v38);
                break;
            }
        }
    }
    v41 = a1->f0x25c_32;
    if (v41 != 0) {
        v42 = (void *)a1->f0x260_64;
        v43 = 0;
        v44 = as_f32(v2);
        for (;;) {
            v45 = *(ptr_u *)(((char *)(v42)) + v43);
            v46 = VCALL(v45, 13)(v45, a1->f0x200_64, a1->f0x1c0_64, a2, a1->f0x1d0_64);
            v44 = as_f32((uint32_t)v46) + v44;
            v43 = v43 + 8;
            if ((uint64_t)v41 << 3 == v43) {
                v2 = as_u32(v44);
                break;
            }
        }
    }
    v47 = a1->f0x26c_32;
    if (v47 != 0) {
        v48 = (void *)a1->f0x270_64;
        v49 = 0;
        v50 = as_f32(v2);
        for (;;) {
            v51 = *(ptr_u *)(((char *)(v48)) + v49);
            v52 = VCALL(v51, 13)(v51, a1->f0x200_64, a1->f0x1c0_64, a1->f0x190_64, a1->f0x150_64, a2, a1->f0x1d0_64, a1->f0x160_64);
            v50 = as_f32((uint32_t)v52) + v50;
            v49 = v49 + 8;
            if ((uint64_t)v47 << 3 == v49) {
                v2 = as_u32(v50);
                break;
            }
        }
    }
    return as_f32(v2);
}

float sub_144f70f30(uint32_t a1, uint64_t a2, struct s_144f70f30_2 *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7, v11, v13, v16, v18, v19, v21, v22, v25, v26, v28, v30, v41, v42, v45, v47;
    struct s_144f70f30_32 *v4;
    struct s_144f70f30_34 *v8;
    void *v9, *v10, *v12, *v33, *v48;
    uint8_t v14, v34;
    struct s_144f70f30_33 *v15, *v17, *v23, *v32, *v35, *v37, *v40, *v44;
    uint128_t v20, v29, v36, v38, v43, v46;
    bool v24;
    int64_t v27, v31;
    uint16_t v39;
    uint64_t local_90;
    uint8_t local_88[8];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = a2;
        v1 = 0;
        do {
            v4 = ((struct s_144f70f30_32 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b25;
            v5 = v4->f0x6c_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_144f70f30_34 *)(*(ptr_u *)(((char *)((void *)v4)) + v7 + 112)));
                    if ((v4->f0x20_8 & 1) != 0) {
                        if ((uint32_t)VCALL(v8, 3)(v8)   != 9) {
                            v3 = __clobbered_rdx;
                            goto continue_b23;
                        }
                        v3 = __clobbered_rdx;
                    }
                    v9 = (void *)v8->f0x0_64;
                    v10 = (void *)v4->f0x40_64;
                    v11 = v4->f0x48_64;
                    v12 = (void *)v4->f0x60_64;
                    v13 = *(uint64_u *)(((char *)(v9)) + 104);
                    if (v13 != (uint64_t)class_14667c350__vf13) {
                        if (v13 == (uint64_t)class_14667c950__vf13) {
                            v14 = v8->f0x40_8;
                            if (v14 == 8 || v14 == 4) {
                                v15 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                v16 = v8->f0x38_64;
                                *(uint64_u *)local_88 = v8->f0x28_64;
                                local_90 = v16;
                                v17 = (struct s_144f70f30_33 *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v15 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v15));
                                v18 = v17->f0x0_64;
                                v19 = VTCALL(v9, 4)(v8, ((char *)((void *)v8)) + 16, v12, v17);
                                sub_1447dbe40((uint32_t)v19, ((struct s_1447dbe40_1 *)(v18)), v12, a3, v11, *(uint64_u *)local_88, v16);
                                v20 = 0;
                            } else {
                                v21 = v8->f0x38_64;
                                v22 = v8->f0x28_64;
                                v23 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                v24 = v23 == NULL;
                                if (v24 || v8->f0x18_16 != 0) {
                                    v25 = v8->f0x10_64;
                                    v26 = *(uint64_u *)(((char *)(v9)) + 32);
                                    local_90 = (uint64_t)v12;
                                    *(uint64_u *)local_88 = v22;
                                    if (v26 != (uint64_t)sub_144f76f90) {
                                        v27 = (uint32_t)((fn_t)v26)(v8, v25, sub_144f76f90, v10);
                                    } else {
                                        v27 = *(uint16_u *)(v24 ? (uint64_t)&v8->f0x18_16 : (uint64_t)&v23->f0x8_16);
                                    }
                                    v22 = *(uint64_u *)local_88;
                                } else {
                                    v25 = v23->f0x0_64;
                                    v28 = *(uint64_u *)(((char *)(v9)) + 32);
                                    if (v28 != (uint64_t)sub_144f76f90) {
                                        local_90 = (uint64_t)v12;
                                        *(uint64_u *)local_88 = v22;
                                        v27 = (uint32_t)((fn_t)v28)(v8, v25, v12, sub_144f76f90);
                                        v22 = *(uint64_u *)local_88;
                                    } else {
                                        v27 = v23->f0x8_16;
                                    }
                                }
                                v20 = sub_144f76400(v27, ((struct s_1447dbe40_1 *)(v25)), v12, a3, v11, v22, v21);
                            }
                            v3 = __clobbered_rdx;
                            v1 = as_u32(as_f32((uint32_t)v20) + as_f32(v1));
                        } else {
                            v29 = ((fn_t)v13)(v8, v12, v10, a3, v11);
                            v3 = __clobbered_rdx;
                            v1 = as_u32(as_f32((uint32_t)v29) + as_f32(v1));
                        }
                    } else {
                        v30 = *(uint64_u *)(((char *)(v9)) + 32);
                        if (v30 != (uint64_t)sub_140432eb0) {
                            local_90 = v11;
                            v31 = (uint32_t)((fn_t)v30)(v8, v3, v12, v10);
                        } else {
                            v32 = (struct s_144f70f30_33 *)v8->f0x8_64;
                            if (v32 == NULL) {
                                v33 = ((char *)((void *)v8)) + 24;
                            } else {
                                v33 = ((char *)((void *)v32)) + 8;
                            }
                            v31 = *(uint16_u *)v33;
                        }
                        v34 = v8->f0x40_8;
                        if ((((int32_t)v31 < 5) | (v34 != 4)) == 0) {
                            v35 = (struct s_144f70f30_33 *)v8->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_1447dee80)(v31, *(uint64_u *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v35 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v35)), v12, v10, a3, v11, v8->f0x28_64, v8->f0x38_64,   &v36);
                            v3 = __clobbered_rdx;
                            v1 = as_u32(as_f32((uint32_t)v36) + as_f32(v1));
                        } else {
                            local_90 = v6;
                            if (v34 == 0) {
                                if ((int32_t)v31 > 8) goto L_144f71084;
                            } else if ((((int32_t)v31 > 8) & (v34 == 8)) != 0) goto L_144f71084;
                            v37 = (struct s_144f70f30_33 *)v8->f0x8_64;
                            v3 = *(uint64_u *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v37 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v37));
                            v38 = sub_144f73370(v31, ((void *)(v3)), v12, v10, ((uint64_t)(a3)), v11, v8->f0x28_64, v8->f0x38_64);
                            v1 = as_u32(as_f32((uint32_t)v38) + as_f32(v1));
                            goto continue_b23;
                        L_144f71084:
                            v39 = v8->f0x42_16;
                            v3 = (uint64_t)v39 << 3;
                            if (v39 != 0) {
                                v40 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                v41 = v8->f0x38_64;
                                v42 = v8->f0x28_64;
                                *(uint32_u *)local_88 = v31;
                                v43 = sub_144f75210(v3, ((void *)(*(uint64_u *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v40 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v40)))), v12, a3->f0x0_32, a3->f0xc_32, v11, v42, v41);
                                v31 = *(uint32_u *)local_88;
                            } else {
                                v43 = 0;
                            }
                            if ((uint32_t)v31 > (uint32_t)v3) {
                                v44 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                if (v44 == NULL) {
                                    v44 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 16));
                                }
                                v45 = (uint64_t)v39 << 5;
                                v46 = sub_144f738f0((uint32_t)v31 - (uint32_t)v3, ((void *)(((uint32_t)v3 << 4) + *(uint64_u *)(v8->f0x18_16 == 0 ? (uint64_t)v44 : (uint64_t)&v8->f0x10_64))), v12, v10, ((uint64_t)(a3)), v11, v45 + v8->f0x28_64, v8->f0x38_64 + v45);
                                v43 = insert128(v46, as_u32(as_f32((uint32_t)v46) + as_f32((uint32_t)v43)), 0, 32);
                                v3 = __clobbered_rdx;
                            }
                            v1 = as_u32(as_f32((uint32_t)v43) + as_f32(v1));
                        }
                    }
                continue_b23:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v47 = *(uint64_u *)v4->f0x0_64;
            if (v47 == (uint64_t)sub_14503f490) goto continue_b25;
            if ((uint8_t)((fn_t)v47)(v4)   == 0 || (v4->f0x20_8 & 1) != 0) {
                v3 = __clobbered_rdx;
                goto continue_b25;
            }
            v48 = (void *)v4->f0x128_64;
            if (v48 == NULL) {
                v3 = __clobbered_rdx;
            } else {
                VCALL(v48, 12)(v48, v4->f0x60_64, v4->f0x40_64, v4->f0x118_64, a3, v4->f0x48_64, v4->f0x120_64);
                v3 = __clobbered_rdx;
            }
        continue_b25:
            v2 = v2 + 8;
        } while (v2 != a2 + ((uint64_t)a1 << 3));
    }
    return as_f32(v1);
}

void sub_144f71490(uint32_t a1, void *a2, struct s_144f71490_2 *a3, struct s_144f71490_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1, v3, v7, v8, v9, v16, v17, v29, v66;
    int64_t v2;
    bool v4, v108;
    float v5, v10, v11, v12, v33, v50, v61, v63, v75, v76, v77, v88, v89, v90, v98, v99, v100, v101, v103,
        v104, v105, v106, v107, v142;
    uint32_t v6, v18, v19, v27;
    void *v13, *v14, *v28, *v30, *v32, *v34, *v35, *v43, *v52, *v65, *v69, *v85, *v120, *v121, *v122,
        *v126, *v132, *v134, *v144;
    int32_t v15, v20, v117;
    uint128_t v21, v22, v23, v24, v25, v38, v39, v45, v46, v47, v48, v49, v51, v54, v55, v56, v57, v58,
        v59, v60, v62, v64, v67, v70, v71, v72, v73, v74, v78, v80, v81, v82, v83, v84, v86, v87, v91,
        v92, v93, v94, v95, v96, v97, v102, v109, v110, v111, v112, v113, v114, v115, v127, v129, v130,
        v131, v136, v137, v138, v139, v140, v141, v143, v145, v146, v147, v148;
    uint64_t v26, v31, v37, v40, v41, v42, v44, v53, v68, v79, v116, v118, v123, v125, v128, v133, v135,
        v149;
    uint16_t v36, v119, v124;
    uint8_t local_159;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[16];
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x0_8;
    v2 = a1;
    v3 = v1 & 0xf;
    v4 = v3 != 1;
    if (v4) {
        v5 = a3->f0x4_f32;
    } else {
        v5 = 0.0f;
    }
    v6 = a4->f0x20_32;
    v7 = (v1 & 0xc) != 0;
    v8 = (v3 > 2) | v7;
    v9 = a3->f0xb_8;
    if (v9 == 0) {
        v10 = 1.0f;
    } else {
        v11 = (float)(int32_t)(uint32_t)v9 * 0.015686275f;
        v10 = v11 * v11;
    }
    local_154 = as_u32(v10);
    v12 = a4->f0xc_f32;
    v13 = (void *)a8;
    v14 = (void *)a7;
    v15 = a4->f0x0_32;
    v16 = ((v1 & 0x10) >> 4) & v8;
    local_150 = (uint64_t)a2;
    if ((v4 & (v6 != -1)) != 1) {
        if (!(0.0f > v12)) {
            sub_144f71ef0(a1, a2, ((void *)(a6)), v13, local_154);
            v17 = v16;
            v18 = v2;
            a2 = (void *)local_150;
        } else {
            v19 = v15 > 1 ? v15 : 1;
            for (;;) {
                sub_144f71ef0(a1, a2, ((void *)(a6)), v13, local_154);
                a2 = (void *)local_150;
                if (v19 == 1) {
                    v17 = v16;
                    v18 = v2;
                    break;
                }
                v19 = v19 - 1;
            }
        }
    } else {
        v20 = a3->f0x1_8;
        local_144 = as_u32(v12);
        local_13c = a1;
        local_159 = v16;
        local_140 = v15;
        v21 = (uint128_t)as_u32((float)v20 * 0.003921569f);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rcpps(v22);
        v24 = v_fcmp_une32x4(v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
        v25 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a3->f0x2_8 * 0.003921569f);
        local_158 = (uint32_t)v_fcmp_olt32x4(0, v25) & (uint32_t)v_fcmp_olt32x4(0, v24);
        local_148 = as_u32(0.64f / v5);
        v18 = v2;
        v26 = 0;
        do {
            v27 = local_154;
            v28 = (void *)a6;
            local_110 = v26;
            sub_144f71ef0(v18, a2, v28, v13, v27);
            v29 = local_158;
            v30 = (void *)a5;
            a2 = (void *)local_150;
            if ((int32_t)v18 < 1) goto continue_b32;
            v31 = 0;
            do {
                v32 = ((char *)(v13)) + (v31 << 6);
                v33 = *(float_u *)(((char *)(v32)) + 12);
                if (!(v33 > 0.0f)) {
                    v34 = ((char *)(v32)) + 48;
                    *(uint128_t *)v34 = v_shuffle32x4(0, *(uint128_u *)v34, 0, 1, 2, 7);
                    *(uint32_u *)(((char *)(v32)) + 60) = 0;
                } else {
                    v35 = ((char *)(v32)) + 46;
                    v36 = *(uint16_u *)v35;
                    v37 = v31 << 4;
                    v38 = *(uint128_t *)(((char *)(v30)) + v37);
                    v39 = *(uint128_t *)(a6 + v37);
                    if (((v33 > v5) & ((v6 == 0) & v8)) == 1) {
                        local_f8 = v39;
                        v40 = sub_144f71e30(a2, v13, &local_f8, v36);
                        v29 = local_158;
                        v30 = (void *)a5;
                        a2 = (void *)local_150;
                        *(uint16_u *)v35 = v40;
                    } else {
                        v40 = v36;
                    }
                    v41 = (uint16_t)v40;
                    v42 = (uint32_t)(uint16_t)v40 << 6;
                    v43 = ((char *)(v14)) + v42;
                    v44 = *(uint64_u *)(((char *)(v43)) + 36);
                    v45 = *(uint32_u *)(((char *)(v43)) + 32);
                    v46 = v_shuffle32x4(insert128(v45, v44, 64, 64), (uint128_t)v44, 0, 2, 5, 7);
                    v47 = *(uint128_t *)(((char *)(v43)) + 16);
                    v48 = v_shuffle32x4(v_fmul32x4(v46, v_fsub32x4(v38, v47)), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                    if (0.0f > v50) {
                        v51 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v46, v45, 0, 1, 2, 4));
                        v39 = v_fadd32x4(v39, v51);
                        v38 = v_fadd32x4(v38, v51);
                    }
                    v52 = ((char *)(v13)) + v42;
                    v53 = *(uint64_u *)(((char *)(v52)) + 36);
                    v54 = *(uint32_u *)(((char *)(v52)) + 32);
                    v55 = v_shuffle32x4(v_shuffle32x4(insert128(v54, v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7), v54, 0, 1, 2, 4);
                    v56 = *(uint128_t *)(((char *)(v52)) + 16);
                    if (((v3 != 5) & v7) != 0) {
                        v57 = v_fsub32x4(v39, v56);
                        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = f32_fma(-as_f32((uint32_t)v60), as_f32(local_148), 1.0f);
                        if (!(v61 > 0.001f)) {
                            v62 = v56;
                        } else {
                            v63 = v61 * v61;
                            v64 = v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0);
                            v65 = ((char *)(a2)) + v41 * 22;
                            v66 = *(uint8_t *)(((char *)(v65)) + 10);
                            *(uint128_t *)local_128 = insert128(v60, as_u32(v63), 0, 32);
                            v67 = v_fmul32x4(v64, v55);
                            local_138 = v_fmul32x4(v64, v56);
                            if (v66 != 0) {
                                v68 = 0;
                                do {
                                    v69 = ((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)(v65)) + (v68 << 1) + 12) << 6);
                                    v70 = *(uint128_t *)(((char *)(v69)) + 16);
                                    v71 = v_fsub32x4(v39, v70);
                                    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                    v75 = f32_fma(-as_f32((uint32_t)v74), as_f32(local_148), 1.0f);
                                    if (!(0.0f >= v75)) {
                                        v76 = as_f32((uint32_t)*(uint128_t *)local_128);
                                        v77 = v75 * v75;
                                        local_108 = v67;
                                        v78 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
                                        *(uint128_t *)local_128 = insert128(v74, as_u32(v77 + v76), 0, 32);
                                        v79 = *(uint64_u *)(((char *)(v69)) + 36);
                                        local_138 = v_fmuladd32x4(v78, v70, local_138);
                                        v80 = *(uint32_u *)(((char *)(v69)) + 32);
                                        v67 = v_fmuladd32x4(v78, v_shuffle32x4(v_shuffle32x4(insert128(v80, v79, 64, 64), (uint128_t)v79, 0, 2, 5, 7), v80, 0, 1, 2, 4), local_108);
                                    }
                                    v68 = v68 + 1;
                                } while (v66 != v68);
                                v81 = *(uint32_u *)local_128;
                                v64 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                            }
                            v82 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = rcpps(v64);
                            v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), local_138);
                            v55 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), v67);
                            v29 = local_158;
                        }
                    } else {
                        v62 = v56;
                    }
                    v85 = ((char *)(v32)) + 48;
                    v86 = v_shuffle32x4(v_fmul32x4(v55, v_fsub32x4(v39, v62)), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    *(uint128_t *)v85 = v_shuffle32x4(v55, *(uint128_u *)v85, 0, 1, 2, 7);
                    v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                    *(float_u *)(((char *)(v32)) + 60) = v88;
                    v89 = as_f32(as_u32(v88) ^ 0x80000000);
                    if (v89 > v88) {
                        v39 = v_fmuladd32x4(v55, v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0), v39);
                        v90 = 1.5259022e-5f * (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(a2)) + v41 * 22 + 8);
                        if (v90 > 0.0f) {
                            v91 = v_fadd32x4(v_fsub32x4(v39, v38), v_fsub32x4(v47, v56));
                            v92 = v_shuffle32x4(v_fmul32x4(v91, v55), 0, 0, 1, 2, 7);
                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                            v94 = v_fmuladd32x4(v_fneg32x4(v55), v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), v91);
                            v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                            v98 = as_f32((uint32_t)v97) + 1.1920929e-7f;
                            v99 = as_f32(rsqrtss(as_u32(v98)));
                            v100 = v99 * -0.5f * f32_fma(v99, v98 * v99, -3.0f);
                            v101 = v90 * v89;
                            v102 = (uint32_t)v_select32x4(insert128(0x37800080, (uint32_t)-(int32_t)(v101 * v100 < 1.0f), 0, 32), insert128(v97, as_u32(f32_fma(-v101, v100, -0.0f)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v39 = v_fmuladd32x4(v94, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v39);
                        }
                    } else if ((v29 & 1) != 0) {
                        v103 = as_f32((uint32_t)v24) * v89;
                        if (v103 > -1.0f) {
                            v104 = 1.0f + v103;
                            v105 = as_f32((uint32_t)v25) * (v104 * v104);
                            v106 = 1.5259022e-5f * (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(a2)) + v41 * 22 + 8);
                            v107 = v105 * v106;
                            v108 = !(v106 > 0.0f);
                            if (v108 || !(1.0f > v107)) {
                                local_138 = v25;
                                if (!v108) {
                                    *(uint128_t *)local_128 = v_fsub32x4(v39, v38);
                                    v109 = v_fadd32x4(v_fsub32x4(v47, v56), *(uint128_u *)local_128);
                                    v110 = v_shuffle32x4(v_fmul32x4(v55, v109), 0, 0, 1, 2, 7);
                                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                    v112 = (uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v107 < 1.0f), 0, 32), insert128(0x37800080, as_u32(f32_fma(-v105, v106, -0.0f)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
                                    v39 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v_fneg32x4(v109))), v_shuffle32x4(v112, v112, 0, 0, 0, 0), v39);
                                }
                                v30 = (void *)a5;
                                a2 = (void *)local_150;
                                v29 = local_158;
                                v25 = local_138;
                            } else {
                                v113 = v_fadd32x4(v_fsub32x4(v47, v56), v_fsub32x4(v39, v38));
                                v114 = v_shuffle32x4(v_fmul32x4(v55, v113), 0, 0, 1, 2, 7);
                                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                v39 = v_fmuladd32x4(v_fmuladd32x4(v55, v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), v_fneg32x4(v113)), v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0), v39);
                            }
                        }
                    }
                    v116 = v37 + a6;
                    *(uint128_t *)(((char *)(v30)) + v37) = v38;
                    *(uint128_t *)v116 = v39;
                }
                v31 = v31 + 1;
            } while (v31 != (uint64_t)v2);
        continue_b32:
            v18 = local_13c;
            v17 = local_159;
            v117 = (uint32_t)local_110 + 1;
            v26 = (uint32_t)v117;
        } while (v117 < (int32_t)local_140 && 0.0f > as_f32(local_144));
    }
    if (v17 == 0) {
        return;
    }
    if ((int32_t)v18 < 1) {
        return;
    }
    v118 = 0;
    do {
        v119 = *(uint16_u *)(((char *)(a2)) + v118 + 20);
        if (v119 == 0xffff) {
            return;
        }
        v120 = ((char *)(v13)) + ((uint32_t)v119 << 6);
        v121 = ((char *)(v120)) + 46;
        v122 = ((char *)(v13)) + ((uint32_t)*(uint16_u *)v121 << 6);
        v123 = *(uint64_u *)(((char *)(v122)) + 36);
        v124 = *(uint16_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)(a2)) + (uint64_t)v119 * 22 + 12) << 6) + 46);
        v125 = (uint32_t)v124 << 6;
        v126 = ((char *)(v13)) + v125;
        v127 = *(uint32_u *)(((char *)(v126)) + 32);
        v128 = *(uint64_u *)(((char *)(v126)) + 36);
        v129 = v_shuffle32x4(insert128(v127, v128, 64, 64), (uint128_t)v128, 0, 2, 5, 7);
        v130 = v_shuffle32x4(v_fmul32x4(v129, v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v122)) + 32), v123, 64, 64), (uint128_t)v123, 0, 2, 5, 7)), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))))) goto continue_b49;
        v132 = (void *)a5;
        v133 = (uint32_t)v119 << 4;
        *(uint16_u *)v121 = v124;
        v134 = ((char *)(v14)) + v125;
        v135 = *(uint64_u *)(((char *)(v134)) + 36);
        v136 = *(uint32_u *)(((char *)(v134)) + 32);
        v137 = v_shuffle32x4(insert128(v136, v135, 64, 64), (uint128_t)v135, 0, 2, 5, 7);
        v138 = *(uint128_t *)(((char *)(v132)) + v133);
        v139 = *(uint128_t *)(a6 + v133);
        v140 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v138, *(uint128_u *)(((char *)(v134)) + 16)), v137), 0, 0, 1, 2, 7);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)));
        if (0.0f > v142) {
            v143 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v142), (uint128_t)as_u32(v142), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v137, v136, 0, 1, 2, 4));
            v139 = v_fadd32x4(v143, v139);
            v138 = v_fadd32x4(v143, v138);
        }
        v144 = ((char *)(v120)) + 48;
        v145 = v_fsub32x4(v139, *(uint128_u *)(((char *)(v126)) + 16));
        *(uint128_t *)v144 = v_shuffle32x4(v129, *(uint128_u *)v144, 0, 1, 2, 7);
        v146 = v_shuffle32x4(v_fmul32x4(v145, v129), 0, 0, 1, 2, 7);
        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
        *(uint32_u *)(((char *)(v120)) + 60) = v148;
        if (0.0f > as_f32((uint32_t)v148)) {
            v139 = v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4(v129, v127, 0, 1, 2, 4), v139);
        }
        a2 = (void *)local_150;
        v149 = v133 + a6;
        *(uint128_t *)(a5 + v133) = v138;
        *(uint128_t *)v149 = v139;
    continue_b49:
        v118 = v118 + 22;
    } while ((uint64_t)v18 * 22 != v118);
    return;
}

int32_t sub_144f71e30(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v10, v11, v17;
    uint128_t v4, v5, v6, v7, v12, v13, v14;
    uint64_t v8;
    float v9, v15, v16;

    v1 = ((char *)(a1)) + (uint64_t)(uint16_t)a4 * 22;
    v2 = *(uint8_t *)(((char *)(v1)) + 10);
    if (v2 == 0) {
        v3 = a4;
    } else {
        v4 = *(uint128_t *)a3;
        v5 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)(uint16_t)a4 << 6) + 16), v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = 0;
        v9 = 3.4028235e38f;
        v10 = ((uint64_t)a3 & 0xffffffffffff0000) | 0xffff;
        do {
            v11 = *(uint16_u *)(((char *)(v1)) + (v8 << 1) + 12);
            v12 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + (v11 << 6) + 16), v4);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = f32_min_x86(v15, v9);
            v17 = v9 > v15 ? v11 : v10;
            v8 = v8 + 1;
            v9 = v16;
            v10 = v17;
        } while (v2 != v8);
        v3 = v16 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) ? a4 : ((uint16_t)v17 == 0xffff ? a4 : v17);
    }
    return v3;
}

void sub_144f71ef0(int32_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v6, v12, v13, v16, v18, v22;
    uint64_t v2, v4;
    void *v3, *v5;
    uint128_t v7, v8, v9, v10, v11, v14, v17, v19, v20, v21, v23;
    uint16_t v15;

    v1 = as_f32(a5);
    if (a1 < 1) {
        return;
    }
    v2 = 0;
    v3 = ((char *)(a2)) + 6;
    v4 = 0;
    do {
        v5 = ((char *)(a4)) + (v2 << 2);
        v6 = *(float_u *)(((char *)(v5)) + 12);
        v7 = *(uint128_t *)v5;
        if (v6 > 0.0f) {
            v8 = *(uint128_t *)(((char *)(a3)) + v2);
            v9 = v_fsub32x4(v8, v7);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) / (v6 + 1.1920929e-7f);
            if (v12 > 1.0f) {
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v14 = (uint128_t)as_u32(v13 * -0.5f * f32_fma(v13, v12 * v13, -3.0f));
                v8 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9, v7);
            }
            v15 = *(uint16_u *)v3;
            v16 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v3)) - 2) * 0.00024414435f;
            if (v4 == v15) {
                v7 = v8;
                goto continue_b3;
            }
            v17 = *(uint128_t *)(((char *)(a4)) + ((uint32_t)v15 << 6));
            v18 = v16 * v16 * v1;
            v19 = v_fsub32x4(v8, v17);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            if (!(v22 > v18)) {
                v7 = v8;
            } else {
                v23 = (uint128_t)as_u32(f32_sqrt(v18 / (v22 + 1.1920929e-7f)));
                v7 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19, v17);
            }
        }
    continue_b3:
        *(uint128_t *)(((char *)(a3)) + v2) = v7;
        v4 = v4 + 1;
        v2 = v2 + 16;
        v3 = ((char *)(v3)) + 22;
    } while ((uint32_t)a1 != v4);
    return;
}

void sub_144f720a0(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v5, v9, v12, v14, v15, v17, v28;
    int32_t v2, v46;
    void *v3, *v4, *v13, *v18, *v23, *v25, *v44, *v45;
    float v6, v8, v27, v30, v31, v40, v41, v42;
    uint16_t v7;
    uint32_t v10;
    uint128_t v11, v16, v19, v20, v21, v22, v24, v26, v29, v32, v33, v34, v35, v36, v37, v38, v39, v43;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a11;
    local_190 = a4;
    *(uint64_u *)&local_178[40] = a3;
    *(uint64_u *)&local_178[16] = a1;
    *(uint64_u *)&local_178[32] = a2 + 28;
    *(uint64_u *)&local_178[24] = v1 + 28;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&local_178[32];
        v4 = *(ptr_u *)&local_178[24];
        v5 = *(uint64_u *)&local_178[16];
        local_194 = v2;
        v6 = 0.0f;
        do {
            v7 = *(uint16_u *)(((char *)(v3)) - 26);
            v8 = *(float_u *)(a6 + ((uint64_t)v7 << 2));
            if (v8 == 0.0f) goto continue_b2;
            v9 = (uint32_t)v7 << 4;
            v10 = *(uint16_u *)(((char *)(v3)) - 20);
            v11 = *(uint32_u *)v3;
            v12 = a9 + v9;
            v13 = (void *)local_190;
            v14 = v10 << 5;
            v15 = v9 + a10;
            v16 = *(uint128_t *)v12;
            v17 = (v10 << 4) + *(uint64_u *)&local_178[40];
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0xff7fffff00000000;
            v18 = ((char *)(v13)) + v14;
            local_f8 = *(uint128_t *)(((char *)(v18)) + 16);
            v19 = *(uint128_t *)v18;
            local_118 = v16;
            local_108 = v19;
            if ((uint8_t)sub_144f72470(&local_118, v11, &local_108, &local_f8, v17, ((uint64_t)(local_178))) != 0) {
                v20 = *(uint32_u *)&local_178[12];
                v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_178);
                v22 = v_fadd32x4(v21, *(uint128_u *)v15);
                *(uint128_t *)v12 = v_fadd32x4(v21, *(uint128_u *)v12);
                *(uint128_t *)v15 = v22;
            }
            v23 = (void *)a5;
            *(uint64_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0xff7fffff00000000;
            v24 = *(uint128_t *)v15;
            v25 = ((char *)(v23)) + v14;
            local_128 = *(uint128_t *)(((char *)(v25)) + 16);
            v26 = *(uint128_t *)v25;
            local_148 = v24;
            local_138 = v26;
            if ((uint8_t)sub_144f72470(&local_148, v11, &local_138, &local_128, v17, ((uint64_t)(local_188))) != 0) {
                v27 = *(float_u *)&local_188[12];
                v28 = v14 + local_190;
                v29 = *(uint128_t *)local_188;
                v30 = v27 / v8;
                v31 = v8 * v30;
                v32 = v_fmuladd32x4(v29, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), *(uint128_u *)v15);
                *(float_u *)v4 = v30 + *(float_u *)v4;
                v33 = v_fsub32x4(*(uint128_t *)v25, *(uint128_u *)v28);
                v34 = v_fsub32x4(v32, v_fadd32x4(v33, *(uint128_u *)v12));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v29), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fmuladd32x4(v_fneg32x4(v29), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v34);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                v41 = as_f32(rsqrtss(as_u32(v40)));
                v42 = v31 * *(float_u *)(((char *)(v3)) - 8) / (as_f32(as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40) & (uint32_t)-(int32_t)(1.1754944e-38f <= v40)) + 1e-12f);
                v43 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < 1.0f), (uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)v15 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v32);
                v44 = ((char *)(v4)) - 28;
                *(uint128_t *)v44 = v_shuffle32x4(v29, *(uint128_u *)v44, 0, 1, 2, 7);
                *(float_u *)(((char *)(v4)) - 16) = v27;
                v45 = ((char *)(v4)) - 12;
                *(uint128_t *)v45 = v_shuffle32x4(v33, *(uint128_u *)v45, 0, 1, 2, 7);
                v6 = f32_fma(v30, v30, v6);
            }
        continue_b2:
            v3 = ((char *)(v3)) + 36;
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v46 = local_194 + 1;
        v2 = v46;
    } while (v2 < (int32_t)a7 && v6 > as_f32(a8));
    return;
}

uint64_t sub_144f72470(void *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_144f72470_32 *v1;
    uint32_t v2, v10, v15, v19, v20, v21, v25, v26, v27, v30, v33, v34, v37, v39, v42, v43, v46, v47,
        v50, v51, v52, v58, v59;
    struct s_144f729b0_3 *v3;
    float v4, v7, v11;
    uint128_t v5, v8, v9, v12, v13, v14, v16, v17, v18, v22, v23, v24, v28, v29, v31, v32, v35, v36, v38,
        v40, v41, v44, v45, v48, v49, v53, v54, v55, v56, v57;
    uint64_t v6;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144f72470_32 *)a5;
    v2 = v1->f0xc_32;
    if (v2 > 15) {
        return 0;
    }
    v3 = (struct s_144f729b0_3 *)a6;
    switch ((uint64_t)v2) {
    case 0:
        v4 = as_f32((uint32_t)a2) + v1->f0x0_f32;
        v5 = *(uint128_t *)a1;
        local_1d8 = *(uint128_t *)a3;
        local_1c8 = v5;
        v6 = sub_144f731e0(&local_1c8, &local_1d8, v4, v3);
        return v6;
    case 1:
        v7 = as_f32((uint32_t)a2) + v1->f0x0_f32;
        v8 = *(uint128_t *)a4;
        v9 = *(uint128_t *)a1;
        v10 = v1->f0x4_32;
        local_2c8 = *(uint128_t *)a3;
        local_2b8 = v9;
        local_2d8 = v8;
        v6 = sub_144f73040(&local_2b8, &local_2c8, ((struct s_140006c10_32 *)(&local_2d8)), v7, v10, ((uint64_t)(v3)));
        return v6;
    case 2:
        v11 = as_f32((uint32_t)a2) + v1->f0x4_f32;
        v12 = insert128(a2, as_u32(as_f32((uint32_t)a2) + v1->f0x0_f32), 0, 32);
        v13 = *(uint128_t *)a4;
        v14 = *(uint128_t *)a1;
        v15 = v1->f0x8_32;
        local_298 = *(uint128_t *)a3;
        local_288 = v14;
        local_2a8 = v13;
        v6 = sub_144f72e70(&local_288, &local_298, &local_2a8, v12, v11, v15, ((uint64_t)(v3)));
        return v6;
    case 3:
        v16 = *(uint128_t *)a4;
        v17 = *(uint128_t *)a1;
        v18 = v1->f0x0_32;
        v19 = v1->f0x4_32;
        local_178 = *(uint128_t *)a3;
        local_168 = v17;
        local_188 = v16;
        v6 = sub_1447d4c50(&local_168, &local_178, ((struct s_140006c10_32 *)(&local_188)), v18, v19, ((uint64_t)(v3)));
        return v6;
    case 4:
        v20 = v1->f0x0_32;
        v21 = v1->f0x4_32;
        local_18 = *(uint128_t *)a4;
        v22 = *(uint128_t *)a1;
        local_158 = *(uint128_t *)a3;
        local_148 = v22;
        v6 = sub_1447d4eb0(&local_148, a2, &local_158, ((struct s_140006c10_32 *)(&local_18)), v20, v21, ((uint64_t)(v3)));
        break;
    case 5:
        v23 = *(uint128_t *)a4;
        v24 = *(uint128_t *)a1;
        v25 = v1->f0x8_32;
        v26 = v1->f0x0_32;
        v27 = v1->f0x4_32;
        local_128 = *(uint128_t *)a3;
        local_118 = v24;
        local_138 = v23;
        v6 = sub_1447d51d0(&local_118, &local_128, &local_138, v26, v27, v25, ((uint64_t)(v3)));
        return v6;
    case 6:
        local_1e8 = *(uint128_t *)v1;
        local_1f8 = *(uint128_t *)a4;
        v28 = *(uint128_t *)a1;
        local_278 = *(uint128_t *)a3;
        local_268 = v28;
        v6 = sub_144f72a50(&local_268, a2, &local_278, ((struct s_140006c10_32 *)(&local_1f8)), ((uint64_t)(&local_1e8)), ((uint64_t)(v3)));
        break;
    case 7:
        v29 = *(uint128_t *)a1;
        v30 = v1->f0x0_32;
        local_258 = *(uint128_t *)a3;
        local_248 = v29;
        v6 = sub_144f729b0(&local_248, &local_258, v30, v3);
        return v6;
    case 8:
        v31 = *(uint128_t *)a4;
        v32 = *(uint128_t *)a1;
        v33 = v1->f0x0_32;
        v34 = v1->f0x4_32;
        local_f8 = *(uint128_t *)a3;
        local_e8 = v32;
        local_108 = v31;
        v6 = sub_1447d5350(&local_e8, &local_f8, ((struct s_140006c10_32 *)(&local_108)), v33, v34, ((uint64_t)(v3)));
        return v6;
    case 9:
        v35 = *(uint128_t *)a4;
        v36 = *(uint128_t *)a1;
        v37 = v1->f0x8_32;
        v38 = v1->f0x0_32;
        v39 = v1->f0x4_32;
        local_c8 = *(uint128_t *)a3;
        local_b8 = v36;
        local_d8 = v35;
        v6 = sub_1447d54e0(&local_b8, &local_c8, &local_d8, v38, v39, v37, ((uint64_t)(v3)));
        return v6;
    case 10:
        v40 = *(uint128_t *)a4;
        v41 = *(uint128_t *)a1;
        v42 = v1->f0x0_32;
        v43 = v1->f0x4_32;
        local_98 = *(uint128_t *)a3;
        local_88 = v41;
        local_a8 = v40;
        v6 = sub_1447d5690(&local_88, &local_98, ((struct s_140006c10_32 *)(&local_a8)), v42, v43, ((uint64_t)(v3)));
        return v6;
    case 11:
        v44 = *(uint128_t *)a4;
        v45 = *(uint128_t *)a1;
        v46 = v1->f0x0_32;
        v47 = v1->f0x4_32;
        local_68 = *(uint128_t *)a3;
        local_58 = v45;
        local_78 = v44;
        v6 = sub_1447d5860(&local_58, &local_68, ((struct s_140006c10_32 *)(&local_78)), v46, v47, ((uint64_t)(v3)));
        return v6;
    case 12:
        v48 = *(uint128_t *)a4;
        v49 = *(uint128_t *)a1;
        v50 = v1->f0x8_32;
        v51 = v1->f0x0_32;
        v52 = v1->f0x4_32;
        local_38 = *(uint128_t *)a3;
        local_28 = v49;
        local_48 = v48;
        v6 = sub_1447d5a60(&local_28, &local_38, &local_48, v51, v52, v50, ((uint64_t)(v3)));
        return v6;
    case 13:
        v53 = *(uint128_t *)a4;
        v54 = *(uint128_t *)a1;
        v55 = *(uint128_t *)v1;
        local_218 = *(uint128_t *)a3;
        local_208 = v54;
        local_228 = v53;
        local_238 = v55;
        v6 = sub_144f72ce0(&local_208, &local_218, ((struct s_140006c10_32 *)(&local_228)), &local_238, ((uint64_t)(v3)));
        return v6;
    case 14:
        v6 = 0;
        break;
    case 15:
        v56 = *(uint128_t *)a4;
        v57 = *(uint128_t *)a1;
        v58 = v1->f0x0_32;
        v59 = v1->f0x4_32;
        local_1a8 = *(uint128_t *)a3;
        local_198 = v57;
        local_1b8 = v56;
        ((float (*)(FD_ANYARGS))sub_1447d49f0)(&local_198, &local_1a8, &local_1b8, v58, v59, v3,   &v6);
        return v6;
    default:
        __unreachable();
    }
    return v6;
}

int8_t sub_144f729b0(void *a1, void *a2, float a3, struct s_144f729b0_3 *a4)
{
    uint128_t v1, v2, v3, v7, v8, v9;
    float v4, v6;
    bool v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = v4 > a3 * a3;
    if (v5) {
        v6 = f32_sqrt(v4);
        v7 = (uint128_t)as_u32(v6 + 1e-6f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v1), *(uint128_u *)a4, 0, 1, 2, 7);
        a4->f0xc_f32 = v6 - a3;
    }
    return v5;
}

int8_t sub_144f72a50(void *a1, uint128_t a2, void *a3, struct s_144f72a50_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    struct s_144f72b70_3 *v2;
    uint64_t v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = (struct s_144f72b70_3 *)a6;
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v4 = *(uint128_t *)a5;
    v5 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a4->f0xc_32;
    local_48 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    local_58 = v4;
    v11 = sub_144f72b70(&local_48, a2, &local_58, v2);
    if ((uint8_t)v11 != 0) {
        v12 = *(uint128_t *)v2;
        v13 = *(uint128_t *)a4;
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
        v17 = v_fadd32x4(v16, v16);
        v18 = a4->f0xc_32;
        *(uint128_t *)v2 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14))), v12, 0, 1, 2, 7);
    }
    return v11;
}

int8_t sub_144f72b70(void *a1, float a2, void *a3, struct s_144f72b70_3 *a4)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v12, v13, v14, v16;
    uint32_t v5;
    uint8_t v6;
    float v10, v11, v17, v18, v19, v20;
    uint64_t v15, v21;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2)) & 7) != 0) {
        v4 = (uint128_t)as_u32(a2);
        v5 = movemask32x4(v_fcmp_olt32x4(v3, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2)));
        v6 = ~(uint8_t)v5;
        if ((v6 & 7) == 0) {
            v7 = v_fsub32x4(v1, v_fmin_x86_32x4(v_fmax_x86_32x4(v1, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), v2));
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (a2 * a2 >= v10) {
                v11 = f32_sqrt(v10);
                a4->f0xc_f32 = a2 - v11;
                v12 = (uint128_t)as_u32(v11 + 1e-6f);
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = rcpps(v13);
                *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v7), *(uint128_u *)a4, 0, 1, 2, 7);
                v15 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
                return 1;
            }
        }
        return 0;
    }
    v16 = v_fsub32x4(v2, v3);
    v17 = f32_min_x86(as_f32((uint32_t)v16), 3.4028235e38f);
    v18 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v19 = f32_min_x86(v18, v17);
    v15 = !(v17 > v18) ? (3.4028235e38f > as_f32((uint32_t)v16) ? (uint64_t)0 : 0xffffffff) : 1;
    v20 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
    local_18 = 0;
    v21 = (!(v19 > v20) ? v15 : 2) << 2;
    *(uint32_u *)(((char *)((void *)&local_18)) + v21) = (*(uint32_u *)(((char *)(a1)) + v21) & 0x80000000) | 0x3f800000;
    *(uint128_t *)a4 = v_shuffle32x4(local_18, *(uint128_u *)a4, 0, 1, 2, 7);
    a4->f0xc_f32 = f32_min_x86(v20, v19) + a2;
    return 1;
}

int8_t sub_144f72ce0(void *a1, void *a2, struct s_144f72ce0_2 *a3, void *a4, uint64_t a5)
{
    struct s_144f72ce0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint8_t v13;
    float v17, v18, v19;

    v1 = (struct s_144f72ce0_32 *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a3->f0xc_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fadd32x4(v_fmuladd32x4(v11, v9, v4), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v13 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v3)) & 7;
    if (v13 != 7) {
        v14 = v_fsub32x4(v12, v_fmin_x86_32x4(v_fmax_x86_32x4(v12, v3 ^ u128(0x8000000080000000, 0x8000000080000000)), v3));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17));
        v20 = (uint128_t)as_u32(v19 + 1e-6f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v21);
        v23 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v14);
        v26 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v23));
        v27 = v_fadd32x4(v26, v26);
        *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v23))), v_fmuladd32x4(v_fneg32x4(v27), v11, v_fneg32x4(v25))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = v19;
    }
    return v13 != 7;
}

int8_t sub_144f72e70(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144f72e70_32 *v1;
    float v2, v3, v15, v19, v20;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v21, v22, v23, v24, v25,
        v26;

    v1 = (struct s_144f72e70_32 *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if (0.0f >= v3) {
        return 0;
    }
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v7));
    v10 = v_fadd32x4(v9, v9);
    v11 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v12 = v_fadd32x4(v_fmuladd32x4(v11, v10, v5), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    if (as_f32((uint32_t)v13) > v3 + v2) {
        return 0;
    }
    if (as_f32(as_u32(v3 + as_f32((uint32_t)a4)) ^ 0x80000000) > as_f32((uint32_t)v13)) {
        return 0;
    }
    if (as_f32((uint32_t)v13) > v3) {
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v3), 0, 32);
        a4 = (uint128_t)as_u32(v2);
    } else {
        v15 = as_f32((uint32_t)v13) + v3;
        if (as_f32(as_u32(v3) ^ 0x80000000) > as_f32((uint32_t)v13)) {
            v14 = insert128(v13, as_u32(v15), 0, 32);
        } else {
            v14 = 0;
            a4 = insert128(v13, as_u32(v15 * (v2 - as_f32((uint32_t)a4)) / (v3 + v3) + as_f32((uint32_t)a4)), 0, 32);
        }
    }
    v16 = v_shuffle32x4(v12, v14, 0, 4, 2, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(v19 > as_f32((uint32_t)a4) * as_f32((uint32_t)a4))) {
        v20 = f32_sqrt(v19);
        v21 = (uint128_t)as_u32(1.0f / (v20 + 1e-6f));
        v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16);
        v23 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v24 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
        v25 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v23));
        v26 = v_fadd32x4(v25, v25);
        *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v26, v11, v22), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = as_f32((uint32_t)a4) - v20;
        return 1;
    }
    return 0;
}

int8_t sub_144f73040(void *a1, void *a2, struct s_144f73040_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_144f73040_32 *v1;
    float v2, v17, v20;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23,
        v24, v25;

    v1 = (struct s_144f73040_32 *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a3->f0xc_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    if (as_f32((uint32_t)v12 & 0x7fffffff) > v2 + a4) {
        return 0;
    }
    if (as_f32((uint32_t)v12) > v2) {
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) - v2), 0, 32);
    } else if (as_f32(as_u32(v2) ^ 0x80000000) > as_f32((uint32_t)v12)) {
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v2), 0, 32);
    } else {
        v13 = 0;
    }
    v14 = v_shuffle32x4(v11, v13, 0, 4, 2, 3);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (!(v17 > a4 * a4)) {
        v18 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v20 = f32_sqrt(v17);
        v21 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v18));
        v22 = v_fadd32x4(v21, v21);
        v23 = (uint128_t)as_u32(v20 + 1e-6f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = rcpps(v24);
        *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v18))), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v3, v3, 3, 3, 7, 7), v_fneg32x4(v14)))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = a4 - v20;
        return 1;
    }
    return 0;
}

int8_t sub_144f731e0(void *a1, void *a2, float a3, struct s_144f731e0_3 *a4)
{
    uint128_t v1, v2, v3, v7, v8, v9;
    float v4, v6;
    bool v5;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = a3 * a3 > v4;
    if (v5) {
        v6 = f32_sqrt(v4);
        v7 = (uint128_t)as_u32(v6 + 1e-6f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v1), *(uint128_u *)a4, 0, 1, 2, 7);
        a4->f0xc_f32 = a3 - v6;
    }
    return v5;
}

int32_t sub_144f73280(struct s_144f73280_0 *a1)
{
    return *(uint32_u *)(a1->f0x68_64 + 20);
}

uint128_t sub_144f73290(struct s_144f73290_0 *a1)
{
    int32_t v1, v9;
    uint128_t v2, v6, v7, v8, v15, v16, v17, v18, v19, v20;
    void *v3, *v4, *v10, *v11, *v13, *v14;
    uint64_t v5, v12;

    v1 = a1->f0x15c_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x160_64;
        v4 = (void *)a1->f0x2e0_64;
        v5 = 0;
        v2 = 0;
        do {
            v6 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + v5), *(uint128_u *)(((char *)(v3)) + v5));
            v5 = v5 + 16;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v2);
        } while ((uint64_t)((int64_t)v1 << 4) != v5);
    }
    v9 = a1->f0x1cc_32;
    if (v9 > 0) {
        v10 = (void *)a1->f0x1d0_64;
        v11 = (void *)a1->f0x2f0_64;
        v12 = 0;
        for (;;) {
            v13 = ((char *)(v11)) + v12;
            v14 = ((char *)(v10)) + v12;
            v15 = v_fsub32x4(*(uint128_t *)(((char *)(v13)) + 16), *(uint128_u *)(((char *)(v14)) + 16));
            v16 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)v14);
            v12 = v12 + 32;
            v17 = v_fmul32x4(v15, v15);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_fadd32x4(v2, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            if ((uint64_t)((int64_t)v9 << 5) == v12) break;
        }
    }
    return v2;
}

float sub_144f73370(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v12, *v17, *v19, *v28;
    struct s_144f73370_32 *v4;
    float v5, v6, v7, v25, v26, v27, v29, v30, v31, v33, v34, v35, v36, v37, v39, v40, v46, v49, v52,
        v56, v60, v62, v63, v67, v72, v73, v78;
    int32_t v8, v79;
    uint32_t v9, v11;
    uint64_t v10, v15, v16;
    uint16_t v13, v14, v32;
    uint128_t v18, v20, v21, v22, v23, v24, v38, v41, v42, v43, v44, v45, v47, v48, v50, v51, v53, v54,
        v55, v57, v58, v59, v64, v65, v66, v68, v69, v70, v71, v75, v76, v77;
    uint8_t v61, v74;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (struct s_144f73370_32 *)a5;
    if (a1 >= 1) {
        v5 = v4->f0x14_f32;
        v6 = v4->f0xc_f32;
        v7 = v4->f0x18_f32;
        v8 = v4->f0x0_32;
        v9 = 0;
        for (;;) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = ((char *)(a2)) + (v10 << 2);
                v13 = *(uint16_u *)v12;
                v14 = *(uint16_u *)(((char *)(v12)) + 2);
                v15 = (uint32_t)v13 << 4;
                v16 = (uint32_t)v14 << 4;
                v17 = ((char *)(v1)) + v16;
                v18 = *(uint128_t *)v17;
                v19 = ((char *)(v1)) + v15;
                v20 = *(uint128_t *)v19;
                v21 = v_fsub32x4(v20, v18);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32(rcpss(rsqrtss((uint32_t)v24)));
                if (!(1e-6f > v25)) {
                    v26 = 1.0f / v25;
                } else {
                    v26 = 0.0f;
                }
                v27 = *(float_u *)(((char *)(v2)) + v10);
                v28 = ((char *)(v3)) + v10;
                v29 = *(float_u *)v28;
                v30 = *(float_u *)(((char *)(a3)) + ((uint64_t)v13 << 2));
                v31 = *(float_u *)(((char *)(a3)) + ((uint64_t)v14 << 2));
                v32 = *(uint16_u *)(((char *)(v12)) + 14);
                v33 = 1.0f / v27;
                v34 = v33 * v25;
                if (v32 != 0) {
                    if (v32 != 0xffff) {
                        v35 = (float)(int32_t)(uint32_t)v32 * 1.5259255e-5f;
                        if (v35 != 3.4028235e38f) {
                            v36 = 1.0f / v34;
                            if (!(v35 > v36)) goto L_b7;
                            v37 = v27 / v35;
                            v38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v21);
                            v39 = v37 - v27;
                            v40 = v33 * (v31 + (v30 + 1e-12f));
                            v41 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
                            v42 = v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0);
                            v43 = (uint128_t)as_u32(v35 * v33 * (v37 - v25) / (v40 + 1.0000009e-18f));
                            v44 = v_fmul32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0));
                            *(uint128_t *)v19 = v_fmuladd32x4(v44, v42, v20);
                            v45 = v_fmuladd32x4(v_fneg32x4(v41), v44, *(uint128_u *)v17);
                            *(uint128_t *)v17 = v45;
                            v46 = *(float_u *)(((char *)(v12)) + 8);
                            v47 = *(uint16_u *)(((char *)(v12)) + 12);
                            __unknown("unlifted vcvtph2ps",   v47,   &v48);
                            v49 = f32_max_x86(v46 * v7, 1.0000009e-18f);
                            if ((!f32_lessgreater(as_f32((uint32_t)v48), 0.0f) & !f32_unordered(as_f32((uint32_t)v48), 0.0f)) == 0) {
                                __unknown("unlifted vcvtph2ps",   v47,   &v50);
                                v51 = *(uint128_t *)v19;
                                v52 = f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39) * (v46 * v5) * as_f32((uint32_t)v50);
                                v53 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v51, v_fadd32x4(v45, *(uint128_u *)(((char *)(a4)) + v15))), *(uint128_u *)(((char *)(a4)) + v16)), v38), 0, 0, 1, 2, 7);
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                v56 = f32_fma(v52, as_f32((uint32_t)v55), f32_fma(v49, v29, v39)) / f32_fma(v40, -1.0f - v52, -v49);
                            } else {
                                v56 = f32_fma(-v49, v29, -v39) / (v49 + v40);
                                v51 = *(uint128_t *)v19;
                            }
                            v57 = (uint128_t)as_u32(v33 * v56);
                            v58 = v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v38);
                            *(uint128_t *)v19 = v_fmuladd32x4(v58, v42, v51);
                            v59 = v_fmuladd32x4(v_fneg32x4(v58), v41, *(uint128_u *)v17);
                            *(float_u *)v28 = v29 + v56;
                            *(uint128_t *)v17 = v59;
                            v60 = v56 * v56;
                            v11 = as_u32(v60 + as_f32(v11));
                            goto continue_b15;
                        }
                    }
                    if (v27 > v25) goto continue_b15;
                    v61 = 0;
                    v62 = *(float_u *)(((char *)(v12)) + 8);
                    goto L_b9;
                }
                if (v25 > v27) goto continue_b15;
                v35 = -1.0f;
                v36 = 1.0f / v34;
            L_b7:
                v61 = 1;
                if (v35 > v36) {
                    v62 = 0.0f;
                } else {
                    v62 = *(float_u *)(((char *)(v12)) + 8);
                }
            L_b9:
                v63 = v25 - v27;
                v64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v21);
                v65 = *(uint16_u *)(((char *)(v12)) + 12);
                __unknown("unlifted vcvtph2ps",   v65,   &v66);
                v67 = f32_max_x86(v62 * v7, 1.0000009e-18f);
                if ((!f32_lessgreater(as_f32((uint32_t)v66), 0.0f) & !f32_unordered(as_f32((uint32_t)v66), 0.0f)) == 0) {
                    __unknown("unlifted vcvtph2ps",   v65,   &v68);
                    v69 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v20, v_fadd32x4(v18, *(uint128_u *)(((char *)(a4)) + v15))), *(uint128_u *)(((char *)(a4)) + v16)), v64), 0, 0, 1, 2, 7);
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63) * (v62 * v5) * as_f32((uint32_t)v68);
                    v73 = f32_fma(v72, as_f32((uint32_t)v71), f32_fma(v67, v29, v63)) / f32_fma(v72 + 1.0f, v33 * (-1e-12f - v30 - v31), -v67);
                } else {
                    v16 = v14;
                    v73 = f32_fma(v67, v29, v63) / f32_fma(v33, -1e-12f - v30 - v31, -v67);
                    v15 = v13;
                }
                if (v61 == 0) {
                    v74 = 0.0f > v73;
                } else {
                    v74 = 1;
                }
                if (v74 == 0) {
                    v73 = 0.0f;
                }
                v75 = (uint128_t)as_u32(v33 * v73);
                v76 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v64);
                *(uint128_t *)v19 = v_fmuladd32x4(v76, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v20);
                v77 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), *(uint128_u *)v17);
                *(float_u *)v28 = v29 + v73;
                *(uint128_t *)v17 = v77;
                v78 = v73 * v73;
                v11 = as_u32(v78 + as_f32(v11));
            continue_b15:
                v10 = v10 + 4;
            } while ((uint64_t)(uint32_t)a1 << 2 != v10);
            v79 = v9 + 1;
            if (v79 >= v8 || !(as_f32(v11) > v6)) {
                return as_f32(v11);
            }
            v9 = v79;
        }
    }
    return 0.0f;
}

float sub_144f738f0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm4;
    uint64_t v1, v2, v3, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v28, v31, v34, v40,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v75, v76, v78, v81, v83, v87, v91, v93, v95, v97,
        v99, v100, v101, v102, v103, v113, v114, v119, v126, v134, v135, v136, v137, v159, v253, v254,
        v255, v256, v257, v266, v271, v272, v273, v279, v280, v281, v282, v283, v284, v285, v401, v405;
    struct s_144f738f0_32 *v4;
    void *v5, *v6, *v36, *v38, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v70, *v73,
        *v85, *v89, *v98, *v160, *v177, *v329, *v384, *v385, *v386, *v387, *v388, *v389, *v390, *v391,
        *v392, *v393, *v394, *v396, *v397, *v398, *v399, *v400, *v403;
    uint32_t v9, v176, v240, v241;
    v256_t v10, v11, v106, v111, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v127, v130,
        v131, v133, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v161, v162, v163, v168, v169, v171, v172, v173, v174, v175, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v252, v258, v259, v260, v261,
        v262, v263, v264, v265, v267, v268, v269, v270, v274, v275, v276, v277, v278, v287, v288, v289,
        v290, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v330, v331,
        v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379,
        v381, v382, v383, v402, v404;
    float v20, v395;
    uint16_t v21, v24, v27, v30, v33, v37, v39, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v71,
        v74, v86, v90, v107, v109, v112;
    uint128_t v23, v26, v29, v32, v35, v72, v77, v79, v80, v82, v84, v88, v92, v94, v96, v104, v105, v108,
        v110, v128, v129, v132, v138, v139, v140, v141, v164, v165, v166, v167, v170, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v234, v235, v236, v237, v238, v239, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v286, v291, v292, v293, v294, v295, v309, v310, v311,
        v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327,
        v328, v380, v406, v407;
    int32_t v408;
    uint8_t v409;
    uint8_t local_658[1392];

    v1 = (uint64_t)local_658 & 0xffffffffffffffe0;
    v2 = v1 + 136;
    *(ptr_u *)v2 = a4;
    v3 = v1 + 312;
    *(ptr_u *)v3 = a3;
    if (a1 >= 8) {
        v4 = (struct s_144f738f0_32 *)a5;
        v5 = (void *)a6;
        v6 = ((char *)(a2)) + 126;
        v7 = v1 + 304;
        *(ptr_u *)v7 = v6;
        v8 = v1 + 48;
        *(uint64_u *)v8 = (uint32_t)a1 & 0x7ffffff8;
        v9 = v4->f0xc_32;
        v10 = zext256_32(v4->f0x14_32);
        v11 = zext256_32(v4->f0x18_32);
        v12 = v1 + 128;
        *(uint32_u *)v12 = v4->f0x0_32;
        v13 = v1 + 124;
        *(uint32_u *)v13 = v9;
        v14 = v1 + 704;
        *(v256_t *)v14 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
        v15 = v1 + 736;
        *(v256_t *)v15 = v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0);
        v16 = v1 + 992;
        *(v256_t *)v16 = v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000);
        v17 = 0;
        for (;;) {
            v18 = v1 + 296;
            *(uint64_u *)v18 = v17;
            v19 = v1 + 112;
            *(uint64_u *)v19 = 0;
            v20 = 0.0f;
            do {
                v21 = *(uint16_u *)v6;
                v22 = v1 + 132;
                *(float_u *)v22 = v20;
                if (v21 != 0) {
                    if (v21 == 0xffff) {
                        v23 = 0x7f7fffff;
                    } else {
                        v23 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v21 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v23 = 0xbf800000;
                }
                v24 = *(uint16_u *)(((char *)(v6)) - 16);
                v25 = v1 + 192;
                *(uint128_t *)v25 = v23;
                if (v24 != 0) {
                    if (v24 == 0xffff) {
                        v26 = 0x7f7fffff;
                    } else {
                        v26 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v24 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v26 = 0xbf800000;
                }
                v27 = *(uint16_u *)(((char *)(v6)) - 32);
                v28 = v1 + 576;
                *(uint128_t *)v28 = v26;
                if (v27 != 0) {
                    if (v27 == 0xffff) {
                        v29 = 0x7f7fffff;
                    } else {
                        v29 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v27 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v29 = 0xbf800000;
                }
                v30 = *(uint16_u *)(((char *)(v6)) - 48);
                v31 = v1 + 352;
                *(uint128_t *)v31 = v29;
                if (v30 != 0) {
                    if (v30 == 0xffff) {
                        v32 = 0x7f7fffff;
                    } else {
                        v32 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v30 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v32 = 0xbf800000;
                }
                v33 = *(uint16_u *)(((char *)(v6)) - 64);
                v34 = v1 + 320;
                *(uint128_t *)v34 = v32;
                if (v33 != 0) {
                    if (v33 == 0xffff) {
                        v35 = 0x7f7fffff;
                    } else {
                        v35 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v33 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v35 = 0xbf800000;
                }
                v36 = ((char *)(v6)) - 14;
                v37 = *(uint16_u *)v36;
                v38 = ((char *)(v6)) - 12;
                v39 = *(uint16_u *)v38;
                v40 = v1 + 416;
                *(uint128_t *)v40 = v35;
                v41 = ((char *)(v6)) - 30;
                v42 = *(uint16_u *)v41;
                v43 = ((char *)(v6)) - 28;
                v44 = *(uint16_u *)v43;
                v45 = ((char *)(v6)) - 46;
                v46 = *(uint16_u *)v45;
                v47 = ((char *)(v6)) - 44;
                v48 = *(uint16_u *)v47;
                v49 = ((char *)(v6)) - 62;
                v50 = *(uint16_u *)v49;
                v51 = ((char *)(v6)) - 60;
                v52 = *(uint16_u *)v51;
                v53 = ((char *)(v6)) - 78;
                v54 = *(uint16_u *)v53;
                v55 = ((char *)(v6)) - 76;
                v56 = *(uint16_u *)v55;
                v57 = ((char *)(v6)) - 94;
                v58 = *(uint16_u *)v57;
                v59 = ((char *)(v6)) - 92;
                v60 = *(uint16_u *)v59;
                v61 = v1 + 72;
                *(uint64_u *)v61 = v37;
                v62 = v1 + 104;
                *(uint64_u *)v62 = v54;
                v63 = v1 + 88;
                *(uint64_u *)v63 = v42;
                v64 = v1 + 56;
                *(uint64_u *)v64 = v39;
                v65 = v1 + 64;
                *(uint64_u *)v65 = v44;
                v66 = v1 + 96;
                *(uint64_u *)v66 = v46;
                v67 = v1 + 80;
                *(uint64_u *)v67 = v48;
                v68 = v1 + 152;
                *(uint64_u *)v68 = v52;
                v69 = v1 + 40;
                *(uint64_u *)v69 = v60;
                v70 = ((char *)(v6)) - 126;
                v71 = *(uint16_u *)v70;
                v72 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v37 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v39 << 4)));
                v73 = ((char *)(v6)) - 108;
                v74 = *(uint16_u *)v73;
                v75 = v1 + 144;
                *(uint64_u *)v75 = v71;
                v76 = v1 + 384;
                *(uint128_t *)v76 = v72;
                v77 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v42 << 4));
                v78 = v1 + 176;
                *(uint64_u *)v78 = v58;
                v79 = v_fsub32x4(v77, *(uint128_u *)(((char *)(v5)) + ((uint32_t)v44 << 4)));
                v80 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v46 << 4));
                v81 = v1 + 160;
                *(uint64_u *)v81 = v50;
                v82 = v_fsub32x4(v80, *(uint128_u *)(((char *)(v5)) + ((uint32_t)v48 << 4)));
                v83 = v1 + 184;
                *(uint64_u *)v83 = v56;
                v84 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v50 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v52 << 4)));
                v85 = ((char *)(v6)) - 110;
                v86 = *(uint16_u *)v85;
                v87 = *(uint64_u *)v66;
                v88 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v54 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v56 << 4)));
                v89 = ((char *)(v6)) - 124;
                v90 = *(uint16_u *)v89;
                v91 = v1 + 168;
                *(uint64_u *)v91 = v86;
                v92 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v58 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v60 << 4)));
                v93 = (uint32_t)v74 << 4;
                v94 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v86 << 4)), *(uint128_u *)(((char *)(v5)) + v93));
                v95 = (uint32_t)v90 << 4;
                v96 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v71 << 4)), *(uint128_u *)(((char *)(v5)) + v95));
                v97 = *(uint64_u *)v19 << 2;
                v98 = *(ptr_u *)v3;
                v99 = v1 + 544;
                *(v256_t *)v99 = *(v256_u *)(a8 + v97);
                v100 = *(uint64_u *)v62;
                v101 = v1 + 224;
                *(uint128_t *)v101 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v50 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + (v87 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v63 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v61 << 2)), 0, 1, 2, 4);
                v102 = *(uint64_u *)v67;
                v103 = v1 + 480;
                *(v256_t *)v103 = zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v71 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v86 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v58 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (v100 << 2)), 0, 1, 2, 4));
                v104 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v52 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + (v102 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v65 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v64 << 2)), 0, 1, 2, 4);
                v105 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v90 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v74 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v60 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v56 << 2)), 0, 1, 2, 4);
                v106 = *(v256_u *)(a7 + v97);
                v107 = *(uint16_u *)(((char *)(v6)) - 80);
                if (v107 != 0) {
                    if (v107 == 0xffff) {
                        v108 = 0x7f7fffff;
                    } else {
                        v108 = insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v107 * 1.5259255e-5f), 0, 32);
                    }
                } else {
                    v108 = 0xbf800000;
                }
                v109 = *(uint16_u *)(((char *)(v6)) - 96);
                if (v109 != 0) {
                    if (v109 == 0xffff) {
                        v110 = 0x7f7fffff;
                    } else {
                        v110 = insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v109 * 1.5259255e-5f), 0, 32);
                    }
                } else {
                    v110 = 0xbf800000;
                }
                v111 = *(v256_t *)v16;
                v112 = *(uint16_u *)(((char *)(v6)) - 112);
                v113 = v1 + 512;
                *(v256_t *)v113 = v106;
                v114 = v1 + 1024;
                *(v256_t *)v114 = concat256_128(v104, v105);
                v115 = concat256_128(rcpps(extract128_256(v106, 128)), rcpps(trunc128_256(v106)));
                v116 = concat256_128(v84, v96);
                v117 = concat256_128(v79, v92);
                v118 = v_shuffle32x8(v116, v117, 0, 8, 1, 9, 4, 12, 5, 13);
                v119 = v1 + 256;
                *(v256_t *)v119 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v106, v115, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v115, v115);
                v120 = concat256_128(v82, v94);
                v121 = concat256_128(*(uint128_u *)v76, v88);
                v122 = v_shuffle32x8(v120, v121, 0, 8, 1, 9, 4, 12, 5, 13);
                v123 = v_shuffle32x8(v_shuffle32x8(v116, v117, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v120, v121, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
                v124 = v_shuffle32x8(v118, v122, 0, 8, 1, 9, 4, 12, 5, 13);
                v125 = v_shuffle32x8(v118, v122, 2, 10, 3, 11, 6, 14, 7, 15);
                *(v256_t *)v76 = v124;
                v126 = v1 + 672;
                *(v256_t *)v126 = v125;
                v127 = v_fmuladd32x8(v123, v123, v_fmuladd32x8(v125, v125, v_fmul32x8(v124, v124)));
                v128 = rcpps(rsqrtps(trunc128_256(v127)));
                v129 = rcpps(rsqrtps(extract128_256(v127, 128)));
                v130 = concat256_128(v129, v128);
                v131 = concat256_128(rcpps(v129), rcpps(v128));
                if (v112 == 0) {
                    v132 = 0xbf800000;
                } else if (v112 == 0xffff) {
                    v132 = 0x7f7fffff;
                } else {
                    v132 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v112 * 1.5259255e-5f);
                }
                v133 = v_fmul32x8(v130, *(v256_u *)v119);
                v134 = v1 + 1088;
                v135 = v1 + 1344;
                v136 = v1 + 1312;
                v137 = v1 + 640;
                *(v256_t *)v137 = v123;
                v138 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v132, v110, 0, 4, 2, 3), v108, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v40, 0, 1, 2, 4);
                v139 = *(uint128_u *)v101;
                v140 = trunc128_256(*(v256_t *)v103);
                *(v256_t *)v101 = and256(v_fcmp_une32x8(v130, xor256(v130, v111)), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v130, v131, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v131, v131));
                v141 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v34, (uint128_t)*(uint32_u *)v31, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v28, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v25, 0, 1, 2, 4);
                *(v256_t *)v25 = v133;
                *(v256_t *)v40 = concat256_128(v139, v140);
                v142 = concat256_128(v141, v138);
                *(v256_t *)v28 = v142;
                *(v256_t *)v34 = v_fcmp_olt32x8(v142, v256(0, 0, 0, 0));
                *(v256_t *)v136 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                *(v256_t *)v135 = v142;
                *(v256_t *)v31 = v130;
                sub_144f74f00(((void *)(v134)), ((void *)(v135)), ((void *)(v136)));
                v143 = *(v256_t *)v31;
                v144 = *(v256_t *)v113;
                v145 = *(v256_t *)v34;
                v146 = *(v256_t *)v25;
                v147 = *(v256_t *)v28;
                v148 = and256(v145, v_fcmp_olt32x8(v144, v143));
                v149 = *(v256_t *)v134;
                v150 = v_select32x8(or256(v148, and256(v_fcmp_olt32x8(v143, v144), v149)), v256(0, 0, 0, 0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                v151 = concat256_128(rcpps(extract128_256(v146, 128)), rcpps(trunc128_256(v146)));
                v152 = xor256(v149, *(v256_u *)&g_145fc7000);
                v153 = *(v256_t *)v114;
                v154 = *(v256_t *)v16;
                v155 = v_sext16to32x8(((uint128_t)v_truncsats32to16x4(extract128_256(v148, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v148)));
                v156 = v_select32x8(and256(not256(or256(v_fcmp_uge32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v146, v151, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v151, v151), v147), v145)), v152), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v256(0, 0, 0, 0));
                v157 = xor256(v153, v154);
                if (eq1_256(and256(v_fcmp_oeq32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v156), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    v158 = *(v256_t *)v137;
                    v159 = *(uint64_u *)v8;
                    v160 = (void *)a8;
                    v161 = v_fsub32x8(v143, v144);
                    v162 = *(v256_t *)v126;
                    v163 = v_select32x8(v155, v256(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x8(and256(v_fcmp_olt32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v147, *(v256_u *)v25)), v152), v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 54), (uint128_t)*(uint32_u *)(((char *)(v6)) - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 6), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 118), (uint128_t)*(uint32_u *)(((char *)(v6)) - 102), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 86), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 70), 0, 1, 2, 4))));
                    v164 = insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 114), 0, 16);
                    v165 = insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 82), 0, 16);
                    v166 = insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 66), 0, 16);
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 50), 0, 16), insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 34), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 18), 0, 16), insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 2), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v167);
                    v168 = v_fmul32x8(v163, *(v256_u *)v15);
                    v169 = *(v256_t *)v101;
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(v164, insert128(trunc128_256(v157), *(uint16_u *)(((char *)(v6)) - 98), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v165, v166, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v170);
                    v171 = v_fmax_x86_32x8(v168, v256(0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7));
                    v172 = *(v256_t *)v76;
                    *(v256_t *)v25 = v_fmul32x8(v158, v169);
                    v173 = v_fmul32x8(v172, v169);
                    v174 = concat256_128(v167, v170);
                    v175 = v_fmul32x8(v162, v169);
                    if (ne1_256(and256(v_fcmp_une32x8(v256(0, 0, 0, 0), v174), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                        v176 = *(uint64_u *)v61;
                        v177 = *(ptr_u *)v2;
                        *(v256_t *)v101 = v150;
                        v178 = v_fmul32x8(v_fmul32x8(v_fmul32x8(and256(v161, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_u *)v14), v163), v174);
                        v179 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v81 << 4)), *(uint128_u *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v68 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v75 << 4)), *(uint128_u *)(((char *)(v177)) + v95)));
                        v180 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v63 << 4)), *(uint128_u *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v65 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v78 << 4)), *(uint128_u *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v69 << 4))));
                        v181 = v_shuffle32x8(v179, v180, 0, 8, 1, 9, 4, 12, 5, 13);
                        v182 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v66 << 4)), *(uint128_u *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v67 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v91 << 4)), *(uint128_u *)(((char *)(v177)) + v93)));
                        v183 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v177)) + (v176 << 4)), *(uint128_u *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v64 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v62 << 4)), *(uint128_u *)(((char *)(v177)) + ((uint32_t)*(uint64_u *)v83 << 4))));
                        v184 = v_shuffle32x8(v182, v183, 0, 8, 1, 9, 4, 12, 5, 13);
                        v185 = *(v256_t *)v25;
                        v186 = *(v256_t *)v40;
                        v187 = *(v256_t *)v101;
                        v188 = *(v256_t *)v119;
                        v189 = v_fmuladd32x8(v_fadd32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v178), v_fmul32x8(v188, v_fadd32x8(v153, v_fadd32x8(v186, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)))), v171);
                        v190 = concat256_128(rcpps(extract128_256(v189, 128)), rcpps(trunc128_256(v189)));
                        v191 = v_fmul32x8(v_fmuladd32x8(v178, v_fmuladd32x8(v185, v_fsub32x8(v158, v_shuffle32x8(v_shuffle32x8(v179, v180, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v182, v183, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13)), v_fmuladd32x8(v175, v_fsub32x8(v162, v_shuffle32x8(v181, v184, 2, 10, 3, 11, 6, 14, 7, 15)), v_fmul32x8(v_fsub32x8(*(v256_t *)v76, v_shuffle32x8(v181, v184, 0, 8, 1, 9, 4, 12, 5, 13)), v173))), v_fmuladd32x8(v171, *(v256_t *)v99, v161)), v_fmuladd32x8(v_fmuladd32x8(v190, v189, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v190, v_fneg32x8(v190)));
                        v192 = trunc128_256(v191);
                        v193 = extract128_256(v191, 128);
                        v194 = trunc128_256(v187);
                        v195 = extract128_256(v187, 128);
                        v196 = trunc128_256(v188);
                        v197 = extract128_256(v188, 128);
                        v198 = trunc128_256(v185);
                        v199 = extract128_256(v185, 128);
                        v200 = trunc128_256(v186);
                        v201 = extract128_256(v186, 128);
                    } else {
                        v202 = *(v256_t *)v40;
                        v203 = *(v256_t *)v25;
                        v204 = *(v256_t *)v119;
                        v205 = v_fmuladd32x8(v204, v_fadd32x8(v153, v_fadd32x8(v202, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc))), v171);
                        v206 = concat256_128(rcpps(extract128_256(v205, 128)), rcpps(trunc128_256(v205)));
                        v207 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v206, v205, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v206, v_fneg32x8(v206)), v_fmuladd32x8(v171, *(v256_t *)v99, v161));
                        v192 = trunc128_256(v207);
                        v193 = extract128_256(v207, 128);
                        v194 = trunc128_256(v150);
                        v195 = extract128_256(v150, 128);
                        v196 = trunc128_256(v204);
                        v197 = extract128_256(v204, 128);
                        v198 = trunc128_256(v203);
                        v199 = extract128_256(v203, 128);
                        v200 = trunc128_256(v202);
                        v201 = extract128_256(v202, 128);
                    }
                    v208 = concat256_128(v193, v192);
                    v209 = v_fmul32x8(concat256_128(v195, v194), v_select32x8(v149, v_fmin_x86_32x8(v208, v256(0, 0, 0, 0)), v208));
                    v210 = v_fmul32x8(concat256_128(v197, v196), v209);
                    v211 = v_fmul32x8(v210, concat256_128(v199, v198));
                    v212 = v_fmul32x8(v210, v175);
                    v213 = v_fmul32x8(v210, v173);
                    v214 = concat256_128(v201, v200);
                    v215 = v_fmul32x8(v214, v211);
                    v216 = v_fmul32x8(v214, v212);
                    v217 = v_fmul32x8(v213, v214);
                    v218 = v_fmul32x8(v211, v157);
                    v219 = v_shuffle32x8(v217, v215, 0, 8, 1, 9, 4, 12, 5, 13);
                    v220 = v_shuffle32x8(v216, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v221 = v_shuffle32x8(v217, v215, 2, 10, 3, 11, 6, 14, 7, 15);
                    v222 = v_shuffle32x8(v216, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v223 = v_shuffle32x8(v221, v222, 2, 10, 3, 11, 6, 14, 7, 15);
                    v224 = v_shuffle32x8(v221, v222, 0, 8, 1, 9, 4, 12, 5, 13);
                    v225 = v_fmul32x8(v212, v157);
                    v226 = v_fmul32x8(v213, v157);
                    v227 = v_shuffle32x8(v219, v220, 2, 10, 3, 11, 6, 14, 7, 15);
                    v228 = v_shuffle32x8(v219, v220, 0, 8, 1, 9, 4, 12, 5, 13);
                    *(uint128_u *)v119 = extract128_256(v227, 128);
                    v229 = v_shuffle32x8(v226, v218, 0, 8, 1, 9, 4, 12, 5, 13);
                    v230 = v_shuffle32x8(v225, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v231 = v_shuffle32x8(v226, v218, 2, 10, 3, 11, 6, 14, 7, 15);
                    v232 = v_shuffle32x8(v229, v230, 0, 8, 1, 9, 4, 12, 5, 13);
                    v233 = v_shuffle32x8(v229, v230, 2, 10, 3, 11, 6, 14, 7, 15);
                    v234 = trunc128_256(v232);
                    v235 = extract128_256(v232, 128);
                    v236 = trunc128_256(v233);
                    v237 = extract128_256(v233, 128);
                    v238 = trunc128_256(v225);
                    v239 = extract128_256(v225, 128);
                    v240 = v90;
                    v241 = v74;
                    v242 = trunc128_256(v231);
                    v243 = extract128_256(v231, 128);
                    v244 = trunc128_256(v228);
                    v245 = trunc128_256(v227);
                    v246 = trunc128_256(v224);
                    v247 = trunc128_256(v223);
                    v248 = extract128_256(v228, 128);
                    xmm4 = extract128_256(v224, 128);
                    v249 = extract128_256(v223, 128);
                    v250 = trunc128_256(v209);
                    v251 = extract128_256(v209, 128);
                } else {
                    v252 = *(v256_t *)v101;
                    v253 = v1 + 1152;
                    *(v256_t *)v253 = v155;
                    *(v256_t *)v34 = v156;
                    v254 = v1 + 1120;
                    *(v256_t *)v254 = v152;
                    v255 = v1 + 1056;
                    v256 = v1 + 1280;
                    v257 = v1 + 1248;
                    v258 = v_fmul32x8(v252, *(v256_u *)v137);
                    v259 = v_fmul32x8(v252, *(v256_u *)v126);
                    v260 = v_fmul32x8(v252, *(v256_u *)v76);
                    v261 = concat256_128(rcpps(extract128_256(v147, 128)), rcpps(trunc128_256(v147)));
                    v262 = *(v256_t *)v40;
                    v263 = v_fmul32x8(v144, v_select32x8(v_fcmp_oeq32x8(v147, xor256(v147, v154)), v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v147, v261, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v261, v261)));
                    v264 = *(v256_t *)v119;
                    v265 = v_fmul32x8(v264, v_fadd32x8(v153, v_fadd32x8(v262, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc))));
                    v266 = v1 + 864;
                    *(v256_t *)v266 = v265;
                    v267 = v_fadd32x8(v265, v256(0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7));
                    v268 = concat256_128(rcpps(extract128_256(v267, 128)), rcpps(trunc128_256(v267)));
                    v269 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v268, v267, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v268, v_fneg32x8(v268)), v_fmax_x86_32x8(v_fsub32x8(v143, v263), v256(0, 0, 0, 0)));
                    v270 = v_fmin_x86_32x8(v269, *(v256_u *)&g_145f437e0);
                    *(v256_t *)v103 = v258;
                    *(v256_t *)v101 = v150;
                    v271 = v1 + 960;
                    *(v256_t *)v271 = v259;
                    v272 = v1 + 928;
                    *(v256_t *)v272 = v260;
                    v273 = v1 + 448;
                    *(v256_t *)v273 = v_fsub32x8(v143, v144);
                    v274 = *(v256_t *)v34;
                    v275 = v_fmul32x8(v_fmul32x8(v_fmul32x8(v150, v264), v147), v_select32x8(v149, v270, v269));
                    v276 = v_fmul32x8(v274, v_fmul32x8(v258, v275));
                    v277 = v_fmul32x8(v274, v_fmul32x8(v259, v275));
                    v278 = v_fmul32x8(v274, v_fmul32x8(v260, v275));
                    v279 = v1 + 896;
                    *(v256_t *)v279 = v_fmul32x8(v262, v276);
                    *(v256_t *)v31 = v_fmul32x8(v262, v277);
                    v280 = v1 + 608;
                    *(v256_t *)v280 = v_fsub32x8(v263, v144);
                    *(v256_t *)v113 = v_fmul32x8(v157, v276);
                    v281 = v1 + 832;
                    *(v256_t *)v281 = v_fmul32x8(v157, v278);
                    v282 = v1 + 768;
                    *(v256_t *)v282 = v_fmul32x8(v157, v277);
                    v283 = v1 + 800;
                    *(v256_t *)v283 = v_fmul32x8(v262, v278);
                    *(v256_t *)v257 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                    *(v256_t *)v256 = v274;
                    sub_144f74f00(((void *)(v255)), ((void *)(v256)), ((void *)(v257)));
                    v284 = v1 + 1216;
                    v285 = v1 + 1184;
                    v286 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 54), (uint128_t)*(uint32_u *)(((char *)(v6)) - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 6), 0, 1, 2, 4);
                    *(v256_t *)v273 = v_select32x8(*(v256_t *)v255, *(v256_u *)v280, *(v256_t *)v273);
                    v287 = v_fmul32x8(*(v256_t *)v28, *(v256_u *)v25);
                    v288 = concat256_128(v286, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 118), (uint128_t)*(uint32_u *)(((char *)(v6)) - 102), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 86), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 70), 0, 1, 2, 4));
                    *(v256_t *)v280 = v288;
                    *(v256_t *)v25 = v_select32x8(*(v256_t *)v253, v256(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x8(and256(v_fcmp_olt32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v287), *(v256_u *)v254), *(v256_u *)&g_145f437e0, v288));
                    *(v256_t *)v285 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                    *(v256_t *)v284 = *(v256_t *)v34;
                    sub_144f74f00(((void *)(v255)), ((void *)(v284)), ((void *)(v285)));
                    v289 = v_select32x8(*(v256_t *)v255, *(v256_u *)v280, *(v256_t *)v25);
                    v290 = v_fmax_x86_32x8(v_fmul32x8(v289, *(v256_u *)v15), v256(0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7));
                    v291 = insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 114), 0, 16);
                    v292 = insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 82), 0, 16);
                    v293 = insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 66), 0, 16);
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 50), 0, 16), insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 34), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 18), 0, 16), insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 2), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v294);
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(v291, insert128(trunc128_256(v290), *(uint16_u *)(((char *)(v6)) - 98), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v292, v293, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v295);
                    v296 = concat256_128(v294, v295);
                    if (eq1_256(and256(v_fcmp_une32x8(v296, v256(0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                        v297 = *(v256_t *)v282;
                        v298 = *(v256_t *)v271;
                        v299 = *(v256_t *)v272;
                        v300 = *(v256_t *)v113;
                        v301 = *(v256_t *)v281;
                        v302 = *(v256_t *)v279;
                        v303 = *(v256_t *)v31;
                        v304 = *(v256_t *)v283;
                        v305 = v_fadd32x8(v290, *(v256_u *)v266);
                        v306 = concat256_128(rcpps(extract128_256(v305, 128)), rcpps(trunc128_256(v305)));
                        v307 = *(v256_t *)v103;
                        v308 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v306, v305, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v306, v_fneg32x8(v306)), v_fmuladd32x8(v290, *(v256_t *)v99, *(v256_u *)v273));
                        v309 = trunc128_256(v308);
                        v310 = extract128_256(v308, 128);
                        v311 = trunc128_256(v307);
                        v312 = extract128_256(v307, 128);
                        v313 = trunc128_256(v298);
                        v314 = extract128_256(v298, 128);
                        v315 = trunc128_256(v299);
                        v316 = extract128_256(v299, 128);
                        v317 = trunc128_256(v304);
                        v318 = extract128_256(v304, 128);
                        v319 = trunc128_256(v303);
                        v320 = extract128_256(v303, 128);
                        v321 = trunc128_256(v302);
                        v322 = extract128_256(v302, 128);
                        v323 = trunc128_256(v301);
                        v324 = extract128_256(v301, 128);
                        v325 = trunc128_256(v297);
                        v326 = extract128_256(v297, 128);
                        v327 = trunc128_256(v300);
                        v328 = extract128_256(v300, 128);
                        v160 = (void *)a8;
                        v159 = *(uint64_u *)v8;
                    } else {
                        v329 = *(ptr_u *)v2;
                        v330 = *(v256_t *)v273;
                        v331 = *(v256_t *)v279;
                        v332 = *(v256_t *)v113;
                        v333 = *(v256_t *)v31;
                        v334 = *(v256_t *)v282;
                        v335 = *(v256_t *)v283;
                        v336 = *(v256_t *)v281;
                        v337 = v_fmul32x8(v_fmul32x8(v_fmul32x8(and256(v330, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_u *)v14), v289), v296);
                        v338 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v81 << 4)), *(uint128_u *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v68 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v75 << 4)), *(uint128_u *)(((char *)(v329)) + v95)));
                        v339 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v63 << 4)), *(uint128_u *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v65 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v78 << 4)), *(uint128_u *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v69 << 4))));
                        v340 = v_shuffle32x8(v338, v339, 0, 8, 1, 9, 4, 12, 5, 13);
                        v341 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v66 << 4)), *(uint128_u *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v67 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v91 << 4)), *(uint128_u *)(((char *)(v329)) + v93)));
                        v342 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v61 << 4)), *(uint128_u *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v64 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v62 << 4)), *(uint128_u *)(((char *)(v329)) + ((uint32_t)*(uint64_u *)v83 << 4))));
                        v343 = v_shuffle32x8(v341, v342, 0, 8, 1, 9, 4, 12, 5, 13);
                        v344 = *(v256_t *)v271;
                        v345 = *(v256_t *)v272;
                        v346 = *(v256_t *)v103;
                        v347 = v_fmuladd32x8(v_fadd32x8(v337, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), *(v256_u *)v266, v290);
                        v348 = concat256_128(rcpps(extract128_256(v347, 128)), rcpps(trunc128_256(v347)));
                        v349 = v_fmul32x8(v_fmuladd32x8(v337, v_fmuladd32x8(v346, v_fsub32x8(v_fadd32x8(v331, *(v256_u *)v137), v_fadd32x8(v332, v_shuffle32x8(v_shuffle32x8(v338, v339, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v341, v342, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13))), v_fmuladd32x8(v344, v_fsub32x8(v_fadd32x8(v333, *(v256_u *)v126), v_fadd32x8(v334, v_shuffle32x8(v340, v343, 2, 10, 3, 11, 6, 14, 7, 15))), v_fmul32x8(v345, v_fsub32x8(v_fadd32x8(v335, *(v256_u *)v76), v_fadd32x8(v336, v_shuffle32x8(v340, v343, 0, 8, 1, 9, 4, 12, 5, 13)))))), v_fmuladd32x8(v290, *(v256_t *)v99, v330)), v_fmuladd32x8(v_fmuladd32x8(v348, v347, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v348, v_fneg32x8(v348)));
                        v309 = trunc128_256(v349);
                        v310 = extract128_256(v349, 128);
                        v311 = trunc128_256(v346);
                        v312 = extract128_256(v346, 128);
                        v313 = trunc128_256(v344);
                        v314 = extract128_256(v344, 128);
                        v315 = trunc128_256(v345);
                        v316 = extract128_256(v345, 128);
                        v317 = trunc128_256(v335);
                        v318 = extract128_256(v335, 128);
                        v319 = trunc128_256(v333);
                        v320 = extract128_256(v333, 128);
                        v321 = trunc128_256(v331);
                        v322 = extract128_256(v331, 128);
                        v323 = trunc128_256(v336);
                        v324 = extract128_256(v336, 128);
                        v325 = trunc128_256(v334);
                        v326 = extract128_256(v334, 128);
                        v327 = trunc128_256(v332);
                        v328 = extract128_256(v332, 128);
                        v160 = (void *)a8;
                        v159 = *(uint64_u *)v8;
                    }
                    v350 = *(v256_t *)v134;
                    v351 = concat256_128(v310, v309);
                    v240 = *(uint16_u *)v89;
                    v241 = *(uint16_u *)v73;
                    *(uint64_u *)v69 = *(uint16_u *)v59;
                    v352 = v_fmul32x8(v_select32x8(v350, v_fmin_x86_32x8(v351, v256(0, 0, 0, 0)), v351), *(v256_u *)v101);
                    v353 = v_fmul32x8(v352, *(v256_u *)v119);
                    v354 = v_fmul32x8(v353, concat256_128(v312, v311));
                    v355 = v_fmul32x8(v353, concat256_128(v314, v313));
                    v356 = *(v256_t *)v40;
                    v357 = v_fmul32x8(v353, concat256_128(v316, v315));
                    v358 = v_fmuladd32x8(v357, v356, concat256_128(v318, v317));
                    v359 = v_fmuladd32x8(v355, v356, concat256_128(v320, v319));
                    v360 = v_fmuladd32x8(v354, v356, concat256_128(v322, v321));
                    v361 = *(v256_t *)v114;
                    v362 = v_fneg32x8(v361);
                    v363 = v_fmuladd32x8(v362, v357, concat256_128(v324, v323));
                    v364 = v_fmuladd32x8(v362, v355, concat256_128(v326, v325));
                    v365 = v_fmuladd32x8(v_fneg32x8(v354), v361, concat256_128(v328, v327));
                    v366 = v_shuffle32x8(v358, v360, 0, 8, 1, 9, 4, 12, 5, 13);
                    v367 = v_shuffle32x8(v359, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v368 = v_shuffle32x8(v366, v367, 0, 8, 1, 9, 4, 12, 5, 13);
                    v369 = v_shuffle32x8(v366, v367, 2, 10, 3, 11, 6, 14, 7, 15);
                    v370 = v_shuffle32x8(v358, v360, 2, 10, 3, 11, 6, 14, 7, 15);
                    v371 = v_shuffle32x8(v359, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v372 = v_shuffle32x8(v370, v371, 0, 8, 1, 9, 4, 12, 5, 13);
                    v373 = v_shuffle32x8(v370, v371, 2, 10, 3, 11, 6, 14, 7, 15);
                    *(uint128_u *)v119 = extract128_256(v369, 128);
                    v374 = v_shuffle32x8(v363, v365, 0, 8, 1, 9, 4, 12, 5, 13);
                    v375 = v_shuffle32x8(v364, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v376 = v_shuffle32x8(v374, v375, 0, 8, 1, 9, 4, 12, 5, 13);
                    v377 = v_shuffle32x8(v374, v375, 2, 10, 3, 11, 6, 14, 7, 15);
                    v378 = v_shuffle32x8(v363, v365, 2, 10, 3, 11, 6, 14, 7, 15);
                    v234 = trunc128_256(v376);
                    v235 = extract128_256(v376, 128);
                    v236 = trunc128_256(v377);
                    v237 = extract128_256(v377, 128);
                    v238 = trunc128_256(v364);
                    v239 = extract128_256(v364, 128);
                    v242 = trunc128_256(v378);
                    v243 = extract128_256(v378, 128);
                    v244 = trunc128_256(v368);
                    v245 = trunc128_256(v369);
                    v246 = trunc128_256(v372);
                    v247 = trunc128_256(v373);
                    v248 = extract128_256(v368, 128);
                    xmm4 = extract128_256(v372, 128);
                    v249 = extract128_256(v373, 128);
                    v250 = trunc128_256(v352);
                    v251 = extract128_256(v352, 128);
                }
                v379 = v_shuffle32x8(concat256_128(v239, v238), v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v380 = *(uint128_t *)v119;
                v381 = concat256_128(v243, v242);
                v382 = v_shuffle32x8(v381, v379, 0, 8, 1, 9, 4, 12, 5, 13);
                v383 = v_shuffle32x8(v381, v379, 2, 10, 3, 11, 6, 14, 7, 15);
                v384 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v70 << 4);
                *(uint128_t *)v384 = v_fadd32x4(v244, *(uint128_u *)v384);
                v385 = ((char *)(v5)) + (v240 << 4);
                *(uint128_t *)v385 = v_fadd32x4(v234, *(uint128_u *)v385);
                v386 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v85 << 4);
                *(uint128_t *)v386 = v_fadd32x4(v245, *(uint128_u *)v386);
                v387 = ((char *)(v5)) + (v241 << 4);
                *(uint128_t *)v387 = v_fadd32x4(v236, *(uint128_u *)v387);
                v388 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v57 << 4);
                *(uint128_t *)v388 = v_fadd32x4(v246, *(uint128_u *)v388);
                v389 = ((char *)(v5)) + ((uint32_t)*(uint64_u *)v69 << 4);
                *(uint128_t *)v389 = v_fadd32x4(trunc128_256(v382), *(uint128_u *)v389);
                v390 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v53 << 4);
                *(uint128_t *)v390 = v_fadd32x4(v247, *(uint128_u *)v390);
                v391 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v55 << 4);
                *(uint128_t *)v391 = v_fadd32x4(trunc128_256(v383), *(uint128_u *)v391);
                v392 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v49 << 4);
                *(uint128_t *)v392 = v_fadd32x4(v248, *(uint128_u *)v392);
                v393 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v51 << 4);
                *(uint128_t *)v393 = v_fadd32x4(v235, *(uint128_u *)v393);
                v394 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v45 << 4);
                v395 = *(float_u *)v22;
                *(uint128_t *)v394 = v_fadd32x4(v380, *(uint128_u *)v394);
                v396 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v47 << 4);
                *(uint128_t *)v396 = v_fadd32x4(v237, *(uint128_u *)v396);
                v397 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v41 << 4);
                *(uint128_t *)v397 = v_fadd32x4(xmm4, *(uint128_u *)v397);
                v398 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v43 << 4);
                *(uint128_t *)v398 = v_fadd32x4(extract128_256(v382, 128), *(uint128_u *)v398);
                v399 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v36 << 4);
                *(uint128_t *)v399 = v_fadd32x4(v249, *(uint128_u *)v399);
                v400 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v38 << 4);
                *(uint128_t *)v400 = v_fadd32x4(extract128_256(v383, 128), *(uint128_u *)v400);
                v401 = *(uint64_u *)v19;
                v402 = concat256_128(v251, v250);
                v403 = ((char *)(v160)) + (v401 << 2);
                *(v256_u *)v403 = v_fadd32x8(v402, *(v256_u *)v403);
                v404 = v_fmul32x8(v402, v402);
                v405 = v401 + 8;
                *(uint64_u *)v19 = v405;
                v406 = v_fadd32x4(trunc128_256(v404), extract128_256(v404, 128));
                v407 = v_fadd32x4(v406, v_shuffle64x2(v406, v406, 1, 2));
                v20 = v395 + (as_f32((uint32_t)v407) + as_f32((uint32_t)v_shuffle32x4(v407, v407, 1, 1, 3, 3)));
                v6 = ((char *)(v6)) + 128;
            } while (v405 < v159);
            v408 = (uint32_t)*(uint64_u *)v18 + 1;
            if (v408 < *(int32_u *)v12) {
                v409 = v20 > *(float_u *)v13;
            } else {
                v409 = 0;
            }
            if (v409 == 0) {
                return v20;
            }
            v6 = *(ptr_u *)v7;
            v17 = (uint32_t)v408;
        }
    }
    return 0.0f;
}

uint128_t sub_144f74f00(void *a1, void *a2, void *a3)
{
    v256_t v1;

    v1 = v_fcmp_oeq32x8(*(v256_t *)a3, *(v256_u *)a2);
    *(v256_t *)a1 = v1;
    return trunc128_256(v1);
}

void sub_144f74f20(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v10, v13, v15, v25, v31, v32, v33, v42, v43, v44;
    int32_t v2, v7, v48;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v16, *v21, *v27, *v46, *v47;
    uint64_t v11, v14, v17, v20;
    uint16_t v12;
    uint128_t v18, v19, v22, v23, v24, v26, v28, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v45;

    v1 = as_f32(a7);
    v2 = a6;
    v3 = (void *)a5;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)(a10 + 28);
    v7 = 0;
    do {
        v8 = ((char *)(a2)) + 28;
        v9 = v6;
        v10 = 0.0f;
        v11 = a1;
        do {
            v12 = *(uint16_u *)(((char *)(v8)) - 26);
            v13 = *(float_u *)(((char *)(v3)) + ((uint64_t)v12 << 2)) * *(float_u *)(((char *)(v8)) - 16);
            if (v13 == 0.0f) goto continue_b2;
            v14 = (uint32_t)v12 << 4;
            v15 = *(float_u *)v8;
            v16 = ((char *)(v4)) + v14;
            v17 = v14 + (uint64_t)v5;
            v18 = *(uint128_t *)v16;
            v19 = *(uint128_t *)v17;
            v20 = (uint32_t)*(uint16_u *)(((char *)(v8)) - 20) << 5;
            v21 = ((char *)(a3)) + v20;
            v22 = *(uint128_t *)(((char *)(v21)) + 16);
            v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v18, *(uint128_u *)v21), v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v15 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            if (v25 > 0.0f) {
                v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v22);
                v18 = v_fadd32x4(v18, v26);
                v19 = v_fadd32x4(v19, v26);
                *(uint128_t *)v16 = v18;
                *(uint128_t *)v17 = v19;
            }
            v27 = ((char *)(a4)) + v20;
            v28 = *(uint128_t *)(((char *)(v27)) + 16);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(v19, *(uint128_u *)v27)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v15 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            if (v31 > 0.0f) {
                v32 = v31 / v13;
                v33 = v32 * v13;
                v34 = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v19);
                *(float_u *)v9 = v32 + *(float_u *)v9;
                v35 = v_fsub32x4(*(uint128_t *)v27, *(uint128_u *)v21);
                v36 = v_fsub32x4(v34, v_fadd32x4(v35, v18));
                v37 = v_shuffle32x4(v_fmul32x4(v36, v28), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fmuladd32x4(v_fneg32x4(v28), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v36);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                v43 = as_f32(rsqrtss(as_u32(v42)));
                v44 = v33 * *(float_u *)(((char *)(v8)) - 8) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(v42 * f32_fma(f32_fma(v42 * (v43 * v43), -0.5f, 0.5f), v43, v43))) + 1e-12f);
                v45 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 < 1.0f), (uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)v17 = v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v34);
                v46 = ((char *)(v9)) - 28;
                *(uint128_t *)v46 = v_shuffle32x4(v28, *(uint128_u *)v46, 0, 1, 2, 7);
                *(float_u *)(((char *)(v9)) - 16) = v31;
                v47 = ((char *)(v9)) - 12;
                *(uint128_t *)v47 = v_shuffle32x4(v35, *(uint128_u *)v47, 0, 1, 2, 7);
                v10 = f32_fma(v32, v32, v10);
            }
        continue_b2:
            v8 = ((char *)(v8)) + 36;
            v9 = ((char *)(v9)) + 32;
            v11 = v11 - 1;
        } while (v11 != 0);
        v48 = v7 + 1;
        v7 = v48;
    } while (v7 < v2 && v10 > v1);
    return;
}

float sub_144f75210(int32_t a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v110;
    void *v2, *v3, *v4, *v6, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v25, *v27, *v29, *v31, *v33, *v35,
        *v37, *v43, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106;
    uint32_t v5, v8;
    uint64_t v7, v39;
    uint16_t v10, v12, v14, v16, v18, v20, v22, v23, v24, v26, v28, v30, v32, v34, v36, v38;
    v256_t v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v107;
    uint128_t v44, v55, v56, v108, v109;
    int32_t v111;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if (a1 >= 8) {
        v5 = 0;
        for (;;) {
            v6 = ((char *)(a2)) + 114;
            v7 = 0;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) - 50;
                v10 = *(uint16_u *)v9;
                v11 = ((char *)(v6)) - 48;
                v12 = *(uint16_u *)v11;
                v13 = ((char *)(v6)) - 34;
                v14 = *(uint16_u *)v13;
                v15 = ((char *)(v6)) - 32;
                v16 = *(uint16_u *)v15;
                v17 = ((char *)(v6)) - 18;
                v18 = *(uint16_u *)v17;
                v19 = ((char *)(v6)) - 16;
                v20 = *(uint16_u *)v19;
                v21 = ((char *)(v6)) - 2;
                v22 = *(uint16_u *)v21;
                v23 = *(uint16_u *)v6;
                v24 = *(uint16_u *)(((char *)(v6)) - 114);
                v25 = ((char *)(v6)) - 98;
                v26 = *(uint16_u *)v25;
                v27 = ((char *)(v6)) - 80;
                v28 = *(uint16_u *)v27;
                v29 = ((char *)(v6)) - 64;
                v30 = *(uint16_u *)v29;
                v31 = ((char *)(v6)) - 82;
                v32 = *(uint16_u *)v31;
                v33 = ((char *)(v6)) - 112;
                v34 = *(uint16_u *)v33;
                v35 = ((char *)(v6)) - 96;
                v36 = *(uint16_u *)v35;
                v37 = ((char *)(v6)) - 66;
                v38 = *(uint16_u *)v37;
                v39 = v7 << 2;
                v40 = *(v256_u *)(((char *)(v3)) + v39);
                v41 = concat256_128(rcpps(extract128_256(v40, 128)), rcpps(trunc128_256(v40)));
                v42 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v40, v41, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v41, v41);
                v43 = ((char *)(v2)) + ((uint32_t)v24 << 4);
                v44 = *(uint128_t *)v43;
                v45 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v10 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v12 << 4))), v_fsub32x4(v44, *(uint128_u *)(((char *)(v2)) + ((uint32_t)v34 << 4))));
                v46 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v18 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v20 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v32 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v28 << 4))));
                v47 = v_shuffle32x8(v45, v46, 0, 8, 1, 9, 4, 12, 5, 13);
                v48 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v14 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v16 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v26 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v36 << 4))));
                v49 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v22 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v23 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v38 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v30 << 4))));
                v50 = v_shuffle32x8(v48, v49, 0, 8, 1, 9, 4, 12, 5, 13);
                v51 = v_shuffle32x8(v_shuffle32x8(v45, v46, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v48, v49, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
                v52 = v_shuffle32x8(v47, v50, 0, 8, 1, 9, 4, 12, 5, 13);
                v53 = v_shuffle32x8(v47, v50, 2, 10, 3, 11, 6, 14, 7, 15);
                v54 = v_fmuladd32x8(v51, v51, v_fmuladd32x8(v53, v53, v_fmul32x8(v52, v52)));
                v55 = rcpps(rsqrtps(trunc128_256(v54)));
                v56 = rcpps(rsqrtps(extract128_256(v54, 128)));
                v57 = concat256_128(v56, v55);
                v58 = concat256_128(rcpps(v56), rcpps(v55));
                v59 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v10 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v14 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v18 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v22 << 2)), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v24 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v26 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v32 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v38 << 2)), 0, 1, 2, 4));
                v60 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v12 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v16 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v20 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v23 << 2)), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v34 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v36 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v28 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v30 << 2)), 0, 1, 2, 4));
                v61 = xor256(v60, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
                v62 = v_fmul32x8(v42, v_fadd32x8(v_fadd32x8(v59, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v60));
                v63 = concat256_128(rcpps(extract128_256(v62, 128)), rcpps(trunc128_256(v62)));
                v64 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v63, v62, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x8(v63)), v_fsub32x8(v57, v40));
                v65 = v_fmul32x8(v_fmul32x8(v42, v64), and256(v_fcmp_une32x8(v57, xor256(v57, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000))), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v57, v58, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v58, v58)));
                v66 = v_fmul32x8(v65, v52);
                v67 = v_fmul32x8(v65, v51);
                v68 = v_fmul32x8(v65, v53);
                v69 = v_fmul32x8(v68, v59);
                v70 = v_fmul32x8(v59, v67);
                v71 = v_fmul32x8(v59, v66);
                v72 = v_fmul32x8(v61, v67);
                v73 = v_fmul32x8(v68, v61);
                v74 = v_fmul32x8(v61, v66);
                v75 = v_shuffle32x8(v71, v70, 0, 8, 1, 9, 4, 12, 5, 13);
                v76 = v_shuffle32x8(v69, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v77 = v_shuffle32x8(v71, v70, 2, 10, 3, 11, 6, 14, 7, 15);
                v78 = v_shuffle32x8(v69, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v79 = v_shuffle32x8(v74, v72, 0, 8, 1, 9, 4, 12, 5, 13);
                v80 = v_shuffle32x8(v74, v72, 2, 10, 3, 11, 6, 14, 7, 15);
                v81 = v_shuffle32x8(v73, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v82 = v_shuffle32x8(v75, v76, 0, 8, 1, 9, 4, 12, 5, 13);
                v83 = v_shuffle32x8(v77, v78, 0, 8, 1, 9, 4, 12, 5, 13);
                v84 = v_shuffle32x8(v77, v78, 2, 10, 3, 11, 6, 14, 7, 15);
                v85 = v_shuffle32x8(v73, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v86 = v_shuffle32x8(v75, v76, 2, 10, 3, 11, 6, 14, 7, 15);
                v87 = v_shuffle32x8(v80, v81, 0, 8, 1, 9, 4, 12, 5, 13);
                v88 = v_shuffle32x8(v79, v85, 0, 8, 1, 9, 4, 12, 5, 13);
                v89 = v_shuffle32x8(v79, v85, 2, 10, 3, 11, 6, 14, 7, 15);
                v90 = v_shuffle32x8(v80, v81, 2, 10, 3, 11, 6, 14, 7, 15);
                *(uint128_t *)v43 = v_fadd32x4(v44, trunc128_256(v82));
                v91 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v33 << 4);
                *(uint128_t *)v91 = v_fadd32x4(trunc128_256(v88), *(uint128_u *)v91);
                v92 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v25 << 4);
                *(uint128_t *)v92 = v_fadd32x4(trunc128_256(v86), *(uint128_u *)v92);
                v93 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v35 << 4);
                *(uint128_t *)v93 = v_fadd32x4(trunc128_256(v89), *(uint128_u *)v93);
                v94 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v31 << 4);
                *(uint128_t *)v94 = v_fadd32x4(trunc128_256(v83), *(uint128_u *)v94);
                v95 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v27 << 4);
                *(uint128_t *)v95 = v_fadd32x4(trunc128_256(v87), *(uint128_u *)v95);
                v96 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v37 << 4);
                *(uint128_t *)v96 = v_fadd32x4(trunc128_256(v84), *(uint128_u *)v96);
                v97 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v29 << 4);
                *(uint128_t *)v97 = v_fadd32x4(trunc128_256(v90), *(uint128_u *)v97);
                v98 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v9 << 4);
                *(uint128_t *)v98 = v_fadd32x4(extract128_256(v82, 128), *(uint128_u *)v98);
                v99 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v11 << 4);
                *(uint128_t *)v99 = v_fadd32x4(extract128_256(v88, 128), *(uint128_u *)v99);
                v100 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v13 << 4);
                *(uint128_t *)v100 = v_fadd32x4(extract128_256(v86, 128), *(uint128_u *)v100);
                v101 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v15 << 4);
                *(uint128_t *)v101 = v_fadd32x4(extract128_256(v89, 128), *(uint128_u *)v101);
                v102 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v17 << 4);
                *(uint128_t *)v102 = v_fadd32x4(extract128_256(v83, 128), *(uint128_u *)v102);
                v103 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v19 << 4);
                *(uint128_t *)v103 = v_fadd32x4(extract128_256(v87, 128), *(uint128_u *)v103);
                v104 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v21 << 4);
                *(uint128_t *)v104 = v_fadd32x4(extract128_256(v84, 128), *(uint128_u *)v104);
                v105 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v6 << 4);
                *(uint128_t *)v105 = v_fadd32x4(extract128_256(v90, 128), *(uint128_u *)v105);
                v106 = ((char *)(v4)) + v39;
                *(v256_u *)v106 = v_fadd32x8(v64, *(v256_u *)v106);
                v107 = v_fmul32x8(v64, v64);
                v7 = v7 + 8;
                v108 = v_fadd32x4(trunc128_256(v107), extract128_256(v107, 128));
                v109 = v_fadd32x4(v108, v_shuffle64x2(v108, v108, 1, 2));
                v110 = as_f32(v8) + (as_f32((uint32_t)v109) + as_f32((uint32_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3)));
                v8 = as_u32(v110);
                v6 = ((char *)(v6)) + 128;
            } while (v7 < ((uint32_t)a1 & 0x7ffffff8));
            v111 = v5 + 1;
            if (v111 >= a4 || !(v110 > v1)) {
                return as_f32(v8);
            }
            v5 = v111;
        }
    }
    return 0.0f;
}

void sub_144f75780(struct s_144f75780_0 *a1)
{
    uint32_t v1, v5, v7, v10, v14;
    void *v2, *v4, *v11, *v13;
    uint64_t v3, v6, v8, v9, v12, v15, v16;

    v1 = a1->f0x15c_32;
    v2 = (void *)a1->f0x160_64;
    v3 = (uint64_t)v1 << 4;
    if (a1->f0x2d8_32 < v1) {
        a1->f0x2dc_32 = 0;
        v4 = (void *)sub_144d9c140(16, v3);
        v5 = a1->f0x2dc_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x2e0_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x2e0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x2e0_64 = (uint64_t)v4;
        a1->f0x2d8_32 = v1;
    } else {
        v7 = a1->f0x2dc_32;
        v4 = (void *)a1->f0x2e0_64;
        if (v7 < v1) {
            memcpy(v4, v2, (uint64_t)v7 << 4);
            v8 = a1->f0x2dc_32;
            v9 = v8 << 4;
            v4 = (void *)(v9 + a1->f0x2e0_64);
            v2 = ((char *)(v2)) + v9;
            v3 = (v1 - v8) << 4;
        }
    }
    memcpy(v4, v2, v3);
    a1->f0x2dc_32 = v1;
    v10 = a1->f0x1cc_32;
    v11 = (void *)a1->f0x1d0_64;
    v12 = (uint64_t)v10 << 5;
    if (a1->f0x2e8_32 < v10) {
        a1->f0x2ec_32 = 0;
        sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 744)), v10);
        v13 = (void *)a1->f0x2f0_64;
    } else {
        v14 = a1->f0x2ec_32;
        v13 = (void *)a1->f0x2f0_64;
        if (v14 < v10) {
            memcpy(v13, v11, (uint64_t)v14 << 5);
            v15 = a1->f0x2ec_32;
            v16 = v15 << 5;
            v13 = (void *)(v16 + a1->f0x2f0_64);
            v11 = ((char *)(v11)) + v16;
            v12 = (v10 - v15) << 5;
        } else {
            if (v10 == 0) {
                a1->f0x2ec_32 = v10;
                return;
            }
            if (v10 == 1) {
                *(v256_u *)v13 = *(v256_u *)v11;
                a1->f0x2ec_32 = v10;
                return;
            }
        }
    }
    memcpy(v13, v11, v12);
    a1->f0x2ec_32 = v10;
    return;
}

void sub_144f75940(int32_t a1, void *a2, struct s_144f75940_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v13, *v16, *v29, *v108;
    uint32_t v5, v11, v19;
    uint8_t v6;
    float v7, v8, v9, v14, v17, v27, v34, v35, v71, v100;
    int32_t v10, v111;
    uint64_t v12, v15, v18, v21, v22, v28, v63, v64, v105, v107;
    uint128_t v20, v23, v24, v25, v26, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65,
        v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104,
        v106, v109, v110;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a5;
    v4 = (void *)a7;
    v5 = a3->f0x20_32;
    if (v5 == -1) {
        v6 = 1;
    } else {
        v6 = (v5 == 0) & a3->f0x24_8;
    }
    if (a1 >= 1) {
        v7 = a3->f0x14_f32;
        v8 = a3->f0x18_f32;
        v9 = a3->f0xc_f32;
        v10 = a3->f0x0_32;
        v11 = 0;
        for (;;) {
            v12 = 0;
            v13 = a2;
            v14 = 0.0f;
            do {
                v15 = v12 << 4;
                v16 = ((char *)(v4)) + v15;
                v17 = *(float_u *)(((char *)(v16)) + 12);
                if (0.0f >= v17) goto continue_b22;
                v18 = v12 * 96 + (uint64_t)a2;
                v19 = (uint32_t)*(uint16_u *)v18 & 0xf;
                if (v19 == 0) {
                    v20 = 0;
                } else {
                    v21 = 0;
                    v20 = 0;
                    do {
                        v22 = v21 + 1;
                        v23 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v13)) + v21 + 20));
                        v20 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + (v21 << 1) + 4) << 4)), v20);
                        v21 = v22;
                    } while (v19 != v21);
                }
                v24 = *(uint32_u *)(v18 + 28);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = *(uint128_t *)v16;
                v27 = *(float_u *)(v18 + 80);
                v28 = (v12 << 5) + (uint64_t)v2;
                v29 = (void *)(v28 + 16);
                v30 = *(uint128_t *)v29;
                v31 = v_fmul32x4(v25, 0x3f800000);
                v32 = v_fmul32x4(0x3f80000000000000, v25);
                v33 = v_fmul32x4(v25, u128(0x3f800000, 0x0));
                v34 = *(float_u *)(v18 + 84);
                v35 = v27 * v8;
                v36 = v_fsub32x4(v20, v26);
                if (!(v34 > 0.0f)) {
                    v37 = (uint128_t)as_u32(f32_max_x86(v35, 1.0000009e-18f));
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_fmuladd32x4(v38, u128(0x3f800000, 0x0), v33);
                    v40 = v_fmuladd32x4(v38, 0x3f80000000000000, v32);
                    v41 = v_fmuladd32x4(0x3f800000, v38, v31);
                    v42 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                    v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                    v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    v46 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                    v47 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                    v48 = v_fmuladd32x4(v_fneg32x4(v45), v44, v_fmul32x4(v42, v43));
                    v49 = v_fmuladd32x4(v_fneg32x4(v47), v42, v_fmul32x4(v46, v45));
                    v50 = v_fmuladd32x4(v_fneg32x4(v43), v46, v_fmul32x4(v47, v44));
                    v51 = v_shuffle32x4(v_fmul32x4(v48, v39), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = rcpps(v53);
                    v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
                    v56 = v_shuffle32x4(v49, v48, 0, 4, 1, 5);
                    v57 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
                    v58 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_fneg32x4(v36));
                    v59 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
                    v60 = v_fmul32x4(v55, v_shuffle32x4(v56, v57, 2, 6, 3, 7));
                    v61 = v_fmul32x4(v55, v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                } else {
                    if (v6 != 0) {
                        if ((uint16_t)v19 == 0) {
                            v62 = 0;
                        } else {
                            v63 = 0;
                            v62 = 0;
                            do {
                                v64 = v63 + 1;
                                v65 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v13)) + v63 + 20));
                                v62 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + (v63 << 1) + 4) << 4)), v62);
                                v63 = v64;
                            } while (v19 != v63);
                        }
                        *(uint128_t *)v28 = v_shuffle32x4(v_fsub32x4(v62, *(uint128_u *)(((char *)(v1)) + v15)), *(uint128_u *)v28, 0, 1, 2, 7);
                        *(float_u *)(v28 + 12) = v27 * v7 * v34;
                    }
                    v66 = *(uint128_t *)v28;
                    v67 = (uint128_t)as_u32(1.0f + *(float_u *)(v28 + 12));
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = v_fmul32x4(0x3f80000000000000, v68);
                    v70 = v_fmul32x4(v68, u128(0x3f800000, 0x0));
                    if (!(v35 > 1.0000009e-18f)) {
                        v71 = 1.0000009e-18f;
                    } else {
                        v71 = v35;
                    }
                    v72 = v_fmul32x4(0x3f800000, v68);
                    v73 = (uint32_t)v31;
                    v74 = (uint32_t)v32;
                    v75 = (uint32_t)v33;
                    v76 = v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0);
                    v77 = v_fmuladd32x4(0x3f800000, v76, v_fmuladd32x4(v70, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
                    v78 = v_fmuladd32x4(v76, 0x3f80000000000000, v_fmuladd32x4(v70, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v74, v74, 0, 0, 0, 0)))));
                    v79 = v_fmuladd32x4(v76, u128(0x3f800000, 0x0), v_fmuladd32x4(v70, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0)))));
                    v80 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                    v81 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                    v82 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                    v83 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                    v84 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                    v85 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                    v86 = v_fmuladd32x4(v_fneg32x4(v80), v84, v_fmul32x4(v82, v83));
                    v87 = v_fmuladd32x4(v_fneg32x4(v81), v83, v_fmul32x4(v80, v85));
                    v88 = v_fmuladd32x4(v_fneg32x4(v82), v85, v_fmul32x4(v81, v84));
                    v89 = v_shuffle32x4(v_fmul32x4(v86, v79), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rcpps(v91);
                    v93 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                    v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92);
                    v94 = v_shuffle32x4(v87, v86, 0, 4, 1, 5);
                    v58 = v_fmuladd32x4(v_fsub32x4(v66, v36), v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v36)));
                    v55 = v_shuffle32x4(v94, v93, 0, 4, 1, 5);
                    v60 = v_fmul32x4(v_shuffle32x4(v94, v93, 2, 6, 3, 7), v59);
                    v61 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v87, v86, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5), v59);
                    v14 = v14;
                }
                v95 = (uint32_t)v58;
                v96 = v_fmuladd32x4(v61, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v59, v_shuffle32x4(v95, v95, 0, 0, 0, 0)), v55)));
                v97 = v_fadd32x4(v30, v96);
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) * v8;
                if (v100 > v17 * v17) {
                    v101 = (uint128_t)as_u32(f32_sqrt(v100));
                    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                    v103 = rcpps(v102);
                    v96 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v97, v_shuffle32x4(v26, v26, 3, 3, 3, 3))), v_fmuladd32x4(v_fmuladd32x4(v103, v102, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103)), v_fneg32x4(v30));
                }
                if ((uint16_t)v19 != 0) {
                    v104 = (uint32_t)v96;
                    v105 = 0;
                    do {
                        v106 = *(uint32_u *)(((char *)(v13)) + (v105 << 2) + 32);
                        v107 = v105 + 1;
                        v108 = ((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + (v105 << 1) + 4) << 4);
                        *(uint128_t *)v108 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v33, v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v32, v_fmul32x4(v31, v_shuffle32x4(v104, v104, 0, 0, 0, 0)))), v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)v108);
                        v105 = v107;
                    } while (v19 != v105);
                }
                *(uint128_t *)v29 = v_fadd32x4(v30, v96);
                v109 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v14 = v14 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
            continue_b22:
                v12 = v12 + 1;
                v13 = ((char *)(v13)) + 96;
            } while (v12 != (uint32_t)a1);
            v111 = v11 + 1;
            if (v111 >= v10 || !(v14 > v9)) {
                return;
            }
            v11 = v111;
        }
    }
    return;
}

void sub_144f75f70(int32_t a1, void *a2, int32_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v7, *v10;
    int32_t v3, v27;
    uint64_t v4, v6;
    float v8, v15, v16, v19, v20, v25;
    uint128_t v9, v11, v12, v13, v14, v17, v21, v22, v23, v24, v26;
    uint16_t v18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a1 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = 0;
        v5 = ((char *)(a2)) + 4;
        v6 = 0;
        do {
            v7 = ((char *)(v2)) + v4;
            v8 = *(float_u *)(((char *)(v7)) + 12);
            v9 = *(uint128_t *)v7;
            if (v8 > 0.0f) {
                v10 = ((char *)(v1)) + v4;
                v11 = *(uint128_t *)v10;
                v12 = v_fsub32x4(v11, v9);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) / (v8 + 1.1920929e-7f);
                if (v15 > 1.0f) {
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    v17 = (uint128_t)as_u32(v16 * -0.5f * f32_fma(v16, v15 * v16, -3.0f));
                    v11 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12, v9);
                    *(uint128_t *)v10 = v11;
                }
                v18 = *(uint16_u *)v5;
                v19 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v5)) - 2) * 0.00024414435f;
                if (v6 == v18) goto continue_144f76085;
                v20 = v19 * v19;
                v21 = *(uint128_t *)(((char *)(v2)) + ((uint32_t)v18 << 4));
                v22 = v_fsub32x4(v11, v21);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                if (!(v25 > v20)) goto continue_144f76085;
                v26 = (uint128_t)as_u32(f32_sqrt(v20 / v25));
                v9 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v22, v21);
            }
            *(uint128_t *)(((char *)(v1)) + v4) = v9;
        continue_144f76085:
            v6 = v6 + 1;
            v4 = v4 + 16;
            v5 = ((char *)(v5)) + 6;
        } while ((uint32_t)a1 != v6);
        v27 = v3 + 1;
        v3 = v27;
    } while (v3 < a3 && 0.0f > a4);
    return;
}

void class_14667c850::vf8(float a2)
{
    int32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    float v6, v7, v8, v9;

    v1 = (uint32_t)this->vt->vf4(this);
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (void *)this->f0x38_64;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + (v4 << 2);
        v6 = *(float_u *)v5;
        v7 = *(float_u *)(((char *)(v3)) + (v4 << 3)) - v6;
        v8 = as_f32(as_u32(v7) & 0x7fffffff);
        if (v8 > 0.05f) {
            v9 = f32_fma(-0.05f / v8 + 1.0f, v7 * f32_min_x86(1.0f, a2 * 10000.0f), v6);
            *(uint32_u *)v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < -100.0f), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v9)), 0, 32));
        }
        v4 = v4 + 1;
    } while ((uint32_t)v1 != v4);
    return;
}

int8_t sub_144f76210(float a1, struct s_144f76210_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v12, *v24;
    uint32_t v4, v18;
    uint64_t v5, v8, v10, v19, v20, v22;
    float v7, v9, v11, v14, v16, v17, v21, v23, v26, v28, v29;
    uint128_t v13, v15, v25, v27;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 4;
        v6 = ((char *)(v3)) + 92;
        v7 = 1.0f / (a1 * a1);
        if (a2 != NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v6)) - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b7;
                v10 = (uint64_t)v1 + v8 + 12;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b7;
                v12 = ((char *)(v2)) + (v8 << 1);
                v13 = *(uint64_u *)(((char *)(v12)) + 20);
                v14 = *(float_u *)(((char *)(v12)) + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (!(v16 >= v9) && !(0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff))) goto continue_b7;
                v17 = v11 - f32_sqrt(v16);
                if (0.0f >= v17) {
                    v18 = a2->f0x4_32;
                    if (v18 >= a2->f0x0_32) {
                        a2->f0x8_32 = a2->f0x8_32 + 1;
                    } else {
                        v19 = a2->f0x10_64 + ((uint64_t)v18 << 3);
                        *(uint32_u *)v19 = 1;
                        *(uint32_u *)(v19 + 4) = *(uint32_u *)(((char *)(a4)) + v8);
                        a2->f0x4_32 = a2->f0x4_32 + 1;
                    }
                    v17 = 0.0f;
                    v4 = v4 + 1;
                }
                *(float_u *)v10 = v17;
            continue_b7:
                v8 = v8 + 16;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = ((char *)(v6)) + 96;
            }
        }
        v20 = 0;
        v4 = 0;
        do {
            v21 = *(float_u *)(((char *)(v6)) - 4);
            if (!(*(float_u *)v6 >= v21)) goto continue_b14;
            v22 = (uint64_t)v1 + v20 + 12;
            v23 = *(float_u *)v22;
            if (!(v23 > 0.0f)) goto continue_b14;
            v24 = ((char *)(v2)) + (v20 << 1);
            v25 = *(uint64_u *)(((char *)(v24)) + 20);
            v26 = *(float_u *)(((char *)(v24)) + 16);
            v27 = v_fmul32x4(v25, v25);
            v28 = (as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) + f32_fma(v26, v26, as_f32((uint32_t)v27))) * v7;
            if (v28 >= v21 || 0.0001f > as_f32(as_u32(f32_fma(-v23, v23, v28)) & 0x7fffffff)) {
                v29 = v23 - f32_sqrt(v28);
                *(float_u *)v22 = f32_max_x86(0.0f, v29);
                v4 = v4 + 1 - !(0.0f >= v29);
            }
        continue_b14:
            v20 = v20 + 16;
            v6 = ((char *)(v6)) + 96;
        } while (v5 != v20);
    }
    return v4 != 0;
}

float sub_144f76400(int32_t a1, struct s_144f76400_1 *a2, void *a3, struct s_144f76400_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v12, *v19, *v21, *v23, *v25, *v34, *v36, *v78, *v79;
    float v4, v5, v15, v16, v31, v41, v61, v62, v63, v64, v65, v68, v69, v70, v76, v77, v80, v81, v82,
        v83, v84, v85, v86, v87, v108, v116;
    int32_t v6, v124;
    uint32_t v7, v10;
    uint64_t v8, v11;
    struct s_144f76400_1 *v9;
    uint16_t v13, v14, v17, v18, v32, v33;
    uint128_t v20, v22, v24, v26, v27, v28, v29, v30, v35, v37, v38, v39, v40, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v66, v67, v71, v72, v73,
        v74, v75, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121,
        v122, v123;
    uint8_t local_198[8];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 >= 1) {
        v4 = a4->f0x18_f32;
        v5 = a4->f0xc_f32;
        v6 = a4->f0x0_32;
        v7 = 0;
        for (;;) {
            v8 = 0;
            v9 = a2;
            v10 = 0;
            do {
                v11 = v8 << 3;
                v12 = ((char *)(v2)) + v11;
                if ((*(uint8_t *)v12 & 1) != 0) goto continue_b24;
                v13 = v9->f0x0_16;
                v14 = v9->f0x2_16;
                if (v13 == v14) goto continue_b24;
                v15 = v9->f0xc_f32;
                v16 = v15 * v4 * v9->f0x14_f32;
                if (!(v16 > 1.0000009e-18f)) {
                    v16 = 1.0000009e-18f;
                }
                v17 = v9->f0x4_16;
                v18 = v9->f0x6_16;
                v19 = ((char *)(v1)) + ((uint32_t)v13 << 4);
                v20 = *(uint128_t *)v19;
                v21 = ((char *)(v1)) + ((uint32_t)v14 << 4);
                v22 = *(uint128_t *)v21;
                *(uint64_u *)local_198 = v18;
                v23 = ((char *)(v1)) + ((uint32_t)v17 << 4);
                v24 = *(uint128_t *)v23;
                v25 = ((char *)(v1)) + ((uint32_t)v18 << 4);
                v26 = *(uint128_t *)v25;
                v27 = v_fadd32x4(v26, v24);
                v28 = v_fmul32x4(v_fsub32x4(v27, v_fadd32x4(v22, v20)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                if (v31 == 0.0f) goto continue_b24;
                v32 = v9->f0x8_16;
                v33 = v9->f0xa_16;
                v34 = ((char *)(v1)) + ((uint32_t)v32 << 4);
                v35 = *(uint128_t *)v34;
                v36 = ((char *)(v1)) + ((uint32_t)v33 << 4);
                v37 = *(uint128_t *)v36;
                v38 = v_fmul32x4(v_fadd32x4(v37, v_fsub32x4(v35, v27)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                if (v41 != 0.0f) {
                    v42 = v_fsub32x4(v26, v24);
                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v28), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fneg32x4(v47);
                    v52 = v_fmuladd32x4(v51, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28);
                    v53 = v_shuffle32x4(v_fmul32x4(v47, v38), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v38);
                    v57 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    v63 = v62 * v61;
                    v64 = as_f32(rsqrtss(as_u32(v63)));
                    v65 = -0.5f * v64 * f32_fma(v64, v63 * v64, -3.0f);
                    v66 = v_shuffle32x4(v_fmul32x4(v52, v56), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                    v69 = v68 * v65;
                    if (!(v69 > -1.0f)) {
                        v69 = -1.0f;
                    }
                    if (!(1.0f > v69)) {
                        v69 = 1.0f;
                    }
                    v70 = 1.0f + v69;
                    v71 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_shuffle32x4(v56, v56, 2, 0, 5, 7))), v42), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    if (f32_lessgreater(as_f32((uint32_t)v73), 0.0f) || f32_unordered(as_f32((uint32_t)v73), 0.0f)) {
                        v74 = 0x3f800000;
                    } else {
                        v74 = 0;
                    }
                    v75 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v74);
                    if (v70 != 0.0f) {
                        v76 = (1.0f - v69) / v70;
                        if (0.0f > v76) {
                            v76 = 0.0f;
                        }
                        v77 = f32_sqrt(v76 * 0.5f) * as_f32((uint32_t)v75);
                    } else {
                        v77 = as_f32((uint32_t)v75) * 3.4028235e38f;
                    }
                    v78 = ((char *)(v3)) + v11;
                    v79 = ((char *)(v78)) + 4;
                    v80 = *(float_u *)v79;
                    v81 = *(float_u *)(((char *)(a3)) + ((uint64_t)v17 << 2));
                    v82 = *(float_u *)(((char *)(a3)) + ((uint64_t)v13 << 2));
                    v83 = *(float_u *)(((char *)(a3)) + ((uint64_t)v14 << 2));
                    v84 = *(float_u *)(((char *)(a3)) + ((uint64_t)v32 << 2));
                    v85 = *(float_u *)(((char *)(a3)) + (*(uint64_u *)local_198 << 2));
                    *(uint32_u *)local_198 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v33 << 2));
                    v86 = v77 - v9->f0x10_f32;
                    v87 = v70 * v70 * v77;
                    *(float_u *)v78 = v86;
                    if (v87 != 0.0f) {
                        v88 = v_fmuladd32x4(v51, v_shuffle32x4(v47, v47, 1, 1, 5, 5), 0x3f80000000000000);
                        v89 = (uint128_t)as_u32(v68 / v62);
                        v90 = (uint128_t)as_u32(v68 / v61);
                        v91 = v_fneg32x4(v56);
                        v92 = v_fmuladd32x4(v91, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v52);
                        v93 = v_fmuladd32x4(v52, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v91);
                        v94 = (uint32_t)v47;
                        v95 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                        v96 = v_fmuladd32x4(v51, v_shuffle32x4(v94, v94, 0, 0, 0, 0), 0x3f800000);
                        v97 = v_fmuladd32x4(v51, v_shuffle32x4(v47, v47, 2, 2, 6, 6), u128(0x3f800000, 0x0));
                        v98 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
                        v99 = v_shuffle32x4(v98, v95, 2, 6, 3, 7);
                        v100 = v_shuffle32x4(v98, v95, 0, 4, 1, 5);
                        v101 = (uint32_t)v92;
                        v102 = (uint32_t)v93;
                        v103 = v_shuffle32x4(v_shuffle32x4(v96, v97, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v104 = (uint128_t)as_u32(v15 * -0.5f * v65 / v87);
                        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                        v106 = v_fmul32x4(v_fmuladd32x4(v103, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v100))), v105);
                        v107 = v_fmul32x4(v105, v_fmuladd32x4(v103, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v100))));
                        v108 = *(float_u *)local_198;
                        v109 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v111 = v_fadd32x4(v107, v106);
                        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                        v114 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                        v116 = f32_fma(v15 + v15, v86 - *(float_u *)(((char *)(v12)) + 4), v16 * v80) / f32_fma(-as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), v83 + v82, -f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))), v85 + v81, f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))), v108 + v84, v16)));
                        v117 = (uint128_t)as_u32(v116 * v82);
                        v118 = (uint128_t)as_u32(v116 * v85);
                        v119 = (uint128_t)as_u32(v116 * v83);
                        v120 = (uint128_t)as_u32(v116 * v81);
                        v121 = v_fneg32x4(v111);
                        v122 = (uint128_t)as_u32(v116 * v84);
                        v123 = (uint128_t)as_u32(v116 * v108);
                        v20 = v_fmuladd32x4(v107, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v20);
                        v22 = v_fmuladd32x4(v107, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v22);
                        v24 = v_fmuladd32x4(v121, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v24);
                        v26 = v_fmuladd32x4(v121, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v26);
                        v35 = v_fmuladd32x4(v106, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v35);
                        v37 = v_fmuladd32x4(v106, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v37);
                    } else {
                        v116 = 0.0f;
                    }
                    *(uint128_t *)v19 = v20;
                    *(uint128_t *)v21 = v22;
                    *(uint128_t *)v23 = v24;
                    *(uint128_t *)v25 = v26;
                    *(uint128_t *)v34 = v35;
                    *(uint128_t *)v36 = v37;
                    *(float_u *)v79 = v116 + v80;
                    v10 = as_u32(f32_fma(v116, v116, as_f32(v10)));
                }
            continue_b24:
                v8 = v8 + 1;
                v9 = ((struct s_1447dbe40_1 *)(((char *)((void *)v9)) + 40));
            } while ((uint32_t)a1 != v8);
            v124 = v7 + 1;
            if (v124 >= v6 || !(as_f32(v10) > v5)) {
                return as_f32(v10);
            }
            v7 = v124;
        }
    }
    return 0.0f;
}

void sub_144f76bc0(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int32_t v1, v6, v60;
    void *v2, *v3, *v4, *v8, *v10, *v21, *v29, *v38, *v39, *v51, *v57, *v58;
    float v5, v9, v11, v25, v35, v36, v47, v48, v49;
    uint64_t v7, v15, v16, v17, v20, v52, v55, v56;
    uint32_t v12;
    uint128_t v13, v14, v18, v19, v22, v23, v24, v26, v27, v28, v30, v31, v32, v33, v34, v37, v40, v41,
        v42, v43, v44, v45, v46, v50, v53, v54, v59;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = as_f32(a6);
    v6 = 0;
    do {
        v7 = 0;
        v8 = a2;
        v9 = 0.0f;
        for (;;) {
            v10 = ((char *)(a2)) + v7 * 92;
            v11 = *(float_u *)(((char *)(v10)) + 28) * *(float_u *)(((char *)(v10)) + 68);
            if (v11 != 0.0f) {
                v12 = (uint32_t)*(uint16_u *)v10 & 0xf;
                if (v12 == 0) {
                    v13 = 0;
                    v14 = 0;
                } else {
                    v15 = 0;
                    v14 = 0;
                    v13 = 0;
                    do {
                        v16 = v15 + 1;
                        v17 = (uint32_t)*(uint16_u *)(((char *)(v8)) + (v15 << 1) + 4) << 4;
                        v18 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v8)) + v15 + 20));
                        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                        v14 = v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v2)) + v17), v14);
                        v13 = v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v3)) + v17), v13);
                        v15 = v16;
                    } while (v12 != v15);
                }
                v20 = (uint32_t)*(uint16_u *)(((char *)(v10)) + 64) << 5;
                v21 = ((char *)(a3)) + v20;
                v22 = *(uint128_t *)(((char *)(v21)) + 16);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v_fsub32x4(v14, *(uint128_u *)v21)), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                if (0.0f > v25) {
                    v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v22);
                    v27 = v_fadd32x4(v13, v26);
                    v28 = v_fadd32x4(v14, v26);
                } else {
                    v27 = v13;
                    v28 = v14;
                }
                v29 = ((char *)(a4)) + v20;
                v30 = *(uint128_t *)(((char *)(v29)) + 16);
                v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v27, *(uint128_u *)v29), v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v33)) {
                    v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v35 = as_f32((uint32_t)v34) / v11;
                    v36 = v35 * v11;
                    v37 = v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v27);
                    v38 = ((char *)(v4)) + (v7 << 5);
                    v39 = ((char *)(v38)) + 28;
                    *(float_u *)v39 = v35 + *(float_u *)v39;
                    v40 = v_fsub32x4(*(uint128_t *)v29, *(uint128_u *)v21);
                    v41 = v_fsub32x4(v37, v_fadd32x4(v28, v40));
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v30), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fmuladd32x4(v_fneg32x4(v30), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v41);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                    v48 = as_f32(rsqrtss(as_u32(v47)));
                    v49 = v36 * *(float_u *)(((char *)(v10)) + 76) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)) + 1e-12f);
                    v50 = (uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v49 < 1.0f), 0, 32), insert128(v34, as_u32(v49), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)v38 = v_shuffle32x4(v30, *(uint128_u *)v38, 0, 1, 2, 7);
                    *(uint32_u *)(((char *)(v38)) + 12) = v34;
                    v51 = ((char *)(v38)) + 16;
                    *(uint128_t *)v51 = v_shuffle32x4(v40, *(uint128_u *)v51, 0, 1, 2, 7);
                    v27 = v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v37);
                    v9 = f32_fma(v35, v35, v9);
                }
                if ((uint16_t)v12 != 0) {
                    v52 = 0;
                    do {
                        v53 = *(uint32_u *)(((char *)(v8)) + (v52 << 2) + 32);
                        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                        v55 = v52 + 1;
                        v56 = (uint32_t)*(uint16_u *)(((char *)(v8)) + (v52 << 1) + 4) << 4;
                        v57 = ((char *)(v2)) + v56;
                        v58 = ((char *)(v3)) + v56;
                        v59 = v_fmuladd32x4(v_fsub32x4(v27, v13), v54, *(uint128_u *)v58);
                        *(uint128_t *)v57 = v_fmuladd32x4(v54, v_fsub32x4(v28, v14), *(uint128_t *)v57);
                        *(uint128_t *)v58 = v59;
                        v52 = v55;
                    } while (v12 != v52);
                }
            }
            v7 = v7 + 1;
            if (v7 == a1) break;
            v8 = ((char *)(v8)) + 92;
        }
        v60 = v6 + 1;
        v6 = v60;
    } while (v6 < v1 && v9 > v5);
    return;
}
