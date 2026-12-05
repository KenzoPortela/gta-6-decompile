#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c6ee90.h"
#include "unsorted/140004850.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14062ec80.h"
#include "unsorted/1406438b0.h"
#include "unsorted/14072e590.h"
#include "unsorted/141c6e830.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f64580.h"
#include "unsorted/144fb8420.h"
#include "unsorted/145233d50.h"
#include "unsorted/145247300.h"
#include "unsorted/145281cc0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/14545b7b0.h"
#include "unsorted/14545b8a0.h"

void sub_141c6ee90(struct class_146722510 *a1, struct s_144f64640_0 *a2)
{
    uint8_t v1, v11, v100, v152, v254, v365, v499;
    struct s_141c6ee90_32 *v2;
    struct s_141c6ee90_33 *v3, *v4;
    struct s_141c6ee90_34 *v5, *v6, *v9;
    int32_t v7, v8;
    struct s_1453d8fb0_0 *v10;
    struct s_141c6ee90_35 *v12;
    struct s_141c6ee90_36 *v13;
    struct s_141c6ee90_37 *v14;
    struct s_141c6ee90_38 *v15;
    uint64_t v16, v102, v155, v157, v158, v159, v179, v208, v242, v246, v253, v256, v259, v260, v261,
        v262, v303, v316, v319, v324, v344, v366, v500, v501, v503, v504;
    uint128_t v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v160, v161, v162, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v180, v181, v182, v183, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v206, v207, v210, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v243, v244, v245, v247, v248,
        v249, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v283, v284, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295,
        v296, v297, v298, v299, v300, v301, v302, v304, v305, v306, v307, v308, v309, v310, v311, v312,
        v313, v314, v315, v317, v318, v320, v321, v322, v323, v325, v326, v327, v328, v329, v330, v331,
        v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v345, v346, v348, v349,
        v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v367,
        v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383,
        v384, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405,
        v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421,
        v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437,
        v438, v439, v440, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459,
        v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475,
        v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491,
        v492, v493, v494, v495, v496;
    void *v20, *v126, *v154, *v156, *v184, *v205, *v209, *v257, *v282, *v386, *v442;
    float v48, v54, v80, v163, v185, v211, v285, v347;
    bool v101;
    uint16_t v150, v151, v250, v498, v502;
    struct s_144f64640_0 *v153;
    uint32_t v251, v252, v255;
    struct s_144f64640_0 *v258;
    struct s_144ee2e80_0 *v385, *v441;
    struct s_141c6ee90_39 *v387;
    struct s_141c6ee90_40 *v388;
    struct s_141c6ee90_41 *v389;
    struct s_141c6ee90_42 *v390;
    struct s_141c6ee90_43 *v443;
    struct s_141c6ee90_44 *v444;
    struct s_141c6ee90_45 *v445;
    struct s_141c6ee90_46 *v446;
    struct s_145233d50_0 *v497;
    uint8_t local_6a8[96];
    uint8_t local_648[80];
    uint8_t local_5f8[48];
    uint8_t local_5b8[96];
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[48];
    uint8_t local_4d8[64];
    uint8_t local_498[64];
    uint8_t local_458[64];
    uint8_t local_418[64];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[16];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[48];
    uint8_t local_1e8[16];

    v1 = a1->f0xba8_8;
    v2 = (struct s_141c6ee90_32 *)a1->f0xb58_64;
    *(uint8_t *)&local_6a8[38] = v1;
    *(uint64_u *)&local_648[72] = v1 != 0 ? (uint64_t)&g_146722380 : (uint64_t)&g_1467221f0;
    v3 = (struct s_141c6ee90_33 *)sub_145247300(sub_144f12500(v2->f0x9c_32));
    v4 = *(ptr_u *)&g_14abbef18;
    *(ptr_u *)&local_6a8[40] = a2;
    if (v4 == v3) {
        v5 = (struct s_141c6ee90_34 *)v3->f0x40_64;
        v6 = v5 != NULL ? v5 : (struct s_141c6ee90_34 *)&g_14abbe308;
        a2 = *(ptr_u *)&local_6a8[40];
    } else {
        v6 = (struct s_141c6ee90_34 *)v3->f0x40_64;
        if (v6 == NULL) {
            v7 = v3->f0x88_32;
            a2 = *(ptr_u *)&local_6a8[40];
            v8 = 0;
            for (;;) {
                if (v8 < v7) {
                    v3 = (struct s_141c6ee90_33 *)v3->f0x80_64;
                    if (v3 != NULL) {
                        v6 = (struct s_141c6ee90_34 *)v3->f0x40_64;
                        if (v6 != NULL) break;
                        goto continue_141c70d54;
                    }
                }
                v9 = (struct s_141c6ee90_34 *)v4->f0x40_64;
                v6 = v9 != NULL ? v9 : (struct s_141c6ee90_34 *)&g_14abbe308;
                a2 = *(ptr_u *)&local_6a8[40];
                break;
            continue_141c70d54:
                v8 = v8 + 1;
            }
        }
    }
    if ((int32_t)v6->f0x120_32 < 4) {
        return;
    }
    v10 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v11 = a1->f0xba8_8;
    *(ptr_u *)&local_6a8[48] = v6;
    *(uint8_t *)&local_6a8[39] = v11;
    v12 = (struct s_141c6ee90_35 *)sub_1453d8fb0(v10, 5);
    v13 = (struct s_141c6ee90_36 *)sub_1453d8fb0(v10, 6);
    v14 = (struct s_141c6ee90_37 *)sub_1453d8fb0(v10, 9);
    v15 = (struct s_141c6ee90_38 *)sub_1453d8fb0(v10, 10);
    sub_145281cc0(a2, v12->f0x20_32, local_418);
    sub_145281cc0(a2, v13->f0x20_32, local_458);
    sub_145281cc0(a2, v14->f0x20_32, local_498);
    sub_145281cc0(a2, v15->f0x20_32, local_4d8);
    sub_145281cc0(a2, a1->f0xb7e_16, local_648);
    sub_14545b7b0(a2, a1->f0xb7e_16, local_518);
    sub_14545b7b0(a2, a1->f0xb80_16, local_5b8);
    sub_145281cc0(a2, a1->f0xb80_16, local_368);
    *(uint64_u *)&local_6a8[80] = 0x3f0000003f000000;
    *(uint64_u *)&local_6a8[88] = 0x3f0000003f000000;
    *(uint64_u *)&local_6a8[64] = 0x100000001;
    *(uint64_u *)&local_6a8[72] = 0x100000001;
    v16 = 0;
    v17 = u128(0x3f80000000000000, 0x0);
    v18 = 0;
    v19 = u128(0x3f80000000000000, 0x0);
    do {
        v20 = (void *)a1 + v16;
        if ((*(uint8_t *)(v20 + 528) & 1) != 0) {
            v21 = *(uint128_t *)local_648;
            v22 = *(uint128_t *)&local_648[16];
            v23 = *(uint128_t *)&local_648[32];
            *(uint128_t *)&local_5b8[64] = v17;
            *(uint128_t *)&local_5b8[80] = v18;
            v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v25 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v27 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v30 = v_fmuladd32x4(v_fneg32x4(v27), v26, v_fmul32x4(v24, v25));
            v31 = v_fmuladd32x4(v_fneg32x4(v24), v28, v_fmul32x4(v29, v26));
            v32 = v_fmuladd32x4(v_fneg32x4(v29), v25, v_fmul32x4(v28, v27));
            v33 = *(uint128_t *)&local_368[16];
            v34 = v_shuffle32x4(v_fmul32x4(v30, v23), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v32, v30, 0, 4, 1, 5);
            v36 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
            v37 = *(uint128_t *)local_368;
            v38 = *(uint128_t *)&local_368[32];
            v39 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
            v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            v42 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v44 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v45 = v_fmuladd32x4(v_fneg32x4(v44), v39, v_fmul32x4(v42, v43));
            v46 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v47 = v_fmuladd32x4(v_fneg32x4(v42), v41, v_fmul32x4(v40, v39));
            v48 = a1->f0xb60_f32;
            v49 = v_fmuladd32x4(v_fneg32x4(v40), v43, v_fmul32x4(v41, v44));
            v50 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            *(float_u *)&local_6a8[60] = v48;
            v51 = rcpps(v50);
            v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), *(uint128_u *)(v20 + 144));
            v53 = (uint32_t)v52;
            v54 = v48 * *(float_u *)(v20 + 164);
            v55 = (uint128_t)as_u32(v54 * 0.5f);
            v56 = (uint128_t)as_u32(v54 * 0.31830987f);
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = v_ftosi_rtz32x4(v_fadd32x4(v57, (v57 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
            v59 = v_sitof32x4(v58);
            v60 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v59, v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v55, v55, 0, 0, 0, 0)));
            v61 = v_fmul32x4(v60, v60);
            v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = v58 & *(uint128_u *)&local_6a8[64];
            v64 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
            v65 = v_select32x4(v_eq32x4(v63, 0), v64, v62);
            v66 = v_select32x4(v_sub32x4(0, v63), v64, v62);
            v67 = (uint32_t)v19;
            v68 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v30, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v36, 2, 6, 3, 7), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v35, v36, 0, 4, 1, 5)))), v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v58, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
            v70 = v_shuffle32x4(v69, v68, 0, 5, 2, 7);
            v71 = v_shuffle32x4(v69, v68, 4, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v47, v38), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_shuffle32x4(v45, v47, 0, 4, 1, 5);
            v75 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
            v76 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v77 = rcpps(v76);
            v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), *(uint128_u *)(v20 + 112));
            v79 = (uint32_t)v78;
            v80 = *(float_u *)&local_6a8[60] * *(float_u *)(v20 + 132);
            v81 = (uint128_t)as_u32(v80 * 0.31830987f);
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = (uint128_t)as_u32(v80 * 0.5f);
            v84 = v_ftosi_rtz32x4(v_fadd32x4(v82, (v82 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
            v85 = v_sitof32x4(v84);
            v86 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v85, v_fmuladd32x4(v85, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v83, v83, 0, 0, 0, 0)));
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v89 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
            v90 = v84 & *(uint128_u *)&local_6a8[64];
            v91 = v_select32x4(v_eq32x4(v90, 0), v89, v88);
            v92 = v_select32x4(v_sub32x4(0, v90), v89, v88);
            v93 = *(uint128_t *)&local_5b8[64];
            v94 = (uint32_t)v93;
            v95 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v47, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v74, v75, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v84, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v96 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
            v97 = v_shuffle32x4(v96, v95, 0, 5, 2, 7);
            v98 = v_shuffle32x4(v96, v95, 4, 1, 2, 7);
            v99 = *(uint32_u *)(v20 + 100);
            v17 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v98, v98, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle64x2(v95, v96, 1, 2), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_fmul32x4(v95, v_shuffle32x4(v93, v93, 3, 3, 7, 7)))));
            v18 = v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)(v20 + 80), *(uint128_t *)&local_5b8[80]);
            v19 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v71, v71, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle64x2(v68, v69, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 3, 2, 5, 4), v_fmul32x4(v68, v_shuffle32x4(v19, v19, 3, 3, 7, 7)))));
        }
        v16 = v16 + 464;
    } while (v16 != 2784);
    v100 = *(uint8_t *)&local_6a8[38];
    v101 = v100 != 0;
    v102 = sub_141c6edd0(*(uint8_t *)&local_6a8[39]);
    v103 = *(uint128_t *)(v101 ? (uint64_t)&g_1467224d0 : (uint64_t)&g_146722340);
    v104 = *(uint128_t *)(v101 ? (uint64_t)&g_1467224c0 : (uint64_t)&g_146722330);
    *(uint128_t *)local_1e8 = v19;
    *(uint128_t *)local_5f8 = v17;
    local_378 = v103;
    local_388 = v104;
    sub_141c70d80(local_1e8, &local_388, &local_378);
    v105 = *(uint128_t *)local_1e8;
    v106 = *(uint32_u *)&local_1e8[12];
    v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
    v108 = v_fadd32x4(v105, v105);
    v109 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
    v110 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
    v111 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
    v112 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
    v113 = v_fmuladd32x4(v110, v108, v_fmul32x4(v111, v107));
    v114 = *(uint128_t *)local_518;
    v115 = v_fmuladd32x4(v_fneg32x4(v107), v112, v_fmul32x4(v109, v108));
    v116 = *(uint128_t *)&local_518[16];
    v117 = v_fmuladd32x4(v_fneg32x4(v112), v110, v_fneg32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v118 = *(uint128_t *)&local_518[32];
    v119 = (uint32_t)v113;
    v120 = (uint32_t)v117;
    v121 = (uint32_t)v115;
    v122 = *(uint128_t *)(v100 == 0 ? (uint64_t)&g_146722360 : (uint64_t)&g_1467224f0);
    *(uint128_t *)local_518 = v_fmuladd32x4(v118, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v114)));
    local_398 = v122;
    *(uint128_t *)&local_518[16] = v_fmuladd32x4(v118, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v114)));
    *(uint128_t *)&local_518[32] = v_fmuladd32x4(v118, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v114)));
    local_3a8 = *(uint128_t *)(v101 ? (uint64_t)&g_1467224e0 : (uint64_t)&g_146722350);
    sub_141c70d80(local_5f8, &local_3a8, &local_398);
    v123 = *(uint128_t *)local_5f8;
    v124 = *(uint32_u *)&local_5f8[12];
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = *(ptr_u *)&local_6a8[48];
    v127 = v_fadd32x4(v123, v123);
    v128 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
    v129 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
    v130 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
    v131 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
    v132 = v_fmuladd32x4(v129, v127, v_fmul32x4(v130, v125));
    v133 = *(uint128_t *)local_5b8;
    v134 = v_fmuladd32x4(v_fneg32x4(v125), v131, v_fmul32x4(v128, v127));
    v135 = *(uint128_t *)&local_5b8[16];
    v136 = v_fmuladd32x4(v_fneg32x4(v131), v129, v_fneg32x4(v_fmuladd32x4(v128, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v137 = *(uint128_t *)&local_5b8[32];
    v138 = v_shuffle32x4(v132, v132, 2, 2, 6, 6);
    v139 = (uint32_t)v132;
    v140 = (uint32_t)v136;
    v141 = (uint32_t)v134;
    *(uint128_t *)local_5b8 = v_fmuladd32x4(v137, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v133)));
    v142 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    *(uint128_t *)&local_5b8[16] = v_fmuladd32x4(v137, v138, v_fmuladd32x4(v135, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v133)));
    *(uint128_t *)&local_5b8[32] = v_fmuladd32x4(v137, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v133)));
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = rsqrtps(v144);
    v146 = a1->f0xb60_32;
    v147 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v144);
    v148 = *(uint32_u *)(v126 + (uint64_t)(uint32_t)v102 * 72 + 64);
    v149 = rcpps(v147);
    *(uint128_t *)&local_5b8[48] = v_fmuladd32x4(v_fcmp_une32x4(v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v147, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v149, v149), v_fmin_x86_32x4(v147, v_shuffle32x4(v148, v148, 0, 0, 0, 0))), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v18), *(uint128_u *)&local_5b8[48]);
    v150 = a1->f0xba2_16;
    if (((uint8_t)v150 & 7) == 0) {
        v151 = 3;
        v152 = v150;
        v153 = *(ptr_u *)&local_6a8[40];
    } else {
        v153 = *(ptr_u *)&local_6a8[40];
        v154 = *(ptr_u *)&local_648[72];
        v155 = 0;
        v156 = (void *)a1 + 196;
        do {
            v157 = (uint64_t)a1 + (v155 << 1) + 2920;
            sub_145281cc0(v153, *(uint16_u *)v157, local_648);
            v158 = (uint64_t)local_6a8 + (v155 << 6);
            v159 = v158 + 1216;
            sub_14545b7b0(v153, *(uint16_u *)v157, v159);
            v160 = *(uint128_t *)local_648;
            v161 = *(uint128_t *)&local_648[16];
            v162 = *(uint128_t *)&local_648[32];
            v163 = a1->f0xb60_f32;
            v164 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
            v165 = v_shuffle32x4(v161, v161, 2, 0, 5, 7);
            v166 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
            v167 = v_shuffle32x4(v161, v161, 1, 2, 4, 7);
            v168 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
            v169 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
            v170 = v_fmuladd32x4(v_fneg32x4(v167), v166, v_fmul32x4(v164, v165));
            v171 = v_fmuladd32x4(v_fneg32x4(v164), v168, v_fmul32x4(v169, v166));
            v172 = v_fmuladd32x4(v_fneg32x4(v169), v165, v_fmul32x4(v167, v168));
            v173 = v_shuffle32x4(v_fmul32x4(v170, v162), 0, 0, 1, 2, 7);
            v174 = v_shuffle32x4(v172, v170, 0, 4, 1, 5);
            v175 = v_shuffle32x4(v171, 0, 0, 4, 1, 5);
            v176 = v_shuffle32x4(v_shuffle32x4(v172, v170, 2, 6, 3, 7), v_shuffle32x4(v171, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v177 = v_shuffle32x4(v174, v175, 0, 4, 1, 5);
            v178 = v_shuffle32x4(v174, v175, 2, 6, 3, 7);
            v179 = 0;
            v180 = u128(0x3f80000000000000, 0x0);
            do {
                if ((*(uint8_t *)((void *)a1 + v179 + 528) & 1) != 0) {
                    v181 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                    v183 = rcpps(v182);
                    v184 = v156 + v179;
                    v185 = v163 * *(float_u *)v184;
                    v186 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v183, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183), *(uint128_u *)(v184 - 20));
                    v187 = (uint128_t)as_u32(v185 * 0.31830987f);
                    v188 = v_shuffle32x4(v187, v187, 0, 0, 0, 0);
                    v189 = (uint128_t)as_u32(v185 * 0.5f);
                    v190 = v_ftosi_rtz32x4(v_fadd32x4(v188, (v188 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
                    v191 = v_sitof32x4(v190);
                    v192 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v191, v_fmuladd32x4(v191, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v189, v189, 0, 0, 0, 0)));
                    v193 = v_fmul32x4(v192, v192);
                    v194 = v_fmuladd32x4(v193, v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v195 = v_fmuladd32x4(v_fmul32x4(v193, v192), v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v192);
                    v196 = v190 & *(uint128_u *)&local_6a8[64];
                    v197 = v_select32x4(v_eq32x4(v196, 0), v195, v194);
                    v198 = v_select32x4(v_sub32x4(0, v196), v195, v194);
                    v199 = (uint32_t)v186;
                    v200 = (uint32_t)v180;
                    v201 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v190 & u128(0x200000002, 0x200000002), 0), v197, v197 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v176, v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_fmul32x4(v177, v_shuffle32x4(v199, v199, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v190, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v198, v198 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    v202 = v201 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v203 = v_shuffle32x4(v202, v201, 0, 5, 2, 7);
                    v204 = v_shuffle32x4(v202, v201, 4, 1, 2, 7);
                    v180 = v_fmuladd32x4(v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_shuffle32x4(v204, v204, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_shuffle64x2(v201, v202, 1, 2), v_fmuladd32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_shuffle32x4(v203, v203, 3, 2, 5, 4), v_fmul32x4(v201, v_shuffle32x4(v180, v180, 3, 3, 7, 7)))));
                }
                v179 = v179 + 464;
            } while (v179 != 2784);
            *(uint128_t *)local_368 = v180;
            v205 = v154 + (v155 << 5);
            v206 = *(uint128_t *)v205;
            local_528 = *(uint128_t *)(v205 + 16);
            local_538 = v206;
            sub_141c70d80(local_368, &local_538, &local_528);
            v207 = *(uint128_t *)local_368;
            if (v155 != 0) goto continue_b14;
            v208 = 0;
            do {
                v209 = (void *)a1 + v208;
                if ((*(uint8_t *)(v209 + 528) & 1) != 0) {
                    v210 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v211 = as_f32(as_u32(v163) ^ 0x80000000) * *(float_u *)(v209 + 164);
                    v212 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                    v213 = rcpps(v212);
                    v214 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v213, v212, u128(0xbf800000bf800000, 0xbf800000bf800000))), v213, v213), *(uint128_u *)(v209 + 144));
                    v215 = (uint128_t)as_u32(v211 * 0.31830987f);
                    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                    v217 = (uint128_t)as_u32(v211 * 0.5f);
                    v218 = v_ftosi_rtz32x4(v_fadd32x4(v216, (v216 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
                    v219 = v_sitof32x4(v218);
                    v220 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v219, v_fmuladd32x4(v219, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v217, v217, 0, 0, 0, 0)));
                    v221 = v_fmul32x4(v220, v220);
                    v222 = v_fmuladd32x4(v_fmul32x4(v221, v220), v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v220);
                    v223 = v218 & *(uint128_u *)&local_6a8[64];
                    v224 = v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v225 = v_select32x4(v_eq32x4(v223, 0), v222, v224);
                    v226 = v_select32x4(v_sub32x4(0, v223), v222, v224);
                    v227 = (uint32_t)v214;
                    v228 = (uint32_t)v207;
                    v229 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v218 & u128(0x200000002, 0x200000002), 0), v225, v225 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v176, v_shuffle32x4(v214, v214, 2, 2, 6, 6), v_fmuladd32x4(v178, v_shuffle32x4(v214, v214, 1, 1, 5, 5), v_fmul32x4(v177, v_shuffle32x4(v227, v227, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v218, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v226, v226 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    v230 = v229 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v231 = v_shuffle32x4(v230, v229, 0, 5, 2, 7);
                    v232 = v_shuffle32x4(v230, v229, 4, 1, 2, 7);
                    v207 = v_fmuladd32x4(v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_shuffle32x4(v232, v232, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_shuffle64x2(v229, v230, 1, 2), v_fmuladd32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_shuffle32x4(v231, v231, 3, 2, 5, 4), v_fmul32x4(v229, v_shuffle32x4(v207, v207, 3, 3, 7, 7)))));
                }
                v208 = v208 + 464;
            } while (v208 != 2784);
        continue_b14:
            v233 = v_fadd32x4(v207, v207);
            v234 = v_shuffle32x4(v207, v207, 3, 3, 7, 7);
            v235 = v_shuffle32x4(v207, v207, 1, 2, 4, 7);
            v236 = v_shuffle32x4(v207, v207, 2, 0, 5, 7);
            v155 = v155 + 1;
            v237 = v_shuffle32x4(v233, v233, 1, 2, 4, 7);
            v238 = v_shuffle32x4(v233, v233, 2, 0, 5, 7);
            v239 = v_fmuladd32x4(v236, v233, v_fmul32x4(v237, v234));
            v240 = *(uint128_t *)v159;
            v241 = v_fmuladd32x4(v_fneg32x4(v234), v238, v_fmul32x4(v235, v233));
            v242 = v158 + 1232;
            v243 = *(uint128_t *)v242;
            v244 = (uint32_t)v239;
            v245 = v_fmuladd32x4(v_fneg32x4(v238), v236, v_fneg32x4(v_fmuladd32x4(v235, v237, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v246 = v158 + 1248;
            v247 = *(uint128_t *)v246;
            v248 = (uint32_t)v245;
            v138 = v_shuffle32x4(v245, v245, 1, 1, 5, 5);
            v249 = (uint32_t)v241;
            *(uint128_t *)v159 = v_fmuladd32x4(v247, v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_fmuladd32x4(v243, v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v240)));
            *(uint128_t *)v242 = v_fmuladd32x4(v247, v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_fmuladd32x4(v243, v138, v_fmul32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v240)));
            *(uint128_t *)v246 = v_fmuladd32x4(v247, v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_fmuladd32x4(v243, v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v240)));
            v250 = a1->f0xba2_16;
            v251 = (uint32_t)v250 & 7;
            v156 = v156 + 32;
        } while (v155 < v251);
        v151 = v251 + 3;
        v152 = v250;
    }
    if ((v152 & 0x38) == 0) {
        v252 = v151;
        v253 = 0;
    } else {
        v254 = *(uint8_t *)&local_6a8[38];
        v255 = v151;
        *(uint32_u *)&local_6a8[48] = v255;
        v256 = 0;
        v257 = (void *)a1 + (v255 << 5) + 100;
        do {
            v258 = *(ptr_u *)&local_6a8[40];
            v259 = (uint64_t)a1 + (v256 << 1) + 2928;
            sub_145281cc0(v258, *(uint16_u *)v259, local_648);
            v260 = (uint64_t)local_6a8 + (v256 << 6);
            v261 = v260 + 832;
            sub_14545b7b0(v258, *(uint16_u *)v259, v261);
            v262 = 0;
            v263 = u128(0x3f80000000000000, 0x0);
            do {
                if ((*(uint8_t *)((void *)a1 + v262 + 528) & 1) != 0) {
                    v264 = *(uint128_t *)local_648;
                    v265 = *(uint128_t *)&local_648[16];
                    v266 = *(uint128_t *)&local_648[32];
                    v267 = v_shuffle32x4(v264, v264, 1, 2, 4, 7);
                    v268 = v_shuffle32x4(v265, v265, 2, 0, 5, 7);
                    v269 = v_shuffle32x4(v264, v264, 2, 0, 5, 7);
                    v270 = v_shuffle32x4(v265, v265, 1, 2, 4, 7);
                    v271 = v_shuffle32x4(v266, v266, 2, 0, 5, 7);
                    v272 = v_shuffle32x4(v266, v266, 1, 2, 4, 7);
                    v273 = v_fmuladd32x4(v_fneg32x4(v270), v269, v_fmul32x4(v267, v268));
                    v274 = v_fmuladd32x4(v_fneg32x4(v272), v268, v_fmul32x4(v271, v270));
                    v275 = v_fmuladd32x4(v_fneg32x4(v267), v271, v_fmul32x4(v272, v269));
                    v276 = v_shuffle32x4(v_fmul32x4(v273, v266), 0, 0, 1, 2, 7);
                    v277 = v_shuffle32x4(v274, v273, 0, 4, 1, 5);
                    v278 = v_shuffle32x4(v275, 0, 0, 4, 1, 5);
                    v279 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                    v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                    v281 = rcpps(v280);
                    v282 = v257 + v262;
                    v283 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v281, v280, u128(0xbf800000bf800000, 0xbf800000bf800000))), v281, v281), *(uint128_u *)(v282 - 20));
                    v284 = (uint32_t)v283;
                    v285 = a1->f0xb60_f32 * *(float_u *)v282;
                    v286 = (uint128_t)as_u32(v285 * 0.31830987f);
                    v287 = v_shuffle32x4(v286, v286, 0, 0, 0, 0);
                    v288 = (uint128_t)as_u32(v285 * 0.5f);
                    v289 = v_ftosi_rtz32x4(v_fadd32x4(v287, (v287 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
                    v290 = v_sitof32x4(v289);
                    v291 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v290, v_fmuladd32x4(v290, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v288, v288, 0, 0, 0, 0)));
                    v292 = v_fmul32x4(v291, v291);
                    v293 = v_fmuladd32x4(v292, v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v294 = v_fmuladd32x4(v_fmul32x4(v292, v291), v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v291);
                    v295 = v289 & *(uint128_u *)&local_6a8[64];
                    v296 = v_select32x4(v_eq32x4(v295, 0), v294, v293);
                    v297 = v_select32x4(v_sub32x4(0, v295), v294, v293);
                    v298 = (uint32_t)v263;
                    v299 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v289 & u128(0x200000002, 0x200000002), 0), v296, v296 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v274, v273, 2, 6, 3, 7), v_shuffle32x4(v275, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v283, v283, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v277, v278, 2, 6, 3, 7), v_shuffle32x4(v283, v283, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_shuffle32x4(v277, v278, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v289, v_eq32x4(v138, v138)) & u128(0x200000002, 0x200000002), 0), v297, v297 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    v300 = v299 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v301 = v_shuffle32x4(v300, v299, 0, 5, 2, 7);
                    v302 = v_shuffle32x4(v300, v299, 4, 1, 2, 7);
                    v263 = v_fmuladd32x4(v_shuffle32x4(v263, v263, 2, 2, 6, 6), v_shuffle32x4(v302, v302, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v263, v263, 1, 1, 5, 5), v_shuffle64x2(v299, v300, 1, 2), v_fmuladd32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_shuffle32x4(v301, v301, 3, 2, 5, 4), v_fmul32x4(v299, v_shuffle32x4(v263, v263, 3, 3, 7, 7)))));
                }
                v262 = v262 + 464;
            } while (v262 != 2784);
            *(uint128_t *)local_5f8 = v263;
            v303 = (v254 != 0 ? (uint64_t)&g_146722380 : (uint64_t)&g_1467221f0) + 128 + (v256 << 5);
            v304 = *(uint128_t *)v303;
            local_548 = *(uint128_t *)(v303 + 16);
            local_558 = v304;
            sub_141c70d80(local_5f8, &local_558, &local_548);
            v305 = *(uint128_t *)local_5f8;
            v306 = *(uint32_u *)&local_5f8[12];
            v307 = v_shuffle32x4(v306, v306, 0, 0, 0, 0);
            v256 = v256 + 1;
            v308 = v_fadd32x4(v305, v305);
            v309 = v_shuffle32x4(v305, v305, 1, 2, 4, 7);
            v310 = v_shuffle32x4(v305, v305, 2, 0, 5, 7);
            v311 = v_shuffle32x4(v308, v308, 1, 2, 4, 7);
            v312 = v_shuffle32x4(v308, v308, 2, 0, 5, 7);
            v313 = v_fmuladd32x4(v310, v308, v_fmul32x4(v311, v307));
            v314 = *(uint128_t *)v261;
            v315 = v_fmuladd32x4(v_fneg32x4(v307), v312, v_fmul32x4(v309, v308));
            v316 = v260 + 848;
            v317 = *(uint128_t *)v316;
            v318 = v_fmuladd32x4(v_fneg32x4(v312), v310, v_fneg32x4(v_fmuladd32x4(v309, v311, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v319 = v260 + 864;
            v320 = *(uint128_t *)v319;
            v321 = (uint32_t)v313;
            v322 = (uint32_t)v318;
            v323 = (uint32_t)v315;
            *(uint128_t *)v261 = v_fmuladd32x4(v320, v_shuffle32x4(v315, v315, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v313, v313, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v322, v322, 0, 0, 0, 0), v314)));
            *(uint128_t *)v316 = v_fmuladd32x4(v320, v_shuffle32x4(v313, v313, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v318, v318, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v323, v323, 0, 0, 0, 0), v314)));
            *(uint128_t *)v319 = v_fmuladd32x4(v320, v_shuffle32x4(v318, v318, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v315, v315, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v321, v321, 0, 0, 0, 0), v314)));
            v253 = ((uint32_t)a1->f0xba2_16 >> 3) & 7;
            v257 = v257 + 32;
        } while (v256 < v253);
        v153 = *(ptr_u *)&local_6a8[40];
        v252 = *(uint32_u *)&local_6a8[48];
    }
    sub_145281cc0(v153, a1->f0xb7c_16, local_648);
    sub_14545b7b0(v153, a1->f0xb7c_16, local_5f8);
    v324 = 0;
    v325 = u128(0x3f80000000000000, 0x0);
    do {
        if ((*(uint8_t *)((void *)a1 + v324 + 528) & 1) != 0) {
            v326 = *(uint128_t *)local_648;
            v327 = *(uint128_t *)&local_648[16];
            v328 = *(uint128_t *)&local_648[32];
            v329 = v_shuffle32x4(v326, v326, 1, 2, 4, 7);
            v330 = v_shuffle32x4(v327, v327, 2, 0, 5, 7);
            v331 = v_shuffle32x4(v326, v326, 2, 0, 5, 7);
            v332 = v_shuffle32x4(v327, v327, 1, 2, 4, 7);
            v333 = v_shuffle32x4(v328, v328, 2, 0, 5, 7);
            v334 = v_shuffle32x4(v328, v328, 1, 2, 4, 7);
            v335 = v_fmuladd32x4(v_fneg32x4(v332), v331, v_fmul32x4(v329, v330));
            v336 = v_fmuladd32x4(v_fneg32x4(v334), v330, v_fmul32x4(v333, v332));
            v337 = v_fmuladd32x4(v_fneg32x4(v329), v333, v_fmul32x4(v334, v331));
            v338 = v_shuffle32x4(v_fmul32x4(v335, v328), 0, 0, 1, 2, 7);
            v339 = v_shuffle32x4(v336, v335, 0, 4, 1, 5);
            v340 = v_shuffle32x4(v337, 0, 0, 4, 1, 5);
            v341 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
            v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
            v343 = rcpps(v342);
            v344 = (((uint16_t)v253 + v252) << 5) + (uint64_t)a1 + 100 + v324;
            v345 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v343, v342, u128(0xbf800000bf800000, 0xbf800000bf800000))), v343, v343), *(uint128_u *)(v344 - 20));
            v346 = (uint32_t)v345;
            v347 = a1->f0xb60_f32 * *(float_u *)v344;
            v348 = (uint128_t)as_u32(v347 * 0.31830987f);
            v349 = v_shuffle32x4(v348, v348, 0, 0, 0, 0);
            v350 = (uint128_t)as_u32(v347 * 0.5f);
            v351 = v_ftosi_rtz32x4(v_fadd32x4(v349, (v349 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
            v352 = v_sitof32x4(v351);
            v353 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v352, v_fmuladd32x4(v352, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v350, v350, 0, 0, 0, 0)));
            v354 = v_fmul32x4(v353, v353);
            v355 = v_fmuladd32x4(v354, v_fmuladd32x4(v354, v_fmuladd32x4(v354, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v356 = v_fmuladd32x4(v_fmul32x4(v354, v353), v_fmuladd32x4(v354, v_fmuladd32x4(v354, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v353);
            v357 = v351 & *(uint128_u *)&local_6a8[64];
            v358 = v_select32x4(v_eq32x4(v357, 0), v356, v355);
            v359 = v_select32x4(v_sub32x4(0, v357), v356, v355);
            v360 = (uint32_t)v325;
            v361 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v351 & u128(0x200000002, 0x200000002), 0), v358, v358 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v336, v335, 2, 6, 3, 7), v_shuffle32x4(v337, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v345, v345, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v339, v340, 2, 6, 3, 7), v_shuffle32x4(v345, v345, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v346, v346, 0, 0, 0, 0), v_shuffle32x4(v339, v340, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v351, v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), v359, v359 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v362 = v361 ^ u128(0x8000000080000000, 0x8000000080000000);
            v363 = v_shuffle32x4(v362, v361, 0, 5, 2, 7);
            v364 = v_shuffle32x4(v362, v361, 4, 1, 2, 7);
            v325 = v_fmuladd32x4(v_shuffle32x4(v325, v325, 2, 2, 6, 6), v_shuffle32x4(v364, v364, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v325, v325, 1, 1, 5, 5), v_shuffle64x2(v361, v362, 1, 2), v_fmuladd32x4(v_shuffle32x4(v360, v360, 0, 0, 0, 0), v_shuffle32x4(v363, v363, 3, 2, 5, 4), v_fmul32x4(v361, v_shuffle32x4(v325, v325, 3, 3, 7, 7)))));
        }
        v324 = v324 + 464;
    } while (v324 != 2784);
    v365 = *(uint8_t *)&local_6a8[38];
    *(uint128_t *)local_3b8 = v325;
    v366 = (v365 != 0 ? (uint64_t)&g_146722380 : (uint64_t)&g_1467221f0) + (uint8_t)((uint32_t)a1->f0xba2_16 >> 3 << 5);
    v367 = *(uint128_t *)(v366 + 96);
    local_3c8 = *(uint128_t *)(v366 + 112);
    local_3d8 = v367;
    sub_141c70d80(local_3b8, &local_3d8, &local_3c8);
    v368 = *(uint128_t *)local_3b8;
    v369 = *(uint32_u *)&local_3b8[12];
    v370 = v_shuffle32x4(v369, v369, 0, 0, 0, 0);
    v371 = v_fadd32x4(v368, v368);
    v372 = v_shuffle32x4(v368, v368, 1, 2, 4, 7);
    v373 = v_shuffle32x4(v368, v368, 2, 0, 5, 7);
    v374 = v_shuffle32x4(v371, v371, 1, 2, 4, 7);
    v375 = v_shuffle32x4(v371, v371, 2, 0, 5, 7);
    v376 = v_fmuladd32x4(v373, v371, v_fmul32x4(v374, v370));
    v377 = *(uint128_t *)local_5f8;
    v378 = v_fmuladd32x4(v_fneg32x4(v370), v375, v_fmul32x4(v372, v371));
    v379 = *(uint128_t *)&local_5f8[16];
    v380 = v_fmuladd32x4(v_fneg32x4(v375), v373, v_fneg32x4(v_fmuladd32x4(v372, v374, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v381 = *(uint128_t *)&local_5f8[32];
    v382 = (uint32_t)v376;
    v383 = (uint32_t)v380;
    v384 = (uint32_t)v378;
    *(uint128_t *)local_5f8 = v_fmuladd32x4(v381, v_shuffle32x4(v378, v378, 2, 2, 6, 6), v_fmuladd32x4(v379, v_shuffle32x4(v376, v376, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v383, v383, 0, 0, 0, 0), v377)));
    *(uint128_t *)&local_5f8[16] = v_fmuladd32x4(v381, v_shuffle32x4(v376, v376, 2, 2, 6, 6), v_fmuladd32x4(v379, v_shuffle32x4(v380, v380, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v384, v384, 0, 0, 0, 0), v377)));
    *(uint128_t *)&local_5f8[32] = v_fmuladd32x4(v381, v_shuffle32x4(v380, v380, 2, 2, 6, 6), v_fmuladd32x4(v379, v_shuffle32x4(v378, v378, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v382, v382, 0, 0, 0, 0), v377)));
    v385 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v386 = (void *)a1->f0x18_64;
    v387 = (struct s_141c6ee90_39 *)sub_144ee2e80(v385, v386, 0);
    v388 = (struct s_141c6ee90_40 *)sub_144ee2e80(v385, v386, 1);
    v389 = (struct s_141c6ee90_41 *)sub_144ee2e80(v385, v386, 2);
    v390 = (struct s_141c6ee90_42 *)sub_144ee2e80(v385, v386, 3);
    v391 = *(uint128_t *)&local_418[48];
    v387->f0x2c_32 = 1;
    *(uint128_t *)((void *)v387 + 48) = v391;
    v392 = *(uint128_t *)&local_458[48];
    v388->f0x2c_32 = 1;
    *(uint128_t *)((void *)v388 + 48) = v392;
    v393 = *(uint128_t *)local_418;
    v394 = *(uint128_t *)&local_418[16];
    v395 = *(uint128_t *)&local_418[32];
    v396 = *(uint32_u *)&local_418[40];
    v397 = v_shuffle32x4(v396, v396, 0, 0, 0, 0);
    v398 = v_shuffle32x4(v395, v_shuffle32x4(v393, v394, 0, 5, 2, 3), 4, 5, 2, 3);
    v399 = v_fadd32x4(v_shuffle32x4(v398, v398, 2, 0, 5, 6), v_shuffle32x4(v398, v398, 1, 2, 4, 5));
    v400 = v_fadd32x4(v399, v_shuffle32x4(v398, v398, 0, 1, 6, 4));
    v401 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v398, v399), v400, 0, 1, 2, 7));
    v402 = rsqrtps(v401);
    v403 = v_shuffle32x4(v_shuffle32x4(v394, v395, 4, 5, 2, 3), v393, 2, 0, 5, 4);
    v404 = v_shuffle32x4(v_shuffle32x4(v393, v394, 4, 5, 2, 3), v395, 0, 5, 2, 3);
    v405 = v_shuffle32x4(v404, v404, 1, 2, 4, 4);
    v406 = v_fadd32x4(v403, v405);
    v407 = v_fsub32x4(v403, v405);
    v408 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v402, v402), v401), u128(0x3f0000003f000000, 0x3f0000003f000000)), v402, v402), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v409 = v_shuffle32x4(v406, v407, 4, 1, 2, 3);
    v410 = v_shuffle32x4(v406, v407, 0, 5, 2, 3);
    v411 = (uint32_t)v408;
    v412 = *(uint32_u *)local_418;
    v413 = v_shuffle32x4(v412, v412, 0, 0, 0, 0);
    v414 = *(uint32_u *)&local_418[20];
    v415 = v_shuffle32x4(v414, v414, 0, 0, 0, 0);
    v416 = (uint32_t)v_fcmp_olt32x4(0, v400);
    *(uint128_t *)((void *)v389 + 32) = v_select32x4(v_shuffle32x4(v416, v416, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v408, v408, 3, 3, 7, 7), v_shuffle32x4(v407, v401, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v415, v397) & v_fcmp_olt32x4(v413, v397), v_fmul32x4(v_shuffle32x4(v408, v408, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v406, v407, 1, 0, 6, 6), v401, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v413, v415), v_fmul32x4(v_shuffle32x4(v408, v408, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v410, v410, 1, 2), v401, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v409, v409, 0, 2, 5, 4), v401, 4, 1, 2, 3), v_shuffle32x4(v411, v411, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)v389 + 48) = v391;
    v417 = *(uint128_t *)local_458;
    v418 = *(uint128_t *)&local_458[16];
    v419 = *(uint128_t *)&local_458[32];
    v420 = *(uint32_u *)&local_458[40];
    v421 = v_shuffle32x4(v420, v420, 0, 0, 0, 0);
    v422 = v_shuffle32x4(v419, v_shuffle32x4(v417, v418, 0, 5, 2, 3), 4, 5, 2, 3);
    v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 2, 0, 5, 6), v_shuffle32x4(v422, v422, 1, 2, 4, 5));
    v424 = v_fadd32x4(v423, v_shuffle32x4(v422, v422, 0, 1, 6, 4));
    v425 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v422, v423), v424, 0, 1, 2, 7));
    v426 = (uint32_t)v_fcmp_olt32x4(0, v424);
    v427 = rsqrtps(v425);
    v428 = v_shuffle32x4(v_shuffle32x4(v418, v419, 4, 5, 2, 3), v417, 2, 0, 5, 4);
    v429 = v_shuffle32x4(v_shuffle32x4(v417, v418, 4, 5, 2, 3), v419, 0, 5, 2, 3);
    v430 = v_shuffle32x4(v429, v429, 1, 2, 4, 4);
    v431 = v_fadd32x4(v428, v430);
    v432 = v_fsub32x4(v428, v430);
    v433 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v427, v427), v425), u128(0x3f0000003f000000, 0x3f0000003f000000)), v427, v427), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v434 = v_shuffle32x4(v431, v432, 4, 1, 2, 3);
    v435 = v_shuffle32x4(v431, v432, 0, 5, 2, 3);
    v436 = (uint32_t)v433;
    v437 = *(uint32_u *)local_458;
    v438 = v_shuffle32x4(v437, v437, 0, 0, 0, 0);
    v439 = *(uint32_u *)&local_458[20];
    v440 = v_shuffle32x4(v439, v439, 0, 0, 0, 0);
    *(uint128_t *)((void *)v390 + 32) = v_select32x4(v_shuffle32x4(v426, v426, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v433, v433, 3, 3, 7, 7), v_shuffle32x4(v432, v425, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v438, v421) & v_fcmp_olt32x4(v440, v421), v_fmul32x4(v_shuffle32x4(v433, v433, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v431, v432, 1, 0, 6, 6), v425, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v438, v440), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v435, v435, 1, 2), v425, 0, 5, 2, 3), v_shuffle32x4(v433, v433, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v436, v436, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v434, v434, 0, 2, 5, 4), v425, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)v390 + 48) = v392;
    v387->f0x5c_32 = 0x3f800000;
    v388->f0x5c_32 = 0x3f800000;
    v389->f0x5c_32 = 0x3f800000;
    v390->f0x5c_32 = 0x3f800000;
    v441 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v442 = (void *)a1->f0x18_64;
    v443 = (struct s_141c6ee90_43 *)sub_144ee2e80(v441, v442, 4);
    v444 = (struct s_141c6ee90_44 *)sub_144ee2e80(v441, v442, 5);
    v445 = (struct s_141c6ee90_45 *)sub_144ee2e80(v441, v442, 6);
    v446 = (struct s_141c6ee90_46 *)sub_144ee2e80(v441, v442, 7);
    v447 = *(uint128_t *)&local_498[48];
    v443->f0x2c_32 = 1;
    *(uint128_t *)((void *)v443 + 48) = v447;
    v448 = *(uint128_t *)&local_4d8[48];
    v444->f0x2c_32 = 1;
    *(uint128_t *)((void *)v444 + 48) = v448;
    v449 = *(uint128_t *)local_498;
    v450 = *(uint128_t *)&local_498[16];
    v451 = *(uint128_t *)&local_498[32];
    v452 = *(uint32_u *)&local_498[40];
    v453 = v_shuffle32x4(v452, v452, 0, 0, 0, 0);
    v454 = v_shuffle32x4(v451, v_shuffle32x4(v449, v450, 0, 5, 2, 3), 4, 5, 2, 3);
    v455 = v_fadd32x4(v_shuffle32x4(v454, v454, 2, 0, 5, 6), v_shuffle32x4(v454, v454, 1, 2, 4, 5));
    v456 = v_fadd32x4(v455, v_shuffle32x4(v454, v454, 0, 1, 6, 4));
    v457 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v454, v455), v456, 0, 1, 2, 7));
    v458 = (uint32_t)v_fcmp_olt32x4(0, v456);
    v459 = rsqrtps(v457);
    v460 = v_shuffle32x4(v_shuffle32x4(v450, v451, 4, 5, 2, 3), v449, 2, 0, 5, 4);
    v461 = v_shuffle32x4(v_shuffle32x4(v449, v450, 4, 5, 2, 3), v451, 0, 5, 2, 3);
    v462 = v_shuffle32x4(v461, v461, 1, 2, 4, 4);
    v463 = v_fadd32x4(v460, v462);
    v464 = v_fsub32x4(v460, v462);
    v465 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v459, v459), v457), u128(0x3f0000003f000000, 0x3f0000003f000000)), v459, v459), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v466 = v_shuffle32x4(v463, v464, 4, 1, 2, 3);
    v467 = v_shuffle32x4(v463, v464, 0, 5, 2, 3);
    v468 = (uint32_t)v465;
    v469 = *(uint32_u *)local_498;
    v470 = v_shuffle32x4(v469, v469, 0, 0, 0, 0);
    v471 = *(uint32_u *)&local_498[20];
    v472 = v_shuffle32x4(v471, v471, 0, 0, 0, 0);
    *(uint128_t *)((void *)v445 + 32) = v_select32x4(v_shuffle32x4(v458, v458, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v465, v465, 3, 3, 7, 7), v_shuffle32x4(v464, v457, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v472, v453) & v_fcmp_olt32x4(v470, v453), v_fmul32x4(v_shuffle32x4(v465, v465, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v463, v464, 1, 0, 6, 6), v457, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v470, v472), v_fmul32x4(v_shuffle32x4(v465, v465, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v467, v467, 1, 2), v457, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v466, v466, 0, 2, 5, 4), v457, 4, 1, 2, 3), v_shuffle32x4(v468, v468, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)v445 + 48) = v447;
    v473 = *(uint128_t *)local_4d8;
    v474 = *(uint128_t *)&local_4d8[16];
    v475 = *(uint128_t *)&local_4d8[32];
    v476 = v_shuffle32x4(v475, v_shuffle32x4(v473, v474, 0, 5, 2, 3), 4, 5, 2, 3);
    v477 = v_fadd32x4(v_shuffle32x4(v476, v476, 2, 0, 5, 6), v_shuffle32x4(v476, v476, 1, 2, 4, 5));
    v478 = v_fadd32x4(v477, v_shuffle32x4(v476, v476, 0, 1, 6, 4));
    v479 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v476, v477), v478, 0, 1, 2, 7));
    v480 = (uint32_t)v_fcmp_olt32x4(0, v478);
    v481 = rsqrtps(v479);
    v482 = v_shuffle32x4(v_shuffle32x4(v474, v475, 4, 5, 2, 3), v473, 2, 0, 5, 4);
    v483 = v_shuffle32x4(v_shuffle32x4(v473, v474, 4, 5, 2, 3), v475, 0, 5, 2, 3);
    v484 = v_shuffle32x4(v483, v483, 1, 2, 4, 4);
    v485 = v_fadd32x4(v482, v484);
    v486 = v_fsub32x4(v482, v484);
    v487 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v481, v481), v479), u128(0x3f0000003f000000, 0x3f0000003f000000)), v481, v481), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v488 = *(uint32_u *)&local_4d8[40];
    v489 = v_shuffle32x4(v488, v488, 0, 0, 0, 0);
    v490 = v_shuffle32x4(v485, v486, 4, 1, 2, 3);
    v491 = v_shuffle32x4(v485, v486, 0, 5, 2, 3);
    v492 = (uint32_t)v487;
    v493 = *(uint32_u *)local_4d8;
    v494 = v_shuffle32x4(v493, v493, 0, 0, 0, 0);
    v495 = *(uint32_u *)&local_4d8[20];
    v496 = v_shuffle32x4(v495, v495, 0, 0, 0, 0);
    *(uint128_t *)((void *)v446 + 32) = v_select32x4(v_shuffle32x4(v480, v480, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v487, v487, 3, 3, 7, 7), v_shuffle32x4(v486, v479, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v494, v489) & v_fcmp_olt32x4(v496, v489), v_fmul32x4(v_shuffle32x4(v487, v487, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v485, v486, 1, 0, 6, 6), v479, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v494, v496), v_fmul32x4(v_shuffle32x4(v487, v487, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v491, v491, 1, 2), v479, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v492, v492, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v490, v490, 0, 2, 5, 4), v479, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)v446 + 48) = v448;
    v443->f0x5c_32 = 0x3f800000;
    v444->f0x5c_32 = 0x3f800000;
    v445->f0x5c_32 = 0x3f800000;
    v446->f0x5c_32 = 0x3f800000;
    v497 = *(ptr_u *)&local_6a8[40];
    sub_14545b8a0(v497, a1->f0xb80_16, local_5b8);
    sub_14545b8a0(v497, a1->f0xb7e_16, local_518);
    v498 = a1->f0xba2_16;
    if (((uint8_t)v498 & 7) == 0) {
        v499 = v498;
    } else {
        v500 = 0;
        v501 = (uint64_t)local_1e8;
        do {
            sub_14545b8a0(v497, *(uint16_u *)((void *)a1 + (v500 << 1) + 2920), v501);
            v502 = a1->f0xba2_16;
            v500 = v500 + 1;
            v501 = v501 + 64;
        } while (v500 < ((uint32_t)v502 & 7));
        v499 = v502;
    }
    if ((v499 & 0x38) != 0) {
        v503 = 0;
        v504 = (uint64_t)local_368;
        do {
            sub_14545b8a0(v497, *(uint16_u *)((void *)a1 + (v503 << 1) + 2928), v504);
            v503 = v503 + 1;
            v504 = v504 + 64;
        } while (v503 < (((uint32_t)a1->f0xba2_16 >> 3) & 7));
    }
    sub_14545b8a0(v497, a1->f0xb7c_16, local_5f8);
    return;
}

void sub_141c70d80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v16, v17)));
    local_b8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    local_c8 = *(uint128_t *)a3;
    local_d8 = *(uint128_t *)a2;
    sub_141c711c0(&local_b8, &local_d8, &local_c8);
    v21 = local_b8;
    v22 = v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v21)));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v30 = v24 & u128(0x100000001, 0x100000001);
    v31 = v_select32x4(v_eq32x4(v30, 0), v29, v28);
    v32 = v_select32x4(v_sub32x4(0, v30), v29, v28);
    v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = (uint32_t)v33;
    v36 = (uint32_t)v34;
    v37 = v_shuffle32x4(v33, v34, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v34, v33, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v34, 1, 1, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v33, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return;
}

void sub_141c711c0(struct s_141c711c0_0 *a1, struct s_141c711c0_1 *a2, struct s_141c711c0_2 *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x0_32, a2->f0x0_32, a3->f0x0_32,   &v3);
    a1->f0x0_32 = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(v1, a2->f0x4_32, a3->f0x4_32,   &v4);
    a1->f0x4_32 = v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(v2, a2->f0x8_32, a3->f0x8_32,   &v5);
    a1->f0x8_32 = v5;
    return;
}
