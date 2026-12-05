#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145557620.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401526c0.h"
#include "unsorted/141adc890.h"
#include "unsorted/141e85b00.h"
#include "unsorted/141e85bd0.h"
#include "unsorted/144d9a260.h"

void sub_145557620(struct s_145557620_0 *a1)
{
    uint64_t v1, v8, v9, v10, v20, v26, v36, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v59,
        v61, v62, v63, v67, v68, v69, v81, v82, v83, v84, v85, v86, v87, v88, v90, v95, v98, v103, v104,
        v109, v117, v118, v119, v120, v121, v122, v123, v124, v126, v130, v131, v133, v136, v144, v163,
        v165, v170, v215, v217, v218, v219, v220, v221, v222, v223, v224, v225, v228, v231, v236, v237,
        v242, v250, v251, v252, v253, v254, v255, v256, v257, v259, v263, v266, v269, v277, v294, v324,
        v325, v326, v327, v328, v329, v330, v331, v332, v334, v337, v340, v345, v361, v376, v378, v379,
        v380, v381, v382, v383, v384, v385, v386, v388, v390, v394, v404, v413, v414, v418;
    uint32_t v2, v7, v11, v15, v16, v17, v18, v19, v23, v24, v25, v27, v28, v29, v30, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v43, v44, v46, v64, v65, v66, v71, v73, v76, v77, v80, v91, v92, v97,
        v99, v102, v106, v112, v113, v116, v127, v134, v135, v139, v140, v143, v169, v187, v188, v190,
        v192, v194, v195, v196, v197, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v216, v230, v232, v235, v239, v245, v246, v249, v260, v267, v268, v272,
        v273, v276, v296, v298, v302, v303, v304, v307, v308, v309, v310, v311, v312, v313, v314, v315,
        v316, v318, v319, v320, v321, v322, v323, v338, v339, v343, v344, v347, v349, v350, v351, v352,
        v355, v356, v357, v358, v359, v360, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371,
        v372, v373, v374, v375, v377, v391, v393, v397, v398, v405, v417, v420, v421, v424, v425, v426,
        v427;
    void *v3, *v4, *v14, *v21, *v31, *v56, *v58, *v74, *v75, *v79, *v89, *v93, *v94, *v96, *v100, *v101,
        *v110, *v111, *v114, *v115, *v125, *v128, *v129, *v132, *v137, *v141, *v142, *v145, *v146, *v147,
        *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161,
        *v162, *v164, *v166, *v167, *v168, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179,
        *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v193, *v198, *v226, *v229, *v233, *v234, *v243,
        *v244, *v247, *v248, *v258, *v261, *v262, *v264, *v265, *v270, *v274, *v275, *v278, *v279, *v280,
        *v281, *v282, *v283, *v284, *v285, *v286, *v287, *v288, *v289, *v290, *v291, *v292, *v293, *v295,
        *v299, *v300, *v305, *v317, *v333, *v335, *v336, *v341, *v348, *v353, *v387, *v389, *v392, *v395,
        *v399, *v400, *v401, *v402, *v403, *v406, *v407, *v408, *v409, *v410, *v411, *v412, *v415, *v416,
        *v419, *v422, *v423;
    struct s_145557620_32 *v5;
    int32_t v6, v60;
    uint8_t v12, v108, v191, v241, v297, v346;
    uint128_t v13, v22, v32, v70, v105, v138, v199, v238, v271, v306, v342, v354, v396;
    struct s_145557620_33 *v72;
    struct s_145557620_34 *v78;
    uint16_t v107, v240;
    struct s_145557620_35 *v189;
    struct s_145557620_36 *v227;
    bool v301;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint32_t local_144;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[8];
    uint8_t local_120[8];

    sub_141e85bd0((void *)a1 + 24);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_141e85b00((void *)a1 + 40);
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3;
    do {
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x10_32;
        v7 = v5->f0x14_32;
        v8 = v5->f0x18_64;
        local_130 = v6;
        v9 = (((uint64_t)v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = (v10 >> 33) ^ ((v6 == 1 ? v8 : (uint64_t)v7) ^ v10);
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        for (;;) {
            v14 = (void *)a1->f0x20_64;
            v15 = a1->f0x18_32;
            local_160 = (uint64_t)v14;
            if (v15 == 0) {
                v16 = 0;
                v17 = 0;
            } else {
                v18 = v15 - 1;
                v19 = v18 & (v11 >> 7);
                if (v6 != 1) {
                    for (;;) {
                        v20 = v19;
                        v21 = v14 + v20 * 528;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v13, v22));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                v26 = (uint64_t)v21 + 16 + (v25 << 5);
                                if (*(uint32_u *)v26 == (uint32_t)v6 && *(uint32_u *)(v26 + 4) == v7) {
                                    v27 = v25;
                                    goto L_b164;
                                }
                                v28 = (v24 - 1) & v24;
                                v24 = v28;
                            } while (v24 != 0);
                        }
                        v29 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v29 != 0) {
                            v30 = v29;
                            break;
                        }
                        v19 = (v19 + 1) & v18;
                    }
                } else {
                    for (;;) {
                        v20 = v19;
                        v31 = v14 + v20 * 528;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v13, v32));
                        if (v33 != 0) {
                            v34 = (uint16_t)v33;
                            do {
                                v35 = ctz32(v34);
                                v36 = (uint64_t)v31 + 16 + (v35 << 5);
                                if (*(uint32_u *)v36 == 1 && *(uint64_u *)(v36 + 8) == v8) {
                                    v27 = v35;
                                    goto L_b164;
                                }
                                v37 = (v34 - 1) & v34;
                                v34 = v37;
                            } while (v34 != 0);
                        }
                        v38 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v38 != 0) {
                            v30 = v38;
                            break;
                        }
                        v19 = (v19 + 1) & v18;
                    }
                }
                v39 = a1->f0x1c_32;
                if (v39 != v15 * 1392 / 100) {
                    v40 = ctz32(v30);
                    *(uint8_t *)(v14 + v20 * 528 + v40) = v12;
                    a1->f0x1c_32 = a1->f0x1c_32 + 1;
                    v14 = (void *)a1->f0x20_64;
                    v41 = (v19 << 4) | v40;
                    v42 = a1->f0x18_32 << 4;
                    if (v41 == v42) {
                        v43 = v41;
                    } else {
                        v43 = v41;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v43 >> 4) * 528 + (v43 & 0xf)))) break;
                            v44 = v43 + 1;
                            if (v42 == v44) {
                                v43 = v42;
                                break;
                            }
                            v43 = v44;
                        }
                    }
                    v45 = ((v43 & 0xf) << 5) + ((uint64_t)(v43 >> 4) * 528 + (uint64_t)v14);
                    *(uint32_u *)(v45 + 16) = v6;
                    *(uint32_u *)(v45 + 20) = v7;
                    *(uint64_u *)(v45 + 24) = v8;
                    *(uint128_u *)(v45 + 32) = 0;
                    break;
                }
                v16 = v39;
                v17 = v15;
            }
            v46 = v16 << 1;
            v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
            v48 = (v47 >> 1) | v47;
            v49 = (v48 >> 2) | v48;
            v50 = (v49 >> 4) | v49;
            v51 = (v50 >> 8) | v50;
            v52 = ((v51 >> 16) | v51) + 1;
            v53 = (v52 >> 4) * 528;
            v54 = sub_144d9c140(16, v53);
            a1->f0x20_64 = v54;
            a1->f0x18_32 = (uint32_t)(v52 >> 4);
            v55 = 0;
            do {
                *(uint64_u *)(v54 + v55) = 0x8080808080808080;
                *(uint64_u *)((void *)(v54 + v55) + 8) = 0x8080808080808080;
                v55 = v55 + 528;
            } while (v53 != v55);
            if (v17 != 0) {
                v56 = v14;
                do {
                    v57 = 0;
                    do {
                        v58 = v56 + v57;
                        if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b26;
                        v59 = (uint64_t)v56 + 16 + (v57 << 5);
                        v60 = *(uint32_u *)v59;
                        if (v60 != 1) {
                            v61 = *(uint32_u *)(v59 + 4);
                        } else {
                            v61 = *(uint64_u *)(v59 + 8);
                        }
                        *(uint64_u *)local_128 = v59;
                        v62 = (((uint64_t)v60 >> 33) ^ v60) * 0xff51afd7ed558ccd;
                        v63 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                        v64 = (v63 >> 33) ^ (v61 ^ v63);
                        v65 = a1->f0x18_32;
                        v66 = (v65 - 1) & (v64 >> 7);
                        v67 = v65;
                        do {
                            v68 = v66;
                            v69 = a1->f0x20_64 + v68 * 528;
                            v70 = *(uint128_t *)v69;
                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                            if (v71 == 0) {
                                v68 = v66;
                                goto continue_b33;
                            }
                            v72 = *(ptr_u *)local_128;
                            v73 = ctz32(v71);
                            local_144 = v66;
                            *(uint8_t *)(v69 + v73) = (uint8_t)v64 & 0x7f;
                            v74 = (void *)(v69 + (v73 << 5));
                            *(uint128_u *)(v74 + 16) = *(uint128_u *)v72;
                            v75 = v74 + 32;
                            *(uint128_u *)v75 = 0;
                            v76 = v72->f0x14_32;
                            v77 = v72->f0x10_32;
                            if ((((v77 & 0xfffffff) == 0) & (v76 != 0)) != 1) {
                                *(uint32_u *)v75 = v77;
                                *(uint32_u *)(v74 + 36) = v76;
                                *(uint64_u *)(v74 + 40) = v72->f0x18_64;
                                v72->f0x18_64 = 0;
                                v72->f0x10_32 = 0;
                                *(uint8_t *)v58 = 128;
                                v78 = *(ptr_u *)local_128;
                                v79 = (void *)v78->f0x18_64;
                            } else {
                                if (v76 < 14) {
                                    v80 = 1;
                                } else {
                                    v81 = mulhi_u64((uint64_t)v76 * 100 + 86, 0x2f149902f149903) - 1;
                                    v82 = (v81 >> 1) | v81;
                                    v83 = (v82 >> 2) | v82;
                                    v84 = (v83 >> 4) | v83;
                                    v85 = (v84 >> 8) | v84;
                                    v86 = (v85 >> 16) | v85;
                                    v80 = (((v86 >> 32) | v86) + 1) >> 4;
                                }
                                v87 = (uint64_t)v80 * 400;
                                v88 = sub_144d9c140(16, v87);
                                v89 = v74 + 40;
                                *(uint64_u *)v89 = v88;
                                if (v88 == 0) {
                                    __trap("bp");
                                }
                                *(ptr_u *)local_120 = v75;
                                *(uint32_u *)v75 = v80;
                                v90 = 0;
                                do {
                                    *(uint64_u *)(v88 + v90) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v88 + v90) + 8) = 0x8080808080808080;
                                    v90 = v90 + 400;
                                } while (v87 != v90);
                                v78 = *(ptr_u *)local_128;
                                v91 = v78->f0x10_32;
                                if (v91 == 0) {
                                    v92 = 0;
                                } else {
                                    v93 = (void *)v78->f0x18_64;
                                    v94 = v93;
                                    do {
                                        *(ptr_u *)local_140 = v94;
                                        v95 = 0;
                                        v96 = v94;
                                        do {
                                            local_158 = v95;
                                            if (sub_overflow_s8(0, *(uint8_t *)(v96 + v95))) goto continue_b45;
                                            v97 = *(uint32_u *)*(uint64_u *)local_120;
                                            v98 = (uint64_t)v94 + 16 + v95 * 24;
                                            v99 = *(uint32_u *)v98;
                                            *(uint32_u *)local_138 = ((uint64_t)v99 & 0xffffffffffffff00) | ((uint8_t)v99 & 0x7f);
                                            v100 = (void *)(v98 + 8);
                                            v101 = (void *)(v98 + 12);
                                            *(ptr_u *)local_168 = v101;
                                            v102 = (v97 - 1) & (v99 >> 7);
                                            v103 = v97;
                                            do {
                                                v104 = *(uint64_u *)v89 + (uint64_t)v102 * 400;
                                                v105 = *(uint128_t *)v104;
                                                v106 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                                                if (v106 == 0) {
                                                    v107 = v106;
                                                    goto continue_b49;
                                                }
                                                v108 = *(uint32_u *)local_138;
                                                v109 = ctz32(v106);
                                                *(uint32_u *)local_150 = v106;
                                                v110 = (void *)(v104 + v109 * 24);
                                                *(uint8_t *)(v104 + v109) = v108;
                                                *(uint32_u *)(v110 + 16) = *(uint32_u *)v98;
                                                v111 = v110 + 24;
                                                *(uint128_u *)v111 = 0;
                                                v112 = *(uint32_u *)v101;
                                                v113 = *(uint32_u *)v100;
                                                if ((((v113 & 0xfffffff) == 0) & (v112 != 0)) != 1) {
                                                    *(uint32_u *)v111 = v113;
                                                    *(uint32_u *)(v110 + 28) = v112;
                                                    *(uint32_u *)v101 = 0;
                                                    v114 = (void *)(v98 + 16);
                                                    *(uint64_u *)(v110 + 32) = *(uint64_u *)v114;
                                                    *(uint64_u *)v114 = 0;
                                                    v115 = v100;
                                                } else {
                                                    if (v112 < 14) {
                                                        v116 = 1;
                                                    } else {
                                                        v117 = mulhi_u64((uint64_t)v112 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v118 = (v117 >> 1) | v117;
                                                        v119 = (v118 >> 2) | v118;
                                                        v120 = (v119 >> 4) | v119;
                                                        v121 = (v120 >> 8) | v120;
                                                        v122 = (v121 >> 16) | v121;
                                                        v116 = (((v122 >> 32) | v122) + 1) >> 4;
                                                    }
                                                    v123 = (uint64_t)v116 * 272;
                                                    v124 = sub_144d9c140(16, v123);
                                                    v125 = v110 + 32;
                                                    *(uint64_u *)v125 = v124;
                                                    if (v124 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v111 = v116;
                                                    v126 = 0;
                                                    do {
                                                        *(uint64_u *)(v124 + v126) = 0x8080808080808080;
                                                        *(uint64_u *)((void *)(v124 + v126) + 8) = 0x8080808080808080;
                                                        v126 = v126 + 272;
                                                    } while (v123 != v126);
                                                    v127 = *(uint32_u *)v100;
                                                    if (v127 != 0) {
                                                        v128 = *(ptr_u *)(v98 + 16);
                                                        v129 = v128;
                                                        do {
                                                            v130 = 0;
                                                            do {
                                                                v131 = (uint64_t)v129 + v130;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v131)) goto continue_b62;
                                                                v132 = *(ptr_u *)v125;
                                                                v133 = (uint64_t)v129 + 16 + (v130 << 4);
                                                                v134 = *(uint32_u *)v133;
                                                                v135 = *(uint32_u *)v111 - 1;
                                                                v136 = (v134 >> 7) & v135;
                                                                for (;;) {
                                                                    v137 = v132 + v136 * 272;
                                                                    v138 = *(uint128_t *)v137;
                                                                    v139 = movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0));
                                                                    if (v139 != 0) break;
                                                                    v136 = ((uint32_t)v136 + 1) & v135;
                                                                }
                                                                v140 = ctz32(v139);
                                                                *(uint8_t *)(v137 + v140) = (uint8_t)v134 & 0x7f;
                                                                *(uint128_u *)(v137 + (v140 << 4) + 16) = *(uint128_u *)v133;
                                                                *(uint8_t *)v131 = 128;
                                                            continue_b62:
                                                                v130 = v130 + 1;
                                                            } while (v130 != 16);
                                                            v129 = v129 + 272;
                                                        } while ((uint64_t)v129 != (uint64_t)v127 * 272 + (uint64_t)v128);
                                                    }
                                                    v115 = *(ptr_u *)local_168;
                                                    *(uint32_u *)(v110 + 28) = *(uint32_u *)v115;
                                                }
                                                *(uint32_u *)v115 = 0;
                                                *(uint8_t *)(*(uint64_u *)local_140 + v95) = 128;
                                                v141 = (void *)(v98 + 16);
                                                v142 = *(ptr_u *)v141;
                                                v143 = *(uint32_u *)v100;
                                                if (v143 != 0) {
                                                    v144 = 0;
                                                    do {
                                                        v145 = v142 + v144;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                            *(uint8_t *)v145 = 128;
                                                        }
                                                        v146 = v145 + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                            *(uint8_t *)v146 = 128;
                                                        }
                                                        v147 = v145 + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                                            *(uint8_t *)v147 = 128;
                                                        }
                                                        v148 = v145 + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                                            *(uint8_t *)v148 = 128;
                                                        }
                                                        v149 = v145 + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                                            *(uint8_t *)v149 = 128;
                                                        }
                                                        v150 = v145 + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                                            *(uint8_t *)v150 = 128;
                                                        }
                                                        v151 = v145 + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                                            *(uint8_t *)v151 = 128;
                                                        }
                                                        v152 = v145 + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                                            *(uint8_t *)v152 = 128;
                                                        }
                                                        v153 = v145 + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                                            *(uint8_t *)v153 = 128;
                                                        }
                                                        v154 = v145 + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                                            *(uint8_t *)v154 = 128;
                                                        }
                                                        v155 = v145 + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                                            *(uint8_t *)v155 = 128;
                                                        }
                                                        v156 = v145 + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                                                            *(uint8_t *)v156 = 128;
                                                        }
                                                        v157 = v145 + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                                                            *(uint8_t *)v157 = 128;
                                                        }
                                                        v158 = v145 + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                                            *(uint8_t *)v158 = 128;
                                                        }
                                                        v159 = v145 + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                                            *(uint8_t *)v159 = 128;
                                                        }
                                                        v160 = v145 + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                                            *(uint8_t *)v160 = 128;
                                                        }
                                                        v144 = v144 + 272;
                                                    } while ((uint64_t)v143 * 272 != v144);
                                                    v142 = *(ptr_u *)v141;
                                                }
                                                *(uint32_u *)*(uint64_u *)local_168 = 0;
                                                if (v142 != NULL) {
                                                    sub_144d9c130(v142);
                                                }
                                                v161 = *(ptr_u *)local_120;
                                                *(uint32_u *)v100 = 0;
                                                *(uint64_u *)v141 = 0;
                                                v103 = *(uint32_u *)v161;
                                                v107 = *(uint32_u *)local_150;
                                            continue_b49:
                                                v102 = (v102 + 1) & (uint32_t)(v103 - 1);
                                            } while (v107 == 0);
                                        continue_b45:
                                            v96 = *(ptr_u *)local_140;
                                            v95 = v95 + 1;
                                        } while (v95 != 16);
                                        v94 = v96 + 400;
                                    } while ((uint64_t)v94 != (uint64_t)v91 * 400 + (uint64_t)v93);
                                    v78 = *(ptr_u *)local_128;
                                    v92 = v78->f0x10_32;
                                }
                                *(uint32_u *)(v74 + 36) = v78->f0x14_32;
                                v78->f0x14_32 = 0;
                                *(uint8_t *)v58 = 128;
                                v79 = (void *)v78->f0x18_64;
                                if (v92 != 0) {
                                    v162 = v79;
                                    do {
                                        v163 = 0;
                                        do {
                                            v164 = v162 + v163;
                                            if (sub_overflow_s8(0, *(uint8_t *)v164)) goto continue_b118;
                                            *(uint8_t *)v164 = 128;
                                            v165 = (uint64_t)v162 + 16 + v163 * 24;
                                            v166 = (void *)(v165 + 16);
                                            v167 = *(ptr_u *)v166;
                                            v168 = (void *)(v165 + 8);
                                            v169 = *(uint32_u *)v168;
                                            if (v169 != 0) {
                                                v170 = 0;
                                                do {
                                                    v171 = v167 + v170;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                                        *(uint8_t *)v171 = 128;
                                                    }
                                                    v172 = v171 + 1;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                                        *(uint8_t *)v172 = 128;
                                                    }
                                                    v173 = v171 + 2;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                                        *(uint8_t *)v173 = 128;
                                                    }
                                                    v174 = v171 + 3;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                                        *(uint8_t *)v174 = 128;
                                                    }
                                                    v175 = v171 + 4;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                                        *(uint8_t *)v175 = 128;
                                                    }
                                                    v176 = v171 + 5;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                                        *(uint8_t *)v176 = 128;
                                                    }
                                                    v177 = v171 + 6;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                                        *(uint8_t *)v177 = 128;
                                                    }
                                                    v178 = v171 + 7;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                                        *(uint8_t *)v178 = 128;
                                                    }
                                                    v179 = v171 + 8;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                                        *(uint8_t *)v179 = 128;
                                                    }
                                                    v180 = v171 + 9;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                                        *(uint8_t *)v180 = 128;
                                                    }
                                                    v181 = v171 + 10;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                                        *(uint8_t *)v181 = 128;
                                                    }
                                                    v182 = v171 + 11;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                                        *(uint8_t *)v182 = 128;
                                                    }
                                                    v183 = v171 + 12;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                                        *(uint8_t *)v183 = 128;
                                                    }
                                                    v184 = v171 + 13;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                                                        *(uint8_t *)v184 = 128;
                                                    }
                                                    v185 = v171 + 14;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                                        *(uint8_t *)v185 = 128;
                                                    }
                                                    v186 = v171 + 15;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                                        *(uint8_t *)v186 = 128;
                                                    }
                                                    v170 = v170 + 272;
                                                } while ((uint64_t)v169 * 272 != v170);
                                                v167 = *(ptr_u *)v166;
                                            }
                                            *(uint32_u *)(v165 + 12) = 0;
                                            if (v167 != NULL) {
                                                sub_144d9c130(v167);
                                            }
                                            *(uint32_u *)v168 = 0;
                                            *(uint64_u *)v166 = 0;
                                        continue_b118:
                                            v163 = v163 + 1;
                                        } while (v163 != 16);
                                        v162 = v162 + 400;
                                    } while ((uint64_t)v162 != (uint64_t)v92 * 400 + (uint64_t)v79);
                                    v78 = *(ptr_u *)local_128;
                                    v79 = (void *)v78->f0x18_64;
                                }
                            }
                            v78->f0x14_32 = 0;
                            if (v79 != NULL) {
                                sub_144d9c130(v79);
                            }
                            v78->f0x10_32 = 0;
                            v78->f0x18_64 = 0;
                            v67 = a1->f0x18_32;
                        continue_b33:
                            v66 = ((uint32_t)v68 + 1) & (uint32_t)(v67 - 1);
                        } while ((uint16_t)v71 == 0);
                    continue_b26:
                        v57 = v57 + 1;
                    } while (v57 != 16);
                    v56 = v56 + 528;
                } while ((uint64_t)v56 != (uint64_t)v17 * 528 + (uint64_t)v14);
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
        }
    L_b165:
        v187 = v5->f0x4_32;
        if (v187 != 0) {
            v188 = v187;
        } else {
            v188 = v5->f0x0_32;
        }
        *(uint32_u *)local_128 = v188;
        v189 = v14 + (uint64_t)(v43 >> 4) * 528 + ((v43 & 0xf) << 5) + 32;
        v190 = v188 >> 7;
        v191 = (uint8_t)v188 & 0x7f;
        local_144 = v190;
        *(ptr_u *)local_138 = v189;
        local_12c = ((uint64_t)v188 & 0xffffffffffffff00) | v191;
        for (;;) {
            v192 = v189->f0x0_32;
            v193 = (void *)v189->f0x8_64;
            if (v192 == 0) {
                v194 = 0;
                v195 = 0;
            } else {
                v196 = v192 - 1;
                v197 = v196 & v190;
                for (;;) {
                    v198 = v193 + (uint64_t)v197 * 400;
                    v199 = *(uint128_t *)v198;
                    v200 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v191, (uint128_t)v191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v199));
                    if (v200 != 0) {
                        v201 = (uint16_t)v200;
                        do {
                            v202 = ctz32(v201);
                            if (*(uint32_u *)(v198 + 16 + (uint64_t)v202 * 24) != v188) goto continue_1455584ca;
                            v203 = v192 << 4;
                            v204 = v202 | (v197 << 4);
                            if (v204 == v203) {
                                v205 = v203;
                                goto break_b253;
                            }
                            v206 = v204;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v193 + (uint64_t)(v206 >> 4) * 400 + (v206 & 0xf)))) {
                                    v205 = v206;
                                    goto break_b253;
                                }
                                v207 = v206 + 1;
                                v206 = v207;
                            } while (v203 != v206);
                            v205 = v203;
                            goto break_b253;
                        continue_1455584ca:
                            v208 = (v201 - 1) & v201;
                            v201 = v208;
                        } while (v201 != 0);
                    }
                    v209 = movemask8x16(v_select8x16(v199, v_neg8x16(v199), v199) & v_ne8x16(v199, 0));
                    if (v209 != 0) break;
                    v197 = (v197 + 1) & v196;
                }
                v189 = *(ptr_u *)local_138;
                v210 = v189->f0x4_32;
                if (v210 != v192 * 1392 / 100) {
                    v211 = ctz32(v209);
                    *(uint8_t *)(v198 + v211) = v191;
                    v189->f0x4_32 = v189->f0x4_32 + 1;
                    v193 = (void *)v189->f0x8_64;
                    v212 = (v197 << 4) | v211;
                    v213 = v189->f0x0_32 << 4;
                    if (v212 == v213) {
                        v205 = v212;
                    } else {
                        v205 = v212;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v193 + (uint64_t)(v205 >> 4) * 400 + (v205 & 0xf)))) break;
                            v214 = v205 + 1;
                            if (v213 == v214) {
                                v205 = v213;
                                break;
                            }
                            v205 = v214;
                        }
                    }
                    v215 = (uint64_t)(v205 >> 4) * 400 + (uint64_t)v193 + (uint64_t)(v205 & 0xf) * 24;
                    *(uint32_u *)(v215 + 16) = v188;
                    *(uint128_u *)(v215 + 24) = 0;
                    break;
                }
                v194 = v210;
                v195 = v192;
            }
            v216 = v194 << 1;
            v217 = mulhi_u64((uint64_t)(v216 < 17 ? 16 : v216) * 100 + 86, 0x2f149902f149903) - 1;
            v218 = (v217 >> 1) | v217;
            v219 = (v218 >> 2) | v218;
            v220 = (v219 >> 4) | v219;
            v221 = (v220 >> 8) | v220;
            v222 = ((v221 >> 16) | v221) + 1;
            v223 = (v222 >> 4) * 400;
            v224 = sub_144d9c140(16, v223);
            v189->f0x8_64 = v224;
            v189->f0x0_32 = (uint32_t)(v222 >> 4);
            v225 = 0;
            do {
                *(uint64_u *)(v224 + v225) = 0x8080808080808080;
                *(uint64_u *)((void *)(v224 + v225) + 8) = 0x8080808080808080;
                v225 = v225 + 400;
            } while (v223 != v225);
            if (v195 != 0) {
                v226 = v193;
                do {
                    v227 = *(ptr_u *)local_138;
                    *(ptr_u *)local_140 = v226;
                    v228 = 0;
                    v229 = v226;
                    do {
                        local_158 = v228;
                        if (sub_overflow_s8(0, *(uint8_t *)(v229 + v228))) goto continue_b181;
                        v230 = v227->f0x0_32;
                        v231 = (uint64_t)v226 + 16 + v228 * 24;
                        v232 = *(uint32_u *)v231;
                        *(uint32_u *)local_120 = ((uint64_t)v232 & 0xffffffffffffff00) | ((uint8_t)v232 & 0x7f);
                        v233 = (void *)(v231 + 8);
                        v234 = (void *)(v231 + 12);
                        *(ptr_u *)local_168 = v234;
                        v235 = (v230 - 1) & (v232 >> 7);
                        v236 = v230;
                        do {
                            v237 = v227->f0x8_64 + (uint64_t)v235 * 400;
                            v238 = *(uint128_t *)v237;
                            v239 = movemask8x16(v_select8x16(v238, v_neg8x16(v238), v238) & v_ne8x16(v238, 0));
                            if (v239 == 0) {
                                v240 = v239;
                                goto continue_b185;
                            }
                            v241 = *(uint32_u *)local_120;
                            v242 = ctz32(v239);
                            *(uint32_u *)local_150 = v239;
                            v243 = (void *)(v237 + v242 * 24);
                            *(uint8_t *)(v237 + v242) = v241;
                            *(uint32_u *)(v243 + 16) = *(uint32_u *)v231;
                            v244 = v243 + 24;
                            *(uint128_u *)v244 = 0;
                            v245 = *(uint32_u *)v234;
                            v246 = *(uint32_u *)v233;
                            if ((((v246 & 0xfffffff) == 0) & (v245 != 0)) != 1) {
                                *(uint32_u *)v244 = v246;
                                *(uint32_u *)(v243 + 28) = v245;
                                *(uint32_u *)v234 = 0;
                                v247 = (void *)(v231 + 16);
                                *(uint64_u *)(v243 + 32) = *(uint64_u *)v247;
                                *(uint64_u *)v247 = 0;
                                v248 = v233;
                            } else {
                                if (v245 < 14) {
                                    v249 = 1;
                                } else {
                                    v250 = mulhi_u64((uint64_t)v245 * 100 + 86, 0x2f149902f149903) - 1;
                                    v251 = (v250 >> 1) | v250;
                                    v252 = (v251 >> 2) | v251;
                                    v253 = (v252 >> 4) | v252;
                                    v254 = (v253 >> 8) | v253;
                                    v255 = (v254 >> 16) | v254;
                                    v249 = (((v255 >> 32) | v255) + 1) >> 4;
                                }
                                v256 = (uint64_t)v249 * 272;
                                v257 = sub_144d9c140(16, v256);
                                v258 = v243 + 32;
                                *(uint64_u *)v258 = v257;
                                if (v257 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v244 = v249;
                                v259 = 0;
                                do {
                                    *(uint64_u *)(v257 + v259) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v257 + v259) + 8) = 0x8080808080808080;
                                    v259 = v259 + 272;
                                } while (v256 != v259);
                                v260 = *(uint32_u *)v233;
                                if (v260 != 0) {
                                    v261 = *(ptr_u *)(v231 + 16);
                                    v262 = v261;
                                    do {
                                        v263 = 0;
                                        do {
                                            v264 = v262 + v263;
                                            if (sub_overflow_s8(0, *(uint8_t *)v264)) goto continue_b198;
                                            v265 = *(ptr_u *)v258;
                                            v266 = (uint64_t)v262 + 16 + (v263 << 4);
                                            v267 = *(uint32_u *)v266;
                                            v268 = *(uint32_u *)v244 - 1;
                                            v269 = (v267 >> 7) & v268;
                                            for (;;) {
                                                v270 = v265 + v269 * 272;
                                                v271 = *(uint128_t *)v270;
                                                v272 = movemask8x16(v_select8x16(v271, v_neg8x16(v271), v271) & v_ne8x16(v271, 0));
                                                if (v272 != 0) break;
                                                v269 = ((uint32_t)v269 + 1) & v268;
                                            }
                                            v273 = ctz32(v272);
                                            *(uint8_t *)(v270 + v273) = (uint8_t)v267 & 0x7f;
                                            *(uint128_u *)(v270 + (v273 << 4) + 16) = *(uint128_u *)v266;
                                            *(uint8_t *)v264 = 128;
                                        continue_b198:
                                            v263 = v263 + 1;
                                        } while (v263 != 16);
                                        v262 = v262 + 272;
                                    } while ((uint64_t)v262 != (uint64_t)v260 * 272 + (uint64_t)v261);
                                }
                                v248 = *(ptr_u *)local_168;
                                *(uint32_u *)(v243 + 28) = *(uint32_u *)v248;
                            }
                            *(uint32_u *)v248 = 0;
                            v227 = *(ptr_u *)local_138;
                            v240 = *(uint32_u *)local_150;
                            *(uint8_t *)(*(uint64_u *)local_140 + v228) = 128;
                            v274 = (void *)(v231 + 16);
                            v275 = *(ptr_u *)v274;
                            v276 = *(uint32_u *)v233;
                            if (v276 != 0) {
                                v277 = 0;
                                do {
                                    v278 = v275 + v277;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                                        *(uint8_t *)v278 = 128;
                                    }
                                    v279 = v278 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                                        *(uint8_t *)v279 = 128;
                                    }
                                    v280 = v278 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                                        *(uint8_t *)v280 = 128;
                                    }
                                    v281 = v278 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                                        *(uint8_t *)v281 = 128;
                                    }
                                    v282 = v278 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                                        *(uint8_t *)v282 = 128;
                                    }
                                    v283 = v278 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                                        *(uint8_t *)v283 = 128;
                                    }
                                    v284 = v278 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                                        *(uint8_t *)v284 = 128;
                                    }
                                    v285 = v278 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                                        *(uint8_t *)v285 = 128;
                                    }
                                    v286 = v278 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                                        *(uint8_t *)v286 = 128;
                                    }
                                    v287 = v278 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                                        *(uint8_t *)v287 = 128;
                                    }
                                    v288 = v278 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                                        *(uint8_t *)v288 = 128;
                                    }
                                    v289 = v278 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                                        *(uint8_t *)v289 = 128;
                                    }
                                    v290 = v278 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                                        *(uint8_t *)v290 = 128;
                                    }
                                    v291 = v278 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                                        *(uint8_t *)v291 = 128;
                                    }
                                    v292 = v278 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                                        *(uint8_t *)v292 = 128;
                                    }
                                    v293 = v278 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                                        *(uint8_t *)v293 = 128;
                                    }
                                    v277 = v277 + 272;
                                } while ((uint64_t)v276 * 272 != v277);
                                v275 = *(ptr_u *)v274;
                            }
                            *(uint32_u *)*(uint64_u *)local_168 = 0;
                            if (v275 != NULL) {
                                sub_144d9c130(v275);
                                v240 = *(uint32_u *)local_150;
                            }
                            *(uint32_u *)v233 = 0;
                            *(uint64_u *)v274 = 0;
                            v236 = v227->f0x0_32;
                        continue_b185:
                            v235 = (v235 + 1) & (uint32_t)(v236 - 1);
                        } while (v240 == 0);
                    continue_b181:
                        v229 = *(ptr_u *)local_140;
                        v228 = v228 + 1;
                    } while (v228 != 16);
                    v226 = v229 + 400;
                } while ((uint64_t)v226 != (uint64_t)v195 * 400 + (uint64_t)v193);
            }
            v188 = *(uint32_u *)local_128;
            v189 = *(ptr_u *)local_138;
            if (v193 != NULL) {
                sub_144d9c130(v193);
            }
        }
    break_b253:
        v294 = (uint64_t)(v205 >> 4) * 400 + (uint64_t)v193 + (uint64_t)(v205 & 0xf) * 24;
        v295 = (void *)(v294 + 24);
        v296 = v5->f0x0_32;
        v297 = (uint8_t)v296 & 0x7f;
        *(uint32_u *)local_150 = v296 >> 7;
        *(uint32_u *)local_168 = ((uint64_t)v296 & 0xffffffffffffff00) | v297;
        for (;;) {
            v298 = *(uint32_u *)v295;
            v299 = (void *)(v294 + 32);
            v300 = *(ptr_u *)v299;
            v301 = v298 == 0;
            if (v301) {
                v302 = 0;
            } else {
                v303 = v298 - 1;
                v304 = v303 & *(uint32_u *)local_150;
                for (;;) {
                    v305 = v300 + (uint64_t)v304 * 272;
                    v306 = *(uint128_t *)v305;
                    v307 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v297, (uint128_t)v297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v306));
                    if (v307 != 0) {
                        v308 = (uint16_t)v307;
                        do {
                            v309 = ctz32(v308);
                            if (*(uint32_u *)(v305 + 16 + (v309 << 4)) != v296) goto continue_145558bd7;
                            v310 = v298 << 4;
                            v311 = v309 | (v304 << 4);
                            if (v311 == v310) {
                                v312 = v310;
                                goto break_b281;
                            }
                            v313 = v311;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v300 + (uint64_t)(v313 >> 4) * 272 + (v313 & 0xf)))) {
                                    v312 = v313;
                                    goto break_b281;
                                }
                                v314 = v313 + 1;
                                v313 = v314;
                            } while (v310 != v313);
                            v312 = v310;
                            goto break_b281;
                        continue_145558bd7:
                            v315 = (v308 - 1) & v308;
                            v308 = v315;
                        } while (v308 != 0);
                    }
                    v316 = movemask8x16(v_select8x16(v306, v_neg8x16(v306), v306) & v_ne8x16(v306, 0));
                    if (v316 != 0) break;
                    v304 = (v304 + 1) & v303;
                }
                v317 = (void *)(v294 + 28);
                v318 = *(uint32_u *)v317;
                if (v318 != v298 * 1392 / 100) {
                    v319 = ctz32(v316);
                    v320 = (v304 << 4) | v319;
                    *(uint8_t *)(v305 + v319) = *(uint32_u *)local_168;
                    *(uint32_u *)v317 = *(uint32_u *)v317 + 1;
                    v300 = *(ptr_u *)v299;
                    v321 = *(uint32_u *)v295 << 4;
                    if (v320 == v321) {
                        v312 = v320;
                    } else {
                        v312 = v320;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v300 + (uint64_t)(v312 >> 4) * 272 + (v312 & 0xf)))) break;
                            v322 = v312 + 1;
                            if (v321 == v322) {
                                v312 = v321;
                                break;
                            }
                            v312 = v322;
                        }
                    }
                    *(uint32_u *)(v300 + (uint64_t)(v312 >> 4) * 272 + ((v312 & 0xf) << 4) + 16) = v296;
                    break;
                }
                v302 = v318;
            }
            v323 = v302 << 1;
            v324 = mulhi_u64((uint64_t)(v323 < 17 ? 16 : v323) * 100 + 86, 0x2f149902f149903) - 1;
            v325 = (v324 >> 1) | v324;
            v326 = (v325 >> 2) | v325;
            v327 = (v326 >> 4) | v326;
            v328 = (v327 >> 8) | v327;
            v329 = ((v328 >> 16) | v328) + 1;
            v330 = (v329 >> 4) * 272;
            v331 = sub_144d9c140(16, v330);
            *(uint64_u *)v299 = v331;
            *(uint32_u *)v295 = (uint32_t)(v329 >> 4);
            v332 = 0;
            do {
                *(uint64_u *)(v331 + v332) = 0x8080808080808080;
                *(uint64_u *)((void *)(v331 + v332) + 8) = 0x8080808080808080;
                v332 = v332 + 272;
            } while (v330 != v332);
            if (!v301) {
                v333 = v300;
                do {
                    v334 = 0;
                    do {
                        v335 = v333 + v334;
                        if (sub_overflow_s8(0, *(uint8_t *)v335)) goto continue_b268;
                        v336 = *(ptr_u *)v299;
                        v337 = (uint64_t)v333 + 16 + (v334 << 4);
                        v338 = *(uint32_u *)v337;
                        v339 = *(uint32_u *)v295 - 1;
                        v340 = (v338 >> 7) & v339;
                        for (;;) {
                            v341 = v336 + v340 * 272;
                            v342 = *(uint128_t *)v341;
                            v343 = movemask8x16(v_select8x16(v342, v_neg8x16(v342), v342) & v_ne8x16(v342, 0));
                            if (v343 != 0) break;
                            v340 = ((uint32_t)v340 + 1) & v339;
                        }
                        v344 = ctz32(v343);
                        *(uint8_t *)(v341 + v344) = (uint8_t)v338 & 0x7f;
                        *(uint128_u *)(v341 + (v344 << 4) + 16) = *(uint128_u *)v337;
                        *(uint8_t *)v335 = 128;
                    continue_b268:
                        v334 = v334 + 1;
                    } while (v334 != 16);
                    v333 = v333 + 272;
                } while ((uint64_t)v333 != (uint64_t)v298 * 272 + (uint64_t)v300);
            }
            if (v300 != NULL) {
                sub_144d9c130(v300);
            }
        }
    break_b281:
        *(ptr_u *)(v300 + (uint64_t)(v312 >> 4) * 272 + ((v312 & 0xf) << 4) + 24) = v5;
        if (v5->f0x25_8 != 2) goto continue_b282;
        v345 = v5->f0x8_64;
        local_158 = v345;
        v346 = (uint8_t)v345 & 0x7f;
        *(uint32_u *)local_140 = (uint32_t)v345 >> 7;
        *(uint32_u *)local_120 = ((uint64_t)(uint32_t)v345 & 0xffffffffffffff00) | v346;
        for (;;) {
            v347 = a1->f0x28_32;
            v348 = (void *)a1->f0x30_64;
            if (v347 == 0) {
                v349 = 0;
                v350 = 0;
            } else {
                v351 = *(uint32_u *)local_140;
                for (;;) {
                    v352 = v351 & (v347 - 1);
                    v353 = v348 + (uint64_t)v352 * 528;
                    v354 = *(uint128_t *)v353;
                    v355 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v346, (uint128_t)v346, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v354));
                    if (v355 != 0) {
                        v356 = (uint16_t)v355;
                        do {
                            v357 = ctz32(v356);
                            if (*(uint64_u *)(v353 + 16 + (v357 << 5)) != v345) goto continue_145559035;
                            v358 = v347 << 4;
                            v359 = v357 | (v352 << 4);
                            if (v359 == v358) {
                                v360 = v358;
                                v361 = v360 >> 4;
                                v362 = v360 & 0xf;
                                goto break_b345;
                            }
                            v363 = v359;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v348 + (uint64_t)(v363 >> 4) * 528 + (v363 & 0xf)))) goto continue_1455593d6;
                                v364 = v363;
                                v361 = v364 >> 4;
                                v362 = v364 & 0xf;
                                goto break_b345;
                            continue_1455593d6:
                                v365 = v363 + 1;
                                v363 = v365;
                            } while (v358 != v363);
                            v366 = v358;
                            v361 = v366 >> 4;
                            v362 = v366 & 0xf;
                            goto break_b345;
                        continue_145559035:
                            v367 = (v356 - 1) & v356;
                            v356 = v367;
                        } while (v356 != 0);
                    }
                    v368 = movemask8x16(v_select8x16(v354, v_neg8x16(v354), v354) & v_ne8x16(v354, 0));
                    if (v368 != 0) break;
                    v351 = v352 + 1;
                }
                v369 = a1->f0x2c_32;
                if (v369 != v347 * 1392 / 100) {
                    v370 = ctz32(v368);
                    *(uint8_t *)(v353 + v370) = *(uint32_u *)local_120;
                    a1->f0x2c_32 = a1->f0x2c_32 + 1;
                    v348 = (void *)a1->f0x30_64;
                    v371 = (v352 << 4) | v370;
                    v372 = a1->f0x28_32 << 4;
                    if (v371 == v372) {
                        v373 = v371;
                    } else {
                        v373 = v371;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v348 + (uint64_t)(v373 >> 4) * 528 + (v373 & 0xf)))) break;
                            v374 = v373 + 1;
                            if (v372 == v374) {
                                v373 = v372;
                                break;
                            }
                            v373 = v374;
                        }
                    }
                    v375 = v373 & 0xf;
                    v361 = v373 >> 4;
                    v376 = (v375 << 5) + (v361 * 528 + (uint64_t)v348);
                    *(uint64_u *)(v376 + 16) = v345;
                    *(uint64_u *)(v376 + 32) = v376 + 40;
                    *(uint64_u *)(v376 + 24) = 1;
                    v362 = v375;
                    break;
                }
                v349 = v369;
                v350 = v347;
            }
            v377 = v349 << 1;
            *(ptr_u *)local_168 = v348;
            v378 = mulhi_u64((uint64_t)(v377 < 17 ? 16 : v377) * 100 + 86, 0x2f149902f149903) - 1;
            v379 = (v378 >> 1) | v378;
            v380 = (v379 >> 2) | v379;
            v381 = (v380 >> 4) | v380;
            v382 = (v381 >> 8) | v381;
            v383 = ((v382 >> 16) | v382) + 1;
            v384 = (v383 >> 4) * 528;
            v385 = sub_144d9c140(16, v384);
            a1->f0x30_64 = v385;
            a1->f0x28_32 = (uint32_t)(v383 >> 4);
            v386 = 0;
            do {
                *(uint64_u *)(v385 + v386) = 0x8080808080808080;
                *(uint64_u *)((void *)(v385 + v386) + 8) = 0x8080808080808080;
                v386 = v386 + 528;
            } while (v384 != v386);
            if (v350 != 0) {
                v387 = *(ptr_u *)local_168;
                *(ptr_u *)local_150 = v387 + (uint64_t)v350 * 528;
                do {
                    v388 = 0;
                    do {
                        v389 = v387 + v388;
                        if (sub_overflow_s8(0, *(uint8_t *)v389)) goto continue_b330;
                        v390 = (uint64_t)v387 + 16 + (v388 << 5);
                        v391 = *(uint64_u *)v390;
                        v392 = (void *)a1->f0x30_64;
                        v393 = a1->f0x28_32 - 1;
                        v394 = (v391 >> 7) & v393;
                        for (;;) {
                            v395 = v392 + v394 * 528;
                            v396 = *(uint128_t *)v395;
                            v397 = movemask8x16(v_select8x16(v396, v_neg8x16(v396), v396) & v_ne8x16(v396, 0));
                            if (v397 != 0) break;
                            v394 = ((uint32_t)v394 + 1) & v393;
                        }
                        v398 = ctz32(v397);
                        *(uint8_t *)(v395 + v398) = (uint8_t)v391 & 0x7f;
                        v399 = v395 + (v398 << 5);
                        v400 = v399 + 40;
                        *(uint64_u *)(v399 + 16) = *(uint64_u *)v390;
                        v401 = v399 + 32;
                        *(ptr_u *)v401 = v400;
                        v402 = v399 + 24;
                        *(uint64_u *)v402 = 1;
                        v403 = (void *)(v390 + 8);
                        v404 = *(uint64_u *)v403;
                        if ((((uint32_t)v404 > 1) | ((uint32_t)(v404 >> 32) == 0)) != 1) {
                            if ((uint32_t)(v404 >> 32) < 2) {
                                v405 = 1;
                                v406 = v400;
                            } else {
                                v406 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v404 >> 32) << 3);
                                if (v406 == NULL) {
                                    v406 = v400;
                                }
                                *(ptr_u *)v401 = v406;
                                *(uint32_u *)v402 = (uint32_t)(v404 >> 32);
                                v405 = *(uint32_u *)(v390 + 12);
                            }
                            v407 = (void *)(v390 + 16);
                            memcpy(v406, *(uint64_u *)v407, (uint64_t)v405 << 3);
                            v408 = *(ptr_u *)v401;
                            *(uint64_u *)v402 = *(uint64_u *)v403;
                            *(uint64_u *)v403 = 0;
                            if (((v408 == NULL) | (v400 == v408)) == 0) {
                                sub_144d9c130(v408);
                            }
                        } else {
                            *(uint64_u *)v402 = v404;
                            v407 = (void *)(v390 + 16);
                        }
                        *(ptr_u *)v401 = v400;
                        v409 = (void *)(v390 + 24);
                        v410 = (void *)(v390 + 16);
                        v411 = *(ptr_u *)v410;
                        if (v409 != v411) {
                            *(ptr_u *)v401 = v411;
                            *(ptr_u *)v407 = v409;
                        }
                        *(uint32_u *)v403 = 1;
                        *(uint8_t *)v389 = 128;
                        *(uint32_u *)(v390 + 12) = 0;
                        v412 = *(ptr_u *)v410;
                        if (((v412 == NULL) | (v409 == v412)) == 0) {
                            sub_144d9c130(v412);
                        }
                        *(uint32_u *)v403 = 1;
                        *(uint64_u *)v410 = 0;
                    continue_b330:
                        v388 = v388 + 1;
                    } while (v388 != 16);
                    v387 = v387 + 528;
                } while ((uint64_t)v387 != *(uint64_u *)local_150);
            }
            v413 = *(uint64_u *)local_168;
            if (v413 != 0) {
                sub_144d9c130(v413);
            }
        }
    break_b345:
        v414 = (v362 << 5) + (v361 * 528 + (uint64_t)v348);
        v415 = (void *)(v414 + 24);
        v416 = (void *)(v414 + 28);
        v417 = *(uint32_u *)v416;
        if (v417 != *(uint32_u *)v415) {
            v418 = v417;
            v419 = *(ptr_u *)(v414 + 32);
        } else {
            v420 = (v417 < 2 ? 1 : v417 >> 1) + v417;
            if (v420 < 2) {
                v421 = v417;
                v419 = (void *)(v414 + 40);
            } else {
                v419 = (void *)sub_144d9c140(8, (uint64_t)v420 << 3);
                v421 = *(uint32_u *)v416;
            }
            if (v421 != 0) {
                memcpy(v419, *(uint64_u *)(v414 + 32), (uint64_t)v421 << 3);
            }
            v422 = (void *)(v414 + 32);
            v423 = *(ptr_u *)v422;
            if (((v423 == NULL) | (v414 + 40 == (uint64_t)v423)) == 0) {
                sub_144d9c130(v423);
            }
            *(ptr_u *)v422 = v419;
            *(uint32_u *)v415 = v420;
            v418 = *(uint32_u *)v416;
        }
        *(uint32_u *)v416 = v418 + 1;
        *(ptr_u *)(v419 + ((uint64_t)(uint32_t)v418 << 3)) = v5;
        goto continue_b282;
    L_b164:
        v424 = v15 << 4;
        v425 = (v19 << 4) | v27;
        if (v425 == v424) {
            v43 = v424;
            goto L_b165;
        }
        v426 = v425;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v426 >> 4) * 528 + (v426 & 0xf)))) {
                v43 = v426;
                goto L_b165;
            }
            v427 = v426 + 1;
            v426 = v427;
        } while (v424 != v426);
        v43 = v424;
        goto L_b165;
    continue_b282:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return;
}
