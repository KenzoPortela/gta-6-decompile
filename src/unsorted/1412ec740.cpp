#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412ec740.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140057970.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14013d470.h"
#include "unsorted/140165f30.h"
#include "unsorted/140269d30.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14049e200.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/1413a56a0.h"
#include "unsorted/1413a5a30.h"
#include "unsorted/1413a5d60.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/141623b10.h"
#include "unsorted/141680ec0.h"
#include "unsorted/14169e930.h"
#include "unsorted/141873e60.h"
#include "unsorted/144366f80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62380.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/145010070.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145065a00.h"
#include "unsorted/145647140.h"
#include "unsorted/145750760.h"
#include "unsorted/1457507b0.h"
#include "unsorted/145bad0c0.h"
#include "unsorted/145f31df0.h"

void sub_1412ec740(struct s_1412ec740_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_1412ec7d0(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_3b68)));
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_1412ec7d0(struct s_1412ec800_0 *a1, struct class_1466998a0 *a2)
{
    sub_1412ec800(a1, a2);
    sub_1412eca50(a1, a2); return;
}

void sub_1412ec800(struct s_1412ec800_0 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v3;
    struct s_1412ec800_32 *v2;
    uint64_t v4;
    uint32_t v5;
    struct s_1412ec800_34 *v6, *v9;
    float v7, v12, v14;
    struct s_1412ec800_40 *v8;
    uint128_t v10, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1412ec800_35 *v11;
    struct s_1412ec800_36 *v13;
    struct s_1412ec800_39 *v16;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = (void *)a1->f0x20_64;
    if (*(uint8_t *)(((char *)(v1)) + 1841) != 1 || *(uint8_t *)(((char *)(v1)) + 169) != 1) {
        return;
    }
    v2 = (struct s_1412ec800_32 *)a1->f0xf40_64;
    v3 = ((char *)((void *)v2)) + 560;
    v4 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), v2->f0x78c_32);
    v5 = (uint32_t)v4 + 1;
    if (v5 == v2->f0x24c_32) {
        v6 = (struct s_1412ec800_34 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
        v7 = v6->f0x160_f32 + v6->f0x140_f32;
    } else if ((*(uint8_t *)(sub_1412eed10(((struct s_140a584c0_0 *)(v3)), v5) + 228) & 2) != 0) {
        v8 = (struct s_1412ec800_40 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), v5);
        v7 = f32_fma(v8->f0xa4_f32, v8->f0x140_f32, v8->f0x160_f32);
    } else {
        v9 = (struct s_1412ec800_34 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
        v7 = v9->f0x160_f32 + v9->f0x140_f32;
    }
    v10 = sub_141570640(a1);
    v11 = (struct s_1412ec800_35 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
    v12 = v11->f0x160_f32 + v11->f0x140_f32;
    v13 = (struct s_1412ec800_36 *)sub_1412eed20(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4);
    if (!(0.85f > as_f32((uint32_t)v10))) {
        return;
    }
    v14 = v13->f0x160_f32;
    if (!(v7 > f32_fma(v12 - v14, as_f32((uint32_t)v10), v14))) {
        return;
    }
    a2->vt->vf22(a2, &local_b8);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v15 = local_b8;
    } else {
        v16 = (struct s_1412ec800_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v17 = v16->f0x40_32;
        v18 = v16->f0x44_32;
        v19 = v16->f0x48_32;
        a2->vt->vf17(a2, local_a8);
        v20 = *(uint128_t *)local_a8;
        v21 = *(uint128_t *)&local_a8[32];
        v22 = *(uint128_t *)&local_a8[16];
        v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0))))), local_b8);
    }
    a2->vt->vf17(a2, local_a8);
    v25 = (uint32_t)v15;
    *(uint128_t *)(((char *)((void *)a1)) + 3840) = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_a8)));
    return;
}

