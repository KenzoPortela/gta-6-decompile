#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca8e40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140102500.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14013d470.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140a58480.h"
#include "unsorted/140b980e0.h"
#include "unsorted/140b98160.h"
#include "unsorted/140b98260.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14133ea10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/141623b10.h"
#include "unsorted/1416700e0.h"
#include "unsorted/1418de520.h"
#include "unsorted/1419274d0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/144f62e80.h"
#include "unsorted/1451e8d80.h"

void sub_141ca8e40(struct s_141ca8e40_0 *a1, struct class_1466998a0 *a2)
{
    struct s_141ca8e40_33 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v39, v40, v47, v49, v53, v64, v82, v85, v88, v90, v205, v243, v252,
        v271, v272, v300, v308, v347;
    float v6, v48, v50, v51, v130, v193, v194, v241, v242, v281, v306, v307;
    uint128_t v7, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v44, v45, v46, v54,
        v55, v56, v57, v62, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v156, v159, v160, v161, v162, v163,
        v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v184, v185, v186, v187, v188, v189, v190, v191, v192, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v206, v207, v208, v209, v210, v211, v212, v213, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v244, v245,
        v246, v247, v248, v249, v250, v251, v253, v254, v255, v256, v257, v258, v259, v260, v261, v274,
        v277, v278, v279, v280, v282, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v301, v302, v303, v304, v305, v309, v310, v311, v313, v314, v315,
        v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v335, v336, v337, v338, v339,
        v340, v341, v342, v343, v344, v345, v346, v348, v349, v350, v351;
    struct s_141ca8e40_35 *v11;
    struct s_141ca8e40_36 *v13;
    struct s_141ca8e40_37 *v25;
    struct class_1463ce850 *v26;
    struct class_1463ce850 *v27;
    uint64_t v28, v30, v32, v34, v36, v38, v58, v83, v84, v128, v154, v183, v217, v219, v221, v265, v267,
        v269, v270, v275, v312, v330, v332, v334;
    struct class_1463ce850 *v29;
    struct class_1463ce850 *v31;
    struct class_1463ce850 *v33;
    struct class_1463ce850 *v35;
    struct class_1463ce850 *v37;
    struct class_1466998a0 *v41;
    struct s_141ca8e40_39 *v42;
    void *v43, *v63, *v70;
    struct s_1412eed20_0 *v52;
    uint8_t v59, v155;
    struct s_141ca8e40_44 *v60;
    bool v61;
    struct s_1412eed20_0 *v86;
    struct s_141ca8e40_47 *v87;
    struct s_141ca8e40_48 *v89;
    struct s_141ca8e40_49 *v91;
    struct s_141ca8e40_51 *v129;
    struct s_1412eed20_0 *v157;
    struct s_141ca8e40_52 *v158;
    struct s_141ca8e40_53 *v166;
    int64_t v195;
    struct s_141ca8e40_50 *v214;
    struct class_1463ce850 *v215;
    struct class_1463ce850 *v216;
    struct class_1463ce850 *v218;
    struct class_1463ce850 *v220;
    struct class_1466998a0 *v222;
    struct s_141ca8e40_56 *v262;
    struct class_1463ce850 *v263;
    struct class_1463ce850 *v264;
    struct class_1463ce850 *v266;
    struct class_1463ce850 *v268;
    uint16_t v273;
    struct s_141ca8e40_54 *v276;
    struct s_140b98260_0 *v283;
    struct s_141ca8e40_55 *v327;
    struct class_1463ce850 *v328;
    struct class_1463ce850 *v329;
    struct class_1463ce850 *v331;
    struct class_1463ce850 *v333;
    uint32_t local_454;
    uint8_t local_450[8];
    uint128_t local_448;
    uint64_t local_430;
    uint8_t local_428[16];
    uint128_t local_418;
    uint8_t local_408[16];
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint64_t local_3a0;
    uint8_t local_398[8];
    uint64_t local_390;
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint128_t local_368;
    uint8_t local_358[48];
    uint8_t local_318[496];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint128_t local_f8;

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    if ((a1->f0xf7a_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_141ca8e40_33 *)a1->f0xf40_64;
    v2 = (uint32_t)sub_14013d470(v1->f0x24c_32);
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)local_450 = v1;
    local_3a0 = (uint64_t)a2;
    *(ptr_u *)local_408 = (void *)v1 + 560;
    v3 = (uint32_t)sub_141928810(v1);
    v4 = v3 + 4;
    v5 = v2 < v4 ? v2 : v4;
    if (v3 < v5) {
        v6 = *(float_u *)(*(uint64_u *)local_450 + 664) * 0.5f;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v3;
        v9 = 30;
        v10 = 0;
        do {
            v11 = (struct s_141ca8e40_35 *)sub_1412eed00(*(uint64_u *)local_408, v8);
            if ((v11->f0x14c_32 >> 11) & 1) {
                v12 = v11->f0x13c_32;
                v10 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            }
            v13 = *(ptr_u *)local_450;
            v14 = v11->f0xf8_64;
            v15 = v11->f0x100_64;
            v16 = (uint128_t)as_u32(0.5f * v13->f0x29c_f32);
            v17 = *(uint128_t *)((void *)v13 + 1040);
            *(uint128_t *)&local_318[480] = v17;
            v18 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 0, 1, 4, 4), v_shuffle32x4(v14, v14, 0, 1, 4, 4)), 4, 5, 2, 3), v17), *(uint128_u *)&local_318[480], 0, 1, 2, 7);
            v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v18));
            v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18), 0, 1, 2, 7);
            *(uint128_t *)&local_318[464] = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v21);
            v23 = v_shuffle32x4(v22, *(uint128_u *)&local_318[464], 0, 1, 6, 3);
            *(uint128_t *)&local_318[448] = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v21);
            v24 = v_shuffle32x4(v22, *(uint128_u *)&local_318[448], 0, 1, 6, 3);
            v25 = (struct s_141ca8e40_37 *)sub_140b98160(a1, v9, (void *)a1 + 144);
            *(uint128_t *)local_358 = v24;
            *(uint128_t *)local_318 = v23;
            sub_140b980e0(v25, local_318, local_358, v6);
            v26 = *(ptr_u *)&g_14a9b1b48;
            v25->f0x50_64 = v26->vt->vf39(v26, 13, local_358, v6);
            v27 = *(ptr_u *)&g_14a9b1b48;
            v28 = v27->vt->vf39(v27, 0);
            v25->f0x58_64 = v25->f0x58_64 | v28;
            v29 = *(ptr_u *)&g_14a9b1b48;
            v30 = v29->vt->vf39(v29, 3);
            v25->f0x58_64 = v25->f0x58_64 | v30;
            v31 = *(ptr_u *)&g_14a9b1b48;
            v32 = v31->vt->vf39(v31, 4);
            v25->f0x58_64 = v25->f0x58_64 | v32;
            v33 = *(ptr_u *)&g_14a9b1b48;
            v34 = v33->vt->vf39(v33, 11);
            v25->f0x58_64 = v25->f0x58_64 | v34;
            v35 = *(ptr_u *)&g_14a9b1b48;
            v36 = v35->vt->vf39(v35, 5);
            v25->f0x58_64 = v25->f0x58_64 | v36;
            v37 = *(ptr_u *)&g_14a9b1b48;
            v38 = v37->vt->vf39(v37, 12);
            v25->f0x58_64 = v25->f0x58_64 | v38;
            v39 = v8 + 1;
            v40 = v25->f0x90_32 | 8;
            v25->f0x90_16 = v40;
            v25->f0x90_16 = (v40 & 0xfffe) | (((uint32_t)v11->f0x14c_16 >> 11) & 1);
            v8 = v39;
            v9 = v9 + 1;
        } while (v5 != v8);
    }
    v41 = (struct class_1466998a0 *)local_3a0;
    v42 = (struct s_141ca8e40_39 *)sub_144f62e80(*(uint64_u *)(v41->f0x3b30_64 + 8));
    v43 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((void (*)(FD_ANYARGS))sub_1418df550)(v42->f0x30_64, *(uint64_u *)(v43 + ((uint64_t)*(uint8_t *)(v43 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32,   &v44);
    v45 = (uint32_t)v44;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = *(uint32_u *)(sub_144f62e80(*(uint64_u *)(v41->f0x3b30_64 + 8)) + 56);
    sub_1451e9330(v41, v47, local_318, 0);
    sub_141342d00(*(uint64_u *)local_318, *(uint64_u *)&local_318[8], local_358);
    v48 = *(float_u *)&local_358[4];
    v49 = *(uint32_u *)(sub_144f62e80(*(uint64_u *)(v41->f0x3b30_64 + 8)) + 56);
    sub_1451e9330(v41, v49, local_318, 0);
    sub_141342d00(*(uint64_u *)local_318, *(uint64_u *)&local_318[8], local_358);
    v50 = *(float_u *)local_358;
    v51 = a1->f0x104c_f32;
    v52 = *(ptr_u *)local_408;
    v53 = *(uint32_u *)(a1->f0xf40_64 + 1932);
    v54 = (uint128_t)as_u32(v50 + v50 + v48);
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    local_3d8 = v55;
    v56 = (uint128_t)as_u32(as_f32((uint32_t)v55) * 0.5f);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = sub_1415707e0(v52, v53);
    v59 = a1->f0x60_8;
    v60 = *(ptr_u *)local_450;
    local_390 = (uint64_t)a1;
    if (v59 < 2 || (v60->f0x4a4_8 & 1) == 0) {
        v61 = v51 != 0.0f;
        v62 = *(uint32_u *)(sub_1412eed00(v52, (uint32_t)v58) + 316);
        v63 = (void *)(uint64_t)v41->vt;
        local_3f0 = v58;
        v64 = (uint32_t)v58 + 1;
        ((struct class_1466998a0_vtbl *)v63)->vf19(v41, &local_f8, 1);
        v65 = local_f8;
        v41->vt->vf17(v41, local_358);
        v66 = *(uint128_t *)&local_358[16];
        v67 = v_fmul32x4(v65, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v66, v_shuffle32x4(v66, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        v41->vt->vf17(v41, local_318);
        v68 = *(uint128_t *)&local_318[48];
        v69 = (uint32_t)v67;
        v70 = (void *)a1 + 144;
        v71 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)&local_318[16], v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)local_318, v68)));
        v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v73 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72);
        v74 = v_shuffle32x4(v71, v68, 0, 1, 2, 7);
        v75 = v_fround_rtz32x4(v_fmul32x4(v73, v74));
        v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
        v77 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v68), 0, 1, 2, 7);
        v78 = *(uint128_t *)((void *)v60 + 1040);
        *(uint128_t *)&local_318[432] = v_sub16x8(v77, v78);
        v79 = v_shuffle32x4(v_fsub32x4(v77, v78), *(uint128_u *)&local_318[432], 0, 1, 2, 7);
        local_3ec = v61;
        local_454 = as_u32(as_f32((uint32_t)v44) * 0.8f);
        *(uint64_u *)local_398 = 0;
        local_3f4 = v64;
        local_430 = v64;
        *(uint64_u *)local_388 = v61;
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79), 4, 5, 2, 3);
        local_3e8 = v_fmuladd32x4(v46, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v57);
        local_418 = v81;
        local_368 = u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_378 = local_3d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = v64;
        v83 = 0;
        v84 = v61;
        for (;;) {
            v85 = (uint32_t)sub_14013d470(*(uint32_u *)(*(uint64_u *)local_450 + 588));
            if (v82 >= v85) break;
            v86 = *(ptr_u *)local_408;
            v87 = (struct s_141ca8e40_47 *)sub_1412eed00(v86, v82);
            v88 = v82 + 1;
            *(uint64_u *)local_3b8 = v82;
            if (v88 != v85) {
                local_448 = v81;
                *(uint32_u *)local_428 = v88;
                v89 = (struct s_141ca8e40_48 *)sub_1412eed00(v86, v88);
                v90 = v82 - 1;
                *(uint32_u *)local_3c8 = v90;
                v91 = (struct s_141ca8e40_49 *)sub_1412eed00(v86, v90);
                v92 = local_368;
                v93 = v91->f0x6c_32;
                v94 = (uint128_t)as_u32(0.63661975f * v91->f0x6c_f32);
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = (v92 & v95) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v97 = v_ftosi_rtz32x4(v_fadd32x4(v95, v96));
                v98 = v_sitof32x4(v97);
                v99 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v98, v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v93, v93, 0, 0, 0, 0)));
                v100 = v_fmul32x4(v99, v99);
                v101 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
                v102 = v97 & u128(0x100000001, 0x100000001);
                v103 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v104 = v_select32x4(v_sub32x4(0, v102), v101, v103);
                v105 = v_select32x4(v_eq32x4(v102, 0), v101, v103);
                *(uint64_u *)&local_318[80] = 0x3f0000003f000000;
                *(uint64_u *)&local_318[88] = 0x3f0000003f000000;
                v106 = v87->f0x6c_32;
                v107 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v97, v_eq32x4(v96, v96)) & u128(0x200000002, 0x200000002), 0), v104, v92 ^ v104), v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v105, v92 ^ v105), 0, 0, 4, 4);
                v108 = (uint128_t)as_u32(0.63661975f * v87->f0x6c_f32);
                v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                v110 = v_ftosi_rtz32x4(v_fadd32x4(v109, (v92 & v109) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v111 = v_sitof32x4(v110);
                v112 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v111, v_fmuladd32x4(v111, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v106, v106, 0, 0, 0, 0)));
                v113 = v_fmul32x4(v112, v112);
                v114 = v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v115 = v_fmuladd32x4(v_fmul32x4(v113, v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v112);
                v116 = v110 & u128(0x100000001, 0x100000001);
                v117 = v_select32x4(v_sub32x4(0, v116), v115, v114);
                v118 = v_select32x4(v_eq32x4(v116, 0), v115, v114);
                v119 = *(uint128_t *)((void *)v87 + 240);
                v120 = v91->f0xf0_64;
                v121 = (uint64_t)v119;
                v122 = v_shuffle64x2(v121, v121, 0, 0);
                v123 = v_fmul32x4(v_shuffle32x4(v107, v107, 0, 2, 5, 7), v_fsub32x4(v122, v_shuffle64x2(v120, v120, 0, 0)));
                v124 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v110, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v117, v92 ^ v117), v_select32x4(v_eq32x4(v110 & u128(0x200000002, 0x200000002), 0), v118, v92 ^ v118), 0, 0, 4, 4);
                v125 = v89->f0xf0_64;
                v126 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v125, v125, 0, 0), v122));
                if (!((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) != 0) ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) != 0))) {
                    v127 = v87->f0x13c_32;
                    v128 = local_430;
                    *(uint128_t *)&local_318[64] = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                    v129 = (struct s_141ca8e40_51 *)sub_1412eed00(v86, (uint32_t)v128);
                    v81 = local_448;
                    v84 = *(uint64_u *)local_388;
                    v130 = 0.63661975f * v129->f0x6c_f32;
                    if ((uint32_t)(v128 + 1) >= v82) {
                        v82 = *(uint32_u *)local_428;
                        continue;
                    }
                    v131 = local_368;
                    v132 = v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)as_u32(v130), 0, 0, 0, 0);
                    v133 = v129->f0x6c_32;
                    v134 = v_ftosi_rtz32x4(v_fadd32x4(v132, (v132 & v131) | *(uint128_u *)&local_318[80]));
                    v135 = v_sitof32x4(v134);
                    v136 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v135, v_fmuladd32x4(v135, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v133, v133, 0, 0, 0, 0)));
                    v137 = v_fmul32x4(v136, v136);
                    v138 = v_shuffle32x4(v119, *(uint128_u *)&local_318[64], 0, 1, 6, 7);
                    v139 = v_fmuladd32x4(v_fmul32x4(v137, v136), v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v136);
                    v140 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v141 = v134 & u128(0x100000001, 0x100000001);
                    v142 = v_select32x4(v_eq32x4(v141, 0), v139, v140);
                    v143 = v_select32x4(v_sub32x4(0, v141), v139, v140);
                    v144 = v129->f0x48_64;
                    v145 = v_fmul32x4(v144, v144);
                    v146 = (uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
                    v148 = rsqrtps(v147);
                    v149 = v_fsub32x4(v138, v81);
                    v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    v153 = rsqrtps(v152);
                    v154 = local_430;
                    v155 = 0;
                    v156 = local_418;
                    for (;;) {
                        v157 = *(ptr_u *)local_408;
                        v158 = (struct s_141ca8e40_52 *)sub_1412eed00(v157, (uint32_t)v154);
                        v159 = v158->f0x13c_32;
                        v160 = v_shuffle32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), *(uint128_u *)((void *)v158 + 240), 4, 5, 2, 3);
                        local_118 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v152), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v149), (uint128_t)(uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v147), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v144), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v134, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v143, v143 ^ v131), v_select32x4(v_eq32x4(v134 & u128(0x200000002, 0x200000002), 0), v142, v142 ^ v131), 0, 4, 1, 5)));
                        local_128 = v_fsub32x4(v160, v138);
                        sub_1416700e0(local_358, &local_128, &local_118);
                        v161 = *(uint128_t *)local_358;
                        v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
                        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                        v165 = rsqrtps(v164);
                        if (v_fcmp_olt32x4(v57, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v164)) != 0) {
                            v166 = (struct s_141ca8e40_53 *)sub_1412eed00(v157, *(uint32_u *)local_3c8);
                            v167 = v166->f0x13c_32;
                            v156 = v_shuffle32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), *(uint128_u *)((void *)v166 + 240), 4, 5, 2, 3);
                            v168 = v_fsub32x4(local_448, v156);
                            v169 = v_fmul32x4(v168, v168);
                            v170 = (uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                            v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                            v172 = rsqrtps(v171);
                            v155 = v155 | ((v_fcmp_uge32x4(v57, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v171)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                        }
                        if ((uint32_t)v154 + 2 < *(uint32_u *)local_3b8) {
                            v154 = (uint32_t)(v154 + 1);
                        } else {
                            break;
                        }
                    }
                    v81 = local_448;
                    local_418 = v156;
                    v82 = *(uint32_u *)local_428;
                    a1 = (struct s_141ca8e40_0 *)local_390;
                    if ((v155 & 1) == 0) continue;
                    v173 = v81;
                    goto L_b17;
                }
                v174 = v87->f0xf4_32;
                v81 = local_448;
                v175 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                v82 = *(uint32_u *)local_428;
            } else {
                v119 = *(uint128_t *)((void *)v87 + 240);
                v174 = v87->f0xf4_32;
                v175 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                v82 = v88;
            }
            v176 = v87->f0x13c_32;
            v84 = *(uint64_u *)local_388;
            v177 = v_shuffle32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_shuffle32x4(v119, v174, 0, 4, 2, 3), 4, 5, 2, 3);
            local_418 = v177;
            v178 = v_fsub32x4(v81, v177);
            v179 = v_fmul32x4(v178, v178);
            v180 = (uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
            v182 = rsqrtps(v181);
            if ((v_fcmp_uge32x4(v57, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v181) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v175, v_fmul32x4(v_fmul32x4(v182, v182), v181), v_fneg32x4(v175)), v182, v182), v181)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) continue;
            v173 = v81;
        L_b17:
            v183 = *(uint64_u *)local_450;
            v81 = local_418;
            v184 = *(uint128_t *)(v183 + 1040);
            *(uint128_t *)&local_318[192] = v184;
            v185 = v_shuffle32x4(v_fadd32x4(v184, v_shuffle32x4(v81, v81, 0, 1, 6, 6)), *(uint128_u *)&local_318[192], 0, 1, 2, 7);
            *(uint128_t *)&local_318[176] = v184;
            v186 = v_fround_rtz32x4(v_fmul32x4(v73, v185));
            v187 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v186));
            v188 = v_shuffle32x4(v_shuffle32x4(v185, v_fmuladd32x4(v_fneg32x4(v186), u128(0x4200000042000000, 0x4200000042000000), v185), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v185), 0, 1, 2, 7);
            v189 = v_shuffle32x4(v_fadd32x4(v184, v_shuffle32x4(v173, v173, 0, 1, 6, 6)), *(uint128_u *)&local_318[176], 0, 1, 2, 7);
            v190 = v_fround_rtz32x4(v_fmul32x4(v73, v189));
            v191 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v190));
            v192 = v_shuffle32x4(v_shuffle32x4(v189, v_fmuladd32x4(v_fneg32x4(v190), u128(0x4200000042000000, 0x4200000042000000), v189), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v189), 0, 1, 2, 7);
            v193 = as_f32(rcpss((uint32_t)local_3d8));
            v194 = f32_fma(f32_fma(v193, as_f32((uint32_t)*(uint128_t *)local_378), 1.0f), v193, v193) * as_f32(local_454);
            *(uint128_t *)&local_318[160] = v_sub16x8(v188, v192);
            v195 = f32_to_i64_trunc(f32_round_ceil(v194));
            v196 = v_shuffle32x4(v_fsub32x4(v188, v192), *(uint128_u *)&local_318[160], 0, 1, 2, 7);
            *(uint64_u *)local_398 = (v183 & 0xffffffffffffff00) | 1;
            local_430 = *(uint64_u *)local_3b8;
            v197 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v196, v196, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v198 = v_fmuladd32x4(v_shuffle64x2(v197, v197, 1, 3), 0x4200000042000000, v196);
            if ((uint32_t)v195 == 0) continue;
            local_448 = v188;
            v199 = local_3e8;
            *(uint32_u *)local_428 = v82;
            *(uint32_u *)local_3c8 = v83 + v195;
            v200 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            v203 = rsqrtps(v202);
            v204 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v202), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203), v198), 0x3f800000), v57);
            v205 = (uint32_t)v83 + 130;
            for (;;) {
                *(uint128_t *)&local_318[144] = v_fadd32x4(v199, v_shuffle32x4(v189, v189, 2, 2, 6, 6));
                v206 = v_shuffle32x4(v192, *(uint128_u *)&local_318[144], 0, 1, 6, 3);
                *(uint128_t *)&local_318[128] = v_fadd32x4(v199, v_shuffle32x4(v185, v185, 2, 2, 6, 6));
                v207 = v_shuffle32x4(local_448, *(uint128_u *)&local_318[128], 0, 1, 6, 3);
                *(uint128_t *)&local_318[112] = v206;
                v208 = v_shuffle32x4(v_fsub32x4(v206, v204), *(uint128_u *)&local_318[112], 0, 1, 2, 7);
                *(uint128_t *)&local_318[96] = v207;
                v209 = v_fround_rtz32x4(v_fmul32x4(v73, v208));
                v210 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v209));
                v211 = v_shuffle32x4(v_fadd32x4(v204, v207), *(uint128_u *)&local_318[96], 0, 1, 2, 7);
                v212 = v_fround_rtz32x4(v_fmul32x4(v73, v211));
                v213 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v212));
                v214 = (struct s_141ca8e40_50 *)sub_140b98160(a1, v205, v70);
                *(uint128_t *)local_358 = v_shuffle32x4(v_shuffle32x4(v211, v_fmuladd32x4(v_fneg32x4(v212), u128(0x4200000042000000, 0x4200000042000000), v211), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v211), 0, 1, 2, 7);
                *(uint128_t *)local_318 = v_shuffle32x4(v_shuffle32x4(v208, v_fmuladd32x4(v_fneg32x4(v209), u128(0x4200000042000000, 0x4200000042000000), v208), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v208), 0, 1, 2, 7);
                sub_140b980e0(v214, local_318, local_358, v57);
                v215 = *(ptr_u *)&g_14a9b1b48;
                v214->f0x50_64 = v215->vt->vf39(v215, 13, local_358, v57);
                v216 = *(ptr_u *)&g_14a9b1b48;
                v217 = v216->vt->vf39(v216, 0);
                v214->f0x58_64 = v214->f0x58_64 | v217;
                v218 = *(ptr_u *)&g_14a9b1b48;
                v219 = v218->vt->vf39(v218, 3);
                v214->f0x58_64 = v214->f0x58_64 | v219;
                v220 = *(ptr_u *)&g_14a9b1b48;
                v221 = v220->vt->vf39(v220, 4);
                v214->f0x58_64 = v214->f0x58_64 | v221;
                v214->f0x90_16 = (v214->f0x90_32 & 0xfffffffa) + v84 + 4;
                if ((uint32_t)v195 != 1) {
                    v199 = v_fmuladd32x4(v57, u128(0x4000000040000000, 0x4000000040000000), v199);
                    v205 = v205 + 1;
                    v195 = (uint32_t)v195 - 1;
                } else {
                    break;
                }
            }
            v81 = local_418;
            v82 = *(uint32_u *)local_428;
            v83 = *(uint32_u *)local_3c8;
            local_430 = *(uint64_u *)local_3b8;
        }
        v60 = *(ptr_u *)local_450;
        v222 = (struct class_1466998a0 *)local_3a0;
        if ((*(uint8_t *)local_398 & 1) != 0) {
            return;
        }
        sub_141b09c80(a1, local_108, v222);
        v223 = *(uint32_u *)local_108;
        v224 = *(uint32_u *)&local_108[4];
        v225 = *(uint32_u *)&local_108[8];
        v222->vt->vf17(v222, local_358);
        v226 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), *(uint128_u *)&local_358[32], v_fmuladd32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), *(uint128_u *)&local_358[16], v_fmul32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), *(uint128_u *)local_358))), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v81), v81, 0, 1, 6, 3);
        v227 = v_fsub32x4(v81, v226);
        v228 = v_fmul32x4(v227, v227);
        v229 = (uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
        v230 = v_shuffle32x4(v229, v229, 0, 0, 0, 0);
        v231 = rsqrtps(v230);
        if ((v_fcmp_uge32x4(v57, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v230) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231), v230)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v232 = *(uint128_t *)((void *)v60 + 1040);
            *(uint128_t *)&local_318[304] = v232;
            v233 = v_shuffle32x4(v_fadd32x4(v232, v_shuffle32x4(v226, v81, 0, 1, 6, 6)), *(uint128_u *)&local_318[304], 0, 1, 2, 7);
            *(uint128_t *)&local_318[288] = v232;
            v234 = v_fround_rtz32x4(v_fmul32x4(v73, v233));
            v235 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v234));
            v236 = v_shuffle32x4(v_shuffle32x4(v233, v_fmuladd32x4(v_fneg32x4(v234), u128(0x4200000042000000, 0x4200000042000000), v233), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v233), 0, 1, 2, 7);
            v237 = v_shuffle32x4(v_fadd32x4(v232, v_shuffle32x4(v81, v81, 0, 1, 6, 6)), *(uint128_u *)&local_318[288], 0, 1, 2, 7);
            local_448 = v236;
            v238 = v_fround_rtz32x4(v_fmul32x4(v73, v237));
            v239 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v238));
            v240 = v_shuffle32x4(v_shuffle32x4(v237, v_fmuladd32x4(v_fneg32x4(v238), u128(0x4200000042000000, 0x4200000042000000), v237), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v237), 0, 1, 2, 7);
            v241 = as_f32(rcpss((uint32_t)local_3d8));
            v242 = f32_fma(f32_fma(v241, as_f32((uint32_t)*(uint128_t *)local_378), 1.0f), v241, v241) * as_f32(local_454);
            *(uint128_t *)&local_318[272] = v_sub16x8(v236, v240);
            v243 = f32_to_i64_trunc(f32_round_ceil(v242));
            v244 = v_shuffle32x4(v_fsub32x4(v236, v240), *(uint128_u *)&local_318[272], 0, 1, 2, 7);
            if (v243 == 0) {
                return;
            }
            v245 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v244, v244, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v246 = v_fmuladd32x4(v_shuffle64x2(v245, v245, 1, 3), 0x4200000042000000, v244);
            v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
            v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
            v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
            v250 = rsqrtps(v249);
            v251 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v249), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v250, v250), v249), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250), v246), 0x3f800000), v57);
            v252 = (uint32_t)v83 + 130;
            do {
                v253 = local_3e8;
                *(uint128_t *)&local_318[256] = v_fadd32x4(v253, v_shuffle32x4(v237, v237, 2, 2, 6, 6));
                v254 = v_shuffle32x4(v240, *(uint128_u *)&local_318[256], 0, 1, 6, 3);
                *(uint128_t *)&local_318[240] = v_fadd32x4(v253, v_shuffle32x4(v233, v233, 2, 2, 6, 6));
                v255 = v_shuffle32x4(local_448, *(uint128_u *)&local_318[240], 0, 1, 6, 3);
                *(uint128_t *)&local_318[224] = v254;
                v256 = v_shuffle32x4(v_fsub32x4(v254, v251), *(uint128_u *)&local_318[224], 0, 1, 2, 7);
                *(uint128_t *)&local_318[208] = v255;
                v257 = v_fround_rtz32x4(v_fmul32x4(v73, v256));
                v258 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v257));
                v259 = v_shuffle32x4(v_fadd32x4(v251, v255), *(uint128_u *)&local_318[208], 0, 1, 2, 7);
                v260 = v_fround_rtz32x4(v_fmul32x4(v73, v259));
                v261 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v260));
                v262 = (struct s_141ca8e40_56 *)sub_140b98160(a1, v252, v70);
                *(uint128_t *)local_358 = v_shuffle32x4(v_shuffle32x4(v259, v_fmuladd32x4(v_fneg32x4(v260), u128(0x4200000042000000, 0x4200000042000000), v259), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v259), 0, 1, 2, 7);
                *(uint128_t *)local_318 = v_shuffle32x4(v_shuffle32x4(v256, v_fmuladd32x4(v_fneg32x4(v257), u128(0x4200000042000000, 0x4200000042000000), v256), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v258, v258, 0, 0, 0, 0), v256), 0, 1, 2, 7);
                sub_140b980e0(v262, local_318, local_358, v57);
                v263 = *(ptr_u *)&g_14a9b1b48;
                v262->f0x50_64 = v263->vt->vf39(v263, 13, local_358, v57);
                v264 = *(ptr_u *)&g_14a9b1b48;
                v265 = v264->vt->vf39(v264, 0);
                v262->f0x58_64 = v262->f0x58_64 | v265;
                v266 = *(ptr_u *)&g_14a9b1b48;
                v267 = v266->vt->vf39(v266, 3);
                v262->f0x58_64 = v262->f0x58_64 | v267;
                v268 = *(ptr_u *)&g_14a9b1b48;
                v269 = v268->vt->vf39(v268, 4);
                v262->f0x58_64 = v262->f0x58_64 | v269;
                v270 = v262->f0x90_32 & 0xfffffffa;
                local_3e8 = v_fmuladd32x4(v57, u128(0x4000000040000000, 0x4000000040000000), v253);
                v262->f0x90_16 = v270 + v84 + 4;
                v252 = v252 + 1;
                v243 = v243 - 1;
            } while (v243 != 0);
            return;
        }
        v52 = *(ptr_u *)local_408;
        v271 = local_3f0;
        v272 = local_3f4;
        v273 = local_3ec;
    } else {
        v274 = local_3d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_454 = as_u32(as_f32((uint32_t)v44) * 0.8f);
        *(uint128_t *)local_378 = v274;
        local_3e8 = v_fmuladd32x4(v46, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v57);
        v271 = v58;
        v272 = (uint32_t)v58 + 1;
        v273 = v51 != 0.0f;
        v83 = 0;
    }
    v275 = sub_1412eed00(v52, v271);
    v276 = (struct s_141ca8e40_54 *)sub_1412eed00(v52, v272);
    v277 = v276->f0x13c_32;
    v278 = v_shuffle32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)v276 + 240), *(uint128_u *)(v275 + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
    v279 = *(uint128_t *)((void *)v60 + 1040);
    *(uint128_t *)&local_318[416] = v279;
    v280 = v_shuffle32x4(v_fadd32x4(v278, v279), *(uint128_u *)&local_318[416], 0, 1, 2, 7);
    v281 = v276->f0x6c_f32;
    v282 = v276->f0x6c_32;
    local_418 = u128(0x100000001, 0x100000001);
    v283 = (struct s_140b98260_0 *)local_390;
    *(uint64_u *)local_3c8 = 0x8000000080000000;
    *(uint64_u *)&local_3c8[8] = 0x8000000080000000;
    v284 = (uint128_t)as_u32(v281 * 0.63661975f);
    v285 = v_shuffle32x4(v284, v284, 0, 0, 0, 0);
    v286 = v_ftosi_rtz32x4(v_fadd32x4(v285, (v285 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v287 = v_sitof32x4(v286);
    v288 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v287, v_fmuladd32x4(v287, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v282, v282, 0, 0, 0, 0)));
    v289 = v_fmul32x4(v288, v288);
    v290 = v_fmuladd32x4(v_fmul32x4(v289, v288), v_fmuladd32x4(v289, v_fmuladd32x4(v289, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v288);
    *(uint64_u *)local_428 = 0x200000002;
    *(uint64_u *)&local_428[8] = 0x200000002;
    v291 = v_fmuladd32x4(v289, v_fmuladd32x4(v289, v_fmuladd32x4(v289, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v292 = v286 & u128(0x100000001, 0x100000001);
    v293 = v_select32x4(v_eq32x4(v292, 0), v290, v291);
    v294 = v_select32x4(v_sub32x4(0, v292), v290, v291);
    v295 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v296 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v295), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v295, v295);
    v297 = v_fround_rtz32x4(v_fmul32x4(v296, v280));
    v298 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v297));
    v299 = v_shuffle32x4(v_shuffle32x4(v280, v_fmuladd32x4(v_fneg32x4(v297), u128(0x4200000042000000, 0x4200000042000000), v280), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v280), 0, 1, 2, 7);
    *(uint64_u *)local_388 = 0x100000001;
    *(uint64_u *)&local_388[8] = 0x100000001;
    v300 = 0;
    v301 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v286, v_eq32x4(v293, v293)) & u128(0x200000002, 0x200000002), 0), v294, v294 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v286 & u128(0x200000002, 0x200000002), 0), v293, v293 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, -1, -1);
    do {
        *(uint32_u *)local_450 = v300;
        *(uint128_t *)local_3b8 = v301;
        *(uint128_t *)&local_318[400] = v299;
        v302 = v_shuffle32x4(v_fadd32x4(v301, v299), *(uint128_u *)&local_318[400], 0, 1, 2, 7);
        v303 = v_fround_rtz32x4(v_fmul32x4(v296, v302));
        v304 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v303));
        v305 = v_shuffle32x4(v_shuffle32x4(v302, v_fmuladd32x4(v303, u128(0xc2000000c2000000, 0xc2000000c2000000), v302), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v304, v304, 0, 0, 0, 0), v302), 0, 1, 2, 7);
        v306 = as_f32(rcpss((uint32_t)local_3d8));
        v307 = f32_fma(f32_fma(v306, *(float_u *)local_378, 1.0f), v306, v306) * as_f32(local_454);
        *(uint128_t *)&local_318[384] = v_sub16x8(v305, v299);
        v308 = f32_to_i64_trunc(f32_round_ceil(v307));
        v309 = v_shuffle32x4(v_fsub32x4(v305, v299), *(uint128_u *)&local_318[384], 0, 1, 2, 7);
        v310 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v309, v309, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v311 = v_fmuladd32x4(v_shuffle64x2(v310, v310, 1, 3), 0x4200000042000000, v309);
        if (v308 == 0) {
            v312 = (uint32_t)v83;
        } else {
            v313 = local_3e8;
            *(uint128_t *)local_408 = v_shuffle32x4(v302, v302, 2, 2, 6, 6);
            v314 = v_shuffle32x4(v_fmul32x4(v311, v311), 0, 0, 1, 2, 7);
            v315 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
            v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
            v317 = rsqrtps(v316);
            local_448 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v316), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v317, v317), v316), u128(0x3f0000003f000000, 0x3f0000003f000000)), v317, v317), v311), 0x3f800000), v57);
            do {
                v312 = (uint32_t)(v83 + 1);
                *(uint128_t *)&local_318[368] = v_fadd32x4(v313, v_shuffle32x4(v280, v280, 2, 2, 6, 6));
                v318 = v_shuffle32x4(v299, *(uint128_u *)&local_318[368], 0, 1, 6, 3);
                *(uint128_t *)&local_318[352] = v_fadd32x4(v313, *(uint128_u *)local_408);
                v319 = v_shuffle32x4(v305, *(uint128_u *)&local_318[352], 0, 1, 6, 3);
                v320 = local_448;
                *(uint128_t *)&local_318[336] = v318;
                v321 = v_shuffle32x4(v_fsub32x4(v318, v320), *(uint128_u *)&local_318[336], 0, 1, 2, 7);
                *(uint128_t *)&local_318[320] = v319;
                v322 = v_fround_rtz32x4(v_fmul32x4(v296, v321));
                v323 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v322));
                v324 = v_shuffle32x4(v_fadd32x4(v319, v320), *(uint128_u *)&local_318[320], 0, 1, 2, 7);
                v325 = v_fround_rtz32x4(v_fmul32x4(v296, v324));
                v326 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v325));
                v327 = (struct s_141ca8e40_55 *)sub_140b98160(v283, (uint32_t)v83 + 130, (void *)a1 + 144);
                *(uint128_t *)local_358 = v_shuffle32x4(v_shuffle32x4(v324, v_fmuladd32x4(v_fneg32x4(v325), u128(0x4200000042000000, 0x4200000042000000), v324), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v324), 0, 1, 2, 7);
                *(uint128_t *)local_318 = v_shuffle32x4(v_shuffle32x4(v321, v_fmuladd32x4(v_fneg32x4(v322), u128(0x4200000042000000, 0x4200000042000000), v321), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v323, v323, 0, 0, 0, 0), v321), 0, 1, 2, 7);
                sub_140b980e0(v327, local_318, local_358, v57);
                v328 = *(ptr_u *)&g_14a9b1b48;
                v327->f0x50_64 = v328->vt->vf39(v328, 13, local_358, v57);
                v329 = *(ptr_u *)&g_14a9b1b48;
                v330 = v329->vt->vf39(v329, 0);
                v327->f0x58_64 = v327->f0x58_64 | v330;
                v331 = *(ptr_u *)&g_14a9b1b48;
                v332 = v331->vt->vf39(v331, 3);
                v327->f0x58_64 = v327->f0x58_64 | v332;
                v333 = *(ptr_u *)&g_14a9b1b48;
                v334 = v333->vt->vf39(v333, 4);
                v327->f0x58_64 = v327->f0x58_64 | v334;
                v327->f0x90_16 = (v327->f0x90_32 & 0xfffffffa) + (uint64_t)v273 + 4;
                v313 = v_fmuladd32x4(v57, u128(0x4000000040000000, 0x4000000040000000), v313);
                v83 = v312;
                v308 = v308 - 1;
            } while (v308 != 0);
        }
        v335 = *(uint128_t *)local_388;
        v336 = *(uint128_t *)local_428;
        v337 = v_sitof32x4(v335);
        v338 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v337, v_fmuladd32x4(v337, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        v339 = v_fmul32x4(v338, v338);
        v340 = v_fmuladd32x4(v339, v_fmuladd32x4(v339, v_fmuladd32x4(v339, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v341 = *(uint128_t *)local_3c8;
        v342 = v_fmuladd32x4(v_fmul32x4(v339, v338), v_fmuladd32x4(v339, v_fmuladd32x4(v339, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v338);
        v343 = v335 & local_418;
        v344 = v_select32x4(v_eq32x4(v343, 0), v342, v340);
        v345 = v_select32x4(v_sub32x4(0, v343), v342, v340);
        v346 = *(uint128_t *)local_3b8;
        v347 = *(uint32_u *)local_450;
        v348 = v_fmul32x4(v_select32x4(v_eq32x4(v335 & v336, 0), v344, v344 ^ v341), v346);
        v349 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v335, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v336, 0), v345, v345 ^ v341), v346);
        v350 = v_shuffle32x4(v349, v349, 1, 0, 7, 7);
        v351 = v_fadd32x4(v348, v350);
        v300 = v347 + 1;
        v301 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v350, v348), v351, 0, 4, 1, 5), v_shuffle32x4(v346, v351, 2, 1, 5, 7), 2, 1, 4, 6);
        v83 = (uint32_t)v312;
    } while (v347 != 3);
    return;
}
