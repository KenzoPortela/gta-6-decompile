#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a81410.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000d780.h"
#include "unsorted/140037f30.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/14031a940.h"
#include "unsorted/140349380.h"
#include "unsorted/1403ab770.h"
#include "unsorted/14044a690.h"
#include "unsorted/140761840.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/14082b540.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/140c33a60.h"
#include "unsorted/14149b460.h"
#include "unsorted/14175ce30.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/141db4810.h"
#include "unsorted/141f8a200.h"
#include "unsorted/142070830.h"
#include "unsorted/142072630.h"
#include "unsorted/142072a90.h"
#include "unsorted/142571370.h"
#include "unsorted/142579170.h"
#include "unsorted/143a72700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e9b6c0.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f55270.h"
#include "unsorted/145052960.h"
#include "unsorted/1451040e0.h"
#include "unsorted/14512b0e0.h"
#include "unsorted/145200f10.h"
#include "unsorted/145200f60.h"
#include "unsorted/1453b8850.h"
#include "unsorted/1453e3640.h"
#include "unsorted/1453f0e70.h"
#include "unsorted/145587a60.h"
#include "unsorted/1455ae210.h"
#include "unsorted/1455ae390.h"
#include "unsorted/1455ae430.h"
#include "unsorted/1455ae490.h"
#include "unsorted/1455c4100.h"
#include "unsorted/1455c41a0.h"
#include "unsorted/1455c41e0.h"

int32_t sub_143a81410(uint32_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v5, v9, v11, v30, v37, v40, v55;
    uint64_t v2, v3, v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v39, v42, v48, v49, v50, v53, v56, v62, v63;
    uint128_t v6, v7, v8, v10, v44, v45, v46, v47, v58, v59, v60, v61;
    float v36, v51;
    struct s_142573740_0 *v38;
    void *v41, *v54;
    struct s_143a81410_35 *v43;
    struct s_14005df20_0 *v52;
    struct s_143a81410_34 *v57;
    uint8_t local_268[120];
    uint8_t local_1c8[32];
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

    v1 = a5;
    v2 = a10;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2824) = v1;
    if (!((v1 >> 8) & 1)) {
        v6 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.707f), 0, 32);
        v7 = insert128(a4, as_u32(as_f32((uint32_t)a4) * -0.707f), 0, 32);
        v8 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_108 = *(uint64_u *)a2;
        v9 = (uint32_t)sub_145104670(&local_108);
        *(uint32_u *)&local_268[112] = v9;
        v10 = *(uint128_t *)a2;
        local_118 = v_fadd32x4(v_shuffle32x4(0, v8, 4, 1, 2, 3), v10);
        v11 = (uint32_t)sub_145104670(&local_118);
        if (v9 == v11) {
            v12 = 1;
        } else {
            *(uint32_u *)&local_268[116] = v11;
            v12 = 2;
        }
        local_128 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v10);
        v13 = sub_145104670(&local_128);
        v14 = (uint32_t)v12;
        v15 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v15 << 2) + 112) != (uint32_t)v13) goto continue_143a81587;
            if ((uint32_t)v12 != (uint32_t)v15) break;
            v12 = (uint32_t)v12 + 1;
            *(uint32_u *)(local_268 + (v14 << 2) + 112) = v13;
            v14 = v12;
            break;
        continue_143a81587:
            v15 = v15 + 1;
            if (v14 == v15) {
                v12 = (uint32_t)v12 + 1;
                *(uint32_u *)(local_268 + (v14 << 2) + 112) = v13;
                v14 = v12;
                break;
            }
        }
        local_138 = v_fadd32x4(v_shuffle32x4(0, a4, 0, 4, 1, 5), v10);
        v16 = sub_145104670(&local_138);
        v17 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v17 << 2) + 112) != (uint32_t)v16) goto continue_143a815f9;
            if ((uint32_t)v12 != (uint32_t)v17) break;
            v12 = (uint32_t)v12 + 1;
            *(uint32_u *)(local_268 + (v14 << 2) + 112) = v16;
            v14 = v12;
            break;
        continue_143a815f9:
            v17 = v17 + 1;
            if (v14 == v17) {
                v12 = (uint32_t)v12 + 1;
                *(uint32_u *)(local_268 + (v14 << 2) + 112) = v16;
                v14 = v12;
                break;
            }
        }
        local_148 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 4, -1, -1), v10);
        v18 = sub_145104670(&local_148);
        v19 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v19 << 2) + 112) != (uint32_t)v18) goto continue_143a8162f;
            if ((uint32_t)v12 != (uint32_t)v19) break;
            *(uint32_u *)(local_268 + (v14 << 2) + 112) = v18;
            v12 = (uint32_t)v12 + 1;
            break;
        continue_143a8162f:
            v19 = v19 + 1;
            if (v14 == v19) {
                *(uint32_u *)(local_268 + (v14 << 2) + 112) = v18;
                v12 = (uint32_t)v12 + 1;
                break;
            }
        }
        local_158 = v_fadd32x4(v_shuffle32x4(0, a4, 4, 1, 2, 3), v10);
        v20 = sub_145104670(&local_158);
        v21 = (uint32_t)v12;
        v22 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v22 << 2) + 112) != (uint32_t)v20) goto continue_143a81665;
            if ((uint32_t)v12 != (uint32_t)v22) break;
            *(uint32_u *)(local_268 + (v21 << 2) + 112) = v20;
            v12 = (uint32_t)v12 + 1;
            break;
        continue_143a81665:
            v22 = v22 + 1;
            if (v21 == v22) {
                *(uint32_u *)(local_268 + (v21 << 2) + 112) = v20;
                v12 = (uint32_t)v12 + 1;
                break;
            }
        }
        local_168 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 4, -1, -1), v10);
        v23 = sub_145104670(&local_168);
        if ((int32_t)v12 < 1) {
            return 0;
        }
        v24 = (uint32_t)v12;
        v25 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v25 << 2) + 112) != (uint32_t)v23) goto continue_143a816a4;
            if ((uint32_t)v25 != (uint32_t)v12) break;
            *(uint32_u *)(local_268 + (v24 << 2) + 112) = v23;
            v12 = (uint32_t)v12 + 1;
            break;
        continue_143a816a4:
            v25 = v25 + 1;
            if (v24 == v25) {
                *(uint32_u *)(local_268 + (v24 << 2) + 112) = v23;
                v12 = (uint32_t)v12 + 1;
                break;
            }
        }
        local_178 = v_fadd32x4(v_shuffle32x4(0, v8, 0, 4, 1, 5), v10);
        v26 = sub_145104670(&local_178);
        v27 = (uint32_t)v12;
        if ((int32_t)v12 < 1) {
            v28 = 0;
        } else {
            v28 = 0;
            while (*(uint32_u *)(local_268 + (v28 << 2) + 112) != (uint32_t)v26) {
                v28 = v28 + 1;
                if (v27 == v28) {
                    *(uint32_u *)(local_268 + (v27 << 2) + 112) = v26;
                    v12 = (uint32_t)v12 + 1;
                    goto L_b35;
                }
            }
        }
        if ((uint32_t)v28 == (uint32_t)v12) {
            *(uint32_u *)(local_268 + (v27 << 2) + 112) = v26;
            v12 = (uint32_t)v12 + 1;
        }
    L_b35:
        local_188 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 4, -1, -1), v10);
        v29 = sub_145104670(&local_188);
        v30 = a5;
        v31 = (uint32_t)v12;
        if ((int32_t)v12 < 1) {
            v32 = 0;
        } else {
            v32 = 0;
            while (*(uint32_u *)(local_268 + (v32 << 2) + 112) != (uint32_t)v29) {
                v32 = v32 + 1;
                if (v31 == v32) {
                    *(uint32_u *)(local_268 + (v31 << 2) + 112) = v29;
                    v12 = (uint32_t)v12 + 1;
                    goto L_b40;
                }
            }
        }
        if ((uint32_t)v32 == (uint32_t)v12) {
            *(uint32_u *)(local_268 + (v31 << 2) + 112) = v29;
            v12 = (uint32_t)v12 + 1;
        }
    L_b40:
        v33 = (v30 & 0x1be65) != 0 ? (uint64_t)sub_143a88350 : 0;
        if ((int32_t)v12 < 1) {
            return 0;
        }
        v34 = (uint32_t)v12;
        *(ptr_u *)&local_1c8[24] = a3;
        if (((uint8_t)v30 & 8) != 0) {
            v35 = 0;
            v36 = 3.4028235e38f;
            v37 = 0;
            do {
                v38 = (struct s_142573740_0 *)sub_144f0eb80(*(uint32_u *)(local_268 + (v35 << 2) + 112), a1);
                if (v38 == NULL) goto continue_b66;
                v39 = a10;
                v40 = a5;
                v41 = (void *)a9;
                v42 = a7;
                local_198 = *(uint128_t *)a2;
                v43 = (struct s_143a81410_35 *)sub_142573740(v38, ((struct s_14005d3e0_0 *)(&local_198)), a4, local_1c8, v33, v40, v5, v42, ((uint64_t)(v41)), v39);
                if (v41 != NULL && *(uint8_t *)v41 == 1) {
                    return 0;
                }
                if (v43 != NULL) {
                    v44 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)a2);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    if (!(v36 > as_f32((uint32_t)v47))) goto continue_b66;
                    v48 = a8;
                    *(uint128_t *)*(uint64_u *)&local_1c8[24] = *(uint128_t *)local_1c8;
                    if (v48 != 0) {
                        v49 = ((uint64_t)(sub_144ea0c70(v43->f0x24_32)));
                        *(uint128_t *)a8 = *(uint128_t *)v49;
                    }
                    v37 = 2 - (uint32_t)((v43->f0x19_8 & 2) == 0);
                    if ((a5 >> 19) & 1) {
                        return v37;
                    }
                    v36 = as_f32((uint32_t)v47);
                }
            continue_b66:
                v35 = v35 + 1;
            } while (v34 != v35);
            return v37;
        }
        v50 = 0;
        v51 = 3.4028235e38f;
        v37 = 0;
        do {
            v52 = (struct s_14005df20_0 *)sub_144f0eb80(*(uint32_u *)(local_268 + (v50 << 2) + 112), a1);
            if (v52 == NULL) goto continue_b53;
            v53 = a10;
            v54 = (void *)a9;
            v55 = a5;
            v56 = a7;
            local_1a8 = *(uint128_t *)a2;
            *(uint128_u *)&local_268[72] = 0;
            v57 = (struct s_143a81410_34 *)sub_14005df20(v52, ((struct s_14005d3e0_0 *)(&local_1a8)), a4, ((struct s_14005d3e0_0 *)(local_1c8)), v33, 1, v55, v5, v56, *(uint64_u *)&local_268[72], __unset(stack_58), ((uint64_t)(v54)), v53);
            if (v54 != NULL && *(uint8_t *)v54 != 0) {
                return 0;
            }
            if (v57 != NULL) {
                v58 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)a2);
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                if (!(v51 > as_f32((uint32_t)v61))) goto continue_b53;
                v62 = a8;
                *(uint128_t *)*(uint64_u *)&local_1c8[24] = *(uint128_t *)local_1c8;
                if (v62 != 0) {
                    v63 = ((uint64_t)(sub_144ea0c70(v57->f0x24_32)));
                    *(uint128_t *)a8 = *(uint128_t *)v63;
                }
                v37 = 2 - (uint32_t)((v57->f0x19_8 & 2) == 0);
                if ((a5 >> 19) & 1) {
                    return v37;
                }
                v51 = as_f32((uint32_t)v61);
            }
        continue_b53:
            v50 = v50 + 1;
        } while (v34 != v50);
        return v37;
    }
    local_f8 = *(uint128_t *)a2;
    v37 = (uint32_t)sub_143a87c20(((struct s_14005d3e0_0 *)(&local_f8)), ((uint64_t)(a3)), a4, v1, v5, v4, a1, v3, v2);
    return v37;
}

