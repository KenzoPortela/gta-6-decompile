#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3d480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14153edd0.h"
#include "unsorted/141a392a0.h"
#include "unsorted/141ca6c20.h"
#include "unsorted/1443538b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14592e6e0.h"
#include "unsorted/14592e7c0.h"
#include "unsorted/145bad0c0.h"

int8_t class_1465eaf10::vf10(struct s_141c3d480_1 *a2)
{
    struct s_141c3d480_33 *v1;
    uint32_t v2, v7, v8, v10, v32, v49, v68, v74, v75, v78, v80, v83, v85, v90, v96, v103, v104, v107,
        v108, v116, v118, v121, v172, v182, v184, v189, v217, v223, v232, v304, v403, v476, v483, v505,
        v510, v511, v512, v534, v579, v580, v581, v583, v584, v603;
    struct s_141c3d480_34 *v3, *v24, *v54, *v171, *v402;
    struct s_141c3d480_35 *v4;
    uint8_t v5, v9, v11, v14, v69, v70, v71, v72, v76, v77, v79, v82, v86, v87, v88, v92, v137, v169,
        v170, v173, v174, v175, v179, v191, v193, v383, v384, v385, v386, v404, v405, v406, v477, v506,
        v576;
    struct s_141c3d480_36 *v6, *v81, *v138, *v407;
    struct s_141c3d480_51 *v12;
    uint128_t v13, v15, v22, v25, v26, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v50, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v89, v119, v120, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v135,
        v136, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v177, v178, v183,
        v186, v187, v188, v190, v192, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v218, v219, v220, v221, v222,
        v225, v226, v227, v231, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v263, v264, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v305, v306, v307, v308, v309, v310, v311,
        v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327,
        v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343,
        v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359,
        v360, v361, v362, v367, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400,
        v401, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423,
        v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439,
        v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455,
        v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v475,
        v479, v480, v482, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495, v496, v497, v498,
        v499, v500, v501, v502, v503, v518, v519, v521, v522, v523, v524, v525, v526, v527, v528, v529,
        v530, v531, v532, v533, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547,
        v548, v549, v555, v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568,
        v575, v577, v578, v586, v587, v588, v593, v594, v595, v596, v597, v598;
    struct s_141c3d480_55 *v16;
    struct s_141c3d480_56 *v17;
    bool v18, v27, v139, v176, v181, v303, v507;
    v256_t v19, v20, v21, v98, v99, v101;
    uint64_t v23, v84, v112, v114, v133, v180, v228, v229, v256, v257, v259, v266, v267, v268, v269, v271,
        v294, v295, v296, v297, v301, v302, v408, v508, v569, v585, v590, v592, v600;
    float v31, v51, v73, v134, v216, v258, v260, v261, v262, v265, v270, v272, v273, v274, v287, v288,
        v289, v290, v291, v292, v293, v298, v299, v300, v363, v364, v365, v366, v368, v471, v472, v473,
        v474, v516, v517, v520, v535, v550, v551, v552, v553, v554, v572, v573, v574, v589, v599, v601,
        v602, v604;
    struct s_141c3d480_52 *v67;
    struct s_141c3d480_38 *v91;
    struct s_141c3d480_39 *v93;
    struct class_14633d7c0 *v94, *v95, *v117;
    void *v97, *v100, *v102, *v115, *v224, *v478, *v484, *v504, *v591;
    struct class_1465e2470 *v105;
    struct class_14633d7c0 *v106;
    struct s_141c3d480_40 *v109;
    uint16_t v110, v582;
    struct s_141c3d480_41 *v111, *v113;
    struct s_141c3d480_54 *v140;
    struct s_141c3d480_42 *v185;
    struct s_141c3d480_48 *v230;
    int32_t v481, v513, v515, v570, v571;
    struct s_141c3d480_46 *v485;
    struct s_141c3d480_47 *v509;
    int64_t v514;
    uint32_t local_58c;
    uint8_t local_585;
    uint32_t local_584;
    uint64_t local_580;
    uint8_t local_574[4];
    uint32_t local_570;
    uint8_t local_56c[4];
    uint128_t local_568;
    uint64_t local_558;
    uint64_t local_550;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[16];
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint8_t local_4c8[80];
    uint8_t local_478[216];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141c3d480_33 *)a2->f0x28_64;
    if (v1->f0x43_8 != 0) {
        v2 = 2;
    } else {
        v2 = this->f0xcc_32;
    }
    v3 = (struct s_141c3d480_34 *)a2->f0x38_64;
    v4 = (struct s_141c3d480_35 *)a2->f0x30_64;
    local_58c = v2;
    if (v3->f0xaa_8 != 0) {
        v5 = 1;
    } else {
        v5 = v3->f0xab_8;
    }
    v6 = (struct s_141c3d480_36 *)a2->f0x10_64;
    v7 = *(uint32_u *)(((char *)(sub_1412eed20(v6, v6->f0x1c_32 - 1))) + 328);
    v8 = v4->f0x114_32;
    local_580 = (uint64_t)v1;
    local_585 = v5;
    local_584 = v7;
    *(uint64_u *)local_4f8 = v8;
    if (v7 < v8) {
        if (v5 != 0) {
            v9 = 1;
        } else {
            v10 = v1->f0x34_32;
            if (v10 != 0) {
                v9 = v10;
            } else {
                v9 = this->f0xbc_32;
            }
        }
        v4->f0x114_32 = local_584;
        v4->f0xf0_64 = a2->f0x0_64;
        v4->f0x120_8 = v9;
        v11 = v1->f0x42_8;
        v12 = (struct s_141c3d480_51 *)sub_141a392a0(v6);
        if (v11 == 1) {
            v13 = v3->f0x84_32;
            v14 = v12->f0x14c_32;
            v15 = *(uint128_u *)(((char *)((void *)v3)) + 128) ^ u128(0x8000000080000000, 0x8000000080000000);
            v4->f0x123_8 = v4->f0x123_8 | 0x20;
            v16 = (struct s_141c3d480_55 *)sub_141a392a0(((struct s_140a584c0_0 *)(a2->f0x10_64)));
            *(uint128_t *)local_478 = *(uint128_t *)(((char *)((void *)v16)) + 16);
            v17 = (struct s_141c3d480_56 *)v16->f0x20_64;
            *(ptr_u *)&local_478[16] = v17;
            v18 = v17 == NULL;
            if (!v18) {
                v17->f0x10_32 = v17->f0x10_32 + 1;
            }
            *(v256_u *)&local_478[24] = *(v256_u *)(((char *)((void *)v16)) + 40);
            *(v256_u *)&local_478[56] = *(v256_u *)(((char *)((void *)v16)) + 72);
            v19 = *(v256_u *)(((char *)((void *)v16)) + 104);
            v20 = *(v256_u *)(((char *)((void *)v16)) + 136);
            v21 = *(v256_u *)(((char *)((void *)v16)) + 168);
            *(v256_u *)&local_478[180] = *(v256_u *)(((char *)((void *)v16)) + 196);
            *(v256_u *)&local_478[152] = v21;
            *(v256_u *)&local_478[120] = v20;
            *(v256_u *)&local_478[88] = v19;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_478[212] = v16->f0xe4_32 | 0x800;
            v22 = *(uint128_t *)(a2->f0x38_64 + 80);
            local_1d8 = 0;
            local_1c8 = v22;
            local_1e8 = u128(0x4120000041200000, 0x4120000041200000);
            local_1f8 = 0;
            sub_140a59550(local_4c8, &local_1c8, &local_1d8, &local_1e8, ((uint64_t)(&local_1f8)));
            v23 = *(uint64_u *)local_4c8;
            *(uint64_u *)&local_478[56] = v23;
            sub_14592e6e0(v4, ((struct s_14592e6e0_1 *)(local_478)));
            v4->f0x100_64 = v23;
            v24 = (struct s_141c3d480_34 *)a2->f0x38_64;
            v25 = *(uint64_u *)(local_580 + 32);
            v26 = *(uint128_t *)(((char *)((void *)v24)) + 80);
            local_218 = *(uint128_t *)(((char *)((void *)v24)) + 128);
            local_208 = v26;
            local_228 = v_shuffle32x4(v25, v25, 0, 1, 4, 4);
            v27 = (v14 & 1) == 0;
            sub_1443538b0(&local_138, &local_208, &local_218, &local_228, v27);
            v28 = local_138;
            v29 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v15, 0, 4, -1, -1), v28);
            v4->f0xf8_64 = v28;
            local_128 = v28;
            v30 = *(uint32_u *)&local_478[92];
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v32 = v27 ? (uint32_t)(v31 > 0.0f) : (uint32_t)(0.0f > v31);
            v33 = (uint128_t)as_u32(*(float_u *)&local_478[92] * 0.63661975f);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
            v37 = v_sitof32x4(v36);
            v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
            v39 = v_fmul32x4(v38, v38);
            local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v42 = v36 & u128(0x100000001, 0x100000001);
            v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
            v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
            v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
            v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = (uint32_t)v46;
            v48 = (uint32_t)v45;
            local_108 = v_shuffle32x4(v46, v45, 0, 4, 1, 5);
            local_118 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v4->f0x121_8 = (uint8_t)sub_141ca72b0(&local_128, &local_118, &local_108, &local_f8, ((uint64_t)(local_4c8)));
            if ((uint8_t)v32 == 1) {
                v4->f0x123_8 = v4->f0x123_8 | 0x40;
            }
            if (!v18) {
                v49 = v17->f0x10_32;
                v17->f0x10_32 = v49 - 1;
                if (v49 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v5 = local_585;
        } else {
            sub_14592e6e0(v4, ((struct s_14592e6e0_1 *)(((char *)((void *)v12)) + 16)));
            v50 = v_fadd32x4(*(uint128_u *)(((char *)((void *)v12)) + 72), *(uint128_u *)(((char *)((void *)v12)) + 292));
            v4->f0x100_64 = v50;
            v51 = v12->f0x6c_f32;
            v52 = v12->f0x6c_32;
            v53 = v4->f0xf0_64;
            v54 = (struct s_141c3d480_34 *)a2->f0x38_64;
            local_198 = v_shuffle32x4(v50, v50, 0, 1, 4, 4);
            v55 = (uint128_t)as_u32(v51 * 0.63661975f);
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v58 = v_ftosi_rtz32x4(v_fadd32x4(v56, v57));
            v59 = v_sitof32x4(v58);
            v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
            v61 = v_fmul32x4(v60, v60);
            v62 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
            v63 = v58 & u128(0x100000001, 0x100000001);
            v64 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v65 = v_select32x4(v_eq32x4(v63, 0), v62, v64);
            v66 = v_select32x4(v_sub32x4(0, v63), v62, v64);
            local_1a8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            local_1b8 = v_shuffle32x4(v53, v53, 0, 1, 4, 4);
            this->sub_141ca6c20(&local_148, v54, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)), ((uint64_t)(local_478)));
            v4->f0xf8_64 = local_148;
            v4->f0x121_8 = *(uint8_t *)local_478;
        }
        v67 = (struct s_141c3d480_52 *)local_580;
        v68 = v67->f0x34_32;
        if (v68 != 0) {
            v69 = v68;
        } else {
            v69 = this->f0xbc_32;
        }
        v4->f0x120_8 = v69;
        v70 = v4->f0x123_8;
        if (v67->f0x42_8 == 1 && (v70 & 1) != 0) {
            v4->f0x120_8 = v69 < 3 ? (uint32_t)v69 : 3;
        }
        v71 = (v70 & 0xef) | (v5 << 4);
        v4->f0x10c_32 = v67->f0x2c_32;
        v72 = v67->f0x3c_8;
        v4->f0x122_8 = v72;
        v4->f0x123_8 = v71;
        v73 = v4->f0x88_f32;
        v4->f0x110_f32 = f32_min_x86(this->f0xa4_f32, v73);
        v4->f0x123_8 = ((0.65f > v73) << 1) | ((v71 & 0xfc) | (0.75f > v73));
        v74 = v4->f0x114_32;
        v75 = local_584 - v74;
        v76 = a2->f0x49_8;
        *(uint64_u *)local_4f8 = v74;
        if (v76 != 0) goto L_b8;
        v77 = v72;
    } else {
        v78 = v1->f0x3c_32;
        v79 = v4->f0x122_8;
        v80 = v79 > (uint8_t)v78 ? (uint32_t)v79 : v78;
        v4->f0x122_8 = v80;
        v75 = v7 - v8;
        v77 = v80;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        v81 = (struct s_141c3d480_36 *)a2->f0x10_64;
        v82 = v4->f0x120_8;
        v83 = *(uint64_u *)local_4f8 + v82;
        v84 = sub_141c407b0(v81, v81->f0x258_32);
        v75 = v75;
        if ((uint32_t)v84 + 2 >= v83) {
            v85 = *(uint32_u *)(local_580 + 52);
            if (v85 != 0) {
                v86 = v85;
            } else {
                v86 = this->f0xbc_32;
            }
            v87 = v77 + v86;
            v88 = v82 + 2;
            v4->f0x120_8 = v88 < v87 ? (uint32_t)v88 : (uint32_t)v87;
        }
    }
    if (a2->f0x4b_8 == 1) {
        if (v4->f0x11c_32 == local_584) {
            v4->f0x11c_32 = local_584;
        } else {
            v4->f0x118_32 = v4->f0x118_32 + 1;
            v4->f0x11c_32 = local_584;
        }
    }
