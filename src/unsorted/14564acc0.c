#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14564acc0.h"
#include "unsorted/14001ae10.h"

struct s_14564acc0_3 *sub_14564acc0(void *a1, void *a2, uint64_t a3, struct s_14564acc0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    uint128_t xmm0;
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v170, *v172, *v174, *v176,
        *v178, *v180, *v182, *v184, *v186, *v196, *v210, *v211, *v321, *v322, *v323, *v324, *v325, *v326,
        *v327, *v328, *v329, *v331;
    int32_t v2, v3, v4, v7, v36, v38, v93, v95, v110, v271, v318, v336, v346, v358, v360;
    uint32_t v5, v377;
    uint128_t v17, v19, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v171, v173, v175, v177, v179, v181, v183, v185, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v197, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296,
        v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312,
        v313, v314, v315, v316, v317, v319, v320, v330, v332, v334, v335, v338, v339, v340, v341, v342,
        v343, v344, v345, v347, v348, v349, v350, v351, v352, v353, v354, v361, v362, v363, v364, v365,
        v366, v367, v368, v369, v370, v371, v372, v373, v374, v375;
    bool v20, v198, v333;
    uint64_t v23, v24, v37, v80, v81, v94, v109, v209, v337, v355, v356, v359, v376;
    uint8_t v357;
    uint128_t local_188;
    uint8_t local_178[160];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    if (v4 != 12) {
        v8 = v6 + 16;
        v9 = v6 + 32;
        v10 = v6 + 48;
        v11 = v6 + 64;
        v12 = v6 + 80;
        v13 = v6 + 96;
        v14 = v6 + 112;
        v15 = v6 + 128;
        v16 = v6 + 144;
        v17 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16);
        v18 = v6 + 160;
        v19 = *(uint128_t *)v18;
        v20 = v7 < 11;
        if (!v20) {
            v17 = aesenc(aesenc(v17, v19), *(uint128_t *)(v6 + 176));
            v19 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v17 = aesenc(aesenc(v17, v19), *(uint128_t *)(v6 + 208));
                v19 = *(uint128_t *)(v6 + 224);
            }
        }
        v21 = pshufb(aesenclast(v17, v19), *(uint128_t *)&g_146842340);
        if (v4 == 0) {
            v22 = 0;
        } else {
            if (v4 < 16) {
                v23 = 0;
                v22 = 0;
            } else {
                v24 = 0;
                v22 = 0;
                do {
                    v25 = v22 ^ pshufb(*(uint128_u *)((void *)a4 + v24), *(uint128_t *)&g_146842340);
                    v26 = pclmulqdq(v21, v25, 17);
                    v27 = pclmulqdq(v21, v25, 0);
                    v28 = pclmulqdq(v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ v25, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v27 ^ v26;
                    v29 = v27 ^ v_shuffle8x16(v28, v28, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v30 = v26 ^ v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v31 = v_lshr32x4(v29, 31);
                    v32 = v_lshr32x4(v30, 31);
                    v33 = v_shl32x4(v29, 1) | v_shuffle8x16(v31, v31, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v34 = v_shl32x4(v33, 31) ^ v_shl32x4(v33, 30) ^ v_shl32x4(v33, 25);
                    v35 = v33 ^ v_shuffle8x16(v34, v34, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                    v22 = (v_shl32x4(v30, 1) | v_shuffle8x16(v31, v31, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v32, v32, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v35, 1) ^ v_lshr32x4(v35, 2) ^ v_lshr32x4(v35, 7) ^ v_shuffle8x16(v34, v34, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v35);
                    v36 = (uint32_t)v24 + 16;
                    v24 = (uint32_t)v36;
                } while (v36 < (int32_t)((uint32_t)v4 & 0xfffffff0));
                if (v36 == v4) goto L_b16;
                v23 = (uint32_t)v36;
            }
            local_188 = 0;
            v37 = 0;
            do {
                *(uint8_t *)((void *)&local_188 + v37) = *(uint8_t *)((void *)a4 + v23);
                v38 = (uint32_t)v23 + 1;
                v23 = (uint32_t)v38;
                v37 = (uint32_t)v37 + 1;
            } while (v38 < v4);
            v39 = v22 ^ pshufb(local_188, *(uint128_t *)&g_146842340);
            v40 = pclmulqdq(v21, v39, 17);
            v41 = pclmulqdq(v21, v39, 0);
            v42 = pclmulqdq(v_shuffle32x4(v39, v39, 2, 3, 0, 1) ^ v39, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v41 ^ v40;
            v43 = v41 ^ v_shuffle8x16(v42, v42, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v44 = v40 ^ v_shuffle8x16(v42, v42, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v45 = v_lshr32x4(v43, 31);
            v46 = v_lshr32x4(v44, 31);
            v47 = v_shl32x4(v43, 1) | v_shuffle8x16(v45, v45, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v48 = v_shl32x4(v47, 31) ^ v_shl32x4(v47, 30) ^ v_shl32x4(v47, 25);
            v49 = v47 ^ v_shuffle8x16(v48, v48, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v22 = (v_shl32x4(v44, 1) | v_shuffle8x16(v45, v45, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v46, v46, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v49, 1) ^ v_lshr32x4(v49, 2) ^ v_lshr32x4(v49, 7) ^ v_shuffle8x16(v48, v48, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v49);
        }
    L_b16:
        v50 = v22 ^ (uint128_t)(uint32_t)(v4 << 3);
        v51 = pclmulqdq(v21, v50, 17);
        v52 = pclmulqdq(v21, v50, 0);
        v53 = pclmulqdq(v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ v50, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v52 ^ v51;
        v54 = v52 ^ v_shuffle8x16(v53, v53, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v55 = v51 ^ v_shuffle8x16(v53, v53, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v56 = v_lshr32x4(v54, 31);
        v57 = v_lshr32x4(v55, 31);
        v58 = v_shl32x4(v54, 1) | v_shuffle8x16(v56, v56, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v59 = v_shl32x4(v58, 31) ^ v_shl32x4(v58, 30) ^ v_shl32x4(v58, 25);
        v60 = v58 ^ v_shuffle8x16(v59, v59, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        xmm0 = v_lshr32x4(v60, 7);
        v61 = pshufb((v_shl32x4(v55, 1) | v_shuffle8x16(v56, v56, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v57, v57, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v60, 1) ^ v_lshr32x4(v60, 2) ^ xmm0 ^ v_shuffle8x16(v59, v59, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v60), *(uint128_t *)&g_146842340);
        v62 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v61, *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16);
        v63 = *(uint128_t *)v18;
        if (!v20) {
            v62 = aesenc(aesenc(v62, v63), *(uint128_t *)(v6 + 176));
            v63 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v62 = aesenc(aesenc(v62, v63), *(uint128_t *)(v6 + 208));
                v63 = *(uint128_t *)(v6 + 224);
            }
        }
        *(uint128_u *)&local_178[144] = aesenclast(v62, v63);
    } else {
        v61 = insert128(insert128((uint128_t)a4->f0x0_64, a4->f0x8_32, 64, 32), 0x1000000, 96, 32);
        v64 = *(uint128_t *)v6;
        v65 = *(uint128_t *)(v6 + 16);
        v66 = *(uint128_t *)(v6 + 32);
        v67 = *(uint128_t *)(v6 + 48);
        v68 = *(uint128_t *)(v6 + 64);
        v69 = *(uint128_t *)(v6 + 80);
        v70 = *(uint128_t *)(v6 + 96);
        v71 = *(uint128_t *)(v6 + 112);
        v72 = *(uint128_t *)(v6 + 128);
        v73 = *(uint128_t *)(v6 + 144);
        v74 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v64, v65), v66), v67), v68), v69), v70), v71), v72), v73);
        v75 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v61 ^ v64, v65), v66), v67), v68), v69), v70), v71), v72), v73);
        v76 = *(uint128_t *)(v6 + 160);
        if (v7 >= 11) {
            v77 = *(uint128_t *)(v6 + 176);
            v74 = aesenc(aesenc(v74, v76), v77);
            v75 = aesenc(aesenc(v75, v76), v77);
            v76 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v78 = *(uint128_t *)(v6 + 208);
                v74 = aesenc(aesenc(v74, v76), v78);
                v75 = aesenc(aesenc(v75, v76), v78);
                v76 = *(uint128_t *)(v6 + 224);
            }
        }
        v21 = pshufb(aesenclast(v74, v76), *(uint128_t *)&g_146842340);
        *(uint128_u *)&local_178[144] = aesenclast(v75, v76);
    }
    if (v3 == 0) {
        v79 = 0;
    } else {
        if (v3 < 16) {
            v80 = 0;
            v79 = 0;
        } else {
            v81 = 0;
            v79 = 0;
            do {
                v82 = v79 ^ pshufb(*(uint128_u *)(a3 + v81), *(uint128_t *)&g_146842340);
                v83 = pclmulqdq(v21, v82, 17);
                v84 = pclmulqdq(v21, v82, 0);
                v85 = pclmulqdq(v_shuffle32x4(v82, v82, 2, 3, 0, 1) ^ v82, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v84 ^ v83;
                v86 = v84 ^ v_shuffle8x16(v85, v85, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v87 = v83 ^ v_shuffle8x16(v85, v85, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v88 = v_lshr32x4(v86, 31);
                v89 = v_lshr32x4(v87, 31);
                v90 = v_shl32x4(v86, 1) | v_shuffle8x16(v88, v88, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v91 = v_shl32x4(v90, 31) ^ v_shl32x4(v90, 30) ^ v_shl32x4(v90, 25);
                v92 = v90 ^ v_shuffle8x16(v91, v91, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                xmm0 = v_lshr32x4(v92, 7);
                v79 = (v_shl32x4(v87, 1) | v_shuffle8x16(v88, v88, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v89, v89, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v92, 1) ^ v_lshr32x4(v92, 2) ^ xmm0 ^ v_shuffle8x16(v91, v91, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v92);
                v93 = (uint32_t)v81 + 16;
                v81 = (uint32_t)v93;
            } while (v93 < (int32_t)((uint32_t)v3 & 0xfffffff0));
            if (v93 == v3) goto L_b28;
            v80 = (uint32_t)v93;
        }
        local_188 = 0;
        v94 = 0;
        do {
            *(uint8_t *)((void *)&local_188 + v94) = *(uint8_t *)(a3 + v80);
            v95 = (uint32_t)v80 + 1;
            v80 = (uint32_t)v95;
            v94 = (uint32_t)v94 + 1;
        } while (v95 < v3);
        v96 = v79 ^ pshufb(local_188, *(uint128_t *)&g_146842340);
        v97 = pclmulqdq(v21, v96, 17);
        v98 = pclmulqdq(v21, v96, 0);
        v99 = pclmulqdq(v_shuffle32x4(v96, v96, 2, 3, 0, 1) ^ v96, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v98 ^ v97;
        v100 = v98 ^ v_shuffle8x16(v99, v99, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v101 = v97 ^ v_shuffle8x16(v99, v99, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v102 = v_lshr32x4(v100, 31);
        v103 = v_lshr32x4(v101, 31);
        v104 = v_shl32x4(v100, 1) | v_shuffle8x16(v102, v102, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v105 = v_shl32x4(v104, 31) ^ v_shl32x4(v104, 30) ^ v_shl32x4(v104, 25);
        v106 = v104 ^ v_shuffle8x16(v105, v105, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        xmm0 = v_lshr32x4(v106, 7);
        v79 = (v_shl32x4(v101, 1) | v_shuffle8x16(v102, v102, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v103, v103, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v106, 1) ^ v_lshr32x4(v106, 2) ^ xmm0 ^ v_shuffle8x16(v105, v105, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v106);
    }
L_b28:
    *(uint128_u *)&local_178[128] = v_add32x4(pshufb(v61, *(uint128_t *)&g_146842320), *(uint128_t *)&g_146842220);
    v107 = v_lshr64x2(v21, 63);
    v108 = (v_ashr32x4(v_shuffle32x4(v21, v21, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v21, 1) | v_shuffle8x16(v107, v107, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v2 < 128) {
        v109 = 0;
    } else {
        v110 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)local_178 = v108;
        v111 = pclmulqdq(v108, v108, 17);
        v112 = pclmulqdq(v108, v108, 0);
        v113 = v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108;
        v114 = pclmulqdq(v113, v113, 0) ^ v112 ^ v111;
        v115 = v112 ^ v_shuffle8x16(v114, v114, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v116 = v_shl32x4(v115, 31) ^ v_shl32x4(v115, 30) ^ v_shl32x4(v115, 25);
        v117 = v115 ^ v_shuffle8x16(v116, v116, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v118 = v111 ^ v_shuffle8x16(v114, v114, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v117, 1) ^ v_lshr32x4(v117, 2) ^ v_lshr32x4(v117, 7) ^ v_shuffle8x16(v116, v116, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v117);
        *(uint128_u *)&local_178[16] = v118;
        v119 = pclmulqdq(v118, v108, 17);
        v120 = pclmulqdq(v118, v108, 0);
        v121 = v_shuffle32x4(v118, v118, 2, 3, 0, 1) ^ v118;
        v122 = pclmulqdq(v113, v121, 0) ^ v120 ^ v119;
        v123 = v120 ^ v_shuffle8x16(v122, v122, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v124 = v_shl32x4(v123, 31) ^ v_shl32x4(v123, 30) ^ v_shl32x4(v123, 25);
        v125 = v123 ^ v_shuffle8x16(v124, v124, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v126 = v119 ^ v_shuffle8x16(v122, v122, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v125, 1) ^ v_lshr32x4(v125, 2) ^ v_lshr32x4(v125, 7) ^ v_shuffle8x16(v124, v124, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v125);
        *(uint128_u *)&local_178[32] = v126;
        v127 = pclmulqdq(v118, v118, 17);
        v128 = pclmulqdq(v118, v118, 0);
        v129 = pclmulqdq(v121, v121, 0) ^ v128 ^ v127;
        v130 = v128 ^ v_shuffle8x16(v129, v129, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v131 = v_shl32x4(v130, 31) ^ v_shl32x4(v130, 30) ^ v_shl32x4(v130, 25);
        v132 = v130 ^ v_shuffle8x16(v131, v131, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v133 = v127 ^ v_shuffle8x16(v129, v129, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v132, 1) ^ v_lshr32x4(v132, 2) ^ v_lshr32x4(v132, 7) ^ v_shuffle8x16(v131, v131, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v132);
        *(uint128_u *)&local_178[48] = v133;
        v134 = pclmulqdq(v126, v118, 17);
        v135 = pclmulqdq(v126, v118, 0);
        v136 = v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ v126;
        v137 = pclmulqdq(v121, v136, 0) ^ v135 ^ v134;
        v138 = v135 ^ v_shuffle8x16(v137, v137, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v139 = v_shl32x4(v138, 31) ^ v_shl32x4(v138, 30) ^ v_shl32x4(v138, 25);
        v140 = v138 ^ v_shuffle8x16(v139, v139, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[64] = v134 ^ v_shuffle8x16(v137, v137, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v140, 1) ^ v_lshr32x4(v140, 2) ^ v_lshr32x4(v140, 7) ^ v_shuffle8x16(v139, v139, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v140);
        v141 = pclmulqdq(v126, v126, 17);
        v142 = pclmulqdq(v126, v126, 0);
        v143 = pclmulqdq(v136, v136, 0) ^ v142 ^ v141;
        v144 = v142 ^ v_shuffle8x16(v143, v143, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v145 = v_shl32x4(v144, 31) ^ v_shl32x4(v144, 30) ^ v_shl32x4(v144, 25);
        v146 = v144 ^ v_shuffle8x16(v145, v145, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[80] = v141 ^ v_shuffle8x16(v143, v143, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v146, 1) ^ v_lshr32x4(v146, 2) ^ v_lshr32x4(v146, 7) ^ v_shuffle8x16(v145, v145, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v146);
        v147 = pclmulqdq(v133, v126, 17);
        v148 = pclmulqdq(v133, v126, 0);
        v149 = v_shuffle32x4(v133, v133, 2, 3, 0, 1) ^ v133;
        v150 = pclmulqdq(v136, v149, 0) ^ v148 ^ v147;
        v151 = v148 ^ v_shuffle8x16(v150, v150, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v152 = v_shl32x4(v151, 31) ^ v_shl32x4(v151, 30) ^ v_shl32x4(v151, 25);
        v153 = v151 ^ v_shuffle8x16(v152, v152, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[96] = v147 ^ v_shuffle8x16(v150, v150, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v153, 1) ^ v_lshr32x4(v153, 2) ^ v_lshr32x4(v153, 7) ^ v_shuffle8x16(v152, v152, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v153);
        v154 = pclmulqdq(v133, v133, 17);
        v155 = pclmulqdq(v133, v133, 0);
        v156 = pclmulqdq(v149, v149, 0) ^ v155 ^ v154;
        v157 = v155 ^ v_shuffle8x16(v156, v156, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v158 = v_shl32x4(v157, 31) ^ v_shl32x4(v157, 30) ^ v_shl32x4(v157, 25);
        v159 = v157 ^ v_shuffle8x16(v158, v158, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[112] = v154 ^ v_shuffle8x16(v156, v156, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v159, 1) ^ v_lshr32x4(v159, 2) ^ v_lshr32x4(v159, 7) ^ v_shuffle8x16(v158, v158, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v159);
        v160 = *(uint128_u *)&local_178[128];
        v161 = *(uint128_t *)&g_146842320;
        v162 = pshufb(v_add32x4(v160, *(uint128_t *)&g_146842220), v161);
        v163 = pshufb(v_add32x4(v160, *(uint128_t *)&g_146842240), v161);
        v164 = pshufb(v_add32x4(v160, *(uint128_t *)&g_146842260), v161);
        v165 = pshufb(v_add32x4(v160, *(uint128_t *)&g_146842280), v161);
        v166 = pshufb(v_add32x4(v160, *(uint128_t *)&g_1468422a0), v161);
        v167 = pshufb(v_add32x4(v160, *(uint128_t *)&g_1468422c0), v161);
        v168 = pshufb(v_add32x4(v160, *(uint128_t *)&g_1468422e0), v161);
        v169 = *(uint128_t *)v6;
        *(uint128_u *)&local_178[128] = v_add32x4(v160, *(uint128_t *)&g_146842300);
        v170 = v6 + 16;
        v171 = *(uint128_t *)v170;
        v172 = v6 + 32;
        v173 = *(uint128_t *)v172;
        v174 = v6 + 48;
        v175 = *(uint128_t *)v174;
        v176 = v6 + 64;
        v177 = *(uint128_t *)v176;
        v178 = v6 + 80;
        v179 = *(uint128_t *)v178;
        v180 = v6 + 96;
        v181 = *(uint128_t *)v180;
        v182 = v6 + 112;
        v183 = *(uint128_t *)v182;
        v184 = v6 + 128;
        v185 = *(uint128_t *)v184;
        v186 = v6 + 144;
        v187 = *(uint128_t *)v186;
        v188 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v160, v161) ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v189 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v162 ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v190 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v163 ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v191 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v164 ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v192 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v165 ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v193 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v166 ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v194 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v167 ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v195 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v168 ^ v169, v171), v173), v175), v177), v179), v181), v183), v185), v187);
        v196 = v6 + 160;
        v197 = *(uint128_t *)v196;
        v198 = v7 < 11;
        if (!v198) {
            v199 = *(uint128_t *)(v6 + 176);
            v188 = aesenc(aesenc(v188, v197), v199);
            v189 = aesenc(aesenc(v189, v197), v199);
            v190 = aesenc(aesenc(v190, v197), v199);
            v191 = aesenc(aesenc(v191, v197), v199);
            v192 = aesenc(aesenc(v192, v197), v199);
            v193 = aesenc(aesenc(v193, v197), v199);
            v194 = aesenc(aesenc(v194, v197), v199);
            v195 = aesenc(aesenc(v195, v197), v199);
            v197 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v200 = *(uint128_t *)(v6 + 208);
                v188 = aesenc(aesenc(v188, v197), v200);
                v189 = aesenc(aesenc(v189, v197), v200);
                v190 = aesenc(aesenc(v190, v197), v200);
                v191 = aesenc(aesenc(v191, v197), v200);
                v192 = aesenc(aesenc(v192, v197), v200);
                v193 = aesenc(aesenc(v193, v197), v200);
                v194 = aesenc(aesenc(v194, v197), v200);
                v195 = aesenc(aesenc(v195, v197), v200);
                v197 = *(uint128_t *)(v6 + 224);
            }
        }
        v201 = aesenclast(v188, v197) ^ *(uint128_u *)a1;
        v202 = aesenclast(v189, v197) ^ *(uint128_u *)(a1 + 16);
        *(uint128_u *)a2 = v201;
        *(uint128_u *)(a2 + 16) = v202;
        v203 = aesenclast(v190, v197) ^ *(uint128_u *)(a1 + 32);
        v204 = aesenclast(v191, v197) ^ *(uint128_u *)(a1 + 48);
        *(uint128_u *)(a2 + 32) = v203;
        *(uint128_u *)(a2 + 48) = v204;
        v205 = aesenclast(v192, v197) ^ *(uint128_u *)(a1 + 64);
        v206 = aesenclast(v193, v197) ^ *(uint128_u *)(a1 + 80);
        *(uint128_u *)(a2 + 64) = v205;
        *(uint128_u *)(a2 + 80) = v206;
        v207 = aesenclast(v194, v197) ^ *(uint128_u *)(a1 + 96);
        v208 = aesenclast(v195, v197) ^ *(uint128_u *)(a1 + 112);
        *(uint128_u *)(a2 + 96) = v207;
        *(uint128_u *)(a2 + 112) = v208;
        if (v110 < 129) {
            v109 = 128;
        } else {
            v209 = 128;
            do {
                v210 = a1 + v209;
                v211 = a2 + v209;
                v212 = *(uint128_u *)&local_178[128];
                v213 = *(uint128_t *)&g_146842320;
                v214 = pshufb(v_add32x4(v212, *(uint128_t *)&g_146842220), v213);
                v215 = pshufb(v_add32x4(v212, *(uint128_t *)&g_146842240), v213);
                v216 = pshufb(v_add32x4(v212, *(uint128_t *)&g_146842260), v213);
                v217 = pshufb(v_add32x4(v212, *(uint128_t *)&g_146842280), v213);
                v218 = pshufb(v_add32x4(v212, *(uint128_t *)&g_1468422a0), v213);
                v219 = pshufb(v_add32x4(v212, *(uint128_t *)&g_1468422c0), v213);
                v220 = pshufb(v_add32x4(v212, *(uint128_t *)&g_1468422e0), v213);
                v221 = *(uint128_t *)v6;
                *(uint128_u *)&local_178[128] = v_add32x4(v212, *(uint128_t *)&g_146842300);
                v222 = *(uint128_u *)&local_178[112];
                v223 = pshufb(*(uint128_u *)(v211 - 128), *(uint128_t *)&g_146842340) ^ v79;
                v224 = pclmulqdq(v223, v222, 17);
                v225 = pclmulqdq(v223, v222, 0);
                v226 = *(uint128_u *)&local_178[96];
                v227 = pshufb(*(uint128_u *)(v211 - 112), *(uint128_t *)&g_146842340);
                v228 = pclmulqdq(v227, v226, 17);
                v229 = pclmulqdq(v226, v227, 0);
                v230 = *(uint128_u *)&local_178[80];
                v231 = pshufb(*(uint128_u *)(v211 - 96), *(uint128_t *)&g_146842340);
                v232 = pclmulqdq(v231, v230, 17);
                v233 = pclmulqdq(v230, v231, 0);
                v234 = *(uint128_u *)&local_178[64];
                v235 = pshufb(*(uint128_u *)(v211 - 80), *(uint128_t *)&g_146842340);
                v236 = pclmulqdq(v235, v234, 17);
                v237 = pclmulqdq(v234, v235, 0);
                v238 = pclmulqdq(v_shuffle32x4(v222, v222, 2, 3, 0, 1) ^ v222, v_shuffle32x4(v223, v223, 2, 3, 0, 1) ^ v223, 0) ^ v225 ^ v224 ^ v229 ^ v228 ^ pclmulqdq(v_shuffle32x4(v226, v226, 2, 3, 0, 1) ^ v226, v_shuffle32x4(v227, v227, 2, 3, 0, 1) ^ v227, 0) ^ v233 ^ v232 ^ pclmulqdq(v_shuffle32x4(v230, v230, 2, 3, 0, 1) ^ v230, v_shuffle32x4(v231, v231, 2, 3, 0, 1) ^ v231, 0) ^ v237 ^ v236;
                v239 = *(uint128_u *)&local_178[48];
                v240 = pshufb(*(uint128_u *)(v211 - 64), *(uint128_t *)&g_146842340);
                v241 = pclmulqdq(v240, v239, 17);
                v242 = pclmulqdq(v239, v240, 0);
                v243 = *(uint128_u *)&local_178[32];
                v244 = pshufb(*(uint128_u *)(v211 - 48), *(uint128_t *)&g_146842340);
                v245 = pclmulqdq(v244, v243, 17);
                v246 = pclmulqdq(v243, v244, 0);
                v247 = *(uint128_u *)&local_178[16];
                v248 = pshufb(*(uint128_u *)(v211 - 32), *(uint128_t *)&g_146842340);
                v249 = pclmulqdq(v248, v247, 17);
                v250 = pclmulqdq(v247, v248, 0);
                v251 = v238 ^ pclmulqdq(v_shuffle32x4(v234, v234, 2, 3, 0, 1) ^ v234, v_shuffle32x4(v235, v235, 2, 3, 0, 1) ^ v235, 0) ^ v242 ^ v241 ^ pclmulqdq(v_shuffle32x4(v239, v239, 2, 3, 0, 1) ^ v239, v_shuffle32x4(v240, v240, 2, 3, 0, 1) ^ v240, 0) ^ v246 ^ v245 ^ pclmulqdq(v_shuffle32x4(v243, v243, 2, 3, 0, 1) ^ v243, v_shuffle32x4(v244, v244, 2, 3, 0, 1) ^ v244, 0) ^ v250 ^ v249 ^ pclmulqdq(v_shuffle32x4(v247, v247, 2, 3, 0, 1) ^ v247, v_shuffle32x4(v248, v248, 2, 3, 0, 1) ^ v248, 0);
                v252 = *(uint128_u *)local_178;
                v253 = pshufb(*(uint128_u *)(v211 - 16), *(uint128_t *)&g_146842340);
                v254 = pclmulqdq(v253, v252, 17);
                v255 = pclmulqdq(v252, v253, 0);
                v256 = v251 ^ v255 ^ v254 ^ pclmulqdq(v_shuffle32x4(v252, v252, 2, 3, 0, 1) ^ v252, v_shuffle32x4(v253, v253, 2, 3, 0, 1) ^ v253, 0);
                v257 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v212, v213) ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v258 = v225 ^ v229 ^ v233 ^ v237 ^ v242 ^ v246 ^ v250 ^ v255 ^ v_shuffle8x16(v256, v256, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v259 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v214 ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v260 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v215 ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v261 = v_shl32x4(v258, 31) ^ v_shl32x4(v258, 30) ^ v_shl32x4(v258, 25);
                v262 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v216 ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v263 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v217 ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v264 = v258 ^ v_shuffle8x16(v261, v261, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v265 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v218 ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v266 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v219 ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v267 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v220 ^ v221, *(uint128_t *)v170), *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186);
                v79 = v264 ^ (v_lshr32x4(v264, 1) ^ v_lshr32x4(v264, 2) ^ v_lshr32x4(v264, 7) ^ v_shuffle8x16(v261, v261, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v224 ^ v228 ^ v232 ^ v236 ^ v241 ^ v245 ^ v249 ^ v254 ^ v_shuffle8x16(v256, v256, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v268 = *(uint128_t *)v196;
                if (v198) goto continue_b36;
                v269 = *(uint128_t *)(v6 + 176);
                v257 = aesenc(aesenc(v257, v268), v269);
                v259 = aesenc(aesenc(v259, v268), v269);
                v260 = aesenc(aesenc(v260, v268), v269);
                v262 = aesenc(aesenc(v262, v268), v269);
                v263 = aesenc(aesenc(v263, v268), v269);
                v265 = aesenc(aesenc(v265, v268), v269);
                v266 = aesenc(aesenc(v266, v268), v269);
                v267 = aesenc(aesenc(v267, v268), v269);
                v268 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v270 = *(uint128_t *)(v6 + 208);
                    v257 = aesenc(aesenc(v257, v268), v270);
                    v259 = aesenc(aesenc(v259, v268), v270);
                    v260 = aesenc(aesenc(v260, v268), v270);
                    v262 = aesenc(aesenc(v262, v268), v270);
                    v263 = aesenc(aesenc(v263, v268), v270);
                    v265 = aesenc(aesenc(v265, v268), v270);
                    v266 = aesenc(aesenc(v266, v268), v270);
                    v267 = aesenc(aesenc(v267, v268), v270);
                    v268 = *(uint128_t *)(v6 + 224);
                }
            continue_b36:
                v201 = aesenclast(v257, v268) ^ *(uint128_u *)v210;
                v202 = aesenclast(v259, v268) ^ *(uint128_u *)(v210 + 16);
                *(uint128_u *)v211 = v201;
                *(uint128_u *)(v211 + 16) = v202;
                v203 = aesenclast(v260, v268) ^ *(uint128_u *)(v210 + 32);
                v204 = aesenclast(v262, v268) ^ *(uint128_u *)(v210 + 48);
                *(uint128_u *)(v211 + 32) = v203;
                *(uint128_u *)(v211 + 48) = v204;
                v205 = aesenclast(v263, v268) ^ *(uint128_u *)(v210 + 64);
                v206 = aesenclast(v265, v268) ^ *(uint128_u *)(v210 + 80);
                *(uint128_u *)(v211 + 64) = v205;
                *(uint128_u *)(v211 + 80) = v206;
                v207 = aesenclast(v266, v268) ^ *(uint128_u *)(v210 + 96);
                v208 = aesenclast(v267, v268) ^ *(uint128_u *)(v210 + 112);
                *(uint128_u *)(v211 + 96) = v207;
                *(uint128_u *)(v211 + 112) = v208;
                v271 = (uint32_t)v209 + 128;
                v209 = (uint32_t)v271;
            } while (v271 < v110);
            v109 = (uint32_t)v271;
        }
        v272 = *(uint128_t *)&g_146842340;
        v273 = pshufb(v202, v272);
        v274 = pshufb(v203, v272);
        v275 = pshufb(v204, v272);
        v276 = pshufb(v201, v272) ^ v79;
        v277 = pshufb(v205, v272);
        v278 = pshufb(v206, v272);
        v279 = pshufb(v207, v272);
        v280 = pshufb(v208, v272);
        v281 = *(uint128_u *)&local_178[112];
        v282 = pclmulqdq(v281, v276, 17);
        v283 = pclmulqdq(v281, v276, 0);
        v284 = pclmulqdq(v_shuffle32x4(v276, v276, 2, 3, 0, 1) ^ v276, v_shuffle32x4(v281, v281, 2, 3, 0, 1) ^ v281, 0) ^ v283 ^ v282;
        v285 = *(uint128_u *)&local_178[96];
        v286 = pclmulqdq(v285, v273, 17);
        v287 = pclmulqdq(v285, v273, 0);
        v288 = pclmulqdq(v_shuffle32x4(v273, v273, 2, 3, 0, 1) ^ v273, v_shuffle32x4(v285, v285, 2, 3, 0, 1) ^ v285, 0) ^ v287 ^ v286;
        v289 = *(uint128_u *)&local_178[80];
        v290 = pclmulqdq(v289, v274, 17);
        v291 = pclmulqdq(v289, v274, 0);
        v292 = pclmulqdq(v_shuffle32x4(v274, v274, 2, 3, 0, 1) ^ v274, v_shuffle32x4(v289, v289, 2, 3, 0, 1) ^ v289, 0) ^ v291 ^ v290;
        v293 = *(uint128_u *)&local_178[64];
        v294 = pclmulqdq(v293, v275, 17);
        v295 = pclmulqdq(v293, v275, 0);
        v296 = pclmulqdq(v_shuffle32x4(v275, v275, 2, 3, 0, 1) ^ v275, v_shuffle32x4(v293, v293, 2, 3, 0, 1) ^ v293, 0) ^ v295 ^ v294;
        v297 = *(uint128_u *)&local_178[48];
        v298 = pclmulqdq(v297, v277, 17);
        v299 = pclmulqdq(v297, v277, 0);
        v300 = pclmulqdq(v_shuffle32x4(v277, v277, 2, 3, 0, 1) ^ v277, v_shuffle32x4(v297, v297, 2, 3, 0, 1) ^ v297, 0) ^ v299 ^ v298;
        v301 = *(uint128_u *)&local_178[32];
        v302 = pclmulqdq(v301, v278, 17);
        v303 = pclmulqdq(v301, v278, 0);
        v304 = pclmulqdq(v_shuffle32x4(v278, v278, 2, 3, 0, 1) ^ v278, v_shuffle32x4(v301, v301, 2, 3, 0, 1) ^ v301, 0) ^ v303 ^ v302;
        v305 = *(uint128_u *)&local_178[16];
        v306 = pclmulqdq(v305, v279, 17);
        v307 = pclmulqdq(v305, v279, 0);
        v308 = pclmulqdq(v_shuffle32x4(v279, v279, 2, 3, 0, 1) ^ v279, v_shuffle32x4(v305, v305, 2, 3, 0, 1) ^ v305, 0) ^ v307 ^ v306;
        v309 = v283 ^ v_shuffle8x16(v284, v284, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v287 ^ v_shuffle8x16(v288, v288, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v291 ^ v_shuffle8x16(v292, v292, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v295 ^ v_shuffle8x16(v296, v296, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v299 ^ v_shuffle8x16(v300, v300, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v303 ^ v_shuffle8x16(v304, v304, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v307;
        v310 = v282 ^ v_shuffle8x16(v284, v284, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v286 ^ v_shuffle8x16(v288, v288, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v290 ^ v_shuffle8x16(v292, v292, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v294 ^ v_shuffle8x16(v296, v296, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v298 ^ v_shuffle8x16(v300, v300, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v302 ^ v_shuffle8x16(v304, v304, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v306;
        v311 = *(uint128_u *)local_178;
        v312 = pclmulqdq(v311, v280, 17);
        v313 = pclmulqdq(v311, v280, 0);
        v314 = pclmulqdq(v_shuffle32x4(v280, v280, 2, 3, 0, 1) ^ v280, v_shuffle32x4(v311, v311, 2, 3, 0, 1) ^ v311, 0) ^ v313 ^ v312;
        v315 = v309 ^ v_shuffle8x16(v308, v308, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v313 ^ v_shuffle8x16(v314, v314, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v316 = v_shl32x4(v315, 31) ^ v_shl32x4(v315, 30) ^ v_shl32x4(v315, 25);
        v317 = v315 ^ v_shuffle8x16(v316, v316, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        xmm0 = v_lshr32x4(v317, 7);
        v79 = v310 ^ v_shuffle8x16(v308, v308, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v312 ^ v_shuffle8x16(v314, v314, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v317, 1) ^ v_lshr32x4(v317, 2) ^ xmm0 ^ v_shuffle8x16(v316, v316, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v317);
        v108 = *(uint128_u *)local_178;
    }
    if ((int32_t)v109 < v2) {
        v318 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v109 < v318) {
            v319 = *(uint128_u *)&local_178[128];
            v320 = pshufb(v319, *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6;
            *(uint128_u *)&local_178[128] = v_add32x4(v319, *(uint128_t *)&g_146842220);
            v321 = v6 + 16;
            v322 = v6 + 32;
            v323 = v6 + 48;
            v324 = v6 + 64;
            v325 = v6 + 80;
            v326 = v6 + 96;
            v327 = v6 + 112;
            v328 = v6 + 128;
            v329 = v6 + 144;
            v330 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v320, *(uint128_t *)v321), *(uint128_t *)v322), *(uint128_t *)v323), *(uint128_t *)v324), *(uint128_t *)v325), *(uint128_t *)v326), *(uint128_t *)v327), *(uint128_t *)v328), *(uint128_t *)v329);
            v331 = v6 + 160;
            v332 = *(uint128_t *)v331;
            v333 = v7 < 11;
            if (!v333) {
                v330 = aesenc(aesenc(v330, v332), *(uint128_t *)(v6 + 176));
                v332 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v330 = aesenc(aesenc(v330, v332), *(uint128_t *)(v6 + 208));
                    v332 = *(uint128_t *)(v6 + 224);
                }
            }
            v334 = aesenclast(v330, v332) ^ *(uint128_u *)(a1 + v109);
            *(uint128_u *)(a2 + v109) = v334;
            v335 = v79 ^ pshufb(v334, *(uint128_t *)&g_146842340);
            v336 = (uint32_t)v109 + 16;
            if (v336 >= v318) {
                v109 = (uint32_t)v336;
            } else {
                v337 = (uint32_t)v336;
                do {
                    v338 = *(uint128_u *)&local_178[128];
                    v339 = pshufb(v338, *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6;
                    *(uint128_u *)&local_178[128] = v_add32x4(v338, *(uint128_t *)&g_146842220);
                    v340 = pclmulqdq(v335, v108, 16) ^ pclmulqdq(v335, v108, 1);
                    v341 = v_shuffle8x16(v340, v340, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v335, v108, 0);
                    xmm0 = *(uint128_t *)&g_146842360;
                    v342 = v_shuffle32x4(v341, v341, 2, 3, 0, 1) ^ pclmulqdq(v341, xmm0, 16);
                    v343 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v339, *(uint128_t *)v321), *(uint128_t *)v322), *(uint128_t *)v323), *(uint128_t *)v324), *(uint128_t *)v325), *(uint128_t *)v326), *(uint128_t *)v327), *(uint128_t *)v328), *(uint128_t *)v329);
                    v344 = *(uint128_t *)v331;
                    if (v333) goto continue_b47;
                    v343 = aesenc(aesenc(v343, v344), *(uint128_t *)(v6 + 176));
                    v344 = *(uint128_t *)(v6 + 192);
                    if (v7 >= 13) {
                        v343 = aesenc(aesenc(v343, v344), *(uint128_t *)(v6 + 208));
                        v344 = *(uint128_t *)(v6 + 224);
                    }
                continue_b47:
                    v345 = aesenclast(v343, v344) ^ *(uint128_u *)(a1 + v337);
                    *(uint128_u *)(a2 + v337) = v345;
                    v335 = v_shuffle32x4(v342, v342, 2, 3, 0, 1) ^ pclmulqdq(v342, xmm0, 16) ^ (pclmulqdq(v335, v108, 17) ^ v_shuffle8x16(v340, v340, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pshufb(v345, *(uint128_t *)&g_146842340);
                    v346 = (uint32_t)v337 + 16;
                    v337 = (uint32_t)v346;
                } while (v346 < v318);
                v109 = (uint32_t)v346;
            }
            v347 = pclmulqdq(v335, v108, 17);
            v348 = pclmulqdq(v335, v108, 0);
            v349 = pclmulqdq(v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108, v_shuffle32x4(v335, v335, 2, 3, 0, 1) ^ v335, 0) ^ v348 ^ v347;
            v350 = v348 ^ v_shuffle8x16(v349, v349, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v351 = v_shl32x4(v350, 31) ^ v_shl32x4(v350, 30) ^ v_shl32x4(v350, 25);
            v352 = v350 ^ v_shuffle8x16(v351, v351, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v79 = v347 ^ v_shuffle8x16(v349, v349, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v352, 1) ^ v_lshr32x4(v352, 2) ^ v_lshr32x4(v352, 7) ^ v_shuffle8x16(v351, v351, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v352);
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v353 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_178[128], *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6, *(uint128_t *)(v6 + 16)), *(uint128_t *)(v6 + 32)), *(uint128_t *)(v6 + 48)), *(uint128_t *)(v6 + 64)), *(uint128_t *)(v6 + 80)), *(uint128_t *)(v6 + 96)), *(uint128_t *)(v6 + 112)), *(uint128_t *)(v6 + 128)), *(uint128_t *)(v6 + 144));
            v354 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v353 = aesenc(aesenc(v353, v354), *(uint128_t *)(v6 + 176));
                v354 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v353 = aesenc(aesenc(v353, v354), *(uint128_t *)(v6 + 208));
                    v354 = *(uint128_t *)(v6 + 224);
                }
            }
            local_188 = aesenclast(v353, v354);
            v355 = 0;
            for (;;) {
                v356 = (uint64_t)&local_188 + v355;
                v357 = *(uint8_t *)(a1 + v109) ^ *(uint8_t *)v356;
                *(uint8_t *)(a2 + v109) = v357;
                *(uint8_t *)v356 = v357;
                v358 = (uint32_t)v109 + 1;
                v359 = (uint32_t)v355 + 1;
                if (v358 < v2) {
                    v109 = (uint32_t)v358;
                    v355 = v359;
                } else {
                    break;
                }
            }
            if ((uint32_t)v355 != 15) {
                do {
                    *(uint8_t *)((void *)&local_188 + v359) = 0;
                    v360 = (uint32_t)v359 + 1;
                    v359 = (uint32_t)v360;
                } while (v360 < 16);
            }
            v361 = v79 ^ pshufb(local_188, *(uint128_t *)&g_146842340);
            v362 = pclmulqdq(v361, v108, 17);
            v363 = pclmulqdq(v361, v108, 0);
            v364 = pclmulqdq(v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108, v_shuffle32x4(v361, v361, 2, 3, 0, 1) ^ v361, 0) ^ v363 ^ v362;
            v365 = v363 ^ v_shuffle8x16(v364, v364, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v366 = v_shl32x4(v365, 31) ^ v_shl32x4(v365, 30) ^ v_shl32x4(v365, 25);
            v367 = v365 ^ v_shuffle8x16(v366, v366, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v79 = v362 ^ v_shuffle8x16(v364, v364, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v367, 1) ^ v_lshr32x4(v367, 2) ^ v_lshr32x4(v367, 7) ^ v_shuffle8x16(v366, v366, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v367);
        }
    }
    v368 = v79 ^ insert128(insert128(xmm0, (uint64_t)(uint32_t)v2 << 3, 0, 64), (uint64_t)(uint32_t)v3 << 3, 64, 64);
    v369 = pclmulqdq(v368, v108, 17);
    v370 = pclmulqdq(v368, v108, 0);
    v371 = pclmulqdq(v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108, v_shuffle32x4(v368, v368, 2, 3, 0, 1) ^ v368, 0) ^ v370 ^ v369;
    v372 = v370 ^ v_shuffle8x16(v371, v371, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v373 = v_shl32x4(v372, 31) ^ v_shl32x4(v372, 30) ^ v_shl32x4(v372, 25);
    v374 = v372 ^ v_shuffle8x16(v373, v373, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v375 = *(uint128_u *)&local_178[144] ^ pshufb(v369 ^ v_shuffle8x16(v371, v371, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v374, 1) ^ v_lshr32x4(v374, 2) ^ v_lshr32x4(v374, 7) ^ v_shuffle8x16(v373, v373, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v374), *(uint128_t *)&g_146842340);
    if (v5 != 16) {
        *(uint128_u *)local_178 = v375;
        v376 = 0;
        for (;;) {
            *(uint8_t *)(v1 + v376) = *(uint8_t *)(local_178 + v376);
            v377 = (uint32_t)v376 + 1;
            if (v377 == v5) {
                return a4;
            }
            v376 = v377;
        }
    }
    *(uint128_u *)v1 = v375;
    return a4;
}

struct s_14564d332_3 *sub_14564d332(void *a1, void *a2, uint64_t a3, struct s_14564d332_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    uint128_t xmm0;
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v161, *v162, *v174,
        *v179, *v181, *v185, *v187, *v191, *v193, *v198, *v200, *v204, *v206, *v210, *v212, *v217, *v219,
        *v223, *v244;
    int32_t v2, v3, v4, v7, v37, v39, v94, v96, v242, v243, v253, v259;
    uint32_t v5, v275, v279;
    uint128_t v18, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v175, v176, v177, v178, v180, v182, v183, v184, v186, v188, v189, v190, v192, v194,
        v195, v196, v197, v199, v201, v202, v203, v205, v207, v208, v209, v211, v213, v214, v215, v216,
        v218, v220, v221, v222, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v245, v246, v247, v248, v249, v250, v251, v252, v254, v255,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274;
    bool v21;
    uint64_t v24, v25, v38, v81, v82, v95, v110, v160, v256, v258, v276, v277;
    uint8_t v257, v278;
    uint128_t local_1a8;
    uint8_t local_198[176];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    v8 = (void *)a12;
    if (v4 != 12) {
        v9 = v6 + 16;
        v10 = v6 + 32;
        v11 = v6 + 48;
        v12 = v6 + 64;
        v13 = v6 + 80;
        v14 = v6 + 96;
        v15 = v6 + 112;
        v16 = v6 + 128;
        v17 = v6 + 144;
        v18 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16), *(uint128_t *)v17);
        v19 = v6 + 160;
        v20 = *(uint128_t *)v19;
        v21 = v7 < 11;
        if (!v21) {
            v18 = aesenc(aesenc(v18, v20), *(uint128_t *)(v6 + 176));
            v20 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v18 = aesenc(aesenc(v18, v20), *(uint128_t *)(v6 + 208));
                v20 = *(uint128_t *)(v6 + 224);
            }
        }
        v22 = pshufb(aesenclast(v18, v20), *(uint128_t *)&g_146842340);
        if (v4 == 0) {
            v23 = 0;
        } else {
            if (v4 < 16) {
                v24 = 0;
                v23 = 0;
            } else {
                v25 = 0;
                v23 = 0;
                do {
                    v26 = v23 ^ pshufb(*(uint128_u *)((void *)a4 + v25), *(uint128_t *)&g_146842340);
                    v27 = pclmulqdq(v22, v26, 17);
                    v28 = pclmulqdq(v22, v26, 0);
                    v29 = pclmulqdq(v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ v26, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v28 ^ v27;
                    v30 = v28 ^ v_shuffle8x16(v29, v29, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v31 = v27 ^ v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v32 = v_lshr32x4(v30, 31);
                    v33 = v_lshr32x4(v31, 31);
                    v34 = v_shl32x4(v30, 1) | v_shuffle8x16(v32, v32, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v35 = v_shl32x4(v34, 31) ^ v_shl32x4(v34, 30) ^ v_shl32x4(v34, 25);
                    v36 = v34 ^ v_shuffle8x16(v35, v35, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                    v23 = (v_shl32x4(v31, 1) | v_shuffle8x16(v32, v32, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v33, v33, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v36, 1) ^ v_lshr32x4(v36, 2) ^ v_lshr32x4(v36, 7) ^ v_shuffle8x16(v35, v35, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v36);
                    v37 = (uint32_t)v25 + 16;
                    v25 = (uint32_t)v37;
                } while (v37 < (int32_t)((uint32_t)v4 & 0xfffffff0));
                if (v37 == v4) goto L_b16;
                v24 = (uint32_t)v37;
            }
            *(uint128_u *)local_198 = 0;
            v38 = 0;
            do {
                *(uint8_t *)(local_198 + v38) = *(uint8_t *)((void *)a4 + v24);
                v39 = (uint32_t)v24 + 1;
                v24 = (uint32_t)v39;
                v38 = (uint32_t)v38 + 1;
            } while (v39 < v4);
            v40 = v23 ^ pshufb(*(uint128_u *)local_198, *(uint128_t *)&g_146842340);
            v41 = pclmulqdq(v22, v40, 17);
            v42 = pclmulqdq(v22, v40, 0);
            v43 = pclmulqdq(v_shuffle32x4(v40, v40, 2, 3, 0, 1) ^ v40, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v42 ^ v41;
            v44 = v42 ^ v_shuffle8x16(v43, v43, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v45 = v41 ^ v_shuffle8x16(v43, v43, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v46 = v_lshr32x4(v44, 31);
            v47 = v_lshr32x4(v45, 31);
            v48 = v_shl32x4(v44, 1) | v_shuffle8x16(v46, v46, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v49 = v_shl32x4(v48, 31) ^ v_shl32x4(v48, 30) ^ v_shl32x4(v48, 25);
            v50 = v48 ^ v_shuffle8x16(v49, v49, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v23 = (v_shl32x4(v45, 1) | v_shuffle8x16(v46, v46, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v47, v47, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v50, 1) ^ v_lshr32x4(v50, 2) ^ v_lshr32x4(v50, 7) ^ v_shuffle8x16(v49, v49, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v50);
        }
    L_b16:
        v51 = v23 ^ (uint128_t)(uint32_t)(v4 << 3);
        v52 = pclmulqdq(v22, v51, 17);
        v53 = pclmulqdq(v22, v51, 0);
        v54 = pclmulqdq(v_shuffle32x4(v51, v51, 2, 3, 0, 1) ^ v51, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v53 ^ v52;
        v55 = v53 ^ v_shuffle8x16(v54, v54, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v56 = v52 ^ v_shuffle8x16(v54, v54, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v57 = v_lshr32x4(v55, 31);
        v58 = v_lshr32x4(v56, 31);
        v59 = v_shl32x4(v55, 1) | v_shuffle8x16(v57, v57, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v60 = v_shl32x4(v59, 31) ^ v_shl32x4(v59, 30) ^ v_shl32x4(v59, 25);
        v61 = v59 ^ v_shuffle8x16(v60, v60, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        xmm0 = v_lshr32x4(v61, 7);
        v62 = pshufb((v_shl32x4(v56, 1) | v_shuffle8x16(v57, v57, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v58, v58, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v61, 1) ^ v_lshr32x4(v61, 2) ^ xmm0 ^ v_shuffle8x16(v60, v60, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v61), *(uint128_t *)&g_146842340);
        v63 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v62, *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16), *(uint128_t *)v17);
        v64 = *(uint128_t *)v19;
        if (!v21) {
            v63 = aesenc(aesenc(v63, v64), *(uint128_t *)(v6 + 176));
            v64 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v63 = aesenc(aesenc(v63, v64), *(uint128_t *)(v6 + 208));
                v64 = *(uint128_t *)(v6 + 224);
            }
        }
        *(uint128_u *)&local_198[160] = aesenclast(v63, v64);
    } else {
        v62 = insert128(insert128((uint128_t)a4->f0x0_64, a4->f0x8_32, 64, 32), 0x1000000, 96, 32);
        v65 = *(uint128_t *)v6;
        v66 = *(uint128_t *)(v6 + 16);
        v67 = *(uint128_t *)(v6 + 32);
        v68 = *(uint128_t *)(v6 + 48);
        v69 = *(uint128_t *)(v6 + 64);
        v70 = *(uint128_t *)(v6 + 80);
        v71 = *(uint128_t *)(v6 + 96);
        v72 = *(uint128_t *)(v6 + 112);
        v73 = *(uint128_t *)(v6 + 128);
        v74 = *(uint128_t *)(v6 + 144);
        v75 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v65, v66), v67), v68), v69), v70), v71), v72), v73), v74);
        v76 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v62 ^ v65, v66), v67), v68), v69), v70), v71), v72), v73), v74);
        v77 = *(uint128_t *)(v6 + 160);
        if (v7 >= 11) {
            v78 = *(uint128_t *)(v6 + 176);
            v75 = aesenc(aesenc(v75, v77), v78);
            v76 = aesenc(aesenc(v76, v77), v78);
            v77 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v79 = *(uint128_t *)(v6 + 208);
                v75 = aesenc(aesenc(v75, v77), v79);
                v76 = aesenc(aesenc(v76, v77), v79);
                v77 = *(uint128_t *)(v6 + 224);
            }
        }
        v22 = pshufb(aesenclast(v75, v77), *(uint128_t *)&g_146842340);
        *(uint128_u *)&local_198[160] = aesenclast(v76, v77);
    }
    if (v3 == 0) {
        v80 = 0;
    } else {
        if (v3 < 16) {
            v81 = 0;
            v80 = 0;
        } else {
            v82 = 0;
            v80 = 0;
            do {
                v83 = v80 ^ pshufb(*(uint128_u *)(a3 + v82), *(uint128_t *)&g_146842340);
                v84 = pclmulqdq(v22, v83, 17);
                v85 = pclmulqdq(v22, v83, 0);
                v86 = pclmulqdq(v_shuffle32x4(v83, v83, 2, 3, 0, 1) ^ v83, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v85 ^ v84;
                v87 = v85 ^ v_shuffle8x16(v86, v86, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v88 = v84 ^ v_shuffle8x16(v86, v86, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v89 = v_lshr32x4(v87, 31);
                v90 = v_lshr32x4(v88, 31);
                v91 = v_shl32x4(v87, 1) | v_shuffle8x16(v89, v89, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v92 = v_shl32x4(v91, 31) ^ v_shl32x4(v91, 30) ^ v_shl32x4(v91, 25);
                v93 = v91 ^ v_shuffle8x16(v92, v92, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                xmm0 = v_lshr32x4(v93, 7);
                v80 = (v_shl32x4(v88, 1) | v_shuffle8x16(v89, v89, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v90, v90, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v93, 1) ^ v_lshr32x4(v93, 2) ^ xmm0 ^ v_shuffle8x16(v92, v92, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v93);
                v94 = (uint32_t)v82 + 16;
                v82 = (uint32_t)v94;
            } while (v94 < (int32_t)((uint32_t)v3 & 0xfffffff0));
            if (v94 == v3) goto L_b28;
            v81 = (uint32_t)v94;
        }
        *(uint128_u *)local_198 = 0;
        v95 = 0;
        do {
            *(uint8_t *)(local_198 + v95) = *(uint8_t *)(a3 + v81);
            v96 = (uint32_t)v81 + 1;
            v81 = (uint32_t)v96;
            v95 = (uint32_t)v95 + 1;
        } while (v96 < v3);
        v97 = v80 ^ pshufb(*(uint128_u *)local_198, *(uint128_t *)&g_146842340);
        v98 = pclmulqdq(v22, v97, 17);
        v99 = pclmulqdq(v22, v97, 0);
        v100 = pclmulqdq(v_shuffle32x4(v97, v97, 2, 3, 0, 1) ^ v97, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v99 ^ v98;
        v101 = v99 ^ v_shuffle8x16(v100, v100, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v102 = v98 ^ v_shuffle8x16(v100, v100, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v103 = v_lshr32x4(v101, 31);
        v104 = v_lshr32x4(v102, 31);
        v105 = v_shl32x4(v101, 1) | v_shuffle8x16(v103, v103, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v106 = v_shl32x4(v105, 31) ^ v_shl32x4(v105, 30) ^ v_shl32x4(v105, 25);
        v107 = v105 ^ v_shuffle8x16(v106, v106, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        xmm0 = v_lshr32x4(v107, 7);
        v80 = (v_shl32x4(v102, 1) | v_shuffle8x16(v103, v103, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v104, v104, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v107, 1) ^ v_lshr32x4(v107, 2) ^ xmm0 ^ v_shuffle8x16(v106, v106, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v107);
    }
L_b28:
    *(uint128_u *)&local_198[144] = v_add32x4(pshufb(v62, *(uint128_t *)&g_146842320), *(uint128_t *)&g_146842220);
    v108 = v_lshr64x2(v22, 63);
    v109 = (v_ashr32x4(v_shuffle32x4(v22, v22, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v22, 1) | v_shuffle8x16(v108, v108, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v2 < 128) {
        v110 = 0;
    } else {
        *(uint128_u *)&local_198[16] = v109;
        v111 = pclmulqdq(v109, v109, 17);
        v112 = pclmulqdq(v109, v109, 0);
        v113 = v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ v109;
        v114 = pclmulqdq(v113, v113, 0) ^ v112 ^ v111;
        v115 = v112 ^ v_shuffle8x16(v114, v114, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v116 = v_shl32x4(v115, 31) ^ v_shl32x4(v115, 30) ^ v_shl32x4(v115, 25);
        v117 = v115 ^ v_shuffle8x16(v116, v116, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v118 = v111 ^ v_shuffle8x16(v114, v114, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v117, 1) ^ v_lshr32x4(v117, 2) ^ v_lshr32x4(v117, 7) ^ v_shuffle8x16(v116, v116, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v117);
        *(uint128_u *)&local_198[32] = v118;
        v119 = pclmulqdq(v118, v109, 17);
        v120 = pclmulqdq(v118, v109, 0);
        v121 = v_shuffle32x4(v118, v118, 2, 3, 0, 1) ^ v118;
        v122 = pclmulqdq(v113, v121, 0) ^ v120 ^ v119;
        v123 = v120 ^ v_shuffle8x16(v122, v122, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v124 = v_shl32x4(v123, 31) ^ v_shl32x4(v123, 30) ^ v_shl32x4(v123, 25);
        v125 = v123 ^ v_shuffle8x16(v124, v124, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v126 = v119 ^ v_shuffle8x16(v122, v122, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v125, 1) ^ v_lshr32x4(v125, 2) ^ v_lshr32x4(v125, 7) ^ v_shuffle8x16(v124, v124, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v125);
        *(uint128_u *)&local_198[48] = v126;
        v127 = pclmulqdq(v118, v118, 17);
        v128 = pclmulqdq(v118, v118, 0);
        v129 = pclmulqdq(v121, v121, 0) ^ v128 ^ v127;
        v130 = v128 ^ v_shuffle8x16(v129, v129, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v131 = v_shl32x4(v130, 31) ^ v_shl32x4(v130, 30) ^ v_shl32x4(v130, 25);
        v132 = v130 ^ v_shuffle8x16(v131, v131, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v133 = v127 ^ v_shuffle8x16(v129, v129, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v132, 1) ^ v_lshr32x4(v132, 2) ^ v_lshr32x4(v132, 7) ^ v_shuffle8x16(v131, v131, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v132);
        *(uint128_u *)&local_198[64] = v133;
        v134 = pclmulqdq(v126, v118, 17);
        v135 = pclmulqdq(v126, v118, 0);
        v136 = v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ v126;
        v137 = pclmulqdq(v121, v136, 0) ^ v135 ^ v134;
        v138 = v135 ^ v_shuffle8x16(v137, v137, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v139 = v_shl32x4(v138, 31) ^ v_shl32x4(v138, 30) ^ v_shl32x4(v138, 25);
        v140 = v138 ^ v_shuffle8x16(v139, v139, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[80] = v134 ^ v_shuffle8x16(v137, v137, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v140, 1) ^ v_lshr32x4(v140, 2) ^ v_lshr32x4(v140, 7) ^ v_shuffle8x16(v139, v139, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v140);
        v141 = pclmulqdq(v126, v126, 17);
        v142 = pclmulqdq(v126, v126, 0);
        v143 = pclmulqdq(v136, v136, 0) ^ v142 ^ v141;
        v144 = v142 ^ v_shuffle8x16(v143, v143, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v145 = v_shl32x4(v144, 31) ^ v_shl32x4(v144, 30) ^ v_shl32x4(v144, 25);
        v146 = v144 ^ v_shuffle8x16(v145, v145, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[96] = v141 ^ v_shuffle8x16(v143, v143, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v146, 1) ^ v_lshr32x4(v146, 2) ^ v_lshr32x4(v146, 7) ^ v_shuffle8x16(v145, v145, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v146);
        v147 = pclmulqdq(v133, v126, 17);
        v148 = pclmulqdq(v133, v126, 0);
        v149 = v_shuffle32x4(v133, v133, 2, 3, 0, 1) ^ v133;
        v150 = pclmulqdq(v136, v149, 0) ^ v148 ^ v147;
        v151 = v148 ^ v_shuffle8x16(v150, v150, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v152 = v_shl32x4(v151, 31) ^ v_shl32x4(v151, 30) ^ v_shl32x4(v151, 25);
        v153 = v151 ^ v_shuffle8x16(v152, v152, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[112] = v147 ^ v_shuffle8x16(v150, v150, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v153, 1) ^ v_lshr32x4(v153, 2) ^ v_lshr32x4(v153, 7) ^ v_shuffle8x16(v152, v152, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v153);
        v154 = pclmulqdq(v133, v133, 17);
        v155 = pclmulqdq(v133, v133, 0);
        v156 = pclmulqdq(v149, v149, 0) ^ v155 ^ v154;
        v157 = v155 ^ v_shuffle8x16(v156, v156, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v158 = v_shl32x4(v157, 31) ^ v_shl32x4(v157, 30) ^ v_shl32x4(v157, 25);
        v159 = v157 ^ v_shuffle8x16(v158, v158, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[128] = v154 ^ v_shuffle8x16(v156, v156, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v159, 1) ^ v_lshr32x4(v159, 2) ^ v_lshr32x4(v159, 7) ^ v_shuffle8x16(v158, v158, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v159);
        v160 = 0;
        do {
            v161 = a1 + v160;
            v162 = a2 + v160;
            v163 = *(uint128_u *)&local_198[144];
            v164 = *(uint128_t *)&g_146842320;
            v165 = pshufb(v_add32x4(v163, *(uint128_t *)&g_146842220), v164);
            v166 = pshufb(v_add32x4(v163, *(uint128_t *)&g_146842240), v164);
            v167 = pshufb(v_add32x4(v163, *(uint128_t *)&g_146842260), v164);
            v168 = pshufb(v_add32x4(v163, *(uint128_t *)&g_146842280), v164);
            v169 = pshufb(v_add32x4(v163, *(uint128_t *)&g_1468422a0), v164);
            v170 = pshufb(v_add32x4(v163, *(uint128_t *)&g_1468422c0), v164);
            v171 = pshufb(v_add32x4(v163, *(uint128_t *)&g_1468422e0), v164);
            v172 = *(uint128_t *)v6;
            *(uint128_u *)&local_198[144] = v_add32x4(v163, *(uint128_t *)&g_146842300);
            v173 = *(uint128_u *)&local_198[128];
            v174 = v6 + 16;
            v175 = pshufb(*(uint128_u *)v161, *(uint128_t *)&g_146842340) ^ v80;
            v176 = pclmulqdq(v175, v173, 17);
            v177 = pclmulqdq(v175, v173, 0);
            v178 = *(uint128_u *)&local_198[112];
            v179 = v161 + 16;
            v180 = pshufb(*(uint128_u *)v179, *(uint128_t *)&g_146842340);
            v181 = v6 + 32;
            v182 = pclmulqdq(v180, v178, 17);
            v183 = pclmulqdq(v178, v180, 0);
            v184 = *(uint128_u *)&local_198[96];
            v185 = v161 + 32;
            v186 = pshufb(*(uint128_u *)v185, *(uint128_t *)&g_146842340);
            v187 = v6 + 48;
            v188 = pclmulqdq(v186, v184, 17);
            v189 = pclmulqdq(v184, v186, 0);
            v190 = *(uint128_u *)&local_198[80];
            v191 = v161 + 48;
            v192 = pshufb(*(uint128_u *)v191, *(uint128_t *)&g_146842340);
            v193 = v6 + 64;
            v194 = pclmulqdq(v192, v190, 17);
            v195 = pclmulqdq(v190, v192, 0);
            v196 = pclmulqdq(v_shuffle32x4(v173, v173, 2, 3, 0, 1) ^ v173, v_shuffle32x4(v175, v175, 2, 3, 0, 1) ^ v175, 0) ^ v177 ^ v176 ^ v183 ^ v182 ^ pclmulqdq(v_shuffle32x4(v178, v178, 2, 3, 0, 1) ^ v178, v_shuffle32x4(v180, v180, 2, 3, 0, 1) ^ v180, 0) ^ v189 ^ v188 ^ pclmulqdq(v_shuffle32x4(v184, v184, 2, 3, 0, 1) ^ v184, v_shuffle32x4(v186, v186, 2, 3, 0, 1) ^ v186, 0) ^ v195 ^ v194;
            v197 = *(uint128_u *)&local_198[64];
            v198 = v161 + 64;
            v199 = pshufb(*(uint128_u *)v198, *(uint128_t *)&g_146842340);
            v200 = v6 + 80;
            v201 = pclmulqdq(v199, v197, 17);
            v202 = pclmulqdq(v197, v199, 0);
            v203 = *(uint128_u *)&local_198[48];
            v204 = v161 + 80;
            v205 = pshufb(*(uint128_u *)v204, *(uint128_t *)&g_146842340);
            v206 = v6 + 96;
            v207 = pclmulqdq(v205, v203, 17);
            v208 = pclmulqdq(v203, v205, 0);
            v209 = *(uint128_u *)&local_198[32];
            v210 = v161 + 96;
            v211 = pshufb(*(uint128_u *)v210, *(uint128_t *)&g_146842340);
            v212 = v6 + 112;
            v213 = pclmulqdq(v211, v209, 17);
            v214 = pclmulqdq(v209, v211, 0);
            v215 = v196 ^ pclmulqdq(v_shuffle32x4(v190, v190, 2, 3, 0, 1) ^ v190, v_shuffle32x4(v192, v192, 2, 3, 0, 1) ^ v192, 0) ^ v202 ^ v201 ^ pclmulqdq(v_shuffle32x4(v197, v197, 2, 3, 0, 1) ^ v197, v_shuffle32x4(v199, v199, 2, 3, 0, 1) ^ v199, 0) ^ v208 ^ v207 ^ pclmulqdq(v_shuffle32x4(v203, v203, 2, 3, 0, 1) ^ v203, v_shuffle32x4(v205, v205, 2, 3, 0, 1) ^ v205, 0) ^ v214 ^ v213 ^ pclmulqdq(v_shuffle32x4(v209, v209, 2, 3, 0, 1) ^ v209, v_shuffle32x4(v211, v211, 2, 3, 0, 1) ^ v211, 0);
            v216 = *(uint128_u *)&local_198[16];
            v217 = v161 + 112;
            v218 = pshufb(*(uint128_u *)v217, *(uint128_t *)&g_146842340);
            v219 = v6 + 128;
            v220 = pclmulqdq(v218, v216, 17);
            v221 = pclmulqdq(v216, v218, 0);
            v222 = v215 ^ v221 ^ v220 ^ pclmulqdq(v_shuffle32x4(v216, v216, 2, 3, 0, 1) ^ v216, v_shuffle32x4(v218, v218, 2, 3, 0, 1) ^ v218, 0);
            v223 = v6 + 144;
            v224 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v163, v164) ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v225 = v177 ^ v183 ^ v189 ^ v195 ^ v202 ^ v208 ^ v214 ^ v221 ^ v_shuffle8x16(v222, v222, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v226 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v165 ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v227 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v166 ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v228 = v_shl32x4(v225, 31) ^ v_shl32x4(v225, 30) ^ v_shl32x4(v225, 25);
            v229 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v167 ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v230 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v168 ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v231 = v225 ^ v_shuffle8x16(v228, v228, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v232 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v169 ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v233 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v170 ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v234 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v171 ^ v172, *(uint128_t *)v174), *(uint128_t *)v181), *(uint128_t *)v187), *(uint128_t *)v193), *(uint128_t *)v200), *(uint128_t *)v206), *(uint128_t *)v212), *(uint128_t *)v219), *(uint128_t *)v223);
            v80 = v231 ^ (v_lshr32x4(v231, 1) ^ v_lshr32x4(v231, 2) ^ v_lshr32x4(v231, 7) ^ v_shuffle8x16(v228, v228, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v176 ^ v182 ^ v188 ^ v194 ^ v201 ^ v207 ^ v213 ^ v220 ^ v_shuffle8x16(v222, v222, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v235 = *(uint128_t *)(v6 + 160);
            if (v7 < 11) goto continue_b33;
            v236 = *(uint128_t *)(v6 + 176);
            v224 = aesenc(aesenc(v224, v235), v236);
            v226 = aesenc(aesenc(v226, v235), v236);
            v227 = aesenc(aesenc(v227, v235), v236);
            v229 = aesenc(aesenc(v229, v235), v236);
            v230 = aesenc(aesenc(v230, v235), v236);
            v232 = aesenc(aesenc(v232, v235), v236);
            v233 = aesenc(aesenc(v233, v235), v236);
            v234 = aesenc(aesenc(v234, v235), v236);
            v235 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v237 = *(uint128_t *)(v6 + 208);
                v224 = aesenc(aesenc(v224, v235), v237);
                v226 = aesenc(aesenc(v226, v235), v237);
                v227 = aesenc(aesenc(v227, v235), v237);
                v229 = aesenc(aesenc(v229, v235), v237);
                v230 = aesenc(aesenc(v230, v235), v237);
                v232 = aesenc(aesenc(v232, v235), v237);
                v233 = aesenc(aesenc(v233, v235), v237);
                v234 = aesenc(aesenc(v234, v235), v237);
                v235 = *(uint128_t *)(v6 + 224);
            }
        continue_b33:
            v238 = aesenclast(v226, v235) ^ *(uint128_u *)v179;
            *(uint128_u *)v162 = aesenclast(v224, v235) ^ *(uint128_u *)v161;
            *(uint128_u *)(v162 + 16) = v238;
            v239 = aesenclast(v229, v235) ^ *(uint128_u *)v191;
            *(uint128_u *)(v162 + 32) = aesenclast(v227, v235) ^ *(uint128_u *)v185;
            *(uint128_u *)(v162 + 48) = v239;
            v240 = aesenclast(v232, v235) ^ *(uint128_u *)v204;
            *(uint128_u *)(v162 + 64) = aesenclast(v230, v235) ^ *(uint128_u *)v198;
            *(uint128_u *)(v162 + 80) = v240;
            xmm0 = *(uint128_u *)v210;
            v241 = aesenclast(v234, v235) ^ *(uint128_u *)v217;
            *(uint128_u *)(v162 + 96) = aesenclast(v233, v235) ^ xmm0;
            *(uint128_u *)(v162 + 112) = v241;
            v242 = (uint32_t)v160 + 128;
            v160 = (uint32_t)v242;
        } while (v242 < (int32_t)((uint32_t)v2 & 0xffffff80));
        v110 = (uint32_t)v242;
        v109 = *(uint128_u *)&local_198[16];
    }
    if ((int32_t)v110 < v2) {
        v243 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v110 < v243) {
            for (;;) {
                v244 = a1 + v110;
                v245 = pshufb(*(uint128_u *)v244, *(uint128_t *)&g_146842340) ^ v80;
                v246 = *(uint128_u *)&local_198[144];
                v247 = pshufb(v246, *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6;
                *(uint128_u *)&local_198[144] = v_add32x4(v246, *(uint128_t *)&g_146842220);
                v248 = pclmulqdq(v245, v109, 16) ^ pclmulqdq(v245, v109, 1);
                v249 = v_shuffle8x16(v248, v248, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v245, v109, 0);
                xmm0 = *(uint128_t *)&g_146842360;
                v250 = v_shuffle32x4(v249, v249, 2, 3, 0, 1) ^ pclmulqdq(v249, xmm0, 16);
                v251 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v247, *(uint128_t *)(v6 + 16)), *(uint128_t *)(v6 + 32)), *(uint128_t *)(v6 + 48)), *(uint128_t *)(v6 + 64)), *(uint128_t *)(v6 + 80)), *(uint128_t *)(v6 + 96)), *(uint128_t *)(v6 + 112)), *(uint128_t *)(v6 + 128)), *(uint128_t *)(v6 + 144));
                v80 = v_shuffle32x4(v250, v250, 2, 3, 0, 1) ^ pclmulqdq(v250, xmm0, 16) ^ (pclmulqdq(v245, v109, 17) ^ v_shuffle8x16(v248, v248, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v252 = *(uint128_t *)(v6 + 160);
                if (v7 < 11) goto continue_b40;
                v251 = aesenc(aesenc(v251, v252), *(uint128_t *)(v6 + 176));
                v252 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v251 = aesenc(aesenc(v251, v252), *(uint128_t *)(v6 + 208));
                    v252 = *(uint128_t *)(v6 + 224);
                }
            continue_b40:
                *(uint128_u *)(a2 + v110) = aesenclast(v251, v252) ^ *(uint128_u *)v244;
                v253 = (uint32_t)v110 + 16;
                if (v253 < v243) {
                    v110 = (uint32_t)v253;
                } else {
                    v110 = (uint32_t)v253;
                    break;
                }
            }
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v254 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_198[144], *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6, *(uint128_t *)(v6 + 16)), *(uint128_t *)(v6 + 32)), *(uint128_t *)(v6 + 48)), *(uint128_t *)(v6 + 64)), *(uint128_t *)(v6 + 80)), *(uint128_t *)(v6 + 96)), *(uint128_t *)(v6 + 112)), *(uint128_t *)(v6 + 128)), *(uint128_t *)(v6 + 144));
            v255 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v254 = aesenc(aesenc(v254, v255), *(uint128_t *)(v6 + 176));
                v255 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v254 = aesenc(aesenc(v254, v255), *(uint128_t *)(v6 + 208));
                    v255 = *(uint128_t *)(v6 + 224);
                }
            }
            local_1a8 = aesenclast(v254, v255);
            *(uint128_u *)local_198 = 0;
            v256 = 0;
            do {
                v257 = *(uint8_t *)(a1 + v110);
                v258 = (uint64_t)&local_1a8 + v256;
                *(uint8_t *)(v258 + 16) = v257;
                *(uint8_t *)(a2 + v110) = v257 ^ *(uint8_t *)v258;
                v259 = (uint32_t)v110 + 1;
                v110 = (uint32_t)v259;
                v256 = (uint32_t)v256 + 1;
            } while (v259 < v2);
            v260 = v80 ^ pshufb(*(uint128_u *)local_198, *(uint128_t *)&g_146842340);
            v261 = pclmulqdq(v260, v109, 17);
            v262 = pclmulqdq(v260, v109, 0);
            v263 = pclmulqdq(v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ v109, v_shuffle32x4(v260, v260, 2, 3, 0, 1) ^ v260, 0) ^ v262 ^ v261;
            v264 = v262 ^ v_shuffle8x16(v263, v263, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v265 = v_shl32x4(v264, 31) ^ v_shl32x4(v264, 30) ^ v_shl32x4(v264, 25);
            v266 = v264 ^ v_shuffle8x16(v265, v265, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            xmm0 = 0;
            v80 = v261 ^ v_shuffle8x16(v263, v263, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v266, 1) ^ v_lshr32x4(v266, 2) ^ v_lshr32x4(v266, 7) ^ v_shuffle8x16(v265, v265, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v266);
        }
    }
    v267 = v80 ^ insert128(insert128(xmm0, (uint64_t)(uint32_t)v2 << 3, 0, 64), (uint64_t)(uint32_t)v3 << 3, 64, 64);
    v268 = pclmulqdq(v267, v109, 17);
    v269 = pclmulqdq(v267, v109, 0);
    v270 = pclmulqdq(v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ v109, v_shuffle32x4(v267, v267, 2, 3, 0, 1) ^ v267, 0) ^ v269 ^ v268;
    v271 = v269 ^ v_shuffle8x16(v270, v270, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v272 = v_shl32x4(v271, 31) ^ v_shl32x4(v271, 30) ^ v_shl32x4(v271, 25);
    v273 = v271 ^ v_shuffle8x16(v272, v272, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v274 = *(uint128_u *)&local_198[160] ^ pshufb(v268 ^ v_shuffle8x16(v270, v270, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v273, 1) ^ v_lshr32x4(v273, 2) ^ v_lshr32x4(v273, 7) ^ v_shuffle8x16(v272, v272, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v273), *(uint128_t *)&g_146842340);
    if (v5 == 16) {
        v275 = movemask8x16(v_eq8x16(v274, *(uint128_u *)v1)) == 0xffff;
    } else {
        *(uint128_u *)local_198 = v274;
        v276 = 0;
        v277 = 0;
        for (;;) {
            v278 = (uint8_t)v277 | (*(uint8_t *)(local_198 + v276) ^ *(uint8_t *)(v1 + v276));
            v279 = (uint32_t)v276 + 1;
            if (v279 != v5) {
                v276 = v279;
                v277 = (v277 & 0xffffffffffffff00) | v278;
            } else {
                break;
            }
        }
        v275 = (v277 & 0xffffffffffffff00) | (uint8_t)(v278 == 0);
    }
    *(uint32_u *)v8 = v275;
    return a4;
}

void sub_14564f001(void *a1, int32_t a2, struct s_14564f001_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint128_t v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76;
    bool v16;
    uint64_t v19, v20, v33;
    int32_t v32, v34;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a4 != 12) {
        v4 = a1 + 16;
        v5 = a1 + 32;
        v6 = a1 + 48;
        v7 = a1 + 64;
        v8 = a1 + 80;
        v9 = a1 + 96;
        v10 = a1 + 112;
        v11 = a1 + 128;
        v12 = a1 + 144;
        v13 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1, *(uint128_t *)v4), *(uint128_t *)v5), *(uint128_t *)v6), *(uint128_t *)v7), *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12);
        v14 = a1 + 160;
        v15 = *(uint128_t *)v14;
        v16 = a2 < 11;
        if (!v16) {
            v13 = aesenc(aesenc(v13, v15), *(uint128_t *)(a1 + 176));
            v15 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v13 = aesenc(aesenc(v13, v15), *(uint128_t *)(a1 + 208));
                v15 = *(uint128_t *)(a1 + 224);
            }
        }
        v17 = pshufb(aesenclast(v13, v15), *(uint128_t *)&g_146842340);
        if (a4 == 0) {
            v18 = 0;
        } else {
            if (a4 < 16) {
                v19 = 0;
                v18 = 0;
            } else {
                v20 = 0;
                v18 = 0;
                do {
                    v21 = v18 ^ pshufb(*(uint128_u *)((void *)a3 + v20), *(uint128_t *)&g_146842340);
                    v22 = pclmulqdq(v17, v21, 17);
                    v23 = pclmulqdq(v17, v21, 0);
                    v24 = pclmulqdq(v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17, 0) ^ v23 ^ v22;
                    v25 = v23 ^ v_shuffle8x16(v24, v24, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v26 = v22 ^ v_shuffle8x16(v24, v24, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v27 = v_lshr32x4(v25, 31);
                    v28 = v_lshr32x4(v26, 31);
                    v29 = v_shl32x4(v25, 1) | v_shuffle8x16(v27, v27, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v30 = v_shl32x4(v29, 31) ^ v_shl32x4(v29, 30) ^ v_shl32x4(v29, 25);
                    v31 = v29 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                    v18 = (v_shl32x4(v26, 1) | v_shuffle8x16(v27, v27, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v28, v28, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v31, 1) ^ v_lshr32x4(v31, 2) ^ v_lshr32x4(v31, 7) ^ v_shuffle8x16(v30, v30, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v31);
                    v32 = (uint32_t)v20 + 16;
                    v20 = (uint32_t)v32;
                } while (v32 < (int32_t)((uint32_t)a4 & 0xfffffff0));
                if (v32 == a4) goto L_b16;
                v19 = (uint32_t)v32;
            }
            local_88 = 0;
            v33 = 0;
            do {
                *(uint8_t *)((void *)&local_88 + v33) = *(uint8_t *)((void *)a3 + v19);
                v34 = (uint32_t)v19 + 1;
                v19 = (uint32_t)v34;
                v33 = (uint32_t)v33 + 1;
            } while (v34 < a4);
            v35 = v18 ^ pshufb(local_88, *(uint128_t *)&g_146842340);
            v36 = pclmulqdq(v17, v35, 17);
            v37 = pclmulqdq(v17, v35, 0);
            v38 = pclmulqdq(v_shuffle32x4(v35, v35, 2, 3, 0, 1) ^ v35, v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17, 0) ^ v37 ^ v36;
            v39 = v37 ^ v_shuffle8x16(v38, v38, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v40 = v36 ^ v_shuffle8x16(v38, v38, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v41 = v_lshr32x4(v39, 31);
            v42 = v_lshr32x4(v40, 31);
            v43 = v_shl32x4(v39, 1) | v_shuffle8x16(v41, v41, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v44 = v_shl32x4(v43, 31) ^ v_shl32x4(v43, 30) ^ v_shl32x4(v43, 25);
            v45 = v43 ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v18 = (v_shl32x4(v40, 1) | v_shuffle8x16(v41, v41, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v42, v42, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v45, 1) ^ v_lshr32x4(v45, 2) ^ v_lshr32x4(v45, 7) ^ v_shuffle8x16(v44, v44, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v45);
        }
    L_b16:
        v46 = v18 ^ (uint128_t)(uint32_t)(a4 << 3);
        v47 = pclmulqdq(v17, v46, 17);
        v48 = pclmulqdq(v17, v46, 0);
        v49 = pclmulqdq(v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ v46, v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17, 0) ^ v48 ^ v47;
        v50 = v48 ^ v_shuffle8x16(v49, v49, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v51 = v47 ^ v_shuffle8x16(v49, v49, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v52 = v_lshr32x4(v50, 31);
        v53 = v_lshr32x4(v51, 31);
        v54 = v_shl32x4(v50, 1) | v_shuffle8x16(v52, v52, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v55 = v_shl32x4(v54, 31) ^ v_shl32x4(v54, 30) ^ v_shl32x4(v54, 25);
        v56 = v54 ^ v_shuffle8x16(v55, v55, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v57 = pshufb((v_shl32x4(v51, 1) | v_shuffle8x16(v52, v52, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v53, v53, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v56, 1) ^ v_lshr32x4(v56, 2) ^ v_lshr32x4(v56, 7) ^ v_shuffle8x16(v55, v55, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v56), *(uint128_t *)&g_146842340);
        v58 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1 ^ v57, *(uint128_t *)v4), *(uint128_t *)v5), *(uint128_t *)v6), *(uint128_t *)v7), *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12);
        v59 = *(uint128_t *)v14;
        if (!v16) {
            v58 = aesenc(aesenc(v58, v59), *(uint128_t *)(a1 + 176));
            v59 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v58 = aesenc(aesenc(v58, v59), *(uint128_t *)(a1 + 208));
                v59 = *(uint128_t *)(a1 + 224);
            }
        }
        v60 = aesenclast(v58, v59);
    } else {
        v57 = insert128(insert128((uint128_t)a3->f0x0_64, a3->f0x8_32, 64, 32), 0x1000000, 96, 32);
        v61 = *(uint128_t *)a1;
        v62 = *(uint128_t *)(a1 + 16);
        v63 = *(uint128_t *)(a1 + 32);
        v64 = *(uint128_t *)(a1 + 48);
        v65 = *(uint128_t *)(a1 + 64);
        v66 = *(uint128_t *)(a1 + 80);
        v67 = *(uint128_t *)(a1 + 96);
        v68 = *(uint128_t *)(a1 + 112);
        v69 = *(uint128_t *)(a1 + 128);
        v70 = *(uint128_t *)(a1 + 144);
        v71 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v61, v62), v63), v64), v65), v66), v67), v68), v69), v70);
        v72 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v57 ^ v61, v62), v63), v64), v65), v66), v67), v68), v69), v70);
        v73 = *(uint128_t *)(a1 + 160);
        if (a2 >= 11) {
            v74 = *(uint128_t *)(a1 + 176);
            v71 = aesenc(aesenc(v71, v73), v74);
            v72 = aesenc(aesenc(v72, v73), v74);
            v73 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v75 = *(uint128_t *)(a1 + 208);
                v71 = aesenc(aesenc(v71, v73), v75);
                v72 = aesenc(aesenc(v72, v73), v75);
                v73 = *(uint128_t *)(a1 + 224);
            }
        }
        v60 = aesenclast(v72, v73);
        v17 = pshufb(aesenclast(v71, v73), *(uint128_t *)&g_146842340);
    }
    *(uint128_t *)v3 = v60;
    v76 = v_add32x4(pshufb(v57, *(uint128_t *)&g_146842320), *(uint128_t *)&g_146842220);
    *(uint128_t *)v1 = v17;
    *(uint128_t *)v2 = v76;
    return;
}