int32_t sub_143a81a70(struct s_143a81a70_0 *a1, uint64_t a2, void *a3)
{
    uint64_t r14;
    uint64_t r13;
    struct s_143a81a70_32 *v1, *v15, *v42, *v78, *v286, *v322, *v363, *v377, *v389, *v602, *v699, *v717;
    void *v2, *v3, *v11, *v12, *v13, *v14, *v40, *v51, *v52, *v54, *v56, *v57, *v60, *v61, *v62, *v64,
        *v65, *v66, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v83, *v84, *v86, *v87, *v97, *v98,
        *v103, *v104, *v106, *v111, *v126, *v127, *v129, *v135, *v147, *v149, *v157, *v220, *v222, *v229,
        *v246, *v258, *v268, *v272, *v274, *v276, *v278, *v280, *v281, *v287, *v364, *v384, *v443, *v449,
        *v451, *v495, *v503, *v521, *v528, *v585, *v642, *v667, *v669, *v677, *v692, *v694, *v704, *v718,
        *v720, *v747, *v753, *v754, *v756, *v757, *v758;
    struct s_143a81a70_33 *v4, *v16, *v19, *v34, *v41, *v48, *v81, *v85, *v99, *v100, *v120, *v124, *v125,
        *v131, *v143, *v148, *v171, *v193, *v198, *v239, *v292, *v303, *v323, *v370, *v374, *v378, *v388,
        *v396, *v401, *v420, *v428, *v457, *v504, *v524, *v560, *v562, *v567, *v600, *v648, *v690, *v693,
        *v695, *v750, *v760;
    uint128_t v5, v6, v7, v10, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v82, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v105, v107, v108, v109, v112, v113, v114, v115, v116,
        v117, v118, v119, v121, v122, v123, v134, v136, v137, v138, v140, v141, v151, v154, v161, v162,
        v163, v164, v165, v166, v178, v179, v181, v182, v183, v184, v185, v186, v187, v188, v189, v199,
        v200, v201, v203, v205, v206, v207, v212, v213, v221, v224, v225, v226, v227, v230, v231, v232,
        v237, v238, v240, v241, v242, v243, v247, v248, v249, v250, v251, v252, v275, v279, v282, v283,
        v284, v285, v318, v319, v320, v321, v336, v337, v338, v339, v340, v341, v342, v343, v346, v355,
        v358, v359, v361, v385, v398, v405, v409, v410, v411, v412, v413, v414, v415, v417, v418, v419,
        v422, v424, v430, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v456, v458,
        v459, v460, v473, v475, v481, v482, v483, v507, v508, v512, v513, v514, v544, v545, v547, v550,
        v551, v552, v553, v554, v555, v563, v564, v618, v620, v621, v623, v624, v628, v631, v632, v633,
        v634, v635, v636, v637, v639, v643, v644, v645, v649, v650, v651, v652, v653, v654, v655, v656,
        v657, v658, v659, v660, v661, v682, v731, v732, v734, v735, v761, v762;
    float v8, v9, v20, v22, v35, v43, v44, v45, v46, v63, v77, v101, v139, v175, v195, v202, v208, v210,
        v218, v223, v228, v233, v234, v235, v236, v244, v245, v313, v314, v317, v344, v348, v352, v354,
        v356, v357, v406, v427, v445, v446, v453, v454, v461, v462, v471, v472, v474, v484, v506, v511,
        v537, v542, v546, v565, v575, v576, v577, v580, v581, v582, v583, v584, v587, v588, v589, v593,
        v599, v638, v646, v647, v662, v664, v671, v672, v681, v763, v764;
    uint16_t v17, v50, v102, v219, v269, v271, v466, v691;
    uint32_t v18, v21, v23, v39, v47, v49, v53, v55, v58, v59, v67, v110, v132, v159, v160, v167, v168,
        v170, v173, v174, v190, v191, v192, v194, v215, v253, v254, v255, v257, v259, v260, v265, v266,
        v267, v270, v273, v277, v289, v294, v324, v327, v329, v330, v331, v350, v353, v360, v369, v371,
        v379, v380, v381, v386, v392, v394, v397, v402, v403, v404, v407, v408, v425, v426, v444, v448,
        v450, v452, v470, v476, v485, v486, v487, v489, v493, v494, v497, v499, v501, v502, v518, v526,
        v527, v536, v539, v548, v549, v556, v559, v568, v571, v572, v622, v626, v640, v663, v666, v668,
        v670, v673, v675, v680, v687, v689, v698, v703, v709, v714, v715, v716, v721, v724, v725, v726,
        v727, v740, v742, v743, v745, v749, v752;
    uint8_t v68, v130, v133, v155, v156, v169, v197, v214, v263, v325, v328, v372, v373, v376, v391, v400,
        v455, v465, v468, v491, v517, v519, v525, v534, v573, v574, v641, v708, v713, v723;
    uint64_t v79, v80, v128, v145, v150, v152, v153, v177, v217, v256, v262, v290, v315, v316, v347, v362,
        v366, v367, v375, v382, v383, v387, v390, v393, v399, v416, v423, v431, v463, v464, v496, v500,
        v509, v510, v516, v531, v532, v561, v566, v570, v579, v591, v592, v594, v598, v601, v629, v630,
        v678, v679, v683, v701, v705, v706, v719, v729, v738, v739, v741, v744, v748, v751, v755, v759;
    struct s_143a81a70_36 *v142;
    struct s_144e9fea0_0 *v144;
    int64_t v146;
    struct s_143a81a70_37 *v158, *v746;
    bool v172, v480, v569, v578, v590;
    struct s_143a81a70_38 *v176, *v196, *v209, *v211, *v467, *v676, *v697, *v711;
    struct s_143a81a70_39 *v180, *v498, *v688;
    struct s_1453f1020_1 *v204;
    struct s_145200f60_0 *v216;
    struct s_143a81a70_42 *v261;
    struct s_143a81a70_44 *v264;
    int32_t v288, v332, v333, v334, v335, v345, v349, v365, v368, v429, v538, v728, v730, v733, v736,
        v737;
    struct s_143a81a70_47 *v291;
    struct s_143a81a70_48 *v293;
    struct s_143a81a70_49 *v295;
    struct s_143a81a70_50 *v296;
    int16_t v297, v298, v299, v300, v301, v302, v304, v305, v306, v307, v308, v309, v310, v311, v312,
        v326, v606, v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617;
    struct s_143a81a70_51 *v351;
    struct s_143a81a70_53 *v395;
    struct s_143a81a70_54 *v421;
    struct s_143a81a70_34 *v447, *v665;
    struct s_143a81a70_56 *v469;
    v256_t v477, v478, v479, v595, v684, v685, v686;
    struct s_143a81a70_57 *v488;
    struct s_143a81a70_58 *v490;
    struct s_143a81a70_59 *v492;
    struct s_143a81a70_72 *v505, *v540;
    struct s_143a81a70_60 *v515;
    struct s_143a81a70_63 *v520;
    struct s_143a81a70_64 *v522;
    struct s_144f0edb0_0 *v523;
    struct s_143a81a70_67 *v529;
    struct s_144e9fea0_0 *v530;
    struct s_143a81a70_68 *v533;
    struct s_143a81a70_70 *v535;
    struct s_143a81a70_73 *v541;
    struct s_143a81a70_74 *v543;
    struct s_144e9fea0_0 *v557;
    struct s_144e9fea0_1 *v558;
    struct s_143a81a70_83 *v586;
    struct s_14512b0e0_2 *v596;
    struct s_14512b0e0_3 *v597;
    struct s_143a81a70_87 *v603;
    struct s_143a81a70_85 *v604;
    struct s_143a81a70_86 *v605;
    struct s_145200f60_0 *v619;
    struct s_145200f60_0 *v625;
    struct s_145200f60_0 *v627;
    struct s_143a81a70_89 *v674;
    struct s_143a81a70_90 *v696;
    struct s_144f0ec80_0 *v700;
    struct s_143a81a70_91 *v702;
    struct s_143a81a70_93 *v707;
    struct s_143a81a70_94 *v710;
    struct s_143a81a70_95 *v712;
    struct s_143a81a70_96 *v722;
    uint8_t local_928[132];
    uint8_t local_8a4[36];
    uint8_t local_87c[104];
    uint32_t local_814;
    uint32_t local_810;
    uint8_t local_80c[32];
    uint8_t local_7ec[20];
    uint8_t local_7d8[84];
    uint32_t local_784;
    uint32_t local_780;
    uint8_t local_77c[20];
    uint8_t local_768[16];
    uint8_t local_758[64];
    uint64_t local_718;
    uint8_t local_70c[4];
    uint8_t local_708[128];
    uint8_t local_688[80];
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_48c[4];
    uint8_t local_488[4];
    uint8_t local_484[4];
    uint8_t local_480[4];
    uint8_t local_47c[4];
    uint8_t local_478[4];
    uint8_t local_474[4];
    uint8_t local_470[4];
    uint8_t local_46c[4];
    uint8_t local_468[4];
    uint8_t local_464[8];
    uint8_t local_45c[4];
    uint8_t local_458[4];
    uint8_t local_454[4];
    uint8_t local_450[4];
    uint8_t local_44c[164];
    uint8_t local_3a8[120];
    uint8_t local_328[128];
    uint8_t local_128[32];
    uint8_t local_108[32];

    local_718 = (uint64_t)a3;
    *(uint64_u *)local_768 = a2;
    v1 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(v256_u *)((uint64_t)v1 + 0x1df380) = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df360) = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df340) = v256(0, 0, 0, 0);
    v2 = (void *)((uint64_t)v1 + 0x1df320);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (void *)((uint64_t)v1 + 0x1df300);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df2e0) = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df2c0) = v256(0, 0, 0, 0);
    *(uint128_t *)v3 = *(uint128_t *)(a1->f0x0_64 + 304);
    v4 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v5 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)&v4->f0x130_64);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    *(float_u *)((uint64_t)v1 + 0x1df310) = f32_max_x86(v4->f0x210_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)) + v4->f0x214_f32);
    if ((v4->f0xd1_8 & 1) != 0) {
        v10 = *(uint128_t *)(((char *)((void *)v4)) + 496);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
            v11 = ((char *)((void *)v4)) + 288;
            v12 = ((char *)((void *)v4)) + 304;
            v10 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)v12);
        }
    } else {
        v13 = ((char *)((void *)v4)) + 304;
        v14 = ((char *)((void *)v4)) + 288;
        v10 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)v14);
    }
    *(uint128_t *)v2 = v10;
    sub_14044a690(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))));
    v15 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(uint64_u *)((uint64_t)v15 + 0x1da6d0) = 0;
    *(uint32_u *)((uint64_t)v15 + 0x1da6d8) = 0;
    a1->f0x2094_32 = 0;
    v16 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v17 = v16->f0xd0_32;
    if ((v17 >> 9) & 1) {
        v18 = 0x447a0000;
    } else if ((v17 >> 8) & 1) {
        v18 = *(uint32_u *)(g_146176928 + ((uint64_t)((v16->f0xd7_8 & 8) == 0) << 2));
    } else {
        v18 = 0x42480000;
    }
    *(uint32_u *)((uint64_t)v1 + 0x1df0d4) = v18;
    *(uint64_u *)((uint64_t)v1 + 0x1df0d8) = 0x4220000043480000;
    *(uint64_u *)(((char *)((void *)((uint64_t)v1 + 0x1df0d8))) + 8) = 0x42c80000447a0000;
    *(uint32_u *)((uint64_t)v1 + 0x1df0ec) = 0x41000000;
    *(uint64_u *)((uint64_t)v1 + 0x1df13c) = 0x4220000043480000;
    *(uint64_u *)(((char *)((void *)((uint64_t)v1 + 0x1df13c))) + 8) = 0x42c80000447a0000;
    *(uint128_t *)local_758 = 0;
    *(uint128_t *)((uint64_t)v1 + 0x1dc7b0) = 0;
    *(v256_u *)((uint64_t)v1 + 0x1dc780) = v256(0, 0, 0, 0);
    v19 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v20 = v19->f0x214_f32;
    *(uint32_u *)((uint64_t)v1 + 0x1df128) = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < v20), 0, 32), insert128(0x3f800000, as_u32(1.0f / v20), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v19->f0xd0_32;
    if ((v21 & 0x300) == 0) {
        v22 = v19->f0x1a0_f32;
        v23 = (r14 & 0xffffffffffffff00) | (uint8_t)(v22 * v22 > 0.0f);
    } else {
        v23 = 0;
    }
    v24 = *(uint128_t *)(((char *)((void *)v19)) + 0x5640);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 1.0f)) {
        v27 = 0;
    } else {
        v28 = (uint32_t)v24;
        v29 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v19)) + 0x5620), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v19)) + 0x5610), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 0x5600))));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v27 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    }
    *(uint128_t *)(((char *)((void *)v19)) + 0x6e00) = *(uint128_t *)&v19->f0x120_32;
    v34 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v35 = v34->f0x138_f32;
    v36 = v34->f0x1a0_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v34->f0x130_64;
    v39 = v34->f0x28_32;
    v40 = (void *)((uint64_t)v1 + 0x1df0b8);
    *(uint64_u *)v40 = 1;
    v41 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v42 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(uint32_u *)&local_928[124] = v39;
    v43 = f32_max_x86(v35 - as_f32((uint32_t)v37), -16383.0f);
    v44 = f32_min_x86(as_f32((uint32_t)v37) + v35, 16383.0f);
    v45 = f32_round_ceil(v43);
    v46 = f32_round_ceil(v44);
    v47 = (r13 & 0xffffffffffffff00) | (uint8_t)(v44 > v46);
    sub_143a87260(v41, v42);
    v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v49 = v48->f0xd0_32;
    if ((v49 >> 13) & 1) {
        *(uint32_u *)((uint64_t)v1 + 0x1df0c0) = 4;
        v50 = v48->f0xd0_32;
    } else {
        v50 = v49;
    }
    if ((v50 >> 12) & 1) {
        *(uint32_u *)((uint64_t)v1 + 0x1df0c0) = 3;
        v50 = v48->f0xd0_32;
    }
    if ((v50 >> 11) & 1) {
        *(uint32_u *)((uint64_t)v1 + 0x1df0c0) = 2;
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    } else if (*(uint32_u *)((uint64_t)v1 + 0x1df0c0) != 5) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    } else if (v48->f0x6e8c_f32 > 0.0f) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    } else if (v48->f0x6e90_f32 > 0.0f) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if (v48->f0x6e94_f32 > 0.0f || v48->f0x6e98_f32 > 0.0f) {
        v51 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v51 = *(uint8_t *)v51 | 0x40;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xd9_8 & 0x40) != 0 && (v48->f0x6e9c_f32 > 0.0f || v48->f0x6ea0_f32 > 0.0f)) {
        v52 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v52 = *(uint8_t *)v52 | 0x80;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v53 = v48->f0xd4_32;
    if ((v53 >> 29) & 1) {
        v54 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v54 = *(uint8_t *)v54 | 1;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v55 = v48->f0xd4_32;
    } else {
        v55 = v53;
    }
    if ((v55 >> 30) & 1) {
        *(uint64_u *)v40 = *(uint64_u *)v40 | 0x100000000;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xdd_8 & 8) != 0) {
        v56 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((int32_t)v48->f0xd4_32 <= -1) {
        v57 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v57 = *(uint8_t *)v57 | 2;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v58 = v48->f0xd8_32;
    if (((uint8_t)v58 & 1) == 0) {
        v59 = v58;
    } else {
        v60 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v60 = *(uint8_t *)v60 | 4;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v59 = v48->f0xd8_32;
    }
    if (((uint8_t)v59 & 0xc) != 0) {
        v61 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v61 = *(uint8_t *)v61 | 0x10;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v59 = v48->f0xd8_32;
    }
    if ((v59 >> 20) & 1) {
        if (v48->f0x6ed0_f32 > 0.0f) {
            v62 = (void *)((uint64_t)v1 + 0x1df0ba);
            *(uint8_t *)v62 = *(uint8_t *)v62 | 2;
            v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
        } else {
            v63 = v48->f0x6ed4_f32;
            if (f32_lessgreater(v63, 0.0f)) {
                v64 = (void *)((uint64_t)v1 + 0x1df0ba);
                *(uint8_t *)v64 = *(uint8_t *)v64 | 2;
                v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
            } else if (f32_unordered(v63, 0.0f)) {
                v65 = (void *)((uint64_t)v1 + 0x1df0ba);
                *(uint8_t *)v65 = *(uint8_t *)v65 | 2;
                v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
            }
        }
    }
    if (v48->f0x6ef8_f32 > 0.0f || v48->f0x6efc_f32 > 0.0f) {
        v66 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v66 = *(uint8_t *)v66 | 4;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xd0_8 & 4) != 0) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x40;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v67 = v48->f0xd4_32;
    if (((uint8_t)v67 & 0x10) == 0) {
        v68 = v67;
    } else {
        v69 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v69 = *(uint8_t *)v69 | 2;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v68 = v48->f0xd4_32;
    }
    if ((v68 & 0x20) != 0) {
        v70 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v70 = *(uint8_t *)v70 | 4;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if (v48->f0xa80_32 != 0) {
        v71 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v71 = *(uint8_t *)v71 | 8;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xd5_8 & 2) != 0) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 4;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xd9_8 & 0x10) != 0) {
        v72 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v72 = *(uint8_t *)v72 | 8;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xde_8 & 0x40) != 0) {
        v73 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v73 = *(uint8_t *)v73 | 0x20;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xd7_8 & 0x40) != 0) {
        *(uint64_u *)v40 = *(uint64_u *)v40 | 0x100000000;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xdd_8 & 8) != 0) {
        v74 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v74 = *(uint8_t *)v74 | 8;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((int32_t)v48->f0xd4_32 <= -1) {
        v75 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v75 = *(uint8_t *)v75 | 2;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v48->f0xd8_8 & 1) != 0) {
        v76 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v76 = *(uint8_t *)v76 | 4;
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v77 = v48->f0x1a4_f32;
    v78 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(ptr_u *)&local_8a4[4] = v1;
    *(float_u *)((uint64_t)v78 + 0x1e43b4) = v77 + -0.25f;
    if (v48->f0x1a8_32 != -1 && v48->f0x1ac_32 != 0xffff) {
        v79 = sub_141f8a200(((struct s_140026270_2 *)(((char *)((void *)v48)) + 424)), *(uint32_u *)&local_928[124]);
        v48 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if (v79 == 0) {
            v48->f0x1a8_64 = 0xffffffffffff;
            v48->f0x1b0_32 = 0;
        }
    }
    v80 = sub_14005c4d0(a1, local_768, ((char *)((void *)v48)) + 288, 0);
    v81 = (struct s_143a81a70_33 *)a1->f0x0_64;
    if ((uint32_t)v80 == 0) {
        v82 = *(uint128_t *)&v81->f0x120_32;
        v83 = *(ptr_u *)&local_8a4[4];
        *(uint32_u *)&local_80c[24] = v23;
        *(uint32_u *)&local_87c[64] = v21;
        v84 = (void *)((uint64_t)v83 + 0x1dc780);
        *(ptr_u *)&local_87c[52] = v84;
        *(uint128_t *)v84 = v82;
        v85 = (struct s_143a81a70_33 *)a1->f0x0_64;
        *(uint32_u *)((uint64_t)v83 + 0x1df118) = (uint32_t)as_u128(cosf(v85->f0x224_32));
        *(uint32_u *)((uint64_t)v83 + 0x1df11c) = (uint32_t)as_u128(cosf(v85->f0x228_32));
        *(uint32_u *)((uint64_t)v83 + 0x1df120) = (uint32_t)as_u128(cosf(v85->f0x22c_32));
        v86 = (void *)((uint64_t)v83 + 0x1dc7f0);
        *(uint32_u *)((uint64_t)v83 + 0x1df150) = v85->f0x6f0c_32;
        v87 = ((char *)((void *)v85)) + 512;
        v88 = *(uint128_t *)v87;
        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) > 1e-6f)) {
            v91 = 0;
        } else {
            *(uint128_t *)v86 = *(uint128_t *)v87;
            v92 = *(uint128_t *)v86;
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = rsqrtps(v95);
            v91 = v_fcmp_olt32x4(0, v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92);
        }
        *(uint128_t *)v86 = v91;
        v97 = *(ptr_u *)&local_8a4[4];
        v98 = *(ptr_u *)&local_87c[52];
        v99 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v100 = (struct s_143a81a70_33 *)((uint64_t)v97 + 0x1dc790);
        v101 = v99->f0x214_f32;
        v102 = v99->f0xd0_32;
        if ((v102 >> 9) & 1) {
            if (((uint8_t)v102 & 6) != 0 && (*(uint8_t *)(*(uint64_u *)((uint64_t)v97 + 0x1dc808) + 8) & 4) == 0) {
                *(uint32_u *)((uint64_t)v97 + 0x1df0d4) = 0x453b8000;
            }
            *(uint64_u *)((uint64_t)v97 + 0x1df0f8) = 0x4348000041700000;
            v103 = ((char *)((void *)v99)) + 496;
            v104 = (void *)((uint64_t)v97 + 0x1dc7d0);
            *(uint128_t *)v104 = *(uint128_t *)v103;
            *(uint128_t *)v100 = *(uint128_t *)v103;
            v100 = (struct s_143a81a70_33 *)a1->f0x0_64;
            v105 = v_fsub32x4(*(uint128_t *)&v100->f0x120_32, *(uint128_u *)(((char *)((void *)v100)) + 496));
            v106 = (void *)((uint64_t)v97 + 0x1dc7c0);
            *(uint128_t *)v106 = v105;
            v107 = *(uint128_t *)v104;
            v108 = v_shuffle32x4(v_fmul32x4(v107, v105), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = (uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)) ^ 0x80000000;
            *(uint32_u *)((uint64_t)v97 + 0x1df0f0) = v110;
            *(uint32_u *)((uint64_t)v97 + 0x1df0f4) = v110;
            v111 = (void *)((uint64_t)v97 + 0x1dc7e0);
            *(uint32_u *)v111 = (uint32_t)(v107 >> 32);
            *(uint32_u *)((uint64_t)v97 + 0x1dc7e4) = (uint32_t)v107 ^ 0x80000000;
            *(uint32_u *)((uint64_t)v97 + 0x1dc7e8) = 0;
            v112 = v_shuffle32x4(v_fmul32x4(v105, *(uint128_u *)v111), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            *(uint32_u *)((uint64_t)v97 + 0x1df114) = (uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)) ^ 0x80000000;
            *(uint128_t *)v98 = *(uint128_t *)v106;
            *(uint8_t *)((uint64_t)v97 + 0x1df0c9) = 1;
        } else {
            *(uint8_t *)((uint64_t)v97 + 0x1df0c9) = 0;
            if ((v99->f0xd1_8 & 1) != 0) {
                v114 = v_fsub32x4(*(uint128_t *)&v99->f0x120_32, *(uint128_u *)&v99->f0x130_64);
                v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = rsqrtps(v117);
                v119 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114);
            } else {
                v119 = *(uint128_t *)(((char *)((void *)v99)) + 352);
            }
            *(uint128_t *)v100 = v119;
        }
        v120 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if ((v120->f0xd1_8 & 3) == 0) {
            v80 = sub_142072630(((struct s_14005c4d0_32 *)(v120)), ((void *)(a1->f0x8_64)), &local_718, ((char *)((void *)v120)) + 304);
            v81 = (struct s_143a81a70_33 *)a1->f0x0_64;
            if ((uint32_t)v80 != 0 && ((uint32_t)v80 != 7 || (v81->f0xd2_8 & 0x10) == 0)) goto L_b80;
            v121 = v_fsub32x4(*(uint128_t *)&v81->f0x130_64, *(uint128_u *)&v81->f0x120_32);
            v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) {
                v81->f0xe4_32 = 2;
                *(uint128_t *)(((char *)((void *)v81)) + 608) = *(uint128_t *)&v81->f0x120_32;
                v124 = (struct s_143a81a70_33 *)a1->f0x0_64;
                *(uint128_t *)(((char *)((void *)v124)) + 624) = *(uint128_t *)&v124->f0x130_64;
                v125 = (struct s_143a81a70_33 *)a1->f0x0_64;
                v125->f0x670_32 = 0;
                v125->f0x674_16 = 0;
                v125->f0x678_32 = 0;
                v125->f0x67c_16 = 0;
                v125->f0x18_32 = 0;
                return 2;
            }
            v126 = *(ptr_u *)&local_8a4[4];
            v127 = (void *)((uint64_t)v126 + 0x1dc810);
            v128 = *(uint64_u *)v127;
            if (v128 == 0) {
                v100 = NULL;
            } else {
                sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), v128, 0);
                v100 = ((struct s_14149b660_32 *)(*(ptr_u *)v127));
            }
            if (*(uint64_u *)((uint64_t)v126 + 0x1dc808) == (uint64_t)v100) {
                v100 = (struct s_143a81a70_33 *)a1->f0x0_64;
                v100->f0xd0_32 = v100->f0xd0_32 | 0x40000;
            }
        } else {
            v126 = *(ptr_u *)&local_8a4[4];
            *(uint64_u *)((uint64_t)v126 + 0x1dc810) = 0;
        }
        v129 = *(ptr_u *)((uint64_t)v126 + 0x1dc808);
        if (v129 == NULL) {
            v130 = 0;
        } else {
            v130 = *(uint8_t *)(((char *)(v129)) + 8) >> 7;
        }
        *(uint8_t *)((uint64_t)v126 + 0x1df0ce) = v130;
        *(uint8_t *)&local_87c[76] = v45 > v43;
        *(uint8_t *)((uint64_t)v126 + 0x1df0cf) = v130 ^ 1;
        v131 = (struct s_143a81a70_33 *)a1->f0x0_64;
        *(uint128_t *)local_758 = *(uint128_t *)&v131->f0x120_32;
        v132 = v131->f0xd0_32;
        if ((v132 >> 9) & 1) {
            if ((v132 >> 28) & 1 && (*(uint8_t *)(((char *)(v129)) + 8) & 4) == 0) {
                v133 = v47;
                if ((*(uint8_t *)(((char *)(v129)) + 26) & 0x70) != 0) {
                    v134 = 0;
                } else {
                    v135 = *(ptr_u *)&local_8a4[4];
                    v131->f0xd0_32 = v132 & 0xffffffef;
                    v129 = *(ptr_u *)((uint64_t)v135 + 0x1dc808);
                    v134 = 0;
                }
            } else {
                v134 = 0;
                v133 = v47;
            }
        } else {
            v136 = v_fsub32x4(*(uint128_t *)&v131->f0x120_32, *(uint128_u *)&v131->f0x130_64);
            v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            if ((v132 >> 8) & 1) {
                if (!(as_f32((uint32_t)v134) > 0.0f)) {
                    v139 = as_f32((uint32_t)v134);
                } else {
                    ((float (*)(FD_ANYARGS))sub_144f55940)(v134,   &v140);
                    v139 = 1.0f / as_f32((uint32_t)v140);
                }
                v134 = (uint128_t)as_u32(f32_max_x86(v131->f0x210_f32 - v139, 0.0f));
                *(uint128_t *)(*(uint64_u *)&local_8a4[4] + 0x1dc7b0) = 0;
                v133 = v47;
            } else {
                v133 = v47;
                if (as_f32((uint32_t)v134) > 0.0f) {
                    ((float (*)(FD_ANYARGS))sub_144f55940)(v134,   &v141);
                    v134 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v141)), 0, 32);
                }
            }
        }
        v142 = (struct s_143a81a70_36 *)sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), ((uint64_t)(v129)), 0);
        v143 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if ((int8_t)v143->f0xda_8 <= -1) {
            if ((int32_t)v143->f0x1690_32 >= 1) {
                v144 = ((struct s_14005c700_36 *)(*(ptr_u *)local_768));
                v145 = 5792;
                v146 = 0;
                do {
                    v147 = ((char *)((void *)v143)) + v145;
                    if (*(uint8_t *)(((char *)(v147)) + 308) != 1) goto continue_b120;
                    if ((uint8_t)sub_14082b540(((struct s_14082b540_0 *)(v147)), v144, ((struct s_1402a1900_1 *)(*(uint64_u *)(*(uint64_u *)&local_8a4[4] + 0x1dc808)))) != 0) {
                        v142->f0x10_8 = v142->f0x10_8 | 0x20;
                        v143 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        goto L_b125;
                    }
                    v143 = (struct s_143a81a70_33 *)a1->f0x0_64;
                continue_b120:
                    v146 = v146 + 1;
                    v145 = v145 + 336;
                } while (v146 < (int32_t)v143->f0x1690_32);
            }
        }
    L_b125:
        sub_142072a90(((struct s_142072a90_0 *)(v143)));
        v148 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if ((v148->f0xd2_8 & 1) != 0 || a1->f0x2110_32 == 0) {
            v149 = *(ptr_u *)&local_8a4[4];
            v150 = v148->f0x124_64;
            v151 = *(uint32_u *)((uint64_t)v149 + 0x1dc790);
            v152 = *(uint64_u *)((uint64_t)v149 + 0x1dc794);
            v153 = *(uint64_u *)((uint64_t)v149 + 0x1dc808);
            *(uint128_t *)local_328 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v148->f0x120_32, v150, 64, 64), (uint128_t)v150, 0, 2, 5, 7), v151, 0, 1, 2, 4);
            v154 = v_shuffle32x4((uint128_t)v152, v151, 0, 1, 4, 3);
            *(uint128_t *)&local_328[16] = v_shuffle32x4(v154, v154, 0, 1, 6, 4);
            *(uint32_u *)&local_328[32] = (uint32_t)(v152 >> 32);
            *(uint64_u *)&local_328[96] = v153;
            *(ptr_u *)&local_328[104] = v142;
            *(uint32_u *)&local_328[120] = 0xffff0000;
            *(uint128_u *)&local_328[76] = 0;
            *(uint64_u *)&local_328[112] = 0;
            sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v134, local_328);
            v155 = *(uint32_u *)&local_87c[64];
            v156 = *(uint32_u *)&local_80c[24];
            *(uint32_u *)&local_80c[20] = 0;
        } else {
            sub_143a87430(a1, v148, v134);
            v149 = *(ptr_u *)&local_8a4[4];
            v155 = *(uint32_u *)&local_87c[64];
            v156 = *(uint32_u *)&local_80c[24];
            v157 = (void *)((uint64_t)v149 + 0x1dc808);
            v158 = ((struct s_14175ce30_32 *)(*(ptr_u *)v157));
            if (v158 == NULL) {
                return 0;
            }
            v159 = v158->f0x0_32;
            v160 = *(uint32_u *)&local_928[124];
            *(float_u *)&local_80c[20] = as_f32((uint32_t)v134) + 0.01f;
            *(uint64_u *)local_768 = sub_144f0eb80(v159, v160);
            sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), *(uint64_u *)v157, 0);
        }
        *(uint64_u *)&local_7d8[32] = 0;
        v161 = v_fmax_x86_32x4(v_fsub32x4(v38, v37), u128(0xc67ffc00c67ffc00, 0xc67ffc00c67ffc00));
        *(uint32_u *)&local_7d8[80] = 0x7f7fffff;
        *(uint32_u *)&local_87c[96] = 0x7f7fffff;
        v162 = v_fmin_x86_32x4(v_fadd32x4(v38, v37), u128(0x467ffc00467ffc00, 0x467ffc00467ffc00));
        v163 = v_ftosi_rtz32x4(v_fround_rup32x4(v161));
        v164 = v_ftosi_rtz32x4(v_fround_rup32x4(v162));
        v165 = v_fcmp_olt32x4(v161, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v163))));
        v166 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v164))), v162);
        v167 = movemask64x2(v_shuffle32x4(v165, v165, 0, 0, 5, 5));
        v168 = movemask64x2(v_shuffle32x4(v166, v166, 0, 0, 5, 5));
        *(uint32_u *)&local_7d8[72] = (uint32_t)v163 - (v167 & 1);
        v169 = *(uint8_t *)&local_87c[76];
        *(uint32_u *)&local_7d8[68] = (uint16_t)(v163 >> 32) - (uint32_t)((uint8_t)v167 >> 1);
        *(uint32_u *)&local_7d8[64] = f32_to_i32_trunc(v45) - v169;
        *(uint32_u *)&local_7d8[60] = (uint32_t)v164 + (v168 & 1);
        v170 = *(uint32_u *)&local_928[124];
        *(uint32_u *)&local_7d8[56] = (uint16_t)(v164 >> 32) + (uint32_t)((uint8_t)v168 >> 1);
        v171 = (struct s_143a81a70_33 *)a1->f0x0_64;
        *(uint32_u *)&local_7d8[52] = v133 + f32_to_i32_trunc(v46);
        *(uint64_u *)&local_77c[12] = (uint64_t)v149 + 0x1da6f0;
        *(uint64_u *)&local_758[24] = (uint64_t)v149 + 0x1df300;
        *(uint64_u *)&local_77c[4] = (uint64_t)v149 + 0x1df320;
        v171->f0x6550_32 = (v171->f0x6550_32 & 0xfffffffd) + ((uint64_t)((*(uint32_u *)(*(uint64_u *)((uint64_t)v149 + 0x1dc808) + 8) >> 2) & 1) << 1);
        v172 = (*(uint32_u *)(a1->f0x0_64 + 216) >> 22) & 1;
        *(ptr_u *)&local_80c[12] = ((char *)((void *)a1)) + 8240;
        *(uint64_u *)&local_758[56] = (uint64_t)v149 + 0x1da6fc;
        *(uint64_u *)&local_758[40] = (uint64_t)v149 + 0x1df340;
        *(uint64_u *)&local_758[32] = (uint64_t)v149 + 0x1df350;
        *(uint64_u *)&local_758[48] = (uint64_t)v149 + 0x1df2f0;
        v173 = *(uint32_u *)(g_146176950 + ((uint64_t)!v172 << 2));
        *(uint8_t *)&local_87c[43] = v155 | v156;
        v174 = movemask32x4(v_fcmp_oeq32x4(v27, 0));
        *(uint32_u *)&local_7d8[76] = 0;
        *(uint32_u *)&local_768[12] = ((uint64_t)v174 & 0xffffffffffffff00) | ((uint8_t)v174 & 7);
        v175 = v101 * v101;
        v176 = NULL;
        for (;;) {
            if ((uint8_t)sub_144f0f5c0(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), local_70c, local_3a8) != 0) {
                v177 = *(uint64_u *)&local_3a8[76];
                *(uint64_u *)((uint64_t)v149 + 0x1df130) = v177;
                v178 = *(uint128_u *)&local_3a8[4];
                v179 = *(uint32_u *)local_3a8;
                v176 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_3a8[96]));
                v180 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_3a8[104]));
                v181 = *(uint32_u *)&local_3a8[12];
                *(uint128_t *)((uint64_t)v149 + 0x1dc780) = v_shuffle32x4(v_shuffle32x4(insert128(v179, (uint64_t)v178, 64, 64), v178, 0, 2, 5, 7), v179, 0, 1, 2, 4);
                v182 = *(uint128_u *)&local_3a8[16];
                v183 = *(uint32_u *)&local_3a8[24];
                *(uint128_t *)((uint64_t)v149 + 0x1dc790) = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v181, v181, 0, 0, 0, 0), (uint64_t)v182, 64, 64), v182, 0, 2, 5, 7), v178, 0, 1, 2, 6);
                v184 = *(uint128_u *)&local_3a8[28];
                v185 = v_shuffle32x4(insert128(v_shuffle32x4(v183, v183, 0, 0, 0, 0), (uint64_t)v184, 64, 64), v184, 0, 2, 5, 7);
                v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                v189 = rsqrtps(v188);
                *(uint128_t *)((uint64_t)v149 + 0x1dc7a0) = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v188) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v_shuffle32x4(v185, v182, 0, 1, 2, 6));
                if (v180 == NULL) continue;
                if ((v180->f0x11_8 & 4) != 0) continue;
                if ((int8_t)v176->f0x9_8 < 0) continue;
                v190 = *(uint32_u *)&local_3a8[84];
                v191 = *(uint32_u *)&local_3a8[88];
                v192 = a1->f0x2110_32;
                v193 = (struct s_143a81a70_33 *)a1->f0x0_64;
                *(uint64_u *)&local_7d8[40] = *(uint64_u *)&local_3a8[112];
                *(uint32_u *)&local_87c[100] = v190;
                *(uint32_u *)&local_80c[28] = v191;
                if (v192 != 0) {
                    v194 = v193->f0xd0_32;
                    if ((uint8_t)sub_144ea0c40(v176->f0x28_32, (uint8_t)((v194 >> 23) & 1), (uint8_t)((v194 >> 30) & 1)) == 0) continue;
                }
                v195 = v193->f0x234_f32;
                if (v195 > 0.0f && as_f32((uint32_t)v177) > v195) continue;
                if ((uint8_t)sub_145053980(((struct s_14005c4d0_32 *)(v193))) != 0) {
                    return 0;
                }
                v196 = (struct s_143a81a70_38 *)sub_144f0eb80(v176->f0x0_32, v170);
                v197 = v176->f0xa_8 & 1;
                *(ptr_u *)&local_87c[44] = v196;
                if (v197 != 0) {
                    *(uint32_u *)&local_87c[92] = 0;
                } else if ((v176->f0x19_8 & 8) != 0) {
                    *(uint32_u *)&local_87c[92] = 0;
                } else {
                    if ((v180->f0x11_8 & 4) != 0) continue;
                    v198 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    if ((v198->f0xd1_8 & 3) == 0) {
                        v196 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_87c[52]));
                        v199 = v_fsub32x4(*(uint128_t *)v196, *(uint128_u *)&v198->f0x130_64);
                        v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
                        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                        v202 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)));
                        if (!(*(float_u *)&local_7d8[80] > v202)) goto L_b559;
                        v203 = *(uint128_t *)v196;
                        *(float_u *)&local_7d8[80] = v202;
                        *(uint128_t *)(((char *)((void *)v198)) + 0x6e00) = v203;
                        v198 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        if ((v198->f0xd1_8 & 3) == 0) goto L_b559;
                    }
                    v204 = (struct s_1453f1020_1 *)v180->f0x0_64;
                    if (v204 != NULL) {
                        v196 = (struct s_143a81a70_38 *)sub_1453f0e70(a1, v204, v176, 0, ((uint64_t)(v180)));
                        if ((uint8_t)(uint64_t)v196 == 0) {
                            v198 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        } else {
                            if (*(uint8_t *)((uint64_t)v149 + 0x1df0ce) == 1 && (int8_t)v176->f0x8_8 >= 0) {
                                *(uint8_t *)((uint64_t)v149 + 0x1df0cf) = 1;
                            }
                            v198 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            v205 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_87c[52], *(uint128_u *)&v198->f0x120_32);
                            v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                            v208 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
                            if (v208 > v175) {
                                v209 = v176;
                                goto L_b592;
                            }
                            v210 = *(float_u *)&local_7d8[76];
                            v211 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[32]));
                            *(float_u *)&local_7d8[76] = f32_max_x86(v208, v210);
                            v196 = v208 > v210 ? v176 : v211;
                            *(ptr_u *)&local_7d8[32] = v196;
                        }
                    }
                L_b559:
                    if ((uint64_t)v176 == *(uint64_u *)((uint64_t)v149 + 0x1dc810)) {
                        if ((v198->f0xd4_8 & 0x20) != 0) {
                            v196 = (struct s_143a81a70_38 *)sub_144ea0c70(v176->f0x24_32);
                            v212 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)v196), 0, 0, 1, 2, 7);
                            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                            if (*(float_u *)((uint64_t)v149 + 0x1df118) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)))) {
                                *(uint32_u *)&local_87c[92] = 0;
                                goto L_b570;
                            }
                        }
                        if ((uint64_t)v176 == *(uint64_u *)((uint64_t)v149 + 0x1dc808)) {
                            v214 = v180->f0x0_64 == 0;
                        } else {
                            v214 = 0;
                        }
                        if (a1->f0x2110_32 == 0) {
                            v209 = v176;
                            v176 = NULL;
                            goto L_b592;
                        }
                        if ((((v198->f0xd1_8 & 3) == 0) & v214) != 1) {
                            v209 = v176;
                            v176 = NULL;
                            goto L_b592;
                        }
                        v215 = v198->f0x248_32;
                        v216 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                        local_4a8 = *(uint128_t *)&v198->f0x130_64;
                        local_4b8 = *(uint128_t *)&v198->f0x120_32;
                        v217 = sub_145200f10(v216, &local_4b8, &local_4a8, v215);
                        if ((uint8_t)v217 != 0) {
                            v209 = v176;
                            v176 = NULL;
                            goto L_b592;
                        }
                        v198 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        *(uint32_u *)&local_87c[92] = (v217 & 0xffffffffffffff00) | 1;
                    } else {
                        *(uint32_u *)&local_87c[92] = 0;
                    }
                L_b570:
                    v218 = v198->f0x220_f32;
                    v219 = v198->f0xd0_32;
                    if (!(v218 > 0.0f)) {
                        if ((v219 >> 8) & 1) {
                            v220 = ((char *)((void *)v198)) + 496;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v220)) & 7) != 0) {
                                *(uint128_t *)local_328 = *(uint128_t *)v220;
                            } else {
                                local_598 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                sub_1455c4100(v198, local_328, &local_598);
                            }
                            v221 = *(uint128_t *)local_328;
                            v222 = *(ptr_u *)&local_77c[4];
                            *(uint128_t *)v222 = v221;
                        }
                    } else {
                        v223 = v218 * v218;
                        v224 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                        if ((v219 >> 8) & 1) {
                            v225 = v_fsub32x4(*(uint128_t *)&v198->f0x120_32, v224);
                            v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
                            v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                            v228 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7)));
                            if (v223 >= v228) goto L_b580;
                            v229 = ((char *)((void *)v198)) + 496;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v229)) & 7) != 0) {
                                *(uint128_t *)local_328 = *(uint128_t *)v229;
                            } else {
                                local_5a8 = v224;
                                sub_1455c4100(v198, local_328, &local_5a8);
                            }
                            *(uint128_t *)*(uint64_u *)&local_77c[4] = *(uint128_t *)local_328;
                            v198 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            *(uint32_u *)((uint64_t)v149 + 0x1df310) = v198->f0x214_32;
                        } else {
                            v230 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v198)) + 240), v224);
                            v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                            v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                            v228 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7)));
                            if (v223 >= v228) goto L_b580;
                        }
                        *(uint128_t *)*(uint64_u *)&local_758[24] = *(uint128_t *)&v198->f0x130_64;
                        *(uint32_u *)((uint64_t)v149 + 0x1df138) = 0;
                        goto L_143a86364;
                    L_b580:
                        v233 = f32_sqrt(v228) / v218;
                        v234 = v233 * v233;
                        v235 = 1.0f - v234;
                        *(float_u *)((uint64_t)v149 + 0x1df138) = v235;
                        v236 = v198->f0x21c_f32;
                        if ((v198->f0xd1_8 & 1) != 0) {
                            v237 = (uint128_t)as_u32(v236 * v235);
                            v238 = v_fmul32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v198)) + 512));
                            *(uint128_t *)((uint64_t)v149 + 0x1df320) = v238;
                            v239 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            v240 = v_fsub32x4(v_fadd32x4(v238, *(uint128_u *)&v239->f0x120_32), *(uint128_u *)&v239->f0x130_64);
                        } else {
                            v241 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v236), (uint128_t)as_u32(v236), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v198)) + 512), v224), v_shuffle32x4((uint128_t)as_u32(v235), (uint128_t)as_u32(v235), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v234), (uint128_t)as_u32(v234), 0, 0, 0, 0), *(uint128_u *)&v198->f0x130_64));
                            *(uint128_t *)((uint64_t)v149 + 0x1df300) = v241;
                            v239 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            v240 = v_fsub32x4(v241, *(uint128_u *)&v239->f0x130_64);
                        }
                        v242 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
                        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                        v244 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7)));
                        v245 = as_f32(rsqrtss(as_u32(v244)));
                        *(float_u *)((uint64_t)v149 + 0x1df310) = f32_max_x86(v239->f0x210_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v244) & as_u32(f32_fma(f32_fma(-0.5f, v245 * v245 * v244, 0.5f), v245, v245) * v244)) + v239->f0x214_f32);
                    L_143a86364:
                        v246 = *(ptr_u *)&local_77c[4];
                        v247 = *(uint128_t *)v246;
                        v248 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                        v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                        v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                        v251 = rsqrtps(v250);
                        v252 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v250) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v251, v251), v250), u128(0x3f0000003f000000, 0x3f0000003f000000)), v251, v251), v247);
                        *(uint128_t *)v246 = v252;
                    }
                }
                v253 = v176->f0x4_32;
                *(ptr_u *)&local_87c[20] = v180;
                if (((uint8_t)v253 & 0xf) != 0) {
                    v254 = 0;
                    v255 = v253;
                    do {
                        v256 = v254;
                        *(uint64_u *)&local_87c[28] = v256;
                        *(uint32_u *)&local_80c[4] = v254 << 11;
                        v254 = v254 + 1;
                        for (;;) {
                            v257 = ((v255 >> 4) & 0xfffff) + (uint32_t)v256;
                            v258 = (void *)((uint64_t)(v257 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_87c[44] + 136) + 16) + ((v257 / 1365) << 4)));
                            sub_144f0ed60(((struct s_140037f30_1 *)(v258)), ((struct s_140004ce0_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x168050))), local_8a4, local_87c);
                            v259 = *(uint32_u *)local_8a4;
                            if (v259 == -1) break;
                            v260 = *(uint32_u *)local_87c;
                            if (v260 == 0xffff) break;
                            v261 = (struct s_143a81a70_42 *)sub_144f0eb80(v259, v170);
                            if (v261 == NULL || v260 >= v261->f0xc4_32) break;
                            v262 = (uint64_t)(v260 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v261->f0x98_64 + 16) + ((v260 / 372) << 4));
                            if (v262 == v180->f0x0_64 || v262 == (uint64_t)v176) break;
                            v263 = *(uint8_t *)(v262 + 10) & 1;
                            *(uint32_u *)&local_87c[76] = v254;
                            if (v263 != 0 || (*(uint8_t *)(v262 + 25) & 8) != 0) {
                                v264 = ((struct s_143a81a70_44 *)(*(ptr_u *)&local_87c[44]));
                                v265 = v176->f0x4_32;
                                v266 = (v265 >> 4) & 0xfffff;
                                v267 = (uint32_t)*(uint64_u *)&local_87c[28] + v266;
                                v268 = *(ptr_u *)(v264->f0x80_64 + 16);
                                v269 = *(uint16_u *)(*(uint64_u *)(((char *)(v268)) + (v267 >> 13 << 4)) + ((uint64_t)(v267 & 0x1fff) << 1));
                                v270 = *(uint32_u *)&local_87c[76] % (v265 & 0xf) + v266;
                                v271 = *(uint16_u *)(*(uint64_u *)(((char *)(v268)) + (v270 >> 13 << 4)) + ((uint64_t)(v270 & 0x1fff) << 1));
                                if ((v264->f0x10_8 & 1) != 0) {
                                    v272 = *(ptr_u *)(v264->f0x70_64 + 16);
                                    v273 = (((uint32_t)v269 >> 1) * 0xc00d) >> 26;
                                    v274 = *(ptr_u *)(((char *)(v272)) + (v273 << 4));
                                    if (v274 == NULL) {
                                        v275 = *(uint128_t *)(v264->f0x78_64 + ((uint32_t)v269 << 4));
                                    } else {
                                        v276 = ((char *)(v274)) + (uint64_t)(v269 + v273 * 0xfffff556) * 6;
                                        v275 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v276, *(uint16_u *)(((char *)(v276)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)v264)) + 96)), *(uint128_u *)v264->f0xe0_64);
                                    }
                                    v277 = (((uint32_t)v271 >> 1) * 0xc00d) >> 26;
                                    v278 = *(ptr_u *)(((char *)(v272)) + (v277 << 4));
                                    if (v278 == NULL) {
                                        v279 = *(uint128_t *)(v264->f0x78_64 + ((uint32_t)v271 << 4));
                                    } else {
                                        v280 = ((char *)(v278)) + (uint64_t)(v271 + v277 * 0xfffff556) * 6;
                                        v279 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v280, *(uint16_u *)(((char *)(v280)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)v264)) + 96)), *(uint128_u *)v264->f0xe0_64);
                                    }
                                } else {
                                    v281 = (void *)v264->f0x78_64;
                                    v279 = *(uint128_t *)(((char *)(v281)) + ((uint32_t)v271 << 4));
                                    v275 = *(uint128_t *)(((char *)(v281)) + ((uint32_t)v269 << 4));
                                }
                                v282 = v_fsub32x4(v279, v275);
                                v283 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
                                v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                                v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v285) > 1e-6f)) {
                                    v254 = *(uint32_u *)&local_87c[76];
                                    v180 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                                    break;
                                }
                                *(uint32_u *)local_80c = 0;
                                v286 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                v287 = (void *)((uint64_t)v286 + 0x1ca060);
                                *(uint32_u *)v287 = *(uint32_u *)v287 + 1;
                                local_4c8 = v279;
                                local_4d8 = v275;
                                local_4e8 = v_fcmp_olt32x4(0, v285) & v_fmul32x4(rsqrtps(v285), v282);
                                sub_144f0edd0(v286, v176, local_328, local_688, ((uint64_t)(local_80c)), v262, ((uint64_t)(v258)), ((uint64_t)(v261)), ((uint64_t)(&local_4e8)), ((uint64_t)(&local_4d8)), ((uint64_t)(&local_4c8)), 0, v170);
                                v288 = *(uint32_u *)local_80c;
                                if (v288 < 1) {
                                    v254 = *(uint32_u *)&local_87c[76];
                                    v180 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                                    break;
                                }
                                v289 = v288;
                            } else {
                                *(uint32_u *)local_80c = 1;
                                *(uint64_u *)local_328 = v262;
                                *(uint8_t *)local_688 = (*(uint8_t *)(((char *)(v258)) + 8) >> 1) & 1;
                                v289 = 1;
                            }
                            v290 = 0;
                            for (;;) {
                                v291 = ((struct s_1402a1900_1 *)(*(ptr_u *)(local_928 + (v290 << 3) + 1536)));
                                if ((void *)v291 == v176) goto continue_b262;
                                v292 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                if ((v292->f0xd9_8 & 2) != 0 && (int8_t)v292->f0xd5_8 >= 0 && (v292->f0xd2_8 & 0x40) == 0 && (v176->f0x9_8 & 0x20) == 0 && (v291->f0x9_8 & 0x20) != 0) goto continue_b262;
                                v293 = (struct s_143a81a70_48 *)sub_144f0eb80(v291->f0x0_32, v170);
                                if (v293 == NULL || (int8_t)v291->f0x9_8 < 0) goto continue_b262;
                                if (a1->f0x2110_32 != 0) {
                                    v294 = *(uint32_u *)(a1->f0x0_64 + 208);
                                    if ((uint8_t)sub_144ea0c40(v291->f0x28_32, (uint8_t)((v294 >> 23) & 1), (uint8_t)((v294 >> 30) & 1)) == 0) goto continue_b262;
                                }
                                v295 = (struct s_143a81a70_49 *)sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), ((uint64_t)(v291)), 0);
                                if (v295 == NULL) {
                                    *(uint32_u *)(a1->f0x0_64 + 24) = 17;
                                } else if (((uint32_t)v295->f0x10_16 & 0x402) == 0) {
                                    v296 = ((struct s_14005f8f0_1 *)(*(ptr_u *)&local_77c[12]));
                                    if (*(uint8_t *)((uint64_t)v149 + 0x1df0ce) == 1 && (*(uint8_t *)(a1->f0x0_64 + 209) & 4) != 0) {
                                        v296 = (struct s_143a81a70_50 *)(*(uint8_t *)((uint64_t)v149 + 0x1df0cf) != 0 ? (uint64_t)v296 : *(uint64_u *)&local_758[56]);
                                    }
                                    v297 = v291->f0xc_16;
                                    if (v297 < (int16_t)v296->f0x2_16) {
                                        v298 = v291->f0x10_16;
                                        if (v298 < (int16_t)v296->f0x6_16) {
                                            v299 = v291->f0x14_16;
                                            if (v299 < (int16_t)v296->f0xa_16) {
                                                v300 = v291->f0xe_16;
                                                if ((int16_t)v296->f0x0_16 < v300) {
                                                    v301 = v291->f0x12_16;
                                                    if ((int16_t)v296->f0x4_16 < v301) {
                                                        v302 = v291->f0x16_16;
                                                        if ((int16_t)v296->f0x8_16 < v302) {
                                                            v303 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                            *(uint16_u *)&local_87c[4] = v302;
                                                            if (v303->f0x17c_f32 > 0.0f || v303->f0x19c_8 == 1) {
                                                                v304 = *(uint16_u *)((uint64_t)v149 + 0x1da732);
                                                                *(uint16_u *)&local_8a4[12] = v304;
                                                                if ((int16_t)v176->f0xc_16 < v304) {
                                                                    v305 = *(uint16_u *)((uint64_t)v149 + 0x1da736);
                                                                    if ((int16_t)v176->f0x10_16 < v305) {
                                                                        *(uint16_u *)&local_8a4[28] = v305;
                                                                        v306 = *(uint16_u *)((uint64_t)v149 + 0x1da73a);
                                                                        *(uint16_u *)&local_928[128] = v306;
                                                                        if ((int16_t)v176->f0x14_16 < v306) {
                                                                            v307 = *(uint16_u *)((uint64_t)v149 + 0x1da730);
                                                                            *(uint16_u *)&local_7ec[4] = v307;
                                                                            if (v307 < (int16_t)v176->f0xe_16) {
                                                                                v308 = *(uint16_u *)((uint64_t)v149 + 0x1da734);
                                                                                if (v308 < (int16_t)v176->f0x12_16) {
                                                                                    *(uint16_u *)&local_87c[84] = v308;
                                                                                    v309 = *(uint16_u *)((uint64_t)v149 + 0x1da738);
                                                                                    v310 = v176->f0x16_16;
                                                                                    *(uint16_u *)&local_87c[68] = v309;
                                                                                    v311 = *(uint16_u *)&local_87c[84];
                                                                                    if (v309 < v310) {
                                                                                        if (v297 >= *(int16_u *)&local_8a4[12] || v298 >= *(int16_u *)&local_8a4[28]) goto L_b261;
                                                                                        v312 = *(uint16_u *)&local_87c[4];
                                                                                        if (v299 >= *(int16_u *)&local_928[128] || *(int16_u *)&local_7ec[4] >= v300 || v311 >= v301 || *(int16_u *)&local_87c[68] >= v312) goto L_b261;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if ((v176->f0x1b_8 & 0x40) == 0 && (v291->f0x1b_8 & 0x40) == 0) {
                                                                if ((v303->f0xd4_8 & 0x20) == 0) {
                                                                    v313 = v303->f0x228_f32;
                                                                    if (v313 == 0.0f) {
                                                                        v314 = v303->f0x22c_f32;
                                                                        if (v314 == 0.0f) goto L_b221;
                                                                    }
                                                                }
                                                                if ((v176->f0x23_8 & 4) == 0 && (v291->f0x23_8 & 4) == 0) {
                                                                    v315 = ((uint64_t)(sub_144ea0c70(v176->f0x24_32)));
                                                                    *(uint128_t *)*(uint64_u *)&local_758[40] = *(uint128_t *)v315;
                                                                    v316 = ((uint64_t)(sub_144ea0c70(v291->f0x24_32)));
                                                                    *(uint128_t *)*(uint64_u *)&local_758[32] = *(uint128_t *)v316;
                                                                    if ((*(uint8_t *)(a1->f0x0_64 + 212) & 0x20) != 0) {
                                                                        v317 = *(float_u *)((uint64_t)v149 + 0x1df118);
                                                                        v318 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)((uint64_t)v149 + 0x1df340)), 0, 0, 1, 2, 7);
                                                                        v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                                                                        *(uint8_t *)((uint64_t)v149 + 0x1df394) = v317 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7)));
                                                                        v320 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)((uint64_t)v149 + 0x1df350)), 0, 0, 1, 2, 7);
                                                                        v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
                                                                        *(uint8_t *)((uint64_t)v149 + 0x1df395) = v317 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7)));
                                                                    }
                                                                }
                                                            }
                                                        L_b221:
                                                            if ((uint8_t)sub_1453f1020(a1, v176, v291, v293, *(uint64_u *)&local_87c[20], ((uint64_t)(v295))) != 0) {
                                                                *(uint8_t *)((uint64_t)v149 + 0x1df0c8) = 0;
                                                                v322 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                *(ptr_u *)&local_8a4[28] = ((char *)((void *)v291)) + 12;
                                                                *(uint16_u *)((uint64_t)v322 + 0x1ca070) = 0;
                                                                if (a1->f0x2110_32 != 0 && (v295->f0x10_8 & 8) != 0) {
                                                                    v323 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                    v324 = v323->f0xd8_32;
                                                                    *(uint32_u *)&local_7d8[8] = v291->f0x14_32;
                                                                    *(uint64_u *)local_7d8 = v291->f0xc_64;
                                                                    v325 = !((v324 >> 10) & 1);
                                                                    v326 = *(uint16_u *)&local_7d8[10];
                                                                    if ((v323->f0xd3_8 & 4) == 0) {
                                                                        v327 = (uint16_t)v326;
                                                                        v328 = v325;
                                                                    } else {
                                                                        *(uint8_t *)&local_928[128] = v325;
                                                                        *(ptr_u *)&local_87c[4] = v322;
                                                                        v329 = *(int16_u *)local_7d8;
                                                                        v330 = *(int16_u *)&local_7d8[2];
                                                                        *(ptr_u *)&local_8a4[12] = v323;
                                                                        v331 = *(int16_u *)&local_7d8[6];
                                                                        v332 = (int32_t)(v329 + v330) >> 1;
                                                                        v333 = (int32_t)(*(int16_u *)&local_7d8[4] + v331) >> 1;
                                                                        v334 = (*(int16_u *)&local_7d8[8] + (int32_t)v326) >> 1;
                                                                        v335 = v330 - v332;
                                                                        v323 = ((struct s_14149b660_32 *)(*(ptr_u *)&local_8a4[12]));
                                                                        v336 = (uint128_t)as_u32((float)v333);
                                                                        v337 = (uint128_t)as_u32((float)v334);
                                                                        v338 = (uint128_t)as_u32((float)v332);
                                                                        v339 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32((float)v335), 0, 32), *(uint128_u *)&local_688[64], 0, 1, 6, 7), insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v331 - v333)), 0, 32), 0, 4, 2, 3), insert128(__clobbered_xmm5, as_u32((float)(v326 - v334)), 0, 32), 0, 1, 4, 3);
                                                                        v340 = v_fmuladd32x4(v_shuffle32x4(v338, v338, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v323)) + 0x55c0), *(uint128_u *)(((char *)((void *)v323)) + 0x55f0));
                                                                        *(uint128_t *)&local_688[64] = v339;
                                                                        v341 = v_fmuladd32x4(v_shuffle32x4(v337, v337, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v323)) + 0x55e0), v_fmuladd32x4(v_shuffle32x4(v336, v336, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v323)) + 0x55d0), v340));
                                                                        v342 = v_fadd32x4(v341, v339);
                                                                        v343 = v_fsub32x4(v341, v339);
                                                                        v344 = as_f32((uint32_t)v_shuffle64x2(v343, v343, 1, 2));
                                                                        v345 = f32_to_i32_trunc(f32_round_ceil(v344));
                                                                        *(uint16_u *)&local_7d8[8] = v345;
                                                                        v346 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v343, v342, 0, 4, 1, 5)));
                                                                        v347 = v_truncsats32to16x4(v346);
                                                                        *(uint64_u *)local_7d8 = v347;
                                                                        if (as_f32((uint32_t)v_sitof32x4(v346)) > as_f32((uint32_t)v343)) {
                                                                            *(uint16_u *)local_7d8 = (uint32_t)v346 - 1;
                                                                        }
                                                                        if ((float)(int32_t)(int16_t)(uint16_t)(v347 >> 32) > as_f32((uint32_t)v_shuffle32x4(v343, v343, 1, 1, 3, 3))) {
                                                                            *(uint16_u *)&local_7d8[4] = (uint16_t)(v347 >> 32) - 1;
                                                                        }
                                                                        v328 = *(uint8_t *)&local_928[128];
                                                                        if ((float)(int32_t)(int16_t)v345 > v344) {
                                                                            *(uint16_u *)&local_7d8[8] = v345 - 1;
                                                                        }
                                                                        v322 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_87c[4]));
                                                                        if (as_f32((uint32_t)v342) > (float)(int32_t)(int16_t)(uint16_t)(v347 >> 16)) {
                                                                            *(uint16_u *)&local_7d8[2] = (uint16_t)(v347 >> 16) + 1;
                                                                        }
                                                                        if (as_f32((uint32_t)v_shuffle32x4(v342, v342, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v347 >> 48)) {
                                                                            *(uint16_u *)&local_7d8[6] = (uint16_t)(v347 >> 48) + 1;
                                                                        }
                                                                        v348 = as_f32((uint32_t)v_shuffle64x2(v342, v342, 1, 2));
                                                                        v349 = f32_to_i32_trunc(f32_round_ceil(v348));
                                                                        if (!(v348 > (float)(int32_t)(int16_t)v349)) {
                                                                            v327 = v349;
                                                                        } else {
                                                                            v327 = v349 + 1;
                                                                        }
                                                                    }
                                                                    *(uint16_u *)&local_7d8[10] = v327 + 2;
                                                                    sub_145053c40(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v322 + 0x1ca040))), ((struct s_14005f8f0_1 *)(local_7d8)), ((struct s_140040120_33 *)((uint64_t)v322 + 0x1ca068)), *(uint16_u *)((uint64_t)v322 + 0x1ca072), (uint32_t)(((v324 >> 9) & 4) + ((uint64_t)v328 << 1) + 1) ^ 4, v323->f0x6f04_32);
                                                                    v322 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                    if (*(uint16_u *)((uint64_t)v322 + 0x1ca070) != 0) {
                                                                        v350 = 0;
                                                                        do {
                                                                            v351 = ((struct s_143a81a70_51 *)(*(ptr_u *)(*(uint64_u *)((uint64_t)v322 + 0x1ca068) + ((uint64_t)v350 << 3))));
                                                                            v352 = v351->f0x524_f32;
                                                                            v353 = v351->f0x680_64;
                                                                            if (((uint8_t)v353 & 0x20) == 0 || !(0.0f > v352)) {
                                                                                if (v352 >= 0.0f) {
                                                                                    v354 = v351->f0x280_f32;
                                                                                    *(uint32_u *)&local_87c[4] = v350;
                                                                                    sub_144e9fea0(v293, v291, ((struct s_14005d3e0_0 *)(local_708)));
                                                                                    v355 = v_fsub32x4((uint128_t)*(uint64_u *)local_708, (uint128_t)*(uint64_u *)*(uint64_u *)&local_87c[52]);
                                                                                    if (!f32_lessgreater(as_f32((uint32_t)v355), 0.0f) && !f32_unordered(as_f32((uint32_t)v355), 0.0f)) {
                                                                                        v356 = as_f32((uint32_t)v_shuffle32x4(v355, v355, 1, 1, 3, 3));
                                                                                        if (v356 == 0.0f) {
                                                                                            v350 = *(uint32_u *)&local_87c[4];
                                                                                            goto continue_b246;
                                                                                        }
                                                                                    }
                                                                                    v357 = v354 + v352;
                                                                                    v358 = cosf(v357);
                                                                                    v359 = v_fmul32x4(v355, v_shuffle32x4(as_u128(sinf(v357)), v358, 0, 4, 2, 3));
                                                                                    v350 = *(uint32_u *)&local_87c[4];
                                                                                    if (!(as_f32((uint32_t)v_shuffle32x4(v359, v359, 1, 1, 3, 3)) - as_f32((uint32_t)v359) >= 0.0f)) goto continue_b246;
                                                                                } else {
                                                                                    v360 = *(uint32_u *)(a1->f0x0_64 + 212);
                                                                                    if (!((v360 >> 13) & 1)) goto continue_b246;
                                                                                    if (((uint8_t)((v360 >> 14) & 1) | !((v353 >> 26) & 1)) != 0) goto continue_b246;
                                                                                    *(ptr_u *)&local_8a4[12] = v351;
                                                                                    *(uint32_u *)&local_87c[4] = v350;
                                                                                    sub_144e9fea0(v293, v291, ((struct s_14005d3e0_0 *)(local_708)));
                                                                                    v361 = *(uint64_u *)*(uint64_u *)&local_87c[52];
                                                                                    local_5c8 = *(uint64_u *)local_708;
                                                                                    local_5b8 = v361;
                                                                                    v362 = sub_140349380(((struct s_140349380_0 *)(*(uint64_u *)&local_8a4[12])), &local_5b8, &local_5c8);
                                                                                    v350 = *(uint32_u *)&local_87c[4];
                                                                                    if ((uint8_t)v362 == 0) goto continue_b246;
                                                                                }
                                                                            }
                                                                            v363 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                            v364 = (void *)((uint64_t)v363 + 0x1ca070);
                                                                            v365 = (uint32_t)*(uint16_u *)v364 - 1;
                                                                            if (v365 <= (uint16_t)v350) {
                                                                                *(uint16_u *)v364 = v365;
                                                                                v350 = v350 - 1;
                                                                            } else {
                                                                                v366 = (uint16_t)v350;
                                                                                do {
                                                                                    v367 = *(uint64_u *)((uint64_t)v363 + 0x1ca068) + (v366 << 3);
                                                                                    *(uint64_u *)v367 = *(uint64_u *)(v367 + 8);
                                                                                    v366 = v366 + 1;
                                                                                } while (v366 < (uint32_t)v365);
                                                                                *(uint16_u *)v364 = v365;
                                                                                v350 = v350 - 1;
                                                                            }
                                                                        continue_b246:
                                                                            v322 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                            v368 = v350 + 1;
                                                                            v350 = v368;
                                                                        } while ((int32_t)v350 < *(uint16_u *)((uint64_t)v322 + 0x1ca070));
                                                                    }
                                                                }
                                                                v369 = v293->f0xc8_32 + 6;
                                                                if (v369 > 4) {
                                                                    *(ptr_u *)&local_87c[4] = v322;
                                                                    v370 = (struct s_143a81a70_33 *)sub_1455ae490(v291, v295);
                                                                    if ((uint8_t)(uint64_t)v370 == 0) {
                                                                        v371 = 0;
                                                                    } else {
                                                                        v370 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        v371 = ((uint64_t)v291 & 0xffffffffffffff00) | (uint8_t)((v370->f0xda_8 & 0x20) == 0);
                                                                    }
                                                                    v322 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_87c[4]));
                                                                } else {
                                                                    v370 = (struct s_143a81a70_33 *)(uint64_t)v369;
                                                                    v371 = 0;
                                                                }
                                                                v372 = *(uint32_u *)&local_928[124] == 0;
                                                                v373 = v372;
                                                                if (*(uint16_u *)((uint64_t)v322 + 0x1ca070) == 0) {
                                                                    v295->f0x10_8 = v295->f0x10_8 & 0xf7;
                                                                }
                                                                *(uint32_u *)local_77c = 0;
                                                                v374 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                if ((v374->f0xd9_8 & 0x10) != 0 && (v291->f0x1b_8 & 8) != 0 && (v295->f0x10_8 & 1) == 0) {
                                                                    *(uint32_u *)&local_8a4[12] = v371;
                                                                    *(uint8_t *)&local_87c[4] = v372;
                                                                    v375 = sub_145587a60(v291, v293, ((struct s_142072a90_0 *)(v374)), local_77c);
                                                                    v371 = *(uint32_u *)&local_8a4[12];
                                                                    v373 = *(uint8_t *)&local_87c[4];
                                                                    if ((uint8_t)v375 != 0) {
                                                                        v295->f0x10_8 = v295->f0x10_8 | 0x10;
                                                                    }
                                                                }
                                                                v376 = v373 & (uint8_t)v371;
                                                                *(uint16_u *)((uint64_t)v149 + 0x1df0ca) = 0;
                                                                *(uint8_t *)((uint64_t)v149 + 0x1df0cc) = 1;
                                                                *(uint8_t *)((uint64_t)v149 + 0x1df0d1) = 0;
                                                                *(uint8_t *)&local_87c[4] = v376;
                                                                local_780 = 0;
                                                                local_810 = 0;
                                                                *(uint32_u *)local_7ec = 0;
                                                                local_814 = 0;
                                                                if (v376 != 0) {
                                                                    v377 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                    if (*(uint16_u *)((uint64_t)v377 + 0x1ca070) != 0 && a1->f0x2110_32 == 1) {
                                                                        v378 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        v379 = (uint32_t)sub_1453b8850(((struct s_140068c00_35 *)((uint64_t)v377 + 0x168060)), ((struct s_140761840_1 *)(v293)), v291, 0, (uint64_t)v291 != *(uint64_u *)((uint64_t)v149 + 0x1dc810) ? 0 : (uint64_t)&v378->f0x130_64, ((uint64_t)(v377)), (uint64_t)v377 + 0x1ca068, v378->f0x248_32, ((uint64_t)(sub_1455c41a0)), (v378->f0xd0_32 >> 26) & 1 ? (uint64_t)v378 + 0x5600 : 0);
                                                                        if (v379 == 3) goto L_b261;
                                                                        if (v379 == 1) break;
                                                                    }
                                                                }
                                                                v380 = *(uint32_u *)(a1->f0x0_64 + 212);
                                                                if (((uint8_t)v380 & 0x20) != 0) {
                                                                    v381 = *(uint64_u *)&local_87c[28];
                                                                    if ((v176->f0x1b_8 & 0x40) != 0) {
                                                                        v382 = 0;
                                                                    } else {
                                                                        v382 = (~v291->f0x18_32 >> 29) & 2;
                                                                    }
                                                                } else {
                                                                    v382 = 0;
                                                                    v381 = *(uint64_u *)&local_87c[28];
                                                                }
                                                                v383 = *(uint64_u *)&local_87c[44];
                                                                *(uint128_t *)*(uint64_u *)&local_758[48] = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                                                *(uint64_u *)((uint64_t)v149 + 0x1df2c0) = v383;
                                                                *(ptr_u *)((uint64_t)v149 + 0x1df2c8) = v176;
                                                                *(ptr_u *)((uint64_t)v149 + 0x1df2d8) = v291;
                                                                *(ptr_u *)((uint64_t)v149 + 0x1df2d0) = v293;
                                                                *(uint32_u *)((uint64_t)v149 + 0x1df330) = v381;
                                                                if ((uint8_t)sub_144f55270(a1, (uint32_t)(v382 + ((uint64_t)((v380 >> 10) & 1) << 2)), ((uint64_t)(&local_780)), ((uint64_t)(local_758)), ((uint64_t)(&local_814)), ((uint64_t)(&local_810))) == 0) {
                                                                    *(uint16_u *)(a1->f0x8_64 + 0x1ca070) = 0;
                                                                } else {
                                                                    v384 = *(ptr_u *)&local_87c[52];
                                                                    *(uint32_u *)&local_928[128] = v173;
                                                                    v385 = *(uint128_t *)local_758;
                                                                    v386 = *(uint32_u *)&local_758[8];
                                                                    *(uint128_t *)local_7d8 = *(uint128_t *)v384;
                                                                    *(uint128_t *)&local_7d8[16] = v385;
                                                                    v387 = sub_1455c41e0(a1, ((struct s_1455c41e0_1 *)(local_48c)), local_7d8);
                                                                    v388 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                    *(uint8_t *)&local_8a4[24] = v387;
                                                                    v389 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                    *(ptr_u *)&local_87c[68] = v388;
                                                                    v390 = (uint8_t)v387 != 0 ? (uint64_t)local_48c : (uint64_t)v388 + 0x6e20;
                                                                    v391 = *(uint8_t *)&local_87c[4] | (a1->f0x2110_32 != 1);
                                                                    *(uint8_t *)&local_87c[4] = v391;
                                                                    if (v391 == 0 && *(uint16_u *)((uint64_t)v389 + 0x1ca070) != 0 && *(int8_t *)(*(uint64_u *)&local_87c[68] + 216) >= 0) {
                                                                        *(uint64_u *)&local_87c[84] = v390;
                                                                        v392 = 0;
                                                                        v393 = 0;
                                                                        do {
                                                                            v394 = v392;
                                                                            v395 = ((struct s_143a81a70_53 *)(*(ptr_u *)(*(uint64_u *)((uint64_t)v389 + 0x1ca068) + (v393 << 3))));
                                                                            *(ptr_u *)local_708 = v395;
                                                                            v396 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                            if ((int8_t)v396->f0xdd_8 <= -1 && (v395->f0x684_8 & 0x20) != 0) {
                                                                                v397 = v396->f0x248_32;
                                                                                v398 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                                                                local_5e8 = v385;
                                                                                local_5d8 = v398;
                                                                                *(uint8_t *)&local_8a4[12] = v392;
                                                                                *(ptr_u *)&local_7ec[4] = v395;
                                                                                *(uint64_u *)&local_87c[4] = v393;
                                                                                v399 = sub_142070830(((struct s_142070830_0 *)(*(uint64_u *)&local_80c[12])), ((struct s_140005a50_0 *)(&local_5d8)), ((struct s_140005a50_0 *)(&local_5e8)), local_708, 1, v397, 0);
                                                                                v395 = ((struct s_143a81a70_53 *)(*(ptr_u *)&local_7ec[4]));
                                                                                v394 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_8a4[12];
                                                                                v393 = *(uint64_u *)&local_87c[4];
                                                                                if ((uint8_t)v399 == 0) {
                                                                                    v392 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                                                    if (a1->f0x2044_8 != 0) goto continue_b301;
                                                                                    if (a1->f0x2045_8 == 1 && (*(uint8_t *)(a1->f0x0_64 + 222) & 1) != 0) goto continue_b301;
                                                                                }
                                                                            }
                                                                            v400 = v395->f0x680_64;
                                                                            if ((v400 & 4) != 0) {
                                                                                v401 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                                if ((v400 & 2) == 0 || (v401->f0xd9_8 & 4) != 0) {
                                                                                    v402 = v293->f0xc8_32;
                                                                                    *(uint8_t *)&local_8a4[12] = v394;
                                                                                    *(uint64_u *)&local_87c[4] = v393;
                                                                                    if (v402 + 6 < 5) {
                                                                                        v403 = 0x3d4ccccd;
                                                                                    } else {
                                                                                        v403 = 0;
                                                                                    }
                                                                                    v404 = v401->f0x248_32;
                                                                                    v405 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                                                                    local_608 = v385;
                                                                                    local_5f8 = v405;
                                                                                    if ((uint8_t)sub_142070830(((struct s_142070830_0 *)(*(uint64_u *)&local_80c[12])), ((struct s_140005a50_0 *)(&local_5f8)), ((struct s_140005a50_0 *)(&local_608)), local_708, 1, v404, v403) != 0) {
                                                                                        v393 = *(uint64_u *)&local_87c[4];
                                                                                        v392 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_8a4[12];
                                                                                        goto continue_b301;
                                                                                    }
                                                                                    *(uint16_u *)(a1->f0x8_64 + 0x1ca070) = 0;
                                                                                    v173 = *(uint32_u *)&local_928[128];
                                                                                    goto L_b329;
                                                                                }
                                                                            }
                                                                            v392 = v394;
                                                                        continue_b301:
                                                                            v389 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                            v393 = v393 + 1;
                                                                        } while (v393 < *(uint16_u *)((uint64_t)v389 + 0x1ca070));
                                                                        if (((uint8_t)v392 & 1) == 0) {
                                                                            v390 = *(uint64_u *)&local_87c[84];
                                                                        } else {
                                                                            v406 = *(float_u *)(*(uint8_t *)&local_8a4[24] != 0 ? (uint64_t)local_488 : *(uint64_u *)&local_87c[68] + 0x6e24);
                                                                            v390 = *(uint64_u *)&local_87c[84];
                                                                            *(float_u *)local_7ec = f32_fma(*(float_u *)v390 - v406, 0.75f, v406);
                                                                        }
                                                                    }
                                                                    *(uint16_u *)((uint64_t)v389 + 0x1ca070) = 0;
                                                                    v407 = local_780;
                                                                    if ((v407 & 0xf000000) != 0) {
                                                                        *(uint32_u *)&local_8a4[12] = v386;
                                                                        v408 = *(uint32_u *)((uint64_t)v149 + 0x1df108);
                                                                        v409 = *(uint128_t *)((uint64_t)v149 + 0x1dc790);
                                                                        *(uint32_u *)&local_87c[68] = v407;
                                                                        *(uint64_u *)&local_87c[84] = v390;
                                                                        v410 = cosf(v408);
                                                                        v411 = as_u128(sinf(v408)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                                                        v412 = v_shuffle32x4(v_shuffle32x4(v411, v410, 0, 4, -1, -1), v411, 0, 1, -1, 4);
                                                                        v413 = v_shuffle32x4(v_fmul32x4(v412, v412), 0, 0, 1, 2, 7);
                                                                        v414 = v_fadd32x4(v_shuffle32x4(v413, v413, 0, 2, 4, 6), v_shuffle32x4(v413, v413, 1, 3, 5, 7));
                                                                        v415 = v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7));
                                                                        if (as_f32((uint32_t)v415) > 1e-6f) {
                                                                            v412 = v_fmul32x4(rsqrtps(v415), v412);
                                                                        }
                                                                        v416 = *(uint64_u *)&local_87c[84];
                                                                        *(uint128_t *)&local_87c[4] = v412;
                                                                        v417 = v_shuffle32x4(v_fmul32x4(v409, v409), 0, 0, 1, 2, 7);
                                                                        v418 = v_fadd32x4(v_shuffle32x4(v417, v417, 0, 2, 4, 6), v_shuffle32x4(v417, v417, 1, 3, 5, 7));
                                                                        v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
                                                                        if (as_f32((uint32_t)v419) > 1e-6f) {
                                                                            v412 = v_fmul32x4(v409, rsqrtps(v419));
                                                                        }
                                                                        v420 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        *(uint128_t *)&local_7ec[4] = v412;
                                                                        if ((int32_t)v420->f0xd8_32 >= 0 && (int32_t)v291->f0x18_32 <= -1 && (v291->f0x23_8 & 4) == 0) {
                                                                            v421 = (struct s_143a81a70_54 *)sub_144ea0c70(v291->f0x24_32);
                                                                            v416 = *(uint64_u *)&local_87c[84];
                                                                            if (0.9f > v421->f0x8_f32 && (v422 = v_fmul32x4((uint128_t)v421->f0x0_64, *(uint128_u *)&local_87c[4]), 0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7))))) {
                                                                                v173 = *(uint32_u *)&local_928[128];
                                                                                goto L_b261;
                                                                            }
                                                                        }
                                                                        v423 = *(uint64_u *)&local_87c[20];
                                                                        v424 = *(uint128_t *)local_758;
                                                                        v425 = *(uint32_u *)local_77c;
                                                                        *(v256_u *)local_108 = *(v256_u *)local_7d8;
                                                                        v426 = *(uint32_u *)&local_87c[100];
                                                                        local_4f8 = v424;
                                                                        sub_14512b0e0(a1, v176, v291, v293, v416, ((uint64_t)(local_108)), v426, v425, ((uint64_t)(&local_4f8)), ((uint64_t)(local_7ec)), ((uint64_t)(&local_810)), ((uint64_t)(&local_784)), v423, ((uint64_t)(v295)));
                                                                        v427 = *(float_u *)local_7ec;
                                                                        if (v427 == 3.4028235e38f) {
                                                                            v173 = *(uint32_u *)&local_928[128];
                                                                            goto L_b261;
                                                                        }
                                                                        v428 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        v429 = v428->f0x64b0_32;
                                                                        if (v429 >= 1) {
                                                                            v430 = *(uint128_t *)&v428->f0x120_32;
                                                                            v431 = 0;
                                                                            do {
                                                                                v432 = *(uint128_t *)(((char *)((void *)v428)) + v431 + 0x6470);
                                                                                v433 = v_fsub32x4(v432, v430);
                                                                                v434 = v_shuffle32x4(v_fmul32x4(v433, v433), 0, 0, 1, 2, 7);
                                                                                v435 = v_shuffle32x4(v_fmul32x4(v433, v_fsub32x4(v385, v430)), 0, 0, 1, 2, 7);
                                                                                v436 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
                                                                                v437 = v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7));
                                                                                v438 = v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7));
                                                                                v439 = rcpps(v438);
                                                                                v440 = v_fsub32x4(v_fmuladd32x4(v433, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v438) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v438, v439, u128(0xbf800000bf800000, 0xbf800000bf800000))), v439, v439), v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v430), v385);
                                                                                v441 = v_shuffle32x4(v_fmul32x4(v440, v440), 0, 0, 1, 2, 7);
                                                                                v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                                                                                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7)))) {
                                                                                    local_810 = 0;
                                                                                    local_814 = as_u32(0.5f * as_f32(local_814));
                                                                                    v443 = (void *)((uint64_t)v149 + 0x1df104);
                                                                                    *(float_u *)v443 = 0.5f * *(float_u *)v443;
                                                                                    *(uint32_u *)&local_80c[28] = 0;
                                                                                    break;
                                                                                }
                                                                                v431 = v431 + 16;
                                                                                v430 = v432;
                                                                            } while ((uint64_t)((int64_t)v429 << 4) != v431);
                                                                        }
                                                                        v444 = v295->f0x10_32;
                                                                        v445 = f32_fma(*(float_u *)&local_928[128] + as_f32(local_810), *(float_u *)((uint64_t)v149 + 0x1df104), v427 + *(float_u *)&local_80c[28]);
                                                                        v446 = f32_fma(as_f32(local_814), 4.25f, v445);
                                                                        if (((uint8_t)v444 & 1) != 0) {
                                                                            v447 = ((struct s_14000d780_1 *)(*(ptr_u *)(a1->f0x8_64 + 0x1ca058)));
                                                                            v448 = v447->f0x4_32;
                                                                            if (v448 == 0) {
                                                                                v173 = *(uint32_u *)&local_928[128];
                                                                                goto L_b261;
                                                                            }
                                                                            v449 = (void *)v447->f0x8_64;
                                                                            v450 = 1;
                                                                            for (;;) {
                                                                                v451 = ((char *)(v449)) + (uint64_t)v450 * 144;
                                                                                if (*(uint64_u *)(((char *)(v451)) + 112) == (uint64_t)v291) break;
                                                                                v452 = v450 + 1;
                                                                                if (v452 > v448) {
                                                                                    v173 = *(uint32_u *)&local_928[128];
                                                                                    goto L_b261;
                                                                                }
                                                                                v450 = v452;
                                                                            }
                                                                            v453 = *(float_u *)v451;
                                                                            v454 = *(float_u *)&local_80c[20];
                                                                            if (v446 >= v453) {
                                                                                if ((!f32_lessgreater(v453, v454) & !f32_unordered(v453, v454) & ((uint8_t)v444 >> 2)) == 0) {
                                                                                    v173 = *(uint32_u *)&local_928[128];
                                                                                    goto L_b261;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            v295->f0x10_32 = v444 | 1;
                                                                            v451 = NULL;
                                                                        }
                                                                        v455 = *(uint8_t *)&local_87c[43] & 1;
                                                                        v295->f0x8_32 = *(uint32_u *)&local_87c[68];
                                                                        if (v455 == 0) {
                                                                            v456 = (uint128_t)as_u32(v446);
                                                                        } else {
                                                                            if ((*(uint8_t *)&local_87c[64] & 1) == 0) {
                                                                                if ((int16_t)*(uint32_u *)&local_7d8[72] >= (int16_t)v291->f0xe_16 || (int16_t)*(uint32_u *)&local_7d8[68] >= (int16_t)v291->f0x12_16 || (int16_t)*(uint32_u *)&local_7d8[64] >= (int16_t)v291->f0x16_16) {
                                                                                    v456 = (uint128_t)as_u32(v446);
                                                                                    goto L_b369;
                                                                                }
                                                                                if (*(int16_u *)*(uint64_u *)&local_8a4[28] >= (int16_t)*(uint32_u *)&local_7d8[60] || (int16_t)v291->f0x10_16 >= (int16_t)*(uint32_u *)&local_7d8[56]) {
                                                                                    v149 = *(ptr_u *)&local_8a4[4];
                                                                                    v456 = (uint128_t)as_u32(v446);
                                                                                    goto L_b369;
                                                                                }
                                                                                v149 = *(ptr_u *)&local_8a4[4];
                                                                                if ((int16_t)v291->f0x14_16 >= (int16_t)*(uint32_u *)&local_7d8[52]) {
                                                                                    v456 = (uint128_t)as_u32(v446);
                                                                                    goto L_b369;
                                                                                }
                                                                            }
                                                                            v457 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                            v458 = v_fsub32x4(v385, *(uint128_u *)&v457->f0x130_64);
                                                                            v459 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                                                                            v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7));
                                                                            v461 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7)));
                                                                            if (!(*(float_u *)&local_87c[96] > v461)) {
                                                                                v456 = (uint128_t)as_u32(v446);
                                                                            } else {
                                                                                if ((*(uint8_t *)&local_87c[64] & 1) == 0) {
                                                                                    v462 = v457->f0x1a0_f32;
                                                                                    if (!(v462 * v462 > v461)) {
                                                                                        v456 = (uint128_t)as_u32(v446);
                                                                                        goto L_b369;
                                                                                    }
                                                                                }
                                                                                v463 = *(uint64_u *)&local_87c[20];
                                                                                *(float_u *)&local_8a4[28] = v446;
                                                                                v464 = sub_1453f0e70(a1, v176, v291, v463, ((uint64_t)(v295)));
                                                                                v456 = *(uint32_u *)&local_8a4[28];
                                                                                if ((uint8_t)v464 != 0) {
                                                                                    *(ptr_u *)&local_7d8[32] = v291;
                                                                                    *(float_u *)&local_87c[96] = v461;
                                                                                }
                                                                            }
                                                                        }
                                                                    L_b369:
                                                                        v295->f0x0_64 = (uint64_t)v176;
                                                                        v295->f0x10_32 = (v295->f0x10_32 & 0xffff07ff) | *(uint32_u *)&local_80c[4];
                                                                        if ((v176->f0xa_8 & 1) != 0) {
                                                                            *(float_u *)&local_8a4[28] = *(float_u *)&local_87c[100] + as_f32(local_784);
                                                                        } else {
                                                                            v465 = v176->f0x19_8 & 8;
                                                                            *(float_u *)&local_8a4[28] = *(float_u *)&local_87c[100] + as_f32(local_784);
                                                                            if (v465 == 0) {
                                                                                v466 = 0xffff;
                                                                                v467 = v176;
                                                                                goto L_b374;
                                                                            }
                                                                        }
                                                                        v468 = v176->f0x24_8;
                                                                        v469 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)&local_87c[44] + 152)));
                                                                        v466 = (uint32_t)(((uint64_t)v176 - *(uint64_u *)(v469->f0x10_64 + ((uint32_t)v468 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v469->f0x18_64 + ((uint64_t)v468 << 2));
                                                                        v467 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[40]));
                                                                    L_b374:
                                                                        v470 = *(uint32_u *)((uint64_t)v149 + 0x1dc7b8);
                                                                        v471 = *(float_u *)((uint64_t)v149 + 0x1df104);
                                                                        if ((int8_t)v291->f0x8_8 > -1) {
                                                                            v472 = 0.0f;
                                                                        } else {
                                                                            v472 = v471 + *(float_u *)((uint64_t)v149 + 0x1df134);
                                                                        }
                                                                        v473 = *(uint128_t *)&local_7ec[4];
                                                                        v474 = v471 + *(float_u *)((uint64_t)v149 + 0x1df130);
                                                                        *(uint64_u *)local_708 = v385;
                                                                        v475 = v_fmuladd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), v473, v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)&local_87c[4]));
                                                                        *(uint32_u *)&local_708[8] = *(uint32_u *)&local_8a4[12];
                                                                        *(uint64_u *)&local_708[12] = *(uint64_u *)((uint64_t)v149 + 0x1dc7b0);
                                                                        *(uint32_u *)&local_708[20] = v470;
                                                                        v476 = *(uint32_u *)&local_8a4[28];
                                                                        *(uint64_u *)&local_708[24] = v475;
                                                                        *(uint32_u *)&local_708[32] = (uint32_t)(v475 >> 64);
                                                                        *(float_u *)&local_708[76] = v474;
                                                                        *(float_u *)&local_708[80] = v472;
                                                                        *(uint32_u *)&local_708[84] = v476;
                                                                        *(ptr_u *)&local_708[96] = v291;
                                                                        *(ptr_u *)&local_708[104] = v295;
                                                                        *(uint16_u *)&local_708[120] = 0;
                                                                        *(uint16_u *)&local_708[122] = v466;
                                                                        *(float_u *)&local_708[88] = v445;
                                                                        *(ptr_u *)&local_708[112] = v467;
                                                                        if (v451 == NULL || !(*(float_u *)v451 > as_f32((uint32_t)v456))) {
                                                                            if ((uint8_t)sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v456, local_708) != 0) {
                                                                                v170 = *(uint32_u *)&local_928[124];
                                                                                v173 = *(uint32_u *)&local_928[128];
                                                                                goto continue_b262;
                                                                            }
                                                                            goto L_b681;
                                                                        }
                                                                        v477 = *(v256_u *)local_708;
                                                                        v478 = *(v256_u *)&local_708[64];
                                                                        v479 = *(v256_u *)&local_708[96];
                                                                        *(v256_u *)(((char *)(v451)) + 48) = *(v256_u *)&local_708[32];
                                                                        *(v256_u *)(((char *)(v451)) + 112) = v479;
                                                                        *(v256_u *)(((char *)(v451)) + 80) = v478;
                                                                        *(v256_u *)(((char *)(v451)) + 16) = v477;
                                                                        sub_1455ae210(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v451, v456);
                                                                        v173 = *(uint32_u *)&local_928[128];
                                                                        goto L_b261;
                                                                    }
                                                                    v480 = (uint64_t)v291 == *(uint64_u *)((uint64_t)v149 + 0x1dc810);
                                                                    if ((*(uint8_t *)&local_87c[64] & 1) != 0 || (v480 & *(uint8_t *)&local_80c[24]) != 0) {
                                                                        v173 = *(uint32_u *)&local_928[128];
                                                                        if ((*(uint8_t *)&local_87c[64] & 1) != 0 || ((int16_t)*(uint32_u *)&local_7d8[72] < (int16_t)v291->f0xe_16 && (int16_t)*(uint32_u *)&local_7d8[68] < (int16_t)v291->f0x12_16 && (int16_t)*(uint32_u *)&local_7d8[64] < (int16_t)v291->f0x16_16 && *(int16_u *)*(uint64_u *)&local_8a4[28] < (int16_t)*(uint32_u *)&local_7d8[60] && (int16_t)v291->f0x10_16 < (int16_t)*(uint32_u *)&local_7d8[56] && (int16_t)v291->f0x14_16 < (int16_t)*(uint32_u *)&local_7d8[52])) {
                                                                            v481 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_87c[52], *(uint128_u *)(a1->f0x0_64 + 304));
                                                                            v482 = v_shuffle32x4(v_fmul32x4(v481, v481), 0, 0, 1, 2, 7);
                                                                            v483 = v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7));
                                                                            v484 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v483, v483, 0, 2, 4, 6), v_shuffle32x4(v483, v483, 1, 3, 5, 7)));
                                                                            if (*(float_u *)&local_87c[96] > v484) {
                                                                                if ((uint8_t)sub_1453f0e70(a1, v176, v291, *(uint64_u *)&local_87c[20], ((uint64_t)(v295))) != 0) {
                                                                                    *(ptr_u *)&local_7d8[32] = v176;
                                                                                    *(float_u *)&local_87c[96] = v484;
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        v173 = *(uint32_u *)&local_928[128];
                                                                    }
                                                                L_b329:;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            L_b261:
                                v170 = *(uint32_u *)&local_928[124];
                            continue_b262:
                                v290 = v290 + 1;
                                if (v290 == (v289 < 2 ? 1 : (uint64_t)v289)) {
                                    v254 = *(uint32_u *)&local_87c[76];
                                    v180 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                                    goto break_b385;
                                }
                            }
                            v255 = v176->f0x4_32;
                            v256 = *(uint64_u *)&local_87c[28];
                            v170 = *(uint32_u *)&local_928[124];
                            v180 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                            v254 = *(uint32_u *)&local_87c[76];
                        }
                    break_b385:
                        v485 = v176->f0x4_32;
                        v255 = v485;
                    } while (v254 < (v255 & 0xf));
                }
                v486 = v176->f0x20_32;
                if (((uint8_t)v486 & 0x3f) == 0) {
                    v487 = v180->f0x10_32;
                    v180->f0x10_32 = *(uint8_t *)&local_87c[92] != 0 ? v487 & 0xfffffffe : (v487 & 0xfffffffc) | 2;
                    continue;
                }
                v488 = ((struct s_143a81a70_57 *)(*(ptr_u *)&local_87c[44]));
                if (v488->f0xc8_32 + 6 > 4) {
                    *(ptr_u *)&local_87c[76] = v176;
                    v489 = v486;
                } else {
                    v490 = (struct s_143a81a70_58 *)v488->f0x98_64;
                    v491 = v176->f0x24_8;
                    v492 = (struct s_143a81a70_59 *)sub_1453e3640(((void *)(*(uint64_u *)(a1->f0x8_64 + 0x168068))), (uint32_t)(((uint64_t)v176 - *(uint64_u *)(v490->f0x10_64 + ((uint32_t)v491 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v490->f0x18_64 + ((uint64_t)v491 << 2)));
                    v488 = (struct s_143a81a70_57 *)sub_144f0eb80(v492->f0x0_32, v170);
                    v493 = v492->f0x4_16;
                    v494 = ((v493 >> 2) * 0x5817) >> 21;
                    v495 = *(ptr_u *)(*(uint64_u *)(v488->f0x98_64 + 16) + (v494 << 4));
                    v496 = (uint64_t)(v494 * 0xfffffe8c + v493) * 44;
                    *(ptr_u *)&local_87c[76] = v495;
                    v497 = *(uint32_u *)(((char *)(v495)) + v496 + 32);
                    if (((uint8_t)v497 & 0x3f) == 0) {
                        v498 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                        v170 = *(uint32_u *)&local_928[124];
                        v499 = v498->f0x10_32;
                        v498->f0x10_32 = *(uint8_t *)&local_87c[92] != 0 ? v499 & 0xfffffffe : (v499 & 0xfffffffc) | 2;
                        continue;
                    }
                    *(uint64_u *)&local_87c[76] = *(uint64_u *)&local_87c[76] + v496;
                    v489 = v497;
                }
                v500 = (v489 >> 6) & 0x1ffff;
                v501 = 0;
                do {
                    v502 = *(uint16_u *)(v488->f0xb0_64 + (v500 << 1));
                    if (v488->f0xd4_32 <= v502) goto continue_b439;
                    v503 = (void *)(v488->f0xa8_64 + (v502 << 5));
                    if ((*(uint8_t *)(((char *)(v503)) + 27) & 4) != 0 && (v488->f0x10_8 & 4) != 0) {
                        v504 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        if ((v504->f0xd1_8 & 1) == 0 || (v504->f0xdd_8 & 2) == 0) goto continue_b439;
                        v505 = (struct s_143a81a70_72 *)v488->f0xa0_64;
                        v506 = f32_fma(v488->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v503)) + 4) * 1.5259022e-5f, v505->f0x8_f32);
                        *(uint64_u *)local_688 = v_fmuladd32x4((uint128_t)v488->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v503)), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v505->f0x0_64);
                        *(float_u *)&local_688[8] = v506;
                        v507 = *(uint128_t *)local_688;
                        v508 = *(uint128_t *)(((char *)((void *)v504)) + 384);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v507, u128(0xbf000000bf000000, 0xbf000000bf000000)), v508) & v_fcmp_ole32x4(v508, v_fadd32x4(v507, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) != 0) {
                            local_618 = v507;
                            if ((uint8_t)sub_1455ae390(((struct s_1455ae390_0 *)(v504)), &local_618) != 0 || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v508)) & 7) != 7) goto continue_b439;
                            v509 = *(uint64_u *)&g_146df5b88;
                            v510 = (uint64_t)(uint32_t)v509 * 0x5cdcfaa7 + (v509 >> 32);
                            *(uint64_u *)&g_146df5b88 = v510;
                            if ((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v510 & 0x7fff) * 0.0030517578f) >= 25) goto continue_b439;
                        }
                        if (*(uint8_t *)&local_768[12] != 7) {
                            v511 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v503)) + 28) * 0.024639944f;
                            v512 = cosf(v511);
                            v513 = v_shuffle32x4(v_fmul32x4(v27, v_shuffle32x4(as_u128(sinf(v511)) ^ u128(0x8000000080000000, 0x8000000080000000), v512, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                            v514 = v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7));
                            if (!(0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7))))) goto continue_b439;
                        }
                        *(ptr_u *)((uint64_t)v149 + 0x1df0a0) = v503;
                        v209 = v176;
                        goto L_b592;
                    }
                    v515 = (struct s_143a81a70_60 *)sub_144f0f480(((void *)(a1->f0x8_64)), ((struct s_140006c10_32 *)(v503)));
                    if (v515 == NULL) goto continue_b439;
                    v516 = *(uint32_u *)(a1->f0x8_64 + 0x168060);
                    v517 = v515->f0x0_32;
                    if ((v517 & 1) != 0) {
                        v518 = v516;
                    } else {
                        v518 = *(uint32_u *)(((char *)(v503)) + 16);
                    }
                    if (v518 != *(uint32_u *)(*(uint64_u *)&local_87c[44] + 200)) goto continue_b439;
                    v519 = v176->f0x24_8;
                    v520 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)&local_87c[44] + 152)));
                    v149 = *(ptr_u *)&local_8a4[4];
                    if ((uint32_t)(((uint64_t)v176 - *(uint64_u *)(v520->f0x10_64 + ((uint32_t)v519 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v520->f0x18_64 + ((uint64_t)v519 << 2)) != v515->f0x4_16) goto continue_b439;
                    v521 = ((char *)(v503)) + 24;
                    if ((*(uint8_t *)v521 & 4) != 0) goto continue_b439;
                    if ((v517 & 2) == 0) {
                        v516 = *(uint32_u *)(((char *)(v503)) + 20);
                    }
                    v522 = (struct s_143a81a70_64 *)sub_144f0eb80(v516, *(uint32_u *)&local_928[124]);
                    if (v522 == NULL) goto continue_b439;
                    if (*(uint32_u *)(*(uint64_u *)&local_87c[44] + 200) + 6 > 4) {
                        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_87c[44] + 224) + 20) != *(uint32_u *)(v522->f0xe0_64 + 20)) goto continue_b439;
                        v523 = ((struct s_14026c2d0_33 *)(*(ptr_u *)&local_87c[44]));
                        *(ptr_u *)&local_87c[28] = v522;
                        if ((uint8_t)sub_144f0edb0(v523, ((struct s_14026c2d0_33 *)(v522))) == 0) goto continue_b439;
                        v522 = ((struct s_143a81a70_64 *)(*(ptr_u *)&local_87c[28]));
                    }
                    v524 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    v525 = v524->f0xd0_32;
                    if (((v525 & 0x40) != 0 && ((*(uint32_u *)v521 >> 20) & 0xf) - 1 < 2) || ((v525 & 8) != 0 && ((*(uint32_u *)v521 >> 20) & 0xf) - 3 < 2) || ((v524->f0xde_8 & 8) != 0 && (*(uint32_u *)v521 & 0xf00000) == 0x600000) || ((v525 & 0x10) != 0 && (*(uint32_u *)v521 & 0xf00000) == 0x500000)) goto continue_b439;
                    v526 = v515->f0x6_16;
                    if (v522->f0xc4_32 <= v526) goto continue_b439;
                    *(ptr_u *)&local_87c[28] = v522;
                    v527 = ((v526 >> 2) * 0x5817) >> 21;
                    v528 = (void *)((uint64_t)(v527 * 0xfffffe8c + v526) * 44 + *(uint64_u *)(*(uint64_u *)(v522->f0x98_64 + 16) + (v527 << 4)));
                    v529 = (struct s_143a81a70_67 *)sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), ((uint64_t)(v528)), 0);
                    if (v529 == NULL) {
                        *(uint32_u *)(a1->f0x0_64 + 24) = 17;
                    } else {
                        v530 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                        if (v528 == v176 || (uint64_t)v528 == *(uint64_u *)*(uint64_u *)&local_87c[20] || *(int8_t *)(((char *)(v528)) + 9) < 0 || (a1->f0x2110_32 != 0 && (*(uint8_t *)(((char *)(v528)) + 40) & 0x3e) != 0) || ((uint32_t)v529->f0x10_16 & 0x402) != 0) goto continue_b439;
                        v531 = *(uint64_u *)&local_87c[20];
                        *(ptr_u *)&local_80c[4] = v529;
                        v532 = sub_1453f1020(a1, v176, ((struct s_1402a1900_1 *)(v528)), v530, v531, ((uint64_t)(v529)));
                        v533 = ((struct s_1401d36d0_35 *)(*(ptr_u *)&local_87c[28]));
                        if ((uint8_t)v532 == 0 || (*(int32_u *)(a1->f0x0_64 + 216) >= 0 && *(int32_u *)(((char *)(v528)) + 24) < 0)) goto continue_b439;
                        *(uint8_t *)((uint64_t)v149 + 0x1df0c8) = 0;
                        if (v533->f0xc8_32 + 6 <= 4) {
                            v534 = *(uint8_t *)(((char *)(v528)) + 36);
                            v535 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)&local_87c[28] + 152)));
                            v536 = *(uint32_u *)sub_1453e3640(((void *)(*(uint64_u *)(a1->f0x8_64 + 0x168068))), (uint32_t)(((uint64_t)v528 - *(uint64_u *)(v535->f0x10_64 + ((uint32_t)v534 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v535->f0x18_64 + ((uint64_t)v534 << 2)));
                            v533 = (struct s_143a81a70_68 *)sub_144f0eb80(v536, *(uint32_u *)&local_928[124]);
                        }
                        *(ptr_u *)&local_87c[4] = v533;
                        if ((uint8_t)sub_144f0edb0(((struct s_14026c2d0_33 *)(v488)), ((struct s_14026c2d0_33 *)(v533))) == 0) goto continue_b439;
                        if (*(uint32_u *)(*(uint64_u *)&local_87c[4] + 196) <= *(uint16_u *)(((char *)(v503)) + 14)) goto continue_b439;
                        v537 = v488->f0x68_f32;
                        v538 = *(uint16_u *)(((char *)(v503)) + 4);
                        v539 = *(uint32_u *)v503;
                        v540 = (struct s_143a81a70_72 *)v488->f0xa0_64;
                        v541 = ((struct s_143a81a70_73 *)(*(ptr_u *)&local_87c[4]));
                        *(ptr_u *)&local_8a4[12] = v528;
                        *(uint128_t *)&local_7ec[4] = v27;
                        *(uint32_u *)&local_928[128] = v173;
                        *(float_u *)&local_8a4[28] = v175;
                        v542 = f32_fma(v537, (float)v538 * 1.5259022e-5f, v540->f0x8_f32);
                        *(uint64_u *)local_688 = v_fmuladd32x4((uint128_t)v488->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v539)), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v540->f0x0_64);
                        *(float_u *)&local_688[8] = v542;
                        v543 = (struct s_143a81a70_74 *)v541->f0xa0_64;
                        v544 = v541->f0x60_64;
                        v545 = v543->f0x0_64;
                        v546 = f32_fma(v541->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v503)) + 10) * 1.5259022e-5f, v543->f0x8_f32);
                        v547 = v_zext16to32x4((uint64_t)*(uint32_u *)(((char *)(v503)) + 6));
                        *(uint128_t *)&local_87c[4] = *(uint128_t *)local_688;
                        *(uint64_u *)local_7d8 = v_fmuladd32x4(v544, v_fmul32x4(v_sitof32x4(v547), u128(0x3780008037800080, 0x3780008037800080)), v545);
                        *(float_u *)&local_7d8[8] = v546;
                        v548 = *(uint32_u *)v521;
                        v549 = (v548 >> 20) & 0xf;
                        if (v488->f0xc8_32 == 0x23cce) {
                            if (v549 == 3) {
                                v550 = *(uint128_t *)&local_87c[4];
                                v551 = v_fcmp_ole32x4(u128(0xc5c74ccd4169999a, 0x45703e66c5c74ccd), v550);
                                v552 = v_fcmp_ole32x4(v550, u128(0xc5c72ccd4194cccd, 0x45707e66c5c72ccd));
                            } else {
                                if (v549 != 4) goto L_143a85034;
                                v553 = *(uint128_t *)&local_87c[4];
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc5c74ccd4169999a, 0x45703e66c5c74ccd), v553) & v_fcmp_ole32x4(v553, u128(0xc5c72ccd4194cccd, 0x45707e66c5c72ccd))) & 7) == 0) {
                                    *(uint32_u *)v521 = v548 | 4;
                                    goto L_b503;
                                }
                                v554 = *(uint128_t *)&local_87c[4];
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc5c73d9a4169999a, 0x45702000c5c73d9a), v554) & v_fcmp_ole32x4(v554, u128(0xc5c71d9a4194cccd, 0x45706000c5c71d9a))) & 7) == 0) {
                                    *(uint32_u *)v521 = v548 | 4;
                                    goto L_b503;
                                }
                                v555 = *(uint128_t *)&local_87c[4];
                                v551 = v_fcmp_ole32x4(u128(0xc5c7259a4169999a, 0x45700e66c5c7259a), v555);
                                v552 = v_fcmp_ole32x4(v555, u128(0xc5c7059a4194cccd, 0x45704e66c5c7059a));
                            }
                            if ((~(uint8_t)movemask32x4(v551 & v552) & 7) != 0) goto L_143a850e4;
                            *(uint32_u *)v521 = v548 | 4;
                            goto L_b503;
                        }
                    L_143a85034:
                        v556 = v549 - 3;
                        if (v556 >= 2) {
                            v175 = *(float_u *)&local_8a4[28];
                            v173 = *(uint32_u *)&local_928[128];
                            v27 = *(uint128_t *)&local_7ec[4];
                            v557 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                            v149 = *(ptr_u *)&local_8a4[4];
                            v558 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_8a4[12]));
                            *(uint32_u *)&local_87c[84] = 0;
                            if (v556 < 4) goto L_b456;
                            v559 = v549;
                            goto L_b457;
                        }
                    L_143a850e4:
                        v560 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        local_628 = *(uint128_t *)&local_87c[4];
                        v561 = sub_1455ae390(((struct s_1455ae390_0 *)(v560)), &local_628);
                        v175 = *(float_u *)&local_8a4[28];
                        v173 = *(uint32_u *)&local_928[128];
                        v27 = *(uint128_t *)&local_7ec[4];
                        v149 = *(ptr_u *)&local_8a4[4];
                        if ((uint8_t)v561 != 0) goto continue_b439;
                        v557 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                        v558 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_8a4[12]));
                    L_b456:
                        sub_144e9fea0(v557, v558, ((struct s_14005d3e0_0 *)(local_7d8)));
                        *(uint32_u *)&local_87c[84] = 0x1000000;
                        v559 = (*(uint32_u *)v521 >> 20) & 0xf;
                    L_b457:
                        if (v559 - 1 <= 1) {
                            v562 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            if ((v562->f0xd2_8 & 0x40) == 0 && (v562->f0xd4_32 & 0x2008000) == 0 && ((uint32_t)v562->f0xda_16 & 0x4020) == 0) {
                                local_638 = *(uint128_t *)(*(float_u *)&local_7d8[8] > v542 ? (uint64_t)local_688 : (uint64_t)local_7d8);
                                if ((uint8_t)sub_143a87850(&local_638) != 0) goto continue_b439;
                            }
                        }
                        v563 = *(uint128_t *)&local_87c[4];
                        v564 = *(uint128_t *)local_7d8;
                        v565 = *(float_u *)&local_7d8[8];
                        *(uint32_u *)local_8a4 = 0;
                        *(uint32_u *)local_87c = 0;
                        *(uint128_t *)local_708 = v563;
                        *(uint128_t *)&local_708[16] = v564;
                        v566 = sub_1455c41e0(a1, ((struct s_1455c41e0_1 *)(local_48c)), local_708);
                        v567 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        v568 = *(uint32_u *)v521;
                        v569 = (uint8_t)v566 != 0;
                        v570 = v569 ? (uint64_t)local_48c : (uint64_t)v567 + 0x6e20;
                        v571 = (v568 >> 20) & 0xf;
                        v572 = v571 - 3;
                        if (v572 > 3) {
                            if (v571 == 2 || v571 == 1) {
                                *(uint32_u *)&local_87c[68] = 0;
                                *(uint32_u *)&local_8a4[24] = 0;
                                *(uint32_u *)local_8a4 = *(uint32_u *)(v569 ? (uint64_t)local_450 : (uint64_t)v567 + 0x6e5c);
                                *(uint32_u *)local_87c = *(uint32_u *)(v569 ? (uint64_t)local_44c : (uint64_t)v567 + 0x6e60);
                                v573 = 1;
                                v574 = 1;
                            } else {
                                *(uint32_u *)&local_8a4[24] = 0;
                                *(uint32_u *)&local_87c[68] = (v566 & 0xffffffffffffff00) | 1;
                                v573 = 0;
                                v574 = 0;
                            }
                        } else {
                            v575 = (float)(int32_t)((v568 >> 3) & 0x3f) * 0.0625f;
                            v576 = (float)(int32_t)((v568 >> 9) & 0x3f) * 0.25f;
                            if (v571 == 5) {
                                v576 = f32_max_x86(v576, 0.25f);
                            }
                            v577 = *(float_u *)(v569 ? (uint64_t)local_470 : (uint64_t)v567 + 0x6e3c);
                            v578 = (int8_t)*(uint32_u *)(*(uint64_u *)&local_8a4[12] + 8) > -1;
                            if (!v578 && (*(uint8_t *)(*(uint64_u *)&local_8a4[12] + 26) & 8) != 0) {
                                v576 = f32_max_x86(v576, v542 - v565);
                                v577 = f32_max_x86(v577, *(float_u *)(v569 ? (uint64_t)local_46c : (uint64_t)v567 + 0x6e40));
                            }
                            if ((int8_t)v176->f0x8_8 < 0) {
                                v579 = (v176->f0x1a_8 & 8) == 0 ? (v569 ? (uint64_t)local_468 : (uint64_t)v567 + 0x6e44) : (v569 ? (uint64_t)local_464 : (uint64_t)v567 + 0x6e48);
                            } else {
                                v579 = v569 ? (uint64_t)local_468 : (uint64_t)v567 + 0x6e44;
                            }
                            v580 = *(float_u *)v579;
                            if ((v576 > v577 && (*(uint8_t *)(*(uint64_u *)&local_87c[44] + 16) & 4) == 0) || (v575 > v580 && (*(uint8_t *)(*(uint64_u *)&local_87c[44] + 16) & 4) == 0)) goto L_b503;
                            if (v572 > 1) {
                                v581 = 0.0f;
                            } else {
                                v582 = *(float_u *)(v569 ? (uint64_t)local_45c : (uint64_t)v567 + 0x6e50);
                                if (!(v582 > v575)) {
                                    v583 = *(float_u *)(v569 ? (uint64_t)local_488 : (uint64_t)v567 + 0x6e24);
                                    v581 = (*(float_u *)v570 - v583) * (v575 - v582) / (v580 - v582) + v583;
                                } else {
                                    v581 = *(float_u *)(v569 ? (uint64_t)local_484 : (uint64_t)v567 + 0x6e28);
                                }
                                *(float_u *)local_8a4 = v581;
                            }
                            v584 = v576 - v575;
                            if ((v567->f0xdc_8 & 0x40) != 0) {
                                v585 = *(ptr_u *)&local_8a4[4];
                                *(uint32_u *)&local_8a4[24] = 0;
                                if (*(uint8_t *)((uint64_t)v585 + 0x1df0d0) == 0 && v584 > 0.0f) {
                                    v586 = ((struct s_1400b87a0_0 *)(*(ptr_u *)&local_8a4[12]));
                                    *(uint32_u *)&local_8a4[24] = ((uint64_t)v586 & 0xffffffffffffff00) | (uint8_t)((v586->f0x19_8 & 4) == 0);
                                }
                            } else {
                                *(uint32_u *)&local_8a4[24] = 0;
                            }
                            if (v584 > 0.0f) {
                                v587 = *(float_u *)(v569 ? (uint64_t)local_458 : (uint64_t)v567 + 0x6e54);
                                if (!(v587 > v584) && (v578 || (*(uint8_t *)(*(uint64_u *)&local_8a4[12] + 26) & 8) == 0)) {
                                    v588 = *(float_u *)(v569 ? (uint64_t)local_47c : (uint64_t)v567 + 0x6e30);
                                    v581 = v581 + v588 + (*(float_u *)(v569 ? (uint64_t)local_478 : (uint64_t)v567 + 0x6e34) - v588) * (v584 - v587) / (16.0f - v587);
                                    *(float_u *)local_8a4 = v581;
                                    *(float_u *)local_87c = f32_max_x86(v584 - *(float_u *)(v569 ? (uint64_t)local_454 : (uint64_t)v567 + 0x6e58), 0.0f) * *(float_u *)(v569 ? (uint64_t)local_474 : (uint64_t)v567 + 0x6e38);
                                } else {
                                    v589 = *(float_u *)(v569 ? (uint64_t)local_45c : (uint64_t)v567 + 0x6e50);
                                    if (!(v589 > v584)) {
                                        v590 = (uint8_t)v566 == 0;
                                        v591 = (uint64_t)v567 + 0x6e30;
                                        v592 = (uint64_t)local_47c;
                                        v593 = v584 / v587;
                                    } else {
                                        v590 = (uint8_t)v566 == 0;
                                        v591 = (uint64_t)v567 + 0x6e28;
                                        v592 = (uint64_t)local_484;
                                        v593 = v584 / v589;
                                    }
                                    v581 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v593 < 0.0f) & as_u32(f32_min_x86(1.0f, v593))), *(float_u *)(v590 ? v591 : v592), v581);
                                    *(float_u *)local_8a4 = v581;
                                }
                            }
                            if (v571 == 6) {
                                *(float_u *)local_8a4 = v581 + *(float_u *)(v569 ? (uint64_t)local_480 : (uint64_t)v567 + 0x6e2c);
                            }
                            *(uint32_u *)&local_87c[68] = 0;
                            v573 = 0;
                            v574 = 1;
                        }
                        v594 = *(uint64_u *)&local_80c[4];
                        v595 = *(v256_u *)local_708;
                        v596 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_8a4[12]));
                        v597 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                        v598 = *(uint64_u *)&local_87c[20];
                        local_508 = *(uint128_t *)local_758;
                        *(v256_u *)local_128 = v595;
                        sub_14512b0e0(a1, v176, v596, v597, v570, ((uint64_t)(local_128)), 0, 0x3f800000, ((uint64_t)(&local_508)), ((uint64_t)(local_8a4)), ((uint64_t)(local_87c)), ((uint64_t)(local_80c)), v598, v594);
                        v599 = *(float_u *)local_8a4;
                        if (v599 != 3.4028235e38f) {
                            v600 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            if (*(uint8_t *)&local_87c[68] == 0 && (v600->f0xd2_8 & 1) == 0) {
                                v601 = *(uint64_u *)&local_7d8[40];
                                v602 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                *(uint16_u *)((uint64_t)v602 + 0x1ca070) = 0;
                                if (v601 == 0) {
                                    v603 = ((struct s_1409f6430_1 *)(*(ptr_u *)&local_8a4[12]));
                                    *(uint32_u *)&local_328[8] = v603->f0x14_32;
                                    *(uint64_u *)local_328 = v603->f0xc_64;
                                } else {
                                    v604 = ((struct s_143a81a70_85 *)(*(ptr_u *)&local_7d8[40]));
                                    v605 = ((struct s_143a81a70_85 *)(*(ptr_u *)&local_8a4[12]));
                                    v606 = v604->f0xc_16;
                                    v607 = v605->f0xc_16;
                                    *(uint16_u *)local_328 = v606 < v607 ? (uint32_t)(uint16_t)v606 : (uint32_t)(uint16_t)v607;
                                    v608 = v604->f0x10_16;
                                    v609 = v605->f0x10_16;
                                    *(uint16_u *)&local_328[4] = v608 < v609 ? (uint32_t)(uint16_t)v608 : (uint32_t)(uint16_t)v609;
                                    v610 = v604->f0x14_16;
                                    v611 = v605->f0x14_16;
                                    *(uint16_u *)&local_328[8] = v610 < v611 ? (uint32_t)(uint16_t)v610 : (uint32_t)(uint16_t)v611;
                                    v612 = v604->f0xe_16;
                                    v613 = v605->f0xe_16;
                                    *(uint16_u *)&local_328[2] = v612 > v613 ? (uint32_t)(uint16_t)v612 : (uint32_t)(uint16_t)v613;
                                    v614 = v604->f0x12_16;
                                    v615 = v605->f0x12_16;
                                    *(uint16_u *)&local_328[6] = v614 > v615 ? (uint32_t)(uint16_t)v614 : (uint32_t)(uint16_t)v615;
                                    v616 = v604->f0x16_16;
                                    v617 = v605->f0x16_16;
                                    *(uint16_u *)&local_328[10] = v616 > v617 ? (uint32_t)(uint16_t)v616 : (uint32_t)(uint16_t)v617;
                                }
                                sub_145053c40(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v602 + 0x1ca040))), ((struct s_14005f8f0_1 *)(local_328)), ((struct s_140040120_33 *)((uint64_t)v602 + 0x1ca068)), *(uint16_u *)((uint64_t)v602 + 0x1ca072), 0, v600->f0x6f04_32);
                                if (v573 == 0) {
                                    v618 = *(uint128_t *)&local_87c[4];
                                    v619 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v620 = v_shuffle64x2(v618, v618, 1, 2);
                                    v621 = insert128(v620, as_u32(f32_fma((float)(int32_t)((*(uint32_u *)v521 >> 3) & 0x3f), 0.0625f, as_f32((uint32_t)v620))), 0, 32);
                                    v622 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    v623 = v_fadd32x4(v_shuffle32x4(v618, v621, 0, 1, 4, 3), u128(0x3f800000, 0x0));
                                    local_538 = v623;
                                    local_548 = v_fadd32x4(v618, u128(0x3f800000, 0x0));
                                    if ((uint8_t)sub_145200f10(v619, &local_548, &local_538, v622) == 0) goto L_b503;
                                    v624 = v_fadd32x4(v_shuffle32x4(v564, v621, 0, 1, 4, 3), u128(0x3f800000, 0x0));
                                    v625 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v626 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    local_568 = v623;
                                    local_558 = v624;
                                    if ((uint8_t)sub_145200f10(v625, &local_568, &local_558, v626) == 0) goto L_b503;
                                    v627 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v628 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    local_588 = v624;
                                    local_578 = v_fadd32x4(v564, u128(0x3f800000, 0x0));
                                    v629 = (uint64_t)&local_588;
                                    v630 = (uint64_t)&local_578;
                                } else {
                                    v627 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v628 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    v631 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_87c[4]);
                                    local_518 = v_fadd32x4(v564, u128(0x3f800000, 0x0));
                                    local_528 = v631;
                                    v629 = (uint64_t)&local_528;
                                    v630 = (uint64_t)&local_518;
                                }
                                if ((uint8_t)sub_145200f10(v627, ((void *)(v629)), ((void *)(v630)), v628) == 0) goto L_b503;
                                v600 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            }
                            v632 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_758[24], v564);
                            v633 = v_shuffle32x4(v_fmul32x4(v632, v632), 0, 0, 1, 2, 7);
                            v634 = v_fadd32x4(v_shuffle32x4(v633, v633, 0, 2, 4, 6), v_shuffle32x4(v633, v633, 1, 3, 5, 7));
                            v635 = v_fadd32x4(v_shuffle32x4(v634, v634, 0, 2, 4, 6), v_shuffle32x4(v634, v634, 1, 3, 5, 7));
                            if ((v600->f0xd1_8 & 1) != 0) {
                                if (!(as_f32((uint32_t)v635) > 0.0f)) {
                                    v636 = 0;
                                } else {
                                    ((float (*)(FD_ANYARGS))sub_144f55940)(v635,   &v637);
                                    v636 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v637)), 0, 32);
                                }
                                v638 = f32_max_x86(*(float_u *)(*(uint64_u *)&local_8a4[4] + 0x1df310) - as_f32((uint32_t)v636), 0.0f);
                            } else if (!(as_f32((uint32_t)v635) > 0.0f)) {
                                v636 = 0;
                                v638 = 0.0f;
                            } else {
                                ((float (*)(FD_ANYARGS))sub_144f55940)(v635,   &v639);
                                v636 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v639)), 0, 32);
                                v638 = as_f32((uint32_t)v636);
                            }
                            v640 = (*(uint32_u *)v521 >> 20) & 0xf;
                            if (v640 - 3 < 4) {
                                v641 = 0;
                            } else {
                                if (v640 - 1 > 1) {
                                    v641 = 0;
                                    goto L_b526;
                                }
                                *(uint32_u *)&local_87c[84] = 0x1000000;
                                v641 = 1;
                            }
                            v642 = *(ptr_u *)&local_8a4[4];
                            v643 = v_fsub32x4(v564, *(uint128_u *)((uint64_t)v642 + 0x1dc780));
                            *(uint128_t *)((uint64_t)v642 + 0x1dc7b0) = v643;
                            v644 = v_shuffle32x4(v_fmul32x4(v643, v643), 0, 0, 1, 2, 7);
                            v645 = v_fadd32x4(v_shuffle32x4(v644, v644, 0, 2, 4, 6), v_shuffle32x4(v644, v644, 1, 3, 5, 7));
                            v646 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v645, v645, 0, 2, 4, 6), v_shuffle32x4(v645, v645, 1, 3, 5, 7)));
                            v647 = as_f32(rsqrtss(as_u32(v646)));
                            *(uint32_u *)((uint64_t)v642 + 0x1df104) = (uint32_t)-(int32_t)(1.1754944e-38f <= v646) & as_u32(f32_fma(f32_fma(-0.5f, v647 * v647 * v646, 0.5f), v647, v647) * v646);
                        L_b526:
                            if (v574 != 0) {
                                v648 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                if ((v648->f0xd1_8 & 1) != 0) {
                                    if (v641 != 0 && (v649 = *(uint128_t *)*(uint64_u *)&local_87c[52], v650 = v_shuffle32x4(v_fsub32x4(v564, v649), 0, 0, 1, 6, 3), v651 = v_shuffle32x4(v_fmul32x4(v650, v650), 0, 0, 1, 2, 7), v652 = v_fadd32x4(v_shuffle32x4(v651, v651, 0, 2, 4, 6), v_shuffle32x4(v651, v651, 1, 3, 5, 7)), v653 = v_fadd32x4(v_shuffle32x4(v652, v652, 0, 2, 4, 6), v_shuffle32x4(v652, v652, 1, 3, 5, 7)), v654 = rsqrtps(v653), v655 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&v648->f0x130_64, v649), 0, 0, 1, 6, 3), v656 = v_shuffle32x4(v_fmul32x4(v655, v655), 0, 0, 1, 2, 7), v657 = v_fadd32x4(v_shuffle32x4(v656, v656, 0, 2, 4, 6), v_shuffle32x4(v656, v656, 1, 3, 5, 7)), v658 = v_fadd32x4(v_shuffle32x4(v657, v657, 0, 2, 4, 6), v_shuffle32x4(v657, v657, 1, 3, 5, 7)), v659 = rsqrtps(v658), v660 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v658) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v659, v659), v658), u128(0x3f0000003f000000, 0x3f0000003f000000)), v659, v659), v655), v_fcmp_olt32x4(0, v653) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v654, v654), v653), u128(0x3f0000003f000000, 0x3f0000003f000000)), v654, v654), v650)), 0, 0, 1, 2, 7), v661 = v_fadd32x4(v_shuffle32x4(v660, v660, 0, 2, 4, 6), v_shuffle32x4(v660, v660, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v661, v661, 0, 2, 4, 6), v_shuffle32x4(v661, v661, 1, 3, 5, 7))) > 0.0f)) {
                                        v599 = v599 + 150.0f;
                                        *(float_u *)local_8a4 = v599;
                                    }
                                    if (*(uint8_t *)&local_8a4[24] == 0) {
                                        *(uint32_u *)local_328 = 0;
                                        sub_144f56050(a1, v636, local_87c, local_328, (*(uint32_u *)v521 >> 20) & 0xf);
                                        v599 = v599 + *(float_u *)local_328;
                                    } else {
                                        *(uint8_t *)(*(uint64_u *)&local_8a4[4] + 0x1df0d0) = 1;
                                    }
                                } else if (*(uint8_t *)&local_8a4[24] != 0) {
                                    *(uint8_t *)(*(uint64_u *)&local_8a4[4] + 0x1df0d0) = 1;
                                }
                                v662 = f32_fma(*(float_u *)&local_928[128] + *(float_u *)local_87c, *(float_u *)(*(uint64_u *)&local_8a4[4] + 0x1df104), v599 + *(float_u *)&local_80c[28]);
                                v663 = *(uint32_u *)(*(uint64_u *)&local_80c[4] + 16);
                                v664 = f32_fma(v638, 4.25f, v662);
                                if (((uint8_t)v663 & 1) != 0) {
                                    v665 = ((struct s_14000d780_1 *)(*(ptr_u *)(a1->f0x8_64 + 0x1ca058)));
                                    v666 = v665->f0x4_32;
                                    if (v666 == 0) goto L_b503;
                                    v667 = (void *)v665->f0x8_64;
                                    v668 = 1;
                                    for (;;) {
                                        v669 = ((char *)(v667)) + (uint64_t)v668 * 144;
                                        if (*(uint64_u *)(((char *)(v669)) + 112) == *(uint64_u *)&local_8a4[12]) break;
                                        v670 = v668 + 1;
                                        if (v670 > v666) goto L_b503;
                                        v668 = v670;
                                    }
                                    v671 = *(float_u *)v669;
                                    v672 = *(float_u *)&local_80c[20];
                                    if (!(v664 >= v671)) {
                                        v673 = v663;
                                    } else {
                                        if ((!f32_lessgreater(v671, v672) & !f32_unordered(v671, v672) & ((uint8_t)v663 >> 2)) == 0) goto L_b503;
                                        v673 = v663;
                                    }
                                } else {
                                    v673 = v663 | 1;
                                    v669 = NULL;
                                }
                                v674 = ((struct s_143a81a70_89 *)(*(ptr_u *)&local_80c[4]));
                                v675 = v673 | 0xf800;
                                v674->f0x8_32 = *(uint32_u *)&local_87c[84];
                                v674->f0x0_64 = (uint64_t)v176;
                                v674->f0x10_32 = v675;
                                v674->f0x10_32 = (v675 & 0xfffffc7f) | ((*(uint32_u *)v521 >> 13) & 0x380);
                                if ((v176->f0xa_8 & 1) != 0) {
                                    v676 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[40]));
                                } else {
                                    v676 = (struct s_143a81a70_38 *)((v176->f0x19_8 & 8) == 0 ? (uint64_t)v176 : *(uint64_u *)&local_7d8[40]);
                                }
                                v677 = *(ptr_u *)&local_8a4[4];
                                v678 = *(uint64_u *)&local_80c[4];
                                v679 = *(uint64_u *)((uint64_t)v677 + 0x1dc7b4);
                                v680 = *(uint32_u *)((uint64_t)v677 + 0x1df134);
                                v681 = *(float_u *)((uint64_t)v677 + 0x1df130) + *(float_u *)((uint64_t)v677 + 0x1df104);
                                v682 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)((uint64_t)v677 + 0x1dc7b0), v679, 64, 64), (uint128_t)v679, 0, 2, 5, 7), (uint128_t)*(uint32_u *)((uint64_t)v677 + 0x1dc7a0), 0, 1, 2, 4);
                                *(uint64_u *)local_328 = v564;
                                *(uint32_u *)&local_328[8] = (uint32_t)(v564 >> 64);
                                *(uint128_u *)&local_328[12] = v682;
                                v683 = *(uint64_u *)&local_8a4[12];
                                *(uint64_u *)&local_328[28] = *(uint64_u *)((uint64_t)v677 + 0x1dc7a4);
                                *(float_u *)&local_328[76] = v681;
                                *(uint32_u *)&local_328[80] = v680;
                                *(uint32_u *)&local_328[84] = *(uint32_u *)&local_87c[100];
                                *(uint64_u *)&local_328[96] = v683;
                                *(uint64_u *)&local_328[104] = v678;
                                *(uint32_u *)&local_328[120] = 0xffff0000;
                                *(float_u *)&local_328[88] = v662;
                                *(ptr_u *)&local_328[112] = v676;
                                if (v669 == NULL || !(*(float_u *)v669 > v664)) {
                                    if ((uint8_t)sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v664, local_328) == 0) goto L_b681;
                                } else {
                                    v684 = *(v256_u *)local_328;
                                    v685 = *(v256_u *)&local_328[32];
                                    v686 = *(v256_u *)&local_328[96];
                                    *(v256_u *)(((char *)(v669)) + 80) = *(v256_u *)&local_328[64];
                                    *(v256_u *)(((char *)(v669)) + 112) = v686;
                                    *(v256_u *)(((char *)(v669)) + 48) = v685;
                                    *(v256_u *)(((char *)(v669)) + 16) = v684;
                                    sub_1455ae210(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v669, v664);
                                }
                            }
                        }
                    L_b503:
                        v27 = *(uint128_t *)&local_7ec[4];
                        v149 = *(ptr_u *)&local_8a4[4];
                        v173 = *(uint32_u *)&local_928[128];
                        v175 = *(float_u *)&local_8a4[28];
                    }
                continue_b439:
                    v687 = v501 + 1;
                    v500 = v500 + 1;
                    v501 = v687;
                } while (v501 < (*(uint32_u *)(*(uint64_u *)&local_87c[76] + 32) & 0x3f));
                v688 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                v170 = *(uint32_u *)&local_928[124];
                v689 = v688->f0x10_32;
                v688->f0x10_32 = *(uint8_t *)&local_87c[92] != 0 ? v689 & 0xfffffffe : (v689 & 0xfffffffc) | 2;
                continue;
            }
            v209 = v176;
            v176 = NULL;
        L_b592:
            v690 = (struct s_143a81a70_33 *)a1->f0x0_64;
            v691 = v690->f0xd0_32;
            if ((v691 >> 9) & 1) {
                if (v176 != NULL) {
                    *(ptr_u *)((uint64_t)v149 + 0x1dc810) = v176;
                    v209 = v176;
                }
            } else if (((uint8_t)(v691 >> 8) & (v176 != NULL)) != 0) {
                *(ptr_u *)((uint64_t)v149 + 0x1dc810) = v176;
                v209 = v176;
            } else {
                v692 = (void *)((uint64_t)v149 + 0x1dc810);
                if ((uint64_t)v209 != *(uint64_u *)v692 && *(uint64_u *)&local_7d8[32] != 0) {
                    v209 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[32]));
                    *(ptr_u *)v692 = v209;
                    v690->f0x6550_8 = v690->f0x6550_8 | 4;
                    v693 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    if ((v693->f0xd1_8 & 1) != 0) {
                        v693->f0x6551_8 = v693->f0x6551_8 | 1;
                    }
                }
            }
            v694 = (void *)((uint64_t)v149 + 0x1df0c4);
            *(uint32_u *)v694 = 0;
            if (v209 == NULL || (uint64_t)v209 != *(uint64_u *)((uint64_t)v149 + 0x1dc810)) {
                v695 = (struct s_143a81a70_33 *)a1->f0x0_64;
            } else {
                v696 = (struct s_143a81a70_90 *)sub_144f0ec80(((struct s_142575f20_0 *)(*(uint64_u *)(a1->f0x8_64 + 0xf0010))), ((uint64_t)(v209)));
                if (v696 == NULL || (v696->f0x11_8 & 4) == 0) {
                    v697 = v209;
                    v698 = 0;
                    for (;;) {
                        v699 = (struct s_143a81a70_32 *)a1->f0x8_64;
                        for (;;) {
                            if ((v697->f0xa_8 & 1) == 0 && (v697->f0x19_8 & 8) == 0) {
                                v700 = (struct s_144f0ec80_0 *)v699->f0xf0010_64;
                                break;
                            }
                            v700 = (struct s_144f0ec80_0 *)v699->f0xf0010_64;
                            v701 = ((uint64_t)(sub_144f0ec80(v700, ((uint64_t)(v697)))));
                            if (v701 == 0) break;
                            v697 = ((struct s_1402a1900_1 *)(*(ptr_u *)v701));
                            if (v697 == NULL) goto L_b675;
                        }
                        v702 = (struct s_143a81a70_91 *)sub_144f0ec80(v700, ((uint64_t)(v697)));
                        v703 = *(uint32_u *)&local_928[124];
                        if (v702 == NULL) {
                            if (v698 > 511) break;
                            v702 = NULL;
                        } else {
                            v704 = ((char *)(v149)) + ((uint64_t)v698 << 3);
                            *(ptr_u *)((uint64_t)v704 + 0x1dd060) = v697;
                            *(uint32_u *)((uint64_t)v704 + 0x1de080) = 0;
                            *(uint16_u *)((uint64_t)v704 + 0x1de084) = 0;
                            if ((int8_t)v697->f0x8_8 <= -1) {
                                v705 = a1->f0x0_64 + 0x6550;
                                *(uint32_u *)v705 = *(uint32_u *)v705 | 0x10;
                            }
                            if (((uint32_t)v702->f0x10_16 & 0x380) == 0) {
                                v706 = *(int32_u *)v694;
                                *(uint32_u *)((uint64_t)v149 + (v706 << 3) + 0x1de080) = 0;
                            } else if (v702->f0x0_64 == 0) {
                                v706 = *(int32_u *)v694;
                                *(uint32_u *)((uint64_t)v149 + (v706 << 3) + 0x1de080) = 0;
                            } else {
                                v707 = ((struct s_14005c700_37 *)(*(ptr_u *)(sub_144f0eb80(v697->f0x0_32, v703) + 152)));
                                *(uint32_u *)&local_87c[28] = v697->f0x0_32;
                                v708 = v697->f0x24_8;
                                v709 = *(uint32_u *)v702->f0x0_64;
                                *(uint32_u *)&local_77c[12] = (uint32_t)(((uint64_t)v697 - *(uint64_u *)(v707->f0x10_64 + ((uint32_t)v708 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v707->f0x18_64 + ((uint64_t)v708 << 2));
                                v710 = (struct s_143a81a70_94 *)sub_144f0eb80(v709, v703);
                                v711 = (struct s_143a81a70_38 *)v702->f0x0_64;
                                v712 = (struct s_143a81a70_95 *)v710->f0x98_64;
                                *(ptr_u *)&local_87c[20] = v702;
                                v713 = v711->f0x24_8;
                                v714 = v710->f0xc8_32 + 6;
                                *(uint32_u *)&local_80c[4] = (uint32_t)(((uint64_t)v711 - *(uint64_u *)(v712->f0x10_64 + ((uint32_t)v713 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v712->f0x18_64 + ((uint64_t)v713 << 2));
                                *(uint32_u *)&local_87c[44] = v711->f0x0_32;
                                if (v714 <= 4) {
                                    v715 = *(uint32_u *)sub_1402a1900(((struct s_1400262f0_0 *)(a1->f0x8_64 + 0x168060)), v711);
                                    v710 = (struct s_143a81a70_94 *)sub_144f0eb80(v715, v703);
                                }
                                v716 = v710->f0xd4_32;
                                if (v716 != 0) {
                                    v717 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                    v718 = (void *)v710->f0xa8_64;
                                    *(uint32_u *)&local_87c[76] = *(uint32_u *)((uint64_t)v717 + 0x168060);
                                    v719 = v716;
                                    do {
                                        v720 = ((char *)(v718)) + 24;
                                        v721 = *(uint32_u *)v720;
                                        if (((uint8_t)v721 & 4) != 0) goto continue_143a866b8;
                                        v722 = (struct s_143a81a70_96 *)sub_1455ae430(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v717 + 0x108030))), ((uint64_t)(v718)));
                                        if (v722 == NULL) goto continue_143a866b8;
                                        v723 = v722->f0x0_32;
                                        if ((v723 & 1) != 0) {
                                            v724 = *(uint32_u *)&local_87c[76];
                                        } else {
                                            v724 = *(uint32_u *)(((char *)(v718)) + 16);
                                        }
                                        if (v724 != *(uint32_u *)&local_87c[44]) goto continue_143a866b8;
                                        if ((v723 & 2) != 0) {
                                            v725 = *(uint32_u *)&local_87c[76];
                                        } else {
                                            v725 = *(uint32_u *)(((char *)(v718)) + 20);
                                        }
                                        if (v725 != *(uint32_u *)&local_87c[28] || *(uint32_u *)&local_80c[4] != v722->f0x4_16 || *(uint32_u *)&local_77c[12] != v722->f0x6_16) goto continue_143a866b8;
                                        v726 = (v721 >> 20) & 0xf;
                                        if (v726 != ((*(uint32_u *)(*(uint64_u *)&local_87c[20] + 16) >> 7) & 7)) goto continue_143a866b8;
                                        v727 = v726 - 1;
                                        if (v727 > 5) {
                                            v728 = *(uint32_u *)v694;
                                            *(uint32_u *)((uint64_t)v149 + ((int64_t)v728 << 3) + 0x1de080) = 0;
                                            v729 = v728;
                                            v706 = (uint32_t)v728;
                                        } else {
                                            switch ((uint64_t)v727) {
                                            case 0: case 1:
                                                v730 = *(uint32_u *)v694;
                                                v731 = v_sitof32x4(v_sext16to32x4((uint64_t)v697->f0x14_32));
                                                v732 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_87c[20] + 20)));
                                                *(uint32_u *)((uint64_t)v149 + ((int64_t)v730 << 3) + 0x1de080) = ((uint32_t)!(0.5f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v731, v731, 0, 2, 4, 6), v_shuffle32x4(v731, v731, 1, 3, 5, 7))) > 0.5f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v732, v732, 0, 2, 4, 6), v_shuffle32x4(v732, v732, 1, 3, 5, 7)))) << 5) + 32;
                                                v729 = v730;
                                                v706 = (uint32_t)v730;
                                                break;
                                            case 2: case 3:
                                                v733 = *(uint32_u *)v694;
                                                v734 = v_sitof32x4(v_sext16to32x4((uint64_t)v697->f0x14_32));
                                                v735 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_87c[20] + 20)));
                                                if (!(0.5f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v734, v734, 0, 2, 4, 6), v_shuffle32x4(v734, v734, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v735, v735, 0, 2, 4, 6), v_shuffle32x4(v735, v735, 1, 3, 5, 7)))) > 2.0f)) {
                                                    *(uint32_u *)((uint64_t)v149 + ((int64_t)v733 << 3) + 0x1de080) = 4;
                                                    v729 = v733;
                                                    v706 = (uint32_t)v733;
                                                } else {
                                                    *(uint32_u *)((uint64_t)v149 + ((int64_t)v733 << 3) + 0x1de080) = 1;
                                                    v729 = v733;
                                                    v706 = (uint32_t)v733;
                                                }
                                                break;
                                            case 4:
                                                v736 = *(uint32_u *)v694;
                                                *(uint32_u *)((uint64_t)v149 + ((int64_t)v736 << 3) + 0x1de080) = 2;
                                                v729 = v736;
                                                v706 = (uint32_t)v736;
                                                break;
                                            case 5:
                                                v737 = *(uint32_u *)v694;
                                                *(uint32_u *)((uint64_t)v149 + ((int64_t)v737 << 3) + 0x1de080) = 8;
                                                v729 = v737;
                                                v706 = (uint32_t)v737;
                                                break;
                                            default:
                                                __unreachable();
                                            }
                                        }
                                        v702 = ((struct s_143a81a70_91 *)(*(ptr_u *)&local_87c[20]));
                                        *(uint8_t *)((uint64_t)v149 + (v729 << 3) + 0x1de085) = (uint8_t)(*(uint32_u *)v720 >> 3) & 0x3f;
                                        goto L_b635;
                                    continue_143a866b8:
                                        v718 = ((char *)(v718)) + 32;
                                        v719 = v719 - 1;
                                    } while (v719 != 0);
                                }
                                v702 = ((struct s_143a81a70_91 *)(*(ptr_u *)&local_87c[20]));
                                v702->f0x10_32 = v702->f0x10_32 & 0xfffffc7f;
                                v706 = *(int32_u *)v694;
                                *(uint32_u *)((uint64_t)v149 + (v706 << 3) + 0x1de080) = 0;
                            }
                        L_b635:
                            v738 = (int32_t)v706;
                            if ((v697->f0x19_8 & 2) != 0) {
                                v739 = (uint64_t)v149 + (v738 << 3) + 0x1de081;
                                *(uint8_t *)v739 = *(uint8_t *)v739 | 1;
                            }
                            if ((int8_t)v697->f0x8_8 > -1) {
                                v740 = v697->f0x18_32;
                            } else {
                                v741 = (uint64_t)v149 + (v738 << 3) + 0x1de080;
                                v742 = *(uint32_u *)v741;
                                *(uint32_u *)v741 = v742 | 0x200;
                                v743 = v697->f0x18_32;
                                if ((((v743 & 0xe0000) > 0x5ffff) & (v697->f0x8_8 >> 7)) != 1) {
                                    v740 = v743;
                                } else {
                                    *(uint32_u *)v741 = v742 | 0x4200;
                                    v740 = v697->f0x18_32;
                                }
                            }
                            if ((v740 >> 25) & 1) {
                                v744 = (uint64_t)v149 + (v738 << 3) + 0x1de081;
                                *(uint8_t *)v744 = *(uint8_t *)v744 | 0x20;
                            }
                            v745 = (uint32_t)v706 + 1;
                            *(uint32_u *)v694 = v745;
                            v697 = (struct s_143a81a70_38 *)v702->f0x0_64;
                            if (v697 != NULL && v697 != v209) goto continue_143a8678a;
                            if (v745 >= 512) break;
                            v698 = v745;
                        }
                        if ((v702->f0x10_8 & 4) == 0) goto L_b675;
                        v746 = ((struct s_14175ce30_32 *)(*(ptr_u *)((uint64_t)v149 + 0x1dc808)));
                        v747 = ((char *)(v149)) + ((uint64_t)v698 << 3);
                        *(ptr_u *)((uint64_t)v747 + 0x1dd060) = v746;
                        *(uint32_u *)((uint64_t)v747 + 0x1de080) = 0;
                        *(uint16_u *)((uint64_t)v747 + 0x1de084) = 0;
                        if ((int8_t)v746->f0x8_8 <= -1) {
                            v748 = a1->f0x0_64 + 0x6550;
                            *(uint32_u *)v748 = *(uint32_u *)v748 | 0x10;
                            v698 = *(uint32_u *)v694;
                        }
                        v749 = v698 + 1;
                        *(uint32_u *)v694 = v749;
                        v698 = v749;
                        goto L_b675;
                    continue_143a8678a:
                        if (v745 >= 512) break;
                        v698 = v745;
                    }
                    v695 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    v695->f0x18_32 = 3;
                } else {
                    v695 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    v695->f0x18_32 = 14;
                }
            }
            v695->f0xe4_32 = 0;
            return 0;
        }
    }