L_b8:
    v89 = *(uint128_t *)(((char *)((void *)v4)) + 16);
    *(uint32_u *)&local_4c8[16] = v75;
    v90 = v4->f0x118_32;
    v91 = (struct s_141c3d480_38 *)a2->f0x40_64;
    v92 = local_58c;
    v93 = (struct s_141c3d480_39 *)local_580;
    local_558 = v75 < v90 ? 0 : v75 - v90;
    *(uint128_t *)v91 = v89;
    v94 = (struct class_14633d7c0 *)v4->f0x20_64;
    v95 = (struct class_14633d7c0 *)v91->f0x10_64;
    if (v95 != v94) {
        if (v94 != NULL) {
            v94->f0x10_32 = v94->f0x10_32 + 1;
            v95 = (struct class_14633d7c0 *)v91->f0x10_64;
        }
        if (v95 != NULL) {
            v96 = v95->f0x10_32;
            v95->f0x10_32 = v96 - 1;
            if (v96 == 1) {
                v95->vt->vf0(v95, 1);
            }
        }
        v91->f0x10_64 = (uint64_t)v94;
    }
    v97 = ((char *)((void *)v91)) + 24;
    *(v256_u *)v97 = *(v256_u *)(((char *)((void *)v4)) + 40);
    v91->f0x38_64 = v4->f0x48_64;
    v91->f0x40_64 = v4->f0x50_64;
    v91->f0x48_64 = v4->f0x58_64;
    v91->f0x50_64 = v4->f0x60_64;
    v98 = *(v256_u *)&v4->f0x88_32;
    v99 = *(v256_u *)(((char *)((void *)v4)) + 168);
    v100 = ((char *)((void *)v4)) + 196;
    v101 = *(v256_u *)v100;
    *(v256_u *)(((char *)((void *)v91)) + 88) = *(v256_u *)(((char *)((void *)v4)) + 104);
    *(v256_u *)&v91->f0x98_32 = v99;
    *(v256_u *)&v91->f0x78_32 = v98;
    v102 = ((char *)((void *)v91)) + 180;
    *(v256_u *)v102 = v101;
    v103 = v4->f0xe4_32;
    v91->f0xd4_32 = v103;
    v104 = v4->f0x123_8;
    v91->f0x50_64 = 0;
    v91->f0xd4_32 = (v103 & 0xfffff78f) | ((v104 & 0x20) << 6);
    *(v256_u *)v97 = v256(0, 0, 0, 0);
    if (*(uint8_t *)&g_149fee3e0 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v105 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v105 == NULL) {
                v106 = NULL;
            } else {
                ((struct class_1465e2470 *)(v105))->ctor();
                v106 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v106 != NULL) {
                    v106->f0x8_64 = 0x100000001;
                    v106->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v106->f0x10_64 = (uint64_t)v105;
                }
            }
            v94 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (v94 != NULL) {
                v107 = v94->f0x8_32;
                v94->f0x8_32 = v107 - 1;
                if (v107 == 1) {
                    v94->vt->vf1(v94);
                    v108 = v94->f0xc_32;
                    v94->f0xc_32 = v108 - 1;
                    if (v108 == 1) {
                        v94->vt->vf2(v94);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v105;
            *(ptr_u *)&g_149fee410 = v106;
            *(uint8_t *)&g_149fee3e0 = 1;
            v93 = (struct s_141c3d480_39 *)local_580;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        v92 = local_58c;
    }
    v109 = ((struct s_141c3d480_40 *)(*(ptr_u *)&g_149fee408));
    v110 = v109->f0x78_16;
    if (v110 != 0) {
        v111 = (struct s_141c3d480_41 *)v109->f0x70_64;
        v112 = v110;
        v113 = v111;
        do {
            v114 = v112 >> 1;
            v115 = ((char *)((void *)v113)) + (v114 << 4);
            v116 = *(uint32_u *)v115;
            v112 = v116 > 0xaa4896a9 ? v114 : ~v114 + v112;
            v113 = (struct s_141c3d480_41 *)(v116 < 0xaa4896aa ? (uint64_t)v115 + 16 : (uint64_t)v113);
        } while ((int64_t)v112 > 0);
        if ((uint64_t)v113 != (uint64_t)v111 + ((uint32_t)v110 << 4) && v113->f0x0_32 == 0xaa4896aa) {
            v94 = (struct class_14633d7c0 *)v113->f0x8_64;
            if (v94 != NULL && v91->f0x10_64 != (uint64_t)v94) {
                v94->f0x10_32 = v94->f0x10_32 + 1;
                v117 = (struct class_14633d7c0 *)v91->f0x10_64;
                if (v117 != NULL) {
                    v118 = v117->f0x10_32;
                    v117->f0x10_32 = v118 - 1;
                    if (v118 == 1) {
                        v117->vt->vf0(v117, 1, v112, v114);
                    }
                }
                v91->f0x10_64 = (uint64_t)v94;
            }
        }
    }
    v119 = v4->f0x6c_32;
    v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
    v121 = v93->f0x30_32;
    local_538 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_4d8 = u128(0x100000001, 0x100000001);
    v122 = (uint128_t)as_u32(as_f32((uint32_t)v120) * 0.63661975f);
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v_ftosi_rtz32x4(v_fadd32x4(v123, (v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v125 = v_sitof32x4(v124);
    v126 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v125, v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v120));
    v127 = v_fmul32x4(v126, v126);
    v128 = v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
    v129 = v124 & u128(0x100000001, 0x100000001);
    v130 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v131 = v_select32x4(v_eq32x4(v129, 0), v128, v130);
    v132 = v_select32x4(v_sub32x4(0, v129), v128, v130);
    local_528 = u128(0x200000002, 0x200000002);
    if (v121 != 0) {
        v133 = v121;
    } else {
        v133 = this->f0xb8_32;
    }
    v134 = v4->f0x10c_f32;
    if (this->f0xd0_8 == 1 && (v4->f0x123_8 & 1) == 0) {
        *(uint32_u *)local_574 = (v133 & 0xffffffffffffff00) | ((*(uint32_u *)&local_4c8[16] < (uint32_t)v133) & (v92 != 1) & (((uint32_t)v133 != 0) | (f32_lessgreater(v134, 0.0f) | f32_unordered(v134, 0.0f))));
        v135 = 0;
    } else {
        *(uint32_u *)local_574 = 0;
        v135 = u128(0x200000002, 0x200000002);
    }
    v136 = v4->f0xf8_64;
    if (!(this->f0xb4_f32 > 0.0f)) {
        v137 = 0;
    } else {
        v137 = v4->f0x123_8 ^ 1;
    }
    v138 = (struct s_141c3d480_36 *)a2->f0x10_64;
    local_548 = v_shuffle32x4(v136, v136, 0, 1, 4, 4);
    v139 = v92 == 1;
    if (v139) {
        v140 = (struct s_141c3d480_54 *)sub_141a392a0(v138);
        v141 = v140->f0x6c_32;
        v142 = (uint128_t)as_u32(v140->f0x6c_f32 * 0.63661975f);
        v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
        v144 = v_ftosi_rtz32x4(v_fadd32x4(v143, (v143 & u128(0x8000000080000000, 0x8000000080000000)) | local_538));
        v145 = v_sitof32x4(v144);
        v146 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v145, v_fmuladd32x4(v145, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v141, v141, 0, 0, 0, 0)));
        v147 = v_fmul32x4(v146, v146);
        v148 = v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v149 = v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v146);
        v150 = v144 & local_4d8;
        v151 = v_select32x4(v_eq32x4(v150, 0), v149, v148);
        v152 = v_select32x4(v_sub32x4(0, v150), v149, v148);
        v153 = local_528;
        v154 = v_fmul32x4(v136, v136);
        v155 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v144, v_eq32x4(v148, v148)) & v153, 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v144 & v153, 0), v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v156 = v_fmul32x4(v155, v155);
        v157 = v_fmul32x4(v155, local_548);
        v158 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))));
        v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v160 = rsqrtps(v159);
        v161 = (uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v_shuffle32x4(v161, v161, 0, 0, 0, 0));
        v163 = v162 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v164 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163);
        v165 = v_fmul32x4(v162, v162);
        v135 = v_fmuladd32x4(v_fmul32x4(v165, v165), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v166 = rsqrtps(v164);
        v167 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v164);
        *(uint32_u *)local_56c = ((uint64_t)v140 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x3f860a923f860a92, 0x3f860a923f860a92), v_select32x4(v162, v_fmuladd32x4(v_fneg32x4(v135), v167, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v167, v135))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    } else {
        *(uint32_u *)local_56c = 0;
    }
    v168 = local_548;
    v169 = v93->f0x43_8;
    v170 = v4->f0x123_8;
    local_168 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v124, v_eq32x4(v130, v130)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v124 & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    local_158 = v168;
    v171 = (struct s_141c3d480_34 *)a2->f0x38_64;
    v172 = this->f0x20_32;
    v173 = this->f0xcc_8;
    v174 = v171->f0xaa_8;
    v175 = v171->f0xab_8;
    local_238 = v_shuffle32x4((uint128_t)as_u32(v134), (uint128_t)as_u32(v134), 0, 0, 0, 0);
    sub_141c40800(v172, v173, local_4c8, v174, v175, ((uint64_t)(&local_238)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), v170 & 1, (uint8_t)*(uint32_u *)local_574, v169);
    v176 = v4->f0x121_8 == 1;
    if (v139) {
        v177 = v_eq32x4(v135, v135);
    } else {
        v178 = (uint32_t)-(int32_t)v176;
        v177 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
    }
    v179 = v4->f0x120_8;
    v180 = ((uint32_t)v170 & 1) << 3;
    v181 = v177 == 0;
    v182 = *(uint32_u *)(((char *)((void *)this)) + (v181 ? v180 + 40 : v180 | 0x24));
    v183 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v181 << 2) + 52);
    local_550 = v181;
    v184 = v138->f0x1c_32 - 1;
    local_4dc = v182;
    v185 = (struct s_141c3d480_42 *)sub_1412eed20(v138, v184);
    v186 = v185->f0x124_64;
    v187 = v185->f0x12c_64;
    v188 = v185->f0x48_64;
    *(ptr_u *)&local_4c8[56] = v185;
    v189 = *(uint64_u *)local_4f8;
    local_508 = v177;
    v190 = v_fadd32x4(v_fadd32x4(v186, v187), v188);
    if (local_584 == v189 && *(uint8_t *)(local_580 + 66) == 1) {
        v191 = (v170 & 0x40) >> 6;
    } else {
        v191 = 0;
    }
    v192 = v_shuffle32x4(v190, v190, 0, 1, 4, 4);
    v193 = (uint8_t)*(uint32_u *)local_56c | v191;
    local_568 = u128(0x8000000080000000, 0x8000000080000000);
    local_570 = v179;
    *(uint128_t *)&local_4c8[32] = v183;
    local_518 = v190;
    if (v193 != 0) {
        v194 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v195 = v4->f0x100_64;
        v196 = v_fmul32x4(v195, v195);
        v197 = (uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
        v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
        v199 = rsqrtps(v198);
        v200 = v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v198) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), v198)), local_548);
        if (*(uint8_t *)(local_580 + 66) != 0) {
            v201 = local_518;
            v202 = v_fsub32x4(v200, v192);
            v203 = v_fmul32x4(v201, v201);
            v204 = (uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
            v206 = rsqrtps(v205);
            v207 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v205), v_fmul32x4(v192, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206)), local_548);
            v208 = (uint32_t)v207;
            v209 = v_shuffle32x4(v_shuffle32x4(v207, v207, 1, 1, 3, 3), v_shuffle32x4(v208, v208, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v210 = v_fmul32x4(v209, v202);
            v211 = v_fmul32x4(v207, v202);
            v212 = (uint32_t)v_fadd32x4(v_shuffle32x4(v210, v209, 0, 2, 4, 6), v_shuffle32x4(v210, v209, 1, 3, 5, 7));
            v213 = v_fmul32x4(v209, v_shuffle32x4(v212, v212, 0, 0, 0, 0));
            v214 = (uint32_t)v_fadd32x4(v_shuffle32x4(v211, v213, 0, 2, 4, 6), v_shuffle32x4(v211, v213, 1, 3, 5, 7));
            v215 = v_fmul32x4(v207, v_shuffle32x4(v214, v214, 0, 0, 0, 0));
            v216 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)));
            if (0.0f > v216) {
                v217 = this->f0xac_32;
                if (as_f32(v217 ^ (uint32_t)local_568) > v216) {
                    v215 = v_fmul32x4(v_shuffle32x4((uint128_t)v217, (uint128_t)v217, 0, 0, 0, 0), v207 ^ local_568);
                }
            }
            v218 = this->f0xac_32;
            local_298 = 0;
            local_288 = v_fadd32x4(v215, v213);
            local_2a8 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
            local_2b8 = 0;
            sub_140a59550(local_478, &local_288, &local_298, &local_2a8, ((uint64_t)(&local_2b8)));
            v192 = v_fadd32x4(v192, *(uint128_u *)local_478);
            v194 = local_568;
        } else {
            v219 = this->f0xac_32;
            local_258 = 0;
            local_248 = v_fsub32x4(v200, v192);
            local_268 = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
            local_278 = 0;
            sub_140a59550(local_478, &local_248, &local_258, &local_268, ((uint64_t)(&local_278)));
            v220 = *(uint128_t *)local_478;
            v221 = v_fmul32x4(v192, v220);
            v222 = (uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v222, v222, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v200 = v_fadd32x4(v192, v220);
            }
            v192 = v200;
            v194 = u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    local_2d8 = 0;
    local_2c8 = v192;
    local_2e8 = u128(0x4120000041200000, 0x4120000041200000);
    local_2f8 = 0;
    sub_140a59550(local_478, &local_2c8, &local_2d8, &local_2e8, ((uint64_t)(&local_2f8)));
    v91->f0x38_64 = *(uint64_u *)local_478;
    v223 = (v91->f0xd4_32 & 0xffffbfff) | (((uint32_t)v137 & 1) << 14);
    v91->f0xd4_32 = v223;
    v224 = (void *)local_580;
    if (((v191 | ~v137) & 1) == 0) {
        if (a2->f0x4a_8 != 1) {
            if (local_584 != (uint32_t)*(uint64_u *)local_4f8) goto L_141c3e853;
        } else if (local_584 != (uint32_t)*(uint64_u *)local_4f8 && (v225 = *(uint128_t *)a2, v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7), v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7)))) != 0)) goto L_141c3e853;
        v91->f0xd4_32 = v223 | 0x8000;
        v228 = (uint64_t)&local_2d8;
        v229 = (uint64_t)&local_2e8;
        goto L_b39;
    L_141c3e853:
        if (*(uint8_t *)local_56c != 0 || *(uint8_t *)(((char *)(v224)) + 66) != 0) {
            v228 = (uint64_t)&local_2d8;
            v229 = (uint64_t)&local_2e8;
        } else {
            v230 = (struct s_141c3d480_48 *)sub_1412eed20(v138, v138->f0x1c_32 - 1);
            v231 = v230->f0x6c_32;
            v232 = *(uint32_u *)&local_4c8[16];
            v233 = (uint128_t)as_u32(v230->f0x6c_f32 * 0.63661975f);
            v234 = v_shuffle32x4(v233, v233, 0, 0, 0, 0);
            v235 = v_ftosi_rtz32x4(v_fadd32x4(v234, (v194 & v234) | local_538));
            v236 = v_sitof32x4(v235);
            v237 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v236, v_fmuladd32x4(v236, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v231, v231, 0, 0, 0, 0)));
            v238 = v_fmul32x4(v237, v237);
            v239 = v_fmuladd32x4(v238, v_fmuladd32x4(v238, v_fmuladd32x4(v238, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v240 = v_fmuladd32x4(v_fmul32x4(v238, v237), v_fmuladd32x4(v238, v_fmuladd32x4(v238, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v237);
            v241 = v235 & local_4d8;
            v242 = v_select32x4(v_eq32x4(v241, 0), v240, v239);
            v243 = v_select32x4(v_sub32x4(0, v241), v240, v239);
            v244 = local_528;
            v245 = v230->f0x48_64;
            v246 = v_fmul32x4(v245, v245);
            v247 = (uint32_t)v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
            v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
            v249 = rsqrtps(v248);
            v250 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v248), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v248), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249), v_shuffle32x4(v245, v245, 0, 1, 4, 4)), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v235, v_eq32x4(v239, v239)) & v244, 0), v243, v194 ^ v243), v_select32x4(v_eq32x4(v235 & v244, 0), v242, v194 ^ v242), 0, 4, 1, 5));
            v251 = v_fmul32x4(v250, v250);
            v252 = (uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
            v253 = v_shuffle32x4(v252, v252, 0, 0, 0, 0);
            v254 = rsqrtps(v253);
            v255 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v253), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254), v250), local_548);
            *(uint128_t *)local_4f8 = v255;
            if (v232 == 1) {
                v91->f0xd4_32 = v223 & 0xffff7fff;
                v256 = v4->f0x8_64;
                v257 = (uint64_t)(uint32_t)v256 * 0x5cdcfaa7 + (v256 >> 32);
                v258 = this->f0xb4_f32;
                v259 = (uint64_t)(uint32_t)v257 * 0x5cdcfaa7 + (v257 >> 32);
                v4->f0x8_64 = v259;
                v260 = (float)(int32_t)((uint32_t)v259 & 0x7fffff);
                if (!((float)(int32_t)((uint32_t)v257 & 0x7fffff) * 1.1920929e-7f > 0.5f)) {
                    v261 = f32_fma(v260, 2.384186e-8f, 0.1f);
                    v262 = v258 * v261;
                    v263 = local_508;
                    v264 = local_518;
                } else {
                    v265 = f32_fma(v260, 5.9604645e-8f, 0.5f);
                    v262 = v258 * v265;
                    v263 = local_508;
                    v264 = local_518;
                }
            } else if (((uint32_t)v230->f0xe5_16 & 0x180) != 0) {
                v91->f0xd4_32 = v223 & 0xffff7fff;
                if ((v230->f0xe6_8 & 1) != 0) {
                    v266 = v4->f0x8_64;
                    v263 = local_508;
                    v264 = local_518;
                    v267 = (uint64_t)(uint32_t)v266 * 0x5cdcfaa7 + (v266 >> 32);
                    v262 = f32_fma((float)(int32_t)((uint32_t)v267 & 0x7fffff), 5.9604645e-8f, 0.5f) * this->f0xb4_f32;
                    v4->f0x8_64 = v267;
                } else {
                    v268 = v4->f0x8_64;
                    v263 = local_508;
                    v264 = local_518;
                    v269 = (uint64_t)(uint32_t)v268 * 0x5cdcfaa7 + (v268 >> 32);
                    v270 = this->f0xb4_f32;
                    v271 = (uint64_t)(uint32_t)v269 * 0x5cdcfaa7 + (v269 >> 32);
                    v4->f0x8_64 = v271;
                    v272 = (float)(int32_t)((uint32_t)v271 & 0x7fffff);
                    if ((float)(int32_t)((uint32_t)v269 & 0x7fffff) * 1.1920929e-7f > 0.5f) {
                        v273 = f32_fma(v272, 5.9604645e-8f, 0.5f);
                        v262 = v270 * v273;
                    } else {
                        v274 = f32_fma(v272, 2.384186e-8f, 0.1f);
                        v262 = v270 * v274;
                    }
                }
            } else {
                v275 = local_548;
                v91->f0xd4_32 = v223 | 0x8000;
                v276 = v_fmul32x4(v255, v275);
                v277 = v_shuffle32x4(v194 ^ v_shuffle32x4(v136, v136, 1, 1, 3, 3), v275, 0, 0, 4, 4);
                v278 = (uint64_t)v255;
                v279 = v_fmul32x4(v_shuffle64x2(v278, v278, 0, 0), v_shuffle32x4(v277, v277, 0, 2, 5, 7));
                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                v281 = (uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                v282 = v_shuffle32x4(v281, v281, 0, 0, 0, 0);
                v283 = rcpps(v282);
                v284 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v282, v283, u128(0xbf800000bf800000, 0xbf800000bf800000))), v283, v283), v280);
                v285 = rcpps(v284);
                v286 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v284 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v287 = as_f32((uint32_t)v_select32x4(v286, v_fmuladd32x4(v_fmuladd32x4(v284, v285, u128(0xbf800000bf800000, 0xbf800000bf800000)), v285, v_fneg32x4(v285)), v284));
                v288 = v287 * v287;
                v289 = v288 * v288;
                v290 = f32_fma(v289 * v289 * v287, f32_fma(v288, f32_fma(v288, f32_fma(v288, f32_fma(v288, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v288 * v287, f32_fma(v288, f32_fma(v288, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v286 & (((uint32_t)v194 & (uint32_t)v284) | 0x3fc90fdb)) + v287));
                v291 = this->f0xb4_f32;
                v292 = as_f32((uint32_t)v_select32x4(insert128(v282, (uint32_t)-(int32_t)(as_f32((uint32_t)v282) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v282, (uint32_t)-(int32_t)(as_f32((uint32_t)v282) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v290 + as_f32((uint32_t)v_select32x4(insert128(v280, (uint32_t)-(int32_t)(as_f32((uint32_t)v280) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v290), 0, 32))) & 0x7fffffff);
                v293 = v292 * 57.295776f;
                if (v291 * 0.3f > v293) {
                    v294 = v4->f0x8_64;
                    v295 = (uint64_t)(uint32_t)v294 * 0x5cdcfaa7 + (v294 >> 32);
                    v4->f0x8_64 = v295;
                    v91->f0xd4_32 = v223 & 0xffff7fff;
                    v262 = f32_fma((float)(int32_t)((uint32_t)v295 & 0x7fffff), 3.576279e-8f, 0.7f) * v291;
                    v263 = local_508;
                    v264 = local_518;
                } else {
                    v263 = local_508;
                    v264 = local_518;
                    if (!(v293 > v291 * 0.6f)) {
                        v296 = v4->f0x8_64;
                        v297 = (uint64_t)(uint32_t)v296 * 0x5cdcfaa7 + (v296 >> 32);
                        v4->f0x8_64 = v297;
                        v298 = (float)(int32_t)((uint32_t)v297 & 0x7fffff);
                        v299 = v292 * -57.295776f;
                        v300 = f32_fma(v298, 5.9604645e-8f, 0.5f);
                        v262 = v299 * v300;
                    } else {
                        v301 = v4->f0x8_64;
                        v302 = (uint64_t)(uint32_t)v301 * 0x5cdcfaa7 + (v301 >> 32);
                        v4->f0x8_64 = v302;
                        v262 = f32_fma((float)(int32_t)((uint32_t)v302 & 0x7fffff), 1.7881393e-7f, -1.0f) * v293;
                    }
                }
            }
            v303 = ((uint8_t)v230->f0x14c_32 & 1) == 0;
            if (!v303) {
                v262 = as_f32(as_u32(v262) ^ 0x80000000);
            }
            v304 = movemask32x4(v_eq32x4(v263, 0));
            if (v304 == 15) {
                v262 = as_f32(as_u32(v262) ^ 0x80000000);
            }
            v305 = this->f0xac_32;
            v306 = v_shuffle32x4(v305, v305, 0, 0, 0, 0);
            v307 = (uint128_t)as_u32(v262 * 0.017453292f);
            v308 = v_shuffle32x4(v307, v307, 0, 0, 0, 0);
            v309 = v4->f0x100_64;
            v310 = v_fmul32x4(v309, v309);
            v311 = (uint32_t)v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
            v312 = v_shuffle32x4(v311, v311, 0, 0, 0, 0);
            v313 = rsqrtps(v312);
            v314 = v_fmul32x4(v264, v264);
            v315 = *(uint32_u *)&local_4c8[32];
            v316 = (uint32_t)v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
            v317 = v_shuffle32x4(v316, v316, 0, 0, 0, 0);
            v318 = rsqrtps(v317);
            v319 = v_fmax_x86_32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v312) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v313, v313), v312), u128(0x3f0000003f000000, 0x3f0000003f000000)), v313, v313), v312));
            *(uint128_t *)&local_4c8[64] = v319;
            v320 = v_fmul32x4(v319, local_548);
            v321 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v317) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v318, v318), v317), u128(0x3f0000003f000000, 0x3f0000003f000000)), v318, v318), v317);
            v322 = v_fmul32x4(v320, v320);
            *(uint128_t *)&local_4c8[32] = v321;
            v323 = (uint32_t)v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
            v324 = v_shuffle32x4(v323, v323, 0, 0, 0, 0);
            v325 = rsqrtps(v324);
            v326 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v325, v325), v324), u128(0x3f0000003f000000, 0x3f0000003f000000)), v325, v325);
            v327 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fmul32x4(v326, v324) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v324), v321), 0), v306);
            if ((v_fcmp_uge32x4(0, v327) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v328 = (uint128_t)as_u32(as_f32((uint32_t)v327) + as_f32((uint32_t)v321));
                v320 = v_fmul32x4(v_fcmp_olt32x4(0, v324) & v_fmul32x4(v326, v320), v_shuffle32x4(v328, v328, 0, 0, 0, 0));
            }
            *(uint128_t *)&local_4c8[16] = v308;
            v329 = v_fmul32x4(v308, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v330 = (v194 & v329) | local_538;
            v331 = v_ftosi_rtz32x4(v_fadd32x4(v329, v330));
            v332 = v_sitof32x4(v331);
            v333 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v332, v_fmuladd32x4(v332, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v308));
            v334 = *(uint128_t *)local_4f8;
            v335 = v_fmul32x4(v333, v333);
            v336 = v_fmuladd32x4(v335, v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v337 = v331 & local_4d8;
            v338 = local_528;
            v339 = v_fmuladd32x4(v_fmul32x4(v335, v333), v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v333);
            v340 = v_select32x4(v_eq32x4(v337, 0), v339, v336);
            v341 = v_select32x4(v_sub32x4(0, v337), v339, v336);
            v342 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v331, v_eq32x4(v330, v330)) & v338, 0), v341, v194 ^ v341), v320);
            v343 = v_fmul32x4(v_select32x4(v_eq32x4(v331 & v338, 0), v340, v194 ^ v340), v320);
            v344 = v_shuffle32x4(v342, v342, 1, 0, 7, 7);
            v345 = v_shuffle32x4(v_fsub32x4(v344, v343), v_fadd32x4(v343, v344), 4, 1, 2, 3);
            v346 = v_shuffle32x4(v345, v345, 1, 0, 7, 7);
            v347 = v_fmul32x4(v346, v346);
            v348 = (uint32_t)v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
            v349 = v_shuffle32x4(v348, v348, 0, 0, 0, 0);
            v350 = rsqrtps(v349);
            v351 = v_fcmp_olt32x4(0, v349) & v_fmul32x4(v346, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v350, v350), v349), u128(0x3f0000003f000000, 0x3f0000003f000000)), v350, v350));
            v352 = v_fmul32x4(v351, v334);
            v353 = (uint64_t)v351;
            v354 = (uint32_t)v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
            v355 = v_shuffle32x4(v354, v354, 0, 0, 0, 0);
            v356 = v_shuffle32x4(v194 ^ v_shuffle32x4(v334, v334, 1, 1, 3, 3), v334, 0, 0, 4, 4);
            v357 = v_fmul32x4(v_shuffle64x2(v353, v353, 0, 0), v_shuffle32x4(v356, v356, 0, 2, 5, 7));
            v358 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
            v359 = rcpps(v355);
            v360 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v355, v359, u128(0xbf800000bf800000, 0xbf800000bf800000))), v359, v359), v358);
            v361 = rcpps(v360);
            v362 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v360 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v363 = as_f32((uint32_t)v_select32x4(v362, v_fmuladd32x4(v_fmuladd32x4(v360, v361, u128(0xbf800000bf800000, 0xbf800000bf800000)), v361, v_fneg32x4(v361)), v360));
            v364 = v363 * v363;
            v365 = v364 * v364;
            v366 = f32_fma(v365 * v365 * v363, f32_fma(v364, f32_fma(v364, f32_fma(v364, f32_fma(v364, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v364 * v363, f32_fma(v364, f32_fma(v364, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v362 & (((uint32_t)v194 & (uint32_t)v360) | 0x3fc90fdb)) + v363));
            v367 = v_select32x4(insert128(v358, (uint32_t)-(int32_t)(as_f32((uint32_t)v358) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
            v368 = as_f32((uint32_t)v_select32x4(insert128(v355, (uint32_t)-(int32_t)(as_f32((uint32_t)v355) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v358)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v355, (uint32_t)-(int32_t)(as_f32((uint32_t)v355) < 0.0f), 0, 32), insert128(v367, as_u32(as_f32((uint32_t)v367) + v366), 0, 32), insert128(0x3b3bd74a, as_u32(v366), 0, 32))));
            if ((uint8_t)((uint8_t)(v304 ^ 0xf) == 0) == ((0.05f > as_f32(as_u32(v368) & 0x7fffffff)) | (uint8_t)(v303 ? (uint32_t)(v368 > 0.0f) : (uint32_t)(0.0f > v368)))) {
                v91->f0xd6_8 = v91->f0xd6_8 | 1;
                v369 = *(uint128_t *)&local_4c8[32];
                v370 = v230->f0x50_64;
                v371 = v_fmul32x4(v370, v370);
                v372 = (uint32_t)v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                v373 = v_shuffle32x4(v372, v372, 0, 0, 0, 0);
                v374 = rsqrtps(v373);
                v375 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v373), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v374, v374), v373), u128(0x3f0000003f000000, 0x3f0000003f000000)), v374, v374), v_shuffle32x4(v370, v370, 0, 1, 4, 4)), local_548), *(uint128_u *)&local_4c8[64]);
                v376 = v_fmul32x4(v375, v375);
                v377 = (uint32_t)v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                v378 = v_shuffle32x4(v377, v377, 0, 0, 0, 0);
                v379 = rsqrtps(v378);
                v380 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v379, v379), v378), u128(0x3f0000003f000000, 0x3f0000003f000000)), v379, v379);
                v381 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v378) & v_fmul32x4(v380, v378), v369), 0), v306);
                if ((v_fcmp_uge32x4(0, v381) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v382 = (uint128_t)as_u32(as_f32((uint32_t)v381) + as_f32((uint32_t)v369));
                    v375 = v_fmul32x4(v_fcmp_olt32x4(0, v378) & v_fmul32x4(v375, v380), v_shuffle32x4(v382, v382, 0, 0, 0, 0));
                }
                local_318 = 0;
                local_308 = v375;
                local_328 = u128(0x4120000041200000, 0x4120000041200000);
                local_338 = 0;
                sub_140a59550(local_478, &local_308, &local_318, &local_328, ((uint64_t)(&local_338)));
                v383 = *(uint8_t *)local_574;
                v91->f0x38_64 = *(uint64_u *)local_478;
                if (v383 != 0) {
                    v228 = (uint64_t)&local_318;
                    v229 = (uint64_t)&local_328;
                } else {
                    local_348 = *(uint128_t *)(((char *)((void *)v230)) + 112);
                    sub_14592e7c0(&local_348, local_4c8);
                    v228 = (uint64_t)&local_318;
                    v229 = (uint64_t)&local_328;
                }
            } else {
                local_368 = 0;
                local_358 = v346;
                local_378 = u128(0x4120000041200000, 0x4120000041200000);
                local_388 = 0;
                sub_140a59550(local_478, &local_358, &local_368, &local_378, ((uint64_t)(&local_388)));
                v384 = *(uint8_t *)local_574;
                v91->f0x38_64 = *(uint64_u *)local_478;
                if (v384 != 0) {
                    v228 = (uint64_t)&local_368;
                    v229 = (uint64_t)&local_378;
                } else {
                    v385 = v4->f0x123_8;
                    v386 = *(uint8_t *)(((char *)(v224)) + 67);
                    local_178 = v351;
                    v387 = v230->f0x6c_32;
                    v388 = (uint128_t)as_u32(v230->f0x6c_f32 * 0.63661975f);
                    v389 = v_shuffle32x4(v388, v388, 0, 0, 0, 0);
                    v390 = v_ftosi_rtz32x4(v_fadd32x4(v389, (v194 & v389) | local_538));
                    v391 = v_sitof32x4(v390);
                    v392 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v391, v_fmuladd32x4(v391, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v387, v387, 0, 0, 0, 0)));
                    v393 = v_fmul32x4(v392, v392);
                    v394 = v_fmuladd32x4(v393, v_fmuladd32x4(v393, v_fmuladd32x4(v393, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v395 = local_528;
                    v396 = v_fmuladd32x4(v_fmul32x4(v393, v392), v_fmuladd32x4(v393, v_fmuladd32x4(v393, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v392);
                    v397 = v390 & local_4d8;
                    v398 = v_select32x4(v_eq32x4(v397, 0), v396, v394);
                    v399 = v_select32x4(v_sub32x4(0, v397), v396, v394);
                    v400 = v_eq32x4(v390 & v395, 0);
                    v401 = *(uint128_t *)&local_4c8[16];
                    local_188 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v390, v_eq32x4(v400, v400)) & v395, 0), v399, v194 ^ v399), v_select32x4(v400, v398, v194 ^ v398), 0, 4, 1, 5);
                    v402 = (struct s_141c3d480_34 *)a2->f0x38_64;
                    v403 = this->f0x20_32;
                    v404 = this->f0xcc_8;
                    v405 = v402->f0xaa_8;
                    v406 = v402->f0xab_8;
                    local_398 = v401;
                    sub_141c40800(v403, v404, local_4c8, v405, v406, ((uint64_t)(&local_398)), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), v385 & 1, 0, v386);
                    v228 = (uint64_t)local_4c8;
                    v229 = ((uint64_t)&local_378 & 0xffffffffffffff00) | v405;
                }
            }
        }
    } else {
        v228 = (uint64_t)&local_2d8;
        v229 = (uint64_t)&local_2e8;
    }
