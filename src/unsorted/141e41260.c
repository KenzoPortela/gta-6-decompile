#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e41260.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140513990.h"
#include "unsorted/140a2c340.h"
#include "unsorted/140d5ce30.h"
#include "unsorted/141c7e860.h"
#include "unsorted/144d9a260.h"

__regs_t sub_141e41260(struct s_141e41260_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v3, v4, v15, v34, v35, v52, v53, v63, v81, v98, v99, v109, v127, v144, v145, v155,
        v173, v190, v191, v201, v219, v236, v237, v247, v265, v282, v283, v293, v311, v328, v329, v339,
        v357;
    uint128_t v5;
    struct class_1465eaa20 *v6;
    struct s_141e41260_44 *v7;
    uint32_t v8, v11, v12, v14, v33, v56, v59, v60, v62, v80, v102, v105, v106, v108, v126, v148, v151,
        v152, v154, v172, v194, v197, v198, v200, v218, v240, v243, v244, v246, v264, v286, v289, v290,
        v292, v310, v332, v335, v336, v338, v356, v375;
    struct s_141e41260_45 *v9;
    struct s_141e41260_46 *v10;
    void *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v61, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94,
        *v95, *v96, *v97, *v107, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135,
        *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v153, *v156, *v157, *v158, *v159, *v160,
        *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v174, *v175, *v176,
        *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v199,
        *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215,
        *v216, *v217, *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231,
        *v232, *v233, *v234, *v235, *v245, *v248, *v249, *v250, *v251, *v252, *v253, *v254, *v255, *v256,
        *v257, *v258, *v259, *v260, *v261, *v262, *v263, *v266, *v267, *v268, *v269, *v270, *v271, *v272,
        *v273, *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v291, *v294, *v295, *v296, *v297,
        *v298, *v299, *v300, *v301, *v302, *v303, *v304, *v305, *v306, *v307, *v308, *v309, *v312, *v313,
        *v314, *v315, *v316, *v317, *v318, *v319, *v320, *v321, *v322, *v323, *v324, *v325, *v326, *v327,
        *v337, *v340, *v341, *v342, *v343, *v344, *v345, *v346, *v347, *v348, *v349, *v350, *v351, *v352,
        *v353, *v354, *v355, *v358, *v359, *v360, *v361, *v362, *v363, *v364, *v365, *v366, *v367, *v368,
        *v369, *v370, *v371, *v372, *v373, *v376, *v377;
    struct class_1465eaa20 *v54;
    struct s_141e41260_47 *v55;
    struct s_141e41260_48 *v57;
    struct s_141e41260_49 *v58;
    struct class_1465eaa20 *v100;
    struct s_141e41260_35 *v101;
    struct s_141e41260_36 *v103;
    struct s_141e41260_37 *v104;
    struct class_1465eaa20 *v146;
    struct s_141e41260_38 *v147;
    struct s_141e41260_39 *v149;
    struct s_141e41260_40 *v150;
    struct class_1465eaa20 *v192;
    struct s_141e41260_32 *v193;
    struct s_141e41260_33 *v195;
    struct s_141e41260_34 *v196;
    struct class_1465eaa20 *v238;
    struct s_141e41260_50 *v239;
    struct s_141e41260_51 *v241;
    struct s_141e41260_52 *v242;
    struct class_1465eaa20 *v284;
    struct s_141e41260_53 *v285;
    struct s_141e41260_54 *v287;
    struct s_141e41260_55 *v288;
    struct class_1465eaa20 *v330;
    struct s_141e41260_41 *v331;
    struct s_141e41260_42 *v333;
    struct s_141e41260_43 *v334;
    struct s_141e41260_56 *v374;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[40];
    uint8_t local_190[88];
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
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm6;
    v1 = a2;
    v2 = *(int32_u *)(g_146757978 + (v1 << 2)) + (uint64_t)g_146757978;
    switch (v1) {
    case 0:
        local_48 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0x3ec3bb37, &local_48);
        local_58 = u128(0x3f80000000000000, 0x0);
        sub_140173710(&local_1d8, 0x275822c4, &local_58, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x3314f242, &local_1d8, 0);
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(local_1c8,   &v5);
        } else {
            ((fn_t)v4)(v3, local_1c8,   &v5);
        }
        v6 = *(ptr_u *)&local_1c8[32];
        if (v6 != NULL) {
            v6->vt->vf0(v6, 1,   &v5);
        }
        v7 = *(ptr_u *)&local_1c8[24];
        if (v7 != NULL) {
            v8 = v7->f0x10_32;
            v7->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1,   &v5);
            }
        }
        v9 = *(ptr_u *)&local_1c8[16];
        if (v9 != NULL) {
            v10 = (struct s_141e41260_46 *)v9->f0x18_64;
            v11 = v9->f0x10_32;
            v9->f0x10_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 0)(v9, 1,   &v5);
            }
            if (v10 != NULL) {
                v12 = v10->f0x10_32;
                v10->f0x10_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(v10, 0)(v10, 1,   &v5);
                }
            }
        }
        v13 = *(ptr_u *)&local_1c8[8];
        v14 = *(uint32_u *)local_1c8;
        if (v14 != 0) {
            v15 = 0;
            do {
                v16 = v13 + v15;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v16 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v16 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v16 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v16 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v16 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v16 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v16 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v16 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v16 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v16 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v16 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v16 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v16 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v16 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v16 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v15 = v15 + 80;
            } while (((uint64_t)v14 << 4) + ((uint64_t)v14 << 6) != v15);
            v13 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v13 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v33 = *(uint32_u *)&local_190[72];
        if (v33 == 0) {
            v34 = v33;
        } else {
            v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 6);
            v35 = 0;
            do {
                v36 = v32 + v35;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v36 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v36 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v36 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v36 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v36 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v36 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v36 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v36 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v36 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v36 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v36 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v36 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v36 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v36 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v36 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v35 = v35 + 80;
            } while (v34 != v35);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    case 1:
        local_68 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xafce3373, &local_68);
        local_78 = u128(0x3f80000000000000, 0x0);
        sub_140173710(&local_1d8, 0x275822c4, &local_78, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x364e7f26, &local_1d8, 0);
        v52 = a1->f0x0_64;
        v53 = a1->f0x8_64;
        if (v52 == 0) {
            ((fn_t)v53)(local_1c8,   &v5);
        } else {
            ((fn_t)v53)(v52, local_1c8,   &v5);
        }
        v54 = *(ptr_u *)&local_1c8[32];
        if (v54 != NULL) {
            v54->vt->vf0(v54, 1,   &v5);
        }
        v55 = *(ptr_u *)&local_1c8[24];
        if (v55 != NULL) {
            v56 = v55->f0x10_32;
            v55->f0x10_32 = v56 - 1;
            if (v56 == 1) {
                VCALL(v55, 0)(v55, 1,   &v5);
            }
        }
        v57 = *(ptr_u *)&local_1c8[16];
        if (v57 != NULL) {
            v58 = (struct s_141e41260_49 *)v57->f0x18_64;
            v59 = v57->f0x10_32;
            v57->f0x10_32 = v59 - 1;
            if (v59 == 1) {
                VCALL(v57, 0)(v57, 1,   &v5);
            }
            if (v58 != NULL) {
                v60 = v58->f0x10_32;
                v58->f0x10_32 = v60 - 1;
                if (v60 == 1) {
                    VCALL(v58, 0)(v58, 1,   &v5);
                }
            }
        }
        v61 = *(ptr_u *)&local_1c8[8];
        v62 = *(uint32_u *)local_1c8;
        if (v62 != 0) {
            v63 = 0;
            do {
                v64 = v61 + v63;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v64 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v64 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v64 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v64 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v64 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v64 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v64 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v64 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v64 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v64 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v64 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v64 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v64 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v64 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v64 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v63 = v63 + 80;
            } while (((uint64_t)v62 << 4) + ((uint64_t)v62 << 6) != v63);
            v61 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v61 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v61,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v80 = *(uint32_u *)&local_190[72];
        if (v80 == 0) {
            v34 = v80;
        } else {
            v34 = ((uint64_t)v80 << 4) + ((uint64_t)v80 << 6);
            v81 = 0;
            do {
                v82 = v32 + v81;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v82 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v82 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v82 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v82 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v82 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v82 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v82 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v82 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v82 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v82 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v82 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v82 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = v82 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = v82 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v82 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v81 = v81 + 80;
            } while (v34 != v81);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    case 2:
        local_88 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0x7e92b994, &local_88);
        local_98 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0x7e92b994, 0x275822c4, &local_98, 1);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0x577ba88a);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x3314f242, &local_1d8, 0);
        v98 = a1->f0x0_64;
        v99 = a1->f0x8_64;
        if (v98 == 0) {
            ((fn_t)v99)(local_1c8,   &v5);
        } else {
            ((fn_t)v99)(v98, local_1c8,   &v5);
        }
        v100 = *(ptr_u *)&local_1c8[32];
        if (v100 != NULL) {
            v100->vt->vf0(v100, 1,   &v5);
        }
        v101 = *(ptr_u *)&local_1c8[24];
        if (v101 != NULL) {
            v102 = v101->f0x10_32;
            v101->f0x10_32 = v102 - 1;
            if (v102 == 1) {
                VCALL(v101, 0)(v101, 1,   &v5);
            }
        }
        v103 = *(ptr_u *)&local_1c8[16];
        if (v103 != NULL) {
            v104 = (struct s_141e41260_37 *)v103->f0x18_64;
            v105 = v103->f0x10_32;
            v103->f0x10_32 = v105 - 1;
            if (v105 == 1) {
                VCALL(v103, 0)(v103, 1,   &v5);
            }
            if (v104 != NULL) {
                v106 = v104->f0x10_32;
                v104->f0x10_32 = v106 - 1;
                if (v106 == 1) {
                    VCALL(v104, 0)(v104, 1,   &v5);
                }
            }
        }
        v107 = *(ptr_u *)&local_1c8[8];
        v108 = *(uint32_u *)local_1c8;
        if (v108 != 0) {
            v109 = 0;
            do {
                v110 = v107 + v109;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = v110 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v112 = v110 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                }
                v113 = v110 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = v110 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v115 = v110 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = v110 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = v110 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = v110 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = v110 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = v110 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = v110 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = v110 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = v110 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = v110 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = v110 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v109 = v109 + 80;
            } while (((uint64_t)v108 << 4) + ((uint64_t)v108 << 6) != v109);
            v107 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v107 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v107,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v126 = *(uint32_u *)&local_190[72];
        if (v126 == 0) {
            v34 = v126;
        } else {
            v34 = ((uint64_t)v126 << 4) + ((uint64_t)v126 << 6);
            v127 = 0;
            do {
                v128 = v32 + v127;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = v128 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v130 = v128 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v131 = v128 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = v128 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = v128 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v134 = v128 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                    *(uint8_t *)v134 = 128;
                }
                v135 = v128 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                    *(uint8_t *)v135 = 128;
                }
                v136 = v128 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                    *(uint8_t *)v136 = 128;
                }
                v137 = v128 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                    *(uint8_t *)v137 = 128;
                }
                v138 = v128 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = v128 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = v128 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = v128 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = v128 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = v128 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v127 = v127 + 80;
            } while (v34 != v127);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    case 3:
        local_a8 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xc5ae0503, &local_a8);
        local_b8 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0xc5ae0503, 0x275822c4, &local_b8, 1);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0x577ba88a);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x364e7f26, &local_1d8, 0);
        v144 = a1->f0x0_64;
        v145 = a1->f0x8_64;
        if (v144 == 0) {
            ((fn_t)v145)(local_1c8,   &v5);
        } else {
            ((fn_t)v145)(v144, local_1c8,   &v5);
        }
        v146 = *(ptr_u *)&local_1c8[32];
        if (v146 != NULL) {
            v146->vt->vf0(v146, 1,   &v5);
        }
        v147 = *(ptr_u *)&local_1c8[24];
        if (v147 != NULL) {
            v148 = v147->f0x10_32;
            v147->f0x10_32 = v148 - 1;
            if (v148 == 1) {
                VCALL(v147, 0)(v147, 1,   &v5);
            }
        }
        v149 = *(ptr_u *)&local_1c8[16];
        if (v149 != NULL) {
            v150 = (struct s_141e41260_40 *)v149->f0x18_64;
            v151 = v149->f0x10_32;
            v149->f0x10_32 = v151 - 1;
            if (v151 == 1) {
                VCALL(v149, 0)(v149, 1,   &v5);
            }
            if (v150 != NULL) {
                v152 = v150->f0x10_32;
                v150->f0x10_32 = v152 - 1;
                if (v152 == 1) {
                    VCALL(v150, 0)(v150, 1,   &v5);
                }
            }
        }
        v153 = *(ptr_u *)&local_1c8[8];
        v154 = *(uint32_u *)local_1c8;
        if (v154 != 0) {
            v155 = 0;
            do {
                v156 = v153 + v155;
                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                    *(uint8_t *)v156 = 128;
                }
                v157 = v156 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                    *(uint8_t *)v157 = 128;
                }
                v158 = v156 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                    *(uint8_t *)v158 = 128;
                }
                v159 = v156 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                    *(uint8_t *)v159 = 128;
                }
                v160 = v156 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                    *(uint8_t *)v160 = 128;
                }
                v161 = v156 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                    *(uint8_t *)v161 = 128;
                }
                v162 = v156 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                    *(uint8_t *)v162 = 128;
                }
                v163 = v156 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                    *(uint8_t *)v163 = 128;
                }
                v164 = v156 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                    *(uint8_t *)v164 = 128;
                }
                v165 = v156 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                    *(uint8_t *)v165 = 128;
                }
                v166 = v156 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                    *(uint8_t *)v166 = 128;
                }
                v167 = v156 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                    *(uint8_t *)v167 = 128;
                }
                v168 = v156 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                    *(uint8_t *)v168 = 128;
                }
                v169 = v156 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                    *(uint8_t *)v169 = 128;
                }
                v170 = v156 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                    *(uint8_t *)v170 = 128;
                }
                v171 = v156 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                    *(uint8_t *)v171 = 128;
                }
                v155 = v155 + 80;
            } while (((uint64_t)v154 << 4) + ((uint64_t)v154 << 6) != v155);
            v153 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v153 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v153,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v172 = *(uint32_u *)&local_190[72];
        if (v172 == 0) {
            v34 = v172;
        } else {
            v34 = ((uint64_t)v172 << 4) + ((uint64_t)v172 << 6);
            v173 = 0;
            do {
                v174 = v32 + v173;
                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = v174 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                    *(uint8_t *)v175 = 128;
                }
                v176 = v174 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                    *(uint8_t *)v176 = 128;
                }
                v177 = v174 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                    *(uint8_t *)v177 = 128;
                }
                v178 = v174 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = v174 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = v174 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = v174 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = v174 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                    *(uint8_t *)v182 = 128;
                }
                v183 = v174 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                    *(uint8_t *)v183 = 128;
                }
                v184 = v174 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                    *(uint8_t *)v184 = 128;
                }
                v185 = v174 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                    *(uint8_t *)v185 = 128;
                }
                v186 = v174 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                    *(uint8_t *)v186 = 128;
                }
                v187 = v174 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                    *(uint8_t *)v187 = 128;
                }
                v188 = v174 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                    *(uint8_t *)v188 = 128;
                }
                v189 = v174 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                    *(uint8_t *)v189 = 128;
                }
                v173 = v173 + 80;
            } while (v34 != v173);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    case 4:
        local_c8 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xaf6f89c0, &local_c8);
        local_d8 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0xaf6f89c0, 0x275822c4, &local_d8, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x3314f242, &local_1d8, 0);
        v190 = a1->f0x0_64;
        v191 = a1->f0x8_64;
        if (v190 == 0) {
            ((fn_t)v191)(local_1c8,   &v5);
        } else {
            ((fn_t)v191)(v190, local_1c8,   &v5);
        }
        v192 = *(ptr_u *)&local_1c8[32];
        if (v192 != NULL) {
            v192->vt->vf0(v192, 1,   &v5);
        }
        v193 = *(ptr_u *)&local_1c8[24];
        if (v193 != NULL) {
            v194 = v193->f0x10_32;
            v193->f0x10_32 = v194 - 1;
            if (v194 == 1) {
                VCALL(v193, 0)(v193, 1,   &v5);
            }
        }
        v195 = *(ptr_u *)&local_1c8[16];
        if (v195 != NULL) {
            v196 = (struct s_141e41260_34 *)v195->f0x18_64;
            v197 = v195->f0x10_32;
            v195->f0x10_32 = v197 - 1;
            if (v197 == 1) {
                VCALL(v195, 0)(v195, 1,   &v5);
            }
            if (v196 != NULL) {
                v198 = v196->f0x10_32;
                v196->f0x10_32 = v198 - 1;
                if (v198 == 1) {
                    VCALL(v196, 0)(v196, 1,   &v5);
                }
            }
        }
        v199 = *(ptr_u *)&local_1c8[8];
        v200 = *(uint32_u *)local_1c8;
        if (v200 != 0) {
            v201 = 0;
            do {
                v202 = v199 + v201;
                if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                    *(uint8_t *)v202 = 128;
                }
                v203 = v202 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                    *(uint8_t *)v203 = 128;
                }
                v204 = v202 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                    *(uint8_t *)v204 = 128;
                }
                v205 = v202 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                    *(uint8_t *)v205 = 128;
                }
                v206 = v202 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                    *(uint8_t *)v206 = 128;
                }
                v207 = v202 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                    *(uint8_t *)v207 = 128;
                }
                v208 = v202 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                    *(uint8_t *)v208 = 128;
                }
                v209 = v202 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                    *(uint8_t *)v209 = 128;
                }
                v210 = v202 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                    *(uint8_t *)v210 = 128;
                }
                v211 = v202 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                    *(uint8_t *)v211 = 128;
                }
                v212 = v202 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                    *(uint8_t *)v212 = 128;
                }
                v213 = v202 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                    *(uint8_t *)v213 = 128;
                }
                v214 = v202 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                    *(uint8_t *)v214 = 128;
                }
                v215 = v202 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                    *(uint8_t *)v215 = 128;
                }
                v216 = v202 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                    *(uint8_t *)v216 = 128;
                }
                v217 = v202 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                    *(uint8_t *)v217 = 128;
                }
                v201 = v201 + 80;
            } while (((uint64_t)v200 << 4) + ((uint64_t)v200 << 6) != v201);
            v199 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v199 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v199,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v218 = *(uint32_u *)&local_190[72];
        if (v218 == 0) {
            v34 = v218;
        } else {
            v34 = ((uint64_t)v218 << 4) + ((uint64_t)v218 << 6);
            v219 = 0;
            do {
                v220 = v32 + v219;
                if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                    *(uint8_t *)v220 = 128;
                }
                v221 = v220 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                    *(uint8_t *)v221 = 128;
                }
                v222 = v220 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                    *(uint8_t *)v222 = 128;
                }
                v223 = v220 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                    *(uint8_t *)v223 = 128;
                }
                v224 = v220 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                    *(uint8_t *)v224 = 128;
                }
                v225 = v220 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                    *(uint8_t *)v225 = 128;
                }
                v226 = v220 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                    *(uint8_t *)v226 = 128;
                }
                v227 = v220 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                    *(uint8_t *)v227 = 128;
                }
                v228 = v220 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                    *(uint8_t *)v228 = 128;
                }
                v229 = v220 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                    *(uint8_t *)v229 = 128;
                }
                v230 = v220 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                    *(uint8_t *)v230 = 128;
                }
                v231 = v220 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                    *(uint8_t *)v231 = 128;
                }
                v232 = v220 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                    *(uint8_t *)v232 = 128;
                }
                v233 = v220 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = v220 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = v220 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v219 = v219 + 80;
            } while (v34 != v219);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    case 5:
        local_e8 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xd1bd2d01, &local_e8);
        local_f8 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0xd1bd2d01, 0x275822c4, &local_f8, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x364e7f26, &local_1d8, 0);
        v236 = a1->f0x0_64;
        v237 = a1->f0x8_64;
        if (v236 == 0) {
            ((fn_t)v237)(local_1c8,   &v5);
        } else {
            ((fn_t)v237)(v236, local_1c8,   &v5);
        }
        v238 = *(ptr_u *)&local_1c8[32];
        if (v238 != NULL) {
            v238->vt->vf0(v238, 1,   &v5);
        }
        v239 = *(ptr_u *)&local_1c8[24];
        if (v239 != NULL) {
            v240 = v239->f0x10_32;
            v239->f0x10_32 = v240 - 1;
            if (v240 == 1) {
                VCALL(v239, 0)(v239, 1,   &v5);
            }
        }
        v241 = *(ptr_u *)&local_1c8[16];
        if (v241 != NULL) {
            v242 = (struct s_141e41260_52 *)v241->f0x18_64;
            v243 = v241->f0x10_32;
            v241->f0x10_32 = v243 - 1;
            if (v243 == 1) {
                VCALL(v241, 0)(v241, 1,   &v5);
            }
            if (v242 != NULL) {
                v244 = v242->f0x10_32;
                v242->f0x10_32 = v244 - 1;
                if (v244 == 1) {
                    VCALL(v242, 0)(v242, 1,   &v5);
                }
            }
        }
        v245 = *(ptr_u *)&local_1c8[8];
        v246 = *(uint32_u *)local_1c8;
        if (v246 != 0) {
            v247 = 0;
            do {
                v248 = v245 + v247;
                if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                    *(uint8_t *)v248 = 128;
                }
                v249 = v248 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                    *(uint8_t *)v249 = 128;
                }
                v250 = v248 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                    *(uint8_t *)v250 = 128;
                }
                v251 = v248 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                    *(uint8_t *)v251 = 128;
                }
                v252 = v248 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                    *(uint8_t *)v252 = 128;
                }
                v253 = v248 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                    *(uint8_t *)v253 = 128;
                }
                v254 = v248 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                    *(uint8_t *)v254 = 128;
                }
                v255 = v248 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                    *(uint8_t *)v255 = 128;
                }
                v256 = v248 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                    *(uint8_t *)v256 = 128;
                }
                v257 = v248 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                    *(uint8_t *)v257 = 128;
                }
                v258 = v248 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                    *(uint8_t *)v258 = 128;
                }
                v259 = v248 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                    *(uint8_t *)v259 = 128;
                }
                v260 = v248 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                    *(uint8_t *)v260 = 128;
                }
                v261 = v248 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                    *(uint8_t *)v261 = 128;
                }
                v262 = v248 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                    *(uint8_t *)v262 = 128;
                }
                v263 = v248 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                    *(uint8_t *)v263 = 128;
                }
                v247 = v247 + 80;
            } while (((uint64_t)v246 << 4) + ((uint64_t)v246 << 6) != v247);
            v245 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v245 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v245,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v264 = *(uint32_u *)&local_190[72];
        if (v264 == 0) {
            v34 = v264;
        } else {
            v34 = ((uint64_t)v264 << 4) + ((uint64_t)v264 << 6);
            v265 = 0;
            do {
                v266 = v32 + v265;
                if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                    *(uint8_t *)v266 = 128;
                }
                v267 = v266 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                    *(uint8_t *)v267 = 128;
                }
                v268 = v266 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                    *(uint8_t *)v268 = 128;
                }
                v269 = v266 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                    *(uint8_t *)v269 = 128;
                }
                v270 = v266 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                    *(uint8_t *)v270 = 128;
                }
                v271 = v266 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                    *(uint8_t *)v271 = 128;
                }
                v272 = v266 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                    *(uint8_t *)v272 = 128;
                }
                v273 = v266 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                    *(uint8_t *)v273 = 128;
                }
                v274 = v266 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                    *(uint8_t *)v274 = 128;
                }
                v275 = v266 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                    *(uint8_t *)v275 = 128;
                }
                v276 = v266 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                    *(uint8_t *)v276 = 128;
                }
                v277 = v266 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                    *(uint8_t *)v277 = 128;
                }
                v278 = v266 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                    *(uint8_t *)v278 = 128;
                }
                v279 = v266 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                    *(uint8_t *)v279 = 128;
                }
                v280 = v266 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                    *(uint8_t *)v280 = 128;
                }
                v281 = v266 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                    *(uint8_t *)v281 = 128;
                }
                v265 = v265 + 80;
            } while (v34 != v265);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    case 6:
        local_108 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0x6686685c, &local_108);
        local_118 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0x6686685c, 0x275822c4, &local_118, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xb277b257);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x6686685c, &local_1d8, 0);
        v282 = a1->f0x0_64;
        v283 = a1->f0x8_64;
        if (v282 == 0) {
            ((fn_t)v283)(local_1c8,   &v5);
        } else {
            ((fn_t)v283)(v282, local_1c8,   &v5);
        }
        v284 = *(ptr_u *)&local_1c8[32];
        if (v284 != NULL) {
            v284->vt->vf0(v284, 1,   &v5);
        }
        v285 = *(ptr_u *)&local_1c8[24];
        if (v285 != NULL) {
            v286 = v285->f0x10_32;
            v285->f0x10_32 = v286 - 1;
            if (v286 == 1) {
                VCALL(v285, 0)(v285, 1,   &v5);
            }
        }
        v287 = *(ptr_u *)&local_1c8[16];
        if (v287 != NULL) {
            v288 = (struct s_141e41260_55 *)v287->f0x18_64;
            v289 = v287->f0x10_32;
            v287->f0x10_32 = v289 - 1;
            if (v289 == 1) {
                VCALL(v287, 0)(v287, 1,   &v5);
            }
            if (v288 != NULL) {
                v290 = v288->f0x10_32;
                v288->f0x10_32 = v290 - 1;
                if (v290 == 1) {
                    VCALL(v288, 0)(v288, 1,   &v5);
                }
            }
        }
        v291 = *(ptr_u *)&local_1c8[8];
        v292 = *(uint32_u *)local_1c8;
        if (v292 != 0) {
            v293 = 0;
            do {
                v294 = v291 + v293;
                if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                    *(uint8_t *)v294 = 128;
                }
                v295 = v294 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                    *(uint8_t *)v295 = 128;
                }
                v296 = v294 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                    *(uint8_t *)v296 = 128;
                }
                v297 = v294 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                    *(uint8_t *)v297 = 128;
                }
                v298 = v294 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                    *(uint8_t *)v298 = 128;
                }
                v299 = v294 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                    *(uint8_t *)v299 = 128;
                }
                v300 = v294 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                    *(uint8_t *)v300 = 128;
                }
                v301 = v294 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                    *(uint8_t *)v301 = 128;
                }
                v302 = v294 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                    *(uint8_t *)v302 = 128;
                }
                v303 = v294 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                    *(uint8_t *)v303 = 128;
                }
                v304 = v294 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                    *(uint8_t *)v304 = 128;
                }
                v305 = v294 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                    *(uint8_t *)v305 = 128;
                }
                v306 = v294 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                    *(uint8_t *)v306 = 128;
                }
                v307 = v294 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                    *(uint8_t *)v307 = 128;
                }
                v308 = v294 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                    *(uint8_t *)v308 = 128;
                }
                v309 = v294 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                    *(uint8_t *)v309 = 128;
                }
                v293 = v293 + 80;
            } while (((uint64_t)v292 << 4) + ((uint64_t)v292 << 6) != v293);
            v291 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v291 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v291,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v310 = *(uint32_u *)&local_190[72];
        if (v310 == 0) {
            v34 = v310;
        } else {
            v34 = ((uint64_t)v310 << 4) + ((uint64_t)v310 << 6);
            v311 = 0;
            do {
                v312 = v32 + v311;
                if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                    *(uint8_t *)v312 = 128;
                }
                v313 = v312 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                    *(uint8_t *)v313 = 128;
                }
                v314 = v312 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                    *(uint8_t *)v314 = 128;
                }
                v315 = v312 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                    *(uint8_t *)v315 = 128;
                }
                v316 = v312 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                    *(uint8_t *)v316 = 128;
                }
                v317 = v312 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                    *(uint8_t *)v317 = 128;
                }
                v318 = v312 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                    *(uint8_t *)v318 = 128;
                }
                v319 = v312 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                    *(uint8_t *)v319 = 128;
                }
                v320 = v312 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                    *(uint8_t *)v320 = 128;
                }
                v321 = v312 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                    *(uint8_t *)v321 = 128;
                }
                v322 = v312 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                    *(uint8_t *)v322 = 128;
                }
                v323 = v312 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                    *(uint8_t *)v323 = 128;
                }
                v324 = v312 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                    *(uint8_t *)v324 = 128;
                }
                v325 = v312 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                    *(uint8_t *)v325 = 128;
                }
                v326 = v312 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
                    *(uint8_t *)v326 = 128;
                }
                v327 = v312 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
                    *(uint8_t *)v327 = 128;
                }
                v311 = v311 + 80;
            } while (v34 != v311);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    case 7:
        local_128 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xa78f21ea, &local_128);
        local_138 = u128(0x3f80000000000000, 0x0);
        sub_140173710(&local_1d8, 0x275822c4, &local_138, 1);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0x577ba88a);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x9e0fb7af, &local_1d8, 0);
        v328 = a1->f0x0_64;
        v329 = a1->f0x8_64;
        if (v328 == 0) {
            ((fn_t)v329)(local_1c8,   &v5);
        } else {
            ((fn_t)v329)(v328, local_1c8,   &v5);
        }
        v330 = *(ptr_u *)&local_1c8[32];
        if (v330 != NULL) {
            v330->vt->vf0(v330, 1,   &v5);
        }
        v331 = *(ptr_u *)&local_1c8[24];
        if (v331 != NULL) {
            v332 = v331->f0x10_32;
            v331->f0x10_32 = v332 - 1;
            if (v332 == 1) {
                VCALL(v331, 0)(v331, 1,   &v5);
            }
        }
        v333 = *(ptr_u *)&local_1c8[16];
        if (v333 != NULL) {
            v334 = (struct s_141e41260_43 *)v333->f0x18_64;
            v335 = v333->f0x10_32;
            v333->f0x10_32 = v335 - 1;
            if (v335 == 1) {
                VCALL(v333, 0)(v333, 1,   &v5);
            }
            if (v334 != NULL) {
                v336 = v334->f0x10_32;
                v334->f0x10_32 = v336 - 1;
                if (v336 == 1) {
                    VCALL(v334, 0)(v334, 1,   &v5);
                }
            }
        }
        v337 = *(ptr_u *)&local_1c8[8];
        v338 = *(uint32_u *)local_1c8;
        if (v338 != 0) {
            v339 = 0;
            do {
                v340 = v337 + v339;
                if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                    *(uint8_t *)v340 = 128;
                }
                v341 = v340 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                    *(uint8_t *)v341 = 128;
                }
                v342 = v340 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                    *(uint8_t *)v342 = 128;
                }
                v343 = v340 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                    *(uint8_t *)v343 = 128;
                }
                v344 = v340 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                    *(uint8_t *)v344 = 128;
                }
                v345 = v340 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                    *(uint8_t *)v345 = 128;
                }
                v346 = v340 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v346)) {
                    *(uint8_t *)v346 = 128;
                }
                v347 = v340 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v347)) {
                    *(uint8_t *)v347 = 128;
                }
                v348 = v340 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v348)) {
                    *(uint8_t *)v348 = 128;
                }
                v349 = v340 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v349)) {
                    *(uint8_t *)v349 = 128;
                }
                v350 = v340 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v350)) {
                    *(uint8_t *)v350 = 128;
                }
                v351 = v340 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v351)) {
                    *(uint8_t *)v351 = 128;
                }
                v352 = v340 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v352)) {
                    *(uint8_t *)v352 = 128;
                }
                v353 = v340 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v353)) {
                    *(uint8_t *)v353 = 128;
                }
                v354 = v340 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v354)) {
                    *(uint8_t *)v354 = 128;
                }
                v355 = v340 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
                    *(uint8_t *)v355 = 128;
                }
                v339 = v339 + 80;
            } while (((uint64_t)v338 << 4) + ((uint64_t)v338 << 6) != v339);
            v337 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v337 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v337,   &v5);
        }
        v32 = *(ptr_u *)&local_190[80];
        v356 = *(uint32_u *)&local_190[72];
        if (v356 == 0) {
            v34 = v356;
        } else {
            v34 = ((uint64_t)v356 << 4) + ((uint64_t)v356 << 6);
            v357 = 0;
            do {
                v358 = v32 + v357;
                if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
                    *(uint8_t *)v358 = 128;
                }
                v359 = v358 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
                    *(uint8_t *)v359 = 128;
                }
                v360 = v358 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v360)) {
                    *(uint8_t *)v360 = 128;
                }
                v361 = v358 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v361)) {
                    *(uint8_t *)v361 = 128;
                }
                v362 = v358 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                    *(uint8_t *)v362 = 128;
                }
                v363 = v358 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
                    *(uint8_t *)v363 = 128;
                }
                v364 = v358 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v364)) {
                    *(uint8_t *)v364 = 128;
                }
                v365 = v358 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
                    *(uint8_t *)v365 = 128;
                }
                v366 = v358 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
                    *(uint8_t *)v366 = 128;
                }
                v367 = v358 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                    *(uint8_t *)v367 = 128;
                }
                v368 = v358 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                    *(uint8_t *)v368 = 128;
                }
                v369 = v358 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
                    *(uint8_t *)v369 = 128;
                }
                v370 = v358 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
                    *(uint8_t *)v370 = 128;
                }
                v371 = v358 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
                    *(uint8_t *)v371 = 128;
                }
                v372 = v358 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v372)) {
                    *(uint8_t *)v372 = 128;
                }
                v373 = v358 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v373)) {
                    *(uint8_t *)v373 = 128;
                }
                v357 = v357 + 80;
            } while (v34 != v357);
            v32 = *(ptr_u *)&local_190[80];
        }
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_146757978,   a1,   r8,   r9,   r10,   r11);
    }
    *(uint32_u *)&local_190[76] = 0;
    if (v32 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32,   &v34,   &v5);
    }
    *(uint32_u *)&local_190[72] = 0;
    *(uint64_u *)&local_190[80] = 0;
    v374 = *(ptr_u *)local_190;
    if (v374 != NULL) {
        v375 = v374->f0x10_32;
        v374->f0x10_32 = v375 - 1;
        if (v375 == 1) {
            VCALL(v374, 0)(v374, 1,   &v34,   &v5);
        }
    }
    v376 = (void *)local_1d8;
    if (v376 != NULL) {
        VCALL(v376, 0)(v376, 1,   &v34,   &v5);
    }
    v377 = (void *)local_1d0;
    if (v377 != NULL) {
        VCALL(v377, 0)(v377, 1,   &v5,   &v34);
    }
    return __regs(  v34,   v5);
}