L_b80:
    v81->f0xe4_32 = 0;
    v81->f0x18_32 = v80;
    return 0;
L_b681:
    v750 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v750->f0xe4_32 = 0;
    v750->f0x18_32 = 16;
    return 0;
L_b675:
    if (v698 >= 2) {
        v751 = 0;
        v752 = 0xffffffff;
        do {
            v753 = ((char *)(v149)) + (v751 << 3);
            v754 = (void *)((uint64_t)v753 + 0x1dd060);
            v755 = *(uint64_u *)v754;
            v756 = ((char *)(v149)) + ((int64_t)(int32_t)(*(uint32_u *)v694 + v752) << 3);
            v757 = (void *)((uint64_t)v756 + 0x1dd060);
            *(uint64_u *)v754 = *(uint64_u *)v757;
            *(uint64_u *)v757 = v755;
            v758 = (void *)((uint64_t)v753 + 0x1de080);
            v759 = *(uint64_u *)v758;
            *(uint64_u *)v758 = *(uint64_u *)((uint64_t)v756 + 0x1de080);
            v751 = v751 + 1;
            *(uint64_u *)((uint64_t)v149 + ((int64_t)(int32_t)(*(uint32_u *)v694 + v752) << 3) + 0x1de080) = v759;
            v752 = v752 - 1;
        } while (v698 >> 1 != v751);
    }
    v760 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v761 = v_fsub32x4(*(uint128_t *)&v760->f0x120_32, v_shuffle32x4(*(uint128_t *)(((char *)((void *)v760)) + 256), (uint128_t)as_u32(v760->f0x108_f32 - v760->f0x240_f32), 0, 1, 4, 3));
    v762 = v_fmul32x4(v761, v761);
    v763 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v762, v762, 0, 2, 4, 6), v_shuffle32x4(v762, v762, 1, 3, 5, 7)));
    v764 = as_f32(rsqrtss(as_u32(v763)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v763) & as_u32(f32_fma(f32_fma(v764 * v764 * v763, -0.5f, 0.5f), v764, v764) * v763)) > 0.25f)) {
        return 1;
    }
    if (!(as_f32((uint32_t)v_shuffle64x2(v761, v761, 1, 2)) > 0.4f)) {
        return 1;
    }
    v760->f0x6551_8 = v760->f0x6551_8 | 2;
    return 1;
}