L_b39:
    v407 = (struct s_141c3d480_36 *)a2->f0x10_64;
    v408 = ((uint64_t)(((char *)(sub_1412eed20(v407, v407->f0x1c_32 - 1))) + 112));
    v409 = *(uint32_u *)v408;
    v410 = local_528;
    v411 = (uint128_t)as_u32(*(float_u *)v408 * 0.63661975f);
    v412 = v_shuffle32x4(v411, v411, 0, 0, 0, 0);
    v413 = v_fadd32x4(v412, (v194 & v412) | local_538);
    v414 = v_ftosi_rtz32x4(v413);
    v415 = v_sitof32x4(v414);
    v416 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v415, v_fmuladd32x4(v415, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v409, v409, 0, 0, 0, 0)));
    v417 = v_fmul32x4(v416, v416);
    v418 = v_fmuladd32x4(v417, v_fmuladd32x4(v417, v_fmuladd32x4(v417, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v419 = local_4d8;
    v420 = v_fmuladd32x4(v_fmul32x4(v417, v416), v_fmuladd32x4(v417, v_fmuladd32x4(v417, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v416);
    v421 = v414 & v419;
    v422 = v_select32x4(v_eq32x4(v421, 0), v420, v418);
    v423 = v_select32x4(v_sub32x4(0, v421), v420, v418);
    v424 = v_select32x4(v_eq32x4(v410 & v414, 0), v422, v422 ^ local_568);
    v425 = v_select32x4(v_eq32x4(v410 & v_sub32x4(v414, v_eq32x4(v413, v413)), 0), v423, v423 ^ local_568);
    v426 = v_shuffle32x4(v425, v424, 0, 4, 1, 5);
    v427 = v_fmul32x4(v426, *(uint128_u *)local_4c8);
    v428 = v_shuffle32x4(v424 ^ local_568, v425, 0, 0, 4, 4);
    v429 = *(uint64_u *)local_4c8;
    v430 = v_fmul32x4(v_shuffle32x4(v428, v428, 0, 2, 5, 7), v_shuffle64x2(v429, v429, 0, 0));
    v431 = (uint32_t)v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
    v432 = v_shuffle32x4(v431, v431, 0, 0, 0, 0);
    v433 = v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7));
    v434 = rcpps(v432);
    v435 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v432, v434, u128(0xbf800000bf800000, 0xbf800000bf800000))), v434, v434), v433);
    v436 = v435 & local_568;
    v437 = rcpps(v435);
    local_548 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v438 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v435 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v439 = v_select32x4(v438, v_fmuladd32x4(v_fmuladd32x4(v435, v437, u128(0xbf800000bf800000, 0xbf800000bf800000)), v437, v_fneg32x4(v437)), v435);
    v440 = v_fmul32x4(v439, v439);
    v441 = v_fmul32x4(v440, v440);
    v442 = v432 ^ local_568;
    v443 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v441, v441), v439), v_fmuladd32x4(v440, v_fmuladd32x4(v440, v_fmuladd32x4(v440, v_fmuladd32x4(v440, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v440, v439), v_fmuladd32x4(v440, v_fmuladd32x4(v440, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v438 & (v436 | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v439)));
    v444 = (uint128_t)as_u32(this->f0xb0_f32 * 0.017453292f);
    v445 = v_shuffle32x4(v444, v444, 0, 0, 0, 0);
    v446 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v432, v442), v_select32x4(v_fcmp_olt32x4(0, v433), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v432, v442), v_fadd32x4(v443, v_select32x4(v_fcmp_olt32x4(v433, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v443)), v445 ^ local_568), v445);
    v447 = v_fmul32x4(v446, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v448 = v_ftosi_rtz32x4(v_fadd32x4((v447 & local_568) | local_538, v447));
    v449 = v_sitof32x4(v448);
    v450 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v449, v_fmuladd32x4(v449, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v446));
    v451 = v_fmul32x4(v450, v450);
    v452 = v_fmuladd32x4(v451, v_fmuladd32x4(v451, v_fmuladd32x4(v451, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v453 = v_fmuladd32x4(v_fmul32x4(v451, v450), v_fmuladd32x4(v451, v_fmuladd32x4(v451, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v450);
    v454 = v448 & v419;
    v455 = local_548;
    v456 = v_select32x4(v_eq32x4(v454, 0), v453, v452);
    v457 = v_select32x4(v_sub32x4(0, v454), v453, v452);
    v458 = local_568;
    v459 = v_fmul32x4(v_select32x4(v_eq32x4(v410 & v448, 0), v456, v456 ^ v458), v426);
    v460 = v_fmul32x4(v_select32x4(v_eq32x4(v410 & v_sub32x4(v448, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v457, v457 ^ v458), v426);
    v461 = v_shuffle32x4(v460, v460, 1, 0, 7, 7);
    v462 = v_fsub32x4(v461, v459);
    v463 = v_fadd32x4(v459, v461);
    v464 = v_shuffle32x4(v462, v462, 1, 1, 5, 5);
    v465 = (uint32_t)v463;
    v466 = v_shuffle32x4(v462, v462, 1, 1, 3, 3);
    v467 = rcpps(v464);
    v468 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v467, v464, u128(0xbf800000bf800000, 0xbf800000bf800000))), v467, v467), v_shuffle32x4(v465, v465, 0, 0, 0, 0));
    v469 = rcpps(v468);
    v470 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v468 & v455);
    v471 = as_f32((uint32_t)v_select32x4(v470, v_fmuladd32x4(v_fmuladd32x4(v468, v469, u128(0xbf800000bf800000, 0xbf800000bf800000)), v469, v_fneg32x4(v469)), v468));
    v472 = v471 * v471;
    v473 = v472 * v472;
    v474 = f32_fma(v473 * v473 * v471, f32_fma(v472, f32_fma(v472, f32_fma(v472, f32_fma(v472, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v472 * v471, f32_fma(v472, f32_fma(v472, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v470 & (((uint32_t)v458 & (uint32_t)v468) | 0x3fc90fdb)) + v471));
    v475 = insert128(v466, (uint32_t)-(int32_t)(as_f32((uint32_t)v466) == 0.0f), 0, 32);
    v91->f0x5c_32 = v_select32x4(v475, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v463)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v466, (uint32_t)-(int32_t)(as_f32((uint32_t)v466) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v474 + as_f32((uint32_t)v_select32x4(insert128(v463, (uint32_t)-(int32_t)(as_f32((uint32_t)v463) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v474), 0, 32)));
    if (*(uint8_t *)(((char *)(v224)) + 65) != 1) {
        v476 = local_570;
        v477 = local_58c;
    } else {
        v478 = (void *)a2->f0x20_64;
        if (v478 == NULL) {
            v476 = local_570;
            v477 = local_58c;
        } else {
            v479 = *(uint64_u *)(((char *)(sub_1412eed20(v407, v407->f0x1c_32 - 1))) + 240);
            v480 = v91->f0x38_64;
            if ((uint32_t)VCALL(v478, 0)(v478, v475, v228, v229)   != 0) {
                v481 = local_570;
                v482 = (uint128_t)as_u32((float)v481 * 0.3f);
                v483 = 0;
                v476 = v481;
                v477 = local_58c;
                for (;;) {
                    v484 = (void *)a2->f0x20_64;
                    v485 = (struct s_141c3d480_46 *)VCALL(v484, 1)(v484, v483);
                    if ((uint32_t)VCALL(v485, 1)(v485)   != 0 || v485->f0x10_8 != 2) goto continue_b46;
                    v486 = v485->f0x1c_64;
                    v487 = v91->f0x38_64;
                    v488 = v_fmul32x4(v487, v487);
                    v489 = v_fmul32x4(v486, v486);
                    v490 = v_fmul32x4(v487, v486);
                    v491 = (uint32_t)v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7));
                    v492 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v488, v488, 0, 2, 4, 6), v_shuffle32x4(v488, v488, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7))));
                    v493 = v_shuffle32x4(v492, v492, 0, 0, 0, 0);
                    v494 = rsqrtps(v493);
                    v495 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v494, v494), v493), u128(0x3f0000003f000000, 0x3f0000003f000000)), v494, v494), v_shuffle32x4(v491, v491, 0, 0, 0, 0));
                    v496 = v455 & v495;
                    v497 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v496);
                    v498 = rsqrtps(v497);
                    v499 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v497) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v498, v498), v497), u128(0x3f0000003f000000, 0x3f0000003f000000)), v498, v498), v497);
                    v500 = v_fmul32x4(v495, v495);
                    v501 = v_fmuladd32x4(v_fmul32x4(v500, v500), v_fmuladd32x4(v496, v_fmuladd32x4(v496, v_fmuladd32x4(v496, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v496, v_fmuladd32x4(v496, v_fmuladd32x4(v496, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    if ((v_fcmp_uge32x4(u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2), v_select32x4(v495, v_fmuladd32x4(v_fneg32x4(v501), v499, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v501, v499))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v502 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v482, v482, 0, 0, 0, 0), v_shuffle32x4(v480, v480, 0, 1, 4, 4), v_shuffle32x4(v479, v479, 0, 1, 4, 4)), (uint128_t)v485->f0x14_64), v486);
                        v503 = (uint32_t)v_fadd32x4(v_shuffle32x4(v502, v502, 0, 2, 4, 6), v_shuffle32x4(v502, v502, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(0, v_shuffle32x4(v503, v503, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v4->f0x123_8 = (v4->f0x123_8 & 0xf3) | ((0.2f > v485->f0x8_f32 - *(float_u *)(a2->f0x38_64 + 72)) << 3) | 4;
                            v476 = v476 + 1;
                        }
                    }
                    v458 = local_568;
                    v477 = local_58c;
                continue_b46:
                    v504 = (void *)a2->f0x20_64;
                    v505 = v483 + 1;
                    if (v505 < (uint32_t)VCALL(v504, 0)(v504)) {
                        v483 = v505;
                    } else {
                        break;
                    }
                }
            } else {
                v476 = local_570;
                v477 = local_58c;
            }
        }
    }
    v506 = v4->f0x123_8;
    v507 = (v506 & 0x24) == 4;
    if (v507) {
        v508 = local_558;
        v509 = (struct s_141c3d480_47 *)local_580;
        v510 = 0xffffffff;
    } else {
        v509 = (struct s_141c3d480_47 *)local_580;
        v508 = local_558;
        v511 = v509->f0x38_32;
        if (v511 != 0) {
            v512 = v511;
        } else {
            v512 = this->f0xc0_32;
        }
        v510 = v476 < v512 ? 0 : v476 - v512;
    }
    v513 = this->f0xc4_32;
    v514 = (uint32_t)v508;
    v515 = ~this->f0xc8_32 + v476;
    if (v515 <= v513) {
        if ((int32_t)v508 < v513) {
            v516 = 0.0f;
        } else {
            v516 = 1.0f;
        }
        v509 = (struct s_141c3d480_47 *)local_580;
        v458 = local_568;
        v508 = local_558;
        v477 = local_58c;
    } else {
        v517 = (float)v513;
        v516 = f32_min_x86(f32_max_x86(((float)v514 - v517) / ((float)v515 - v517), 0.0f), 1.0f);
    }
    if (v507) {
        if ((v506 & 8) != 0) {
            v477 = local_58c;
            v508 = local_558;
            *(uint64_u *)v91 = 0;
            *(uint64_u *)(((char *)((void *)v91)) + 8) = 0x3f80000000000000;
            v91->f0x78_32 = 0x3f7d70a4;
        } else {
            v518 = local_568;
            v519 = local_528;
            v477 = local_58c;
            v508 = local_558;
            v520 = *(float_u *)(g_14617bb28 + ((uint64_t)(local_508 == 0) << 2));
            v521 = (uint128_t)as_u32(v520 * 0.31830987f);
            v522 = v_shuffle32x4(v521, v521, 0, 0, 0, 0);
            v523 = (uint128_t)as_u32(v520 * 0.5f);
            v524 = v_ftosi_rtz32x4(v_fadd32x4(v522, (v518 & v522) | local_538));
            v525 = v_sitof32x4(v524);
            v526 = v_fmuladd32x4(v525, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v525, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v523, v523, 0, 0, 0, 0)));
            v527 = v_fmul32x4(v526, v526);
            v528 = v_fmuladd32x4(v527, v_fmuladd32x4(v527, v_fmuladd32x4(v527, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v529 = v_fmuladd32x4(v_fmul32x4(v527, v526), v_fmuladd32x4(v527, v_fmuladd32x4(v527, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v526);
            v530 = v419 & v524;
            v531 = v_select32x4(v_eq32x4(v530, 0), v529, v528);
            v532 = v_select32x4(v_sub32x4(0, v530), v529, v528);
            v533 = v_eq32x4(v524 & v519, 0);
            *(uint128_t *)v91 = v_shuffle32x4(v_select32x4(v533, v531, v518 ^ v531), v_select32x4(v_eq32x4(v_sub32x4(v524, v_eq32x4(v533, v533)) & v519, 0), v532, v518 ^ v532), 0, -1, -1, 5);
            v91->f0x78_32 = 0x3f666666;
        }
        v534 = local_550;
    } else if ((v506 & 0x10) != 0) {
        v534 = local_550;
        v535 = *(float_u *)(g_14617bb20 + ((uint64_t)(v4->f0x121_8 == 2) << 2));
        v536 = (uint128_t)as_u32(v535 * 0.31830987f);
        v537 = v_shuffle32x4(v536, v536, 0, 0, 0, 0);
        v538 = (uint128_t)as_u32(v535 * 0.5f);
        v539 = (v458 & v537) | local_538;
        v540 = v_ftosi_rtz32x4(v_fadd32x4(v537, v539));
        v541 = v_sitof32x4(v540);
        v542 = v_fmuladd32x4(v541, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v541, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v538, v538, 0, 0, 0, 0)));
        v543 = v_fmul32x4(v542, v542);
        v544 = v_fmuladd32x4(v543, v_fmuladd32x4(v543, v_fmuladd32x4(v543, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v545 = v419 & v540;
        v546 = v_fmuladd32x4(v_fmul32x4(v543, v542), v_fmuladd32x4(v543, v_fmuladd32x4(v543, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v542);
        v547 = v_select32x4(v_eq32x4(v545, 0), v546, v544);
        v548 = v_select32x4(v_sub32x4(0, v545), v546, v544);
        v549 = local_528;
        *(uint128_t *)v91 = v_shuffle32x4(0, v_shuffle64x2(v_select32x4(v_eq32x4(v540 & v549, 0), v547, v458 ^ v547), v_select32x4(v_eq32x4(v_sub32x4(v540, v_eq32x4(v539, v539)) & v549, 0), v548, v458 ^ v548), 1, 2), 0, 5, 2, 7);
        v91->f0x78_f32 = f32_min_x86(f32_max_x86(f32_min_x86(v91->f0x78_f32, 0.75f), 0.1f), 1.0f);
    } else {
        v534 = local_550;
        if (v509->f0x40_8 == 0) {
            v550 = v4->f0x110_f32;
            v551 = f32_fma(v516, as_f32(local_4dc) - v550, v550);
            if ((v506 & 2) != 0) {
                v551 = f32_min_x86(v551, v550);
            }
            v91->f0x78_f32 = f32_min_x86(f32_max_x86(v551, 0.1f), 1.0f);
            if (v534 == 0) {
                v552 = this->f0x3c_f32;
                v553 = f32_fma(v516, v552 - this->f0x40_f32, -v552);
            } else {
                v554 = this->f0x44_f32;
                v553 = f32_fma(v516, this->f0x48_f32 - v554, v554);
            }
            v555 = (uint128_t)as_u32(v553 * 0.005555555f);
            v556 = v_shuffle32x4(v555, v555, 0, 0, 0, 0);
            v557 = (uint128_t)as_u32(v553 * 0.008726646f);
            v558 = (v458 & v556) | local_538;
            v559 = v_ftosi_rtz32x4(v_fadd32x4(v556, v558));
            v560 = v_sitof32x4(v559);
            v561 = v_fmuladd32x4(v560, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v560, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v557, v557, 0, 0, 0, 0)));
            v562 = v_fmul32x4(v561, v561);
            v563 = v_fmuladd32x4(v562, v_fmuladd32x4(v562, v_fmuladd32x4(v562, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v564 = v419 & v559;
            v565 = v_fmuladd32x4(v_fmul32x4(v562, v561), v_fmuladd32x4(v562, v_fmuladd32x4(v562, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v561);
            v566 = v_select32x4(v_eq32x4(v564, 0), v565, v563);
            v567 = v_select32x4(v_sub32x4(0, v564), v565, v563);
            v568 = local_528;
            *(uint128_t *)v91 = v_shuffle32x4(v_select32x4(v_eq32x4(v559 & v568, 0), v566, v458 ^ v566), v_select32x4(v_eq32x4(v_sub32x4(v559, v_eq32x4(v558, v558)) & v568, 0), v567, v458 ^ v567), 0, -1, -1, 5);
        }
    }
    if (*(uint8_t *)local_56c != 0) {
        v569 = 0;
    } else {
        v570 = this->f0xc4_32;
        v571 = ~this->f0xc8_32 + v476;
        if (v571 <= v570) {
            if ((int32_t)v508 < v570) {
                v572 = 0.0f;
            } else {
                v572 = 1.0f;
            }
            v477 = local_58c;
            v508 = local_558;
            v534 = local_550;
        } else {
            v573 = (float)v570;
            v572 = f32_min_x86(f32_max_x86(((float)v514 - v573) / ((float)v571 - v573), 0.0f), 1.0f);
        }
        v574 = this->f0xc_f32;
        v575 = (uint128_t)as_u32(f32_fma(v572, this->f0x10_f32 - v574, v574));
        v569 = v_shuffle32x4(0, v_shuffle32x4(v575, v575, 0, 0, 0, 0), 0, 5, 2, 7);
    }
    v91->f0x48_64 = v569;
    v576 = v4->f0x123_8;
    v577 = this->f0x70_64;
    v578 = (v576 & 0x10) == 0;
    if ((v4->f0xe4_8 & 2) != 0 || (v477 != 2 && (uint32_t)v508 >= 2)) {
        if (this->f0xcd_8 != 1) {
            v579 = 0;
        } else {
            v579 = ((uint32_t)(uint8_t)~v576 & 1) << 1;
        }
    } else {
        v579 = 0;
    }
    v91->f0x94_32 = 0x3ecccccd;
    v580 = (v91->f0xd4_32 & 0xfffffffd) | v579;
    v581 = v508 + 1;
    v91->f0xd4_32 = v580;
    if (v581 < v476) {
        v582 = *(uint32_u *)(*(uint64_u *)&local_4c8[56] + 332);
        if ((v582 >> 8) & 1) {
            v583 = 4;
        } else if ((v4->f0x123_8 & 0x24) != 0) {
            v583 = 0;
        } else {
            v583 = (uint32_t)(((uint8_t)v582 & 0xe0) != 0) << 2;
        }
    } else {
        v583 = 4;
    }
    v584 = (v580 & 0xfffffefb) | v583;
    v585 = v534;
    v91->f0xd4_32 = ((uint32_t)(v581 >= v510) << 8) | v584;
    v586 = *(uint128_u *)v100;
    *(uint128_u *)v102 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle64x2(v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 8), (uint128_t)this->f0x78_32, 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)this)) + 124), 0, 2), v586), v_shuffle32x4((uint128_t)as_u32(v516), (uint128_t)as_u32(v516), 0, 0, 0, 0), v586), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v587 = *(uint32_u *)(((char *)((void *)this)) + (v585 << 2) + 132);
    v588 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v578, v578, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v577, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v589 = as_f32((uint32_t)v_shuffle32x4(v588, v588, 1, 1, 3, 3));
    v91->f0xa8_f32 = v589;
    v91->f0xa4_f32 = f32_min_x86(as_f32((uint32_t)v588), v589);
    v91->f0x7c_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v587, (uint128_t)this->f0x4c_32, 0, 4, 2, 3), 0xbf860a92), 0x3f8000003fc90fdb);
    v91->f0x84_f32 = f32_min_x86(f32_max_x86(this->f0x50_f32, 0.0f), 1.0f);
    v91->f0x8c_32 = 0;
    v590 = v4->f0x8_64;
    v591 = ((char *)((void *)this)) + (v585 << 3);
    v592 = (uint64_t)(uint32_t)v590 * 0x5cdcfaa7 + (v590 >> 32);
    v593 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v592 & 0x7fffff) * 1.1920929e-7f);
    v594 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v593, v593, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v595 = v_fround_rdn32x4(v594);
    v596 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v595, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v594));
    v597 = v_fmul32x4(v596, v596);
    v598 = v_fmuladd32x4(v597, v_fmuladd32x4(v597, v_fmuladd32x4(v597, v_fmuladd32x4(v597, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v599 = f32_fma(*(float_u *)(((char *)(v591)) + 100), f32_fma(2.0f, f32_fma(as_f32((uint32_t)v_select32x4(v_eq32x4(v419 & v_ftosi_rtz32x4(v595), 0), v_fmuladd32x4(v_fneg32x4(v596), v598, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v598, v596))), -0.5f, 0.5f), -1.0f), *(float_u *)(((char *)(v591)) + 96));
    v600 = (uint64_t)(uint32_t)v592 * 0x5cdcfaa7 + (v592 >> 32);
    v91->f0x88_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(0xbf000000, (uint32_t)-(int32_t)(v599 < -2.0f), 0, 32), 0xc0000000, insert128(0x40000000, as_u32(f32_min_x86(2.0f, v599)), 0, 32))), -1.5f), 2.0f);
    v601 = f32_fma(this->f0x5c_f32, f32_fma((float)(int32_t)((uint32_t)v600 & 0x7fffff), 2.3841858e-7f, -1.0f), this->f0x58_f32);
    v4->f0x8_64 = v600;
    if ((v4->f0x123_8 & 0x10) == 0) {
        v602 = as_f32((uint32_t)v_select32x4(insert128(v419, (uint32_t)-(int32_t)(v601 < -2.0f), 0, 32), 0xc0000000, insert128(0x40000000, as_u32(f32_min_x86(2.0f, v601)), 0, 32)));
    } else {
        v602 = 0.6f;
    }
    v603 = local_584;
    v91->f0x90_f32 = f32_min_x86(f32_max_x86(v602, 0.0f), 1.0f);
    v91->f0x98_32 = 0x3f800000;
    if (v603 == v4->f0x11c_32) {
        v604 = v91->f0x78_f32;
        v91->f0x78_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(0x3f400000, (uint32_t)-(int32_t)(0.75f < v604), 0, 32), insert128(0x3f6c8b44, as_u32(f32_max_x86(0.924f, v604)), 0, 32), (uint128_t)as_u32(v604))), 0.1f), 1.0f);
        v91->f0x48_64 = 0;
        v91->f0xd4_32 = v584;
        *(uint64_u *)v102 = 0x3f6c8b443f6c8b44;
        *(uint64_u *)(((char *)(v102)) + 8) = 0x3f6c8b443f6c8b44;
    }
    if (((local_585 | this->f0xd1_8) & 1) != 0 && (uint32_t)v508 + 2 >= v476) {
        v91->f0x78_f32 = f32_min_x86(f32_max_x86(f32_min_x86(v91->f0x78_f32, 0.5f), 0.1f), 1.0f);
        *(uint128_u *)v102 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_u *)v102, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v91->f0xd5_8 = v91->f0xd5_8 | 0x10;
    return 1;
}