void sub_1412eca50(struct s_1412eca50_0 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v4, *v106, *v141;
    struct s_1412eca50_32 *v2;
    int32_t v3, v342;
    uint64_t v5, v6, v7, v26, v73, v77, v100, v103, v105, v109, v126, v206, v208, v211, v213, v255, v260,
        v270, v275, v289, v294, v305, v334, v348;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29,
        v31, v33, v34, v36, v37, v38, v39, v41, v42, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v65, v66, v67, v68, v69, v76, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v89, v90, v97, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v205, v212, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v258, v259, v261, v262, v263, v264, v265,
        v266, v267, v268, v269, v273, v274, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285,
        v286, v287, v288, v292, v293, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v306,
        v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322,
        v323, v324, v325, v326, v327, v328, v329, v330, v333, v335, v336, v339, v340, v343, v346, v347,
        v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375;
    struct s_1412eca50_33 *v25;
    uint8_t v27, v30, v32, v40, v45, v63, v72, v88, v204, v207, v341;
    uint32_t v28, v35, v43, v44, v70, v71, v75, v94, v95, v102, v107, v108, v210, v215, v257, v272, v291,
        v331, v338, v344;
    bool v46, v64;
    struct s_1412eca50_40 *v74;
    struct class_1465e2470 *v91;
    struct class_14633d7c0 *v92;
    struct class_14633d7c0 *v93;
    struct s_1412eca50_41 *v96;
    uint16_t v98;
    struct s_1412eca50_44 *v99;
    struct s_1412eca50_43 *v101, *v104;
    float v186;
    struct s_1412eca50_47 *v209;
    struct s_1412eca50_49 *v214;
    struct s_1412eca50_52 *v256;
    struct s_1412eca50_54 *v271;
    struct s_1412eca50_56 *v290;
    struct s_1412eca50_57 *v332;
    struct s_1450661f0_0 *v337;
    struct s_1412eca50_58 *v345;
    uint8_t local_748[16];
    uint64_t local_730;
    uint128_t local_728;
    uint8_t local_718[32];
    uint8_t local_6f8[32];
    uint8_t local_6d8[28];
    uint8_t local_6b8[64];
    uint128_t local_678;
    uint8_t local_668[160];
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint8_t local_5a8[64];
    uint8_t local_558[64];
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[12];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[12];
    uint8_t local_358[64];
    uint8_t local_128[64];

    v1 = (void *)a1->f0x20_64;
    if (*(uint8_t *)(((char *)(v1)) + 1841) != 1) {
        return;
    }
    if ((a1->f0xf7a_8 & 2) == 0) {
        return;
    }
    v2 = (struct s_1412eca50_32 *)a1->f0xf40_64;
    v3 = v2->f0x78c_32;
    v4 = ((char *)((void *)v2)) + 560;
    *(ptr_u *)local_748 = v2;
    v5 = sub_1415707e0(((struct s_140a584c0_0 *)(v4)), (uint32_t)v3);
    v6 = sub_1412eed00(((struct s_140a584c0_0 *)(v4)), (uint32_t)v5);
    if (v3 < 0) {
        v7 = *(uint64_u *)local_748 + 1120;
    } else {
        v7 = sub_1415707a0(((struct s_140a584c0_0 *)(v4)), (uint32_t)v3) + 264;
    }
    v8 = *(uint64_u *)v7;
    sub_141570d30(a1, local_668, ((struct class_146696f80 *)(a2)));
    a2->vt->vf19(a2, &local_378, 1);
    v9 = local_378;
    a2->vt->vf17(a2, local_358);
    v10 = *(uint128_t *)&local_358[16];
    v11 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v10, v_shuffle32x4(v10, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)), v9);
    a2->vt->vf17(a2, local_5a8);
    v12 = *(uint128_t *)&local_5a8[48];
    v13 = (uint32_t)v11;
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_5a8[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_5a8[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_5a8, v12)));
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    v17 = *(uint128_t *)(*(uint64_u *)local_748 + 1040);
    *(uint128_t *)&local_668[144] = v17;
    v18 = v_shuffle32x4(v_fadd32x4(v17, v8), *(uint128_u *)&local_668[144], 0, 1, 2, 7);
    v19 = *(uint128_t *)local_668;
    v20 = v_fround_rtz32x4(v_fmul32x4(v18, v16));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    *(uint128_t *)&local_668[128] = v_sub16x8(v19, v22);
    v23 = v_shuffle32x4(v_fsub32x4(v19, v22), *(uint128_u *)&local_668[128], 0, 1, 2, 7);
    if (*(uint8_t *)(((char *)(v1)) + 169) != 1) {
        return;
    }
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = (struct s_1412eca50_33 *)sub_1412eed00(((struct s_140a584c0_0 *)(v4)), (uint32_t)v5 + 1);
    v26 = sub_1415707e0(((struct s_140a584c0_0 *)(v4)), *(uint32_u *)(a1->f0xf40_64 + 1932));
    v27 = a1->f0x60_8;
    local_730 = v6;
    if (v27 < 2) {
        v28 = v27 == 0;
    } else {
        v28 = a1->f0x1060_32;
    }
    v29 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    v30 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v28) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_5a8))->ctor_2(a2, v30, 1 - v28);
    *(ptr_u *)local_5a8 = (void *)&g_14669b0e0;
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5a8[8] + 0x3b30) + 8))));
    v31 = sub_14169fac0(((struct s_140a584c0_0 *)(v4)), (uint32_t)v26, sub_141570640(a1));
    v32 = a1->f0x60_8;
    v33 = (uint32_t)v31;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    if (v32 < 2) {
        v35 = v32 == 0;
    } else {
        v35 = a1->f0x1060_32;
    }
    sub_1403a4260(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v35) * 560 + 176)), local_6b8, a2);
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_388);
    v36 = *(uint128_t *)local_6b8;
    a2->vt->vf19(a2, &local_398, 1);
    v37 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_398, v36), local_388), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    a2->vt->vf17(a2, local_358);
    v39 = *(uint128_u *)&local_358[16];
    v40 = a1->f0xf78_64;
    v41 = rcpps(v34);
    v42 = v_fmul32x4(v29, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((v40 & 1) == 0) {
        v43 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v4)), *(uint32_u *)(a1->f0xf40_64 + 1932) + 1) + 1;
        v44 = (uint32_t)sub_14013d470(*(uint32_u *)(*(uint64_u *)local_748 + 588));
        local_3a8 = v42;
        sub_1415d2ad0(a1, local_358, ((struct class_146699e40 *)(a2)), &local_3a8, v43 == v44, 0, 0);
        v40 = a1->f0xf78_64;
        v42 = *(uint128_t *)local_358;
    }
    sub_1412ee8c0(((struct s_140a584c0_0 *)(v4)), local_6f8, (uint32_t)v26, 1.0f);
    v45 = v40 & 1;
    v46 = v45 == 0;
    if (v46) {
        v47 = u128(0xbecccccdbecccccd, 0xbecccccdbecccccd);
    } else {
        v47 = u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd);
    }
    if (v46) {
        v48 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
    } else {
        v48 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    }
    v49 = *(uint128_t *)local_6f8;
    *(uint128_t *)&local_668[16] = v12;
    v50 = v_shuffle32x4(v15, v12, 0, 1, 2, 7);
    *(uint128_t *)&local_6f8[16] = v15;
    v51 = v_fmul32x4(v42, v49);
    v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = *(uint32_u *)&local_6f8[4];
    v54 = *(uint32_u *)local_6f8;
    v55 = v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v56 = v_fmul32x4(v42, v55);
    v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v59 = v_fmuladd32x4(v55, v58, v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v47), v48), v49));
    if (v45 == 0) {
        a2->vt->vf61(a2, local_3b8, v49, v58);
        v60 = *(uint32_u *)local_3b8;
        v61 = *(uint32_u *)&local_3b8[4];
        v62 = *(uint32_u *)&local_3b8[8];
        a2->vt->vf17(a2, local_358);
        v63 = a1->f0x60_8;
        v64 = v63 == 0;
        v65 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&local_358[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_358[16], v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_358)));
        v66 = (uint32_t)-(int32_t)v64;
        v67 = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65);
        v68 = v_fmul32x4(v67, v_fsub32x4(v59, v29));
        v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_shuffle32x4(v69, v69, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (v63 < 2) {
                v70 = v64;
            } else {
                v70 = a1->f0x1060_32;
            }
            v71 = 1 - v70;
            v72 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v70) + 140);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_5a8))->ctor_2(a2, v72, v71);
            *(ptr_u *)local_5a8 = (void *)&g_14669b0e0;
            a2->vt->vf19(a2, &local_5b8, 1, v71);
            v73 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5a8[8] + 0x3b30) + 8))));
            v74 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_5a8[8]));
            v75 = *(uint32_u *)(v73 + ((int64_t)*(int32_u *)&local_5a8[24] << 2) + 76);
            if (v75 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v74->f0x8_64)))) {
                v76 = 0;
            } else {
                v77 = VCALL(v74, 30)(v74, v75);
                VCALL(v74, 33)(v74, (uint32_t)v77, local_358);
                v76 = *(uint128_t *)&local_358[16];
            }
            v78 = v_fsub32x4(v76, local_5b8);
            a2->vt->vf17(a2, local_358);
            v79 = (uint32_t)v78;
            v80 = v_fmul32x4(v67, v59);
            v81 = v_fmul32x4(v67, v29);
            v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v85 = v_fmul32x4(v67, v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), *(uint128_u *)&local_358[32], v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), *(uint128_u *)&local_358[16], v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)local_358))));
            v86 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) + -0.1f);
            v87 = v_fmax_x86_32x4(v_fmin_x86_32x4(v83, v_shuffle32x4(v86, v86, 0, 0, 0, 0)), v_shuffle32x4(v84, v84, 0, 0, 0, 0));
            if ((v_fcmp_une32x4(v87, v83) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                local_3c8 = v67;
                local_3d8 = v59;
                local_4a8 = v_fmul32x4(v67, v87);
                ((struct class_1466a2700 *)(local_358))->sub_145750760(&local_3d8, &local_4a8, &local_3c8);
                v59 = *(uint128_t *)local_358;
            }
        }
    }
    *(ptr_u *)local_358 = (void *)&g_1466a2700;
    *(uint64_u *)&local_358[8] = 0x100000010;
    *(uint16_u *)&local_358[16] = 0;
    sub_1412ef870(((uint64_t)(a1)), a2, ((struct class_1466a2700 *)(local_358)));
    v88 = *(uint8_t *)&g_149fee3e0;
    local_728 = v16;
    *(uint64_u *)&local_718[16] = 0x8000000080000000;
    *(uint64_u *)&local_718[24] = 0x8000000080000000;
    if (v88 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 != 0) {
            v89 = v16;
            v90 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v91 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v91 == NULL) {
                v92 = NULL;
            } else {
                ((struct class_1465e2470 *)(v91))->ctor();
                v92 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v92 != NULL) {
                    v92->f0x8_64 = 0x100000001;
                    v92->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v92->f0x10_64 = (uint64_t)v91;
                }
            }
            v93 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (v93 != NULL) {
                v94 = v93->f0x8_32;
                v93->f0x8_32 = v94 - 1;
                if (v94 == 1) {
                    v93->vt->vf1(v93);
                    v95 = v93->f0xc_32;
                    v93->f0xc_32 = v95 - 1;
                    if (v95 == 1) {
                        v93->vt->vf2(v93);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v91;
            *(ptr_u *)&g_149fee410 = v92;
            *(uint8_t *)&g_149fee3e0 = 1;
            v89 = local_728;
            v90 = *(uint128_t *)&local_718[16];
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    } else {
        v89 = v16;
        v90 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v96 = ((struct s_1412eca50_41 *)(*(ptr_u *)&g_149fee408));
    v97 = v_fround_rtz32x4(v_fmul32x4(v50, v16));
    v98 = v96->f0x48_16;
    if (v98 == 0) {
        v99 = (struct s_1412eca50_44 *)local_730;
        v100 = 0;
    } else {
        v101 = (struct s_1412eca50_43 *)v96->f0x40_64;
        v102 = *(uint32_u *)(a1->f0xf48_64 + 24);
        v103 = v98;
        v104 = v101;
        do {
            v105 = v103 >> 1;
            v106 = ((char *)((void *)v104)) + (v105 << 4);
            v107 = *(uint32_u *)v106;
            v103 = v107 >= v102 ? v105 : ~v105 + v103;
            v104 = (struct s_1412eca50_43 *)(v107 < v102 ? (uint64_t)v106 + 16 : (uint64_t)v104);
        } while ((int64_t)v103 > 0);
        if ((uint64_t)v104 == (uint64_t)v101 + ((uint32_t)v98 << 4)) {
            v99 = (struct s_1412eca50_44 *)local_730;
            v100 = 0;
        } else {
            v99 = (struct s_1412eca50_44 *)local_730;
            if (v104->f0x0_32 != v102) {
                v100 = 0;
            } else {
                v100 = v104->f0x8_64;
            }
        }
    }
    v108 = a1->f0x1084_32;
    v109 = a1->f0xf40_64 + 560;
    *(ptr_u *)local_558 = (void *)&g_14669b930;
    *(uint64_u *)&local_558[8] = v109;
    *(ptr_u *)&local_558[16] = local_358;
    *(uint64_u *)&local_558[24] = v100;
    *(uint8_t *)&local_558[32] = (uint8_t)(v108 >> 13) & 1;
    *(uint8_t *)&local_558[33] = 1;
    v110 = sub_141570690(a1);
    v111 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v110) - a1->f0x48_f32, 0.0f));
    local_3e8 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
    sub_1412ee850(a2, &local_3e8, local_128, local_6d8);
    v112 = *(uint128_t *)local_128;
    a2->vt->vf17(a2, local_5a8);
    v113 = *(uint128_t *)&local_5a8[16];
    v114 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v113, v_shuffle32x4(v113, *(uint128_u *)&local_5a8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v112);
    a2->vt->vf17(a2, local_6b8);
    v115 = *(uint128_t *)&local_6b8[48];
    v116 = (uint32_t)v114;
    v117 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), *(uint128_u *)&local_6b8[32], v_fmuladd32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), *(uint128_u *)&local_6b8[16], v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_6b8, v115)));
    v118 = v_shuffle32x4(v117, v115, 0, 1, 2, 7);
    v119 = v_fround_rtz32x4(v_fmul32x4(v118, v89));
    v120 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
    v121 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v118), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v115), 0, 1, 2, 7);
    *(uint128_t *)&local_668[112] = v121;
    v122 = v_shuffle32x4(v_fadd32x4(v121, (uint128_t)(uint64_t)v59), *(uint128_u *)&local_668[112], 0, 1, 2, 7);
    v123 = v25->f0x104_32;
    v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
    v125 = v_fround_rtz32x4(v_fmul32x4(v122, v89));
    v126 = *(uint64_u *)local_748 + 660;
    v127 = -(v25->f0x14c_32 & 1);
    v128 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
    v129 = v25->f0xf8_64;
    v130 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v122), 0, 1, 2, 7);
    v131 = v25->f0x100_32;
    v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
    v133 = v_shuffle32x4(v124, v90 ^ v132, 0, 4, 1, 5);
    v134 = *(uint128_t *)local_668;
    *(uint128_t *)&local_668[96] = v_sub16x8(v130, v134);
    v135 = v_shuffle32x4(v_fsub32x4(v130, v134), *(uint128_u *)&local_668[96], 0, 1, 2, 7);
    v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v137 = v_fmuladd32x4(v_shuffle64x2(v136, v136, 1, 3), 0x4200000042000000, v135);
    v138 = v99->f0xf0_64;
    local_4c8 = v25->f0xf0_64;
    local_4b8 = v138;
    sub_1413a5960(&local_3f8, &local_4b8, &local_4c8);
    v139 = v_fadd32x4(v137, local_3f8);
    *(uint128_t *)local_6b8 = 0;
    *(uint64_u *)&local_6b8[16] = 0xffffffff;
    *(uint8_t *)&local_6b8[24] = 0;
    local_418 = v_shuffle32x4(v132, v124, 0, 5, 2, 3);
    local_428 = v_fadd32x4(v137, v_shuffle32x4(v129, v129, 0, 1, 4, 4));
    local_408 = v_select32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v133, v90 ^ v133);
    local_3f8 = v139;
    sub_141688e90(local_5a8, &local_3f8, &local_428, &local_418, ((uint64_t)(&local_408)), v126, ((uint64_t)(((char *)((void *)v25)) + 16)));
    sub_1413a5a30(local_558, local_5a8, ((struct s_1413a5a30_2 *)(local_6b8)));
    v140 = v_fsub32x4(*(uint128_t *)local_6b8, v139);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v140, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v140, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 3) != 0) {
        v59 = v_fadd32x4(v59, v140);
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0) {
        v141 = ((char *)((void *)a1)) + 2944;
    } else {
        v141 = (void *)(a1->f0xf40_64 + 416);
    }
    v142 = *(uint128_t *)v141;
    v143 = *(uint128_t *)local_6f8;
    v144 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
    v145 = sub_141570640(a1);
    v146 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    v147 = (uint128_t)as_u32(as_f32((uint32_t)v145) + -0.5f);
    v148 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v146), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v146, v146), v_shuffle32x4(v147, v147, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((v_fcmp_uge32x4(0, v148) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v149 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
        v150 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
        v151 = *(uint128_t *)&local_718[16];
        v152 = v_fmuladd32x4(v150, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v149, u128(0x3f800000, 0x0)));
        v153 = v_fadd32x4(v152, v152);
        v154 = v_shuffle32x4(v151 ^ v_shuffle32x4(v143, v143, 1, 1, 3, 3), v143, 0, 0, 4, 4);
        v155 = v_fadd32x4(v_fmuladd32x4(v153, v_shuffle32x4(v142, v142, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v150), v_shuffle32x4(v153, v153, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7), v149)));
        v156 = v_fmul32x4(v143, v155);
        v157 = (uint64_t)v155;
        v158 = v_fmul32x4(v_shuffle32x4(v154, v154, 0, 2, 5, 7), v_shuffle64x2(v157, v157, 0, 0));
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = (uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
        v162 = rcpps(v161);
        v163 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v161, u128(0xbf800000bf800000, 0xbf800000bf800000))), v162, v162), v159);
        v164 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v165 = rcpps(v163);
        v166 = v_select32x4(v164, v_fmuladd32x4(v_fmuladd32x4(v163, v165, u128(0xbf800000bf800000, 0xbf800000bf800000)), v165, v_fneg32x4(v165)), v163);
        v167 = v_fmul32x4(v166, v166);
        v168 = v_fmul32x4(v167, v167);
        v169 = v_fmuladd32x4(v_fmuladd32x4(v167, v_fmuladd32x4(v167, v_fmuladd32x4(v167, v_fmuladd32x4(v167, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v168, v168), v166), v_fmuladd32x4(v_fmuladd32x4(v167, v_fmuladd32x4(v167, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v167, v166), v_fadd32x4(v164 & ((v163 & v151) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v166)));
        v170 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v161, 0), v_select32x4(v_fcmp_olt32x4(0, v159), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v161, 0), v_fadd32x4(v169, v_select32x4(v_fcmp_olt32x4(v159, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v169)), v148);
        v171 = v_fmul32x4(v170, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v172 = v_ftosi_rtz32x4(v_fadd32x4(v171, (v151 & v171) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v173 = v_sitof32x4(v172);
        v174 = v_fmuladd32x4(v173, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v173, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v170));
        v175 = v_fmul32x4(v174, v174);
        v176 = v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v177 = v_fmuladd32x4(v_fmul32x4(v175, v174), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v174);
        v178 = v172 & u128(0x100000001, 0x100000001);
        v179 = v_select32x4(v_eq32x4(v178, 0), v177, v176);
        v180 = v_select32x4(v_sub32x4(0, v178), v177, v176);
        v181 = v_eq32x4(v172 & u128(0x200000002, 0x200000002), 0);
        v182 = v_fmul32x4(v59, v_select32x4(v181, v179, v151 ^ v179));
        v183 = v_fmul32x4(v59, v_select32x4(v_eq32x4(v_sub32x4(v172, v_eq32x4(v181, v181)) & u128(0x200000002, 0x200000002), 0), v180, v151 ^ v180));
        v184 = v_shuffle32x4(v183, v183, 1, 0, 7, 7);
        v185 = v_shuffle32x4(v_fsub32x4(v184, v182), v_fadd32x4(v182, v184), 4, 1, 2, 3);
        v59 = v_shuffle32x4(v185, v185, 1, 0, 7, 7);
    }
    v186 = a1->f0x48_f32;
    v187 = v_shuffle32x4(v_fmuladd32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v97, v50), *(uint128_u *)&local_6f8[16], 0, 1, 6, 7);
    v188 = v_add16x8(v_shuffle32x4(v144, v144, 0, 0, 0, 0), *(uint128_u *)&local_668[16]);
    if (v186 != 0.0f) {
        v189 = sub_141570640(a1);
        v190 = local_728;
        if (as_f32((uint32_t)v189) > 0.8f) {
            v191 = a1->f0x1010_64;
            local_4e8 = 0;
            local_4d8 = v59;
            local_508 = 0;
            v192 = v_fmul32x4(v191, v191);
            v193 = (uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
            v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
            v195 = rsqrtps(v194);
            local_4f8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v194) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v194);
            sub_140a59550(local_358, &local_4d8, &local_4e8, &local_4f8, ((uint64_t)(&local_508)));
            v196 = v_fsub32x4(*(uint128_t *)local_358, v59);
            v197 = v_fmul32x4(v196, v196);
            v198 = (uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
            v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
            v200 = rsqrtps(v199);
            if (((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v199)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v199)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v201 = sub_141570640(a1);
                v202 = rcpps(u128(0x3dccccc83dccccc8, 0x3dccccc83dccccc8));
                v203 = (uint128_t)as_u32(as_f32((uint32_t)v201) + -0.8f);
                v59 = v_fmuladd32x4(v196, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v202), u128(0x3dccccc83dccccc8, 0x3dccccc83dccccc8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v202, v202), v_shuffle32x4(v203, v203, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59);
            }
        }
    } else {
        v190 = local_728;
    }
    v204 = a1->f0x60_8;
    v205 = v_shuffle32x4(v187, v188, 0, 1, 2, 7);
    if (v204 < 2) {
        v206 = v204 == 0;
    } else {
        v206 = a1->f0x1060_32;
    }
    v207 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v206 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_6d8))->ctor_2(a2, v207, (uint32_t)v206);
    *(ptr_u *)local_6d8 = (void *)&g_14669b0e0;
    v208 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_6d8[8] + 0x3b30) + 8))));
    v209 = ((struct s_1412eca50_47 *)(*(ptr_u *)&local_6d8[8]));
    v210 = *(uint32_u *)(v208 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 76);
    *(ptr_u *)local_368 = v209;
    *(uint32_u *)&local_368[8] = v210;
    v211 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v209->f0x3b30_64 + 8))));
    v212 = *(uint32_u *)&local_668[8];
    v213 = *(int32_u *)&local_6d8[24];
    v214 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_6d8[8]));
    *(uint128_t *)local_748 = v59;
    *(uint128_t *)&local_6f8[16] = v205;
    v215 = *(uint32_u *)(v211 + (v213 << 2) + 60);
    *(ptr_u *)local_718 = v214;
    *(uint32_u *)&local_718[8] = v215;
    *(uint128_t *)&local_668[80] = v205;
    v216 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v59, 4, 5, 2, 3), v205), *(uint128_u *)&local_668[80], 0, 1, 2, 7);
    local_448 = 0;
    v217 = v_fround_rtz32x4(v_fmul32x4(v216, v190));
    v218 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v217));
    v219 = v_shuffle32x4(v216, v_fmuladd32x4(v_fneg32x4(v217), u128(0x4200000042000000, 0x4200000042000000), v216), 4, 5, 2, 3);
    v220 = v_shuffle32x4(v219, v_add16x8(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v216), 0, 1, 2, 7);
    a2->vt->vf17(a2, local_358, v219);
    v221 = *(uint128_t *)&local_358[48];
    *(uint128_t *)&local_668[64] = v_sub16x8(v220, v221);
    v222 = v_shuffle32x4(v_fsub32x4(v220, v221), *(uint128_u *)&local_668[64], 0, 1, 2, 7);
    v223 = *(uint128_t *)&local_358[16];
    v224 = *(uint128_t *)&local_358[32];
    v225 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v222, v222, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v226 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v225, v225, 1, 3), v222);
    v227 = *(uint128_t *)local_358;
    v228 = v_shuffle32x4(v223, 0, 0, 4, 1, 5);
    v229 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v223, v_shuffle32x4(v224, v223, 3, 0, 7, 4), 3, 3, 4, 6));
    v230 = v_shuffle32x4(v227, v224, 0, 4, 1, 5);
    v231 = (uint32_t)v226;
    v232 = rcpps(v229);
    local_458 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v227, v224, 2, 6, 3, 7), v_shuffle32x4(v223, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v226, v226, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v230, v228, 2, 6, 3, 7), v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_shuffle32x4(v230, v228, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v232, v229, u128(0xbf800000bf800000, 0xbf800000bf800000)), v232, v_fneg32x4(v232)));
    sub_1415715b0(((struct s_141571630_0 *)(local_368)), &local_438, &local_458, &local_448);
    v233 = local_438;
    a2->vt->vf17(a2, local_358);
    v234 = *(uint128_t *)&local_358[16];
    v235 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v234, v_shuffle32x4(v234, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)), v233);
    a2->vt->vf17(a2, local_5a8);
    v236 = *(uint128_t *)&local_5a8[48];
    v237 = (uint32_t)v235;
    v238 = v_fmuladd32x4(v_shuffle32x4(v235, v235, 2, 2, 6, 6), *(uint128_u *)&local_5a8[32], v_fmuladd32x4(v_shuffle32x4(v235, v235, 1, 1, 5, 5), *(uint128_u *)&local_5a8[16], v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), *(uint128_u *)local_5a8, v236)));
    v239 = v_shuffle32x4(v238, v236, 0, 1, 2, 7);
    v240 = v_fround_rtz32x4(v_fmul32x4(v239, v190));
    v241 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v240));
    v242 = v_shuffle32x4(v_shuffle32x4(v238, v_fmuladd32x4(v_fneg32x4(v240), u128(0x4200000042000000, 0x4200000042000000), v239), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v236), 0, 1, 2, 7);
    a2->vt->vf17(a2, local_358, v240, v236);
    v243 = *(uint128_t *)&local_358[48];
    *(uint128_t *)&local_668[48] = v_sub16x8(v242, v243);
    v244 = v_shuffle32x4(v_fsub32x4(v242, v243), *(uint128_u *)&local_668[48], 0, 1, 2, 7);
    v245 = *(uint128_t *)&local_358[16];
    v246 = *(uint128_t *)&local_358[32];
    v247 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v244, v244, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v248 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v247, v247, 1, 3), v244);
    v249 = *(uint128_t *)local_358;
    v250 = v_shuffle32x4(v245, 0, 0, 4, 1, 5);
    v251 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v245, v_shuffle32x4(v246, v245, 3, 0, 7, 4), 3, 3, 4, 6));
    v252 = rcpps(v251);
    v253 = v_shuffle32x4(v249, v246, 0, 4, 1, 5);
    v254 = (uint32_t)v248;
    v255 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_6d8[8] + 0x3b30) + 8))));
    v256 = ((struct s_1412eca50_52 *)(*(ptr_u *)&local_6d8[8]));
    v257 = *(uint32_u *)(v255 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 60);
    if (v257 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v256->f0x8_64)))) {
        v258 = u128(0x3f80000000000000, 0x0);
        v259 = 0;
    } else {
        v260 = VCALL(v256, 30)(v256, v257);
        VCALL(v256, 33)(v256, (uint32_t)v260, local_358);
        v258 = *(uint128_t *)local_358;
        v259 = *(uint128_t *)&local_358[16];
        v256 = ((struct s_1412eca50_52 *)(*(ptr_u *)&local_6d8[8]));
    }
    v261 = v_fadd32x4(v258, v258);
    v262 = v_shuffle32x4(v258, v258, 3, 3, 7, 7);
    v263 = v_shuffle32x4(v258, v258, 1, 2, 4, 7);
    v264 = v_shuffle32x4(v258, v258, 2, 0, 5, 7);
    v265 = v_shuffle32x4(v261, v261, 1, 2, 4, 7);
    v266 = v_shuffle32x4(v261, v261, 2, 0, 5, 7);
    v267 = v_fmuladd32x4(v264, v261, v_fmul32x4(v265, v262));
    v268 = v_fmuladd32x4(v_fneg32x4(v262), v266, v_fmul32x4(v263, v261));
    v269 = v_fmuladd32x4(v_fneg32x4(v266), v264, v_fneg32x4(v_fmuladd32x4(v263, v265, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_6b8 = v_shuffle32x4(v268, v_shuffle32x4(v269, v267, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_6b8[16] = v_shuffle32x4(v267, v_shuffle32x4(v268, v269, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_6b8[32] = v_shuffle32x4(v269, v_shuffle32x4(v267, v268, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_6b8[48] = v259;
    v270 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v256->f0x3b30_64 + 8))));
    v271 = ((struct s_1412eca50_54 *)(*(ptr_u *)&local_6d8[8]));
    v272 = *(uint32_u *)(v270 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 68);
    if (v272 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v271->f0x8_64)))) {
        v273 = u128(0x3f80000000000000, 0x0);
        v274 = 0;
    } else {
        v275 = VCALL(v271, 30)(v271, v272);
        VCALL(v271, 33)(v271, (uint32_t)v275, local_358);
        v273 = *(uint128_t *)local_358;
        v274 = *(uint128_t *)&local_358[16];
        v271 = ((struct s_1412eca50_54 *)(*(ptr_u *)&local_6d8[8]));
    }
    v276 = v_fadd32x4(v273, v273);
    v277 = v_shuffle32x4(v273, v273, 3, 3, 7, 7);
    v278 = v_shuffle32x4(v273, v273, 1, 2, 4, 7);
    v279 = v_shuffle32x4(v273, v273, 2, 0, 5, 7);
    v280 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v248, v248, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v249, v246, 2, 6, 3, 7), v_shuffle32x4(v245, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v253, v250, 2, 6, 3, 7), v_shuffle32x4(v248, v248, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_shuffle32x4(v253, v250, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v252, v251, u128(0xbf800000bf800000, 0xbf800000bf800000)), v252, v_fneg32x4(v252)));
    v281 = local_728;
    v282 = *(uint128_t *)&local_718[16];
    v283 = v_shuffle32x4(v276, v276, 1, 2, 4, 7);
    v284 = v_shuffle32x4(v276, v276, 2, 0, 5, 7);
    v285 = v_fmuladd32x4(v279, v276, v_fmul32x4(v283, v277));
    v286 = v_fmuladd32x4(v_fneg32x4(v277), v284, v_fmul32x4(v278, v276));
    v287 = v_fmuladd32x4(v_fneg32x4(v284), v279, v_fneg32x4(v_fmuladd32x4(v278, v283, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v288 = v_shuffle32x4(v285, v_shuffle32x4(v286, v287, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)local_558 = v_shuffle32x4(v286, v_shuffle32x4(v287, v285, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_558[16] = v288;
    *(uint128_t *)&local_558[32] = v_shuffle32x4(v287, v_shuffle32x4(v285, v286, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_558[48] = v274;
    v289 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v271->f0x3b30_64 + 8))));
    v290 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_6d8[8]));
    v291 = *(uint32_u *)(v289 + ((int64_t)*(int32_u *)&local_6d8[24] << 2) + 76);
    if (v291 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v290->f0x8_64)))) {
        v292 = u128(0x3f80000000000000, 0x0);
        v293 = 0;
    } else {
        v294 = VCALL(v290, 30)(v290, v291);
        VCALL(v290, 33)(v290, (uint32_t)v294, local_358);
        v292 = *(uint128_t *)local_358;
        v293 = *(uint128_t *)&local_358[16];
    }
    v295 = v_fadd32x4(v292, v292);
    v296 = v_shuffle32x4(v292, v292, 3, 3, 7, 7);
    v297 = v_shuffle32x4(v292, v292, 1, 2, 4, 7);
    v298 = v_shuffle32x4(v292, v292, 2, 0, 5, 7);
    local_478 = v288;
    local_488 = v280;
    v299 = v_shuffle32x4(v295, v295, 1, 2, 4, 7);
    v300 = v_shuffle32x4(v295, v295, 2, 0, 5, 7);
    v301 = v_fmuladd32x4(v298, v295, v_fmul32x4(v299, v296));
    v302 = v_fmuladd32x4(v_fneg32x4(v296), v300, v_fmul32x4(v297, v295));
    v303 = v_fmuladd32x4(v_fneg32x4(v300), v298, v_fneg32x4(v_fmuladd32x4(v297, v299, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_128 = v_shuffle32x4(v302, v_shuffle32x4(v303, v301, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v301, v_shuffle32x4(v302, v303, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_128[32] = v_shuffle32x4(v303, v_shuffle32x4(v301, v302, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_128[48] = v293;
    local_468 = u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4);
    sub_141873e60(((struct s_140103c40_33 *)(local_6b8)), ((struct s_140103c40_33 *)(local_558)), local_128, &local_488, ((uint64_t)(&local_478)), ((uint64_t)(&local_468)), 0);
    if (v215 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v214->f0x8_64)))) {
        v304 = 0;
    } else {
        v305 = VCALL(v214, 30)(v214, v215);
        VCALL(v214, 33)(v214, (uint32_t)v305, local_358);
        v304 = *(uint128_t *)&local_358[16];
    }
    v306 = *(uint128_t *)local_6b8;
    v307 = *(uint128_t *)&local_6b8[16];
    v308 = *(uint128_t *)&local_6b8[32];
    v309 = v_shuffle32x4(v308, v_shuffle32x4(v306, v307, 0, 5, 2, 3), 4, 5, 2, 3);
    v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 2, 0, 5, 6), v_shuffle32x4(v309, v309, 1, 2, 4, 5));
    v311 = v_fadd32x4(v310, v_shuffle32x4(v309, v309, 0, 1, 6, 4));
    v312 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v309, v310), v311, 0, 1, 2, 7));
    v313 = rsqrtps(v312);
    v314 = v_shuffle32x4(v_shuffle32x4(v307, v308, 4, 5, 2, 3), v306, 2, 0, 5, 4);
    v315 = v_shuffle32x4(v_shuffle32x4(v306, v307, 4, 5, 2, 3), v308, 0, 5, 2, 3);
    v316 = v_shuffle32x4(v315, v315, 1, 2, 4, 4);
    v317 = v_fadd32x4(v314, v316);
    v318 = v_fsub32x4(v314, v316);
    v319 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v313, v313), v312), u128(0x3f0000003f000000, 0x3f0000003f000000)), v313, v313), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v320 = *(uint32_u *)&local_6b8[40];
    v321 = v_shuffle32x4(v320, v320, 0, 0, 0, 0);
    v322 = v_shuffle32x4(v317, v318, 4, 1, 2, 3);
    v323 = v_shuffle32x4(v317, v318, 0, 5, 2, 3);
    v324 = (uint32_t)v319;
    v325 = *(uint32_u *)local_6b8;
    v326 = v_shuffle32x4(v325, v325, 0, 0, 0, 0);
    v327 = *(uint32_u *)&local_6b8[20];
    v328 = v_shuffle32x4(v327, v327, 0, 0, 0, 0);
    v329 = (uint32_t)v_fcmp_olt32x4(0, v311);
    v330 = v_select32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v319, v319, 3, 3, 7, 7), v_shuffle32x4(v318, v312, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v326, v321) & v_fcmp_olt32x4(v328, v321), v_fmul32x4(v_shuffle32x4(v319, v319, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v317, v318, 1, 0, 6, 6), v312, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v326, v328), v_fmul32x4(v_shuffle32x4(v319, v319, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v323, v323, 1, 2), v312, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v324, v324, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v322, v322, 0, 2, 5, 4), v312, 4, 1, 2, 3)))));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_718)), ((struct s_14001cf40_32 *)(local_5a8)));
    v331 = *(uint32_u *)&local_5a8[8];
    v332 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_5a8));
    if (v331 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v332->f0x8_64)))) {
        v333 = u128(0x3f80000000000000, 0x0);
    } else {
        v334 = VCALL(v332, 30)(v332, v331);
        VCALL(v332, 33)(v332, (uint32_t)v334, local_358);
        v333 = *(uint128_t *)local_358;
    }
    v335 = v330 ^ v282;
    v336 = (uint32_t)v333;
    v337 = ((struct class_146696f80 *)(*(ptr_u *)local_718));
    v338 = *(uint32_u *)&local_718[8];
    v339 = v_shuffle32x4(v335, v330, 0, 5, 2, 7);
    v340 = v_shuffle32x4(v335, v330, 4, 1, 2, 7);
    local_678 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v333, v333, 2, 2, 6, 6)), v_shuffle32x4(v340, v340, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v333, v333, 1, 1, 5, 5), v_shuffle64x2(v330, v335, 1, 2), v_fmuladd32x4(v_shuffle32x4(v336, v336, 0, 0, 0, 0), v_shuffle32x4(v339, v339, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v330, v_shuffle32x4(v333, v333, 3, 3, 7, 7)))))));
    sub_1450661f0(v337, v338, &local_5c8);
    v341 = a1->f0x60_8;
    if (v341 < 2) {
        v342 = v341 == 0;
    } else {
        v342 = a1->f0x1060_32;
    }
    local_518 = local_5c8;
    sub_144e066d0(&local_498, ((struct s_1401a1530_0 *)(((char *)((void *)a1)) + ((int64_t)v342 << 7) + 2128)), &local_678, ((struct s_14007c4d0_32 *)(&local_518)));
    if (local_498 == 0) {
        a1->f0x1010_64 = *(uint128_t *)local_748;
        return;
    }
    v343 = v_fsub32x4(v280, v304);
    sub_14505ef20(((struct s_14001cf40_32 *)(local_718)), ((struct s_14001cf40_32 *)(local_5a8)));
    v344 = *(uint32_u *)&local_5a8[8];
    v345 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_5a8));
    v346 = local_678;
    if (v344 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v345->f0x8_64)))) {
        v347 = u128(0x3f80000000000000, 0x0);
    } else {
        v348 = VCALL(v345, 30)(v345, v344);
        VCALL(v345, 33)(v345, (uint32_t)v348, local_358);
        v347 = *(uint128_t *)local_358;
    }
    v349 = v282 ^ v346;
    v350 = (uint32_t)v347;
    v351 = v_shuffle32x4(v349, v346, 0, 5, 2, 7);
    v352 = v_shuffle32x4(v349, v346, 4, 1, 2, 7);
    v353 = v_fmuladd32x4(v_shuffle32x4(v347, v347, 2, 2, 6, 6), v_shuffle32x4(v352, v352, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v347, v347, 1, 1, 5, 5), v_shuffle64x2(v346, v349, 1, 2), v_fmuladd32x4(v_shuffle32x4(v350, v350, 0, 0, 0, 0), v_shuffle32x4(v351, v351, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v347, v347, 3, 3, 7, 7), v346))));
    v354 = v_shuffle32x4(v335, v330, 0, 1, 2, 7);
    v355 = v282 ^ v354;
    v356 = v_shuffle32x4(v355, v354, 0, 5, 2, 7);
    v357 = (uint32_t)v353;
    v358 = v_shuffle32x4(v355, v354, 4, 1, 2, 7);
    v359 = v_fmuladd32x4(v_shuffle32x4(v353, v353, 2, 2, 6, 6), v_shuffle32x4(v358, v358, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v353, v353, 1, 1, 5, 5), v_shuffle64x2(v354, v355, 1, 2), v_fmuladd32x4(v_shuffle32x4(v357, v357, 0, 0, 0, 0), v_shuffle32x4(v356, v356, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v353, v353, 3, 3, 7, 7), v354))));
    v360 = v_shuffle32x4(v359, v359, 1, 2, 4, 7);
    v361 = v_shuffle32x4(v359, v359, 2, 0, 5, 7);
    v362 = v_fmuladd32x4(v_fneg32x4(v361), v_shuffle32x4(v343, v343, 1, 2, 4, 7), v_fmul32x4(v360, v_shuffle32x4(v343, v343, 2, 0, 5, 7)));
    v363 = v_fadd32x4(v362, v362);
    a2->vt->vf17(a2, local_358, v361, v363);
    v364 = *(uint128_t *)&local_358[16];
    v365 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v361, v_shuffle32x4(v363, v363, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v363, v363, 2, 0, 5, 7), v360))), v_fmuladd32x4(v_fneg32x4(v363), v_shuffle32x4(v359, v359, 3, 3, 7, 7), v_fneg32x4(v280))), v_fsub32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v364, v_shuffle32x4(v364, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    a2->vt->vf17(a2, local_5a8, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v366 = *(uint128_t *)&local_5a8[48];
    v367 = (uint32_t)v365;
    v368 = v_fmuladd32x4(v_shuffle32x4(v365, v365, 2, 2, 6, 6), *(uint128_u *)&local_5a8[32], v_fmuladd32x4(v_shuffle32x4(v365, v365, 1, 1, 5, 5), *(uint128_u *)&local_5a8[16], v_fmuladd32x4(v_shuffle32x4(v367, v367, 0, 0, 0, 0), *(uint128_u *)local_5a8, v366)));
    v369 = v_shuffle32x4(v368, v366, 0, 1, 2, 7);
    v370 = v_fround_rtz32x4(v_fmul32x4(v281, v369));
    v371 = *(uint128_t *)&local_6f8[16];
    v372 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v370));
    v373 = v_shuffle32x4(v_shuffle32x4(v368, v_fmuladd32x4(v370, u128(0xc2000000c2000000, 0xc2000000c2000000), v369), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v372, v372, 0, 0, 0, 0), v366), 0, 1, 2, 7);
    *(uint128_t *)&local_668[32] = v_sub16x8(v373, v371);
    v374 = v_shuffle32x4(v_fsub32x4(v373, v371), *(uint128_u *)&local_668[32], 0, 1, 2, 7);
    v375 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v374, v374, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_748 = v_fmuladd32x4(v_shuffle64x2(v375, v375, 1, 3), 0x4200000042000000, v374);
    a1->f0x1010_64 = *(uint128_t *)local_748;
    return;
}