void sub_143a86b20(struct s_143a86b20_0 *a1)
{
    struct s_143a86b20_32 *v1;
    int32_t v2, v16;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v12, v14;
    uint32_t v6, v11;
    float v13;
    uint64_t v15, v17;

    v1 = (struct s_143a86b20_32 *)a1->f0x0_64;
    v2 = v1->f0xe4_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + ((int64_t)v2 << 4) + 592);
    v4 = v_fsub32x4(v3, *(uint128_u *)(a1->f0x8_64 + 0x1dc770));
    v5 = v_fsub32x4(v3, *(uint128_u *)(((char *)((void *)v1)) + 304));
    v6 = v1->f0xd0_32;
    v7 = v_fmul32x4(v4, v4);
    v8 = v_fmul32x4(v5, v5);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!((v6 >> 9) & 1)) {
        if ((!(as_f32((uint32_t)v9) > 0.25f) | (uint8_t)((v6 >> 8) & 1)) == 0) {
            if (v2 > 63 || !(0.25f > as_f32((uint32_t)v10))) {
                v11 = v1->f0x6550_32;
                if (((uint8_t)v11 & 4) == 0 || (v12 = v_shuffle32x4(v8, 0, 0, 1, 2, 7), v13 = v1->f0x1a0_f32, v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v13 * v13)) {
                    v1->f0x6550_32 = v11 & 0xfffffffe;
                    v1 = (struct s_143a86b20_32 *)a1->f0x0_64;
                }
            } else {
                v15 = (uint64_t)v1 + ((int64_t)v2 << 3) + 1640;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x80;
            }
        }
    }
    if ((v1->f0xd1_8 & 3) == 0 && (as_f32((uint32_t)v9) > 0.01f || as_f32((uint32_t)v10) > 0.0001f)) {
        v16 = v1->f0xe4_32;
        if ((((v16 < 64) | v1->f0x6550_8) & 1) != 0) {
            v17 = (uint64_t)v1 + ((int64_t)v16 << 3) + 1640;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
        }
    }
    return;
}

