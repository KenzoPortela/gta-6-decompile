#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145525a40.h"
#include "unsorted/140007d30.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/14165f050.h"
#include "unsorted/144e29e80.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/1453d8fd0.h"

void sub_145525a40(struct s_145525a40_0 *a1, void *a2)
{
    uint64_t rbx;
    struct s_1400746e0_0 *v1;
    struct s_145525a40_35 *v2;
    struct s_145525a40_36 *v3;
    uint64_t v4, v7, v82, v94, v110, v142, v162, v172, v179, v190, v326, v327, v328, v359;
    void *v5, *v196, *v207, *v218, *v219, *v222, *v225, *v241, *v252, *v263, *v264, *v267, *v270, *v342,
        *v344, *v345, *v346, *v347, *v348, *v349, *v351, *v352, *v354, *v355, *v356, *v357, *v358, *v361,
        *v362, *v365, *v366, *v367, *v368, *v370, *v371, *v373, *v374;
    struct s_145525a40_37 *v6;
    uint16_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v50, v52, v59, v66, v71, v77, v86, v97, v103, v116, v122, v129, v135, v143, v150,
        v165, v175, v183, v194, v205, v216, v230, v239, v250, v261, v275, v286, v290, v294, v299, v303,
        v306, v310, v314, v319, v323;
    bool v49;
    int32_t v51, v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v67, v68, v69, v70, v72, v73, v74,
        v75, v76, v78, v79, v80, v81, v83, v85, v87, v88, v89, v95, v98, v99, v100, v101, v102, v104,
        v105, v106, v107, v108, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121, v123, v124,
        v125, v126, v128, v130, v131, v132, v133, v134, v136, v138, v139, v140, v141, v144, v145, v146,
        v147, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v166, v169, v170, v171,
        v173, v174, v176, v177, v178, v180, v182, v184, v186, v187, v191, v193, v195, v198, v200, v202,
        v204, v206, v209, v211, v213, v215, v217, v221, v224, v227, v229, v231, v233, v235, v237, v238,
        v240, v243, v245, v247, v249, v251, v254, v257, v258, v260, v262, v266, v269, v272, v274, v276,
        v279, v281, v284, v285, v288, v289, v292, v293, v297, v298, v301, v302, v304, v305, v308, v309,
        v312, v313, v317, v318, v321, v322;
    uint8_t v58, v65, v84, v90, v92, v93, v96, v109, v127, v137, v149, v161, v164, v168, v181, v197, v199,
        v201, v203, v208, v210, v212, v214, v220, v223, v226, v228, v232, v234, v236, v242, v244, v246,
        v248, v253, v255, v256, v259, v265, v268, v271, v273, v278, v280, v282, v296, v316, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v340, v343, v350, v353, v360, v363, v364, v369,
        v372;
    uint32_t v91, v185, v192, v277, v287, v291, v295, v307, v311, v315, v320, v324, v325, v339, v341;
    struct s_145525a40_38 *v163;
    struct s_145525a40_39 *v167;
    struct s_145525a40_40 *v188;
    struct s_145525a40_41 *v189;
    struct s_145525a40_42 *v283;
    struct s_145525a40_43 *v300;
    uint8_t local_84[68];

    v1 = (struct s_1400746e0_0 *)sub_144e29fc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x6c8_64 + 56) + 152) + 128));
    *(uint32_u *)local_84 = 0xffffffff;
    v2 = (struct s_145525a40_35 *)a1->f0x8_64;
    v3 = (struct s_145525a40_36 *)sub_1453d8fb0(v2, 0);
    v4 = sub_1453d8fb0(v2, 8);
    v5 = (void *)v2->f0x8_64;
    *(uint64_u *)&local_84[20] = v4;
    v6 = (struct s_145525a40_37 *)sub_1453d8fd0(v5);
    *(uint64_u *)&local_84[44] = sub_1453d8fb0(v2, 4);
    *(uint64_u *)&local_84[52] = sub_1453d8fb0(v2, 5);
    *(uint64_u *)&local_84[28] = sub_1453d8fb0(v2, 9);
    *(uint64_u *)&local_84[36] = sub_1453d8fb0(v2, 10);
    a1->f0xa04_32 = 0;
    v7 = sub_1400746e0(v1, 0xc31edf14, local_84);
    v8 = 0xffff;
    if ((uint8_t)v7 == 0) {
        v9 = v8;
    } else {
        v9 = *(uint16_u *)local_84;
    }
    a1->f0xa08_16 = v9;
    if ((uint8_t)sub_1400746e0(v1, 0xa0c539b, local_84) == 0) {
        v10 = v8;
    } else {
        v10 = *(uint16_u *)local_84;
    }
    a1->f0xa0a_16 = v10;
    if ((uint8_t)sub_1400746e0(v1, 0xa8ca2c90, local_84) == 0) {
        v11 = v8;
    } else {
        v11 = *(uint16_u *)local_84;
    }
    a1->f0xa0c_16 = v11;
    if ((uint8_t)sub_1400746e0(v1, 0xb4eb25be, local_84) == 0) {
        v12 = v8;
    } else {
        v12 = *(uint16_u *)local_84;
    }
    a1->f0xa0e_16 = v12;
    if ((uint8_t)sub_1400746e0(v1, 0x2546b0e4, local_84) == 0) {
        v13 = v8;
    } else {
        v13 = *(uint16_u *)local_84;
    }
    a1->f0xa10_16 = v13;
    if ((uint8_t)sub_1400746e0(v1, 0x5da2b3c0, local_84) == 0) {
        v14 = v8;
    } else {
        v14 = *(uint16_u *)local_84;
    }
    a1->f0xa12_16 = v14;
    if ((uint8_t)sub_1400746e0(v1, 0x2f3b6d3d, local_84) == 0) {
        v15 = v8;
    } else {
        v15 = *(uint16_u *)local_84;
    }
    a1->f0xa14_16 = v15;
    if ((uint8_t)sub_1400746e0(v1, 0x26fae636, local_84) == 0) {
        v16 = v8;
    } else {
        v16 = *(uint16_u *)local_84;
    }
    a1->f0xa16_16 = v16;
    if ((uint8_t)sub_1400746e0(v1, 0xfce0a08b, local_84) == 0) {
        v17 = v8;
    } else {
        v17 = *(uint16_u *)local_84;
    }
    a1->f0xa18_16 = v17;
    if ((uint8_t)sub_1400746e0(v1, 0x7b12b1ef, local_84) == 0) {
        v18 = v8;
    } else {
        v18 = *(uint16_u *)local_84;
    }
    a1->f0xa1a_16 = v18;
    if ((uint8_t)sub_1400746e0(v1, 0x9d89d325, local_84) == 0) {
        v19 = v8;
    } else {
        v19 = *(uint16_u *)local_84;
    }
    a1->f0xa1c_16 = v19;
    if ((uint8_t)sub_1400746e0(v1, 0x2cd88682, local_84) == 0) {
        v20 = v8;
    } else {
        v20 = *(uint16_u *)local_84;
    }
    a1->f0xa1e_16 = v20;
    if ((uint8_t)sub_1400746e0(v1, 0x6f8d20d9, local_84) == 0) {
        v21 = v8;
    } else {
        v21 = *(uint16_u *)local_84;
    }
    a1->f0xa20_16 = v21;
    if ((uint8_t)sub_1400746e0(v1, 0x2e395000, local_84) == 0) {
        v22 = v8;
    } else {
        v22 = *(uint16_u *)local_84;
    }
    a1->f0xa22_16 = v22;
    if ((uint8_t)sub_1400746e0(v1, 0xb14f571a, local_84) == 0) {
        v23 = v8;
    } else {
        v23 = *(uint16_u *)local_84;
    }
    a1->f0xa24_16 = v23;
    if ((uint8_t)sub_1400746e0(v1, 0x4666f78, local_84) == 0) {
        v24 = v8;
    } else {
        v24 = *(uint16_u *)local_84;
    }
    a1->f0xa26_16 = v24;
    if ((uint8_t)sub_1400746e0(v1, 0x3c86716d, local_84) == 0) {
        v25 = v8;
    } else {
        v25 = *(uint16_u *)local_84;
    }
    a1->f0xa28_16 = v25;
    if ((uint8_t)sub_1400746e0(v1, 0x5b352a6e, local_84) == 0) {
        v26 = v8;
    } else {
        v26 = *(uint16_u *)local_84;
    }
    a1->f0xa2a_16 = v26;
    if ((uint8_t)sub_1400746e0(v1, 0x83c1537c, local_84) == 0) {
        v27 = v8;
    } else {
        v27 = *(uint16_u *)local_84;
    }
    a1->f0xa2c_16 = v27;
    if ((uint8_t)sub_1400746e0(v1, 0x7d177861, local_84) == 0) {
        v28 = v8;
    } else {
        v28 = *(uint16_u *)local_84;
    }
    a1->f0xa2e_16 = v28;
    if ((uint8_t)sub_1400746e0(v1, 0xae3476dc, local_84) == 0) {
        v29 = v8;
    } else {
        v29 = *(uint16_u *)local_84;
    }
    a1->f0xa30_16 = v29;
    if ((uint8_t)sub_1400746e0(v1, 0x6832474, local_84) == 0) {
        v30 = v8;
    } else {
        v30 = *(uint16_u *)local_84;
    }
    a1->f0xa32_16 = v30;
    if ((uint8_t)sub_1400746e0(v1, 0x682c9b94, local_84) == 0) {
        v31 = v8;
    } else {
        v31 = *(uint16_u *)local_84;
    }
    a1->f0xa34_16 = v31;
    if ((uint8_t)sub_1400746e0(v1, 0x75e50c63, local_84) == 0) {
        v32 = v8;
    } else {
        v32 = *(uint16_u *)local_84;
    }
    a1->f0xa36_16 = v32;
    if ((uint8_t)sub_1400746e0(v1, 0x3331f5d7, local_84) == 0) {
        v33 = v8;
    } else {
        v33 = *(uint16_u *)local_84;
    }
    a1->f0xa38_16 = v33;
    if ((uint8_t)sub_1400746e0(v1, 0x81d2d8be, local_84) == 0) {
        v34 = v8;
    } else {
        v34 = *(uint16_u *)local_84;
    }
    a1->f0xa3a_16 = v34;
    if ((uint8_t)sub_1400746e0(v1, 0xdcdeb1d9, local_84) == 0) {
        v35 = v8;
    } else {
        v35 = *(uint16_u *)local_84;
    }
    a1->f0xa3c_16 = v35;
    if ((uint8_t)sub_1400746e0(v1, 0xcb058e27, local_84) == 0) {
        v36 = v8;
    } else {
        v36 = *(uint16_u *)local_84;
    }
    a1->f0xa40_16 = v36;
    if ((uint8_t)sub_1400746e0(v1, 0x89a8c20, local_84) == 0) {
        v37 = v8;
    } else {
        v37 = *(uint16_u *)local_84;
    }
    a1->f0xa44_16 = v37;
    if ((uint8_t)sub_1400746e0(v1, 0x9869aa6c, local_84) == 0) {
        v38 = v8;
    } else {
        v38 = *(uint16_u *)local_84;
    }
    a1->f0xa48_16 = v38;
    if ((uint8_t)sub_1400746e0(v1, 0xd70d3104, local_84) == 0) {
        v39 = v8;
    } else {
        v39 = *(uint16_u *)local_84;
    }
    a1->f0xa3e_16 = v39;
    if ((uint8_t)sub_1400746e0(v1, 0xf3d56a94, local_84) == 0) {
        v40 = v8;
    } else {
        v40 = *(uint16_u *)local_84;
    }
    a1->f0xa42_16 = v40;
    if ((uint8_t)sub_1400746e0(v1, 0x74a5e8af, local_84) == 0) {
        v41 = v8;
    } else {
        v41 = *(uint16_u *)local_84;
    }
    a1->f0xa46_16 = v41;
    if ((uint8_t)sub_1400746e0(v1, 0x20103c31, local_84) == 0) {
        v42 = v8;
    } else {
        v42 = *(uint16_u *)local_84;
    }
    a1->f0xa4a_16 = v42;
    if ((uint8_t)sub_1400746e0(v1, 0xbad1f873, local_84) == 0) {
        v43 = v8;
    } else {
        v43 = *(uint16_u *)local_84;
    }
    a1->f0xa4c_16 = v43;
    if ((uint8_t)sub_1400746e0(v1, 0xb0cf01c3, local_84) == 0) {
        v44 = v8;
    } else {
        v44 = *(uint16_u *)local_84;
    }
    a1->f0xa4e_16 = v44;
    if ((uint8_t)sub_1400746e0(v1, 0x13a17356, local_84) == 0) {
        v45 = v8;
    } else {
        v45 = *(uint16_u *)local_84;
    }
    a1->f0xa50_16 = v45;
    if ((uint8_t)sub_1400746e0(v1, 0x41d3adac, local_84) == 0) {
        v46 = v8;
    } else {
        v46 = *(uint16_u *)local_84;
    }
    a1->f0xa52_16 = v46;
    if ((uint8_t)sub_1400746e0(v1, 0x7e92b994, local_84) == 0) {
        v47 = v8;
    } else {
        v47 = *(uint16_u *)local_84;
    }
    a1->f0xa54_16 = v47;
    if ((uint8_t)sub_1400746e0(v1, 0xc5ae0503, local_84) == 0) {
        v48 = 0xffff;
    } else {
        v48 = *(uint16_u *)local_84;
    }
    a1->f0xa56_16 = v48;
    if (a1->f0xa54_16 == 0xffff && v48 == 0xffff) {
        v49 = (a1->f0xa9d_8 & 8) == 0;
        if ((uint8_t)sub_1400746e0(v1, v49 ? (uint32_t)0xe573d531 : 0xa44e7bf4, local_84) == 0) {
            v50 = v8;
        } else {
            v50 = *(uint16_u *)local_84;
        }
        a1->f0xa54_16 = v50;
        if ((uint8_t)sub_1400746e0(v1, v49 ? (uint32_t)0xd9ebf9ca : 0x37a6da11, local_84) == 0) {
            rbx = (rbx & 0xffffffffffff0000) | 0xffff;
        } else {
            rbx = *(uint16_u *)local_84;
        }
        a1->f0xa56_16 = rbx;
    }
    v51 = a1->f0x938_32;
    a1->f0x938_32 = v51 + 1;
    *(uint8_t *)((void *)a1 + v51 + 2304) = 255;
    if ((uint8_t)sub_1400746e0(v1, 0x6686685c, local_84) == 0) {
        v52 = v8;
    } else {
        v52 = *(uint16_u *)local_84;
    }
    v53 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v53 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v53 << 1) + 2192) = v52;
    v54 = a1->f0x974_32;
    a1->f0x974_32 = v54 + 1;
    *(uint8_t *)((void *)a1 + v54 + 2364) = 0;
    v55 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v55 + 1;
    *(uint8_t *)((void *)a1 + v55 + 2424) = 0;
    v56 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v56 + 1;
    *(uint8_t *)((void *)a1 + v56 + 2484) = 5;
    v57 = a1->f0x938_32;
    v58 = a1->f0xa9d_8 & 2;
    a1->f0x938_32 = v57 + 1;
    *(uint8_t *)((void *)a1 + v57 + 2304) = 0;
    if (v58 == 0) {
        if ((uint8_t)sub_1400746e0(v1, 0x9e0fb7af, local_84) == 0) {
            v59 = v8;
        } else {
            v59 = *(uint16_u *)local_84;
        }
        v60 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v60 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v60 << 1) + 2192) = v59;
        v61 = a1->f0x974_32;
        a1->f0x974_32 = v61 + 1;
        *(uint8_t *)((void *)a1 + v61 + 2364) = 1;
        v62 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v62 + 1;
        *(uint8_t *)((void *)a1 + v62 + 2424) = 0;
        v63 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v63 + 1;
        *(uint8_t *)((void *)a1 + v63 + 2484) = 0;
        v64 = a1->f0x938_32;
        v65 = a1->f0x8fc_8 - 1;
        a1->f0x938_32 = v64 + 1;
        *(uint8_t *)((void *)a1 + v64 + 2304) = v65;
        if ((uint8_t)sub_1400746e0(v1, 0x8133de19, local_84) == 0) {
            v66 = 0xffff;
        } else {
            v66 = *(uint16_u *)local_84;
        }
        v67 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v67 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v67 << 1) + 2192) = v66;
        v68 = a1->f0x974_32;
        a1->f0x974_32 = v68 + 1;
        *(uint8_t *)((void *)a1 + v68 + 2364) = 0;
        v69 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v69 + 1;
        *(uint8_t *)((void *)a1 + v69 + 2424) = 0;
        v70 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v70 + 1;
        *(uint8_t *)((void *)a1 + v70 + 2484) = 5;
        *(uint32_u *)&local_84[8] = a1->f0x8fc_32;
    } else {
        if ((uint8_t)sub_1400746e0(v1, 0x8133de19, local_84) == 0) {
            v71 = v8;
        } else {
            v71 = *(uint16_u *)local_84;
        }
        v72 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v72 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v72 << 1) + 2192) = v71;
        v73 = a1->f0x974_32;
        a1->f0x974_32 = v73 + 1;
        *(uint8_t *)((void *)a1 + v73 + 2364) = 0;
        v74 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v74 + 1;
        *(uint8_t *)((void *)a1 + v74 + 2424) = 0;
        v75 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v75 + 1;
        *(uint8_t *)((void *)a1 + v75 + 2484) = 5;
        *(uint32_u *)&local_84[8] = a1->f0x8fc_32;
        v76 = a1->f0x938_32;
        a1->f0x938_32 = v76 + 1;
        *(uint8_t *)((void *)a1 + v76 + 2304) = 0;
        if ((uint8_t)sub_1400746e0(v1, 0x9e0fb7af, local_84) == 0) {
            v77 = 0xffff;
        } else {
            v77 = *(uint16_u *)local_84;
        }
        v78 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v78 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v78 << 1) + 2192) = v77;
        v79 = a1->f0x974_32;
        a1->f0x974_32 = v79 + 1;
        *(uint8_t *)((void *)a1 + v79 + 2364) = 1;
        v80 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v80 + 1;
        *(uint8_t *)((void *)a1 + v80 + 2424) = 0;
        v81 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v81 + 1;
        *(uint8_t *)((void *)a1 + v81 + 2484) = 0;
    }
    if (v3->f0x10_16 >= 2) {
        v82 = 7;
        for (;;) {
            v83 = a1->f0x938_32;
            v84 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v83 + 1;
            *(uint8_t *)((void *)a1 + v83 + 2304) = v84;
            v85 = a1->f0x8fc_32;
            v86 = *(uint16_u *)((void *)v3 + (v82 << 2));
            a1->f0x8fc_32 = v85 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v85 << 1) + 2192) = v86;
            v87 = a1->f0x974_32;
            a1->f0x974_32 = v87 + 1;
            *(uint8_t *)((void *)a1 + v87 + 2364) = 1;
            v88 = a1->f0x9b0_32;
            a1->f0x9b0_32 = v88 + 1;
            *(uint8_t *)((void *)a1 + v88 + 2424) = 0;
            v89 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v89 + 1;
            *(uint8_t *)((void *)a1 + v89 + 2484) = 0;
            if (v82 - 5 < v3->f0x10_16) {
                v82 = v82 + 1;
            } else {
                break;
            }
        }
    }
    v90 = a1->f0x8fc_8 - 1;
    v91 = ((uint64_t)local_84 & 0xffffffffffffff00) | v90;
    v92 = v91;
    if (v6->f0x10_16 == 0) {
        v93 = v92;
    } else {
        v94 = 0;
        do {
            v95 = a1->f0x938_32;
            v96 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v95 + 1;
            *(uint8_t *)((void *)a1 + v95 + 2304) = v96;
            v97 = *(uint16_u *)(v6->f0x8_64 + (v94 << 2));
            v98 = a1->f0x8fc_32;
            v94 = v94 + 1;
            a1->f0x8fc_32 = v98 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v98 << 1) + 2192) = v97;
            v99 = a1->f0x974_32;
            a1->f0x974_32 = v99 + 1;
            *(uint8_t *)((void *)a1 + v99 + 2364) = 2;
            v100 = a1->f0x9b0_32;
            a1->f0x9b0_32 = v100 + 1;
            *(uint8_t *)((void *)a1 + v100 + 2424) = 0;
            v101 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v101 + 1;
            *(uint8_t *)((void *)a1 + v101 + 2484) = 1;
        } while (v94 < v6->f0x10_16);
        v93 = a1->f0x8fc_8 - 1;
    }
    v102 = a1->f0x938_32;
    a1->f0x938_32 = v102 + 1;
    *(uint8_t *)((void *)a1 + v102 + 2304) = v93;
    if ((uint8_t)sub_1400746e0(v1, 0x34c53e77, local_84) == 0) {
        v103 = v8;
    } else {
        v103 = *(uint16_u *)local_84;
    }
    v104 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v104 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v104 << 1) + 2192) = v103;
    v105 = a1->f0x974_32;
    a1->f0x974_32 = v105 + 1;
    *(uint8_t *)((void *)a1 + v105 + 2364) = 2;
    v106 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v106 + 1;
    *(uint8_t *)((void *)a1 + v106 + 2424) = 0;
    v107 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v107 + 1;
    *(uint8_t *)((void *)a1 + v107 + 2484) = 1;
    v108 = a1->f0x938_32;
    v109 = a1->f0x8fc_8 - 1;
    a1->f0x938_32 = v108 + 1;
    *(uint8_t *)((void *)a1 + v108 + 2304) = v109;
    v110 = sub_14165f050(a1, v1);
    v111 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v111 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v111 << 1) + 2192) = v110;
    v112 = a1->f0x974_32;
    a1->f0x974_32 = v112 + 1;
    *(uint8_t *)((void *)a1 + v112 + 2364) = 20;
    v113 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v113 + 1;
    *(uint8_t *)((void *)a1 + v113 + 2424) = 6;
    v114 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v114 + 1;
    *(uint8_t *)((void *)a1 + v114 + 2484) = 10;
    if ((a1->f0xa9d_8 & 8) == 0) {
        v115 = a1->f0x938_32;
        a1->f0x938_32 = v115 + 1;
        *(uint8_t *)((void *)a1 + v115 + 2304) = v90;
        if ((uint8_t)sub_1400746e0(v1, 0xfb61fbb5, local_84) == 0) {
            v116 = v8;
        } else {
            v116 = *(uint16_u *)local_84;
        }
        v117 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v117 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v117 << 1) + 2192) = v116;
        v118 = a1->f0x974_32;
        a1->f0x974_32 = v118 + 1;
        *(uint8_t *)((void *)a1 + v118 + 2364) = 3;
        v119 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v119 + 1;
        *(uint8_t *)((void *)a1 + v119 + 2424) = 1;
        v120 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v120 + 1;
        *(uint8_t *)((void *)a1 + v120 + 2484) = 8;
        if ((a1->f0xa9d_8 & 8) == 0) {
            v92 = a1->f0x8fc_8 - 1;
        }
    }
    v121 = a1->f0x938_32;
    a1->f0x938_32 = v121 + 1;
    *(uint8_t *)((void *)a1 + v121 + 2304) = v92;
    if ((uint8_t)sub_1400746e0(v1, 0x3363e579, local_84) == 0) {
        v122 = v8;
    } else {
        v122 = *(uint16_u *)local_84;
    }
    v123 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v123 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v123 << 1) + 2192) = v122;
    v124 = a1->f0x974_32;
    a1->f0x974_32 = v124 + 1;
    *(uint8_t *)((void *)a1 + v124 + 2364) = 4;
    v125 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v125 + 1;
    *(uint8_t *)((void *)a1 + v125 + 2424) = 1;
    v126 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v126 + 1;
    *(uint8_t *)((void *)a1 + v126 + 2484) = 2;
    v127 = a1->f0x8fc_8;
    if ((a1->f0xa9d_8 & 8) == 0) {
        v128 = a1->f0x938_32;
        a1->f0x938_32 = v128 + 1;
        *(uint8_t *)((void *)a1 + v128 + 2304) = v90;
        if ((uint8_t)sub_1400746e0(v1, 0xb13045dc, local_84) == 0) {
            v129 = v8;
        } else {
            v129 = *(uint16_u *)local_84;
        }
        v130 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v130 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v130 << 1) + 2192) = v129;
        v131 = a1->f0x974_32;
        a1->f0x974_32 = v131 + 1;
        *(uint8_t *)((void *)a1 + v131 + 2364) = 5;
        v132 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v132 + 1;
        *(uint8_t *)((void *)a1 + v132 + 2424) = 2;
        v133 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v133 + 1;
        *(uint8_t *)((void *)a1 + v133 + 2484) = 9;
        v91 = (a1->f0xa9d_8 & 8) != 0 ? (uint32_t)v90 : (uint32_t)(uint8_t)(a1->f0x8fc_8 - 1);
    }
    v134 = a1->f0x938_32;
    *(uint8_t *)&local_84[7] = v127 - 1;
    a1->f0x938_32 = v134 + 1;
    *(uint8_t *)((void *)a1 + v134 + 2304) = v91;
    if ((uint8_t)sub_1400746e0(v1, 0x295d8f8, local_84) == 0) {
        v135 = v8;
    } else {
        v135 = *(uint16_u *)local_84;
    }
    v136 = a1->f0x8fc_32;
    *(ptr_u *)&local_84[60] = v3;
    a1->f0x8fc_32 = v136 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v136 << 1) + 2192) = v135;
    v137 = *(uint8_t *)&local_84[7];
    v138 = a1->f0x974_32;
    a1->f0x974_32 = v138 + 1;
    *(uint8_t *)((void *)a1 + v138 + 2364) = 6;
    v139 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v139 + 1;
    *(uint8_t *)((void *)a1 + v139 + 2424) = 2;
    v140 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v140 + 1;
    *(uint8_t *)((void *)a1 + v140 + 2484) = 3;
    v141 = a1->f0x938_32;
    v142 = ((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x8fc_8;
    a1->f0x938_32 = v141 + 1;
    *(uint8_t *)((void *)a1 + v141 + 2304) = v137;
    if ((uint8_t)sub_1400746e0(v1, 0x52ea8fa, local_84) == 0) {
        v143 = v8;
    } else {
        v143 = *(uint16_u *)local_84;
    }
    v144 = a1->f0x8fc_32;
    *(uint64_u *)&local_84[12] = v142;
    a1->f0x8fc_32 = v144 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v144 << 1) + 2192) = v143;
    v145 = a1->f0x974_32;
    a1->f0x974_32 = v145 + 1;
    *(uint8_t *)((void *)a1 + v145 + 2364) = 7;
    v146 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v146 + 1;
    *(uint8_t *)((void *)a1 + v146 + 2424) = 3;
    v147 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v147 + 1;
    *(uint8_t *)((void *)a1 + v147 + 2484) = 2;
    v148 = a1->f0x938_32;
    v149 = a1->f0x8fc_8 - 1;
    a1->f0x938_32 = v148 + 1;
    *(uint8_t *)((void *)a1 + v148 + 2304) = v149;
    if ((uint8_t)sub_1400746e0(v1, 0xa49bbd43, local_84) == 0) {
        v150 = v8;
    } else {
        v150 = *(uint16_u *)local_84;
    }
    v151 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v151 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v151 << 1) + 2192) = v150;
    v152 = a1->f0x974_32;
    a1->f0x974_32 = v152 + 1;
    *(uint8_t *)((void *)a1 + v152 + 2364) = 8;
    v153 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v153 + 1;
    *(uint8_t *)((void *)a1 + v153 + 2424) = 3;
    v154 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v154 + 1;
    *(uint8_t *)((void *)a1 + v154 + 2484) = 2;
    v155 = a1->f0x938_32;
    a1->f0x938_32 = v155 + 1;
    *(uint8_t *)((void *)a1 + v155 + 2304) = (uint32_t)v142 - 1;
    if ((uint8_t)sub_1400746e0(v1, 0xb409b89d, local_84) != 0) {
        v8 = *(uint16_u *)local_84;
    }
    v156 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v156 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v156 << 1) + 2192) = v8;
    v157 = a1->f0x974_32;
    a1->f0x974_32 = v157 + 1;
    *(uint8_t *)((void *)a1 + v157 + 2364) = 9;
    v158 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v158 + 1;
    *(uint8_t *)((void *)a1 + v158 + 2424) = 4;
    v159 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v159 + 1;
    *(uint8_t *)((void *)a1 + v159 + 2484) = 3;
    v160 = a1->f0x938_32;
    v161 = a1->f0x8fc_8 - 1;
    a1->f0x938_32 = v160 + 1;
    *(uint8_t *)((void *)a1 + v160 + 2304) = v161;
    v162 = sub_1400746e0(v1, 0xb35aba83, local_84);
    v163 = *(ptr_u *)&local_84[60];
    v164 = *(uint32_u *)&local_84[8];
    if ((uint8_t)v162 == 0) {
        v165 = 0xffff;
    } else {
        v165 = *(uint16_u *)local_84;
    }
    v166 = a1->f0x8fc_32;
    v167 = *(ptr_u *)&local_84[20];
    v168 = v164 - 1;
    a1->f0x8fc_32 = v166 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v166 << 1) + 2192) = v165;
    v169 = a1->f0x974_32;
    a1->f0x974_32 = v169 + 1;
    *(uint8_t *)((void *)a1 + v169 + 2364) = 10;
    v170 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v170 + 1;
    *(uint8_t *)((void *)a1 + v170 + 2424) = 4;
    v171 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v171 + 1;
    *(uint8_t *)((void *)a1 + v171 + 2484) = 3;
    if (v167 != NULL && (v167->f0x12_8 & 0x20) != 0) {
        if (v167->f0x10_16 == 0) {
            v172 = __clobbered_r9;
        } else {
            v173 = a1->f0x938_32;
            a1->f0x938_32 = v173 + 1;
            *(uint8_t *)((void *)a1 + v173 + 2304) = v168;
            v174 = a1->f0x8fc_32;
            v175 = v167->f0x18_16;
            v176 = a1->f0x974_32;
            a1->f0x8fc_32 = v174 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v174 << 1) + 2192) = v175;
            a1->f0x974_32 = v176 + 1;
            *(uint8_t *)((void *)a1 + v176 + 2364) = 19;
            v177 = a1->f0x9b0_32;
            a1->f0x9b0_32 = v177 + 1;
            *(uint8_t *)((void *)a1 + v177 + 2424) = 5;
            v178 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v178 + 1;
            *(uint8_t *)((void *)a1 + v178 + 2484) = 4;
            if (v167->f0x10_16 < 2) {
                v172 = __clobbered_r9;
            } else {
                v179 = 7;
                for (;;) {
                    v180 = a1->f0x938_32;
                    v181 = a1->f0x8fc_8 - 1;
                    a1->f0x938_32 = v180 + 1;
                    *(uint8_t *)((void *)a1 + v180 + 2304) = v181;
                    v182 = a1->f0x8fc_32;
                    v183 = *(uint16_u *)((void *)v167 + (v179 << 2));
                    v184 = a1->f0x974_32;
                    v185 = v182 + 1;
                    a1->f0x8fc_32 = v185;
                    *(uint16_u *)((void *)a1 + ((int64_t)v182 << 1) + 2192) = v183;
                    a1->f0x974_32 = v184 + 1;
                    *(uint8_t *)((void *)a1 + v184 + 2364) = 19;
                    v186 = a1->f0x9b0_32;
                    a1->f0x9b0_32 = v186 + 1;
                    *(uint8_t *)((void *)a1 + v186 + 2424) = 5;
                    v187 = a1->f0x9ec_32;
                    a1->f0x9ec_32 = v187 + 1;
                    *(uint8_t *)((void *)a1 + v187 + 2484) = 4;
                    if (v179 - 5 < v167->f0x10_16) {
                        v179 = v179 + 1;
                    } else {
                        break;
                    }
                }
                v172 = v185;
            }
        }
    } else {
        v172 = __clobbered_r9;
    }
    v188 = *(ptr_u *)&local_84[28];
    v189 = *(ptr_u *)&local_84[36];
    if (((v189 == NULL) | (v188 == NULL) | ((a1->f0xa9d_8 & 2) >> 1)) == 0) {
        if ((v188->f0x12_8 & 0x20) != 0 && (v189->f0x12_8 & 0x20) != 0) {
            v190 = *(uint64_u *)&local_84[12];
            v191 = a1->f0x938_32;
            v192 = *(int8_t *)&local_84[7];
            a1->f0x938_32 = v191 + 1;
            *(uint8_t *)((void *)a1 + v191 + 2304) = v190 + 1;
            v193 = a1->f0x8fc_32;
            v194 = v188->f0x1c_16;
            v195 = a1->f0x974_32;
            a1->f0x8fc_32 = v193 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v193 << 1) + 2192) = v194;
            v196 = (void *)a1 + (v192 + 3);
            v197 = *(uint8_t *)(v196 + 2364);
            a1->f0x974_32 = v195 + 1;
            *(uint8_t *)((void *)a1 + v195 + 2364) = v197;
            v198 = a1->f0x9b0_32;
            v199 = *(uint8_t *)(v196 + 2424);
            a1->f0x9b0_32 = v198 + 1;
            *(uint8_t *)((void *)a1 + v198 + 2424) = v199;
            v200 = a1->f0x9ec_32;
            v201 = *(uint8_t *)(v196 + 2484);
            a1->f0x9ec_32 = v200 + 1;
            *(uint8_t *)((void *)a1 + v200 + 2484) = v201;
            v202 = a1->f0x938_32;
            v203 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v202 + 1;
            *(uint8_t *)((void *)a1 + v202 + 2304) = v203;
            v204 = a1->f0x8fc_32;
            v205 = v188->f0x20_16;
            v206 = a1->f0x974_32;
            a1->f0x8fc_32 = v204 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v204 << 1) + 2192) = v205;
            v207 = (void *)a1 + v192;
            v208 = *(uint8_t *)(v207 + 2364);
            a1->f0x974_32 = v206 + 1;
            *(uint8_t *)((void *)a1 + v206 + 2364) = v208;
            v209 = a1->f0x9b0_32;
            v210 = *(uint8_t *)(v207 + 2424);
            a1->f0x9b0_32 = v209 + 1;
            *(uint8_t *)((void *)a1 + v209 + 2424) = v210;
            v211 = a1->f0x9ec_32;
            v212 = *(uint8_t *)(v207 + 2484);
            a1->f0x9ec_32 = v211 + 1;
            *(uint8_t *)((void *)a1 + v211 + 2484) = v212;
            v213 = a1->f0x938_32;
            v214 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v213 + 1;
            *(uint8_t *)((void *)a1 + v213 + 2304) = v214;
            v215 = a1->f0x8fc_32;
            v216 = v188->f0x24_16;
            v217 = a1->f0x974_32;
            a1->f0x8fc_32 = v215 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v215 << 1) + 2192) = v216;
            v218 = (void *)a1 + (v192 - 1);
            v219 = v218 + 2364;
            v220 = *(uint8_t *)v219;
            a1->f0x974_32 = v217 + 1;
            *(uint8_t *)((void *)a1 + v217 + 2364) = v220;
            v221 = a1->f0x9b0_32;
            v222 = v218 + 2424;
            v223 = *(uint8_t *)v222;
            a1->f0x9b0_32 = v221 + 1;
            *(uint8_t *)((void *)a1 + v221 + 2424) = v223;
            v224 = a1->f0x9ec_32;
            v225 = v218 + 2484;
            v226 = *(uint8_t *)v225;
            a1->f0x9ec_32 = v224 + 1;
            *(uint8_t *)((void *)a1 + v224 + 2484) = v226;
            v227 = a1->f0x938_32;
            v228 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v227 + 1;
            *(uint8_t *)((void *)a1 + v227 + 2304) = v228;
            v229 = a1->f0x8fc_32;
            v230 = v188->f0x28_16;
            v231 = a1->f0x974_32;
            a1->f0x8fc_32 = v229 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v229 << 1) + 2192) = v230;
            v232 = *(uint8_t *)v219;
            a1->f0x974_32 = v231 + 1;
            *(uint8_t *)((void *)a1 + v231 + 2364) = v232;
            v233 = a1->f0x9b0_32;
            v234 = *(uint8_t *)v222;
            a1->f0x9b0_32 = v233 + 1;
            *(uint8_t *)((void *)a1 + v233 + 2424) = v234;
            v235 = a1->f0x9ec_32;
            v236 = *(uint8_t *)v225;
            a1->f0x9ec_32 = v235 + 1;
            *(uint8_t *)((void *)a1 + v235 + 2484) = v236;
            v237 = a1->f0x938_32;
            a1->f0x938_32 = v237 + 1;
            *(uint8_t *)((void *)a1 + v237 + 2304) = (uint8_t)v190 + 3;
            v238 = a1->f0x8fc_32;
            v239 = v189->f0x1c_16;
            v240 = a1->f0x974_32;
            a1->f0x8fc_32 = v238 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v238 << 1) + 2192) = v239;
            v241 = (void *)a1 + (v192 + 5);
            v242 = *(uint8_t *)(v241 + 2364);
            a1->f0x974_32 = v240 + 1;
            *(uint8_t *)((void *)a1 + v240 + 2364) = v242;
            v243 = a1->f0x9b0_32;
            v244 = *(uint8_t *)(v241 + 2424);
            a1->f0x9b0_32 = v243 + 1;
            *(uint8_t *)((void *)a1 + v243 + 2424) = v244;
            v245 = a1->f0x9ec_32;
            v246 = *(uint8_t *)(v241 + 2484);
            a1->f0x9ec_32 = v245 + 1;
            *(uint8_t *)((void *)a1 + v245 + 2484) = v246;
            v247 = a1->f0x938_32;
            v248 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v247 + 1;
            *(uint8_t *)((void *)a1 + v247 + 2304) = v248;
            v249 = a1->f0x8fc_32;
            v250 = v189->f0x20_16;
            v251 = a1->f0x974_32;
            a1->f0x8fc_32 = v249 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v249 << 1) + 2192) = v250;
            v252 = (void *)a1 + (v192 + 2);
            v253 = *(uint8_t *)(v252 + 2364);
            a1->f0x974_32 = v251 + 1;
            *(uint8_t *)((void *)a1 + v251 + 2364) = v253;
            v254 = a1->f0x9b0_32;
            v255 = *(uint8_t *)(v252 + 2424);
            a1->f0x9b0_32 = v254 + 1;
            *(uint8_t *)((void *)a1 + v254 + 2424) = v255;
            v256 = *(uint8_t *)(v252 + 2484);
            v257 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v257 + 1;
            *(uint8_t *)((void *)a1 + v257 + 2484) = v256;
            v258 = a1->f0x938_32;
            v259 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v258 + 1;
            *(uint8_t *)((void *)a1 + v258 + 2304) = v259;
            v260 = a1->f0x8fc_32;
            v261 = v189->f0x24_16;
            v262 = a1->f0x974_32;
            a1->f0x8fc_32 = v260 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v260 << 1) + 2192) = v261;
            v263 = (void *)a1 + (v192 + 1);
            v264 = v263 + 2364;
            v265 = *(uint8_t *)v264;
            a1->f0x974_32 = v262 + 1;
            *(uint8_t *)((void *)a1 + v262 + 2364) = v265;
            v266 = a1->f0x9b0_32;
            v267 = v263 + 2424;
            v268 = *(uint8_t *)v267;
            a1->f0x9b0_32 = v266 + 1;
            *(uint8_t *)((void *)a1 + v266 + 2424) = v268;
            v269 = a1->f0x9ec_32;
            v270 = v263 + 2484;
            v271 = *(uint8_t *)v270;
            a1->f0x9ec_32 = v269 + 1;
            *(uint8_t *)((void *)a1 + v269 + 2484) = v271;
            v272 = a1->f0x938_32;
            v273 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v272 + 1;
            *(uint8_t *)((void *)a1 + v272 + 2304) = v273;
            v274 = a1->f0x8fc_32;
            v275 = v189->f0x28_16;
            v276 = a1->f0x974_32;
            v277 = v274 + 1;
            a1->f0x8fc_32 = v277;
            *(uint16_u *)((void *)a1 + ((int64_t)v274 << 1) + 2192) = v275;
            v278 = *(uint8_t *)v264;
            a1->f0x974_32 = v276 + 1;
            *(uint8_t *)((void *)a1 + v276 + 2364) = v278;
            v279 = a1->f0x9b0_32;
            v280 = *(uint8_t *)v267;
            a1->f0x9b0_32 = v279 + 1;
            *(uint8_t *)((void *)a1 + v279 + 2424) = v280;
            v281 = a1->f0x9ec_32;
            v282 = *(uint8_t *)v270;
            a1->f0x9ec_32 = v281 + 1;
            *(uint8_t *)((void *)a1 + v281 + 2484) = v282;
            v172 = v277;
        }
    }
    v283 = *(ptr_u *)&local_84[44];
    a1->f0xa96_8 = a1->f0x8fc_8;
    v284 = a1->f0x938_32;
    a1->f0x938_32 = v284 + 1;
    *(uint8_t *)((void *)a1 + v284 + 2304) = v168;
    v285 = a1->f0x8fc_32;
    v286 = v283->f0x1c_16;
    v287 = v285 + 1;
    a1->f0x8fc_32 = v287;
    *(uint16_u *)((void *)a1 + ((int64_t)v285 << 1) + 2192) = v286;
    v288 = a1->f0x938_32;
    a1->f0x938_32 = v288 + 1;
    *(uint8_t *)((void *)a1 + v288 + 2304) = (uint8_t)v287 - 1;
    v289 = a1->f0x8fc_32;
    v290 = v283->f0x20_16;
    v291 = v289 + 1;
    a1->f0x8fc_32 = v291;
    *(uint16_u *)((void *)a1 + ((int64_t)v289 << 1) + 2192) = v290;
    v292 = a1->f0x938_32;
    a1->f0x938_32 = v292 + 1;
    *(uint8_t *)((void *)a1 + v292 + 2304) = (uint8_t)v291 - 1;
    v293 = a1->f0x8fc_32;
    v294 = v283->f0x24_16;
    v295 = v293 + 1;
    a1->f0x8fc_32 = v295;
    *(uint16_u *)((void *)a1 + ((int64_t)v293 << 1) + 2192) = v294;
    v296 = (uint8_t)v295 - 1;
    v297 = a1->f0x938_32;
    a1->f0x938_32 = v297 + 1;
    *(uint8_t *)((void *)a1 + v297 + 2304) = v296;
    v298 = a1->f0x8fc_32;
    v299 = a1->f0xa54_16;
    a1->f0x8fc_32 = v298 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v298 << 1) + 2192) = v299;
    v300 = *(ptr_u *)&local_84[52];
    v301 = a1->f0x938_32;
    a1->f0x938_32 = v301 + 1;
    *(uint8_t *)((void *)a1 + v301 + 2304) = v296;
    v302 = a1->f0x8fc_32;
    v303 = a1->f0xa4c_16;
    a1->f0x8fc_32 = v302 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v302 << 1) + 2192) = v303;
    v304 = a1->f0x938_32;
    a1->f0x938_32 = v304 + 1;
    *(uint8_t *)((void *)a1 + v304 + 2304) = v168;
    v305 = a1->f0x8fc_32;
    v306 = v300->f0x1c_16;
    v307 = v305 + 1;
    a1->f0x8fc_32 = v307;
    *(uint16_u *)((void *)a1 + ((int64_t)v305 << 1) + 2192) = v306;
    v308 = a1->f0x938_32;
    a1->f0x938_32 = v308 + 1;
    *(uint8_t *)((void *)a1 + v308 + 2304) = (uint8_t)v307 - 1;
    v309 = a1->f0x8fc_32;
    v310 = v300->f0x20_16;
    v311 = v309 + 1;
    a1->f0x8fc_32 = v311;
    *(uint16_u *)((void *)a1 + ((int64_t)v309 << 1) + 2192) = v310;
    v312 = a1->f0x938_32;
    a1->f0x938_32 = v312 + 1;
    *(uint8_t *)((void *)a1 + v312 + 2304) = (uint8_t)v311 - 1;
    v313 = a1->f0x8fc_32;
    v314 = v300->f0x24_16;
    v315 = v313 + 1;
    a1->f0x8fc_32 = v315;
    *(uint16_u *)((void *)a1 + ((int64_t)v313 << 1) + 2192) = v314;
    v316 = (uint8_t)v315 - 1;
    v317 = a1->f0x938_32;
    a1->f0x938_32 = v317 + 1;
    *(uint8_t *)((void *)a1 + v317 + 2304) = v316;
    v318 = a1->f0x8fc_32;
    v319 = a1->f0xa56_16;
    v320 = v318 + 1;
    a1->f0x8fc_32 = v320;
    *(uint16_u *)((void *)a1 + ((int64_t)v318 << 1) + 2192) = v319;
    v321 = a1->f0x938_32;
    a1->f0x938_32 = v321 + 1;
    *(uint8_t *)((void *)a1 + v321 + 2304) = v316;
    v322 = a1->f0x8fc_32;
    v323 = a1->f0xa4e_16;
    v324 = v322 + 1;
    a1->f0x8fc_32 = v324;
    *(uint16_u *)((void *)a1 + ((int64_t)v322 << 1) + 2192) = v323;
    a1->f0xa97_8 = v324;
    v325 = v324 & 0xff;
    v326 = ((uint64_t)v322 & 0xffffffffffffff00) | a1->f0xa9d_8;
    if (v325 == 0) {
        v327 = v320;
    } else {
        v328 = 0;
        do {
            v327 = v328 + 1;
            v329 = (*(uint16_u *)((void *)a1 + (v328 << 1) + 2192) != 0xffff) & (uint8_t)v326;
            v172 = (v172 & 0xffffffffffffff00) | v329;
            v330 = ((uint8_t)v326 & 0xfe) | v329;
            v326 = (v326 & 0xffffffffffffff00) | v330;
            a1->f0xa9d_8 = v330;
            v328 = v327;
        } while (v325 != v328);
    }
    if (((uint8_t)v326 & 8) == 0) {
        v331 = (uint8_t)v326 & 0xf6;
        v327 = ((uint64_t)(uint32_t)v326 & 0xffffffffffffff00) | v331;
        v326 = (uint32_t)((v172 & 0xffffffffffffff00) | (((a1->f0xa38_16 != 0xffff) & (a1->f0xa24_16 != 0xffff) & (uint8_t)v326) | v331));
    }
    v332 = (a1->f0xa4c_16 != 0xffff) & (uint8_t)v326;
    if (((uint8_t)v326 & 2) == 0) {
        v333 = v332;
    } else {
        v333 = v332 & (a1->f0xa50_16 != 0xffff);
    }
    v334 = (a1->f0xa54_16 != 0xffff) & v333;
    if (((uint8_t)v326 & 8) != 0) {
        v335 = ((uint8_t)v326 & 0xfe) | v334;
    } else {
        v336 = a1->f0xa26_16 != 0xffff;
        v335 = ((uint8_t)v326 & 0xf6) | ((a1->f0xa3a_16 != 0xffff) & v336 & v334);
        v333 = v336;
    }
    v337 = (v323 != 0xffff) & v335;
    if ((v335 & 2) == 0) {
        v338 = (a1->f0xa56_16 != 0xffff) & v337;
    } else {
        v338 = (a1->f0xa1e_16 != 0xffff) & (a1->f0xa08_16 != 0xffff) & ((a1->f0xa56_16 != 0xffff) & (a1->f0xa52_16 != 0xffff) & v337);
    }
    a1->f0xa9d_8 = (v335 & 0xfe) | ((a1->f0xa10_16 != 0xffff) & v338);
    v339 = ((int8_t)(v335 << 6) >> 7) + (uint32_t)v163->f0x10_16;
    if (v339 < 2) {
        v340 = 0;
    } else {
        v341 = (v339 + 509) * (v339 + 510);
        v340 = (uint8_t)(v341 >> 1) + (uint8_t)(v339 << 1) - 3;
    }
    a1->f0xa95_8 = v340;
    v342 = a2 + 512;
    v343 = *(uint8_t *)v342;
    v344 = a2 + ((uint64_t)v343 << 3);
    *(uint32_u *)v344 = 0;
    *(uint8_t *)(v344 + 4) = 0;
    v345 = v344 + 6;
    *(uint8_t *)v345 = *(uint8_t *)v345 & 0xfc;
    v346 = a2 + 515;
    *(uint8_t *)(v344 + 5) = *(uint8_t *)v346;
    v347 = a2 + 513;
    *(uint8_t *)v347 = *(uint8_t *)v347 + 1;
    v348 = a2 + ((uint64_t)(uint8_t)(v343 + 1) << 3);
    *(uint32_u *)v348 = 0x40000;
    *(uint8_t *)(v348 + 4) = 8;
    v349 = v348 + 6;
    *(uint8_t *)v349 = (*(uint8_t *)v349 & 0xfc) | 2;
    v350 = *(uint8_t *)v346;
    *(uint8_t *)(v348 + 5) = v350;
    *(uint8_t *)v346 = v350 + 1;
    v351 = a2 + ((uint64_t)(uint8_t)(v343 + 2) << 3);
    *(uint32_u *)v351 = 0x50001;
    *(uint8_t *)(v351 + 4) = 8;
    v352 = v351 + 6;
    *(uint8_t *)v352 = (*(uint8_t *)v352 & 0xfc) | 2;
    v353 = *(uint8_t *)v346;
    *(uint8_t *)(v351 + 5) = v353;
    *(uint8_t *)v346 = v353 + 1;
    v354 = a2 + ((uint64_t)(uint8_t)(v343 + 3) << 3);
    *(uint32_u *)v354 = 0;
    *(uint8_t *)(v354 + 4) = 0;
    v355 = v354 + 6;
    *(uint8_t *)v355 = (*(uint8_t *)v355 & 0xfc) + 1;
    *(uint8_t *)(v354 + 5) = *(uint8_t *)v346;
    v356 = a2 + 514;
    *(uint8_t *)v356 = *(uint8_t *)v356 + 1;
    v357 = a2 + ((uint64_t)(uint8_t)(v343 + 4) << 3);
    *(uint32_u *)v357 = 1;
    *(uint8_t *)(v357 + 4) = 0;
    v358 = v357 + 6;
    *(uint8_t *)v358 = *(uint8_t *)v358 & 0xfc;
    *(uint8_t *)(v357 + 5) = *(uint8_t *)v346;
    v359 = (uint64_t)v343 + 5;
    *(uint8_t *)v342 = v359;
    *(uint8_t *)v347 = *(uint8_t *)v347 + 1;
    v360 = a1->f0xa9d_8 & 2;
    v361 = a2 + ((uint64_t)(uint8_t)v359 << 3);
    *(uint16_u *)v361 = 2;
    *(uint8_t *)(v361 + 4) = 7;
    v362 = v361 + 6;
    v363 = v343 + 8;
    *(uint8_t *)v362 = (*(uint8_t *)v362 & 0xfc) | 2;
    *(uint16_u *)(v361 + 2) = ((uint64_t)(v360 == 0) << 2) + 2;
    v364 = *(uint8_t *)v346;
    *(uint8_t *)(v361 + 5) = v364;
    *(uint8_t *)v346 = v364 + 1;
    v365 = a2 + ((uint64_t)(uint8_t)(v343 + 6) << 3);
    *(uint32_u *)v365 = 0;
    *(uint8_t *)(v365 + 4) = 0;
    v366 = v365 + 6;
    *(uint8_t *)v366 = (*(uint8_t *)v366 & 0xfc) + 1;
    *(uint8_t *)(v365 + 5) = *(uint8_t *)v346;
    *(uint8_t *)v356 = *(uint8_t *)v356 + 1;
    v367 = a2 + ((uint64_t)(uint8_t)(v343 + ((v359 & 0xffffffffffffff00) | 7)) << 3);
    *(uint32_u *)v367 = 2;
    *(uint8_t *)(v367 + 4) = 0;
    v368 = v367 + 6;
    *(uint8_t *)v368 = *(uint8_t *)v368 & 0xfc;
    *(uint8_t *)(v367 + 5) = *(uint8_t *)v346;
    *(uint8_t *)v342 = v363;
    *(uint8_t *)v347 = *(uint8_t *)v347 + 1;
    v369 = a1->f0xa9d_8 & 2;
    v370 = a2 + ((uint64_t)v363 << 3);
    *(uint16_u *)v370 = 3;
    *(uint8_t *)(v370 + 4) = 7;
    v371 = v370 + 6;
    *(uint8_t *)v371 = (*(uint8_t *)v371 & 0xfc) | 2;
    *(uint16_u *)(v370 + 2) = ((uint64_t)(v369 == 0) << 2) + 3;
    v372 = *(uint8_t *)v346;
    *(uint8_t *)(v370 + 5) = v372;
    *(uint8_t *)v346 = v372 + 1;
    v373 = a2 + ((uint64_t)(uint8_t)(v343 + 9) << 3);
    *(uint32_u *)v373 = 0;
    *(uint8_t *)(v373 + 4) = 0;
    v374 = v373 + 6;
    *(uint8_t *)v374 = (*(uint8_t *)v374 & 0xfc) + 1;
    *(uint8_t *)(v373 + 5) = *(uint8_t *)v346;
    *(uint8_t *)v342 = (uint64_t)v343 + 10;
    *(uint8_t *)v356 = *(uint8_t *)v356 + 1;
    return;
}