void sub_1412ee850(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 19)(a1, &local_48, 1);
    VCALL(a1, 22)(a1, &local_58);
    *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)a2, local_58, local_48);
    *(uint128_t *)a4 = local_58;
    return;
}

void sub_1412ee8c0(struct s_1412ee8c0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_1412ee8c0_32 *v1;
    uint32_t v2, v3, v6, v10;
    bool v4;
    uint8_t v5, v11;
    uint128_t v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37;
    uint64_t v8, v9;
    float v12, v25;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;

    v1 = (struct s_1412ee8c0_32 *)sub_1412eed00(a1, a3);
    v2 = a3 + 1;
    v3 = v1->f0xe4_32 & 0x10;
    v4 = v2 == (uint32_t)sub_14013d470(a1->f0x1c_32);
    if (v4) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(sub_1412eed10(a1, v2) + 228);
        if ((v3 & v6) != 0) {
            sub_1412ef000(a1, a2, a3, a4); return;
        }
        v5 = (v6 & 0x10) >> 4;
    }
    v7 = v1->f0x6c_32;
    local_b8 = (uint64_t)a2;
    if (a3 == 0) {
        v8 = 0;
    } else {
        local_ac = *(uint32_u *)(sub_1412eed00(a1, a3 - 1) + 108);
        v8 = (uint64_t)&local_ac;
    }
    if (v4) {
        v9 = 0;
    } else {
        local_b0 = *(uint32_u *)(sub_1412eed00(a1, v2) + 108);
        v9 = (uint64_t)&local_b0;
    }
    v10 = v1->f0x68_32;
    v11 = v1->f0x14c_32;
    if (v5 != 0) {
        v12 = as_f32((uint32_t)sub_1412eed40(((void *)(v8)), v7, ((void *)(v9)), 0.0f, v11 & 1, v10, 0));
        v13 = (uint128_t)as_u32(v12 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v16 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        local_a8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        sub_1412ef1b0(a1, ((void *)(local_b8)), a3, a4, ((uint64_t)(&local_a8)));
    } else {
        v25 = as_f32((uint32_t)sub_1412eed40(((void *)(v8)), v7, ((void *)(v9)), a4, v11 & 1, v10, v3 != 0));
        v26 = (uint128_t)as_u32(v25 * 0.63661975f);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
        v30 = v_sitof32x4(v29);
        v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
        v34 = v29 & u128(0x100000001, 0x100000001);
        v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
        v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
        *(uint128_t *)local_b8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    }
    return;
}

