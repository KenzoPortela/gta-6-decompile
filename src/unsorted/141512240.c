#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141512240.h"
#include "unsorted/140004550.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140238170.h"
#include "unsorted/140ddd970.h"
#include "unsorted/1447f1460.h"
#include "unsorted/1454f1de0.h"

int8_t sub_141512240(void *a1, uint128_t a2, uint64_t a3, struct s_141512240_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint128_t xmm6;
    uint32_t v1, v4, v37, v42, v59, v229;
    void *v2, *v3, *v5, *v6, *v8, *v26, *v32, *v61, *v62, *v70, *v71, *v75, *v80, *v85, *v89, *v93, *v97,
        *v101, *v104, *v106, *v109, *v142, *v158, *v162, *v166, *v170, *v174, *v177, *v182, *v185, *v188,
        *v199, *v228, *v230, *v232;
    uint64_t v7, v17, v27, v28, v29, v30, v31, v33, v34, v35, v39, v40, v41, v43, v51, v52, v76, v78,
        v81, v86, v90, v94, v98, v102, v107, v143, v144, v145, v147, v150, v151, v155, v159, v164, v167,
        v172, v176, v179, v184, v187, v197, v200, v231, v260, v264;
    uint16_t v9, v10, v11, v12, v13, v14, v15, v44, v45, v46, v47, v48, v49, v50, v63, v64, v65, v66,
        v67, v68, v69, v153, v154, v156, v157, v161, v165, v169, v173, v180, v181;
    uint8_t v16, v146;
    uint128_t v18, v20, v21, v22, v23, v24, v25, v38, v53, v54, v55, v56, v57, v58, v72, v73, v74, v77,
        v79, v82, v84, v87, v88, v91, v92, v95, v96, v99, v100, v103, v105, v108, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v141, v160, v163, v168, v171, v175, v178, v183,
        v186, v189, v190, v191, v192, v193, v194, v195, v198, v201, v202, v208, v209, v210, v211, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v233, v236, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v261,
        v265, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v315, v317, v318, v319, v320,
        v321, v322, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353,
        v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369,
        v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385,
        v386;
    float v19, v60, v139, v140, v149, v152, v196, v203, v204, v205, v206, v207, v212, v213, v214, v234,
        v235, v237, v238, v239, v240, v241, v242, v262, v263, v266, v267, v268, v269, v270, v271, v314,
        v316, v323, v387, v388;
    struct s_141512240_32 *v36;
    struct s_141512240_33 *v83;
    struct s_140ddd990_0 *v110;
    bool v148;
    uint8_t local_598[176];
    uint8_t local_4e8[432];
    uint8_t local_338[128];
    uint128_t local_2b8;
    uint8_t local_2a8[96];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[192];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = a11;
    v2 = (void *)a10;
    v3 = (void *)a9;
    v4 = a7;
    v5 = (void *)a5;
    *(uint128_t *)&local_4e8[64] = a2;
    *(uint32_u *)&local_598[64] = 0xffff;
    *(uint8_t *)&local_598[144] = a3;
    *(uint32_u *)v3 = 0xffff;
    if (v4 != 0xffff) {
        v6 = (void *)a4->f0x60_64;
        v7 = a5;
        v8 = v6 + ((uint64_t)v4 << 5);
        v9 = *(uint16_u *)v8;
        *(ptr_u *)&local_598[56] = v6;
        *(uint64_u *)&local_598[80] = v9;
        *(uint128_t *)local_338 = *(uint128_t *)(v7 + ((uint32_t)v9 << 4));
        v10 = *(uint16_u *)(v8 + 2);
        *(uint128_t *)&local_338[16] = *(uint128_t *)(v7 + ((uint32_t)v10 << 4));
        v11 = *(uint16_u *)(v8 + 4);
        *(uint128_t *)&local_338[32] = *(uint128_t *)(v7 + ((uint32_t)v11 << 4));
        v12 = *(uint16_u *)(v8 + 6);
        *(uint128_t *)&local_338[48] = *(uint128_t *)(v7 + ((uint32_t)v12 << 4));
        v13 = *(uint16_u *)(v8 + 8);
        *(uint128_t *)&local_338[64] = *(uint128_t *)(v7 + ((uint32_t)v13 << 4));
        v14 = *(uint16_u *)(v8 + 10);
        *(uint128_t *)&local_338[80] = *(uint128_t *)(v7 + ((uint32_t)v14 << 4));
        v15 = *(uint16_u *)(v8 + 12);
        *(uint64_u *)&local_598[96] = v15;
        v5 = (void *)a5;
        v16 = *(uint8_t *)&local_598[144];
        a3 = (v7 & 0xffffffffffffff00) | v16;
        *(uint128_t *)&local_338[96] = *(uint128_t *)(v7 + ((uint32_t)v15 << 4));
        v17 = ((int64_t)(int32_t)(v4 - v1) << 5) + (uint64_t)v2;
        *(uint128_t *)&local_338[112] = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v8 + 14) << 4));
        v18 = *(uint128_t *)a1;
        if (v16 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, *(uint128_u *)(v17 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v17, v18)) & 7) != 0) {
                v19 = 3.4028235e38f;
                goto L_b1;
            }
        } else {
            v20 = *(uint128_t *)v17;
            v21 = *(uint128_t *)(v17 + 16);
            v22 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v21), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v21, v20), v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(3.4028235e38f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                v19 = 3.4028235e38f;
                goto L_b1;
            }
        }
        *(uint64_u *)&local_598[160] = v14;
        *(uint64_u *)&local_4e8[16] = v13;
        *(uint64_u *)&local_4e8[56] = v4;
        *(uint64_u *)local_4e8 = 0x3f0000003f000000;
        *(uint64_u *)&local_4e8[8] = 0x3f0000003f000000;
        local_138 = v18;
        ((int8_t (*)(FD_ANYARGS))sub_1454f1de0)(local_338, &local_138, local_4e8, local_218, 5,   &v25);
        if (1e-6f >= as_f32((uint32_t)v25)) {
            v26 = (void *)a9;
            v27 = *(uint64_u *)&local_4e8[56];
            v28 = *(uint64_u *)&local_598[80];
            *(uint32_u *)&local_598[52] = 0;
            *(uint32_u *)v26 = v4;
            v29 = v10;
            v30 = v11;
            v31 = v12;
            v32 = *(ptr_u *)&local_598[56];
            v33 = *(uint64_u *)&local_4e8[16];
            v34 = *(uint64_u *)&local_598[160];
            v35 = *(uint64_u *)&local_598[96];
            goto L_b26;
        }
        v5 = (void *)a5;
        a3 = ((uint64_t)local_4e8 & 0xffffffffffffff00) | *(uint8_t *)&local_598[144];
        if (!(3.4028235e38f > as_f32((uint32_t)v25))) {
            v19 = 3.4028235e38f;
        } else {
            xmm6 = *(uint128_t *)local_4e8;
            *(uint32_u *)&local_598[64] = v4;
            v19 = as_f32((uint32_t)v25);
        }
    } else {
        v19 = 3.4028235e38f;
    }
