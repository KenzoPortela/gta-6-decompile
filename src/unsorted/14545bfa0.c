#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14545bfa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140007f90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140060340.h"
#include "unsorted/140075480.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140134cd0.h"
#include "unsorted/1401a5220.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14041cd20.h"
#include "unsorted/14045e860.h"
#include "unsorted/140494cd0.h"
#include "unsorted/14067b880.h"
#include "unsorted/140688af0.h"
#include "unsorted/1408738e0.h"
#include "unsorted/140874e80.h"
#include "unsorted/14093d730.h"
#include "unsorted/140a52d90.h"
#include "unsorted/140a582c0.h"
#include "unsorted/140a956e0.h"
#include "unsorted/140a956f0.h"
#include "unsorted/140a95710.h"
#include "unsorted/140a95730.h"
#include "unsorted/140a95760.h"
#include "unsorted/140a95780.h"
#include "unsorted/140a957a0.h"
#include "unsorted/140a957c0.h"
#include "unsorted/140a957f0.h"
#include "unsorted/140a95830.h"
#include "unsorted/140a95860.h"
#include "unsorted/140a95910.h"
#include "unsorted/140a95940.h"
#include "unsorted/140a95980.h"
#include "unsorted/140a95a40.h"
#include "unsorted/140b28820.h"
#include "unsorted/140f2bd80.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141217ca0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141eed8f0.h"
#include "unsorted/142002a40.h"
#include "unsorted/14200baf0.h"
#include "unsorted/143250400.h"
#include "unsorted/14326ef00.h"
#include "unsorted/143eb0360.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144db7900.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144e6c030.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1451d15d0.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/1452dd400.h"
#include "unsorted/145338c90.h"
#include "unsorted/145352030.h"
#include "unsorted/1453fb780.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14545bfa0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v11, v15, v16, v24, v56, v156, v160, v198, v210, v285, v289, v323, v337, v338, v348,
        v359, v366, v402, v424, v436, v517, v518, v519, v521, v522, v523, v524, v531, v534;
    float v2, v54, v73, v74, v75, v76, v85, v91, v94, v102, v103, v106, v110, v112, v119, v123, v130,
        v138, v142, v144, v145, v154, v162, v163, v165, v173, v174, v176, v191, v193, v196, v197, v229,
        v237, v243, v244, v250, v251, v257, v258, v264, v267, v268, v270, v271, v272, v274, v284, v287,
        v291, v294, v296, v298, v300, v301, v304, v308, v317, v320, v324, v325, v326, v328, v333, v341,
        v342, v347, v383, v385, v406, v407, v466, v470, v499, v507;
    uint128_t v3, v7, v8, v22, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v63, v64, v65, v66, v69, v70, v71, v72, v77, v79, v81, v84, v86,
        v87, v92, v93, v95, v96, v97, v98, v99, v100, v101, v107, v108, v111, v113, v114, v115, v116,
        v120, v122, v124, v125, v126, v127, v128, v129, v132, v135, v139, v140, v141, v143, v146, v148,
        v150, v151, v157, v161, v164, v166, v168, v172, v175, v182, v186, v188, v194, v195, v201, v202,
        v203, v204, v205, v206, v207, v208, v211, v215, v216, v217, v218, v228, v233, v234, v235, v236,
        v238, v239, v240, v241, v242, v245, v246, v247, v248, v249, v252, v253, v254, v255, v256, v259,
        v260, v261, v262, v263, v265, v266, v269, v273, v286, v288, v302, v303, v305, v306, v307, v309,
        v311, v312, v313, v314, v315, v316, v318, v319, v321, v327, v330, v331, v332, v334, v335, v340,
        v344, v345, v349, v350, v351, v352, v354, v355, v356, v357, v360, v361, v362, v363, v364, v365,
        v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v384, v386, v387, v390, v391, v392, v393, v395, v396, v397, v399, v404, v405, v408, v409, v410,
        v411, v412, v413, v414, v415, v416, v438, v439, v440, v441, v443, v446, v447, v448, v451, v452,
        v453, v458, v462, v464, v467, v468, v469, v471, v472, v473, v482, v483, v484, v485, v486, v487,
        v488, v489, v491, v493, v494, v495, v496, v497, v498, v501, v502, v503, v504, v509, v512, v525,
        v526;
    struct s_14545bfa0_33 *v4;
    uint32_t v5, v14, v17, v18, v21, v31, v55, v57, v58, v59, v60, v61, v62, v82, v88, v89, v90, v137,
        v147, v152, v153, v155, v158, v159, v169, v170, v171, v180, v181, v183, v184, v187, v189, v199,
        v209, v213, v220, v221, v224, v225, v227, v230, v231, v232, v277, v278, v281, v282, v283, v292,
        v293, v295, v297, v299, v310, v336, v343, v353, v389, v394, v400, v401, v403, v417, v418, v419,
        v420, v421, v422, v423, v426, v428, v429, v430, v431, v432, v433, v434, v435, v450, v454, v459,
        v461, v510, v513, v515, v541, v544;
    struct s_14545bfa0_35 *v6;
    struct s_14545bfa0_37 *v9;
    void *v10, *v12, *v185, *v190, *v192, *v339, *v456, *v460, *v463, *v474, *v475, *v476, *v477, *v478,
        *v479, *v480, *v481, *v490, *v492, *v500, *v505, *v506, *v508, *v511, *v514, *v520;
    struct s_14545bfa0_40 *v13;
    struct s_14545bfa0_41 *v19;
    struct s_14545bfa0_42 *v20;
    struct s_14545bfa0_43 *v23;
    struct s_14545bfa0_44 *v25;
    struct s_14545bfa0_45 *v30;
    v256_t v49, v50, v51, v52, v104, v109, v117, v118, v121, v131, v133, v134, v136;
    struct s_14545bfa0_46 *v53;
    bool v67, v179, v200, v388;
    int64_t v68;
    int32_t v78, v329, v346, v445;
    uint8_t v80, v226, v322, v358, v398, v425;
    struct s_14545bfa0_47 *v83;
    struct s_14545bfa0_48 *v105;
    struct s_14545bfa0_49 *v149;
    struct s_14545bfa0_51 *v167;
    struct s_14545bfa0_53 *v177;
    struct s_14545bfa0_54 *v178;
    struct s_14545bfa0_55 *v212;
    struct s_14545bfa0_57 *v214;
    struct s_14545bfa0_58 *v219;
    struct s_14545bfa0_59 *v222;
    struct s_14545bfa0_60 *v223;
    struct s_14545bfa0_61 *v275;
    struct s_14545bfa0_62 *v276;
    struct s_14545bfa0_63 *v279;
    struct s_14545bfa0_64 *v280;
    struct s_14545bfa0_65 *v290;
    struct s_14545bfa0_68 *v427;
    struct s_14545bfa0_69 *v437;
    struct s_14545bfa0_70 *v442;
    struct s_14545bfa0_72 *v444;
    struct s_14545bfa0_74 *v449;
    struct s_14545bfa0_76 *v455;
    struct s_14545bfa0_78 *v457;
    struct s_14545bfa0_79 *v465;
    uint16_t v516;
    struct s_14545bfa0_81 *v527;
    struct s_14545bfa0_39 *v528;
    struct s_14545bfa0_82 *v529, *v530, *v533, *v535, *v536, *v537, *v538, *v539, *v540;
    struct s_14545bfa0_85 *v532;
    struct s_14545bfa0_93 *v542;
    struct s_14545bfa0_95 *v543;
    uint8_t local_1158[112];
    uint8_t local_10d8[1628];
    uint8_t local_a28[1814];
    uint8_t local_2f8[60];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint64_t local_270;
    uint8_t local_268[32];
    uint8_t local_248[80];
    uint8_t local_1f8[12];
    uint8_t local_1e8[12];
    uint8_t local_1d8[144];
    uint8_t local_148[96];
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
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    memcpy(local_1158, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 1840);
    sub_1408759b0(local_a28);
    v2 = *(float_u *)&g_14849ad44;
    sub_144fa0510(local_1158, v2 * *(float_u *)local_a28, v2 * *(float_u *)&local_a28[4]);
    v3 = *(uint128_t *)&local_10d8[112];
    sub_144e6c030(local_248, local_1f8, local_1e8, local_1d8, local_1158);
    v4 = *(ptr_u *)&g_14849b6d0;
    v5 = *(uint32_u *)&local_10d8[20];
    *(uint128_u *)&g_148492210 = *(uint128_t *)local_248;
    v6 = *(ptr_u *)&g_14849b8b8;
    v7 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&g_148492220 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), (uint64_t)v7, 64, 64);
    v8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    *(uint128_u *)&g_148492230 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), (uint64_t)v8, 64, 64);
    v9 = (struct s_14545bfa0_37 *)sub_140205b40();
    *(uint64_u *)&g_148492240 = v_sitof32x4(v_zext16to32x4((uint64_t)v9->f0x38_32));
    *(uint64_u *)&g_148492248 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v9->f0x3e_8 == 3)), (uint32_t)*(uint8_t *)(g_148420e32 + v1), 32, 32), 31), v_shuffle32x4(insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)v9->f0x3c_16), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), 0x3f800000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_1d8[128] = v1;
    *(ptr_u *)&local_148[88] = (void *)g_148420e30 + v1;
    *(uint32_u *)&local_148[80] = *(uint32_u *)(*(uint64_u *)v10 + 4824);
    v11 = 0;
    v12 = (void *)&g_14849216c;
    do {
        *(uint128_t *)local_268 = v3;
        sub_1453fb780(local_2f8, (uint32_t)v11, local_268);
        sub_1451d17a0(local_a28);
        v13 = *(ptr_u *)&local_148[88];
        sub_1451d15d0(local_a28, 90.0f, 1.0f, v13->f0x14c_32, v13->f0x150_32, 0);
        sub_144fa32f0(local_a28, local_2f8, 0);
        if (*(uint8_t *)&local_a28[1813] == 0) {
            *(uint64_u *)local_148 = 0x3f800000;
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)&local_148[16] = 0x3f80000000000000;
            *(uint64_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[32] = 0;
            *(uint64_u *)&local_148[40] = 0x3f800000;
            *(uint128_t *)&local_148[48] = 0;
            sub_144e3d5c0(local_a28, local_148, 0);
        }
        *(uint8_t *)&local_a28[1813] = 1;
        sub_144e6c030(local_248, local_1f8, local_1e8, local_1d8, local_a28);
        v14 = *(uint32_u *)&local_1f8[8];
        v15 = *(uint64_u *)local_1e8;
        v16 = *(uint64_u *)local_1d8;
        *(uint64_u *)(v12 - 204) = *(uint64_u *)local_1f8;
        *(uint32_u *)(v12 - 196) = v14;
        v17 = *(uint32_u *)&local_1e8[8];
        *(uint32_u *)(v12 - 192) = 0;
        *(uint64_u *)(v12 - 108) = v15;
        *(uint32_u *)(v12 - 100) = v17;
        v18 = *(uint32_u *)&local_1d8[8];
        *(uint32_u *)(v12 - 96) = 0;
        *(uint64_u *)(v12 - 12) = v16;
        *(uint32_u *)(v12 - 4) = v18;
        *(uint32_u *)v12 = 0;
        v11 = v11 + 1;
        v12 = v12 + 16;
    } while (v11 != 6);
    v19 = *(ptr_u *)&local_148[88];
    v20 = *(ptr_u *)&g_14849b880;
    *(uint32_u *)&local_148[72] = v5;
    *(uint64_u *)&g_1484921d0 = v19->f0x14c_64;
    *(uint64_u *)((void *)&g_1484921d0 + 8) = *(uint64_u *)&local_248[8];
    if (v20 != NULL) {
        v21 = (uint32_t)*(uint16_u *)(v20->f0x8_64 + 56) >> ((v20->f0x12_8 >> 1) & 0xf);
        v22 = insert128(__clobbered_xmm4, as_u32((float)(int32_t)(v21 + (v21 == 0))), 0, 32);
    } else {
        v22 = 0x3f800000;
    }
    v23 = (struct s_14545bfa0_43 *)sub_140a95730();
    v24 = sub_1450d30c0();
    v25 = *(ptr_u *)&g_148d59c50;
    v26 = *(uint128_t *)&g_146add860;
    v27 = *(uint128_t *)&g_146add880;
    v28 = *(uint128_t *)&g_146add870;
    v29 = *(uint128_t *)&g_146add850;
    *(uint128_u *)&g_1484921c0 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v22, insert128(__clobbered_xmm4, as_u32((float)(int32_t)v24), 0, 32), 0, 4, 2, 3)), v23->f0x40_64, 64, 64);
    v30 = (struct s_14545bfa0_45 *)v25->f0x8_64;
    v31 = v25->f0x12_8;
    *(uint64_u *)&g_1484921e0 = 0;
    v32 = v_lshr16x8((uint128_t)v30->f0x38_32, (uint64_t)((v31 >> 1) & 0xf));
    v33 = v_fsub32x4(v3, *(uint128_u *)&g_14849bc50);
    *(uint128_t *)&g_14849bc50 = v3;
    *(uint64_u *)&g_1484921e8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v32, u128(0x1000100010001, 0x1000100010001)))));
    v34 = v_fmuladd32x4(v27, 0, v_fmul32x4(v26, 0));
    v35 = v_fadd32x4(v_fmuladd32x4(v28, 0, v29), v34);
    v36 = v_fmul32x4(v29, 0);
    v37 = v_fadd32x4(v_fadd32x4(v36, v28), v34);
    v38 = *(uint128_t *)&g_146add8c0;
    v39 = v_fadd32x4(v_fmuladd32x4(v28, 0, v36), v_fmuladd32x4(v27, 0, v26));
    v40 = (uint32_t)v33;
    v41 = *(uint128_t *)&g_146add8a0;
    v42 = (uint32_t)v35;
    v43 = v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v27)));
    v44 = *(uint128_t *)&g_146add890;
    v45 = *(uint128_t *)&g_146add8b0;
    v46 = (uint32_t)v39;
    *(uint128_u *)&g_1484926c0 = v_fmuladd32x4(v45, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_fmul32x4(v41, v_shuffle32x4(v35, v35, 1, 1, 5, 5)))));
    v47 = (uint32_t)v37;
    v48 = (uint32_t)v43;
    *(uint128_u *)&g_1484926d0 = v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v41))));
    v49 = *(v256_u *)local_10d8;
    v50 = *(v256_u *)&local_1158[80];
    *(uint128_u *)&g_1484926e0 = v_fmuladd32x4(v45, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v41))));
    v51 = *(v256_u *)&local_10d8[32];
    *(v256_u *)&g_146add890 = v49;
    v52 = *(v256_u *)&local_1158[64];
    *(v256_u *)&g_146add8b0 = v51;
    *(uint128_u *)&g_1484926f0 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v41))));
    *(v256_u *)&g_146add850 = v52;
    *(v256_u *)&g_146add860 = v50;
    *(uint64_u *)&g_146add880 = 0;
    *(uint64_u *)((void *)&g_146add880 + 8) = 0x3f80000000000000;
    v53 = (struct s_14545bfa0_46 *)sub_140a95730();
    v54 = (float)*(int32_u *)&g_14849bb88;
    v55 = v53->f0x0_32;
    v56 = v53->f0x4_64;
    v57 = *(uint32_u *)&g_146add698;
    *(ptr_u *)&local_1d8[64] = v53;
    v58 = *(uint32_u *)&g_146add69c;
    local_288 = v3;
    *(float_u *)&g_1484921f0 = v54;
    v59 = *(uint32_u *)&g_14849ad4c;
    *(uint64_u *)&g_1484921f4 = v56;
    *(uint32_u *)&g_1484921fc = v55;
    v60 = *(uint32_u *)&g_146add690;
    v61 = *(uint32_u *)&g_146add694;
    *(uint32_u *)&g_148492200 = v59;
    v62 = *(uint32_u *)&g_146add6a0;
    *(uint32_u *)&g_148492204 = v60;
    *(uint32_u *)&g_148492208 = v61;
    *(uint32_u *)&g_14849220c = v57;
    *(uint32_u *)&g_148492888 = v58;
    *(uint32_u *)&g_14849288c = v62;
    v63 = v_shuffle64x2(v3, v3, 1, 2);
    *(uint64_u *)&g_148492070 = v3;
    *(uint32_u *)&g_148492078 = v63;
    *(uint128_t *)&local_268[16] = v63;
    *(uint32_u *)&g_14849207c = 0;
    sub_14067d4e0(&local_2b8, &local_2a8, local_298, &local_288);
    v64 = local_2b8;
    v65 = *(uint64_u *)&g_14ab49538;
    v66 = *(uint64_u *)&g_14ab4abf8;
    v67 = (*(uint8_t *)&local_148[80] & 6) == 0;
    v68 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&g_148492080 = v64;
    *(uint32_u *)&g_148492088 = (uint32_t)(v64 >> 64);
    v69 = local_2a8;
    *(uint32_u *)&g_14849208c = 0;
    v70 = v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v71 = v_shl32x4(v70, 31);
    *(uint128_t *)&local_1d8[32] = v70;
    v72 = v_select32x4(v71, v65, v66);
    *(uint64_u *)&g_148492090 = v69;
    *(uint32_u *)&g_148492098 = (uint32_t)(v69 >> 64);
    v73 = 1.0f / *(float_u *)&g_146add6a4;
    *(uint32_u *)&g_14849209c = 0;
    v74 = v73 * *(float_u *)(v67 ? (uint64_t)&g_14ab49540 : (uint64_t)&g_14ab4ac00);
    *(uint32_u *)&g_148492250 = v72;
    *(float_u *)&g_148492254 = f32_max_x86(0.0001f, as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3)) - as_f32((uint32_t)v72));
    *(uint64_u *)&local_1d8[112] = v67 ? (uint64_t)&g_14ab49698 : (uint64_t)&g_14ab4ad58;
    *(float_u *)&g_148492258 = v73;
    v75 = f32_max_x86(0.01f, *(float_u *)&g_146add830);
    *(float_u *)&g_14849225c = v74;
    *(uint64_u *)&local_1d8[96] = v67 ? (uint64_t)&g_14ab4969c : (uint64_t)&g_14ab4ad5c;
    *(uint64_u *)&local_1d8[80] = v67 ? (uint64_t)&g_14ab496d0 : (uint64_t)&g_14ab4ad90;
    *(uint64_u *)&local_1d8[48] = v67 ? (uint64_t)&g_14ab496d4 : (uint64_t)&g_14ab4ad94;
    v76 = (float)as_f64((uint64_t)as_u128(modf((double)v68 * 0.001, &local_270)));
    v77 = (uint128_t)as_u32(1.0f / v75);
    v78 = (int32_t)f64_to_i32_trunc(as_f64(local_270)) % 8;
    *(uint64_u *)&g_148492260 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)*(uint32_u *)&g_146add82c ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v77, v77, 0, 0, 0, 0));
    v79 = *(uint64_u *)&g_14ab4ac64;
    v80 = *(uint8_t *)&g_146add64e;
    *(uint32_u *)&g_148492268 = v78;
    *(float_u *)&g_14849226c = v76;
    *(uint128_u *)&g_148492270 = *(uint128_t *)((void *)v19 + 16);
    v81 = *(uint128_t *)((void *)v19 + 48);
    *(uint64_u *)&g_148492b30 = v81;
    *(uint32_u *)&g_148492b38 = (uint32_t)(v81 >> 64);
    *(uint128_u *)&g_148492540 = insert128(0, (uint64_t)v_select32x4(v71, (uint128_t)*(uint64_u *)&g_14ab495a4, v79), 64, 64);
    if (v80 != 0) {
        v82 = 0x3f800000;
    } else {
        v82 = 0;
    }
    v83 = *(ptr_u *)&local_148[88];
    v84 = *(uint128_t *)((void *)v83 + 144);
    v85 = v83->f0x98_f32;
    v86 = v83->f0x70_64;
    v87 = v83->f0x110_32;
    v88 = v83->f0x410_32;
    *(uint64_u *)&g_148492280 = v84;
    *(float_u *)&g_148492288 = v85;
    *(uint32_u *)&g_14849228c = v82;
    v89 = v83->f0x78_32;
    *(uint64_u *)&g_148492290 = v_fmul32x4(v84, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
    v90 = *(uint32_u *)&g_14849ad50;
    *(float_u *)&g_148492298 = v85 * as_f32(v89 ^ 0x80000000);
    v91 = v83->f0x5c_f32;
    *(uint32_u *)&g_14849229c = v90;
    *(uint32_u *)&g_14849280c = ~(uint128_t)(uint32_t)-(int32_t)(v91 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v91)), 0, 32);
    *(uint32_u *)&g_148492a8c = v88;
    sub_140a95980(local_a28);
    v92 = v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)local_a28, 4, 5, 2, 3);
    v93 = *(uint128_t *)&v83->f0x110_32;
    sub_140a95980(local_a28);
    v94 = 0.31830987f / *(float_u *)(v67 ? (uint64_t)&g_14ab4965c : (uint64_t)&g_14ab4ad1c);
    v95 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)local_a28, v93, 2, 3, 5, 5), v92);
    v96 = rcpps(v95);
    v97 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96);
    v98 = v_fmul32x4(v97, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)&g_1484922a0 = v98;
    *(float_u *)&g_1484922a4 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3));
    *(uint32_u *)&g_1484922a8 = (uint32_t)(v98 >> 64);
    *(float_u *)&g_1484922ac = v94;
    *(uint32_u *)&g_1484922b0 = v97;
    *(uint32_u *)&g_1484922b4 = v_shuffle32x4(v97, v97, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&g_1484922b8 = (uint32_t)(v97 >> 64);
    *(uint32_u *)&g_1484922bc = 0;
    ((void (*)(FD_ANYARGS))sub_140a956f0)(  &v99);
    ((void (*)(FD_ANYARGS))sub_140a957a0)(  &v100);
    *(uint32_u *)&g_1484922c0 = v100;
    v101 = *(uint128_t *)&g_14849b0b0;
    v102 = *(float_u *)&g_14849b0e8;
    v103 = *(float_u *)&g_14849b0e4;
    *(uint32_u *)&g_1484922c4 = v99;
    v104 = zext256_32(*(uint32_u *)&g_14849b168);
    v105 = *(ptr_u *)&g_14849b528;
    *(uint64_u *)&g_1484922c8 = 0x3dcccccd447fc000;
    v106 = *(float_u *)(v67 ? (uint64_t)&g_14ab494f0 : (uint64_t)&g_14ab4abb0);
    *(uint64_u *)&g_148492390 = v101;
    *(uint32_u *)&g_148492398 = (uint32_t)(v101 >> 64);
    v107 = v_fadd32x4(v101, *(uint128_u *)&g_14849b0c0);
    *(uint32_u *)&g_14849239c = 0x3f800000;
    *(uint64_u *)&g_1484923f0 = v107;
    *(uint32_u *)&g_1484923f8 = (uint32_t)(v107 >> 64);
    *(uint32_u *)&g_1484923fc = 0x3f800000;
    *(float_u *)&g_148492330 = v103;
    *(float_u *)&g_148492334 = f32_max_x86(0.0001f, v102 - v103);
    v108 = *(uint128_t *)&g_14849b0f0;
    *(uint64_u *)&g_148492338 = 0;
    v109 = zext256_32(*(uint32_u *)&g_14849b128);
    v110 = *(float_u *)&g_14849b0d8;
    *(uint64_u *)&g_1484923a0 = v108;
    *(uint32_u *)&g_1484923a8 = (uint32_t)(v108 >> 64);
    v111 = v_fadd32x4(v108, *(uint128_u *)&g_14849b100);
    *(uint32_u *)&g_1484923ac = 0x3f800000;
    *(uint64_u *)&g_148492400 = v111;
    *(uint32_u *)&g_148492408 = (uint32_t)(v111 >> 64);
    v112 = *(float_u *)&g_14849b124;
    *(uint32_u *)&g_14849240c = 0x3f800000;
    *(float_u *)&g_148492340 = v112;
    v113 = *(uint128_t *)&g_14849b130;
    *(float_u *)&g_148492344 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0))) - v112);
    *(uint64_u *)&g_148492348 = 0;
    v114 = *(uint128_t *)&g_14849b0e0;
    *(uint64_u *)&g_1484923b0 = v113;
    *(uint32_u *)&g_1484923b8 = (uint32_t)(v113 >> 64);
    v115 = v_fadd32x4(v113, *(uint128_u *)&g_14849b140);
    *(uint32_u *)&g_1484923bc = 0x3f800000;
    *(uint64_u *)&g_148492410 = v115;
    *(uint32_u *)&g_148492418 = (uint32_t)(v115 >> 64);
    v116 = v_shuffle32x4(v114, (uint128_t)*(uint32_u *)&g_14849b110, 0, 4, 2, 3);
    v117 = zext256_32(*(uint32_u *)&g_14849b120);
    *(uint32_u *)&g_14849241c = 0x3f800000;
    v118 = zext256_32(*(uint32_u *)&g_14849b150);
    v119 = *(float_u *)&g_14849b164;
    *(float_u *)&g_148492350 = v119;
    v120 = *(uint128_t *)&g_14849b170;
    *(float_u *)&g_148492354 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0))) - v119);
    *(uint64_u *)&g_148492358 = 0;
    v121 = zext256_32(*(uint32_u *)&g_14849b1a8);
    *(uint64_u *)&g_1484923c0 = v120;
    *(uint32_u *)&g_1484923c8 = (uint32_t)(v120 >> 64);
    v122 = v_fadd32x4(v120, *(uint128_u *)&g_14849b180);
    *(uint32_u *)&g_1484923cc = 0x3f800000;
    *(uint64_u *)&g_148492420 = v122;
    *(uint32_u *)&g_148492428 = (uint32_t)(v122 >> 64);
    v123 = *(float_u *)&g_14849b1a4;
    *(uint32_u *)&g_14849242c = 0x3f800000;
    *(float_u *)&g_148492360 = v123;
    v124 = *(uint64_u *)&g_14849b114;
    *(float_u *)&g_148492364 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v121, v121, 0, 0, 0, 0, 0, 0, 0, 0))) - v123);
    v125 = *(uint128_t *)&g_14849b1b0;
    *(uint64_u *)&g_148492368 = 0;
    v126 = *(uint128_u *)&g_14849b154;
    *(uint64_u *)&g_1484923d0 = v125;
    *(uint32_u *)&g_1484923d8 = (uint32_t)(v125 >> 64);
    v127 = v_fadd32x4(v125, *(uint128_u *)&g_14849b1c0);
    *(uint32_u *)&g_1484923dc = 0x3f800000;
    v128 = v_select32x4(v71, *(uint128_u *)&g_14ab496a0, *(uint128_t *)&g_14ab4ad60);
    *(uint64_u *)&g_148492430 = v127;
    *(uint32_u *)&g_148492438 = (uint32_t)(v127 >> 64);
    *(uint32_u *)&g_14849243c = 0x3f800000;
    *(uint64_u *)&g_1484922d0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14849b0d0, v128);
    v129 = v_shuffle32x4(v128, v128, 3, 0, 5, 6);
    *(float_u *)&g_1484922d8 = v110 * as_f32((uint32_t)v_shuffle64x2(v128, v128, 1, 2));
    v130 = as_f32((uint32_t)v_shuffle32x4(v128, v128, 3, 3, 7, 7));
    v131 = v_shuffle64x4(zext256_128(v129), zext256_128(v129), 0, 1, 0, 1);
    v132 = v_shuffle32x4(*(uint128_t *)&g_14849b160, (uint128_t)*(uint32_u *)&g_14849b190, 0, 4, 2, 3);
    *(v256_u *)&g_1484922dc = v_fmul32x8(v_shuffle32x8(v131, zext256_32(as_u32(v106 * v130)), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(zext256_128(v116), v_shuffle32x8(v117, v117, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v126, v_shuffle64x2(v124, v124, 0, 0)), 0, 5, 2, 6));
    v133 = zext256_32(*(uint32_u *)&g_14849b1a0);
    v134 = zext256_32(*(uint32_u *)&g_14849b1d0);
    v135 = *(uint64_u *)&g_14849b194;
    v136 = zext256_32(*(uint32_u *)&g_14849b1e8);
    v137 = *(uint32_u *)&g_14849b328;
    *(v256_u *)&g_1484922fc = v_fmul32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(zext256_128(v132), v_shuffle32x8(v133, v133, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle32x8(v134, v134, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(*(uint128_u *)&g_14849b1d4, v_shuffle64x2(v135, v135, 0, 0)), 0, 5, 2, 6), v131);
    v138 = *(float_u *)&g_14849b1e4;
    *(float_u *)&g_148492370 = v138;
    v139 = *(uint128_t *)&g_14849b1f0;
    *(float_u *)&g_148492374 = f32_max_x86(0.0001f, as_f32(trunc32_256(v_shuffle32x8(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0))) - v138);
    *(uint64_u *)&g_148492378 = 0;
    v140 = *(uint128_t *)&g_14849b1e0;
    *(uint64_u *)&g_1484923e0 = v139;
    *(uint32_u *)&g_1484923e8 = (uint32_t)(v139 >> 64);
    v141 = v_fadd32x4(v139, *(uint128_u *)&g_14849b200);
    *(uint32_u *)&g_1484923ec = 0x3f800000;
    *(uint64_u *)&g_148492440 = v141;
    *(uint32_u *)&g_148492448 = (uint32_t)(v141 >> 64);
    v142 = v130 * *(float_u *)&g_14849b220;
    v143 = v_shuffle32x4(v140, (uint128_t)*(uint32_u *)&g_14849b210, 0, 4, 2, 3);
    *(uint32_u *)&g_14849244c = 0x3f800000;
    *(uint128_u *)&g_14849231c = v_fmul32x4(v_shuffle64x2(v143, *(uint128_u *)&g_14849b214, 0, 2), v129);
    *(float_u *)&g_14849232c = v142;
    v144 = *(float_u *)&g_14849b224;
    v145 = *(float_u *)&g_14849b228 - v144;
    *(float_u *)&g_148492380 = v144;
    v146 = *(uint64_u *)&g_14ab4adfc;
    *(float_u *)&g_148492384 = f32_max_x86(0.0001f, v145);
    v147 = *(uint32_u *)&g_146add834;
    *(uint64_u *)&g_148492388 = 0;
    *(uint32_u *)&g_148492ba0 = v147;
    *(uint32_u *)&g_148492ba8 = *(uint32_u *)(v67 ? (uint64_t)&g_14ab493fc : (uint64_t)&g_14ab4aabc);
    v148 = *(uint64_u *)&g_14ab4973c;
    *(uint32_u *)&g_148492ba4 = 1;
    v149 = (struct s_14545bfa0_49 *)v105->f0x8_64;
    v150 = v_select32x4(v71, v148, v146);
    v151 = v_shuffle32x4(v150, v150, 1, 1, 3, 3);
    v152 = ((uint32_t)v105->f0x12_8 >> 1) & 0xf;
    v153 = lshr32(v149->f0x3e_8 != 3 ? 1 : (uint32_t)v149->f0x3c_16, (uint8_t)v152);
    v154 = 1.0f / (as_f32((uint32_t)v_select32x4(insert128(v151, (uint32_t)-(int32_t)!(as_f32((uint32_t)v151) <= as_f32((uint32_t)v150)), 0, 32), v150, insert128(v151, as_u32(as_f32((uint32_t)v151) + -0.001f), 0, 32))) - as_f32((uint32_t)v151));
    v155 = *(uint32_u *)&g_14849b32c;
    *(uint64_u *)&g_148492bc0 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v149->f0x38_32, (uint64_t)v152), u128(0x1000100010001, 0x1000100010001)));
    v156 = *(uint64_u *)&g_14849b310;
    *(uint32_u *)&g_148492bc8 = v153 + (v153 == 0);
    *(uint64_u *)&g_148492bd0 = v156;
    *(uint64_u *)&g_148492b98 = *(uint64_u *)&g_14849b318;
    v157 = *(uint64_u *)&g_14849b320;
    *(uint64_u *)&g_148492bd8 = v_shuffle32x4(v157, v157, 1, 0, 6, 7);
    *(uint32_u *)&g_148492bcc = v137;
    *(uint32_u *)&g_148492a3c = v155;
    v158 = *(uint32_u *)&g_146add824;
    *(uint32_u *)&g_148492acc = *(uint32_u *)&g_14849b330;
    *(uint32_u *)&g_1484924e0 = v158;
    v159 = *(uint32_u *)&g_146add7a4;
    *(uint32_u *)&g_1484924e4 = *(uint32_u *)&g_146add828;
    *(uint32_u *)&g_1484924e8 = v159;
    *(float_u *)&g_148492a80 = v154;
    *(float_u *)&g_148492a84 = v154 * as_f32((uint32_t)v151 ^ 0x80000000);
    v160 = *(uint64_u *)&local_1d8[64] + 12;
    *(float_u *)&g_148492464 = f32_max_x86(0.0f, *(float_u *)(v67 ? (uint64_t)&g_14ab495b0 : (uint64_t)&g_14ab4ac70) + *(float_u *)v160);
    v161 = sub_140a957f0();
    v162 = v83->f0x120_f32;
    v163 = v83->f0x1f0_f32;
    *(float_u *)&g_148492450 = v163;
    *(float_u *)&g_148492454 = v162;
    *(float_u *)&g_148492458 = 1.0f / (v162 - v163);
    *(uint32_u *)&g_14849245c = v161;
    ((void (*)(FD_ANYARGS))sub_140a95830)(  &v164);
    v165 = as_f32((uint32_t)v164) + v83->f0x1f4_f32;
    v166 = sub_145339350();
    v167 = *(ptr_u *)&g_14849bac0;
    v168 = *(uint64_u *)&g_14ab4ac5c;
    *(uint64_u *)&g_148492590 = v83->f0x170_64;
    *(float_u *)&g_148492598 = v165 * v165;
    *(uint32_u *)&g_14849259c = v166;
    v169 = (uint32_t)*(uint16_u *)(v167->f0x8_64 + 56) >> ((v167->f0x12_8 >> 1) & 0xf);
    v170 = *(uint32_u *)*(uint64_u *)&local_1d8[112];
    *(uint64_u *)&g_1484925a0 = v_select32x4(v71, (uint128_t)*(uint64_u *)&g_14ab4959c, v168);
    *(uint32_u *)&g_1484925a8 = v170;
    *(float_u *)&g_1484925ac = 2.0f / (float)(int32_t)(v169 + (v169 == 0));
    v171 = (uint32_t)(sub_140688e30() - 1);
    v172 = sub_140a95940(v171);
    v173 = 1.0f / *(float_u *)&g_146add740;
    *(uint32_u *)&g_148492a78 = v172;
    *(uint32_u *)&g_148492a7c = v83->f0x368a0_32;
    *(uint64_u *)&g_148492c08 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)*(uint32_u *)&g_146add73c ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4((uint128_t)as_u32(v173), (uint128_t)as_u32(v173), 0, 0, 0, 0));
    *(float_u *)&g_148492b94 = (float)*(int32_u *)&g_146add838;
    *(uint32_u *)&g_148492a00 = *(uint32_u *)v160;
    *(uint64_u *)&g_148492a04 = 0x3e0000003fc00000;
    *(uint32_u *)&g_148492a0c = 0x3f800000;
    *(uint32_u *)&g_148492984 = 0x42000000;
    *(uint64_u *)&g_148492878 = 0x37a7c5ac47435000;
    v174 = v83->f0xc_f32;
    *(float_u *)&g_148492a10 = v174 * 0.004f;
    v175 = exp2f(v174);
    v176 = *(float_u *)&g_146add65c;
    v177 = *(ptr_u *)&g_14849b8d8;
    *(uint64_u *)&g_148492a14 = v_fdiv32x4(0x4066111a3f800000, v_shuffle32x4(insert128(v175, as_u32(as_f32((uint32_t)v175) + -1.0f), 0, 32), (uint128_t)as_u32(v176), 0, 4, 2, 3));
    *(uint32_u *)&g_148492a1c = 0x3ee8ba2e;
    *(uint32_u *)&g_148492a2c = 0x400ccccd;
    *(float_u *)&g_148492a40 = v176 * 0.27818006f;
    *(uint32_u *)&g_148492a44 = 62;
    v178 = (struct s_14545bfa0_54 *)v177->f0x8_64;
    v179 = v178->f0x3e_8 != 3;
    v180 = ((uint32_t)v177->f0x12_8 >> 1) & 0xf;
    v181 = lshr32(v179 ? 1 : (uint32_t)v178->f0x3c_16, (uint8_t)v180);
    *(uint32_u *)&g_148492a28 = v181 + (v181 == 0);
    v182 = v178->f0x38_32;
    *(uint64_u *)&g_148492a20 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v182, (uint64_t)v180), u128(0x1000100010001, 0x1000100010001)));
    v183 = ((uint32_t)v177->f0x12_8 >> 1) & 0xf;
    v184 = lshr32(v179 ? 1 : (uint32_t)v178->f0x3c_16, (uint8_t)v183);
    v185 = *(ptr_u *)&local_1d8[96];
    *(uint64_u *)&g_148492a30 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v182, (uint64_t)v183), u128(0x1000100010001, 0x1000100010001)))));
    *(float_u *)&g_148492a38 = 1.0f / (float)(int32_t)(v184 + (v184 == 0));
    *(uint64_u *)&g_148492a50 = 0x40e0000043700000;
    *(uint64_u *)((void *)&g_148492a50 + 8) = 0x4220000041200000;
    *(uint128_u *)&g_148492a60 = v_select32x4(v71, *(uint128_u *)&g_14ab49748, *(uint128_u *)&g_14ab4ae08);
    v186 = *(uint32_u *)&g_146add748;
    *(uint32_u *)&g_148492460 = 0x3803126f;
    *(uint64_u *)&g_148492468 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v186, (uint128_t)*(uint32_u *)&g_146add744, 0, 4, 2, 3));
    *(uint64_u *)&g_148492474 = 0x3a80200841200000;
    v187 = *(uint32_u *)&g_146add684;
    *(uint64_u *)&g_148492480 = 0x3983126f3b03126f;
    *(uint32_u *)&g_148492488 = v187;
    *(float_u *)&g_14849248c = v176;
    v188 = *(uint128_t *)((void *)v83 + 192);
    *(uint32_u *)&g_1484928e8 = *(uint32_u *)&g_146add68c;
    v189 = *(uint32_u *)&g_14849bb94;
    *(uint32_u *)&g_1484928ec = *(uint32_u *)v185;
    *(uint32_u *)&g_14849247c = v189;
    v190 = *(ptr_u *)&local_1d8[80];
    *(uint64_u *)&g_148492550 = v188;
    *(uint32_u *)&g_148492558 = (uint32_t)(v188 >> 64);
    *(uint32_u *)&g_14849255c = 0;
    v191 = *(float_u *)v190;
    sub_145339370(local_a28);
    v192 = *(ptr_u *)&local_1d8[48];
    *(float_u *)&g_1484924ec = v191 / f32_max_x86(0.001f, *(float_u *)&local_a28[8]);
    v193 = *(float_u *)v192;
    sub_145339370(local_a28);
    v194 = *(uint64_u *)&g_14ab4ad98;
    *(float_u *)&g_1484928fc = v193 / f32_max_x86(0.001f, *(float_u *)&local_a28[8]);
    *(uint64_u *)&g_148492abc = 0x3f80000000000000;
    v195 = v_select32x4(v71, (uint128_t)*(uint64_u *)&g_14ab496d8, v194);
    v196 = as_f32((uint32_t)v_shuffle32x4(v195, v195, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v195), v196) || f32_unordered(as_f32((uint32_t)v195), v196)) {
        v197 = 1.0f / (v196 - as_f32((uint32_t)v195));
        *(float_u *)&g_148492abc = v197;
        *(float_u *)&g_148492ac0 = v197 * as_f32((uint32_t)v195 ^ 0x80000000);
    }
    v198 = v83->f0x190_64;
    v199 = *(uint32_u *)&local_148[80];
    v200 = ((uint8_t)v199 & 6) == 0;
    v201 = v_fmax_x86_32x4(*(uint128_t *)&g_14849b230, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v202 = rcpps(v201);
    v203 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v202, v201, u128(0xbf800000bf800000, 0xbf800000bf800000))), v202, v202);
    v204 = (uint32_t)v203;
    v205 = v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), *(uint128_u *)((void *)v83 + 416));
    *(uint64_u *)&g_1484929d0 = v203;
    *(uint32_u *)&g_1484929d8 = (uint32_t)(v203 >> 64);
    *(uint64_u *)&g_148492820 = v205;
    *(uint32_u *)&g_148492828 = (uint32_t)(v205 >> 64);
    v206 = v_fmul32x4(v_shuffle32x4(v203, v203, 1, 1, 5, 5), *(uint128_u *)((void *)v83 + 432));
    v207 = v_fmul32x4(v_shuffle32x4(v203, v203, 2, 2, 6, 6), *(uint128_u *)((void *)v83 + 448));
    *(uint64_u *)&g_148492830 = v206;
    *(uint32_u *)&g_148492838 = (uint32_t)(v206 >> 64);
    *(uint64_u *)&g_148492840 = v207;
    *(uint32_u *)&g_148492848 = (uint32_t)(v207 >> 64);
    v208 = *(uint128_t *)((void *)v83 + 0x30440);
    *(uint64_u *)&g_148492810 = v208;
    *(uint32_u *)&g_148492818 = (uint32_t)(v208 >> 64);
    v209 = *(uint32_u *)&g_14849b26c;
    *(uint32_u *)&g_14849281c = 0;
    *(uint64_u *)&g_1484929e8 = v198;
    *(uint32_u *)&g_14849285c = 0x40a00000;
    *(uint32_u *)&g_148492870 = v209;
    *(uint32_u *)&g_148492880 = *(uint32_u *)&g_14849b270;
    *(uint32_u *)&g_148492884 = v83->f0x60_32;
    *(uint32_u *)&g_148492950 = 0x3dcccccd;
    *(uint32_u *)&g_1484928ac = 0x3dcccccd;
    v210 = v83->f0x30450_64;
    *(uint32_u *)&g_14849289c = *(uint32_u *)(v200 ? (uint64_t)&g_14ab49510 : (uint64_t)&g_14ab4abd0);
    v211 = *(uint128_t *)((void *)v83 + 0x30460);
    *(uint64_u *)&g_1484928b0 = v210;
    v212 = *(ptr_u *)&g_14849acb8;
    *(uint64_u *)&g_1484928c0 = v211;
    *(uint32_u *)&g_1484928c8 = (uint32_t)(v211 >> 64);
    v213 = (uint32_t)*(uint16_u *)(v212->f0x8_64 + 56) >> ((v212->f0x12_8 >> 1) & 0xf);
    v214 = *(ptr_u *)&g_14849b9a8;
    v215 = (uint128_t)as_u32((float)(int32_t)(v213 + (v213 == 0)));
    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
    v217 = rcpps(v216);
    *(uint64_u *)&g_1484928b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v217, v216, u128(0xbf800000bf800000, 0xbf800000bf800000)), v217, v_fneg32x4(v217)), u128(0xc5480000c5480000, 0xc5480000c5480000));
    v218 = *(uint128_u *)((void *)v83 + 0x30470);
    *(uint128_u *)&g_1484928cc = v_shuffle32x4(v218, v218, 0, 1, 3, 2);
    *(uint32_u *)&g_148492b0c = *(uint32_u *)(v200 ? (uint64_t)&g_14ab4952c : (uint64_t)&g_14ab4abec);
    if (v214 != NULL) {
        v219 = (struct s_14545bfa0_58 *)v214->f0x8_64;
        v220 = ((uint32_t)v214->f0x12_8 >> 1) & 0xf;
        v221 = lshr32(v219->f0x3e_8 == 3 ? (uint32_t)v219->f0x3c_16 : 1, (uint8_t)v220);
        *(uint64_u *)&g_148492954 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v219->f0x38_32, (uint64_t)v220), u128(0x1000100010001, 0x1000100010001)));
        *(uint32_u *)&g_14849295c = v221 + (v221 == 0);
    }
    v222 = *(ptr_u *)&g_14849b9c0;
    v223 = (struct s_14545bfa0_60 *)v222->f0x8_64;
    v224 = ((uint32_t)v222->f0x12_8 >> 1) & 0xf;
    v225 = lshr32(v223->f0x3e_8 == 3 ? (uint32_t)v223->f0x3c_16 : 1, (uint8_t)v224);
    v226 = v83->f0x1_8;
    *(uint64_u *)&g_148492964 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v223->f0x38_32, (uint64_t)v224), u128(0x1000100010001, 0x1000100010001)));
    *(uint32_u *)&g_14849296c = v225 + (v225 == 0);
    if (v226 != 0) {
        v227 = *(uint32_u *)&g_146add7dc;
    } else {
        v227 = 0;
    }
    *(uint32_u *)&g_148492960 = v227;
    *(uint32_u *)&g_148492970 = 8;
    v228 = *(uint128_t *)&g_14849b2a0;
    v229 = *(float_u *)(v200 ? (uint64_t)&g_14ab495ec : (uint64_t)&g_14ab4acac) * *(float_u *)&g_14849b274;
    v230 = (uint32_t)*(uint8_t *)&g_14849b484 << 5;
    v231 = (*(uint32_u *)&g_14849bc60 + 1) & 7;
    *(uint32_u *)&g_14849bc60 = v231;
    *(float_u *)&g_148492974 = v229;
    *(uint32_u *)&g_148492978 = *(uint32_u *)&g_14849b278;
    *(uint32_u *)&g_14849297c = *(uint32_u *)&g_14849b280;
    *(uint32_u *)&g_1484929b8 = *(uint32_u *)&g_14849b284;
    v232 = *(uint32_u *)&g_14849b27c;
    *(uint32_u *)&g_148492980 = v231;
    *(uint32_u *)&g_1484929b4 = v232;
    v233 = *(uint128_t *)&g_14849b290;
    v234 = v_fsub32x4(v228, v233);
    v235 = rcpps(v234);
    v236 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v235, v234, u128(0xbf800000bf800000, 0xbf800000bf800000))), v235, v235);
    v237 = *(float_u *)&g_14849ae84;
    v238 = v_fmul32x4(v236, v233 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)&g_1484928a0 = v238;
    *(uint32_u *)&g_1484928a8 = (uint32_t)(v238 >> 64);
    *(uint64_u *)&g_148492890 = v236;
    *(uint32_u *)&g_148492898 = (uint32_t)(v236 >> 64);
    *(uint64_u *)&g_1484929c0 = 0x3fa00000be800000;
    *(uint64_u *)((void *)&g_1484929c0 + 8) = 0x3f8000003e19999a;
    v239 = *(uint128_t *)&g_14849adf0;
    *(uint64_u *)&g_148492c10 = v239;
    *(uint32_u *)&g_148492c18 = (uint32_t)(v239 >> 64);
    v240 = *(uint128_t *)&g_14849ae00;
    *(uint64_u *)&g_148492c20 = v240;
    *(uint32_u *)&g_148492c28 = (uint32_t)(v240 >> 64);
    *(uint32_u *)&g_148492c4c = *(uint32_u *)&g_14849ae10;
    *(uint32_u *)&g_148492c5c = *(uint32_u *)&g_14849ae14;
    v241 = *(uint128_t *)&g_14849ae20;
    *(uint64_u *)&g_148492c40 = v241;
    *(uint32_u *)&g_148492c48 = (uint32_t)(v241 >> 64);
    v242 = *(uint128_t *)&g_14849ae30;
    *(uint64_u *)&g_148492c50 = v242;
    *(uint32_u *)&g_148492c58 = (uint32_t)(v242 >> 64);
    *(float_u *)&g_148492c30 = 1.0f / *(float_u *)&g_14849ae58;
    *(uint128_u *)&g_148492c60 = *(uint128_t *)&g_14849ae60;
    *(uint32_u *)&g_148492c34 = *(uint32_u *)&g_14849ae70;
    *(uint32_u *)&g_148492c1c = *(uint32_u *)&g_14849ae40;
    *(uint32_u *)&g_148492c2c = *(uint32_u *)&g_14849ae44;
    v243 = *(float_u *)&g_14849ae80;
    v244 = *(float_u *)&g_14849af34;
    v245 = (uint128_t)as_u32(1.0f / (v237 - v243));
    *(uint64_u *)&g_148492c38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v243) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v245, v245, 0, 0, 0, 0));
    *(uint64_u *)&g_148492c70 = *(uint64_u *)&g_14849ae50;
    v246 = *(uint128_t *)&g_14849aea0;
    *(uint64_u *)&g_148492c80 = v246;
    *(uint32_u *)&g_148492c88 = (uint32_t)(v246 >> 64);
    v247 = *(uint128_t *)&g_14849aeb0;
    *(uint64_u *)&g_148492c90 = v247;
    *(uint32_u *)&g_148492c98 = (uint32_t)(v247 >> 64);
    *(uint32_u *)&g_148492cbc = *(uint32_u *)&g_14849aec0;
    *(uint32_u *)&g_148492ccc = *(uint32_u *)&g_14849aec4;
    v248 = *(uint128_t *)&g_14849aed0;
    *(uint64_u *)&g_148492cb0 = v248;
    *(uint32_u *)&g_148492cb8 = (uint32_t)(v248 >> 64);
    v249 = *(uint128_t *)&g_14849aee0;
    *(uint64_u *)&g_148492cc0 = v249;
    *(uint32_u *)&g_148492cc8 = (uint32_t)(v249 >> 64);
    *(float_u *)&g_148492ca0 = 1.0f / *(float_u *)&g_14849af08;
    *(uint128_u *)&g_148492cd0 = *(uint128_t *)&g_14849af10;
    *(uint32_u *)&g_148492ca4 = *(uint32_u *)&g_14849af20;
    *(uint32_u *)&g_148492c8c = *(uint32_u *)&g_14849aef0;
    *(uint32_u *)&g_148492c9c = *(uint32_u *)&g_14849aef4;
    v250 = *(float_u *)&g_14849af30;
    v251 = *(float_u *)&g_14849afe4;
    v252 = (uint128_t)as_u32(1.0f / (v244 - v250));
    *(uint64_u *)&g_148492ca8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v250) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v252, v252, 0, 0, 0, 0));
    *(uint64_u *)&g_148492ce0 = *(uint64_u *)&g_14849af00;
    v253 = *(uint128_t *)&g_14849af50;
    *(uint64_u *)&g_148492cf0 = v253;
    *(uint32_u *)&g_148492cf8 = (uint32_t)(v253 >> 64);
    v254 = *(uint128_t *)&g_14849af60;
    *(uint64_u *)&g_148492d00 = v254;
    *(uint32_u *)&g_148492d08 = (uint32_t)(v254 >> 64);
    *(uint32_u *)&g_148492d2c = *(uint32_u *)&g_14849af70;
    *(uint32_u *)&g_148492d3c = *(uint32_u *)&g_14849af74;
    v255 = *(uint128_t *)&g_14849af80;
    *(uint64_u *)&g_148492d20 = v255;
    *(uint32_u *)&g_148492d28 = (uint32_t)(v255 >> 64);
    v256 = *(uint128_t *)&g_14849af90;
    *(uint64_u *)&g_148492d30 = v256;
    *(uint32_u *)&g_148492d38 = (uint32_t)(v256 >> 64);
    *(float_u *)&g_148492d10 = 1.0f / *(float_u *)&g_14849afb8;
    *(uint128_u *)&g_148492d40 = *(uint128_t *)&g_14849afc0;
    *(uint32_u *)&g_148492d14 = *(uint32_u *)&g_14849afd0;
    *(uint32_u *)&g_148492cfc = *(uint32_u *)&g_14849afa0;
    *(uint32_u *)&g_148492d0c = *(uint32_u *)&g_14849afa4;
    v257 = *(float_u *)&g_14849afe0;
    v258 = *(float_u *)&g_14849b094;
    v259 = (uint128_t)as_u32(1.0f / (v251 - v257));
    *(uint64_u *)&g_148492d18 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v257) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v259, v259, 0, 0, 0, 0));
    *(uint64_u *)&g_148492d50 = *(uint64_u *)&g_14849afb0;
    v260 = *(uint128_t *)&g_14849b000;
    *(uint64_u *)&g_148492d60 = v260;
    *(uint32_u *)&g_148492d68 = (uint32_t)(v260 >> 64);
    v261 = *(uint128_t *)&g_14849b010;
    *(uint64_u *)&g_148492d70 = v261;
    *(uint32_u *)&g_148492d78 = (uint32_t)(v261 >> 64);
    *(uint32_u *)&g_148492d9c = *(uint32_u *)&g_14849b020;
    *(uint32_u *)&g_148492dac = *(uint32_u *)&g_14849b024;
    v262 = *(uint128_t *)&g_14849b030;
    *(uint64_u *)&g_148492d90 = v262;
    *(uint32_u *)&g_148492d98 = (uint32_t)(v262 >> 64);
    v263 = *(uint128_t *)&g_14849b040;
    *(uint64_u *)&g_148492da0 = v263;
    *(uint32_u *)&g_148492da8 = (uint32_t)(v263 >> 64);
    *(float_u *)&g_148492d80 = 1.0f / *(float_u *)&g_14849b068;
    *(uint128_u *)&g_148492db0 = *(uint128_t *)&g_14849b070;
    *(uint32_u *)&g_148492d84 = *(uint32_u *)&g_14849b080;
    *(uint32_u *)&g_148492d6c = *(uint32_u *)&g_14849b050;
    *(uint32_u *)&g_148492d7c = *(uint32_u *)&g_14849b054;
    v264 = *(float_u *)&g_14849b090;
    v265 = (uint128_t)as_u32(1.0f / (v258 - v264));
    *(uint64_u *)&g_148492d88 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v264) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5), v_shuffle32x4(v265, v265, 0, 0, 0, 0));
    *(uint64_u *)&g_148492dc0 = *(uint64_u *)&g_14849b060;
    v266 = *(uint32_u *)(v200 ? (uint64_t)&g_14ab495e0 : (uint64_t)&g_14ab4aca0);
    v267 = *(float_u *)&g_14849b25c;
    *(uint128_u *)&g_148492aa0 = v_fmul32x4(v_shuffle32x4(v266, v266, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_14849ae90, (uint128_t)*(uint32_u *)&g_14849af40, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14849aff0, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14849b0a0, 0, 1, 2, 4));
    v268 = 1.0f / f32_max_x86(*(float_u *)&g_14849b250, 0.01f);
    *(float_u *)&g_148492ab8 = v268;
    v269 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v268), (uint128_t)as_u32(v268), 0, 0, 0, 0), *(uint128_u *)((void *)v83 + 464));
    *(uint64_u *)&g_148492850 = v269;
    *(uint32_u *)&g_148492858 = (uint32_t)(v269 >> 64);
    v270 = 1.0f / (*(float_u *)&g_14849b258 - v267);
    *(float_u *)&g_148492ab0 = v270;
    v271 = *(float_u *)&g_14849b268;
    *(float_u *)&g_148492ab4 = v270 * as_f32(as_u32(v267) ^ 0x80000000);
    *(uint32_u *)&g_14849282c = *(uint32_u *)(v200 ? (uint64_t)&g_14ab4958c : (uint64_t)&g_14ab4ac4c);
    v272 = 1.0f / f32_max_x86(*(float_u *)&g_14849b260, 0.01f);
    *(float_u *)&g_148492ac8 = v272;
    v273 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v272), (uint128_t)as_u32(v272), 0, 0, 0, 0), *(uint128_u *)((void *)v83 + 480));
    *(uint64_u *)&g_148492860 = v273;
    *(uint32_u *)&g_148492868 = (uint32_t)(v273 >> 64);
    v274 = 1.0f / (*(float_u *)&g_14849b264 - v271);
    *(float_u *)&g_14849283c = v274;
    *(float_u *)&g_14849284c = v274 * as_f32(as_u32(v271) ^ 0x80000000);
    *(uint32_u *)&g_1484929dc = v230 | 0xccf;
    if ((uint8_t)sub_140205cc0() != 0) {
        *(uint32_u *)&g_1484929dc = v230 | 0xecf;
    }
    v275 = *(ptr_u *)&g_14849b8b8;
    v276 = (struct s_14545bfa0_62 *)v275->f0x8_64;
    v277 = (uint32_t)v276->f0x38_16 >> ((v275->f0x12_8 >> 1) & 0xf);
    *(uint32_u *)&g_1484929e0 = (v277 + 7 + (v277 == 0)) >> 3;
    v278 = (uint32_t)v276->f0x3a_16 >> ((v275->f0x12_8 >> 1) & 0xf);
    *(uint32_u *)&g_1484929e4 = (v278 + 3 + (v278 == 0)) >> 2;
    v279 = *(ptr_u *)&g_14849b788;
    *(uint32_u *)&g_148492b5c = 31;
    v280 = (struct s_14545bfa0_64 *)v279->f0x8_64;
    v281 = (uint32_t)v280->f0x38_16 >> ((v279->f0x12_8 >> 1) & 0xf);
    v282 = *(uint32_u *)&g_146add7d0;
    *(uint32_u *)&g_148492c00 = (v281 + 7 + (v281 == 0)) >> 3;
    v283 = (uint32_t)v280->f0x3a_16 >> ((v279->f0x12_8 >> 1) & 0xf);
    *(uint32_u *)&g_148492c04 = (v283 + 7 + (v283 == 0)) >> 3;
    *(uint32_u *)&g_1484928e0 = v282;
    *(uint32_u *)&g_1484928e4 = 0;
    v284 = *(float_u *)(v200 ? (uint64_t)&g_14ab48e30 : (uint64_t)&g_14ab4a4f0);
    if (!(v284 > 0.0f)) {
        v285 = 0x3f80000000000000;
    } else {
        v286 = (uint128_t)as_u32(1.0f / v284);
        v285 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)(v200 ? (uint64_t)&g_14ab48e2c : (uint64_t)&g_14ab4a4ec) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v286, v286, 0, 0, 0, 0));
    }
    *(uint64_u *)&g_148492be0 = v285;
    v287 = *(float_u *)(v200 ? (uint64_t)&g_14ab48e38 : (uint64_t)&g_14ab4a4f8);
    if (v287 > 0.0f) {
        v288 = (uint128_t)as_u32(1.0f / v287);
        v289 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)(v200 ? (uint64_t)&g_14ab48e34 : (uint64_t)&g_14ab4a4f4) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v288, v288, 0, 0, 0, 0));
    } else {
        v289 = 0x3f80000000000000;
    }
    v290 = *(ptr_u *)&g_14849bac0;
    *(uint64_u *)&g_148492be8 = v289;
    v291 = 1.0f - f32_min_x86(0.99f, v83->f0x8_f32);
    v292 = (uint32_t)*(uint16_u *)(v290->f0x8_64 + 56) >> ((v290->f0x12_8 >> 1) & 0xf);
    v293 = *(uint32_u *)(v200 ? (uint64_t)&g_14ab496c0 : (uint64_t)&g_14ab4ad80);
    v294 = 1.0f - *(float_u *)(v200 ? (uint64_t)&g_14ab496b4 : (uint64_t)&g_14ab4ad74);
    *(float_u *)&g_1484924b0 = 1.0f / (float)(int32_t)(v292 + (v292 == 0));
    *(float_u *)&g_1484924b4 = v294;
    *(uint32_u *)&g_1484924b8 = v293;
    *(uint32_u *)&g_1484924bc = 0x46fa0000;
    v295 = *(uint32_u *)(v200 ? (uint64_t)&g_14ab494d8 : (uint64_t)&g_14ab4ab98);
    v296 = 1.0f / f32_max_x86(0.0001f, *(float_u *)(v200 ? (uint64_t)&g_14ab494e0 : (uint64_t)&g_14ab4aba0));
    *(uint32_u *)&g_148492490 = *(uint32_u *)(v200 ? (uint64_t)&g_14ab494dc : (uint64_t)&g_14ab4ab9c);
    *(float_u *)&g_148492494 = v296;
    *(uint32_u *)&g_148492498 = v295;
    *(float_u *)&g_14849249c = v291;
    v297 = *(uint32_u *)(v200 ? (uint64_t)&g_14ab494e4 : (uint64_t)&g_14ab4aba4);
    v298 = 1.0f / f32_max_x86(0.0001f, *(float_u *)(v200 ? (uint64_t)&g_14ab494ec : (uint64_t)&g_14ab4abac));
    *(uint32_u *)&g_1484924a0 = *(uint32_u *)(v200 ? (uint64_t)&g_14ab494e8 : (uint64_t)&g_14ab4aba8);
    v299 = *(uint32_u *)&g_14849ad48;
    *(float_u *)&g_1484924a4 = v298;
    *(uint32_u *)&g_1484924a8 = v297;
    *(uint32_u *)&g_1484924ac = 0x40000000;
    v300 = 1.0f - *(float_u *)(v200 ? (uint64_t)&g_14ab49744 : (uint64_t)&g_14ab4ae04);
    *(uint32_u *)&g_148492470 = v299;
    *(uint32_u *)&g_1484929a4 = (uint8_t)sub_144dacd70() != 0 ? (uint32_t)0 : 153;
    *(uint32_u *)&g_1484929a8 = 0;
    *(uint32_u *)&g_1484929b0 = *(uint32_u *)(sub_1450cd690() + 32);
    v301 = *(float_u *)(v200 ? (uint64_t)&g_14ab48db0 : (uint64_t)&g_14ab4a470);
    sub_140a956e0(local_a28);
    v302 = *(uint32_u *)(v200 ? (uint64_t)&g_14ab4966c : (uint64_t)&g_14ab4ad2c);
    v303 = *(uint128_u *)&local_1d8[32];
    v304 = *(float_u *)(v200 ? (uint64_t)&g_14ab49668 : (uint64_t)&g_14ab4ad28);
    v305 = v_fmul32x4(v_shuffle32x4(v302, v302, 0, 0, 0, 0), *(uint128_u *)local_a28);
    v306 = v_shl32x4(v_shuffle32x4(v303, v303, 0, 2, 2, 3), 31);
    v307 = v_select32x4(v306, (uint128_t)*(uint64_u *)&g_14ab49660, (uint128_t)*(uint64_u *)&g_14ab4ad20);
    *(uint64_u *)&g_1484924c0 = v_fmul32x4(v305, v307);
    v308 = 1.0f / *(float_u *)&g_146add650;
    *(float_u *)&g_1484924c8 = v304 * as_f32((uint32_t)v_shuffle64x2(v305, v305, 1, 2));
    *(float_u *)&g_1484924cc = v301;
    *(uint64_u *)&g_1484924d0 = v307;
    *(float_u *)&g_1484924d8 = v304;
    v309 = *(uint128_t *)((void *)v83 + 160);
    *(float_u *)&g_1484924dc = v300;
    *(uint64_u *)&g_148492500 = v309;
    *(uint32_u *)&g_148492508 = (uint32_t)(v309 >> 64);
    *(float_u *)&g_14849250c = v308;
    if (!(v301 > 0.0f)) {
        sub_140ffdf40(local_a28);
        v310 = (uint32_t)sub_140ffdf50();
    } else {
        sub_140ffdf40(local_a28);
        v310 = (uint32_t)sub_140ffdf20();
    }
    v311 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v301) ^ 0x80000000), v301) * *(float_u *)(v200 ? (uint64_t)&g_14ab49350 : (uint64_t)&g_14ab4aa10));
    v312 = v_fmul32x4(v_shuffle32x4(v311, v311, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)v310, (uint128_t)v310, 0, 0, 0, 0), *(uint128_u *)local_a28));
    *(uint64_u *)&g_148492a90 = v312;
    *(uint32_u *)&g_148492a98 = (uint32_t)(v312 >> 64);
    v313 = *(uint128_t *)((void *)v83 + 176);
    *(uint64_u *)&g_148492510 = v313;
    *(uint32_u *)&g_148492518 = (uint32_t)(v313 >> 64);
    *(uint32_u *)&g_14849251c = 0;
    ((void (*)(FD_ANYARGS))sub_140a95830)(  &v314);
    *(uint32_u *)&g_148492988 = v314;
    v315 = v_shuffle32x4(*(uint128_u *)&g_14ab4aaa8, (uint128_t)*(uint32_u *)&g_14ab4ad54, 0, 4, 2, 3);
    *(float_u *)&g_14849298c = *(float_u *)(v200 ? (uint64_t)&g_14ab4933c : (uint64_t)&g_14ab4a9fc) * 1000.0f;
    v316 = *(uint128_t *)&g_146add810;
    *(uint64_u *)&g_148492990 = v316;
    *(uint32_u *)&g_148492998 = (uint32_t)(v316 >> 64);
    *(uint32_u *)&g_14849299c = *(uint32_u *)&g_146add820;
    *(uint64_u *)&g_1484924f0 = v_fmin_x86_32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_select32x4(v306, v_shuffle32x4(*(uint128_u *)&g_14ab493e8, (uint128_t)*(uint32_u *)&g_14ab49694, 0, 4, 2, 3), v315));
    *(uint64_u *)((void *)&g_1484924f0 + 8) = 0;
    v317 = (float)(int32_t)sub_140a95710();
    ((void (*)(FD_ANYARGS))sub_1450cd350)(  &v318);
    ((void (*)(FD_ANYARGS))sub_1450cd350)(  &v319);
    if (*(uint8_t *)&g_14849ad74 != 0) {
        v320 = (float)*(int32_u *)&g_14849bb8c;
    } else {
        v320 = 0.0f;
    }
    *(float_u *)&g_148492520 = v320;
    *(uint32_u *)&g_148492524 = v319;
    *(uint32_u *)&g_148492528 = v318;
    *(float_u *)&g_14849252c = v317;
    ((void (*)(FD_ANYARGS))sub_140a95910)(  &v321);
    v322 = *(uint8_t *)&g_14ab46819 & 0x40;
    *(uint64_u *)&g_148492530 = 0;
    *(uint32_u *)&g_148492538 = 0;
    *(uint32_u *)&g_14849253c = v321;
    if (v322 == 0) {
        v323 = 0x4000000040000000;
    } else {
        v324 = *(float_u *)&g_146add660;
        v325 = (*(float_u *)&local_10d8[1624] - v324) / (*(float_u *)&g_146add664 - v324);
        v326 = *(float_u *)&g_146add668;
        v327 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v325 < 0.0f) & as_u32(f32_min_x86(1.0f, v325))), 1.0f - v326, v326) * *(float_u *)&g_146add66c), 0, 32);
        v323 = v_shuffle32x4(v_shuffle32x4(v327, (uint128_t)*(uint32_u *)&g_146add670, 0, 4, 2, 3), v327, 0, 1, 4, 4);
    }
    v328 = *(float_u *)&g_146add688;
    *(uint64_u *)&g_148492560 = v323;
    v329 = v83->f0x410_32;
    v330 = (uint128_t)*(uint32_u *)&g_146add678 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)&g_148492568 = 1.0f / v328;
    *(float_u *)&g_14849256c = v328;
    *(uint32_u *)&g_148492570 = *(uint32_u *)&g_146add674;
    v331 = (uint128_t)as_u32(1.0f / *(float_u *)&g_146add67c);
    *(uint64_u *)&g_148492574 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v330, 0, 4, 1, 5), v_shuffle32x4(v331, v331, 0, 0, 0, 0));
    *(uint64_u *)((void *)&g_148492574 + 8) = 0;
    v332 = *(uint32_u *)&g_146add798;
    *(uint32_u *)&g_148492584 = 0;
    *(uint64_u *)&g_148492588 = v_fmul32x4(v_shuffle32x4(v332, (uint128_t)*(uint32_u *)&g_146add794, 0, 4, 2, 3), u128(0x37a7c5ac37a7c5ac, 0x37a7c5ac37a7c5ac));
    *(v256_u *)g_1484925c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484925e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492600 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492620 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492640 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492660 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148492680 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484926a0 = v256(0, 0, 0, 0);
    v333 = v83->f0x204_f32;
    v334 = (uint128_t)as_u32(v333 * 0.003921569f);
    v335 = v_fmul32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_sitof32x4(v_zext8to32x4(v83->f0x200_32)));
    v336 = v83->f0x1f4_32;
    *(uint64_u *)&g_1484925b0 = v335;
    *(uint32_u *)&g_1484925b8 = (uint32_t)(v335 >> 64);
    *(uint32_u *)&g_1484925bc = v336;
    if (v329 > 0) {
        v337 = *(uint64_u *)&local_1d8[128] + (uint64_t)&g_148421054;
        v338 = 0;
        for (;;) {
            v339 = (void *)(v337 + (v338 << 1));
            v340 = *(uint32_u *)(v339 - 20);
            v341 = *(float_u *)(v339 - 4);
            v342 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v333 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v333), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * *(float_u *)v339;
            v343 = *(uint32_u *)(v339 - 12);
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v339 - 16),   &v344);
            __unknown("unlifted vcvtps2ph",   v340,   &v345);
            *(uint32_u *)(g_1484925c0 + v338) = ((uint32_t)v344 << 16) | (uint16_t)v345;
            *(uint32_u *)(g_1484925c4 + v338) = v343;
            *(float_u *)(g_1484925c8 + v338) = 1.0f / (v341 * v341);
            *(float_u *)(g_1484925cc + v338) = v342;
            v338 = v338 + 16;
            if ((uint64_t)(uint32_t)v329 << 4 == v338) break;
        }
    }
    *(uint32_u *)&local_a28[96] = 0;
    sub_140a95a40(local_a28);
    v346 = *(uint32_u *)&local_a28[96];
    v347 = *(float_u *)&local_a28[112] / *(float_u *)&g_146add738;
    *(float_u *)&g_148492700 = (float)v346;
    v348 = *(uint64_u *)&local_a28[116];
    *(float_u *)&g_148492704 = 1.0f / (v347 * v347);
    *(uint64_u *)&g_148492708 = v348;
    if (v346 > 0) {
        v349 = *(uint128_t *)((void *)v83 + 208);
        v350 = *(uint128_t *)((void *)v83 + 240);
        v351 = *(uint128_t *)((void *)v83 + 224);
        v352 = *(uint128_t *)((void *)v83 + 256);
        v353 = *(uint32_u *)&g_14ab496b8;
        v83 = *(ptr_u *)&local_148[88];
        *(uint32_u *)&local_148[64] = *(uint32_u *)&g_14ab4ad78;
        v354 = v_shuffle32x4(v349, v350, 0, 4, 1, 5);
        v355 = v_shuffle32x4(v351, v352, 0, 4, 1, 5);
        v356 = v_shuffle32x4(v349, v350, 2, 6, 3, 7);
        v357 = v_shuffle32x4(v351, v352, 2, 6, 3, 7);
        *(uint32_u *)&local_1d8[32] = v353;
        *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v356, v357, 0, 4, 1, 5);
        *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v356, v357, 2, 6, 3, 7);
        *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v354, v355, 2, 6, 3, 7);
        *(uint128_t *)&local_1d8[96] = v_shuffle32x4(v354, v355, 0, 4, 1, 5);
        *(uint64_u *)&local_1d8[128] = 0x3f8000003f800000;
        *(uint64_u *)&local_1d8[136] = 0x3f8000003f800000;
        *(uint64_u *)&local_1d8[112] = 0x3fb8a96f3fb8a96f;
        *(uint64_u *)&local_1d8[120] = 0x3fb8a96f3fb8a96f;
        v358 = v199;
        v359 = 0;
        for (;;) {
            if ((v358 & 6) == 0) {
                v360 = *(uint32_u *)&local_1d8[32];
            } else {
                v360 = *(uint32_u *)&local_148[64];
            }
            v361 = (uint32_t)sub_1450cd310(v360);
            v362 = *(uint128_t *)&local_1d8[48];
            v363 = *(uint128_t *)&local_1d8[80];
            v364 = *(uint128_t *)&local_1d8[96];
            v365 = *(uint128_t *)&local_1d8[64];
            v358 = *(uint32_u *)&local_148[80];
            *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v361, v361, 0, 0, 0, 0);
            v366 = (uint64_t)local_10d8 + v359;
            v367 = *(uint128_t *)(v366 + 1728);
            v368 = v_fadd32x4(v367, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v369 = v_fsub32x4(v_shuffle32x4(v368, v367, 4, 5, 2, 3), v3);
            v370 = v_fsub32x4(v_shuffle32x4(v368, *(uint128_u *)(v366 + 1712), 4, 5, 2, 3), v3);
            v371 = (uint32_t)v370;
            v372 = *(uint128_t *)&local_1d8[16];
            v373 = v_fmuladd32x4(v365, v_shuffle32x4(v370, v370, 2, 2, 6, 6), v_fmuladd32x4(v364, v_shuffle32x4(v371, v371, 0, 0, 0, 0), v_fmuladd32x4(v363, v_shuffle32x4(v370, v370, 1, 1, 5, 5), v362)));
            v374 = (uint32_t)v369;
            v375 = *(uint128_t *)&local_1d8[112];
            *(uint64_u *)(g_148492710 + v359) = v373;
            *(uint32_u *)(g_148492718 + v359) = (uint32_t)(v373 >> 64);
            v376 = v_fmuladd32x4(v365, v_shuffle32x4(v369, v369, 2, 2, 6, 6), v_fmuladd32x4(v364, v_shuffle32x4(v374, v374, 0, 0, 0, 0), v_fmuladd32x4(v363, v_shuffle32x4(v369, v369, 1, 1, 5, 5), v362)));
            v377 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v373, v373, 2, 2, 6, 6), v375), v372), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v378 = v_ftosi_rne32x4(v_fadd32x4(v377, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v379 = v_fsub32x4(v377, v_sitof32x4(v378));
            v380 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v376, v376, 2, 2, 6, 6), v375), v372), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v381 = v_ftosi_rne32x4(v_fadd32x4(v380, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v382 = v_fsub32x4(v380, v_sitof32x4(v381));
            v383 = as_f32((uint32_t)v_shuffle32x4(v379, v379, 3, 3, 7, 7));
            v384 = *(uint128_t *)&local_1d8[128];
            *(float_u *)(g_14849271c + v359) = f32_fma(v383, f32_fma(v383, f32_fma(v383, f32_fma(v383, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v_shuffle32x4(v378, v378, 3, 3, 7, 7), 23), v384));
            *(uint64_u *)(g_148492720 + v359) = v376;
            *(uint32_u *)(g_148492728 + v359) = (uint32_t)(v376 >> 64);
            v385 = as_f32((uint32_t)v_shuffle32x4(v382, v382, 3, 3, 7, 7));
            *(float_u *)(g_14849272c + v359) = f32_fma(v385, f32_fma(v385, f32_fma(v385, f32_fma(v385, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v_shuffle32x4(v381, v381, 3, 3, 7, 7), 23), v384));
            v359 = v359 + 32;
            if ((uint64_t)(uint32_t)v346 << 5 == v359) break;
        }
    } else {
        v358 = v199;
    }
    v386 = v_shuffle32x4(*(uint128_t *)&g_14ab4a120, *(uint128_u *)&g_14ab4a124, 0, 0, 4, 5);
    v387 = v_shuffle32x4(*(uint128_t *)&g_14ab4b7e0, *(uint128_u *)&g_14ab4b7e4, 0, 0, 4, 5);
    v388 = (v358 & 6) == 0;
    if (v388) {
        v389 = *(uint32_u *)&g_14ab4a12c;
    } else {
        v389 = *(uint32_u *)&g_14ab4b7ec;
    }
    v390 = v_fmul32x4(v_shuffle32x4((uint128_t)v389, (uint128_t)v389, 0, 0, 0, 0), v_select32x4(v71, v_shuffle32x4(v386, v386, 0, 2, 7, 5), v_shuffle32x4(v387, v387, 0, 2, 7, 5)));
    v391 = v_shuffle32x4(*(uint128_t *)&g_14ab4b7f0, *(uint128_u *)&g_14ab4b7f4, 0, 0, 4, 5);
    v392 = v_shuffle32x4(*(uint128_t *)&g_14ab4a130, *(uint128_u *)&g_14ab4a134, 0, 0, 4, 5);
    v393 = v_fmul32x4(v390, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    if (v388) {
        v394 = *(uint32_u *)&g_14ab4a13c;
    } else {
        v394 = *(uint32_u *)&g_14ab4b7fc;
    }
    *(uint64_u *)&g_1484927a0 = v393;
    *(uint32_u *)&g_1484927a8 = (uint32_t)(v393 >> 64);
    v395 = v_fmul32x4(v_shuffle32x4((uint128_t)v394, (uint128_t)v394, 0, 0, 0, 0), v_select32x4(v71, v_shuffle32x4(v392, v392, 0, 2, 7, 5), v_shuffle32x4(v391, v391, 0, 2, 7, 5)));
    v396 = *(uint64_u *)&g_14ab4a140;
    v397 = *(uint64_u *)&g_14ab4b800;
    v398 = *(uint8_t *)&g_14849ad54;
    v399 = v_fmul32x4(v395, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    *(uint64_u *)&g_1484927b0 = v399;
    *(uint32_u *)&g_1484927b8 = (uint32_t)(v399 >> 64);
    v400 = *(uint32_u *)(v388 ? (uint64_t)&g_14ab4a148 : (uint64_t)&g_14ab4b808);
    *(uint64_u *)&g_1484927c0 = v_select32x4(v306, v396, v397);
    *(uint32_u *)&g_1484927c8 = v400;
    *(uint32_u *)&g_1484927ac = 0;
    if (v398 == 0) {
        v401 = 0;
    } else {
        v402 = sub_140a95760();
        v403 = *(uint32_u *)&g_1484927ac;
        if ((uint8_t)v402 != 0) {
            v401 = v403 | 1;
        } else {
            v401 = v403;
        }
    }
    *(uint32_u *)&g_1484927ac = v401 | 2;
    if ((uint8_t)sub_140134d00() == 0) {
        v404 = v_fmul32x4(v390, u128(0x368637bd, 0x35c9539c351e607e));
        v405 = v_fmul32x4(v395, u128(0x388a697b, 0x388a697b38a7c5ad));
        *(uint64_u *)&g_1484927a0 = v404;
        *(uint32_u *)&g_1484927a8 = (uint32_t)(v404 >> 64);
        *(uint64_u *)&g_1484927b0 = v405;
        *(uint32_u *)&g_1484927b8 = (uint32_t)(v405 >> 64);
    } else {
        *(uint8_t *)&g_1484927ac = *(uint8_t *)&g_1484927ac | 0x28;
    }
    v406 = *(float_u *)&local_148[72];
    v407 = *(float_u *)(v388 ? (uint64_t)&g_14ab4a150 : (uint64_t)&g_14ab4b810);
    *(float_u *)&g_14849277c = v407;
    if (v407 > 0.0f) {
        *(uint8_t *)&g_1484927ac = *(uint8_t *)&g_1484927ac | 0x10;
        v408 = v_select32x4(v306, (uint128_t)*(uint64_u *)&g_14ab4a158, (uint128_t)*(uint64_u *)&g_14ab4b818);
        v409 = *(uint64_u *)&g_14ab4b824;
        v410 = *(uint64_u *)&g_14ab4a164;
        v411 = v_fmul32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v388 ? (uint64_t)&g_14ab4a154 : (uint64_t)&g_14ab4b814), (uint64_t)v408, 64, 64), v408, 0, 2, 5, 7), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        *(uint64_u *)&g_148492770 = v411;
        *(uint32_u *)&g_148492778 = (uint32_t)(v411 >> 64);
        v412 = v_select32x4(v306, v410, v409);
        v413 = v_fmul32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v388 ? (uint64_t)&g_14ab4a160 : (uint64_t)&g_14ab4b820), (uint64_t)v412, 64, 64), v412, 0, 2, 5, 7), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        *(uint64_u *)&g_148492780 = v413;
        *(uint32_u *)&g_148492788 = (uint32_t)(v413 >> 64);
    }
    ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v414);
    if (*(float_u *)(v388 ? (uint64_t)&g_14ab4a0c4 : (uint64_t)&g_14ab4b784) > 0.0f) {
        v414 = *(uint32_u *)(v388 ? (uint64_t)&g_14ab4a0c8 : (uint64_t)&g_14ab4b788);
    }
    *(uint32_u *)&g_1484927bc = v414;
    ((void (*)(FD_ANYARGS))sub_140a956f0)(  &v415);
    *(uint32_u *)&g_1484929a0 = v415;
    ((void (*)(FD_ANYARGS))sub_140a95780)(  &v416);
    v417 = *(uint32_u *)&g_146add7ac;
    *(uint32_u *)&g_148492b84 = v416;
    v418 = *(uint32_u *)&g_146add7b0;
    *(uint32_u *)&g_1484927cc = v417;
    v419 = *(uint32_u *)&g_14849ad58;
    *(uint32_u *)&g_1484927d0 = 0x40400000;
    *(uint32_u *)&g_1484927d4 = v418;
    v420 = *(uint32_u *)&g_14849ad5c;
    *(uint32_u *)&g_1484927d8 = v419;
    v421 = *(uint32_u *)&g_146add7b4;
    *(uint32_u *)&g_1484927dc = v420;
    *(uint64_u *)&g_1484927e0 = 0x3f8000003f666666;
    v422 = *(uint32_u *)&g_146add7b8;
    *(uint32_u *)&g_1484927e8 = v421;
    v423 = *(uint32_u *)&g_146add7bc;
    *(uint32_u *)&g_1484927ec = v422;
    *(uint32_u *)&g_148492800 = v423;
    v424 = sub_140a957c0();
    v425 = v83->f0x0_8;
    *(uint32_u *)&g_148492adc = v424;
    if (v425 != 1 || v83->f0x1_8 != 1) {
        v426 = 0;
    } else {
        v426 = 0x3f800000;
    }
    v427 = *(ptr_u *)&g_148769b98;
    *(uint32_u *)&g_148492900 = v426;
    v428 = *(uint32_u *)&g_146add7e4;
    v429 = *(uint32_u *)&g_146add7e8;
    *(float_u *)&g_148492804 = 0.5f * *(float_u *)&g_146add7b0 * (float)(int32_t)(uint32_t)v427->f0x38_16 / (v406 * f32_round_trunc(f32_fma(*(float_u *)&local_10d8[404], -2.0f, 0.5f)));
    v430 = *(uint32_u *)(v388 ? (uint64_t)&g_14ab4a14c : (uint64_t)&g_14ab4b80c);
    *(uint64_u *)&local_148[64] = v388 ? (uint64_t)&g_14ab49718 : (uint64_t)&g_14ab4add8;
    *(uint64_u *)&local_248[24] = v388 ? (uint64_t)&g_14ab49090 : (uint64_t)&g_14ab4a750;
    *(uint64_u *)&local_248[32] = v388 ? (uint64_t)&g_14ab49574 : (uint64_t)&g_14ab4ac34;
    *(uint64_u *)&local_248[40] = v388 ? (uint64_t)&g_14ab49544 : (uint64_t)&g_14ab4ac04;
    *(uint32_u *)&g_148492808 = v430;
    *(uint32_u *)&g_14849278c = v428;
    *(uint32_u *)&g_148492790 = v429;
    v431 = *(uint32_u *)&g_146add7ec;
    v432 = *(uint32_u *)&g_146add7f0;
    *(uint64_u *)&local_248[56] = v388 ? (uint64_t)&g_14ab4954c : (uint64_t)&g_14ab4ac0c;
    *(uint64_u *)&local_248[48] = v388 ? (uint64_t)&g_14ab49554 : (uint64_t)&g_14ab4ac14;
    *(uint64_u *)&local_248[64] = v388 ? (uint64_t)&g_14ab4955c : (uint64_t)&g_14ab4ac1c;
    *(uint64_u *)&local_248[72] = v388 ? (uint64_t)&g_14ab49564 : (uint64_t)&g_14ab4ac24;
    *(uint32_u *)&g_148492794 = v431;
    *(uint32_u *)&g_148492798 = v432;
    *(uint64_u *)&local_1d8[16] = v388 ? (uint64_t)&g_14ab49738 : (uint64_t)&g_14ab4adf8;
    *(uint64_u *)&local_1d8[128] = v388 ? (uint64_t)&g_14ab49734 : (uint64_t)&g_14ab4adf4;
    *(uint64_u *)&local_1d8[96] = v388 ? (uint64_t)&g_14ab49710 : (uint64_t)&g_14ab4add0;
    *(uint64_u *)&local_1d8[112] = v388 ? (uint64_t)&g_14ab49708 : (uint64_t)&g_14ab4adc8;
    *(uint64_u *)&local_1d8[48] = v388 ? (uint64_t)&g_14ab4970c : (uint64_t)&g_14ab4adcc;
    *(uint64_u *)&local_1d8[80] = v388 ? (uint64_t)&g_14ab49714 : (uint64_t)&g_14ab4add4;
    *(uint64_u *)&local_1d8[64] = v388 ? (uint64_t)&g_14ab49724 : (uint64_t)&g_14ab4ade4;
    *(uint64_u *)&local_1d8[32] = v388 ? (uint64_t)&g_14ab49728 : (uint64_t)&g_14ab4ade8;
    *(uint64_u *)&local_148[80] = v388 ? (uint64_t)&g_14ab496cc : (uint64_t)&g_14ab4ad8c;
    *(uint64_u *)&local_148[72] = v388 ? (uint64_t)&g_14ab49400 : (uint64_t)&g_14ab4aac0;
    sub_140a95860(local_148);
    v433 = *(uint32_u *)&g_146add7c0;
    v434 = *(uint32_u *)&g_146add7c4;
    *(uint128_u *)&g_1484927f0 = *(uint128_u *)local_148;
    *(uint32_u *)&g_148492b28 = v433;
    *(uint32_u *)&g_14849279c = v434;
    v435 = *(uint32_u *)&g_146add7cc;
    *(uint32_u *)&g_148492b2c = *(uint32_u *)&g_146add7c8;
    *(uint32_u *)&g_148492b3c = v435;
    *(uint32_u *)&g_148492a48 = (uint8_t)sub_1401d9900();
    v436 = sub_1401d9900();
    v437 = *(ptr_u *)&local_148[88];
    v438 = *(uint128_u *)&g_14ab49584;
    v439 = *(uint64_u *)&g_14ab4ac3c;
    v440 = *(uint32_u *)&g_14ab4ac10;
    v441 = *(uint32_u *)&g_14ab4ac18;
    *(uint32_u *)&g_148492a4c = (uint8_t)v436;
    v442 = *(ptr_u *)&g_14849ba00;
    *(uint32_u *)&g_148492b80 = 16;
    v443 = rcpps(u128(0x469c4000469c4000, 0x469c4000469c4000));
    v444 = *(ptr_u *)&local_148[88];
    v445 = (uint32_t)*(uint16_u *)(v442->f0x8_64 + 56) >> ((v442->f0x12_8 >> 1) & 0xf) >> 4;
    *(uint32_u *)&g_148492b4c = v445;
    v446 = (uint128_t)as_u32((float)v445);
    *(uint64_u *)&g_148492b40 = v444->f0x40_64;
    *(uint32_u *)&g_148492b48 = *(uint32_u *)(*(uint64_u *)&local_148[88] + 72);
    v447 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v443), u128(0x469c4000469c4000, 0x469c4000469c4000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v443, v443), v3, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v446, v446, 0, 0, 0, 0));
    v448 = *(uint128_t *)&g_14ab4ac20;
    *(uint32_u *)&g_14849286c = *(uint32_u *)&g_146add7d4;
    *(uint32_u *)&g_148492b50 = 0x469c4000;
    *(uint32_u *)&g_148492b54 = f32_to_i32_trunc(as_f32((uint32_t)v447));
    *(uint32_u *)((void *)&g_148492b54 + 4) = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v447, v447, 1, 1, 3, 3)));
    v449 = *(ptr_u *)&g_14849ba38;
    v450 = *(uint128_t *)&local_268[16];
    v451 = rcpps(u128(0x46fa000046fa0000, 0x46fa000046fa0000));
    v452 = v_fneg32x4(v451);
    v453 = *(uint64_u *)&g_14ab4ada4;
    v454 = (uint32_t)*(uint16_u *)(v449->f0x8_64 + 56) >> ((v449->f0x12_8 >> 1) & 0xf);
    v455 = *(ptr_u *)&local_148[88];
    *(uint32_u *)&g_148492b60 = v454 + (v454 == 0);
    v456 = *(ptr_u *)&local_1d8[112];
    *(uint64_u *)&g_148492b68 = v455->f0x4c_64;
    *(uint32_u *)&g_148492b64 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_148[88] + 1) + 1;
    *(uint64_u *)&g_148492b70 = v3;
    v457 = *(ptr_u *)&local_148[88];
    *(uint32_u *)&g_148492b78 = v450;
    v458 = *(uint64_u *)&g_14ab4957c;
    v459 = v457->f0x54_32;
    *(uint32_u *)&g_148492bac = v437->f0x58_32;
    *(uint32_u *)&g_148492b7c = v459;
    *(uint32_u *)&g_148492bb0 = 0x4379ffff;
    v460 = *(ptr_u *)&local_148[88];
    v461 = *(uint32_u *)&g_146add7a8;
    *(uint32_u *)&g_148492b90 = *(uint32_u *)(v388 ? (uint64_t)&g_14ab495e8 : (uint64_t)&g_14ab4aca8);
    v462 = *(uint32_u *)(v388 ? (uint64_t)&g_14ab49648 : (uint64_t)&g_14ab4ad08);
    v463 = *(ptr_u *)&local_148[64];
    v464 = *(uint64_u *)&g_14ab496e4;
    *(uint64_u *)&g_148492b88 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v462, v462, 0, 0, 0, 0), *(uint128_u *)(v460 + 32)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v452, u128(0x46fa000046fa0000, 0x46fa000046fa0000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v451, v452));
    v465 = *(ptr_u *)&local_148[88];
    v466 = *(float_u *)(v388 ? (uint64_t)&g_14ab496e0 : (uint64_t)&g_14ab4ada0) * 0.07957747f;
    *(uint64_u *)&g_1484928f0 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v466), (uint128_t)as_u32(v466), 0, 0, 0, 0), v_select32x4(v306, v464, v453));
    v467 = *(uint64_u *)&g_14ab4adb0;
    *(float_u *)&g_1484928f8 = v466 * *(float_u *)(v388 ? (uint64_t)&g_14ab496ec : (uint64_t)&g_14ab4adac);
    v468 = v_select32x4(v306, (uint128_t)*(uint64_u *)&g_14ab496f0, v467);
    v469 = *(uint32_u *)&g_14ab4ac38;
    v470 = 1.0f / f32_max_x86(0.001f, as_f32((uint32_t)v_shuffle32x4(v468, v468, 1, 1, 3, 3)) - as_f32((uint32_t)v468));
    *(float_u *)&g_148492904 = v470 * as_f32((uint32_t)v468 ^ 0x80000000);
    v471 = *(uint128_u *)&g_14ab4adb8;
    *(float_u *)&g_148492908 = v470;
    v472 = *(uint32_u *)&g_14ab49578;
    v473 = v_select32x4(v71, *(uint128_u *)&g_14ab496f8, v471);
    *(uint128_u *)&g_14849290c = v_shuffle32x4(v473, v473, 0, 2, 7, 5);
    *(uint32_u *)&g_1484929bc = *(uint32_u *)&g_14849b288;
    v474 = *(ptr_u *)&local_248[24];
    *(uint32_u *)&g_14849291c = *(uint32_u *)v463;
    *(uint32_u *)&g_148492874 = 0x461c4000;
    v475 = *(ptr_u *)&local_248[32];
    *(float_u *)&g_1484928dc = 1.0f / *(float_u *)v474;
    v476 = *(ptr_u *)&local_248[40];
    *(uint32_u *)&g_148492ac4 = *(uint32_u *)v475;
    v477 = *(ptr_u *)&local_248[56];
    *(float_u *)&g_148492ad0 = *(float_u *)v476 * *(float_u *)&g_146add750;
    v478 = *(ptr_u *)&local_248[48];
    *(float_u *)&g_148492ad4 = *(float_u *)v477 * *(float_u *)&g_146add760;
    v479 = *(ptr_u *)&local_248[64];
    *(float_u *)&g_148492ad8 = *(float_u *)v478 * *(float_u *)&g_146add768;
    v480 = *(ptr_u *)&local_248[72];
    *(float_u *)&g_148492ae0 = *(float_u *)v479 * *(float_u *)&g_146add770;
    v481 = *(ptr_u *)&local_1d8[16];
    *(float_u *)&g_148492ae4 = *(float_u *)v480 * *(float_u *)&g_146add780;
    *(float_u *)&g_148492ae8 = *(float_u *)(v388 ? (uint64_t)&g_14ab4956c : (uint64_t)&g_14ab4ac2c) * *(float_u *)&g_146add790;
    *(uint32_u *)&g_148492aec = *(uint32_u *)(v388 ? (uint64_t)&g_14ab49588 : (uint64_t)&g_14ab4ac48);
    v482 = *(uint32_u *)&g_14ab4ac08;
    v483 = *(uint32_u *)&g_14ab49558;
    v484 = *(uint32_u *)&g_14ab49550;
    *(uint128_u *)&g_148492b10 = v_select32x4(v71, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_14ab49560, (uint128_t)*(uint32_u *)&g_14ab49568, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14ab49570, 0, 1, 4, 3), v472, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v448, (uint128_t)*(uint32_u *)&g_14ab4ac28, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14ab4ac30, 0, 1, 4, 3), v469, 0, 1, 2, 4));
    v485 = *(uint32_u *)&g_14ab49548;
    *(uint64_u *)&g_148492af0 = v_select32x4(v306, v458, v439);
    *(uint32_u *)&g_148492af8 = v461;
    v486 = *(uint64_u *)&g_14ab4adec;
    v487 = *(uint64_u *)&g_14ab4972c;
    *(uint128_u *)&g_148492afc = v_select32x4(v71, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v438, v485, 0, 4, 2, 3), v484, 0, 1, 4, 3), v483, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14ab4ac44, v482, 0, 4, 2, 3), v440, 0, 1, 4, 3), v441, 0, 1, 2, 4));
    v488 = *(uint32_u *)v481;
    v489 = v_shuffle32x4(v488, v488, 0, 0, 0, 0);
    v490 = *(ptr_u *)&local_1d8[128];
    *(uint64_u *)&g_148492bb4 = v_fmul32x4(v_select32x4(v306, v487, v486), v489);
    v491 = *(uint64_u *)&g_14ab4abf0;
    v492 = *(ptr_u *)&local_1d8[96];
    *(float_u *)&g_148492bbc = as_f32((uint32_t)v489) * *(float_u *)v490;
    v493 = *(uint128_t *)&g_146add800;
    *(uint64_u *)&g_148492b20 = v_select32x4(v306, (uint128_t)*(uint64_u *)&g_14ab49530, v491);
    v494 = *(uint128_t *)&g_14849ad60;
    v495 = v_fmax_x86_32x4(v_fsub32x4(v493, v494), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v496 = rcpps(v495);
    v497 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v496, v495, u128(0xbf800000bf800000, 0xbf800000bf800000))), v496, v496);
    v498 = v_fmul32x4(v497, v494 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)&g_148492920 = v498;
    *(float_u *)&g_148492924 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v498, v498, 1, 1, 3, 3));
    *(uint32_u *)&g_148492928 = v497;
    *(uint32_u *)&g_14849292c = (uint32_t)v_shuffle32x4(v497, v497, 1, 1, 3, 3) ^ 0x80000000;
    v499 = *(float_u *)v456;
    v500 = *(ptr_u *)&local_1d8[48];
    v501 = (uint128_t)as_u32(*(float_u *)v492 - v499);
    v502 = v_shuffle32x4(v501, v501, 0, 0, 0, 0);
    v503 = rcpps(v502);
    v504 = *(uint64_u *)&g_14ab4addc;
    *(uint64_u *)&g_148492930 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v503, v502, u128(0xbf800000bf800000, 0xbf800000bf800000))), v503, v503), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v499) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5));
    v505 = *(ptr_u *)&local_1d8[80];
    *(uint32_u *)&g_148492938 = *(uint32_u *)v500;
    v506 = *(ptr_u *)&local_1d8[64];
    *(uint32_u *)&g_14849293c = *(uint32_u *)v505;
    *(uint64_u *)&g_148492940 = v_select32x4(v306, (uint128_t)*(uint64_u *)&g_14ab4971c, v504);
    v507 = *(float_u *)v506;
    v508 = *(ptr_u *)&local_1d8[32];
    v509 = *(uint64_u *)&g_14ab4ad84;
    v510 = v465->f0x154_32;
    *(uint32_u *)&g_148492948 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v507 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(1.0f / f32_max_x86(0.0001f, v507)), 0, 32));
    v511 = *(ptr_u *)&local_148[80];
    *(uint32_u *)&g_14849294c = *(uint32_u *)v508;
    v512 = v_select32x4(v306, (uint128_t)*(uint64_u *)&g_14ab496c4, v509);
    v513 = *(uint32_u *)&g_14849ad70;
    *(uint64_u *)&g_148492a70 = v_shuffle32x4(v512, v512, 1, 0, 6, 7);
    v514 = *(ptr_u *)&local_148[72];
    *(float_u *)&g_148492a88 = *(float_u *)v511 * 0.31830987f;
    *(uint32_u *)&g_148492a9c = *(uint32_u *)v514;
    *(uint32_u *)&g_148492bf0 = v510;
    *(uint32_u *)&g_148492bf4 = v513;
    v515 = *(uint32_u *)&g_146add840;
    *(uint32_u *)&g_148492bf8 = *(uint32_u *)&g_146add83c;
    *(uint32_u *)&g_148492bfc = v515;
    sub_14545ff80();
    v516 = *(uint16_u *)&g_148420e28;
    if (v516 == 0 || v465->f0x30480_8 != 1) {
        v517 = (uint64_t)local_1158;
    } else {
        v518 = (uint32_t)v516 << 5;
        __chkstk();
        v517 = (uint64_t)local_1158 - v518;
        v519 = 0;
        v520 = (void *)(*(uint64_u *)&g_148420e20 + 20);
        do {
            v521 = v517 + v519;
            *(uint64_u *)v521 = 0;
            v522 = v521 + 8;
            *(uint32_u *)v522 = 0;
            v523 = v521 + 16;
            *(uint64_u *)v523 = 0;
            v524 = v521 + 24;
            *(uint32_u *)v524 = 0;
            v525 = *(uint128_t *)(v520 + 12);
            *(uint64_u *)v521 = v525;
            *(uint32_u *)v522 = (uint32_t)(v525 >> 64);
            *(uint32_u *)(v521 + 12) = *(uint32_u *)v520;
            v526 = *(uint128_t *)(v520 + 28);
            *(uint64_u *)v523 = v526;
            *(uint32_u *)v524 = (uint32_t)(v526 >> 64);
            *(uint32_u *)(v521 + 28) = *(uint32_u *)(v520 + 4);
            v519 = v519 + 32;
            v520 = v520 + 80;
        } while (v518 != v519);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v527 = *(ptr_u *)&g_14849b6b8;
        v528 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v527 != NULL) {
            if ((uint16_t)(v527->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v529 = (struct s_14545bfa0_82 *)v528->f0x12a8_64;
                v529->f0x121a4_8 = 1;
                *(uint32_u *)local_148 = 0xffffffff;
                *(uint16_u *)&local_148[4] = 0xffff;
                *(uint16_u *)(v517 - 16) = 281;
                sub_144dbce00(v529, 0, v527, local_148, __unset(stack_28));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v530 = (struct s_14545bfa0_82 *)v528->f0x12a8_64;
        v531 = *(uint64_u *)&g_14849b6b8;
        v530->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 1;
        *(uint64_u *)&local_148[8] = v517;
        *(uint64_u *)&local_148[16] = v518;
        *(uint32_u *)local_2f8 = 0;
        *(uint64_u *)&local_2f8[8] = v531;
        *(uint64_u *)&local_2f8[16] = 0;
        *(uint128_u *)&local_2f8[32] = 0;
        *(uint128_u *)&local_2f8[44] = 0;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_2f8[24] = 0xffffffffffffffff;
        sub_1452dd400(v530, local_2f8, local_148);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v532 = *(ptr_u *)&g_14849b6b8;
        if (v532 != NULL) {
            if ((uint16_t)(v532->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v533 = (struct s_14545bfa0_82 *)v528->f0x12a8_64;
                v533->f0x121a4_8 = 1;
                *(uint32_u *)local_148 = 0xffffffff;
                *(uint16_u *)&local_148[4] = 0xffff;
                *(uint16_u *)(v517 - 16) = 259;
                sub_144dbce00(v533, 0, v532, local_148, __unset(stack_28));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v534 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148492de2 - 1) < *(uint16_u *)&g_14a943ab8) {
        v535 = *(ptr_u *)v534;
        v535->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v517 - 16) = 281;
        sub_144dbce00(v535, 0, &g_148492dd0, local_148, __unset(stack_28));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(*(uint16_u *)&g_14849ac52 - 1) < *(uint16_u *)&g_14a943ab8) {
        v536 = *(ptr_u *)v534;
        v536->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v517 - 16) = 281;
        sub_144dbce00(v536, 0, &g_14849ac40, local_148, __unset(stack_28));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v537 = *(ptr_u *)v534;
    v537->f0x121a4_8 = 1;
    *(uint32_u *)local_148 = 1;
    *(ptr_u *)&local_148[8] = (void *)&g_148492070;
    *(uint64_u *)&local_148[16] = 3424;
    *(uint32_u *)local_2f8 = 0;
    *(ptr_u *)&local_2f8[8] = (void *)&g_148492dd0;
    *(uint64_u *)&local_2f8[16] = 0;
    *(uint128_u *)&local_2f8[32] = 0;
    *(uint128_u *)&local_2f8[44] = 0;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_2f8[24] = 0xffffffffffffffff;
    sub_1452dd400(v537, local_2f8, local_148);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v538 = *(ptr_u *)v534;
    v538->f0x121a4_8 = 1;
    *(uint32_u *)local_148 = 1;
    *(ptr_u *)&local_148[8] = (void *)&g_148492e10;
    *(uint64_u *)&local_148[16] = 0x7e30;
    *(uint32_u *)local_2f8 = 0;
    *(ptr_u *)&local_2f8[8] = (void *)&g_14849ac40;
    *(uint64_u *)&local_2f8[16] = 0;
    *(uint128_u *)&local_2f8[32] = 0;
    *(uint128_u *)&local_2f8[44] = 0;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_2f8[24] = 0xffffffffffffffff;
    sub_1452dd400(v538, local_2f8, local_148);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(*(uint16_u *)&g_148492de2 - 1) < *(uint16_u *)&g_14a943ab8) {
        v539 = *(ptr_u *)v534;
        v539->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v517 - 16) = 263;
        sub_144dbce00(v539, 0, &g_148492dd0, local_148, __unset(stack_28));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(*(uint16_u *)&g_14849ac52 - 1) < *(uint16_u *)&g_14a943ab8) {
        v540 = *(ptr_u *)v534;
        v540->f0x121a4_8 = 1;
        *(uint32_u *)local_148 = 0xffffffff;
        *(uint16_u *)&local_148[4] = 0xffff;
        *(uint16_u *)(v517 - 16) = 263;
        sub_144dbce00(v540, 0, &g_14849ac40, local_148, __unset(stack_28));
    }
    v541 = v465->f0x31884_32;
    if (v541 == 0) {
        sub_14533a630();
        return;
    }
    v542 = *(ptr_u *)&g_14849ad88;
    *(uint128_u *)&local_148[12] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_t *)&local_148[32] = 0;
    *(uint128_u *)&local_148[44] = 0;
    *(uint8_t *)&local_148[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_148[88] = *(uint64_u *)&local_148[88] + 0x30484;
    if ((uint8_t)sub_144db7900(v542, local_148) != 0) {
        v543 = (struct s_14545bfa0_95 *)v542->f0x0_64;
        v544 = ((uint32_t)v543->f0xc_16 & 0xfff) * v543->f0x8_32;
        *(uint32_u *)&local_148[12] = v544;
        *(uint32_u *)&local_148[8] = v544;
    }
    memcpy(*(uint64_u *)local_148, *(uint64_u *)&local_148[88], ((uint64_t)v541 << 2) + ((uint64_t)v541 << 4));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_148);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14533a630();
    return;
}