struct class_1465261f0 *class_1465261f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465261f0_vtbl *)((void *)&g_1465261f0));
    this->f0x90_64 = 65;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465261f0::vf2(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 6);
    v2 = ((char *)(v1)) + 224;
    memmove(((char *)(v1)) + 160, v2, ((uint64_t)(((char *)((void *)this)) + ((uint64_t)this->f0x94_32 << 6) + 160 - (uint64_t)v2)));
    this->f0x94_32 = this->f0x94_32 - 1;
    return;
}

void class_1465261f0::vf4(uint32_t a2, uint64_t a3)
{
    *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 192) = a3;
    return;
}

void class_1465261f0::vf8(uint32_t a2, void *a3)
{
    *(uint128_t *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 176) = *(uint128_t *)a3;
    return;
}

void class_1465261f0::vf14(uint32_t a2, uint64_t a3)
{
    *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 6) + 208) = a3;
    return;
}

float class_1465261f0::vf17()
{
    return as_f32(this->f0x10e0_32);
}

int8_t sub_143a86d10(struct s_143a86d10_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r9;
    uint64_t r10;
    int64_t rax;
    int32_t v1;
    void *v2, *v5, *v7, *v44;
    int64_t v3, v9;
    uint64_t v4, v12, v16, v17, v20, v22, v23;
    float v6;
    struct s_143a86d10_32 *v8;
    uint8_t v10, v19, v21, v26, v32;
    uint32_t v11, v14, v15, v18, v24, v25, v27, v28, v29, v30, v31, v37, v38, v39, v40, v41, v42, v43;
    struct s_143a86d10_33 *v13;
    struct s_143a86d10_34 *v33, *v45;
    uint128_t v34, v35, v36, v47;
    struct s_142572410_0 *v46;
    uint8_t local_125;
    uint32_t local_124;
    uint8_t local_120[40];
    uint8_t local_f8[8];

    v1 = a1->f0x2010_32;
    local_125 = a3;
    *(uint32_u *)&local_120[8] = a2;
    if (v1 < 2) {
        a1->f0x2010_32 = 0;
        return 1;
    }
    v2 = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_120[24] = a1;
    *(ptr_u *)&local_120[16] = v2;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = ((char *)(v2)) + (v3 << 5);
        v6 = *(float_u *)(((char *)(v5)) + 28);
        if (0.0f >= v6 || v6 > a4) {
            v3 = v3 + 1;
        } else {
            *(uint64_u *)&local_120[32] = v4;
            v7 = ((char *)(v5)) + 16;
            v8 = ((struct s_143a86d10_32 *)(*(ptr_u *)v7));
            v9 = v3 + 1;
            v10 = (v3 == 0) & local_125;
            v11 = (v4 & 0xffffffffffffff00) | v10;
            v12 = v9 << 5;
            v13 = ((struct s_143a86d10_33 *)(*(ptr_u *)(((char *)(v2)) + v12 + 16)));
            v14 = v8->f0x18_32;
            if ((v14 >> 29) & 1) {
                if (v10 == 0) {
                    if ((v14 >> 30) & 1) {
                        local_124 = 0;
                        v15 = 0;
                    } else {
                        v16 = (v12 & 0xffffffffffffff00) | v13->f0x1b_8;
                        local_124 = 0;
                        v15 = (v16 & 0xffffffffffffff00) | (((uint8_t)v16 & 0x40) >> 6);
                    }
                } else {
                    v15 = (v12 & 0xffffffffffffff00) | 1;
                    local_124 = v15;
                    if (!((v14 >> 30) & 1)) {
                        v17 = (v12 & 0xffffffffffffff00) | v13->f0x1b_8;
                        v15 = (v17 & 0xffffffffffffff00) | (((uint8_t)v17 & 0x40) >> 6);
                    }
                }
            } else {
                v18 = v13->f0x18_32;
                local_124 = (v18 >> 29) & 1;
                if ((v14 >> 30) & 1) {
                    v15 = v11;
                } else {
                    v15 = (v18 >> 30) & 1;
                }
            }
            v19 = v8->f0x26_8 & 2;
            *(uint32_u *)&local_120[12] = v15;
            if (v19 != 0) {
                r9 = v11;
                if ((int8_t)v8->f0x8_8 < 0) {
                    v20 = (rsi & 0xffffffffffffff00) | 1;
                    v21 = 0;
                    r10 = v11;
                } else {
                    v20 = 0;
                    v21 = 1;
                    r10 = (r10 & 0xffffffffffffff00) | (v13->f0x8_8 >> 7);
                }
            } else {
                r9 = (r9 & 0xffffffffffffff00) | ((v13->f0x26_8 & 2) >> 1);
                if ((int8_t)v8->f0x8_8 > -1) {
                    v20 = 0;
                    v21 = 1;
                    r10 = (r10 & 0xffffffffffffff00) | (v13->f0x8_8 >> 7);
                } else {
                    v20 = (rsi & 0xffffffffffffff00) | 1;
                    v21 = 0;
                    r10 = v11;
                }
            }
            if ((v14 >> 9) & 1) {
                if (v10 == 0) {
                    if ((v14 >> 25) & 1) {
                        rbx = 0;
                        rdi = 0;
                    } else {
                        v22 = (rbx & 0xffffffffffffff00) | v13->f0x1b_8;
                        rdi = 0;
                        rbx = (v22 & 0xffffffffffffff00) | (((uint8_t)v22 & 2) >> 1);
                    }
                } else {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    if ((v14 >> 25) & 1) {
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                    } else {
                        v23 = (rbx & 0xffffffffffffff00) | v13->f0x1b_8;
                        rbx = (v23 & 0xffffffffffffff00) | (((uint8_t)v23 & 2) >> 1);
                    }
                }
            } else {
                v24 = v13->f0x18_32;
                rdi = (v24 >> 9) & 1;
                if ((v14 >> 25) & 1) {
                    rbx = v11;
                } else {
                    rbx = (v24 >> 25) & 1;
                }
            }
            if ((((v14 & 0xe0000) > 0x5ffff) & (uint8_t)v20) == 0) {
                v25 = v13->f0x18_32 & 0xe0000;
                v26 = (v25 > 0x5ffff) & (v13->f0x8_8 >> 7);
                if ((v8->f0x2a_8 & 0x20) == 0) {
                    v11 = (v4 & 0xffffffffffffff00) | ((v13->f0x2a_8 & 0x20) >> 5);
                }
            } else {
                v26 = v11;
                if ((v8->f0x2a_8 & 0x20) == 0) {
                    v11 = (v4 & 0xffffffffffffff00) | ((v13->f0x2a_8 & 0x20) >> 5);
                }
            }
            if (v21 != 0) {
                v27 = 0;
            } else {
                v28 = (v14 >> 17) & 7;
                v27 = v28 > 3 ? 4 : v28;
            }
            if ((int8_t)v13->f0x8_8 > -1) {
                v29 = 0;
            } else {
                v30 = (v13->f0x18_32 >> 17) & 7;
                v29 = v30 > 3 ? 4 : v30;
            }
            a1 = ((struct s_14005c4d0_0 *)(*(ptr_u *)&local_120[24]));
            v31 = *(uint32_u *)&local_120[12];
            if (((uint8_t)v20 & ((int32_t)(v27 - v29) > 1)) != 1) {
                v32 = local_124;
                rsi = 0;
            } else {
                v33 = (struct s_143a86d10_34 *)a1->f0x0_64;
                v32 = local_124;
                if ((v33->f0xd0_8 & 8) != 0) {
                    rsi = 0;
                } else if (!(v33->f0x6e44_f32 > 0.0f)) {
                    rsi = 0;
                } else {
                    v34 = v_fadd32x4(u128(0xc0400000c337b0a4, 0x446de47bc0cf0a3d), *(uint128_u *)v5);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    rsi = (v20 & 0xffffffffffffff00) | (uint8_t)!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
                }
            }
            if ((((uint8_t)r9 | (uint8_t)rbx | (uint8_t)v11 | (v32 | (uint8_t)v31 | (uint8_t)r10 | (uint8_t)rdi | v26)) & 1) != 0 || (uint8_t)rsi != 0) {
                *(uint32_u *)local_120 = 0;
                *(uint16_u *)&local_120[4] = 0;
                if ((((uint8_t)rbx | (uint8_t)v11 | ((uint8_t)v31 | (uint8_t)r10 | (v32 | (uint8_t)r9) | (uint8_t)rdi | v26)) & 1) != 0) {
                    v37 = v32 != 0 ? (uint32_t)4112 : 0;
                    v38 = (uint8_t)r9 == 0 ? v37 : v37 + 2048;
                    v39 = (uint8_t)v31 == 0 ? v38 : v38 + 1024;
                    v40 = (uint8_t)r10 == 0 ? v39 : v39 + 512;
                    v41 = v26 == 0 ? v40 : v40 | 0x4000;
                    v42 = (uint8_t)rdi == 0 ? v41 : v41 | 0x100;
                    v43 = (uint8_t)rbx == 0 ? v42 : v42 | 0x2000;
                    *(uint32_u *)local_120 = (uint8_t)v11 == 0 ? v43 : v43 | 0x20000;
                }
                v44 = ((char *)(v5)) + 24;
                v45 = (struct s_143a86d10_34 *)a1->f0x0_64;
                if (*(uint32_u *)v44 != -1) {
                    v46 = (struct s_142572410_0 *)sub_144f0eb80(v8->f0x0_32, v45->f0x28_32);
                    v8 = ((struct s_143a86d10_32 *)(*(ptr_u *)v7));
                    sub_142572410(v46, local_f8, v8->f0x4_32, *(uint32_u *)v44);
                    v47 = atan2f((uint128_t)*(uint32_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_f8[4]);
                    if ((uint8_t)rsi != 0) {
                        *(uint8_t *)local_120 = *(uint8_t *)local_120 | 4;
                        v47 = insert128(0x40490fdb, as_u32(3.1415927f + as_f32((uint32_t)v47)), 0, 32);
                    }
                    *(uint8_t *)&local_120[4] = f32_to_i32_trunc(f32_fma(40.584507f, as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v47)), v47, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v47)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v47)), 0, 32))), 127.5f));
                    v45 = (struct s_143a86d10_34 *)a1->f0x0_64;
                }
                sub_142579170(v45, v5, v8, local_120);
                if (*(int32_u *)(a1->f0x0_64 + 228) >= *(int32_u *)&local_120[8]) {
                    return 0;
                }
                v4 = a1->f0x2010_32;
                v3 = v9;
                v2 = *(ptr_u *)&local_120[16];
                r9 = (uint64_t)local_120;
                rbp = v31;
                r10 = __clobbered_r10;
            } else {
                v4 = *(uint64_u *)&local_120[32];
                v3 = v9;
                v2 = *(ptr_u *)&local_120[16];
                rbp = v31;
            }
        }
        rax = (int32_t)(v4 - 1);
    } while (v3 < rax);
    a1->f0x2010_32 = 0;
    return 1;
}

