#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd9780.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c8100.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401938d0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140d1d280.h"
#include "unsorted/1412a5260.h"
#include "unsorted/1412bbc30.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b190.h"
#include "unsorted/14536b740.h"
#include "unsorted/1453c6aa0.h"
#include "unsorted/14540eb20.h"
#include "unsorted/145647140.h"
#include "unsorted/1458c3000.h"

uint64_t sub_141bd9780(struct s_141bd9780_0 *a1, struct s_141bd9780_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v97, v656;
    struct s_141bd9780_32 *v3;
    uint64_t v6, v10, v99, v110, v208, v658;
    struct s_144f62a80_2 *v7;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92,
        v93, v94, v98, v101, v102, v103, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v232, v233, v234, v235, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295,
        v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311,
        v312, v313, v314, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344,
        v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360,
        v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376,
        v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v392, v393,
        v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409,
        v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425,
        v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441,
        v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457,
        v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473,
        v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489,
        v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v504, v505,
        v506, v507, v508, v509, v510, v512, v513, v515, v516, v517, v518, v519, v520, v524, v525, v526,
        v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542,
        v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557, v558,
        v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573, v574,
        v575, v576, v577, v578, v579, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590,
        v591, v592, v593, v594, v595, v596, v597, v598, v599, v600, v601, v602, v603, v604, v605, v606,
        v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621, v622,
        v623, v624, v625, v626, v627, v628, v629, v630, v631, v632, v636, v637, v638, v639, v640, v641,
        v642, v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v657, v659,
        v660, v661, v662, v663, v664, v665, v666, v667, v668, v669;
    void *v41, *v43, *v95, *v100, *v514, *v670;
    float v45, v66, v67, v71, v72, v86, v236, v315, v391, v511, v521, v522, v523, v633, v634, v635;
    struct s_141bd9780_35 *v96;
    struct s_144e05fa0_0 *v104;
    uint8_t v231;
    uint128_t local_3fb8;
    uint8_t local_3fa8[16];
    uint128_t local_3f98;
    uint128_t local_3f88;
    uint128_t local_3f78;
    uint128_t local_3f68;
    uint128_t local_3f58;
    uint128_t local_3f48;
    uint128_t local_3f38;
    uint128_t local_3f28;
    uint128_t local_3f18;
    uint128_t local_3f08;
    uint128_t local_3ef8;
    uint128_t local_3ee8;
    uint128_t local_3ed8;
    uint128_t local_3ec8;
    uint128_t local_3eb8;
    uint128_t local_3ea8;
    uint128_t local_3e98;
    uint8_t local_3e88[64];
    uint8_t local_3e48[272];
    uint128_t local_3d38;
    uint128_t local_3d28;
    uint128_t local_3d18;
    uint128_t local_3d08;
    uint128_t local_3cf8;
    uint128_t local_3ce8;
    uint8_t local_3cd8[16];
    uint8_t local_3cc8[16];
    uint128_t local_3cb8;
    uint8_t local_3ca8[16];
    uint128_t local_3c98;
    uint8_t local_3c88[16];
    uint128_t local_3c78;
    uint8_t local_3c68[16];
    uint128_t local_3c58;
    uint8_t local_3c48[12];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = a1->f0x68_32;
    v2 = v1 | 1;
    a1->f0x68_32 = v2;
    v3 = (struct s_141bd9780_32 *)a2->f0x18_64;
    if (((uint8_t)v1 & 8) == 0 && v3->f0x60_8 == 0) {
        v4 = v1 | 0x49;
        a1->f0x68_32 = v4;
        v5 = v4;
    } else {
        v5 = v2;
    }
    if (((uint8_t)v5 & 8) == 0) {
        v6 = sub_1458c3000(a1, a2);
        if ((uint8_t)v6 == 0) {
            v3->f0x60_8 = 0;
        } else {
            v7 = (struct s_144f62a80_2 *)sub_1400c8100(((struct s_1400c7c00_0 *)(sub_14036f1c0(((void *)(*(uint64_u *)(a2->f0x10_64 + 16)))))));
            ((struct class_146699460 *)((struct class_146699460 *)local_3c38))->ctor_2(((struct class_146696f80 *)(a2->f0x10_64)), v7);
            if (((uint8_t)v5 & 4) == 0) {
                v8 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
                if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
                    v9 = u128(0x3f80000000000000, 0x0);
                } else {
                    v10 = VCALL(local_3c38, 30)(local_3c38, v8);
                    VCALL(local_3c38, 33)(local_3c38, (uint32_t)v10, local_3e48);
                    v9 = *(uint128_t *)local_3e48;
                }
                VCALL(local_3c38, 17)(local_3c38, local_3e48);
                v11 = *(uint128_t *)local_3e48;
                v12 = *(uint128_t *)&local_3e48[16];
                v13 = *(uint128_t *)&local_3e48[32];
                v14 = *(uint32_u *)local_3e48;
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = *(uint32_u *)&local_3e48[20];
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = *(uint32_u *)&local_3e48[40];
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
                v22 = v_fadd32x4(v21, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
                v23 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v20, v21), v22, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v24 = rsqrtps(v23);
                v25 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v11, 2, 0, 5, 4);
                v26 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v13, 0, 5, 2, 3);
                v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 4);
                v28 = v_fadd32x4(v25, v27);
                v29 = v_fsub32x4(v25, v27);
                v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v31 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
                v32 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
                v33 = (uint32_t)v30;
                v34 = (uint32_t)v_fcmp_olt32x4(0, v22);
                v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_shuffle32x4(v29, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v15, v19) & v_fcmp_olt32x4(v17, v19), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v29, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v15, v17), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v23, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v23, 4, 1, 2, 3)))));
                v36 = (uint32_t)v35;
                v37 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v_shuffle32x4(v37, v9, 0, 5, 2, 7);
                v39 = v_shuffle32x4(v37, v9, 4, 1, 2, 7);
                v40 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v9, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v9))));
            } else {
                v40 = *(uint128_t *)a1;
            }
            *(uint128_t *)(((char *)((void *)v3)) + 16) = v40;
            v41 = ((char *)((void *)a1)) + 32;
            v42 = *(uint128_t *)v41;
            v43 = ((char *)((void *)a1)) + 48;
            v44 = *(uint128_t *)v43;
            v45 = a2->f0x28_f32;
            v46 = v_fsub32x4(v42, v44);
            *(float_u *)local_3fa8 = v45;
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
            v52 = (uint128_t)as_u32(v45 * 60.0f);
            v53 = v_fmuladd32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v44);
            v54 = v_fsub32x4(v42, v53);
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v51), v59) & v_fcmp_ole32x4(v59, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51))) & 7) != 0) {
                v53 = v42;
            }
            *(uint128_t *)v43 = v53;
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf22(&local_3c58);
            v60 = local_3c58;
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = rcpps(u128(0x41f0000041f00000, 0x41f0000041f00000));
            v66 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63), v_fmuladd32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), u128(0xc1200000c1200000, 0xc1200000c1200000)), u128(0xc1200000c1200000, 0xc1200000c1200000))) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v65), u128(0x41f0000041f00000, 0x41f0000041f00000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v65), as_f32((uint32_t)v65)), 0.0f), 1.0f);
            if (v66 > 0.0f) {
                v67 = a1->f0x60_f32 * 8.0f;
                v68 = *(uint128_t *)v41;
                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                v72 = as_f32(rsqrtss(as_u32(v71)));
                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v71) & as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71)) > v67) {
                    v73 = *(uint128_t *)v43;
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = rsqrtps(v76);
                    v78 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77);
                    if (as_f32(as_u32(as_f32((uint32_t)v78) * as_f32((uint32_t)v76)) & (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v76))) > v67) {
                        v79 = v_fmul32x4(v_fcmp_olt32x4(0, v76) & v_fmul32x4(v78, v73), v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0));
                        v80 = v_fsub32x4(v79, v68);
                        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = rsqrtps(v83);
                        v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
                        v86 = *(float_u *)local_3fa8;
                        v87 = (uint128_t)as_u32(v66 * (v86 + v86));
                        v88 = v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v68);
                        v89 = v_fsub32x4(v79, v88);
                        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = rsqrtps(v92);
                        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v85), v94) & v_fcmp_ole32x4(v94, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v85))) & 7) != 0) {
                            v88 = v79;
                        }
                        *(uint128_t *)v41 = v88;
                    }
                }
            }
            v95 = *(ptr_u *)(sub_14036f1a0(((void *)(*(uint64_u *)(a2->f0x10_64 + 16)))) + 8);
            *(uint128_t *)&local_3e48[192] = VCALL(v95, 17)(v95);
            sub_14540f110(((struct class_146696f80 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_3c48)), 0);
            v96 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c48));
            v97 = *(uint32_u *)&local_3c48[8];
            if (v97 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v96->f0x8_64)))) {
                v98 = u128(0x3f80000000000000, 0x0);
            } else {
                v99 = VCALL(v96, 30)(v96, v97);
                VCALL(v96, 33)(v96, (uint32_t)v99, local_3e48);
                v98 = *(uint128_t *)local_3e48;
            }
            v100 = (void *)v96->f0x0_64;
            *(uint128_t *)&local_3e48[256] = v98;
            VTCALL(v100, 17)(v96, local_3e48);
            v101 = *(uint128_t *)&local_3e48[32];
            v102 = *(uint128_t *)local_3e48;
            v103 = *(uint128_t *)a1;
            v104 = (struct s_144e05fa0_0 *)v96->f0x8_64;
            *(uint128_t *)&local_3e48[160] = *(uint128_t *)&local_3e48[16];
            v105 = *(uint32_u *)local_3e48;
            *(uint128_t *)&local_3e48[144] = v101;
            v106 = *(uint32_u *)&local_3e48[20];
            v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
            *(uint128_t *)&local_3e48[176] = v102;
            *(uint128_t *)&local_3e48[240] = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            v108 = *(uint32_u *)&local_3e48[40];
            *(uint128_t *)&local_3e48[224] = v107;
            *(uint128_t *)&local_3e48[208] = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
            if (v97 == (uint32_t)sub_144e05fa0(v104)) {
                v109 = u128(0x3f80000000000000, 0x0);
            } else {
                v110 = VCALL(v96, 30)(v96, v97, v107);
                VCALL(v96, 33)(v96, (uint32_t)v110, local_3e48);
                v109 = *(uint128_t *)local_3e48;
            }
            VCALL(v96, 17)(v96, local_3e48);
            v111 = *(uint128_t *)local_3e48;
            v112 = *(uint128_t *)&local_3e48[16];
            v113 = *(uint128_t *)&local_3e48[32];
            v114 = *(uint32_u *)local_3e48;
            v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
            v116 = *(uint32_u *)&local_3e48[20];
            v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
            v118 = *(uint32_u *)&local_3e48[40];
            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
            local_3cf8 = v103;
            v120 = v_shuffle32x4(v113, v_shuffle32x4(v111, v112, 0, 5, 2, 3), 4, 5, 2, 3);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 6), v_shuffle32x4(v120, v120, 1, 2, 4, 5));
            v122 = v_fadd32x4(v121, v_shuffle32x4(v120, v120, 0, 1, 6, 4));
            v123 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v120, v121), v122, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v124 = rsqrtps(v123);
            v125 = v_shuffle32x4(v_shuffle32x4(v112, v113, 4, 5, 2, 3), v111, 2, 0, 5, 4);
            v126 = v_shuffle32x4(v_shuffle32x4(v111, v112, 4, 5, 2, 3), v113, 0, 5, 2, 3);
            v127 = v_shuffle32x4(v126, v126, 1, 2, 4, 4);
            v128 = v_fadd32x4(v125, v127);
            v129 = v_fsub32x4(v125, v127);
            v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v131 = v_shuffle32x4(v128, v129, 4, 1, 2, 3);
            v132 = v_shuffle32x4(v128, v129, 0, 5, 2, 3);
            v133 = (uint32_t)v130;
            v134 = (uint32_t)v_fcmp_olt32x4(0, v122);
            v135 = v_select32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v130, v130, 3, 3, 7, 7), v_shuffle32x4(v129, v123, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v115, v119) & v_fcmp_olt32x4(v117, v119), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v128, v129, 1, 0, 6, 6), v123, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v115, v117), v_fmul32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v132, v132, 1, 2), v123, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v131, v131, 0, 2, 5, 4), v123, 4, 1, 2, 3)))));
            v136 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
            v137 = v_shuffle32x4(v136, v109, 0, 5, 2, 7);
            v138 = (uint32_t)v135;
            v139 = v_shuffle32x4(v136, v109, 4, 1, 2, 7);
            local_3ce8 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_shuffle32x4(v139, v139, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_shuffle64x2(v109, v136, 1, 2), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v137, v137, 3, 2, 5, 4), v_fmul32x4(v109, v_shuffle32x4(v135, v135, 3, 3, 7, 7)))));
            sub_1453c6cc0(local_3c68, &local_3ce8, ((struct s_14007c4d0_32 *)(&local_3cf8)));
            v140 = *(uint32_u *)&local_3c68[12];
            local_3e98 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            local_3f98 = u128(0x100000001, 0x100000001);
            v141 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v142 = v141 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v143 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v142);
            v144 = rsqrtps(v143);
            v145 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v143) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v143);
            v146 = v_fmul32x4(v141, v141);
            v147 = v_fmuladd32x4(v_fmul32x4(v146, v146), v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v148 = v_select32x4(v141, v_fmuladd32x4(v_fneg32x4(v147), v145, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v145, v147));
            v149 = v_fadd32x4(v148, v148);
            v150 = v_fcmp_olt32x4(v149, 0);
            v151 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v149, v_select32x4(v150, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v150, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v149);
            local_3f68 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v152 = v_fmul32x4(v151, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v153 = v_ftosi_rtz32x4(v_fadd32x4(v152, (v152 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v154 = v_sitof32x4(v153);
            v155 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v154, v_fmuladd32x4(v154, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v151)));
            local_3f78 = u128(0x200000002, 0x200000002);
            v156 = v_fmul32x4(v155, v155);
            v157 = v_fmuladd32x4(v_fmul32x4(v156, v155), v_fmuladd32x4(v156, v_fmuladd32x4(v156, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v155);
            v158 = v_fmuladd32x4(v156, v_fmuladd32x4(v156, v_fmuladd32x4(v156, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v159 = v153 & u128(0x100000001, 0x100000001);
            v160 = v_select32x4(v_eq32x4(v159, 0), v157, v158);
            v161 = v_select32x4(v_sub32x4(0, v159), v157, v158);
            v162 = v160 ^ u128(0x8000000080000000, 0x8000000080000000);
            v163 = *(uint128_t *)local_3c68;
            v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = rsqrtps(v166);
            v168 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v153 & u128(0x200000002, 0x200000002), 0), v160, v162), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v166) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v163)), v_select32x4(v_eq32x4(v_sub32x4(v153, v_eq32x4(v162, v162)) & u128(0x200000002, 0x200000002), 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v169 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v168);
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v172 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v171), v171, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v173 = rsqrtps(v172);
            v174 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v172);
            v175 = rcpps(v171);
            v176 = v_fmul32x4(v174, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v171, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), v175, v175));
            v177 = rcpps(v176);
            v178 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v176 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v179 = v_select32x4(v178, v_fmuladd32x4(v_fmuladd32x4(v176, v177, u128(0xbf800000bf800000, 0xbf800000bf800000)), v177, v_fneg32x4(v177)), v176);
            v180 = v_fmul32x4(v179, v179);
            v181 = v_fmul32x4(v180, v180);
            v182 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v181, v181), v179), v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v180, v179), v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v178 & ((v176 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v179)));
            v183 = v174 ^ u128(0x8000000080000000, 0x8000000080000000);
            v184 = v171 ^ u128(0x8000000080000000, 0x8000000080000000);
            v185 = v_select32x4(v_fcmp_oeq32x4(v171, v184), v_select32x4(v_fcmp_olt32x4(v183, v174), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v171, v184), v_fadd32x4(v182, v_select32x4(v_fcmp_olt32x4(v174, v183), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v182));
            v186 = v_fround_rne32x4(v_fmul32x4(v185, u128(0x3ea2f983, 0x3ea2f983)));
            v187 = v_fmuladd32x4(v186, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v185, u128(0x3f800000, 0x3f800000)));
            v188 = v_fmul32x4(v187, v187);
            v189 = v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v190 = rcpps(v174);
            v191 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v186) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v189, v187), v_fmuladd32x4(v_fneg32x4(v187), v189, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v174, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v190, v190));
            v192 = (uint32_t)v191;
            v193 = v_fmuladd32x4(v168, v_shuffle32x4(v191, v191, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v192, v192, 0, 0, 0, 0)));
            v194 = v_fmul32x4(v193, v193);
            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
            v197 = rsqrtps(v196);
            v198 = v_select32x4(v_fcmp_oeq32x4(v174, v183), u128(0x3f80000000000000, 0x0), v_fmul32x4(v193, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197)));
            ((struct class_146699460 *)((struct class_146699460 *)local_3c38))->vf21(local_3e88, ((uint64_t)&local_3cf8 & 0xffffffffffffff00) | 1);
            VCALL(local_3c38, 17)(local_3c38, local_3e48);
            v199 = *(uint128_t *)local_3e48;
            v200 = *(uint128_t *)&local_3e48[16];
            v201 = *(uint128_t *)&local_3e48[32];
            v202 = *(uint32_u *)local_3e48;
            v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
            v204 = *(uint32_u *)&local_3e48[20];
            v205 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
            v206 = *(uint32_u *)&local_3e48[40];
            v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
            v208 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v209 = v_shuffle32x4(v201, v_shuffle32x4(v199, v200, 0, 5, 2, 3), 4, 5, 2, 3);
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 6), v_shuffle32x4(v209, v209, 1, 2, 4, 5));
            v211 = v_fadd32x4(v210, v_shuffle32x4(v209, v209, 0, 1, 6, 4));
            v212 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v209, v210), v211, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v213 = rsqrtps(v212);
            v214 = v_shuffle32x4(v_shuffle32x4(v200, v201, 4, 5, 2, 3), v199, 2, 0, 5, 4);
            v215 = v_shuffle32x4(v_shuffle32x4(v199, v200, 4, 5, 2, 3), v201, 0, 5, 2, 3);
            v216 = v_shuffle32x4(v215, v215, 1, 2, 4, 4);
            v217 = v_fadd32x4(v214, v216);
            v218 = v_fsub32x4(v214, v216);
            v219 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v220 = v_shuffle32x4(v217, v218, 4, 1, 2, 3);
            v221 = v_shuffle32x4(v217, v218, 0, 5, 2, 3);
            v222 = (uint32_t)v219;
            v223 = (uint32_t)v198;
            v224 = (uint32_t)v_fcmp_olt32x4(0, v211);
            v225 = v_select32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v219, v219, 3, 3, 7, 7), v_shuffle32x4(v218, v212, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v203, v207) & v_fcmp_olt32x4(v205, v207), v_fmul32x4(v_shuffle32x4(v219, v219, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v217, v218, 1, 0, 6, 6), v212, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v203, v205), v_fmul32x4(v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v221, v221, 1, 2), v212, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v220, v220, 0, 2, 5, 4), v212, 4, 1, 2, 3)))));
            v226 = v225 ^ u128(0x8000000080000000, 0x8000000080000000);
            v227 = v_shuffle32x4(v226, v225, 0, 5, 2, 7);
            v228 = v_shuffle32x4(v226, v225, 4, 1, 2, 7);
            v229 = v_fmuladd32x4(v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_shuffle32x4(v228, v228, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_shuffle64x2(v225, v226, 1, 2), v_fmuladd32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_shuffle32x4(v227, v227, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v198, v198, 3, 3, 7, 7), v225))));
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf19(local_3c88, v208);
            sub_141bdc390(((uint64_t)(&local_3c78)), local_3c38, local_3c88);
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf19(local_3ca8, v208);
            sub_141bdc630(((uint64_t)(&local_3c98)), ((struct class_146699460 *)(local_3c38)), local_3ca8);
            v230 = v_fsub32x4(local_3c78, local_3c98);
            v231 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 141);
            *(ptr_u *)&local_3e48[8] = local_3c38;
            *(uint8_t *)&local_3e48[16] = v231;
            *(ptr_u *)local_3e48 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3e48))->vf1(&local_3cb8);
            v232 = local_3cb8;
            *(uint64_u *)&local_3e48[128] = 0x8000000080000000;
            *(uint64_u *)&local_3e48[136] = 0x8000000080000000;
            v233 = v_shuffle32x4(v_fmul32x4(v232, v230), 0, 0, 1, 2, 7);
            v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
            if (as_f32((uint32_t)v235) >= 0.0f) {
                v236 = f32_min_x86(as_f32((uint32_t)v235), 50.0f);
            } else {
                v236 = f32_max_x86(as_f32((uint32_t)v235), -50.0f);
            }
            v237 = v_shuffle32x4(v229, v229, 3, 3, 7, 7);
            v238 = *(uint32_u *)local_3e88;
            v239 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
            local_3fb8 = v229;
            v240 = *(uint32_u *)&local_3e88[16];
            v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
            v242 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v236), (uint128_t)as_u32(v236), 0, 0, 0, 0), v232, v_fmuladd32x4(v_fneg32x4(v235), v232, v230));
            *(uint128_t *)&local_3e48[112] = v237;
            local_3ec8 = v239;
            local_3ee8 = v241;
            v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
            v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
            v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
            v246 = rsqrtps(v245);
            v247 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v242);
            v248 = v_fadd32x4(v229, v229);
            v249 = v_shuffle32x4(v229, v229, 1, 2, 4, 7);
            v250 = v_select32x4(v_fcmp_olt32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v245), v_fmul32x4(v247, u128(0x4248000042480000, 0x4248000042480000)), v_select32x4(v_fcmp_olt32x4(v245, 0), v_fmul32x4(v247, 0), v242));
            v251 = v_shuffle32x4(v229, v229, 2, 0, 5, 7);
            local_3f28 = v250;
            v252 = v_shuffle32x4(v248, v248, 1, 2, 4, 7);
            v253 = v_shuffle32x4(v248, v248, 2, 0, 5, 7);
            v254 = v_fneg32x4(v237);
            v255 = v_fmuladd32x4(v254, v253, v_fmul32x4(v249, v248));
            v256 = v_fmuladd32x4(v251, v248, v_fmul32x4(v237, v252));
            v257 = v_fmuladd32x4(v_fneg32x4(v253), v251, v_fneg32x4(v_fmuladd32x4(v249, v252, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v258 = v_shuffle32x4(v255, v_shuffle32x4(v257, v256, 0, 5, 2, 3), 4, 5, 2, 3);
            v259 = v_shuffle32x4(v257, v_shuffle32x4(v256, v255, 0, 5, 2, 3), 4, 5, 2, 3);
            v260 = *(uint32_u *)&local_3e88[4];
            v261 = v_shuffle32x4(v260, v260, 0, 0, 0, 0);
            v262 = v_shuffle32x4(v256, v_shuffle32x4(v255, v257, 0, 5, 2, 3), 4, 5, 2, 3);
            local_3eb8 = v261;
            v263 = *(uint32_u *)&local_3e88[8];
            v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
            local_3f88 = v264;
            v265 = v_fmuladd32x4(v264, v259, v_fmuladd32x4(v261, v262, v_fmul32x4(v239, v258)));
            v266 = *(uint32_u *)&local_3e88[20];
            v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
            local_3ed8 = v267;
            v268 = *(uint32_u *)&local_3e88[24];
            v269 = v_shuffle32x4(v268, v268, 0, 0, 0, 0);
            v270 = v_fmuladd32x4(v269, v259, v_fmuladd32x4(v267, v262, v_fmul32x4(v241, v258)));
            local_3ea8 = v269;
            v271 = (uint32_t)v257;
            v272 = (uint32_t)v255;
            v273 = *(uint32_u *)&local_3e88[32];
            v274 = v_shuffle32x4(v273, v273, 0, 0, 0, 0);
            local_3f48 = v274;
            v275 = *(uint32_u *)&local_3e88[36];
            v276 = v_shuffle32x4(v275, v275, 0, 0, 0, 0);
            v277 = *(uint32_u *)&local_3e88[40];
            v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
            local_3f58 = v276;
            v279 = v_fmuladd32x4(v278, v259, v_fmuladd32x4(v276, v262, v_fmul32x4(v274, v258)));
            v280 = (uint32_t)v256;
            local_3f38 = v278;
            v281 = v_fmuladd32x4(v279, v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fmuladd32x4(v270, v_shuffle32x4(v272, v272, 0, 0, 0, 0), v_fmul32x4(v265, v_shuffle32x4(v271, v271, 0, 0, 0, 0))));
            v282 = v_fmuladd32x4(v279, v_shuffle32x4(v255, v255, 1, 1, 5, 5), v_fmuladd32x4(v270, v_shuffle32x4(v257, v257, 1, 1, 5, 5), v_fmul32x4(v265, v_shuffle32x4(v256, v256, 1, 1, 5, 5))));
            v283 = v_fmuladd32x4(v279, v_shuffle32x4(v257, v257, 2, 2, 6, 6), v_fmuladd32x4(v270, v_shuffle32x4(v256, v256, 2, 2, 6, 6), v_fmul32x4(v265, v_shuffle32x4(v255, v255, 2, 2, 6, 6))));
            v284 = v_shuffle32x4(v281, v281, 1, 2, 4, 7);
            v285 = v_shuffle32x4(v281, v281, 2, 0, 5, 7);
            v286 = v_shuffle32x4(v282, v282, 2, 0, 5, 7);
            v287 = v_shuffle32x4(v282, v282, 1, 2, 4, 7);
            v288 = v_shuffle32x4(v283, v283, 1, 2, 4, 7);
            v289 = v_shuffle32x4(v283, v283, 2, 0, 5, 7);
            v290 = v_fmuladd32x4(v_fneg32x4(v287), v285, v_fmul32x4(v286, v284));
            v291 = v_fmuladd32x4(v_fneg32x4(v284), v289, v_fmul32x4(v288, v285));
            v292 = v_shuffle32x4(v250, v250, 2, 0, 5, 7);
            v293 = v_shuffle32x4(v250, v250, 1, 2, 4, 7);
            v294 = v_fmuladd32x4(v_fneg32x4(v288), v286, v_fmul32x4(v287, v289));
            local_3f18 = v292;
            local_3f08 = v293;
            v295 = v_fmuladd32x4(v_fneg32x4(v251), v293, v_fmul32x4(v292, v249));
            v296 = v_fadd32x4(v295, v295);
            v297 = *(uint128_t *)&local_3e48[128];
            v298 = v_shuffle32x4(v_fmul32x4(v283, v290), 0, 0, 1, 2, 7);
            v299 = v_shuffle32x4(v291, 0, 0, 4, 1, 5);
            v300 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
            v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
            v302 = rcpps(v301);
            v303 = *(uint128_t *)v43;
            v304 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v302, v301, u128(0xbf800000bf800000, 0xbf800000bf800000))), v302, v302);
            v305 = v_shuffle32x4(v294, v290, 0, 4, 1, 5);
            local_3ef8 = v303;
            v306 = v_fadd32x4(v_fadd32x4(v303, v_fmuladd32x4(v254, v296, v_fneg32x4(v250))), v_fmuladd32x4(v251, v_shuffle32x4(v296, v296, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v296, v296, 2, 0, 5, 7), v249))));
            v307 = (uint32_t)v306;
            v308 = local_3f78;
            v309 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v294, v290, 2, 6, 3, 7), v_shuffle32x4(v291, 0, 2, 6, 3, 7), 0, 4, 1, 5), v304), v_shuffle32x4(v306, v306, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v305, v299, 2, 6, 3, 7), v304), v_shuffle32x4(v306, v306, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v305, v299, 0, 4, 1, 5), v_shuffle32x4(v307, v307, 0, 0, 0, 0)), v304)));
            v310 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
            v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
            v313 = rsqrtps(v312);
            v314 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v313, v313), v312), u128(0x3f0000003f000000, 0x3f0000003f000000)), v313, v313);
            v315 = 0.5f * *(float_u *)local_3fa8 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v312)) & as_u32(as_f32((uint32_t)v314) * as_f32((uint32_t)v312)));
            v316 = (uint128_t)as_u32(v315 * 0.31830987f);
            v317 = v_shuffle32x4(v316, v316, 0, 0, 0, 0);
            v318 = (uint128_t)as_u32(v315 * 0.5f);
            v319 = v_ftosi_rtz32x4(v_fadd32x4(v317, (v297 & v317) | local_3f68));
            v320 = v_sitof32x4(v319);
            v321 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v320, v_fmuladd32x4(v320, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v318, v318, 0, 0, 0, 0)));
            v322 = v_fmul32x4(v321, v321);
            v323 = v_fmuladd32x4(v_fmul32x4(v322, v321), v_fmuladd32x4(v322, v_fmuladd32x4(v322, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v321);
            v324 = v_fmuladd32x4(v322, v_fmuladd32x4(v322, v_fmuladd32x4(v322, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v325 = v319 & local_3f98;
            v326 = v_select32x4(v_eq32x4(v325, 0), v323, v324);
            v327 = v_select32x4(v_sub32x4(0, v325), v323, v324);
            v328 = v297 ^ v326;
            v329 = v_select32x4(v_eq32x4(v308 & v_sub32x4(v319, v_eq32x4(v328, v328)), 0), v327, v297 ^ v327);
            v330 = local_3fb8;
            v331 = v_fmul32x4(v_select32x4(v_eq32x4(v308 & v319, 0), v326, v328), v_fcmp_olt32x4(0, v312) & v_fmul32x4(v314, v309));
            v332 = v297 ^ v330;
            v333 = v_shuffle32x4(v332, v330, 0, 5, 2, 7);
            v334 = v_shuffle32x4(v333, v333, 3, 2, 5, 4);
            v335 = (uint32_t)v331;
            *(uint128_t *)&local_3e48[96] = v334;
            v336 = v_shuffle64x2(v330, v332, 1, 2);
            v337 = v_shuffle32x4(v332, v330, 4, 1, 2, 7);
            v338 = v_shuffle32x4(v337, v337, 1, 0, 7, 6);
            *(uint128_t *)&local_3e48[80] = v336;
            *(uint128_t *)&local_3e48[64] = v338;
            v339 = v_fmuladd32x4(v338, v_shuffle32x4(v331, v331, 2, 2, 6, 6), v_fmuladd32x4(v336, v_shuffle32x4(v331, v331, 1, 1, 5, 5), v_fmuladd32x4(v334, v_shuffle32x4(v335, v335, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v329, v329, 3, 3, 7, 7), v330))));
            v340 = v_fadd32x4(v339, v339);
            v341 = v_shuffle32x4(v339, v339, 1, 2, 4, 7);
            v342 = v_shuffle32x4(v339, v339, 3, 3, 7, 7);
            v343 = v_shuffle32x4(v339, v339, 2, 0, 5, 7);
            v344 = v_shuffle32x4(v340, v340, 1, 2, 4, 7);
            v345 = v_shuffle32x4(v340, v340, 2, 0, 5, 7);
            v346 = v_fneg32x4(v342);
            v347 = v_fmuladd32x4(v346, v345, v_fmul32x4(v341, v340));
            v348 = v_fmuladd32x4(v343, v340, v_fmul32x4(v342, v344));
            v349 = v_fmuladd32x4(v_fneg32x4(v345), v343, v_fneg32x4(v_fmuladd32x4(v341, v344, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v350 = (uint32_t)v347;
            v351 = (uint32_t)v349;
            v352 = v_shuffle32x4(v347, v_shuffle32x4(v349, v348, 0, 5, 2, 3), 4, 5, 2, 3);
            v353 = v_shuffle32x4(v348, v_shuffle32x4(v347, v349, 0, 5, 2, 3), 4, 5, 2, 3);
            v354 = v_shuffle32x4(v349, v_shuffle32x4(v348, v347, 0, 5, 2, 3), 4, 5, 2, 3);
            v355 = local_3f68;
            v356 = v_fmuladd32x4(v354, local_3ea8, v_fmuladd32x4(v353, local_3ed8, v_fmul32x4(v352, local_3ee8)));
            v357 = v_fmuladd32x4(v354, local_3f88, v_fmuladd32x4(v353, local_3eb8, v_fmul32x4(v352, local_3ec8)));
            v358 = v_fmuladd32x4(v354, local_3f38, v_fmuladd32x4(v353, local_3f58, v_fmul32x4(v352, local_3f48)));
            v359 = (uint32_t)v348;
            v360 = v_fmuladd32x4(v358, v_shuffle32x4(v359, v359, 0, 0, 0, 0), v_fmuladd32x4(v356, v_shuffle32x4(v350, v350, 0, 0, 0, 0), v_fmul32x4(v357, v_shuffle32x4(v351, v351, 0, 0, 0, 0))));
            v361 = v_fmuladd32x4(v358, v_shuffle32x4(v347, v347, 1, 1, 5, 5), v_fmuladd32x4(v356, v_shuffle32x4(v349, v349, 1, 1, 5, 5), v_fmul32x4(v357, v_shuffle32x4(v348, v348, 1, 1, 5, 5))));
            v362 = v_shuffle32x4(v360, v360, 2, 0, 5, 7);
            v363 = v_fmuladd32x4(v358, v_shuffle32x4(v349, v349, 2, 2, 6, 6), v_fmuladd32x4(v356, v_shuffle32x4(v348, v348, 2, 2, 6, 6), v_fmul32x4(v357, v_shuffle32x4(v347, v347, 2, 2, 6, 6))));
            v364 = v_shuffle32x4(v360, v360, 1, 2, 4, 7);
            v365 = v_shuffle32x4(v361, v361, 2, 0, 5, 7);
            v366 = v_shuffle32x4(v361, v361, 1, 2, 4, 7);
            v367 = v_shuffle32x4(v363, v363, 2, 0, 5, 7);
            v368 = v_fmuladd32x4(v_fneg32x4(v366), v362, v_fmul32x4(v364, v365));
            v369 = v_shuffle32x4(v363, v363, 1, 2, 4, 7);
            v370 = v_fmuladd32x4(v_fneg32x4(v369), v365, v_fmul32x4(v366, v367));
            v371 = v_fmuladd32x4(v_fneg32x4(v364), v367, v_fmul32x4(v369, v362));
            v372 = v_shuffle32x4(v_fmul32x4(v368, v363), 0, 0, 1, 2, 7);
            v373 = v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7));
            v374 = v_fmuladd32x4(v_fneg32x4(v343), local_3f08, v_fmul32x4(v341, local_3f18));
            v375 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
            v376 = v_fadd32x4(v374, v374);
            v377 = local_3f98;
            v378 = rcpps(v375);
            v379 = v_shuffle32x4(v371, 0, 0, 4, 1, 5);
            v380 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v346, v376, v_fneg32x4(local_3f28)), local_3ef8), v_fmuladd32x4(v343, v_shuffle32x4(v376, v376, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v341, v_shuffle32x4(v376, v376, 2, 0, 5, 7)))));
            v381 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v378, v375, u128(0xbf800000bf800000, 0xbf800000bf800000))), v378, v378);
            v382 = v_shuffle32x4(v370, v368, 0, 4, 1, 5);
            v383 = local_3f78;
            v384 = (uint32_t)v380;
            v385 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v370, v368, 2, 6, 3, 7), v_shuffle32x4(v371, 0, 2, 6, 3, 7), 0, 4, 1, 5), v381), v_shuffle32x4(v380, v380, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v382, v379, 2, 6, 3, 7), v381), v_shuffle32x4(v380, v380, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v384, v384, 0, 0, 0, 0), v_shuffle32x4(v382, v379, 0, 4, 1, 5)), v381)));
            v386 = v_shuffle32x4(v_fmul32x4(v385, v385), 0, 0, 1, 2, 7);
            v387 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
            v388 = v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7));
            v389 = rsqrtps(v388);
            v390 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v389, v389), v388), u128(0x3f0000003f000000, 0x3f0000003f000000)), v389, v389);
            v391 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v388)) & as_u32(as_f32((uint32_t)v390) * as_f32((uint32_t)v388))) * *(float_u *)local_3fa8;
            v392 = (uint128_t)as_u32(v391 * 0.31830987f);
            v393 = v_shuffle32x4(v392, v392, 0, 0, 0, 0);
            v394 = (uint128_t)as_u32(v391 * 0.5f);
            v395 = v_ftosi_rtz32x4(v_fadd32x4(v393, v355 | (v297 & v393)));
            v396 = v_sitof32x4(v395);
            v397 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v396, v_fmuladd32x4(v396, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v394, v394, 0, 0, 0, 0)));
            v398 = v_fmul32x4(v397, v397);
            v399 = v_fmuladd32x4(v_fmul32x4(v398, v397), v_fmuladd32x4(v398, v_fmuladd32x4(v398, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v397);
            v400 = v_fmuladd32x4(v398, v_fmuladd32x4(v398, v_fmuladd32x4(v398, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v401 = v377 & v395;
            v402 = v_select32x4(v_eq32x4(v401, 0), v399, v400);
            v403 = v_select32x4(v_sub32x4(0, v401), v399, v400);
            v404 = local_3e98;
            v405 = v_fmul32x4(v_fcmp_olt32x4(0, v388) & v_fmul32x4(v385, v390), v_select32x4(v_eq32x4(v383 & v395, 0), v402, v297 ^ v402));
            v406 = v_select32x4(v_eq32x4(v383 & v_sub32x4(v395, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v403, v297 ^ v403);
            v407 = (uint32_t)v405;
            v408 = v_fmuladd32x4(v_shuffle32x4(v405, v405, 2, 2, 6, 6), *(uint128_u *)&local_3e48[64], v_fmuladd32x4(v_shuffle32x4(v405, v405, 1, 1, 5, 5), *(uint128_u *)&local_3e48[80], v_fmuladd32x4(v_shuffle32x4(v407, v407, 0, 0, 0, 0), *(uint128_u *)&local_3e48[96], v_fmul32x4(v_shuffle32x4(v406, v406, 3, 3, 7, 7), local_3fb8))));
            v409 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v408, v408, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v410 = v404 & v409;
            v411 = v_fmul32x4(v409, v409);
            v412 = v_fmuladd32x4(v_fmul32x4(v411, v411), v_fmuladd32x4(v410, v_fmuladd32x4(v410, v_fmuladd32x4(v410, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v410, v_fmuladd32x4(v410, v_fmuladd32x4(v410, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v413 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v410);
            v414 = rsqrtps(v413);
            v415 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v413) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v414, v414), v413), u128(0x3f0000003f000000, 0x3f0000003f000000)), v414, v414), v413);
            v416 = v_select32x4(v409, v_fmuladd32x4(v_fneg32x4(v412), v415, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v415, v412));
            v417 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v416), v416, v_fadd32x4(v416, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v418 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v417);
            v419 = v_ftosi_rtz32x4(v_fadd32x4(v418, v355 | (v297 & v418)));
            v420 = v_sitof32x4(v419);
            v421 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v420, v_fmuladd32x4(v420, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v417)));
            v422 = v_fmul32x4(v421, v421);
            v423 = v_fmuladd32x4(v_fmul32x4(v422, v421), v_fmuladd32x4(v422, v_fmuladd32x4(v422, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v421);
            v424 = v_fmuladd32x4(v422, v_fmuladd32x4(v422, v_fmuladd32x4(v422, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v425 = v377 & v419;
            v426 = v_select32x4(v_eq32x4(v425, 0), v423, v424);
            v427 = v_select32x4(v_sub32x4(0, v425), v423, v424);
            v428 = v_shuffle32x4(v_fmul32x4(v408, v408), 0, 0, 1, 2, 7);
            v429 = v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7));
            v430 = v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7));
            v431 = rsqrtps(v430);
            v432 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v430), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v383 & v419, 0), v426, v297 ^ v426), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v431, v431), v430), u128(0x3f0000003f000000, 0x3f0000003f000000)), v431, v431), v408)), v_select32x4(v_eq32x4(v383 & v_sub32x4(v419, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v427, v297 ^ v427), 0, 1, 2, 7), v408);
            v433 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_3e48[112], u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v434 = v404 & v433;
            v435 = v_fmul32x4(v433, v433);
            v436 = v_fmuladd32x4(v_fmul32x4(v435, v435), v_fmuladd32x4(v434, v_fmuladd32x4(v434, v_fmuladd32x4(v434, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v434, v_fmuladd32x4(v434, v_fmuladd32x4(v434, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v437 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v434);
            v438 = rsqrtps(v437);
            v439 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v437) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v438, v438), v437), u128(0x3f0000003f000000, 0x3f0000003f000000)), v438, v438), v437);
            v440 = v_select32x4(v433, v_fmuladd32x4(v_fneg32x4(v436), v439, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v439, v436));
            v441 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v440), v440, v_fadd32x4(v440, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v442 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v441);
            v443 = v_ftosi_rtz32x4(v_fadd32x4(v442, v355 | (v297 & v442)));
            v444 = v_sitof32x4(v443);
            v445 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v444, v_fmuladd32x4(v444, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v441, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v446 = v_fmul32x4(v445, v445);
            v447 = v_fmuladd32x4(v_fmul32x4(v446, v445), v_fmuladd32x4(v446, v_fmuladd32x4(v446, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v445);
            v448 = v_fmuladd32x4(v446, v_fmuladd32x4(v446, v_fmuladd32x4(v446, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v449 = v377 & v443;
            v450 = v_select32x4(v_eq32x4(v449, 0), v447, v448);
            v451 = v_select32x4(v_sub32x4(0, v449), v447, v448);
            v452 = local_3fb8;
            v453 = v_shuffle32x4(v_fmul32x4(v452, v452), 0, 0, 1, 2, 7);
            v454 = v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7));
            v455 = v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7));
            v456 = rsqrtps(v455);
            v457 = (uint32_t)v432;
            v458 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v455), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v456, v456), v455), u128(0x3f0000003f000000, 0x3f0000003f000000)), v456, v456), v452), v_select32x4(v_eq32x4(v383 & v443, 0), v450, v297 ^ v450)), v_select32x4(v_eq32x4(v383 & v_sub32x4(v443, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v451, v297 ^ v451), 0, 1, 2, 7), v452);
            v459 = v297 ^ v458;
            v460 = v_shuffle32x4(v459, v458, 0, 5, 2, 7);
            v461 = v_shuffle32x4(v459, v458, 4, 1, 2, 7);
            v462 = v_fmuladd32x4(v_shuffle32x4(v432, v432, 2, 2, 6, 6), v_shuffle32x4(v461, v461, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v432, v432, 1, 1, 5, 5), v_shuffle64x2(v458, v459, 1, 2), v_fmuladd32x4(v_shuffle32x4(v457, v457, 0, 0, 0, 0), v_shuffle32x4(v460, v460, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v432, v432, 3, 3, 7, 7), v458))));
            v463 = v_fadd32x4(v462, v462);
            v464 = v_shuffle32x4(v462, v462, 3, 3, 7, 7);
            v465 = v_shuffle32x4(v462, v462, 1, 2, 4, 7);
            v466 = v_shuffle32x4(v462, v462, 2, 0, 5, 7);
            v467 = v_shuffle32x4(v463, v463, 1, 2, 4, 7);
            v468 = v_shuffle32x4(v463, v463, 2, 0, 5, 7);
            v469 = v_fmuladd32x4(v466, v463, v_fmul32x4(v467, v464));
            v470 = v_fmuladd32x4(v_fneg32x4(v468), v466, v_fneg32x4(v_fmuladd32x4(v465, v467, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v471 = v_fneg32x4(v464);
            v472 = v_fmuladd32x4(v471, v468, v_fmul32x4(v465, v463));
            v473 = v_shuffle32x4(v472, v_shuffle32x4(v470, v469, 0, 5, 2, 3), 4, 5, 2, 3);
            v474 = v_shuffle32x4(v469, v_shuffle32x4(v472, v470, 0, 5, 2, 3), 4, 5, 2, 3);
            v475 = v_shuffle32x4(v470, v_shuffle32x4(v469, v472, 0, 5, 2, 3), 4, 5, 2, 3);
            v476 = (uint32_t)v472;
            v477 = v_fmuladd32x4(v475, local_3ea8, v_fmuladd32x4(v474, local_3ed8, v_fmul32x4(v473, local_3ee8)));
            v478 = v_fmuladd32x4(v475, local_3f38, v_fmuladd32x4(v474, local_3f58, v_fmul32x4(v473, local_3f48)));
            v479 = v_fmuladd32x4(v475, local_3f88, v_fmuladd32x4(v474, local_3eb8, v_fmul32x4(v473, local_3ec8)));
            v480 = (uint32_t)v470;
            v481 = (uint32_t)v469;
            v482 = v_fmuladd32x4(v478, v_shuffle32x4(v481, v481, 0, 0, 0, 0), v_fmuladd32x4(v477, v_shuffle32x4(v476, v476, 0, 0, 0, 0), v_fmul32x4(v479, v_shuffle32x4(v480, v480, 0, 0, 0, 0))));
            v483 = v_fmuladd32x4(v478, v_shuffle32x4(v472, v472, 1, 1, 5, 5), v_fmuladd32x4(v477, v_shuffle32x4(v470, v470, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v469, v469, 1, 1, 5, 5), v479)));
            v484 = v_shuffle32x4(v482, v482, 2, 0, 5, 7);
            v485 = v_fmuladd32x4(v478, v_shuffle32x4(v470, v470, 2, 2, 6, 6), v_fmuladd32x4(v477, v_shuffle32x4(v469, v469, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v472, v472, 2, 2, 6, 6), v479)));
            v486 = v_shuffle32x4(v482, v482, 1, 2, 4, 7);
            v487 = v_shuffle32x4(v483, v483, 2, 0, 5, 7);
            v488 = v_shuffle32x4(v483, v483, 1, 2, 4, 7);
            v489 = v_shuffle32x4(v485, v485, 2, 0, 5, 7);
            v490 = v_fmuladd32x4(v_fneg32x4(v488), v484, v_fmul32x4(v486, v487));
            v491 = v_shuffle32x4(v485, v485, 1, 2, 4, 7);
            v492 = v_fmuladd32x4(v_fneg32x4(v491), v487, v_fmul32x4(v489, v488));
            v493 = v_fmuladd32x4(v_fneg32x4(v486), v489, v_fmul32x4(v491, v484));
            v494 = v_fmuladd32x4(v_fneg32x4(v466), local_3f08, v_fmul32x4(v465, local_3f18));
            v495 = v_fadd32x4(v494, v494);
            v496 = v_shuffle32x4(v_fmul32x4(v490, v485), 0, 0, 1, 2, 7);
            v497 = v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7));
            v498 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
            v499 = rcpps(v498);
            v500 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v499, v498, u128(0xbf800000bf800000, 0xbf800000bf800000))), v499, v499);
            v501 = v_shuffle32x4(v492, v490, 0, 4, 1, 5);
            v502 = v_shuffle32x4(v493, 0, 0, 4, 1, 5);
            v503 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v471, v495, v_fneg32x4(local_3f28)), local_3ef8), v_fmuladd32x4(v466, v_shuffle32x4(v495, v495, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v495, v495, 2, 0, 5, 7), v465))));
            v504 = (uint32_t)v503;
            v505 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v492, v490, 2, 6, 3, 7), v_shuffle32x4(v493, 0, 2, 6, 3, 7), 0, 4, 1, 5), v500), v_shuffle32x4(v503, v503, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v501, v502, 2, 6, 3, 7), v500), v_shuffle32x4(v503, v503, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v504, v504, 0, 0, 0, 0), v_shuffle32x4(v501, v502, 0, 4, 1, 5)), v500)));
            v506 = v_shuffle32x4(v_fmul32x4(v505, v505), 0, 0, 1, 2, 7);
            v507 = v_fadd32x4(v_shuffle32x4(v506, v506, 0, 2, 4, 6), v_shuffle32x4(v506, v506, 1, 3, 5, 7));
            v508 = v_fadd32x4(v_shuffle32x4(v507, v507, 0, 2, 4, 6), v_shuffle32x4(v507, v507, 1, 3, 5, 7));
            v509 = rsqrtps(v508);
            v510 = v_fmul32x4(v505, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v509, v509), v508), u128(0x3f0000003f000000, 0x3f0000003f000000)), v509, v509));
            v511 = as_f32((uint32_t)*(uint128_t *)&local_3e48[192]);
            v512 = (uint128_t)as_u32(v511 * v511);
            v513 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v512, v512, 0, 0, 0, 0), v508), v_fmul32x4(v510, v_shuffle32x4((uint128_t)as_u32(v511), (uint128_t)as_u32(v511), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v508, 0), v_fmul32x4(0, v510), v505));
            v514 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v514 = v513;
            v515 = v_shuffle32x4(v_fmul32x4(v513, v513), 0, 0, 1, 2, 7);
            v516 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7));
            v517 = v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7));
            v518 = rsqrtps(v517);
            v519 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v518, v518), v517), u128(0x3f0000003f000000, 0x3f0000003f000000)), v518, v518);
            v520 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v517)), 0, 32) & insert128(v519, as_u32(as_f32((uint32_t)v519) * as_f32((uint32_t)v517)), 0, 32);
            v521 = f32_min_x86(as_f32((uint32_t)v520), v511) * *(float_u *)local_3fa8;
            local_3fb8 = v_fcmp_olt32x4(0, v517) & v_fmul32x4(v513, v519);
            v522 = f32_min_x86(v521, 3.0f);
            if (!(v522 > 0.01f)) {
                v523 = v522;
            } else {
                v524 = *(uint128_t *)&local_3e48[176];
                v525 = *(uint128_t *)&local_3e48[160];
                v526 = *(uint128_t *)&local_3e48[144];
                *(uint128_t *)local_3fa8 = insert128(v520, as_u32(v522), 0, 32);
                v527 = v_shuffle32x4(v526, v_shuffle32x4(v524, v525, 0, 5, 2, 3), 4, 5, 2, 3);
                v528 = v_shuffle32x4(v_shuffle32x4(v524, v525, 4, 5, 2, 3), v526, 0, 5, 2, 3);
                v529 = v_shuffle32x4(v_shuffle32x4(v525, v526, 4, 5, 2, 3), v524, 2, 0, 5, 4);
                v530 = v_shuffle32x4(v528, v528, 1, 2, 4, 4);
                v531 = v_fadd32x4(v_shuffle32x4(v527, v527, 2, 0, 5, 6), v_shuffle32x4(v527, v527, 1, 2, 4, 5));
                v532 = v_fadd32x4(v529, v530);
                v533 = v_fsub32x4(v529, v530);
                v534 = v_fadd32x4(v531, v_shuffle32x4(v527, v527, 0, 1, 6, 4));
                v535 = v_shuffle32x4(v532, v533, 0, 5, 2, 3);
                v536 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v527, v531), v534, 0, 1, 2, 7));
                v537 = *(uint128_t *)&local_3e48[224];
                v538 = rsqrtps(v536);
                v539 = v_shuffle32x4(v532, v533, 4, 1, 2, 3);
                v540 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v538, v538), v536), u128(0x3f0000003f000000, 0x3f0000003f000000)), v538, v538));
                v541 = *(uint128_t *)&local_3e48[240];
                v542 = (uint32_t)v540;
                v543 = *(uint128_t *)&local_3e48[208];
                v544 = (uint32_t)v_fcmp_olt32x4(0, v534);
                v545 = *(uint128_t *)&local_3e48[256];
                v546 = v_select32x4(v_shuffle32x4(v544, v544, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v540, v540, 3, 3, 7, 7), v_shuffle32x4(v533, v536, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v541, v543) & v_fcmp_olt32x4(v537, v543), v_fmul32x4(v_shuffle32x4(v540, v540, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v532, v533, 1, 0, 6, 6), v536, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v541, v537), v_fmul32x4(v_shuffle32x4(v540, v540, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v535, v535, 1, 2), v536, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v542, v542, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v539, v539, 0, 2, 5, 4), v536, 4, 1, 2, 3)))));
                v547 = (uint32_t)v546;
                v548 = v297 ^ v545;
                v549 = v_shuffle32x4(v548, v545, 0, 5, 2, 7);
                v550 = v_shuffle32x4(v548, v545, 4, 1, 2, 7);
                v551 = v_fmuladd32x4(v_shuffle32x4(v546, v546, 2, 2, 6, 6), v_shuffle32x4(v550, v550, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v546, v546, 1, 1, 5, 5), v_shuffle64x2(v545, v548, 1, 2), v_fmuladd32x4(v_shuffle32x4(v547, v547, 0, 0, 0, 0), v_shuffle32x4(v549, v549, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v546, v546, 3, 3, 7, 7), v545))));
                v552 = v_fadd32x4(v551, v551);
                v553 = v_shuffle32x4(v551, v551, 3, 3, 7, 7);
                v554 = v_shuffle32x4(v551, v551, 1, 2, 4, 7);
                v555 = v_shuffle32x4(v551, v551, 2, 0, 5, 7);
                v556 = v_shuffle32x4(v552, v552, 1, 2, 4, 7);
                v557 = v_shuffle32x4(v552, v552, 2, 0, 5, 7);
                v558 = v_fmuladd32x4(v555, v552, v_fmul32x4(v556, v553));
                v559 = v_fmuladd32x4(v_fneg32x4(v553), v557, v_fmul32x4(v554, v552));
                v560 = v_fmuladd32x4(v_fneg32x4(v557), v555, v_fneg32x4(v_fmuladd32x4(v554, v556, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v561 = v_shuffle32x4(v560, v_shuffle32x4(v558, v559, 0, 5, 2, 3), 4, 5, 2, 3);
                v562 = v_shuffle32x4(v559, v_shuffle32x4(v560, v558, 0, 5, 2, 3), 4, 5, 2, 3);
                v563 = v_shuffle32x4(v558, v_shuffle32x4(v559, v560, 0, 5, 2, 3), 4, 5, 2, 3);
                v564 = v_shuffle32x4(v561, v_shuffle32x4(v562, v563, 0, 5, 2, 3), 4, 5, 2, 3);
                v565 = v_fadd32x4(v_shuffle32x4(v564, v564, 2, 0, 5, 6), v_shuffle32x4(v564, v564, 1, 2, 4, 5));
                v566 = v_shuffle32x4(v_shuffle32x4(v563, v561, 4, 5, 2, 3), v562, 2, 0, 5, 4);
                v567 = v_shuffle32x4(v_shuffle32x4(v562, v563, 4, 5, 2, 3), v561, 0, 5, 2, 3);
                v568 = v_shuffle32x4(v567, v567, 1, 2, 4, 4);
                v569 = v_fadd32x4(v565, v_shuffle32x4(v564, v564, 0, 1, 6, 4));
                v570 = v_fsub32x4(v566, v568);
                v571 = v_fadd32x4(v566, v568);
                v572 = (uint32_t)v_fcmp_olt32x4(0, v569);
                v573 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v564, v565), v569, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v574 = rsqrtps(v573);
                v575 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v574, v574), v573), u128(0x3f0000003f000000, 0x3f0000003f000000)), v574, v574), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v576 = v_shuffle32x4(v560, v560, 2, 2, 6, 6);
                v577 = (uint32_t)v560;
                v578 = v_shuffle32x4(v577, v577, 0, 0, 0, 0);
                v579 = v_shuffle32x4(v560, v560, 1, 1, 5, 5);
                v580 = v_shuffle32x4(v571, v570, 0, 5, 2, 3);
                v581 = v_shuffle32x4(v571, v570, 4, 1, 2, 3);
                v582 = (uint32_t)v575;
                v583 = v_select32x4(v_shuffle32x4(v572, v572, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v575, v575, 3, 3, 7, 7), v_shuffle32x4(v570, v573, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v578, v576) & v_fcmp_olt32x4(v579, v576), v_fmul32x4(v_shuffle32x4(v575, v575, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v571, v570, 1, 0, 6, 6), v573, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v578, v579), v_fmul32x4(v_shuffle32x4(v575, v575, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v580, v580, 1, 2), v573, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v582, v582, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v581, v581, 0, 2, 5, 4), v573, 4, 1, 2, 3)))));
                v584 = local_3fb8;
                v585 = local_3f78;
                local_3f88 = v583;
                v586 = (uint128_t)as_u32(v522 * 0.5f);
                v587 = v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v522), (uint128_t)as_u32(v522), 0, 0, 0, 0), u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v588 = v587 & local_3f98;
                v589 = v_sitof32x4(v587);
                v590 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v589, v_fmuladd32x4(v589, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v586, v586, 0, 0, 0, 0)));
                v591 = v_fmul32x4(v590, v590);
                v592 = v_fmuladd32x4(v_fmuladd32x4(v591, v_fmuladd32x4(v591, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v591, v590), v590);
                v593 = v_fmuladd32x4(v591, v_fmuladd32x4(v591, v_fmuladd32x4(v591, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v594 = v_select32x4(v_eq32x4(v588, 0), v592, v593);
                v595 = v_select32x4(v_sub32x4(0, v588), v592, v593);
                v596 = *(uint128_t *)a1;
                local_3d08 = v583;
                v597 = v_fmul32x4(v584, v_select32x4(v_eq32x4(v585 & v587, 0), v594, v297 ^ v594));
                v598 = v_select32x4(v_eq32x4(v585 & v_sub32x4(v587, v_eq32x4(v594, v594)), 0), v595, v297 ^ v595);
                v599 = (uint32_t)v597;
                v600 = v297 ^ v596;
                v601 = v_shuffle32x4(v600, v596, 0, 5, 2, 7);
                v602 = v_shuffle32x4(v600, v596, 4, 1, 2, 7);
                v603 = v_fmuladd32x4(v_shuffle32x4(v597, v597, 2, 2, 6, 6), v_shuffle32x4(v602, v602, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v597, v597, 1, 1, 5, 5), v_shuffle64x2(v596, v600, 1, 2), v_fmuladd32x4(v_shuffle32x4(v599, v599, 0, 0, 0, 0), v_shuffle32x4(v601, v601, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v598, v598, 3, 3, 7, 7), v596))));
                local_3d18 = v603;
                sub_1453c6cc0(local_3cc8, &local_3d08, ((struct s_14007c4d0_32 *)(&local_3d18)));
                v604 = *(uint32_u *)&local_3cc8[12];
                v605 = local_3e98;
                v606 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v604, v604, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v607 = v605 & v606;
                v608 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v607);
                v609 = rsqrtps(v608);
                v610 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v608) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v609, v609), v608), u128(0x3f0000003f000000, 0x3f0000003f000000)), v609, v609), v608);
                v611 = v_fmul32x4(v606, v606);
                v612 = v_fmuladd32x4(v_fmul32x4(v611, v611), v_fmuladd32x4(v607, v_fmuladd32x4(v607, v_fmuladd32x4(v607, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v607, v_fmuladd32x4(v607, v_fmuladd32x4(v607, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v613 = v_select32x4(v606, v_fmuladd32x4(v_fneg32x4(v612), v610, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v610, v612));
                v614 = v_fmul32x4(v584, v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3ba3d6dd3ba3d6dd, 0x3ba3d6dd3ba3d6dd), v297 ^ u128(0x3ba3d6dd3ba3d6dd, 0x3ba3d6dd3ba3d6dd)));
                v615 = v_select32x4(v_eq32x4(v585 & u128(0x100000001, 0x100000001), 0), u128(0x3f7fff2e3f7fff2e, 0x3f7fff2e3f7fff2e), v297 ^ u128(0x3f7fff2e3f7fff2e, 0x3f7fff2e3f7fff2e));
                v616 = v297 ^ v603;
                v617 = (uint32_t)v614;
                v618 = v_shuffle32x4(v616, v603, 0, 5, 2, 7);
                v619 = v_shuffle32x4(v616, v603, 4, 1, 2, 7);
                v620 = v_fadd32x4(v613, v613);
                v621 = v_fcmp_olt32x4(v620, 0);
                local_3d28 = local_3f88;
                local_3d38 = v_fmuladd32x4(v_shuffle32x4(v614, v614, 2, 2, 6, 6), v_shuffle32x4(v619, v619, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v614, v614, 1, 1, 5, 5), v_shuffle64x2(v603, v616, 1, 2), v_fmuladd32x4(v_shuffle32x4(v617, v617, 0, 0, 0, 0), v_shuffle32x4(v618, v618, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v615, v615, 3, 3, 7, 7), v603))));
                sub_1453c6cc0(local_3cd8, &local_3d28, ((struct s_14007c4d0_32 *)(&local_3d38)));
                v622 = *(uint32_u *)&local_3cd8[12];
                v623 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v622, v622, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v624 = v605 & v623;
                v625 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v624);
                v626 = v_fmul32x4(v623, v623);
                v627 = v_fmuladd32x4(v_fmul32x4(v626, v626), v_fmuladd32x4(v624, v_fmuladd32x4(v624, v_fmuladd32x4(v624, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v624, v_fmuladd32x4(v624, v_fmuladd32x4(v624, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v628 = rsqrtps(v625);
                v629 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v625) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v628, v628), v625), u128(0x3f0000003f000000, 0x3f0000003f000000)), v628, v628), v625);
                v630 = v_select32x4(v623, v_fmuladd32x4(v_fneg32x4(v627), v629, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v627, v629));
                v631 = v_fadd32x4(v630, v630);
                v632 = v_fcmp_olt32x4(v631, 0);
                v633 = as_f32(as_u32(f32_fma(-6.2831855f, as_f32((uint32_t)v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v620, v_select32x4(v621, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v621, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000))))), as_f32((uint32_t)v620))) & (uint32_t)v605);
                v634 = as_f32((uint32_t)v605 & as_u32(f32_fma(-6.2831855f, as_f32((uint32_t)v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v631, v_select32x4(v632, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v632, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000))))), as_f32((uint32_t)v631)))) - v633;
                v522 = as_f32((uint32_t)*(uint128_t *)local_3fa8);
                if (!(v634 > 0.0f)) {
                    v523 = v522;
                } else {
                    v523 = f32_max_x86(0.0f, 3.0f - v633) * 100.0f * v634;
                }
            }
            v635 = f32_min_x86(v522, v523);
            v636 = local_3f78;
            v637 = (uint128_t)as_u32(v635 * 0.31830987f);
            v638 = v_shuffle32x4(v637, v637, 0, 0, 0, 0);
            v639 = (uint128_t)as_u32(v635 * 0.5f);
            v640 = v_ftosi_rtz32x4(v_fadd32x4(v638, (v297 & v638) | local_3f68));
            v641 = v_sitof32x4(v640);
            v642 = v_fmuladd32x4(v641, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v641, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v639, v639, 0, 0, 0, 0)));
            v643 = v_fmul32x4(v642, v642);
            v644 = v_fmuladd32x4(v_fmul32x4(v643, v642), v_fmuladd32x4(v643, v_fmuladd32x4(v643, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v642);
            v645 = v_fmuladd32x4(v643, v_fmuladd32x4(v643, v_fmuladd32x4(v643, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v646 = v640 & local_3f98;
            v647 = v_select32x4(v_eq32x4(v646, 0), v644, v645);
            v648 = v_select32x4(v_sub32x4(0, v646), v644, v645);
            v649 = *(uint128_t *)a1;
            v650 = v_select32x4(v_eq32x4(v_sub32x4(v640, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v636, 0), v648, v297 ^ v648);
            v651 = v_fmul32x4(v_select32x4(v_eq32x4(v640 & v636, 0), v647, v297 ^ v647), local_3fb8);
            v652 = v297 ^ v649;
            v653 = v_shuffle32x4(v652, v649, 0, 5, 2, 7);
            v654 = (uint32_t)v651;
            v655 = v_shuffle32x4(v652, v649, 4, 1, 2, 7);
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v651, v651, 2, 2, 6, 6), v_shuffle32x4(v655, v655, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v651, v651, 1, 1, 5, 5), v_shuffle64x2(v649, v652, 1, 2), v_fmuladd32x4(v_shuffle32x4(v654, v654, 0, 0, 0, 0), v_shuffle32x4(v653, v653, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v650, v650, 3, 3, 7, 7), v649))));
            v656 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
            if (v656 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
                v657 = 0;
            } else {
                v658 = VCALL(local_3c38, 30)(local_3c38, v656);
                VCALL(local_3c38, 33)(local_3c38, (uint32_t)v658, local_3e48);
                v657 = *(uint128_t *)&local_3e48[16];
            }
            VCALL(local_3c38, 17)(local_3c38, local_3e48);
            v659 = *(uint128_t *)&local_3e48[16];
            v660 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v659, v_shuffle32x4(v659, *(uint128_u *)&local_3e48[32], 3, 0, 7, 4), 3, 3, 6, 4)), v657);
            VCALL(local_3c38, 17)(local_3c38, local_3e88);
            v661 = *(uint128_t *)&local_3e88[48];
            v662 = (uint32_t)v660;
            v663 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v664 = v_fmuladd32x4(v_shuffle32x4(v660, v660, 2, 2, 6, 6), *(uint128_u *)&local_3e88[32], v_fmuladd32x4(v_shuffle32x4(v660, v660, 1, 1, 5, 5), *(uint128_u *)&local_3e88[16], v_fmuladd32x4(v_shuffle32x4(v662, v662, 0, 0, 0, 0), *(uint128_u *)local_3e88, v661)));
            v665 = v_shuffle32x4(v664, v661, 0, 1, 2, 7);
            v666 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v663), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v663, v663), v665));
            v667 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v666));
            v668 = v_shuffle32x4(v_shuffle32x4(v664, v_fmuladd32x4(v_fneg32x4(v666), u128(0x4200000042000000, 0x4200000042000000), v665), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v667, v667, 0, 0, 0, 0), v661), 0, 1, 2, 7);
            v669 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v668, v668, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v670 = ((char *)((void *)v3)) + 32;
            *(uint128_t *)v670 = v_fmuladd32x4(v_shuffle64x2(v669, v669, 1, 3), 0x4200000042000000, v668);
            *(uint128_t *)v3 = *(uint128_t *)a1;
            *(uint128_t *)(((char *)((void *)v3)) + 48) = *(uint128_t *)v670;
            *(uint128_t *)(((char *)((void *)v3)) + 64) = 0;
            *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)v514;
            v3->f0x60_8 = 1;
            *(ptr_u *)local_3c38 = (void *)&g_146696f80;
            v6 = sub_144e2aa90(local_3c28);
        }
    } else {
        a1->f0x68_32 = v5 & 0xfffffffb;
        a1->f0x6c_8 = 0;
        v3->f0x60_8 = 0;
        v6 = 0;
    }
    return v6;
}