void sub_14545ff80(void)
{
    uint64_t v1, v2, v6, v10, v14, v37, v43, v46;
    void *v3, *v9, *v13, *v22;
    uint128_t v4, v5, v17, v18, v20, v23, v27, v31, v32, v35, v36;
    float v7, v8, v15, v16, v28, v29, v30, v33, v38;
    struct s_14545ff80_34 *v11;
    uint8_t v12, v24;
    uint32_t v19, v26, v39, v40;
    struct s_14545ff80_37 *v21;
    struct s_14545ff80_38 *v25;
    struct s_14545ff80_35 *v34;
    struct s_145460370_1 *v41;
    struct s_145460370_2 *v42;
    struct s_145460370_1 *v44;
    struct s_145460370_2 *v45;
    uint128_t local_d8;

    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v3 = (void *)g_148420e30 + v1;
    v4 = *(uint128_t *)(g_14a94bdb0 + v2);
    v5 = *(uint128_t *)(g_14a94bdc0 + v2);
    v6 = v1 + (uint64_t)g_148421254;
    if (*(uint32_u *)v6 == 0) {
        v7 = 3.4028235e38f;
        v8 = -3.4028235e38f;
    } else {
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint64_u *)v9 + 4792;
        v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v11->f0x8_8;
        v13 = (void *)&g_1484212a8 + v1;
        v14 = 0;
        v15 = 3.4028235e38f;
        v16 = -3.4028235e38f;
        do {
            if (v12 == 0) {
                local_d8 = v4;
                sub_1455db994();
                v17 = *(uint128_t *)(v13 - 56);
                v18 = *(uint128_t *)(v13 - 40);
                v19 = *(uint128_t *)(v13 - 24);
                v20 = *(uint128_t *)(g_148420e50 + v1);
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = *(ptr_u *)v10;
                v23 = *(uint128_t *)(v22 + 224);
                v24 = v21->f0x8_8;
                if (v24 != 0) {
                    v12 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = *(ptr_u *)v10;
                    v12 = v25->f0x8_8;
                }
                v26 = v19;
            } else {
                v22 = *(ptr_u *)v10;
                v18 = *(uint128_t *)(v13 - 40);
                v17 = *(uint128_t *)(v13 - 56);
                v26 = *(uint128_t *)(v13 - 24);
                v20 = *(uint128_t *)(g_148420e50 + v1);
                v23 = *(uint128_t *)(v22 + 224);
            }
            v27 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v18, v17))), *(uint128_u *)(v22 + 240));
            v28 = f32_max_x86(*(float_u *)(v13 - 8), f32_max_x86(*(float_u *)(v13 - 4), *(float_u *)v13));
            if (*(uint8_t *)(v13 - 72) == 0) {
                v29 = v28;
            } else {
                v30 = v28 * v28;
                v29 = f32_sqrt(v30 + v30);
            }
            v14 = v14 + 1;
            v31 = v_shuffle32x4(v_fmul32x4(v23, v27), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) - v29;
            v7 = f32_min_x86(v15, v33);
            v8 = f32_max_x86(v16, f32_fma(v29, 2.0f, v33));
            v13 = v13 + 512;
            v15 = v7;
            v16 = v8;
        } while (v14 < *(uint32_u *)v6);
    }
    v34 = *(ptr_u *)&g_14849ad00;
    v35 = v_shuffle32x4(v4, v5, 0, 5, 2, 3);
    v36 = v_fadd32x4(v35, v35);
    *(uint128_u *)&g_148492e10 = insert128(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v34->f0x8_64 + 56), (uint64_t)(((uint32_t)v34->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), (uint64_t)v_fmul32x4(v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v36, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v36), 0, 5, 2, 3)), u128(0x3d0000003d000000, 0x3d0000003d000000)), 64, 64);
    v37 = v1 + (uint64_t)g_148449264;
    v38 = (float)(int64_t)(uint64_t)*(uint32_u *)v37;
    if (*(uint8_t *)&g_14849ad10 == 0) {
        v39 = 0;
    } else {
        v39 = 0x42000000;
    }
    v40 = *(uint32_u *)&g_14849ad14;
    *(uint32_u *)&g_148498830 = v39;
    *(uint32_u *)&g_148498834 = v40;
    *(float_u *)&g_148498838 = v38;
    *(uint32_u *)&g_14849883c = 0;
    *(float_u *)&g_148492e20 = f32_max_x86(0.0f, v7);
    *(float_u *)&g_148492e24 = v8;
    *(uint64_u *)&g_148492e28 = 0;
    if (*(uint32_u *)v6 != 0) {
        v41 = (void *)&g_148421260 + v1;
        v42 = (struct s_145460370_2 *)&g_148492e30;
        v43 = 0;
        do {
            sub_145460370(v3, v41, v42);
            v43 = v43 + 1;
            v41 = (void *)v41 + 512;
            v42 = (void *)v42 + 144;
        } while (v43 < *(uint32_u *)v6);
    }
    if (*(uint32_u *)v37 != 0) {
        v44 = (void *)&g_148449270 + v1;
        v45 = (struct s_145460370_2 *)&g_148498840;
        v46 = 0;
        do {
            sub_145460370(v3, v44, v45);
            v46 = v46 + 1;
            v44 = (void *)v44 + 512;
            v45 = (void *)v45 + 144;
        } while (v46 < *(uint32_u *)v37);
    }
    return;
}

