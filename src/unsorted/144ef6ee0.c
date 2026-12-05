#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003a110.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401e76d0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140358c00.h"
#include "unsorted/140430870.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/1409759f0.h"
#include "unsorted/140d64c60.h"
#include "unsorted/1446929b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144ffa120.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145311f50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a4260.h"

void sub_144ef6ee0(struct s_144ef6ee0_0 *a1, void *a2, struct s_144ef6ee0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm3;
    int32_t v1, v2, v46, v54;
    uint64_t v3, v6, v13, v34, v35, v37, v38, v39, v41, v42, v43, v47, v49, v50, v51, v52, v53, v55, v62;
    uint32_t v4, v5, v83;
    uint128_t v7, v10, v11, v12, v14, v15, v16, v17, v21, v28, v29, v33, v56, v59, v60, v61, v63, v64,
        v65, v66, v70, v77, v78, v82;
    v256_t v8, v9, v18, v19, v20, v22, v23, v24, v25, v26, v27, v30, v31, v32, v57, v58, v67, v68, v69,
        v71, v72, v73, v74, v75, v76, v79, v80, v81;
    struct s_144ef74d0_0 *v36;
    void *v40, *v44, *v45;
    uint8_t v48;
    uint8_t local_148[120];
    uint8_t local_d0[24];

    v1 = a3->f0xb0_32;
    if (v1 >= 1) {
        memset(a4, 0, (uint64_t)(uint32_t)v1 << 2);
        xmm3 = __clobbered_xmm3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        xmm3 = __clobbered_xmm3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_148[72] = 0;
    }
    *(uint64_u *)&local_148[80] = 0;
    *(uint64_u *)&local_148[88] = (uint32_t)v1;
    *(ptr_u *)&local_148[112] = a4;
    v2 = a3->f0xb0_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_148 + ((uint64_t)(v4 >> 6) << 3) + 72;
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            v4 = v5;
        } while ((uint32_t)v2 != v4);
        v7 = v_eq32x4(xmm3, xmm3);
        v8 = zext256_64((uint64_t)(uint32_t)v2 - 1);
        v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
        v10 = 0;
        v11 = 0;
        v12 = u128(0x1, 0x0);
        v13 = 0;
        v14 = u128(0x3, 0x2);
        do {
            v15 = v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v15 & 1) == 0) {
                v16 = v15;
            } else {
                v16 = *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 72);
            }
            if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v7) >> 32) & 1) == 0) {
                v17 = 0;
            } else {
                v18 = v_shuffle32x8(zext256_128(v16), zext256_128(insert128(v16, *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 72), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v16 = trunc128_256(v18);
                v17 = extract128_256(v18, 128);
            }
            v19 = concat256_128(v14, v12);
            v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v21 = extract64_256(v20, 128);
            if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v7) >> 64) & 1) != 0) {
                v22 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 72));
                v23 = v_shuffle32x8(concat256_128(v17, v16), v_shuffle64x4(v22, v22, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v16 = trunc128_256(v23);
                v17 = extract128_256(v23, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                v24 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 72));
                v25 = v_shuffle32x8(concat256_128(v17, v16), v_shuffle64x4(v24, v24, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v16 = trunc128_256(v25);
                v17 = extract128_256(v25, 128);
            }
            v26 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
            v27 = and256(not256(v20), v_shl64x4(v_lshrv64x4(concat256_128(v17, v16), and256(v19, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v13,   a3,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
            v13 = v13 + 4;
            v30 = concat256_128(v11, v10);
            v31 = or256(v30, concat256_128(v28, v29));
            v10 = trunc128_256(v31);
            v11 = extract128_256(v31, 128);
            v12 = trunc128_256(v26);
            v14 = extract128_256(v26, 128);
        } while (((uint32_t)(v2 + 3) & 0xfffffffc) != v13);
        v32 = v_select64x4(v20, v30, v31);
        v33 = trunc128_256(v32) | extract128_256(v32, 128);
        v3 = v33 | v_shuffle32x4(v33, v33, 2, 3, 6, 7);
    }
    *(uint64_u *)&local_148[80] = v3;
    if (a1->f0x8_32 == 0) {
        return;
    }
    *(uint64_u *)&local_148[104] = a5 + 512;
    v34 = 0;
    do {
        v35 = (uint64_t)a1 + 16 + (v34 << 4) + 8;
        v36 = *(ptr_u *)v35;
        if (v36 == NULL) goto continue_b22;
        *(ptr_u *)local_d0 = a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            *(ptr_u *)&local_148[96] = v36;
            sub_1455db994();
            v36 = *(ptr_u *)&local_148[96];
        }
        v37 = a8;
        v38 = a7;
        v39 = a6;
        *(uint128_u *)&local_d0[8] = *(uint128_u *)&local_148[72];
        if ((uint8_t)sub_144ef74d0(v36, a2, a3, local_d0, v39, v38, v37) == 0 || *(int32_u *)&local_148[88] < 1) goto continue_b22;
        v40 = *(ptr_u *)&local_148[112];
        v41 = *(uint64_u *)&local_148[88];
        v42 = *(uint64_u *)v35;
        v43 = 0;
        v44 = *(ptr_u *)&local_148[104];
        do {
            if ((*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v43 >> 6) << 3) + 128) >> (v43 & 0x3f)) & 1) {
                v45 = v40 + (v43 << 2);
                *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
                v46 = *(uint32_u *)v44;
                *(uint32_u *)v44 = v46 + 1;
                *(uint64_u *)(v44 + ((int64_t)v46 << 3) - 512) = v42;
            }
            v43 = v43 + 1;
            v44 = v44 + 520;
        } while (v41 != v43);
        if ((*(uint8_t *)&local_d0[16] & 2) == 0) goto continue_b22;
        v47 = 0;
        v48 = 0;
        for (;;) {
            v49 = (uint64_t)local_148 + ((uint64_t)((uint32_t)v47 >> 6) << 3);
            v50 = *(uint64_u *)&local_148[88];
            if (!((*(uint64_u *)(v49 + 128) >> (v47 & 0x3f)) & 1) || (*(uint8_t *)((void *)a3 + (v47 << 3)) & 2) == 0) {
                v47 = v47 + 1;
                if (v50 != v47) continue;
                if ((v48 & 1) == 0) goto continue_b22;
                break;
            }
            v51 = v47 + 1;
            v52 = ~((uint64_t)1 << ((uint8_t)v47 & 0x3f));
            v53 = v49 + 72;
            *(uint64_u *)v53 = *(uint64_u *)v53 & v52;
            if (v51 == v50) break;
            v47 = v51;
            v48 = 1;
        }
        if (*(uint64_u *)&local_148[72] == 0) break;
        v54 = a3->f0xb0_32;
        if (v54 < 1) {
            v55 = 0;
        } else {
            v56 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            v57 = zext256_64((uint64_t)((int64_t)v54 - 1));
            v58 = v_shuffle64x4(v57, v57, 0, 0, 0, 0);
            v59 = 0;
            v60 = 0;
            v61 = u128(0x1, 0x0);
            v62 = 0;
            v63 = u128(0x3, 0x2);
            do {
                v64 = v_sgt64x2(v61 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v64 & 1) == 0) {
                    v65 = v64;
                } else {
                    v65 = *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v62 >> 6) << 3) + 72);
                }
                if (((uint8_t)((v_shuffle32x4(v64, v64, 2, 2, 2, 2) ^ v56) >> 32) & 1) == 0) {
                    v66 = 0;
                } else {
                    v67 = v_shuffle32x8(zext256_128(v65), zext256_128(insert128(v65, *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v62 >> 6) << 3) + 72), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v65 = trunc128_256(v67);
                    v66 = extract128_256(v67, 128);
                }
                v68 = concat256_128(v63, v61);
                v69 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v70 = extract64_256(v69, 128);
                if (((uint8_t)((v_shuffle64x2(v70, v70, 0, 0) ^ v56) >> 64) & 1) != 0) {
                    v71 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v62 >> 6) << 3) + 72));
                    v72 = v_shuffle32x8(concat256_128(v66, v65), v_shuffle64x4(v71, v71, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v65 = trunc128_256(v72);
                    v66 = extract128_256(v72, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v69, 128), extract128_256(v69, 128), 2, 2, 2, 2) ^ v56) >> 96) & 1) != 0) {
                    v73 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v62 >> 6) << 3) + 72));
                    v74 = v_shuffle32x8(concat256_128(v66, v65), v_shuffle64x4(v73, v73, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v65 = trunc128_256(v74);
                    v66 = extract128_256(v74, 128);
                }
                v75 = v_add64x4(v68, v256(0x4, 0x4, 0x4, 0x4));
                v76 = and256(not256(v69), v_shl64x4(v_lshrv64x4(concat256_128(v66, v65), and256(v68, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v62,   a3,   trunc128_256(v76),   extract128_256(v76, 128),   &v77,   &v78);
                v62 = v62 + 4;
                v79 = concat256_128(v60, v59);
                v80 = or256(v79, concat256_128(v77, v78));
                v59 = trunc128_256(v80);
                v60 = extract128_256(v80, 128);
                v61 = trunc128_256(v75);
                v63 = extract128_256(v75, 128);
            } while (((uint32_t)(v54 + 3) & 0xfffffffc) != v62);
            v81 = v_select64x4(v69, v79, v80);
            v82 = trunc128_256(v81) | extract128_256(v81, 128);
            v55 = v82 | v_shuffle32x4(v82, v82, 2, 3, 6, 7);
        }
        *(uint64_u *)&local_148[80] = v55;
    continue_b22:
        v83 = a1->f0x8_32;
        v34 = v34 + 1;
    } while (v34 < (v83 > 63 ? 64 : v83));
    return;
}