L_b1:
    v36 = (struct s_141512240_32 *)a6;
    *(ptr_u *)&local_4e8[80] = a4;
    v37 = v36->f0x8_32;
    if (v37 != 0) {
        v38 = *(uint128_t *)a1;
        v39 = v36->f0x0_64;
        v40 = a4->f0x60_64;
        *(uint64_u *)&local_598[128] = (uint64_t)v37 << 2;
        *(uint64_u *)&local_598[80] = v39;
        *(uint64_u *)&local_598[56] = v40;
        v41 = 0;
        do {
            v42 = *(uint32_u *)(*(uint64_u *)&local_598[80] + v41);
            v43 = *(uint64_u *)&local_598[56] + ((uint64_t)v42 << 5);
            v44 = *(uint16_u *)v43;
            *(uint128_t *)local_338 = *(uint128_t *)(v5 + ((uint32_t)v44 << 4));
            v45 = *(uint16_u *)(v43 + 2);
            *(uint128_t *)&local_338[16] = *(uint128_t *)(v5 + ((uint32_t)v45 << 4));
            v46 = *(uint16_u *)(v43 + 4);
            *(uint128_t *)&local_338[32] = *(uint128_t *)(v5 + ((uint32_t)v46 << 4));
            v47 = *(uint16_u *)(v43 + 6);
            *(uint128_t *)&local_338[48] = *(uint128_t *)(v5 + ((uint32_t)v47 << 4));
            v48 = *(uint16_u *)(v43 + 8);
            *(uint128_t *)&local_338[64] = *(uint128_t *)(v5 + ((uint32_t)v48 << 4));
            v49 = *(uint16_u *)(v43 + 10);
            *(uint64_u *)&local_598[160] = v49;
            *(uint128_t *)&local_338[80] = *(uint128_t *)(v5 + ((uint32_t)v49 << 4));
            v50 = *(uint16_u *)(v43 + 12);
            *(uint64_u *)&local_598[96] = v50;
            *(uint128_t *)&local_338[96] = *(uint128_t *)(v5 + ((uint32_t)v50 << 4));
            v51 = ((int64_t)(int32_t)(v42 - v1) << 5) + (uint64_t)v2;
            *(uint128_t *)&local_338[112] = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v43 + 14) << 4));
            if ((uint8_t)a3 == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v38, *(uint128_u *)(v51 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v51, v38)) & 7) != 0) {
                    v52 = *(uint64_u *)&local_598[128];
                    goto continue_b11;
                }
            } else {
                v53 = *(uint128_t *)v51;
                v54 = *(uint128_t *)(v51 + 16);
                v55 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v53, v54), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v54, v53), v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                if (!(v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) {
                    v52 = *(uint64_u *)&local_598[128];
                    goto continue_b11;
                }
            }
            *(uint64_u *)&local_4e8[16] = v48;
            *(uint64_u *)local_4e8 = 0x3f0000003f000000;
            *(uint64_u *)&local_4e8[8] = 0x3f0000003f000000;
            local_228 = v38;
            ((int8_t (*)(FD_ANYARGS))sub_1454f1de0)(local_338, &local_228, local_4e8, local_218, 5,   &v58);
            if (1e-6f >= as_f32((uint32_t)v58)) {
                *(uint32_u *)a9 = v42;
                if (v42 == 0xffff) {
                    return 0;
                }
                v32 = *(ptr_u *)&local_598[56];
                a4 = *(ptr_u *)&local_4e8[80];
                *(uint32_u *)&local_598[52] = 0;
                v28 = v44;
                v29 = v45;
                v27 = v42;
                v30 = v46;
                v31 = v47;
                v33 = *(uint64_u *)&local_4e8[16];
                v34 = *(uint64_u *)&local_598[160];
                v35 = *(uint64_u *)&local_598[96];
                goto L_b26;
            }
            v5 = (void *)a5;
            *(uint32_u *)&local_598[64] = v19 > as_f32((uint32_t)v58) ? v42 : *(uint32_u *)&local_598[64];
            if (v19 > as_f32((uint32_t)v58)) {
                xmm6 = *(uint128_t *)local_4e8;
            }
            v52 = *(uint64_u *)&local_598[128];
            a3 = ((uint64_t)local_4e8 & 0xffffffffffffff00) | *(uint8_t *)&local_598[144];
            v19 = f32_min_x86(as_f32((uint32_t)v58), v19);
        continue_b11:
            v41 = v41 + 4;
        } while (v52 != v41);
    }
    v59 = *(uint32_u *)&local_598[64];
    if ((uint8_t)a3 == 0 || v59 == 0xffff) {
        return 0;
    }
    v60 = as_f32((uint32_t)*(uint128_t *)&local_4e8[64]);
    if (!(v60 * v60 > v19)) {
        return 0;
    }
    v61 = (void *)a9;
    a4 = *(ptr_u *)&local_4e8[80];
    *(float_u *)&local_598[52] = v19;
    *(uint32_u *)v61 = v59;
    *(uint128_t *)local_4e8 = xmm6;
    v32 = (void *)a4->f0x60_64;
    v62 = v32 + ((uint64_t)v59 << 5);
    v63 = *(uint16_u *)v62;
    *(uint128_t *)local_338 = *(uint128_t *)(v5 + ((uint32_t)v63 << 4));
    v64 = *(uint16_u *)(v62 + 2);
    *(uint128_t *)&local_338[16] = *(uint128_t *)(v5 + ((uint32_t)v64 << 4));
    v65 = *(uint16_u *)(v62 + 4);
    *(uint128_t *)&local_338[32] = *(uint128_t *)(v5 + ((uint32_t)v65 << 4));
    v66 = *(uint16_u *)(v62 + 6);
    *(uint128_t *)&local_338[48] = *(uint128_t *)(v5 + ((uint32_t)v66 << 4));
    v67 = *(uint16_u *)(v62 + 8);
    *(uint128_t *)&local_338[64] = *(uint128_t *)(v5 + ((uint32_t)v67 << 4));
    v68 = *(uint16_u *)(v62 + 10);
    *(uint128_t *)&local_338[80] = *(uint128_t *)(v5 + ((uint32_t)v68 << 4));
    v69 = *(uint16_u *)(v62 + 12);
    *(uint128_t *)&local_338[96] = *(uint128_t *)(v5 + ((uint32_t)v69 << 4));
    *(uint128_t *)&local_338[112] = *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(v62 + 14) << 4));
    v28 = v63;
    v29 = v64;
    v27 = v59;
    v30 = v65;
    v31 = v66;
    v33 = v67;
    v34 = v68;
    v35 = v69;