uint64_t sub_14564f651(uint64_t a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    int32_t v15;

    v1 = *(uint128_t *)a4;
    v2 = 0;
    v3 = *(uint128_t *)a3;
    do {
        v4 = v3 ^ pshufb(*(uint128_u *)(a1 + v2), *(uint128_t *)&g_146842340);
        v5 = pclmulqdq(v1, v4, 17);
        v6 = pclmulqdq(v1, v4, 0);
        v7 = pclmulqdq(v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, v_shuffle32x4(v1, v1, 2, 3, 0, 1) ^ v1, 0) ^ v6 ^ v5;
        v8 = v6 ^ v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v9 = v5 ^ v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v10 = v_lshr32x4(v8, 31);
        v11 = v_lshr32x4(v9, 31);
        v12 = v_shl32x4(v8, 1) | v_shuffle8x16(v10, v10, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v13 = v_shl32x4(v12, 31) ^ v_shl32x4(v12, 30) ^ v_shl32x4(v12, 25);
        v14 = v12 ^ v_shuffle8x16(v13, v13, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v3 = (v_shl32x4(v9, 1) | v_shuffle8x16(v10, v10, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v11, v11, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v14, 1) ^ v_lshr32x4(v14, 2) ^ v_lshr32x4(v14, 7) ^ v_shuffle8x16(v13, v13, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v14);
        v15 = (uint32_t)v2 + 16;
        v2 = (uint32_t)v15;
    } while (v15 < a2);
    *(uint128_t *)a3 = v3;
    return a1;
}

void sub_14564f792(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = *(uint128_u *)v1;
    v3 = pshufb(v2, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
    *(uint128_u *)v1 = v_add32x4(v2, *(uint128_t *)&g_146842220);
    v4 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v3, *(uint128_t *)(a1 + 16)), *(uint128_t *)(a1 + 32)), *(uint128_t *)(a1 + 48)), *(uint128_t *)(a1 + 64)), *(uint128_t *)(a1 + 80)), *(uint128_t *)(a1 + 96)), *(uint128_t *)(a1 + 112)), *(uint128_t *)(a1 + 128)), *(uint128_t *)(a1 + 144));
    v5 = *(uint128_t *)(a1 + 160);
    if (a2 >= 11) {
        v4 = aesenc(aesenc(v4, v5), *(uint128_t *)(a1 + 176));
        v5 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v4 = aesenc(aesenc(v4, v5), *(uint128_t *)(a1 + 208));
            v5 = *(uint128_t *)(a1 + 224);
        }
    }
    *(uint128_u *)a3 = aesenclast(v4, v5) ^ *(uint128_u *)a4;
    return;
}