uint64_t sub_1412eed00(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return sub_1412eed10(a1, a2);
}

uint64_t sub_1412eed10(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1412eed20(a1, a2)));
}

void *sub_1412eed20(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return (void *)((uint64_t)((a2 + a1->f0x18_32) % a1->f0x20_32) * 368 + a1->f0x10_64);
}

uint128_t sub_1412eed40(void *a1, uint128_t a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rdi;
    uint128_t xmm8;
    uint8_t v1, v3, v4;
    float v2;
    uint32_t v5;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = a7;
    if (v3 != 0 || ((uint64_t)a1 | (uint64_t)a3) == 0 || !(as_f32(as_u32(v2) & 0x7fffffff) > 3.1415927f)) {
        v4 = 0;
    } else {
        v4 = (v2 > 0.0f) + 1;
    }
    if (1.0f > as_f32((uint32_t)a4)) {
        if (((a1 == NULL) | v3) != 0) {
            xmm8 = a2;
        } else {
            v5 = v4 != 0 ? (uint32_t)v4 : (uint32_t)(uint8_t)(((rdi & 0xffffffffffffff00) | v1) + 1);
            xmm8 = sub_1412eeeb0(0.5f, *(uint32_u *)a1, a2, (uint8_t)v5);
            v4 = v5;
        }
        if (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
            a2 = xmm8;
            return a2;
        }
    }
    if (a3 != NULL) {
        a2 = sub_1412eeeb0(0.5f, a2, *(uint32_u *)a3, (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)(2 - v1) : (uint32_t)v4));
    }
    if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) {
        return sub_1412eeeb0(a4, xmm8, a2, 0);
    }
    return a2;
}

