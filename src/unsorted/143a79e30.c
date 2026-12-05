#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a79e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004870.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000d780.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/1402a8130.h"
#include "unsorted/14030b630.h"
#include "unsorted/140349120.h"
#include "unsorted/140349160.h"
#include "unsorted/1403491b0.h"
#include "unsorted/14044a690.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/14104c000.h"
#include "unsorted/141c0a730.h"
#include "unsorted/142071420.h"
#include "unsorted/1420714d0.h"
#include "unsorted/142071620.h"
#include "unsorted/142071660.h"
#include "unsorted/142071780.h"
#include "unsorted/1420717d0.h"
#include "unsorted/142071f40.h"
#include "unsorted/1420721a0.h"
#include "unsorted/143a73b30.h"
#include "unsorted/143a743c0.h"
#include "unsorted/143a7cb90.h"
#include "unsorted/143a7cbb0.h"
#include "unsorted/143a7cc90.h"
#include "unsorted/143a7cd70.h"
#include "unsorted/143a7cdd0.h"
#include "unsorted/143a7cfa0.h"
#include "unsorted/143a7d080.h"
#include "unsorted/143a7d160.h"
#include "unsorted/143a7d180.h"
#include "unsorted/143a7d4e0.h"
#include "unsorted/143a7d630.h"
#include "unsorted/143a7d690.h"
#include "unsorted/143a7d760.h"
#include "unsorted/143a7d990.h"
#include "unsorted/143a7d9a0.h"
#include "unsorted/143a7d9e0.h"
#include "unsorted/143a7d9f0.h"
#include "unsorted/143a7dbf0.h"
#include "unsorted/143a7dc00.h"
#include "unsorted/143a7dc10.h"
#include "unsorted/143a7dc30.h"
#include "unsorted/143a7dca0.h"
#include "unsorted/143a7dd30.h"
#include "unsorted/143a7dd60.h"
#include "unsorted/143a7dd80.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/145052960.h"
#include "unsorted/1450de4f0.h"
#include "unsorted/145200f60.h"
#include "unsorted/1452f0710.h"
#include "unsorted/145440620.h"
#include "unsorted/1454e8bd0.h"
#include "unsorted/145548730.h"
#include "unsorted/145548be0.h"
#include "unsorted/1455c3d00.h"
#include "unsorted/1456e7ce0.h"