void sub_141bdc390(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1, v5, v6;
    void *v2;
    int16_t v3;
    uint32_t v4, v7;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = *(ptr_u *)a2;
    local_f0 = a1;
    v3 = (uint16_t)VTCALL(v2, 5)(a2, 0);
    if (v3 >= 1) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            VCALL(a2, 6)(a2, &local_78, v4);
            local_b8 = local_78;
            sub_1412bc1d0(((struct s_14001cf40_32 *)(&local_b8)), &local_98);
            sub_14069e2c0(((struct s_14001cf40_32 *)(&local_b8)), &local_a8);
            v6 = local_98;
            local_d8 = local_a8;
            local_c8 = v1;
            local_e8 = v6;
            sub_141bdc4c0(&local_88, ((struct s_14001cf40_32 *)(&local_b8)), &local_c8, &local_d8, ((uint64_t)(&local_e8)));
            v5 = v_fadd32x4(v5, local_88);
            v7 = v4 + 1;
            if ((uint16_t)v3 == (uint16_t)v7) {
                *(uint128_t *)local_f0 = v5;
                return;
            }
            v4 = v7;
        }
    }
    v5 = 0;
    *(uint128_t *)local_f0 = v5;
    return;
}

void sub_141bdc4c0(void *a1, struct s_141bdc4c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v7;
    struct class_146696f80 *v3;
    uint32_t v5, v6, v10, v11;
    uint64_t v8, v9;
    uint8_t local_108[20];
    uint8_t local_f0[20];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (struct class_146696f80 *)a2->f0x0_64;
    v4 = *(uint128_t *)a5;
    v5 = (uint32_t)sub_14536b190(v3, a2->f0x8_32);
    if (v5 != 0) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_108)), v6);
            v8 = *(uint64_u *)local_108;
            v9 = *(uint64_u *)&local_108[8];
            v10 = *(uint32_u *)&local_108[16];
            local_b8 = v4;
            local_c8 = v1;
            local_d8 = v2;
            *(uint64_u *)local_f0 = v8;
            *(uint64_u *)&local_f0[8] = v9;
            *(uint32_u *)&local_f0[16] = v10;
            sub_14536b780(v9, local_98);
            sub_1412bc4c0(&local_a8, v3, ((struct s_1400e24b0_2 *)(local_f0)), local_98, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)));
            v7 = v_fadd32x4(v7, local_a8);
            v11 = v6 + 1;
            if (v5 == v11) {
                *(uint128_t *)a1 = v7;
                return;
            }
            v6 = v11;
        }
    }
    v7 = 0;
    *(uint128_t *)a1 = v7;
    return;
}

