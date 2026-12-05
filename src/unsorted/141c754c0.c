#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c754c0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/141c7e2a0.h"
#include "unsorted/141c7e2b0.h"
#include "unsorted/144cd4d70.h"
#include "unsorted/144cd50c0.h"
#include "unsorted/144d9a260.h"

void sub_141c754c0(uint32_t a1)
{
    uint32_t v1, v4, v7, v8, v10, v28, v29, v32, v35, v36, v37, v55, v56, v59, v62, v63, v64, v82, v85,
        v88, v89, v90, v108, v109, v112, v115, v116, v117, v135, v138, v141, v142, v143, v161, v162, v165,
        v168, v169, v170, v188, v191, v194, v195, v196, v214, v215, v218, v221, v222, v223, v241, v244,
        v247, v248, v249, v267, v270, v273, v274, v275, v293, v294, v297, v300, v301, v302, v320, v323,
        v326, v327, v328, v346, v349, v352, v353, v354;
    struct class_1465eaa20 *v2;
    struct s_141c754c0_53 *v3;
    struct s_141c754c0_54 *v5;
    struct s_141c754c0_55 *v6;
    void *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105,
        *v106, *v107, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154,
        *v155, *v156, *v157, *v158, *v159, *v160, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179,
        *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v198, *v199, *v200, *v201, *v202, *v203,
        *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v225, *v226, *v227, *v228,
        *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v251, *v252,
        *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262, *v263, *v264, *v265, *v266,
        *v277, *v278, *v279, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v287, *v288, *v289, *v290,
        *v291, *v292, *v304, *v305, *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315,
        *v316, *v317, *v318, *v319, *v330, *v331, *v332, *v333, *v334, *v335, *v336, *v337, *v338, *v339,
        *v340, *v341, *v342, *v343, *v344, *v345, *v356, *v357, *v358, *v359, *v360, *v361, *v362, *v363,
        *v364, *v365, *v366, *v367, *v368, *v369, *v370, *v371;
    uint64_t v11, v38, v65, v91, v118, v144, v171, v197, v224, v250, v276, v303, v329, v355;
    struct class_1465eaa20 *v30;
    struct s_141c754c0_32 *v31;
    struct s_141c754c0_33 *v33;
    struct s_141c754c0_34 *v34;
    struct class_1465eaa20 *v57;
    struct s_141c754c0_35 *v58;
    struct s_141c754c0_36 *v60;
    struct s_141c754c0_37 *v61;
    struct class_1465eaa20 *v83;
    struct s_141c754c0_65 *v84;
    struct s_141c754c0_66 *v86;
    struct s_141c754c0_67 *v87;
    struct class_1465eaa20 *v110;
    struct s_141c754c0_38 *v111;
    struct s_141c754c0_39 *v113;
    struct s_141c754c0_40 *v114;
    struct class_1465eaa20 *v136;
    struct s_141c754c0_56 *v137;
    struct s_141c754c0_57 *v139;
    struct s_141c754c0_58 *v140;
    struct class_1465eaa20 *v163;
    struct s_141c754c0_41 *v164;
    struct s_141c754c0_42 *v166;
    struct s_141c754c0_43 *v167;
    struct class_1465eaa20 *v189;
    struct s_141c754c0_62 *v190;
    struct s_141c754c0_63 *v192;
    struct s_141c754c0_64 *v193;
    struct class_1465eaa20 *v216;
    struct s_141c754c0_44 *v217;
    struct s_141c754c0_45 *v219;
    struct s_141c754c0_46 *v220;
    struct class_1465eaa20 *v242;
    struct s_141c754c0_50 *v243;
    struct s_141c754c0_51 *v245;
    struct s_141c754c0_52 *v246;
    struct class_1465eaa20 *v268;
    struct s_141c754c0_71 *v269;
    struct s_141c754c0_72 *v271;
    struct s_141c754c0_73 *v272;
    struct class_1465eaa20 *v295;
    struct s_141c754c0_47 *v296;
    struct s_141c754c0_48 *v298;
    struct s_141c754c0_49 *v299;
    struct class_1465eaa20 *v321;
    struct s_141c754c0_68 *v322;
    struct s_141c754c0_69 *v324;
    struct s_141c754c0_70 *v325;
    struct class_1465eaa20 *v347;
    struct s_141c754c0_59 *v348;
    struct s_141c754c0_60 *v350;
    struct s_141c754c0_61 *v351;
    uint8_t local_40[40];

    if (a1 > 30) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        sub_144cd50c0(local_40, 0x6686685c, 0x6686685c, 0, 29);
        v1 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v1 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v1 << 5), local_40, 1);
        v2 = *(ptr_u *)&local_40[32];
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        v3 = *(ptr_u *)&local_40[24];
        if (v3 != NULL) {
            v4 = v3->f0x10_32;
            v3->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v5 = *(ptr_u *)&local_40[16];
        if (v5 != NULL) {
            v6 = (struct s_141c754c0_55 *)v5->f0x18_64;
            v7 = v5->f0x10_32;
            v5->f0x10_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v6 != NULL) {
                v8 = v6->f0x10_32;
                v6->f0x10_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v10 = *(uint32_u *)local_40;
        if (v10 == 0) goto L_b660;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v12 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v12 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v12 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v12 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v12 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v12 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v12 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v12 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v12 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v12 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v12 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v12 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v12 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v12 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v12 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 80;
        } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v11);
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        v28 = *(uint32_u *)(g_146723620 + ((uint64_t)(a1 - 1) << 2));
        sub_144cd50c0(local_40, v28, v28, 1, 0xffffffff);
        v29 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v29 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v29 << 5), local_40, 1);
        v30 = *(ptr_u *)&local_40[32];
        if (v30 != NULL) {
            v30->vt->vf0(v30, 1);
        }
        v31 = *(ptr_u *)&local_40[24];
        if (v31 != NULL) {
            v32 = v31->f0x10_32;
            v31->f0x10_32 = v32 - 1;
            if (v32 == 1) {
                VCALL(v31, 0)(v31, 1);
            }
        }
        v33 = *(ptr_u *)&local_40[16];
        if (v33 != NULL) {
            v34 = (struct s_141c754c0_34 *)v33->f0x18_64;
            v35 = v33->f0x10_32;
            v33->f0x10_32 = v35 - 1;
            if (v35 == 1) {
                VCALL(v33, 0)(v33, 1);
            }
            if (v34 != NULL) {
                v36 = v34->f0x10_32;
                v34->f0x10_32 = v36 - 1;
                if (v36 == 1) {
                    VCALL(v34, 0)(v34, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v37 = *(uint32_u *)local_40;
        if (v37 == 0) goto L_b660;
        v38 = 0;
        do {
            v39 = v9 + v38;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v39 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v39 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v39 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v39 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v39 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v39 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v39 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v39 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v39 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v39 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v39 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v39 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v39 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v39 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v39 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v38 = v38 + 80;
        } while (((uint64_t)v37 << 4) + ((uint64_t)v37 << 6) != v38);
        break;
    case 9: case 10: case 11: case 12: case 13:
        v55 = *(uint32_u *)(g_146723640 + ((uint64_t)(a1 - 9) << 2));
        sub_144cd50c0(local_40, v55, v55, 1, 0xffffffff);
        v56 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v56 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v56 << 5), local_40, 1);
        v57 = *(ptr_u *)&local_40[32];
        if (v57 != NULL) {
            v57->vt->vf0(v57, 1);
        }
        v58 = *(ptr_u *)&local_40[24];
        if (v58 != NULL) {
            v59 = v58->f0x10_32;
            v58->f0x10_32 = v59 - 1;
            if (v59 == 1) {
                VCALL(v58, 0)(v58, 1);
            }
        }
        v60 = *(ptr_u *)&local_40[16];
        if (v60 != NULL) {
            v61 = (struct s_141c754c0_37 *)v60->f0x18_64;
            v62 = v60->f0x10_32;
            v60->f0x10_32 = v62 - 1;
            if (v62 == 1) {
                VCALL(v60, 0)(v60, 1);
            }
            if (v61 != NULL) {
                v63 = v61->f0x10_32;
                v61->f0x10_32 = v63 - 1;
                if (v63 == 1) {
                    VCALL(v61, 0)(v61, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v64 = *(uint32_u *)local_40;
        if (v64 == 0) goto L_b660;
        v65 = 0;
        do {
            v66 = v9 + v65;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v66 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v66 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v66 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v66 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v66 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v66 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v66 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v66 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v66 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v66 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v66 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v66 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v66 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v66 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v66 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v65 = v65 + 80;
        } while (((uint64_t)v64 << 4) + ((uint64_t)v64 << 6) != v65);
        break;
    case 14:
        sub_144cd50c0(local_40, 0x34c53e77, 0x34c53e77, 1, 0xffffffff);
        v82 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v82 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v82 << 5), local_40, 1);
        v83 = *(ptr_u *)&local_40[32];
        if (v83 != NULL) {
            v83->vt->vf0(v83, 1);
        }
        v84 = *(ptr_u *)&local_40[24];
        if (v84 != NULL) {
            v85 = v84->f0x10_32;
            v84->f0x10_32 = v85 - 1;
            if (v85 == 1) {
                VCALL(v84, 0)(v84, 1);
            }
        }
        v86 = *(ptr_u *)&local_40[16];
        if (v86 != NULL) {
            v87 = (struct s_141c754c0_67 *)v86->f0x18_64;
            v88 = v86->f0x10_32;
            v86->f0x10_32 = v88 - 1;
            if (v88 == 1) {
                VCALL(v86, 0)(v86, 1);
            }
            if (v87 != NULL) {
                v89 = v87->f0x10_32;
                v87->f0x10_32 = v89 - 1;
                if (v89 == 1) {
                    VCALL(v87, 0)(v87, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v90 = *(uint32_u *)local_40;
        if (v90 == 0) goto L_b660;
        v91 = 0;
        do {
            v92 = v9 + v91;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v92 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v92 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v92 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v92 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v92 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v92 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v92 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v92 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v92 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v92 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v92 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v92 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v92 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v92 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v92 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v91 = v91 + 80;
        } while (((uint64_t)v90 << 4) + ((uint64_t)v90 << 6) != v91);
        break;
    case 15: case 16: case 18:
        v108 = *(uint32_u *)(g_146723654 + ((uint64_t)(a1 - 15) << 2));
        sub_144cd50c0(local_40, v108, v108, 1, 0xffffffff);
        v109 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v109 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v109 << 5), local_40, 1);
        v110 = *(ptr_u *)&local_40[32];
        if (v110 != NULL) {
            v110->vt->vf0(v110, 1);
        }
        v111 = *(ptr_u *)&local_40[24];
        if (v111 != NULL) {
            v112 = v111->f0x10_32;
            v111->f0x10_32 = v112 - 1;
            if (v112 == 1) {
                VCALL(v111, 0)(v111, 1);
            }
        }
        v113 = *(ptr_u *)&local_40[16];
        if (v113 != NULL) {
            v114 = (struct s_141c754c0_40 *)v113->f0x18_64;
            v115 = v113->f0x10_32;
            v113->f0x10_32 = v115 - 1;
            if (v115 == 1) {
                VCALL(v113, 0)(v113, 1);
            }
            if (v114 != NULL) {
                v116 = v114->f0x10_32;
                v114->f0x10_32 = v116 - 1;
                if (v116 == 1) {
                    VCALL(v114, 0)(v114, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v117 = *(uint32_u *)local_40;
        if (v117 == 0) goto L_b660;
        v118 = 0;
        do {
            v119 = v9 + v118;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v119 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v119 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v119 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v119 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v119 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v119 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v119 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v119 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v119 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v119 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v119 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v119 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v119 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v119 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v119 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v118 = v118 + 80;
        } while (((uint64_t)v117 << 4) + ((uint64_t)v117 << 6) != v118);
        break;
    case 17:
        sub_144cd50c0(local_40, 0xa49bbd43, 0xa49bbd43, 0, 31);
        v135 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v135 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v135 << 5), local_40, 1);
        v136 = *(ptr_u *)&local_40[32];
        if (v136 != NULL) {
            v136->vt->vf0(v136, 1);
        }
        v137 = *(ptr_u *)&local_40[24];
        if (v137 != NULL) {
            v138 = v137->f0x10_32;
            v137->f0x10_32 = v138 - 1;
            if (v138 == 1) {
                VCALL(v137, 0)(v137, 1);
            }
        }
        v139 = *(ptr_u *)&local_40[16];
        if (v139 != NULL) {
            v140 = (struct s_141c754c0_58 *)v139->f0x18_64;
            v141 = v139->f0x10_32;
            v139->f0x10_32 = v141 - 1;
            if (v141 == 1) {
                VCALL(v139, 0)(v139, 1);
            }
            if (v140 != NULL) {
                v142 = v140->f0x10_32;
                v140->f0x10_32 = v142 - 1;
                if (v142 == 1) {
                    VCALL(v140, 0)(v140, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v143 = *(uint32_u *)local_40;
        if (v143 == 0) goto L_b660;
        v144 = 0;
        do {
            v145 = v9 + v144;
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
            v144 = v144 + 80;
        } while (((uint64_t)v143 << 4) + ((uint64_t)v143 << 6) != v144);
        break;
    case 19: case 20: case 22:
        v161 = *(uint32_u *)(g_146723664 + ((uint64_t)(a1 - 19) << 2));
        sub_144cd50c0(local_40, v161, v161, 1, 0xffffffff);
        v162 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v162 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v162 << 5), local_40, 1);
        v163 = *(ptr_u *)&local_40[32];
        if (v163 != NULL) {
            v163->vt->vf0(v163, 1);
        }
        v164 = *(ptr_u *)&local_40[24];
        if (v164 != NULL) {
            v165 = v164->f0x10_32;
            v164->f0x10_32 = v165 - 1;
            if (v165 == 1) {
                VCALL(v164, 0)(v164, 1);
            }
        }
        v166 = *(ptr_u *)&local_40[16];
        if (v166 != NULL) {
            v167 = (struct s_141c754c0_43 *)v166->f0x18_64;
            v168 = v166->f0x10_32;
            v166->f0x10_32 = v168 - 1;
            if (v168 == 1) {
                VCALL(v166, 0)(v166, 1);
            }
            if (v167 != NULL) {
                v169 = v167->f0x10_32;
                v167->f0x10_32 = v169 - 1;
                if (v169 == 1) {
                    VCALL(v167, 0)(v167, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v170 = *(uint32_u *)local_40;
        if (v170 == 0) goto L_b660;
        v171 = 0;
        do {
            v172 = v9 + v171;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v172 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v172 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v172 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v172 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v172 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v172 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v172 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v172 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v172 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v172 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v172 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v172 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v172 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v172 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v172 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v171 = v171 + 80;
        } while (((uint64_t)v170 << 4) + ((uint64_t)v170 << 6) != v171);
        break;
    case 21:
        sub_144cd50c0(local_40, 0xb35aba83, 0xb35aba83, 0, 31);
        v188 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v188 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v188 << 5), local_40, 1);
        v189 = *(ptr_u *)&local_40[32];
        if (v189 != NULL) {
            v189->vt->vf0(v189, 1);
        }
        v190 = *(ptr_u *)&local_40[24];
        if (v190 != NULL) {
            v191 = v190->f0x10_32;
            v190->f0x10_32 = v191 - 1;
            if (v191 == 1) {
                VCALL(v190, 0)(v190, 1);
            }
        }
        v192 = *(ptr_u *)&local_40[16];
        if (v192 != NULL) {
            v193 = (struct s_141c754c0_64 *)v192->f0x18_64;
            v194 = v192->f0x10_32;
            v192->f0x10_32 = v194 - 1;
            if (v194 == 1) {
                VCALL(v192, 0)(v192, 1);
            }
            if (v193 != NULL) {
                v195 = v193->f0x10_32;
                v193->f0x10_32 = v195 - 1;
                if (v195 == 1) {
                    VCALL(v193, 0)(v193, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v196 = *(uint32_u *)local_40;
        if (v196 == 0) goto L_b660;
        v197 = 0;
        do {
            v198 = v9 + v197;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = v198 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = v198 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = v198 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = v198 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = v198 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = v198 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = v198 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = v198 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = v198 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = v198 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = v198 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v198 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v198 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v198 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = v198 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v197 = v197 + 80;
        } while (((uint64_t)v196 << 4) + ((uint64_t)v196 << 6) != v197);
        break;
    case 23: case 24:
        v214 = *(uint32_u *)(g_146723674 + ((uint64_t)(a1 - 23) << 2));
        sub_144cd50c0(local_40, v214, v214, 1, 0xffffffff);
        v215 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v215 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v215 << 5), local_40, 1);
        v216 = *(ptr_u *)&local_40[32];
        if (v216 != NULL) {
            v216->vt->vf0(v216, 1);
        }
        v217 = *(ptr_u *)&local_40[24];
        if (v217 != NULL) {
            v218 = v217->f0x10_32;
            v217->f0x10_32 = v218 - 1;
            if (v218 == 1) {
                VCALL(v217, 0)(v217, 1);
            }
        }
        v219 = *(ptr_u *)&local_40[16];
        if (v219 != NULL) {
            v220 = (struct s_141c754c0_46 *)v219->f0x18_64;
            v221 = v219->f0x10_32;
            v219->f0x10_32 = v221 - 1;
            if (v221 == 1) {
                VCALL(v219, 0)(v219, 1);
            }
            if (v220 != NULL) {
                v222 = v220->f0x10_32;
                v220->f0x10_32 = v222 - 1;
                if (v222 == 1) {
                    VCALL(v220, 0)(v220, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v223 = *(uint32_u *)local_40;
        if (v223 == 0) goto L_b660;
        v224 = 0;
        do {
            v225 = v9 + v224;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = v225 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = v225 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = v225 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = v225 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = v225 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = v225 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = v225 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = v225 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = v225 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = v225 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = v225 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = v225 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = v225 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = v225 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = v225 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v224 = v224 + 80;
        } while (((uint64_t)v223 << 4) + ((uint64_t)v223 << 6) != v224);
        break;
    case 25:
        sub_144cd50c0(local_40, 0x3ec3bb37, 0x3ec3bb37, 0, 29);
        v241 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v241 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v241 << 5), local_40, 1);
        v242 = *(ptr_u *)&local_40[32];
        if (v242 != NULL) {
            v242->vt->vf0(v242, 1);
        }
        v243 = *(ptr_u *)&local_40[24];
        if (v243 != NULL) {
            v244 = v243->f0x10_32;
            v243->f0x10_32 = v244 - 1;
            if (v244 == 1) {
                VCALL(v243, 0)(v243, 1);
            }
        }
        v245 = *(ptr_u *)&local_40[16];
        if (v245 != NULL) {
            v246 = (struct s_141c754c0_52 *)v245->f0x18_64;
            v247 = v245->f0x10_32;
            v245->f0x10_32 = v247 - 1;
            if (v247 == 1) {
                VCALL(v245, 0)(v245, 1);
            }
            if (v246 != NULL) {
                v248 = v246->f0x10_32;
                v246->f0x10_32 = v248 - 1;
                if (v248 == 1) {
                    VCALL(v246, 0)(v246, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v249 = *(uint32_u *)local_40;
        if (v249 == 0) goto L_b660;
        v250 = 0;
        do {
            v251 = v9 + v250;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = v251 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = v251 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = v251 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = v251 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = v251 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = v251 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v258 = v251 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
            }
            v259 = v251 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                *(uint8_t *)v259 = 128;
            }
            v260 = v251 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                *(uint8_t *)v260 = 128;
            }
            v261 = v251 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v262 = v251 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                *(uint8_t *)v262 = 128;
            }
            v263 = v251 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = v251 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v265 = v251 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                *(uint8_t *)v265 = 128;
            }
            v266 = v251 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                *(uint8_t *)v266 = 128;
            }
            v250 = v250 + 80;
        } while (((uint64_t)v249 << 4) + ((uint64_t)v249 << 6) != v250);
        break;
    case 26:
        sub_144cd50c0(local_40, 0x7e92b994, 0x7e92b994, 1, 0xffffffff);
        v267 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v267 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v267 << 5), local_40, 1);
        v268 = *(ptr_u *)&local_40[32];
        if (v268 != NULL) {
            v268->vt->vf0(v268, 1);
        }
        v269 = *(ptr_u *)&local_40[24];
        if (v269 != NULL) {
            v270 = v269->f0x10_32;
            v269->f0x10_32 = v270 - 1;
            if (v270 == 1) {
                VCALL(v269, 0)(v269, 1);
            }
        }
        v271 = *(ptr_u *)&local_40[16];
        if (v271 != NULL) {
            v272 = (struct s_141c754c0_73 *)v271->f0x18_64;
            v273 = v271->f0x10_32;
            v271->f0x10_32 = v273 - 1;
            if (v273 == 1) {
                VCALL(v271, 0)(v271, 1);
            }
            if (v272 != NULL) {
                v274 = v272->f0x10_32;
                v272->f0x10_32 = v274 - 1;
                if (v274 == 1) {
                    VCALL(v272, 0)(v272, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v275 = *(uint32_u *)local_40;
        if (v275 == 0) goto L_b660;
        v276 = 0;
        do {
            v277 = v9 + v276;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = v277 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v279 = v277 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                *(uint8_t *)v279 = 128;
            }
            v280 = v277 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                *(uint8_t *)v280 = 128;
            }
            v281 = v277 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
            }
            v282 = v277 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = v277 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v284 = v277 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                *(uint8_t *)v284 = 128;
            }
            v285 = v277 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                *(uint8_t *)v285 = 128;
            }
            v286 = v277 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = v277 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v288 = v277 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v277 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v277 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v277 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v277 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v276 = v276 + 80;
        } while (((uint64_t)v275 << 4) + ((uint64_t)v275 << 6) != v276);
        break;
    case 27: case 28:
        v293 = *(uint32_u *)(g_146723684 + ((uint64_t)(a1 - 27) << 2));
        sub_144cd50c0(local_40, v293, v293, 1, 0xffffffff);
        v294 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v294 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v294 << 5), local_40, 1);
        v295 = *(ptr_u *)&local_40[32];
        if (v295 != NULL) {
            v295->vt->vf0(v295, 1);
        }
        v296 = *(ptr_u *)&local_40[24];
        if (v296 != NULL) {
            v297 = v296->f0x10_32;
            v296->f0x10_32 = v297 - 1;
            if (v297 == 1) {
                VCALL(v296, 0)(v296, 1);
            }
        }
        v298 = *(ptr_u *)&local_40[16];
        if (v298 != NULL) {
            v299 = (struct s_141c754c0_49 *)v298->f0x18_64;
            v300 = v298->f0x10_32;
            v298->f0x10_32 = v300 - 1;
            if (v300 == 1) {
                VCALL(v298, 0)(v298, 1);
            }
            if (v299 != NULL) {
                v301 = v299->f0x10_32;
                v299->f0x10_32 = v301 - 1;
                if (v301 == 1) {
                    VCALL(v299, 0)(v299, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v302 = *(uint32_u *)local_40;
        if (v302 == 0) goto L_b660;
        v303 = 0;
        do {
            v304 = v9 + v303;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = v304 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = v304 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = v304 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v308 = v304 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = v304 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v310 = v304 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = v304 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = v304 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = v304 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = v304 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = v304 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v316 = v304 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = v304 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v318 = v304 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                *(uint8_t *)v318 = 128;
            }
            v319 = v304 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                *(uint8_t *)v319 = 128;
            }
            v303 = v303 + 80;
        } while (((uint64_t)v302 << 4) + ((uint64_t)v302 << 6) != v303);
        break;
    case 29:
        sub_144cd50c0(local_40, 0xafce3373, 0xafce3373, 0, 29);
        v320 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v320 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v320 << 5), local_40, 1);
        v321 = *(ptr_u *)&local_40[32];
        if (v321 != NULL) {
            v321->vt->vf0(v321, 1);
        }
        v322 = *(ptr_u *)&local_40[24];
        if (v322 != NULL) {
            v323 = v322->f0x10_32;
            v322->f0x10_32 = v323 - 1;
            if (v323 == 1) {
                VCALL(v322, 0)(v322, 1);
            }
        }
        v324 = *(ptr_u *)&local_40[16];
        if (v324 != NULL) {
            v325 = (struct s_141c754c0_70 *)v324->f0x18_64;
            v326 = v324->f0x10_32;
            v324->f0x10_32 = v326 - 1;
            if (v326 == 1) {
                VCALL(v324, 0)(v324, 1);
            }
            if (v325 != NULL) {
                v327 = v325->f0x10_32;
                v325->f0x10_32 = v327 - 1;
                if (v327 == 1) {
                    VCALL(v325, 0)(v325, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v328 = *(uint32_u *)local_40;
        if (v328 == 0) goto L_b660;
        v329 = 0;
        do {
            v330 = v9 + v329;
            if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                *(uint8_t *)v330 = 128;
            }
            v331 = v330 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                *(uint8_t *)v331 = 128;
            }
            v332 = v330 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                *(uint8_t *)v332 = 128;
            }
            v333 = v330 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                *(uint8_t *)v333 = 128;
            }
            v334 = v330 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                *(uint8_t *)v334 = 128;
            }
            v335 = v330 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                *(uint8_t *)v335 = 128;
            }
            v336 = v330 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                *(uint8_t *)v336 = 128;
            }
            v337 = v330 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
                *(uint8_t *)v337 = 128;
            }
            v338 = v330 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
                *(uint8_t *)v338 = 128;
            }
            v339 = v330 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
                *(uint8_t *)v339 = 128;
            }
            v340 = v330 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                *(uint8_t *)v340 = 128;
            }
            v341 = v330 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                *(uint8_t *)v341 = 128;
            }
            v342 = v330 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                *(uint8_t *)v342 = 128;
            }
            v343 = v330 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                *(uint8_t *)v343 = 128;
            }
            v344 = v330 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                *(uint8_t *)v344 = 128;
            }
            v345 = v330 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                *(uint8_t *)v345 = 128;
            }
            v329 = v329 + 80;
        } while (((uint64_t)v328 << 4) + ((uint64_t)v328 << 6) != v329);
        break;
    case 30:
        sub_144cd50c0(local_40, 0xc5ae0503, 0xc5ae0503, 1, 0xffffffff);
        v346 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v346 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v346 << 5), local_40, 1);
        v347 = *(ptr_u *)&local_40[32];
        if (v347 != NULL) {
            v347->vt->vf0(v347, 1);
        }
        v348 = *(ptr_u *)&local_40[24];
        if (v348 != NULL) {
            v349 = v348->f0x10_32;
            v348->f0x10_32 = v349 - 1;
            if (v349 == 1) {
                VCALL(v348, 0)(v348, 1);
            }
        }
        v350 = *(ptr_u *)&local_40[16];
        if (v350 != NULL) {
            v351 = (struct s_141c754c0_61 *)v350->f0x18_64;
            v352 = v350->f0x10_32;
            v350->f0x10_32 = v352 - 1;
            if (v352 == 1) {
                VCALL(v350, 0)(v350, 1);
            }
            if (v351 != NULL) {
                v353 = v351->f0x10_32;
                v351->f0x10_32 = v353 - 1;
                if (v353 == 1) {
                    VCALL(v351, 0)(v351, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v354 = *(uint32_u *)local_40;
        if (v354 == 0) goto L_b660;
        v355 = 0;
        do {
            v356 = v9 + v355;
            if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
                *(uint8_t *)v356 = 128;
            }
            v357 = v356 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v357)) {
                *(uint8_t *)v357 = 128;
            }
            v358 = v356 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
                *(uint8_t *)v358 = 128;
            }
            v359 = v356 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
                *(uint8_t *)v359 = 128;
            }
            v360 = v356 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v360)) {
                *(uint8_t *)v360 = 128;
            }
            v361 = v356 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v361)) {
                *(uint8_t *)v361 = 128;
            }
            v362 = v356 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                *(uint8_t *)v362 = 128;
            }
            v363 = v356 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
                *(uint8_t *)v363 = 128;
            }
            v364 = v356 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v364)) {
                *(uint8_t *)v364 = 128;
            }
            v365 = v356 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
                *(uint8_t *)v365 = 128;
            }
            v366 = v356 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
                *(uint8_t *)v366 = 128;
            }
            v367 = v356 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                *(uint8_t *)v367 = 128;
            }
            v368 = v356 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                *(uint8_t *)v368 = 128;
            }
            v369 = v356 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
                *(uint8_t *)v369 = 128;
            }
            v370 = v356 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
                *(uint8_t *)v370 = 128;
            }
            v371 = v356 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
                *(uint8_t *)v371 = 128;
            }
            v355 = v355 + 80;
        } while (((uint64_t)v354 << 4) + ((uint64_t)v354 << 6) != v355);
        break;
    default:
        __unreachable();
    }
    v9 = *(ptr_u *)&local_40[8];