uint128_t sub_14564f855(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2 ^ pshufb(*(uint128_u *)a1, *(uint128_t *)&g_146842340);
    v3 = pclmulqdq(v1, v2, 17);
    v4 = pclmulqdq(v1, v2, 0);
    v5 = pclmulqdq(v_shuffle32x4(v2, v2, 2, 3, 0, 1) ^ v2, v_shuffle32x4(v1, v1, 2, 3, 0, 1) ^ v1, 0) ^ v4 ^ v3;
    v6 = v4 ^ v_shuffle8x16(v5, v5, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v7 = v3 ^ v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v8 = v_lshr32x4(v6, 31);
    v9 = v_lshr32x4(v7, 31);
    v10 = v_shl32x4(v6, 1) | v_shuffle8x16(v8, v8, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
    v11 = v_shl32x4(v10, 31) ^ v_shl32x4(v10, 30) ^ v_shl32x4(v10, 25);
    v12 = v10 ^ v_shuffle8x16(v11, v11, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v13 = v_lshr32x4(v12, 7);
    *(uint128_t *)a2 = (v_shl32x4(v7, 1) | v_shuffle8x16(v8, v8, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v9, v9, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v12, 1) ^ v_lshr32x4(v12, 2) ^ v13 ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v12);
    return v13;
}

void *sub_14564f983(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v73, *v75, *v77, *v79, *v81, *v83, *v85, *v87, *v89, *v99, *v113, *v114, *v208, *v209,
        *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v218;
    int32_t v3, v9, v166, v205, v224;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v76, v78, v80, v82, v84, v86, v88, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v100, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v206, v207, v217, v219, v221,
        v223, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240;
    uint64_t v8, v112, v225;
    bool v101, v220;
    uint32_t v222;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v3 & 0xffffff80;
        v10 = pclmulqdq(v7, v7, 17);
        v11 = pclmulqdq(v7, v7, 0);
        v12 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v13 = pclmulqdq(v12, v12, 0) ^ v11 ^ v10;
        v14 = v11 ^ v_shuffle8x16(v13, v13, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v15 = v_shl32x4(v14, 31) ^ v_shl32x4(v14, 30) ^ v_shl32x4(v14, 25);
        v16 = v14 ^ v_shuffle8x16(v15, v15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v17 = v10 ^ v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v16, 1) ^ v_lshr32x4(v16, 2) ^ v_lshr32x4(v16, 7) ^ v_shuffle8x16(v15, v15, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v16);
        v18 = pclmulqdq(v17, v7, 17);
        v19 = pclmulqdq(v17, v7, 0);
        v20 = v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17;
        v21 = pclmulqdq(v12, v20, 0) ^ v19 ^ v18;
        v22 = v19 ^ v_shuffle8x16(v21, v21, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v23 = v_shl32x4(v22, 31) ^ v_shl32x4(v22, 30) ^ v_shl32x4(v22, 25);
        v24 = v22 ^ v_shuffle8x16(v23, v23, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v25 = v18 ^ v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v24, 1) ^ v_lshr32x4(v24, 2) ^ v_lshr32x4(v24, 7) ^ v_shuffle8x16(v23, v23, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v24);
        v26 = pclmulqdq(v17, v17, 17);
        v27 = pclmulqdq(v17, v17, 0);
        v28 = pclmulqdq(v20, v20, 0) ^ v27 ^ v26;
        v29 = v27 ^ v_shuffle8x16(v28, v28, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v30 = v_shl32x4(v29, 31) ^ v_shl32x4(v29, 30) ^ v_shl32x4(v29, 25);
        v31 = v29 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v32 = v26 ^ v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v31, 1) ^ v_lshr32x4(v31, 2) ^ v_lshr32x4(v31, 7) ^ v_shuffle8x16(v30, v30, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v31);
        v33 = pclmulqdq(v25, v17, 17);
        v34 = pclmulqdq(v25, v17, 0);
        v35 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ v25;
        v36 = pclmulqdq(v20, v35, 0) ^ v34 ^ v33;
        v37 = v34 ^ v_shuffle8x16(v36, v36, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v38 = v_shl32x4(v37, 31) ^ v_shl32x4(v37, 30) ^ v_shl32x4(v37, 25);
        v39 = v37 ^ v_shuffle8x16(v38, v38, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v40 = v33 ^ v_shuffle8x16(v36, v36, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v39, 1) ^ v_lshr32x4(v39, 2) ^ v_lshr32x4(v39, 7) ^ v_shuffle8x16(v38, v38, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v39);
        v41 = pclmulqdq(v25, v25, 17);
        v42 = pclmulqdq(v25, v25, 0);
        v43 = pclmulqdq(v35, v35, 0) ^ v42 ^ v41;
        v44 = v42 ^ v_shuffle8x16(v43, v43, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v45 = v_shl32x4(v44, 31) ^ v_shl32x4(v44, 30) ^ v_shl32x4(v44, 25);
        v46 = v44 ^ v_shuffle8x16(v45, v45, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v47 = v41 ^ v_shuffle8x16(v43, v43, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v46, 1) ^ v_lshr32x4(v46, 2) ^ v_lshr32x4(v46, 7) ^ v_shuffle8x16(v45, v45, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v46);
        v48 = pclmulqdq(v32, v25, 17);
        v49 = pclmulqdq(v32, v25, 0);
        v50 = v_shuffle32x4(v32, v32, 2, 3, 0, 1) ^ v32;
        v51 = pclmulqdq(v35, v50, 0) ^ v49 ^ v48;
        v52 = v49 ^ v_shuffle8x16(v51, v51, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v53 = v_shl32x4(v52, 31) ^ v_shl32x4(v52, 30) ^ v_shl32x4(v52, 25);
        v54 = v52 ^ v_shuffle8x16(v53, v53, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v55 = v48 ^ v_shuffle8x16(v51, v51, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v54, 1) ^ v_lshr32x4(v54, 2) ^ v_lshr32x4(v54, 7) ^ v_shuffle8x16(v53, v53, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v54);
        v56 = pclmulqdq(v32, v32, 17);
        v57 = pclmulqdq(v32, v32, 0);
        v58 = pclmulqdq(v50, v50, 0) ^ v57 ^ v56;
        v59 = v57 ^ v_shuffle8x16(v58, v58, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v60 = v_shl32x4(v59, 31) ^ v_shl32x4(v59, 30) ^ v_shl32x4(v59, 25);
        v61 = v59 ^ v_shuffle8x16(v60, v60, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v62 = v56 ^ v_shuffle8x16(v58, v58, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v61, 1) ^ v_lshr32x4(v61, 2) ^ v_lshr32x4(v61, 7) ^ v_shuffle8x16(v60, v60, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v61);
        v63 = *(uint128_u *)v1;
        v64 = *(uint128_t *)&g_146842320;
        v65 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842220), v64);
        v66 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842240), v64);
        v67 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842260), v64);
        v68 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842280), v64);
        v69 = pshufb(v_add32x4(v63, *(uint128_t *)&g_1468422a0), v64);
        v70 = pshufb(v_add32x4(v63, *(uint128_t *)&g_1468422c0), v64);
        v71 = pshufb(v_add32x4(v63, *(uint128_t *)&g_1468422e0), v64);
        v72 = *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v63, *(uint128_t *)&g_146842300);
        v73 = a1 + 16;
        v74 = *(uint128_t *)v73;
        v75 = a1 + 32;
        v76 = *(uint128_t *)v75;
        v77 = a1 + 48;
        v78 = *(uint128_t *)v77;
        v79 = a1 + 64;
        v80 = *(uint128_t *)v79;
        v81 = a1 + 80;
        v82 = *(uint128_t *)v81;
        v83 = a1 + 96;
        v84 = *(uint128_t *)v83;
        v85 = a1 + 112;
        v86 = *(uint128_t *)v85;
        v87 = a1 + 128;
        v88 = *(uint128_t *)v87;
        v89 = a1 + 144;
        v90 = *(uint128_t *)v89;
        v91 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v63, v64) ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v92 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v65 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v93 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v66 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v94 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v67 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v95 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v68 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v96 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v69 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v97 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v70 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v98 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v71 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v99 = a1 + 160;
        v100 = *(uint128_t *)v99;
        v101 = a2 < 11;
        if (!v101) {
            v102 = *(uint128_t *)(a1 + 176);
            v91 = aesenc(aesenc(v91, v100), v102);
            v92 = aesenc(aesenc(v92, v100), v102);
            v93 = aesenc(aesenc(v93, v100), v102);
            v94 = aesenc(aesenc(v94, v100), v102);
            v95 = aesenc(aesenc(v95, v100), v102);
            v96 = aesenc(aesenc(v96, v100), v102);
            v97 = aesenc(aesenc(v97, v100), v102);
            v98 = aesenc(aesenc(v98, v100), v102);
            v100 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v103 = *(uint128_t *)(a1 + 208);
                v91 = aesenc(aesenc(v91, v100), v103);
                v92 = aesenc(aesenc(v92, v100), v103);
                v93 = aesenc(aesenc(v93, v100), v103);
                v94 = aesenc(aesenc(v94, v100), v103);
                v95 = aesenc(aesenc(v95, v100), v103);
                v96 = aesenc(aesenc(v96, v100), v103);
                v97 = aesenc(aesenc(v97, v100), v103);
                v98 = aesenc(aesenc(v98, v100), v103);
                v100 = *(uint128_t *)(a1 + 224);
            }
        }
        v104 = aesenclast(v91, v100) ^ *(uint128_u *)a4;
        v105 = aesenclast(v92, v100) ^ *(uint128_u *)(a4 + 16);
        *(uint128_u *)a3 = v104;
        *(uint128_u *)(a3 + 16) = v105;
        v106 = aesenclast(v93, v100) ^ *(uint128_u *)(a4 + 32);
        v107 = aesenclast(v94, v100) ^ *(uint128_u *)(a4 + 48);
        *(uint128_u *)(a3 + 32) = v106;
        *(uint128_u *)(a3 + 48) = v107;
        v108 = aesenclast(v95, v100) ^ *(uint128_u *)(a4 + 64);
        v109 = aesenclast(v96, v100) ^ *(uint128_u *)(a4 + 80);
        *(uint128_u *)(a3 + 64) = v108;
        *(uint128_u *)(a3 + 80) = v109;
        v110 = aesenclast(v97, v100) ^ *(uint128_u *)(a4 + 96);
        v111 = aesenclast(v98, v100) ^ *(uint128_u *)(a4 + 112);
        *(uint128_u *)(a3 + 96) = v110;
        *(uint128_u *)(a3 + 112) = v111;
        if (v9 < 129) {
            v8 = 128;
        } else {
            v112 = 128;
            do {
                v113 = a4 + v112;
                v114 = a3 + v112;
                v115 = *(uint128_u *)v1;
                v116 = *(uint128_t *)&g_146842320;
                v117 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842220), v116);
                v118 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842240), v116);
                v119 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842260), v116);
                v120 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842280), v116);
                v121 = pshufb(v_add32x4(v115, *(uint128_t *)&g_1468422a0), v116);
                v122 = pshufb(v_add32x4(v115, *(uint128_t *)&g_1468422c0), v116);
                v123 = pshufb(v_add32x4(v115, *(uint128_t *)&g_1468422e0), v116);
                v124 = *(uint128_t *)a1;
                *(uint128_u *)v1 = v_add32x4(v115, *(uint128_t *)&g_146842300);
                v125 = pshufb(*(uint128_u *)(v114 - 128), *(uint128_t *)&g_146842340) ^ v4;
                v126 = pclmulqdq(v125, v62, 17);
                v127 = pclmulqdq(v125, v62, 0);
                v128 = pshufb(*(uint128_u *)(v114 - 112), *(uint128_t *)&g_146842340);
                v129 = pclmulqdq(v128, v55, 17);
                v130 = pclmulqdq(v55, v128, 0);
                v131 = pshufb(*(uint128_u *)(v114 - 96), *(uint128_t *)&g_146842340);
                v132 = pclmulqdq(v131, v47, 17);
                v133 = pclmulqdq(v47, v131, 0);
                v134 = pshufb(*(uint128_u *)(v114 - 80), *(uint128_t *)&g_146842340);
                v135 = pclmulqdq(v134, v40, 17);
                v136 = pclmulqdq(v40, v134, 0);
                v137 = pclmulqdq(v_shuffle32x4(v62, v62, 2, 3, 0, 1) ^ v62, v_shuffle32x4(v125, v125, 2, 3, 0, 1) ^ v125, 0) ^ v127 ^ v126 ^ v130 ^ v129 ^ pclmulqdq(v_shuffle32x4(v55, v55, 2, 3, 0, 1) ^ v55, v_shuffle32x4(v128, v128, 2, 3, 0, 1) ^ v128, 0) ^ v133 ^ v132 ^ pclmulqdq(v_shuffle32x4(v47, v47, 2, 3, 0, 1) ^ v47, v_shuffle32x4(v131, v131, 2, 3, 0, 1) ^ v131, 0) ^ v136 ^ v135;
                v138 = pshufb(*(uint128_u *)(v114 - 64), *(uint128_t *)&g_146842340);
                v139 = pclmulqdq(v138, v32, 17);
                v140 = pclmulqdq(v32, v138, 0);
                v141 = pshufb(*(uint128_u *)(v114 - 48), *(uint128_t *)&g_146842340);
                v142 = pclmulqdq(v141, v25, 17);
                v143 = pclmulqdq(v25, v141, 0);
                v144 = pshufb(*(uint128_u *)(v114 - 32), *(uint128_t *)&g_146842340);
                v145 = pclmulqdq(v144, v17, 17);
                v146 = pclmulqdq(v17, v144, 0);
                v147 = v137 ^ pclmulqdq(v_shuffle32x4(v40, v40, 2, 3, 0, 1) ^ v40, v_shuffle32x4(v134, v134, 2, 3, 0, 1) ^ v134, 0) ^ v140 ^ v139 ^ pclmulqdq(v50, v_shuffle32x4(v138, v138, 2, 3, 0, 1) ^ v138, 0) ^ v143 ^ v142 ^ pclmulqdq(v35, v_shuffle32x4(v141, v141, 2, 3, 0, 1) ^ v141, 0) ^ v146 ^ v145 ^ pclmulqdq(v20, v_shuffle32x4(v144, v144, 2, 3, 0, 1) ^ v144, 0);
                v148 = pshufb(*(uint128_u *)(v114 - 16), *(uint128_t *)&g_146842340);
                v149 = pclmulqdq(v148, v7, 17);
                v150 = pclmulqdq(v7, v148, 0);
                v151 = v147 ^ v150 ^ v149 ^ pclmulqdq(v12, v_shuffle32x4(v148, v148, 2, 3, 0, 1) ^ v148, 0);
                v152 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v115, v116) ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v153 = v127 ^ v130 ^ v133 ^ v136 ^ v140 ^ v143 ^ v146 ^ v150 ^ v_shuffle8x16(v151, v151, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v154 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v117 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v155 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v118 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v156 = v_shl32x4(v153, 31) ^ v_shl32x4(v153, 30) ^ v_shl32x4(v153, 25);
                v157 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v119 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v158 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v120 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v159 = v153 ^ v_shuffle8x16(v156, v156, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v160 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v121 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v161 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v122 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v162 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v123 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v4 = v159 ^ (v_lshr32x4(v159, 1) ^ v_lshr32x4(v159, 2) ^ v_lshr32x4(v159, 7) ^ v_shuffle8x16(v156, v156, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v126 ^ v129 ^ v132 ^ v135 ^ v139 ^ v142 ^ v145 ^ v149 ^ v_shuffle8x16(v151, v151, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v163 = *(uint128_t *)v99;
                if (v101) goto continue_b8;
                v164 = *(uint128_t *)(a1 + 176);
                v152 = aesenc(aesenc(v152, v163), v164);
                v154 = aesenc(aesenc(v154, v163), v164);
                v155 = aesenc(aesenc(v155, v163), v164);
                v157 = aesenc(aesenc(v157, v163), v164);
                v158 = aesenc(aesenc(v158, v163), v164);
                v160 = aesenc(aesenc(v160, v163), v164);
                v161 = aesenc(aesenc(v161, v163), v164);
                v162 = aesenc(aesenc(v162, v163), v164);
                v163 = *(uint128_t *)(a1 + 192);
                if (a2 >= 13) {
                    v165 = *(uint128_t *)(a1 + 208);
                    v152 = aesenc(aesenc(v152, v163), v165);
                    v154 = aesenc(aesenc(v154, v163), v165);
                    v155 = aesenc(aesenc(v155, v163), v165);
                    v157 = aesenc(aesenc(v157, v163), v165);
                    v158 = aesenc(aesenc(v158, v163), v165);
                    v160 = aesenc(aesenc(v160, v163), v165);
                    v161 = aesenc(aesenc(v161, v163), v165);
                    v162 = aesenc(aesenc(v162, v163), v165);
                    v163 = *(uint128_t *)(a1 + 224);
                }
            continue_b8:
                v104 = aesenclast(v152, v163) ^ *(uint128_u *)v113;
                v105 = aesenclast(v154, v163) ^ *(uint128_u *)(v113 + 16);
                *(uint128_u *)v114 = v104;
                *(uint128_u *)(v114 + 16) = v105;
                v106 = aesenclast(v155, v163) ^ *(uint128_u *)(v113 + 32);
                v107 = aesenclast(v157, v163) ^ *(uint128_u *)(v113 + 48);
                *(uint128_u *)(v114 + 32) = v106;
                *(uint128_u *)(v114 + 48) = v107;
                v108 = aesenclast(v158, v163) ^ *(uint128_u *)(v113 + 64);
                v109 = aesenclast(v160, v163) ^ *(uint128_u *)(v113 + 80);
                *(uint128_u *)(v114 + 64) = v108;
                *(uint128_u *)(v114 + 80) = v109;
                v110 = aesenclast(v161, v163) ^ *(uint128_u *)(v113 + 96);
                v111 = aesenclast(v162, v163) ^ *(uint128_u *)(v113 + 112);
                *(uint128_u *)(v114 + 96) = v110;
                *(uint128_u *)(v114 + 112) = v111;
                v166 = (uint32_t)v112 + 128;
                v112 = (uint32_t)v166;
            } while (v166 < v9);
            v8 = (uint32_t)v166;
        }
        v167 = *(uint128_t *)&g_146842340;
        v168 = pshufb(v105, v167);
        v169 = pshufb(v106, v167);
        v170 = pshufb(v107, v167);
        v171 = pshufb(v104, v167) ^ v4;
        v172 = pshufb(v108, v167);
        v173 = pshufb(v109, v167);
        v174 = pshufb(v110, v167);
        v175 = pshufb(v111, v167);
        v176 = pclmulqdq(v62, v171, 17);
        v177 = pclmulqdq(v62, v171, 0);
        v178 = pclmulqdq(v_shuffle32x4(v171, v171, 2, 3, 0, 1) ^ v171, v_shuffle32x4(v62, v62, 2, 3, 0, 1) ^ v62, 0) ^ v177 ^ v176;
        v179 = pclmulqdq(v55, v168, 17);
        v180 = pclmulqdq(v55, v168, 0);
        v181 = pclmulqdq(v_shuffle32x4(v168, v168, 2, 3, 0, 1) ^ v168, v_shuffle32x4(v55, v55, 2, 3, 0, 1) ^ v55, 0) ^ v180 ^ v179;
        v182 = pclmulqdq(v47, v169, 17);
        v183 = pclmulqdq(v47, v169, 0);
        v184 = pclmulqdq(v_shuffle32x4(v169, v169, 2, 3, 0, 1) ^ v169, v_shuffle32x4(v47, v47, 2, 3, 0, 1) ^ v47, 0) ^ v183 ^ v182;
        v185 = pclmulqdq(v40, v170, 17);
        v186 = pclmulqdq(v40, v170, 0);
        v187 = pclmulqdq(v_shuffle32x4(v170, v170, 2, 3, 0, 1) ^ v170, v_shuffle32x4(v40, v40, 2, 3, 0, 1) ^ v40, 0) ^ v186 ^ v185;
        v188 = pclmulqdq(v32, v172, 17);
        v189 = pclmulqdq(v32, v172, 0);
        v190 = pclmulqdq(v_shuffle32x4(v172, v172, 2, 3, 0, 1) ^ v172, v50, 0) ^ v189 ^ v188;
        v191 = pclmulqdq(v25, v173, 17);
        v192 = pclmulqdq(v25, v173, 0);
        v193 = pclmulqdq(v_shuffle32x4(v173, v173, 2, 3, 0, 1) ^ v173, v35, 0) ^ v192 ^ v191;
        v194 = pclmulqdq(v17, v174, 17);
        v195 = pclmulqdq(v17, v174, 0);
        v196 = pclmulqdq(v_shuffle32x4(v174, v174, 2, 3, 0, 1) ^ v174, v20, 0) ^ v195 ^ v194;
        v197 = v177 ^ v_shuffle8x16(v178, v178, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v180 ^ v_shuffle8x16(v181, v181, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v183 ^ v_shuffle8x16(v184, v184, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v186 ^ v_shuffle8x16(v187, v187, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v189 ^ v_shuffle8x16(v190, v190, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v192 ^ v_shuffle8x16(v193, v193, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v195;
        v198 = v176 ^ v_shuffle8x16(v178, v178, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v179 ^ v_shuffle8x16(v181, v181, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v182 ^ v_shuffle8x16(v184, v184, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v185 ^ v_shuffle8x16(v187, v187, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v188 ^ v_shuffle8x16(v190, v190, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v191 ^ v_shuffle8x16(v193, v193, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v194;
        v199 = pclmulqdq(v7, v175, 17);
        v200 = pclmulqdq(v7, v175, 0);
        v201 = pclmulqdq(v_shuffle32x4(v175, v175, 2, 3, 0, 1) ^ v175, v12, 0) ^ v200 ^ v199;
        v202 = v197 ^ v_shuffle8x16(v196, v196, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v200 ^ v_shuffle8x16(v201, v201, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v203 = v_shl32x4(v202, 31) ^ v_shl32x4(v202, 30) ^ v_shl32x4(v202, 25);
        v204 = v202 ^ v_shuffle8x16(v203, v203, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v4 = v198 ^ v_shuffle8x16(v196, v196, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v199 ^ v_shuffle8x16(v201, v201, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v204, 1) ^ v_lshr32x4(v204, 2) ^ v_lshr32x4(v204, 7) ^ v_shuffle8x16(v203, v203, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v204);
    }
    if ((int32_t)v8 >= v3) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v205 = (uint32_t)v3 & 0xfffffff0;
    if ((int32_t)v8 >= v205) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v206 = *(uint128_u *)v1;
    v207 = pshufb(v206, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
    *(uint128_u *)v1 = v_add32x4(v206, *(uint128_t *)&g_146842220);
    v208 = a1 + 16;
    v209 = a1 + 32;
    v210 = a1 + 48;
    v211 = a1 + 64;
    v212 = a1 + 80;
    v213 = a1 + 96;
    v214 = a1 + 112;
    v215 = a1 + 128;
    v216 = a1 + 144;
    v217 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v207, *(uint128_t *)v208), *(uint128_t *)v209), *(uint128_t *)v210), *(uint128_t *)v211), *(uint128_t *)v212), *(uint128_t *)v213), *(uint128_t *)v214), *(uint128_t *)v215), *(uint128_t *)v216);
    v218 = a1 + 160;
    v219 = *(uint128_t *)v218;
    v220 = a2 < 11;
    if (!v220) {
        v217 = aesenc(aesenc(v217, v219), *(uint128_t *)(a1 + 176));
        v219 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v217 = aesenc(aesenc(v217, v219), *(uint128_t *)(a1 + 208));
            v219 = *(uint128_t *)(a1 + 224);
        }
    }
    v221 = aesenclast(v217, v219) ^ *(uint128_u *)(a4 + v8);
    *(uint128_u *)(a3 + v8) = v221;
    v222 = v8;
    v223 = v4 ^ pshufb(v221, *(uint128_t *)&g_146842340);
    for (;;) {
        v224 = v222 + 16;
        if (v224 >= v205) break;
        v225 = (uint32_t)v224;
        v226 = *(uint128_u *)v1;
        v227 = pshufb(v226, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v226, *(uint128_t *)&g_146842220);
        v228 = pclmulqdq(v223, v7, 16) ^ pclmulqdq(v223, v7, 1);
        v229 = v_shuffle8x16(v228, v228, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v223, v7, 0);
        v230 = *(uint128_t *)&g_146842360;
        v231 = v_shuffle32x4(v229, v229, 2, 3, 0, 1) ^ pclmulqdq(v229, v230, 16);
        v232 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v227, *(uint128_t *)v208), *(uint128_t *)v209), *(uint128_t *)v210), *(uint128_t *)v211), *(uint128_t *)v212), *(uint128_t *)v213), *(uint128_t *)v214), *(uint128_t *)v215), *(uint128_t *)v216);
        v233 = *(uint128_t *)v218;
        if (v220) goto continue_b19;
        v232 = aesenc(aesenc(v232, v233), *(uint128_t *)(a1 + 176));
        v233 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v232 = aesenc(aesenc(v232, v233), *(uint128_t *)(a1 + 208));
            v233 = *(uint128_t *)(a1 + 224);
        }
    continue_b19:
        v234 = aesenclast(v232, v233) ^ *(uint128_u *)(a4 + v225);
        *(uint128_u *)(a3 + v225) = v234;
        v222 = v225;
        v223 = v_shuffle32x4(v231, v231, 2, 3, 0, 1) ^ pclmulqdq(v231, v230, 16) ^ (pclmulqdq(v223, v7, 17) ^ v_shuffle8x16(v228, v228, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pshufb(v234, *(uint128_t *)&g_146842340);
    }
    v235 = pclmulqdq(v223, v7, 17);
    v236 = pclmulqdq(v223, v7, 0);
    v237 = pclmulqdq(v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7, v_shuffle32x4(v223, v223, 2, 3, 0, 1) ^ v223, 0) ^ v236 ^ v235;
    v238 = v236 ^ v_shuffle8x16(v237, v237, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v239 = v_shl32x4(v238, 31) ^ v_shl32x4(v238, 30) ^ v_shl32x4(v238, 25);
    v240 = v238 ^ v_shuffle8x16(v239, v239, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v4 = v235 ^ v_shuffle8x16(v237, v237, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v240, 1) ^ v_lshr32x4(v240, 2) ^ v_lshr32x4(v240, 7) ^ v_shuffle8x16(v239, v239, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v240);
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_145651423(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint32_t v13;
    uint128_t local_a8;

    v1 = *(uint128_t *)a6;
    v2 = v_lshr64x2(v1, 63);
    v3 = (v_ashr32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v1, 1) | v_shuffle8x16(v2, v2, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v4 = *(uint128_t *)a1 ^ insert128(insert128(xmm0, (uint64_t)a4 << 3, 0, 64), (uint64_t)a5 << 3, 64, 64);
    v5 = pclmulqdq(v4, v3, 17);
    v6 = pclmulqdq(v4, v3, 0);
    v7 = pclmulqdq(v_shuffle32x4(v3, v3, 2, 3, 0, 1) ^ v3, v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, 0) ^ v6 ^ v5;
    v8 = v6 ^ v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v9 = v_shl32x4(v8, 31) ^ v_shl32x4(v8, 30) ^ v_shl32x4(v8, 25);
    v10 = v8 ^ v_shuffle8x16(v9, v9, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v11 = *(uint128_t *)a7 ^ pshufb(v5 ^ v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v10, 1) ^ v_lshr32x4(v10, 2) ^ v_lshr32x4(v10, 7) ^ v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v10), *(uint128_t *)&g_146842340);
    if (a3 != 16) {
        local_a8 = v11;
        v12 = 0;
        for (;;) {
            *(uint8_t *)(a2 + v12) = *(uint8_t *)((void *)&local_a8 + v12);
            v13 = (uint32_t)v12 + 1;
            if (v13 == a3) {
                return a1;
            }
            v12 = v13;
        }
    }
    *(uint128_u *)a2 = v11;
    return a1;
}

void *sub_14565163a(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v75, *v79, *v81, *v84, *v86, *v89, *v91, *v95, *v97, *v100, *v102, *v105, *v107, *v111,
        *v113, *v117;
    int32_t v3, v136, v137;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v80, v82, v83, v85, v87, v88,
        v90, v92, v93, v94, v96, v98, v99, v101, v103, v104, v106, v108, v109, v110, v112, v114, v115,
        v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v139, v140, v141, v142, v143, v144, v145, v146, v147;
    uint64_t v8, v62, v63, v64, v138;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v8 = 0;
    } else {
        v9 = pclmulqdq(v7, v7, 17);
        v10 = pclmulqdq(v7, v7, 0);
        v11 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v12 = pclmulqdq(v11, v11, 0) ^ v10 ^ v9;
        v13 = v10 ^ v_shuffle8x16(v12, v12, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v14 = v_shl32x4(v13, 31) ^ v_shl32x4(v13, 30) ^ v_shl32x4(v13, 25);
        v15 = v13 ^ v_shuffle8x16(v14, v14, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v16 = v9 ^ v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v15, 1) ^ v_lshr32x4(v15, 2) ^ v_lshr32x4(v15, 7) ^ v_shuffle8x16(v14, v14, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v15);
        v17 = pclmulqdq(v16, v7, 17);
        v18 = pclmulqdq(v16, v7, 0);
        v19 = v_shuffle32x4(v16, v16, 2, 3, 0, 1) ^ v16;
        v20 = pclmulqdq(v11, v19, 0) ^ v18 ^ v17;
        v21 = v18 ^ v_shuffle8x16(v20, v20, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v22 = v_shl32x4(v21, 31) ^ v_shl32x4(v21, 30) ^ v_shl32x4(v21, 25);
        v23 = v21 ^ v_shuffle8x16(v22, v22, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v24 = v17 ^ v_shuffle8x16(v20, v20, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v23, 1) ^ v_lshr32x4(v23, 2) ^ v_lshr32x4(v23, 7) ^ v_shuffle8x16(v22, v22, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v23);
        v25 = pclmulqdq(v16, v16, 17);
        v26 = pclmulqdq(v16, v16, 0);
        v27 = pclmulqdq(v19, v19, 0) ^ v26 ^ v25;
        v28 = v26 ^ v_shuffle8x16(v27, v27, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v29 = v_shl32x4(v28, 31) ^ v_shl32x4(v28, 30) ^ v_shl32x4(v28, 25);
        v30 = v28 ^ v_shuffle8x16(v29, v29, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v31 = v25 ^ v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v30, 1) ^ v_lshr32x4(v30, 2) ^ v_lshr32x4(v30, 7) ^ v_shuffle8x16(v29, v29, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v30);
        v32 = pclmulqdq(v24, v16, 17);
        v33 = pclmulqdq(v24, v16, 0);
        v34 = v_shuffle32x4(v24, v24, 2, 3, 0, 1) ^ v24;
        v35 = pclmulqdq(v19, v34, 0) ^ v33 ^ v32;
        v36 = v33 ^ v_shuffle8x16(v35, v35, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v37 = v_shl32x4(v36, 31) ^ v_shl32x4(v36, 30) ^ v_shl32x4(v36, 25);
        v38 = v36 ^ v_shuffle8x16(v37, v37, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v39 = v32 ^ v_shuffle8x16(v35, v35, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v38, 1) ^ v_lshr32x4(v38, 2) ^ v_lshr32x4(v38, 7) ^ v_shuffle8x16(v37, v37, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v38);
        v40 = pclmulqdq(v24, v24, 17);
        v41 = pclmulqdq(v24, v24, 0);
        v42 = pclmulqdq(v34, v34, 0) ^ v41 ^ v40;
        v43 = v41 ^ v_shuffle8x16(v42, v42, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v44 = v_shl32x4(v43, 31) ^ v_shl32x4(v43, 30) ^ v_shl32x4(v43, 25);
        v45 = v43 ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v46 = v40 ^ v_shuffle8x16(v42, v42, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v45, 1) ^ v_lshr32x4(v45, 2) ^ v_lshr32x4(v45, 7) ^ v_shuffle8x16(v44, v44, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v45);
        v47 = pclmulqdq(v31, v24, 17);
        v48 = pclmulqdq(v31, v24, 0);
        v49 = v_shuffle32x4(v31, v31, 2, 3, 0, 1) ^ v31;
        v50 = pclmulqdq(v34, v49, 0) ^ v48 ^ v47;
        v51 = v48 ^ v_shuffle8x16(v50, v50, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v52 = v_shl32x4(v51, 31) ^ v_shl32x4(v51, 30) ^ v_shl32x4(v51, 25);
        v53 = v51 ^ v_shuffle8x16(v52, v52, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v54 = v47 ^ v_shuffle8x16(v50, v50, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v53, 1) ^ v_lshr32x4(v53, 2) ^ v_lshr32x4(v53, 7) ^ v_shuffle8x16(v52, v52, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v53);
        v55 = pclmulqdq(v31, v31, 17);
        v56 = pclmulqdq(v31, v31, 0);
        v57 = pclmulqdq(v49, v49, 0) ^ v56 ^ v55;
        v58 = v56 ^ v_shuffle8x16(v57, v57, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v59 = v_shl32x4(v58, 31) ^ v_shl32x4(v58, 30) ^ v_shl32x4(v58, 25);
        v60 = v58 ^ v_shuffle8x16(v59, v59, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v61 = v55 ^ v_shuffle8x16(v57, v57, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v60, 1) ^ v_lshr32x4(v60, 2) ^ v_lshr32x4(v60, 7) ^ v_shuffle8x16(v59, v59, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v60);
        v62 = 0;
        do {
            v63 = a4 + v62;
            v64 = a3 + v62;
            v65 = *(uint128_u *)v1;
            v66 = *(uint128_t *)&g_146842320;
            v67 = pshufb(v_add32x4(v65, *(uint128_t *)&g_146842220), v66);
            v68 = pshufb(v_add32x4(v65, *(uint128_t *)&g_146842240), v66);
            v69 = pshufb(v_add32x4(v65, *(uint128_t *)&g_146842260), v66);
            v70 = pshufb(v_add32x4(v65, *(uint128_t *)&g_146842280), v66);
            v71 = pshufb(v_add32x4(v65, *(uint128_t *)&g_1468422a0), v66);
            v72 = pshufb(v_add32x4(v65, *(uint128_t *)&g_1468422c0), v66);
            v73 = pshufb(v_add32x4(v65, *(uint128_t *)&g_1468422e0), v66);
            v74 = *(uint128_t *)a1;
            *(uint128_u *)v1 = v_add32x4(v65, *(uint128_t *)&g_146842300);
            v75 = a1 + 16;
            v76 = pshufb(*(uint128_u *)v63, *(uint128_t *)&g_146842340) ^ v4;
            v77 = pclmulqdq(v76, v61, 17);
            v78 = pclmulqdq(v76, v61, 0);
            v79 = (void *)(v63 + 16);
            v80 = pshufb(*(uint128_u *)v79, *(uint128_t *)&g_146842340);
            v81 = a1 + 32;
            v82 = pclmulqdq(v80, v54, 17);
            v83 = pclmulqdq(v54, v80, 0);
            v84 = (void *)(v63 + 32);
            v85 = pshufb(*(uint128_u *)v84, *(uint128_t *)&g_146842340);
            v86 = a1 + 48;
            v87 = pclmulqdq(v85, v46, 17);
            v88 = pclmulqdq(v46, v85, 0);
            v89 = (void *)(v63 + 48);
            v90 = pshufb(*(uint128_u *)v89, *(uint128_t *)&g_146842340);
            v91 = a1 + 64;
            v92 = pclmulqdq(v90, v39, 17);
            v93 = pclmulqdq(v39, v90, 0);
            v94 = pclmulqdq(v_shuffle32x4(v61, v61, 2, 3, 0, 1) ^ v61, v_shuffle32x4(v76, v76, 2, 3, 0, 1) ^ v76, 0) ^ v78 ^ v77 ^ v83 ^ v82 ^ pclmulqdq(v_shuffle32x4(v54, v54, 2, 3, 0, 1) ^ v54, v_shuffle32x4(v80, v80, 2, 3, 0, 1) ^ v80, 0) ^ v88 ^ v87 ^ pclmulqdq(v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ v46, v_shuffle32x4(v85, v85, 2, 3, 0, 1) ^ v85, 0) ^ v93 ^ v92;
            v95 = (void *)(v63 + 64);
            v96 = pshufb(*(uint128_u *)v95, *(uint128_t *)&g_146842340);
            v97 = a1 + 80;
            v98 = pclmulqdq(v96, v31, 17);
            v99 = pclmulqdq(v31, v96, 0);
            v100 = (void *)(v63 + 80);
            v101 = pshufb(*(uint128_u *)v100, *(uint128_t *)&g_146842340);
            v102 = a1 + 96;
            v103 = pclmulqdq(v101, v24, 17);
            v104 = pclmulqdq(v24, v101, 0);
            v105 = (void *)(v63 + 96);
            v106 = pshufb(*(uint128_u *)v105, *(uint128_t *)&g_146842340);
            v107 = a1 + 112;
            v108 = pclmulqdq(v106, v16, 17);
            v109 = pclmulqdq(v16, v106, 0);
            v110 = v94 ^ pclmulqdq(v_shuffle32x4(v39, v39, 2, 3, 0, 1) ^ v39, v_shuffle32x4(v90, v90, 2, 3, 0, 1) ^ v90, 0) ^ v99 ^ v98 ^ pclmulqdq(v49, v_shuffle32x4(v96, v96, 2, 3, 0, 1) ^ v96, 0) ^ v104 ^ v103 ^ pclmulqdq(v34, v_shuffle32x4(v101, v101, 2, 3, 0, 1) ^ v101, 0) ^ v109 ^ v108 ^ pclmulqdq(v19, v_shuffle32x4(v106, v106, 2, 3, 0, 1) ^ v106, 0);
            v111 = (void *)(v63 + 112);
            v112 = pshufb(*(uint128_u *)v111, *(uint128_t *)&g_146842340);
            v113 = a1 + 128;
            v114 = pclmulqdq(v112, v7, 17);
            v115 = pclmulqdq(v7, v112, 0);
            v116 = v110 ^ v115 ^ v114 ^ pclmulqdq(v11, v_shuffle32x4(v112, v112, 2, 3, 0, 1) ^ v112, 0);
            v117 = a1 + 144;
            v118 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v65, v66) ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v119 = v78 ^ v83 ^ v88 ^ v93 ^ v99 ^ v104 ^ v109 ^ v115 ^ v_shuffle8x16(v116, v116, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v120 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v67 ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v121 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v68 ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v122 = v_shl32x4(v119, 31) ^ v_shl32x4(v119, 30) ^ v_shl32x4(v119, 25);
            v123 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v69 ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v124 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v70 ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v125 = v119 ^ v_shuffle8x16(v122, v122, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v126 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v71 ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v127 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v72 ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v128 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v73 ^ v74, *(uint128_t *)v75), *(uint128_t *)v81), *(uint128_t *)v86), *(uint128_t *)v91), *(uint128_t *)v97), *(uint128_t *)v102), *(uint128_t *)v107), *(uint128_t *)v113), *(uint128_t *)v117);
            v4 = v125 ^ (v_lshr32x4(v125, 1) ^ v_lshr32x4(v125, 2) ^ v_lshr32x4(v125, 7) ^ v_shuffle8x16(v122, v122, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v77 ^ v82 ^ v87 ^ v92 ^ v98 ^ v103 ^ v108 ^ v114 ^ v_shuffle8x16(v116, v116, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v129 = *(uint128_t *)(a1 + 160);
            if (a2 < 11) goto continue_b5;
            v130 = *(uint128_t *)(a1 + 176);
            v118 = aesenc(aesenc(v118, v129), v130);
            v120 = aesenc(aesenc(v120, v129), v130);
            v121 = aesenc(aesenc(v121, v129), v130);
            v123 = aesenc(aesenc(v123, v129), v130);
            v124 = aesenc(aesenc(v124, v129), v130);
            v126 = aesenc(aesenc(v126, v129), v130);
            v127 = aesenc(aesenc(v127, v129), v130);
            v128 = aesenc(aesenc(v128, v129), v130);
            v129 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v131 = *(uint128_t *)(a1 + 208);
                v118 = aesenc(aesenc(v118, v129), v131);
                v120 = aesenc(aesenc(v120, v129), v131);
                v121 = aesenc(aesenc(v121, v129), v131);
                v123 = aesenc(aesenc(v123, v129), v131);
                v124 = aesenc(aesenc(v124, v129), v131);
                v126 = aesenc(aesenc(v126, v129), v131);
                v127 = aesenc(aesenc(v127, v129), v131);
                v128 = aesenc(aesenc(v128, v129), v131);
                v129 = *(uint128_t *)(a1 + 224);
            }
        continue_b5:
            v132 = aesenclast(v120, v129) ^ *(uint128_u *)v79;
            *(uint128_u *)v64 = aesenclast(v118, v129) ^ *(uint128_u *)v63;
            *(uint128_u *)(v64 + 16) = v132;
            v133 = aesenclast(v123, v129) ^ *(uint128_u *)v89;
            *(uint128_u *)(v64 + 32) = aesenclast(v121, v129) ^ *(uint128_u *)v84;
            *(uint128_u *)(v64 + 48) = v133;
            v134 = aesenclast(v126, v129) ^ *(uint128_u *)v100;
            *(uint128_u *)(v64 + 64) = aesenclast(v124, v129) ^ *(uint128_u *)v95;
            *(uint128_u *)(v64 + 80) = v134;
            v135 = aesenclast(v128, v129) ^ *(uint128_u *)v111;
            *(uint128_u *)(v64 + 96) = aesenclast(v127, v129) ^ *(uint128_u *)v105;
            *(uint128_u *)(v64 + 112) = v135;
            v136 = (uint32_t)v62 + 128;
            v62 = (uint32_t)v136;
        } while (v136 < (int32_t)((uint32_t)v3 & 0xffffff80));
        v8 = (uint32_t)v136;
    }
    if ((int32_t)v8 >= v3) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v137 = v8;
    while (v137 < (int32_t)((uint32_t)v3 & 0xfffffff0)) {
        v138 = a4 + v8;
        v139 = pshufb(*(uint128_u *)v138, *(uint128_t *)&g_146842340) ^ v4;
        v140 = *(uint128_u *)v1;
        v141 = pshufb(v140, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v140, *(uint128_t *)&g_146842220);
        v142 = pclmulqdq(v139, v7, 16) ^ pclmulqdq(v139, v7, 1);
        v143 = v_shuffle8x16(v142, v142, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v139, v7, 0);
        v144 = *(uint128_t *)&g_146842360;
        v145 = v_shuffle32x4(v143, v143, 2, 3, 0, 1) ^ pclmulqdq(v143, v144, 16);
        v146 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v141, *(uint128_t *)(a1 + 16)), *(uint128_t *)(a1 + 32)), *(uint128_t *)(a1 + 48)), *(uint128_t *)(a1 + 64)), *(uint128_t *)(a1 + 80)), *(uint128_t *)(a1 + 96)), *(uint128_t *)(a1 + 112)), *(uint128_t *)(a1 + 128)), *(uint128_t *)(a1 + 144));
        v147 = *(uint128_t *)(a1 + 160);
        if (a2 < 11) goto continue_b12;
        v146 = aesenc(aesenc(v146, v147), *(uint128_t *)(a1 + 176));
        v147 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v146 = aesenc(aesenc(v146, v147), *(uint128_t *)(a1 + 208));
            v147 = *(uint128_t *)(a1 + 224);
        }
    continue_b12:
        *(uint128_u *)(a3 + v8) = aesenclast(v146, v147) ^ *(uint128_u *)v138;
        v137 = (uint32_t)v8 + 16;
        v4 = v_shuffle32x4(v145, v145, 2, 3, 0, 1) ^ pclmulqdq(v145, v144, 16) ^ (pclmulqdq(v139, v7, 17) ^ v_shuffle8x16(v142, v142, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v8 = (uint32_t)v137;
    }
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_14565271f(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13, v17;
    uint64_t v14, v15;
    uint8_t v16;
    uint128_t local_d8;

    v1 = (void *)a8;
    v2 = *(uint128_t *)a6;
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_ashr32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v5 = *(uint128_t *)a1 ^ insert128(insert128(xmm0, (uint64_t)a4 << 3, 0, 64), (uint64_t)a5 << 3, 64, 64);
    v6 = pclmulqdq(v5, v4, 17);
    v7 = pclmulqdq(v5, v4, 0);
    v8 = pclmulqdq(v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, v_shuffle32x4(v5, v5, 2, 3, 0, 1) ^ v5, 0) ^ v7 ^ v6;
    v9 = v7 ^ v_shuffle8x16(v8, v8, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v10 = v_shl32x4(v9, 31) ^ v_shl32x4(v9, 30) ^ v_shl32x4(v9, 25);
    v11 = v9 ^ v_shuffle8x16(v10, v10, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v12 = *(uint128_t *)a7 ^ pshufb(v6 ^ v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v11, 1) ^ v_lshr32x4(v11, 2) ^ v_lshr32x4(v11, 7) ^ v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v11), *(uint128_t *)&g_146842340);
    if (a3 == 16) {
        v13 = movemask8x16(v_eq8x16(v12, *(uint128_u *)a2)) == 0xffff;
    } else {
        local_d8 = v12;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = (uint8_t)v15 | (*(uint8_t *)((void *)&local_d8 + v14) ^ *(uint8_t *)(a2 + v14));
            v17 = (uint32_t)v14 + 1;
            if (v17 != a3) {
                v14 = v17;
                v15 = (v15 & 0xffffffffffffff00) | v16;
            } else {
                break;
            }
        }
        v13 = (v15 & 0xffffffffffffff00) | (uint8_t)(v16 == 0);
    }
    *(uint32_u *)v1 = v13;
    return a1;
}