void sub_141bdc630(uint64_t a1, struct class_146699460 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v5, v10, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26;
    int16_t v4;
    uint32_t v6, v8, v9, v13, v27;
    struct class_146696f80 *v7;
    struct s_141bdc630_32 *v12;
    uint64_t v20;
    uint8_t local_1c8[32];
    uint8_t local_1a8[20];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)(uint64_t)a2->vt;
    *(uint64_u *)&local_1c8[24] = a1;
    ((struct class_146699460_vtbl *)v1)->vf6(a2, local_108, 0);
    sub_1412bc1d0(((struct s_14001cf40_32 *)(local_108)), &local_e8);
    v2 = *(uint128_t *)a3;
    v3 = local_e8;
    v4 = (uint16_t)a2->vt->vf5(a2, 0);
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            a2->vt->vf6(a2, &local_f8, v6);
            *(uint128_t *)local_1c8 = local_f8;
            v7 = ((struct class_146696f80 *)(*(ptr_u *)local_1c8));
            v8 = *(uint32_u *)&local_1c8[8];
            v9 = (uint32_t)sub_14536b190(v7, v8);
            if (v9 != 1) {
                if (v9 == 0) {
                    v10 = 0;
                } else {
                    sub_1406a1720(((struct s_14001cf40_32 *)(local_1c8)), local_178);
                    v10 = *(uint128_t *)local_178;
                }
            } else {
                sub_1451e9330(v7, v8, ((struct s_14031f560_33 *)(local_1a8)), 0);
                sub_1406a1d70(((struct s_1400e24b0_2 *)(local_1a8)), &local_188);
                v11 = local_188;
                v12 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1a8));
                v13 = *(uint32_u *)&local_1a8[16];
                sub_14536b740(v12, *(uint64_u *)&local_1a8[8], ((struct s_14029a420_1 *)(local_178)));
                v14 = *(uint128_t *)local_178;
                v15 = *(uint128_t *)&local_178[16];
                v16 = *(uint128_t *)&local_178[32];
                v17 = *(uint128_t *)&local_178[48];
                if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
                    v18 = u128(0x3f80000000000000, 0x0);
                    v19 = 0;
                } else {
                    v20 = VCALL(v12, 30)(v12, v13);
                    VCALL(v12, 33)(v12, (uint32_t)v20, local_178);
                    v18 = *(uint128_t *)local_178;
                    v19 = *(uint128_t *)&local_178[16];
                }
                v21 = (uint32_t)v11;
                v22 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v16, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v15, v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14, v17)));
                v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                v24 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
                v25 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
                v26 = v_fadd32x4(v25, v25);
                v10 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_fadd32x4(v22, v19)), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
            }
            *(uint128_t *)local_178 = v10;
            sub_1415f9490(((struct s_14001cf40_32 *)(local_108)), &local_188, local_178);
            local_128 = local_188;
            local_118 = v2;
            local_138 = v3;
            sub_141bdc4c0(local_1a8, ((struct s_14001cf40_32 *)(local_1c8)), &local_118, &local_128, ((uint64_t)(&local_138)));
            v5 = v_fadd32x4(v5, *(uint128_u *)local_1a8);
            v27 = v6 + 1;
            v6 = v27;
        } while ((uint16_t)v4 != (uint16_t)v6);
    }
    *(uint128_t *)*(uint64_u *)&local_1c8[24] = v5;
    return;
}