L_b660:
    *(uint32_u *)&local_40[4] = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_141c76cb0(uint64_t a1)
{
    uint64_t v1, v12, v38, v55, v65;
    uint32_t v2, v5, v8, v9, v11, v29, v32, v35, v36, v37, v56, v59, v62, v63, v64;
    struct class_1465eaa20 *v3;
    struct s_141c76cb0_35 *v4;
    struct s_141c76cb0_36 *v6;
    struct s_141c76cb0_37 *v7;
    void *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81;
    struct class_1465eaa20 *v30;
    struct s_141c76cb0_38 *v31;
    struct s_141c76cb0_39 *v33;
    struct s_141c76cb0_40 *v34;
    struct class_1465eaa20 *v57;
    struct s_141c76cb0_32 *v58;
    struct s_141c76cb0_33 *v60;
    struct s_141c76cb0_34 *v61;
    uint8_t local_40[40];

    if ((uint32_t)(a1 - 32) < 2) {
        v1 = (uint32_t)((uint32_t)a1 != 32) << 4;
        sub_144cd4d70(local_40, *(uint32_u *)(g_14672365c + v1), *(uint32_u *)(g_146723660 + v1), 31);
        v2 = *(uint32_u *)&g_14abbdc74;
        *(uint32_u *)&g_14abbdc74 = v2 + 1;
        sub_141c7e2b0((void *)&g_14abbdc78 + ((uint64_t)v2 << 5), local_40);
        v3 = *(ptr_u *)&local_40[32];
        if (v3 != NULL) {
            v3->vt->vf0(v3, 1);
        }
        v4 = *(ptr_u *)&local_40[24];
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            v4->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        v6 = *(ptr_u *)&local_40[16];
        if (v6 != NULL) {
            v7 = (struct s_141c76cb0_37 *)v6->f0x18_64;
            v8 = v6->f0x10_32;
            v6->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 != NULL) {
                v9 = v7->f0x10_32;
                v7->f0x10_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_40[8];
        v11 = *(uint32_u *)local_40;
        if (v11 != 0) {
            v12 = 0;
            do {
                v13 = v10 + v12;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v13 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v13 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v13 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v13 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v13 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v13 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v13 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v13 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v13 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v13 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v13 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v13 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v13 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v13 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v13 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v12 = v12 + 80;
            } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 6) != v12);
            v10 = *(ptr_u *)&local_40[8];
        }
    } else if ((uint32_t)(a1 - 34) > 1) {
        sub_144cd4d70(local_40, 0x6686685c, 0x6686685c, 29);
        v29 = *(uint32_u *)&g_14abbdc74;
        *(uint32_u *)&g_14abbdc74 = v29 + 1;
        sub_141c7e2b0((void *)&g_14abbdc78 + ((uint64_t)v29 << 5), local_40);
        v30 = *(ptr_u *)&local_40[32];
        if (v30 != NULL) {
            v30->vt->vf0(v30, 1);
        }
        v31 = *(ptr_u *)&local_40[24];
        if (v31 != NULL) {
            v32 = v31->f0x10_32;
            v31->f0x10_32 = v32 - 1;
            if (v32 == 1) {
                VCALL(v31, 0)(v31, 1);
            }
        }
        v33 = *(ptr_u *)&local_40[16];
        if (v33 != NULL) {
            v34 = (struct s_141c76cb0_40 *)v33->f0x18_64;
            v35 = v33->f0x10_32;
            v33->f0x10_32 = v35 - 1;
            if (v35 == 1) {
                VCALL(v33, 0)(v33, 1);
            }
            if (v34 != NULL) {
                v36 = v34->f0x10_32;
                v34->f0x10_32 = v36 - 1;
                if (v36 == 1) {
                    VCALL(v34, 0)(v34, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_40[8];
        v37 = *(uint32_u *)local_40;
        if (v37 != 0) {
            v38 = 0;
            do {
                v39 = v10 + v38;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v39 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v39 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v39 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v39 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v39 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v39 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v39 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v39 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v39 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v39 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v39 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v39 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v39 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v39 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v39 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v38 = v38 + 80;
            } while (((uint64_t)v37 << 4) + ((uint64_t)v37 << 6) != v38);
            v10 = *(ptr_u *)&local_40[8];
        }
    } else {
        v55 = (uint32_t)((uint32_t)a1 != 34) << 4;
        sub_144cd4d70(local_40, *(uint32_u *)(g_14672367c + v55), *(uint32_u *)(g_146723674 + v55), 29);
        v56 = *(uint32_u *)&g_14abbdc74;
        *(uint32_u *)&g_14abbdc74 = v56 + 1;
        sub_141c7e2b0((void *)&g_14abbdc78 + ((uint64_t)v56 << 5), local_40);
        v57 = *(ptr_u *)&local_40[32];
        if (v57 != NULL) {
            v57->vt->vf0(v57, 1);
        }
        v58 = *(ptr_u *)&local_40[24];
        if (v58 != NULL) {
            v59 = v58->f0x10_32;
            v58->f0x10_32 = v59 - 1;
            if (v59 == 1) {
                VCALL(v58, 0)(v58, 1);
            }
        }
        v60 = *(ptr_u *)&local_40[16];
        if (v60 != NULL) {
            v61 = (struct s_141c76cb0_34 *)v60->f0x18_64;
            v62 = v60->f0x10_32;
            v60->f0x10_32 = v62 - 1;
            if (v62 == 1) {
                VCALL(v60, 0)(v60, 1);
            }
            if (v61 != NULL) {
                v63 = v61->f0x10_32;
                v61->f0x10_32 = v63 - 1;
                if (v63 == 1) {
                    VCALL(v61, 0)(v61, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_40[8];
        v64 = *(uint32_u *)local_40;
        if (v64 != 0) {
            v65 = 0;
            do {
                v66 = v10 + v65;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v66 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v66 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v66 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v66 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v66 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v66 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v66 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v66 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v66 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v66 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v66 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v66 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v66 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v66 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v66 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v65 = v65 + 80;
            } while (((uint64_t)v64 << 4) + ((uint64_t)v64 << 6) != v65);
            v10 = *(ptr_u *)&local_40[8];
        }
    }
    *(uint32_u *)&local_40[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    return;
}
