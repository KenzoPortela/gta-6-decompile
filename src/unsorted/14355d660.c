#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14355d660.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140a554c0.h"
#include "unsorted/144e695b0.h"
#include "unsorted/14503ae80.h"

void sub_14355d660(void *a1, void *a2, uint64_t a3, struct s_14355d660_3 *a4)
{
    uint64_t v1, v5, v6, v7, v10, v11, v12, v13, v62, v64, v84, v106, v108, v110, v164, v165, v166, v186,
        v187, v217, v234, v265, v311, v391, v392, v457, v458;
    void *v2, *v4, *v8, *v14, *v15, *v17, *v21, *v32, *v34, *v35, *v36, *v41, *v53, *v54, *v55, *v65,
        *v66, *v68, *v72, *v83, *v86, *v87, *v88, *v93, *v104, *v105, *v109, *v111, *v112, *v113, *v117,
        *v129, *v130, *v143, *v144, *v148, *v162, *v163, *v167, *v168, *v169, *v173, *v188, *v189, *v203,
        *v204, *v218, *v219, *v220, *v235, *v236, *v250, *v251, *v264, *v266, *v267, *v268, *v282, *v283,
        *v297, *v298, *v312, *v313, *v327, *v328, *v341, *v342, *v346, *v358, *v359, *v360, *v361, *v362,
        *v366, *v390, *v393, *v394, *v395, *v399, *v423, *v424, *v425, *v426, *v427, *v428, *v432, *v456,
        *v459, *v460, *v461, *v465, *v489, *v490, *v491, *v492, *v495, *v496, *v497, *v498, *v502, *v515,
        *v516, *v519, *v530;
    int64_t v3, v33, v52, v57, v58, v59, v60, v61, v63, v85, v107;
    uint128_t v9, v16, v18, v19, v20, v23, v24, v25, v26, v27, v28, v30, v31, v37, v38, v39, v40, v43,
        v44, v45, v46, v47, v48, v50, v51, v56, v67, v69, v70, v71, v74, v75, v76, v77, v78, v79, v81,
        v82, v89, v90, v91, v92, v95, v96, v97, v98, v99, v100, v102, v103, v114, v115, v116, v119, v120,
        v122, v123, v124, v125, v127, v128, v131, v132, v134, v135, v136, v137, v138, v139, v141, v142,
        v145, v146, v147, v150, v151, v152, v153, v154, v155, v157, v158, v160, v161, v170, v171, v172,
        v175, v176, v179, v180, v181, v182, v184, v185, v190, v191, v193, v194, v196, v197, v198, v199,
        v201, v202, v205, v206, v207, v209, v210, v212, v213, v215, v216, v221, v222, v224, v225, v227,
        v228, v229, v230, v232, v233, v237, v238, v240, v241, v243, v244, v245, v246, v248, v249, v252,
        v253, v254, v256, v257, v259, v260, v262, v263, v269, v270, v272, v273, v275, v276, v277, v278,
        v280, v281, v284, v285, v287, v288, v290, v291, v292, v293, v295, v296, v299, v300, v301, v303,
        v304, v306, v307, v309, v310, v314, v315, v317, v318, v320, v321, v322, v323, v325, v326, v329,
        v330, v332, v333, v334, v335, v336, v337, v339, v340, v343, v344, v345, v348, v349, v350, v351,
        v352, v353, v355, v356, v363, v364, v365, v368, v369, v371, v372, v373, v374, v376, v377, v381,
        v382, v383, v384, v385, v386, v388, v389, v396, v397, v398, v401, v402, v404, v405, v406, v407,
        v409, v410, v414, v415, v416, v417, v418, v419, v421, v422, v429, v430, v431, v434, v435, v437,
        v438, v439, v440, v442, v443, v447, v448, v449, v450, v451, v452, v454, v455, v462, v463, v464,
        v467, v468, v470, v471, v472, v473, v475, v476, v480, v481, v482, v483, v484, v485, v487, v488,
        v493, v499, v500, v501, v504, v505, v507, v508, v509, v510, v511, v513, v514, v517, v518, v521,
        v522, v523, v524, v525, v526, v528, v529;
    float v22, v29, v42, v49, v73, v80, v94, v101, v118, v121, v126, v133, v140, v149, v156, v174, v177,
        v178, v183, v192, v195, v200, v208, v211, v214, v223, v226, v231, v239, v242, v247, v255, v258,
        v261, v271, v274, v279, v286, v289, v294, v302, v305, v308, v316, v319, v324, v331, v338, v347,
        v354, v367, v370, v375, v378, v379, v380, v387, v400, v403, v408, v411, v412, v413, v420, v433,
        v436, v441, v444, v445, v446, v453, v466, v469, v474, v477, v478, v479, v486, v503, v506, v512,
        v520, v527;
    v256_t v159, v357;
    int32_t v494;
    uint64_t local_150;
    uint8_t local_118[32];
    uint8_t local_d8[8];
    uint8_t local_d0[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_146b4d758;
                v5 = (v1 >> 5) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    *(uint64_u *)local_d8 = v7;
                    v8 = a1 + (v7 << 5);
                    v9 = *(uint128_u *)(v8 + 16);
                    *(uint32_u *)local_d0 = *(uint32_u *)v8;
                    *(uint128_u *)&local_118[12] = v9;
                    *(uint128_t *)local_118 = *(uint128_u *)(v8 + 4);
                    if (v3 <= (int64_t)v6) {
                        v10 = *(uint64_u *)local_d8;
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v7 = v11 + 1;
                            v13 = (int64_t)*(int32_u *)(a1 + (v7 << 5)) * 976;
                            v14 = v4 + (int64_t)*(int32_u *)(a1 + (v12 << 5)) * 976;
                            v15 = (void *)a4 + 16;
                            v16 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v15);
                            local_150 = (uint64_t)v14;
                            v17 = v4 + v13;
                            v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v20 = sub_144e695b0(v14);
                            v21 = (void *)a4->f0x20_64;
                            v22 = f32_max_x86(*(float_u *)v21, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) + as_f32((uint32_t)v20));
                            *(float_u *)v21 = v22;
                            v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v17, *(uint128_u *)v15), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            *(float_u *)v21 = f32_max_x86(v22, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v17)));
                            v25 = *(uint128_t *)v15;
                            v26 = *(uint128_t *)a4;
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v_fsub32x4(*(uint128_t *)v14, v25)), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v14));
                            v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v17, v25), v26), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v17)) > v29)) {
                                v7 = v12;
                            }
                            *(v256_u *)(a1 + (v10 << 5)) = *(v256_u *)(a1 + (v7 << 5));
                            v10 = v7;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v7 == v6) {
                        *(v256_u *)(a1 + (v6 << 5)) = *(v256_u *)(a1 + (v5 << 5));
                        v7 = v5;
                    }
                    if ((int64_t)v7 >= v3) {
                        v32 = v4 + (int64_t)*(int32_u *)local_d0 * 976;
                        for (;;) {
                            v33 = (int64_t)(v7 - 1) >> 1;
                            v34 = a1 + (v33 << 5);
                            v35 = v4 + (int64_t)*(int32_u *)v34 * 976;
                            v36 = (void *)a4 + 16;
                            v37 = v_fsub32x4(*(uint128_t *)v35, *(uint128_u *)v36);
                            local_150 = (uint64_t)v35;
                            v38 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = sub_144e695b0(v35);
                            v41 = (void *)a4->f0x20_64;
                            v42 = f32_max_x86(*(float_u *)v41, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) + as_f32((uint32_t)v40));
                            *(float_u *)v41 = v42;
                            v43 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v32, *(uint128_u *)v36), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            *(float_u *)v41 = f32_max_x86(v42, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v32)));
                            v45 = *(uint128_t *)v36;
                            v46 = *(uint128_t *)a4;
                            v47 = v_shuffle32x4(v_fmul32x4(v46, v_fsub32x4(*(uint128_t *)v35, v45)), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v35));
                            v50 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v32, v45), v46), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v32)) > v49)) break;
                            *(v256_u *)(a1 + (v7 << 5)) = *(v256_u *)v34;
                            if (v33 < v3) {
                                v7 = v33;
                                break;
                            }
                            v7 = v33;
                        }
                    }
                    v52 = *(uint64_u *)local_d8;
                    v53 = a1 + (v7 << 5);
                    *(uint32_u *)v53 = *(uint32_u *)local_d0;
                    *(uint128_u *)(v53 + 4) = *(uint128_t *)local_118;
                    *(uint128_u *)(v53 + 16) = *(uint128_u *)&local_118[12];
                    if (v3 > 1) {
                        v3 = v52;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                v54 = *(ptr_u *)&g_146b4d758;
                for (;;) {
                    v55 = a2 - 32;
                    v56 = *(uint128_u *)(a2 - 16);
                    *(uint32_u *)local_d8 = *(uint32_u *)v55;
                    *(uint128_u *)&local_118[12] = v56;
                    *(uint128_t *)local_118 = *(uint128_u *)(a2 - 28);
                    *(v256_u *)v55 = *(v256_u *)a1;
                    v57 = (uint64_t)v55 - (uint64_t)a1;
                    v58 = (v57 >> 5) - 1;
                    *(uint64_u *)local_d0 = v58;
                    v59 = v58 >> 1;
                    if (v59 < 1) {
                        v60 = 0;
                    } else {
                        v61 = 0;
                        do {
                            v62 = v61 << 1;
                            v63 = v62 + 2;
                            v60 = v62 + 1;
                            v64 = (int64_t)*(int32_u *)(a1 + (v60 << 5)) * 976;
                            v65 = v54 + (int64_t)*(int32_u *)(a1 + (v63 << 5)) * 976;
                            v66 = (void *)a4 + 16;
                            v67 = v_fsub32x4(*(uint128_t *)v65, *(uint128_u *)v66);
                            local_150 = (uint64_t)v65;
                            v68 = v54 + v64;
                            v69 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = sub_144e695b0(v65);
                            v72 = (void *)a4->f0x20_64;
                            v73 = f32_max_x86(*(float_u *)v72, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) + as_f32((uint32_t)v71));
                            *(float_u *)v72 = v73;
                            v74 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v68, *(uint128_u *)v66), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            *(float_u *)v72 = f32_max_x86(v73, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v68)));
                            v76 = *(uint128_t *)v66;
                            v77 = *(uint128_t *)a4;
                            v78 = v_shuffle32x4(v_fmul32x4(v77, v_fsub32x4(*(uint128_t *)v65, v76)), 0, 0, 1, 2, 7);
                            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                            v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v65));
                            v81 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v68, v76), v77), 0, 0, 1, 2, 7);
                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v68)) > v80)) {
                                v60 = v63;
                            }
                            *(v256_u *)(a1 + (v61 << 5)) = *(v256_u *)(a1 + (v60 << 5));
                            v61 = v60;
                        } while (v61 < v59);
                    }
                    if (((uint8_t)v57 & 0x20) == 0) {
                        if (v60 == v59) {
                            v60 = *(uint64_u *)local_d0;
                            *(v256_u *)(a1 + (v59 << 5)) = *(v256_u *)(a1 + (v60 << 5));
                        }
                    }
                    if (v60 < 1) goto continue_b118;
                    v83 = v54 + (int64_t)*(int32_u *)local_d8 * 976;
                    for (;;) {
                        v84 = v60 - 1;
                        v85 = v84 >> 1;
                        v86 = a1 + (v85 << 5);
                        v87 = v54 + (int64_t)*(int32_u *)v86 * 976;
                        v88 = (void *)a4 + 16;
                        v89 = v_fsub32x4(*(uint128_t *)v87, *(uint128_u *)v88);
                        local_150 = (uint64_t)v87;
                        v90 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = sub_144e695b0(v87);
                        v93 = (void *)a4->f0x20_64;
                        v94 = f32_max_x86(*(float_u *)v93, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) + as_f32((uint32_t)v92));
                        *(float_u *)v93 = v94;
                        v95 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v83, *(uint128_u *)v88), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        *(float_u *)v93 = f32_max_x86(v94, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v83)));
                        v97 = *(uint128_t *)v88;
                        v98 = *(uint128_t *)a4;
                        v99 = v_shuffle32x4(v_fmul32x4(v98, v_fsub32x4(*(uint128_t *)v87, v97)), 0, 0, 1, 2, 7);
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                        v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v87));
                        v102 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v83, v97), v98), 0, 0, 1, 2, 7);
                        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v83)) > v101)) break;
                        *(v256_u *)(a1 + (v60 << 5)) = *(v256_u *)v86;
                        if (v84 <= 1) {
                            v60 = 0;
                            break;
                        }
                        v60 = v85;
                    }
                continue_b118:
                    v104 = a1 + (v60 << 5);
                    *(uint32_u *)v104 = *(uint32_u *)local_d8;
                    *(uint128_u *)(v104 + 4) = *(uint128_t *)local_118;
                    *(uint128_u *)(v104 + 16) = *(uint128_u *)&local_118[12];
                    if (v57 <= 32) {
                        return;
                    }
                    a2 = v55;
                }
            }
            v105 = a2 - 32;
            v106 = v3 << 5;
            *(ptr_u *)local_d0 = v2;
            v2 = a1 + v106;
            *(uint64_u *)local_d8 = v106;
            v107 = (int64_t)((uint64_t)v105 - (uint64_t)a1) >> 5;
            if (v107 < 41) {
                v108 = *(int32_u *)v2;
                v109 = *(ptr_u *)&g_146b4d758;
                v110 = (int64_t)*(int32_u *)a1 * 976;
                local_150 = v108;
                v111 = v109 + v108 * 976;
                v112 = v109 + v110;
                v113 = (void *)a4 + 16;
                v114 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v111, *(uint128_u *)v113), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = sub_144e695b0(v111);
                v117 = (void *)a4->f0x20_64;
                v118 = f32_max_x86(*(float_u *)v117, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) + as_f32((uint32_t)v116));
                *(float_u *)v117 = v118;
                v119 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v112, *(uint128_u *)v113), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = f32_max_x86(v118, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v112)));
                *(float_u *)v117 = v121;
                v122 = *(uint128_t *)v113;
                v123 = *(uint128_t *)a4;
                v124 = v_shuffle32x4(v_fmul32x4(v123, v_fsub32x4(*(uint128_t *)v111, v122)), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v111));
                v127 = v_shuffle32x4(v_fmul32x4(v123, v_fsub32x4(*(uint128_t *)v112, v122)), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v112)) > v126) {
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_118;
                    v117 = (void *)a4->f0x20_64;
                    v108 = *(int32_u *)v2;
                    v122 = *(uint128_t *)v113;
                    v123 = *(uint128_t *)a4;
                    v121 = *(float_u *)v117;
                }
                v129 = v109 + v108 * 976;
                v130 = v109 + (int64_t)*(int32_u *)v105 * 976;
                v131 = v_shuffle32x4(v_fmul32x4(v123, v_fsub32x4(*(uint128_t *)v130, v122)), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = f32_max_x86(v121, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v130)));
                *(float_u *)v117 = v133;
                v134 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v129, *(uint128_u *)v113), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                *(float_u *)v117 = f32_max_x86(v133, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v129)));
                v136 = *(uint128_t *)v113;
                v137 = *(uint128_t *)a4;
                v138 = v_shuffle32x4(v_fmul32x4(v137, v_fsub32x4(*(uint128_t *)v130, v136)), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v130));
                v141 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v129, v136), v137), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v129)) > v140)) goto L_b30;
                *(v256_u *)local_118 = *(v256_u *)v105;
                *(v256_u *)v105 = *(v256_u *)v2;
                *(v256_u *)v2 = *(v256_u *)local_118;
                v143 = v109 + (int64_t)*(int32_u *)v2 * 976;
                v144 = v109 + (int64_t)*(int32_u *)a1 * 976;
                v145 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v143, *(uint128_u *)v113), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                v147 = sub_144e695b0(v143);
                v148 = (void *)a4->f0x20_64;
                v149 = f32_max_x86(*(float_u *)v148, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))) + as_f32((uint32_t)v147));
                *(float_u *)v148 = v149;
                v150 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v144, *(uint128_u *)v113), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                *(float_u *)v148 = f32_max_x86(v149, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v144)));
                v152 = *(uint128_t *)v113;
                v153 = *(uint128_t *)a4;
                v154 = v_shuffle32x4(v_fmul32x4(v153, v_fsub32x4(*(uint128_t *)v143, v152)), 0, 0, 1, 2, 7);
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v156 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v143));
                v157 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v144, v152), v153), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v144)) > v156)) goto L_b30;
                v159 = *(v256_u *)v2;
                v160 = trunc128_256(v159);
                v161 = extract128_256(v159, 128);
                v162 = a1;
            } else {
                v163 = *(ptr_u *)&g_146b4d758;
                v164 = (uint64_t)(v107 + 1) >> 3;
                v165 = v164 << 5;
                v162 = a1 + v165;
                v166 = *(int32_u *)v162;
                v167 = v163 + v166 * 976;
                v168 = (void *)a4 + 16;
                v169 = v163 + (int64_t)*(int32_u *)a1 * 976;
                v170 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v167, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v172 = sub_144e695b0(v167);
                v173 = (void *)a4->f0x20_64;
                v174 = f32_max_x86(*(float_u *)v173, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))) + as_f32((uint32_t)v172));
                *(float_u *)v173 = v174;
                v175 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v169, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                v177 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v169));
                local_150 = (uint64_t)v173;
                v178 = f32_max_x86(v174, v177);
                *(float_u *)v173 = v178;
                v179 = *(uint128_t *)v168;
                v180 = *(uint128_t *)a4;
                v181 = v_shuffle32x4(v_fmul32x4(v180, v_fsub32x4(*(uint128_t *)v167, v179)), 0, 0, 1, 2, 7);
                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v183 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v167));
                v184 = v_shuffle32x4(v_fmul32x4(v180, v_fsub32x4(*(uint128_t *)v169, v179)), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v169)) > v183) {
                    *(v256_u *)local_118 = *(v256_u *)v162;
                    *(v256_u *)v162 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_118;
                    v166 = *(int32_u *)v162;
                    v173 = (void *)a4->f0x20_64;
                    v180 = *(uint128_t *)a4;
                    v179 = *(uint128_t *)v168;
                    v178 = *(float_u *)v173;
                    local_150 = (uint64_t)v173;
                }
                v186 = v164 << 6;
                v187 = v186 + (uint64_t)a1;
                v188 = v163 + v166 * 976;
                v189 = v163 + (int64_t)*(int32_u *)v187 * 976;
                v190 = v_shuffle32x4(v_fmul32x4(v180, v_fsub32x4(*(uint128_t *)v189, v179)), 0, 0, 1, 2, 7);
                v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v192 = f32_max_x86(v178, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v189)));
                *(float_u *)v173 = v192;
                v193 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v188, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = f32_max_x86(v192, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v188)));
                *(float_u *)v173 = v195;
                v196 = *(uint128_t *)v168;
                v197 = *(uint128_t *)a4;
                v198 = v_shuffle32x4(v_fmul32x4(v197, v_fsub32x4(*(uint128_t *)v189, v196)), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v200 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v189));
                v201 = v_shuffle32x4(v_fmul32x4(v197, v_fsub32x4(*(uint128_t *)v188, v196)), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v188)) > v200) {
                    *(v256_u *)local_118 = *(v256_u *)v187;
                    *(v256_u *)v187 = *(v256_u *)v162;
                    *(v256_u *)v162 = *(v256_u *)local_118;
                    v203 = v163 + (int64_t)*(int32_u *)v162 * 976;
                    v204 = v163 + (int64_t)*(int32_u *)a1 * 976;
                    v205 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v203, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                    v207 = sub_144e695b0(v203);
                    v173 = (void *)a4->f0x20_64;
                    v208 = f32_max_x86(*(float_u *)v173, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7))) + as_f32((uint32_t)v207));
                    *(float_u *)v173 = v208;
                    v209 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v204, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    v211 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v204));
                    local_150 = (uint64_t)v173;
                    v195 = f32_max_x86(v208, v211);
                    *(float_u *)v173 = v195;
                    v196 = *(uint128_t *)v168;
                    v197 = *(uint128_t *)a4;
                    v212 = v_shuffle32x4(v_fmul32x4(v197, v_fsub32x4(*(uint128_t *)v203, v196)), 0, 0, 1, 2, 7);
                    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                    v214 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v203));
                    v215 = v_shuffle32x4(v_fmul32x4(v197, v_fsub32x4(*(uint128_t *)v204, v196)), 0, 0, 1, 2, 7);
                    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v204)) > v214) {
                        *(v256_u *)local_118 = *(v256_u *)v162;
                        *(v256_u *)v162 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_118;
                        v197 = *(uint128_t *)a4;
                        v196 = *(uint128_t *)v168;
                        v173 = (void *)a4->f0x20_64;
                        v195 = *(float_u *)v173;
                        local_150 = (uint64_t)v173;
                    }
                }
                v217 = *(int32_u *)v2;
                v218 = v2 - v165;
                v219 = v163 + v217 * 976;
                v220 = v163 + (int64_t)*(int32_u *)v218 * 976;
                v221 = v_shuffle32x4(v_fmul32x4(v197, v_fsub32x4(*(uint128_t *)v219, v196)), 0, 0, 1, 2, 7);
                v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                v223 = f32_max_x86(v195, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v219)));
                *(float_u *)v173 = v223;
                v224 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v220, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v226 = f32_max_x86(v223, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v220)));
                *(float_u *)v173 = v226;
                v227 = *(uint128_t *)v168;
                v228 = *(uint128_t *)a4;
                v229 = v_shuffle32x4(v_fmul32x4(v228, v_fsub32x4(*(uint128_t *)v219, v227)), 0, 0, 1, 2, 7);
                v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                v231 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v219));
                v232 = v_shuffle32x4(v_fmul32x4(v228, v_fsub32x4(*(uint128_t *)v220, v227)), 0, 0, 1, 2, 7);
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v220)) > v231) {
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v218;
                    *(v256_u *)v218 = *(v256_u *)local_118;
                    v173 = (void *)a4->f0x20_64;
                    v228 = *(uint128_t *)a4;
                    v227 = *(uint128_t *)v168;
                    v217 = *(int32_u *)v2;
                    v226 = *(float_u *)v173;
                    local_150 = (uint64_t)v173;
                }
                v234 = v165 + (uint64_t)v2;
                v235 = v163 + v217 * 976;
                v236 = v163 + (int64_t)*(int32_u *)v234 * 976;
                v237 = v_shuffle32x4(v_fmul32x4(v228, v_fsub32x4(*(uint128_t *)v236, v227)), 0, 0, 1, 2, 7);
                v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                v239 = f32_max_x86(v226, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v236)));
                *(float_u *)v173 = v239;
                v240 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v235, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                v242 = f32_max_x86(v239, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v235)));
                *(float_u *)v173 = v242;
                v243 = *(uint128_t *)v168;
                v244 = *(uint128_t *)a4;
                v245 = v_shuffle32x4(v_fmul32x4(v244, v_fsub32x4(*(uint128_t *)v236, v243)), 0, 0, 1, 2, 7);
                v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                v247 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v236));
                v248 = v_shuffle32x4(v_fmul32x4(v244, v_fsub32x4(*(uint128_t *)v235, v243)), 0, 0, 1, 2, 7);
                v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v235)) > v247) {
                    *(v256_u *)local_118 = *(v256_u *)v234;
                    *(v256_u *)v234 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)local_118;
                    v250 = v163 + (int64_t)*(int32_u *)v2 * 976;
                    v251 = v163 + (int64_t)*(int32_u *)v218 * 976;
                    v252 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v250, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    v254 = sub_144e695b0(v250);
                    v173 = (void *)a4->f0x20_64;
                    v255 = f32_max_x86(*(float_u *)v173, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))) + as_f32((uint32_t)v254));
                    *(float_u *)v173 = v255;
                    v256 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v251, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                    v258 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v251));
                    local_150 = (uint64_t)v173;
                    v242 = f32_max_x86(v255, v258);
                    *(float_u *)v173 = v242;
                    v243 = *(uint128_t *)v168;
                    v244 = *(uint128_t *)a4;
                    v259 = v_shuffle32x4(v_fmul32x4(v244, v_fsub32x4(*(uint128_t *)v250, v243)), 0, 0, 1, 2, 7);
                    v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                    v261 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v250));
                    v262 = v_shuffle32x4(v_fmul32x4(v244, v_fsub32x4(*(uint128_t *)v251, v243)), 0, 0, 1, 2, 7);
                    v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v251)) > v261) {
                        *(v256_u *)local_118 = *(v256_u *)v2;
                        *(v256_u *)v2 = *(v256_u *)v218;
                        *(v256_u *)v218 = *(v256_u *)local_118;
                        v173 = (void *)a4->f0x20_64;
                        v244 = *(uint128_t *)a4;
                        v243 = *(uint128_t *)v168;
                        v242 = *(float_u *)v173;
                        local_150 = (uint64_t)v173;
                    }
                }
                v264 = v105 + (-v164 << 5);
                v265 = *(int32_u *)v264;
                v266 = v105 - v186;
                v267 = v163 + v265 * 976;
                v268 = v163 + (int64_t)*(int32_u *)v266 * 976;
                v269 = v_shuffle32x4(v_fmul32x4(v244, v_fsub32x4(*(uint128_t *)v267, v243)), 0, 0, 1, 2, 7);
                v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                v271 = f32_max_x86(v242, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v267)));
                *(float_u *)v173 = v271;
                v272 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v268, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                v274 = f32_max_x86(v271, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v268)));
                *(float_u *)v173 = v274;
                v275 = *(uint128_t *)v168;
                v276 = *(uint128_t *)a4;
                v277 = v_shuffle32x4(v_fmul32x4(v276, v_fsub32x4(*(uint128_t *)v267, v275)), 0, 0, 1, 2, 7);
                v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                v279 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v267));
                v280 = v_shuffle32x4(v_fmul32x4(v276, v_fsub32x4(*(uint128_t *)v268, v275)), 0, 0, 1, 2, 7);
                v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v268)) > v279) {
                    *(v256_u *)local_118 = *(v256_u *)v264;
                    *(v256_u *)v264 = *(v256_u *)v266;
                    *(v256_u *)v266 = *(v256_u *)local_118;
                    v265 = *(int32_u *)v264;
                    v173 = (void *)a4->f0x20_64;
                    v276 = *(uint128_t *)a4;
                    v275 = *(uint128_t *)v168;
                    v274 = *(float_u *)v173;
                    local_150 = (uint64_t)v173;
                }
                v282 = v163 + v265 * 976;
                v283 = v163 + (int64_t)*(int32_u *)v105 * 976;
                v284 = v_shuffle32x4(v_fmul32x4(v276, v_fsub32x4(*(uint128_t *)v283, v275)), 0, 0, 1, 2, 7);
                v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                v286 = f32_max_x86(v274, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v283)));
                *(float_u *)v173 = v286;
                v287 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v282, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
                v289 = f32_max_x86(v286, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v282)));
                *(float_u *)v173 = v289;
                v290 = *(uint128_t *)v168;
                v291 = *(uint128_t *)a4;
                v292 = v_shuffle32x4(v_fmul32x4(v291, v_fsub32x4(*(uint128_t *)v283, v290)), 0, 0, 1, 2, 7);
                v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
                v294 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v283));
                v295 = v_shuffle32x4(v_fmul32x4(v291, v_fsub32x4(*(uint128_t *)v282, v290)), 0, 0, 1, 2, 7);
                v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v282)) > v294) {
                    *(v256_u *)local_118 = *(v256_u *)v105;
                    *(v256_u *)v105 = *(v256_u *)v264;
                    *(v256_u *)v264 = *(v256_u *)local_118;
                    v297 = v163 + (int64_t)*(int32_u *)v264 * 976;
                    v298 = v163 + (int64_t)*(int32_u *)v266 * 976;
                    v299 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v297, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                    v301 = sub_144e695b0(v297);
                    v173 = (void *)a4->f0x20_64;
                    v302 = f32_max_x86(*(float_u *)v173, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7))) + as_f32((uint32_t)v301));
                    *(float_u *)v173 = v302;
                    v303 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v298, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                    v305 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v298));
                    local_150 = (uint64_t)v173;
                    v289 = f32_max_x86(v302, v305);
                    *(float_u *)v173 = v289;
                    v290 = *(uint128_t *)v168;
                    v291 = *(uint128_t *)a4;
                    v306 = v_shuffle32x4(v_fmul32x4(v291, v_fsub32x4(*(uint128_t *)v297, v290)), 0, 0, 1, 2, 7);
                    v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                    v308 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v297));
                    v309 = v_shuffle32x4(v_fmul32x4(v291, v_fsub32x4(*(uint128_t *)v298, v290)), 0, 0, 1, 2, 7);
                    v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v298)) > v308) {
                        *(v256_u *)local_118 = *(v256_u *)v264;
                        *(v256_u *)v264 = *(v256_u *)v266;
                        *(v256_u *)v266 = *(v256_u *)local_118;
                        v291 = *(uint128_t *)a4;
                        v290 = *(uint128_t *)v168;
                        v173 = (void *)a4->f0x20_64;
                        v289 = *(float_u *)v173;
                        local_150 = (uint64_t)v173;
                    }
                }
                v311 = *(int32_u *)v2;
                v312 = v163 + v311 * 976;
                v313 = v163 + (int64_t)*(int32_u *)v162 * 976;
                v314 = v_shuffle32x4(v_fmul32x4(v291, v_fsub32x4(*(uint128_t *)v312, v290)), 0, 0, 1, 2, 7);
                v315 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
                v316 = f32_max_x86(v289, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v312)));
                *(float_u *)v173 = v316;
                v317 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v313, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                v319 = f32_max_x86(v316, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v313)));
                *(float_u *)v173 = v319;
                v320 = *(uint128_t *)v168;
                v321 = *(uint128_t *)a4;
                v322 = v_shuffle32x4(v_fmul32x4(v321, v_fsub32x4(*(uint128_t *)v312, v320)), 0, 0, 1, 2, 7);
                v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
                v324 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v312));
                v325 = v_shuffle32x4(v_fmul32x4(v321, v_fsub32x4(*(uint128_t *)v313, v320)), 0, 0, 1, 2, 7);
                v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v313)) > v324) {
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v162;
                    *(v256_u *)v162 = *(v256_u *)local_118;
                    v173 = (void *)a4->f0x20_64;
                    v321 = *(uint128_t *)a4;
                    v320 = *(uint128_t *)v168;
                    v311 = *(int32_u *)v2;
                    v319 = *(float_u *)v173;
                    local_150 = (uint64_t)v173;
                }
                v327 = v163 + v311 * 976;
                v328 = v163 + (int64_t)*(int32_u *)v264 * 976;
                v329 = v_shuffle32x4(v_fmul32x4(v321, v_fsub32x4(*(uint128_t *)v328, v320)), 0, 0, 1, 2, 7);
                v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
                v331 = f32_max_x86(v319, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v328)));
                *(float_u *)v173 = v331;
                v332 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v327, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                *(float_u *)v173 = f32_max_x86(v331, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v327)));
                v334 = *(uint128_t *)v168;
                v335 = *(uint128_t *)a4;
                v336 = v_shuffle32x4(v_fmul32x4(v335, v_fsub32x4(*(uint128_t *)v328, v334)), 0, 0, 1, 2, 7);
                v337 = v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7));
                v338 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v328));
                v339 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v327, v334), v335), 0, 0, 1, 2, 7);
                v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v327)) > v338)) goto L_b30;
                *(v256_u *)local_118 = *(v256_u *)v264;
                *(v256_u *)v264 = *(v256_u *)v2;
                *(v256_u *)v2 = *(v256_u *)local_118;
                v341 = v163 + (int64_t)*(int32_u *)v2 * 976;
                v342 = v163 + (int64_t)*(int32_u *)v162 * 976;
                v343 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v341, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
                v345 = sub_144e695b0(v341);
                v346 = (void *)a4->f0x20_64;
                v347 = f32_max_x86(*(float_u *)v346, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7))) + as_f32((uint32_t)v345));
                *(float_u *)v346 = v347;
                v348 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v342, *(uint128_u *)v168), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v349 = v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7));
                *(float_u *)v346 = f32_max_x86(v347, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v342)));
                v350 = *(uint128_t *)v168;
                v351 = *(uint128_t *)a4;
                v352 = v_shuffle32x4(v_fmul32x4(v351, v_fsub32x4(*(uint128_t *)v341, v350)), 0, 0, 1, 2, 7);
                v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
                v354 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v341));
                v355 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v342, v350), v351), 0, 0, 1, 2, 7);
                v356 = v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v342)) > v354)) goto L_b30;
                v357 = *(v256_u *)v2;
                v160 = trunc128_256(v357);
                v161 = extract128_256(v357, 128);
            }
            *(v256_u *)local_118 = concat256_128(v161, v160);
            *(v256_u *)v2 = *(v256_u *)v162;
            *(v256_u *)v162 = *(v256_u *)local_118;
        L_b30:
            v358 = *(ptr_u *)&g_146b4d758;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v359 = v2 - 32;
                v360 = v358 + (int64_t)*(int32_u *)v359 * 976;
                v361 = v358 + (int64_t)*(int32_u *)v2 * 976;
                v362 = (void *)a4 + 16;
                v363 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v360, *(uint128_u *)v362), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
                v365 = sub_144e695b0(v360);
                v366 = (void *)a4->f0x20_64;
                v367 = f32_max_x86(*(float_u *)v366, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7))) + as_f32((uint32_t)v365));
                *(float_u *)v366 = v367;
                v368 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v361, *(uint128_u *)v362), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                v370 = f32_max_x86(v367, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v361)));
                *(float_u *)v366 = v370;
                v371 = *(uint128_t *)v362;
                v372 = *(uint128_t *)a4;
                v373 = v_shuffle32x4(v_fmul32x4(v372, v_fsub32x4(*(uint128_t *)v360, v371)), 0, 0, 1, 2, 7);
                v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
                v375 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v360));
                v376 = v_shuffle32x4(v_fmul32x4(v372, v_fsub32x4(*(uint128_t *)v361, v371)), 0, 0, 1, 2, 7);
                v377 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                v378 = as_f32((uint32_t)sub_144e695b0(v361));
                v379 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7)));
                if (v379 - v378 > v375) break;
                v380 = f32_max_x86(v370, v379 + v378);
                *(float_u *)v366 = v380;
                v381 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v360, *(uint128_u *)v362), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
                *(float_u *)v366 = f32_max_x86(v380, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v360)));
                v383 = *(uint128_t *)v362;
                v384 = *(uint128_t *)a4;
                v385 = v_shuffle32x4(v_fmul32x4(v384, v_fsub32x4(*(uint128_t *)v361, v383)), 0, 0, 1, 2, 7);
                v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
                v387 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v361));
                v388 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v360, v383), v384), 0, 0, 1, 2, 7);
                v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v360)) > v387) break;
                v2 = v359;
            }
            v390 = *(ptr_u *)&g_146b4d758;
            v391 = *(uint64_u *)local_d8;
            local_150 = (uint64_t)v2;
            v392 = (uint64_t)a1 + v391 + 32;
            while (v392 < (uint64_t)a2) {
                v393 = v390 + (int64_t)*(int32_u *)v392 * 976;
                v394 = (void *)a4 + 16;
                v395 = v390 + (int64_t)*(int32_u *)v2 * 976;
                v396 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v393, *(uint128_u *)v394), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v397 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
                v398 = sub_144e695b0(v393);
                v399 = (void *)a4->f0x20_64;
                v400 = f32_max_x86(*(float_u *)v399, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7))) + as_f32((uint32_t)v398));
                *(float_u *)v399 = v400;
                v401 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v395, *(uint128_u *)v394), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v402 = v_fadd32x4(v_shuffle32x4(v401, v401, 0, 2, 4, 6), v_shuffle32x4(v401, v401, 1, 3, 5, 7));
                v403 = f32_max_x86(v400, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v395)));
                *(float_u *)v399 = v403;
                v404 = *(uint128_t *)v394;
                v405 = *(uint128_t *)a4;
                v406 = v_shuffle32x4(v_fmul32x4(v405, v_fsub32x4(*(uint128_t *)v393, v404)), 0, 0, 1, 2, 7);
                v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
                v408 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v393));
                v409 = v_shuffle32x4(v_fmul32x4(v405, v_fsub32x4(*(uint128_t *)v395, v404)), 0, 0, 1, 2, 7);
                v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                v411 = as_f32((uint32_t)sub_144e695b0(v395));
                v412 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7)));
                if (v412 - v411 > v408) break;
                v413 = f32_max_x86(v403, v412 + v411);
                *(float_u *)v399 = v413;
                v414 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v393, *(uint128_u *)v394), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v415 = v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7));
                *(float_u *)v399 = f32_max_x86(v413, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v393)));
                v416 = *(uint128_t *)v394;
                v417 = *(uint128_t *)a4;
                v418 = v_shuffle32x4(v_fmul32x4(v417, v_fsub32x4(*(uint128_t *)v395, v416)), 0, 0, 1, 2, 7);
                v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
                v420 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v395));
                v421 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v393, v416), v417), 0, 0, 1, 2, 7);
                v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v393)) > v420) break;
                v392 = v392 + 32;
            }
            v423 = *(ptr_u *)&g_146b4d758;
            v424 = (void *)v392;
            v425 = v2;
            for (;;) {
                if (v392 < (uint64_t)a2) {
                    local_150 = (uint64_t)v2;
                    do {
                        v426 = v423 + (int64_t)*(int32_u *)v2 * 976;
                        v427 = v423 + (int64_t)*(int32_u *)v392 * 976;
                        v428 = (void *)a4 + 16;
                        v429 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v426, *(uint128_u *)v428), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v430 = v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7));
                        v431 = sub_144e695b0(v426);
                        v432 = (void *)a4->f0x20_64;
                        v433 = f32_max_x86(*(float_u *)v432, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7))) + as_f32((uint32_t)v431));
                        *(float_u *)v432 = v433;
                        v434 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v427, *(uint128_u *)v428), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v435 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
                        v436 = f32_max_x86(v433, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v427)));
                        *(float_u *)v432 = v436;
                        v437 = *(uint128_t *)v428;
                        v438 = *(uint128_t *)a4;
                        v439 = v_shuffle32x4(v_fmul32x4(v438, v_fsub32x4(*(uint128_t *)v426, v437)), 0, 0, 1, 2, 7);
                        v440 = v_fadd32x4(v_shuffle32x4(v439, v439, 0, 2, 4, 6), v_shuffle32x4(v439, v439, 1, 3, 5, 7));
                        v441 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v426));
                        v442 = v_shuffle32x4(v_fmul32x4(v438, v_fsub32x4(*(uint128_t *)v427, v437)), 0, 0, 1, 2, 7);
                        v443 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
                        v444 = as_f32((uint32_t)sub_144e695b0(v427));
                        v445 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7)));
                        if (!(v445 - v444 > v441)) {
                            v446 = f32_max_x86(v436, v445 + v444);
                            *(float_u *)v432 = v446;
                            v447 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v426, *(uint128_u *)v428), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                            *(float_u *)v432 = f32_max_x86(v446, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v448, v448, 0, 2, 4, 6), v_shuffle32x4(v448, v448, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v426)));
                            v449 = *(uint128_t *)v428;
                            v450 = *(uint128_t *)a4;
                            v451 = v_shuffle32x4(v_fmul32x4(v450, v_fsub32x4(*(uint128_t *)v427, v449)), 0, 0, 1, 2, 7);
                            v452 = v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7));
                            v453 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v427));
                            v454 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v426, v449), v450), 0, 0, 1, 2, 7);
                            v455 = v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v455, v455, 0, 2, 4, 6), v_shuffle32x4(v455, v455, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v426)) > v453) goto L_b50;
                            if (v392 != (uint64_t)v424) {
                                *(v256_u *)local_118 = *(v256_u *)v424;
                                *(v256_u *)v424 = *(v256_u *)v392;
                                *(v256_u *)v392 = *(v256_u *)local_118;
                            }
                            v424 = v424 + 32;
                        }
                        v392 = v392 + 32;
                    } while (v392 < (uint64_t)a2);
                }
            L_b50:
                if ((uint64_t)v425 <= (uint64_t)a1) {
                    v456 = v425;
                } else {
                    do {
                        v456 = v425 - 32;
                        v457 = *(int32_u *)v456;
                        v458 = *(int32_u *)v2;
                        local_150 = (uint64_t)v2;
                        v459 = v423 + v457 * 976;
                        v460 = v423 + v458 * 976;
                        v461 = (void *)a4 + 16;
                        v462 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v459, *(uint128_u *)v461), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                        v464 = sub_144e695b0(v459);
                        v465 = (void *)a4->f0x20_64;
                        v466 = f32_max_x86(*(float_u *)v465, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7))) + as_f32((uint32_t)v464));
                        *(float_u *)v465 = v466;
                        v467 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v460, *(uint128_u *)v461), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v468 = v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7));
                        v469 = f32_max_x86(v466, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v460)));
                        *(float_u *)v465 = v469;
                        v470 = *(uint128_t *)v461;
                        v471 = *(uint128_t *)a4;
                        v472 = v_shuffle32x4(v_fmul32x4(v471, v_fsub32x4(*(uint128_t *)v459, v470)), 0, 0, 1, 2, 7);
                        v473 = v_fadd32x4(v_shuffle32x4(v472, v472, 0, 2, 4, 6), v_shuffle32x4(v472, v472, 1, 3, 5, 7));
                        v474 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v473, v473, 0, 2, 4, 6), v_shuffle32x4(v473, v473, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v459));
                        v475 = v_shuffle32x4(v_fmul32x4(v471, v_fsub32x4(*(uint128_t *)v460, v470)), 0, 0, 1, 2, 7);
                        v476 = v_fadd32x4(v_shuffle32x4(v475, v475, 0, 2, 4, 6), v_shuffle32x4(v475, v475, 1, 3, 5, 7));
                        v477 = as_f32((uint32_t)sub_144e695b0(v460));
                        v478 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v476, v476, 0, 2, 4, 6), v_shuffle32x4(v476, v476, 1, 3, 5, 7)));
                        if (!(v478 - v477 > v474)) {
                            v479 = f32_max_x86(v469, v478 + v477);
                            *(float_u *)v465 = v479;
                            v480 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v459, *(uint128_u *)v461), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v481 = v_fadd32x4(v_shuffle32x4(v480, v480, 0, 2, 4, 6), v_shuffle32x4(v480, v480, 1, 3, 5, 7));
                            *(float_u *)v465 = f32_max_x86(v479, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v481, v481, 0, 2, 4, 6), v_shuffle32x4(v481, v481, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v459)));
                            v482 = *(uint128_t *)v461;
                            v483 = *(uint128_t *)a4;
                            v484 = v_shuffle32x4(v_fmul32x4(v483, v_fsub32x4(*(uint128_t *)v460, v482)), 0, 0, 1, 2, 7);
                            v485 = v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7));
                            v486 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v460));
                            v487 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v459, v482), v483), 0, 0, 1, 2, 7);
                            v488 = v_fadd32x4(v_shuffle32x4(v487, v487, 0, 2, 4, 6), v_shuffle32x4(v487, v487, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v488, v488, 0, 2, 4, 6), v_shuffle32x4(v488, v488, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v459)) > v486) {
                                v456 = v425;
                                goto L_b61;
                            }
                            v489 = v2 - 32;
                            if (v425 != v2) {
                                *(v256_u *)local_118 = *(v256_u *)v489;
                                *(v256_u *)v489 = *(v256_u *)v456;
                                *(v256_u *)v456 = *(v256_u *)local_118;
                                v2 = v489;
                                goto continue_b57;
                            }
                            v2 = v489;
                        }
                    continue_b57:
                        v425 = v456;
                    } while ((uint64_t)v425 > (uint64_t)a1);
                }
            L_b61:
                if (v392 == (uint64_t)a2 && v456 == a1) break;
                if (v456 == a1) {
                    if ((uint64_t)v424 != v392) {
                        *(v256_u *)local_118 = *(v256_u *)v2;
                        *(v256_u *)v2 = *(v256_u *)v424;
                        *(v256_u *)v424 = *(v256_u *)local_118;
                    }
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v392;
                    *(v256_u *)v392 = *(v256_u *)local_118;
                    v392 = v392 + 32;
                    v2 = v2 + 32;
                    v424 = v424 + 32;
                    v425 = v456;
                } else {
                    v425 = v456 - 32;
                    if (v392 == (uint64_t)a2) {
                        v490 = v2 - 32;
                        if (v456 != v2) {
                            *(v256_u *)local_118 = *(v256_u *)v425;
                            *(v256_u *)v425 = *(v256_u *)v490;
                            *(v256_u *)v490 = *(v256_u *)local_118;
                        }
                        *(v256_u *)local_118 = *(v256_u *)v490;
                        v424 = v424 - 32;
                        *(v256_u *)v490 = *(v256_u *)v424;
                        *(v256_u *)v424 = *(v256_u *)local_118;
                        v2 = v490;
                    } else {
                        *(v256_u *)local_118 = *(v256_u *)v392;
                        *(v256_u *)v392 = *(v256_u *)v425;
                        *(v256_u *)v425 = *(v256_u *)local_118;
                        v392 = v392 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_d0 - (uint64_t)v424)) {
                sub_14355d660(v424, a2, a3, a4);
                a2 = v2;
                v424 = a1;
            } else {
                sub_14355d660(a1, v2, a3, a4);
                v2 = a2;
                a1 = v424;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v424;
    }
    if (a1 == a2) {
        return;
    }
    v491 = a1 + 32;
    if (v491 == a2) {
        return;
    }
    v492 = a1;
    do {
        v493 = *(uint128_u *)(v492 + 36);
        v494 = *(uint32_u *)(v492 + 32);
        v495 = *(ptr_u *)&g_146b4d758;
        *(uint128_u *)&local_118[12] = *(uint128_u *)(v492 + 48);
        *(uint128_t *)local_118 = v493;
        v496 = v495 + (int64_t)v494 * 976;
        v497 = (void *)a4 + 16;
        v498 = v495 + (int64_t)*(int32_u *)a1 * 976;
        v499 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v496, *(uint128_u *)v497), *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v500 = v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7));
        v501 = sub_144e695b0(v496);
        v502 = (void *)a4->f0x20_64;
        v503 = f32_max_x86(*(float_u *)v502, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v500, v500, 0, 2, 4, 6), v_shuffle32x4(v500, v500, 1, 3, 5, 7))) + as_f32((uint32_t)v501));
        *(float_u *)v502 = v503;
        v504 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v498, *(uint128_u *)v497), *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v505 = v_fadd32x4(v_shuffle32x4(v504, v504, 0, 2, 4, 6), v_shuffle32x4(v504, v504, 1, 3, 5, 7));
        v506 = f32_max_x86(v503, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v505, v505, 0, 2, 4, 6), v_shuffle32x4(v505, v505, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v498)));
        *(float_u *)v502 = v506;
        v507 = *(uint128_t *)v496;
        v508 = *(uint128_t *)v497;
        v509 = *(uint128_t *)a4;
        v510 = v_shuffle32x4(v_fmul32x4(v509, v_fsub32x4(v507, v508)), 0, 0, 1, 2, 7);
        v511 = v_fadd32x4(v_shuffle32x4(v510, v510, 0, 2, 4, 6), v_shuffle32x4(v510, v510, 1, 3, 5, 7));
        v512 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v496));
        v513 = v_shuffle32x4(v_fmul32x4(v509, v_fsub32x4(*(uint128_t *)v498, v508)), 0, 0, 1, 2, 7);
        v514 = v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v498)) > v512)) {
            v515 = v491;
            for (;;) {
                v516 = v515 - 32;
                v517 = v_shuffle32x4(v_fmul32x4(v509, v_fsub32x4(v507, v508)), 0, 0, 1, 2, 7);
                v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
                v519 = v495 + (int64_t)*(int32_u *)v516 * 976;
                v520 = f32_max_x86(v506, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v496)));
                *(float_u *)v502 = v520;
                v521 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v519, *(uint128_u *)v497), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v522 = v_fadd32x4(v_shuffle32x4(v521, v521, 0, 2, 4, 6), v_shuffle32x4(v521, v521, 1, 3, 5, 7));
                *(float_u *)v502 = f32_max_x86(v520, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v522, v522, 0, 2, 4, 6), v_shuffle32x4(v522, v522, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v519)));
                v523 = *(uint128_t *)v497;
                v524 = *(uint128_t *)a4;
                v525 = v_shuffle32x4(v_fmul32x4(v524, v_fsub32x4(*(uint128_t *)v496, v523)), 0, 0, 1, 2, 7);
                v526 = v_fadd32x4(v_shuffle32x4(v525, v525, 0, 2, 4, 6), v_shuffle32x4(v525, v525, 1, 3, 5, 7));
                v527 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v526, v526, 0, 2, 4, 6), v_shuffle32x4(v526, v526, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v496));
                v528 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v519, v523), v524), 0, 0, 1, 2, 7);
                v529 = v_fadd32x4(v_shuffle32x4(v528, v528, 0, 2, 4, 6), v_shuffle32x4(v528, v528, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v529, v529, 0, 2, 4, 6), v_shuffle32x4(v529, v529, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v519)) > v527)) break;
                *(v256_u *)v515 = *(v256_u *)v516;
                v502 = (void *)a4->f0x20_64;
                v507 = *(uint128_t *)v496;
                v508 = *(uint128_t *)v497;
                v515 = v516;
                v509 = *(uint128_t *)a4;
                v506 = *(float_u *)v502;
            }
        } else {
            sub_14503ae80(a1, v491, v492 + 64);
            v515 = a1;
        }
        *(uint32_u *)v515 = v494;
        v530 = v491 + 32;
        *(uint128_u *)(v515 + 4) = *(uint128_t *)local_118;
        *(uint128_u *)(v515 + 16) = *(uint128_u *)&local_118[12];
        v492 = v491;
        v491 = v530;
    } while (v491 != a2);
    return;
}