int32_t sub_144ef74d0(struct s_144ef74d0_0 *a1, uint64_t a2, struct s_144ef74d0_2 *a3, struct s_144ef74d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm3;
    int32_t v1, v32, v62, v92, v125, v160, v194, v224, v253, v290, v320, v349, v391, v403, v412, v443,
        v448, v457, v479, v516, v546, v579, v609, v650, v683, v715, v755;
    uint64_t v2, v3, v4, v7, v8, v9, v33, v34, v63, v64, v93, v94, v95, v121, v124, v126, v127, v133,
        v161, v162, v188, v192, v195, v196, v222, v225, v226, v254, v255, v282, v283, v284, v285, v291,
        v292, v321, v322, v350, v351, v357, v382, v383, v384, v387, v388, v392, v394, v398, v399, v402,
        v404, v406, v407, v408, v409, v410, v413, v419, v440, v447, v449, v451, v459, v464, v465, v466,
        v467, v468, v469, v471, v477, v485, v510, v512, v513, v514, v517, v518, v524, v547, v548, v554,
        v577, v580, v581, v587, v610, v611, v612, v618, v639, v640, v651, v652, v653, v659, v680, v681,
        v684, v685, v691, v712, v713, v716, v717, v723, v750, v756, v757, v758, v765;
    void *v5, *v10, *v31, *v61, *v91, *v159, *v193, *v223, *v252, *v289, *v319, *v348, *v411, *v445, *v446,
        *v452, *v456, *v470, *v478, *v515, *v545, *v578, *v608, *v647, *v649, *v682, *v714, *v744, *v745,
        *v754;
    uint32_t v6, v189, v287, v379, v389, v390, v393, v395, v396, v397, v400, v405, v450, v453, v454, v455,
        v458, v461, v462, v463, v475, v511, v576, v642, v645, v646, v753;
    uint128_t v11, v12, v13, v14, v15, v16, v23, v24, v25, v26, v30, v37, v38, v39, v40, v41, v42, v43,
        v47, v54, v55, v59, v67, v68, v69, v70, v71, v72, v73, v77, v84, v85, v89, v98, v99, v100, v101,
        v102, v103, v104, v108, v115, v116, v120, v130, v131, v132, v134, v135, v136, v137, v141, v149,
        v150, v154, v155, v156, v157, v158, v165, v166, v167, v168, v169, v170, v171, v175, v182, v183,
        v187, v199, v200, v201, v202, v203, v204, v205, v209, v216, v217, v221, v229, v230, v231, v232,
        v233, v234, v235, v239, v246, v247, v251, v258, v259, v260, v261, v262, v263, v264, v268, v275,
        v276, v280, v295, v296, v297, v298, v299, v300, v301, v305, v312, v313, v317, v325, v326, v327,
        v328, v329, v330, v331, v335, v342, v343, v347, v354, v355, v356, v358, v359, v360, v361, v365,
        v372, v373, v377, v416, v417, v418, v420, v421, v422, v423, v427, v434, v435, v439, v482, v483,
        v484, v486, v487, v488, v489, v493, v500, v501, v505, v507, v508, v509, v521, v522, v523, v525,
        v526, v527, v528, v532, v539, v540, v544, v551, v552, v553, v555, v556, v557, v558, v562, v569,
        v570, v574, v584, v585, v586, v588, v589, v590, v591, v595, v602, v603, v607, v615, v616, v617,
        v619, v620, v621, v622, v626, v633, v634, v638, v656, v657, v658, v660, v661, v662, v663, v667,
        v674, v675, v679, v688, v689, v690, v692, v693, v694, v695, v699, v706, v707, v711, v720, v721,
        v722, v724, v725, v726, v727, v731, v738, v739, v743, v746, v747, v748, v749, v759, v762, v763,
        v764, v766, v767, v768, v769, v773, v780, v781, v785;
    v256_t v17, v18, v19, v20, v21, v22, v27, v28, v29, v35, v36, v44, v45, v46, v48, v49, v50, v51, v52,
        v53, v56, v57, v58, v65, v66, v74, v75, v76, v78, v79, v80, v81, v82, v83, v86, v87, v88, v96,
        v97, v105, v106, v107, v109, v110, v111, v112, v113, v114, v117, v118, v119, v128, v129, v138,
        v139, v140, v142, v143, v145, v146, v147, v148, v151, v152, v153, v163, v164, v172, v173, v174,
        v176, v177, v178, v179, v180, v181, v184, v185, v186, v197, v198, v206, v207, v208, v210, v211,
        v212, v213, v214, v215, v218, v219, v220, v227, v228, v236, v237, v238, v240, v241, v242, v243,
        v244, v245, v248, v249, v250, v256, v257, v265, v266, v267, v269, v270, v271, v272, v273, v274,
        v277, v278, v279, v293, v294, v302, v303, v304, v306, v307, v308, v309, v310, v311, v314, v315,
        v316, v323, v324, v332, v333, v334, v336, v337, v338, v339, v340, v341, v344, v345, v346, v352,
        v353, v362, v363, v364, v366, v367, v368, v369, v370, v371, v374, v375, v376, v414, v415, v424,
        v425, v426, v428, v429, v430, v431, v432, v433, v436, v437, v438, v480, v481, v490, v491, v492,
        v494, v495, v496, v497, v498, v499, v502, v503, v504, v519, v520, v529, v530, v531, v533, v534,
        v535, v536, v537, v538, v541, v542, v543, v549, v550, v559, v560, v561, v563, v564, v565, v566,
        v567, v568, v571, v572, v573, v582, v583, v592, v593, v594, v596, v597, v598, v599, v600, v601,
        v604, v605, v606, v613, v614, v623, v624, v625, v627, v628, v629, v630, v631, v632, v635, v636,
        v637, v654, v655, v664, v665, v666, v668, v669, v670, v671, v672, v673, v676, v677, v678, v686,
        v687, v696, v697, v698, v700, v701, v702, v703, v704, v705, v708, v709, v710, v718, v719, v728,
        v729, v730, v732, v733, v734, v735, v736, v737, v740, v741, v742, v760, v761, v770, v771, v772,
        v774, v775, v776, v777, v778, v779, v782, v783, v784;
    struct s_144ef74d0_38 *v60;
    struct s_144ef74d0_46 *v90;
    struct s_144ef74d0_32 *v122;
    uint8_t v123, v144, v286, v288, v378, v385, v386, v401, v472, v752;
    struct s_144ef74d0_47 *v190;
    struct s_144ef62d0_0 *v191;
    struct s_144ef74d0_39 *v281;
    uint16_t v318;
    struct s_144ef74d0_33 *v380;
    struct s_144ef74d0_34 *v381;
    bool v441;
    struct s_144ef74d0_36 *v442, *v473, *v506;
    struct s_144ef74d0_35 *v444;
    struct s_144ef74d0_45 *v460;
    struct s_144fe0120_1 *v474;
    struct s_144efaed0_0 *v476;
    struct s_144ef74d0_44 *v575;
    struct s_144ef74d0_40 *v641;
    struct s_144ef74d0_43 *v643;
    struct s_144ef74d0_41 *v644;
    struct s_144ef74d0_42 *v648;
    struct s_144ef74d0_37 *v751;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint32_t local_184;
    uint8_t local_180[8];
    uint8_t local_178[16];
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

    v1 = a3->f0xb0_32;
    v2 = a4->f0x10_64;
    if (((uint32_t)v2 & 0x200) != 0) {
        if ((uint8_t)sub_144e72540(a1->f0x9c_32) == 0) {
            v3 = (uint64_t)a4;
            v4 = a2;
        } else {
            if ((uint8_t)sub_1456a4260(a4, 512, __noarg, xmm3) == 0) {
                return 0;
            }
            v2 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
            v3 = __clobbered_r9;
            v4 = __clobbered_rdx;
        }
    } else {
        v3 = (uint64_t)a4;
        v4 = a2;
    }
    if (((uint32_t)v2 & 0x4000) != 0 && (a1->f0xe8_32 & 0x380000) == 0x180000) {
        if ((uint8_t)sub_1456a4260(a4, 0x4000, __noarg, xmm3) == 0) {
            return 0;
        }
        v2 = a4->f0x10_64;
        v3 = __clobbered_r9;
        xmm3 = __clobbered_xmm3;
        v4 = __clobbered_rdx;
    }
    if (((uint32_t)v2 & 0x100) != 0) {
        if ((uint8_t)sub_144e72540(a1->f0x9c_32) == 0) {
            v5 = (void *)a4->f0x0_64;
            v6 = *(uint32_u *)(v5 + 176);
            if ((int32_t)v6 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v2 = 0;
                a4->f0x10_64 = v2;
                v4 = (int32_t)v6;
            } else {
                v7 = 0;
                do {
                    if ((*(uint8_t *)(v5 + (v7 << 3) + 1) & 1) != 0) {
                        v3 = (uint32_t)v7 >> 6;
                        v8 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v8 = *(uint64_u *)v8 & rol64(0xfffffffffffffffe, (uint8_t)v7 & 0x3f);
                    }
                    v7 = v7 + 1;
                } while ((uint64_t)(int32_t)v6 != v7);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                if (v6 < 8) {
                    v9 = 0;
                    v2 = 0;
                } else {
                    v10 = v5 + 32;
                    v9 = v6 & 0x7ffffff8;
                    v3 = 0;
                    v11 = u128(0x1, 0x0);
                    v12 = u128(0x3, 0x2);
                    v13 = 0;
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    do {
                        v17 = concat256_128(v12, v11);
                        v18 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
                        v19 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
                        v21 = v_shl64x4(v_lshrv64x4(v20, and256(v_add64x4(v17, v256(0x4, 0x4, 0x4, 0x4)), v256(0x3f, 0x3f, 0x3f, 0x3f))), 63);
                        v22 = v_shl64x4(v_lshrv64x4(v20, and256(v17, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63);
                        __unknown("unlifted vpmaskmovq mem=read",   v10,   v3,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
                        __unknown("unlifted vpmaskmovq mem=read",   v10,   v3,   trunc128_256(v21),   extract128_256(v21, 128),   &v25,   &v26);
                        v3 = v3 + 8;
                        v27 = or256(concat256_128(v14, v13), concat256_128(v23, v24));
                        v28 = or256(concat256_128(v16, v15), concat256_128(v25, v26));
                        v11 = trunc128_256(v18);
                        v12 = extract128_256(v18, 128);
                        v13 = trunc128_256(v27);
                        v14 = extract128_256(v27, 128);
                        v15 = trunc128_256(v28);
                        v16 = extract128_256(v28, 128);
                    } while (v9 != v3);
                    v29 = or256(v28, v27);
                    v30 = trunc128_256(v29) | extract128_256(v29, 128);
                    v2 = v30 | v_shuffle32x4(v30, v30, 2, 3, 2, 3);
                    if (v9 == (uint64_t)(int32_t)v6) {
                        xmm3 = u128(0x3f, 0x3f);
                        a4->f0x10_64 = v2;
                        v4 = (int32_t)v6;
                        goto L_b20;
                    }
                    xmm3 = u128(0x3f, 0x3f);
                }
                do {
                    if ((*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 8) >> (v9 & 0x3f)) & 1) {
                        v2 = v2 | *(uint64_u *)(v5 + (v9 << 3));
                    }
                    v9 = v9 + 1;
                } while ((uint64_t)(int32_t)v6 != v9);
                a4->f0x10_64 = v2;
                v4 = (int32_t)v6;
            }
        }
    }
L_b20:
    if (((uint8_t)v2 & 1) != 0) {
        if ((uint8_t)sub_1400825f0(a1) == 0) {
            v31 = (void *)a4->f0x0_64;
            v32 = *(uint32_u *)(v31 + 176);
            if (v32 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v2 = 0;
                xmm3 = __clobbered_xmm3;
                v3 = __clobbered_r9;
                v4 = v32;
            } else {
                v33 = 0;
                v3 = __clobbered_r9;
                do {
                    if ((*(uint8_t *)(v31 + (v33 << 3)) & 1) != 0) {
                        v3 = (uint32_t)v33 >> 6;
                        v34 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v34 = *(uint64_u *)v34 & rol64(0xfffffffffffffffe, (uint8_t)v33 & 0x3f);
                    }
                    v33 = v33 + 1;
                } while ((uint64_t)v32 != v33);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v35 = zext256_64((uint64_t)((int64_t)v32 - 1));
                v36 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
                v37 = 0;
                v38 = 0;
                v39 = u128(0x1, 0x0);
                v4 = 0;
                v40 = u128(0x3, 0x2);
                do {
                    v41 = v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v41 & 1) == 0) {
                        v42 = v41;
                    } else {
                        v42 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v41, v41, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v43 = 0;
                    } else {
                        v44 = v_shuffle32x8(zext256_128(v42), zext256_128(insert128(v42, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v42 = trunc128_256(v44);
                        v43 = extract128_256(v44, 128);
                    }
                    v45 = concat256_128(v40, v39);
                    v46 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v47 = extract64_256(v46, 128);
                    if (((uint8_t)((v_shuffle64x2(v47, v47, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v48 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v49 = v_shuffle32x8(concat256_128(v43, v42), v_shuffle64x4(v48, v48, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v42 = trunc128_256(v49);
                        v43 = extract128_256(v49, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v46, 128), extract128_256(v46, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v50 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v51 = v_shuffle32x8(concat256_128(v43, v42), v_shuffle64x4(v50, v50, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v42 = trunc128_256(v51);
                        v43 = extract128_256(v51, 128);
                    }
                    v52 = v_add64x4(v45, v256(0x4, 0x4, 0x4, 0x4));
                    v53 = and256(not256(v46), v_shl64x4(v_lshrv64x4(concat256_128(v43, v42), and256(v45, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v31,   v4,   trunc128_256(v53),   extract128_256(v53, 128),   &v54,   &v55);
                    v4 = v4 + 4;
                    v56 = concat256_128(v38, v37);
                    v57 = or256(v56, concat256_128(v54, v55));
                    v37 = trunc128_256(v57);
                    v38 = extract128_256(v57, 128);
                    v39 = trunc128_256(v52);
                    v40 = extract128_256(v52, 128);
                } while (((uint32_t)(v32 + 3) & 0xfffffffc) != v4);
                v58 = v_select64x4(v46, v56, v57);
                v59 = trunc128_256(v58) | extract128_256(v58, 128);
                v2 = v59 | v_shuffle32x4(v59, v59, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v2;
        } else {
            v2 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
            v3 = __clobbered_r9;
            v4 = __clobbered_rdx;
        }
    }
    if ((v2 >> 33) & 1) {
        v60 = (struct s_144ef74d0_38 *)sub_144edb7b0(a1->f0x9c_32);
        if (v60 == NULL || (v60->f0x15c9_8 & 0x20) == 0) {
            v61 = (void *)a4->f0x0_64;
            v62 = *(uint32_u *)(v61 + 176);
            if (v62 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v2 = 0;
                v4 = v62;
            } else {
                v63 = 0;
                do {
                    if ((*(uint64_u *)(v61 + (v63 << 3)) & 0x200000000) != 0) {
                        v3 = rol64(0xfffffffffffffffe, (uint8_t)v63 & 0x3f);
                        v64 = (uint64_t)a4 + ((uint64_t)((uint32_t)v63 >> 6) << 3) + 8;
                        *(uint64_u *)v64 = *(uint64_u *)v64 & v3;
                    }
                    v63 = v63 + 1;
                } while ((uint64_t)v62 != v63);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v65 = zext256_64((uint64_t)((int64_t)v62 - 1));
                v66 = v_shuffle64x4(v65, v65, 0, 0, 0, 0);
                v67 = 0;
                v68 = 0;
                v69 = u128(0x1, 0x0);
                v4 = 0;
                v70 = u128(0x3, 0x2);
                do {
                    v71 = v_sgt64x2(v69 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v66) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v71 & 1) == 0) {
                        v72 = v71;
                    } else {
                        v72 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v71, v71, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v73 = 0;
                    } else {
                        v74 = v_shuffle32x8(zext256_128(v72), zext256_128(insert128(v72, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v72 = trunc128_256(v74);
                        v73 = extract128_256(v74, 128);
                    }
                    v75 = concat256_128(v70, v69);
                    v76 = v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v77 = extract64_256(v76, 128);
                    if (((uint8_t)((v_shuffle64x2(v77, v77, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v78 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v79 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle64x4(v78, v78, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v72 = trunc128_256(v79);
                        v73 = extract128_256(v79, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v76, 128), extract128_256(v76, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v80 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v81 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle64x4(v80, v80, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v72 = trunc128_256(v81);
                        v73 = extract128_256(v81, 128);
                    }
                    v82 = v_add64x4(v75, v256(0x4, 0x4, 0x4, 0x4));
                    v83 = and256(not256(v76), v_shl64x4(v_lshrv64x4(concat256_128(v73, v72), and256(v75, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v61,   v4,   trunc128_256(v83),   extract128_256(v83, 128),   &v84,   &v85);
                    v4 = v4 + 4;
                    v86 = concat256_128(v68, v67);
                    v87 = or256(v86, concat256_128(v84, v85));
                    v67 = trunc128_256(v87);
                    v68 = extract128_256(v87, 128);
                    v69 = trunc128_256(v82);
                    v70 = extract128_256(v82, 128);
                } while (((uint32_t)(v62 + 3) & 0xfffffffc) != v4);
                v88 = v_select64x4(v76, v86, v87);
                v89 = trunc128_256(v88) | extract128_256(v88, 128);
                v2 = v89 | v_shuffle32x4(v89, v89, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v2;
        }
    }
    if (((uint32_t)v2 & 0x2000000) != 0) {
        v90 = (struct s_144ef74d0_46 *)sub_144ef6110(a1->f0x9c_32);
        if (v90 != NULL) {
            if (sub_144f81f90(v90->f0x128_32) != 0) {
                xmm3 = __clobbered_xmm3;
                v3 = __clobbered_r9;
                v4 = __clobbered_rdx;
                goto L_b23;
            }
            xmm3 = __clobbered_xmm3;
            v3 = __clobbered_r9;
        }
        v91 = (void *)a4->f0x0_64;
        v92 = *(uint32_u *)(v91 + 176);
        if (v92 < 1) {
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            v93 = 0;
            v4 = v92;
            a4->f0x10_64 = v93;
        } else {
            v94 = 0;
            do {
                if ((*(uint8_t *)(v91 + (v94 << 3) + 3) & 2) != 0) {
                    v3 = (uint32_t)v94 >> 6;
                    v95 = (uint64_t)a4 + (v3 << 3) + 8;
                    *(uint64_u *)v95 = *(uint64_u *)v95 & rol64(0xfffffffffffffffe, (uint8_t)v94 & 0x3f);
                }
                v94 = v94 + 1;
            } while ((uint64_t)v92 != v94);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v96 = zext256_64((uint64_t)((int64_t)v92 - 1));
            v97 = v_shuffle64x4(v96, v96, 0, 0, 0, 0);
            v98 = 0;
            v99 = 0;
            v100 = u128(0x1, 0x0);
            v4 = 0;
            v101 = u128(0x3, 0x2);
            do {
                v102 = v_sgt64x2(v100 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v97) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v102 & 1) == 0) {
                    v103 = v102;
                } else {
                    v103 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v102, v102, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v104 = 0;
                } else {
                    v105 = v_shuffle32x8(zext256_128(v103), zext256_128(insert128(v103, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v103 = trunc128_256(v105);
                    v104 = extract128_256(v105, 128);
                }
                v106 = concat256_128(v101, v100);
                v107 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v108 = extract64_256(v107, 128);
                if (((uint8_t)((v_shuffle64x2(v108, v108, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v109 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                    v110 = v_shuffle32x8(concat256_128(v104, v103), v_shuffle64x4(v109, v109, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v103 = trunc128_256(v110);
                    v104 = extract128_256(v110, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v107, 128), extract128_256(v107, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v111 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                    v112 = v_shuffle32x8(concat256_128(v104, v103), v_shuffle64x4(v111, v111, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v103 = trunc128_256(v112);
                    v104 = extract128_256(v112, 128);
                }
                v113 = v_add64x4(v106, v256(0x4, 0x4, 0x4, 0x4));
                v114 = and256(not256(v107), v_shl64x4(v_lshrv64x4(concat256_128(v104, v103), and256(v106, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v91,   v4,   trunc128_256(v114),   extract128_256(v114, 128),   &v115,   &v116);
                v4 = v4 + 4;
                v117 = concat256_128(v99, v98);
                v118 = or256(v117, concat256_128(v115, v116));
                v98 = trunc128_256(v118);
                v99 = extract128_256(v118, 128);
                v100 = trunc128_256(v113);
                v101 = extract128_256(v113, 128);
            } while (((uint32_t)(v92 + 3) & 0xfffffffc) != v4);
            v119 = v_select64x4(v107, v117, v118);
            v120 = trunc128_256(v119) | extract128_256(v119, 128);
            v121 = v120 | v_shuffle32x4(v120, v120, 2, 3, 6, 7);
            a4->f0x10_64 = v121;
        }
    }
L_b23:
    v122 = (struct s_144ef74d0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v122 == NULL) {
        v123 = 0;
    } else {
        v123 = v122->f0xe42_8 >> 7;
    }
    v124 = a4->f0x10_64;
    if (((((uint32_t)v124 & 0x20000) == 0) | v123) == 0) {
        v4 = a4->f0x0_64;
        v125 = *(uint32_u *)(v4 + 176);
        if (v125 < 1) {
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            v124 = 0;
        } else {
            v126 = 0;
            do {
                if ((*(uint8_t *)(v4 + (v126 << 3) + 2) & 2) != 0) {
                    v127 = (uint64_t)a4 + ((uint64_t)((uint32_t)v126 >> 6) << 3) + 8;
                    *(uint64_u *)v127 = *(uint64_u *)v127 & rol64(0xfffffffffffffffe, (uint8_t)v126 & 0x3f);
                }
                v126 = v126 + 1;
            } while ((uint64_t)v125 != v126);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v128 = zext256_64((uint64_t)((int64_t)v125 - 1));
            v129 = v_shuffle64x4(v128, v128, 0, 0, 0, 0);
            v130 = 0;
            v131 = 0;
            v132 = u128(0x1, 0x0);
            v133 = 0;
            v134 = u128(0x3, 0x2);
            do {
                v135 = v_sgt64x2(v132 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v129) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v135 & 1) == 0) {
                    v136 = v135;
                } else {
                    v136 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v133 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v135, v135, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v137 = 0;
                } else {
                    v138 = v_shuffle32x8(zext256_128(v136), zext256_128(insert128(v136, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v133 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v136 = trunc128_256(v138);
                    v137 = extract128_256(v138, 128);
                }
                v139 = concat256_128(v134, v132);
                v140 = v_sgt64x4(xor256(v139, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v129, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v141 = extract64_256(v140, 128);
                if (((uint8_t)((v_shuffle64x2(v141, v141, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v142 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v133 >> 6) << 3) + 8));
                    v143 = v_shuffle32x8(concat256_128(v137, v136), v_shuffle64x4(v142, v142, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v136 = trunc128_256(v143);
                    v137 = extract128_256(v143, 128);
                }
                v144 = (uint8_t)((v_shuffle32x4(extract128_256(v140, 128), extract128_256(v140, 128), 2, 2, 2, 2) ^ xmm3) >> 96);
                if ((v144 & 1) == 0) {
                    v3 = v144;
                } else {
                    v3 = (uint32_t)v133 >> 6;
                    v145 = zext256_64(*(uint64_u *)((void *)a4 + (v3 << 3) + 8));
                    v146 = v_shuffle32x8(concat256_128(v137, v136), v_shuffle64x4(v145, v145, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v136 = trunc128_256(v146);
                    v137 = extract128_256(v146, 128);
                }
                v147 = v_add64x4(v139, v256(0x4, 0x4, 0x4, 0x4));
                v148 = and256(not256(v140), v_shl64x4(v_lshrv64x4(concat256_128(v137, v136), and256(v139, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v4,   v133,   trunc128_256(v148),   extract128_256(v148, 128),   &v149,   &v150);
                v133 = v133 + 4;
                v151 = concat256_128(v131, v130);
                v152 = or256(v151, concat256_128(v149, v150));
                v130 = trunc128_256(v152);
                v131 = extract128_256(v152, 128);
                v132 = trunc128_256(v147);
                v134 = extract128_256(v147, 128);
            } while (((uint32_t)(v125 + 3) & 0xfffffffc) != v133);
            v153 = v_select64x4(v140, v151, v152);
            v154 = trunc128_256(v153) | extract128_256(v153, 128);
            v124 = v154 | v_shuffle32x4(v154, v154, 2, 3, 6, 7);
        }
        a4->f0x10_64 = v124;
    }
    if ((v124 >> 44) & 1) {
        if (v123 == 0) {
            if ((uint8_t)sub_1456a4260(a4, 0x100000000000, __noarg, xmm3) == 0) {
                return 0;
            }
        }
        v155 = *(uint128_t *)((void *)a1 + 112);
        v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = v_fmuladd32x4(v_shuffle64x2(v156, v156, 1, 3), 0x4200000042000000, v155);
        sub_140082ad0(local_178, &local_c8);
        v157 = v_fadd32x4((uint128_t)*(uint64_u *)local_178, u128(0xbf000000bf000000, 0xbf000000bf000000));
        v158 = v_fmul32x4(v157, v157);
        if (!(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)))) > 0.2f)) {
            v124 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            v159 = (void *)a4->f0x0_64;
            v160 = *(uint32_u *)(v159 + 176);
            if (v160 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v124 = 0;
                xmm3 = __clobbered_xmm3;
                v4 = v160;
                v3 = __clobbered_r9;
            } else {
                v161 = 0;
                v3 = __clobbered_r9;
                do {
                    if ((*(uint64_u *)(v159 + (v161 << 3)) & 0x100000000000) != 0) {
                        v3 = (uint32_t)v161 >> 6;
                        v162 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v162 = *(uint64_u *)v162 & rol64(0xfffffffffffffffe, (uint8_t)v161 & 0x3f);
                    }
                    v161 = v161 + 1;
                } while ((uint64_t)v160 != v161);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v163 = zext256_64((uint64_t)((int64_t)v160 - 1));
                v164 = v_shuffle64x4(v163, v163, 0, 0, 0, 0);
                v165 = 0;
                v166 = 0;
                v167 = u128(0x1, 0x0);
                v4 = 0;
                v168 = u128(0x3, 0x2);
                do {
                    v169 = v_sgt64x2(v167 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v164) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v169 & 1) == 0) {
                        v170 = v169;
                    } else {
                        v170 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v169, v169, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v171 = 0;
                    } else {
                        v172 = v_shuffle32x8(zext256_128(v170), zext256_128(insert128(v170, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v170 = trunc128_256(v172);
                        v171 = extract128_256(v172, 128);
                    }
                    v173 = concat256_128(v168, v167);
                    v174 = v_sgt64x4(xor256(v173, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v164, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v175 = extract64_256(v174, 128);
                    if (((uint8_t)((v_shuffle64x2(v175, v175, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v176 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v177 = v_shuffle32x8(concat256_128(v171, v170), v_shuffle64x4(v176, v176, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v170 = trunc128_256(v177);
                        v171 = extract128_256(v177, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v174, 128), extract128_256(v174, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v178 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v179 = v_shuffle32x8(concat256_128(v171, v170), v_shuffle64x4(v178, v178, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v170 = trunc128_256(v179);
                        v171 = extract128_256(v179, 128);
                    }
                    v180 = v_add64x4(v173, v256(0x4, 0x4, 0x4, 0x4));
                    v181 = and256(not256(v174), v_shl64x4(v_lshrv64x4(concat256_128(v171, v170), and256(v173, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v159,   v4,   trunc128_256(v181),   extract128_256(v181, 128),   &v182,   &v183);
                    v4 = v4 + 4;
                    v184 = concat256_128(v166, v165);
                    v185 = or256(v184, concat256_128(v182, v183));
                    v165 = trunc128_256(v185);
                    v166 = extract128_256(v185, 128);
                    v167 = trunc128_256(v180);
                    v168 = extract128_256(v180, 128);
                } while (((uint32_t)(v160 + 3) & 0xfffffffc) != v4);
                v186 = v_select64x4(v174, v184, v185);
                v187 = trunc128_256(v186) | extract128_256(v186, 128);
                v124 = v187 | v_shuffle32x4(v187, v187, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v124;
        }
    }
    if (((uint32_t)v124 & 0x40000) != 0) {
        v188 = sub_144f3aef0(a1->f0x9c_32);
        if (v188 != 0) {
            if ((uint32_t)sub_1450e52e0(v188 + 16, 35) == 0) {
                v4 = 35;
            } else {
                if ((uint8_t)sub_1456a4260(a4, 0x40000, __noarg, xmm3) == 0) {
                    return 0;
                }
                v4 = __clobbered_rdx;
                xmm3 = __clobbered_xmm3;
                v3 = __clobbered_r9;
            }
        }
    }
    if ((a4->f0x11_8 & 0x20) != 0) {
        v189 = a1->f0x9c_32;
        v190 = (struct s_144ef74d0_47 *)sub_144ef6110(v189);
        v191 = (struct s_144ef62d0_0 *)sub_144e59150(v189);
        if ((uint8_t)sub_144ef62d0(v191, 0) != 0) {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            if (v190 != NULL) {
                if (sub_144f81f90(v190->f0x128_32) != 0) {
                    xmm3 = __clobbered_xmm3;
                    v4 = __clobbered_rdx;
                    v3 = __clobbered_r9;
                    goto L_b29;
                }
                xmm3 = __clobbered_xmm3;
            }
            if ((uint8_t)sub_1456a4260(a4, 8192, __noarg, xmm3) == 0) {
                return 0;
            }
            xmm3 = __clobbered_xmm3;
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        }
    }
L_b29:
    v192 = a4->f0x10_64;
    if (((uint8_t)v192 & 8) != 0) {
        if ((uint8_t)sub_144efae10(a1->f0x9c_32) == 0) {
            v193 = (void *)a4->f0x0_64;
            v194 = *(uint32_u *)(v193 + 176);
            if (v194 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v192 = 0;
                v4 = v194;
                v3 = __clobbered_r9;
            } else {
                v195 = 0;
                v3 = __clobbered_r9;
                do {
                    if ((*(uint8_t *)(v193 + (v195 << 3)) & 8) != 0) {
                        v3 = (uint32_t)v195 >> 6;
                        v196 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v196 = *(uint64_u *)v196 & rol64(0xfffffffffffffffe, (uint8_t)v195 & 0x3f);
                    }
                    v195 = v195 + 1;
                } while ((uint64_t)v194 != v195);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v197 = zext256_64((uint64_t)((int64_t)v194 - 1));
                v198 = v_shuffle64x4(v197, v197, 0, 0, 0, 0);
                v199 = 0;
                v200 = 0;
                v201 = u128(0x1, 0x0);
                v4 = 0;
                v202 = u128(0x3, 0x2);
                do {
                    v203 = v_sgt64x2(v201 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v198) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v203 & 1) == 0) {
                        v204 = v203;
                    } else {
                        v204 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v203, v203, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v205 = 0;
                    } else {
                        v206 = v_shuffle32x8(zext256_128(v204), zext256_128(insert128(v204, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v204 = trunc128_256(v206);
                        v205 = extract128_256(v206, 128);
                    }
                    v207 = concat256_128(v202, v201);
                    v208 = v_sgt64x4(xor256(v207, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v198, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v209 = extract64_256(v208, 128);
                    if (((uint8_t)((v_shuffle64x2(v209, v209, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v210 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v211 = v_shuffle32x8(concat256_128(v205, v204), v_shuffle64x4(v210, v210, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v204 = trunc128_256(v211);
                        v205 = extract128_256(v211, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v208, 128), extract128_256(v208, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v212 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v213 = v_shuffle32x8(concat256_128(v205, v204), v_shuffle64x4(v212, v212, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v204 = trunc128_256(v213);
                        v205 = extract128_256(v213, 128);
                    }
                    v214 = v_add64x4(v207, v256(0x4, 0x4, 0x4, 0x4));
                    v215 = and256(not256(v208), v_shl64x4(v_lshrv64x4(concat256_128(v205, v204), and256(v207, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v193,   v4,   trunc128_256(v215),   extract128_256(v215, 128),   &v216,   &v217);
                    v4 = v4 + 4;
                    v218 = concat256_128(v200, v199);
                    v219 = or256(v218, concat256_128(v216, v217));
                    v199 = trunc128_256(v219);
                    v200 = extract128_256(v219, 128);
                    v201 = trunc128_256(v214);
                    v202 = extract128_256(v214, 128);
                } while (((uint32_t)(v194 + 3) & 0xfffffffc) != v4);
                v220 = v_select64x4(v208, v218, v219);
                v221 = trunc128_256(v220) | extract128_256(v220, 128);
                v192 = v221 | v_shuffle32x4(v221, v221, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v192;
        } else {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        }
    }
    if ((v192 >> 34) & 1) {
        v222 = sub_144f3aef0(a1->f0x9c_32);
        if (v222 != 0) {
            if ((uint32_t)sub_1450e52e0(v222 + 16, 46) == 0) {
                v223 = (void *)a4->f0x0_64;
                v224 = *(uint32_u *)(v223 + 176);
                if (v224 < 1) {
                    if (a4->f0x8_64 == 0) {
                        return 0;
                    }
                    v192 = 0;
                    v4 = v224;
                } else {
                    v225 = 0;
                    do {
                        if ((*(uint64_u *)(v223 + (v225 << 3)) & 0x400000000) != 0) {
                            v3 = rol64(0xfffffffffffffffe, (uint8_t)v225 & 0x3f);
                            v226 = (uint64_t)a4 + ((uint64_t)((uint32_t)v225 >> 6) << 3) + 8;
                            *(uint64_u *)v226 = *(uint64_u *)v226 & v3;
                        }
                        v225 = v225 + 1;
                    } while ((uint64_t)v224 != v225);
                    if (a4->f0x8_64 == 0) {
                        return 0;
                    }
                    xmm3 = v_eq32x4(xmm3, xmm3);
                    v227 = zext256_64((uint64_t)((int64_t)v224 - 1));
                    v228 = v_shuffle64x4(v227, v227, 0, 0, 0, 0);
                    v229 = 0;
                    v230 = 0;
                    v231 = u128(0x1, 0x0);
                    v4 = 0;
                    v232 = u128(0x3, 0x2);
                    do {
                        v233 = v_sgt64x2(v231 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v228) ^ u128(0x8000000000000000, 0x8000000000000000));
                        if (((uint8_t)~(uint32_t)v233 & 1) == 0) {
                            v234 = v233;
                        } else {
                            v234 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                        }
                        if (((uint8_t)((v_shuffle32x4(v233, v233, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                            v235 = 0;
                        } else {
                            v236 = v_shuffle32x8(zext256_128(v234), zext256_128(insert128(v234, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                            v234 = trunc128_256(v236);
                            v235 = extract128_256(v236, 128);
                        }
                        v237 = concat256_128(v232, v231);
                        v238 = v_sgt64x4(xor256(v237, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v228, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                        v239 = extract64_256(v238, 128);
                        if (((uint8_t)((v_shuffle64x2(v239, v239, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                            v240 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                            v241 = v_shuffle32x8(concat256_128(v235, v234), v_shuffle64x4(v240, v240, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                            v234 = trunc128_256(v241);
                            v235 = extract128_256(v241, 128);
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v238, 128), extract128_256(v238, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                            v242 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                            v243 = v_shuffle32x8(concat256_128(v235, v234), v_shuffle64x4(v242, v242, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                            v234 = trunc128_256(v243);
                            v235 = extract128_256(v243, 128);
                        }
                        v244 = v_add64x4(v237, v256(0x4, 0x4, 0x4, 0x4));
                        v245 = and256(not256(v238), v_shl64x4(v_lshrv64x4(concat256_128(v235, v234), and256(v237, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                        __unknown("unlifted vpmaskmovq mem=read",   v223,   v4,   trunc128_256(v245),   extract128_256(v245, 128),   &v246,   &v247);
                        v4 = v4 + 4;
                        v248 = concat256_128(v230, v229);
                        v249 = or256(v248, concat256_128(v246, v247));
                        v229 = trunc128_256(v249);
                        v230 = extract128_256(v249, 128);
                        v231 = trunc128_256(v244);
                        v232 = extract128_256(v244, 128);
                    } while (((uint32_t)(v224 + 3) & 0xfffffffc) != v4);
                    v250 = v_select64x4(v238, v248, v249);
                    v251 = trunc128_256(v250) | extract128_256(v250, 128);
                    v192 = v251 | v_shuffle32x4(v251, v251, 2, 3, 6, 7);
                }
                a4->f0x10_64 = v192;
            } else {
                v192 = a4->f0x10_64;
                v4 = 46;
            }
        }
    }
    if ((v192 >> 20) & 1) {
        if ((uint8_t)sub_140082570(a1) != 0) {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            v252 = (void *)a4->f0x0_64;
            v253 = *(uint32_u *)(v252 + 176);
            if (v253 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v192 = 0;
                v4 = v253;
                v3 = __clobbered_r9;
            } else {
                v254 = 0;
                v3 = __clobbered_r9;
                do {
                    if ((*(uint8_t *)(v252 + (v254 << 3) + 2) & 0x10) != 0) {
                        v3 = (uint32_t)v254 >> 6;
                        v255 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v255 = *(uint64_u *)v255 & rol64(0xfffffffffffffffe, (uint8_t)v254 & 0x3f);
                    }
                    v254 = v254 + 1;
                } while ((uint64_t)v253 != v254);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v256 = zext256_64((uint64_t)((int64_t)v253 - 1));
                v257 = v_shuffle64x4(v256, v256, 0, 0, 0, 0);
                v258 = 0;
                v259 = 0;
                v260 = u128(0x1, 0x0);
                v4 = 0;
                v261 = u128(0x3, 0x2);
                do {
                    v262 = v_sgt64x2(v260 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v257) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v262 & 1) == 0) {
                        v263 = v262;
                    } else {
                        v263 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v262, v262, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v264 = 0;
                    } else {
                        v265 = v_shuffle32x8(zext256_128(v263), zext256_128(insert128(v263, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v263 = trunc128_256(v265);
                        v264 = extract128_256(v265, 128);
                    }
                    v266 = concat256_128(v261, v260);
                    v267 = v_sgt64x4(xor256(v266, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v257, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v268 = extract64_256(v267, 128);
                    if (((uint8_t)((v_shuffle64x2(v268, v268, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v269 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v270 = v_shuffle32x8(concat256_128(v264, v263), v_shuffle64x4(v269, v269, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v263 = trunc128_256(v270);
                        v264 = extract128_256(v270, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v267, 128), extract128_256(v267, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v271 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v272 = v_shuffle32x8(concat256_128(v264, v263), v_shuffle64x4(v271, v271, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v263 = trunc128_256(v272);
                        v264 = extract128_256(v272, 128);
                    }
                    v273 = v_add64x4(v266, v256(0x4, 0x4, 0x4, 0x4));
                    v274 = and256(not256(v267), v_shl64x4(v_lshrv64x4(concat256_128(v264, v263), and256(v266, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v252,   v4,   trunc128_256(v274),   extract128_256(v274, 128),   &v275,   &v276);
                    v4 = v4 + 4;
                    v277 = concat256_128(v259, v258);
                    v278 = or256(v277, concat256_128(v275, v276));
                    v258 = trunc128_256(v278);
                    v259 = extract128_256(v278, 128);
                    v260 = trunc128_256(v273);
                    v261 = extract128_256(v273, 128);
                } while (((uint32_t)(v253 + 3) & 0xfffffffc) != v4);
                v279 = v_select64x4(v267, v277, v278);
                v280 = trunc128_256(v279) | extract128_256(v279, 128);
                v192 = v280 | v_shuffle32x4(v280, v280, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v192;
        }
    }
    if ((v192 >> 47) & 1) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            v4 = __clobbered_rdx;
        } else if ((uint8_t)sub_140082570(a1) == 0) {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            if ((uint8_t)sub_1456a4260(a4, 0x800000000000, __noarg, xmm3) == 0) {
                return 0;
            }
            v192 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
            v3 = __clobbered_r9;
            v4 = __clobbered_rdx;
        }
    }
    if ((v192 & 0x800001060) != 0) {
        v281 = (struct s_144ef74d0_39 *)sub_144dd7540(a1->f0x9c_32);
        if (((uint8_t)v192 & 0x20) != 0) {
            if (v281 != NULL) {
                v282 = sub_14501bf10(v281);
                if ((uint8_t)v282 != 0) {
                    v283 = (uint32_t)v282;
                    goto L_b134;
                }
            }
            v284 = sub_1456a4260(a4, 32, __noarg, xmm3);
            if ((uint8_t)v284 == 0) {
                return 0;
            }
            v283 = (uint32_t)v284;
            xmm3 = __clobbered_xmm3;
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            v283 = __clobbered_rcx;
        }
    L_b134:
        if (v281 == NULL) {
            v192 = a4->f0x10_64;
            v285 = 0;
            v286 = 1;
        } else {
            v287 = v281->f0x10_32;
            if (((uint8_t)v287 & 0x20) == 0) {
                v285 = (v283 & 0xffffffffffffff00) | ((v281->f0x8e8_64 != 0) & (uint8_t)(v287 >> 11));
            } else {
                v285 = (v283 & 0xffffffffffffff00) | 1;
                if (v281->f0x898_64 == 0) {
                    v285 = (v285 & 0xffffffffffffff00) | ((v281->f0x8e8_64 != 0) & (uint8_t)(v287 >> 11));
                }
            }
            v192 = a4->f0x10_64;
            v288 = ((uint8_t)v285 ^ 1) | (((uint8_t)v192 & 0x40) == 0);
            if (v288 == 0) {
                v289 = (void *)a4->f0x0_64;
                v290 = *(uint32_u *)(v289 + 176);
                if (v290 < 1) {
                    v3 = v290;
                    goto L_b627;
                }
                v291 = 0;
                do {
                    if ((*(uint8_t *)(v289 + (v291 << 3)) & 0x40) != 0) {
                        v292 = (uint64_t)a4 + ((uint64_t)((uint32_t)v291 >> 6) << 3) + 8;
                        *(uint64_u *)v292 = *(uint64_u *)v292 & rol64(0xfffffffffffffffe, (uint8_t)v291 & 0x3f);
                    }
                    v291 = v291 + 1;
                } while ((uint64_t)v290 != v291);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v293 = zext256_64((uint64_t)((int64_t)v290 - 1));
                v294 = v_shuffle64x4(v293, v293, 0, 0, 0, 0);
                v295 = 0;
                v296 = 0;
                v297 = u128(0x1, 0x0);
                v3 = 0;
                v298 = u128(0x3, 0x2);
                do {
                    v299 = v_sgt64x2(v297 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v294) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v299 & 1) == 0) {
                        v300 = v299;
                    } else {
                        v300 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v299, v299, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v301 = 0;
                    } else {
                        v302 = v_shuffle32x8(zext256_128(v300), zext256_128(insert128(v300, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v300 = trunc128_256(v302);
                        v301 = extract128_256(v302, 128);
                    }
                    v303 = concat256_128(v298, v297);
                    v304 = v_sgt64x4(xor256(v303, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v294, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v305 = extract64_256(v304, 128);
                    if (((uint8_t)((v_shuffle64x2(v305, v305, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v306 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v307 = v_shuffle32x8(concat256_128(v301, v300), v_shuffle64x4(v306, v306, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v300 = trunc128_256(v307);
                        v301 = extract128_256(v307, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v304, 128), extract128_256(v304, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v308 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v309 = v_shuffle32x8(concat256_128(v301, v300), v_shuffle64x4(v308, v308, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v300 = trunc128_256(v309);
                        v301 = extract128_256(v309, 128);
                    }
                    v310 = v_add64x4(v303, v256(0x4, 0x4, 0x4, 0x4));
                    v311 = and256(not256(v304), v_shl64x4(v_lshrv64x4(concat256_128(v301, v300), and256(v303, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v289,   v3,   trunc128_256(v311),   extract128_256(v311, 128),   &v312,   &v313);
                    v3 = v3 + 4;
                    v314 = concat256_128(v296, v295);
                    v315 = or256(v314, concat256_128(v312, v313));
                    v295 = trunc128_256(v315);
                    v296 = extract128_256(v315, 128);
                    v297 = trunc128_256(v310);
                    v298 = extract128_256(v310, 128);
                } while (((uint32_t)(v290 + 3) & 0xfffffffc) != v3);
                v316 = v_select64x4(v304, v314, v315);
                v317 = trunc128_256(v316) | extract128_256(v316, 128);
                v192 = v317 | v_shuffle32x4(v317, v317, 2, 3, 6, 7);
                a4->f0x10_64 = v192;
                if (eq1_256(and256(v316, v256(0x1000, 0x1000, 0x1000, 0x1000)), v256(0, 0, 0, 0))) goto L_b35;
                v318 = v287;
                goto L_b144;
            }
            v286 = 0;
            v3 = ((uint64_t)(uint32_t)v285 & 0xffffffffffffff00) | v288;
        }
        if ((((v192 & 0x800000000) == 0) | (uint8_t)v285) == 0) {
            v319 = (void *)a4->f0x0_64;
            v320 = *(uint32_u *)(v319 + 176);
            if (v320 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v192 = 0;
                v3 = v320;
            } else {
                v321 = 0;
                do {
                    if ((*(uint64_u *)(v319 + (v321 << 3)) & 0x800000000) != 0) {
                        v322 = (uint64_t)a4 + ((uint64_t)((uint32_t)v321 >> 6) << 3) + 8;
                        *(uint64_u *)v322 = *(uint64_u *)v322 & rol64(0xfffffffffffffffe, (uint8_t)v321 & 0x3f);
                    }
                    v321 = v321 + 1;
                } while ((uint64_t)v320 != v321);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v323 = zext256_64((uint64_t)((int64_t)v320 - 1));
                v324 = v_shuffle64x4(v323, v323, 0, 0, 0, 0);
                v325 = 0;
                v326 = 0;
                v327 = u128(0x1, 0x0);
                v3 = 0;
                v328 = u128(0x3, 0x2);
                do {
                    v329 = v_sgt64x2(v327 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v324) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v329 & 1) == 0) {
                        v330 = v329;
                    } else {
                        v330 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v329, v329, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v331 = 0;
                    } else {
                        v332 = v_shuffle32x8(zext256_128(v330), zext256_128(insert128(v330, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v330 = trunc128_256(v332);
                        v331 = extract128_256(v332, 128);
                    }
                    v333 = concat256_128(v328, v327);
                    v334 = v_sgt64x4(xor256(v333, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v324, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v335 = extract64_256(v334, 128);
                    if (((uint8_t)((v_shuffle64x2(v335, v335, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v336 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v337 = v_shuffle32x8(concat256_128(v331, v330), v_shuffle64x4(v336, v336, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v330 = trunc128_256(v337);
                        v331 = extract128_256(v337, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v334, 128), extract128_256(v334, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v338 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v339 = v_shuffle32x8(concat256_128(v331, v330), v_shuffle64x4(v338, v338, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v330 = trunc128_256(v339);
                        v331 = extract128_256(v339, 128);
                    }
                    v340 = v_add64x4(v333, v256(0x4, 0x4, 0x4, 0x4));
                    v341 = and256(not256(v334), v_shl64x4(v_lshrv64x4(concat256_128(v331, v330), and256(v333, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v319,   v3,   trunc128_256(v341),   extract128_256(v341, 128),   &v342,   &v343);
                    v3 = v3 + 4;
                    v344 = concat256_128(v326, v325);
                    v345 = or256(v344, concat256_128(v342, v343));
                    v325 = trunc128_256(v345);
                    v326 = extract128_256(v345, 128);
                    v327 = trunc128_256(v340);
                    v328 = extract128_256(v340, 128);
                } while (((uint32_t)(v320 + 3) & 0xfffffffc) != v3);
                v346 = v_select64x4(v334, v344, v345);
                v347 = trunc128_256(v346) | extract128_256(v346, 128);
                v192 = v347 | v_shuffle32x4(v347, v347, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v192;
        }
        if (!((v192 >> 12) & 1)) goto L_b35;
        if (v286 == 0) {
            v318 = v281->f0x10_32;
        L_b144:
            if ((v318 >> 11) & 1 && v281->f0x8e8_64 != 0) goto L_b35;
        }
        v348 = (void *)a4->f0x0_64;
        v349 = *(uint32_u *)(v348 + 176);
        if (v349 >= 1) {
            v350 = 0;
            do {
                if ((*(uint8_t *)(v348 + (v350 << 3) + 1) & 0x10) != 0) {
                    v3 = (uint32_t)v350 >> 6;
                    v351 = (uint64_t)a4 + (v3 << 3) + 8;
                    *(uint64_u *)v351 = *(uint64_u *)v351 & rol64(0xfffffffffffffffe, (uint8_t)v350 & 0x3f);
                }
                v350 = v350 + 1;
            } while ((uint64_t)v349 != v350);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v352 = zext256_64((uint64_t)((int64_t)v349 - 1));
            v353 = v_shuffle64x4(v352, v352, 0, 0, 0, 0);
            v354 = 0;
            v355 = 0;
            v356 = u128(0x1, 0x0);
            v357 = 0;
            v358 = u128(0x3, 0x2);
            do {
                v359 = v_sgt64x2(v356 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v353) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v359 & 1) == 0) {
                    v360 = v359;
                } else {
                    v360 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v357 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v359, v359, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v361 = 0;
                } else {
                    v362 = v_shuffle32x8(zext256_128(v360), zext256_128(insert128(v360, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v357 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v360 = trunc128_256(v362);
                    v361 = extract128_256(v362, 128);
                }
                v363 = concat256_128(v358, v356);
                v364 = v_sgt64x4(xor256(v363, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v353, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v365 = extract64_256(v364, 128);
                if (((uint8_t)((v_shuffle64x2(v365, v365, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v366 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v357 >> 6) << 3) + 8));
                    v367 = v_shuffle32x8(concat256_128(v361, v360), v_shuffle64x4(v366, v366, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v360 = trunc128_256(v367);
                    v361 = extract128_256(v367, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v364, 128), extract128_256(v364, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v368 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v357 >> 6) << 3) + 8));
                    v369 = v_shuffle32x8(concat256_128(v361, v360), v_shuffle64x4(v368, v368, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v360 = trunc128_256(v369);
                    v361 = extract128_256(v369, 128);
                }
                v370 = v_add64x4(v363, v256(0x4, 0x4, 0x4, 0x4));
                v371 = and256(not256(v364), v_shl64x4(v_lshrv64x4(concat256_128(v361, v360), and256(v363, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v348,   v357,   trunc128_256(v371),   extract128_256(v371, 128),   &v372,   &v373);
                v357 = v357 + 4;
                v374 = concat256_128(v355, v354);
                v375 = or256(v374, concat256_128(v372, v373));
                v354 = trunc128_256(v375);
                v355 = extract128_256(v375, 128);
                v356 = trunc128_256(v370);
                v358 = extract128_256(v370, 128);
            } while (((uint32_t)(v349 + 3) & 0xfffffffc) != v357);
            v376 = v_select64x4(v364, v374, v375);
            v377 = trunc128_256(v376) | extract128_256(v376, 128);
            v192 = v377 | v_shuffle32x4(v377, v377, 2, 3, 6, 7);
            a4->f0x10_64 = v192;
            goto L_b35;
        }
    L_b627:
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v192 = 0;
        a4->f0x10_64 = v192;
    }
L_b35:
    v378 = a1->f0xed_8 & 1;
    local_1a0 = a2;
    if (v378 != 0) {
        return 0;
    }
    v379 = a1->f0x9c_32;
    v380 = (struct s_144ef74d0_33 *)sub_144eda820(v379);
    if (v380 != NULL && (v380->f0x41_8 & 0x20) != 0) {
        return 0;
    }
    v381 = (struct s_144ef74d0_34 *)sub_144da10f0(v379);
    if (!((v192 >> 23) & 1)) {
        if ((uint8_t)sub_140430870(a1, 0, 0, 0, 1, (uint8_t)((uint32_t)(v192 >> 32) & 1)) == 0) {
            if (((uint32_t)a4->f0x11_16 & 0x880) == 0) {
                return 0;
            }
            if (v1 < 1) {
                v3 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
            } else {
                *(uint64_u *)local_190 = 0;
                local_198 = 0;
                v382 = 0;
                v383 = 0;
                v384 = __clobbered_rcx;
                v385 = 0;
                v386 = 0;
                for (;;) {
                    v387 = (uint64_t)a4 + ((uint64_t)((uint32_t)v382 >> 6) << 3) + 8;
                    v388 = *(uint64_u *)v387;
                    if ((v388 >> (v382 & 0x3f)) & 1) {
                        v389 = *(uint64_u *)((void *)a3 + (v382 << 3));
                        if ((int16_t)v389 < 0) {
                            if ((*(uint8_t *)local_190 & 1) == 0) {
                                if (v381 == NULL) {
                                    v383 = 0;
                                } else if ((v381->f0x191_8 & 0x10) == 0) {
                                    v390 = 0xffffffff;
                                    v383 = (v383 & 0xffffffffffffff00) | (uint8_t)(v390 != -1);
                                } else {
                                    v391 = v381->f0x188_32;
                                    if (v391 < 1) {
                                        v392 = v391;
                                        v393 = 0xffffffff;
                                        v383 = (v392 & 0xffffffffffffff00) | (uint8_t)(v393 != -1);
                                    } else {
                                        v394 = 0;
                                        do {
                                            v395 = *(uint32_u *)((void *)v381 + (v394 << 2) + 288);
                                            v396 = v395 & 0xffff0000;
                                            if (v396 != 0x4c0000) goto continue_144ef8dfa;
                                            v397 = v395;
                                            v398 = v391;
                                            v384 = v396;
                                            v383 = (v398 & 0xffffffffffffff00) | (uint8_t)(v397 != -1);
                                            goto L_b321;
                                        continue_144ef8dfa:
                                            v394 = v394 + 1;
                                        } while ((uint64_t)v391 != v394);
                                        v399 = v391;
                                        v384 = v396;
                                        v400 = 0xffffffff;
                                        v383 = (v399 & 0xffffffffffffff00) | (uint8_t)(v400 != -1);
                                    }
                                }
                            }
                        L_b321:
                            v384 = (v384 & 0xffffffffffffff00) | 1;
                            v401 = v383;
                            *(uint64_u *)local_190 = v384;
                            if (((uint8_t)v383 & 1) != 0) goto L_b301;
                        } else {
                            v401 = 0;
                        }
                        if ((v389 >> 19) & 1) {
                            if ((((v381 == NULL) | v385) & 1) != 0) {
                                v402 = local_198;
                                v384 = (v402 & 0xffffffffffffff00) | ((uint8_t)v402 & v385);
                                local_198 = v384;
                                v401 = ((uint8_t)v384 & 1) != 0 ? 1 : (uint32_t)v401;
                                v385 = 1;
                            } else {
                                if ((v381->f0x192_8 & 4) != 0) {
                                    v403 = v381->f0x188_32;
                                    if (v403 >= 1) {
                                        v404 = 0;
                                        for (;;) {
                                            v405 = *(uint32_u *)((void *)v381 + (v404 << 2) + 288);
                                            if ((v405 & 0xffff0000) == 0x1520000) {
                                                v406 = v405;
                                                break;
                                            }
                                            v404 = v404 + 1;
                                            if ((uint64_t)v403 == v404) {
                                                v407 = 0xffffffff;
                                                v384 = (v407 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v407 != -1);
                                                goto L_b310;
                                            }
                                        }
                                        v384 = (v406 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v406 != -1);
                                        local_198 = v384;
                                        v401 = ((uint8_t)v384 & 1) != 0 ? 1 : (uint32_t)v401;
                                        v385 = 1;
                                        goto L_b301;
                                    }
                                    v408 = 0xffffffff;
                                    v384 = (v408 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v408 != -1);
                                } else {
                                    v409 = 0xffffffff;
                                    v384 = (v409 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v409 != -1);
                                }
                            L_b310:
                                local_198 = v384;
                                v401 = ((uint8_t)v384 & 1) != 0 ? 1 : (uint32_t)v401;
                                v385 = 1;
                            }
                        }
                    L_b301:
                        if ((v401 & 1) == 0) {
                            v410 = v382 + 1;
                            v384 = ~((uint64_t)1 << ((uint8_t)v382 & 0x3f)) & v388;
                            *(uint64_u *)v387 = v384;
                            if (v410 != (uint32_t)v1) {
                                v382 = v410;
                                v386 = 1;
                                continue;
                            }
                            break;
                        }
                    }
                    v382 = v382 + 1;
                    if (v382 == (uint32_t)v1) {
                        if ((v386 & 1) != 0) break;
                        v3 = 1;
                        xmm3 = __clobbered_xmm3;
                        goto L_b40;
                    }
                }
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v411 = (void *)a4->f0x0_64;
                v412 = *(uint32_u *)(v411 + 176);
                if (v412 < 1) {
                    v413 = 0;
                    xmm3 = __clobbered_xmm3;
                    a4->f0x10_64 = v413;
                    v3 = 1;
                } else {
                    xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                    v414 = zext256_64((uint64_t)((int64_t)v412 - 1));
                    v415 = v_shuffle64x4(v414, v414, 0, 0, 0, 0);
                    v416 = 0;
                    v417 = 0;
                    v418 = u128(0x1, 0x0);
                    v419 = 0;
                    v420 = u128(0x3, 0x2);
                    do {
                        v421 = v_sgt64x2(v418 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v415) ^ u128(0x8000000000000000, 0x8000000000000000));
                        if (((uint8_t)~(uint32_t)v421 & 1) == 0) {
                            v422 = v421;
                        } else {
                            v422 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v419 >> 6) << 3) + 8);
                        }
                        if (((uint8_t)((v_shuffle32x4(v421, v421, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                            v423 = 0;
                        } else {
                            v424 = v_shuffle32x8(zext256_128(v422), zext256_128(insert128(v422, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v419 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                            v422 = trunc128_256(v424);
                            v423 = extract128_256(v424, 128);
                        }
                        v425 = concat256_128(v420, v418);
                        v426 = v_sgt64x4(xor256(v425, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v415, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                        v427 = extract64_256(v426, 128);
                        if (((uint8_t)((v_shuffle64x2(v427, v427, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                            v428 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v419 >> 6) << 3) + 8));
                            v429 = v_shuffle32x8(concat256_128(v423, v422), v_shuffle64x4(v428, v428, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                            v422 = trunc128_256(v429);
                            v423 = extract128_256(v429, 128);
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v426, 128), extract128_256(v426, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                            v430 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v419 >> 6) << 3) + 8));
                            v431 = v_shuffle32x8(concat256_128(v423, v422), v_shuffle64x4(v430, v430, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                            v422 = trunc128_256(v431);
                            v423 = extract128_256(v431, 128);
                        }
                        v432 = v_add64x4(v425, v256(0x4, 0x4, 0x4, 0x4));
                        v433 = and256(not256(v426), v_shl64x4(v_lshrv64x4(concat256_128(v423, v422), and256(v425, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                        __unknown("unlifted vpmaskmovq mem=read",   v411,   v419,   trunc128_256(v433),   extract128_256(v433, 128),   &v434,   &v435);
                        v419 = v419 + 4;
                        v436 = concat256_128(v417, v416);
                        v437 = or256(v436, concat256_128(v434, v435));
                        v416 = trunc128_256(v437);
                        v417 = extract128_256(v437, 128);
                        v418 = trunc128_256(v432);
                        v420 = extract128_256(v432, 128);
                    } while (((uint32_t)(v412 + 3) & 0xfffffffc) != v419);
                    v438 = v_select64x4(v426, v436, v437);
                    v439 = trunc128_256(v438) | extract128_256(v438, 128);
                    v440 = v439 | v_shuffle32x4(v439, v439, 2, 3, 6, 7);
                    a4->f0x10_64 = v440;
                    v3 = 1;
                }
            }
        } else {
            v3 = __clobbered_r9;
            xmm3 = __clobbered_xmm3;
        }
    }
L_b40:
    v441 = v381 == NULL;
    if (v441) {
        v442 = NULL;
    } else {
        v443 = v381->f0x1a4_32;
        v444 = (struct s_144ef74d0_35 *)local_1a0;
        if (v443 < 1) {
            v442 = NULL;
        } else {
            v445 = (void *)v381 + 424;
            v446 = v445;
            v447 = v443;
            for (;;) {
                v448 = *(uint32_u *)(v446 + 4);
                if (((uint32_t)v448 & 0x7fffffff) != 0x6f175677) goto continue_144ef7877;
                if (v448 < 0) {
                    v449 = v443;
                    v3 = (uint32_t)v448;
                } else {
                    v450 = *(uint32_u *)(v446 + 8);
                    v451 = (uint64_t)v450 & 0x1ffff;
                    if (v451 == 0x1ffff) {
                        v449 = v443;
                        v3 = v450;
                    } else {
                        v452 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v450 >> 17) & 0x1f) << 3));
                        if (v452 == NULL) {
                            v449 = v443;
                            v3 = v450;
                        } else {
                            v453 = v450 >> 22;
                            v454 = *(uint32_u *)(*(uint64_u *)(v452 + 40) + (v451 << 2));
                            if (((v454 >> 17) & 0x3ff) != v453) {
                                v449 = v443;
                                v3 = v453;
                            } else {
                                v455 = *(uint32_u *)(v452 + 48);
                                if ((v454 & v455) != v455) {
                                    v449 = v443;
                                    v3 = v455;
                                } else {
                                    v456 = *(ptr_u *)v452;
                                    if (v456 != NULL) {
                                        v442 = v456 + (uint32_t)v451 * *(uint32_u *)(v452 + 8);
                                        v3 = v455;
                                        break;
                                    }
                                    v449 = v443;
                                    v3 = v455;
                                }
                            }
                        }
                    }
                }
                for (;;) {
                L_b45:
                    v457 = *(uint32_u *)(v445 + 4);
                    if (((uint32_t)v457 & 0x7fffffff) == 0x4210d548) {
                        if (v457 < 0) {
                            v442 = NULL;
                            goto L_b516;
                        }
                        v458 = *(uint32_u *)(v445 + 8);
                        v459 = (uint64_t)v458 & 0x1ffff;
                        if (v459 == 0x1ffff) {
                            v442 = NULL;
                            goto L_b516;
                        }
                        v460 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v458 >> 17) & 0x1f) << 3));
                        if (v460 == NULL) {
                            v442 = NULL;
                            goto L_b516;
                        }
                        v461 = v460->f0x30_32;
                        v462 = *(uint32_u *)(v460->f0x28_64 + (v459 << 2));
                        v463 = (v462 >> 17) & 0x3ff;
                        v442 = (struct s_144ef74d0_36 *)((((v458 >> 22) ^ v463) | ((v462 & v461) ^ v461)) == 0 ? v460->f0x8_32 * (uint32_t)v459 + v460->f0x0_64 : 0);
                        v3 = v463;
                        goto break_b55;
                    }
                    if (v449 == 1) {
                        v442 = NULL;
                        goto L_b516;
                    }
                    v445 = v445 + 16;
                    v449 = v449 - 1;
                }
            continue_144ef7877:
                if (v447 == 1) {
                    v449 = v443;
                    v3 = (uint32_t)v448;
                    goto L_b45;
                }
                v446 = v446 + 16;
                v447 = v447 - 1;
            }
        break_b55:
            if ((void *)v442 == v444) goto L_b56;
        }
    }
L_b516:
    v464 = a4->f0x10_64;
    if (((uint32_t)v464 & 0x480) == 0) {
        return 0;
    }
    if (v1 >= 1) {
        *(uint64_u *)local_190 = 0;
        v465 = 0;
        v3 = 0;
        v466 = 0;
        v467 = 0;
        v468 = 0;
        for (;;) {
            v469 = (uint64_t)a4 + ((uint64_t)((uint32_t)v465 >> 6) << 3) + 8;
            if ((*(uint64_u *)v469 >> (v465 & 0x3f)) & 1) {
                v470 = (void *)a3 + (v465 << 3);
                v471 = *(uint64_u *)v470;
                if ((int8_t)v471 <= -1) {
                    if (v442 == NULL) {
                        local_198 = v466;
                        v472 = (uint8_t)v3 & 1;
                        v3 = v472 == 0 ? 1 : (uint32_t)(uint8_t)v3;
                        if ((v472 & (uint8_t)v468) != 0) {
                            v466 = local_198;
                            v468 = (v468 & 0xffffffffffffff00) | 1;
                            goto L_b534;
                        }
                        v466 = local_198;
                        v468 = 0;
                    } else {
                        v473 = v442->f0x30_8 == 3 ? v442 : NULL;
                        if (((uint8_t)v3 & 1) != 0) {
                            if (((uint8_t)v468 & 1) != 0) {
                                v468 = (v468 & 0xffffffffffffff00) | 1;
                                goto L_b534;
                            }
                            v468 = 0;
                        } else if (v473 == NULL) {
                            v3 = (v3 & 0xffffffffffffff00) | 1;
                            v468 = 0;
                        } else {
                            local_198 = v466;
                            v474 = (struct s_144fe0120_1 *)local_1a0;
                            *(uint32_u *)local_180 = v467;
                            if ((uint8_t)sub_144fe0120(v473, v474, 1, (v3 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                                v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                v466 = local_198;
                                v467 = *(uint32_u *)local_180;
                                xmm3 = __clobbered_xmm3;
                                v468 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                                goto L_b534;
                            }
                            v471 = *(uint64_u *)v470;
                            v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            v467 = *(uint32_u *)local_180;
                            xmm3 = __clobbered_xmm3;
                            v466 = local_198;
                            v468 = 0;
                        }
                    }
                }
                if ((v471 >> 10) & 1) {
                    if ((*(uint8_t *)local_190 & 1) != 0) {
                        *(uint64_u *)local_190 = (v471 & 0xffffffffffffff00) | 1;
                        if (((uint8_t)v467 & 1) != 0) {
                            v467 = (v467 & 0xffffffffffffff00) | 1;
                            goto L_b534;
                        }
                        v467 = 0;
                    } else {
                        v475 = a1->f0x9c_32;
                        local_198 = v466;
                        local_184 = v468;
                        *(uint64_u *)local_180 = v3;
                        v476 = (struct s_144efaed0_0 *)sub_144efadf0(v475);
                        if (v476 != NULL) {
                            v466 = local_1a0;
                            v476 = (struct s_144efaed0_0 *)sub_144efaed0(v476, v466);
                            if (v476 != NULL) {
                                v3 = *(uint64_u *)local_180;
                                v468 = local_184;
                                v466 = local_198;
                                *(uint64_u *)local_190 = ((uint64_t)v476 & 0xffffffffffffff00) | 1;
                                v467 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
                                goto L_b534;
                            }
                        }
                        *(uint64_u *)local_190 = ((uint64_t)v476 & 0xffffffffffffff00) | 1;
                        v3 = *(uint64_u *)local_180;
                        v467 = 0;
                        v468 = local_184;
                    }
                }
                v477 = v465 + 1;
                *(uint64_u *)v469 = *(uint64_u *)v469 & ~((uint64_t)1 << ((uint8_t)v465 & 0x3f));
                if (v477 != (uint32_t)v1) {
                    v465 = v477;
                    v466 = (v466 & 0xffffffffffffff00) | 1;
                    continue;
                }
                break;
            }
        L_b534:
            v465 = v465 + 1;
            if ((uint32_t)v1 != v465) continue;
            if (((uint8_t)v466 & 1) != 0) break;
            v464 = a4->f0x10_64;
            goto L_b556;
        }
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v478 = (void *)a4->f0x0_64;
        v479 = *(uint32_u *)(v478 + 176);
        if (v479 < 1) {
            v464 = 0;
            a4->f0x10_64 = v464;
        } else {
            xmm3 = v_eq32x4(xmm3, xmm3);
            v480 = zext256_64((uint64_t)((int64_t)v479 - 1));
            v481 = v_shuffle64x4(v480, v480, 0, 0, 0, 0);
            v482 = 0;
            v483 = 0;
            v484 = u128(0x1, 0x0);
            v485 = 0;
            v486 = u128(0x3, 0x2);
            do {
                v487 = v_sgt64x2(v484 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v481) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v487 & 1) == 0) {
                    v488 = v487;
                } else {
                    v488 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v485 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v487, v487, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v489 = 0;
                } else {
                    v490 = v_shuffle32x8(zext256_128(v488), zext256_128(insert128(v488, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v485 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v488 = trunc128_256(v490);
                    v489 = extract128_256(v490, 128);
                }
                v491 = concat256_128(v486, v484);
                v492 = v_sgt64x4(xor256(v491, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v481, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v493 = extract64_256(v492, 128);
                if (((uint8_t)((v_shuffle64x2(v493, v493, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v494 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v485 >> 6) << 3) + 8));
                    v495 = v_shuffle32x8(concat256_128(v489, v488), v_shuffle64x4(v494, v494, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v488 = trunc128_256(v495);
                    v489 = extract128_256(v495, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v492, 128), extract128_256(v492, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v496 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v485 >> 6) << 3) + 8));
                    v497 = v_shuffle32x8(concat256_128(v489, v488), v_shuffle64x4(v496, v496, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v488 = trunc128_256(v497);
                    v489 = extract128_256(v497, 128);
                }
                v498 = v_add64x4(v491, v256(0x4, 0x4, 0x4, 0x4));
                v499 = and256(not256(v492), v_shl64x4(v_lshrv64x4(concat256_128(v489, v488), and256(v491, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v478,   v485,   trunc128_256(v499),   extract128_256(v499, 128),   &v500,   &v501);
                v485 = v485 + 4;
                v502 = concat256_128(v483, v482);
                v503 = or256(v502, concat256_128(v500, v501));
                v482 = trunc128_256(v503);
                v483 = extract128_256(v503, 128);
                v484 = trunc128_256(v498);
                v486 = extract128_256(v498, 128);
            } while (((uint32_t)(v479 + 3) & 0xfffffffc) != v485);
            v504 = v_select64x4(v492, v502, v503);
            v505 = trunc128_256(v504) | extract128_256(v504, 128);
            v464 = v505 | v_shuffle32x4(v505, v505, 2, 3, 6, 7);
            a4->f0x10_64 = v464;
        }
    }
L_b556:
    v444 = (struct s_144ef74d0_35 *)local_1a0;
    if ((v464 >> 28) & 1) {
        v506 = v442->f0x30_8 == 3 ? v442 : NULL;
        if ((uint8_t)sub_144fe0120(v506, v444, 1, (v3 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            xmm3 = __clobbered_xmm3;
            v444 = (struct s_144ef74d0_35 *)local_1a0;
        } else {
            local_f8 = *(uint128_t *)((void *)v506 + 112);
            sub_144dc3790(&local_f8, local_178);
            local_108 = *(uint128_t *)(local_1a0 + 112);
            sub_144dc3790(&local_108, &local_d8);
            v507 = v_fsub32x4(*(uint128_t *)local_178, local_d8);
            v508 = v_shuffle32x4(v_fmul32x4(v507, v507), 0, 0, 1, 2, 7);
            v509 = v_fadd32x4(v_shuffle32x4(v508, v508, 0, 2, 4, 6), v_shuffle32x4(v508, v508, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v509, v509, 0, 2, 4, 6), v_shuffle32x4(v509, v509, 1, 3, 5, 7))) > 1600.0f)) {
                xmm3 = __clobbered_xmm3;
                v444 = (struct s_144ef74d0_35 *)local_1a0;
            } else {
                v510 = sub_1456a4260(a4, 0x10000000, __noarg, __noarg);
                v444 = (struct s_144ef74d0_35 *)local_1a0;
                if ((uint8_t)v510 == 0) {
                    return 0;
                }
                xmm3 = __clobbered_xmm3;
            }
        }
    }
L_b56:
    v511 = a4->f0x10_64;
    if ((v511 & 0x8000800) != 0) {
        if (!v441) {
            v512 = sub_144e92640((void *)v381 + 288, 398);
            if ((uint32_t)v512 != -1) {
                if ((uint8_t)sub_1400824e0(a1->f0x9c_32, ((uint32_t)(int8_t)v512 & 0xffffff00) | (uint8_t)v512) != 0) {
                    if (!((v511 >> 11) & 1)) goto L_b57;
                    v513 = 2048;
                    goto L_b214;
                }
            }
        }
        if (!((v511 >> 27) & 1)) goto L_b57;
        v513 = 0x8000000;
    L_b214:
        if ((uint8_t)sub_1456a4260(a4, v513, __noarg, xmm3) == 0) {
            return 0;
        }
        xmm3 = __clobbered_xmm3;
    }
L_b57:
    v514 = a4->f0x10_64;
    if ((v514 >> 24) & 1) {
        if ((uint8_t)sub_144efaf90(a1, v444, 0) == 0) {
            v515 = (void *)a4->f0x0_64;
            v516 = *(uint32_u *)(v515 + 176);
            if (v516 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v514 = 0;
                v444 = (struct s_144ef74d0_35 *)local_1a0;
                xmm3 = __clobbered_xmm3;
            } else {
                v517 = 0;
                do {
                    if ((*(uint8_t *)(v515 + (v517 << 3) + 3) & 1) != 0) {
                        v518 = (uint64_t)a4 + ((uint64_t)((uint32_t)v517 >> 6) << 3) + 8;
                        *(uint64_u *)v518 = *(uint64_u *)v518 & rol64(0xfffffffffffffffe, (uint8_t)v517 & 0x3f);
                    }
                    v517 = v517 + 1;
                } while ((uint64_t)v516 != v517);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v519 = zext256_64((uint64_t)((int64_t)v516 - 1));
                v520 = v_shuffle64x4(v519, v519, 0, 0, 0, 0);
                v521 = 0;
                v522 = 0;
                v523 = u128(0x1, 0x0);
                v524 = 0;
                v525 = u128(0x3, 0x2);
                do {
                    v526 = v_sgt64x2(v523 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v520) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v526 & 1) == 0) {
                        v527 = v526;
                    } else {
                        v527 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v524 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v526, v526, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v528 = 0;
                    } else {
                        v529 = v_shuffle32x8(zext256_128(v527), zext256_128(insert128(v527, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v524 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v527 = trunc128_256(v529);
                        v528 = extract128_256(v529, 128);
                    }
                    v530 = concat256_128(v525, v523);
                    v531 = v_sgt64x4(xor256(v530, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v520, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v532 = extract64_256(v531, 128);
                    if (((uint8_t)((v_shuffle64x2(v532, v532, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v533 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v524 >> 6) << 3) + 8));
                        v534 = v_shuffle32x8(concat256_128(v528, v527), v_shuffle64x4(v533, v533, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v527 = trunc128_256(v534);
                        v528 = extract128_256(v534, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v531, 128), extract128_256(v531, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v535 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v524 >> 6) << 3) + 8));
                        v536 = v_shuffle32x8(concat256_128(v528, v527), v_shuffle64x4(v535, v535, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v527 = trunc128_256(v536);
                        v528 = extract128_256(v536, 128);
                    }
                    v537 = v_add64x4(v530, v256(0x4, 0x4, 0x4, 0x4));
                    v538 = and256(not256(v531), v_shl64x4(v_lshrv64x4(concat256_128(v528, v527), and256(v530, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v515,   v524,   trunc128_256(v538),   extract128_256(v538, 128),   &v539,   &v540);
                    v524 = v524 + 4;
                    v541 = concat256_128(v522, v521);
                    v542 = or256(v541, concat256_128(v539, v540));
                    v521 = trunc128_256(v542);
                    v522 = extract128_256(v542, 128);
                    v523 = trunc128_256(v537);
                    v525 = extract128_256(v537, 128);
                } while (((uint32_t)(v516 + 3) & 0xfffffffc) != v524);
                v543 = v_select64x4(v531, v541, v542);
                v544 = trunc128_256(v543) | extract128_256(v543, 128);
                v514 = v544 | v_shuffle32x4(v544, v544, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v514;
        } else {
            v514 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
        }
    }
    if ((v514 >> 41) & 1) {
        if ((uint8_t)sub_144efaf90(a1, v444, 0x3a98) != 0) {
            v514 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
        } else {
            v545 = (void *)a4->f0x0_64;
            v546 = *(uint32_u *)(v545 + 176);
            if (v546 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v514 = 0;
                v444 = (struct s_144ef74d0_35 *)local_1a0;
                xmm3 = __clobbered_xmm3;
            } else {
                v547 = 0;
                do {
                    if ((*(uint64_u *)(v545 + (v547 << 3)) & 0x20000000000) != 0) {
                        v548 = (uint64_t)a4 + ((uint64_t)((uint32_t)v547 >> 6) << 3) + 8;
                        *(uint64_u *)v548 = *(uint64_u *)v548 & rol64(0xfffffffffffffffe, (uint8_t)v547 & 0x3f);
                    }
                    v547 = v547 + 1;
                } while ((uint64_t)v546 != v547);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v549 = zext256_64((uint64_t)((int64_t)v546 - 1));
                v550 = v_shuffle64x4(v549, v549, 0, 0, 0, 0);
                v551 = 0;
                v552 = 0;
                v553 = u128(0x1, 0x0);
                v554 = 0;
                v555 = u128(0x3, 0x2);
                do {
                    v556 = v_sgt64x2(v553 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v550) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v556 & 1) == 0) {
                        v557 = v556;
                    } else {
                        v557 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v554 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v556, v556, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v558 = 0;
                    } else {
                        v559 = v_shuffle32x8(zext256_128(v557), zext256_128(insert128(v557, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v554 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v557 = trunc128_256(v559);
                        v558 = extract128_256(v559, 128);
                    }
                    v560 = concat256_128(v555, v553);
                    v561 = v_sgt64x4(xor256(v560, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v550, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v562 = extract64_256(v561, 128);
                    if (((uint8_t)((v_shuffle64x2(v562, v562, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v563 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v554 >> 6) << 3) + 8));
                        v564 = v_shuffle32x8(concat256_128(v558, v557), v_shuffle64x4(v563, v563, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v557 = trunc128_256(v564);
                        v558 = extract128_256(v564, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v561, 128), extract128_256(v561, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v565 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v554 >> 6) << 3) + 8));
                        v566 = v_shuffle32x8(concat256_128(v558, v557), v_shuffle64x4(v565, v565, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v557 = trunc128_256(v566);
                        v558 = extract128_256(v566, 128);
                    }
                    v567 = v_add64x4(v560, v256(0x4, 0x4, 0x4, 0x4));
                    v568 = and256(not256(v561), v_shl64x4(v_lshrv64x4(concat256_128(v558, v557), and256(v560, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v545,   v554,   trunc128_256(v568),   extract128_256(v568, 128),   &v569,   &v570);
                    v554 = v554 + 4;
                    v571 = concat256_128(v552, v551);
                    v572 = or256(v571, concat256_128(v569, v570));
                    v551 = trunc128_256(v572);
                    v552 = extract128_256(v572, 128);
                    v553 = trunc128_256(v567);
                    v555 = extract128_256(v567, 128);
                } while (((uint32_t)(v546 + 3) & 0xfffffffc) != v554);
                v573 = v_select64x4(v561, v571, v572);
                v574 = trunc128_256(v573) | extract128_256(v573, 128);
                v514 = v574 | v_shuffle32x4(v574, v574, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v514;
        }
    }
    if ((v514 >> 43) & 1) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
            v575 = (struct s_144ef74d0_44 *)a1->f0x20_64;
            if (v575 != NULL) {
                if ((int32_t)v575->f0x1c8_32 >= 1) {
                    v576 = (uint32_t)sub_1401e76d0(v444->f0x9c_32, a1);
                    if (v576 == 1 || v576 == 4) {
                        xmm3 = __clobbered_xmm3;
                        goto L_b60;
                    }
                }
                if ((uint8_t)sub_144efaf90(a1, v444, 5000) != 0) {
                    xmm3 = __clobbered_xmm3;
                } else {
                    if ((uint8_t)sub_1456a4260(a4, 0x80000000000, __noarg, __noarg) == 0) {
                        return 0;
                    }
                    xmm3 = __clobbered_xmm3;
                }
            }
        }
    }
L_b60:
    v577 = a4->f0x10_64;
    if ((int32_t)v577 < 0) {
        if ((uint8_t)sub_140083200(a1, v444->f0x9c_32) == 0) {
            if ((v577 >> 16) & 1) {
                if ((uint8_t)sub_140082520(a1, v444) != 0) {
                    v577 = a4->f0x10_64;
                    xmm3 = __clobbered_xmm3;
                    goto L_b61;
                }
                xmm3 = __clobbered_xmm3;
            }
            v578 = (void *)a4->f0x0_64;
            v579 = *(uint32_u *)(v578 + 176);
            if (v579 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v577 = 0;
                v444 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v577;
            } else {
                v580 = 0;
                do {
                    if (*(int8_t *)(v578 + (v580 << 3) + 3) < 0) {
                        v581 = (uint64_t)a4 + ((uint64_t)((uint32_t)v580 >> 6) << 3) + 8;
                        *(uint64_u *)v581 = *(uint64_u *)v581 & rol64(0xfffffffffffffffe, (uint8_t)v580 & 0x3f);
                    }
                    v580 = v580 + 1;
                } while ((uint64_t)v579 != v580);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v582 = zext256_64((uint64_t)((int64_t)v579 - 1));
                v583 = v_shuffle64x4(v582, v582, 0, 0, 0, 0);
                v584 = 0;
                v585 = 0;
                v586 = u128(0x1, 0x0);
                v587 = 0;
                v588 = u128(0x3, 0x2);
                do {
                    v589 = v_sgt64x2(v586 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v583) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v589 & 1) == 0) {
                        v590 = v589;
                    } else {
                        v590 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v587 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v589, v589, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v591 = 0;
                    } else {
                        v592 = v_shuffle32x8(zext256_128(v590), zext256_128(insert128(v590, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v587 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v590 = trunc128_256(v592);
                        v591 = extract128_256(v592, 128);
                    }
                    v593 = concat256_128(v588, v586);
                    v594 = v_sgt64x4(xor256(v593, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v583, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v595 = extract64_256(v594, 128);
                    if (((uint8_t)((v_shuffle64x2(v595, v595, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v596 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v587 >> 6) << 3) + 8));
                        v597 = v_shuffle32x8(concat256_128(v591, v590), v_shuffle64x4(v596, v596, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v590 = trunc128_256(v597);
                        v591 = extract128_256(v597, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v594, 128), extract128_256(v594, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v598 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v587 >> 6) << 3) + 8));
                        v599 = v_shuffle32x8(concat256_128(v591, v590), v_shuffle64x4(v598, v598, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v590 = trunc128_256(v599);
                        v591 = extract128_256(v599, 128);
                    }
                    v600 = v_add64x4(v593, v256(0x4, 0x4, 0x4, 0x4));
                    v601 = and256(not256(v594), v_shl64x4(v_lshrv64x4(concat256_128(v591, v590), and256(v593, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v578,   v587,   trunc128_256(v601),   extract128_256(v601, 128),   &v602,   &v603);
                    v587 = v587 + 4;
                    v604 = concat256_128(v585, v584);
                    v605 = or256(v604, concat256_128(v602, v603));
                    v584 = trunc128_256(v605);
                    v585 = extract128_256(v605, 128);
                    v586 = trunc128_256(v600);
                    v588 = extract128_256(v600, 128);
                } while (((uint32_t)(v579 + 3) & 0xfffffffc) != v587);
                v606 = v_select64x4(v594, v604, v605);
                v607 = trunc128_256(v606) | extract128_256(v606, 128);
                v577 = v607 | v_shuffle32x4(v607, v607, 2, 3, 6, 7);
                v444 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v577;
            }
        }
    }
L_b61:
    if ((v577 >> 29) & 1) {
        local_118 = *(uint128_t *)((void *)v444 + 112);
        if ((uint8_t)sub_144efb060(a1, &local_118, 0) == 0) {
            v608 = (void *)a4->f0x0_64;
            v609 = *(uint32_u *)(v608 + 176);
            if (v609 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v610 = 0;
                v444 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v610;
            } else {
                v611 = 0;
                do {
                    if ((*(uint8_t *)(v608 + (v611 << 3) + 3) & 0x20) != 0) {
                        v612 = (uint64_t)a4 + ((uint64_t)((uint32_t)v611 >> 6) << 3) + 8;
                        *(uint64_u *)v612 = *(uint64_u *)v612 & rol64(0xfffffffffffffffe, (uint8_t)v611 & 0x3f);
                    }
                    v611 = v611 + 1;
                } while ((uint64_t)v609 != v611);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v613 = zext256_64((uint64_t)((int64_t)v609 - 1));
                v614 = v_shuffle64x4(v613, v613, 0, 0, 0, 0);
                v615 = 0;
                v616 = 0;
                v617 = u128(0x1, 0x0);
                v618 = 0;
                v619 = u128(0x3, 0x2);
                do {
                    v620 = v_sgt64x2(v617 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v614) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v620 & 1) == 0) {
                        v621 = v620;
                    } else {
                        v621 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v618 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v620, v620, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v622 = 0;
                    } else {
                        v623 = v_shuffle32x8(zext256_128(v621), zext256_128(insert128(v621, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v618 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v621 = trunc128_256(v623);
                        v622 = extract128_256(v623, 128);
                    }
                    v624 = concat256_128(v619, v617);
                    v625 = v_sgt64x4(xor256(v624, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v614, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v626 = extract64_256(v625, 128);
                    if (((uint8_t)((v_shuffle64x2(v626, v626, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v627 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v618 >> 6) << 3) + 8));
                        v628 = v_shuffle32x8(concat256_128(v622, v621), v_shuffle64x4(v627, v627, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v621 = trunc128_256(v628);
                        v622 = extract128_256(v628, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v625, 128), extract128_256(v625, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v629 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v618 >> 6) << 3) + 8));
                        v630 = v_shuffle32x8(concat256_128(v622, v621), v_shuffle64x4(v629, v629, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v621 = trunc128_256(v630);
                        v622 = extract128_256(v630, 128);
                    }
                    v631 = v_add64x4(v624, v256(0x4, 0x4, 0x4, 0x4));
                    v632 = and256(not256(v625), v_shl64x4(v_lshrv64x4(concat256_128(v622, v621), and256(v624, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v608,   v618,   trunc128_256(v632),   extract128_256(v632, 128),   &v633,   &v634);
                    v618 = v618 + 4;
                    v635 = concat256_128(v616, v615);
                    v636 = or256(v635, concat256_128(v633, v634));
                    v615 = trunc128_256(v636);
                    v616 = extract128_256(v636, 128);
                    v617 = trunc128_256(v631);
                    v619 = extract128_256(v631, 128);
                } while (((uint32_t)(v609 + 3) & 0xfffffffc) != v618);
                v637 = v_select64x4(v625, v635, v636);
                v638 = trunc128_256(v637) | extract128_256(v637, 128);
                v639 = v638 | v_shuffle32x4(v638, v638, 2, 3, 6, 7);
                a4->f0x10_64 = v639;
            }
        }
    } else {
        if ((v577 >> 39) & 1) {
            local_128 = *(uint128_t *)((void *)v444 + 112);
            if ((uint8_t)sub_144efb060(a1, &local_128, 3) != 0) goto L_b65;
            v640 = 0x8000000000;
        } else if ((v577 >> 38) & 1) {
            local_138 = *(uint128_t *)((void *)v444 + 112);
            if ((uint8_t)sub_144efb060(a1, &local_138, 2) != 0) goto L_b65;
            v640 = 0x4000000000;
        } else {
            if (!((v577 >> 37) & 1)) goto L_b65;
            local_148 = *(uint128_t *)((void *)v444 + 112);
            if ((uint8_t)sub_144efb060(a1, &local_148, 1) != 0) goto L_b65;
            v640 = 0x2000000000;
        }
        if ((uint8_t)sub_1456a4260(a4, v640, __noarg, xmm3) == 0) {
            return 0;
        }
        xmm3 = __clobbered_xmm3;
    }
L_b65:
    if ((a4->f0x15_8 & 0x20) != 0) {
        v641 = (struct s_144ef74d0_40 *)sub_144f20050(a1->f0x9c_32);
        if (v641 != NULL) {
            v642 = v641->f0x340_32;
            if (v642 == 0x1ffff) {
                v643 = (struct s_144ef74d0_43 *)sub_144ffa120(v641, v444);
            } else {
                v644 = *(ptr_u *)&g_14a943ce0;
                v645 = v642 & 0x1ffff;
                v646 = *(uint32_u *)(v644->f0x28_64 + ((uint64_t)v645 << 2));
                if ((~v646 & v644->f0x30_32) != 0) {
                    v643 = (struct s_144ef74d0_43 *)sub_144ffa120(v641, v444);
                } else if ((v646 & 0x7fe0000) != (v642 & 0xfffe0000)) {
                    v643 = (struct s_144ef74d0_43 *)sub_144ffa120(v641, v444);
                } else {
                    v647 = (void *)v644->f0x0_64;
                    if (v647 == NULL) {
                        v643 = (struct s_144ef74d0_43 *)sub_144ffa120(v641, v444);
                    } else {
                        v648 = (struct s_144ef74d0_42 *)sub_144efaf60(v647 + v645 * v644->f0x8_32, v444);
                        v643 = (struct s_144ef74d0_43 *)sub_144ffa120(v641, v444);
                        if (v648 != NULL) {
                            if ((uint8_t)sub_144fd5390(v648->f0x50_32) != 0) {
                                xmm3 = __clobbered_xmm3;
                                goto L_b66;
                            }
                        }
                    }
                }
            }
            if (v643 == NULL) {
                xmm3 = __clobbered_xmm3;
            } else {
                if (v643->f0x1f8_f32 >= 1.0f && (v643->f0x215_8 & 2) != 0 && (int32_t)v643->f0x208_32 < 3) {
                    xmm3 = __clobbered_xmm3;
                    goto L_b66;
                }
                xmm3 = __clobbered_xmm3;
            }
        }
        v649 = (void *)a4->f0x0_64;
        v650 = *(uint32_u *)(v649 + 176);
        if (v650 < 1) {
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            v651 = 0;
            v444 = (struct s_144ef74d0_35 *)local_1a0;
            a4->f0x10_64 = v651;
        } else {
            v652 = 0;
            do {
                if ((*(uint64_u *)(v649 + (v652 << 3)) & 0x200000000000) != 0) {
                    v653 = (uint64_t)a4 + ((uint64_t)((uint32_t)v652 >> 6) << 3) + 8;
                    *(uint64_u *)v653 = *(uint64_u *)v653 & rol64(0xfffffffffffffffe, (uint8_t)v652 & 0x3f);
                }
                v652 = v652 + 1;
            } while ((uint64_t)v650 != v652);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v654 = zext256_64((uint64_t)((int64_t)v650 - 1));
            v655 = v_shuffle64x4(v654, v654, 0, 0, 0, 0);
            v656 = 0;
            v657 = 0;
            v658 = u128(0x1, 0x0);
            v659 = 0;
            v660 = u128(0x3, 0x2);
            do {
                v661 = v_sgt64x2(v658 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v655) ^ u128(0x8000000000000000, 0x8000000000000000));
                if (((uint8_t)~(uint32_t)v661 & 1) == 0) {
                    v662 = v661;
                } else {
                    v662 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v659 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v661, v661, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v663 = 0;
                } else {
                    v664 = v_shuffle32x8(zext256_128(v662), zext256_128(insert128(v662, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v659 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v662 = trunc128_256(v664);
                    v663 = extract128_256(v664, 128);
                }
                v665 = concat256_128(v660, v658);
                v666 = v_sgt64x4(xor256(v665, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v655, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v667 = extract64_256(v666, 128);
                if (((uint8_t)((v_shuffle64x2(v667, v667, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v668 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v659 >> 6) << 3) + 8));
                    v669 = v_shuffle32x8(concat256_128(v663, v662), v_shuffle64x4(v668, v668, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v662 = trunc128_256(v669);
                    v663 = extract128_256(v669, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v666, 128), extract128_256(v666, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v670 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v659 >> 6) << 3) + 8));
                    v671 = v_shuffle32x8(concat256_128(v663, v662), v_shuffle64x4(v670, v670, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v662 = trunc128_256(v671);
                    v663 = extract128_256(v671, 128);
                }
                v672 = v_add64x4(v665, v256(0x4, 0x4, 0x4, 0x4));
                v673 = and256(not256(v666), v_shl64x4(v_lshrv64x4(concat256_128(v663, v662), and256(v665, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v649,   v659,   trunc128_256(v673),   extract128_256(v673, 128),   &v674,   &v675);
                v659 = v659 + 4;
                v676 = concat256_128(v657, v656);
                v677 = or256(v676, concat256_128(v674, v675));
                v656 = trunc128_256(v677);
                v657 = extract128_256(v677, 128);
                v658 = trunc128_256(v672);
                v660 = extract128_256(v672, 128);
            } while (((uint32_t)(v650 + 3) & 0xfffffffc) != v659);
            v678 = v_select64x4(v666, v676, v677);
            v679 = trunc128_256(v678) | extract128_256(v678, 128);
            v680 = v679 | v_shuffle32x4(v679, v679, 2, 3, 6, 7);
            v444 = (struct s_144ef74d0_35 *)local_1a0;
            a4->f0x10_64 = v680;
        }
    }
L_b66:
    v681 = a4->f0x10_64;
    if (((uint8_t)v681 & 4) != 0) {
        if ((uint8_t)sub_144efada0(a1->f0x9c_32, v442, (uint8_t)(((uint32_t)v681 >> 26) & 1)) == 0) {
            if ((v681 >> 16) & 1) {
                if ((uint8_t)sub_140082520(a1, v444) != 0) {
                    v681 = a4->f0x10_64;
                    xmm3 = __clobbered_xmm3;
                    goto L_b67;
                }
                xmm3 = __clobbered_xmm3;
            }
            v682 = (void *)a4->f0x0_64;
            v683 = *(uint32_u *)(v682 + 176);
            if (v683 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v681 = 0;
                v444 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v681;
            } else {
                v684 = 0;
                do {
                    if ((*(uint8_t *)(v682 + (v684 << 3)) & 4) != 0) {
                        v685 = (uint64_t)a4 + ((uint64_t)((uint32_t)v684 >> 6) << 3) + 8;
                        *(uint64_u *)v685 = *(uint64_u *)v685 & rol64(0xfffffffffffffffe, (uint8_t)v684 & 0x3f);
                    }
                    v684 = v684 + 1;
                } while ((uint64_t)v683 != v684);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v686 = zext256_64((uint64_t)((int64_t)v683 - 1));
                v687 = v_shuffle64x4(v686, v686, 0, 0, 0, 0);
                v688 = 0;
                v689 = 0;
                v690 = u128(0x1, 0x0);
                v691 = 0;
                v692 = u128(0x3, 0x2);
                do {
                    v693 = v_sgt64x2(v690 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v687) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v693 & 1) == 0) {
                        v694 = v693;
                    } else {
                        v694 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v691 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v693, v693, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v695 = 0;
                    } else {
                        v696 = v_shuffle32x8(zext256_128(v694), zext256_128(insert128(v694, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v691 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v694 = trunc128_256(v696);
                        v695 = extract128_256(v696, 128);
                    }
                    v697 = concat256_128(v692, v690);
                    v698 = v_sgt64x4(xor256(v697, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v687, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v699 = extract64_256(v698, 128);
                    if (((uint8_t)((v_shuffle64x2(v699, v699, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v700 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v691 >> 6) << 3) + 8));
                        v701 = v_shuffle32x8(concat256_128(v695, v694), v_shuffle64x4(v700, v700, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v694 = trunc128_256(v701);
                        v695 = extract128_256(v701, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v698, 128), extract128_256(v698, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v702 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v691 >> 6) << 3) + 8));
                        v703 = v_shuffle32x8(concat256_128(v695, v694), v_shuffle64x4(v702, v702, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v694 = trunc128_256(v703);
                        v695 = extract128_256(v703, 128);
                    }
                    v704 = v_add64x4(v697, v256(0x4, 0x4, 0x4, 0x4));
                    v705 = and256(not256(v698), v_shl64x4(v_lshrv64x4(concat256_128(v695, v694), and256(v697, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v682,   v691,   trunc128_256(v705),   extract128_256(v705, 128),   &v706,   &v707);
                    v691 = v691 + 4;
                    v708 = concat256_128(v689, v688);
                    v709 = or256(v708, concat256_128(v706, v707));
                    v688 = trunc128_256(v709);
                    v689 = extract128_256(v709, 128);
                    v690 = trunc128_256(v704);
                    v692 = extract128_256(v704, 128);
                } while (((uint32_t)(v683 + 3) & 0xfffffffc) != v691);
                v710 = v_select64x4(v698, v708, v709);
                v711 = trunc128_256(v710) | extract128_256(v710, 128);
                v681 = v711 | v_shuffle32x4(v711, v711, 2, 3, 6, 7);
                a4->f0x10_64 = v681;
            }
        }
    }
L_b67:
    if ((v681 >> 40) & 1) {
        local_158 = *(uint128_t *)((void *)v444 + 112);
        if ((uint8_t)sub_144efb060(a1, &local_158, 1) == 0) {
            if ((uint8_t)sub_144efada0(a1->f0x9c_32, v442, (uint8_t)(((uint32_t)v681 >> 26) & 1)) == 0) {
                if ((v681 >> 16) & 1) {
                    if ((uint8_t)sub_140082520(a1, v444) != 0) {
                        xmm3 = __clobbered_xmm3;
                        goto L_b68;
                    }
                    xmm3 = __clobbered_xmm3;
                }
                if ((uint8_t)sub_1456a4260(a4, 0x10000000000, __noarg, xmm3) == 0) {
                    return 0;
                }
                xmm3 = __clobbered_xmm3;
            }
        }
    }
L_b68:
    v712 = a4->f0x10_64;
    if ((!((v712 >> 12) & 1) | v441) == 0) {
        v713 = sub_144e92640((void *)v381 + 288, 399);
        if ((uint32_t)v713 == -1) {
            v444 = (struct s_144ef74d0_35 *)local_1a0;
        } else if ((uint8_t)sub_1446929b0(((uint32_t)(int8_t)v713 & 0xffffff00) | (uint8_t)v713) == 0) {
            v444 = (struct s_144ef74d0_35 *)local_1a0;
        } else {
            if ((uint8_t)sub_1456a4260(a4, 4096, __noarg, xmm3) == 0) {
                return 0;
            }
            v712 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
            v444 = (struct s_144ef74d0_35 *)local_1a0;
        }
    }
    if ((v712 >> 42) & 1) {
        if ((uint8_t)sub_140083280(a1, v444) != 0) {
            xmm3 = __clobbered_xmm3;
        } else {
            v714 = (void *)a4->f0x0_64;
            v715 = *(uint32_u *)(v714 + 176);
            if (v715 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v681 = 0;
                xmm3 = __clobbered_xmm3;
            } else {
                v716 = 0;
                do {
                    if ((*(uint64_u *)(v714 + (v716 << 3)) & 0x40000000000) != 0) {
                        v717 = (uint64_t)a4 + ((uint64_t)((uint32_t)v716 >> 6) << 3) + 8;
                        *(uint64_u *)v717 = *(uint64_u *)v717 & rol64(0xfffffffffffffffe, (uint8_t)v716 & 0x3f);
                    }
                    v716 = v716 + 1;
                } while ((uint64_t)v715 != v716);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v718 = zext256_64((uint64_t)((int64_t)v715 - 1));
                v719 = v_shuffle64x4(v718, v718, 0, 0, 0, 0);
                v720 = 0;
                v721 = 0;
                v722 = u128(0x1, 0x0);
                v723 = 0;
                v724 = u128(0x3, 0x2);
                do {
                    v725 = v_sgt64x2(v722 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v719) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v725 & 1) == 0) {
                        v726 = v725;
                    } else {
                        v726 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v723 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v725, v725, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v727 = 0;
                    } else {
                        v728 = v_shuffle32x8(zext256_128(v726), zext256_128(insert128(v726, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v723 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v726 = trunc128_256(v728);
                        v727 = extract128_256(v728, 128);
                    }
                    v729 = concat256_128(v724, v722);
                    v730 = v_sgt64x4(xor256(v729, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v719, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v731 = extract64_256(v730, 128);
                    if (((uint8_t)((v_shuffle64x2(v731, v731, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v732 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v723 >> 6) << 3) + 8));
                        v733 = v_shuffle32x8(concat256_128(v727, v726), v_shuffle64x4(v732, v732, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v726 = trunc128_256(v733);
                        v727 = extract128_256(v733, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v730, 128), extract128_256(v730, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v734 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v723 >> 6) << 3) + 8));
                        v735 = v_shuffle32x8(concat256_128(v727, v726), v_shuffle64x4(v734, v734, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v726 = trunc128_256(v735);
                        v727 = extract128_256(v735, 128);
                    }
                    v736 = v_add64x4(v729, v256(0x4, 0x4, 0x4, 0x4));
                    v737 = and256(not256(v730), v_shl64x4(v_lshrv64x4(concat256_128(v727, v726), and256(v729, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v714,   v723,   trunc128_256(v737),   extract128_256(v737, 128),   &v738,   &v739);
                    v723 = v723 + 4;
                    v740 = concat256_128(v721, v720);
                    v741 = or256(v740, concat256_128(v738, v739));
                    v720 = trunc128_256(v741);
                    v721 = extract128_256(v741, 128);
                    v722 = trunc128_256(v736);
                    v724 = extract128_256(v736, 128);
                } while (((uint32_t)(v715 + 3) & 0xfffffffc) != v723);
                v742 = v_select64x4(v730, v740, v741);
                v743 = trunc128_256(v742) | extract128_256(v742, 128);
                v681 = v743 | v_shuffle32x4(v743, v743, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v681;
        }
    }
    v744 = (void *)a5;
    v745 = (void *)a6;
    if (((v745 == NULL) | (v744 == NULL)) == 0) {
        v746 = *(uint128_t *)v744;
        local_168 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_168, &local_e8);
        v747 = v_fsub32x4(local_e8, v746);
        v748 = v_shuffle32x4(v_fmul32x4(v747, v747), 0, 0, 1, 2, 7);
        v749 = v_fadd32x4(v_shuffle32x4(v748, v748, 0, 2, 4, 6), v_shuffle32x4(v748, v748, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(*(uint128_t *)v745, v_fadd32x4(v_shuffle32x4(v749, v749, 0, 2, 4, 6), v_shuffle32x4(v749, v749, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v750 = a4->f0x10_64;
    v751 = (struct s_144ef74d0_37 *)a7;
    v752 = (v751 == NULL) | !((v750 >> 21) & 1);
    if (v752 == 0) {
        if ((uint8_t)((fn_t)v751->f0x50_64)(((uint64_t)v751 + 15) & 0xfffffffffffffff0, a1, v752)   == 0) {
            return 0;
        }
        v750 = a4->f0x10_64;
        xmm3 = __clobbered_xmm3;
    }
    v753 = (v681 & 0xffffffffffffff00) | 1;
    if (!((v750 >> 46) & 1)) {
        return v753;
    }
    if ((uint8_t)sub_140082b10(a1) != 0) {
        return v753;
    }
    v754 = (void *)a4->f0x0_64;
    v755 = *(uint32_u *)(v754 + 176);
    if (v755 < 1) {
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v756 = 0;
    } else {
        v757 = 0;
        do {
            if ((*(uint64_u *)(v754 + (v757 << 3)) & 0x400000000000) != 0) {
                v758 = (uint64_t)a4 + ((uint64_t)((uint32_t)v757 >> 6) << 3) + 8;
                *(uint64_u *)v758 = *(uint64_u *)v758 & rol64(0xfffffffffffffffe, (uint8_t)v757 & 0x3f);
            }
            v757 = v757 + 1;
        } while ((uint64_t)v755 != v757);
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v759 = v_eq32x4(xmm3, xmm3);
        v760 = zext256_64((uint64_t)((int64_t)v755 - 1));
        v761 = v_shuffle64x4(v760, v760, 0, 0, 0, 0);
        v762 = 0;
        v763 = 0;
        v764 = u128(0x1, 0x0);
        v765 = 0;
        v766 = u128(0x3, 0x2);
        do {
            v767 = v_sgt64x2(v764 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v761) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v767 & 1) == 0) {
                v768 = v767;
            } else {
                v768 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v765 >> 6) << 3) + 8);
            }
            if (((uint8_t)((v_shuffle32x4(v767, v767, 2, 2, 2, 2) ^ v759) >> 32) & 1) == 0) {
                v769 = 0;
            } else {
                v770 = v_shuffle32x8(zext256_128(v768), zext256_128(insert128(v768, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v765 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v768 = trunc128_256(v770);
                v769 = extract128_256(v770, 128);
            }
            v771 = concat256_128(v766, v764);
            v772 = v_sgt64x4(xor256(v771, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v761, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v773 = extract64_256(v772, 128);
            if (((uint8_t)((v_shuffle64x2(v773, v773, 0, 0) ^ v759) >> 64) & 1) != 0) {
                v774 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v765 >> 6) << 3) + 8));
                v775 = v_shuffle32x8(concat256_128(v769, v768), v_shuffle64x4(v774, v774, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v768 = trunc128_256(v775);
                v769 = extract128_256(v775, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v772, 128), extract128_256(v772, 128), 2, 2, 2, 2) ^ v759) >> 96) & 1) != 0) {
                v776 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v765 >> 6) << 3) + 8));
                v777 = v_shuffle32x8(concat256_128(v769, v768), v_shuffle64x4(v776, v776, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v768 = trunc128_256(v777);
                v769 = extract128_256(v777, 128);
            }
            v778 = v_add64x4(v771, v256(0x4, 0x4, 0x4, 0x4));
            v779 = and256(not256(v772), v_shl64x4(v_lshrv64x4(concat256_128(v769, v768), and256(v771, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v754,   v765,   trunc128_256(v779),   extract128_256(v779, 128),   &v780,   &v781);
            v765 = v765 + 4;
            v782 = concat256_128(v763, v762);
            v783 = or256(v782, concat256_128(v780, v781));
            v762 = trunc128_256(v783);
            v763 = extract128_256(v783, 128);
            v764 = trunc128_256(v778);
            v766 = extract128_256(v778, 128);
        } while (((uint32_t)(v755 + 3) & 0xfffffffc) != v765);
        v784 = v_select64x4(v772, v782, v783);
        v785 = trunc128_256(v784) | extract128_256(v784, 128);
        v756 = v785 | v_shuffle32x4(v785, v785, 2, 3, 6, 7);
    }
    a4->f0x10_64 = v756;
    return (v756 & 0xffffffffffffff00) | 1;
}

int8_t sub_144efada0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_144efaed0_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144efaed0_0 *)sub_144efadf0(a1);
    if (a2 == NULL || v1 == NULL) {
        return 0;
    }
    v2 = sub_144efaed0(v1, a2);
    if (v2 == 0) {
        v3 = 0;
    } else if (a3 != 0) {
        v3 = *(uint8_t *)(v2 + 81);
    } else {
        v3 = *(uint8_t *)(v2 + 80);
    }
    return v3;
}

void *sub_144efadf0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_145311f50(a1);
    return (void *)(v1 != 0 ? v1 + 2192 : v1);
}

int8_t sub_144efae10(uint32_t a1)
{
    struct s_144efae10_32 *v1;
    struct s_144efae10_33 *v2;
    uint32_t v3, v5, v6, v7, v8;
    struct s_144efae10_34 *v4;
    struct s_144efae10_35 *v9;
    struct s_144efae10_36 *v10;
    void *v11;
    uint8_t v12;

    v1 = (struct s_144efae10_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144efae10_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0xfffe0000;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    v7 = ~v6 & v4->f0x30_32;
    v8 = v6 & 0x7fe0000;
    if (((v7 != 0 || v8 != v5) && ((v7 == 0) & (v8 == v5)) != 1) || v4->f0x0_64 == 0) {
        return 0;
    }
    v9 = (struct s_144efae10_35 *)v2->f0x20_64;
    if (v9 != NULL) {
        v10 = (struct s_144efae10_36 *)v9->f0x28_64;
        if (v10 != NULL) {
            v11 = (void *)v10->f0x10_64;
            v12 = 1;
            if ((*(uint8_t *)(v11 + 840) & 0x10) != 0 || (*(uint8_t *)(v11 + 844) & 0x20) != 0) {
                return v12;
            }
        }
    }
    return 0;
}

void *sub_144efaed0(struct s_144efaed0_0 *a1, void *a2)
{
    int16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_144efaed0_32 *v6;

    v1 = a1->f0x310_16;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1 + 16;
    v3 = (uint16_t)v1;
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_144efaf4e;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_144efaf4e;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
            return v2;
        }
    continue_144efaf4e:
        v2 = v2 + 96;
        v3 = v3 - 1;
    } while (v3 != 0);
    return NULL;
}

uint64_t sub_144efaf60(struct s_144efaf60_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144efb110(a1, a2);
    if ((uint32_t)v1 >= a1->f0xa98_32) {
        return 0;
    }
    return sub_144efb1f0(a1, (uint32_t)v1);
}

int8_t sub_144efaf90(struct s_144efaf90_0 *a1, struct s_144efaf90_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((uint8_t)sub_144efb010(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_140082c90(a1, 44, a2);
    v2 = sub_144dc06c0((uint32_t)v1);
    if (a3 != 0) {
        v3 = v2;
        if ((uint8_t)sub_144f982f0((uint32_t)v2) == 0) {
            if ((uint32_t)v2 < a3) {
                v2 = v3;
                return 1;
            }
            return 0;
        }
        v2 = v3;
    }
    if ((uint32_t)v2 < *(uint32_u *)&g_14abbef40) {
        return 1;
    }
    return 0;
}

int8_t sub_144efb010(uint32_t a1)
{
    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 43) << 1)) == 0xffff) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 688) != 0;
}

int8_t sub_144efb060(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v6;
    uint32_t v2;
    float v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = a3 - 1;
    if (v2 > 2) {
        v3 = 200.0f;
    } else {
        v3 = *(float_u *)(g_146393b00 + ((uint64_t)v2 << 2));
    }
    local_68 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
}

int32_t sub_144efb110(struct s_144efb110_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v6, v9, v10, v11;
    struct s_144efb110_32 *v3;
    uint64_t v4, v5, v7;
    struct s_144efb110_33 *v8;

    v1 = a1->f0xa98_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = (struct s_144efb110_32 *)sub_144efb1f0(a1, v2);
        v4 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v4 != (uint64_t)class_1462ea920__vf2) {
            v5 = ((fn_t)v4)(v3);
        } else {
            v6 = v3->f0x70_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b4;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b4;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v10 = v8->f0x30_32;
            v5 = (((v6 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
        }
        if (v5 == (uint64_t)a2) {
            return v2;
        }
    continue_b4:
        v11 = v2 + 1;
        v2 = v11;
    } while ((uint32_t)v1 != v2);
    return 0xffffffff;
}

void *sub_144efb1f0(struct s_144efb1f0_0 *a1, uint32_t a2)
{
    if (a1->f0xa98_32 <= a2) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 2584);
}