float sub_143a87260(struct s_143a87260_0 *a1, void *a2)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19;
    bool v15;
    uint32_t v20;

    v1 = (void *)((uint64_t)a2 + 0x1df0c0);
    *(uint32_u *)v1 = 0;
    v2 = *(float_u *)&g_146bf4728;
    if ((a1->f0xd1_8 & 1) == 0) {
        v3 = 0.0f;
    } else {
        v3 = v2 * 0.0f;
    }
    v4 = a1->f0x6e64_f32;
    if (v4 != 0.0f && v4 >= v3) {
        return v2;
    }
    v5 = a1->f0x6e78_f32;
    if (v5 != 0.0f && v5 >= v3) {
        return v2;
    }
    *(uint32_u *)v1 = 1;
    if ((a1->f0xd1_8 & 1) == 0) {
        v6 = 4.0f;
    } else {
        v6 = v2 * 4.0f;
    }
    v7 = a1->f0x6e68_f32;
    if (v7 != 0.0f && v7 >= v6) {
        return v2;
    }
    v8 = a1->f0x6e7c_f32;
    if (v8 != 0.0f && v8 >= v6) {
        return v2;
    }
    *(uint32_u *)v1 = 2;
    if ((a1->f0xd1_8 & 1) == 0) {
        v9 = 16.0f;
    } else {
        v9 = v2 * 16.0f;
    }
    v10 = a1->f0x6e6c_f32;
    if (v10 != 0.0f && v10 >= v9) {
        return v2;
    }
    v11 = a1->f0x6e80_f32;
    if (v11 != 0.0f && v11 >= v9) {
        return v2;
    }
    *(uint32_u *)v1 = 3;
    if ((a1->f0xd1_8 & 1) == 0) {
        v12 = 64.0f;
    } else {
        v12 = v2 * 64.0f;
    }
    v13 = a1->f0x6e70_f32;
    if (v13 != 0.0f && v13 >= v12) {
        return v2;
    }
    v14 = a1->f0x6e84_f32;
    if (v14 != 0.0f && v14 >= v12) {
        return v2;
    }
    *(uint32_u *)v1 = 4;
    v15 = (a1->f0xd0_32 >> 8) & 1;
    if (v15) {
        v16 = v2 * 1000.0f;
    } else {
        v16 = 1000.0f;
    }
    v17 = a1->f0x6e74_f32;
    if (v17 != 0.0f && v17 >= v16) {
        return v2;
    }
    if (v15) {
        v18 = v2 * 100.0f;
    } else {
        v18 = 100.0f;
    }
    v19 = a1->f0x6e88_f32;
    if (v19 != 0.0f && v19 >= v18) {
        v20 = as_u32(v19);
    } else {
        *(uint32_u *)v1 = 5;
        v20 = as_u32(v19);
    }
    return as_f32(v20);
}

