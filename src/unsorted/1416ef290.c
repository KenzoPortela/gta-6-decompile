#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ef290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140004430.h"
#include "unsorted/140004550.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c60.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140038430.h"
#include "unsorted/140039c50.h"
#include "unsorted/140046660.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400751b0.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/140075480.h"
#include "unsorted/140075a10.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140115030.h"
#include "unsorted/140118050.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1402191c0.h"
#include "unsorted/140291a00.h"
#include "unsorted/140307190.h"
#include "unsorted/140311b30.h"
#include "unsorted/1404e69f0.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1406a8720.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1406b6d90.h"
#include "unsorted/1406ce2b0.h"
#include "unsorted/140759340.h"
#include "unsorted/14079e990.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140bfaea0.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140fe4e50.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141736b20.h"
#include "unsorted/143258110.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1438df7a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d730.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dacfe0.h"
#include "unsorted/144db7900.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e30830.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e4af00.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144ee02a0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee2b60.h"
#include "unsorted/144f29860.h"
#include "unsorted/144fd7840.h"
#include "unsorted/14503b340.h"
#include "unsorted/145177620.h"
#include "unsorted/145207e20.h"
#include "unsorted/1452dd400.h"
#include "unsorted/145378ae0.h"
#include "unsorted/1453b5260.h"
#include "unsorted/1453d5db0.h"
#include "unsorted/1454933c0.h"
#include "unsorted/1455648b0.h"
#include "unsorted/1455b5580.h"
#include "unsorted/1455bb360.h"
#include "unsorted/1455bb5c0.h"
#include "unsorted/1455bb5e0.h"
#include "unsorted/1455bb600.h"
#include "unsorted/1455db8cc.h"

