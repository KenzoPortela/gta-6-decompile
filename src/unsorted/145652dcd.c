#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145652dcd.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14564acc0.h"

struct s_145652dcd_3 *sub_145652dcd(void *a1, void *a2, uint64_t a3, struct s_145652dcd_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v156, *v158, *v160, *v162,
        *v164, *v166, *v168, *v170, *v172, *v182, *v196, *v197, *v307, *v308, *v309, *v310, *v311, *v312,
        *v313, *v314, *v315, *v317;
    int32_t v2, v3, v4, v7, v36, v38, v93, v95, v110, v257, v304, v322, v334, v346, v348;
    uint32_t v5, v365;
    uint128_t v17, v19, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v157, v159, v161, v163, v165, v167, v169, v171, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v183, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296,
        v297, v298, v299, v300, v301, v302, v303, v305, v306, v316, v318, v320, v321, v324, v325, v326,
        v327, v328, v329, v330, v331, v332, v333, v335, v336, v337, v338, v339, v340, v341, v342, v349,
        v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363;
    bool v20, v184, v319;
    uint64_t v23, v24, v37, v80, v81, v94, v109, v195, v323, v343, v344, v347, v364;
    uint8_t v345;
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
        v17 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16);
        v18 = v6 + 160;
        v19 = *(uint128_t *)v18;
        v20 = v7 < 11;
        if (!v20) {
            v17 = aesenc(aesenc(v17, v19), *(uint128_u *)(v6 + 176));
            v19 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v17 = aesenc(aesenc(v17, v19), *(uint128_u *)(v6 + 208));
                v19 = *(uint128_t *)(v6 + 224);
            }
        }
        v21 = pshufb(aesenclast(v17, v19), *(uint128_u *)&g_1468424e0);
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
                    v25 = v22 ^ pshufb(*(uint128_u *)((void *)a4 + v24), *(uint128_u *)&g_1468424e0);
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
            v39 = v22 ^ pshufb(local_188, *(uint128_u *)&g_1468424e0);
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
        v61 = pshufb((v_shl32x4(v55, 1) | v_shuffle8x16(v56, v56, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v57, v57, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v60, 1) ^ v_lshr32x4(v60, 2) ^ v_lshr32x4(v60, 7) ^ v_shuffle8x16(v59, v59, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v60), *(uint128_u *)&g_1468424e0);
        v62 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v61, *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16);
        v63 = *(uint128_t *)v18;
        if (!v20) {
            v62 = aesenc(aesenc(v62, v63), *(uint128_u *)(v6 + 176));
            v63 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v62 = aesenc(aesenc(v62, v63), *(uint128_u *)(v6 + 208));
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
        v21 = pshufb(aesenclast(v74, v76), *(uint128_u *)&g_1468424e0);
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
                v82 = v79 ^ pshufb(*(uint128_u *)(a3 + v81), *(uint128_u *)&g_1468424e0);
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
                v79 = (v_shl32x4(v87, 1) | v_shuffle8x16(v88, v88, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v89, v89, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v92, 1) ^ v_lshr32x4(v92, 2) ^ v_lshr32x4(v92, 7) ^ v_shuffle8x16(v91, v91, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v92);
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
        v96 = v79 ^ pshufb(local_188, *(uint128_u *)&g_1468424e0);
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
        v79 = (v_shl32x4(v101, 1) | v_shuffle8x16(v102, v102, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v103, v103, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v106, 1) ^ v_lshr32x4(v106, 2) ^ v_lshr32x4(v106, 7) ^ v_shuffle8x16(v105, v105, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v106);
    }
L_b28:
    v107 = v_lshr64x2(v21, 63);
    v108 = (v_ashr32x4(v_shuffle32x4(v21, v21, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v21, 1) | v_shuffle8x16(v107, v107, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    *(uint128_u *)&local_178[128] = v_add32x4(pshufb(v61, *(uint128_u *)&g_1468424c0), *(uint128_u *)&g_1468423c0);
    if (v2 < 128) {
        v109 = 0;
    } else {
        v110 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)local_178 = v108;
        v111 = pclmulqdq(v108, v108, 0);
        v112 = v_shl32x4(v111, 31) ^ v_shl32x4(v111, 30) ^ v_shl32x4(v111, 25);
        v113 = v111 ^ v_shuffle8x16(v112, v112, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v114 = pclmulqdq(v108, v108, 17) ^ (v_lshr32x4(v113, 1) ^ v_lshr32x4(v113, 2) ^ v_lshr32x4(v113, 7) ^ v_shuffle8x16(v112, v112, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v113);
        *(uint128_u *)&local_178[16] = v114;
        v115 = pclmulqdq(v114, v108, 17);
        v116 = pclmulqdq(v114, v108, 0);
        v117 = v_shuffle32x4(v114, v114, 2, 3, 0, 1) ^ v114;
        v118 = pclmulqdq(v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108, v117, 0) ^ v116 ^ v115;
        v119 = v116 ^ v_shuffle8x16(v118, v118, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v120 = v_shl32x4(v119, 31) ^ v_shl32x4(v119, 30) ^ v_shl32x4(v119, 25);
        v121 = v119 ^ v_shuffle8x16(v120, v120, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v122 = v115 ^ v_shuffle8x16(v118, v118, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v121, 1) ^ v_lshr32x4(v121, 2) ^ v_lshr32x4(v121, 7) ^ v_shuffle8x16(v120, v120, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v121);
        *(uint128_u *)&local_178[32] = v122;
        v123 = pclmulqdq(v114, v114, 0);
        v124 = v_shl32x4(v123, 31) ^ v_shl32x4(v123, 30) ^ v_shl32x4(v123, 25);
        v125 = v123 ^ v_shuffle8x16(v124, v124, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v126 = pclmulqdq(v114, v114, 17) ^ (v_lshr32x4(v125, 1) ^ v_lshr32x4(v125, 2) ^ v_lshr32x4(v125, 7) ^ v_shuffle8x16(v124, v124, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v125);
        *(uint128_u *)&local_178[48] = v126;
        v127 = pclmulqdq(v122, v114, 17);
        v128 = pclmulqdq(v122, v114, 0);
        v129 = v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ v122;
        v130 = pclmulqdq(v117, v129, 0) ^ v128 ^ v127;
        v131 = v128 ^ v_shuffle8x16(v130, v130, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v132 = v_shl32x4(v131, 31) ^ v_shl32x4(v131, 30) ^ v_shl32x4(v131, 25);
        v133 = v131 ^ v_shuffle8x16(v132, v132, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[64] = v127 ^ v_shuffle8x16(v130, v130, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v133, 1) ^ v_lshr32x4(v133, 2) ^ v_lshr32x4(v133, 7) ^ v_shuffle8x16(v132, v132, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v133);
        v134 = pclmulqdq(v122, v122, 0);
        v135 = v_shl32x4(v134, 31) ^ v_shl32x4(v134, 30) ^ v_shl32x4(v134, 25);
        v136 = v134 ^ v_shuffle8x16(v135, v135, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[80] = pclmulqdq(v122, v122, 17) ^ (v_lshr32x4(v136, 1) ^ v_lshr32x4(v136, 2) ^ v_lshr32x4(v136, 7) ^ v_shuffle8x16(v135, v135, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v136);
        v137 = pclmulqdq(v126, v122, 17);
        v138 = pclmulqdq(v126, v122, 0);
        v139 = pclmulqdq(v129, v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ v126, 0) ^ v138 ^ v137;
        v140 = v138 ^ v_shuffle8x16(v139, v139, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v141 = v_shl32x4(v140, 31) ^ v_shl32x4(v140, 30) ^ v_shl32x4(v140, 25);
        v142 = v140 ^ v_shuffle8x16(v141, v141, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[96] = v137 ^ v_shuffle8x16(v139, v139, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v142, 1) ^ v_lshr32x4(v142, 2) ^ v_lshr32x4(v142, 7) ^ v_shuffle8x16(v141, v141, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v142);
        v143 = pclmulqdq(v126, v126, 0);
        v144 = v_shl32x4(v143, 31) ^ v_shl32x4(v143, 30) ^ v_shl32x4(v143, 25);
        v145 = v143 ^ v_shuffle8x16(v144, v144, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[112] = pclmulqdq(v126, v126, 17) ^ (v_lshr32x4(v145, 1) ^ v_lshr32x4(v145, 2) ^ v_lshr32x4(v145, 7) ^ v_shuffle8x16(v144, v144, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v145);
        v146 = *(uint128_u *)&local_178[128];
        v147 = *(uint128_t *)&g_1468424c0;
        v148 = pshufb(v_add32x4(v146, *(uint128_u *)&g_1468423c0), v147);
        v149 = pshufb(v_add32x4(v146, *(uint128_u *)&g_1468423e0), v147);
        v150 = pshufb(v_add32x4(v146, *(uint128_u *)&g_146842400), v147);
        v151 = pshufb(v_add32x4(v146, *(uint128_u *)&g_146842420), v147);
        v152 = pshufb(v_add32x4(v146, *(uint128_u *)&g_146842440), v147);
        v153 = pshufb(v_add32x4(v146, *(uint128_u *)&g_146842460), v147);
        v154 = pshufb(v_add32x4(v146, *(uint128_u *)&g_146842480), v147);
        v155 = *(uint128_t *)v6;
        *(uint128_u *)&local_178[128] = v_add32x4(v146, *(uint128_u *)&g_1468424a0);
        v156 = v6 + 16;
        v157 = *(uint128_t *)v156;
        v158 = v6 + 32;
        v159 = *(uint128_t *)v158;
        v160 = v6 + 48;
        v161 = *(uint128_t *)v160;
        v162 = v6 + 64;
        v163 = *(uint128_t *)v162;
        v164 = v6 + 80;
        v165 = *(uint128_t *)v164;
        v166 = v6 + 96;
        v167 = *(uint128_t *)v166;
        v168 = v6 + 112;
        v169 = *(uint128_t *)v168;
        v170 = v6 + 128;
        v171 = *(uint128_t *)v170;
        v172 = v6 + 144;
        v173 = *(uint128_t *)v172;
        v174 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v146, v147) ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v175 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v148 ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v176 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v149 ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v177 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v150 ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v178 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v151 ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v179 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v152 ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v180 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v153 ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v181 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v154 ^ v155, v157), v159), v161), v163), v165), v167), v169), v171), v173);
        v182 = v6 + 160;
        v183 = *(uint128_t *)v182;
        v184 = v7 < 11;
        if (!v184) {
            v185 = *(uint128_t *)(v6 + 176);
            v174 = aesenc(aesenc(v174, v183), v185);
            v175 = aesenc(aesenc(v175, v183), v185);
            v176 = aesenc(aesenc(v176, v183), v185);
            v177 = aesenc(aesenc(v177, v183), v185);
            v178 = aesenc(aesenc(v178, v183), v185);
            v179 = aesenc(aesenc(v179, v183), v185);
            v180 = aesenc(aesenc(v180, v183), v185);
            v181 = aesenc(aesenc(v181, v183), v185);
            v183 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v186 = *(uint128_t *)(v6 + 208);
                v174 = aesenc(aesenc(v174, v183), v186);
                v175 = aesenc(aesenc(v175, v183), v186);
                v176 = aesenc(aesenc(v176, v183), v186);
                v177 = aesenc(aesenc(v177, v183), v186);
                v178 = aesenc(aesenc(v178, v183), v186);
                v179 = aesenc(aesenc(v179, v183), v186);
                v180 = aesenc(aesenc(v180, v183), v186);
                v181 = aesenc(aesenc(v181, v183), v186);
                v183 = *(uint128_t *)(v6 + 224);
            }
        }
        v187 = aesenclast(v174, v183) ^ *(uint128_u *)a1;
        v188 = aesenclast(v175, v183) ^ *(uint128_u *)(a1 + 16);
        *(uint128_u *)a2 = v187;
        *(uint128_u *)(a2 + 16) = v188;
        v189 = aesenclast(v176, v183) ^ *(uint128_u *)(a1 + 32);
        v190 = aesenclast(v177, v183) ^ *(uint128_u *)(a1 + 48);
        *(uint128_u *)(a2 + 32) = v189;
        *(uint128_u *)(a2 + 48) = v190;
        v191 = aesenclast(v178, v183) ^ *(uint128_u *)(a1 + 64);
        v192 = aesenclast(v179, v183) ^ *(uint128_u *)(a1 + 80);
        *(uint128_u *)(a2 + 64) = v191;
        *(uint128_u *)(a2 + 80) = v192;
        v193 = aesenclast(v180, v183) ^ *(uint128_u *)(a1 + 96);
        v194 = aesenclast(v181, v183) ^ *(uint128_u *)(a1 + 112);
        *(uint128_u *)(a2 + 96) = v193;
        *(uint128_u *)(a2 + 112) = v194;
        if (v110 < 129) {
            v109 = 128;
        } else {
            v195 = 128;
            do {
                v196 = a1 + v195;
                v197 = a2 + v195;
                v198 = *(uint128_u *)&local_178[128];
                v199 = *(uint128_t *)&g_1468424c0;
                v200 = pshufb(v_add32x4(v198, *(uint128_u *)&g_1468423c0), v199);
                v201 = pshufb(v_add32x4(v198, *(uint128_u *)&g_1468423e0), v199);
                v202 = pshufb(v_add32x4(v198, *(uint128_u *)&g_146842400), v199);
                v203 = pshufb(v_add32x4(v198, *(uint128_u *)&g_146842420), v199);
                v204 = pshufb(v_add32x4(v198, *(uint128_u *)&g_146842440), v199);
                v205 = pshufb(v_add32x4(v198, *(uint128_u *)&g_146842460), v199);
                v206 = pshufb(v_add32x4(v198, *(uint128_u *)&g_146842480), v199);
                v207 = *(uint128_t *)v6;
                *(uint128_u *)&local_178[128] = v_add32x4(v198, *(uint128_u *)&g_1468424a0);
                v208 = *(uint128_u *)&local_178[112];
                v209 = pshufb(*(uint128_u *)(v197 - 128), *(uint128_u *)&g_1468424e0) ^ v79;
                v210 = pclmulqdq(v209, v208, 17);
                v211 = pclmulqdq(v209, v208, 0);
                v212 = *(uint128_u *)&local_178[96];
                v213 = pshufb(*(uint128_u *)(v197 - 112), *(uint128_u *)&g_1468424e0);
                v214 = pclmulqdq(v213, v212, 17);
                v215 = pclmulqdq(v213, v212, 0);
                v216 = *(uint128_u *)&local_178[80];
                v217 = pshufb(*(uint128_u *)(v197 - 96), *(uint128_u *)&g_1468424e0);
                v218 = pclmulqdq(v217, v216, 17);
                v219 = pclmulqdq(v217, v216, 0);
                v220 = *(uint128_u *)&local_178[64];
                v221 = pshufb(*(uint128_u *)(v197 - 80), *(uint128_u *)&g_1468424e0);
                v222 = pclmulqdq(v221, v220, 17);
                v223 = pclmulqdq(v221, v220, 0);
                v224 = pclmulqdq(v_shuffle32x4(v208, v208, 2, 3, 0, 1) ^ v208, v_shuffle32x4(v209, v209, 2, 3, 0, 1) ^ v209, 0) ^ v211 ^ v210 ^ v215 ^ v214 ^ pclmulqdq(v_shuffle32x4(v212, v212, 2, 3, 0, 1) ^ v212, v_shuffle32x4(v213, v213, 2, 3, 0, 1) ^ v213, 0) ^ v219 ^ v218 ^ pclmulqdq(v_shuffle32x4(v216, v216, 2, 3, 0, 1) ^ v216, v_shuffle32x4(v217, v217, 2, 3, 0, 1) ^ v217, 0) ^ v223 ^ v222;
                v225 = *(uint128_u *)&local_178[48];
                v226 = pshufb(*(uint128_u *)(v197 - 64), *(uint128_u *)&g_1468424e0);
                v227 = pclmulqdq(v226, v225, 17);
                v228 = pclmulqdq(v226, v225, 0);
                v229 = *(uint128_u *)&local_178[32];
                v230 = pshufb(*(uint128_u *)(v197 - 48), *(uint128_u *)&g_1468424e0);
                v231 = pclmulqdq(v230, v229, 17);
                v232 = pclmulqdq(v230, v229, 0);
                v233 = *(uint128_u *)&local_178[16];
                v234 = pshufb(*(uint128_u *)(v197 - 32), *(uint128_u *)&g_1468424e0);
                v235 = pclmulqdq(v234, v233, 17);
                v236 = pclmulqdq(v234, v233, 0);
                v237 = v224 ^ pclmulqdq(v_shuffle32x4(v220, v220, 2, 3, 0, 1) ^ v220, v_shuffle32x4(v221, v221, 2, 3, 0, 1) ^ v221, 0) ^ v228 ^ v227 ^ pclmulqdq(v_shuffle32x4(v225, v225, 2, 3, 0, 1) ^ v225, v_shuffle32x4(v226, v226, 2, 3, 0, 1) ^ v226, 0) ^ v232 ^ v231 ^ pclmulqdq(v_shuffle32x4(v229, v229, 2, 3, 0, 1) ^ v229, v_shuffle32x4(v230, v230, 2, 3, 0, 1) ^ v230, 0) ^ v236 ^ v235 ^ pclmulqdq(v_shuffle32x4(v233, v233, 2, 3, 0, 1) ^ v233, v_shuffle32x4(v234, v234, 2, 3, 0, 1) ^ v234, 0);
                v238 = *(uint128_u *)local_178;
                v239 = pshufb(*(uint128_u *)(v197 - 16), *(uint128_u *)&g_1468424e0);
                v240 = pclmulqdq(v239, v238, 17);
                v241 = pclmulqdq(v239, v238, 0);
                v242 = v237 ^ v241 ^ v240 ^ pclmulqdq(v_shuffle32x4(v238, v238, 2, 3, 0, 1) ^ v238, v_shuffle32x4(v239, v239, 2, 3, 0, 1) ^ v239, 0);
                v243 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v198, v199) ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v244 = v211 ^ v215 ^ v219 ^ v223 ^ v228 ^ v232 ^ v236 ^ v241 ^ v_shuffle8x16(v242, v242, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v245 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v200 ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v246 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v201 ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v247 = v_shl32x4(v244, 31) ^ v_shl32x4(v244, 30) ^ v_shl32x4(v244, 25);
                v248 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v202 ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v249 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v203 ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v250 = v244 ^ v_shuffle8x16(v247, v247, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v251 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v204 ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v252 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v205 ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v253 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v206 ^ v207, *(uint128_u *)v156), *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172);
                v79 = v250 ^ (v_lshr32x4(v250, 1) ^ v_lshr32x4(v250, 2) ^ v_lshr32x4(v250, 7) ^ v_shuffle8x16(v247, v247, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v210 ^ v214 ^ v218 ^ v222 ^ v227 ^ v231 ^ v235 ^ v240 ^ v_shuffle8x16(v242, v242, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v254 = *(uint128_t *)v182;
                if (v184) goto continue_b36;
                v255 = *(uint128_t *)(v6 + 176);
                v243 = aesenc(aesenc(v243, v254), v255);
                v245 = aesenc(aesenc(v245, v254), v255);
                v246 = aesenc(aesenc(v246, v254), v255);
                v248 = aesenc(aesenc(v248, v254), v255);
                v249 = aesenc(aesenc(v249, v254), v255);
                v251 = aesenc(aesenc(v251, v254), v255);
                v252 = aesenc(aesenc(v252, v254), v255);
                v253 = aesenc(aesenc(v253, v254), v255);
                v254 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v256 = *(uint128_t *)(v6 + 208);
                    v243 = aesenc(aesenc(v243, v254), v256);
                    v245 = aesenc(aesenc(v245, v254), v256);
                    v246 = aesenc(aesenc(v246, v254), v256);
                    v248 = aesenc(aesenc(v248, v254), v256);
                    v249 = aesenc(aesenc(v249, v254), v256);
                    v251 = aesenc(aesenc(v251, v254), v256);
                    v252 = aesenc(aesenc(v252, v254), v256);
                    v253 = aesenc(aesenc(v253, v254), v256);
                    v254 = *(uint128_t *)(v6 + 224);
                }
            continue_b36:
                v187 = aesenclast(v243, v254) ^ *(uint128_u *)v196;
                v188 = aesenclast(v245, v254) ^ *(uint128_u *)(v196 + 16);
                *(uint128_u *)v197 = v187;
                *(uint128_u *)(v197 + 16) = v188;
                v189 = aesenclast(v246, v254) ^ *(uint128_u *)(v196 + 32);
                v190 = aesenclast(v248, v254) ^ *(uint128_u *)(v196 + 48);
                *(uint128_u *)(v197 + 32) = v189;
                *(uint128_u *)(v197 + 48) = v190;
                v191 = aesenclast(v249, v254) ^ *(uint128_u *)(v196 + 64);
                v192 = aesenclast(v251, v254) ^ *(uint128_u *)(v196 + 80);
                *(uint128_u *)(v197 + 64) = v191;
                *(uint128_u *)(v197 + 80) = v192;
                v193 = aesenclast(v252, v254) ^ *(uint128_u *)(v196 + 96);
                v194 = aesenclast(v253, v254) ^ *(uint128_u *)(v196 + 112);
                *(uint128_u *)(v197 + 96) = v193;
                *(uint128_u *)(v197 + 112) = v194;
                v257 = (uint32_t)v195 + 128;
                v195 = (uint32_t)v257;
            } while (v257 < v110);
            v109 = (uint32_t)v257;
        }
        v258 = *(uint128_t *)&g_1468424e0;
        v259 = pshufb(v188, v258);
        v260 = pshufb(v189, v258);
        v261 = pshufb(v190, v258);
        v262 = pshufb(v187, v258) ^ v79;
        v263 = pshufb(v191, v258);
        v264 = pshufb(v192, v258);
        v265 = pshufb(v193, v258);
        v266 = pshufb(v194, v258);
        v267 = *(uint128_u *)local_178;
        v268 = *(uint128_u *)&local_178[16];
        v269 = pclmulqdq(v267, v266, 17);
        v270 = pclmulqdq(v267, v266, 0);
        v271 = pclmulqdq(v_shuffle32x4(v266, v266, 2, 3, 0, 1) ^ v266, v_shuffle32x4(v267, v267, 2, 3, 0, 1) ^ v267, 0) ^ v270 ^ v269;
        v272 = pclmulqdq(v268, v265, 17);
        v273 = pclmulqdq(v268, v265, 0);
        v274 = pclmulqdq(v_shuffle32x4(v265, v265, 2, 3, 0, 1) ^ v265, v_shuffle32x4(v268, v268, 2, 3, 0, 1) ^ v268, 0) ^ v273 ^ v272;
        v275 = *(uint128_u *)&local_178[32];
        v276 = *(uint128_u *)&local_178[48];
        v277 = pclmulqdq(v275, v264, 17);
        v278 = pclmulqdq(v275, v264, 0);
        v279 = pclmulqdq(v_shuffle32x4(v264, v264, 2, 3, 0, 1) ^ v264, v_shuffle32x4(v275, v275, 2, 3, 0, 1) ^ v275, 0) ^ v278 ^ v277;
        v280 = pclmulqdq(v276, v263, 17);
        v281 = pclmulqdq(v276, v263, 0);
        v282 = pclmulqdq(v_shuffle32x4(v263, v263, 2, 3, 0, 1) ^ v263, v_shuffle32x4(v276, v276, 2, 3, 0, 1) ^ v276, 0) ^ v281 ^ v280;
        v283 = *(uint128_u *)&local_178[64];
        v284 = *(uint128_u *)&local_178[80];
        v285 = pclmulqdq(v283, v261, 17);
        v286 = pclmulqdq(v283, v261, 0);
        v287 = pclmulqdq(v_shuffle32x4(v261, v261, 2, 3, 0, 1) ^ v261, v_shuffle32x4(v283, v283, 2, 3, 0, 1) ^ v283, 0) ^ v286 ^ v285;
        v288 = pclmulqdq(v284, v260, 17);
        v289 = pclmulqdq(v284, v260, 0);
        v290 = pclmulqdq(v_shuffle32x4(v260, v260, 2, 3, 0, 1) ^ v260, v_shuffle32x4(v284, v284, 2, 3, 0, 1) ^ v284, 0) ^ v289 ^ v288;
        v291 = *(uint128_u *)&local_178[96];
        v292 = *(uint128_u *)&local_178[112];
        v293 = pclmulqdq(v291, v259, 17);
        v294 = pclmulqdq(v291, v259, 0);
        v295 = pclmulqdq(v_shuffle32x4(v259, v259, 2, 3, 0, 1) ^ v259, v_shuffle32x4(v291, v291, 2, 3, 0, 1) ^ v291, 0) ^ v294 ^ v293;
        v296 = v270 ^ v_shuffle8x16(v271, v271, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v273 ^ v_shuffle8x16(v274, v274, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v278 ^ v_shuffle8x16(v279, v279, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v281 ^ v_shuffle8x16(v282, v282, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v286 ^ v_shuffle8x16(v287, v287, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v289 ^ v_shuffle8x16(v290, v290, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v294;
        v297 = v269 ^ v_shuffle8x16(v271, v271, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v272 ^ v_shuffle8x16(v274, v274, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v277 ^ v_shuffle8x16(v279, v279, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v280 ^ v_shuffle8x16(v282, v282, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v285 ^ v_shuffle8x16(v287, v287, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v288 ^ v_shuffle8x16(v290, v290, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v293;
        v298 = pclmulqdq(v292, v262, 17);
        v299 = pclmulqdq(v292, v262, 0);
        v300 = pclmulqdq(v_shuffle32x4(v262, v262, 2, 3, 0, 1) ^ v262, v_shuffle32x4(v292, v292, 2, 3, 0, 1) ^ v292, 0) ^ v299 ^ v298;
        v301 = v296 ^ v_shuffle8x16(v295, v295, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v299 ^ v_shuffle8x16(v300, v300, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v302 = v_shl32x4(v301, 31) ^ v_shl32x4(v301, 30) ^ v_shl32x4(v301, 25);
        v303 = v301 ^ v_shuffle8x16(v302, v302, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v79 = v297 ^ v_shuffle8x16(v295, v295, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v298 ^ v_shuffle8x16(v300, v300, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v303, 1) ^ v_lshr32x4(v303, 2) ^ v_lshr32x4(v303, 7) ^ v_shuffle8x16(v302, v302, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v303);
        v108 = *(uint128_u *)local_178;
    }
    if ((int32_t)v109 < v2) {
        v304 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v109 < v304) {
            v305 = *(uint128_u *)&local_178[128];
            v306 = pshufb(v305, *(uint128_u *)&g_1468424c0);
            *(uint128_u *)&local_178[128] = v_add32x4(v305, *(uint128_u *)&g_1468423c0);
            v307 = v6 + 16;
            v308 = v6 + 32;
            v309 = v6 + 48;
            v310 = v6 + 64;
            v311 = v6 + 80;
            v312 = v6 + 96;
            v313 = v6 + 112;
            v314 = v6 + 128;
            v315 = v6 + 144;
            v316 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v306 ^ *(uint128_u *)v6, *(uint128_u *)v307), *(uint128_u *)v308), *(uint128_u *)v309), *(uint128_u *)v310), *(uint128_u *)v311), *(uint128_u *)v312), *(uint128_u *)v313), *(uint128_u *)v314), *(uint128_u *)v315);
            v317 = v6 + 160;
            v318 = *(uint128_t *)v317;
            v319 = v7 < 11;
            if (!v319) {
                v316 = aesenc(aesenc(v316, v318), *(uint128_u *)(v6 + 176));
                v318 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v316 = aesenc(aesenc(v316, v318), *(uint128_u *)(v6 + 208));
                    v318 = *(uint128_t *)(v6 + 224);
                }
            }
            v320 = aesenclast(v316, v318) ^ *(uint128_u *)(a1 + v109);
            *(uint128_u *)(a2 + v109) = v320;
            v321 = v79 ^ pshufb(v320, *(uint128_u *)&g_1468424e0);
            v322 = (uint32_t)v109 + 16;
            if (v322 >= v304) {
                v109 = (uint32_t)v322;
            } else {
                v323 = (uint32_t)v322;
                do {
                    v324 = *(uint128_u *)(a1 + v323);
                    v325 = *(uint128_u *)&local_178[128];
                    v326 = pshufb(v325, *(uint128_u *)&g_1468424c0);
                    *(uint128_u *)&local_178[128] = v_add32x4(v325, *(uint128_u *)&g_1468423c0);
                    v327 = pclmulqdq(v321, v108, 16) ^ pclmulqdq(v321, v108, 1);
                    v328 = v_shuffle8x16(v327, v327, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v321, v108, 0);
                    v329 = *(uint128_t *)&g_146842500;
                    v330 = v_shuffle32x4(v328, v328, 2, 3, 0, 1) ^ pclmulqdq(v328, v329, 16);
                    v331 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v326 ^ *(uint128_u *)v6, *(uint128_u *)v307), *(uint128_u *)v308), *(uint128_u *)v309), *(uint128_u *)v310), *(uint128_u *)v311), *(uint128_u *)v312), *(uint128_u *)v313), *(uint128_u *)v314), *(uint128_u *)v315);
                    v332 = *(uint128_t *)v317;
                    if (v319) goto continue_b47;
                    v331 = aesenc(aesenc(v331, v332), *(uint128_u *)(v6 + 176));
                    v332 = *(uint128_t *)(v6 + 192);
                    if (v7 >= 13) {
                        v331 = aesenc(aesenc(v331, v332), *(uint128_u *)(v6 + 208));
                        v332 = *(uint128_t *)(v6 + 224);
                    }
                continue_b47:
                    v333 = aesenclast(v331, v332) ^ v324;
                    *(uint128_u *)(a2 + v323) = v333;
                    v334 = (uint32_t)v323 + 16;
                    v321 = v_shuffle32x4(v330, v330, 2, 3, 0, 1) ^ pclmulqdq(v330, v329, 16) ^ (pclmulqdq(v321, v108, 17) ^ v_shuffle8x16(v327, v327, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pshufb(v333, *(uint128_u *)&g_1468424e0);
                    v323 = (uint32_t)v334;
                } while (v334 < v304);
                v109 = (uint32_t)v334;
            }
            v335 = pclmulqdq(v321, v108, 17);
            v336 = pclmulqdq(v321, v108, 0);
            v337 = pclmulqdq(v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108, v_shuffle32x4(v321, v321, 2, 3, 0, 1) ^ v321, 0) ^ v336 ^ v335;
            v338 = v336 ^ v_shuffle8x16(v337, v337, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v339 = v_shl32x4(v338, 31) ^ v_shl32x4(v338, 30) ^ v_shl32x4(v338, 25);
            v340 = v338 ^ v_shuffle8x16(v339, v339, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v79 = v335 ^ v_shuffle8x16(v337, v337, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v340, 1) ^ v_lshr32x4(v340, 2) ^ v_lshr32x4(v340, 7) ^ v_shuffle8x16(v339, v339, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v340);
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v341 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_178[128], *(uint128_u *)&g_1468424c0) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v342 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v341 = aesenc(aesenc(v341, v342), *(uint128_u *)(v6 + 176));
                v342 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v341 = aesenc(aesenc(v341, v342), *(uint128_u *)(v6 + 208));
                    v342 = *(uint128_t *)(v6 + 224);
                }
            }
            local_188 = aesenclast(v341, v342);
            v343 = 0;
            for (;;) {
                v344 = (uint64_t)&local_188 + v343;
                v345 = *(uint8_t *)(a1 + v109) ^ *(uint8_t *)v344;
                *(uint8_t *)(a2 + v109) = v345;
                *(uint8_t *)v344 = v345;
                v346 = (uint32_t)v109 + 1;
                v347 = (uint32_t)v343 + 1;
                if (v346 < v2) {
                    v109 = (uint32_t)v346;
                    v343 = v347;
                } else {
                    break;
                }
            }
            if ((uint32_t)v343 != 15) {
                do {
                    *(uint8_t *)((void *)&local_188 + v347) = 0;
                    v348 = (uint32_t)v347 + 1;
                    v347 = (uint32_t)v348;
                } while (v348 < 16);
            }
            v349 = v79 ^ pshufb(local_188, *(uint128_u *)&g_1468424e0);
            v350 = pclmulqdq(v349, v108, 17);
            v351 = pclmulqdq(v349, v108, 0);
            v352 = pclmulqdq(v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108, v_shuffle32x4(v349, v349, 2, 3, 0, 1) ^ v349, 0) ^ v351 ^ v350;
            v353 = v351 ^ v_shuffle8x16(v352, v352, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v354 = v_shl32x4(v353, 31) ^ v_shl32x4(v353, 30) ^ v_shl32x4(v353, 25);
            v355 = v353 ^ v_shuffle8x16(v354, v354, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v79 = v350 ^ v_shuffle8x16(v352, v352, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v355, 1) ^ v_lshr32x4(v355, 2) ^ v_lshr32x4(v355, 7) ^ v_shuffle8x16(v354, v354, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v355);
        }
    }
    v356 = v79 ^ v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2);
    v357 = pclmulqdq(v356, v108, 17);
    v358 = pclmulqdq(v356, v108, 0);
    v359 = pclmulqdq(v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ v108, v_shuffle32x4(v356, v356, 2, 3, 0, 1) ^ v356, 0) ^ v358 ^ v357;
    v360 = v358 ^ v_shuffle8x16(v359, v359, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v361 = v_shl32x4(v360, 31) ^ v_shl32x4(v360, 30) ^ v_shl32x4(v360, 25);
    v362 = v360 ^ v_shuffle8x16(v361, v361, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v363 = *(uint128_u *)&local_178[144] ^ pshufb(v357 ^ v_shuffle8x16(v359, v359, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v362, 1) ^ v_lshr32x4(v362, 2) ^ v_lshr32x4(v362, 7) ^ v_shuffle8x16(v361, v361, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v362), *(uint128_u *)&g_1468424e0);
    if (v5 != 16) {
        *(uint128_u *)local_178 = v363;
        v364 = 0;
        for (;;) {
            *(uint8_t *)(v1 + v364) = *(uint8_t *)(local_178 + v364);
            v365 = (uint32_t)v364 + 1;
            if (v365 == v5) {
                return a4;
            }
            v364 = v365;
        }
    }
    *(uint128_u *)v1 = v363;
    return a4;
}

struct s_145654cf0_3 *sub_145654cf0(void *a1, void *a2, uint64_t a3, struct s_145654cf0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v147, *v148, *v160,
        *v165, *v167, *v171, *v173, *v177, *v179, *v184, *v186, *v190, *v192, *v196, *v198, *v203, *v205,
        *v209;
    int32_t v2, v3, v4, v7, v37, v39, v94, v96, v228, v229, v240, v246;
    uint32_t v5, v262, v266;
    uint128_t v18, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v161, v162, v163, v164, v166, v168, v169, v170, v172, v174, v175, v176,
        v178, v180, v181, v182, v183, v185, v187, v188, v189, v191, v193, v194, v195, v197, v199, v200,
        v201, v202, v204, v206, v207, v208, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v241, v242, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261;
    bool v21;
    uint64_t v24, v25, v38, v81, v82, v95, v110, v146, v243, v245, v263, v264;
    uint8_t v244, v265;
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
        v18 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16), *(uint128_u *)v17);
        v19 = v6 + 160;
        v20 = *(uint128_t *)v19;
        v21 = v7 < 11;
        if (!v21) {
            v18 = aesenc(aesenc(v18, v20), *(uint128_u *)(v6 + 176));
            v20 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v18 = aesenc(aesenc(v18, v20), *(uint128_u *)(v6 + 208));
                v20 = *(uint128_t *)(v6 + 224);
            }
        }
        v22 = pshufb(aesenclast(v18, v20), *(uint128_u *)&g_1468424e0);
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
                    v26 = v23 ^ pshufb(*(uint128_u *)((void *)a4 + v25), *(uint128_u *)&g_1468424e0);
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
            v40 = v23 ^ pshufb(*(uint128_u *)local_198, *(uint128_u *)&g_1468424e0);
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
        v62 = pshufb((v_shl32x4(v56, 1) | v_shuffle8x16(v57, v57, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v58, v58, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v61, 1) ^ v_lshr32x4(v61, 2) ^ v_lshr32x4(v61, 7) ^ v_shuffle8x16(v60, v60, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v61), *(uint128_u *)&g_1468424e0);
        v63 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v62, *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16), *(uint128_u *)v17);
        v64 = *(uint128_t *)v19;
        if (!v21) {
            v63 = aesenc(aesenc(v63, v64), *(uint128_u *)(v6 + 176));
            v64 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v63 = aesenc(aesenc(v63, v64), *(uint128_u *)(v6 + 208));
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
        v22 = pshufb(aesenclast(v75, v77), *(uint128_u *)&g_1468424e0);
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
                v83 = v80 ^ pshufb(*(uint128_u *)(a3 + v82), *(uint128_u *)&g_1468424e0);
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
                v80 = (v_shl32x4(v88, 1) | v_shuffle8x16(v89, v89, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v90, v90, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v93, 1) ^ v_lshr32x4(v93, 2) ^ v_lshr32x4(v93, 7) ^ v_shuffle8x16(v92, v92, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v93);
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
        v97 = v80 ^ pshufb(*(uint128_u *)local_198, *(uint128_u *)&g_1468424e0);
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
        v80 = (v_shl32x4(v102, 1) | v_shuffle8x16(v103, v103, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v104, v104, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v107, 1) ^ v_lshr32x4(v107, 2) ^ v_lshr32x4(v107, 7) ^ v_shuffle8x16(v106, v106, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v107);
    }
L_b28:
    v108 = v_lshr64x2(v22, 63);
    v109 = (v_ashr32x4(v_shuffle32x4(v22, v22, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v22, 1) | v_shuffle8x16(v108, v108, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    *(uint128_u *)&local_198[144] = v_add32x4(pshufb(v62, *(uint128_u *)&g_1468424c0), *(uint128_u *)&g_1468423c0);
    if (v2 < 128) {
        v110 = 0;
    } else {
        *(uint128_u *)&local_198[16] = v109;
        v111 = pclmulqdq(v109, v109, 0);
        v112 = v_shl32x4(v111, 31) ^ v_shl32x4(v111, 30) ^ v_shl32x4(v111, 25);
        v113 = v111 ^ v_shuffle8x16(v112, v112, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v114 = pclmulqdq(v109, v109, 17) ^ (v_lshr32x4(v113, 1) ^ v_lshr32x4(v113, 2) ^ v_lshr32x4(v113, 7) ^ v_shuffle8x16(v112, v112, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v113);
        *(uint128_u *)&local_198[32] = v114;
        v115 = pclmulqdq(v114, v109, 17);
        v116 = pclmulqdq(v114, v109, 0);
        v117 = v_shuffle32x4(v114, v114, 2, 3, 0, 1) ^ v114;
        v118 = pclmulqdq(v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ v109, v117, 0) ^ v116 ^ v115;
        v119 = v116 ^ v_shuffle8x16(v118, v118, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v120 = v_shl32x4(v119, 31) ^ v_shl32x4(v119, 30) ^ v_shl32x4(v119, 25);
        v121 = v119 ^ v_shuffle8x16(v120, v120, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v122 = v115 ^ v_shuffle8x16(v118, v118, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v121, 1) ^ v_lshr32x4(v121, 2) ^ v_lshr32x4(v121, 7) ^ v_shuffle8x16(v120, v120, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v121);
        *(uint128_u *)&local_198[48] = v122;
        v123 = pclmulqdq(v114, v114, 0);
        v124 = v_shl32x4(v123, 31) ^ v_shl32x4(v123, 30) ^ v_shl32x4(v123, 25);
        v125 = v123 ^ v_shuffle8x16(v124, v124, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v126 = pclmulqdq(v114, v114, 17) ^ (v_lshr32x4(v125, 1) ^ v_lshr32x4(v125, 2) ^ v_lshr32x4(v125, 7) ^ v_shuffle8x16(v124, v124, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v125);
        *(uint128_u *)&local_198[64] = v126;
        v127 = pclmulqdq(v122, v114, 17);
        v128 = pclmulqdq(v122, v114, 0);
        v129 = v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ v122;
        v130 = pclmulqdq(v117, v129, 0) ^ v128 ^ v127;
        v131 = v128 ^ v_shuffle8x16(v130, v130, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v132 = v_shl32x4(v131, 31) ^ v_shl32x4(v131, 30) ^ v_shl32x4(v131, 25);
        v133 = v131 ^ v_shuffle8x16(v132, v132, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[80] = v127 ^ v_shuffle8x16(v130, v130, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v133, 1) ^ v_lshr32x4(v133, 2) ^ v_lshr32x4(v133, 7) ^ v_shuffle8x16(v132, v132, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v133);
        v134 = pclmulqdq(v122, v122, 0);
        v135 = v_shl32x4(v134, 31) ^ v_shl32x4(v134, 30) ^ v_shl32x4(v134, 25);
        v136 = v134 ^ v_shuffle8x16(v135, v135, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[96] = pclmulqdq(v122, v122, 17) ^ (v_lshr32x4(v136, 1) ^ v_lshr32x4(v136, 2) ^ v_lshr32x4(v136, 7) ^ v_shuffle8x16(v135, v135, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v136);
        v137 = pclmulqdq(v126, v122, 17);
        v138 = pclmulqdq(v126, v122, 0);
        v139 = pclmulqdq(v129, v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ v126, 0) ^ v138 ^ v137;
        v140 = v138 ^ v_shuffle8x16(v139, v139, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v141 = v_shl32x4(v140, 31) ^ v_shl32x4(v140, 30) ^ v_shl32x4(v140, 25);
        v142 = v140 ^ v_shuffle8x16(v141, v141, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[112] = v137 ^ v_shuffle8x16(v139, v139, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v142, 1) ^ v_lshr32x4(v142, 2) ^ v_lshr32x4(v142, 7) ^ v_shuffle8x16(v141, v141, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v142);
        v143 = pclmulqdq(v126, v126, 0);
        v144 = v_shl32x4(v143, 31) ^ v_shl32x4(v143, 30) ^ v_shl32x4(v143, 25);
        v145 = v143 ^ v_shuffle8x16(v144, v144, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[128] = pclmulqdq(v126, v126, 17) ^ (v_lshr32x4(v145, 1) ^ v_lshr32x4(v145, 2) ^ v_lshr32x4(v145, 7) ^ v_shuffle8x16(v144, v144, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v145);
        v146 = 0;
        do {
            v147 = a1 + v146;
            v148 = a2 + v146;
            v149 = *(uint128_u *)&local_198[144];
            v150 = *(uint128_t *)&g_1468424c0;
            v151 = pshufb(v_add32x4(v149, *(uint128_u *)&g_1468423c0), v150);
            v152 = pshufb(v_add32x4(v149, *(uint128_u *)&g_1468423e0), v150);
            v153 = pshufb(v_add32x4(v149, *(uint128_u *)&g_146842400), v150);
            v154 = pshufb(v_add32x4(v149, *(uint128_u *)&g_146842420), v150);
            v155 = pshufb(v_add32x4(v149, *(uint128_u *)&g_146842440), v150);
            v156 = pshufb(v_add32x4(v149, *(uint128_u *)&g_146842460), v150);
            v157 = pshufb(v_add32x4(v149, *(uint128_u *)&g_146842480), v150);
            v158 = *(uint128_t *)v6;
            *(uint128_u *)&local_198[144] = v_add32x4(v149, *(uint128_u *)&g_1468424a0);
            v159 = *(uint128_u *)&local_198[128];
            v160 = v6 + 16;
            v161 = pshufb(*(uint128_u *)v147, *(uint128_u *)&g_1468424e0) ^ v80;
            v162 = pclmulqdq(v161, v159, 17);
            v163 = pclmulqdq(v161, v159, 0);
            v164 = *(uint128_u *)&local_198[112];
            v165 = v147 + 16;
            v166 = pshufb(*(uint128_u *)v165, *(uint128_u *)&g_1468424e0);
            v167 = v6 + 32;
            v168 = pclmulqdq(v166, v164, 17);
            v169 = pclmulqdq(v166, v164, 0);
            v170 = *(uint128_u *)&local_198[96];
            v171 = v147 + 32;
            v172 = pshufb(*(uint128_u *)v171, *(uint128_u *)&g_1468424e0);
            v173 = v6 + 48;
            v174 = pclmulqdq(v172, v170, 17);
            v175 = pclmulqdq(v172, v170, 0);
            v176 = *(uint128_u *)&local_198[80];
            v177 = v147 + 48;
            v178 = pshufb(*(uint128_u *)v177, *(uint128_u *)&g_1468424e0);
            v179 = v6 + 64;
            v180 = pclmulqdq(v178, v176, 17);
            v181 = pclmulqdq(v178, v176, 0);
            v182 = pclmulqdq(v_shuffle32x4(v159, v159, 2, 3, 0, 1) ^ v159, v_shuffle32x4(v161, v161, 2, 3, 0, 1) ^ v161, 0) ^ v163 ^ v162 ^ v169 ^ v168 ^ pclmulqdq(v_shuffle32x4(v164, v164, 2, 3, 0, 1) ^ v164, v_shuffle32x4(v166, v166, 2, 3, 0, 1) ^ v166, 0) ^ v175 ^ v174 ^ pclmulqdq(v_shuffle32x4(v170, v170, 2, 3, 0, 1) ^ v170, v_shuffle32x4(v172, v172, 2, 3, 0, 1) ^ v172, 0) ^ v181 ^ v180;
            v183 = *(uint128_u *)&local_198[64];
            v184 = v147 + 64;
            v185 = pshufb(*(uint128_u *)v184, *(uint128_u *)&g_1468424e0);
            v186 = v6 + 80;
            v187 = pclmulqdq(v185, v183, 17);
            v188 = pclmulqdq(v185, v183, 0);
            v189 = *(uint128_u *)&local_198[48];
            v190 = v147 + 80;
            v191 = pshufb(*(uint128_u *)v190, *(uint128_u *)&g_1468424e0);
            v192 = v6 + 96;
            v193 = pclmulqdq(v191, v189, 17);
            v194 = pclmulqdq(v191, v189, 0);
            v195 = *(uint128_u *)&local_198[32];
            v196 = v147 + 96;
            v197 = pshufb(*(uint128_u *)v196, *(uint128_u *)&g_1468424e0);
            v198 = v6 + 112;
            v199 = pclmulqdq(v197, v195, 17);
            v200 = pclmulqdq(v197, v195, 0);
            v201 = v182 ^ pclmulqdq(v_shuffle32x4(v176, v176, 2, 3, 0, 1) ^ v176, v_shuffle32x4(v178, v178, 2, 3, 0, 1) ^ v178, 0) ^ v188 ^ v187 ^ pclmulqdq(v_shuffle32x4(v183, v183, 2, 3, 0, 1) ^ v183, v_shuffle32x4(v185, v185, 2, 3, 0, 1) ^ v185, 0) ^ v194 ^ v193 ^ pclmulqdq(v_shuffle32x4(v189, v189, 2, 3, 0, 1) ^ v189, v_shuffle32x4(v191, v191, 2, 3, 0, 1) ^ v191, 0) ^ v200 ^ v199 ^ pclmulqdq(v_shuffle32x4(v195, v195, 2, 3, 0, 1) ^ v195, v_shuffle32x4(v197, v197, 2, 3, 0, 1) ^ v197, 0);
            v202 = *(uint128_u *)&local_198[16];
            v203 = v147 + 112;
            v204 = pshufb(*(uint128_u *)v203, *(uint128_u *)&g_1468424e0);
            v205 = v6 + 128;
            v206 = pclmulqdq(v204, v202, 17);
            v207 = pclmulqdq(v204, v202, 0);
            v208 = v201 ^ v207 ^ v206 ^ pclmulqdq(v_shuffle32x4(v202, v202, 2, 3, 0, 1) ^ v202, v_shuffle32x4(v204, v204, 2, 3, 0, 1) ^ v204, 0);
            v209 = v6 + 144;
            v210 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v149, v150) ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v211 = v163 ^ v169 ^ v175 ^ v181 ^ v188 ^ v194 ^ v200 ^ v207 ^ v_shuffle8x16(v208, v208, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v212 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v151 ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v213 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v152 ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v214 = v_shl32x4(v211, 31) ^ v_shl32x4(v211, 30) ^ v_shl32x4(v211, 25);
            v215 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v153 ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v216 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v154 ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v217 = v211 ^ v_shuffle8x16(v214, v214, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v218 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v155 ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v219 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v156 ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v220 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v157 ^ v158, *(uint128_u *)v160), *(uint128_u *)v167), *(uint128_u *)v173), *(uint128_u *)v179), *(uint128_u *)v186), *(uint128_u *)v192), *(uint128_u *)v198), *(uint128_u *)v205), *(uint128_u *)v209);
            v80 = v217 ^ (v_lshr32x4(v217, 1) ^ v_lshr32x4(v217, 2) ^ v_lshr32x4(v217, 7) ^ v_shuffle8x16(v214, v214, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v162 ^ v168 ^ v174 ^ v180 ^ v187 ^ v193 ^ v199 ^ v206 ^ v_shuffle8x16(v208, v208, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v221 = *(uint128_t *)(v6 + 160);
            if (v7 < 11) goto continue_b33;
            v222 = *(uint128_t *)(v6 + 176);
            v210 = aesenc(aesenc(v210, v221), v222);
            v212 = aesenc(aesenc(v212, v221), v222);
            v213 = aesenc(aesenc(v213, v221), v222);
            v215 = aesenc(aesenc(v215, v221), v222);
            v216 = aesenc(aesenc(v216, v221), v222);
            v218 = aesenc(aesenc(v218, v221), v222);
            v219 = aesenc(aesenc(v219, v221), v222);
            v220 = aesenc(aesenc(v220, v221), v222);
            v221 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v223 = *(uint128_t *)(v6 + 208);
                v210 = aesenc(aesenc(v210, v221), v223);
                v212 = aesenc(aesenc(v212, v221), v223);
                v213 = aesenc(aesenc(v213, v221), v223);
                v215 = aesenc(aesenc(v215, v221), v223);
                v216 = aesenc(aesenc(v216, v221), v223);
                v218 = aesenc(aesenc(v218, v221), v223);
                v219 = aesenc(aesenc(v219, v221), v223);
                v220 = aesenc(aesenc(v220, v221), v223);
                v221 = *(uint128_t *)(v6 + 224);
            }
        continue_b33:
            v224 = aesenclast(v212, v221) ^ *(uint128_u *)v165;
            *(uint128_u *)v148 = aesenclast(v210, v221) ^ *(uint128_u *)v147;
            *(uint128_u *)(v148 + 16) = v224;
            v225 = aesenclast(v215, v221) ^ *(uint128_u *)v177;
            *(uint128_u *)(v148 + 32) = aesenclast(v213, v221) ^ *(uint128_u *)v171;
            *(uint128_u *)(v148 + 48) = v225;
            v226 = aesenclast(v218, v221) ^ *(uint128_u *)v190;
            *(uint128_u *)(v148 + 64) = aesenclast(v216, v221) ^ *(uint128_u *)v184;
            *(uint128_u *)(v148 + 80) = v226;
            v227 = aesenclast(v220, v221) ^ *(uint128_u *)v203;
            *(uint128_u *)(v148 + 96) = aesenclast(v219, v221) ^ *(uint128_u *)v196;
            *(uint128_u *)(v148 + 112) = v227;
            v228 = (uint32_t)v146 + 128;
            v146 = (uint32_t)v228;
        } while (v228 < (int32_t)((uint32_t)v2 & 0xffffff80));
        v110 = (uint32_t)v228;
        v109 = *(uint128_u *)&local_198[16];
    }
    if ((int32_t)v110 < v2) {
        v229 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v110 < v229) {
            for (;;) {
                v230 = *(uint128_u *)(a1 + v110);
                v231 = pshufb(v230, *(uint128_u *)&g_1468424e0) ^ v80;
                v232 = *(uint128_u *)&local_198[144];
                v233 = pshufb(v232, *(uint128_u *)&g_1468424c0);
                *(uint128_u *)&local_198[144] = v_add32x4(v232, *(uint128_u *)&g_1468423c0);
                v234 = pclmulqdq(v231, v109, 16) ^ pclmulqdq(v231, v109, 1);
                v235 = v_shuffle8x16(v234, v234, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v231, v109, 0);
                v236 = *(uint128_t *)&g_146842500;
                v237 = v_shuffle32x4(v235, v235, 2, 3, 0, 1) ^ pclmulqdq(v235, v236, 16);
                v238 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v233 ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
                v80 = v_shuffle32x4(v237, v237, 2, 3, 0, 1) ^ pclmulqdq(v237, v236, 16) ^ (pclmulqdq(v231, v109, 17) ^ v_shuffle8x16(v234, v234, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v239 = *(uint128_t *)(v6 + 160);
                if (v7 < 11) goto continue_b40;
                v238 = aesenc(aesenc(v238, v239), *(uint128_u *)(v6 + 176));
                v239 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v238 = aesenc(aesenc(v238, v239), *(uint128_u *)(v6 + 208));
                    v239 = *(uint128_t *)(v6 + 224);
                }
            continue_b40:
                *(uint128_u *)(a2 + v110) = aesenclast(v238, v239) ^ v230;
                v240 = (uint32_t)v110 + 16;
                if (v240 < v229) {
                    v110 = (uint32_t)v240;
                } else {
                    v110 = (uint32_t)v240;
                    break;
                }
            }
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v241 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_198[144], *(uint128_u *)&g_1468424c0) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v242 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v241 = aesenc(aesenc(v241, v242), *(uint128_u *)(v6 + 176));
                v242 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v241 = aesenc(aesenc(v241, v242), *(uint128_u *)(v6 + 208));
                    v242 = *(uint128_t *)(v6 + 224);
                }
            }
            local_1a8 = aesenclast(v241, v242);
            *(uint128_u *)local_198 = 0;
            v243 = 0;
            do {
                v244 = *(uint8_t *)(a1 + v110);
                v245 = (uint64_t)&local_1a8 + v243;
                *(uint8_t *)(v245 + 16) = v244;
                *(uint8_t *)(a2 + v110) = v244 ^ *(uint8_t *)v245;
                v246 = (uint32_t)v110 + 1;
                v110 = (uint32_t)v246;
                v243 = (uint32_t)v243 + 1;
            } while (v246 < v2);
            v247 = v80 ^ pshufb(*(uint128_u *)local_198, *(uint128_u *)&g_1468424e0);
            v248 = pclmulqdq(v247, v109, 17);
            v249 = pclmulqdq(v247, v109, 0);
            v250 = pclmulqdq(v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ v109, v_shuffle32x4(v247, v247, 2, 3, 0, 1) ^ v247, 0) ^ v249 ^ v248;
            v251 = v249 ^ v_shuffle8x16(v250, v250, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v252 = v_shl32x4(v251, 31) ^ v_shl32x4(v251, 30) ^ v_shl32x4(v251, 25);
            v253 = v251 ^ v_shuffle8x16(v252, v252, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v80 = v248 ^ v_shuffle8x16(v250, v250, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v253, 1) ^ v_lshr32x4(v253, 2) ^ v_lshr32x4(v253, 7) ^ v_shuffle8x16(v252, v252, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v253);
        }
    }
    v254 = v80 ^ v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2);
    v255 = pclmulqdq(v254, v109, 17);
    v256 = pclmulqdq(v254, v109, 0);
    v257 = pclmulqdq(v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ v109, v_shuffle32x4(v254, v254, 2, 3, 0, 1) ^ v254, 0) ^ v256 ^ v255;
    v258 = v256 ^ v_shuffle8x16(v257, v257, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v259 = v_shl32x4(v258, 31) ^ v_shl32x4(v258, 30) ^ v_shl32x4(v258, 25);
    v260 = v258 ^ v_shuffle8x16(v259, v259, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v261 = *(uint128_u *)&local_198[160] ^ pshufb(v255 ^ v_shuffle8x16(v257, v257, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v260, 1) ^ v_lshr32x4(v260, 2) ^ v_lshr32x4(v260, 7) ^ v_shuffle8x16(v259, v259, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v260), *(uint128_u *)&g_1468424e0);
    if (v5 == 16) {
        v262 = movemask8x16(v_eq8x16(v261, *(uint128_u *)v1)) == 0xffff;
    } else {
        *(uint128_u *)local_198 = v261;
        v263 = 0;
        v264 = 0;
        for (;;) {
            v265 = (uint8_t)v264 | (*(uint8_t *)(local_198 + v263) ^ *(uint8_t *)(v1 + v263));
            v266 = (uint32_t)v263 + 1;
            if (v266 != v5) {
                v263 = v266;
                v264 = (v264 & 0xffffffffffffff00) | v265;
            } else {
                break;
            }
        }
        v262 = (v264 & 0xffffffffffffff00) | (uint8_t)(v265 == 0);
    }
    *(uint32_u *)v8 = v262;
    return a4;
}

void sub_14565641d(void *a1, int32_t a2, struct s_14565641d_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint128_t v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76;
    bool v16;
    uint64_t v19, v20, v33;
    int32_t v32, v34;
    uint128_t local_80;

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
        v13 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1, *(uint128_u *)v4), *(uint128_u *)v5), *(uint128_u *)v6), *(uint128_u *)v7), *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12);
        v14 = a1 + 160;
        v15 = *(uint128_t *)v14;
        v16 = a2 < 11;
        if (!v16) {
            v13 = aesenc(aesenc(v13, v15), *(uint128_u *)(a1 + 176));
            v15 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v13 = aesenc(aesenc(v13, v15), *(uint128_u *)(a1 + 208));
                v15 = *(uint128_t *)(a1 + 224);
            }
        }
        v17 = pshufb(aesenclast(v13, v15), *(uint128_u *)&g_1468424e0);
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
                    v21 = v18 ^ pshufb(*(uint128_u *)((void *)a3 + v20), *(uint128_u *)&g_1468424e0);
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
            local_80 = 0;
            v33 = 0;
            do {
                *(uint8_t *)((void *)&local_80 + v33) = *(uint8_t *)((void *)a3 + v19);
                v34 = (uint32_t)v19 + 1;
                v19 = (uint32_t)v34;
                v33 = (uint32_t)v33 + 1;
            } while (v34 < a4);
            v35 = v18 ^ pshufb(local_80, *(uint128_u *)&g_1468424e0);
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
        v57 = pshufb((v_shl32x4(v51, 1) | v_shuffle8x16(v52, v52, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v53, v53, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v56, 1) ^ v_lshr32x4(v56, 2) ^ v_lshr32x4(v56, 7) ^ v_shuffle8x16(v55, v55, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v56), *(uint128_u *)&g_1468424e0);
        v58 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1 ^ v57, *(uint128_u *)v4), *(uint128_u *)v5), *(uint128_u *)v6), *(uint128_u *)v7), *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12);
        v59 = *(uint128_t *)v14;
        if (!v16) {
            v58 = aesenc(aesenc(v58, v59), *(uint128_u *)(a1 + 176));
            v59 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v58 = aesenc(aesenc(v58, v59), *(uint128_u *)(a1 + 208));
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
        v17 = pshufb(aesenclast(v71, v73), *(uint128_u *)&g_1468424e0);
    }
    *(uint128_t *)v3 = v60;
    v76 = v_add32x4(pshufb(v57, *(uint128_u *)&g_1468424c0), *(uint128_u *)&g_1468423c0);
    *(uint128_t *)v1 = v17;
    *(uint128_t *)v2 = v76;
    return;
}

uint64_t sub_1456569be(uint64_t a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    int32_t v15;

    v1 = *(uint128_t *)a4;
    v2 = 0;
    v3 = *(uint128_t *)a3;
    do {
        v4 = v3 ^ pshufb(*(uint128_u *)(a1 + v2), *(uint128_u *)&g_1468424e0);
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

void sub_145656acf(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = *(uint128_u *)v1;
    v3 = pshufb(v2, *(uint128_u *)&g_1468424c0);
    *(uint128_u *)v1 = v_add32x4(v2, *(uint128_u *)&g_1468423c0);
    v4 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v3 ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
    v5 = *(uint128_t *)(a1 + 160);
    if (a2 >= 11) {
        v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 176));
        v5 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 208));
            v5 = *(uint128_t *)(a1 + 224);
        }
    }
    *(uint128_u *)a3 = aesenclast(v4, v5) ^ *(uint128_u *)a4;
    return;
}

uint128_t sub_145656b91(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2 ^ pshufb(*(uint128_u *)a1, *(uint128_u *)&g_1468424e0);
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

void *sub_145656c92(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v61, *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v77, *v87, *v101, *v102, *v196, *v197,
        *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v206;
    int32_t v3, v9, v154, v193, v210;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64,
        v66, v68, v70, v72, v74, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v194,
        v195, v205, v207, v209, v211, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v228;
    uint64_t v8, v100, v212;
    bool v89, v208;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v3 & 0xffffff80;
        v10 = pclmulqdq(v7, v7, 0);
        v11 = v_shl32x4(v10, 31) ^ v_shl32x4(v10, 30) ^ v_shl32x4(v10, 25);
        v12 = v10 ^ v_shuffle8x16(v11, v11, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v13 = pclmulqdq(v7, v7, 17) ^ (v_lshr32x4(v12, 1) ^ v_lshr32x4(v12, 2) ^ v_lshr32x4(v12, 7) ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v12);
        v14 = pclmulqdq(v13, v7, 17);
        v15 = pclmulqdq(v13, v7, 0);
        v16 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v17 = v_shuffle32x4(v13, v13, 2, 3, 0, 1) ^ v13;
        v18 = pclmulqdq(v16, v17, 0) ^ v15 ^ v14;
        v19 = v15 ^ v_shuffle8x16(v18, v18, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v20 = v_shl32x4(v19, 31) ^ v_shl32x4(v19, 30) ^ v_shl32x4(v19, 25);
        v21 = v19 ^ v_shuffle8x16(v20, v20, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v22 = v14 ^ v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v21, 1) ^ v_lshr32x4(v21, 2) ^ v_lshr32x4(v21, 7) ^ v_shuffle8x16(v20, v20, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v21);
        v23 = pclmulqdq(v13, v13, 0);
        v24 = v_shl32x4(v23, 31) ^ v_shl32x4(v23, 30) ^ v_shl32x4(v23, 25);
        v25 = v23 ^ v_shuffle8x16(v24, v24, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v26 = pclmulqdq(v13, v13, 17) ^ (v_lshr32x4(v25, 1) ^ v_lshr32x4(v25, 2) ^ v_lshr32x4(v25, 7) ^ v_shuffle8x16(v24, v24, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v25);
        v27 = pclmulqdq(v22, v13, 17);
        v28 = pclmulqdq(v22, v13, 0);
        v29 = v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22;
        v30 = pclmulqdq(v17, v29, 0) ^ v28 ^ v27;
        v31 = v28 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v32 = v_shl32x4(v31, 31) ^ v_shl32x4(v31, 30) ^ v_shl32x4(v31, 25);
        v33 = v31 ^ v_shuffle8x16(v32, v32, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v34 = v27 ^ v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v33, 1) ^ v_lshr32x4(v33, 2) ^ v_lshr32x4(v33, 7) ^ v_shuffle8x16(v32, v32, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v33);
        v35 = pclmulqdq(v22, v22, 0);
        v36 = v_shl32x4(v35, 31) ^ v_shl32x4(v35, 30) ^ v_shl32x4(v35, 25);
        v37 = v35 ^ v_shuffle8x16(v36, v36, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v38 = pclmulqdq(v22, v22, 17) ^ (v_lshr32x4(v37, 1) ^ v_lshr32x4(v37, 2) ^ v_lshr32x4(v37, 7) ^ v_shuffle8x16(v36, v36, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v37);
        v39 = pclmulqdq(v26, v22, 17);
        v40 = pclmulqdq(v26, v22, 0);
        v41 = v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ v26;
        v42 = pclmulqdq(v29, v41, 0) ^ v40 ^ v39;
        v43 = v40 ^ v_shuffle8x16(v42, v42, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v44 = v_shl32x4(v43, 31) ^ v_shl32x4(v43, 30) ^ v_shl32x4(v43, 25);
        v45 = v43 ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v46 = v39 ^ v_shuffle8x16(v42, v42, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v45, 1) ^ v_lshr32x4(v45, 2) ^ v_lshr32x4(v45, 7) ^ v_shuffle8x16(v44, v44, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v45);
        v47 = pclmulqdq(v26, v26, 0);
        v48 = v_shl32x4(v47, 31) ^ v_shl32x4(v47, 30) ^ v_shl32x4(v47, 25);
        v49 = v47 ^ v_shuffle8x16(v48, v48, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v50 = pclmulqdq(v26, v26, 17) ^ (v_lshr32x4(v49, 1) ^ v_lshr32x4(v49, 2) ^ v_lshr32x4(v49, 7) ^ v_shuffle8x16(v48, v48, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v49);
        v51 = *(uint128_u *)v1;
        v52 = *(uint128_t *)&g_1468424c0;
        v53 = pshufb(v_add32x4(v51, *(uint128_u *)&g_1468423c0), v52);
        v54 = pshufb(v_add32x4(v51, *(uint128_u *)&g_1468423e0), v52);
        v55 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842400), v52);
        v56 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842420), v52);
        v57 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842440), v52);
        v58 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842460), v52);
        v59 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842480), v52);
        v60 = *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v51, *(uint128_u *)&g_1468424a0);
        v61 = a1 + 16;
        v62 = *(uint128_t *)v61;
        v63 = a1 + 32;
        v64 = *(uint128_t *)v63;
        v65 = a1 + 48;
        v66 = *(uint128_t *)v65;
        v67 = a1 + 64;
        v68 = *(uint128_t *)v67;
        v69 = a1 + 80;
        v70 = *(uint128_t *)v69;
        v71 = a1 + 96;
        v72 = *(uint128_t *)v71;
        v73 = a1 + 112;
        v74 = *(uint128_t *)v73;
        v75 = a1 + 128;
        v76 = *(uint128_t *)v75;
        v77 = a1 + 144;
        v78 = *(uint128_t *)v77;
        v79 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v51, v52) ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v80 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v53 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v81 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v54 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v82 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v55 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v83 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v56 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v84 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v57 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v85 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v58 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v86 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v59 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v87 = a1 + 160;
        v88 = *(uint128_t *)v87;
        v89 = a2 < 11;
        if (!v89) {
            v90 = *(uint128_t *)(a1 + 176);
            v79 = aesenc(aesenc(v79, v88), v90);
            v80 = aesenc(aesenc(v80, v88), v90);
            v81 = aesenc(aesenc(v81, v88), v90);
            v82 = aesenc(aesenc(v82, v88), v90);
            v83 = aesenc(aesenc(v83, v88), v90);
            v84 = aesenc(aesenc(v84, v88), v90);
            v85 = aesenc(aesenc(v85, v88), v90);
            v86 = aesenc(aesenc(v86, v88), v90);
            v88 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v91 = *(uint128_t *)(a1 + 208);
                v79 = aesenc(aesenc(v79, v88), v91);
                v80 = aesenc(aesenc(v80, v88), v91);
                v81 = aesenc(aesenc(v81, v88), v91);
                v82 = aesenc(aesenc(v82, v88), v91);
                v83 = aesenc(aesenc(v83, v88), v91);
                v84 = aesenc(aesenc(v84, v88), v91);
                v85 = aesenc(aesenc(v85, v88), v91);
                v86 = aesenc(aesenc(v86, v88), v91);
                v88 = *(uint128_t *)(a1 + 224);
            }
        }
        v92 = aesenclast(v79, v88) ^ *(uint128_u *)a4;
        v93 = aesenclast(v80, v88) ^ *(uint128_u *)(a4 + 16);
        *(uint128_u *)a3 = v92;
        *(uint128_u *)(a3 + 16) = v93;
        v94 = aesenclast(v81, v88) ^ *(uint128_u *)(a4 + 32);
        v95 = aesenclast(v82, v88) ^ *(uint128_u *)(a4 + 48);
        *(uint128_u *)(a3 + 32) = v94;
        *(uint128_u *)(a3 + 48) = v95;
        v96 = aesenclast(v83, v88) ^ *(uint128_u *)(a4 + 64);
        v97 = aesenclast(v84, v88) ^ *(uint128_u *)(a4 + 80);
        *(uint128_u *)(a3 + 64) = v96;
        *(uint128_u *)(a3 + 80) = v97;
        v98 = aesenclast(v85, v88) ^ *(uint128_u *)(a4 + 96);
        v99 = aesenclast(v86, v88) ^ *(uint128_u *)(a4 + 112);
        *(uint128_u *)(a3 + 96) = v98;
        *(uint128_u *)(a3 + 112) = v99;
        if (v9 < 129) {
            v8 = 128;
        } else {
            v100 = 128;
            do {
                v101 = a4 + v100;
                v102 = a3 + v100;
                v103 = *(uint128_u *)v1;
                v104 = *(uint128_t *)&g_1468424c0;
                v105 = pshufb(v_add32x4(v103, *(uint128_u *)&g_1468423c0), v104);
                v106 = pshufb(v_add32x4(v103, *(uint128_u *)&g_1468423e0), v104);
                v107 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842400), v104);
                v108 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842420), v104);
                v109 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842440), v104);
                v110 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842460), v104);
                v111 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842480), v104);
                v112 = *(uint128_t *)a1;
                *(uint128_u *)v1 = v_add32x4(v103, *(uint128_u *)&g_1468424a0);
                v113 = pshufb(*(uint128_u *)(v102 - 128), *(uint128_u *)&g_1468424e0) ^ v4;
                v114 = pclmulqdq(v113, v50, 17);
                v115 = pclmulqdq(v113, v50, 0);
                v116 = pshufb(*(uint128_u *)(v102 - 112), *(uint128_u *)&g_1468424e0);
                v117 = pclmulqdq(v116, v46, 17);
                v118 = pclmulqdq(v116, v46, 0);
                v119 = pshufb(*(uint128_u *)(v102 - 96), *(uint128_u *)&g_1468424e0);
                v120 = pclmulqdq(v119, v38, 17);
                v121 = pclmulqdq(v119, v38, 0);
                v122 = pshufb(*(uint128_u *)(v102 - 80), *(uint128_u *)&g_1468424e0);
                v123 = pclmulqdq(v122, v34, 17);
                v124 = pclmulqdq(v122, v34, 0);
                v125 = pclmulqdq(v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ v50, v_shuffle32x4(v113, v113, 2, 3, 0, 1) ^ v113, 0) ^ v115 ^ v114 ^ v118 ^ v117 ^ pclmulqdq(v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ v46, v_shuffle32x4(v116, v116, 2, 3, 0, 1) ^ v116, 0) ^ v121 ^ v120 ^ pclmulqdq(v_shuffle32x4(v38, v38, 2, 3, 0, 1) ^ v38, v_shuffle32x4(v119, v119, 2, 3, 0, 1) ^ v119, 0) ^ v124 ^ v123;
                v126 = pshufb(*(uint128_u *)(v102 - 64), *(uint128_u *)&g_1468424e0);
                v127 = pclmulqdq(v126, v26, 17);
                v128 = pclmulqdq(v126, v26, 0);
                v129 = pshufb(*(uint128_u *)(v102 - 48), *(uint128_u *)&g_1468424e0);
                v130 = pclmulqdq(v129, v22, 17);
                v131 = pclmulqdq(v129, v22, 0);
                v132 = pshufb(*(uint128_u *)(v102 - 32), *(uint128_u *)&g_1468424e0);
                v133 = pclmulqdq(v132, v13, 17);
                v134 = pclmulqdq(v132, v13, 0);
                v135 = v125 ^ pclmulqdq(v_shuffle32x4(v34, v34, 2, 3, 0, 1) ^ v34, v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ v122, 0) ^ v128 ^ v127 ^ pclmulqdq(v41, v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ v126, 0) ^ v131 ^ v130 ^ pclmulqdq(v29, v_shuffle32x4(v129, v129, 2, 3, 0, 1) ^ v129, 0) ^ v134 ^ v133 ^ pclmulqdq(v17, v_shuffle32x4(v132, v132, 2, 3, 0, 1) ^ v132, 0);
                v136 = pshufb(*(uint128_u *)(v102 - 16), *(uint128_u *)&g_1468424e0);
                v137 = pclmulqdq(v136, v7, 17);
                v138 = pclmulqdq(v136, v7, 0);
                v139 = v135 ^ v138 ^ v137 ^ pclmulqdq(v16, v_shuffle32x4(v136, v136, 2, 3, 0, 1) ^ v136, 0);
                v140 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v103, v104) ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v141 = v115 ^ v118 ^ v121 ^ v124 ^ v128 ^ v131 ^ v134 ^ v138 ^ v_shuffle8x16(v139, v139, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v142 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v105 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v143 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v106 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v144 = v_shl32x4(v141, 31) ^ v_shl32x4(v141, 30) ^ v_shl32x4(v141, 25);
                v145 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v107 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v146 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v108 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v147 = v141 ^ v_shuffle8x16(v144, v144, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v148 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v109 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v149 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v110 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v150 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v111 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v4 = v147 ^ (v_lshr32x4(v147, 1) ^ v_lshr32x4(v147, 2) ^ v_lshr32x4(v147, 7) ^ v_shuffle8x16(v144, v144, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v114 ^ v117 ^ v120 ^ v123 ^ v127 ^ v130 ^ v133 ^ v137 ^ v_shuffle8x16(v139, v139, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v151 = *(uint128_t *)v87;
                if (v89) goto continue_b8;
                v152 = *(uint128_t *)(a1 + 176);
                v140 = aesenc(aesenc(v140, v151), v152);
                v142 = aesenc(aesenc(v142, v151), v152);
                v143 = aesenc(aesenc(v143, v151), v152);
                v145 = aesenc(aesenc(v145, v151), v152);
                v146 = aesenc(aesenc(v146, v151), v152);
                v148 = aesenc(aesenc(v148, v151), v152);
                v149 = aesenc(aesenc(v149, v151), v152);
                v150 = aesenc(aesenc(v150, v151), v152);
                v151 = *(uint128_t *)(a1 + 192);
                if (a2 >= 13) {
                    v153 = *(uint128_t *)(a1 + 208);
                    v140 = aesenc(aesenc(v140, v151), v153);
                    v142 = aesenc(aesenc(v142, v151), v153);
                    v143 = aesenc(aesenc(v143, v151), v153);
                    v145 = aesenc(aesenc(v145, v151), v153);
                    v146 = aesenc(aesenc(v146, v151), v153);
                    v148 = aesenc(aesenc(v148, v151), v153);
                    v149 = aesenc(aesenc(v149, v151), v153);
                    v150 = aesenc(aesenc(v150, v151), v153);
                    v151 = *(uint128_t *)(a1 + 224);
                }
            continue_b8:
                v92 = aesenclast(v140, v151) ^ *(uint128_u *)v101;
                v93 = aesenclast(v142, v151) ^ *(uint128_u *)(v101 + 16);
                *(uint128_u *)v102 = v92;
                *(uint128_u *)(v102 + 16) = v93;
                v94 = aesenclast(v143, v151) ^ *(uint128_u *)(v101 + 32);
                v95 = aesenclast(v145, v151) ^ *(uint128_u *)(v101 + 48);
                *(uint128_u *)(v102 + 32) = v94;
                *(uint128_u *)(v102 + 48) = v95;
                v96 = aesenclast(v146, v151) ^ *(uint128_u *)(v101 + 64);
                v97 = aesenclast(v148, v151) ^ *(uint128_u *)(v101 + 80);
                *(uint128_u *)(v102 + 64) = v96;
                *(uint128_u *)(v102 + 80) = v97;
                v98 = aesenclast(v149, v151) ^ *(uint128_u *)(v101 + 96);
                v99 = aesenclast(v150, v151) ^ *(uint128_u *)(v101 + 112);
                *(uint128_u *)(v102 + 96) = v98;
                *(uint128_u *)(v102 + 112) = v99;
                v154 = (uint32_t)v100 + 128;
                v100 = (uint32_t)v154;
            } while (v154 < v9);
            v8 = (uint32_t)v154;
        }
        v155 = *(uint128_t *)&g_1468424e0;
        v156 = pshufb(v93, v155);
        v157 = pshufb(v94, v155);
        v158 = pshufb(v95, v155);
        v159 = pshufb(v92, v155) ^ v4;
        v160 = pshufb(v96, v155);
        v161 = pshufb(v97, v155);
        v162 = pshufb(v98, v155);
        v163 = pshufb(v99, v155);
        v164 = pclmulqdq(v7, v163, 17);
        v165 = pclmulqdq(v7, v163, 0);
        v166 = pclmulqdq(v_shuffle32x4(v163, v163, 2, 3, 0, 1) ^ v163, v16, 0) ^ v165 ^ v164;
        v167 = pclmulqdq(v13, v162, 17);
        v168 = pclmulqdq(v13, v162, 0);
        v169 = pclmulqdq(v_shuffle32x4(v162, v162, 2, 3, 0, 1) ^ v162, v17, 0) ^ v168 ^ v167;
        v170 = pclmulqdq(v22, v161, 17);
        v171 = pclmulqdq(v22, v161, 0);
        v172 = pclmulqdq(v_shuffle32x4(v161, v161, 2, 3, 0, 1) ^ v161, v29, 0) ^ v171 ^ v170;
        v173 = pclmulqdq(v26, v160, 17);
        v174 = pclmulqdq(v26, v160, 0);
        v175 = pclmulqdq(v_shuffle32x4(v160, v160, 2, 3, 0, 1) ^ v160, v41, 0) ^ v174 ^ v173;
        v176 = pclmulqdq(v34, v158, 17);
        v177 = pclmulqdq(v34, v158, 0);
        v178 = pclmulqdq(v_shuffle32x4(v158, v158, 2, 3, 0, 1) ^ v158, v_shuffle32x4(v34, v34, 2, 3, 0, 1) ^ v34, 0) ^ v177 ^ v176;
        v179 = pclmulqdq(v38, v157, 17);
        v180 = pclmulqdq(v38, v157, 0);
        v181 = pclmulqdq(v_shuffle32x4(v157, v157, 2, 3, 0, 1) ^ v157, v_shuffle32x4(v38, v38, 2, 3, 0, 1) ^ v38, 0) ^ v180 ^ v179;
        v182 = pclmulqdq(v46, v156, 17);
        v183 = pclmulqdq(v46, v156, 0);
        v184 = pclmulqdq(v_shuffle32x4(v156, v156, 2, 3, 0, 1) ^ v156, v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ v46, 0) ^ v183 ^ v182;
        v185 = v165 ^ v_shuffle8x16(v166, v166, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v168 ^ v_shuffle8x16(v169, v169, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v171 ^ v_shuffle8x16(v172, v172, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v174 ^ v_shuffle8x16(v175, v175, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v177 ^ v_shuffle8x16(v178, v178, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v180 ^ v_shuffle8x16(v181, v181, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v183;
        v186 = v164 ^ v_shuffle8x16(v166, v166, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v167 ^ v_shuffle8x16(v169, v169, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v170 ^ v_shuffle8x16(v172, v172, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v173 ^ v_shuffle8x16(v175, v175, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v176 ^ v_shuffle8x16(v178, v178, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v179 ^ v_shuffle8x16(v181, v181, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v182;
        v187 = pclmulqdq(v50, v159, 17);
        v188 = pclmulqdq(v50, v159, 0);
        v189 = pclmulqdq(v_shuffle32x4(v159, v159, 2, 3, 0, 1) ^ v159, v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ v50, 0) ^ v188 ^ v187;
        v190 = v185 ^ v_shuffle8x16(v184, v184, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v188 ^ v_shuffle8x16(v189, v189, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v191 = v_shl32x4(v190, 31) ^ v_shl32x4(v190, 30) ^ v_shl32x4(v190, 25);
        v192 = v190 ^ v_shuffle8x16(v191, v191, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v4 = v186 ^ v_shuffle8x16(v184, v184, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v187 ^ v_shuffle8x16(v189, v189, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v192, 1) ^ v_lshr32x4(v192, 2) ^ v_lshr32x4(v192, 7) ^ v_shuffle8x16(v191, v191, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v192);
    }
    if ((int32_t)v8 >= v3) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v193 = (uint32_t)v3 & 0xfffffff0;
    if ((int32_t)v8 >= v193) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v194 = *(uint128_u *)v1;
    v195 = pshufb(v194, *(uint128_u *)&g_1468424c0);
    *(uint128_u *)v1 = v_add32x4(v194, *(uint128_u *)&g_1468423c0);
    v196 = a1 + 16;
    v197 = a1 + 32;
    v198 = a1 + 48;
    v199 = a1 + 64;
    v200 = a1 + 80;
    v201 = a1 + 96;
    v202 = a1 + 112;
    v203 = a1 + 128;
    v204 = a1 + 144;
    v205 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v195 ^ *(uint128_u *)a1, *(uint128_u *)v196), *(uint128_u *)v197), *(uint128_u *)v198), *(uint128_u *)v199), *(uint128_u *)v200), *(uint128_u *)v201), *(uint128_u *)v202), *(uint128_u *)v203), *(uint128_u *)v204);
    v206 = a1 + 160;
    v207 = *(uint128_t *)v206;
    v208 = a2 < 11;
    if (!v208) {
        v205 = aesenc(aesenc(v205, v207), *(uint128_u *)(a1 + 176));
        v207 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v205 = aesenc(aesenc(v205, v207), *(uint128_u *)(a1 + 208));
            v207 = *(uint128_t *)(a1 + 224);
        }
    }
    v209 = aesenclast(v205, v207) ^ *(uint128_u *)(a4 + v8);
    *(uint128_u *)(a3 + v8) = v209;
    v210 = (uint32_t)v8 + 16;
    v211 = v4 ^ pshufb(v209, *(uint128_u *)&g_1468424e0);
    v212 = (uint32_t)v210;
    while (v210 < v193) {
        v213 = *(uint128_u *)(a4 + v212);
        v214 = *(uint128_u *)v1;
        v215 = pshufb(v214, *(uint128_u *)&g_1468424c0);
        *(uint128_u *)v1 = v_add32x4(v214, *(uint128_u *)&g_1468423c0);
        v216 = pclmulqdq(v211, v7, 16) ^ pclmulqdq(v211, v7, 1);
        v217 = v_shuffle8x16(v216, v216, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v211, v7, 0);
        v218 = *(uint128_t *)&g_146842500;
        v219 = v_shuffle32x4(v217, v217, 2, 3, 0, 1) ^ pclmulqdq(v217, v218, 16);
        v220 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v215 ^ *(uint128_u *)a1, *(uint128_u *)v196), *(uint128_u *)v197), *(uint128_u *)v198), *(uint128_u *)v199), *(uint128_u *)v200), *(uint128_u *)v201), *(uint128_u *)v202), *(uint128_u *)v203), *(uint128_u *)v204);
        v221 = *(uint128_t *)v206;
        if (v208) goto continue_b19;
        v220 = aesenc(aesenc(v220, v221), *(uint128_u *)(a1 + 176));
        v221 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v220 = aesenc(aesenc(v220, v221), *(uint128_u *)(a1 + 208));
            v221 = *(uint128_t *)(a1 + 224);
        }
    continue_b19:
        v222 = aesenclast(v220, v221) ^ v213;
        *(uint128_u *)(a3 + v212) = v222;
        v210 = (uint32_t)v212 + 16;
        v211 = v_shuffle32x4(v219, v219, 2, 3, 0, 1) ^ pclmulqdq(v219, v218, 16) ^ (pclmulqdq(v211, v7, 17) ^ v_shuffle8x16(v216, v216, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pshufb(v222, *(uint128_u *)&g_1468424e0);
        v212 = (uint32_t)v210;
    }
    v223 = pclmulqdq(v211, v7, 17);
    v224 = pclmulqdq(v211, v7, 0);
    v225 = pclmulqdq(v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7, v_shuffle32x4(v211, v211, 2, 3, 0, 1) ^ v211, 0) ^ v224 ^ v223;
    v226 = v224 ^ v_shuffle8x16(v225, v225, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v227 = v_shl32x4(v226, 31) ^ v_shl32x4(v226, 30) ^ v_shl32x4(v226, 25);
    v228 = v226 ^ v_shuffle8x16(v227, v227, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v4 = v223 ^ v_shuffle8x16(v225, v225, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v228, 1) ^ v_lshr32x4(v228, 2) ^ v_lshr32x4(v228, 7) ^ v_shuffle8x16(v227, v227, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v228);
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_145658196(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint32_t v13;
    uint128_t local_a8;

    v1 = *(uint128_t *)a6;
    v2 = v_lshr64x2(v1, 63);
    v3 = (v_ashr32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v1, 1) | v_shuffle8x16(v2, v2, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v4 = *(uint128_t *)a1 ^ v_shuffle64x2((uint128_t)((uint64_t)a4 << 3), (uint128_t)((uint64_t)a5 << 3), 0, 2);
    v5 = pclmulqdq(v4, v3, 17);
    v6 = pclmulqdq(v4, v3, 0);
    v7 = pclmulqdq(v_shuffle32x4(v3, v3, 2, 3, 0, 1) ^ v3, v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, 0) ^ v6 ^ v5;
    v8 = v6 ^ v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v9 = v_shl32x4(v8, 31) ^ v_shl32x4(v8, 30) ^ v_shl32x4(v8, 25);
    v10 = v8 ^ v_shuffle8x16(v9, v9, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v11 = pshufb(v5 ^ v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v10, 1) ^ v_lshr32x4(v10, 2) ^ v_lshr32x4(v10, 7) ^ v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v10), *(uint128_u *)&g_1468424e0) ^ *(uint128_t *)a7;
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

void *sub_145658352(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v63, *v67, *v69, *v72, *v74, *v77, *v79, *v83, *v85, *v88, *v90, *v93, *v95, *v99,
        *v101, *v105;
    int32_t v3, v124, v125;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65,
        v66, v68, v70, v71, v73, v75, v76, v78, v80, v81, v82, v84, v86, v87, v89, v91, v92, v94, v96,
        v97, v98, v100, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135;
    uint64_t v8, v50, v51, v52;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v8 = 0;
    } else {
        v9 = pclmulqdq(v7, v7, 0);
        v10 = v_shl32x4(v9, 31) ^ v_shl32x4(v9, 30) ^ v_shl32x4(v9, 25);
        v11 = v9 ^ v_shuffle8x16(v10, v10, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v12 = pclmulqdq(v7, v7, 17) ^ (v_lshr32x4(v11, 1) ^ v_lshr32x4(v11, 2) ^ v_lshr32x4(v11, 7) ^ v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v11);
        v13 = pclmulqdq(v12, v7, 17);
        v14 = pclmulqdq(v12, v7, 0);
        v15 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v16 = v_shuffle32x4(v12, v12, 2, 3, 0, 1) ^ v12;
        v17 = pclmulqdq(v15, v16, 0) ^ v14 ^ v13;
        v18 = v14 ^ v_shuffle8x16(v17, v17, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v19 = v_shl32x4(v18, 31) ^ v_shl32x4(v18, 30) ^ v_shl32x4(v18, 25);
        v20 = v18 ^ v_shuffle8x16(v19, v19, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v21 = v13 ^ v_shuffle8x16(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v20, 1) ^ v_lshr32x4(v20, 2) ^ v_lshr32x4(v20, 7) ^ v_shuffle8x16(v19, v19, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v20);
        v22 = pclmulqdq(v12, v12, 0);
        v23 = v_shl32x4(v22, 31) ^ v_shl32x4(v22, 30) ^ v_shl32x4(v22, 25);
        v24 = v22 ^ v_shuffle8x16(v23, v23, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v25 = pclmulqdq(v12, v12, 17) ^ (v_lshr32x4(v24, 1) ^ v_lshr32x4(v24, 2) ^ v_lshr32x4(v24, 7) ^ v_shuffle8x16(v23, v23, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v24);
        v26 = pclmulqdq(v21, v12, 17);
        v27 = pclmulqdq(v21, v12, 0);
        v28 = v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21;
        v29 = pclmulqdq(v16, v28, 0) ^ v27 ^ v26;
        v30 = v27 ^ v_shuffle8x16(v29, v29, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v31 = v_shl32x4(v30, 31) ^ v_shl32x4(v30, 30) ^ v_shl32x4(v30, 25);
        v32 = v30 ^ v_shuffle8x16(v31, v31, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v33 = v26 ^ v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v32, 1) ^ v_lshr32x4(v32, 2) ^ v_lshr32x4(v32, 7) ^ v_shuffle8x16(v31, v31, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v32);
        v34 = pclmulqdq(v21, v21, 0);
        v35 = v_shl32x4(v34, 31) ^ v_shl32x4(v34, 30) ^ v_shl32x4(v34, 25);
        v36 = v34 ^ v_shuffle8x16(v35, v35, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v37 = pclmulqdq(v21, v21, 17) ^ (v_lshr32x4(v36, 1) ^ v_lshr32x4(v36, 2) ^ v_lshr32x4(v36, 7) ^ v_shuffle8x16(v35, v35, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v36);
        v38 = pclmulqdq(v25, v21, 17);
        v39 = pclmulqdq(v25, v21, 0);
        v40 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ v25;
        v41 = pclmulqdq(v28, v40, 0) ^ v39 ^ v38;
        v42 = v39 ^ v_shuffle8x16(v41, v41, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v43 = v_shl32x4(v42, 31) ^ v_shl32x4(v42, 30) ^ v_shl32x4(v42, 25);
        v44 = v42 ^ v_shuffle8x16(v43, v43, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v45 = v38 ^ v_shuffle8x16(v41, v41, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v44, 1) ^ v_lshr32x4(v44, 2) ^ v_lshr32x4(v44, 7) ^ v_shuffle8x16(v43, v43, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v44);
        v46 = pclmulqdq(v25, v25, 0);
        v47 = v_shl32x4(v46, 31) ^ v_shl32x4(v46, 30) ^ v_shl32x4(v46, 25);
        v48 = v46 ^ v_shuffle8x16(v47, v47, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v49 = pclmulqdq(v25, v25, 17) ^ (v_lshr32x4(v48, 1) ^ v_lshr32x4(v48, 2) ^ v_lshr32x4(v48, 7) ^ v_shuffle8x16(v47, v47, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v48);
        v50 = 0;
        do {
            v51 = a4 + v50;
            v52 = a3 + v50;
            v53 = *(uint128_u *)v1;
            v54 = *(uint128_t *)&g_1468424c0;
            v55 = pshufb(v_add32x4(v53, *(uint128_u *)&g_1468423c0), v54);
            v56 = pshufb(v_add32x4(v53, *(uint128_u *)&g_1468423e0), v54);
            v57 = pshufb(v_add32x4(v53, *(uint128_u *)&g_146842400), v54);
            v58 = pshufb(v_add32x4(v53, *(uint128_u *)&g_146842420), v54);
            v59 = pshufb(v_add32x4(v53, *(uint128_u *)&g_146842440), v54);
            v60 = pshufb(v_add32x4(v53, *(uint128_u *)&g_146842460), v54);
            v61 = pshufb(v_add32x4(v53, *(uint128_u *)&g_146842480), v54);
            v62 = *(uint128_t *)a1;
            *(uint128_u *)v1 = v_add32x4(v53, *(uint128_u *)&g_1468424a0);
            v63 = a1 + 16;
            v64 = pshufb(*(uint128_u *)v51, *(uint128_u *)&g_1468424e0) ^ v4;
            v65 = pclmulqdq(v64, v49, 17);
            v66 = pclmulqdq(v64, v49, 0);
            v67 = (void *)(v51 + 16);
            v68 = pshufb(*(uint128_u *)v67, *(uint128_u *)&g_1468424e0);
            v69 = a1 + 32;
            v70 = pclmulqdq(v68, v45, 17);
            v71 = pclmulqdq(v68, v45, 0);
            v72 = (void *)(v51 + 32);
            v73 = pshufb(*(uint128_u *)v72, *(uint128_u *)&g_1468424e0);
            v74 = a1 + 48;
            v75 = pclmulqdq(v73, v37, 17);
            v76 = pclmulqdq(v73, v37, 0);
            v77 = (void *)(v51 + 48);
            v78 = pshufb(*(uint128_u *)v77, *(uint128_u *)&g_1468424e0);
            v79 = a1 + 64;
            v80 = pclmulqdq(v78, v33, 17);
            v81 = pclmulqdq(v78, v33, 0);
            v82 = pclmulqdq(v_shuffle32x4(v49, v49, 2, 3, 0, 1) ^ v49, v_shuffle32x4(v64, v64, 2, 3, 0, 1) ^ v64, 0) ^ v66 ^ v65 ^ v71 ^ v70 ^ pclmulqdq(v_shuffle32x4(v45, v45, 2, 3, 0, 1) ^ v45, v_shuffle32x4(v68, v68, 2, 3, 0, 1) ^ v68, 0) ^ v76 ^ v75 ^ pclmulqdq(v_shuffle32x4(v37, v37, 2, 3, 0, 1) ^ v37, v_shuffle32x4(v73, v73, 2, 3, 0, 1) ^ v73, 0) ^ v81 ^ v80;
            v83 = (void *)(v51 + 64);
            v84 = pshufb(*(uint128_u *)v83, *(uint128_u *)&g_1468424e0);
            v85 = a1 + 80;
            v86 = pclmulqdq(v84, v25, 17);
            v87 = pclmulqdq(v84, v25, 0);
            v88 = (void *)(v51 + 80);
            v89 = pshufb(*(uint128_u *)v88, *(uint128_u *)&g_1468424e0);
            v90 = a1 + 96;
            v91 = pclmulqdq(v89, v21, 17);
            v92 = pclmulqdq(v89, v21, 0);
            v93 = (void *)(v51 + 96);
            v94 = pshufb(*(uint128_u *)v93, *(uint128_u *)&g_1468424e0);
            v95 = a1 + 112;
            v96 = pclmulqdq(v94, v12, 17);
            v97 = pclmulqdq(v94, v12, 0);
            v98 = v82 ^ pclmulqdq(v_shuffle32x4(v33, v33, 2, 3, 0, 1) ^ v33, v_shuffle32x4(v78, v78, 2, 3, 0, 1) ^ v78, 0) ^ v87 ^ v86 ^ pclmulqdq(v40, v_shuffle32x4(v84, v84, 2, 3, 0, 1) ^ v84, 0) ^ v92 ^ v91 ^ pclmulqdq(v28, v_shuffle32x4(v89, v89, 2, 3, 0, 1) ^ v89, 0) ^ v97 ^ v96 ^ pclmulqdq(v16, v_shuffle32x4(v94, v94, 2, 3, 0, 1) ^ v94, 0);
            v99 = (void *)(v51 + 112);
            v100 = pshufb(*(uint128_u *)v99, *(uint128_u *)&g_1468424e0);
            v101 = a1 + 128;
            v102 = pclmulqdq(v100, v7, 17);
            v103 = pclmulqdq(v100, v7, 0);
            v104 = v98 ^ v103 ^ v102 ^ pclmulqdq(v15, v_shuffle32x4(v100, v100, 2, 3, 0, 1) ^ v100, 0);
            v105 = a1 + 144;
            v106 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v53, v54) ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v107 = v66 ^ v71 ^ v76 ^ v81 ^ v87 ^ v92 ^ v97 ^ v103 ^ v_shuffle8x16(v104, v104, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v108 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v55 ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v109 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v56 ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v110 = v_shl32x4(v107, 31) ^ v_shl32x4(v107, 30) ^ v_shl32x4(v107, 25);
            v111 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v57 ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v112 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v58 ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v113 = v107 ^ v_shuffle8x16(v110, v110, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v114 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v59 ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v115 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v60 ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v116 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v61 ^ v62, *(uint128_u *)v63), *(uint128_u *)v69), *(uint128_u *)v74), *(uint128_u *)v79), *(uint128_u *)v85), *(uint128_u *)v90), *(uint128_u *)v95), *(uint128_u *)v101), *(uint128_u *)v105);
            v4 = v113 ^ (v_lshr32x4(v113, 1) ^ v_lshr32x4(v113, 2) ^ v_lshr32x4(v113, 7) ^ v_shuffle8x16(v110, v110, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v65 ^ v70 ^ v75 ^ v80 ^ v86 ^ v91 ^ v96 ^ v102 ^ v_shuffle8x16(v104, v104, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v117 = *(uint128_t *)(a1 + 160);
            if (a2 < 11) goto continue_b5;
            v118 = *(uint128_t *)(a1 + 176);
            v106 = aesenc(aesenc(v106, v117), v118);
            v108 = aesenc(aesenc(v108, v117), v118);
            v109 = aesenc(aesenc(v109, v117), v118);
            v111 = aesenc(aesenc(v111, v117), v118);
            v112 = aesenc(aesenc(v112, v117), v118);
            v114 = aesenc(aesenc(v114, v117), v118);
            v115 = aesenc(aesenc(v115, v117), v118);
            v116 = aesenc(aesenc(v116, v117), v118);
            v117 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v119 = *(uint128_t *)(a1 + 208);
                v106 = aesenc(aesenc(v106, v117), v119);
                v108 = aesenc(aesenc(v108, v117), v119);
                v109 = aesenc(aesenc(v109, v117), v119);
                v111 = aesenc(aesenc(v111, v117), v119);
                v112 = aesenc(aesenc(v112, v117), v119);
                v114 = aesenc(aesenc(v114, v117), v119);
                v115 = aesenc(aesenc(v115, v117), v119);
                v116 = aesenc(aesenc(v116, v117), v119);
                v117 = *(uint128_t *)(a1 + 224);
            }
        continue_b5:
            v120 = aesenclast(v108, v117) ^ *(uint128_u *)v67;
            *(uint128_u *)v52 = aesenclast(v106, v117) ^ *(uint128_u *)v51;
            *(uint128_u *)(v52 + 16) = v120;
            v121 = aesenclast(v111, v117) ^ *(uint128_u *)v77;
            *(uint128_u *)(v52 + 32) = aesenclast(v109, v117) ^ *(uint128_u *)v72;
            *(uint128_u *)(v52 + 48) = v121;
            v122 = aesenclast(v114, v117) ^ *(uint128_u *)v88;
            *(uint128_u *)(v52 + 64) = aesenclast(v112, v117) ^ *(uint128_u *)v83;
            *(uint128_u *)(v52 + 80) = v122;
            v123 = aesenclast(v116, v117) ^ *(uint128_u *)v99;
            *(uint128_u *)(v52 + 96) = aesenclast(v115, v117) ^ *(uint128_u *)v93;
            *(uint128_u *)(v52 + 112) = v123;
            v124 = (uint32_t)v50 + 128;
            v50 = (uint32_t)v124;
        } while (v124 < (int32_t)((uint32_t)v3 & 0xffffff80));
        v8 = (uint32_t)v124;
    }
    if ((int32_t)v8 >= v3) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v125 = v8;
    while (v125 < (int32_t)((uint32_t)v3 & 0xfffffff0)) {
        v126 = *(uint128_u *)(a4 + v8);
        v127 = pshufb(v126, *(uint128_u *)&g_1468424e0) ^ v4;
        v128 = *(uint128_u *)v1;
        v129 = pshufb(v128, *(uint128_u *)&g_1468424c0);
        *(uint128_u *)v1 = v_add32x4(v128, *(uint128_u *)&g_1468423c0);
        v130 = pclmulqdq(v127, v7, 16) ^ pclmulqdq(v127, v7, 1);
        v131 = v_shuffle8x16(v130, v130, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v127, v7, 0);
        v132 = *(uint128_t *)&g_146842500;
        v133 = v_shuffle32x4(v131, v131, 2, 3, 0, 1) ^ pclmulqdq(v131, v132, 16);
        v134 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v129 ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
        v135 = *(uint128_t *)(a1 + 160);
        if (a2 < 11) goto continue_b12;
        v134 = aesenc(aesenc(v134, v135), *(uint128_u *)(a1 + 176));
        v135 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v134 = aesenc(aesenc(v134, v135), *(uint128_u *)(a1 + 208));
            v135 = *(uint128_t *)(a1 + 224);
        }
    continue_b12:
        *(uint128_u *)(a3 + v8) = aesenclast(v134, v135) ^ v126;
        v125 = (uint32_t)v8 + 16;
        v4 = v_shuffle32x4(v133, v133, 2, 3, 0, 1) ^ pclmulqdq(v133, v132, 16) ^ (pclmulqdq(v127, v7, 17) ^ v_shuffle8x16(v130, v130, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v8 = (uint32_t)v125;
    }
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_14565903d(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13, v17;
    uint64_t v14, v15;
    uint8_t v16;
    uint128_t local_d8;

    v1 = (void *)a8;
    v2 = *(uint128_t *)a6;
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_ashr32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v5 = *(uint128_t *)a1 ^ v_shuffle64x2((uint128_t)((uint64_t)a4 << 3), (uint128_t)((uint64_t)a5 << 3), 0, 2);
    v6 = pclmulqdq(v5, v4, 17);
    v7 = pclmulqdq(v5, v4, 0);
    v8 = pclmulqdq(v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, v_shuffle32x4(v5, v5, 2, 3, 0, 1) ^ v5, 0) ^ v7 ^ v6;
    v9 = v7 ^ v_shuffle8x16(v8, v8, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v10 = v_shl32x4(v9, 31) ^ v_shl32x4(v9, 30) ^ v_shl32x4(v9, 25);
    v11 = v9 ^ v_shuffle8x16(v10, v10, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v12 = pshufb(v6 ^ v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v11, 1) ^ v_lshr32x4(v11, 2) ^ v_lshr32x4(v11, 7) ^ v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v11), *(uint128_u *)&g_1468424e0) ^ *(uint128_t *)a7;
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