void sub_143a87430(struct s_143a87430_0 *a1, struct s_143a87430_1 *a2, uint128_t a3)
{
    uint128_t xmm1;
    uint128_t xmm5;
    struct s_144e9fbf0_0 *v1, *v24, *v37;
    void *v2, *v25, *v29;
    struct s_143a87430_33 *v3, *v36;
    uint32_t v4, v5, v6, v7, v27, v28;
    int32_t v8, v9, v10, v20, v21, v30, v34;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v22, v40, v43;
    float v18, v19;
    uint64_t v23, v31, v32, v38, v39, v41, v42;
    uint16_t v26, v33;
    struct s_140761840_1 *v35;
    uint8_t local_f8[12];
    uint8_t local_e8[124];

    v1 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
    *(uint16_u *)((uint64_t)v1 + 0x1ca070) = 0;
    v2 = (void *)((uint64_t)v1 + 0x1dc808);
    v3 = ((struct s_1402a1900_1 *)(*(ptr_u *)v2));
    v4 = *(uint32_u *)(a1->f0x0_64 + 216);
    *(uint32_u *)&local_f8[8] = v3->f0x14_32;
    *(uint64_u *)local_f8 = v3->f0xc_64;
    if ((a2->f0xd3_8 & 4) != 0) {
        v5 = *(int16_u *)&local_f8[2];
        v6 = *(int16_u *)&local_f8[6];
        v7 = *(int16_u *)&local_f8[10];
        v8 = (int32_t)(*(int16_u *)local_f8 + v5) >> 1;
        v9 = (int32_t)(*(int16_u *)&local_f8[4] + v6) >> 1;
        v10 = (int32_t)(*(int16_u *)&local_f8[8] + v7) >> 1;
        v11 = (uint128_t)as_u32((float)v8);
        v12 = (uint128_t)as_u32((float)v9);
        v13 = (uint128_t)as_u32((float)v10);
        v14 = v_shuffle32x4(v_shuffle32x4(insert128(xmm1, as_u32((float)(int32_t)(v5 - v8)), 0, 32), insert128(xmm1, as_u32((float)(int32_t)(v6 - v9)), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)(v7 - v10)), 0, 32), 0, 1, 4, 3);
        v15 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 0x55e0), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 0x55d0), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a2)) + 0x55c0), *(uint128_u *)(((char *)((void *)a2)) + 0x55f0))));
        v16 = v_fadd32x4(v15, v14);
        v17 = v_fsub32x4(v15, v14);
        v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v19 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
        v20 = f32_to_i32_trunc(f32_round_ceil(v18));
        v21 = f32_to_i32_trunc(f32_round_ceil(v19));
        *(uint16_u *)&local_f8[8] = v20;
        v22 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v17, v16, 0, 4, 1, 5)));
        v23 = v_truncsats32to16x4(v22);
        *(uint64_u *)local_f8 = v23;
        *(uint16_u *)&local_f8[10] = v21;
        if (as_f32((uint32_t)v_sitof32x4(v22)) > as_f32((uint32_t)v17)) {
            *(uint16_u *)local_f8 = (uint32_t)v22 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v23 >> 32) > as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))) {
            *(uint16_u *)&local_f8[4] = (uint16_t)(v23 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v20 > v18) {
            *(uint16_u *)&local_f8[8] = v20 - 1;
        }
        if (as_f32((uint32_t)v16) > (float)(int32_t)(int16_t)(uint16_t)(v23 >> 16)) {
            *(uint16_u *)&local_f8[2] = (uint16_t)(v23 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v23 >> 48)) {
            *(uint16_u *)&local_f8[6] = (uint16_t)(v23 >> 48) + 1;
        }
        if (v19 > (float)(int32_t)(int16_t)v21) {
            *(uint16_u *)&local_f8[10] = v21 + 1;
        }
    }
    sub_145053c40(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v1 + 0x1ca040))), ((struct s_14005f8f0_1 *)(local_f8)), ((struct s_140040120_33 *)((uint64_t)v1 + 0x1ca068)), *(uint16_u *)((uint64_t)v1 + 0x1ca072), (uint32_t)(((v4 >> 9) & 4) + ((uint64_t)!((v4 >> 10) & 1) << 1) + 1) ^ 0x24, a2->f0x6f04_32);
    v24 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
    v25 = (void *)((uint64_t)v24 + 0x1ca070);
    v26 = *(uint16_u *)v25;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = (void *)((uint64_t)v24 + 0x1ca068);
            if ((uint8_t)sub_1455c41a0(((struct s_14037d350_32 *)(*(uint64_u *)(*(uint64_u *)v29 + ((uint64_t)v27 << 3)))), v24) == 0) goto continue_b21;
            v30 = v28 - 1;
            if (v30 > (uint16_t)v27) {
                v31 = (uint16_t)v27;
                do {
                    v32 = *(uint64_u *)v29 + (v31 << 3);
                    *(uint64_u *)v32 = *(uint64_u *)(v32 + 8);
                    v31 = v31 + 1;
                } while (v31 < (uint32_t)v30);
                v24 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
            }
            *(uint16_u *)v25 = v30;
            v27 = v27 - 1;
        continue_b21:
            v25 = (void *)((uint64_t)v24 + 0x1ca070);
            v33 = *(uint16_u *)v25;
            v34 = v27 + 1;
            v27 = v34;
            v28 = v33;
        } while ((int32_t)v27 < v33);
        if (v33 != 0) {
            v35 = (struct s_140761840_1 *)sub_144f0eb80(*(uint32_u *)*(uint64_u *)v2, 0);
            v36 = ((struct s_1402a1900_1 *)(*(ptr_u *)v2));
            v37 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
            sub_1453b8850(((struct s_140068c00_35 *)((uint64_t)v37 + 0x168060)), v35, v36, ((char *)((void *)a2)) + 288, (uint64_t)v36 != *(uint64_u *)((uint64_t)v1 + 0x1dc810) ? 0 : (uint64_t)a2 + 304, ((uint64_t)(v37)), (uint64_t)v37 + 0x1ca068, a2->f0x248_32, 0, (a2->f0xd0_32 >> 26) & 1 ? (uint64_t)a2 + 0x5600 : 0);
            v24 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
        }
    }
    v38 = ((uint64_t)(sub_144e9fbf0(v24, *(uint64_u *)v2, 0)));
    *(uint64_u *)v38 = 0;
    v39 = a2->f0x124_64;
    v40 = *(uint32_u *)((uint64_t)v1 + 0x1dc790);
    v41 = *(uint64_u *)((uint64_t)v1 + 0x1dc794);
    v42 = *(uint64_u *)v2;
    *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)a2->f0x120_32, v39, 64, 64), (uint128_t)v39, 0, 2, 5, 7), v40, 0, 1, 2, 4);
    v43 = v_shuffle32x4((uint128_t)v41, v40, 0, 1, 4, 3);
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v43, v43, 0, 1, 6, 4);
    *(uint32_u *)&local_e8[32] = (uint32_t)(v41 >> 32);
    *(uint64_u *)&local_e8[96] = v42;
    *(uint64_u *)&local_e8[104] = v38;
    *(uint32_u *)&local_e8[120] = 0xffff0000;
    *(uint128_u *)&local_e8[76] = 0;
    *(uint64_u *)&local_e8[112] = 0;
    sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), a3, local_e8);
    return;
}

int8_t sub_143a87850(void *a1)
{
    uint128_t v1, v4, v6, v8, v10, v12, v14, v16, v18;
    uint32_t v2;
    int32_t v3, v5, v7, v9, v11, v13, v15;
    uint8_t v17;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v2 - *(uint32_u *)&g_149249524;
    if (v3 < 5000) {
        v4 = *(uint128_t *)&g_149249510;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return 1;
        }
    }
    v5 = v2 - *(uint32_u *)&g_149249544;
    if (v5 < 5000) {
        v6 = *(uint128_t *)&g_149249530;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return 1;
        }
    }
    v7 = v2 - *(uint32_u *)&g_149249564;
    if (v7 < 5000) {
        v8 = *(uint128_t *)&g_149249550;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return 1;
        }
    }
    v9 = v2 - *(uint32_u *)&g_149249584;
    if (v9 < 5000) {
        v10 = *(uint128_t *)&g_149249570;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return 1;
        }
    }
    v11 = v2 - *(uint32_u *)&g_1492495a4;
    if (v11 < 5000) {
        v12 = *(uint128_t *)&g_149249590;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return 1;
        }
    }
    v13 = v2 - *(uint32_u *)&g_1492495c4;
    if (v13 < 5000) {
        v14 = *(uint128_t *)&g_1492495b0;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return 1;
        }
    }
    v15 = v2 - *(uint32_u *)&g_1492495e4;
    if (v15 < 5000) {
        v16 = *(uint128_t *)&g_1492495d0;
        v17 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v17;
        }
    } else {
        v17 = v15;
    }
    if ((int32_t)(v2 - *(uint32_u *)&g_149249604) < 5000) {
        v18 = *(uint128_t *)&g_1492495f0;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_143a87b30(float a1, uint128_t a2, float a3, float a4)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6, v7;
    int32_t v8;
    uint32_t v9;

    v1 = a1 - a3;
    v2 = as_f32((uint32_t)a2) - a4;
    v3 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 == 0.0f), 0, 32), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), insert128(a2, as_u32(v2), 0, 32)));
    v4 = atan2f(v1 / v3, 1.0f);
    if (!(v1 > 0.0f)) {
        if (!(v3 > 0.0f)) {
            v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v6 = 0xc0490fdb;
            v5 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v4)), 0, 32);
        }
    } else if (!(v3 > 0.0f)) {
        v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v7 = 0x40490fdb;
        v5 = insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v4)), 0, 32);
    }
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32), v5)) * 1.2732395f);
    v9 = (uint32_t)v8 + ((uint64_t)(v8 < 7) << 3);
    return ((uint32_t)1 << ((uint8_t)(((uint32_t)-(int32_t)(v8 > 0) | 7) + v8) & 0x1f)) | ((uint32_t)1 << ((uint32_t)v8 & 0x1f)) | ((uint32_t)1 << ((uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 - 7)) & 0x1f));
}