void sub_145460370(struct s_145460370_0 *a1, struct s_145460370_1 *a2, struct s_145460370_2 *a3)
{
    float v1, v3, v5, v6, v14, v31, v34, v37, v41, v44, v45, v46, v48, v49, v79, v82, v83, v104;
    uint16_t v2;
    uint32_t v4, v9, v10, v12, v54, v74, v81, v85, v86, v87, v98;
    uint128_t v7, v8, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v32,
        v33, v35, v36, v38, v39, v40, v42, v43, v47, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78, v80, v84, v88,
        v89, v90, v91, v92, v94, v95, v96, v97, v99, v100, v101, v102, v103, v105, v106, v107, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v129, v130, v131;
    void *v11, *v13, *v24, *v108;
    uint8_t v75;
    v256_t v93;
    double v128;

    v1 = a2->f0x180_f32;
    v2 = *(uint16_u *)&g_148420e28;
    if (v2 == 0) {
        v3 = (float)(int32_t)a2->f0x1bc_32;
        v4 = 0;
        v5 = 0.0f;
        v6 = a2->f0x18c_f32;
        v7 = a2->f0x188_32;
        v8 = (uint128_t)as_u32(v1);
    } else {
        v9 = a2->f0x1cc_32;
        v10 = (uint32_t)v2 - 1;
        v11 = *(ptr_u *)&g_148420e20;
        v12 = a2->f0x1d4_32;
        v13 = v11 + (uint64_t)(v9 >= v10 ? v10 : v9) * 80;
        v14 = *(float_u *)(v13 + 68);
        v15 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a2->f0x1b4_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v16 = *(uint32_u *)(v13 + 20);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
        v19 = v_fsub32x4(v15, v18);
        v20 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v17), 0.5f, 0.5f));
        v21 = v_fadd32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v22 = *(uint32_u *)(v13 + 24);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v11 + (uint64_t)(v12 < v10 ? v12 : v10) * 80;
        v25 = *(uint32_u *)(v24 + 20);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v23), 0.5f, 0.5f));
        v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v26), 0.5f, 0.5f));
        v29 = a2->f0x1d8_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v1 * f32_fma(f32_fma(as_f32((uint32_t)v30), *(float_u *)(v24 + 68) - v14, v14), a2->f0x184_f32 + -1.0f, 1.0f);
        v32 = *(uint32_u *)(v24 + 24);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v31 * *(float_u *)(v13 + 16);
        v35 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v33), 0.5f, 0.5f));
        v36 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
        v37 = *(float_u *)(v13 + 4);
        v38 = v_fmul32x4(v_fmul32x4(v36, *(uint128_u *)(v13 + 48)), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v39 = v_fmul32x4(v_fmul32x4(v36, *(uint128_u *)(v13 + 32)), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v21), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v40 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v36, *(uint128_u *)(v24 + 48))), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v21), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38);
        v41 = *(float_u *)(v13 + 8);
        v42 = v_fneg32x4(v30);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v36, *(uint128_u *)(v24 + 32))), v_fmuladd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39), v39);
        v44 = *(float_u *)(v13 + 12);
        v7 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v30), *(float_u *)(v24 + 4) - v37, v37));
        v6 = f32_fma(as_f32((uint32_t)v30), *(float_u *)(v24 + 8) - v41, v41);
        v45 = *(float_u *)(v24 + 16);
        v46 = *(float_u *)(v24 + 12);
        a3->f0x30_64 = v43;
        a3->f0x38_32 = (uint32_t)(v43 >> 64);
        v47 = v_fmuladd32x4(v42, v40, v_fadd32x4(v38, v43));
        a3->f0x40_64 = v47;
        a3->f0x48_32 = (uint32_t)(v47 >> 64);
        v48 = (float)*(int32_u *)(v13 + 64);
        v3 = f32_fma((float)*(int32_u *)(v24 + 64) - v48, a2->f0x1d8_f32, v48);
        v4 = (uint32_t)f32_to_i64_trunc(f32_fma(f32_fma(as_f32((uint32_t)v30), v46 - v44, v44), 255.0f, 0.5f)) << 8;
        v5 = f32_fma(as_f32((uint32_t)v30), v45 - v34, v34);
        v8 = (uint128_t)as_u32(v31);
    }
    v49 = *(float_u *)&g_14ab4ad6c;
    v50 = *(uint128_t *)((void *)a2 + 240);
    v51 = *(uint128_t *)((void *)a2 + 224);
    v52 = *(uint128_t *)((void *)a2 + 16);
    v53 = *(uint128_t *)((void *)a2 + 32);
    v54 = *(uint128_t *)((void *)a2 + 48);
    v55 = *(uint128_t *)((void *)a2 + 256);
    v56 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v57 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v58 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v59 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v60 = v_fmuladd32x4(v_fneg32x4(v59), v58, v_fmul32x4(v56, v57));
    v61 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
    v62 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
    v63 = v_fmuladd32x4(v_fneg32x4(v56), v62, v_fmul32x4(v58, v61));
    v64 = v_fmuladd32x4(v_fneg32x4(v61), v57, v_fmul32x4(v59, v62));
    v65 = *(uint128_t *)((void *)a1 + 32);
    v66 = v_shuffle32x4(v_fmul32x4(v60, v55), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v70 = rcpps(v69);
    v71 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70);
    v72 = v_shuffle32x4(v64, v60, 0, 4, 1, 5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v73 = v54;
    v74 = a2->f0x1b8_32;
    v75 = a2->f0x0_8;
    v76 = v_fmul32x4(v_shuffle32x4(v72, v68, 0, 4, 1, 5), v71);
    v77 = v_fmul32x4(v71, v_shuffle32x4(v72, v68, 2, 6, 3, 7));
    v78 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v64, v60, 2, 6, 3, 7), v_shuffle64x2(v63, v63, 1, 2), 0, 4, 1, 5), v71);
    v79 = a2->f0x1c4_f32;
    v80 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v65, v_fadd32x4(v52, v53)), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240));
    v81 = a2->f0x1c0_32;
    if (a2->f0x1_8 != 1) {
        v82 = a2->f0x80_f32;
        a3->f0x50_64 = v76;
        a3->f0x58_32 = (uint32_t)(v76 >> 64);
        v83 = 1.0f / f32_max_x86(0.0001f, as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(1.0f, v82))));
        a3->f0x5c_f32 = v83;
        a3->f0x60_64 = v77;
        a3->f0x68_32 = (uint32_t)(v77 >> 64);
        a3->f0x6c_f32 = v83;
        a3->f0x70_64 = v78;
        a3->f0x78_32 = (uint32_t)(v78 >> 64);
        a3->f0x7c_f32 = v83;
        __unknown("unlifted vcvtps2ph",   insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0x84_f32)), 0, 32),   &v84);
        v85 = v_shuffle64x2(v80, v80, 1, 2);
        v86 = ((uint32_t)(uint16_t)v84 << 16) | (uint16_t)v84;
        v87 = (uint32_t)(uint16_t)v84 << 16;
    } else {
        v88 = v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), *(uint128_u *)((void *)a2 + 64));
        v89 = rcpps(v88);
        v90 = v_fmax_x86_32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), *(uint128_u *)((void *)a2 + 144)));
        v91 = rcpps(v90);
        v92 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91);
        v93 = zext256_128(v_shuffle32x4(v92, v92, 0, 0, 6, 5));
        *(v256_u *)&a3->f0x50_64 = v_shuffle32x8(concat256_128(v77, v76), v_shuffle64x4(v93, v93, 0, 0, 2, 1), 0, 1, 2, 11, 4, 5, 6, 15);
        *(uint128_u *)&a3->f0x70_64 = v_shuffle32x4(v78, v92, 0, 1, 2, 6);
        __unknown("unlifted vcvtps2ph",   insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0xa0_f32)), 0, 32),   &v94);
        v95 = insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0xa8_f32)), 0, 32);
        __unknown("unlifted vcvtps2ph",   insert128(0x3c23d70a, as_u32(f32_max_x86(0.01f, a2->f0xa4_f32)), 0, 32),   &v96);
        __unknown("unlifted vcvtps2ph",   v95,   &v97);
        v85 = v_shuffle64x2(v80, v80, 1, 2);
        v86 = ((uint32_t)v94 << 16) | (uint16_t)v96;
        v87 = (uint32_t)v97 << 16;
    }
    a3->f0x0_64 = v80;
    a3->f0x8_32 = v85;
    a3->f0xc_32 = v86;
    v98 = (uint16_t)((v81 << 13) | (((f32_to_i32_trunc(v79 * 31.0f) & 0x1f) << 8) | (uint32_t)((v74 & 3) + ((uint64_t)(f32_to_i32_trunc(v3 * 31.0f) & 0x1f) << 3) + ((uint64_t)v75 << 2)))) | v87;
    a3->f0x1c_32 = v98;
    *(uint128_u *)((void *)a3 + 128) = *(uint128_t *)((void *)a2 + 112);
    __unknown("unlifted vcvtps2ph",   a2->f0x110_32,   &v99);
    __unknown("unlifted vcvtps2ph",   v8,   &v100);
    a3->f0x10_32 = ((uint32_t)v100 << 16) | (uint16_t)v99;
    v101 = a2->f0x130_32;
    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    v103 = *(uint128_t *)((void *)a2 + 288);
    if (!f32_lessgreater(0.0f, as_f32((uint32_t)v102)) && !f32_unordered(0.0f, as_f32((uint32_t)v102))) {
        v103 = 0;
    }
    v104 = 1.0f / f32_max_x86(0.0001f, as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 3, 3)) - as_f32((uint32_t)v103));
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(v104 * as_f32((uint32_t)v103 ^ 0x80000000)), 0, 32),   &v105);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(v104), 0, 32),   &v106);
    a3->f0x14_32 = ((uint32_t)v106 << 16) | (uint16_t)v105;
    v107 = v_fmul32x4(v102, *(uint128_u *)((void *)a2 + 320));
    v108 = (void *)a2 + 352;
    v109 = (uint128_t)as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f);
    v110 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v107, *(uint128_u *)v108)), v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 336));
    v111 = v_shuffle32x4(v110, v110, 1, 1, 3, 3);
    v112 = v_shuffle64x2(v110, v110, 1, 2);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v110, as_u32(as_f32((uint32_t)v110) - f32_round_trunc(as_f32((uint32_t)v110))), 0, 32), 4, 1, 2, 3),   &v113);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v107, 4, 1, 2, 3),   &v114);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v111, as_u32(as_f32((uint32_t)v111) - f32_round_trunc(as_f32((uint32_t)v111))), 0, 32), 4, 1, 2, 3),   &v115);
    __unknown("unlifted vcvtps2ph",   insert128(v112, as_u32(as_f32((uint32_t)v112) - f32_round_trunc(as_f32((uint32_t)v112))), 0, 32),   &v116);
    a3->f0x20_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v113, v116, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v114, v115, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v107, v107, 1, 1, 3, 3),   &v117);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v107, v107, 1, 2),   &v118);
    a3->f0x2c_32 = (uint16_t)v118 | ((uint32_t)v117 << 16);
    v119 = (uint128_t)as_u32(a2->f0x1a4_f32 - a2->f0x1a0_f32);
    __unknown("unlifted vcvtps2ph",   a2->f0x1a0_32,   &v120);
    __unknown("unlifted vcvtps2ph",   v119,   &v121);
    a3->f0x3c_32 = (uint16_t)v121 | ((uint32_t)v120 << 16);
    v122 = v_fmul32x4(v107, *(uint128_u *)v108);
    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = rsqrtps(v125);
    __unknown("unlifted vcvtps2ph",   v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v125),   &v127);
    v128 = (double)a2->f0x1b0_f32;
    __unknown("unlifted vcvtps2ph",   v49 * v5,   &v129);
    a3->f0x4c_32 = (uint32_t)f64_to_i64_trunc(f64_fma(v128, 255.0, 0.5)) | ((uint32_t)(uint16_t)v127 << 8);
    __unknown("unlifted vcvtps2ph",   a1->f0x1c_f32 * a2->f0x190_f32,   &v130);
    a3->f0x28_32 = (uint16_t)v130 | ((uint32_t)v129 << 16);
    __unknown("unlifted vcvtps2ph",   v7,   &v131);
    a3->f0x18_32 = v4 | (uint32_t)f32_to_i64_trunc(f32_fma(v6, 255.0f, 0.5f)) | ((uint32_t)v131 << 16);
    return;
}