void sub_1416ef290(uint8_t a1)
{
    uint128_t xmm11;
    uint32_t v1, v4, v6, v27, v28, v29, v42, v50, v51, v55, v61, v64, v66, v87, v88, v89, v102, v110,
        v111, v115, v121, v123, v142, v164, v183, v202, v203, v206, v226, v233, v237, v247, v263, v266,
        v267, v270, v273, v274, v276, v279, v280, v284, v285, v286, v290, v293, v294, v308, v312, v313,
        v347, v352, v358, v365, v371, v376, v382, v391, v394, v402, v403, v404, v410, v412, v413, v414,
        v424, v425, v426, v428, v430, v433, v434, v449, v454, v456, v460, v468, v480, v484, v485, v493,
        v502, v503, v504, v506, v509, v510, v512, v519, v543, v570, v575, v581, v585, v591, v594, v596,
        v598;
    uint64_t v2, v3, v5, v8, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v44, v46,
        v47, v48, v49, v52, v56, v62, v63, v65, v68, v85, v86, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v101, v104, v106, v107, v108, v109, v112, v116, v122, v125, v144, v162, v163, v166,
        v185, v205, v209, v249, v250, v251, v253, v254, v256, v258, v261, v262, v264, v265, v271, v272,
        v277, v278, v289, v291, v292, v295, v299, v300, v315, v316, v359, v372, v378, v379, v381, v383,
        v389, v392, v393, v417, v418, v419, v431, v432, v439, v442, v463, v467, v470, v471, v474, v477,
        v478, v479, v481, v482, v483, v486, v491, v498, v501, v507, v522, v524, v527, v528, v529, v534,
        v540, v551, v553, v557, v561, v564, v565, v576, v579, v582, v583, v584, v592, v593, v595;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v40, *v43, *v45, *v53, *v60, *v67, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v100, *v103, *v105, *v113, *v120, *v124, *v126, *v127,
        *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141,
        *v143, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157,
        *v158, *v159, *v160, *v165, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176,
        *v177, *v178, *v179, *v180, *v181, *v182, *v184, *v186, *v187, *v188, *v189, *v190, *v191, *v192,
        *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200, *v201, *v208, *v210, *v211, *v212, *v213,
        *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225, *v239, *v240,
        *v242, *v244, *v246, *v252, *v260, *v268, *v275, *v281, *v287, *v288, *v296, *v297, *v309, *v314,
        *v343, *v384, *v385, *v387, *v395, *v396, *v398, *v400, *v401, *v405, *v406, *v407, *v409, *v411,
        *v423, *v435, *v436, *v440, *v441, *v447, *v469, *v473, *v490, *v516, *v521, *v525, *v526, *v532,
        *v533, *v542, *v552, *v554, *v556, *v559, *v560, *v563, *v586, *v589, *v599, *v600, *v601, *v602;
    uint128_t v54, v114, v204, v207, v259, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327,
        v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v380,
        v492, v494, v535, v536, v537, v538, v539, v545, v546, v547, v548, v549, v550;
    v256_t v57, v58, v59, v117, v118, v119, v541, v555, v558, v562;
    struct s_1416ef290_34 *v161, *v587;
    uint8_t v227, v229, v230, v429, v458, v518, v520, v530, v544;
    struct s_1416ef290_35 *v228;
    struct s_1416ef290_36 *v231;
    struct s_1416ef290_37 *v232;
    struct s_1416ef290_38 *v234;
    struct s_1416ef290_39 *v235;
    struct s_1416ef290_40 *v236;
    uint16_t v238, v241, v243, v245, v348, v349, v443;
    struct s_1416ef290_41 *v248;
    struct s_144e6cf90_0 *v255, *v269, *v301, *v508;
    struct s_1416ef290_42 *v257;
    struct s_1416ef290_43 *v282;
    struct s_1416ef290_45 *v283;
    struct s_144e6cf90_0 *v298;
    struct s_144e6cf90_0 *v302;
    struct s_1416ef290_49 *v303;
    struct s_1416ef290_50 *v304;
    struct s_144e6cf90_0 *v305;
    struct s_1416ef290_51 *v306;
    struct s_1416ef290_52 *v307;
    struct s_1416ef290_53 *v310;
    struct s_1416ef290_55 *v311;
    struct s_1416ef290_56 *v317;
    struct s_144e6cf90_0 *v344;
    struct s_1416ef290_60 *v345;
    struct s_1416ef290_61 *v346;
    struct s_1416ef290_63 *v350;
    struct s_1416ef290_64 *v351;
    struct s_144e6cf90_0 *v353;
    struct s_1416ef290_65 *v354;
    struct s_1416ef290_66 *v355;
    struct s_1416ef290_67 *v356;
    struct s_1416ef290_69 *v357;
    struct s_144e6cf90_0 *v360;
    struct s_1416ef290_71 *v361;
    struct s_1416ef290_72 *v362;
    struct s_1416ef290_73 *v363;
    struct s_1416ef290_74 *v364;
    struct s_144e6cf90_0 *v366;
    struct s_1416ef290_75 *v367;
    struct s_1416ef290_76 *v368;
    struct s_1416ef290_77 *v369;
    struct s_1416ef290_78 *v370;
    struct s_144e6cf90_0 *v373;
    struct s_1416ef290_79 *v374;
    struct s_1416ef290_80 *v375;
    struct s_1416ef290_81 *v377;
    struct s_1416ef290_82 *v386;
    struct s_1416ef290_83 *v388;
    float v390, v438, v445, v450, v451, v459, v461, v462, v472, v475, v497, v499, v500;
    struct s_1416ef290_85 *v397;
    struct s_1416ef290_87 *v399;
    int32_t v408;
    struct s_1416ef290_88 *v415;
    struct s_1416ef290_89 *v416;
    struct s_1416ef290_91 *v420, *v446, *v457, *v476;
    struct s_1416ef290_112 *v421;
    struct s_1416ef290_113 *v422;
    struct s_1416ef290_114 *v427;
    struct s_1416ef290_116 *v437;
    struct s_1416ef290_119 *v444;
    struct s_1453b5260_1 *v448;
    struct s_1416ef290_117 *v452;
    bool v453, v531;
    struct s_1416ef290_120 *v455;
    struct s_1416ef290_92 *v464;
    struct s_1416ef290_93 *v465;
    struct s_1416ef290_94 *v466;
    struct s_1416ef290_106 *v487;
    struct s_1416ef290_107 *v488;
    int64_t v489, v505;
    struct s_1416ef290_95 *v495;
    struct s_1416ef290_96 *v496;
    struct s_1416ef290_123 *v511;
    struct s_1416ef290_124 *v513;
    struct s_1416ef290_126 *v514;
    struct s_1416ef290_127 *v515;
    struct s_1416ef290_128 *v517;
    struct s_144d9d730_0 *v523;
    struct s_1416ef290_131 *v566;
    struct s_1416ef290_132 *v567;
    struct s_1416ef290_133 *v568;
    struct s_1416ef290_135 *v569;
    struct s_144e6cf90_0 *v571;
    struct s_1416ef290_137 *v572;
    struct s_1416ef290_138 *v573;
    struct s_1416ef290_139 *v574;
    struct s_1416ef290_140 *v577;
    struct s_1416ef290_141 *v578;
    struct s_143260db0_0 *v580;
    struct s_144e6b090_0 *v588;
    struct s_1416ef290_145 *v590;
    struct class_1461883a0 *v597;
    uint8_t local_838[8];
    uint64_t local_830;
    uint8_t local_828[100];
    uint8_t local_7c2[34];
    uint8_t local_7a0[72];
    uint8_t local_758[60];
    uint8_t local_718[61];
    uint8_t local_6d8[80];
    uint8_t local_688[272];
    uint8_t local_578[256];
    uint8_t local_478[12];
    uint8_t local_468[12];
    uint8_t local_458[12];
    uint8_t local_448[12];
    uint8_t local_438[12];
    uint8_t local_428[12];
    uint8_t local_418[12];
    uint8_t local_408[32];
    uint8_t local_3e8[768];

    if (a1 == 0) {
        *(uint32_u *)&g_14840d8a0 = ~*(uint32_u *)&g_14840d8a0 & 1;
        v1 = *(uint32_u *)&g_14840d8a8;
        v2 = (uint64_t)v1 << 4;
        v3 = v2 + (uint64_t)g_14840d870;
        v4 = *(uint32_u *)v3;
        v5 = (1 - v1) << 4;
        if (v4 == 0) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14840d878 + v2);
            v8 = 0;
            do {
                v9 = v7 + v8;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v9 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v9 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v9 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v9 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v9 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v9 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v9 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v9 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v9 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v9 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v9 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v9 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v9 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v9 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v9 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v8 = v8 + 1936;
            } while ((uint64_t)v4 * 1936 != v8);
            v6 = *(uint32_u *)v3;
        }
        v25 = v2 + (uint64_t)g_14840d874;
        *(uint32_u *)v25 = 0;
        v26 = v5 + (uint64_t)g_14840d874;
        v27 = *(uint32_u *)v26;
        if (v27 <= v6 * 1392 / 100) {
            v28 = v27;
        } else {
            if (v27 < 14) {
                v29 = 1;
            } else {
                v30 = mulhi_u64((uint64_t)v27 * 100 + 86, 0x2f149902f149903) - 1;
                v31 = (v30 >> 1) | v30;
                v32 = (v31 >> 2) | v31;
                v33 = (v32 >> 4) | v32;
                v34 = (v33 >> 8) | v33;
                v35 = (v34 >> 16) | v34;
                v29 = (((v35 >> 32) | v35) + 1) >> 4;
            }
            if (v6 >= v29) {
                v36 = v6;
            } else {
                v37 = v2 + (uint64_t)g_14840d878;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                v36 = v29;
                *(uint64_u *)v37 = 0;
                *(uint32_u *)v3 = 0;
                v39 = sub_144d9c140(16, v36 * 1936);
                *(uint64_u *)v37 = v39;
                if (v39 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v3 = v29;
            }
            v40 = *(ptr_u *)(g_14840d878 + v2);
            v41 = 0;
            do {
                *(uint64_u *)(v40 + v41) = 0x8080808080808080;
                *(uint64_u *)(v40 + v41 + 8) = 0x8080808080808080;
                v41 = v41 + 1936;
            } while (v36 * 1936 != v41);
            v28 = *(uint32_u *)v26;
        }
        if (v28 == 0) {
            v42 = 0;
        } else {
            v43 = *(ptr_u *)(g_14840d878 + v5);
            *(ptr_u *)&local_828[88] = (void *)g_14840d870 + v5;
            do {
                v44 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v43 + v44))) goto continue_b503;
                    v45 = *(ptr_u *)(g_14840d878 + v2);
                    v46 = (uint64_t)v43 + 16 + v44 * 120;
                    v47 = *(uint64_u *)v46;
                    v48 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd;
                    v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
                    v50 = *(uint32_u *)v3 - 1;
                    v51 = (v49 >> 33) ^ v49;
                    v52 = (v51 >> 7) & v50;
                    for (;;) {
                        v53 = v45 + v52 * 1936;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v50;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v51 & 0x7f;
                    v57 = *(v256_u *)v46;
                    v58 = *(v256_u *)(v46 + 32);
                    v59 = *(v256_u *)(v46 + 64);
                    v60 = v53 + v56 * 120;
                    *(v256_u *)(v60 + 104) = *(v256_u *)(v46 + 88);
                    *(v256_u *)(v60 + 80) = v59;
                    *(v256_u *)(v60 + 48) = v58;
                    *(v256_u *)(v60 + 16) = v57;
                    v28 = v28 - 1;
                continue_b503:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = v43 + 1936;
            } while (v28 != 0);
            v42 = *(uint32_u *)(*(uint64_u *)&local_828[88] + 4);
        }
        *(uint32_u *)v25 = v42;
        v61 = *(uint32_u *)&g_14840d8a8;
        v62 = (uint64_t)v61 << 4;
        v63 = v62 + (uint64_t)g_14840d850;
        v64 = *(uint32_u *)v63;
        v65 = (1 - v61) << 4;
        if (v64 == 0) {
            v66 = 0;
        } else {
            v67 = *(ptr_u *)(g_14840d858 + v62);
            v68 = 0;
            do {
                v69 = v67 + v68;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v69 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v69 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v69 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v69 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v69 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v69 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v69 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v69 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v69 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v69 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v69 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v69 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v69 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v69 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v69 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v68 = v68 + 1936;
            } while ((uint64_t)v64 * 1936 != v68);
            v66 = *(uint32_u *)v63;
        }
        v85 = v62 + (uint64_t)g_14840d854;
        *(uint32_u *)v85 = 0;
        v86 = v65 + (uint64_t)g_14840d854;
        v87 = *(uint32_u *)v86;
        if (v87 <= v66 * 1392 / 100) {
            v88 = v87;
        } else {
            if (v87 < 14) {
                v89 = 1;
            } else {
                v90 = mulhi_u64((uint64_t)v87 * 100 + 86, 0x2f149902f149903) - 1;
                v91 = (v90 >> 1) | v90;
                v92 = (v91 >> 2) | v91;
                v93 = (v92 >> 4) | v92;
                v94 = (v93 >> 8) | v93;
                v95 = (v94 >> 16) | v94;
                v89 = (((v95 >> 32) | v95) + 1) >> 4;
            }
            if (v66 >= v89) {
                v96 = v66;
            } else {
                v97 = v62 + (uint64_t)g_14840d858;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                v96 = v89;
                *(uint64_u *)v97 = 0;
                *(uint32_u *)v63 = 0;
                v99 = sub_144d9c140(16, v96 * 1936);
                *(uint64_u *)v97 = v99;
                if (v99 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v63 = v89;
            }
            v100 = *(ptr_u *)(g_14840d858 + v62);
            v101 = 0;
            do {
                *(uint64_u *)(v100 + v101) = 0x8080808080808080;
                *(uint64_u *)(v100 + v101 + 8) = 0x8080808080808080;
                v101 = v101 + 1936;
            } while (v96 * 1936 != v101);
            v88 = *(uint32_u *)v86;
        }
        if (v88 == 0) {
            v102 = 0;
        } else {
            v103 = *(ptr_u *)(g_14840d858 + v65);
            *(ptr_u *)&local_828[88] = (void *)g_14840d850 + v65;
            do {
                v104 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v103 + v104))) goto continue_b561;
                    v105 = *(ptr_u *)(g_14840d858 + v62);
                    v106 = (uint64_t)v103 + 16 + v104 * 120;
                    v107 = *(uint64_u *)v106;
                    v108 = ((v107 >> 33) ^ v107) * 0xff51afd7ed558ccd;
                    v109 = ((v108 >> 33) ^ v108) * 0xc4ceb9fe1a85ec53;
                    v110 = *(uint32_u *)v63 - 1;
                    v111 = (v109 >> 33) ^ v109;
                    v112 = (v111 >> 7) & v110;
                    for (;;) {
                        v113 = v105 + v112 * 1936;
                        v114 = *(uint128_t *)v113;
                        v115 = movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0));
                        if (v115 != 0) break;
                        v112 = ((uint32_t)v112 + 1) & v110;
                    }
                    v116 = ctz32(v115);
                    *(uint8_t *)(v113 + v116) = (uint8_t)v111 & 0x7f;
                    v117 = *(v256_u *)v106;
                    v118 = *(v256_u *)(v106 + 32);
                    v119 = *(v256_u *)(v106 + 64);
                    v120 = v113 + v116 * 120;
                    *(v256_u *)(v120 + 104) = *(v256_u *)(v106 + 88);
                    *(v256_u *)(v120 + 80) = v119;
                    *(v256_u *)(v120 + 48) = v118;
                    *(v256_u *)(v120 + 16) = v117;
                    v88 = v88 - 1;
                continue_b561:
                    v104 = v104 + 1;
                } while (v104 != 16);
                v103 = v103 + 1936;
            } while (v88 != 0);
            v102 = *(uint32_u *)(*(uint64_u *)&local_828[88] + 4);
        }
        v121 = *(uint32_u *)&g_14840d8a8;
        *(uint32_u *)v85 = v102;
        v122 = (1 - v121) << 4;
        v123 = *(uint32_u *)(g_14840d870 + v122);
        if (v123 != 0) {
            v124 = *(ptr_u *)(g_14840d878 + v122);
            v125 = 0;
            do {
                v126 = v124 + v125;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = v126 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = v126 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = v126 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v130 = v126 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v131 = v126 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = v126 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = v126 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v134 = v126 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                    *(uint8_t *)v134 = 128;
                }
                v135 = v126 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                    *(uint8_t *)v135 = 128;
                }
                v136 = v126 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                    *(uint8_t *)v136 = 128;
                }
                v137 = v126 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                    *(uint8_t *)v137 = 128;
                }
                v138 = v126 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = v126 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = v126 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = v126 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v125 = v125 + 1936;
            } while ((uint64_t)v123 * 1936 != v125);
        }
        *(uint32_u *)(g_14840d874 + v122) = 0;
        v142 = *(uint32_u *)(g_14840d850 + v122);
        if (v142 == 0) {
            *(uint32_u *)(g_14840d854 + v122) = 0;
            return;
        }
        v143 = *(ptr_u *)(g_14840d858 + v122);
        v144 = 0;
        do {
            v145 = v143 + v144;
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
            v144 = v144 + 1936;
        } while ((uint64_t)v142 * 1936 != v144);
        *(uint32_u *)(g_14840d854 + v122) = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v161 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_7a0[40] = v161;
        local_830 = v161->f0x12a8_64;
        *(uint32_u *)&g_14840634c = 0;
        *(uint32_u *)&g_14840635c = 0;
        v162 = *(uint32_u *)&g_14840d8a8;
        v163 = v162 << 4;
        v164 = *(uint32_u *)(g_14840d870 + v163);
        if (v164 != 0) {
            v165 = *(ptr_u *)(g_14840d878 + v163);
            v166 = 0;
            do {
                v167 = v165 + v166;
                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                    *(uint8_t *)v167 = 128;
                }
                v168 = v167 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                    *(uint8_t *)v168 = 128;
                }
                v169 = v167 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                    *(uint8_t *)v169 = 128;
                }
                v170 = v167 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                    *(uint8_t *)v170 = 128;
                }
                v171 = v167 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                    *(uint8_t *)v171 = 128;
                }
                v172 = v167 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                    *(uint8_t *)v172 = 128;
                }
                v173 = v167 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                    *(uint8_t *)v173 = 128;
                }
                v174 = v167 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = v167 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                    *(uint8_t *)v175 = 128;
                }
                v176 = v167 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                    *(uint8_t *)v176 = 128;
                }
                v177 = v167 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                    *(uint8_t *)v177 = 128;
                }
                v178 = v167 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = v167 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = v167 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = v167 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = v167 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                    *(uint8_t *)v182 = 128;
                }
                v166 = v166 + 1936;
            } while ((uint64_t)v164 * 1936 != v166);
        }
        *(uint32_u *)(g_14840d874 + v163) = 0;
        v183 = *(uint32_u *)(g_14840d850 + v163);
        if (v183 != 0) {
            v184 = *(ptr_u *)(g_14840d858 + v163);
            v185 = 0;
            do {
                v186 = v184 + v185;
                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                    *(uint8_t *)v186 = 128;
                }
                v187 = v186 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                    *(uint8_t *)v187 = 128;
                }
                v188 = v186 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                    *(uint8_t *)v188 = 128;
                }
                v189 = v186 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                    *(uint8_t *)v189 = 128;
                }
                v190 = v186 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                    *(uint8_t *)v190 = 128;
                }
                v191 = v186 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                    *(uint8_t *)v191 = 128;
                }
                v192 = v186 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                    *(uint8_t *)v192 = 128;
                }
                v193 = v186 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                    *(uint8_t *)v193 = 128;
                }
                v194 = v186 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                    *(uint8_t *)v194 = 128;
                }
                v195 = v186 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                    *(uint8_t *)v195 = 128;
                }
                v196 = v186 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                    *(uint8_t *)v196 = 128;
                }
                v197 = v186 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                    *(uint8_t *)v197 = 128;
                }
                v198 = v186 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                    *(uint8_t *)v198 = 128;
                }
                v199 = v186 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                    *(uint8_t *)v199 = 128;
                }
                v200 = v186 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                    *(uint8_t *)v200 = 128;
                }
                v201 = v186 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                    *(uint8_t *)v201 = 128;
                }
                v185 = v185 + 1936;
            } while ((uint64_t)v183 * 1936 != v185);
        }
        v202 = *(uint32_u *)&g_14a9437ac;
        *(uint8_t *)&g_14840d928 = 0;
        *(uint16_u *)&g_14840647a = 0;
        *(uint32_u *)(g_14840d854 + v163) = 0;
        *(ptr_u *)&local_688[264] = local_578;
        *(ptr_u *)&local_6d8[72] = local_688;
        *(ptr_u *)&local_7c2[26] = local_7a0;
        *(uint32_u *)&g_14840c814 = 0;
        *(uint32_u *)&g_14840d894 = 0;
        *(uint32_u *)&g_14840d8f8 = 0;
        *(uint32_u *)&g_14840d8ec = 0;
        *(uint32_u *)&g_14840d8f4 = 0;
        *(uint32_u *)&g_14840d8f0 = 0;
        *(uint32_u *)&g_14840d8e8 = 0;
        *(uint64_u *)&g_14840db10 = 0;
        *(uint32_u *)&g_14840d900 = 0;
        *(uint32_u *)&g_14840d8fc = 0;
        *(uint32_u *)&g_14840dc54 = 0;
        *(uint32_u *)&g_14840dc50 = 0;
        *(uint32_u *)&g_14840d90c = 0;
        *(uint64_u *)&g_14840a4b0 = 0;
        *(uint32_u *)&g_14840dcac = 0;
        *(uint32_u *)&g_14840644c = 0;
        *(uint64_u *)&local_688[256] = 32;
        *(uint64_u *)&local_7c2[18] = 32;
        *(uint64_u *)&local_6d8[64] = 32;
        *(ptr_u *)&local_408[24] = local_3e8;
        *(uint64_u *)&local_408[16] = 32;
        v203 = 1 - *(uint32_u *)&g_14840a4c0;
        *(uint64_u *)(g_14840db20 + (v162 << 3)) = 0;
        *(uint32_u *)&g_14840d904 = v202;
        *(uint32_u *)&g_14840a4c0 = v203;
        v204 = *(uint128_t *)(g_14a94bfb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
        v205 = v162 << 2;
        *(uint32_u *)(g_14840db30 + v205) = 0;
        *(uint32_u *)(g_14840db38 + v205) = 0;
        v206 = *(uint32_u *)&g_148406468;
        *(uint128_t *)&g_14840d8c0 = v204;
        v207 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v204, v204, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&g_14840d8d0 = v_fmuladd32x4(v_shuffle64x2(v207, v207, 1, 3), 0x4200000042000000, v204);
        if (v206 != 0) {
            v208 = *(ptr_u *)&g_148406470;
            v209 = 0;
            do {
                v210 = v208 + v209;
                if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                    *(uint8_t *)v210 = 128;
                }
                v211 = v210 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                    *(uint8_t *)v211 = 128;
                }
                v212 = v210 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                    *(uint8_t *)v212 = 128;
                }
                v213 = v210 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                    *(uint8_t *)v213 = 128;
                }
                v214 = v210 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                    *(uint8_t *)v214 = 128;
                }
                v215 = v210 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                    *(uint8_t *)v215 = 128;
                }
                v216 = v210 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                    *(uint8_t *)v216 = 128;
                }
                v217 = v210 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                    *(uint8_t *)v217 = 128;
                }
                v218 = v210 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                    *(uint8_t *)v218 = 128;
                }
                v219 = v210 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                    *(uint8_t *)v219 = 128;
                }
                v220 = v210 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                    *(uint8_t *)v220 = 128;
                }
                v221 = v210 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                    *(uint8_t *)v221 = 128;
                }
                v222 = v210 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                    *(uint8_t *)v222 = 128;
                }
                v223 = v210 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                    *(uint8_t *)v223 = 128;
                }
                v224 = v210 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                    *(uint8_t *)v224 = 128;
                }
                v225 = v210 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                    *(uint8_t *)v225 = 128;
                }
                v209 = v209 + 144;
            } while (((uint64_t)v206 << 4) + ((uint64_t)v206 << 7) != v209);
        }
        v226 = *(uint8_t *)&g_14840d8e0;
        *(uint32_u *)&g_14840646c = 0;
        *(uint128_u *)&local_6d8[12] = 0;
        *(uint128_t *)local_6d8 = 0;
        *(uint128_t *)&local_6d8[32] = 0;
        *(uint128_u *)&local_6d8[44] = 0;
        *(uint8_t *)&local_6d8[60] = 1;
        v227 = *(uint8_t *)&g_14840d8e3;
        *(uint32_u *)&g_14840d908 = (v226 << 8) + 256;
        v228 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v229 = v228->f0x8_8;
        if (v227 != 1) {
            v230 = v229;
        } else {
            v231 = *(ptr_u *)&g_14840dcc0;
            if (v229 == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v231, local_6d8) != 0) {
                v232 = (struct s_1416ef290_37 *)v231->f0x0_64;
                v233 = ((uint32_t)v232->f0xc_16 & 0xfff) * v232->f0x8_32;
                *(uint32_u *)&local_6d8[12] = v233;
                *(uint32_u *)&local_6d8[8] = v233;
            }
            *(uint64_u *)&g_1484063e8 = *(uint64_u *)local_6d8;
            v234 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v230 = v234->f0x8_8;
        }
        v235 = *(ptr_u *)&g_148406368;
        *(uint128_u *)&local_718[12] = 0;
        *(uint128_t *)local_718 = 0;
        *(uint128_t *)&local_718[32] = 0;
        *(uint128_u *)&local_718[44] = 0;
        *(uint8_t *)&local_718[60] = 1;
        if (v230 == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_144db7900(v235, local_718) != 0) {
            v236 = (struct s_1416ef290_40 *)v235->f0x0_64;
            v237 = ((uint32_t)v236->f0xc_16 & 0xfff) * v236->f0x8_32;
            *(uint32_u *)&local_718[12] = v237;
            *(uint32_u *)&local_718[8] = v237;
        }
        v238 = *(uint16_u *)&g_14840d918;
        v239 = *(ptr_u *)local_718;
        *(ptr_u *)&g_1484063d8 = v239;
        *(uint16_u *)&g_14840d918 = v238 + 1;
        v240 = v239 + (uint64_t)v238 * 116;
        *(uint32_u *)v240 = 0xffc00000;
        *(v256_u *)(v240 + 68) = v256(0, 0, 0, 0);
        *(v256_u *)(v240 + 4) = v256(0, 0, 0, 0);
        *(v256_u *)(v240 + 36) = v256(0, 0, 0, 0);
        *(v256_u *)(v240 + 84) = v256(0, 0, 0, 0);
        v241 = *(uint16_u *)&g_14840d91a;
        if (v241 != 0xffff) {
            *(uint32_u *)&g_14840d950 = (uint32_t)sub_144ee1290();
            v242 = v239 + (uint64_t)v241 * 116;
            *(v256_u *)(v242 + 32) = *(v256_u *)&g_14840d968;
            *(v256_u *)(v242 + 64) = *(v256_u *)&g_14840d988;
            *(v256_u *)(v242 + 84) = *(v256_u *)&g_14840d99c;
            *(v256_u *)v242 = *(v256_u *)&g_14840d948;
        }
        v243 = *(uint16_u *)&g_14840d91c;
        if (v243 != 0xffff) {
            *(uint32_u *)&g_14840d9c4 = (uint32_t)sub_144ee1290();
            v244 = v239 + (uint64_t)v243 * 116;
            *(v256_u *)(v244 + 32) = *(v256_u *)&g_14840d9dc;
            *(v256_u *)(v244 + 64) = *(v256_u *)&g_14840d9fc;
            *(v256_u *)(v244 + 84) = *(v256_u *)&g_14840da10;
            *(v256_u *)v244 = *(v256_u *)&g_14840d9bc;
        }
        v245 = *(uint16_u *)&g_14840d91e;
        if (v245 != 0xffff) {
            *(uint32_u *)&g_14840da38 = (uint32_t)sub_144ee1290();
            v246 = v239 + (uint64_t)v245 * 116;
            *(v256_u *)(v246 + 32) = *(v256_u *)&g_14840da50;
            *(v256_u *)(v246 + 64) = *(v256_u *)&g_14840da70;
            *(v256_u *)(v246 + 84) = *(v256_u *)&g_14840da84;
            *(v256_u *)v246 = *(v256_u *)&g_14840da30;
        }
        v247 = *(uint32_u *)&g_14840a4f4;
        if (v247 != 0) {
            *(ptr_u *)&local_828[88] = (void *)g_14840a500 + (uint64_t)v247 * 1120;
            v248 = (struct s_1416ef290_41 *)g_14840a500;
            do {
                if ((uint8_t)sub_144fd8590(v248) == 0) goto continue_b189;
                sub_143261fd0(v248);
                if (v248->f0x10c_32 == 0) goto continue_b189;
                v249 = sub_1407b5750(v248);
                v250 = 0;
                do {
                    v251 = v250 * 112;
                    v252 = (void *)v248->f0x68_64;
                    v253 = v248->f0x28_64;
                    *(uint32_u *)&local_758[16] = (((uint32_t)*(uint8_t *)(v249 + v250 + 300) & 3) << 26) + (uint64_t)((*(uint32_u *)&local_758[16] & 0xc0000000) | (v248->f0x24_32 & 0x3ffffff)) + 0x10000000;
                    v254 = (uint64_t)1 << ((uint8_t)v250 & 0x3f);
                    *(uint64_u *)local_758 = v253;
                    *(uint64_u *)&local_758[24] = v254;
                    v255 = (struct s_144e6cf90_0 *)v248->f0x18_64;
                    v256 = v250 << 3;
                    *(uint64_u *)&local_758[8] = *(uint64_u *)(v252 + v256);
                    *(uint64_u *)&local_758[32] = *(uint64_u *)((void *)v255 + v251 + 40);
                    v257 = (struct s_1416ef290_42 *)sub_144ee1860(local_758);
                    if (v257 == NULL) goto continue_b188;
                    v258 = v248->f0x18_64 + v251;
                    *(ptr_u *)(v258 + 40) = v257;
                    v259 = *(uint128_u *)v257;
                    *(uint64_u *)(v258 + 48) = v_shuffle32x4(v259, v259, 0, 2, 2, 3);
                    v260 = (void *)(v258 + 65);
                    *(uint8_t *)v260 = *(uint8_t *)v260 | 0x20;
                    v261 = v248->f0x18_64 + v251 + 64;
                    *(uint32_u *)v261 = (*(uint32_u *)v261 & 0xffffe000) | (*(uint32_u *)&local_758[16] & 0x1fff);
                    v262 = v248->f0x18_64 + v251 + 64;
                    *(uint32_u *)v262 = (*(uint32_u *)v262 & 0xfffeffff) | ((v257->f0x18_32 >> 15) & 0x10000);
                    v263 = *(uint32_u *)&local_688[260];
                    if (v263 != *(uint32_u *)&local_688[256]) {
                        v264 = v263;
                        v265 = *(uint64_u *)&local_688[264];
                    } else {
                        v266 = (v263 < 2 ? 1 : v263 >> 1) + v263;
                        if (v266 < 33) {
                            v267 = v263;
                            v265 = (uint64_t)local_578;
                        } else {
                            v265 = sub_144d9c140(8, (uint64_t)v266 << 3);
                            v267 = *(uint32_u *)&local_688[260];
                        }
                        if (v267 != 0) {
                            memcpy(v265, *(uint64_u *)&local_688[264], (uint64_t)v267 << 3);
                        }
                        v268 = *(ptr_u *)&local_688[264];
                        if (((v268 == NULL) | ((void *)local_578 == v268)) == 0) {
                            sub_144d9c130(v268);
                        }
                        *(uint64_u *)&local_688[264] = v265;
                        *(uint32_u *)&local_688[256] = v266;
                        v264 = *(uint32_u *)&local_688[260];
                    }
                    *(uint32_u *)&local_688[260] = v264 + 1;
                    *(ptr_u *)(v265 + ((uint64_t)(uint32_t)v264 << 3)) = v257;
                    v269 = (struct s_144e6cf90_0 *)v248->f0x18_64;
                    v270 = *(uint32_u *)&local_6d8[68];
                    if (v270 != *(uint32_u *)&local_6d8[64]) {
                        v271 = v270;
                        v272 = *(uint64_u *)&local_6d8[72];
                    } else {
                        v273 = (v270 < 2 ? 1 : v270 >> 1) + v270;
                        if (v273 < 33) {
                            v274 = v270;
                            v272 = (uint64_t)local_688;
                        } else {
                            v272 = sub_144d9c140(8, (uint64_t)v273 << 3);
                            v274 = *(uint32_u *)&local_6d8[68];
                        }
                        if (v274 != 0) {
                            memcpy(v272, *(uint64_u *)&local_6d8[72], (uint64_t)v274 << 3);
                        }
                        v275 = *(ptr_u *)&local_6d8[72];
                        if (((v275 == NULL) | ((void *)local_688 == v275)) == 0) {
                            sub_144d9c130(v275);
                        }
                        *(uint64_u *)&local_6d8[72] = v272;
                        *(uint32_u *)&local_6d8[64] = v273;
                        v271 = *(uint32_u *)&local_6d8[68];
                    }
                    *(uint32_u *)&local_6d8[68] = v271 + 1;
                    *(uint64_u *)(v272 + ((uint64_t)(uint32_t)v271 << 3)) = *(uint64_u *)((void *)v269 + v251 + 24);
                    v276 = *(uint32_u *)&local_7c2[22];
                    if (v276 != *(uint32_u *)&local_7c2[18]) {
                        v277 = v276;
                        v278 = *(uint64_u *)&local_7c2[26];
                    } else {
                        v279 = (v276 < 2 ? 1 : v276 >> 1) + v276;
                        if (v279 < 33) {
                            v280 = v276;
                            v278 = (uint64_t)local_7a0;
                        } else {
                            v278 = sub_144d9c140(1, v279);
                            v280 = *(uint32_u *)&local_7c2[22];
                        }
                        if (v280 != 0) {
                            memcpy(v278, *(uint64_u *)&local_7c2[26], v280);
                        }
                        v281 = *(ptr_u *)&local_7c2[26];
                        if (((v281 == NULL) | ((void *)local_7a0 == v281)) == 0) {
                            sub_144d9c130(v281);
                        }
                        *(uint64_u *)&local_7c2[26] = v278;
                        *(uint32_u *)&local_7c2[18] = v279;
                        v277 = *(uint32_u *)&local_7c2[22];
                    }
                    *(uint32_u *)&local_7c2[22] = v277 + 1;
                    *(uint8_t *)(v278 + (uint32_t)v277) = 0;
                    *(uint128_u *)&local_828[12] = 0;
                    *(uint128_t *)local_828 = 0;
                    *(uint128_u *)&local_828[44] = 0;
                    *(uint128_u *)&local_828[32] = 0;
                    *(uint8_t *)&local_828[60] = 1;
                    v282 = *(ptr_u *)(v248->f0x78_64 + v256);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((uint8_t)sub_144db7900(v282, local_828) != 0) {
                        v283 = (struct s_1416ef290_45 *)v282->f0x0_64;
                        v284 = ((uint32_t)v283->f0xc_16 & 0xfff) * v283->f0x8_32;
                        v285 = v248->f0x44_32;
                        *(uint32_u *)&local_828[12] = v284;
                        *(uint32_u *)&local_828[8] = v284;
                        if (v285 == 0) {
                            v286 = 0;
                        } else {
                            v287 = *(ptr_u *)local_828;
                            v288 = (void *)(v248->f0x28_64 + 72);
                            v289 = 0;
                            v286 = 0;
                            do {
                                if ((v254 & 0x7ffffffff & (*(uint64_u *)v288 >> 24)) != 0) {
                                    *(uint16_u *)(v287 + ((uint64_t)v286 << 1)) = *(uint16_u *)(v248->f0x48_64 + (v289 << 1));
                                    v286 = v286 + 1;
                                }
                                v289 = v289 + 1;
                                v288 = v288 + 96;
                            } while (v285 != v289);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144e8abd0(local_828);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v286 != 0) {
                            v290 = *(uint32_u *)&local_408[20];
                            if (v290 != *(uint32_u *)&local_408[16]) {
                                v291 = v290;
                                v292 = *(uint64_u *)&local_408[24];
                            } else {
                                v293 = (v290 < 2 ? 1 : v290 >> 1) + v290;
                                if (v293 < 33) {
                                    v294 = v290;
                                    v292 = (uint64_t)local_3e8;
                                } else {
                                    v292 = sub_144d9c140(8, ((uint64_t)v293 << 3) + ((uint64_t)v293 << 4));
                                    v294 = *(uint32_u *)&local_408[20];
                                }
                                if (v294 != 0) {
                                    v295 = v294;
                                    memcpy(v292, *(uint64_u *)&local_408[24], (v295 << 3) + (v295 << 4));
                                }
                                v296 = *(ptr_u *)&local_408[24];
                                if (((v296 == NULL) | ((void *)local_3e8 == v296)) == 0) {
                                    sub_144d9c130(v296);
                                }
                                *(uint64_u *)&local_408[24] = v292;
                                *(uint32_u *)&local_408[16] = v293;
                                v291 = *(uint32_u *)&local_408[20];
                            }
                            v297 = (void *)v248->f0x68_64;
                            *(uint32_u *)&local_408[20] = v291 + 1;
                            v298 = *(ptr_u *)(v297 + v256);
                            v299 = sub_144e6cf90(v298);
                            v300 = v292 + (uint64_t)(uint32_t)v291 * 24;
                            *(uint64_u *)v300 = *(uint64_u *)((void *)v298 + ((uint64_t)(uint32_t)v299 << 3) + 64);
                            v301 = *(ptr_u *)(v248->f0x78_64 + v256);
                            *(uint64_u *)(v300 + 8) = *(uint64_u *)(*(uint64_u *)((void *)v301 + ((uint64_t)(uint32_t)sub_144e6cf90(v301) << 3)) + 40);
                            *(uint32_u *)(v300 + 16) = *(uint32_u *)(v248->f0x58_64 + (v250 << 2));
                        }
                    }
                    v302 = *(ptr_u *)(v248->f0x68_64 + v256);
                    v303 = *(ptr_u *)((void *)v302 + ((uint64_t)(uint32_t)sub_144e6cf90(v302) << 3));
                    if (v303 != NULL && (uint16_t)(v303->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v304 = (struct s_1416ef290_50 *)local_830;
                        v304->f0x121a4_8 = 1;
                        *(uint32_u *)local_7c2 = 0xffffffff;
                        *(uint16_u *)&local_7c2[4] = 0xffff;
                        sub_144dbce00(v304, 0, v303, local_7c2, 259);
                    }
                    v305 = *(ptr_u *)(v248->f0x78_64 + v256);
                    v306 = *(ptr_u *)((void *)v305 + ((uint64_t)(uint32_t)sub_144e6cf90(v305) << 3));
                    if (v306 != NULL && (uint16_t)(v306->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v307 = (struct s_1416ef290_52 *)local_830;
                        v307->f0x121a4_8 = 1;
                        *(uint32_u *)local_7c2 = 0xffffffff;
                        *(uint16_u *)&local_7c2[4] = 0xffff;
                        sub_144dbce00(v307, 0, v306, local_7c2, 259);
                    }
                continue_b188:
                    v250 = v250 + 1;
                } while (v250 < v248->f0x10c_32);
            continue_b189:
                v248 = (void *)v248 + 1120;
            } while ((uint64_t)v248 != *(uint64_u *)&local_828[88]);
            v308 = *(uint32_u *)&g_14840a4f4;
            if (v308 != 0) {
                v309 = NULL;
                do {
                    if (*(uint32_u *)(g_14840a5bc + (uint64_t)v309) != 0) {
                        sub_143266060(g_14840a500 + (uint64_t)v309);
                    }
                    v309 = v309 + 1120;
                } while ((uint64_t)v308 * 1120 != (uint64_t)v309);
            }
        }
        if (*(uint32_u *)&g_14840dcac != 0) {
            v310 = *(ptr_u *)&g_14840dcb8;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v310, local_828) != 0) {
                v311 = (struct s_1416ef290_55 *)v310->f0x0_64;
                v312 = ((uint32_t)v311->f0xc_16 & 0xfff) * v311->f0x8_32;
                v313 = *(uint32_u *)&g_14840dcac;
                *(uint32_u *)&local_828[12] = v312;
                *(uint32_u *)&local_828[8] = v312;
                if (v313 != 0) {
                    v314 = *(ptr_u *)local_828;
                    v315 = 0;
                    do {
                        v316 = v315 << 3;
                        v317 = *(ptr_u *)(*(uint64_u *)&g_14840dcb0 + v316);
                        v318 = *(uint128_t *)v317;
                        v319 = *(uint128_t *)((void *)v317 + 16);
                        v320 = *(uint128_t *)((void *)v317 + 32);
                        v321 = v317->f0x28_32;
                        xmm11 = v_shuffle32x4(v321, v321, 0, 0, 0, 0);
                        v322 = v_shuffle32x4(v320, v_shuffle32x4(v318, v319, 0, 5, 2, 3), 4, 5, 2, 3);
                        v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 2, 0, 5, 6), v_shuffle32x4(v322, v322, 1, 2, 4, 5));
                        v324 = v_fadd32x4(v323, v_shuffle32x4(v322, v322, 0, 1, 6, 4));
                        v325 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v322, v323), v324, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v326 = (uint32_t)v_fcmp_olt32x4(0, v324);
                        v327 = rsqrtps(v325);
                        v328 = v_shuffle32x4(v_shuffle32x4(v319, v320, 4, 5, 2, 3), v318, 2, 0, 5, 4);
                        v329 = v_shuffle32x4(v_shuffle32x4(v318, v319, 4, 5, 2, 3), v320, 0, 5, 2, 3);
                        v330 = v_shuffle32x4(v329, v329, 1, 2, 4, 4);
                        v331 = v_fadd32x4(v328, v330);
                        v332 = v_fsub32x4(v328, v330);
                        v333 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v327, v327), v325), u128(0x3f0000003f000000, 0x3f0000003f000000)), v327, v327), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v334 = v_shuffle32x4(v331, v332, 4, 1, 2, 3);
                        v335 = v_shuffle32x4(v331, v332, 0, 5, 2, 3);
                        v336 = (uint32_t)v333;
                        v337 = v317->f0x0_32;
                        v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                        v339 = v317->f0x14_32;
                        v340 = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
                        v341 = v_select32x4(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v333, v333, 3, 3, 7, 7), v_shuffle32x4(v332, v325, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v340, xmm11) & v_fcmp_olt32x4(v338, xmm11), v_fmul32x4(v_shuffle32x4(v333, v333, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v331, v332, 1, 0, 6, 6), v325, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v338, v340), v_fmul32x4(v_shuffle32x4(v333, v333, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v335, v335, 1, 2), v325, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v336, v336, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v334, v334, 0, 2, 5, 4), v325, 4, 1, 2, 3)))));
                        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v341 ^ u128(0x8000000080000000, 0x8000000080000000), v341, 0, 1, 2, 7),   0,   &v342);
                        *(uint64_u *)(v314 + v316) = v342;
                        v315 = v315 + 1;
                    } while (v315 < *(uint32_u *)&g_14840dcac);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144e8abd0(local_828);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        if (*(uint16_u *)&g_14840d918 == 0) {
            v343 = *(ptr_u *)&g_1484063d8;
            *(uint16_u *)&g_14840d918 = 1;
            *(v256_u *)(v343 + 84) = v256(0, 0, 0, 0);
            *(v256_u *)(v343 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v343 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v343 = v256(0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_718);
        v344 = *(ptr_u *)&g_148406368;
        v345 = *(ptr_u *)((void *)v344 + ((uint64_t)(uint32_t)sub_144e6cf90(v344) << 3));
        if (v345 != NULL && (uint16_t)(v345->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v346 = (struct s_1416ef290_61 *)local_830;
            v346->f0x121a4_8 = 1;
            *(uint32_u *)local_828 = 0xffffffff;
            *(uint16_u *)&local_828[4] = 0xffff;
            sub_144dbce00(v346, 0, v345, local_828, 259);
        }
        if (*(uint8_t *)&g_14840d8e3 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e8abd0(local_6d8);
        }
        v347 = *(uint32_u *)&g_14840643c;
        v348 = *(uint16_u *)&g_148406478;
        v349 = v348 < (uint16_t)v347 ? (uint32_t)v348 : v347;
        if (v349 != 0) {
            v350 = *(ptr_u *)&g_148406410;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if ((uint8_t)sub_144db7900(v350, local_828) != 0) {
                v351 = (struct s_1416ef290_64 *)v350->f0x0_64;
                v352 = ((uint32_t)v351->f0xc_16 & 0xfff) * v351->f0x8_32;
                *(uint32_u *)&local_828[12] = v352;
                *(uint32_u *)&local_828[8] = v352;
            }
            memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406440, ((uint32_t)v349 << 6) + ((uint64_t)v349 << 2));
            sub_144e8abd0(local_828);
            v353 = *(ptr_u *)&g_148406410;
            v354 = *(ptr_u *)((void *)v353 + ((uint64_t)(uint32_t)sub_144e6cf90(v353) << 3));
            if (v354 != NULL && (uint16_t)(v354->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v355 = (struct s_1416ef290_66 *)local_830;
                v355->f0x121a4_8 = 1;
                *(uint32_u *)local_758 = 0xffffffff;
                *(uint16_u *)&local_758[4] = 0xffff;
                sub_144dbce00(v355, 0, v354, local_758, 259);
            }
        }
        if (*(uint32_u *)&g_14840644c != 0) {
            v356 = *(ptr_u *)&g_148406418;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v356, local_828) != 0) {
                v357 = (struct s_1416ef290_69 *)v356->f0x0_64;
                v358 = ((uint32_t)v357->f0xc_16 & 0xfff) * v357->f0x8_32;
                *(uint32_u *)&local_828[12] = v358;
                *(uint32_u *)&local_828[8] = v358;
            }
            v359 = *(uint32_u *)&g_14840644c;
            memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406450, (v359 << 4) + (v359 << 5));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e8abd0(local_828);
            v360 = *(ptr_u *)&g_148406418;
            v361 = *(ptr_u *)((void *)v360 + ((uint64_t)(uint32_t)sub_144e6cf90(v360) << 3));
            if (v361 != NULL && (uint16_t)(v361->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v362 = (struct s_1416ef290_72 *)local_830;
                v362->f0x121a4_8 = 1;
                *(uint32_u *)local_758 = 0xffffffff;
                *(uint16_u *)&local_758[4] = 0xffff;
                sub_144dbce00(v362, 0, v361, local_758, 259);
            }
        }
        v363 = *(ptr_u *)&g_148406420;
        *(uint128_u *)&local_828[12] = 0;
        *(uint128_t *)local_828 = 0;
        *(uint128_t *)&local_828[32] = 0;
        *(uint128_u *)&local_828[44] = 0;
        *(uint8_t *)&local_828[60] = 1;
        if ((uint8_t)sub_144db7900(v363, local_828) != 0) {
            v364 = (struct s_1416ef290_74 *)v363->f0x0_64;
            v365 = ((uint32_t)v364->f0xc_16 & 0xfff) * v364->f0x8_32;
            *(uint32_u *)&local_828[12] = v365;
            *(uint32_u *)&local_828[8] = v365;
        }
        memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406460, (uint64_t)*(uint32_u *)&g_14840645c << 2);
        sub_144e8abd0(local_828);
        v366 = *(ptr_u *)&g_148406420;
        v367 = *(ptr_u *)((void *)v366 + ((uint64_t)(uint32_t)sub_144e6cf90(v366) << 3));
        if (v367 != NULL && (uint16_t)(v367->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v368 = (struct s_1416ef290_76 *)local_830;
            v368->f0x121a4_8 = 1;
            *(uint32_u *)local_758 = 0xffffffff;
            *(uint16_u *)&local_758[4] = 0xffff;
            sub_144dbce00(v368, 0, v367, local_758, 259);
        }
        v369 = *(ptr_u *)&g_148406428;
        *(uint128_u *)&local_828[12] = 0;
        *(uint128_t *)local_828 = 0;
        *(uint128_t *)&local_828[32] = 0;
        *(uint128_u *)&local_828[44] = 0;
        *(uint8_t *)&local_828[60] = 1;
        if ((uint8_t)sub_144db7900(v369, local_828) != 0) {
            v370 = (struct s_1416ef290_78 *)v369->f0x0_64;
            v371 = ((uint32_t)v370->f0xc_16 & 0xfff) * v370->f0x8_32;
            *(uint32_u *)&local_828[12] = v371;
            *(uint32_u *)&local_828[8] = v371;
        }
        v372 = *(uint32_u *)&g_148406484;
        memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406488, (v372 << 2) + (v372 << 4));
        sub_144e8abd0(local_828);
        v373 = *(ptr_u *)&g_148406428;
        v374 = *(ptr_u *)((void *)v373 + ((uint64_t)(uint32_t)sub_144e6cf90(v373) << 3));
        if (v374 != NULL && (uint16_t)(v374->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v375 = (struct s_1416ef290_80 *)local_830;
            v375->f0x121a4_8 = 1;
            *(uint32_u *)local_758 = 0xffffffff;
            *(uint16_u *)&local_758[4] = 0xffff;
            sub_144dbce00(v375, 0, v374, local_758, 259);
        }
        v376 = *(uint32_u *)&g_14840634c;
        *(uint32_u *)&g_14840c804 = 0;
        if (v376 == 0) {
            *(uint64_u *)local_838 = 0;
        } else {
            v377 = *(ptr_u *)&g_148406350;
            *(uint64_u *)local_838 = 0;
            v378 = ((uint64_t)v376 << 4) + (uint64_t)v377;
            *(uint64_u *)&local_7a0[48] = v378;
            v379 = 0;
            v380 = v_eq32x4(xmm11, xmm11);
            do {
                v381 = *(uint32_u *)&g_14840d8a8;
                if (v377->f0x8_8 != 1) {
                    sub_1455bb360(g_14840d850 + (v381 << 4), local_828, v377);
                } else {
                    *(uint64_u *)local_758 = v377->f0x0_64;
                    sub_144ee2b60(g_14840d870 + (v381 << 4), local_828, local_758);
                }
                v382 = *(uint32_u *)&local_828[12];
                v383 = (uint64_t)(v382 & 0xf) * 120 + ((uint64_t)(v382 >> 4) * 1936 + *(uint64_u *)local_828);
                v384 = (void *)(v383 + 24);
                v385 = (void *)(v383 + 112);
                v386 = *(ptr_u *)v385;
                if (v386 == NULL) goto continue_b405;
                v387 = (void *)(v383 + 64);
                v388 = *(ptr_u *)v387;
                *(ptr_u *)&local_7a0[56] = v377;
                *(uint64_u *)&local_828[80] = v379;
                if ((v388->f0x18_32 & 0x7fffffff) == 0) {
                    v389 = 0;
                } else {
                    *(uint64_u *)&local_828[88] = 0;
                    *(uint32_u *)&local_7c2[10] = (uint32_t)v379 & 0xffffff;
                    v390 = (float)(int64_t)(uint64_t)*(uint32_u *)local_838;
                    *(ptr_u *)&local_7a0[32] = (void *)&g_1463dd290;
                    v391 = 0;
                    v392 = 0;
                    v389 = 0;
                    v393 = 0;
                    for (;;) {
                        v394 = *(uint32_u *)&g_14840c804;
                        if (v394 >= *(uint32_u *)(*(uint64_u *)*(uint64_u *)&g_148406370 + 8)) {
                            v389 = (uint32_t)v389;
                            break;
                        }
                        v395 = *(ptr_u *)&g_14840c808;
                        *(uint32_u *)&local_7c2[14] = v391;
                        *(uint32_u *)&g_14840c804 = v394 + 1;
                        v396 = v395 + (uint64_t)v394 * 176;
                        if (v395 != NULL) {
                            *(uint64_u *)(v396 + 64) = 0;
                            *(v256_u *)(v396 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v396 = v256(0, 0, 0, 0);
                            *(v256_u *)(v396 + 144) = v256(0, 0, 0, 0);
                            *(v256_u *)(v396 + 112) = v256(0, 0, 0, 0);
                            *(v256_u *)(v396 + 80) = v256(0, 0, 0, 0);
                        }
                        v397 = *(ptr_u *)v385;
                        v398 = (void *)v397 + v392;
                        v399 = *(ptr_u *)(*(uint64_u *)v398 + 64);
                        *(uint32_u *)v396 = v399->f0x0_32;
                        *(uint32_u *)(v396 + 4) = v399->f0xd0_8;
                        v400 = v396 + 8;
                        *(uint32_u *)v400 = v399->f0x10_32;
                        v401 = v396 + 12;
                        *(uint32_u *)v401 = v399->f0xd4_8;
                        v402 = *(uint32_u *)v384;
                        if ((v402 & 0xf) == 7) {
                            v403 = v402;
                        } else {
                            *(uint32_u *)(v396 + 16) = v399->f0x20_32;
                            *(uint32_u *)(v396 + 20) = v399->f0xd8_8;
                            v403 = *(uint32_u *)v384;
                        }
                        v404 = v403 & 0xf;
                        *(uint64_u *)&local_7a0[64] = v389;
                        if (v404 <= 10) {
                            switch ((uint64_t)v404) {
                            case 0: case 1: case 2: case 6: case 7:
                                v405 = v396 + 144;
                                *(uint32_u *)v405 = 0;
                                v406 = v396 + 108;
                                *(uint32_u *)v406 = 0;
                                v407 = v396 + 80;
                                *(uint64_u *)v407 = 0xbf80000000000000;
                                if ((*(uint32_u *)v384 & 0xf) - 1 > 1) {
                                    v408 = 0;
                                } else {
                                    v408 = *(uint32_u *)(v398 + 52) >> 8;
                                }
                                *(float_u *)(v396 + 116) = (float)v408;
                                v409 = v396 + 124;
                                *(uint32_u *)v409 = *(uint32_u *)(v398 + 64);
                                if ((*(uint32_u *)v384 & 0xf) - 1 > 1) {
                                    v410 = 0xffffffff;
                                } else {
                                    v410 = *(uint32_u *)(v398 + 60);
                                }
                                v411 = v396 + 96;
                                *(float_u *)v411 = (float)(int64_t)(uint64_t)v410;
                                v412 = *(uint32_u *)v384 & 0xf;
                                if (v412 == 1) {
                                    v413 = *(uint32_u *)(v398 + 56) & 0x3fffffff;
                                } else {
                                    if (v412 == 6) {
                                        v414 = *(uint32_u *)(v398 + 48);
                                        v415 = (struct s_1416ef290_88 *)sub_144ed9020((uint16_t)v414);
                                        v416 = (struct s_1416ef290_89 *)sub_1455b5580(*(uint32_u *)&g_14840d8ac);
                                        *(float_u *)(v396 + 128) = (float)(int64_t)(((v416->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5) & 0xffffffff);
                                        v417 = sub_144da2350(sub_144da8e10(*(uint64_u *)&g_14840dc80));
                                        *(uint32_u *)&local_7c2[6] = v414 >> 25;
                                        if (v415 == NULL) {
                                            *(uint32_u *)&local_828[76] = 0;
                                        } else {
                                            *(uint32_u *)&local_828[96] = v417;
                                            v418 = VCALL(v415, 3)(v415, __noarg, v389);
                                            v397 = *(ptr_u *)v385;
                                            if ((uint32_t)v418 == 0) {
                                                v419 = v415->f0x48_64;
                                                *(uint32_u *)&local_828[76] = (__clobbered_rdx & 0xffffffffffffff00) | ((v419 != 0) & *(uint8_t *)((void *)v397 + v392 + 50));
                                                if (v419 == 0) {
                                                    v417 = *(uint32_u *)&local_828[96];
                                                } else if ((*(uint32_u *)&local_7c2[6] & 7) != v415->f0x98_8) {
                                                    v417 = *(uint32_u *)&local_828[96];
                                                } else {
                                                    v417 = sub_144da2350(sub_144da8e10(v419));
                                                }
                                            } else {
                                                *(uint32_u *)&local_828[76] = 0;
                                                v417 = *(uint32_u *)&local_828[96];
                                            }
                                        }
                                        *(float_u *)(v396 + 132) = (float)(int64_t)(uint64_t)(uint32_t)v417;
                                        v420 = (struct s_1416ef290_91 *)v397->f0x28_64;
                                        v421 = (struct s_1416ef290_112 *)VCALL(v420, 37)(v420);
                                        v422 = *(ptr_u *)v385;
                                        v423 = (void *)v422 + v392;
                                        v424 = (*(uint32_u *)(v423 + 48) >> 17) & 0xff;
                                        *(float_u *)v407 = (float)(int32_t)(*(uint8_t *)&local_828[76] + ((uint64_t)v424 << 1));
                                        v425 = *(uint32_u *)(v423 + 52);
                                        *(float_u *)(v396 + 84) = (float)(int32_t)(v425 & 0x1fffff);
                                        *(uint64_u *)(v396 + 88) = v_sitof32x4(v_add32x4(v380, v_lshrv32x4(v_shuffle32x4((uint128_t)v425, (uint128_t)v425, 0, 0, 0, 0), 0x1a00000015) & u128(0x1f0000001f, 0x1f0000001f)));
                                        *(float_u *)v411 = (float)(int64_t)(uint64_t)v399->f0x68_32;
                                        *(float_u *)(v396 + 100) = (float)(int32_t)(uint32_t)v399->f0xea_8;
                                        v426 = v422->f0x10_32;
                                        if (v424 >= v421->f0x118_16) {
                                            v413 = 0;
                                        } else {
                                            v413 = *(uint32_u *)(v421->f0x110_64 + ((uint64_t)v424 << 2));
                                        }
                                        if (v420->f0x138_8 == 0) {
                                            *(uint32_u *)&local_828[76] = v426;
                                            v427 = (struct s_1416ef290_114 *)sub_144ee02a0(v420);
                                            v428 = *(uint32_u *)&local_828[76];
                                        } else {
                                            v428 = v426;
                                            v427 = (void *)v420 + 544;
                                        }
                                        v429 = (uint8_t)*(uint32_u *)&local_7c2[6] & 7;
                                        if (v428 == -1) {
                                            *(uint32_u *)(v396 + 112) = 0;
                                            *(uint32_u *)(v396 + 120) = 0;
                                            v430 = 0;
                                        } else {
                                            v431 = v424 << 3;
                                            v432 = (uint32_t)v429 << 1;
                                            *(float_u *)(v396 + 112) = (float)(int32_t)(uint32_t)*(uint16_u *)(v432 + (v427->f0x8_64 + v431));
                                            *(float_u *)(v396 + 120) = (float)(int32_t)(uint32_t)*(uint16_u *)(v432 + (v431 + v427->f0x18_64));
                                            v430 = (*(uint64_u *)(v427->f0x20_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5;
                                        }
                                        v379 = *(uint64_u *)&local_828[80];
                                        *(float_u *)v409 = (float)(int64_t)(uint64_t)v430;
                                        v433 = *(uint32_u *)((void *)v421 + ((uint64_t)v429 << 2) + 200);
                                        if ((~v433 & 0x3fffff) == 0) {
                                            v434 = 0;
                                        } else {
                                            v435 = (void *)sub_145177620(v433);
                                            if (v435 == NULL) {
                                                v434 = 0;
                                            } else {
                                                v436 = *(ptr_u *)v435;
                                                v437 = (struct s_1416ef290_116 *)VTCALL(v436, 1)(v435, v436, u128(0x1f0000001f, 0x1f0000001f), v422);
                                                v434 = (v437->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5;
                                            }
                                        }
                                        v438 = (float)(int64_t)(uint64_t)v434;
                                        v439 = 136;
                                        goto L_b320;
                                    }
                                    if (v412 != 2) {
                                        v440 = v398 + 32;
                                        v441 = *(ptr_u *)v440;
                                        if (v441 == NULL) {
                                            v442 = 0;
                                            goto L_b339;
                                        }
                                        v443 = *(uint16_u *)(*(uint64_u *)v441 + 3348);
                                        if ((uint8_t)sub_1455bb5c0(v443) == 0) {
                                            if ((uint8_t)sub_1455bb5e0(v443) != 0) {
                                                *(uint32_u *)v405 = 0x3f800000;
                                                *(float_u *)v411 = (float)(int64_t)(uint64_t)v399->f0x64_32;
                                                *(float_u *)(v396 + 100) = (float)(int32_t)(uint32_t)v399->f0xe9_8;
                                                *(float_u *)(v396 + 148) = (float)(int32_t)(uint32_t)*(uint16_u *)(v398 + 53);
                                                sub_143266270(*(uint64_u *)v440, v396 + 112);
                                                v442 = 0;
                                                goto L_b339;
                                            }
                                            if ((uint8_t)sub_1455bb600(v443) == 0) {
                                                v444 = *(ptr_u *)(v398 + 8);
                                                if (v444 == NULL) {
                                                    v445 = 0.0f;
                                                } else {
                                                    v445 = (float)(int32_t)((uint32_t)(v444->f0x8_64 >> 39) & 1);
                                                }
                                                *(float_u *)(v396 + 100) = v445;
                                                v442 = 0;
                                                goto L_b339;
                                            }
                                            v446 = (struct s_1416ef290_91 *)v397->f0x28_64;
                                            *(uint32_u *)v405 = 0x40000000;
                                            *(float_u *)v411 = (float)(int64_t)(uint64_t)v399->f0x60_32;
                                            *(float_u *)(v396 + 100) = (float)(int32_t)(uint32_t)v399->f0xe8_8;
                                            v447 = v396 + 148;
                                            *(float_u *)v447 = (float)(int32_t)(uint32_t)*(uint16_u *)(v398 + 53);
                                            v448 = (struct s_1453b5260_1 *)sub_144e319c0(80, 6, 1);
                                            sub_1453b5260(*(uint64_u *)(*(uint64_u *)v385 + v392 + 32), v448);
                                            sub_144e4b670(v448, 80);
                                            *(float_u *)(v396 + 112) = (float)(int64_t)(uint64_t)(uint32_t)sub_144da2350(sub_144da8e10(v448));
                                            *(float_u *)(v396 + 136) = (float)(int32_t)(uint32_t)(uint8_t)sub_1453b5690(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v385 + v392 + 32) + 3348));
                                            *(uint32_u *)(v396 + 140) = (((uint32_t)v446->f0x123_8 & 4) << 29) | (v446->f0xc0_32 & 0x7fffffff);
                                            if (v446->f0x138_8 != 27) {
                                                v449 = 0xbf800000;
                                            } else {
                                                v449 = *(uint32_u *)v447;
                                            }
                                            *(uint32_u *)(v396 + 160) = v449;
                                            if ((v446->f0x124_8 & 8) == 0) {
                                                v450 = 0.0f;
                                            } else {
                                                v450 = (float)(int64_t)(uint64_t)v446->f0x108_32;
                                            }
                                            v379 = *(uint64_u *)&local_828[80];
                                            *(float_u *)(v396 + 164) = v450;
                                            v442 = 0;
                                            goto L_b339;
                                        }
                                        v413 = *(uint32_u *)(v397->f0x28_64 + 228);
                                    } else {
                                        *(float_u *)v407 = (float)(int32_t)(uint32_t)*(uint8_t *)(v398 + 51);
                                        *(float_u *)(v396 + 84) = (float)(int32_t)(uint32_t)*(uint8_t *)(v398 + 52);
                                        if (v399->f0x125_8 == 0) {
                                            *(uint32_u *)(v396 + 88) = 0;
                                            v451 = 0.0f;
                                        } else {
                                            *(float_u *)(v396 + 88) = (float)(int64_t)(uint64_t)v399->f0x84_32;
                                            v451 = (float)(int32_t)(uint32_t)v399->f0xf1_8;
                                        }
                                        *(float_u *)(v396 + 92) = v451;
                                        v413 = *(uint32_u *)(v398 + 56) & 0x3fffffff;
                                    }
                                }
                                v452 = *(ptr_u *)(v398 + 8);
                                if (v452 == NULL) {
                                    v438 = 0.0f;
                                    v439 = 100;
                                } else {
                                    v438 = (float)(int32_t)((uint32_t)(v452->f0x8_64 >> 39) & 1);
                                    v439 = 100;
                                }
                            L_b320:
                                *(float_u *)(v396 + v439) = v438;
                                if (v413 == 0) {
                                    v442 = 0;
                                } else if ((uint8_t)sub_144e3e340(v413) == 0) {
                                    v442 = 0;
                                } else {
                                    v442 = sub_144e3e2b0(v413);
                                }
                            L_b339:
                                v453 = v442 != 0;
                                if (v453) {
                                    v454 = 0x3f800000;
                                } else {
                                    v454 = 0;
                                }
                                *(uint32_u *)(v396 + 104) = v454;
                                if (!v453) {
                                    v442 = *(uint64_u *)&g_14840dc90;
                                }
                                *(float_u *)v406 = (float)(int64_t)(uint64_t)(uint32_t)sub_144da2350(sub_144da8e10(v442));
                                v455 = *(ptr_u *)(*(uint64_u *)v385 + v392 + 8);
                                if (v455 != NULL && (int64_t)v455->f0x8_64 <= -1) {
                                    v456 = *(uint32_u *)*(uint64_u *)(v455->f0x0_64 + 24);
                                    if ((v456 >> 29) & 1) {
                                        *(uint32_u *)(v396 + 24) = (v456 >> 17) & 0xfff;
                                        *(uint32_u *)(v396 + 28) = 0;
                                        break;
                                    }
                                }
                                *(uint32_u *)(v396 + 24) = v399->f0x50_32;
                                *(uint32_u *)(v396 + 28) = v399->f0xe4_8;
                                *(uint32_u *)(v396 + 32) = v399->f0x40_32;
                                *(uint32_u *)(v396 + 36) = v399->f0xe0_8;
                                if (v399->f0x119_8 != 0 && v399->f0x115_8 != 0) {
                                    *(uint32_u *)(v396 + 40) = v399->f0x54_32;
                                    *(uint32_u *)(v396 + 44) = v399->f0xe5_8;
                                    *(uint32_u *)(v396 + 48) = v399->f0x44_32;
                                    *(uint32_u *)(v396 + 52) = v399->f0xe1_8;
                                }
                                break;
                            case 3:
                                v457 = (struct s_1416ef290_91 *)v397->f0x28_64;
                                *(uint32_u *)(v396 + 32) = v399->f0x60_32;
                                *(uint32_u *)(v396 + 36) = v399->f0xe8_8;
                                sub_1453b5260(*(uint64_u *)(v398 + 32), v396 + 80);
                                *(uint32_u *)(v396 + 140) = (((uint32_t)v457->f0x123_8 & 4) << 29) | (v457->f0xc0_32 & 0x7fffffff);
                                v458 = v457->f0x138_8;
                                if (v458 != 27) {
                                    if (v458 != 6) {
                                        v459 = -1.0f;
                                        goto L_b298;
                                    }
                                }
                                v460 = *(uint32_u *)(*(uint64_u *)v385 + 48);
                                if (v460 == -1) {
                                    v459 = -1.0f;
                                } else {
                                    v459 = (float)(int64_t)(uint64_t)v460;
                                }
                            L_b298:
                                *(float_u *)(v396 + 160) = v459;
                                if ((v457->f0x124_8 & 8) == 0) {
                                    v461 = 0.0f;
                                    v379 = *(uint64_u *)&local_828[80];
                                    *(float_u *)(v396 + 164) = v461;
                                } else {
                                    v462 = (float)(int64_t)(uint64_t)v457->f0x108_32;
                                    v379 = *(uint64_u *)&local_828[80];
                                    *(float_u *)(v396 + 164) = v462;
                                }
                                break;
                            case 4:
                                *(uint32_u *)(v396 + 32) = v399->f0x60_32;
                                *(uint32_u *)(v396 + 36) = v399->f0xe8_8;
                                *(uint32_u *)(v396 + 24) = v399->f0x70_32;
                                *(uint32_u *)(v396 + 28) = v399->f0xec_8;
                                v463 = sub_140ff9100();
                                *(uint128_t *)local_828 = *(uint128_u *)sub_1435a2860();
                                *(v256_u *)(v396 + 80) = *(v256_u *)v463;
                                *(uint128_u *)(v396 + 128) = *(uint128_t *)local_828;
                                v464 = *(ptr_u *)(*(uint64_u *)v385 + v392 + 32);
                                v465 = (struct s_1416ef290_93 *)v464->f0x0_64;
                                v466 = (struct s_1416ef290_94 *)v465->f0x0_64;
                                v467 = sub_144f29860(v466, 0x6b1c4332, 3);
                                if ((uint8_t)v467 == 0) {
                                    v467 = sub_144f29860(v466, 0x6b1c4332, 0);
                                    if ((uint8_t)v467 == 0) {
                                        v467 = sub_144f29860(v466, 0x6b1c4332, 1);
                                        if ((uint8_t)v467 == 0) {
                                            v468 = 0x3f800000;
                                            goto L_b278;
                                        }
                                    }
                                }
                                v469 = (void *)v465->f0xc88_64;
                                v470 = v466->f0x50_64 + ((uint32_t)(uint8_t)v467 << 4);
                                v468 = *(uint32_u *)(*(uint64_u *)(v464->f0x8_64 + ((uint64_t)*(uint16_u *)(v470 - 8) << 3)) + *(uint16_u *)(v469 + (uint64_t)*(uint16_u *)v469 * 24 + (uint64_t)*(uint16_u *)(v470 - 6) * 24 + 12));
                            L_b278:
                                v471 = sub_144f29860(v466, 0x42c685dd, 3);
                                if ((uint8_t)v471 == 0) {
                                    v471 = sub_144f29860(v466, 0x42c685dd, 0);
                                    if ((uint8_t)v471 == 0) {
                                        v471 = sub_144f29860(v466, 0x42c685dd, 1);
                                        if ((uint8_t)v471 == 0) {
                                            v472 = 1.0f;
                                            *(uint32_u *)(v396 + 160) = v468;
                                            v379 = *(uint64_u *)&local_828[80];
                                            *(float_u *)(v396 + 164) = v472;
                                            break;
                                        }
                                    }
                                }
                                v473 = (void *)v465->f0xc88_64;
                                v474 = v466->f0x50_64 + ((uint32_t)(uint8_t)v471 << 4);
                                v475 = *(float_u *)(*(uint64_u *)(v464->f0x8_64 + ((uint64_t)*(uint16_u *)(v474 - 8) << 3)) + *(uint16_u *)(v473 + (uint64_t)*(uint16_u *)v473 * 24 + (uint64_t)*(uint16_u *)(v474 - 6) * 24 + 12));
                                *(uint32_u *)(v396 + 160) = v468;
                                v379 = *(uint64_u *)&local_828[80];
                                *(float_u *)(v396 + 164) = v475;
                                break;
                            case 5:
                                v476 = (struct s_1416ef290_91 *)v397->f0x28_64;
                                v477 = v476->f0x160_64;
                                v478 = v476->f0x170_64;
                                if (v477 == 0) {
                                    v479 = 0;
                                } else {
                                    v479 = sub_144da2350(sub_144da8e10(v477));
                                }
                                *(float_u *)(v396 + 80) = (float)(int64_t)(uint64_t)(uint32_t)v479;
                                if (v478 == 0) {
                                    v480 = 0;
                                } else {
                                    v480 = (uint32_t)sub_144da2350(sub_144da8e10(v478));
                                }
                                *(float_u *)(v396 + 84) = (float)(int64_t)(uint64_t)v480;
                                v481 = v476->f0x168_64;
                                v482 = v476->f0x178_64;
                                if (v481 == 0) {
                                    v483 = 0;
                                } else {
                                    v483 = sub_144da2350(sub_144da8e10(v481));
                                }
                                v379 = *(uint64_u *)&local_828[80];
                                *(float_u *)(v396 + 128) = (float)(int64_t)(uint64_t)(uint32_t)v483;
                                if (v482 == 0) {
                                    v484 = 0;
                                    *(float_u *)(v396 + 132) = (float)(int64_t)(uint64_t)v484;
                                } else {
                                    v485 = (uint32_t)sub_144da2350(sub_144da8e10(v482));
                                    *(float_u *)(v396 + 132) = (float)(int64_t)(uint64_t)v485;
                                }
                                break;
                            case 8:
                                break;
                            case 9:
                                v486 = *(uint64_u *)&g_14a943aa0;
                                v487 = *(ptr_u *)(v398 + 32);
                                v488 = *(ptr_u *)(v398 + 40);
                                *(uint32_u *)v400 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148562690 + 40) + 24) - v486) >> 5);
                                *(uint32_u *)v401 = v487->f0x28_16;
                                *(uint32_u *)(v396 + 16) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v488->f0x288_64 + 40) + 24) - v486) >> 5);
                                v489 = (uint32_t)sub_144dacfe0(v487->f0x24_8);
                                v490 = *(ptr_u *)&local_7a0[32];
                                v491 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v489) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
                                v492 = (uint128_t)as_u32(as_f32((uint32_t)v491) / (float)v489);
                                *(uint128_u *)(v396 + 80) = v_shuffle32x4((uint128_t)v491, v_shuffle32x4(v492, v492, 0, 0, 0, 0), 0, 0, 4, 5);
                                v493 = v487->f0x50_32;
                                v494 = *(uint128_t *)((void *)v487 + 64);
                                v379 = *(uint64_u *)&local_828[80];
                                *(uint64_u *)(v396 + 96) = v494;
                                *(uint32_u *)(v396 + 104) = (uint32_t)(v494 >> 64);
                                *(uint32_u *)(v396 + 108) = v493;
                                *(float_u *)(v396 + 112) = (float)*(int32_u *)v490;
                                break;
                            case 10:
                                v495 = *(ptr_u *)(v398 + 32);
                                v496 = *(ptr_u *)(v398 + 40);
                                *(uint32_u *)v400 = v495->f0x28_16;
                                *(uint32_u *)v401 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v496->f0x288_64 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                                sub_141736b20(local_828, v495->f0x8c_32);
                                v379 = *(uint64_u *)&local_828[80];
                                v497 = (float)(int32_t)(uint32_t)v495->f0x25_8;
                                v498 = *(uint64_u *)&g_14a943aa8;
                                v499 = (float)(int64_t)(((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_828[16] + 40) + 24) - v498) >> 5) & 0xffffffff);
                                v500 = (float)(int64_t)(((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_828[8] + 40) + 24) - v498) >> 5) & 0xffffffff);
                                *(float_u *)(v396 + 80) = (float)(int64_t)(((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_828 + 40) + 24) - v498) >> 5) & 0xffffffff);
                                *(float_u *)(v396 + 84) = v500;
                                *(float_u *)(v396 + 88) = v499;
                                *(float_u *)(v396 + 92) = v497;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v501 = *(uint64_u *)v385 + v392;
                        v502 = *(uint32_u *)(v501 + 16);
                        v503 = *(uint32_u *)(v501 + 20);
                        v504 = v502 != -1 ? v502 : *(uint32_u *)&local_7c2[14];
                        v505 = v503 != -1 ? v503 : (uint32_t)*(uint64_u *)&local_828[88];
                        *(uint64_u *)&local_828[88] = v505;
                        *(float_u *)(v396 + 172) = (float)v505;
                        *(uint32_u *)(v396 + 56) = v504;
                        v506 = ((*(uint32_u *)(*(uint64_u *)&g_1484207c8 + 24) - *(uint32_u *)&g_14a943aa0) >> 5) & 0xffffff;
                        v507 = sub_1400751b0();
                        v508 = *(ptr_u *)&local_7a0[64];
                        *(uint32_u *)(v396 + 60) = ((uint32_t)v507 << 24) | v506;
                        v509 = v399->f0x138_32;
                        *(uint32_u *)(v396 + 64) = (uint32_t)(uint64_t)v508;
                        v510 = v509 >> 10;
                        *(uint32_u *)(v396 + 68) = v510;
                        v511 = *(ptr_u *)&g_1484207c0;
                        v512 = (uint32_t)v511->f0xc_16 & 0xfff;
                        sub_14503ca90(*(uint64_u *)v387, (uint32_t)v393, (uint32_t)((uint64_t)v508 + v379) * v512 + v511->f0x18_64, v512, v510);
                        *(uint32_u *)(v396 + 76) = *(uint32_u *)&local_7c2[10];
                        *(float_u *)(v396 + 168) = v390;
                        v513 = *(ptr_u *)(*(uint64_u *)v385 + v392);
                        *(uint32_u *)(v396 + 72) = (uint32_t)((*(uint64_u *)(v513->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                        if ((uint16_t)(v513->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v514 = (struct s_1416ef290_126 *)local_830;
                            v514->f0x121a4_8 = 1;
                            *(uint32_u *)local_828 = 0xffffffff;
                            *(uint16_u *)&local_828[4] = 0xffff;
                            sub_144dbce00(v514, 0, v513, local_828, 259);
                        }
                        v515 = *(ptr_u *)v387;
                        *(uint64_u *)&local_7a0[32] = *(uint64_u *)&local_7a0[32] + 4;
                        v389 = v510 + (uint32_t)(uint64_t)v508;
                        v393 = v393 + 1;
                        if (v393 >= (v515->f0x18_32 & 0x7fffffff)) break;
                        v391 = v504;
                        v392 = v392 + 72;
                    }
                    v386 = *(ptr_u *)v385;
                }
                v516 = *(ptr_u *)&g_14840dc78;
                if (v516 != NULL) {
                    v517 = (struct s_1416ef290_128 *)v386->f0x28_64;
                    if (v517 != NULL && *(uint32_u *)local_838 < (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1023 : 383)) {
                        v518 = *(uint8_t *)&g_14840d8e1;
                        v519 = *(uint32_u *)v384 & 0xf;
                        if ((((v519 - 3 < 4) | v518) & 1) != 0 || (v517->f0x12a_8 & 0x10) != 0 || (v517->f0x12c_8 & 1) != 0) {
                            if (v519 == 3) {
                                v520 = v517->f0x138_8;
                                if ((v520 == 27 || v520 == 6) && v386->f0x34_32 != -1) {
                                    if ((v517->f0x33d_8 & 0x10) != 0) {
                                        v521 = (void *)v517 + 664;
                                    } else {
                                        v521 = (void *)(v517->f0x220_64 + 144);
                                    }
                                    v522 = (uint64_t)v386->f0x30_32 << 6;
                                    v523 = (struct s_144d9d730_0 *)(*(uint64_u *)v521 + v522);
                                    v524 = sub_1400751b0();
                                    sub_144d9d730(v523, v516 + ((uint64_t)((uint32_t)v524 * *(uint32_u *)local_838) << 6));
                                    if ((v518 & 1) == 0) {
                                        *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                        goto L_b404;
                                    }
                                    if ((v517->f0x33d_8 & 0x10) != 0) {
                                        v525 = (void *)v517 + 672;
                                    } else {
                                        v525 = (void *)(v517->f0x220_64 + 144);
                                    }
                                    v526 = *(ptr_u *)v525;
                                    if (v526 == NULL) {
                                        v527 = sub_1400751b0();
                                        v528 = (uint32_t)v527 * *(uint32_u *)local_838;
                                    } else {
                                        v529 = sub_1400751b0();
                                        v528 = (uint32_t)v529 * *(uint32_u *)local_838;
                                        v523 = v526 + v522;
                                    }
                                    sub_144d9d730(v523, v516 + (v528 << 6) + 64);
                                    v379 = *(uint64_u *)&local_828[80];
                                    goto L_b389;
                                }
                            }
                            VCALL(v517, 20)(v517, local_828);
                            v530 = v517->f0x138_8;
                            if (v530 <= 25) {
                                if (((uint32_t)0x38410 >> ((uint32_t)v530 & 0x1f)) & 1) {
                                    v531 = (v517->f0x1a0_8 & 1) == 0;
                                    v532 = (void *)v517 + 336;
                                    v533 = (void *)v517 + 64;
                                } else {
                                    if (v530 != 25) goto L_1416f1909;
                                    v531 = (v517->f0x6c4_8 & 0x20) == 0;
                                    v532 = (void *)v517 + 1440;
                                    v533 = (void *)v517 + 336;
                                }
                                v534 = v531 ? (uint64_t)v533 : (uint64_t)v532;
                                v535 = *(uint128_t *)(v534 + 16);
                                v536 = *(uint128_t *)(v534 + 32);
                                v537 = *(uint128_t *)(v534 + 48);
                                v538 = v_fadd32x4(v_shuffle32x4(v535, v_shuffle32x4(v536, v535, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v539 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v537, v537, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)local_828 = v_fmul32x4(v538, *(uint128_u *)v534);
                                *(uint128_t *)&local_828[16] = v_fmul32x4(v538, v535);
                                *(uint128_t *)&local_828[32] = v_fmul32x4(v538, v536);
                                *(uint128_t *)&local_828[48] = v_fmuladd32x4(v_shuffle64x2(v539, v539, 1, 3), 0x4200000042000000, v537);
                                goto L_b373;
                            }
                        L_1416f1909:
                            if ((int16_t)v517->f0x14_16 <= -1 && (v517->f0x33d_8 & 4) != 0) {
                                sub_144d9d730(((uint32_t)*(uint16_u *)(*(uint64_u *)v385 + 53) << 6) + v517->f0x298_64, local_828);
                            }
                        L_b373:
                            v516 = *(ptr_u *)&g_14840dc78;
                            v540 = sub_1400751b0();
                            v541 = *(v256_u *)local_828;
                            v542 = v516 + ((uint64_t)((uint32_t)v540 * *(uint32_u *)local_838) << 6);
                            *(v256_u *)(v542 + 32) = *(v256_u *)&local_828[32];
                            *(v256_u *)v542 = v541;
                            if (*(uint8_t *)&g_14840d8e1 != 1) {
                                *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                goto L_b404;
                            }
                        L_b389:
                            v543 = *(uint32_u *)v384 & 0xf;
                            if (v543 > 6) {
                                *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                            } else {
                                if (!(lshr32(55, v543) & 1)) {
                                    if (v543 != 3) goto L_1416f1b5e;
                                    v544 = v517->f0x138_8;
                                    if (v544 > 17) {
                                        *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                        goto L_b404;
                                    }
                                    if (!(((uint32_t)0x38410 >> ((uint32_t)v544 & 0x1f)) & 1)) {
                                        *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                        goto L_b404;
                                    }
                                }
                                if (v517->f0x138_8 == 25) {
                                    v545 = *(uint128_t *)((void *)v517 + 896);
                                    v546 = *(uint128_t *)((void *)v517 + 912);
                                    v547 = *(uint128_t *)((void *)v517 + 928);
                                    v548 = v_fadd32x4(v_shuffle32x4(v545, v_shuffle32x4(v546, v545, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v549 = v_fmul32x4(v548, *(uint128_u *)((void *)v517 + 880));
                                    v550 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v547, v547, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v551 = sub_1400751b0();
                                    v552 = v516 + ((uint64_t)((uint32_t)v551 * *(uint32_u *)local_838) << 6);
                                    *(uint128_t *)(v552 + 64) = v549;
                                    *(uint128_t *)(v552 + 80) = v_fmul32x4(v548, v545);
                                    *(uint128_t *)(v552 + 96) = v_fmul32x4(v548, v546);
                                    *(uint128_t *)(v552 + 112) = v_fmuladd32x4(v_shuffle64x2(v550, v550, 1, 3), 0x4200000042000000, v547);
                                    v380 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                    *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                    goto L_b404;
                                }
                                if ((int16_t)v517->f0x14_16 <= -1) {
                                    v553 = sub_1400751b0();
                                    v554 = v516 + ((uint64_t)((uint32_t)v553 * *(uint32_u *)local_838) << 6);
                                    v555 = *(v256_u *)v554;
                                    *(v256_u *)&local_828[32] = *(v256_u *)(v554 + 32);
                                    *(v256_u *)local_828 = v555;
                                    if ((v517->f0x33d_8 & 4) != 0) {
                                        v556 = (void *)v517->f0x2a0_64;
                                        if (v556 != NULL) {
                                            sub_144d9d730(v556 + ((uint32_t)*(uint16_u *)(*(uint64_u *)v385 + 53) << 6), local_828);
                                        }
                                    }
                                    v557 = sub_1400751b0();
                                    v558 = *(v256_u *)&local_828[32];
                                    v559 = v516 + ((uint64_t)((uint32_t)v557 * *(uint32_u *)local_838) << 6);
                                    *(v256_u *)(v559 + 64) = *(v256_u *)local_828;
                                    *(v256_u *)(v559 + 96) = v558;
                                    *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                    goto L_b404;
                                }
                            L_1416f1b5e:
                                VCALL(v517, 21)(v517, local_828);
                                v560 = *(ptr_u *)&g_14840dc78;
                                v561 = sub_1400751b0();
                                v562 = *(v256_u *)&local_828[32];
                                v563 = v560 + ((uint64_t)((uint32_t)v561 * *(uint32_u *)local_838) << 6);
                                *(v256_u *)(v563 + 64) = *(v256_u *)local_828;
                                *(v256_u *)(v563 + 96) = v562;
                                *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                            }
                        }
                    }
                }
            L_b404:
                v377 = *(ptr_u *)&local_7a0[56];
                v378 = *(uint64_u *)&local_7a0[48];
                v379 = (uint32_t)v389 + (uint32_t)v379;
            continue_b405:
                v377 = (void *)v377 + 16;
            } while ((uint64_t)v377 != v378);
        }
        v564 = *(uint64_u *)&g_14840dc78;
        if (v564 != 0) {
            v565 = sub_1400751b0();
            sub_144e4b670(v564, (uint64_t)((uint32_t)*(uint64_u *)local_838 * (uint32_t)v565) << 6);
        }
        v566 = *(ptr_u *)&g_148406378;
        if (v566 != NULL && (uint16_t)(v566->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v567 = (struct s_1416ef290_132 *)local_830;
            v567->f0x121a4_8 = 1;
            *(uint32_u *)local_828 = 0xffffffff;
            *(uint16_u *)&local_828[4] = 0xffff;
            sub_144dbce00(v567, 0, v566, local_828, 281);
        }
        if (*(uint32_u *)&g_14840c804 != 0) {
            v568 = *(ptr_u *)&g_148406370;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v568, local_828) != 0) {
                v569 = (struct s_1416ef290_135 *)v568->f0x0_64;
                v570 = ((uint32_t)v569->f0xc_16 & 0xfff) * v569->f0x8_32;
                *(uint32_u *)&local_828[12] = v570;
                *(uint32_u *)&local_828[8] = v570;
            }
            memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_14840c808, (uint64_t)*(uint32_u *)&g_14840c804 * 176);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e8abd0(local_828);
            v571 = *(ptr_u *)&g_148406370;
            v572 = *(ptr_u *)((void *)v571 + ((uint64_t)(uint32_t)sub_144e6cf90(v571) << 3));
            if (v572 != NULL && (uint16_t)(v572->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v573 = (struct s_1416ef290_138 *)local_830;
                v573->f0x121a4_8 = 1;
                *(uint32_u *)local_758 = 0xffffffff;
                *(uint16_u *)&local_758[4] = 0xffff;
                sub_144dbce00(v573, 0, v572, local_758, 259);
            }
        }
        v574 = *(ptr_u *)&g_148406378;
        if (v574 != NULL) {
            v575 = *(uint32_u *)&g_14840c814;
            if (v575 != 0) {
                v576 = *(uint64_u *)&g_14840c818;
                v577 = (struct s_1416ef290_140 *)local_830;
                v577->f0x121a4_8 = 1;
                *(uint32_u *)local_828 = 1;
                *(uint64_u *)&local_828[8] = v576;
                *(uint64_u *)&local_828[16] = ((uint64_t)v575 << 3) + ((uint64_t)v575 << 4);
                *(uint32_u *)local_758 = 0;
                *(ptr_u *)&local_758[8] = v574;
                *(uint64_u *)&local_758[16] = 0;
                *(uint128_u *)&local_758[32] = 0;
                *(uint128_u *)&local_758[44] = 0;
                *(uint64_u *)&local_828[24] = 0;
                *(uint64_u *)&local_758[24] = 0xffffffffffffffff;
                sub_1452dd400(v577, local_758, local_828);
                v574 = *(ptr_u *)&g_148406378;
                if (v574 == NULL) goto L_b464;
            }
            if ((uint16_t)(v574->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v578 = (struct s_1416ef290_141 *)local_830;
                v578->f0x121a4_8 = 1;
                *(uint32_u *)local_828 = 0xffffffff;
                *(uint16_u *)&local_828[4] = 0xffff;
                sub_144dbce00(v578, 0, v574, local_828, 259);
            }
        }
    L_b464:
        if (*(uint8_t *)&g_14840d8b2 != 1) {
            v579 = *(uint64_u *)&local_7a0[40] + 4776;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v580 = (struct s_143260db0_0 *)sub_144e6b090(*(uint64_u *)v579);
            sub_1455648b0();
            v581 = *(uint32_u *)&local_408[20];
            v582 = *(uint64_u *)&local_7c2[26];
            v583 = *(uint64_u *)&local_6d8[72];
            v584 = *(uint64_u *)&local_688[264];
            *(uint64_u *)local_448 = *(uint64_u *)&local_408[24];
            *(uint32_u *)&local_448[8] = v581;
            v585 = *(uint32_u *)&local_7c2[22];
            *(uint64_u *)local_458 = v582;
            *(uint64_u *)local_468 = v583;
            *(uint64_u *)local_478 = v584;
            *(uint32_u *)&local_458[8] = v585;
            *(uint32_u *)&local_468[8] = *(uint32_u *)&local_6d8[68];
            *(uint32_u *)&local_478[8] = *(uint32_u *)&local_688[260];
            sub_143260db0(v580, local_478, local_468, local_458, local_448);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v586 = (void *)*(uint64_t __seg_gs *)0x58;
            v587 = *(ptr_u *)v586;
            v588 = (struct s_144e6b090_0 *)v587->f0x1108_64;
            sub_145378ae0(*(uint64_u *)&g_14840d930, v587->f0x12a8_64, local_828, sub_143266480);
            sub_145207e20(*(uint64_u *)&g_14840d930, v588, local_828, sub_143266480);
            if (*(uint8_t *)(*(uint64_u *)(v586 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v589 = (void *)*(uint64_t __seg_gs *)0x58;
            v590 = (struct s_1416ef290_145 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)v589 + 4360));
            v591 = *(uint32_u *)&local_408[20];
            v592 = *(uint64_u *)&local_7c2[26];
            v593 = *(uint64_u *)&local_688[264];
            *(uint64_u *)local_408 = *(uint64_u *)&local_408[24];
            *(uint32_u *)&local_408[8] = v591;
            v594 = *(uint32_u *)&local_7c2[22];
            *(uint64_u *)local_418 = v592;
            v595 = *(uint64_u *)&local_6d8[72];
            *(uint32_u *)&local_418[8] = v594;
            v596 = *(uint32_u *)&local_6d8[68];
            *(uint64_u *)local_428 = v595;
            *(uint64_u *)local_438 = v593;
            *(uint32_u *)&local_428[8] = v596;
            *(uint32_u *)&local_438[8] = *(uint32_u *)&local_688[260];
            sub_143260db0(v590, local_438, local_428, local_418, local_408);
            if (*(uint8_t *)(*(uint64_u *)(v589 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1453d5db0(*(uint64_u *)&g_14840d938, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), local_828, sub_143266490);
            if ((uint8_t)(*(uint8_t *)(v590->f0x8_64 + 0x12295) - 3) <= 253) {
                sub_1406ce2b0(*(uint64_u *)&g_14840d940, v590, local_828, sub_140004380);
            }
        }
        sub_1454933c0(1 - *(uint32_u *)&g_14840d8a8, *(uint32_u *)&g_14840d8a0);
        sub_1402191c0();
        v597 = *(ptr_u *)&g_148420808;
        v597->vt->vf37(v597);
        v598 = ~*(uint32_u *)&g_14840d8a0 & 1;
        *(uint32_u *)&g_14840d8a0 = v598;
        sub_140bfaea0(v598);
        *(uint32_u *)&local_408[20] = 0;
        v599 = *(ptr_u *)&local_408[24];
        if ((void *)local_3e8 != v599 && v599 != NULL) {
            sub_144d9c130(v599);
        }
        *(uint32_u *)&local_7c2[22] = 0;
        v600 = *(ptr_u *)&local_7c2[26];
        if ((void *)local_7a0 != v600 && v600 != NULL) {
            sub_144d9c130(v600);
        }
        *(uint32_u *)&local_6d8[68] = 0;
        v601 = *(ptr_u *)&local_6d8[72];
        if ((void *)local_688 != v601 && v601 != NULL) {
            sub_144d9c130(v601);
        }
        *(uint32_u *)&local_688[260] = 0;
        v602 = *(ptr_u *)&local_688[264];
        if ((void *)local_578 != v602 && v602 != NULL) {
            sub_144d9c130(v602);
        }
    }
    return;
}