int32_t sub_143a87c20(struct s_143a87c20_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v3, v4, v26, v27, v29, v35, v36, v37, v38, v39, v58, v59, v60;
    uint32_t v5, v6, v16, v17, v19, v22, v23, v25, v42, v47, v49, v52;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v28, v40, v44, v45, v46, v50, v54;
    struct s_143a87c20_33 *v18;
    void *v20, *v21, *v48;
    struct s_143a87c20_39 *v24;
    float v30, v31, v32, v51, v61;
    int32_t v33, v34, v41, v43;
    struct s_143a87c20_36 *v53;
    struct s_143a87c20_37 *v55;
    struct s_143a87c20_38 *v56;
    uint8_t v57;
    bool v62;
    uint8_t local_1a8[144];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 128.0f)), 0, 32);
    *(uint32_u *)&local_1a8[108] = a4;
    *(uint8_t *)&g_149247fb8 = (uint8_t)a4 & 1;
    *(uint8_t *)&g_149247fb9 = ((uint8_t)a4 >> 2) & 1;
    *(uint8_t *)&g_149247fba = ((uint8_t)a4 >> 5) & 1;
    v2 = v_shuffle32x4(v1, v1, -1, 4, -1, -1);
    v3 = v_shuffle32x4(v1, v1, 0, -1, -1, 4);
    *(uint8_t *)&g_149247fbb = (uint8_t)(a4 >> 10) & 1;
    *(uint8_t *)&g_149247fbc = ((uint8_t)a4 >> 6) & 1;
    *(uint8_t *)&g_149247fbd = ((uint8_t)a4 >> 1) & 1;
    *(uint8_t *)&g_149247fbe = (uint8_t)(a4 >> 11) & 1;
    *(uint8_t *)&g_149247fbf = (uint8_t)(a4 >> 12) & 1;
    *(uint8_t *)&g_149247fc0 = (uint8_t)(a4 >> 15) & 1;
    *(uint8_t *)&g_149247fc1 = (uint8_t)(a4 >> 16) & 1;
    v4 = *(uint128_t *)a1;
    local_a8 = v4;
    v5 = (uint32_t)sub_145104670(&local_a8);
    *(uint32_u *)&local_1a8[112] = v5;
    local_b8 = v_fsub32x4(v4, v3);
    v6 = (uint32_t)sub_145104670(&local_b8);
    if (v5 == v6) {
        v7 = 1;
    } else {
        *(uint32_u *)&local_1a8[116] = v6;
        v7 = 2;
    }
    local_c8 = v_fadd32x4(v3, v4);
    v8 = sub_145104670(&local_c8);
    v9 = (uint32_t)v7;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)(local_1a8 + (v10 << 2) + 112) != (uint32_t)v8) goto continue_143a87d75;
        if ((uint32_t)v7 != (uint32_t)v10) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v8;
        v9 = v7;
        break;
    continue_143a87d75:
        v10 = v10 + 1;
        if (v9 == v10) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v8;
            v9 = v7;
            break;
        }
    }
    local_d8 = v_fsub32x4(v4, v2);
    v11 = sub_145104670(&local_d8);
    v12 = 0;
    for (;;) {
        if (*(uint32_u *)(local_1a8 + (v12 << 2) + 112) != (uint32_t)v11) goto continue_143a87da5;
        if ((uint32_t)v7 != (uint32_t)v12) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v11;
        v9 = v7;
        break;
    continue_143a87da5:
        v12 = v12 + 1;
        if (v9 == v12) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v11;
            v9 = v7;
            break;
        }
    }
    local_e8 = v_fadd32x4(v2, v4);
    v13 = sub_145104670(&local_e8);
    *(uint64_u *)&local_1a8[136] = a2;
    v14 = 0;
    for (;;) {
        if (*(uint32_u *)(local_1a8 + (v14 << 2) + 112) != (uint32_t)v13) goto continue_143a87ddd;
        if ((uint32_t)v7 != (uint32_t)v14) break;
        *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v13;
        v9 = (uint32_t)v7 + 1;
        break;
    continue_143a87ddd:
        v14 = v14 + 1;
        if (v9 == v14) {
            *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v13;
            v9 = (uint32_t)v7 + 1;
            break;
        }
    }
    v15 = 0;
    v16 = 0xffff;
    for (;;) {
        v17 = *(uint32_u *)(local_1a8 + (v15 << 2) + 112);
        v18 = (struct s_143a87c20_33 *)sub_144f0eb80(v17, a7);
        if (v18 == NULL) goto continue_b41;
        local_f8 = *(uint128_t *)a1;
        v19 = (uint32_t)sub_144e9b6c0(v18, ((struct s_14005d3e0_0 *)(&local_f8)), ((uint64_t)(&local_118)), 4.0f);
        if (v19 == 0xffff) {
            v16 = 0xffff;
            goto continue_b41;
        }
        v20 = *(ptr_u *)(*(uint64_u *)(v18->f0x98_64 + 16) + ((v19 / 372) << 4));
        if (v20 == NULL) {
            v16 = v19;
            goto continue_b41;
        }
        v21 = ((char *)(v20)) + (uint64_t)(v19 % 372) * 44;
        if ((*(uint8_t *)&g_149247fb8 == 1 && (*(uint8_t *)(((char *)(v21)) + 27) & 8) == 0) || (*(uint8_t *)&g_149247fb9 == 1 && (*(uint8_t *)(((char *)(v21)) + 25) & 4) != 0) || (*(uint8_t *)&g_149247fba == 1 && (*(uint8_t *)(((char *)(v21)) + 25) & 2) != 0) || (*(uint8_t *)&g_149247fbb == 1 && (*(uint8_t *)(((char *)(v21)) + 25) & 2) == 0) || (*(uint8_t *)&g_149247fbc == 1 && *(int8_t *)(((char *)(v21)) + 8) < 0) || (*(uint8_t *)&g_149247fbe == 1 && (*(uint8_t *)(((char *)(v21)) + 8) & 8) != 0) || (*(uint8_t *)&g_149247fbf == 1 && (*(uint8_t *)(((char *)(v21)) + 8) & 8) == 0) || (*(uint8_t *)&g_149247fc0 == 1 && (*(uint8_t *)(((char *)(v21)) + 27) & 1) != 0)) {
            v16 = 0xffff;
            goto continue_b41;
        }
        if (*(uint8_t *)&g_149247fc1 != 1) {
            v22 = v17;
            v23 = v19;
        } else {
            if ((*(uint8_t *)(((char *)(v21)) + 38) & 0x10) != 0) {
                v16 = 0xffff;
                goto continue_b41;
            }
            v22 = v17;
            v23 = v19;
        }
    L_b51:
        v24 = (struct s_143a87c20_39 *)sub_144f0eb80(v22, a7);
        if (v24 == NULL) {
            v25 = 0;
            break;
        }
        v26 = (uint32_t)a3;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint64_t)(v23 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v24->f0x98_64 + 16) + ((v23 / 372) << 4));
        *(uint64_u *)&g_149247fb0 = 0;
        v29 = *(uint128_t *)a1;
        *(uint32_u *)&g_149247fc4 = a5;
        *(uint64_u *)&g_149247fc8 = a6;
        *(uint128_t *)&g_149247f70 = v29;
        *(float_u *)&g_149247f80 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
        v30 = a1->f0x8_f32;
        v31 = v30 + as_f32((uint32_t)a3);
        v32 = v30 - as_f32((uint32_t)a3);
        v33 = f32_to_i32_trunc(f32_round_ceil(v32));
        v34 = f32_to_i32_trunc(f32_round_ceil(v31));
        *(uint16_u *)&g_149247fd8 = v33;
        v35 = a1->f0x0_64;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 5, 5);
        v37 = v_fsub32x4(v36, v27);
        v38 = v_fadd32x4(v36, v27);
        v39 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v37, v38, 0, 5, 2, 7)));
        v40 = v_truncsats32to16x4(v39);
        *(uint64_u *)&g_149247fd0 = v40;
        *(uint16_u *)&g_149247fda = v34;
        if (as_f32((uint32_t)v_sitof32x4(v39)) > as_f32((uint32_t)v37)) {
            *(uint16_u *)&g_149247fd0 = (uint32_t)v39 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v40 >> 32) > as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2))) {
            *(uint16_u *)&g_149247fd4 = (uint16_t)(v40 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v33 > v32) {
            *(uint16_u *)&g_149247fd8 = v33 - 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v40 >> 16)) {
            *(uint16_u *)&g_149247fd2 = (uint16_t)(v40 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v38, v38, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v40 >> 48)) {
            *(uint16_u *)&g_149247fd6 = (uint16_t)(v40 >> 48) + 1;
        }
        if (v31 > (float)(int32_t)(int16_t)v34) {
            *(uint16_u *)&g_149247fda = v34 + 1;
        }
        *(uint32_u *)&g_149247f84 = 0x7f7fffff;
        *(uint32_u *)&g_149247f88 = 0xffff;
        *(uint8_t *)(v28 + 31) = 1;
        *(ptr_u *)&g_149248510 = v24;
        *(uint64_u *)&g_149248518 = v28;
        *(uint32_u *)&g_149248500 = 1;
        v41 = *(uint32_u *)&g_1491d0fd0;
        *(uint64_u *)(g_1491ccfd0 + ((int64_t)v41 << 3)) = v28;
        v42 = a7;
        *(uint32_u *)&g_1491d0fd0 = v41 + 1;
        sub_143a88410(v42);
        v43 = *(uint32_u *)&g_1491d0fd0;
        if (v43 >= 1) {
            v44 = 0;
            do {
                v45 = v44 + 8;
                v46 = *(uint64_u *)(g_1491ccfd0 + v44) + 31;
                *(uint8_t *)v46 = *(uint8_t *)v46 & 0xfe;
                v44 = v45;
            } while ((uint64_t)((int64_t)v43 << 3) != v44);
        }
        v47 = *(uint32_u *)&g_149247f88;
        *(uint32_u *)&g_1491d0fd0 = 0;
        if (v47 == 0xffff) {
            v25 = 0;
            break;
        }
        *(uint128_t *)*(uint64_u *)&local_1a8[136] = *(uint128_t *)&g_149247f90;
        v48 = (void *)a8;
        if (v48 != NULL) {
            *(uint128_t *)v48 = *(uint128_t *)&g_149247fa0;
        }
        return 2 - (uint32_t)((*(uint8_t *)(*(uint64_u *)&g_149247fb0 + 25) & 2) == 0);
    continue_b41:
        v15 = v15 + 1;
        if (v9 == v15) {
            if (v16 != 0xffff) {
                v22 = v17;
                v23 = v16;
                goto L_b51;
            }
            v49 = *(uint32_u *)&local_1a8[108];
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2824) = v49;
            v50 = 0;
            v51 = 3.4028235e38f;
            v23 = 0xffff;
            v22 = v17;
            do {
                v52 = *(uint32_u *)(local_1a8 + (v50 << 2) + 112);
                v53 = (struct s_143a87c20_36 *)sub_144f0eb80(v52, a7);
                if (v53 == NULL) goto continue_b47;
                v54 = a9;
                local_108 = *(uint128_t *)a1;
                *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
                v55 = (struct s_143a87c20_37 *)sub_14005df20(v53, ((struct s_14005d3e0_0 *)(&local_108)), a3, ((struct s_14005d3e0_0 *)(&local_118)), (v49 & 0x1be65) == 0 ? 0 : (uint64_t)sub_143a88350, 0, *(uint32_u *)&local_1a8[108], 0, __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), v54);
                if (v55 != NULL) {
                    v56 = (struct s_143a87c20_38 *)v53->f0x98_64;
                    v57 = v55->f0x24_8;
                    v58 = v_fsub32x4(local_118, *(uint128_u *)a1);
                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    v62 = v51 > v61;
                    v51 = f32_min_x86(v61, v51);
                    v23 = v62 ? (uint32_t)(((uint64_t)v55 - *(uint64_u *)(v56->f0x10_64 + ((uint32_t)v57 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v56->f0x18_64 + ((uint64_t)v57 << 2)) : v23;
                    v22 = v62 ? v52 : v22;
                }
            continue_b47:
                v50 = v50 + 1;
            } while (v9 != v50);
            if (v23 != 0xffff) goto L_b51;
            v25 = 0;
            break;
        }
    }
    return v25;
}

int8_t sub_143a88350(uint64_t a1, void *a2, void *a3)
{
    struct s_145053980_0 *v1;
    uint32_t v2;

    if (a3 != NULL) {
        v1 = ((struct s_14005c4d0_32 *)(*(ptr_u *)((uint64_t)a3 + 0x1da6e8)));
        if (v1 != NULL) {
            if ((uint8_t)sub_145053980(v1) != 0) {
                return 0;
            }
        }
    }
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2824);
    if (((uint8_t)v2 & 1) != 0 && (*(uint8_t *)(((char *)(a2)) + 27) & 8) == 0) {
        return 0;
    }
    if ((((uint8_t)v2 & 4) == 0 || (*(uint8_t *)(((char *)(a2)) + 25) & 4) == 0) && (((uint8_t)v2 & 0x20) == 0 || (*(uint8_t *)(((char *)(a2)) + 25) & 2) == 0) && (!((v2 >> 10) & 1) || (*(uint8_t *)(((char *)(a2)) + 25) & 2) != 0) && (((uint8_t)v2 & 0x40) == 0 || *(int8_t *)(((char *)(a2)) + 8) >= 0) && (!((v2 >> 9) & 1) || (*(uint8_t *)(((char *)(a2)) + 25) & 0x10) != 0) && (!((v2 >> 11) & 1) || (*(uint8_t *)(((char *)(a2)) + 8) & 8) == 0) && (!((v2 >> 12) & 1) || (*(uint8_t *)(((char *)(a2)) + 8) & 8) != 0) && (!((v2 >> 13) & 1) || (*(uint8_t *)(((char *)(a2)) + 26) & 0x70) != 0) && ((int16_t)v2 > -1 || (*(uint8_t *)(((char *)(a2)) + 27) & 1) == 0) && (!((v2 >> 16) & 1) || (*(uint8_t *)(((char *)(a2)) + 38) & 0x10) == 0)) {
        return 1;
    }
    return 0;
}

void sub_143a88410(uint32_t a1)
{
    int32_t v1, v2, v32, v56, v57, v61;
    uint32_t v3, v10, v12, v42, v43, v44, v45, v47, v48, v50, v52, v53, v59, v60;
    uint64_t v4, v7, v8, v17, v20, v29, v30, v31, v33, v46, v49, v54, v58;
    struct s_143a88410_32 *v5;
    struct s_143a88410_33 *v6;
    void *v9, *v13, *v14, *v34, *v55;
    uint16_t v11;
    uint128_t v15, v16, v18, v21, v22, v23, v24, v26, v27, v28, v35, v36, v37, v38, v39, v40;
    float v19, v25;
    struct s_143a88410_36 *v41;
    struct s_143a88410_38 *v51;
    uint8_t local_e8[12];

    v1 = *(uint32_u *)&g_149248500;
    if (v1 < 1) {
        return;
    }
    if (*(int32_u *)&g_1491d0fd0 > 255) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        *(uint32_u *)&g_149248500 = v3;
        v4 = (uint64_t)v3 << 4;
        v5 = ((struct s_143a88410_32 *)(*(ptr_u *)(g_149248510 + v4)));
        v6 = ((struct s_143a729a0_32 *)(*(ptr_u *)(g_149248518 + v4)));
        if ((*(uint8_t *)&g_149247fb8 != 1 || (v6->f0x8_8 & 4) != 0) && (*(uint8_t *)&g_149247fb9 != 1 || (v6->f0x19_8 & 4) == 0) && (*(uint8_t *)&g_149247fba != 1 || (v6->f0x19_8 & 2) == 0) && (*(uint8_t *)&g_149247fbc != 1 || (int8_t)v6->f0x8_8 >= 0) && (*(uint8_t *)&g_149247fbe != 1 || (v6->f0x8_8 & 8) == 0) && (*(uint8_t *)&g_149247fbf != 1 || (v6->f0x8_8 & 8) != 0)) {
            v7 = (uint64_t)v6->f0x4_32 & 0xf;
            v8 = 0;
            v9 = (void *)&g_149247fe0;
            while (v7 != v8) {
                v10 = ((v6->f0x4_32 >> 4) & 0xfffff) + (uint32_t)v8;
                v11 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x80_64 + 16) + (v10 >> 13 << 4)) + ((uint64_t)(v10 & 0x1fff) << 1));
                if ((v5->f0x10_8 & 1) != 0) {
                    v12 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
                    v13 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v12 << 4));
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + (uint64_t)(v11 + v12 * 0xfffff556) * 6;
                        v15 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v14, *(uint16_u *)(((char *)(v14)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))));
                        *(uint128_t *)v9 = v15;
                        v16 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v5)) + 96));
                        *(uint128_t *)v9 = v16;
                        *(uint128_t *)v9 = v_fadd32x4(v16, *(uint128_u *)v5->f0xe0_64);
                        goto continue_b21;
                    }
                }
                *(uint128_t *)v9 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v11 << 4));
            continue_b21:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 16;
            }
            sub_145053f30(v6, &g_149247fe0, 1, ((struct s_140001550_33 *)(&g_1492480e0)));
            if (*(uint32_u *)&g_1492480e4 != 0) {
                v17 = 0;
                v18 = *(uint128_t *)&g_149247f70;
                v19 = *(float_u *)&g_149247f80;
                do {
                    v20 = (v17 << 4) + (uint64_t)g_1492480f0;
                    v21 = *(uint128_t *)v20;
                    v22 = v_fsub32x4(v21, v18);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    if (v25 > v19) goto continue_b50;
                    if (*(uint8_t *)&g_149247fbd == 1) {
                        v26 = v_fadd32x4(u128(0x3e800000be800000, 0x3e800000be800000), v_shuffle32x4(v21, v21, 0, 0, 5, 5));
                        v27 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), 0x3fc00000bfc00000);
                        v28 = v_ftosi_rtz32x4(v_fround_rup32x4(v26));
                        v29 = v_truncsats32to16x4(v28);
                        *(uint64_u *)local_e8 = v29;
                        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fround_rup32x4(v27)));
                        *(uint32_u *)&local_e8[8] = v30;
                        if (as_f32((uint32_t)v_sitof32x4(v28)) > as_f32((uint32_t)v26)) {
                            *(uint16_u *)local_e8 = (uint32_t)v28 - 1;
                        }
                        if ((float)(int32_t)(int16_t)(uint16_t)(v29 >> 32) > as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2))) {
                            *(uint16_u *)&local_e8[4] = (uint16_t)(v29 >> 32) - 1;
                        }
                        if ((float)(int32_t)(int16_t)v30 > as_f32((uint32_t)v27)) {
                            *(uint16_u *)&local_e8[8] = (uint32_t)v30 - 1;
                        }
                        if (as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v29 >> 16)) {
                            *(uint16_u *)&local_e8[2] = (uint16_t)(v29 >> 16) + 1;
                        }
                        if (as_f32((uint32_t)v_shuffle32x4(v26, v26, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v29 >> 48)) {
                            *(uint16_u *)&local_e8[6] = (uint16_t)(v29 >> 48) + 1;
                        }
                        if (as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v30 >> 16)) {
                            *(uint16_u *)&local_e8[10] = (uint16_t)(v30 >> 16) + 1;
                        }
                        v31 = sub_143a88ae0(((struct class_1465261c0 *)(*(uint64_u *)&g_14924f9a0)), ((struct s_14005f8f0_1 *)(local_e8)));
                        v18 = *(uint128_t *)&g_149247f70;
                        v19 = *(float_u *)&g_149247f80;
                        if ((uint8_t)v31 != 0) goto continue_b50;
                        v21 = *(uint128_t *)v20;
                    }
                    v32 = *(uint32_u *)&g_149247fc4;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = *(ptr_u *)&g_149247fc8;
                        v33 = 0;
                        for (;;) {
                            v35 = *(uint128_t *)v34;
                            v36 = v_fsub32x4(v35, v21);
                            v37 = v_fmul32x4(v35, v35);
                            v38 = v_fmul32x4(v36, v36);
                            v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v40 = v_fsub32x4(v21, v35);
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4040000040400000, 0x4040000040400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            }
                            v33 = v33 + 1;
                            if ((uint64_t)v32 == v33) {
                                v33 = (uint32_t)v32;
                                break;
                            }
                            v34 = ((char *)(v34)) + 16;
                        }
                    }
                    if ((uint32_t)v33 != (uint32_t)v32) goto continue_b50;
                    if (*(float_u *)&g_149247f84 > v25) {
                        *(ptr_u *)&g_149247fb0 = v6;
                        *(float_u *)&g_149247f84 = v25;
                        v41 = (struct s_143a88410_36 *)v5->f0x98_64;
                        v42 = v6->f0x24_32;
                        v43 = (uint32_t)(((uint64_t)v6 - *(uint64_u *)(v41->f0x10_64 + ((uint32_t)(uint8_t)v42 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v41->f0x18_64 + ((uint64_t)(uint8_t)v42 << 2));
                        *(uint128_t *)&g_149247f90 = *(uint128_t *)v20;
                        *(uint32_u *)&g_149247f88 = v43;
                        *(uint128_t *)&g_149247fa0 = *(uint128_t *)sub_144ea0c70(v42);
                    }
                continue_b50:
                    v17 = v17 + 1;
                } while (v17 < *(uint32_u *)&g_1492480e4);
            }
        }
        v44 = v6->f0x4_32;
        if (((uint8_t)v44 & 0xf) == 0) goto continue_b70;
        v45 = v44;
        v46 = 0;
        do {
            v47 = (v45 >> 4) & 0xfffff;
            v48 = (uint32_t)(v46 + v47) / 1365;
            v49 = *(uint64_u *)(*(uint64_u *)(v5->f0x88_64 + 16) + (v48 << 4)) + (uint64_t)(v47 - v48 * 1365 + (uint32_t)v46) * 12;
            v50 = *(uint32_u *)v49;
            if (v50 == -1) goto continue_b69;
            v51 = (struct s_143a88410_38 *)sub_144f0eb80(v50, a1);
            if (v51 == NULL) goto continue_b69;
            v52 = *(uint16_u *)(v49 + 4);
            v53 = ((v52 >> 2) * 0x5817) >> 21;
            v54 = *(uint64_u *)(*(uint64_u *)(v51->f0x98_64 + 16) + (v53 << 4)) + (uint64_t)(v53 * 0xfffffe8c + v52) * 44;
            v55 = (void *)(v54 + 31);
            if (*(uint8_t *)v55 == 1 || (*(uint8_t *)&g_149247fba == 1 && (*(uint8_t *)(v54 + 25) & 2) != 0) || (*(uint8_t *)&g_149247fbc == 1 && *(int8_t *)(v54 + 8) < 0) || *(int16_u *)(v54 + 12) >= *(int16_u *)&g_149247fd2 || *(int16_u *)(v54 + 16) >= *(int16_u *)&g_149247fd6 || *(int16_u *)(v54 + 20) >= *(int16_u *)&g_149247fda || *(int16_u *)&g_149247fd0 >= *(int16_u *)(v54 + 14) || *(int16_u *)&g_149247fd4 >= *(int16_u *)(v54 + 18) || *(int16_u *)&g_149247fd8 >= *(int16_u *)(v54 + 22)) goto continue_b69;
            v56 = *(uint32_u *)&g_149248500;
            if (v56 > 255) break;
            v57 = *(uint32_u *)&g_1491d0fd0;
            if (v57 > 255) break;
            *(uint8_t *)v55 = 1;
            *(uint64_u *)(g_1491ccfd0 + ((int64_t)v57 << 3)) = v54;
            v58 = (int64_t)v56 << 4;
            *(uint32_u *)&g_1491d0fd0 = v57 + 1;
            *(ptr_u *)(g_149248510 + v58) = v51;
            *(uint64_u *)(g_149248518 + v58) = v54;
            *(uint32_u *)&g_149248500 = v56 + 1;
        continue_b69:
            v59 = v6->f0x4_32;
            v60 = (uint32_t)v46 + 1;
            v45 = v59;
            v46 = v60;
        } while (v60 < (v45 & 0xf));
    continue_b70:
        v61 = *(uint32_u *)&g_149248500;
        v2 = v61;
    } while (v2 >= 1 && *(int32_u *)&g_1491d0fd0 < 256);
    return;
}

int32_t sub_143a88ae0(struct class_1465261c0 *a1, struct s_143a88ae0_1 *a2)
{
    struct s_143a88ae0_32 *v1;
    uint32_t v2;
    int16_t v3, v4, v5, v6, v7, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1491f9470)));
    v1 = (struct s_143a88ae0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470)));
        return v2;
    }
    v3 = a2->f0x0_16;
    v4 = a2->f0x2_16;
    v5 = a2->f0x4_16;
    v6 = a2->f0x8_16;
    v7 = a2->f0x6_16;
    v8 = a2->f0xa_16;
    while (v1->f0x690_8 != 0 || (v1->f0x680_64 & 0x180000000) != 0x100000000 || v3 >= (int16_t)v1->f0x672_16 || v5 >= (int16_t)v1->f0x676_16 || v6 >= (int16_t)v1->f0x67a_16 || (int16_t)v1->f0x670_16 >= v4 || (int16_t)v1->f0x674_16 >= v7 || (int16_t)v1->f0x678_16 >= v8) {
        v1 = (struct s_143a88ae0_32 *)v1->f0x528_64;
        if (v1 == NULL) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470)));
            return v2;
        }
    }
    v2 = 0x80000001;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470)));
    return v2;
}