float sub_1412eeeb0(float a1, float a2, float a3, uint8_t a4)
{
    float v1, v2, v4, v8, v9, v10, v12;
    uint128_t v3, v6, v11;
    uint32_t v5, v7;

    v1 = a3 - a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = a4;
    v6 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    v7 = -3.1415927f >= v4 ? v5 : (as_f32(as_u32(v4) & 0x7fffffff) > 1.5707964f ? v5 : 0);
    if ((uint8_t)v7 == 2) {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32)));
    } else if (v7 == 1) {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32), v6));
    } else {
        v8 = as_f32((uint32_t)v6);
    }
    v9 = f32_fma(v8, a1, a2);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    return as_f64(v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
}

void sub_1412ef000(struct s_1412eed20_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_78;

    v1 = sub_1412eed00(a1, a3) + 108;
    v2 = *(uint32_u *)v1;
    v3 = (uint128_t)as_u32(*(float_u *)v1 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    local_78 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    sub_1412ef1b0(a1, a2, a3, a4, ((uint64_t)(&local_78)));
    return;
}

void sub_1412ef1b0(struct s_1412ef1b0_0 *a1, void *a2, uint32_t a3, float a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = a3 + 1;
    if (v2 == (uint32_t)sub_14013d470(a1->f0x1c_32)) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        v3 = sub_1412eed10(a1, v2) + 108;
        v4 = *(uint32_u *)v3;
        v5 = (uint128_t)as_u32(*(float_u *)v3 * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        v17 = (uint128_t)as_u32(a4);
        local_88 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v18 = *(uint128_t *)v1;
        local_a8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        local_98 = v18;
        sub_1412ef3a0(a2, &local_a8, &local_98, &local_88);
    }
    return;
}

uint128_t sub_1412ef3a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)a4;
    v3 = (uint64_t)v1;
    v4 = v_fmul32x4(v_shuffle64x2(v3, v3, 0, 0), v_shuffle64x2(v2, v2, 0, 0));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v7 = v_eq32x4(v6, v6);
    if ((~(v6 & v_fcmp_ole32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fadd32x4(v5, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & v7) == 0) {
        v8 = *(uint128_t *)a2;
        v9 = v_fmul32x4(v8, u128(0xc0000000c0000000, 0xc0000000c0000000));
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, v7) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
        v22 = v_shuffle32x4(v_fsub32x4(v21, v20), v_fadd32x4(v20, v21), 4, 1, 2, 3);
        v23 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
        *(uint128_t *)a1 = v23;
    } else {
        local_68 = *(uint128_t *)a4;
        local_78 = *(uint128_t *)a3;
        local_88 = *(uint128_t *)a2;
        v23 = sub_1412ef5c0(a1, &local_88, &local_78, &local_68);
    }
    return v23;
}