int32_t sub_141c407b0(struct s_140a59320_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_141c407d0(a1, a2);
    return sub_141c407e0(a1, (uint32_t)v1);
}

int32_t sub_141c407d0(struct s_140a59320_0 *a1, uint128_t a2)
{
    return sub_140a59320(a1, a2);
}

int32_t sub_141c407e0(struct s_1412eed20_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == -1) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(sub_1412eed10(a1, a2) + 328);
    }
    return v1;
}

void sub_141c40800(float a1, uint8_t a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    void *v1;
    uint8_t v2, v6;
    struct s_141c40800_32 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint32_t v5;

    v1 = (void *)a8;
    v2 = a10;
    v3 = (struct s_141c40800_32 *)a7;
    v4 = *(uint128_t *)a6;
    v5 = a11 == 0 ? (uint32_t)a2 : 2;
    v6 = a9 | a5 | a4;
    *(uint128_t *)a3 = *(uint128_t *)v3;
    if ((v6 & 1) != 0) {
        return;
    }
    if (v2 != 0) {
        v7 = *(uint128_t *)v3;
        v8 = v_fmul32x4(v4, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
        v20 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    } else {
        if ((uint8_t)v5 != 0) {
            if (v5 != 1) {
                return;
            }
            *(uint128_t *)a3 = *(uint128_t *)v1;
            return;
        }
        v22 = *(uint128_t *)v3;
        v23 = *(uint128_t *)v1;
        v24 = v_fmul32x4(v23, v22);
        v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_select32x4(v_fcmp_olt32x4(0, v_shuffle32x4(v25, v25, 0, 0, 0, 0)), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v3->f0x4_32;
        v28 = v_fmul32x4(v26, v22);
        v29 = (uint64_t)v26;
        v30 = v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v22, 0, 0, 4, 4);
        v31 = v_fmul32x4(v_shuffle64x2(v29, v29, 0, 0), v_shuffle32x4(v30, v30, 0, 2, 5, 7));
        v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = rcpps(v33);
        v35 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v36);
        v38 = rcpps(v37);
        v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v39 & ((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v40)));
        v44 = (uint128_t)as_u32(a1 * -0.017453292f);
        v45 = (uint128_t)as_u32(a1 * 0.017453292f);
        v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v33, v35), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = v_fmul32x4(v46, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v48 = (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, v48));
        v50 = v_sitof32x4(v49);
        v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v46));
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v49 & u128(0x100000001, 0x100000001);
        v55 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
        v56 = v_select32x4(v_eq32x4(v54, 0), v55, v53);
        v57 = v_select32x4(v_sub32x4(0, v54), v55, v53);
        v58 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
        v20 = v_shuffle32x4(v58, v58, 1, 0, 7, 7);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
    }
    v59 = v_shuffle32x4(v_fsub32x4(v20, v21), v_fadd32x4(v21, v20), 4, 1, 2, 3);
    *(uint128_t *)a3 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
    return;
}