int32_t sub_143a79e30(struct s_143a79e30_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v25, v36, v41, v44, v47, v52, v62, v63, v64, v73, v75, v76, v77, v81, v84, v87,
        v90, v94, v95, v103, v107, v114, v128, v130, v132, v133, v138, v139, v140, v142, v144, v162, v164,
        v180, v181, v187, v191, v194, v195, v196, v202, v204, v205, v230, v256, v257, v258, v261, v262,
        v280, v281, v284, v286, v290, v298, v300, v301, v302, v303, v306, v307, v313, v317, v319, v320,
        v321, v327, v330, v349, v350, v353, v356, v360, v361, v367, v371, v373, v374, v375, v381, v385,
        v401;
    uint64_t v3, v7, v14, v26, v29, v30, v31, v48, v59, v91, v93, v97, v101, v112, v116, v117, v118, v134,
        v135, v137, v141, v152, v156, v166, v169, v170, v171, v172, v173, v174, v177, v182, v184, v203,
        v209, v263, v264, v285, v299, v308, v310, v329, v332, v333, v334, v363, v366, v384, v387, v388,
        v389, v390;
    struct s_143a79e30_35 *v4, *v168;
    uint8_t v6, v28, v61, v69, v72, v98, v102, v122, v145, v160, v175, v255, v283, v293;
    struct s_143a79e30_32 *v8;
    struct s_143a79e30_33 *v9;
    struct s_143a79e30_34 *v10;
    float v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v51, v70, v71, v74, v96, v100, v115,
        v119, v120, v121, v123, v126, v129, v146, v157, v161, v163, v259, v260, v274, v275, v276, v279,
        v347, v357, v358, v399;
    uint128_t v12, v13, v32, v33, v34, v38, v39, v40, v42, v43, v45, v49, v50, v54, v55, v65, v66, v67,
        v86, v92, v99, v111, v113, v124, v125, v150, v153, v154, v155, v179, v183, v188, v189, v190, v198,
        v200, v201, v208, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v231, v232, v233, v234, v235, v236, v237, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v266, v267, v268,
        v269, v270, v271, v272, v273, v278, v305, v309, v314, v315, v316, v323, v325, v326, v336, v338,
        v339, v340, v341, v342, v343, v344, v345, v346, v348, v352, v354, v359, v362, v368, v369, v370,
        v377, v379, v380, v392, v393, v394, v395, v396, v397, v398, v400;
    struct s_143a79e30_84 *v27;
    struct s_144e9fbf0_0 *v35;
    struct s_143a79e30_36 *v37;
    void *v46, *v78, *v82, *v83, *v88, *v89, *v105, *v108, *v109, *v110, *v131, *v136, *v149, *v158, *v185,
        *v186, *v193, *v197, *v199, *v206, *v288, *v294, *v297, *v304, *v311, *v312, *v318, *v322, *v324,
        *v335, *v351, *v364, *v365, *v372, *v376, *v378;
    struct s_143a79e30_37 *v53;
    struct s_145053980_0 *v56;
    struct s_143a79e30_38 *v57;
    struct s_143a79e30_39 *v58;
    struct s_143a79e30_53 *v60, *v68, *v159, *v282;
    uint16_t v79, v85, v104, v147, v277;
    bool v80, v143;
    struct s_143a79e30_80 *v106;
    struct s_143a79e30_82 *v127;
    struct s_143a79e30_77 *v148;
    int32_t v151, v165;
    struct s_143a79e30_47 *v167;
    struct s_143a79e30_49 *v176;
    struct s_143a79e30_50 *v178;
    struct s_143a79e30_44 *v192;
    struct s_143a79e30_45 *v207;
    struct s_143a79e30_40 *v253;
    struct s_143a79e30_51 *v254;
    struct s_143a79e30_52 *v265;
    struct s_143a79e30_54 *v287;
    struct s_143a79e30_55 *v289;
    struct s_143a79e30_56 *v291;
    struct s_143a79e30_57 *v292;
    struct s_143a79e30_58 *v295;
    struct s_143a79e30_59 *v296;
    struct s_143a79e30_72 *v328;
    struct s_143a79e30_73 *v331;
    struct s_143a79e30_74 *v337;
    struct s_143a79e30_64 *v355;
    struct s_144e9fbf0_0 *v382;
    struct s_143a79e30_65 *v383;
    struct s_143a79e30_66 *v386;
    struct s_143a79e30_67 *v391;
    struct s_143a79e30_85 *v402;
    uint8_t local_688[144];
    uint8_t local_5f8[32];
    uint8_t local_5d8[16];
    uint8_t local_5c8[160];
    uint8_t local_528[124];
    uint8_t local_4a0[24];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[40];
    uint64_t local_440;
    uint64_t local_438;
    uint8_t local_42c[20];
    uint8_t local_418[124];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[72];
    uint8_t local_320[56];
    uint8_t local_2e8[512];

    local_438 = (uint64_t)a2;
    *(uint64_u *)&local_5c8[14] = 0;
    *(uint64_u *)&local_5c8[8] = 0;
    *(uint64_u *)local_4a0 = 0;
    local_440 = 0;
    *(uint64_u *)&local_5c8[32] = 0x3f800000;
    *(uint64_u *)&local_5c8[40] = 0;
    *(uint64_u *)&local_5c8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_5c8[56] = 0;
    *(uint64_u *)&local_5c8[64] = 0;
    *(uint64_u *)&local_5c8[72] = 0x3f800000;
    *(uint128_t *)&local_5c8[80] = 0;
    *(ptr_u *)local_5c8 = a2;
    *(ptr_u *)local_5d8 = a1;
    *(ptr_u *)&local_5d8[8] = a2;
    v1 = a1->f0x28_32;
    v2 = a1->f0xe0_32;
    if (v2 != -1) {
        v3 = sub_144f0eb80(v2, v1);
        *(uint64_u *)local_4a0 = v3;
        if (v3 == 0) {
            a1->f0x18_32 = 5;
            v4 = NULL;
            sub_1407e9e10(a2);
            return (uint64_t)v4;
        }
    }
    v5 = a1->f0x15c_32;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v5;
    } else {
        sub_143a73c80(*(uint64_u *)&g_14924f9a0);
        sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
        sub_1407e9eb0(a2, (uint8_t)((a1->f0x15c_32 & 4) >> 2), 0, 0.25f);
        v6 = a1->f0x15c_32;
    }
    *(ptr_u *)&local_688[96] = a2;
    *(uint64_u *)local_320 = 0;
    *(uint8_t *)&local_320[17] = 0;
    *(uint64_u *)&local_320[24] = 0x4120000000000000;
    *(uint64_u *)&local_320[32] = 0;
    *(uint64_u *)&local_320[48] = 0xffffffff00000000;
    *(uint64_u *)&local_320[41] = 0;
    *(uint64_u *)&local_320[8] = 0x40400000;
    *(uint32_u *)&local_320[20] = a1->f0xec_32;
    *(uint8_t *)&local_320[45] = v6 & 1;
    *(uint8_t *)&local_320[40] = 1;
    *(uint8_t *)&local_320[16] = a1->f0xe0_32 != -1;
    *(uint8_t *)&local_320[46] = (v6 >> 2) & 1;
    local_378 = *(uint128_t *)((void *)a1 + 208);
    v7 = sub_14005c700(&local_438, &local_378, local_4a0, &local_440, 0, local_320);
    v8 = *(ptr_u *)local_4a0;
    v9 = (struct s_143a79e30_33 *)local_440;
    v10 = *(ptr_u *)local_5d8;
    if (((v9 != NULL) & (v8 != NULL) & ((uint32_t)v7 == 0)) != 0) {
        v10->f0x15d_8 = v10->f0x15d_8 & 0xfe;
        *(uint32_u *)&local_688[68] = v1;
        v11 = v10->f0xe8_f32;
        v12 = v10->f0xe4_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v10->f0xd0_64;
        v15 = as_f32((uint32_t)v14) + as_f32((uint32_t)v13);
        v16 = v10->f0xd8_f32;
        v10->f0x148_64 = 0;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(v11), v13));
        v18 = v16 + v17;
        v19 = v16 - v17;
        v20 = as_f32((uint32_t)v13) + as_f32((uint32_t)(v14 >> 32));
        v21 = f32_round_ceil(v19);
        v22 = f32_round_ceil(v15);
        v23 = f32_round_ceil(v18);
        v24 = f32_round_ceil(v20);
        v25 = v10->f0xfc_32 - 1;
        if (v25 > 20) {
            v4 = NULL;
            a2 = *(ptr_u *)&local_5d8[8];
            sub_1407e9e10(a2);
            return (uint64_t)v4;
        }
        switch ((uint64_t)v25) {
        case 0:
            v10->f0x130_64 = (uint64_t)sub_1456e7ce0;
            v26 = (uint64_t)sub_142071420;
            goto L_b13;
        case 1:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v26 = (uint64_t)sub_143a7cbb0;
            goto L_b13;
        case 2:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v10->f0x140_64 = (uint64_t)sub_143a7cc90;
            v27 = (struct s_143a79e30_84 *)v8->f0x98_64;
            v28 = v9->f0x24_8;
            v10->f0x170_32 = (uint32_t)(((uint64_t)v9 - *(uint64_u *)(v27->f0x10_64 + ((uint32_t)v28 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v27->f0x18_64 + ((uint64_t)v28 << 2));
            v10->f0x174_32 = v9->f0x0_32;
            v10->f0x16c_32 = 0x7f7fffff;
            goto L_b21;
        case 3:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v10->f0x140_64 = (uint64_t)sub_143a7cd70;
            v10->f0x160_32 = 0;
            goto L_b21;
        case 4:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v26 = (uint64_t)sub_143a7cdd0;
            goto L_b13;
        case 5:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v26 = (uint64_t)sub_143a7cfa0;
            goto L_b13;
        case 6:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v26 = (uint64_t)sub_143a7d080;
            goto L_b13;
        case 7:
            v10->f0x130_64 = 0;
            v10->f0x140_64 = (uint64_t)sub_143a7d160;
            v10->f0x160_8 = 0;
            goto L_b21;
        case 8:
            v10->f0x130_64 = (uint64_t)sub_142071620;
            v10->f0x140_64 = (uint64_t)sub_145440620;
            v10->f0x148_64 = (uint64_t)sub_1403491b0;
            v10->f0x3160_32 = 0;
            v10->f0x3200_32 = 0;
            goto L_b21;
        case 9:
            v10->f0x660_32 = 0;
            v29 = (uint64_t)sub_144f6f700;
            v30 = (uint64_t)sub_142071660;
            goto L_b16;
        case 10:
            v10->f0x1b4_32 = 0;
            v10->f0x9d0_64 = 0;
            v10->f0x9d6_64 = 0;
            v10->f0x130_64 = (uint64_t)sub_14104c000;
            v10->f0x140_64 = (uint64_t)sub_141c0b130;
            v31 = (uint64_t)sub_140349160;
            break;
        case 11:
            v10->f0x45a0_64 = 0;
            *(uint64_u *)((void *)v10 + 384) = 0x7f8000007f800000;
            *(uint64_u *)((void *)v10 + 392) = 0x7f8000007f800000;
            *(uint64_u *)((void *)v10 + 400) = 0xff800000ff800000;
            *(uint64_u *)((void *)v10 + 408) = 0xff800000ff800000;
            v10->f0x130_64 = (uint64_t)sub_142071780;
            v10->f0x140_64 = (uint64_t)sub_1455c3d00;
            v31 = (uint64_t)sub_140349120;
            break;
        case 12:
            v10->f0x4a4_32 = 0;
            v10->f0x4a8_8 = 0;
            v10->f0x130_64 = (uint64_t)sub_143a7d180;
            v10->f0x140_64 = (uint64_t)sub_143a7d4e0;
            v31 = (uint64_t)sub_143a7d630;
            break;
        case 13:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v26 = (uint64_t)sub_143a7d690;
            goto L_b13;
        case 14:
            v10->f0x130_64 = (uint64_t)sub_143a7cb90;
            v26 = (uint64_t)sub_1420714d0;
            goto L_b13;
        case 15:
            v10->f0xc68_32 = 0;
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v10->f0x150_64 = (uint64_t)sub_143a7d760;
            v10->f0x140_64 = (uint64_t)sub_143a7d990;
            v31 = (uint64_t)sub_143a7d9a0;
            break;
        case 16:
            v10->f0xb68_32 = 0;
            v10->f0x130_64 = (uint64_t)sub_143a7d9e0;
            v10->f0x150_64 = (uint64_t)sub_143a7d9f0;
            v10->f0x140_64 = (uint64_t)sub_143a7dbf0;
            v31 = (uint64_t)sub_143a7d9a0;
            break;
        case 17:
            v10->f0x660_32 = 0;
            v10->f0x664_16 = 256;
            v10->f0x130_64 = (uint64_t)sub_1420717d0;
            v10->f0x140_64 = (uint64_t)sub_143a7dc00;
            v31 = (uint64_t)sub_143a7d9a0;
            break;
        case 18:
            sub_1407e9e30(*(uint64_u *)&local_5d8[8], 0x6000);
            v10 = *(ptr_u *)local_5d8;
            v10->f0x300_32 = 0;
            v10->f0x130_64 = (uint64_t)sub_142071f40;
            v10->f0x140_64 = (uint64_t)sub_143a7dc10;
            v10->f0x138_64 = (uint64_t)sub_143a7dc30;
            goto L_b21;
        case 19:
            v10->f0x178_64 = 0;
            *(uint128_u *)((void *)v10 + 360) = 0;
            v29 = (uint64_t)sub_143a7dca0;
            v30 = (uint64_t)sub_143a7dd30;
            goto L_b16;
        case 20:
            v10->f0x1b4_32 = 0;
            v10->f0x9d0_64 = 0;
            v10->f0x9d6_64 = 0;
            v10->f0x130_64 = (uint64_t)sub_143a7dd60;
            v10->f0x140_64 = (uint64_t)sub_143a7dd80;
            v31 = (uint64_t)sub_143a7df20;
            break;
        default:
            __unreachable();
        }
        v10->f0x148_64 = v31;
        goto L_b21;
    L_b16:
        v10->f0x130_64 = v29;
        v10->f0x140_64 = v30;
        goto L_b21;
    L_b13:
        v10->f0x140_64 = v26;
        v10->f0x160_8 = 0;
        v10->f0x170_32 = 0x7f7fffff;
    L_b21:
        v32 = cosf(v10->f0xf0_32);
        *(uint32_u *)(*(uint64_u *)&local_688[96] + 0x1df118) = v32;
        sub_144e9fea0(v8, v9, local_5f8);
        v33 = *(uint128_t *)local_5f8;
        v34 = v_fsub32x4(v33, *(uint128_u *)(*(uint64_u *)local_5d8 + 208));
        sub_14044a690(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058));
        v35 = *(ptr_u *)&local_5d8[8];
        v36 = *(uint32_u *)((uint64_t)v35 + 0x168060);
        v37 = (struct s_143a79e30_36 *)sub_144e9fbf0(v35, v9, 0);
        if (v37 != NULL) {
            v38 = v_fsub32x4((uint128_t)v14, v13);
            *(uint32_u *)&local_688[80] = v36;
            v37->f0x10_8 = v37->f0x10_8 | 1;
            *(uint64_u *)local_418 = v33;
            *(uint32_u *)&local_418[8] = (uint32_t)(v33 >> 64);
            *(uint64_u *)&local_418[76] = 0;
            *(uint32_u *)&local_418[84] = 0;
            *(uint64_u *)&local_418[28] = 0;
            *(uint32_u *)&local_688[128] = f32_to_i32_trunc(v21) - (v21 > v19);
            v39 = v_ftosi_rtz32x4(v_fround_rup32x4(v38));
            v40 = v_fcmp_olt32x4(v38, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v39))));
            *(uint128_u *)&local_418[12] = 0;
            *(ptr_u *)&local_418[96] = v9;
            *(uint128_u *)&local_418[104] = 0;
            *(uint32_u *)&local_418[120] = 0xffff0000;
            v41 = movemask64x2(v_shuffle32x4(v40, v40, 0, 0, 5, 5));
            v42 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            *(uint32_u *)&local_688[136] = (uint32_t)v39 - (v41 & 1);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = (uint16_t)(v39 >> 32) - (uint32_t)((uint8_t)v41 >> 1);
            *(uint32_u *)&local_688[132] = v44;
            *(uint32_u *)&local_688[124] = (v15 > v22) + f32_to_i32_trunc(v22);
            *(uint32_u *)&local_688[120] = (v20 > v24) + f32_to_i32_trunc(v24);
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            *(uint32_u *)&local_688[116] = (v18 > v23) + f32_to_i32_trunc(v23);
            *(uint32_u *)&local_418[88] = v45;
            if ((v9->f0x19_8 & 2) != 0) {
                *(uint16_u *)&local_418[120] = 1;
            }
            sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v45, local_418);
            v4 = (struct s_143a79e30_35 *)(uint64_t)v44;
            v46 = *(ptr_u *)&local_688[96];
            v47 = *(uint32_u *)&local_688[68];
            for (;;) {
                v48 = sub_144f0f5c0(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), local_42c, local_418);
                v4 = (struct s_143a79e30_35 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v48 == 0) {
                    a2 = *(ptr_u *)&local_5d8[8];
                    sub_1407e9e10(a2);
                    return (uint64_t)v4;
                }
                v49 = *(uint128_u *)&local_418[4];
                v50 = *(uint32_u *)local_418;
                v51 = *(float_u *)&local_418[76];
                v52 = *(uint32_u *)&local_418[80];
                v53 = *(ptr_u *)&local_418[96];
                v54 = *(uint32_u *)&local_418[12];
                *(uint128_t *)((uint64_t)v46 + 0x1dc780) = v_shuffle32x4(v_shuffle32x4(insert128(v50, (uint64_t)v49, 64, 64), v49, 0, 2, 5, 7), v50, 0, 1, 2, 4);
                v55 = *(uint128_u *)&local_418[16];
                *(uint128_t *)((uint64_t)v46 + 0x1dc790) = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v54, v54, 0, 0, 0, 0), (uint64_t)v55, 64, 64), v55, 0, 2, 5, 7), v49, 0, 1, 2, 6);
                if (v53 == NULL) continue;
                v56 = *(ptr_u *)local_5d8;
                *(uint32_u *)&local_688[140] = *(uint16_u *)&local_418[120];
                if ((uint8_t)sub_145053980(v56) != 0) {
                    v4 = NULL;
                    a2 = *(ptr_u *)&local_5d8[8];
                    sub_1407e9e10(a2);
                    return (uint64_t)v4;
                }
                v57 = (struct s_143a79e30_38 *)sub_144f0eb80(v53->f0x0_32, v47);
                if (v57 == NULL) continue;
                v58 = *(ptr_u *)local_5d8;
                v59 = v58->f0x140_64;
                if (v59 == 0) {
                    a2 = *(ptr_u *)&local_5d8[8];
                    sub_1407e9e10(a2);
                    return (uint64_t)v4;
                }
                *(ptr_u *)&local_688[72] = v53;
                *(ptr_u *)&local_688[88] = v57;
                if (v59 != (uint64_t)sub_142071420) {
                    if (v59 == (uint64_t)sub_141c0b130) {
                        if (v58->f0x1cc_8 == 1 && (v58->f0x15d_8 & 1) != 0) {
                            a2 = *(ptr_u *)&local_5d8[8];
                            sub_1407e9e10(a2);
                            return (uint64_t)v4;
                        }
                        v60 = (struct s_143a79e30_53 *)v57->f0x98_64;
                        v61 = v53->f0x24_8;
                        v62 = v57->f0xc8_32;
                        v63 = (uint32_t)(((uint64_t)v53 - *(uint64_u *)(v60->f0x10_64 + ((uint32_t)v61 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v60->f0x18_64 + ((uint64_t)v61 << 2));
                        v64 = *(uint32_u *)(v57->f0xe0_64 + 24);
                        if ((uint8_t)sub_1454e8bd0((void *)v58 + 446, (uint8_t)v53->f0x8_32, v53->f0x18_32) == 0) {
                            v46 = *(ptr_u *)&local_688[96];
                        } else {
                            sub_144e9fea0(v57, v53, local_528);
                            v65 = v_fsub32x4(*(uint128_t *)local_528, *(uint128_u *)(*(uint64_u *)local_5d8 + 208));
                            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                            v58->f0x9d8_32 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                            v68 = (struct s_143a79e30_53 *)v57->f0x98_64;
                            v69 = v53->f0x24_8;
                            v70 = as_f32((uint32_t)sub_1450dead0(v57, (uint32_t)(((uint64_t)v53 - *(uint64_u *)(v68->f0x10_64 + ((uint32_t)v69 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v68->f0x18_64 + ((uint64_t)v69 << 2))));
                            v58->f0x9d4_f32 = v70 + v58->f0x9d4_f32;
                            v71 = v58->f0x1ac_f32;
                            v72 = v58->f0x1ca_8;
                            *(uint128_t *)&local_42c[4] = v_shuffle32x4(insert128(*(uint128_t *)&local_42c[4], v58->f0x190_64, 0, 64), (uint128_t)v58->f0x198_32, 0, 1, 4, 3);
                            if (!(0.0f >= v71) || (v72 & 1) != 0) {
                                v73 = v53->f0x4_32;
                                local_388 = *(uint128_t *)&local_42c[4];
                                if ((uint8_t)sub_145548730(v57, v73, v71, ((0.0f >= v71) | v72) & 1, &local_388) == 0) {
                                    v46 = *(ptr_u *)&local_688[96];
                                    goto L_b31;
                                }
                            }
                            v74 = v58->f0x1b4_f32 - v70;
                            if (0.0f >= v74) {
                                v75 = v53->f0x4_32;
                                v76 = v75 & 0xf;
                                if (v76 < 3) {
                                    v47 = *(uint32_u *)&local_688[68];
                                    v58->f0x1b4_f32 = v74;
                                    v46 = *(ptr_u *)&local_688[96];
                                } else {
                                    v77 = v75 >> 4;
                                    v78 = *(ptr_u *)(v57->f0x80_64 + 16);
                                    v79 = *(uint16_u *)(*(uint64_u *)(v78 + ((v75 >> 13) & 0x7f0)) + ((uint64_t)(v77 & 0x1fff) << 1));
                                    v80 = ((uint8_t)v57->f0x10_32 & 1) == 0;
                                    if (v80) {
                                        *(uint128_t *)&local_5c8[112] = *(uint128_t *)(v57->f0x78_64 + ((uint32_t)v79 << 4));
                                    } else {
                                        v81 = (((uint32_t)v79 >> 1) * 0xc00d) >> 26;
                                        v82 = *(ptr_u *)(*(uint64_u *)(v57->f0x70_64 + 16) + (v81 << 4));
                                        if (v82 == NULL) {
                                            *(uint128_t *)&local_5c8[112] = *(uint128_t *)(v57->f0x78_64 + ((uint32_t)v79 << 4));
                                        } else {
                                            v83 = v82 + (uint64_t)(v79 + v81 * 0xfffff556) * 6;
                                            *(uint128_t *)&local_5c8[112] = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v83, *(uint16_u *)(v83 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v57 + 96)), *(uint128_u *)v57->f0xe0_64);
                                        }
                                    }
                                    v84 = (v77 & 0xfffff) + 1;
                                    v85 = *(uint16_u *)(*(uint64_u *)(v78 + (v84 >> 13 << 4)) + ((uint64_t)(v84 & 0x1fff) << 1));
                                    if (v80) {
                                        v86 = *(uint128_t *)(v57->f0x78_64 + ((uint32_t)v85 << 4));
                                    } else {
                                        v87 = (((uint32_t)v85 >> 1) * 0xc00d) >> 26;
                                        v88 = *(ptr_u *)(*(uint64_u *)(v57->f0x70_64 + 16) + (v87 << 4));
                                        if (v88 == NULL) {
                                            v86 = *(uint128_t *)(v57->f0x78_64 + ((uint32_t)v85 << 4));
                                        } else {
                                            v89 = v88 + (uint64_t)(v85 + v87 * 0xfffff556) * 6;
                                            v86 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v89, *(uint16_u *)(v89 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v57 + 96)), *(uint128_u *)v57->f0xe0_64);
                                        }
                                    }
                                    *(uint32_u *)&local_5c8[128] = 0;
                                    *(ptr_u *)&local_468[32] = (void *)v58 + 464;
                                    v4 = (struct s_143a79e30_35 *)(uint64_t)-v76;
                                    *(ptr_u *)&local_468[24] = (void *)v58 + 1232;
                                    *(float_u *)&local_5c8[108] = v70 * 3.051851e-5f;
                                    v90 = v76;
                                    while (0.0f >= v74) {
                                        v91 = *(uint64_u *)&g_146df5b88;
                                        v92 = *(uint128_t *)&local_5c8[112];
                                        v93 = (uint64_t)(uint32_t)v91 * 0x5cdcfaa7 + (v91 >> 32);
                                        *(uint64_u *)&g_146df5b88 = v93;
                                        *(uint64_u *)&local_688[104] = v93;
                                        v94 = v57->f0x10_32;
                                        v95 = v53->f0x4_32;
                                        v96 = (float)(int32_t)((uint32_t)v93 & 0x7fff) * *(float_u *)&local_5c8[108];
                                        *(uint32_u *)&local_5c8[144] = v94;
                                        *(float_u *)&local_5c8[104] = v96;
                                        v97 = 3;
                                        v98 = v94;
                                        v99 = v86;
                                        v100 = 0.0f;
                                        v101 = 0;
                                        v102 = 1;
                                        for (;;) {
                                            *(uint64_u *)&local_5f8[24] = v97;
                                            v103 = v97 + ((v95 >> 4) & 0xfffff) - 1;
                                            v104 = *(uint16_u *)(*(uint64_u *)(v78 + (v103 >> 13 << 4)) + ((uint64_t)(v103 & 0x1fff) << 1));
                                            if ((v98 & 1) == 0) {
                                                v105 = *(ptr_u *)(*(uint64_u *)&local_688[88] + 120);
                                                v86 = *(uint128_t *)(v105 + ((uint32_t)v104 << 4));
                                            } else {
                                                v106 = *(ptr_u *)&local_688[88];
                                                v107 = (((uint32_t)v104 >> 1) * 0xc00d) >> 26;
                                                v108 = *(ptr_u *)(*(uint64_u *)(v106->f0x70_64 + 16) + (v107 << 4));
                                                if (v108 == NULL) {
                                                    v109 = (void *)v106->f0x78_64;
                                                    v86 = *(uint128_t *)(v109 + ((uint32_t)v104 << 4));
                                                } else {
                                                    v110 = v108 + (uint64_t)(v104 + v107 * 0xfffff556) * 6;
                                                    v86 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v110, *(uint16_u *)(v110 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v106 + 96)), *(uint128_u *)v106->f0xe0_64);
                                                }
                                            }
                                            v111 = v_fsub32x4(v86, v92);
                                            v112 = *(uint64_u *)&local_5f8[24];
                                            v113 = v_fmul32x4(v_shuffle32x4(v111, v111, 1, 0, 6, 7), v_fsub32x4(v99, v92));
                                            v114 = (uint64_t)v4 + v112;
                                            v115 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)) & 0x7fffffff), 0.5f, v100);
                                            if (v115 > v96 || v114 == 0) {
                                                v116 = *(uint64_u *)&local_688[104];
                                                v117 = (uint64_t)(uint32_t)v116 * 0x5cdcfaa7 + (v116 >> 32);
                                                v118 = (uint64_t)(uint32_t)v117 * 0x5cdcfaa7 + (v117 >> 32);
                                                *(uint64_u *)&g_146df5b88 = v118;
                                                v119 = (float)(int32_t)((uint32_t)v117 & 0x7fff) * 3.051851e-5f;
                                                v120 = (float)(int32_t)((uint32_t)v118 & 0x7fff) * 3.051851e-5f;
                                                v121 = v120 + v119;
                                                if (v121 > 1.0f) {
                                                    v120 = 1.0f - v120;
                                                }
                                                v122 = v58->f0x1ce_8;
                                                *(uint8_t *)&local_4a0[8] = v102;
                                                *(uint32_u *)&local_688[84] = (v101 & 0xffffffffffffff00) | ((uint8_t)v101 | (v114 == 0));
                                                v123 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v121), 0, 32), insert128(0x3f800000, as_u32(1.0f - v119), 0, 32), (uint128_t)as_u32(v119)));
                                                v124 = (uint128_t)as_u32(1.0f - (v123 + v120));
                                                v125 = v_fmuladd32x4(v92, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4((uint128_t)as_u32(v120), (uint128_t)as_u32(v120), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v123), (uint128_t)as_u32(v123), 0, 0, 0, 0), v99)));
                                                v126 = v58->f0x1b0_f32;
                                                if (v122 != 0 || v126 >= 0.0f) {
                                                    v127 = *(ptr_u *)&local_688[72];
                                                    *(uint64_u *)&local_688[104] = v118;
                                                    v128 = v127->f0x4_32;
                                                    local_398 = v125;
                                                    v129 = as_f32((uint32_t)sub_145548be0(*(uint64_u *)&local_688[88], v128, &local_398));
                                                    v90 = v90;
                                                    v62 = v62;
                                                    v64 = v64;
                                                    if (v126 > v129) {
                                                        v112 = *(uint64_u *)&local_5f8[24];
                                                        v102 = v128;
                                                        v95 = v128;
                                                        v92 = *(uint128_t *)&local_5c8[112];
                                                        v96 = *(float_u *)&local_5c8[104];
                                                        v101 = *(uint32_u *)&local_688[84];
                                                        goto continue_b295;
                                                    }
                                                } else {
                                                    v129 = 0.0f;
                                                }
                                                v130 = v58->f0x9d0_32;
                                                v131 = *(ptr_u *)&local_468[32];
                                                v132 = *(uint32_u *)&local_5c8[128];
                                                v53 = *(ptr_u *)&local_688[72];
                                                v133 = v130 & 0x3f;
                                                v134 = v133 << 2;
                                                v58->f0x9d0_32 = v130 + 1;
                                                v135 = v134 * 3;
                                                v136 = v131 + v135;
                                                *(uint64_u *)v136 = v125;
                                                *(uint32_u *)(v136 + 8) = (uint32_t)(v125 >> 64);
                                                v137 = *(uint64_u *)&local_468[24] + v135;
                                                *(uint32_u *)v137 = v62;
                                                *(uint32_u *)(v137 + 4) = v63;
                                                *(uint32_u *)(v137 + 8) = v64;
                                                *(float_u *)((void *)v58 + v134 + 2000) = v129;
                                                if (v132 != 0) {
                                                    v138 = v132;
                                                } else {
                                                    v139 = v53->f0x18_32;
                                                    v140 = v139 & 0xe0000;
                                                    v141 = !((v139 >> 9) & 1) + ((uint64_t)((v139 >> 30) & 1) << 2);
                                                    v142 = v141 + 1;
                                                    v143 = (int8_t)v53->f0x8_8 > -1;
                                                    v144 = v143 ? v142 : (v140 > 0x5ffff ? v142 : (uint32_t)(v141 + 9));
                                                    v138 = ((v139 >> 5) & 0x20) | (v143 ? v144 : (v140 < 0x60000 ? v144 : v144 + 16));
                                                }
                                                *(uint32_u *)&local_5c8[128] = v138;
                                                *(uint32_u *)((void *)v58 + ((uint64_t)v133 << 2) + 2256) = v138;
                                                v57 = *(ptr_u *)&local_688[88];
                                                if (v130 != 63) break;
                                                if (v58->f0x1cb_8 != 0) {
                                                    v4 = (struct s_143a79e30_35 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                                                    a2 = *(ptr_u *)&local_5d8[8];
                                                    sub_1407e9e10(a2);
                                                    return (uint64_t)v4;
                                                }
                                                break;
                                            }
                                            v95 = v95;
                                        continue_b295:
                                            v145 = (uint32_t)v112 < v90;
                                            if ((uint32_t)((uint64_t)v4 + v112 + 1) == 1) {
                                                *(uint8_t *)&local_4a0[8] = v145;
                                                v53 = *(ptr_u *)&local_688[72];
                                                v57 = *(ptr_u *)&local_688[88];
                                                *(uint32_u *)&local_688[84] = v101;
                                                break;
                                            }
                                            v97 = (uint32_t)v112 + 1;
                                            v98 = *(uint32_u *)&local_5c8[144];
                                            v99 = v86;
                                            v100 = v115;
                                            v102 = v145;
                                        }
                                        if ((*(uint8_t *)&local_4a0[8] & 1) != 0) {
                                            v146 = v58->f0x1a4_f32;
                                        } else {
                                            v146 = 0.0f;
                                        }
                                        v74 = v146 + v74;
                                        if ((*(uint8_t *)&local_688[84] & 1) == 0) continue;
                                        v47 = *(uint32_u *)&local_688[68];
                                        v58->f0x1b4_f32 = v74;
                                        v46 = *(ptr_u *)&local_688[96];
                                        goto L_b31;
                                    }
                                    v47 = *(uint32_u *)&local_688[68];
                                    v58->f0x1b4_f32 = v74;
                                    v46 = *(ptr_u *)&local_688[96];
                                }
                            } else {
                                v47 = *(uint32_u *)&local_688[68];
                                v58->f0x1b4_f32 = v74;
                                v46 = *(ptr_u *)&local_688[96];
                            }
                        }
                    } else {
                        v147 = *(uint16_u *)&local_688[140];
                        if (v59 == (uint64_t)sub_142071660) {
                            if ((v53->f0x1b_8 & 8) != 0) {
                                sub_144e9fea0(v57, v53, local_528);
                                v148 = *(ptr_u *)local_5d8;
                                v149 = (void *)v148 + 352;
                                if (((uint8_t)v147 & 1) == 0 || (v53->f0x18_32 & 0x10000000) == 0) {
                                    v150 = *(uint128_t *)local_528;
                                    v151 = v148->f0x660_32;
                                    if (v151 >= 1) {
                                        v152 = 0;
                                        do {
                                            v153 = v_fsub32x4(*(uint128_u *)(v149 + v152), v150);
                                            v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                                            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                            if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)))) goto L_b31;
                                            v152 = v152 + 20;
                                        } while ((uint64_t)(((int64_t)v151 << 2) + ((int64_t)v151 << 4)) != v152);
                                    }
                                    v156 = v151;
                                    v157 = 1000.0f;
                                } else {
                                    v156 = v148->f0x660_32;
                                    v150 = *(uint128_t *)local_528;
                                    v157 = 0.0f;
                                }
                                v148->f0x660_32 = v156 + 1;
                                v158 = v149 + (int64_t)(int32_t)v156 * 20;
                                *(uint64_u *)v158 = v150;
                                *(uint32_u *)(v158 + 8) = (uint32_t)(v150 >> 64);
                                *(float_u *)(v158 + 12) = v51 + v157;
                                *(float_u *)(v158 + 16) = v51;
                                if ((int32_t)v156 >= 63) {
                                    a2 = *(ptr_u *)&local_5d8[8];
                                    sub_1407e9e10(a2);
                                    return (uint64_t)v4;
                                }
                            }
                        } else if ((uint8_t)((fn_t)v59)(v53, v57, local_5d8, v51, v147)   != 0) {
                            a2 = *(ptr_u *)&local_5d8[8];
                            sub_1407e9e10(a2);
                            return (uint64_t)v4;
                        }
                    }
                } else if ((v53->f0x19_8 & 1) != 0) {
                    v159 = (struct s_143a79e30_53 *)v57->f0x98_64;
                    v160 = v53->f0x24_8;
                    sub_1450deea0(v57, (uint32_t)(((uint64_t)v53 - *(uint64_u *)(v159->f0x10_64 + ((uint32_t)v160 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v159->f0x18_64 + ((uint64_t)v160 << 2)), local_528);
                    v161 = v51 * v51;
                    if (v58->f0x170_f32 > v161) {
                        v58->f0x170_f32 = v161;
                        v162 = *(uint32_u *)&local_528[8];
                        v58->f0x164_64 = *(uint64_u *)local_528;
                        v58->f0x16c_32 = v162;
                        v58->f0x160_8 = 1;
                    }
                }
            L_b31:
                if ((v53->f0x4_8 & 0xf) == 0) {
                    v163 = v51;
                } else {
                    *(uint32_u *)&local_5f8[24] = *(uint32_u *)&local_688[140] & 0xfffe;
                    v164 = 0;
                    v163 = v51;
                    do {
                        v165 = (uint32_t)sub_144f0e7b0(*(uint64_u *)&local_5d8[8], v53, v57, v164, local_2e8, local_368, 1, v47);
                        if (v165 < 1) goto continue_b135;
                        v166 = 0;
                        do {
                            v167 = *(ptr_u *)(local_688 + (v166 << 3) + 928);
                            v168 = (struct s_143a79e30_35 *)sub_144f0eb80(v167->f0x0_32, v47);
                            if (v168 == NULL) goto continue_b134;
                            if ((int16_t)*(uint32_u *)&local_688[136] >= (int16_t)v167->f0xe_16) {
                                v169 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v169 = *(uint32_u *)v169 | 0x100;
                                v4 = v168;
                            } else if ((int16_t)*(uint32_u *)&local_688[132] >= (int16_t)v167->f0x12_16) {
                                v170 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v170 = *(uint32_u *)v170 | 0x100;
                                v4 = v168;
                            } else if ((int16_t)*(uint32_u *)&local_688[128] >= (int16_t)v167->f0x16_16) {
                                v171 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v171 = *(uint32_u *)v171 | 0x100;
                                v4 = v168;
                            } else if ((int16_t)v167->f0xc_16 >= (int16_t)*(uint32_u *)&local_688[124]) {
                                v172 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v172 = *(uint32_u *)v172 | 0x100;
                                v4 = v168;
                            } else if ((int16_t)v167->f0x10_16 >= (int16_t)*(uint32_u *)&local_688[120]) {
                                v173 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v173 = *(uint32_u *)v173 | 0x100;
                                v4 = v168;
                            } else if ((int16_t)v167->f0x14_16 >= (int16_t)*(uint32_u *)&local_688[116]) {
                                v174 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v174 = *(uint32_u *)v174 | 0x100;
                                v4 = v168;
                            } else {
                                v175 = *(uint32_u *)(*(uint64_u *)local_5d8 + 348);
                                if (((v175 & 0x10) == 0 && (v167->f0x2a_8 & 0x20) != 0) || ((v175 & 0x20) == 0 && (int8_t)v167->f0x2a_8 < 0)) {
                                    v4 = v168;
                                    goto continue_b134;
                                }
                                v176 = (struct s_143a79e30_49 *)sub_144e9fbf0(*(uint64_u *)&local_5d8[8], v167, 0);
                                if (v176 == NULL) {
                                    v177 = *(uint64_u *)local_5d8 + 348;
                                    *(uint32_u *)v177 = *(uint32_u *)v177 | 0x200;
                                    v4 = v168;
                                } else {
                                    if ((v176->f0x10_8 & 1) != 0) {
                                        v4 = v168;
                                        goto continue_b134;
                                    }
                                    sub_144e9fea0(v168, v167, local_5f8);
                                    v178 = *(ptr_u *)local_5d8;
                                    v179 = *(uint128_t *)((void *)v178 + 288);
                                    if ((v_fcmp_une32x4(0, v179) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v180 = v167->f0x4_32;
                                        v181 = v180 & 0xf;
                                        if (v181 == 0) {
                                            v182 = 0;
                                        } else {
                                            v183 = v_shuffle32x4(v179, v179, 3, 3, 7, 7);
                                            v184 = (v180 >> 4) & 0xfffff;
                                            v185 = *(ptr_u *)(v168->f0x80_64 + 16);
                                            if ((v168->f0x10_8 & 1) == 0) {
                                                v186 = (void *)v168->f0x78_64;
                                                v182 = 0;
                                                do {
                                                    v187 = v184 + v182;
                                                    v188 = v_fmul32x4(v179, *(uint128_u *)(v186 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v185 + (v187 >> 13 << 4)) + ((uint64_t)(v187 & 0x1fff) << 1)) << 4)));
                                                    v189 = v_shuffle32x4(v188, 0, 0, 1, 2, 7);
                                                    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7))) - as_f32((uint32_t)v183) > 0.0f) {
                                                        v46 = *(ptr_u *)&local_688[96];
                                                        goto L_b94;
                                                    }
                                                    v191 = (uint32_t)v182 + 1;
                                                    v182 = v191;
                                                } while (v181 != v191);
                                                v46 = *(ptr_u *)&local_688[96];
                                                v47 = *(uint32_u *)&local_688[68];
                                                v4 = v168;
                                                goto continue_b134;
                                            }
                                            v192 = (struct s_143a79e30_44 *)v168->f0x70_64;
                                            *(uint64_u *)&local_688[104] = v184;
                                            v193 = (void *)v192->f0x10_64;
                                            v182 = 0;
                                            for (;;) {
                                                v194 = v184 + v182;
                                                v195 = *(uint16_u *)(*(uint64_u *)(v185 + (v194 >> 13 << 4)) + ((uint64_t)(v194 & 0x1fff) << 1));
                                                v196 = ((v195 >> 1) * 0xc00d) >> 26;
                                                v197 = *(ptr_u *)(v193 + (v196 << 4));
                                                if (v197 == NULL) {
                                                    v198 = *(uint128_t *)(v168->f0x78_64 + (v195 << 4));
                                                } else {
                                                    v199 = v197 + (uint64_t)(v195 + v196 * 0xfffff556) * 6;
                                                    v198 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v199, *(uint16_u *)(v199 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v168 + 96)), *(uint128_u *)v168->f0xe0_64);
                                                }
                                                v200 = v_shuffle32x4(v_fmul32x4(v198, v179), 0, 0, 1, 2, 7);
                                                v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7))) - as_f32((uint32_t)v183) > 0.0f) {
                                                    v46 = *(ptr_u *)&local_688[96];
                                                    break;
                                                }
                                                v202 = (uint32_t)v182 + 1;
                                                if (v181 == v202) {
                                                    v46 = *(ptr_u *)&local_688[96];
                                                    v47 = *(uint32_u *)&local_688[68];
                                                    v4 = v168;
                                                    goto continue_b134;
                                                }
                                                v184 = *(uint64_u *)&local_688[104];
                                                v182 = v202;
                                            }
                                        }
                                    L_b94:
                                        if ((uint32_t)v182 == v181) {
                                            v47 = *(uint32_u *)&local_688[68];
                                            v4 = v168;
                                            goto continue_b134;
                                        }
                                    }
                                    v176->f0x10_8 = v176->f0x10_8 | 1;
                                    v203 = v178->f0x130_64;
                                    if (((v203 == (uint64_t)sub_1456e7ce0) | (v203 == 0)) == 0) {
                                        if (v203 == (uint64_t)sub_14104c000) {
                                            v204 = v167->f0x8_32;
                                            v205 = v167->f0x18_32;
                                            v206 = (void *)v178 + 440;
                                            *(uint32_u *)&local_688[84] = v204;
                                            *(uint32_u *)&local_688[104] = v205;
                                            if ((uint8_t)sub_1454e8bd0(v206, (uint8_t)v204, v205) == 0) {
                                                v207 = *(ptr_u *)&local_688[72];
                                                if ((uint8_t)sub_1454e8bd0(v206, (uint8_t)v207->f0x8_32, v207->f0x18_32) != 0) {
                                                    v46 = *(ptr_u *)&local_688[96];
                                                    v47 = *(uint32_u *)&local_688[68];
                                                    v4 = v168;
                                                    goto continue_b134;
                                                }
                                            }
                                            if (v178->f0x1cd_8 == 1 && (*(uint32_u *)&local_688[104] & 0x2000) != 0 && (*(uint8_t *)&local_688[84] & 4) == 0) {
                                                v46 = *(ptr_u *)&local_688[96];
                                                v47 = *(uint32_u *)&local_688[68];
                                                v4 = v168;
                                                goto continue_b134;
                                            }
                                            v46 = *(ptr_u *)&local_688[96];
                                            if (v178->f0x1cf_8 == 1 && !((*(uint32_u *)&local_688[104] >> 25) & 1) && (*(uint8_t *)(*(uint64_u *)&local_688[72] + 27) & 2) != 0) {
                                                v47 = *(uint32_u *)&local_688[68];
                                                v4 = v168;
                                                goto continue_b134;
                                            }
                                            if (v178->f0x19c_f32 > 0.0f) {
                                                sub_144e9fea0(*(uint64_u *)&local_688[88], *(uint64_u *)&local_688[72], local_528);
                                                sub_144e9fea0(v168, v167, local_488);
                                                v208 = v178->f0x16c_64;
                                                v209 = v178->f0x164_64;
                                                v210 = v_shuffle32x4(v208, (uint128_t)v178->f0x174_32, 0, 1, 4, 3);
                                                v211 = insert128((uint128_t)v178->f0x160_32, v209, 64, 64);
                                                *(uint128_t *)&local_5c8[128] = v210;
                                                v212 = v_shuffle32x4(v211, (uint128_t)v209, 0, 2, 5, 7);
                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v210)) & 7) == 0) {
                                                    v213 = *(uint128_t *)local_528;
                                                    v214 = v_fsub32x4(*(uint128_t *)local_488, v213);
                                                    v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                                                    v216 = v_shuffle32x4(v_fmul32x4(v214, v_fsub32x4(v212, v213)), 0, 0, 1, 2, 7);
                                                    v217 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                                                    v218 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                                                    v219 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                                                    v220 = rcpps(v219);
                                                    v221 = v_fsub32x4(v_fmuladd32x4(v214, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v219) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v219, v220, u128(0xbf800000bf800000, 0xbf800000bf800000))), v220, v220), v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v213), v212);
                                                    v222 = v_fmul32x4(v221, v221);
                                                    if (!(v178->f0x19c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)))) || !(v178->f0x1a0_f32 > as_f32((uint32_t)v_shuffle64x2(v221, v221, 1, 2) & 0x7fffffff))) {
                                                        v46 = *(ptr_u *)&local_688[96];
                                                        v178->f0x9dd_8 = 1;
                                                        goto L_b125;
                                                    }
                                                    v46 = *(ptr_u *)&local_688[96];
                                                    if (v178->f0x9dd_8 == 0) goto L_b125;
                                                } else {
                                                    v223 = v178->f0x178_64;
                                                    v224 = *(uint128_t *)local_528;
                                                    v225 = *(uint128_t *)local_488;
                                                    v226 = v178->f0x184_64;
                                                    v227 = v_shuffle32x4(v223, (uint128_t)v178->f0x180_32, 0, 1, 4, 3);
                                                    v228 = v_shuffle32x4(v226, (uint128_t)v178->f0x18c_32, 0, 1, 4, 3);
                                                    v229 = v_fsub32x4(v224, v212);
                                                    *(uint32_u *)&local_688[104] = v178->f0x19c_32;
                                                    *(uint128_t *)&local_5c8[112] = v227;
                                                    v230 = v178->f0x1a0_32;
                                                    *(uint128_t *)&local_4a0[8] = v228;
                                                    *(uint32_u *)&local_688[84] = v230;
                                                    v231 = v_fmul32x4(v229, v208);
                                                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                                                    v233 = v_fsub32x4(v225, v212);
                                                    v234 = v_fmul32x4(v233, v208);
                                                    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                                                    *(uint128_t *)&local_5c8[144] = v235;
                                                    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0, v235) ^ (uint32_t)v_fcmp_olt32x4(0, v232)) & 1) == 0) {
                                                        v236 = (uint128_t)as_u32(as_f32((uint32_t)v232) / (as_f32((uint32_t)v232) - *(float_u *)&local_5c8[144]));
                                                        v237 = v_fmuladd32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fsub32x4(v224, v225), v_fsub32x4(v212, v224));
                                                        v238 = v_fmul32x4(v237, v237);
                                                        if (*(float_u *)&local_688[104] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))) && *(float_u *)&local_688[84] > as_f32((uint32_t)v_shuffle64x2(v237, v237, 1, 2) & 0x7fffffff)) {
                                                            if (as_f32((uint32_t)v232) > 0.0f || ((uint8_t)movemask32x4(v_fcmp_ord32x4(0, *(uint128_u *)&local_5c8[128])) & 7) == 7) goto L_b91;
                                                            if (as_f32((uint32_t)*(uint128_t *)&local_5c8[144]) > 0.0f) goto L_b91;
                                                        }
                                                    }
                                                    v239 = v_fmul32x4(v229, v226);
                                                    v240 = v_fmul32x4(v233, v226);
                                                    v241 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                                                    v242 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                                                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v241) ^ (uint32_t)v_fcmp_uge32x4(0, v242)) & 1) == 0) {
                                                        v243 = (uint128_t)as_u32(as_f32((uint32_t)v241) / (as_f32((uint32_t)v241) - as_f32((uint32_t)v242)));
                                                        v244 = v_fmuladd32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v_fsub32x4(v224, v225), v_fsub32x4(v212, v224));
                                                        v245 = v_fmul32x4(v244, v244);
                                                        if (*(float_u *)&local_688[104] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))) && *(float_u *)&local_688[84] > as_f32((uint32_t)v_shuffle64x2(v244, v244, 1, 2) & 0x7fffffff)) {
                                                            if (as_f32((uint32_t)v232) > 0.0f || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_4a0[8], *(uint128_u *)&local_5c8[128])) & 7) == 7) goto L_b91;
                                                            if (as_f32((uint32_t)*(uint128_t *)&local_5c8[144]) > 0.0f) goto L_b91;
                                                        }
                                                    }
                                                    v246 = v_fmul32x4(v229, v223);
                                                    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                                                    v248 = v_fmul32x4(v223, v233);
                                                    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                                                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v247) ^ (uint32_t)v_fcmp_uge32x4(0, v249)) & 1) != 0) goto L_b125;
                                                    v250 = (uint128_t)as_u32(as_f32((uint32_t)v247) / (as_f32((uint32_t)v247) - as_f32((uint32_t)v249)));
                                                    v251 = v_fmuladd32x4(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_fsub32x4(v224, v225), v_fsub32x4(v212, v224));
                                                    v252 = v_fmul32x4(v251, v251);
                                                    if (!(*(float_u *)&local_688[104] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7))))) goto L_b125;
                                                    if (!(*(float_u *)&local_688[84] > as_f32((uint32_t)v_shuffle64x2(v251, v251, 1, 2) & 0x7fffffff))) goto L_b125;
                                                    if (!(as_f32((uint32_t)v232) > 0.0f) && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_5c8[112], *(uint128_u *)&local_5c8[128])) & 7) != 7 && !(as_f32((uint32_t)*(uint128_t *)&local_5c8[144]) > 0.0f)) goto L_b125;
                                                }
                                            L_b91:
                                                v178->f0x9dc_8 = 1;
                                                v47 = *(uint32_u *)&local_688[68];
                                                v4 = v168;
                                                goto continue_b134;
                                            }
                                        } else if (v203 == (uint64_t)sub_142071780) {
                                            if ((uint8_t)sub_1454e8bd0((void *)v178 + 356, (uint8_t)v167->f0x8_32, v167->f0x18_32) == 0) {
                                                v253 = *(ptr_u *)&local_688[72];
                                                if ((uint8_t)sub_1454e8bd0((void *)v178 + 356, (uint8_t)v253->f0x8_32, v253->f0x18_32) != 0) {
                                                    v47 = *(uint32_u *)&local_688[68];
                                                    v4 = v168;
                                                    goto continue_b134;
                                                }
                                            }
                                        } else if ((uint8_t)((fn_t)v203)(v167, v168, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], local_688 + v166 + 800, local_5d8)   == 0) {
                                            v47 = *(uint32_u *)&local_688[68];
                                            v4 = v168;
                                            goto continue_b134;
                                        }
                                    }
                                L_b125:
                                    v254 = *(ptr_u *)local_5d8;
                                    v47 = *(uint32_u *)&local_688[68];
                                    v255 = v254->f0x15c_32;
                                    if ((v255 & 1) != 0) {
                                        v256 = v167->f0x28_32;
                                        v257 = (v255 & 4) == 0 ? (uint32_t)62 : 1984;
                                        v258 = (v256 >> 11) & 0x1f;
                                        if (v258 != 0 && v258 == ((v256 >> 1) & 0x1f)) {
                                            if (!(v254->f0x110_f32 > v163) && (v256 & v257) != 0) {
                                                v4 = v168;
                                                goto continue_b134;
                                            }
                                        } else if ((v256 & v257) != 0) {
                                            v4 = v168;
                                            goto continue_b134;
                                        }
                                        v259 = 0.25f + *(float_u *)&local_5f8[8];
                                        v260 = 0.25f + *(float_u *)((uint64_t)v46 + 0x1dc788);
                                        v261 = *(uint32_u *)((uint64_t)v46 + 0x1dc78c);
                                        v262 = *(uint32_u *)&local_5f8[12];
                                        v263 = *(uint64_u *)((uint64_t)v46 + 0x1dc780);
                                        v264 = v254->f0x100_64;
                                        *(uint64_u *)local_468 = *(uint64_u *)local_5f8;
                                        *(uint64_u *)local_478 = v263;
                                        *(float_u *)&local_468[8] = v259;
                                        *(float_u *)&local_478[8] = v260;
                                        *(uint32_u *)&local_468[12] = v262;
                                        *(uint32_u *)&local_478[12] = v261;
                                        if ((uint8_t)sub_145200f60(local_5c8, local_478, local_468, sub_1420721a0, v264, 0, v167, 0x3e99999a) == 0) {
                                            v4 = v168;
                                            goto continue_b134;
                                        }
                                    }
                                    v176->f0x0_64 = *(uint64_u *)&local_688[72];
                                    v265 = *(ptr_u *)local_5d8;
                                    v266 = *(uint128_t *)local_5f8;
                                    v267 = v_fsub32x4(v266, *(uint128_u *)((void *)v265 + 208));
                                    v268 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
                                    v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                                    v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                                    v271 = v_fsub32x4(*(uint128_t *)((uint64_t)v46 + 0x1dc780), v266);
                                    v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                                    v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                                    v274 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7)));
                                    v275 = as_f32(rsqrtss(as_u32(v274)));
                                    v163 = v51 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v274) & as_u32(f32_fma(f32_fma(-0.5f, v275 * v275 * v274, 0.5f), v275, v275) * v274));
                                    v276 = v265->f0x108_f32;
                                    v265->f0x10c_f32 = f32_max_x86(v265->f0x10c_f32, as_f32((uint32_t)v270));
                                    if (0.0f >= v276 || v276 > v163) {
                                        *(uint64_u *)local_528 = v266;
                                        *(uint32_u *)&local_528[8] = (uint32_t)(v266 >> 64);
                                        *(uint64_u *)&local_528[28] = 0;
                                        *(uint128_u *)&local_528[12] = 0;
                                        v277 = *(uint32_u *)&local_688[140];
                                        *(float_u *)&local_528[76] = v163;
                                        *(uint32_u *)&local_528[80] = v52;
                                        *(uint32_u *)&local_528[84] = 0;
                                        *(ptr_u *)&local_528[96] = v167;
                                        *(ptr_u *)&local_528[104] = v176;
                                        *(uint16_u *)&local_528[120] = v277;
                                        *(uint16_u *)&local_528[122] = 0xffff;
                                        *(uint32_u *)&local_528[88] = v270;
                                        *(uint64_u *)&local_528[112] = 0;
                                        if ((v167->f0x19_8 & 2) == 0) {
                                            *(uint16_u *)&local_528[120] = *(uint32_u *)&local_5f8[24];
                                        }
                                        if ((v265->f0x15c_32 >> 11) & 1) {
                                            v278 = (uint128_t)as_u32(v163);
                                        } else {
                                            v278 = v270;
                                        }
                                        sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v278, local_528);
                                        v265 = *(ptr_u *)local_5d8;
                                    } else {
                                        v265->f0x15d_8 = v265->f0x15d_8 | 1;
                                    }
                                    v279 = v265->f0xe4_f32;
                                    if (as_f32((uint32_t)v270) >= v279 * v279) {
                                        v265->f0x15d_8 = v265->f0x15d_8 | 1;
                                        v4 = v168;
                                    } else {
                                        v4 = v168;
                                    }
                                }
                            }
                        continue_b134:
                            v166 = v166 + 1;
                        } while (v166 != (uint32_t)v165);
                        v53 = *(ptr_u *)&local_688[72];
                        v57 = *(ptr_u *)&local_688[88];
                    continue_b135:
                        v280 = v164 + 1;
                        v164 = v280;
                    } while (v164 < (v53->f0x4_32 & 0xf));
                }
                v281 = v53->f0x20_32;
                if (((uint8_t)v281 & 0x3f) == 0) continue;
                v282 = (struct s_143a79e30_53 *)v57->f0x98_64;
                v283 = v53->f0x24_8;
                v284 = (uint32_t)(((uint64_t)v53 - *(uint64_u *)(v282->f0x10_64 + ((uint32_t)v283 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v282->f0x18_64 + ((uint64_t)v283 << 2));
                v285 = (v281 >> 6) & 0x1ffff;
                v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                v286 = 0;
                do {
                    v287 = *(ptr_u *)&local_688[88];
                    v288 = (void *)(v287->f0xa8_64 + ((uint32_t)*(uint16_u *)(v287->f0xb0_64 + (v285 << 1)) << 5));
                    if ((*(uint8_t *)(v288 + 27) & 4) != 0) goto continue_b178;
                    v289 = (struct s_143a79e30_55 *)sub_144f0f480(*(uint64_u *)&local_5d8[8], v288);
                    if (v289 == NULL) goto continue_b178;
                    if ((v289->f0x0_8 & 1) != 0) {
                        v290 = (uint32_t)(uint64_t)v4;
                    } else {
                        v290 = *(uint32_u *)(v288 + 16);
                    }
                    v291 = *(ptr_u *)&local_688[88];
                    if (v290 != v291->f0xc8_32 || (v292 = v291->f0x98_64, v293 = v53->f0x24_8, (uint32_t)(((uint64_t)v53 - *(uint64_u *)(v292->f0x10_64 + ((uint32_t)v293 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v292->f0x18_64 + ((uint64_t)v293 << 2)) != v289->f0x4_16)) goto continue_b178;
                    v294 = v288 + 24;
                    if ((*(uint8_t *)v294 & 4) != 0) goto continue_b178;
                    v295 = (struct s_143a79e30_58 *)sub_144f0eb80(*(uint32_u *)(v288 + 20), v47);
                    if (v295 == NULL) {
                        v53 = *(ptr_u *)&local_688[72];
                    } else {
                        v296 = *(ptr_u *)&local_688[88];
                        if (*(uint32_u *)(v296->f0xe0_64 + 20) != *(uint32_u *)(v295->f0xe0_64 + 20)) {
                            v53 = *(ptr_u *)&local_688[72];
                        } else if ((uint8_t)sub_144f0edb0(v296, v295) == 0) {
                            v53 = *(ptr_u *)&local_688[72];
                        } else {
                            v297 = v288 + 14;
                            v298 = *(uint16_u *)v297;
                            if (v295->f0xc4_32 <= v298) {
                                v53 = *(ptr_u *)&local_688[72];
                            } else {
                                v299 = *(uint64_u *)(*(uint64_u *)local_5d8 + 336);
                                if (v299 != 0) {
                                    v300 = ((v298 >> 2) * 0x5817) >> 21;
                                    ((fn_t)v299)((uint64_t)(v300 * 0xfffffe8c + v298) * 44 + *(uint64_u *)(*(uint64_u *)(v295->f0x98_64 + 16) + (v300 << 4)), v295, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], v288, local_5d8);
                                }
                                if (v284 == *(uint16_u *)(v288 + 12)) {
                                    v301 = (*(uint32_u *)v294 >> 20) & 0xf;
                                    if (v301 - 3 > 3) {
                                        if (v301 - 1 > 1) {
                                            v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                            v47 = *(uint32_u *)&local_688[68];
                                            goto L_b372;
                                        }
                                        v47 = *(uint32_u *)&local_688[68];
                                        if ((*(uint8_t *)(*(uint64_u *)local_5d8 + 348) & 8) != 0) {
                                            v302 = *(uint16_u *)v297;
                                            v303 = ((v302 >> 2) * 0x5817) >> 21;
                                            v304 = (void *)((uint64_t)(v303 * 0xfffffe8c + v302) * 44 + *(uint64_u *)(*(uint64_u *)(v295->f0x98_64 + 16) + (v303 << 4)));
                                            sub_144e9fea0(v295, v304, local_5f8);
                                            v305 = *(uint128_t *)(*(uint64_u *)local_5d8 + 288);
                                            if ((v_fcmp_une32x4(0, v305) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                v306 = *(uint32_u *)(v304 + 4);
                                                v307 = v306 & 0xf;
                                                if (v307 == 0) {
                                                    v308 = 0;
                                                } else {
                                                    v309 = v_shuffle32x4(v305, v305, 3, 3, 7, 7);
                                                    v310 = (v306 >> 4) & 0xfffff;
                                                    v311 = *(ptr_u *)(v295->f0x80_64 + 16);
                                                    if ((v295->f0x10_8 & 1) == 0) {
                                                        v312 = (void *)v295->f0x78_64;
                                                        v308 = 0;
                                                        do {
                                                            v313 = v310 + v308;
                                                            v314 = v_fmul32x4(v305, *(uint128_u *)(v312 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v311 + (v313 >> 13 << 4)) + ((uint64_t)(v313 & 0x1fff) << 1)) << 4)));
                                                            v315 = v_shuffle32x4(v314, 0, 0, 1, 2, 7);
                                                            v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
                                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7))) - as_f32((uint32_t)v309) > 0.0f) {
                                                                v47 = *(uint32_u *)&local_688[68];
                                                                goto L_b232;
                                                            }
                                                            v317 = (uint32_t)v308 + 1;
                                                            v308 = v317;
                                                        } while (v307 != v317);
                                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                        v47 = *(uint32_u *)&local_688[68];
                                                        goto L_b373;
                                                    }
                                                    v318 = *(ptr_u *)(v295->f0x70_64 + 16);
                                                    v308 = 0;
                                                    for (;;) {
                                                        v319 = v310 + v308;
                                                        v320 = *(uint16_u *)(*(uint64_u *)(v311 + (v319 >> 13 << 4)) + ((uint64_t)(v319 & 0x1fff) << 1));
                                                        v321 = ((v320 >> 1) * 0xc00d) >> 26;
                                                        v322 = *(ptr_u *)(v318 + (v321 << 4));
                                                        if (v322 == NULL) {
                                                            v323 = *(uint128_t *)(v295->f0x78_64 + (v320 << 4));
                                                        } else {
                                                            v324 = v322 + (uint64_t)(v320 + v321 * 0xfffff556) * 6;
                                                            v323 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v324, *(uint16_u *)(v324 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v295 + 96)), *(uint128_u *)v295->f0xe0_64);
                                                        }
                                                        v325 = v_shuffle32x4(v_fmul32x4(v323, v305), 0, 0, 1, 2, 7);
                                                        v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7))) - as_f32((uint32_t)v309) > 0.0f) {
                                                            v47 = *(uint32_u *)&local_688[68];
                                                            break;
                                                        }
                                                        v327 = (uint32_t)v308 + 1;
                                                        if (v307 == v327) {
                                                            v47 = *(uint32_u *)&local_688[68];
                                                            goto L_b205;
                                                        }
                                                        v308 = v327;
                                                    }
                                                }
                                            L_b232:
                                                if ((uint32_t)v308 == v307) goto L_b205;
                                            }
                                            v328 = (struct s_143a79e30_72 *)sub_144e9fbf0(*(uint64_u *)&local_5d8[8], v304, 0);
                                            if (v328 == NULL) {
                                                v329 = *(uint64_u *)local_5d8 + 348;
                                                *(uint32_u *)v329 = *(uint32_u *)v329 | 0x200;
                                            } else {
                                                v330 = v328->f0x10_32;
                                                if (((uint8_t)v330 & 1) == 0) {
                                                    v328->f0x10_32 = v330 | 1;
                                                    if ((int16_t)*(uint32_u *)&local_688[136] < *(int16_u *)(v304 + 14) && (int16_t)*(uint32_u *)&local_688[132] < *(int16_u *)(v304 + 18) && (int16_t)*(uint32_u *)&local_688[128] < *(int16_u *)(v304 + 22) && *(int16_u *)(v304 + 12) < (int16_t)*(uint32_u *)&local_688[124] && *(int16_u *)(v304 + 16) < (int16_t)*(uint32_u *)&local_688[120] && *(int16_u *)(v304 + 20) < (int16_t)*(uint32_u *)&local_688[116]) {
                                                        v331 = *(ptr_u *)local_5d8;
                                                        v332 = v331->f0x130_64;
                                                        v333 = v331->f0x138_64;
                                                        if (v332 == 0) {
                                                            v53 = *(ptr_u *)&local_688[72];
                                                            if (v333 == 0) {
                                                                v334 = 1;
                                                                goto L_b215;
                                                            }
                                                        } else {
                                                            v53 = *(ptr_u *)&local_688[72];
                                                            if (v333 == 0) {
                                                                v334 = ((fn_t)v332)(v304, v295, v53, *(uint64_u *)&local_688[88], 0, local_5d8);
                                                                goto L_b215;
                                                            }
                                                        }
                                                        v334 = ((fn_t)v333)(v304, v295, v53, *(uint64_u *)&local_688[88], v288, local_5d8);
                                                    L_b215:
                                                        if ((uint8_t)v334 == 0) {
                                                            v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                            v47 = *(uint32_u *)&local_688[68];
                                                            goto continue_b178;
                                                        }
                                                        v335 = *(ptr_u *)&local_688[96];
                                                        v328->f0x0_64 = (uint64_t)v53;
                                                        v336 = *(uint128_t *)local_5f8;
                                                        v337 = *(ptr_u *)local_5d8;
                                                        v338 = *(uint128_t *)((uint64_t)v335 + 0x1dc780);
                                                        v339 = v_fsub32x4(v336, *(uint128_u *)((void *)v337 + 208));
                                                        *(uint64_u *)local_528 = v336;
                                                        *(uint32_u *)&local_528[8] = (uint32_t)(v336 >> 64);
                                                        *(uint64_u *)&local_528[28] = 0;
                                                        *(uint128_u *)&local_528[12] = 0;
                                                        v340 = v_fsub32x4(v338, v336);
                                                        v341 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
                                                        v342 = v_shuffle32x4(v_fmul32x4(v339, v339), 0, 0, 1, 2, 7);
                                                        v343 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                                                        v344 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
                                                        v345 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
                                                        v346 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                                                        v347 = as_f32(rsqrtss((uint32_t)v345));
                                                        v348 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v345)), 0, 32) & insert128(v345, as_u32(f32_fma(f32_fma(-0.5f, v347 * v347 * as_f32((uint32_t)v345), 0.5f), v347, v347) * as_f32((uint32_t)v345)), 0, 32);
                                                        v163 = as_f32((uint32_t)v348) + v163;
                                                        *(float_u *)&local_528[76] = v163;
                                                        *(uint32_u *)&local_528[80] = v52;
                                                        *(uint32_u *)&local_528[84] = 0;
                                                        *(ptr_u *)&local_528[96] = v304;
                                                        *(ptr_u *)&local_528[104] = v328;
                                                        *(uint32_u *)&local_528[120] = 0xffff0000;
                                                        *(uint32_u *)&local_528[88] = v346;
                                                        *(uint64_u *)&local_528[112] = 0;
                                                        if ((v337->f0x15c_32 >> 11) & 1) {
                                                            v346 = insert128(v348, as_u32(v163), 0, 32);
                                                        }
                                                        sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v346, local_528);
                                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                        v47 = *(uint32_u *)&local_688[68];
                                                        goto continue_b178;
                                                    }
                                                }
                                            }
                                        }
                                    L_b205:
                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                        v53 = *(ptr_u *)&local_688[72];
                                        goto continue_b178;
                                    }
                                    v349 = *(uint16_u *)v297;
                                    v350 = ((v349 >> 2) * 0x5817) >> 21;
                                    v351 = (void *)((uint64_t)(v350 * 0xfffffe8c + v349) * 44 + *(uint64_u *)(*(uint64_u *)(v295->f0x98_64 + 16) + (v350 << 4)));
                                    sub_144e9fea0(v295, v351, local_5f8);
                                    v352 = *(uint128_t *)local_5f8;
                                    v353 = *(uint32_u *)v294;
                                    v354 = v_fsub32x4(v352, *(uint128_u *)(*(uint64_u *)&local_688[96] + 0x1dc780));
                                    v355 = *(ptr_u *)local_5d8;
                                    v356 = (v353 >> 20) & 0xf;
                                    if (v356 == 5) {
                                        v357 = v355->f0xf4_f32;
                                        if (0.0f >= v357 || 0.25f * (float)(int32_t)((v353 >> 9) & 0x3f) > v357) goto L_b175;
                                    } else if (v356 == 6) {
                                        if ((v355->f0x15d_8 & 4) == 0) goto L_b175;
                                    } else {
                                        v358 = v355->f0xf8_f32;
                                        if (0.0f >= v358) goto L_b175;
                                        if ((float)(int32_t)((v353 >> 3) & 0x3f) * 0.0625f > v358) goto L_b175;
                                        if (0.25f * (float)(int32_t)((v353 >> 9) & 0x3f) > v355->f0xf4_f32) goto L_b175;
                                    }
                                    v359 = *(uint128_t *)((void *)v355 + 288);
                                    if ((v_fcmp_une32x4(0, v359) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v360 = *(uint32_u *)(v351 + 4);
                                        v361 = v360 & 0xf;
                                        if (v361 != 0) {
                                            v362 = v_shuffle32x4(v359, v359, 3, 3, 7, 7);
                                            v363 = (v360 >> 4) & 0xfffff;
                                            v364 = *(ptr_u *)(v295->f0x80_64 + 16);
                                            if ((v295->f0x10_8 & 1) == 0) {
                                                v365 = (void *)v295->f0x78_64;
                                                v366 = 0;
                                                do {
                                                    v367 = v363 + v366;
                                                    v368 = v_fmul32x4(v359, *(uint128_u *)(v365 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v364 + (v367 >> 13 << 4)) + ((uint64_t)(v367 & 0x1fff) << 1)) << 4)));
                                                    v369 = v_shuffle32x4(v368, 0, 0, 1, 2, 7);
                                                    v370 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7))) - as_f32((uint32_t)v362) > 0.0f) {
                                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                        goto L_b193;
                                                    }
                                                    v371 = (uint32_t)v366 + 1;
                                                    v366 = v371;
                                                } while (v361 != v371);
                                                v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                v47 = *(uint32_u *)&local_688[68];
                                                goto L_b373;
                                            }
                                            v372 = *(ptr_u *)(v295->f0x70_64 + 16);
                                            v366 = 0;
                                            do {
                                                v373 = v363 + v366;
                                                v374 = *(uint16_u *)(*(uint64_u *)(v364 + (v373 >> 13 << 4)) + ((uint64_t)(v373 & 0x1fff) << 1));
                                                v375 = ((v374 >> 1) * 0xc00d) >> 26;
                                                v376 = *(ptr_u *)(v372 + (v375 << 4));
                                                if (v376 == NULL) {
                                                    v377 = *(uint128_t *)(v295->f0x78_64 + (v374 << 4));
                                                } else {
                                                    v378 = v376 + (uint64_t)(v374 + v375 * 0xfffff556) * 6;
                                                    v377 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v378, *(uint16_u *)(v378 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v295 + 96)), *(uint128_u *)v295->f0xe0_64);
                                                }
                                                v379 = v_shuffle32x4(v_fmul32x4(v377, v359), 0, 0, 1, 2, 7);
                                                v380 = v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7))) - as_f32((uint32_t)v362) > 0.0f) {
                                                    v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                    goto L_b193;
                                                }
                                                v381 = (uint32_t)v366 + 1;
                                                v366 = v381;
                                            } while (v361 != v381);
                                            v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                            v47 = *(uint32_u *)&local_688[68];
                                            goto L_b372;
                                        }
                                        v366 = 0;
                                    L_b193:
                                        if ((uint32_t)v366 == v361) goto L_b175;
                                    }
                                    v382 = *(ptr_u *)&local_5d8[8];
                                    *(uint8_t *)local_488 = 0;
                                    v383 = (struct s_143a79e30_65 *)sub_144e9fbf0(v382, v351, local_488);
                                    if (v383 == NULL) {
                                        v384 = *(uint64_u *)local_5d8 + 348;
                                        *(uint32_u *)v384 = *(uint32_u *)v384 | 0x200;
                                        goto L_b175;
                                    }
                                    v385 = v383->f0x10_32;
                                    if (((uint8_t)v385 & 1) != 0) goto L_b175;
                                    v383->f0x10_32 = v385 | 1;
                                    if ((int16_t)*(uint32_u *)&local_688[136] >= *(int16_u *)(v351 + 14) || (int16_t)*(uint32_u *)&local_688[132] >= *(int16_u *)(v351 + 18) || (int16_t)*(uint32_u *)&local_688[128] >= *(int16_u *)(v351 + 22) || *(int16_u *)(v351 + 12) >= (int16_t)*(uint32_u *)&local_688[124] || *(int16_u *)(v351 + 16) >= (int16_t)*(uint32_u *)&local_688[120] || *(int16_u *)(v351 + 20) >= (int16_t)*(uint32_u *)&local_688[116]) goto L_b175;
                                    v386 = *(ptr_u *)local_5d8;
                                    v387 = v386->f0x130_64;
                                    v388 = v386->f0x138_64;
                                    if (v387 == 0) {
                                        if (v388 == 0) goto L_b172;
                                    } else if (v388 == 0) {
                                        if (v387 == (uint64_t)sub_1456e7ce0) goto L_b172;
                                        if (v387 != (uint64_t)sub_14104c000) {
                                            v389 = ((fn_t)v387)(v351, v295, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], 0, local_5d8);
                                        } else {
                                            v389 = sub_14104c000(v351, v295, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], __noarg, local_5d8);
                                        }
                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                        if ((uint8_t)v389 != 0) goto L_b172;
                                        goto L_b175;
                                    }
                                    v390 = ((fn_t)v388)(v351, v295, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], v288, local_5d8);
                                    v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                    if ((uint8_t)v390 == 0) goto L_b175;
                                L_b172:
                                    v391 = *(ptr_u *)local_5d8;
                                    v392 = v_fsub32x4(v352, *(uint128_u *)((void *)v391 + 208));
                                    *(uint64_u *)local_528 = v352;
                                    *(uint32_u *)&local_528[8] = (uint32_t)(v352 >> 64);
                                    *(uint64_u *)&local_528[28] = 0;
                                    *(uint128_u *)&local_528[12] = 0;
                                    v393 = v_shuffle32x4(v_fmul32x4(v392, v392), 0, 0, 1, 2, 7);
                                    v394 = v_fadd32x4(v_shuffle32x4(v393, v393, 0, 2, 4, 6), v_shuffle32x4(v393, v393, 1, 3, 5, 7));
                                    v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
                                    v396 = v_shuffle32x4(v_fmul32x4(v354, v354), 0, 0, 1, 2, 7);
                                    v397 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
                                    v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                                    v399 = as_f32(rsqrtss((uint32_t)v398));
                                    v400 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v398)), 0, 32) & insert128(v398, as_u32(f32_fma(f32_fma(-0.5f, v399 * v399 * as_f32((uint32_t)v398), 0.5f), v399, v399) * as_f32((uint32_t)v398)), 0, 32);
                                    v163 = as_f32((uint32_t)v400) + v163;
                                    *(float_u *)&local_528[76] = v163;
                                    *(uint32_u *)&local_528[80] = v52;
                                    *(uint32_u *)&local_528[84] = 0;
                                    *(ptr_u *)&local_528[96] = v351;
                                    *(ptr_u *)&local_528[104] = v383;
                                    *(uint32_u *)&local_528[120] = 0xffff0000;
                                    *(uint32_u *)&local_528[88] = v395;
                                    *(uint64_u *)&local_528[112] = 0;
                                    if ((v391->f0x15c_32 >> 11) & 1) {
                                        v395 = insert128(v400, as_u32(v163), 0, 32);
                                    }
                                    sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v395, local_528);
                                    goto L_b175;
                                L_b373:
                                    v53 = *(ptr_u *)&local_688[72];
                                    goto continue_b178;
                                L_b372:
                                    v53 = *(ptr_u *)&local_688[72];
                                    goto continue_b178;
                                }
                            L_b175:
                                v47 = *(uint32_u *)&local_688[68];
                                v53 = *(ptr_u *)&local_688[72];
                            }
                        }
                    }
                continue_b178:
                    v401 = v286 + 1;
                    v285 = v285 + 1;
                    v286 = v401;
                } while (v286 < (v53->f0x20_32 & 0x3f));
                v46 = *(ptr_u *)&local_688[96];
            }
        }
        v402 = *(ptr_u *)local_5d8;
        v402->f0x15c_32 = v402->f0x15c_32 | 0x200;
        v402->f0x18_32 = 1;
    } else {
        v10->f0x18_32 = v7;
    }
    v4 = NULL;
    a2 = *(ptr_u *)&local_5d8[8];
    sub_1407e9e10(a2);
    return (uint64_t)v4;
}