uint128_t sub_1412ef5c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = *(uint128_t *)a2;
    if ((v_fcmp_ugt32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = *(uint128_t *)a3;
    } else {
        if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v3 = *(uint128_t *)a4;
            v4 = *(uint128_t *)a3;
            v5 = v_fmul32x4(v4, v3);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
            v12 = v_fmul32x4(v7, v7);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v12), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v14 = v_select32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v11));
            if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v15 = v_fmuladd32x4(v_fsub32x4(v3, v4), v1, v4);
                v16 = v_fmul32x4(v15, v15);
                v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = rsqrtps(v18);
                v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            } else {
                v20 = v_fmul32x4(v14, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(0x3f800000, v1), 0x3f800000, 0, 4, 2, 3), v1, 0, 4, 1, 5));
                v21 = v_fround_rne32x4(v_fmul32x4(v20, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v22 = v_fmuladd32x4(v21, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v20);
                v23 = v_fmul32x4(v22, v22);
                v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v24, v22), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)));
                v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                v27 = (uint32_t)v25;
                v28 = rcpps(v26);
                v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v4, v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v3)));
            }
            *(uint128_t *)a1 = v2;
            return v2;
        }
        v2 = *(uint128_t *)a4;
    }
    *(uint128_t *)a1 = v2;
    return v2;
}

