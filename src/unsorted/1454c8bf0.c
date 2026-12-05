#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c8bf0.h"
#include "unsorted/140003910.h"
#include "unsorted/140003940.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140014c20.h"
#include "unsorted/140054850.h"
#include "unsorted/140073030.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1403065b0.h"
#include "unsorted/140db5ff0.h"
#include "unsorted/140ec1490.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/140ec2140.h"
#include "unsorted/140ec24d0.h"
#include "unsorted/14161a790.h"
#include "unsorted/1417b46a0.h"
#include "unsorted/14316bec0.h"
#include "unsorted/14316f0f0.h"
#include "unsorted/143198ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14571f880.h"
#include "unsorted/14571fe80.h"

void sub_1454c8bf0(struct s_1454c8bf0_0 *a1)
{
    struct s_1454c8bf0_32 *v1;
    uint64_t v2, v4, v11, v15, v24, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v49, v63, v64, v65,
        v66, v67, v68, v69, v70, v72, v74, v75, v77, v82, v83, v88, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v106, v110, v112, v116, v120, v124, v142, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v158, v159, v161, v166, v167, v172, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v190, v194, v196, v200, v204, v208, v226, v229, v231, v232, v233, v234, v235, v236,
        v237, v238, v240, v243, v245, v246, v247, v248, v249, v250, v251, v252, v254, v257, v259, v260,
        v261, v262, v263, v264, v265, v266, v268, v271, v273, v274, v275, v276, v277, v278, v279, v280,
        v282, v283, v291, v296, v297, v298, v299, v300, v301, v302, v304, v305, v307, v309, v314, v315,
        v318, v324, v325, v326, v327, v328, v329, v330, v331, v332, v334, v338, v339, v343, v347, v348,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v361, v363, v368, v369, v373, v380, v381,
        v382, v383, v384, v385, v386, v387, v388, v390, v394, v395, v399, v403, v405, v411;
    void *v3, *v12, *v16, *v42, *v43, *v45, *v50, *v55, *v57, *v79, *v80, *v89, *v90, *v93, *v94, *v105,
        *v108, *v109, *v111, *v114, *v117, *v121, *v122, *v125, *v126, *v127, *v128, *v129, *v130, *v131,
        *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v145, *v163, *v164, *v173,
        *v174, *v177, *v178, *v189, *v192, *v193, *v195, *v198, *v201, *v205, *v206, *v209, *v210, *v211,
        *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225,
        *v239, *v253, *v267, *v281, *v286, *v303, *v319, *v320, *v333, *v336, *v341, *v344, *v374, *v375,
        *v389, *v392, *v397, *v400, *v404, *v406, *v407, *v408, *v409;
    struct s_1454c8bf0_33 *v5;
    uint8_t v6, v9, v18, v87, v171, v372;
    struct s_1454c8bf0_35 *v7;
    uint32_t v8, v10, v13, v14, v17, v19, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v47, v48,
        v52, v53, v54, v58, v59, v62, v73, v76, v78, v81, v85, v91, v92, v95, v107, v113, v115, v119,
        v123, v143, v144, v146, v157, v160, v162, v165, v169, v175, v176, v179, v191, v197, v199, v203,
        v207, v227, v228, v230, v241, v242, v244, v255, v256, v258, v269, v270, v272, v284, v285, v287,
        v288, v289, v290, v293, v294, v295, v306, v308, v311, v312, v313, v317, v321, v322, v323, v335,
        v337, v340, v342, v346, v349, v350, v360, v362, v365, v366, v367, v371, v376, v377, v378, v379,
        v391, v393, v396, v398, v402;
    bool v20;
    uint128_t v25, v51, v84, v118, v168, v202, v316, v345, v370, v401;
    struct s_1454c8bf0_37 *v46;
    struct s_1454c8bf0_39 *v56;
    struct s_1454c8bf0_38 *v60, *v61;
    struct s_1454c8bf0_40 *v71;
    uint16_t v86, v170;
    struct s_1454c8bf0_46 *v292;
    struct s_1454c8bf0_47 *v310;
    struct s_1454c8bf0_48 *v364;
    struct s_1454c8bf0_45 *v410;
    uint32_t local_29c;
    uint64_t local_298;
    uint8_t local_290[8];
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint32_t local_26c;
    uint8_t local_268[8];
    uint8_t local_259[113];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[37];
    uint8_t local_160[37];
    uint8_t local_138[37];
    uint8_t local_110[37];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[64];

    v1 = (struct s_1454c8bf0_32 *)a1->f0x8_64;
    *(ptr_u *)&local_259[25] = a1;
    if (v1->f0x18_16 == 0) {
        sub_14161ae40();
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)v1->f0x10_64;
        *(uint64_u *)&local_259[97] = v2;
        v4 = v2 << 4;
        v5 = *(ptr_u *)(v3 + v4 + 8);
        if (v5 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v5, 2)(v5)   != 5) goto continue_b4;
        v6 = v5->f0x36_8;
        if (v6 > 5) goto continue_b4;
        if (((uint32_t)54 >> ((uint32_t)v6 & 0x1f)) & 1) {
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_188[32] = 3;
            *(uint8_t *)&local_188[36] = 0;
            *(v256_u *)local_160 = v256(0, 0, 0, 0);
            v7 = *(ptr_u *)&local_259[25];
            *(uint32_u *)&local_160[32] = 3;
            *(uint8_t *)&local_160[36] = 0;
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[32] = 3;
            *(uint8_t *)&local_138[36] = 0;
            *(v256_u *)local_110 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_110[32] = 3;
            *(uint8_t *)&local_110[36] = 0;
            v8 = *(uint32_u *)(*(uint64_u *)(v7->f0x8_64 + 16) + v4);
            local_e8 = 0;
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            local_26c = v8;
            if ((uint8_t)sub_140ec14f0(v7, v8, local_1e8, local_c8, &local_e8, v6) == 0) {
                sub_14571f880(local_1e8);
            } else {
                v9 = v5->f0x36_8;
                if (v9 <= 5 && ((uint32_t)52 >> ((uint32_t)v9 & 0x1f)) & 1) {
                    v10 = *(uint32_u *)&g_148009874;
                    if (v10 == *(uint32_u *)&g_148009870) {
                        sub_14571fe80(&g_148009870, (v10 < 2 ? 1 : v10 >> 1) + v10);
                        v11 = *(uint32_u *)&g_148009874;
                    } else {
                        v11 = v10;
                    }
                    v12 = *(ptr_u *)&g_148009878;
                    v13 = local_26c;
                    *(uint32_u *)&g_148009874 = v11 + 1;
                    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = v13;
                    v14 = *(uint32_u *)&g_14800995c;
                    if (v14 == *(uint32_u *)&g_148009958) {
                        sub_140ec1490(&g_148009958, (v14 < 2 ? 1 : v14 >> 1) + v14);
                        v15 = *(uint32_u *)&g_14800995c;
                    } else {
                        v15 = v14;
                    }
                    v16 = *(ptr_u *)&g_148009960;
                    *(uint32_u *)&g_14800995c = v15 + 1;
                    *(uint8_t *)(v16 + (uint32_t)v15) = 0;
                }
                v17 = local_26c;
                v18 = (uint8_t)v17 & 0x7f;
                *(uint32_u *)&local_259[69] = v17 >> 7;
                *(uint32_u *)&local_259[65] = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
                for (;;) {
                    v19 = *(uint32_u *)&g_148009880;
                    *(uint64_u *)&local_259[17] = *(uint64_u *)&g_148009888;
                    v20 = v19 == 0;
                    if (v20) {
                        v21 = 0;
                    } else {
                        v22 = v19 - 1;
                        v23 = v22 & *(uint32_u *)&local_259[69];
                        for (;;) {
                            v24 = *(uint64_u *)&local_259[17] + (uint64_t)v23 * 4240;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v25));
                            if (v26 != 0) {
                                v27 = (uint16_t)v26;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(v24 + 16 + ((v28 << 8) + ((uint64_t)v28 << 3))) == local_26c) {
                                        sub_14571f880(local_1e8);
                                        goto continue_b4;
                                    }
                                    v29 = (v27 - 1) & v27;
                                    v27 = v29;
                                } while (v27 != 0);
                            }
                            v30 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            if (v30 != 0) break;
                            v23 = (v23 + 1) & v22;
                        }
                        v31 = *(uint32_u *)&g_148009884;
                        if (v31 != v19 * 1392 / 100) break;
                        v21 = v31;
                    }
                    v32 = v21 << 1;
                    v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
                    v34 = (v33 >> 1) | v33;
                    v35 = (v34 >> 2) | v34;
                    v36 = (v35 >> 4) | v35;
                    v37 = (v36 >> 8) | v36;
                    v38 = ((v37 >> 16) | v37) + 1;
                    v39 = (v38 >> 4) * 4240;
                    v40 = sub_144d9c140(16, v39);
                    *(uint64_u *)&g_148009888 = v40;
                    *(uint32_u *)&g_148009880 = (uint32_t)(v38 >> 4);
                    v41 = 0;
                    do {
                        *(uint64_u *)(v40 + v41) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
                        v41 = v41 + 4240;
                    } while (v39 != v41);
                    if (!v20) {
                        v42 = *(ptr_u *)&local_259[17];
                        *(ptr_u *)&local_259[105] = v42 + (uint64_t)v19 * 4240;
                        do {
                            v43 = v42 + 16;
                            *(ptr_u *)&local_259[81] = v42;
                            *(ptr_u *)&local_259[73] = v43;
                            v44 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v42 + v44))) goto continue_b187;
                                v45 = *(ptr_u *)&g_148009888;
                                v46 = v43 + ((v44 << 8) + (v44 << 3));
                                v47 = v46->f0x0_32;
                                v48 = *(uint32_u *)&g_148009880 - 1;
                                v49 = (v47 >> 7) & v48;
                                for (;;) {
                                    v50 = v45 + v49 * 4240;
                                    v51 = *(uint128_t *)v50;
                                    v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                    if (v52 != 0) break;
                                    v49 = ((uint32_t)v49 + 1) & v48;
                                }
                                v53 = ctz32(v52);
                                *(uint64_u *)&local_259[89] = v44;
                                local_298 = (uint64_t)v46;
                                *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                                *(ptr_u *)&local_259[1] = (void *)v46 + 8;
                                v54 = v46->f0x0_32;
                                v55 = v50 + ((v53 << 8) | (v53 << 3));
                                v56 = v55 + 16;
                                *(ptr_u *)&local_259[9] = v56;
                                *(uint32_u *)v56 = v54;
                                v57 = v55 + 24;
                                *(uint128_u *)v57 = 0;
                                v58 = v46->f0xc_32;
                                v59 = v46->f0x8_32;
                                if ((((v59 & 0xfffffff) == 0) & (v58 != 0)) != 1) {
                                    *(uint32_u *)v57 = v59;
                                    *(uint32_u *)(v55 + 28) = v58;
                                    v46->f0xc_32 = 0;
                                    *(uint64_u *)(v55 + 32) = v46->f0x10_64;
                                    v46->f0x10_64 = 0;
                                    v60 = (void *)v46 + 8;
                                    v61 = (void *)v46 + 8;
                                } else {
                                    if (v58 < 14) {
                                        v62 = 1;
                                    } else {
                                        v63 = mulhi_u64((uint64_t)v58 * 100 + 86, 0x2f149902f149903) - 1;
                                        v64 = (v63 >> 1) | v63;
                                        v65 = (v64 >> 2) | v64;
                                        v66 = (v65 >> 4) | v65;
                                        v67 = (v66 >> 8) | v66;
                                        v68 = (v67 >> 16) | v67;
                                        v62 = (((v68 >> 32) | v68) + 1) >> 4;
                                    }
                                    v69 = (uint64_t)v62 * 400;
                                    v70 = sub_144d9c140(16, v69);
                                    *(uint64_u *)(v55 + 32) = v70;
                                    if (v70 == 0) {
                                        __trap("bp");
                                    }
                                    v71 = (struct s_1454c8bf0_40 *)local_298;
                                    local_280 = (uint64_t)v57;
                                    *(uint32_u *)v57 = v62;
                                    *(ptr_u *)&local_259[33] = (void *)v71 + 12;
                                    v72 = 0;
                                    do {
                                        *(uint64_u *)(v70 + v72) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v70 + v72) + 8) = 0x8080808080808080;
                                        v72 = v72 + 400;
                                    } while (v69 != v72);
                                    v73 = v71->f0x8_32;
                                    v61 = *(ptr_u *)&local_259[1];
                                    if (v73 != 0) {
                                        v74 = *(uint64_u *)(local_298 + 16);
                                        *(uint64_u *)&local_259[41] = (uint64_t)v73 * 400 + v74;
                                        do {
                                            *(uint64_u *)local_278 = v74;
                                            *(uint64_u *)&local_259[49] = v74 + 16;
                                            v75 = 0;
                                            do {
                                                *(uint64_u *)local_290 = v75;
                                                if (sub_overflow_s8(0, *(uint8_t *)(v74 + v75))) goto continue_b38;
                                                v76 = *(uint32_u *)local_280;
                                                v77 = *(uint64_u *)&local_259[49] + *(uint64_u *)local_290 * 24;
                                                v78 = *(uint32_u *)v77;
                                                *(uint32_u *)local_268 = ((uint64_t)v78 & 0xffffffffffffff00) | ((uint8_t)v78 & 0x7f);
                                                v79 = (void *)(v77 + 8);
                                                v80 = (void *)(v77 + 12);
                                                *(ptr_u *)&local_259[57] = v79;
                                                local_288 = (uint64_t)v80;
                                                v81 = (v76 - 1) & (v78 >> 7);
                                                v82 = v76;
                                                do {
                                                    v83 = v56->f0x10_64 + (uint64_t)v81 * 400;
                                                    v84 = *(uint128_t *)v83;
                                                    v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                                    if (v85 == 0) {
                                                        v86 = v85;
                                                        goto continue_b42;
                                                    }
                                                    v87 = *(uint32_u *)local_268;
                                                    v88 = ctz32(v85);
                                                    local_29c = v85;
                                                    v89 = (void *)(v83 + v88 * 24);
                                                    *(uint8_t *)(v83 + v88) = v87;
                                                    *(uint32_u *)(v89 + 16) = *(uint32_u *)v77;
                                                    v90 = v89 + 24;
                                                    *(uint128_u *)v90 = 0;
                                                    v91 = *(uint32_u *)v80;
                                                    v92 = *(uint32_u *)v79;
                                                    if ((((v92 & 0xfffffff) == 0) & (v91 != 0)) != 1) {
                                                        *(uint32_u *)v90 = v92;
                                                        *(uint32_u *)(v89 + 28) = v91;
                                                        *(uint32_u *)v80 = 0;
                                                        v93 = (void *)(v77 + 16);
                                                        *(uint64_u *)(v89 + 32) = *(uint64_u *)v93;
                                                        v94 = *(ptr_u *)&local_259[57];
                                                        *(uint64_u *)v93 = 0;
                                                    } else {
                                                        if (v91 < 14) {
                                                            v95 = 1;
                                                        } else {
                                                            v96 = mulhi_u64((uint64_t)v91 * 100 + 86, 0x2f149902f149903) - 1;
                                                            v97 = (v96 >> 1) | v96;
                                                            v98 = (v97 >> 2) | v97;
                                                            v99 = (v98 >> 4) | v98;
                                                            v100 = (v99 >> 8) | v99;
                                                            v101 = (v100 >> 16) | v100;
                                                            v95 = (((v101 >> 32) | v101) + 1) >> 4;
                                                        }
                                                        v102 = v95;
                                                        v103 = (v102 << 4) + (v102 << 7);
                                                        v104 = sub_144d9c140(16, v103);
                                                        v105 = v89 + 32;
                                                        *(uint64_u *)v105 = v104;
                                                        if (v104 == 0) {
                                                            __trap("bp");
                                                        }
                                                        *(uint32_u *)v90 = v95;
                                                        v106 = 0;
                                                        do {
                                                            *(uint64_u *)(v104 + v106) = 0x8080808080808080;
                                                            *(uint64_u *)((void *)(v104 + v106) + 8) = 0x8080808080808080;
                                                            v106 = v106 + 144;
                                                        } while (v103 != v106);
                                                        v107 = *(uint32_u *)v79;
                                                        v61 = *(ptr_u *)&local_259[1];
                                                        if (v107 != 0) {
                                                            v108 = *(ptr_u *)(v77 + 16);
                                                            v109 = v108;
                                                            do {
                                                                v110 = 0;
                                                                do {
                                                                    v111 = v109 + v110;
                                                                    if (sub_overflow_s8(0, *(uint8_t *)v111)) goto continue_b55;
                                                                    v112 = (uint64_t)v109 + (v110 << 3) + 16;
                                                                    v113 = *(uint32_u *)v112;
                                                                    v114 = *(ptr_u *)v105;
                                                                    v115 = *(uint32_u *)v90 - 1;
                                                                    v116 = (v113 >> 7) & v115;
                                                                    for (;;) {
                                                                        v117 = v114 + v116 * 144;
                                                                        v118 = *(uint128_t *)v117;
                                                                        v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                                                        if (v119 != 0) break;
                                                                        v116 = ((uint32_t)v116 + 1) & v115;
                                                                    }
                                                                    v120 = ctz32(v119);
                                                                    *(uint8_t *)(v117 + v120) = (uint8_t)v113 & 0x7f;
                                                                    *(uint64_u *)(v117 + (v120 << 3) + 16) = *(uint64_u *)v112;
                                                                    *(uint8_t *)v111 = 128;
                                                                continue_b55:
                                                                    v110 = v110 + 1;
                                                                } while (v110 != 16);
                                                                v109 = v109 + 144;
                                                            } while ((uint64_t)v109 != (uint64_t)v107 * 144 + (uint64_t)v108);
                                                        }
                                                        v94 = (void *)local_288;
                                                        *(uint32_u *)(v89 + 28) = *(uint32_u *)v94;
                                                    }
                                                    *(uint32_u *)v94 = 0;
                                                    v56 = *(ptr_u *)&local_259[9];
                                                    *(uint8_t *)(*(uint64_u *)local_278 + *(uint64_u *)local_290) = 128;
                                                    v121 = (void *)(v77 + 16);
                                                    v122 = *(ptr_u *)v121;
                                                    v123 = *(uint32_u *)v79;
                                                    if (v123 != 0) {
                                                        v124 = 0;
                                                        do {
                                                            v125 = v122 + v124;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                                                *(uint8_t *)v125 = 128;
                                                            }
                                                            v126 = v125 + 1;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                                                *(uint8_t *)v126 = 128;
                                                            }
                                                            v127 = v125 + 2;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                                *(uint8_t *)v127 = 128;
                                                            }
                                                            v128 = v125 + 3;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                                *(uint8_t *)v128 = 128;
                                                            }
                                                            v129 = v125 + 4;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                                *(uint8_t *)v129 = 128;
                                                            }
                                                            v130 = v125 + 5;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                                *(uint8_t *)v130 = 128;
                                                            }
                                                            v131 = v125 + 6;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                                *(uint8_t *)v131 = 128;
                                                            }
                                                            v132 = v125 + 7;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                                *(uint8_t *)v132 = 128;
                                                            }
                                                            v133 = v125 + 8;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                                *(uint8_t *)v133 = 128;
                                                            }
                                                            v134 = v125 + 9;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                                *(uint8_t *)v134 = 128;
                                                            }
                                                            v135 = v125 + 10;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                                *(uint8_t *)v135 = 128;
                                                            }
                                                            v136 = v125 + 11;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                                *(uint8_t *)v136 = 128;
                                                            }
                                                            v137 = v125 + 12;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                                *(uint8_t *)v137 = 128;
                                                            }
                                                            v138 = v125 + 13;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                                *(uint8_t *)v138 = 128;
                                                            }
                                                            v139 = v125 + 14;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                                *(uint8_t *)v139 = 128;
                                                            }
                                                            v140 = v125 + 15;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                                *(uint8_t *)v140 = 128;
                                                            }
                                                            v124 = v124 + 144;
                                                        } while (((uint64_t)v123 << 4) + ((uint64_t)v123 << 7) != v124);
                                                        v122 = *(ptr_u *)v121;
                                                    }
                                                    *(uint32_u *)local_288 = 0;
                                                    if (v122 != NULL) {
                                                        sub_144d9c130(v122);
                                                    }
                                                    v141 = (void *)local_280;
                                                    *(uint32_u *)v79 = 0;
                                                    *(uint64_u *)v121 = 0;
                                                    v82 = *(uint32_u *)v141;
                                                    v86 = local_29c;
                                                continue_b42:
                                                    v81 = (v81 + 1) & (uint32_t)(v82 - 1);
                                                } while (v86 == 0);
                                            continue_b38:
                                                v142 = *(uint64_u *)local_290;
                                                v74 = *(uint64_u *)local_278;
                                                v75 = v142 + 1;
                                            } while (v142 != 15);
                                            v74 = v74 + 400;
                                        } while (v74 != *(uint64_u *)&local_259[41]);
                                    }
                                    v60 = *(ptr_u *)&local_259[33];
                                    v42 = *(ptr_u *)&local_259[81];
                                    v43 = *(ptr_u *)&local_259[73];
                                    v44 = *(uint64_u *)&local_259[89];
                                    v46 = (struct s_1454c8bf0_37 *)local_298;
                                    v56->f0xc_32 = v60->f0x0_32;
                                }
                                v60->f0x0_32 = 0;
                                *(uint128_u *)&v56->f0x18_32 = 0;
                                v143 = v46->f0x1c_32;
                                v144 = v46->f0x18_32;
                                if ((((v144 & 0xfffffff) == 0) & (v143 != 0)) != 1) {
                                    v56->f0x18_32 = v144;
                                    v56->f0x1c_32 = v143;
                                    v46->f0x1c_32 = 0;
                                    v56->f0x20_64 = v46->f0x20_64;
                                    v46->f0x20_64 = 0;
                                    v145 = (void *)v46 + 24;
                                } else {
                                    if (v143 < 14) {
                                        v146 = 1;
                                    } else {
                                        v147 = mulhi_u64((uint64_t)v143 * 100 + 86, 0x2f149902f149903) - 1;
                                        v148 = (v147 >> 1) | v147;
                                        v149 = (v148 >> 2) | v148;
                                        v150 = (v149 >> 4) | v149;
                                        v151 = (v150 >> 8) | v150;
                                        v152 = (v151 >> 16) | v151;
                                        v146 = (((v152 >> 32) | v152) + 1) >> 4;
                                    }
                                    v153 = (uint64_t)v146 * 400;
                                    v154 = sub_144d9c140(16, v153);
                                    v56->f0x20_64 = v154;
                                    if (v154 == 0) {
                                        __trap("bp");
                                    }
                                    v155 = local_298;
                                    local_280 = (uint64_t)&v56->f0x18_32;
                                    v56->f0x18_32 = v146;
                                    *(uint64_u *)&local_259[33] = v155 + 28;
                                    v156 = 0;
                                    do {
                                        *(uint64_u *)(v154 + v156) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v154 + v156) + 8) = 0x8080808080808080;
                                        v156 = v156 + 400;
                                    } while (v153 != v156);
                                    v61 = *(ptr_u *)&local_259[1];
                                    v157 = *(uint32_u *)(local_298 + 24);
                                    if (v157 != 0) {
                                        v158 = *(uint64_u *)(local_298 + 32);
                                        *(uint64_u *)&local_259[41] = (uint64_t)v157 * 400 + v158;
                                        do {
                                            *(uint64_u *)local_278 = v158;
                                            *(uint64_u *)&local_259[49] = v158 + 16;
                                            v159 = 0;
                                            do {
                                                *(uint64_u *)local_290 = v159;
                                                if (sub_overflow_s8(0, *(uint8_t *)(v158 + v159))) goto continue_b113;
                                                v160 = *(uint32_u *)local_280;
                                                v161 = *(uint64_u *)&local_259[49] + *(uint64_u *)local_290 * 24;
                                                v162 = *(uint32_u *)v161;
                                                *(uint32_u *)local_268 = ((uint64_t)v162 & 0xffffffffffffff00) | ((uint8_t)v162 & 0x7f);
                                                v163 = (void *)(v161 + 8);
                                                v164 = (void *)(v161 + 12);
                                                *(ptr_u *)&local_259[57] = v163;
                                                local_288 = (uint64_t)v164;
                                                v165 = (v160 - 1) & (v162 >> 7);
                                                v166 = v160;
                                                do {
                                                    v167 = v56->f0x20_64 + (uint64_t)v165 * 400;
                                                    v168 = *(uint128_t *)v167;
                                                    v169 = movemask8x16(v_select8x16(v168, v_neg8x16(v168), v168) & v_ne8x16(v168, 0));
                                                    if (v169 == 0) {
                                                        v170 = v169;
                                                        goto continue_b117;
                                                    }
                                                    v171 = *(uint32_u *)local_268;
                                                    v172 = ctz32(v169);
                                                    local_29c = v169;
                                                    v173 = (void *)(v167 + v172 * 24);
                                                    *(uint8_t *)(v167 + v172) = v171;
                                                    *(uint32_u *)(v173 + 16) = *(uint32_u *)v161;
                                                    v174 = v173 + 24;
                                                    *(uint128_u *)v174 = 0;
                                                    v175 = *(uint32_u *)v164;
                                                    v176 = *(uint32_u *)v163;
                                                    if ((((v176 & 0xfffffff) == 0) & (v175 != 0)) != 1) {
                                                        *(uint32_u *)v174 = v176;
                                                        *(uint32_u *)(v173 + 28) = v175;
                                                        *(uint32_u *)v164 = 0;
                                                        v177 = (void *)(v161 + 16);
                                                        *(uint64_u *)(v173 + 32) = *(uint64_u *)v177;
                                                        v178 = *(ptr_u *)&local_259[57];
                                                        *(uint64_u *)v177 = 0;
                                                    } else {
                                                        if (v175 < 14) {
                                                            v179 = 1;
                                                        } else {
                                                            v180 = mulhi_u64((uint64_t)v175 * 100 + 86, 0x2f149902f149903) - 1;
                                                            v181 = (v180 >> 1) | v180;
                                                            v182 = (v181 >> 2) | v181;
                                                            v183 = (v182 >> 4) | v182;
                                                            v184 = (v183 >> 8) | v183;
                                                            v185 = (v184 >> 16) | v184;
                                                            v179 = (((v185 >> 32) | v185) + 1) >> 4;
                                                        }
                                                        v186 = v179;
                                                        v187 = (v186 << 4) + (v186 << 7);
                                                        v188 = sub_144d9c140(16, v187);
                                                        v189 = v173 + 32;
                                                        *(uint64_u *)v189 = v188;
                                                        if (v188 == 0) {
                                                            __trap("bp");
                                                        }
                                                        *(uint32_u *)v174 = v179;
                                                        v190 = 0;
                                                        do {
                                                            *(uint64_u *)(v188 + v190) = 0x8080808080808080;
                                                            *(uint64_u *)((void *)(v188 + v190) + 8) = 0x8080808080808080;
                                                            v190 = v190 + 144;
                                                        } while (v187 != v190);
                                                        v191 = *(uint32_u *)v163;
                                                        v61 = *(ptr_u *)&local_259[1];
                                                        if (v191 != 0) {
                                                            v192 = *(ptr_u *)(v161 + 16);
                                                            v193 = v192;
                                                            do {
                                                                v194 = 0;
                                                                do {
                                                                    v195 = v193 + v194;
                                                                    if (sub_overflow_s8(0, *(uint8_t *)v195)) goto continue_b130;
                                                                    v196 = (uint64_t)v193 + (v194 << 3) + 16;
                                                                    v197 = *(uint32_u *)v196;
                                                                    v198 = *(ptr_u *)v189;
                                                                    v199 = *(uint32_u *)v174 - 1;
                                                                    v200 = (v197 >> 7) & v199;
                                                                    for (;;) {
                                                                        v201 = v198 + v200 * 144;
                                                                        v202 = *(uint128_t *)v201;
                                                                        v203 = movemask8x16(v_select8x16(v202, v_neg8x16(v202), v202) & v_ne8x16(v202, 0));
                                                                        if (v203 != 0) break;
                                                                        v200 = ((uint32_t)v200 + 1) & v199;
                                                                    }
                                                                    v204 = ctz32(v203);
                                                                    *(uint8_t *)(v201 + v204) = (uint8_t)v197 & 0x7f;
                                                                    *(uint64_u *)(v201 + (v204 << 3) + 16) = *(uint64_u *)v196;
                                                                    *(uint8_t *)v195 = 128;
                                                                continue_b130:
                                                                    v194 = v194 + 1;
                                                                } while (v194 != 16);
                                                                v193 = v193 + 144;
                                                            } while ((uint64_t)v193 != (uint64_t)v191 * 144 + (uint64_t)v192);
                                                        }
                                                        v178 = (void *)local_288;
                                                        *(uint32_u *)(v173 + 28) = *(uint32_u *)v178;
                                                    }
                                                    *(uint32_u *)v178 = 0;
                                                    v56 = *(ptr_u *)&local_259[9];
                                                    *(uint8_t *)(*(uint64_u *)local_278 + *(uint64_u *)local_290) = 128;
                                                    v205 = (void *)(v161 + 16);
                                                    v206 = *(ptr_u *)v205;
                                                    v207 = *(uint32_u *)v163;
                                                    if (v207 != 0) {
                                                        v208 = 0;
                                                        do {
                                                            v209 = v206 + v208;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                                                                *(uint8_t *)v209 = 128;
                                                            }
                                                            v210 = v209 + 1;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                                                                *(uint8_t *)v210 = 128;
                                                            }
                                                            v211 = v209 + 2;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                                                                *(uint8_t *)v211 = 128;
                                                            }
                                                            v212 = v209 + 3;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                                                                *(uint8_t *)v212 = 128;
                                                            }
                                                            v213 = v209 + 4;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                                                                *(uint8_t *)v213 = 128;
                                                            }
                                                            v214 = v209 + 5;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                                                                *(uint8_t *)v214 = 128;
                                                            }
                                                            v215 = v209 + 6;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                                                                *(uint8_t *)v215 = 128;
                                                            }
                                                            v216 = v209 + 7;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                                                                *(uint8_t *)v216 = 128;
                                                            }
                                                            v217 = v209 + 8;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                                                                *(uint8_t *)v217 = 128;
                                                            }
                                                            v218 = v209 + 9;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                                                *(uint8_t *)v218 = 128;
                                                            }
                                                            v219 = v209 + 10;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                                                *(uint8_t *)v219 = 128;
                                                            }
                                                            v220 = v209 + 11;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                                                *(uint8_t *)v220 = 128;
                                                            }
                                                            v221 = v209 + 12;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                                                *(uint8_t *)v221 = 128;
                                                            }
                                                            v222 = v209 + 13;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                                                *(uint8_t *)v222 = 128;
                                                            }
                                                            v223 = v209 + 14;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                                                                *(uint8_t *)v223 = 128;
                                                            }
                                                            v224 = v209 + 15;
                                                            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                                                                *(uint8_t *)v224 = 128;
                                                            }
                                                            v208 = v208 + 144;
                                                        } while (((uint64_t)v207 << 4) + ((uint64_t)v207 << 7) != v208);
                                                        v206 = *(ptr_u *)v205;
                                                    }
                                                    *(uint32_u *)local_288 = 0;
                                                    if (v206 != NULL) {
                                                        sub_144d9c130(v206);
                                                    }
                                                    v225 = (void *)local_280;
                                                    *(uint32_u *)v163 = 0;
                                                    *(uint64_u *)v205 = 0;
                                                    v166 = *(uint32_u *)v225;
                                                    v170 = local_29c;
                                                continue_b117:
                                                    v165 = (v165 + 1) & (uint32_t)(v166 - 1);
                                                } while (v170 == 0);
                                            continue_b113:
                                                v226 = *(uint64_u *)local_290;
                                                v158 = *(uint64_u *)local_278;
                                                v159 = v226 + 1;
                                            } while (v226 != 15);
                                            v158 = v158 + 400;
                                        } while (v158 != *(uint64_u *)&local_259[41]);
                                    }
                                    v145 = *(ptr_u *)&local_259[33];
                                    v42 = *(ptr_u *)&local_259[81];
                                    v43 = *(ptr_u *)&local_259[73];
                                    v44 = *(uint64_u *)&local_259[89];
                                    v46 = (struct s_1454c8bf0_37 *)local_298;
                                    v56->f0x1c_32 = *(uint32_u *)v145;
                                }
                                *(uint32_u *)v145 = 0;
                                *(uint128_u *)&v56->f0x28_32 = 0;
                                v227 = v46->f0x2c_32;
                                v228 = v46->f0x28_32;
                                if ((((v228 & 0xfffffff) == 0) & (v227 != 0)) == 1) {
                                    if (v227 < 14) {
                                        v229 = 1;
                                        v230 = 1;
                                    } else {
                                        v231 = mulhi_u64((uint64_t)v227 * 100 + 86, 0x2f149902f149903) - 1;
                                        v232 = (v231 >> 1) | v231;
                                        v233 = (v232 >> 2) | v232;
                                        v234 = (v233 >> 4) | v233;
                                        v235 = (v234 >> 8) | v234;
                                        v236 = (v235 >> 16) | v235;
                                        v229 = (((v236 >> 32) | v236) + 1) >> 4;
                                        v230 = v229;
                                    }
                                    v237 = v229 * 400;
                                    v238 = sub_144d9c140(16, v237);
                                    v56->f0x30_64 = v238;
                                    if (v238 == 0) {
                                        __trap("bp");
                                    }
                                    v239 = (void *)local_298;
                                    v56->f0x28_32 = v230;
                                    v240 = 0;
                                    do {
                                        *(uint64_u *)(v238 + v240) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v238 + v240) + 8) = 0x8080808080808080;
                                        v240 = v240 + 400;
                                    } while (v237 != v240);
                                    sub_140003fc0((void *)v56 + 40, v239 + 40);
                                    v46 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v56->f0x28_32 = v228;
                                    v56->f0x2c_32 = v227;
                                    v46->f0x2c_32 = 0;
                                    v56->f0x30_64 = v46->f0x30_64;
                                    v46->f0x30_64 = 0;
                                    v46->f0x28_32 = 0;
                                }
                                *(uint128_u *)&v56->f0x38_32 = 0;
                                v241 = v46->f0x3c_32;
                                v242 = v46->f0x38_32;
                                if (((v241 != 0) & ((v242 & 0xfffffff) == 0)) != 0) {
                                    if (v241 < 14) {
                                        v243 = 1;
                                        v244 = 1;
                                    } else {
                                        v245 = mulhi_u64((uint64_t)v241 * 100 + 86, 0x2f149902f149903) - 1;
                                        v246 = (v245 >> 1) | v245;
                                        v247 = (v246 >> 2) | v246;
                                        v248 = (v247 >> 4) | v247;
                                        v249 = (v248 >> 8) | v248;
                                        v250 = (v249 >> 16) | v249;
                                        v243 = (((v250 >> 32) | v250) + 1) >> 4;
                                        v244 = v243;
                                    }
                                    v251 = v243 * 400;
                                    v252 = sub_144d9c140(16, v251);
                                    v56->f0x40_64 = v252;
                                    if (v252 == 0) {
                                        __trap("bp");
                                    }
                                    v253 = (void *)local_298;
                                    v56->f0x38_32 = v244;
                                    v254 = 0;
                                    do {
                                        *(uint64_u *)(v252 + v254) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v252 + v254) + 8) = 0x8080808080808080;
                                        v254 = v254 + 400;
                                    } while (v251 != v254);
                                    sub_140003fc0((void *)v56 + 56, v253 + 56);
                                    v46 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v56->f0x38_32 = v242;
                                    v56->f0x3c_32 = v241;
                                    v46->f0x3c_32 = 0;
                                    v56->f0x40_64 = v46->f0x40_64;
                                    v46->f0x40_64 = 0;
                                    v46->f0x38_32 = 0;
                                }
                                *(uint128_u *)&v56->f0x48_32 = 0;
                                v255 = v46->f0x4c_32;
                                v256 = v46->f0x48_32;
                                if (((v255 != 0) & ((v256 & 0xfffffff) == 0)) != 0) {
                                    if (v255 < 14) {
                                        v257 = 1;
                                        v258 = 1;
                                    } else {
                                        v259 = mulhi_u64((uint64_t)v255 * 100 + 86, 0x2f149902f149903) - 1;
                                        v260 = (v259 >> 1) | v259;
                                        v261 = (v260 >> 2) | v260;
                                        v262 = (v261 >> 4) | v261;
                                        v263 = (v262 >> 8) | v262;
                                        v264 = (v263 >> 16) | v263;
                                        v257 = (((v264 >> 32) | v264) + 1) >> 4;
                                        v258 = v257;
                                    }
                                    v265 = v257 * 400;
                                    v266 = sub_144d9c140(16, v265);
                                    v56->f0x50_64 = v266;
                                    if (v266 == 0) {
                                        __trap("bp");
                                    }
                                    v267 = (void *)local_298;
                                    v56->f0x48_32 = v258;
                                    v268 = 0;
                                    do {
                                        *(uint64_u *)(v266 + v268) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v266 + v268) + 8) = 0x8080808080808080;
                                        v268 = v268 + 400;
                                    } while (v265 != v268);
                                    sub_140003fc0((void *)v56 + 72, v267 + 72);
                                    v46 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v56->f0x48_32 = v256;
                                    v56->f0x4c_32 = v255;
                                    v46->f0x4c_32 = 0;
                                    v56->f0x50_64 = v46->f0x50_64;
                                    v46->f0x50_64 = 0;
                                    v46->f0x48_32 = 0;
                                }
                                *(uint128_u *)&v56->f0x58_32 = 0;
                                v269 = v46->f0x5c_32;
                                v270 = v46->f0x58_32;
                                if (((v269 != 0) & ((v270 & 0xfffffff) == 0)) != 0) {
                                    if (v269 < 14) {
                                        v271 = 1;
                                        v272 = 1;
                                    } else {
                                        v273 = mulhi_u64((uint64_t)v269 * 100 + 86, 0x2f149902f149903) - 1;
                                        v274 = (v273 >> 1) | v273;
                                        v275 = (v274 >> 2) | v274;
                                        v276 = (v275 >> 4) | v275;
                                        v277 = (v276 >> 8) | v276;
                                        v278 = (v277 >> 16) | v277;
                                        v271 = (((v278 >> 32) | v278) + 1) >> 4;
                                        v272 = v271;
                                    }
                                    v279 = v271 * 400;
                                    v280 = sub_144d9c140(16, v279);
                                    v56->f0x60_64 = v280;
                                    if (v280 == 0) {
                                        __trap("bp");
                                    }
                                    v281 = (void *)local_298;
                                    v56->f0x58_32 = v272;
                                    v282 = 0;
                                    do {
                                        *(uint64_u *)(v280 + v282) = 0x8080808080808080;
                                        *(uint64_u *)((void *)(v280 + v282) + 8) = 0x8080808080808080;
                                        v282 = v282 + 400;
                                    } while (v279 != v282);
                                    sub_140003fc0((void *)v56 + 88, v281 + 88);
                                    v46 = (struct s_1454c8bf0_37 *)local_298;
                                } else {
                                    v56->f0x58_32 = v270;
                                    v56->f0x5c_32 = v269;
                                    v46->f0x5c_32 = 0;
                                    v56->f0x60_64 = v46->f0x60_64;
                                    v46->f0x60_64 = 0;
                                    v46->f0x58_32 = 0;
                                }
                                sub_140003910((void *)v56 + 104, (void *)v46 + 104);
                                sub_140003940((void *)v56 + 144, (void *)v46 + 144);
                                sub_140003910((void *)v56 + 184, (void *)v46 + 184);
                                sub_140003940((void *)v56 + 224, (void *)v46 + 224);
                                *(uint8_t *)(v42 + v44) = 128;
                                sub_14571f880(v61);
                            continue_b187:
                                v44 = v44 + 1;
                            } while (v44 != 16);
                            v42 = v42 + 4240;
                        } while ((uint64_t)v42 != *(uint64_u *)&local_259[105]);
                    }
                    v283 = *(uint64_u *)&local_259[17];
                    if (v283 != 0) {
                        sub_144d9c130(v283);
                    }
                }
                v284 = ctz32(v30);
                v285 = (v23 << 4) | v284;
                *(uint8_t *)(v24 + v284) = *(uint32_u *)&local_259[65];
                *(uint32_u *)&g_148009884 = *(uint32_u *)&g_148009884 + 1;
                v286 = *(ptr_u *)&g_148009888;
                v287 = *(uint32_u *)&g_148009880 << 4;
                if (v285 == v287) {
                    v288 = v285;
                } else {
                    v288 = v285;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v286 + (uint64_t)(v288 >> 4) * 4240 + (v288 & 0xf)))) break;
                        v289 = v288 + 1;
                        if (v287 == v289) {
                            v288 = v287;
                            break;
                        }
                        v288 = v289;
                    }
                }
                v290 = v288 & 0xf;
                v291 = (v290 << 8) + ((uint64_t)v290 << 3) + ((uint64_t)v286 + (uint64_t)(v288 >> 4) * 4240);
                v292 = (struct s_1454c8bf0_46 *)(v291 + 24);
                v293 = local_26c;
                *(ptr_u *)&local_259[9] = v292;
                *(uint32_u *)(v291 + 16) = v293;
                *(uint128_u *)v292 = 0;
                v294 = *(uint32_u *)&local_1e8[4];
                if (v294 == 0) {
                    v295 = 0;
                } else {
                    if (v294 < 14) {
                        v296 = 1;
                    } else {
                        v297 = mulhi_u64((uint64_t)v294 * 100 + 86, 0x2f149902f149903) - 1;
                        v298 = (v297 >> 1) | v297;
                        v299 = (v298 >> 2) | v298;
                        v300 = (v299 >> 4) | v299;
                        v301 = (v300 >> 8) | v300;
                        v302 = (v301 >> 16) | v301;
                        v296 = (((v302 >> 32) | v302) + 1) >> 4;
                    }
                    v303 = (void *)(v291 + 32);
                    *(uint64_u *)v303 = 0;
                    v292->f0x0_32 = 0;
                    v304 = sub_144d9c140(16, v296 * 400);
                    *(uint64_u *)v303 = v304;
                    if (v304 == 0) {
                        __trap("bp");
                    }
                    v292->f0x0_32 = v296;
                    v305 = 0;
                    do {
                        *(uint64_u *)(v304 + v305) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v304 + v305) + 8) = 0x8080808080808080;
                        v305 = v305 + 400;
                    } while ((uint64_t)(uint32_t)v296 * 400 != v305);
                    v306 = *(uint32_u *)&local_1e8[4];
                    if (v306 == 0) {
                        v295 = 0;
                    } else {
                        v307 = *(uint64_u *)&local_1e8[8];
                        v308 = v306;
                        do {
                            local_280 = v307;
                            *(uint64_u *)local_268 = v307 + 16;
                            v309 = 0;
                            do {
                                *(uint64_u *)local_278 = v309;
                                if (sub_overflow_s8(0, *(uint8_t *)(v307 + v309))) goto continue_b234;
                                v310 = (struct s_1454c8bf0_47 *)(*(uint64_u *)local_268 + v309 * 24);
                                v311 = v292->f0x0_32;
                                v312 = v310->f0x0_32;
                                local_288 = (uint64_t)v310;
                                *(uint32_u *)local_290 = ((uint64_t)v312 & 0xffffffffffffff00) | ((uint8_t)v312 & 0x7f);
                                v313 = (v311 - 1) & (v312 >> 7);
                                v314 = v311;
                                do {
                                    v315 = v292->f0x8_64 + (uint64_t)v313 * 400;
                                    v316 = *(uint128_t *)v315;
                                    v317 = movemask8x16(v_select8x16(v316, v_neg8x16(v316), v316) & v_ne8x16(v316, 0));
                                    if (v317 == 0) goto continue_b233;
                                    v318 = ctz32(v317);
                                    v319 = (void *)(v315 + v318 * 24);
                                    *(uint8_t *)(v315 + v318) = *(uint32_u *)local_290;
                                    *(uint32_u *)(v319 + 16) = v310->f0x0_32;
                                    v320 = v319 + 24;
                                    *(uint128_u *)v320 = 0;
                                    v321 = v310->f0xc_32;
                                    if (v321 == 0) {
                                        v322 = 0;
                                    } else {
                                        local_29c = v308;
                                        if (v321 < 14) {
                                            v323 = 1;
                                        } else {
                                            v324 = mulhi_u64((uint64_t)v321 * 100 + 86, 0x2f149902f149903) - 1;
                                            v325 = (v324 >> 1) | v324;
                                            v326 = (v325 >> 2) | v325;
                                            v327 = (v326 >> 4) | v326;
                                            v328 = (v327 >> 8) | v327;
                                            v329 = (v328 >> 16) | v328;
                                            v323 = (((v329 >> 32) | v329) + 1) >> 4;
                                        }
                                        v330 = v323;
                                        v331 = (v330 << 4) + (v330 << 7);
                                        v332 = sub_144d9c140(16, v331);
                                        v333 = v319 + 32;
                                        *(uint64_u *)v333 = v332;
                                        if (v332 == 0) {
                                            __trap("bp");
                                        }
                                        v310 = (struct s_1454c8bf0_47 *)local_288;
                                        *(uint32_u *)v320 = v323;
                                        v334 = 0;
                                        do {
                                            *(uint64_u *)(v332 + v334) = 0x8080808080808080;
                                            *(uint64_u *)((void *)(v332 + v334) + 8) = 0x8080808080808080;
                                            v334 = v334 + 144;
                                        } while (v331 != v334);
                                        v335 = v310->f0xc_32;
                                        v308 = local_29c;
                                        if (v335 == 0) {
                                            v322 = 0;
                                        } else {
                                            v336 = (void *)v310->f0x10_64;
                                            v337 = v335;
                                            do {
                                                v338 = 0;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v336 + v338))) goto continue_b225;
                                                    v339 = (uint64_t)v336 + (v338 << 3) + 16;
                                                    v340 = *(uint32_u *)v339;
                                                    v341 = *(ptr_u *)v333;
                                                    v342 = *(uint32_u *)v320 - 1;
                                                    v343 = (v340 >> 7) & v342;
                                                    for (;;) {
                                                        v344 = v341 + v343 * 144;
                                                        v345 = *(uint128_t *)v344;
                                                        v346 = movemask8x16(v_select8x16(v345, v_neg8x16(v345), v345) & v_ne8x16(v345, 0));
                                                        if (v346 != 0) break;
                                                        v343 = ((uint32_t)v343 + 1) & v342;
                                                    }
                                                    v347 = ctz32(v346);
                                                    *(uint8_t *)(v344 + v347) = (uint8_t)v340 & 0x7f;
                                                    *(uint64_u *)(v344 + (v347 << 3) + 16) = *(uint64_u *)v339;
                                                    v337 = v337 - 1;
                                                continue_b225:
                                                    v338 = v338 + 1;
                                                } while (v338 != 16);
                                                v336 = v336 + 144;
                                            } while (v337 != 0);
                                            v310 = (struct s_1454c8bf0_47 *)local_288;
                                            v322 = v310->f0xc_32;
                                        }
                                    }
                                    v292 = *(ptr_u *)&local_259[9];
                                    *(uint32_u *)(v319 + 28) = v322;
                                    v314 = v292->f0x0_32;
                                    v308 = v308 - 1;
                                continue_b233:
                                    v313 = (v313 + 1) & (uint32_t)(v314 - 1);
                                } while ((uint16_t)v317 == 0);
                            continue_b234:
                                v348 = *(uint64_u *)local_278;
                                v307 = local_280;
                                v309 = v348 + 1;
                            } while (v348 != 15);
                            v307 = v307 + 400;
                        } while (v308 != 0);
                        v295 = *(uint32_u *)&local_1e8[4];
                    }
                }
                v292->f0x4_32 = v295;
                *(uint128_u *)&v292->f0x10_32 = 0;
                v349 = *(uint32_u *)&local_1e8[20];
                if (v349 == 0) {
                    v350 = 0;
                } else {
                    if (v349 < 14) {
                        v351 = 1;
                    } else {
                        v352 = mulhi_u64((uint64_t)v349 * 100 + 86, 0x2f149902f149903) - 1;
                        v353 = (v352 >> 1) | v352;
                        v354 = (v353 >> 2) | v353;
                        v355 = (v354 >> 4) | v354;
                        v356 = (v355 >> 8) | v355;
                        v357 = (v356 >> 16) | v356;
                        v351 = (((v357 >> 32) | v357) + 1) >> 4;
                    }
                    v292->f0x18_64 = 0;
                    v292->f0x10_32 = 0;
                    v358 = sub_144d9c140(16, v351 * 400);
                    v292->f0x18_64 = v358;
                    if (v358 == 0) {
                        __trap("bp");
                    }
                    *(ptr_u *)local_290 = (void *)v292 + 16;
                    v292->f0x10_32 = v351;
                    v359 = 0;
                    do {
                        *(uint64_u *)(v358 + v359) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v358 + v359) + 8) = 0x8080808080808080;
                        v359 = v359 + 400;
                    } while ((uint64_t)(uint32_t)v351 * 400 != v359);
                    v360 = *(uint32_u *)&local_1e8[20];
                    if (v360 == 0) {
                        v350 = 0;
                    } else {
                        v361 = *(uint64_u *)&local_1e8[24];
                        v362 = v360;
                        do {
                            *(uint64_u *)local_268 = v361;
                            *(uint64_u *)&local_259[1] = v361 + 16;
                            v363 = 0;
                            do {
                                local_280 = v363;
                                if (sub_overflow_s8(0, *(uint8_t *)(v361 + v363))) goto continue_b250;
                                v364 = (struct s_1454c8bf0_48 *)(*(uint64_u *)&local_259[1] + v363 * 24);
                                v365 = *(uint32_u *)*(uint64_u *)local_290;
                                v366 = v364->f0x0_32;
                                local_288 = (uint64_t)v364;
                                *(uint32_u *)local_278 = ((uint64_t)v366 & 0xffffffffffffff00) | ((uint8_t)v366 & 0x7f);
                                v367 = (v365 - 1) & (v366 >> 7);
                                v368 = v365;
                                do {
                                    v369 = v292->f0x18_64 + (uint64_t)v367 * 400;
                                    v370 = *(uint128_t *)v369;
                                    v371 = movemask8x16(v_select8x16(v370, v_neg8x16(v370), v370) & v_ne8x16(v370, 0));
                                    if (v371 == 0) goto continue_b272;
                                    v372 = *(uint32_u *)local_278;
                                    v373 = ctz32(v371);
                                    local_29c = v362;
                                    v374 = (void *)(v369 + v373 * 24);
                                    *(uint8_t *)(v369 + v373) = v372;
                                    *(uint32_u *)(v374 + 16) = v364->f0x0_32;
                                    v375 = v374 + 24;
                                    *(uint128_u *)v375 = 0;
                                    v376 = v364->f0xc_32;
                                    if (v376 == 0) {
                                        v377 = 0;
                                        v378 = local_29c;
                                    } else {
                                        if (v376 < 14) {
                                            v379 = 1;
                                        } else {
                                            v380 = mulhi_u64((uint64_t)v376 * 100 + 86, 0x2f149902f149903) - 1;
                                            v381 = (v380 >> 1) | v380;
                                            v382 = (v381 >> 2) | v381;
                                            v383 = (v382 >> 4) | v382;
                                            v384 = (v383 >> 8) | v383;
                                            v385 = (v384 >> 16) | v384;
                                            v379 = (((v385 >> 32) | v385) + 1) >> 4;
                                        }
                                        v386 = v379;
                                        v387 = (v386 << 4) + (v386 << 7);
                                        v388 = sub_144d9c140(16, v387);
                                        v389 = v374 + 32;
                                        *(uint64_u *)v389 = v388;
                                        if (v388 == 0) {
                                            __trap("bp");
                                        }
                                        v364 = (struct s_1454c8bf0_48 *)local_288;
                                        *(uint32_u *)v375 = v379;
                                        v390 = 0;
                                        do {
                                            *(uint64_u *)(v388 + v390) = 0x8080808080808080;
                                            *(uint64_u *)((void *)(v388 + v390) + 8) = 0x8080808080808080;
                                            v390 = v390 + 144;
                                        } while (v387 != v390);
                                        v391 = v364->f0xc_32;
                                        v378 = local_29c;
                                        if (v391 == 0) {
                                            v377 = 0;
                                        } else {
                                            v392 = (void *)v364->f0x10_64;
                                            v393 = v391;
                                            do {
                                                v394 = 0;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v392 + v394))) goto continue_b264;
                                                    v395 = (uint64_t)v392 + (v394 << 3) + 16;
                                                    v396 = *(uint32_u *)v395;
                                                    v397 = *(ptr_u *)v389;
                                                    v398 = *(uint32_u *)v375 - 1;
                                                    v399 = (v396 >> 7) & v398;
                                                    for (;;) {
                                                        v400 = v397 + v399 * 144;
                                                        v401 = *(uint128_t *)v400;
                                                        v402 = movemask8x16(v_select8x16(v401, v_neg8x16(v401), v401) & v_ne8x16(v401, 0));
                                                        if (v402 != 0) break;
                                                        v399 = ((uint32_t)v399 + 1) & v398;
                                                    }
                                                    v403 = ctz32(v402);
                                                    *(uint8_t *)(v400 + v403) = (uint8_t)v396 & 0x7f;
                                                    *(uint64_u *)(v400 + (v403 << 3) + 16) = *(uint64_u *)v395;
                                                    v393 = v393 - 1;
                                                continue_b264:
                                                    v394 = v394 + 1;
                                                } while (v394 != 16);
                                                v392 = v392 + 144;
                                            } while (v393 != 0);
                                            v364 = (struct s_1454c8bf0_48 *)local_288;
                                            v377 = v364->f0xc_32;
                                        }
                                    }
                                    v404 = *(ptr_u *)local_290;
                                    *(uint32_u *)(v374 + 28) = v377;
                                    v368 = *(uint32_u *)v404;
                                    v292 = *(ptr_u *)&local_259[9];
                                    v362 = v378 - 1;
                                continue_b272:
                                    v367 = (v367 + 1) & (uint32_t)(v368 - 1);
                                } while ((uint16_t)v371 == 0);
                            continue_b250:
                                v405 = local_280;
                                v361 = *(uint64_u *)local_268;
                                v363 = v405 + 1;
                            } while (v405 != 15);
                            v361 = v361 + 400;
                        } while (v362 != 0);
                        v350 = *(uint32_u *)&local_1e8[20];
                    }
                }
                v406 = (void *)v292 + 32;
                v292->f0x14_32 = v350;
                *(uint128_u *)v406 = 0;
                sub_140ec2140(v406, local_1c8);
                v407 = (void *)v292 + 48;
                *(uint128_u *)v407 = 0;
                sub_140ec2140(v407, &local_1c8[16]);
                v408 = (void *)v292 + 64;
                *(uint128_u *)v408 = 0;
                sub_140ec2140(v408, local_1a8);
                v409 = (void *)v292 + 80;
                *(uint128_u *)v409 = 0;
                sub_140ec2140(v409, &local_1a8[16]);
                sub_140003910((void *)v292 + 96, local_188);
                sub_140003940((void *)v292 + 136, local_160);
                sub_140003910((void *)v292 + 176, local_138);
                sub_140003940((void *)v292 + 216, local_110);
                sub_14571f880(local_1e8);
            }
        } else if (v6 == 3) {
            v410 = *(ptr_u *)(*(uint64_u *)&local_259[25] + 8);
            v411 = *(uint32_u *)(v410->f0x10_64 + v4);
            *(ptr_u *)local_1e8 = local_259;
            *(ptr_u *)&local_1e8[8] = (void *)sub_14319be90;
            *(ptr_u *)&local_1e8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
            sub_140ec24d0(v410, local_d8, v411, local_1e8, 0);
        }
    continue_b4:
        v1 = *(ptr_u *)(*(uint64_u *)&local_259[25] + 8);
        v2 = *(uint64_u *)&local_259[97] + 1;
        if (v2 >= v1->f0x18_16) {
            sub_14161ae40();
            return;
        }
    }
}