L_b26:
    v70 = (void *)a4->f0x40_64;
    v71 = (void *)a4->f0x50_64;
    v72 = *(uint128_t *)&local_338[80];
    v73 = *(uint128_t *)&local_338[112];
    v74 = *(uint128_t *)&local_338[16];
    v75 = v70 + v28 * 12;
    v76 = *(uint64_u *)(v75 + 4);
    v77 = *(uint32_u *)v75;
    *(ptr_u *)&local_4e8[424] = v71;
    v78 = *(uint16_u *)(v71 + (v27 << 1));
    *(uint128_t *)&local_4e8[352] = v72;
    *(uint128_t *)&local_598[144] = v74;
    v79 = v_shuffle32x4(v_shuffle32x4(insert128(v77, v76, 64, 64), (uint128_t)v76, 0, 2, 5, 7), v77, 0, 1, 2, 4);
    v80 = v70 + v29 * 12;
    v81 = *(uint64_u *)(v80 + 4);
    v82 = *(uint32_u *)v80;
    v83 = (struct s_141512240_33 *)a8;
    *(uint128_t *)&local_4e8[96] = v79;
    v84 = v_shuffle32x4(v_shuffle32x4(insert128(v82, v81, 64, 64), (uint128_t)v81, 0, 2, 5, 7), v82, 0, 1, 2, 4);
    v85 = v70 + v30 * 12;
    v86 = *(uint64_u *)(v85 + 4);
    v87 = *(uint32_u *)v85;
    *(uint128_t *)&local_4e8[16] = v84;
    v88 = v_shuffle32x4(v_shuffle32x4(insert128(v87, v86, 64, 64), (uint128_t)v86, 0, 2, 5, 7), v87, 0, 1, 2, 4);
    v89 = v70 + v31 * 12;
    v90 = *(uint64_u *)(v89 + 4);
    v91 = *(uint32_u *)v89;
    *(uint128_t *)&local_4e8[336] = v88;
    v92 = v_shuffle32x4(v_shuffle32x4(insert128(v91, v90, 64, 64), (uint128_t)v90, 0, 2, 5, 7), v91, 0, 1, 2, 4);
    v93 = v70 + v33 * 12;
    v94 = *(uint64_u *)(v93 + 4);
    v95 = *(uint32_u *)v93;
    *(uint128_t *)&local_4e8[320] = v92;
    v96 = v_shuffle32x4(v_shuffle32x4(insert128(v95, v94, 64, 64), (uint128_t)v94, 0, 2, 5, 7), v95, 0, 1, 2, 4);
    v97 = v70 + v34 * 12;
    v98 = *(uint64_u *)(v97 + 4);
    v99 = *(uint32_u *)v97;
    v100 = v_shuffle32x4(v_shuffle32x4(insert128(v99, v98, 64, 64), (uint128_t)v98, 0, 2, 5, 7), v99, 0, 1, 2, 4);
    v101 = v70 + v35 * 12;
    v102 = *(uint64_u *)(v101 + 4);
    v103 = *(uint32_u *)v101;
    v104 = v32 + (v27 << 5);
    v105 = v_shuffle32x4(v_shuffle32x4(insert128(v103, v102, 64, 64), (uint128_t)v102, 0, 2, 5, 7), v103, 0, 1, 2, 4);
    v106 = v70 + (uint64_t)*(uint16_u *)(v104 + 14) * 12;
    v107 = *(uint64_u *)(v106 + 4);
    v108 = *(uint32_u *)v106;
    v109 = (void *)a4->f0xe0_64;
    v110 = v109 + v78 * 112;
    *(ptr_u *)&local_4e8[408] = v109;
    v111 = *(uint128_t *)&local_338[32];
    v112 = v_shuffle32x4(v_shuffle32x4(insert128(v108, v107, 64, 64), (uint128_t)v107, 0, 2, 5, 7), v108, 0, 1, 2, 4);
    v113 = *(uint128_t *)local_338;
    *(uint128_t *)&local_4e8[288] = v112;
    *(uint128_t *)&local_4e8[368] = v111;
    v114 = v_fsub32x4(v111, v72);
    v115 = *(uint128_t *)&local_338[48];
    *(uint128_t *)&local_4e8[384] = v113;
    v116 = v_fsub32x4(v113, v73);
    v117 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
    v118 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
    v119 = v_fadd32x4(v_shuffle32x4(v118, v117, 0, 2, 4, 6), v_shuffle32x4(v118, v117, 1, 3, 5, 7));
    v120 = *(uint128_t *)&local_338[96];
    *(uint128_t *)&local_4e8[304] = v115;
    *(uint128_t *)&local_598[160] = v120;
    v121 = v_fsub32x4(v74, v120);
    v122 = *(uint128_t *)&local_338[64];
    v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_598[128] = v122;
    v124 = v_fsub32x4(v115, v122);
    v125 = *(uint128_t *)local_4e8;
    v126 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v123, v126, 0, 2, 4, 6), v_shuffle32x4(v123, v126, 1, 3, 5, 7));
    v128 = v_fsub32x4(v79, v112);
    v129 = v_fsub32x4(v88, v100);
    v130 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
    v131 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
    v132 = v_fadd32x4(v_shuffle32x4(v130, v131, 0, 2, 4, 6), v_shuffle32x4(v130, v131, 1, 3, 5, 7));
    v133 = v_fsub32x4(v84, v105);
    v134 = v_fsub32x4(v92, v96);
    v135 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    v136 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v137 = v_fadd32x4(v_shuffle32x4(v135, v136, 0, 2, 4, 6), v_shuffle32x4(v135, v136, 1, 3, 5, 7));
    v138 = v_fmax_x86_32x4(v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v119, 0, 0, 2, 4, 6), v_shuffle32x4(v119, 0, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v132, 0, 0, 2, 4, 6), v_shuffle32x4(v132, 0, 1, 3, 5, 7))), v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v127, 0, 0, 2, 4, 6), v_shuffle32x4(v127, 0, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v137, 0, 0, 2, 4, 6), v_shuffle32x4(v137, 0, 1, 3, 5, 7))));
    v139 = f32_max_x86(as_f32((uint32_t)v138), as_f32((uint32_t)v_shuffle32x4(v138, v138, 1, 1, 3, 3)));
    v140 = as_f32((uint32_t)v_select32x4(insert128(v138, (uint32_t)-(int32_t)(v139 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v138, as_u32(f32_sqrt(v139)), 0, 32))) * *(float_u *)&local_4e8[64];
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd), v125)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v125, u128(0x3f79999a3f79999a, 0x3f79999a3f79999a))) & 7) != 0) {
        local_148 = v125;
        v141 = sub_140dddcb0(v110, &local_148);
        if (as_f32((uint32_t)v141) > v140) {
            *(uint128_t *)v83 = v_shuffle32x4(v141, (uint128_t)*(uint32_u *)&local_4e8[64], -1, -1, -1, 4);
            return 0;
        }
        v142 = (void *)a4->f0x40_64;
        *(uint128_t *)&local_2a8[48] = v141;
        *(ptr_u *)&local_598[56] = v32;
        *(uint128_t *)&local_4e8[192] = v96;
        *(uint128_t *)&local_4e8[176] = v105;
        *(uint128_t *)&local_4e8[160] = v100;
        *(uint128_t *)&local_4e8[112] = v73;
        *(ptr_u *)&local_4e8[400] = v110;
        *(ptr_u *)&local_4e8[56] = v104;
        v143 = 0;
        do {
            v144 = v143 << 1;
            *(uint64_u *)&local_4e8[416] = v144;
            v145 = (uint64_t)local_598 + (v143 << 5);
            *(uint64_u *)&local_598[64] = v145 + 896;
            *(uint64_u *)&local_598[96] = v145 + 992;
            *(ptr_u *)&local_598[80] = (void *)local_598 + (v143 << 3) + 304;
            v146 = 1;
            v147 = 0;
            do {
                *(uint128_t *)&local_4e8[32] = *(uint128_t *)local_4e8;
                v148 = (v146 & 1) != 0;
                if (v148) {
                    v149 = -0.025f;
                } else {
                    v149 = 0.025f;
                }
                v150 = (uint64_t)local_598 + (v143 << 2);
                v151 = v150 + 208;
                v152 = v149 + *(float_u *)v151;
                *(float_u *)v151 = v152;
                if (!(v152 > 0.0f) || !(1.0f > v152)) {
                    v153 = *(uint16_u *)(v104 + ((v147 | v144) << 1) + 16);
                    if (v153 != 0xffff) {
                        v154 = *(uint16_u *)(*(uint64_u *)&local_4e8[424] + ((uint64_t)v153 << 1));
                        if (v154 != 0xffff) {
                            v155 = *(uint64_u *)&local_598[56] + ((uint32_t)v153 << 5);
                            v156 = *(uint16_u *)v155;
                            v157 = *(uint16_u *)(v155 + 10);
                            v158 = v142 + (uint64_t)v156 * 12;
                            v159 = *(uint64_u *)(v158 + 4);
                            v160 = *(uint32_u *)v158;
                            v161 = *(uint16_u *)(v155 + 2);
                            v162 = v142 + (uint64_t)v161 * 12;
                            v163 = *(uint32_u *)v162;
                            *(uint128_t *)&local_4e8[80] = v_shuffle32x4(v_shuffle32x4(insert128(v160, v159, 64, 64), (uint128_t)v159, 0, 2, 5, 7), v160, 0, 1, 2, 4);
                            v164 = *(uint64_u *)(v162 + 4);
                            v165 = *(uint16_u *)(v155 + 4);
                            v166 = v142 + (uint64_t)v165 * 12;
                            v167 = *(uint64_u *)(v166 + 4);
                            v168 = *(uint32_u *)v166;
                            v169 = *(uint16_u *)(v155 + 6);
                            v170 = v142 + (uint64_t)v169 * 12;
                            v171 = *(uint32_u *)v170;
                            *(uint128_t *)&local_4e8[272] = v_shuffle32x4(v_shuffle32x4(insert128(v168, v167, 64, 64), (uint128_t)v167, 0, 2, 5, 7), v168, 0, 1, 2, 4);
                            v172 = *(uint64_u *)(v170 + 4);
                            v173 = *(uint16_u *)(v155 + 8);
                            v174 = v142 + (uint64_t)v173 * 12;
                            v175 = *(uint32_u *)v174;
                            *(uint128_t *)&local_4e8[256] = v_shuffle32x4(v_shuffle32x4(insert128(v171, v172, 64, 64), (uint128_t)v172, 0, 2, 5, 7), v171, 0, 1, 2, 4);
                            v176 = *(uint64_u *)(v174 + 4);
                            v177 = v142 + (uint64_t)v157 * 12;
                            v178 = *(uint32_u *)v177;
                            *(uint128_t *)&local_4e8[240] = v_shuffle32x4(v_shuffle32x4(insert128(v175, v176, 64, 64), (uint128_t)v176, 0, 2, 5, 7), v175, 0, 1, 2, 4);
                            v179 = *(uint64_u *)(v177 + 4);
                            v180 = *(uint16_u *)(v155 + 12);
                            v181 = *(uint16_u *)(v155 + 14);
                            v182 = v142 + (uint64_t)v180 * 12;
                            v183 = *(uint32_u *)v182;
                            *(uint128_t *)&local_4e8[224] = v_shuffle32x4(v_shuffle32x4(insert128(v178, v179, 64, 64), (uint128_t)v179, 0, 2, 5, 7), v178, 0, 1, 2, 4);
                            v184 = *(uint64_u *)(v182 + 4);
                            v185 = v142 + (uint64_t)v181 * 12;
                            v186 = *(uint32_u *)v185;
                            *(uint128_t *)&local_4e8[208] = v_shuffle32x4(v_shuffle32x4(insert128(v183, v184, 64, 64), (uint128_t)v184, 0, 2, 5, 7), v183, 0, 1, 2, 4);
                            v187 = *(uint64_u *)(v185 + 4);
                            v188 = (void *)a5;
                            v189 = *(uint128_t *)(v188 + ((uint32_t)v161 << 4));
                            v190 = *(uint128_t *)(v188 + ((uint32_t)v165 << 4));
                            v191 = *(uint128_t *)(v188 + ((uint32_t)v169 << 4));
                            v192 = *(uint128_t *)(v188 + ((uint32_t)v173 << 4));
                            v193 = *(uint128_t *)(v188 + ((uint32_t)v157 << 4));
                            v194 = *(uint128_t *)(v188 + ((uint32_t)v180 << 4));
                            v195 = *(uint128_t *)(v188 + ((uint32_t)v181 << 4));
                            *(uint128_t *)&local_2a8[80] = v_shuffle32x4(v_shuffle32x4(insert128(v186, v187, 64, 64), (uint128_t)v187, 0, 2, 5, 7), v186, 0, 1, 2, 4);
                            *(uint128_t *)&local_2a8[64] = *(uint128_t *)(v188 + ((uint32_t)v156 << 4));
                            *(uint128_t *)&local_598[112] = *(uint128_t *)&local_4e8[32];
                            if (v148) {
                                v196 = 1.0f;
                            } else {
                                v196 = -1.0f;
                            }
                            v197 = v150 + 112;
                            v198 = *(uint128_t *)&local_4e8[80];
                            v199 = *(ptr_u *)&local_598[64];
                            v200 = v147 << 4;
                            *(float_u *)v197 = v196 + *(float_u *)v197;
                            v201 = *(uint128_t *)&local_598[112];
                            v202 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v201);
                            v203 = *(float_u *)&local_598[120];
                            v204 = as_f32((uint32_t)v_shuffle32x4(v202, v202, 1, 1, 3, 3));
                            v205 = as_f32((uint32_t)v202) * v204;
                            v206 = as_f32((uint32_t)v201) * v204;
                            v207 = as_f32((uint32_t)v_shuffle64x2(v202, v202, 1, 2));
                            v208 = (uint128_t)as_u32(v205 * v207);
                            v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
                            v210 = (uint128_t)as_u32(v203 * v205);
                            v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
                            v212 = *(float_u *)&local_598[116];
                            v213 = as_f32((uint32_t)v202) * v212;
                            v214 = as_f32((uint32_t)v201) * v212;
                            v215 = (uint128_t)as_u32(v213 * v207);
                            v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                            v217 = (uint128_t)as_u32(v203 * v213);
                            v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
                            v219 = (uint128_t)as_u32(v206 * v207);
                            v220 = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
                            v221 = (uint128_t)as_u32(v203 * v206);
                            v222 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
                            v223 = (uint128_t)as_u32(v214 * v207);
                            v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
                            v225 = (uint128_t)as_u32(v203 * v214);
                            v226 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
                            v227 = v_fmuladd32x4(v226, v195, v_fmuladd32x4(v224, v194, v_fmuladd32x4(v222, v193, v_fmuladd32x4(v220, v192, v_fmuladd32x4(v218, v191, v_fmuladd32x4(v216, v190, v_fmuladd32x4(v211, v189, v_fmul32x4(v209, *(uint128_u *)&local_2a8[64]))))))));
                            *(uint128_t *)(v199 + v200) = v_fmuladd32x4(v226, *(uint128_t *)&local_2a8[80], v_fmuladd32x4(v224, *(uint128_t *)&local_4e8[208], v_fmuladd32x4(v222, *(uint128_t *)&local_4e8[224], v_fmuladd32x4(v220, *(uint128_t *)&local_4e8[240], v_fmuladd32x4(v218, *(uint128_t *)&local_4e8[256], v_fmuladd32x4(v216, *(uint128_t *)&local_4e8[272], v_fmuladd32x4(v209, v198, v_fmul32x4(v211, v_shuffle32x4(v_shuffle32x4(insert128(v163, v164, 64, 64), (uint128_t)v164, 0, 2, 5, 7), v163, 0, 1, 2, 4)))))))));
                            *(uint128_t *)(v200 + *(uint64_u *)&local_598[96]) = v227;
                            v228 = (void *)((uint64_t)v154 * 112 + *(uint64_u *)&local_4e8[408]);
                            local_238 = v201;
                            v229 = (uint32_t)sub_140dddcb0(v228, &local_238);
                            v230 = *(ptr_u *)&local_598[80];
                            v105 = *(uint128_t *)&local_4e8[176];
                            v73 = *(uint128_t *)&local_4e8[112];
                            v96 = *(uint128_t *)&local_4e8[192];
                            v100 = *(uint128_t *)&local_4e8[160];
                            v110 = *(ptr_u *)&local_4e8[400];
                            v144 = *(uint64_u *)&local_4e8[416];
                            v104 = *(ptr_u *)&local_4e8[56];
                            goto continue_b45;
                        }
                    }
                    v231 = v147 << 4;
                    *(uint128_t *)&local_598[112] = *(uint128_t *)&local_4e8[32];
                    v232 = *(ptr_u *)&local_598[64];
                    *(uint32_u *)(v150 + 112) = (uint32_t)~(int32_t)-(int32_t)(v152 < 0.0f) & as_u32(f32_min_x86(1.0f, v152));
                    v233 = *(uint128_t *)&local_598[112];
                    v234 = *(float_u *)&local_598[120];
                    v235 = *(float_u *)&local_598[116];
                    v236 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v233);
                    v237 = as_f32((uint32_t)v_shuffle32x4(v236, v236, 1, 1, 3, 3));
                    v238 = as_f32((uint32_t)v236) * v237;
                    v239 = v237 * as_f32((uint32_t)v233);
                    v240 = as_f32((uint32_t)v236) * v235;
                    v241 = as_f32((uint32_t)v_shuffle64x2(v236, v236, 1, 2));
                    v242 = as_f32((uint32_t)v233) * v235;
                    v243 = (uint128_t)as_u32(v239 * v241);
                    v244 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
                    v245 = (uint128_t)as_u32(v238 * v234);
                    v246 = v_shuffle32x4(v245, v245, 0, 0, 0, 0);
                    v247 = (uint128_t)as_u32(v238 * v241);
                    v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
                    v249 = (uint128_t)as_u32(v240 * v241);
                    v250 = v_shuffle32x4(v249, v249, 0, 0, 0, 0);
                    v251 = (uint128_t)as_u32(v240 * v234);
                    v252 = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
                    v253 = (uint128_t)as_u32(v239 * v234);
                    v254 = v_shuffle32x4(v253, v253, 0, 0, 0, 0);
                    v255 = (uint128_t)as_u32(v242 * v241);
                    v256 = v_shuffle32x4(v255, v255, 0, 0, 0, 0);
                    v257 = (uint128_t)as_u32(v242 * v234);
                    v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
                    v259 = v_fmuladd32x4(v254, *(uint128_u *)&local_4e8[352], v_fmuladd32x4(v244, *(uint128_u *)&local_598[128], v_fmuladd32x4(v252, *(uint128_u *)&local_4e8[304], v_fmuladd32x4(v250, *(uint128_u *)&local_4e8[368], v_fmuladd32x4(v248, *(uint128_u *)&local_4e8[384], v_fmuladd32x4(v246, *(uint128_u *)&local_598[144], v_fmuladd32x4(v73, v258, v_fmul32x4(v256, *(uint128_u *)&local_598[160]))))))));
                    *(uint128_t *)(v232 + v231) = v_fmuladd32x4(v254, v100, v_fmuladd32x4(v244, v96, v_fmuladd32x4(v252, *(uint128_u *)&local_4e8[320], v_fmuladd32x4(v250, *(uint128_u *)&local_4e8[336], v_fmuladd32x4(v248, *(uint128_u *)&local_4e8[96], v_fmuladd32x4(v246, *(uint128_u *)&local_4e8[16], v_fmuladd32x4(v258, *(uint128_u *)&local_4e8[288], v_fmul32x4(v105, v256))))))));
                    *(uint128_t *)(v231 + *(uint64_u *)&local_598[96]) = v259;
                    local_248 = v233;
                    v260 = (uint64_t)&local_248;
                } else {
                    v261 = *(uint128_t *)&local_4e8[32];
                    v262 = *(float_u *)&local_4e8[40];
                    v263 = *(float_u *)&local_4e8[36];
                    v264 = v147 << 4;
                    v265 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v261);
                    v266 = as_f32((uint32_t)v_shuffle32x4(v265, v265, 1, 1, 3, 3));
                    v267 = as_f32((uint32_t)v265) * v266;
                    v268 = v266 * as_f32((uint32_t)v261);
                    v269 = as_f32((uint32_t)v265) * v263;
                    v270 = as_f32((uint32_t)v_shuffle64x2(v265, v265, 1, 2));
                    v271 = as_f32((uint32_t)v261) * v263;
                    v272 = (uint128_t)as_u32(v268 * v270);
                    v273 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
                    v274 = (uint128_t)as_u32(v267 * v262);
                    v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
                    v276 = (uint128_t)as_u32(v267 * v270);
                    v277 = v_shuffle32x4(v276, v276, 0, 0, 0, 0);
                    v278 = (uint128_t)as_u32(v269 * v270);
                    v279 = v_shuffle32x4(v278, v278, 0, 0, 0, 0);
                    v280 = (uint128_t)as_u32(v269 * v262);
                    v281 = v_shuffle32x4(v280, v280, 0, 0, 0, 0);
                    v282 = (uint128_t)as_u32(v268 * v262);
                    v283 = v_shuffle32x4(v282, v282, 0, 0, 0, 0);
                    v284 = (uint128_t)as_u32(v271 * v270);
                    v285 = v_shuffle32x4(v284, v284, 0, 0, 0, 0);
                    v286 = (uint128_t)as_u32(v271 * v262);
                    v287 = v_shuffle32x4(v286, v286, 0, 0, 0, 0);
                    v288 = v_fmuladd32x4(v283, *(uint128_u *)&local_4e8[352], v_fmuladd32x4(v273, *(uint128_u *)&local_598[128], v_fmuladd32x4(v281, *(uint128_u *)&local_4e8[304], v_fmuladd32x4(v279, *(uint128_u *)&local_4e8[368], v_fmuladd32x4(v277, *(uint128_u *)&local_4e8[384], v_fmuladd32x4(v275, *(uint128_u *)&local_598[144], v_fmuladd32x4(v73, v287, v_fmul32x4(v285, *(uint128_u *)&local_598[160]))))))));
                    *(uint128_t *)(v264 + *(uint64_u *)&local_598[64]) = v_fmuladd32x4(v283, v100, v_fmuladd32x4(v273, v96, v_fmuladd32x4(v281, *(uint128_u *)&local_4e8[320], v_fmuladd32x4(v279, *(uint128_u *)&local_4e8[336], v_fmuladd32x4(v277, *(uint128_u *)&local_4e8[96], v_fmuladd32x4(v275, *(uint128_u *)&local_4e8[16], v_fmuladd32x4(v287, *(uint128_u *)&local_4e8[288], v_fmul32x4(v105, v285))))))));
                    *(uint128_t *)(v264 + *(uint64_u *)&local_598[96]) = v288;
                    local_2b8 = v261;
                    v260 = (uint64_t)&local_2b8;
                }
                v229 = (uint32_t)sub_140dddcb0(v110, v260);
                v230 = *(ptr_u *)&local_598[80];
            continue_b45:
                *(uint32_u *)(v230 + (v147 << 2)) = v229;
                v146 = 0;
                v147 = 1;
            } while (v148);
            v143 = v143 + 1;
            v32 = NULL;
        } while (v143 != 3);
        v83 = (struct s_141512240_33 *)a8;
        v289 = v_fsub32x4(*(uint128_t *)&local_218[80], *(uint128_u *)&local_218[64]);
        v290 = v_fsub32x4(*(uint128_t *)&local_218[144], *(uint128_u *)&local_218[128]);
        v291 = v_fsub32x4(*(uint128_t *)&local_218[176], *(uint128_u *)&local_218[160]);
        v292 = v_fsub32x4(*(uint128_t *)&local_218[48], *(uint128_u *)&local_218[32]);
        v293 = v_fsub32x4(*(uint128_t *)&local_218[16], *(uint128_u *)local_218);
        *(uint128_t *)local_2a8 = v_fsub32x4(*(uint128_t *)&local_218[112], *(uint128_u *)&local_218[96]);
        *(uint128_t *)&local_2a8[16] = v290;
        *(uint128_t *)&local_2a8[32] = v291;
        v294 = v_shuffle32x4(v_fmul32x4(v289, v289), 0, 0, 1, 2, 7);
        v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
        v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
        v297 = rsqrtps(v296);
        v298 = v_shuffle32x4(v_fmul32x4(v292, v292), 0, 0, 1, 2, 7);
        v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
        v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
        v301 = rsqrtps(v300);
        v302 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
        v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
        v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
        v305 = rsqrtps(v304);
        v306 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v305, v305), v304), u128(0x3f0000003f000000, 0x3f0000003f000000)), v305, v305), v304) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v304);
        v307 = (uint128_t)as_u32(*(float_u *)&local_4e8[132] - *(float_u *)&local_4e8[128]);
        v308 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v307, (uint128_t)as_u32(*(float_u *)&local_4e8[140] - *(float_u *)&local_4e8[136]), 0, 4, 2, 3), (uint128_t)as_u32(*(float_u *)&local_4e8[148] - *(float_u *)&local_4e8[144]), 0, 1, 4, 3), v307, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301), v300) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v300), (uint64_t)v306, 64, 64), v306, 2, 0, 6, 4), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v296) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v297, v297), v296), u128(0x3f0000003f000000, 0x3f0000003f000000)), v297, v297), v296), 0, 1, 4, 3));
        v309 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
        v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
        v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
        v312 = rsqrtps(v311);
        v313 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v312, v312), v311), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312), v308), (uint128_t)*(uint32_u *)&local_2a8[48], 0, 1, 2, 4);
    } else {
        local_128 = *(uint128_t *)local_4e8;
        ((void (*)(FD_ANYARGS))sub_140ddd970)(v110, local_218, &local_128, v140,   &v230);
        v314 = *(float_u *)&local_218[12];
        if (v314 > v140) {
            v141 = (uint128_t)as_u32(v314);
            *(uint128_t *)v83 = v_shuffle32x4(v141, (uint128_t)*(uint32_u *)&local_4e8[64], -1, -1, -1, 4);
            return 0;
        }
        v315 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125);
        *(uint128_t *)&local_4e8[112] = v73;
        *(uint128_t *)&local_4e8[176] = v105;
        *(uint128_t *)&local_4e8[160] = v100;
        *(uint128_t *)&local_4e8[192] = v96;
        v316 = as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3));
        v317 = v_shuffle64x2(v315, v315, 1, 2);
        v318 = v_shuffle32x4(v315, v315, 1, 1, 3, 3);
        v319 = (uint128_t)as_u32(as_f32((uint32_t)v125) * v316);
        v320 = v_shuffle32x4(v319, v319, 0, 0, 0, 0);
        *(uint128_t *)&local_4e8[80] = insert128(v317, as_u32(as_f32((uint32_t)v317) * v316), 0, 32);
        v321 = (uint128_t)as_u32(as_f32((uint32_t)v318) * as_f32((uint32_t)v317));
        v322 = v_shuffle32x4(v321, v321, 0, 0, 0, 0);
        v323 = as_f32((uint32_t)v_shuffle64x2(v125, v125, 1, 2));
        *(uint128_t *)&local_4e8[256] = v322;
        *(uint128_t *)&local_4e8[272] = insert128(v318, as_u32(as_f32((uint32_t)v318) * v323), 0, 32);
        v324 = *(uint128_t *)&local_4e8[96];
        v325 = (uint128_t)as_u32(as_f32((uint32_t)v318) * as_f32((uint32_t)v125));
        v326 = v_shuffle32x4(v325, v325, 0, 0, 0, 0);
        v327 = *(uint128_t *)&local_4e8[288];
        *(uint128_t *)&local_4e8[224] = v326;
        v328 = (uint128_t)as_u32(v316 * v323);
        v329 = (uint128_t)as_u32(as_f32((uint32_t)v315) * as_f32((uint32_t)v317));
        v330 = v_shuffle32x4(v329, v329, 0, 0, 0, 0);
        v331 = (uint128_t)as_u32(as_f32((uint32_t)v315) * as_f32((uint32_t)v318));
        v332 = v_shuffle32x4(v331, v331, 0, 0, 0, 0);
        v333 = (uint128_t)as_u32(as_f32((uint32_t)v315) * v316);
        v334 = v_shuffle32x4(v333, v333, 0, 0, 0, 0);
        *(uint128_t *)&local_598[80] = v_shuffle32x4(v328, v328, 0, 0, 0, 0);
        v335 = (uint128_t)as_u32(as_f32((uint32_t)v315) * v323);
        v336 = (uint128_t)as_u32(as_f32((uint32_t)v125) * v323);
        v337 = v_shuffle32x4(v336, v336, 0, 0, 0, 0);
        *(uint128_t *)&local_4e8[208] = v330;
        v338 = *(uint128_t *)&local_4e8[336];
        *(uint128_t *)&local_598[96] = v_shuffle32x4(v335, v335, 0, 0, 0, 0);
        v339 = (uint128_t)as_u32(as_f32((uint32_t)v317) * as_f32((uint32_t)v125));
        v340 = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
        v341 = *(uint128_t *)&local_4e8[320];
        *(uint128_t *)&local_4e8[240] = v337;
        *(uint128_t *)&local_598[64] = v340;
        v342 = *(uint128_t *)&local_598[96];
        v343 = v_fneg32x4(v334);
        v344 = *(uint128_t *)&local_4e8[16];
        v345 = v_fmul32x4(v320, *(uint128_u *)&local_598[160]);
        v346 = *(uint128_t *)&local_4e8[368];
        v347 = *(uint128_t *)&local_598[80];
        v348 = *(uint32_u *)&local_4e8[272];
        v349 = v_shuffle32x4(v348, v348, 0, 0, 0, 0);
        v350 = *(uint32_u *)&local_4e8[80];
        v351 = v_shuffle32x4(v350, v350, 0, 0, 0, 0);
        v352 = *(uint128_t *)&local_598[128];
        *(uint128_t *)&local_4e8[96] = v351;
        v353 = *(uint128_t *)&local_4e8[112];
        v354 = *(uint128_t *)&local_4e8[304];
        v355 = v_fneg32x4(v349);
        v356 = *(uint128_t *)&local_4e8[240];
        v357 = *(uint128_t *)&local_4e8[384];
        v358 = *(uint128_t *)&local_4e8[208];
        v359 = *(uint128_t *)&local_598[144];
        v360 = *(uint128_t *)&local_4e8[352];
        v361 = *(uint128_t *)&local_598[96];
        v362 = *(uint128_t *)&local_598[80];
        v363 = *(uint128_t *)&local_4e8[256];
        v364 = *(uint128_t *)&local_4e8[224];
        v365 = *(uint128_t *)&local_4e8[96];
        v366 = *(uint128_t *)&local_4e8[160];
        v367 = *(uint128_t *)&local_4e8[176];
        v368 = *(uint128_t *)&local_598[64];
        v293 = v_fmuladd32x4(v365, v367, v_fmuladd32x4(v363, *(uint128_u *)&local_4e8[192], v_fmuladd32x4(v349, v366, v_fmuladd32x4(v347, v327, v_fmuladd32x4(v355, v344, v_fneg32x4(v_fmuladd32x4(v351, v338, v_fmuladd32x4(v322, v324, v_fmul32x4(v347, v341)))))))));
        v369 = *(uint128_t *)&local_598[160];
        v370 = v_fmuladd32x4(v369, v368, v_fmuladd32x4(v346, v358, v_fmuladd32x4(v354, v361, v_fmuladd32x4(v353, v356, v_fmuladd32x4(v_fneg32x4(v361), v359, v_fneg32x4(v_fmuladd32x4(v352, *(uint128_u *)&local_598[64], v_fmuladd32x4(v358, v357, v_fmul32x4(v360, v356)))))))));
        v313 = *(uint128_t *)local_218;
        *(uint128_t *)local_2a8 = v_fmuladd32x4(v365, v369, v_fmuladd32x4(v363, *(uint128_u *)&local_598[128], v_fmuladd32x4(v349, v360, v_fmuladd32x4(v362, *(uint128_u *)&local_4e8[112], v_fmuladd32x4(v355, v359, v_fneg32x4(v_fmuladd32x4(v365, v346, v_fmuladd32x4(v363, v357, v_fmul32x4(v362, v354)))))))));
        *(uint128_t *)&local_2a8[16] = v370;
        *(uint128_t *)&local_2a8[32] = v_fmuladd32x4(v360, v364, v_fmuladd32x4(v359, v332, v_fmuladd32x4(v354, v334, v_fmuladd32x4(v353, v320, v_fmuladd32x4(v343, v346, v_fneg32x4(v_fmuladd32x4(v326, v352, v_fmuladd32x4(v332, v357, v345))))))));
        v292 = v_fmuladd32x4(v368, v367, v_fmuladd32x4(v330, v338, v_fmuladd32x4(v342, v341, v_fmuladd32x4(v337, v327, v_fmuladd32x4(v_fneg32x4(v342), v344, v_fneg32x4(v_fmuladd32x4(v340, v96, v_fmuladd32x4(v330, v324, v_fmul32x4(v337, v100)))))))));
        v289 = v_fmuladd32x4(v364, v366, v_fmuladd32x4(v332, v344, v_fmuladd32x4(v334, v341, v_fmuladd32x4(v320, v327, v_fmuladd32x4(v343, v338, v_fneg32x4(v_fmuladd32x4(v326, v96, v_fmuladd32x4(v332, v324, v_fmul32x4(v320, v105)))))))));
    }
    v371 = v_shuffle32x4(v293, v293, 1, 2, 4, 7);
    v372 = v_shuffle32x4(v292, v292, 2, 0, 5, 7);
    v373 = v_shuffle32x4(v293, v293, 2, 0, 5, 7);
    v374 = v_shuffle32x4(v292, v292, 1, 2, 4, 7);
    v375 = v_shuffle32x4(v289, v289, 1, 2, 4, 7);
    v376 = v_shuffle32x4(v289, v289, 2, 0, 5, 7);
    v377 = v_fmuladd32x4(v_fneg32x4(v374), v373, v_fmul32x4(v372, v371));
    v378 = v_fmuladd32x4(v_fneg32x4(v371), v376, v_fmul32x4(v375, v373));
    v379 = v_fmuladd32x4(v_fneg32x4(v375), v372, v_fmul32x4(v376, v374));
    v380 = v_shuffle32x4(v_fmul32x4(v377, v289), 0, 0, 1, 2, 7);
    v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
    v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
    v383 = rcpps(v382);
    v384 = v_shuffle32x4(v379, v377, 0, 4, 1, 5);
    v385 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v383, v382, u128(0xbf800000bf800000, 0xbf800000bf800000))), v383, v383);
    v386 = v_shuffle32x4(v378, 0, 0, 4, 1, 5);
    *(uint128_t *)local_118 = v_fmul32x4(v385, v_shuffle32x4(v384, v386, 0, 4, 1, 5));
    *(uint128_t *)&local_118[16] = v_fmul32x4(v385, v_shuffle32x4(v384, v386, 2, 6, 3, 7));
    *(uint128_t *)&local_118[32] = v_fmul32x4(v385, v_shuffle32x4(v_shuffle32x4(v379, v377, 2, 6, 3, 7), v_shuffle32x4(v378, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    local_158 = v313;
    sub_1447f63a0(local_218, local_118, local_2a8, &local_158);
    *(uint128_t *)v83 = *(uint128_t *)local_218;
    v141 = *(uint128_t *)v83;
    if ((~v_fcmp_olt32x4(v141 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v387 = as_f32((uint32_t)v_shuffle32x4(v141, v141, 3, 3, 7, 7)) + f32_sqrt(*(float_u *)&local_598[52]);
        v388 = as_f32((uint32_t)*(uint128_t *)&local_4e8[64]);
        v83->f0xc_f32 = v387;
        return v388 > v387;
    }
    *(uint128_t *)v83 = v_shuffle32x4(v141, (uint128_t)*(uint32_u *)&local_4e8[64], -1, -1, -1, 4);
    return 0;
}