void sub_1412ef870(uint64_t a1, struct class_1466998a0 *a2, struct class_1466a2700 *a3)
{
    uint64_t v1, v3, v6, v12, v15, v33, v83, v89, v159, v160, v165, v171, v177, v178, v189;
    struct s_1412ef870_32 *v2;
    void *v4, *v8, *v27, *v35, *v37, *v41, *v92, *v104, *v107, *v158, *v172, *v190, *v191, *v195;
    struct s_1412ef870_35 *v5;
    struct s_1412ef870_36 *v7, *v105;
    struct s_141688ed0_0 *v9;
    struct s_1412ef870_37 *v10;
    int32_t v11, v131;
    uint8_t v13, v54, v91, v156, v166;
    uint128_t v14, v16, v19, v20, v22, v23, v24, v25, v26, v31, v32, v34, v38, v39, v40, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v84, v85, v86, v87, v88,
        v90, v93, v94, v95, v96, v97, v98, v99, v100, v101, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v161, v167, v179, v180, v181, v182, v183, v184, v185, v186, v187;
    float v17, v18, v21, v162, v163, v164, v168, v169;
    struct s_1412ef870_39 *v28;
    uint32_t v29, v36, v55, v102, v106, v153, v157, v170, v174, v175, v188, v192, v193;
    bool v30;
    struct s_1412ef870_45 *v56;
    struct s_1412ef870_46 *v57;
    struct s_1412ef870_49 *v82;
    uint16_t v103, v176, v194;
    struct s_1412ef870_51 *v154, *v155;
    struct s_1412ef870_42 *v173;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint128_t local_248;
    uint8_t local_238[112];
    uint8_t local_1c8[48];
    uint128_t local_198;
    uint8_t local_188[96];
    uint8_t local_128[64];

    v1 = a1 + 40;
    v2 = ((struct s_1412ef870_32 *)(*(ptr_u *)v1));
    v3 = *(uint8_t *)&g_14a952378;
    local_260 = (uint64_t)a2;
    v4 = *(ptr_u *)(v2->f0x38_64 + 152);
    v5 = (struct s_1412ef870_35 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + v3 + 192) << 3) + 16) + 40))));
    v6 = a1 + 3904;
    v7 = ((struct s_1412ef870_36 *)(*(ptr_u *)v6));
    v8 = ((char *)((void *)v7)) + 560;
    v9 = (struct s_141688ed0_0 *)sub_1415707a0(((struct s_140a584c0_0 *)(v8)), v7->f0x78c_32);
    if (v9 != NULL) {
        sub_141688ed0(v9, v7->f0x298_32, v7->f0x29c_32, ((uint64_t)(local_128)));
    }
    v10 = (struct s_1412ef870_37 *)v5->f0x90_64;
    local_258 = (uint64_t)v10;
    v11 = v10->f0x540_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
            v15 = local_258 + v12;
            v16 = *(uint128_t *)(v15 + 960);
            v17 = *(float_u *)(v15 + 968);
            v18 = v7->f0x418_f32;
            *(uint128_t *)&local_188[80] = v_sub16x8(v16, v14);
            v19 = v_shuffle32x4(v_fsub32x4(v16, v14), *(uint128_u *)&local_188[80], 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = *(float_u *)(v15 + 992);
            if (v21 != 3.4028235e38f) {
                v17 = v21;
            }
            v22 = *(uint128_t *)(local_258 + v12 + 976);
            *(ptr_u *)local_238 = (void *)&g_14669b8f0;
            local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v23 = v_fmul32x4(v22, v22);
            v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = rsqrtps(v25);
            *(uint128_u *)&local_238[20] = insert128(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19), (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 64, 64);
            *(uint64_u *)&local_238[36] = 0x3f000000bf000000;
            *(float_u *)&local_238[44] = v17 - v18;
            *(uint64_u *)&local_238[8] = (uint64_t)as_u32(v21) | (((uint64_t)v13 << 32) | ((uint64_t)(3.4028235e38f != v21) << 40));
            *(uint8_t *)&local_238[16] = 2;
            ((struct class_14669b8f0 *)(local_238))->sub_1413a6540(local_1c8, &local_248, local_128);
            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_1c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                ((struct class_1466a2700 *)(a3))->sub_145f31df0(((struct class_14669b8f0 *)(local_238)));
            }
            v12 = v12 + 112;
            if ((uint64_t)((int64_t)v11 * 112) == v12) break;
            v13 = v13 + 1;
        }
    }
    v27 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v1 + 56) + 152);
    v28 = (struct s_1412ef870_39 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint8_t *)(((char *)(v27)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    *(ptr_u *)&local_238[72] = v28;
    v29 = *(uint32_u *)(v28->f0x30_64 + 324);
    v30 = v29 != 0;
    if (v30) {
        v31 = *(uint128_t *)local_128;
        v32 = *(uint128_t *)&local_128[48];
        *(uint64_u *)&local_1c8[40] = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 5);
        v33 = 0;
        v34 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        for (;;) {
            v35 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_238[72] + 48) + 328);
            v36 = *(uint32_u *)(((char *)(v35)) + v33 + 28);
            local_250 = (uint64_t)v35;
            if (v36 != 0) {
                v37 = (void *)local_250;
                v38 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
                v39 = v_fsub32x4(v31, v32);
                *(uint128_t *)&local_238[80] = v34;
                *(uint128_t *)&local_238[96] = v32;
                v40 = v_fmul32x4(v39, v39);
                v41 = ((char *)(v37)) + v33;
                v42 = *(uint128_t *)v41;
                v43 = v_fsub32x4(v42, v38);
                *(uint128_t *)&local_188[64] = v_sub16x8(v42, v38);
                v44 = v_shuffle32x4(v43, *(uint128_u *)&local_188[64], 0, 1, 2, 7);
                v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v46 = *(uint128_t *)(((char *)(v41)) + 32);
                local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                *(ptr_u *)local_238 = (void *)&g_14669b8f0;
                v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v49 = v_fmul32x4(v46, v46);
                v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                v52 = rsqrtps(v51);
                *(uint128_u *)&local_238[20] = insert128(v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44), (uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000))), v52, v_fneg32x4(v52)), v46), 0x3f80000000000000), 64, 64);
                *(uint64_u *)&local_238[36] = 0x7f7fffffff7fffff;
                *(uint32_u *)&local_238[44] = (uint32_t)(v43 >> 64);
                v53 = rsqrtps(v48);
                *(uint8_t *)&local_238[16] = 1;
                ((struct class_14669b8f0 *)(local_238))->sub_1413a6540(local_1c8, &local_248, local_128);
                if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v48), *(uint128_u *)local_1c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    ((struct class_1466a2700 *)(a3))->sub_145f31df0(((struct class_14669b8f0 *)(local_238)));
                }
                v34 = *(uint128_t *)&local_238[80];
                v32 = *(uint128_t *)&local_238[96];
            } else {
                v54 = *(uint8_t *)(a1 + 96);
                *(uint64_u *)&local_238[96] = v54;
                if (v54 <= 1) {
                    v55 = *(uint32_u *)(*(uint64_u *)v6 + 1932);
                    v56 = (struct s_1412ef870_45 *)sub_1415707a0(((struct s_140a584c0_0 *)(v8)), v55);
                    v57 = (struct s_1412ef870_46 *)sub_1415707a0(((struct s_140a584c0_0 *)(v8)), v55 + 1);
                    if (v57 != NULL) {
                        v58 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
                        v59 = *(uint128_t *)(local_250 + v33);
                        *(uint128_t *)&local_188[48] = v_sub16x8(v59, v58);
                        v60 = v_shuffle32x4(v_fsub32x4(v59, v58), *(uint128_u *)&local_188[48], 0, 1, 2, 7);
                        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60);
                        v63 = v56->f0xf8_64;
                        v64 = v_fsub32x4(v62, v_shuffle32x4(v63, v63, 0, 1, 4, 4));
                        v65 = v_fmul32x4(v64, v64);
                        v66 = (uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                        v68 = rsqrtps(v67);
                        if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v69 = v56->f0x6c_32;
                            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                            v71 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v70));
                            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                            v73 = v_ftosi_rtz32x4(v_fadd32x4(v72, v34 | (v72 & u128(0x8000000080000000, 0x8000000080000000))));
                            v74 = v_sitof32x4(v73);
                            v75 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v74, v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v70));
                            v76 = v_fmul32x4(v75, v75);
                            v77 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v78 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
                            v79 = v73 & u128(0x100000001, 0x100000001);
                            v80 = v_select32x4(v_eq32x4(v79, 0), v78, v77);
                            v81 = v_select32x4(v_sub32x4(0, v79), v78, v77);
                            v82 = (struct s_1412ef870_49 *)local_260;
                            v83 = *(uint64_u *)&local_238[96];
                            v84 = v56->f0x13c_32;
                            v85 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v73, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
                            v86 = v57->f0xf0_64;
                            *(uint128_t *)&local_238[80] = v_fsub32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v84, v84, 0, 0, 0, 0));
                            v87 = (uint64_t)v_fsub32x4(v86, (uint128_t)v56->f0xf0_64);
                            v88 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 2, 5, 7), v_shuffle64x2(v87, v87, 0, 0));
                            v89 = v83 ^ 1;
                            v90 = (uint32_t)-(int32_t)(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) != 0);
                            v91 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v82->f0x3b30_64 + 8)))) + v89 + 144);
                            ((struct class_146698b00 *)((struct class_146698b00 *)local_1c8))->ctor_2(((void *)(local_260)), v91, (uint32_t)v89);
                            *(ptr_u *)local_1c8 = (void *)&g_14669b0e0;
                            sub_144e48af0(((struct s_14212dc80_1 *)(local_1c8)), &local_248);
                            v92 = *(ptr_u *)&local_1c8[8];
                            VCALL(v92, 17)(v92, local_238);
                            v93 = *(uint128_u *)&local_238[16];
                            if ((v_fcmp_uge32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), u128(0x3ee666663ee66666, 0x3ee666663ee66666), u128(0x3e8000003e800000, 0x3e8000003e800000)), local_248), v_fadd32x4(v_shuffle32x4(v93, v93, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_238[80]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v94 = *(uint128_t *)(local_250 + v33 + 32);
                                v95 = v_fmul32x4(v94, v94);
                                v96 = (uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                                v98 = rsqrtps(v97);
                                v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94);
                                v100 = v_fmul32x4(v99, v99);
                                v101 = (uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v101, v101, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v102 = a3->f0xc_32;
                                    v103 = *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)(v102 - 1) << 1) + 16);
                                    if (((v103 < 464) & (v102 != a3->f0x8_32)) == 1) {
                                        v104 = ((char *)((void *)a3)) + v103;
                                        *(ptr_u *)(((char *)(v104)) + 48) = (void *)&g_14669b8f0;
                                        a3->f0xc_32 = v102 + 1;
                                        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v102 << 1) + 16) = (uint64_t)v103 + 48;
                                        *(uint128_u *)(((char *)(v104)) + 68) = insert128(v62, (uint64_t)v99, 64, 64);
                                        *(uint64_u *)(((char *)(v104)) + 84) = 0x3e99999abe99999a;
                                        *(uint32_u *)(((char *)(v104)) + 92) = (uint32_t)(v62 >> 64);
                                        *(uint8_t *)(((char *)(v104)) + 64) = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v33 = v33 + 48;
            if (*(uint64_u *)&local_1c8[40] == v33) break;
        }
    }
    v105 = ((struct s_1412ef870_36 *)(*(ptr_u *)v6));
    v106 = v105->f0x504_32;
    if (v106 != 0) {
        local_260 = local_258 + 896;
        v107 = ((char *)((void *)v105)) + 1296;
        for (;;) {
            v108 = *(uint128_t *)v107;
            v109 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
            v110 = v_fsub32x4(v108, v109);
            *(uint128_t *)&local_188[32] = v_sub16x8(v108, v109);
            v111 = v_shuffle32x4(v110, *(uint128_u *)&local_188[32], 0, 1, 2, 7);
            v112 = *(uint128_t *)(((char *)(v107)) + 16);
            v113 = *(uint128_t *)(((char *)(v107)) + 32);
            v114 = *(uint128_t *)(((char *)(v107)) + 48);
            v115 = *(uint128_t *)(((char *)(v107)) + 64);
            v116 = v_fmul32x4(v112, v112);
            v117 = (uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
            v119 = rsqrtps(v118);
            v120 = *(uint128_t *)(((char *)(v107)) + 80);
            v121 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v118), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v112), 0x3f80000000000000);
            v122 = *(uint32_u *)(((char *)(v107)) + 96);
            v123 = *(uint32_u *)(((char *)(v107)) + 112);
            v124 = (uint32_t)v121;
            v125 = v_shuffle32x4(v_shuffle32x4(v121, v121, 1, 1, 3, 3), v_shuffle32x4(v124, v124, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v126 = *(uint32_u *)(((char *)(v107)) + 100);
            v127 = *(uint32_u *)(((char *)(v107)) + 104);
            v128 = v_fmuladd32x4(v115, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v120)));
            v129 = *(uint32_u *)(((char *)(v107)) + 116);
            v130 = *(uint32_u *)(((char *)(v107)) + 120);
            *(ptr_u *)local_238 = (void *)&g_14669b8f0;
            v131 = *(uint32_u *)(local_258 + 1344);
            v132 = v_fmuladd32x4(v115, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v120)));
            v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v134 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v133, v133, 1, 3), v108);
            v135 = v_fmul32x4(v125, v_fsub32x4(v128, v134));
            v136 = v_fmul32x4(v125, v_fsub32x4(v_shuffle32x4(v128, v132, 0, 5, 2, 3), v134));
            v137 = v_fmul32x4(v125, v_fsub32x4(v_shuffle32x4(v132, v128, 0, 5, 2, 3), v134));
            v138 = (uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
            v140 = (uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
            v142 = (uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
            v144 = v_fmul32x4(v125, v_fsub32x4(v132, v134));
            v145 = (uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v147 = v_fmin_x86_32x4(v146, v_fmin_x86_32x4(v146, v_fmin_x86_32x4(v143, v_fmin_x86_32x4(v143, v_fmin_x86_32x4(v141, v_fmin_x86_32x4(v141, v_fmin_x86_32x4(v139, v139)))))));
            v148 = v_fmax_x86_32x4(v146, v_fmax_x86_32x4(v146, v_fmax_x86_32x4(v143, v_fmax_x86_32x4(v143, v_fmax_x86_32x4(v141, v_fmax_x86_32x4(v141, v_fmax_x86_32x4(v139, v139)))))));
            v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v150 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v149, v149, 1, 3), v111);
            v151 = v_select32x4(v_fcmp_olt32x4(v147, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0xff7fffff, v147);
            v152 = v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v148), 0x7f7fffff, v148);
            if (v131 != 0) {
                v153 = *(uint32_u *)(((char *)(v107)) + 128);
                if (v153 != 0) {
                    v154 = (struct s_1412ef870_51 *)local_260;
                    v155 = v154;
                    v156 = 0;
                    for (;;) {
                        v157 = v155->f0x4_32;
                        if (v157 != 0) {
                            v158 = (void *)v155->f0x8_64;
                            v159 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v158)) + (v159 << 2)) == v153) {
                                    v160 = v156;
                                    v161 = insert128(v150, (uint64_t)v121, 64, 64);
                                    v162 = f32_min_x86(0.0f, as_f32((uint32_t)v151));
                                    v163 = f32_max_x86(0.0f, as_f32((uint32_t)v152));
                                    v164 = *(float_u *)(local_260 + v160 * 112 + 96);
                                    *(uint128_u *)&local_238[20] = v161;
                                    *(float_u *)&local_238[36] = v162;
                                    *(float_u *)&local_238[40] = v163;
                                    *(uint32_u *)&local_238[44] = (uint32_t)(v110 >> 64);
                                    v165 = (v160 << 32) | ((uint64_t)(v164 != 3.4028235e38f) << 40);
                                    *(uint64_u *)&local_238[8] = (uint64_t)as_u32(v164) | v165;
                                    v166 = 2;
                                    v121 = (uint128_t)as_u32(v163);
                                    v167 = (uint128_t)as_u32(v162);
                                    goto L_b10;
                                }
                                v159 = v159 + 1;
                            } while (v157 != v159);
                        }
                        v155 = ((struct s_1400095e0_32 *)(((char *)((void *)v155)) + 112));
                        if ((uint64_t)v155 == (int64_t)v131 * 112 + (uint64_t)v154) break;
                        v156 = v156 + 1;
                    }
                }
            }
            v161 = insert128(v150, (uint64_t)v121, 64, 64);
            v168 = f32_min_x86(0.0f, as_f32((uint32_t)v151));
            v169 = f32_max_x86(0.0f, as_f32((uint32_t)v152));
            *(uint128_u *)&local_238[20] = v161;
            *(float_u *)&local_238[36] = v168;
            *(float_u *)&local_238[40] = v169;
            *(uint32_u *)&local_238[44] = (uint32_t)(v110 >> 64);
            v166 = 0;
            v152 = (uint128_t)as_u32(v169);
            v167 = (uint128_t)as_u32(v168);
        L_b10:
            *(uint8_t *)&local_238[16] = v166;
            if ((uint32_t)a3->vt->vf0(a3, v121, v152, v167)   != 0) {
                v170 = 0;
                for (;;) {
                    v171 = v170;
                    v172 = (void *)a3->vt->vf4(a3, v171);
                    if ((uint32_t)VCALL(v172, 1)(v172)   != 0) goto continue_b37;
                    v173 = (struct s_1412ef870_42 *)a3->vt->vf4(a3, v171);
                    if ((uint8_t)sub_1412f07c0(((struct s_1412ef870_42 *)(local_238)), v173) != 0) goto L_b16;
                    if ((uint8_t)sub_1412f07c0(v173, ((struct s_1412ef870_42 *)(local_238))) != 0) goto L_b15;
                continue_b37:
                    v174 = v170 + 1;
                    if (v174 < (uint32_t)a3->vt->vf0(a3)) {
                        v170 = v174;
                    } else {
                        break;
                    }
                }
            }
            local_248 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            ((struct class_14669b8f0 *)(local_238))->sub_1413a6540(local_1c8, &local_248, local_128);
            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_1c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v175 = a3->f0xc_32;
                if (v175 == a3->f0x8_32) goto L_b16;
                v176 = *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)(v175 - 1) << 1) + 16);
                if (v176 > 463) goto L_b16;
                v173 = ((struct s_1412ef870_42 *)(((char *)((void *)a3)) + v176 + 48));
                *(ptr_u *)v173 = (void *)&g_14669b8f0;
                a3->f0xc_32 = v175 + 1;
                *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v175 << 1) + 16) = v176 + 48;
            L_b15:
                v173->f0x10_32 = *(uint32_u *)&local_238[16];
                v173->f0x8_64 = *(uint64_u *)&local_238[8];
                v173->f0x14_64 = v150;
                v173->f0x1c_64 = (uint64_t)(v161 >> 64);
                v173->f0x24_64 = *(uint64_u *)&local_238[36];
                v173->f0x2c_32 = *(uint32_u *)&local_238[44];
            }
        L_b16:
            v107 = ((char *)(v107)) + 144;
            if ((uint64_t)v107 == (uint64_t)v105 + (uint64_t)v106 * 144 + 1296) {
                a1 = (uint64_t)local_238;
                break;
            }
        }
    }
    if (!v30) {
        return;
    }
    v177 = 0;
    for (;;) {
        v178 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_238[72] + 48) + 328) + v177 * 48;
        if (*(uint32_u *)(v178 + 28) == 0) {
            v179 = *(uint128_t *)(((char *)((void *)v7)) + 1040);
            v180 = *(uint128_t *)v178;
            v181 = v_fsub32x4(v180, v179);
            *(uint128_t *)&local_188[16] = v_sub16x8(v180, v179);
            v182 = v_shuffle32x4(v181, *(uint128_u *)&local_188[16], 0, 1, 2, 7);
            v183 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v182, v182, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v184 = v_fmuladd32x4(v_shuffle64x2(v183, v183, 1, 3), 0x4200000042000000, v182);
            v185 = *(uint128_t *)(v178 + 16);
            v186 = v_fsub32x4(v184, v185);
            v187 = insert128(v186, (uint64_t)v_fadd32x4(v184, v185), 64, 64);
            if ((uint32_t)a3->vt->vf0(a3, v184, v181)   != 0) {
                v188 = 0;
                a1 = (a1 & 0xffffffffffffff00) | 1;
                for (;;) {
                    v189 = v188;
                    v190 = (void *)a3->vt->vf4(a3, v189);
                    if ((uint32_t)VCALL(v190, 1)(v190)   == 0) {
                        v191 = (void *)a3->vt->vf4(a3, v189);
                        local_198 = v_shuffle64x2(v187, v187, 1, 2);
                        *(uint128_t *)local_188 = v186;
                        a1 = (a1 & 0xffffffffffffff00) | ((uint8_t)a1 & ((uint8_t)sub_1457507b0(local_188, &local_198, v191) ^ 1));
                    }
                    v192 = v188 + 1;
                    if (v192 < (uint32_t)a3->vt->vf0(a3)) {
                        v188 = v192;
                    } else {
                        break;
                    }
                }
                if (((uint8_t)a1 & 1) == 0) goto L_b35;
            }
            v193 = a3->f0xc_32;
            if (v193 != a3->f0x8_32) {
                v194 = *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)(v193 - 1) << 1) + 16);
                if (v194 <= 487) {
                    v195 = ((char *)((void *)a3)) + v194;
                    *(ptr_u *)(((char *)(v195)) + 48) = (void *)&g_14669b910;
                    a3->f0xc_32 = v193 + 1;
                    *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v193 << 1) + 16) = (uint64_t)v194 + 24;
                    *(uint128_u *)(((char *)(v195)) + 56) = v187;
                }
            }
        }
    L_b35:
        v177 = v177 + 1;
        if (v177 == v29) break;
    }
    return;
}

int8_t sub_1412f07c0(struct s_1412f07c0_0 *a1, struct s_1412f07c0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16;
    float v3;
    uint32_t v7;
    bool v9;
    uint64_t v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_u *)(((char *)((void *)a2)) + 28);
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 28);
    v3 = a1->f0x24_f32;
    v4 = v_fmul32x4(v2, v1);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = movemask32x4(v_fcmp_uge32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v6));
    if (v3 != -3.4028235e38f) {
        v8 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v9 = (uint8_t)v7 == 0;
        if (!v9) {
            if (!f32_lessgreater(as_f32((uint32_t)v8), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v8), 3.4028235e38f)) {
                return 0;
            }
        }
        if (v9) {
            v10 = v_fmul32x4(v_fsub32x4(*(uint128_u *)&a1->f0x14_64, *(uint128_u *)&a2->f0x14_64), v2);
            v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
        if ((v_fcmp_ugt32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v12 = (uint32_t)v2;
            v13 = a2->f0x14_64;
            v14 = v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), v_shuffle32x4(v12, v12, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v15 = a1->f0x14_64;
            local_78 = v13;
            local_88 = v1;
            v16 = v_shuffle32x4(v15, v15, 0, 1, 4, 4);
            local_68 = v_fmuladd32x4(v14, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v16);
            if ((uint8_t)sub_144366f80(&local_68, &local_78, &local_88) != 0) {
                local_a8 = v13;
                local_b8 = v1;
                local_98 = v_fmuladd32x4(v14, v8, v16);
                v17 = sub_144366f80(&local_98, &local_a8, &local_b8);
                return v17;
            }
        }
    } else if ((uint8_t)v7 == 0) {
        v10 = v_fmul32x4(v_fsub32x4(*(uint128_u *)&a1->f0x14_64, *(uint128_u *)&a2->f0x14_64), v2);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return 0;
}
