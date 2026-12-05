#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14565968e.h"

void *sub_14565968e(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    void *v1, *v6, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v134, *v136, *v138, *v140,
        *v142, *v144, *v146, *v148, *v150, *v160, *v174, *v175, *v251, *v252, *v253, *v254, *v255, *v256,
        *v257, *v258, *v259, *v261;
    int32_t v2, v3, v4, v7, v51, v53, v86, v88, v102, v227, v249, v266, v277, v286;
    uint32_t v5, v297;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v35, v37, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v135, v137, v139, v141,
        v143, v145, v147, v149, v151, v152, v153, v154, v155, v156, v157, v158, v159, v161, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v250, v260, v262, v264, v265, v268, v269, v270, v271, v272, v273, v274, v275, v276, v278, v279,
        v280, v281, v282, v287, v288, v289, v290, v291, v292, v293, v294, v295;
    bool v38, v162, v263;
    uint64_t v40, v41, v52, v75, v76, v87, v101, v173, v267, v283, v284, v296;
    uint8_t v285;
    uint8_t local_178[160];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    if (v4 == 12) {
        v8 = *(uint128_u *)v6;
        v9 = v_shuffle32x4(*(uint128_u *)&g_146842660, *(uint128_u *)a4, 4, 5, 6, 3);
        v10 = *(uint128_u *)(v6 + 16);
        v11 = *(uint128_u *)(v6 + 32);
        v12 = *(uint128_u *)(v6 + 48);
        v13 = *(uint128_u *)(v6 + 64);
        v14 = *(uint128_u *)(v6 + 80);
        v15 = *(uint128_u *)(v6 + 96);
        v16 = *(uint128_u *)(v6 + 112);
        v17 = *(uint128_u *)(v6 + 128);
        v18 = *(uint128_u *)(v6 + 144);
        v19 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v8, v10), v11), v12), v13), v14), v15), v16), v17), v18);
        v20 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v9 ^ v8, v10), v11), v12), v13), v14), v15), v16), v17), v18);
        v21 = *(uint128_u *)(v6 + 160);
        if (v7 >= 11) {
            v22 = *(uint128_u *)(v6 + 176);
            v19 = aesenc(aesenc(v19, v21), v22);
            v20 = aesenc(aesenc(v20, v21), v22);
            v21 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v23 = *(uint128_u *)(v6 + 208);
                v19 = aesenc(aesenc(v19, v21), v23);
                v20 = aesenc(aesenc(v20, v21), v23);
                v21 = *(uint128_u *)(v6 + 224);
            }
        }
        v24 = pshufb(aesenclast(v19, v21), *(uint128_u *)&g_1468426a0);
        v25 = aesenclast(v20, v21);
    } else {
        v26 = v6 + 16;
        v27 = v6 + 32;
        v28 = v6 + 48;
        v29 = v6 + 64;
        v30 = v6 + 80;
        v31 = v6 + 96;
        v32 = v6 + 112;
        v33 = v6 + 128;
        v34 = v6 + 144;
        v35 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6, *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34);
        v36 = v6 + 160;
        v37 = *(uint128_u *)v36;
        v38 = v7 < 11;
        if (!v38) {
            v35 = aesenc(aesenc(v35, v37), *(uint128_u *)(v6 + 176));
            v37 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v35 = aesenc(aesenc(v35, v37), *(uint128_u *)(v6 + 208));
                v37 = *(uint128_u *)(v6 + 224);
            }
        }
        v24 = pshufb(aesenclast(v35, v37), *(uint128_u *)&g_1468426a0);
        if (v4 == 0) {
            v39 = 0;
        } else {
            if (v4 < 16) {
                v40 = 0;
                v39 = 0;
            } else {
                v41 = 0;
                v39 = 0;
                do {
                    v42 = v39 ^ pshufb(*(uint128_u *)(a4 + v41), *(uint128_u *)&g_1468426a0);
                    v43 = pclmulqdq(v24, v42, 16) ^ pclmulqdq(v24, v42, 1);
                    v44 = pclmulqdq(v24, v42, 0) ^ v_shuffle8x16(v43, v43, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v45 = pclmulqdq(v24, v42, 17) ^ v_shuffle8x16(v43, v43, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v46 = v_lshr32x4(v44, 31);
                    v47 = v_lshr32x4(v45, 31);
                    v48 = v_shl32x4(v44, 1) | v_shuffle8x16(v46, v46, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v49 = *(uint128_u *)&g_1468426c0;
                    v50 = v_shuffle32x4(v48, v48, 2, 3, 0, 1) ^ pclmulqdq(v48, v49, 16);
                    v39 = (v_shl32x4(v45, 1) | v_shuffle8x16(v46, v46, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v47, v47, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ pclmulqdq(v50, v49, 16));
                    v51 = (uint32_t)v41 + 16;
                    v41 = (uint32_t)v51;
                } while (v51 < (int32_t)((uint32_t)v4 & 0xfffffff0));
                if (v51 == v4) goto L_b12;
                v40 = (uint32_t)v51;
            }
            *(uint128_u *)local_178 = 0;
            v52 = 0;
            do {
                *(uint8_t *)(local_178 + v52) = *(uint8_t *)(a4 + v40);
                v53 = (uint32_t)v40 + 1;
                v40 = (uint32_t)v53;
                v52 = (uint32_t)v52 + 1;
            } while (v53 < v4);
            v54 = v39 ^ pshufb(*(uint128_u *)local_178, *(uint128_u *)&g_1468426a0);
            v55 = pclmulqdq(v24, v54, 16) ^ pclmulqdq(v24, v54, 1);
            v56 = pclmulqdq(v24, v54, 0) ^ v_shuffle8x16(v55, v55, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v57 = pclmulqdq(v24, v54, 17) ^ v_shuffle8x16(v55, v55, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v58 = v_lshr32x4(v56, 31);
            v59 = v_lshr32x4(v57, 31);
            v60 = v_shl32x4(v56, 1) | v_shuffle8x16(v58, v58, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v61 = *(uint128_u *)&g_1468426c0;
            v62 = v_shuffle32x4(v60, v60, 2, 3, 0, 1) ^ pclmulqdq(v60, v61, 16);
            v39 = (v_shl32x4(v57, 1) | v_shuffle8x16(v58, v58, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v59, v59, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v62, v62, 2, 3, 0, 1) ^ pclmulqdq(v62, v61, 16));
        }
    L_b12:
        v63 = v39 ^ (uint128_t)(uint32_t)(v4 << 3);
        v64 = pclmulqdq(v24, v63, 16) ^ pclmulqdq(v24, v63, 1);
        v65 = pclmulqdq(v24, v63, 0) ^ v_shuffle8x16(v64, v64, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v66 = pclmulqdq(v24, v63, 17) ^ v_shuffle8x16(v64, v64, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v67 = v_lshr32x4(v65, 31);
        v68 = v_lshr32x4(v66, 31);
        v69 = v_shl32x4(v65, 1) | v_shuffle8x16(v67, v67, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v70 = *(uint128_u *)&g_1468426c0;
        v71 = v_shuffle32x4(v69, v69, 2, 3, 0, 1) ^ pclmulqdq(v69, v70, 16);
        v9 = pshufb((v_shl32x4(v66, 1) | v_shuffle8x16(v67, v67, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v68, v68, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v71, v71, 2, 3, 0, 1) ^ pclmulqdq(v71, v70, 16)), *(uint128_u *)&g_1468426a0);
        v72 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6 ^ v9, *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34);
        v73 = *(uint128_u *)v36;
        if (!v38) {
            v72 = aesenc(aesenc(v72, v73), *(uint128_u *)(v6 + 176));
            v73 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v72 = aesenc(aesenc(v72, v73), *(uint128_u *)(v6 + 208));
                v73 = *(uint128_u *)(v6 + 224);
            }
        }
        v25 = aesenclast(v72, v73);
    }
    if (v3 == 0) {
        v74 = 0;
    } else {
        if (v3 < 16) {
            v75 = 0;
            v74 = 0;
        } else {
            v76 = 0;
            v74 = 0;
            do {
                v77 = v74 ^ pshufb(*(uint128_u *)(a3 + v76), *(uint128_u *)&g_1468426a0);
                v78 = pclmulqdq(v24, v77, 16) ^ pclmulqdq(v24, v77, 1);
                v79 = pclmulqdq(v24, v77, 0) ^ v_shuffle8x16(v78, v78, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v80 = pclmulqdq(v24, v77, 17) ^ v_shuffle8x16(v78, v78, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v81 = v_lshr32x4(v79, 31);
                v82 = v_lshr32x4(v80, 31);
                v83 = v_shl32x4(v79, 1) | v_shuffle8x16(v81, v81, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v84 = *(uint128_u *)&g_1468426c0;
                v85 = v_shuffle32x4(v83, v83, 2, 3, 0, 1) ^ pclmulqdq(v83, v84, 16);
                v74 = (v_shl32x4(v80, 1) | v_shuffle8x16(v81, v81, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v82, v82, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v85, v85, 2, 3, 0, 1) ^ pclmulqdq(v85, v84, 16));
                v86 = (uint32_t)v76 + 16;
                v76 = (uint32_t)v86;
            } while (v86 < (int32_t)((uint32_t)v3 & 0xfffffff0));
            if (v86 == v3) goto L_b28;
            v75 = (uint32_t)v86;
        }
        *(uint128_u *)local_178 = 0;
        v87 = 0;
        do {
            *(uint8_t *)(local_178 + v87) = *(uint8_t *)(a3 + v75);
            v88 = (uint32_t)v75 + 1;
            v75 = (uint32_t)v88;
            v87 = (uint32_t)v87 + 1;
        } while (v88 < v3);
        v89 = v74 ^ pshufb(*(uint128_u *)local_178, *(uint128_u *)&g_1468426a0);
        v90 = pclmulqdq(v24, v89, 16) ^ pclmulqdq(v24, v89, 1);
        v91 = pclmulqdq(v24, v89, 0) ^ v_shuffle8x16(v90, v90, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v92 = pclmulqdq(v24, v89, 17) ^ v_shuffle8x16(v90, v90, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v93 = v_lshr32x4(v91, 31);
        v94 = v_lshr32x4(v92, 31);
        v95 = v_shl32x4(v91, 1) | v_shuffle8x16(v93, v93, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v96 = *(uint128_u *)&g_1468426c0;
        v97 = v_shuffle32x4(v95, v95, 2, 3, 0, 1) ^ pclmulqdq(v95, v96, 16);
        v74 = (v_shl32x4(v92, 1) | v_shuffle8x16(v93, v93, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v94, v94, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v97, v97, 2, 3, 0, 1) ^ pclmulqdq(v97, v96, 16));
    }
L_b28:
    v98 = v_lshr64x2(v24, 63);
    v99 = v_add32x4(pshufb(v9, *(uint128_u *)&g_146842680), *(uint128_u *)&g_146842560);
    v100 = (v_ashr32x4(v_shuffle32x4(v24, v24, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v24, 1) | v_shuffle8x16(v98, v98, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v2 < 128) {
        v101 = 0;
    } else {
        v102 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)&local_178[128] = v99;
        *(uint128_u *)&local_178[144] = v25;
        v103 = *(uint128_u *)&g_1468426c0;
        v104 = pclmulqdq(v100, v100, 0);
        v105 = v_shuffle32x4(v104, v104, 2, 3, 0, 1) ^ pclmulqdq(v104, v103, 16);
        v106 = pclmulqdq(v100, v100, 17) ^ (v_shuffle32x4(v105, v105, 2, 3, 0, 1) ^ pclmulqdq(v105, v103, 16));
        *(uint128_u *)local_178 = v100;
        *(uint128_u *)&local_178[16] = v106;
        v107 = pclmulqdq(v106, v106, 0);
        v108 = pclmulqdq(v106, v100, 16) ^ pclmulqdq(v106, v100, 1);
        v109 = v_shuffle8x16(v108, v108, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v106, v100, 0);
        v110 = v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ pclmulqdq(v109, v103, 16);
        v111 = v_shuffle32x4(v107, v107, 2, 3, 0, 1) ^ pclmulqdq(v107, v103, 16);
        v112 = v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ pclmulqdq(v111, v103, 16) ^ pclmulqdq(v106, v106, 17);
        v113 = v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ (pclmulqdq(v106, v100, 17) ^ v_shuffle8x16(v108, v108, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v110, v103, 16);
        *(uint128_u *)&local_178[32] = v113;
        *(uint128_u *)&local_178[48] = v112;
        v114 = pclmulqdq(v113, v113, 0);
        v115 = pclmulqdq(v113, v106, 16) ^ pclmulqdq(v113, v106, 1);
        v116 = v_shuffle8x16(v115, v115, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v113, v106, 0);
        v117 = v_shuffle32x4(v116, v116, 2, 3, 0, 1) ^ pclmulqdq(v116, v103, 16);
        v118 = v_shuffle32x4(v114, v114, 2, 3, 0, 1) ^ pclmulqdq(v114, v103, 16);
        *(uint128_u *)&local_178[64] = v_shuffle32x4(v117, v117, 2, 3, 0, 1) ^ (pclmulqdq(v113, v106, 17) ^ v_shuffle8x16(v115, v115, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v117, v103, 16);
        *(uint128_u *)&local_178[80] = v_shuffle32x4(v118, v118, 2, 3, 0, 1) ^ pclmulqdq(v118, v103, 16) ^ pclmulqdq(v113, v113, 17);
        v119 = pclmulqdq(v112, v112, 0);
        v120 = pclmulqdq(v112, v113, 16) ^ pclmulqdq(v112, v113, 1);
        v121 = v_shuffle8x16(v120, v120, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v112, v113, 0);
        v122 = v_shuffle32x4(v121, v121, 2, 3, 0, 1) ^ pclmulqdq(v121, v103, 16);
        v123 = v_shuffle32x4(v119, v119, 2, 3, 0, 1) ^ pclmulqdq(v119, v103, 16);
        *(uint128_u *)&local_178[96] = v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ (pclmulqdq(v112, v113, 17) ^ v_shuffle8x16(v120, v120, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v122, v103, 16);
        *(uint128_u *)&local_178[112] = v_shuffle32x4(v123, v123, 2, 3, 0, 1) ^ pclmulqdq(v123, v103, 16) ^ pclmulqdq(v112, v112, 17);
        v124 = *(uint128_u *)&local_178[128];
        v125 = *(uint128_u *)&g_146842680;
        v126 = pshufb(v_add32x4(v124, *(uint128_u *)&g_146842560), v125);
        v127 = pshufb(v_add32x4(v124, *(uint128_u *)&g_146842580), v125);
        v128 = pshufb(v_add32x4(v124, *(uint128_u *)&g_1468425a0), v125);
        v129 = pshufb(v_add32x4(v124, *(uint128_u *)&g_1468425c0), v125);
        v130 = pshufb(v_add32x4(v124, *(uint128_u *)&g_1468425e0), v125);
        v131 = pshufb(v_add32x4(v124, *(uint128_u *)&g_146842600), v125);
        v132 = pshufb(v_add32x4(v124, *(uint128_u *)&g_146842620), v125);
        v133 = *(uint128_u *)v6;
        *(uint128_u *)&local_178[128] = v_add32x4(v124, *(uint128_u *)&g_146842640);
        v134 = v6 + 16;
        v135 = *(uint128_u *)v134;
        v136 = v6 + 32;
        v137 = *(uint128_u *)v136;
        v138 = v6 + 48;
        v139 = *(uint128_u *)v138;
        v140 = v6 + 64;
        v141 = *(uint128_u *)v140;
        v142 = v6 + 80;
        v143 = *(uint128_u *)v142;
        v144 = v6 + 96;
        v145 = *(uint128_u *)v144;
        v146 = v6 + 112;
        v147 = *(uint128_u *)v146;
        v148 = v6 + 128;
        v149 = *(uint128_u *)v148;
        v150 = v6 + 144;
        v151 = *(uint128_u *)v150;
        v152 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v124, v125) ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v153 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v126 ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v154 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v127 ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v155 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v128 ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v156 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v129 ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v157 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v130 ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v158 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v131 ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v159 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v132 ^ v133, v135), v137), v139), v141), v143), v145), v147), v149), v151);
        v160 = v6 + 160;
        v161 = *(uint128_u *)v160;
        v162 = v7 < 11;
        if (!v162) {
            v163 = *(uint128_u *)(v6 + 176);
            v152 = aesenc(aesenc(v152, v161), v163);
            v153 = aesenc(aesenc(v153, v161), v163);
            v154 = aesenc(aesenc(v154, v161), v163);
            v155 = aesenc(aesenc(v155, v161), v163);
            v156 = aesenc(aesenc(v156, v161), v163);
            v157 = aesenc(aesenc(v157, v161), v163);
            v158 = aesenc(aesenc(v158, v161), v163);
            v159 = aesenc(aesenc(v159, v161), v163);
            v161 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v164 = *(uint128_u *)(v6 + 208);
                v152 = aesenc(aesenc(v152, v161), v164);
                v153 = aesenc(aesenc(v153, v161), v164);
                v154 = aesenc(aesenc(v154, v161), v164);
                v155 = aesenc(aesenc(v155, v161), v164);
                v156 = aesenc(aesenc(v156, v161), v164);
                v157 = aesenc(aesenc(v157, v161), v164);
                v158 = aesenc(aesenc(v158, v161), v164);
                v159 = aesenc(aesenc(v159, v161), v164);
                v161 = *(uint128_u *)(v6 + 224);
            }
        }
        v165 = aesenclast(v152, v161) ^ *(uint128_u *)a1;
        v166 = aesenclast(v153, v161) ^ *(uint128_u *)(a1 + 16);
        v167 = aesenclast(v154, v161) ^ *(uint128_u *)(a1 + 32);
        v168 = aesenclast(v155, v161) ^ *(uint128_u *)(a1 + 48);
        *(uint128_u *)a2 = v165;
        *(uint128_u *)(a2 + 16) = v166;
        *(uint128_u *)(a2 + 32) = v167;
        *(uint128_u *)(a2 + 48) = v168;
        v169 = aesenclast(v156, v161) ^ *(uint128_u *)(a1 + 64);
        v170 = aesenclast(v157, v161) ^ *(uint128_u *)(a1 + 80);
        v171 = aesenclast(v158, v161) ^ *(uint128_u *)(a1 + 96);
        v172 = aesenclast(v159, v161) ^ *(uint128_u *)(a1 + 112);
        *(uint128_u *)(a2 + 64) = v169;
        *(uint128_u *)(a2 + 80) = v170;
        *(uint128_u *)(a2 + 96) = v171;
        *(uint128_u *)(a2 + 112) = v172;
        if (v102 < 129) {
            v101 = 128;
        } else {
            v173 = 128;
            do {
                v174 = a1 + v173;
                v175 = a2 + v173;
                v176 = *(uint128_u *)&local_178[128];
                v177 = *(uint128_u *)&g_146842680;
                v178 = pshufb(v_add32x4(v176, *(uint128_u *)&g_146842560), v177);
                v179 = pshufb(v_add32x4(v176, *(uint128_u *)&g_146842580), v177);
                v180 = pshufb(v_add32x4(v176, *(uint128_u *)&g_1468425a0), v177);
                v181 = pshufb(v_add32x4(v176, *(uint128_u *)&g_1468425c0), v177);
                v182 = pshufb(v_add32x4(v176, *(uint128_u *)&g_1468425e0), v177);
                v183 = pshufb(v_add32x4(v176, *(uint128_u *)&g_146842600), v177);
                v184 = pshufb(v_add32x4(v176, *(uint128_u *)&g_146842620), v177);
                v185 = *(uint128_u *)v6;
                *(uint128_u *)&local_178[128] = v_add32x4(v176, *(uint128_u *)&g_146842640);
                v186 = *(uint128_u *)v134;
                v187 = *(uint128_u *)&local_178[112];
                v188 = pshufb(*(uint128_u *)(v175 - 128), *(uint128_u *)&g_1468426a0) ^ v74;
                v189 = *(uint128_u *)&local_178[96];
                v190 = pshufb(*(uint128_u *)(v175 - 112), *(uint128_u *)&g_1468426a0);
                v191 = *(uint128_u *)v136;
                v192 = *(uint128_u *)&local_178[80];
                v193 = pshufb(*(uint128_u *)(v175 - 96), *(uint128_u *)&g_1468426a0);
                v194 = *(uint128_u *)v138;
                v195 = *(uint128_u *)&local_178[64];
                v196 = pshufb(*(uint128_u *)(v175 - 80), *(uint128_u *)&g_1468426a0);
                v197 = *(uint128_u *)v140;
                v198 = *(uint128_u *)&local_178[48];
                v199 = pshufb(*(uint128_u *)(v175 - 64), *(uint128_u *)&g_1468426a0);
                v200 = *(uint128_u *)v142;
                v201 = *(uint128_u *)&local_178[32];
                v202 = pshufb(*(uint128_u *)(v175 - 48), *(uint128_u *)&g_1468426a0);
                v203 = *(uint128_u *)v144;
                v204 = *(uint128_u *)&local_178[16];
                v205 = pshufb(*(uint128_u *)(v175 - 32), *(uint128_u *)&g_1468426a0);
                v206 = *(uint128_u *)v146;
                v207 = *(uint128_u *)local_178;
                v208 = pshufb(*(uint128_u *)(v175 - 16), *(uint128_u *)&g_1468426a0);
                v209 = pclmulqdq(v188, v187, 16) ^ pclmulqdq(v188, v187, 1) ^ pclmulqdq(v190, v189, 16) ^ pclmulqdq(v190, v189, 1) ^ pclmulqdq(v193, v192, 16) ^ pclmulqdq(v193, v192, 1) ^ pclmulqdq(v196, v195, 16) ^ pclmulqdq(v196, v195, 1) ^ pclmulqdq(v199, v198, 16) ^ pclmulqdq(v199, v198, 1) ^ pclmulqdq(v202, v201, 16) ^ pclmulqdq(v202, v201, 1) ^ pclmulqdq(v205, v204, 16);
                v210 = *(uint128_u *)v148;
                v211 = v209 ^ pclmulqdq(v205, v204, 1) ^ pclmulqdq(v208, v207, 16) ^ pclmulqdq(v208, v207, 1);
                v212 = *(uint128_u *)v150;
                v213 = *(uint128_u *)&g_1468426c0;
                v214 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v176, v177) ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v215 = pclmulqdq(v188, v187, 0) ^ pclmulqdq(v190, v189, 0) ^ pclmulqdq(v193, v192, 0) ^ pclmulqdq(v196, v195, 0) ^ pclmulqdq(v199, v198, 0) ^ pclmulqdq(v202, v201, 0) ^ pclmulqdq(v205, v204, 0) ^ pclmulqdq(v208, v207, 0) ^ v_shuffle8x16(v211, v211, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v216 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v178 ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v217 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v179 ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v218 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v180 ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v219 = v_shuffle32x4(v215, v215, 2, 3, 0, 1) ^ pclmulqdq(v215, v213, 16);
                v220 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v181 ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v221 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v182 ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v222 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v183 ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v74 = v_shuffle32x4(v219, v219, 2, 3, 0, 1) ^ pclmulqdq(v219, v213, 16) ^ (pclmulqdq(v188, v187, 17) ^ pclmulqdq(v190, v189, 17) ^ pclmulqdq(v193, v192, 17) ^ pclmulqdq(v196, v195, 17) ^ pclmulqdq(v199, v198, 17) ^ pclmulqdq(v202, v201, 17) ^ pclmulqdq(v205, v204, 17) ^ pclmulqdq(v208, v207, 17) ^ v_shuffle8x16(v211, v211, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v223 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v184 ^ v185, v186), v191), v194), v197), v200), v203), v206), v210), v212);
                v224 = *(uint128_u *)v160;
                if (v162) goto continue_b36;
                v225 = *(uint128_u *)(v6 + 176);
                v214 = aesenc(aesenc(v214, v224), v225);
                v216 = aesenc(aesenc(v216, v224), v225);
                v217 = aesenc(aesenc(v217, v224), v225);
                v218 = aesenc(aesenc(v218, v224), v225);
                v220 = aesenc(aesenc(v220, v224), v225);
                v221 = aesenc(aesenc(v221, v224), v225);
                v222 = aesenc(aesenc(v222, v224), v225);
                v223 = aesenc(aesenc(v223, v224), v225);
                v224 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v226 = *(uint128_u *)(v6 + 208);
                    v214 = aesenc(aesenc(v214, v224), v226);
                    v216 = aesenc(aesenc(v216, v224), v226);
                    v217 = aesenc(aesenc(v217, v224), v226);
                    v218 = aesenc(aesenc(v218, v224), v226);
                    v220 = aesenc(aesenc(v220, v224), v226);
                    v221 = aesenc(aesenc(v221, v224), v226);
                    v222 = aesenc(aesenc(v222, v224), v226);
                    v223 = aesenc(aesenc(v223, v224), v226);
                    v224 = *(uint128_u *)(v6 + 224);
                }
            continue_b36:
                v165 = aesenclast(v214, v224) ^ *(uint128_u *)v174;
                v166 = aesenclast(v216, v224) ^ *(uint128_u *)(v174 + 16);
                v167 = aesenclast(v217, v224) ^ *(uint128_u *)(v174 + 32);
                v168 = aesenclast(v218, v224) ^ *(uint128_u *)(v174 + 48);
                *(uint128_u *)v175 = v165;
                *(uint128_u *)(v175 + 16) = v166;
                *(uint128_u *)(v175 + 32) = v167;
                *(uint128_u *)(v175 + 48) = v168;
                v169 = aesenclast(v220, v224) ^ *(uint128_u *)(v174 + 64);
                v170 = aesenclast(v221, v224) ^ *(uint128_u *)(v174 + 80);
                v171 = aesenclast(v222, v224) ^ *(uint128_u *)(v174 + 96);
                v172 = aesenclast(v223, v224) ^ *(uint128_u *)(v174 + 112);
                *(uint128_u *)(v175 + 64) = v169;
                *(uint128_u *)(v175 + 80) = v170;
                *(uint128_u *)(v175 + 96) = v171;
                *(uint128_u *)(v175 + 112) = v172;
                v227 = (uint32_t)v173 + 128;
                v173 = (uint32_t)v227;
            } while (v227 < v102);
            v101 = (uint32_t)v227;
        }
        v228 = *(uint128_u *)&g_1468426a0;
        v229 = pshufb(v166, v228);
        v230 = pshufb(v167, v228);
        v231 = pshufb(v168, v228);
        v232 = pshufb(v169, v228);
        v233 = pshufb(v170, v228);
        v234 = pshufb(v171, v228);
        v235 = pshufb(v172, v228);
        v236 = pshufb(v165, v228) ^ v74;
        v237 = *(uint128_u *)local_178;
        v238 = *(uint128_u *)&local_178[16];
        v239 = *(uint128_u *)&local_178[32];
        v240 = *(uint128_u *)&local_178[48];
        v241 = *(uint128_u *)&local_178[64];
        v242 = *(uint128_u *)&local_178[80];
        v243 = *(uint128_u *)&local_178[96];
        v244 = *(uint128_u *)&local_178[112];
        v245 = pclmulqdq(v237, v235, 16) ^ pclmulqdq(v237, v235, 1) ^ (pclmulqdq(v238, v234, 16) ^ pclmulqdq(v238, v234, 1)) ^ (pclmulqdq(v239, v233, 16) ^ pclmulqdq(v239, v233, 1)) ^ (pclmulqdq(v240, v232, 16) ^ pclmulqdq(v240, v232, 1)) ^ (pclmulqdq(v241, v231, 16) ^ pclmulqdq(v241, v231, 1)) ^ (pclmulqdq(v242, v230, 16) ^ pclmulqdq(v242, v230, 1)) ^ (pclmulqdq(v243, v229, 16) ^ pclmulqdq(v243, v229, 1)) ^ (pclmulqdq(v244, v236, 16) ^ pclmulqdq(v244, v236, 1));
        v246 = pclmulqdq(v237, v235, 0) ^ pclmulqdq(v238, v234, 0) ^ pclmulqdq(v239, v233, 0) ^ pclmulqdq(v240, v232, 0) ^ pclmulqdq(v241, v231, 0) ^ pclmulqdq(v242, v230, 0) ^ pclmulqdq(v243, v229, 0) ^ pclmulqdq(v244, v236, 0) ^ v_shuffle8x16(v245, v245, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v247 = *(uint128_u *)&g_1468426c0;
        v248 = v_shuffle32x4(v246, v246, 2, 3, 0, 1) ^ pclmulqdq(v246, v247, 16);
        v99 = *(uint128_u *)&local_178[128];
        v74 = pclmulqdq(v237, v235, 17) ^ pclmulqdq(v238, v234, 17) ^ pclmulqdq(v239, v233, 17) ^ pclmulqdq(v240, v232, 17) ^ pclmulqdq(v241, v231, 17) ^ pclmulqdq(v242, v230, 17) ^ pclmulqdq(v243, v229, 17) ^ pclmulqdq(v244, v236, 17) ^ v_shuffle8x16(v245, v245, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_shuffle32x4(v248, v248, 2, 3, 0, 1) ^ pclmulqdq(v248, v247, 16));
        v100 = *(uint128_u *)local_178;
        v25 = *(uint128_u *)&local_178[144];
    }
    if ((uint32_t)v101 != (uint32_t)v2) {
        v249 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v101 < v249) {
            v250 = v_add32x4(v99, *(uint128_u *)&g_146842560);
            v251 = v6 + 16;
            v252 = v6 + 32;
            v253 = v6 + 48;
            v254 = v6 + 64;
            v255 = v6 + 80;
            v256 = v6 + 96;
            v257 = v6 + 112;
            v258 = v6 + 128;
            v259 = v6 + 144;
            v260 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v99, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)v251), *(uint128_u *)v252), *(uint128_u *)v253), *(uint128_u *)v254), *(uint128_u *)v255), *(uint128_u *)v256), *(uint128_u *)v257), *(uint128_u *)v258), *(uint128_u *)v259);
            v261 = v6 + 160;
            v262 = *(uint128_u *)v261;
            v263 = v7 < 11;
            if (!v263) {
                v260 = aesenc(aesenc(v260, v262), *(uint128_u *)(v6 + 176));
                v262 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v260 = aesenc(aesenc(v260, v262), *(uint128_u *)(v6 + 208));
                    v262 = *(uint128_u *)(v6 + 224);
                }
            }
            v264 = aesenclast(v260, v262) ^ *(uint128_u *)(a1 + v101);
            *(uint128_u *)(a2 + v101) = v264;
            v265 = v74 ^ pshufb(v264, *(uint128_u *)&g_1468426a0);
            v266 = (uint32_t)v101 + 16;
            if (v266 >= v249) {
                v101 = (uint32_t)v266;
            } else {
                v267 = (uint32_t)v266;
                for (;;) {
                    v268 = *(uint128_u *)(a1 + v267);
                    v269 = v_add32x4(v250, *(uint128_u *)&g_146842560);
                    v270 = pclmulqdq(v265, v100, 16) ^ pclmulqdq(v265, v100, 1);
                    v271 = v_shuffle8x16(v270, v270, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v265, v100, 0);
                    v272 = v_shuffle32x4(v271, v271, 2, 3, 0, 1) ^ pclmulqdq(v271, *(uint128_u *)&g_1468426c0, 16);
                    v273 = pclmulqdq(v272, *(uint128_u *)&g_1468426c0, 16);
                    v274 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v250, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)v251), *(uint128_u *)v252), *(uint128_u *)v253), *(uint128_u *)v254), *(uint128_u *)v255), *(uint128_u *)v256), *(uint128_u *)v257), *(uint128_u *)v258), *(uint128_u *)v259);
                    v275 = *(uint128_u *)v261;
                    if (v263) goto continue_b47;
                    v274 = aesenc(aesenc(v274, v275), *(uint128_u *)(v6 + 176));
                    v275 = *(uint128_u *)(v6 + 192);
                    if (v7 >= 13) {
                        v274 = aesenc(aesenc(v274, v275), *(uint128_u *)(v6 + 208));
                        v275 = *(uint128_u *)(v6 + 224);
                    }
                continue_b47:
                    v276 = aesenclast(v274, v275) ^ v268;
                    *(uint128_u *)(a2 + v267) = v276;
                    v265 = v_shuffle32x4(v272, v272, 2, 3, 0, 1) ^ (pclmulqdq(v265, v100, 17) ^ v_shuffle8x16(v270, v270, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ v273 ^ pshufb(v276, *(uint128_u *)&g_1468426a0);
                    v277 = (uint32_t)v267 + 16;
                    if (v277 < v249) {
                        v267 = (uint32_t)v277;
                        v250 = v269;
                    } else {
                        v250 = v269;
                        v101 = (uint32_t)v277;
                        break;
                    }
                }
            }
            v278 = pclmulqdq(v265, v100, 16) ^ pclmulqdq(v265, v100, 1);
            v279 = v_shuffle8x16(v278, v278, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v265, v100, 0);
            v280 = v_shuffle32x4(v279, v279, 2, 3, 0, 1) ^ pclmulqdq(v279, *(uint128_u *)&g_1468426c0, 16);
            v99 = v250;
            v74 = pclmulqdq(v265, v100, 17) ^ v_shuffle8x16(v278, v278, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v280, v280, 2, 3, 0, 1) ^ pclmulqdq(v280, *(uint128_u *)&g_1468426c0, 16);
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v281 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v99, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v282 = *(uint128_u *)(v6 + 160);
            if (v7 >= 11) {
                v281 = aesenc(aesenc(v281, v282), *(uint128_u *)(v6 + 176));
                v282 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v281 = aesenc(aesenc(v281, v282), *(uint128_u *)(v6 + 208));
                    v282 = *(uint128_u *)(v6 + 224);
                }
            }
            *(uint128_u *)local_178 = aesenclast(v281, v282);
            *(uint128_u *)&local_178[16] = 0;
            v283 = 0;
            do {
                v284 = (uint64_t)local_178 + v283;
                v285 = *(uint8_t *)(a1 + v101) ^ *(uint8_t *)v284;
                *(uint8_t *)(v284 + 16) = v285;
                *(uint8_t *)(a2 + v101) = v285;
                v286 = (uint32_t)v101 + 1;
                v101 = (uint32_t)v286;
                v283 = (uint32_t)v283 + 1;
            } while (v286 < v2);
            v287 = v74 ^ pshufb(*(uint128_u *)&local_178[16], *(uint128_u *)&g_1468426a0);
            v288 = pclmulqdq(v287, v100, 16) ^ pclmulqdq(v287, v100, 1);
            v289 = v_shuffle8x16(v288, v288, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v287, v100, 0);
            v290 = v_shuffle32x4(v289, v289, 2, 3, 0, 1) ^ pclmulqdq(v289, *(uint128_u *)&g_1468426c0, 16);
            v74 = pclmulqdq(v287, v100, 17) ^ v_shuffle8x16(v288, v288, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v290, v290, 2, 3, 0, 1) ^ pclmulqdq(v290, *(uint128_u *)&g_1468426c0, 16);
        }
    }
    v291 = v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2) ^ v74;
    v292 = pclmulqdq(v291, v100, 16) ^ pclmulqdq(v291, v100, 1);
    v293 = v_shuffle8x16(v292, v292, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v291, v100, 0);
    v294 = v_shuffle32x4(v293, v293, 2, 3, 0, 1) ^ pclmulqdq(v293, *(uint128_u *)&g_1468426c0, 16);
    v295 = pshufb(pclmulqdq(v291, v100, 17) ^ v_shuffle8x16(v292, v292, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v294, v294, 2, 3, 0, 1) ^ pclmulqdq(v294, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ v25;
    if (v5 != 16) {
        *(uint128_u *)local_178 = v295;
        v296 = 0;
        for (;;) {
            *(uint8_t *)(v1 + v296) = *(uint8_t *)(local_178 + v296);
            v297 = (uint32_t)v296 + 1;
            if (v297 == v5) {
                return a4;
            }
            v296 = v297;
        }
    }
    *(uint128_u *)v1 = v295;
    return a4;
}

void sub_14565afdd(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v6, *v8, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v37, *v125, *v126, *v140,
        *v144, *v148, *v152, *v156, *v160, *v164;
    int32_t v2, v3, v4, v7, v52, v54, v87, v89, v191, v192, v202, v208;
    uint32_t v5, v218, v222;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v36, v38, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v141, v142, v143, v145, v146, v147, v149, v150, v151, v153, v154, v155, v157, v158, v159, v161,
        v162, v163, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v203, v204, v209, v210, v211, v212, v213, v214, v215, v216, v217;
    bool v39;
    uint64_t v41, v42, v53, v76, v77, v88, v102, v124, v205, v207, v219, v220;
    uint8_t v206, v221;
    uint8_t local_188[160];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    v8 = (void *)a12;
    if (v4 == 12) {
        v9 = *(uint128_u *)v6;
        v10 = v_shuffle32x4(*(uint128_u *)&g_146842660, *(uint128_u *)a4, 4, 5, 6, 3);
        v11 = *(uint128_u *)(v6 + 16);
        v12 = *(uint128_u *)(v6 + 32);
        v13 = *(uint128_u *)(v6 + 48);
        v14 = *(uint128_u *)(v6 + 64);
        v15 = *(uint128_u *)(v6 + 80);
        v16 = *(uint128_u *)(v6 + 96);
        v17 = *(uint128_u *)(v6 + 112);
        v18 = *(uint128_u *)(v6 + 128);
        v19 = *(uint128_u *)(v6 + 144);
        v20 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v9, v11), v12), v13), v14), v15), v16), v17), v18), v19);
        v21 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v10 ^ v9, v11), v12), v13), v14), v15), v16), v17), v18), v19);
        v22 = *(uint128_u *)(v6 + 160);
        if (v7 >= 11) {
            v23 = *(uint128_u *)(v6 + 176);
            v20 = aesenc(aesenc(v20, v22), v23);
            v21 = aesenc(aesenc(v21, v22), v23);
            v22 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v24 = *(uint128_u *)(v6 + 208);
                v20 = aesenc(aesenc(v20, v22), v24);
                v21 = aesenc(aesenc(v21, v22), v24);
                v22 = *(uint128_u *)(v6 + 224);
            }
        }
        v25 = pshufb(aesenclast(v20, v22), *(uint128_u *)&g_1468426a0);
        v26 = aesenclast(v21, v22);
    } else {
        v27 = v6 + 16;
        v28 = v6 + 32;
        v29 = v6 + 48;
        v30 = v6 + 64;
        v31 = v6 + 80;
        v32 = v6 + 96;
        v33 = v6 + 112;
        v34 = v6 + 128;
        v35 = v6 + 144;
        v36 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6, *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34), *(uint128_u *)v35);
        v37 = v6 + 160;
        v38 = *(uint128_u *)v37;
        v39 = v7 < 11;
        if (!v39) {
            v36 = aesenc(aesenc(v36, v38), *(uint128_u *)(v6 + 176));
            v38 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v36 = aesenc(aesenc(v36, v38), *(uint128_u *)(v6 + 208));
                v38 = *(uint128_u *)(v6 + 224);
            }
        }
        v25 = pshufb(aesenclast(v36, v38), *(uint128_u *)&g_1468426a0);
        if (v4 == 0) {
            v40 = 0;
        } else {
            if (v4 < 16) {
                v41 = 0;
                v40 = 0;
            } else {
                v42 = 0;
                v40 = 0;
                do {
                    v43 = v40 ^ pshufb(*(uint128_u *)(a4 + v42), *(uint128_u *)&g_1468426a0);
                    v44 = pclmulqdq(v25, v43, 16) ^ pclmulqdq(v25, v43, 1);
                    v45 = pclmulqdq(v25, v43, 0) ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v46 = pclmulqdq(v25, v43, 17) ^ v_shuffle8x16(v44, v44, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v47 = v_lshr32x4(v45, 31);
                    v48 = v_lshr32x4(v46, 31);
                    v49 = v_shl32x4(v45, 1) | v_shuffle8x16(v47, v47, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v50 = *(uint128_u *)&g_1468426c0;
                    v51 = v_shuffle32x4(v49, v49, 2, 3, 0, 1) ^ pclmulqdq(v49, v50, 16);
                    v40 = (v_shl32x4(v46, 1) | v_shuffle8x16(v47, v47, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v48, v48, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v51, v51, 2, 3, 0, 1) ^ pclmulqdq(v51, v50, 16));
                    v52 = (uint32_t)v42 + 16;
                    v42 = (uint32_t)v52;
                } while (v52 < (int32_t)((uint32_t)v4 & 0xfffffff0));
                if (v52 == v4) goto L_b12;
                v41 = (uint32_t)v52;
            }
            *(uint128_u *)local_188 = 0;
            v53 = 0;
            do {
                *(uint8_t *)(local_188 + v53) = *(uint8_t *)(a4 + v41);
                v54 = (uint32_t)v41 + 1;
                v41 = (uint32_t)v54;
                v53 = (uint32_t)v53 + 1;
            } while (v54 < v4);
            v55 = v40 ^ pshufb(*(uint128_u *)local_188, *(uint128_u *)&g_1468426a0);
            v56 = pclmulqdq(v25, v55, 16) ^ pclmulqdq(v25, v55, 1);
            v57 = pclmulqdq(v25, v55, 0) ^ v_shuffle8x16(v56, v56, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v58 = pclmulqdq(v25, v55, 17) ^ v_shuffle8x16(v56, v56, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v59 = v_lshr32x4(v57, 31);
            v60 = v_lshr32x4(v58, 31);
            v61 = v_shl32x4(v57, 1) | v_shuffle8x16(v59, v59, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v62 = *(uint128_u *)&g_1468426c0;
            v63 = v_shuffle32x4(v61, v61, 2, 3, 0, 1) ^ pclmulqdq(v61, v62, 16);
            v40 = (v_shl32x4(v58, 1) | v_shuffle8x16(v59, v59, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v60, v60, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v63, v63, 2, 3, 0, 1) ^ pclmulqdq(v63, v62, 16));
        }
    L_b12:
        v64 = v40 ^ (uint128_t)(uint32_t)(v4 << 3);
        v65 = pclmulqdq(v25, v64, 16) ^ pclmulqdq(v25, v64, 1);
        v66 = pclmulqdq(v25, v64, 0) ^ v_shuffle8x16(v65, v65, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v67 = pclmulqdq(v25, v64, 17) ^ v_shuffle8x16(v65, v65, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v68 = v_lshr32x4(v66, 31);
        v69 = v_lshr32x4(v67, 31);
        v70 = v_shl32x4(v66, 1) | v_shuffle8x16(v68, v68, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v71 = *(uint128_u *)&g_1468426c0;
        v72 = v_shuffle32x4(v70, v70, 2, 3, 0, 1) ^ pclmulqdq(v70, v71, 16);
        v10 = pshufb((v_shl32x4(v67, 1) | v_shuffle8x16(v68, v68, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v69, v69, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v72, v72, 2, 3, 0, 1) ^ pclmulqdq(v72, v71, 16)), *(uint128_u *)&g_1468426a0);
        v73 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6 ^ v10, *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34), *(uint128_u *)v35);
        v74 = *(uint128_u *)v37;
        if (!v39) {
            v73 = aesenc(aesenc(v73, v74), *(uint128_u *)(v6 + 176));
            v74 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v73 = aesenc(aesenc(v73, v74), *(uint128_u *)(v6 + 208));
                v74 = *(uint128_u *)(v6 + 224);
            }
        }
        v26 = aesenclast(v73, v74);
    }
    if (v3 == 0) {
        v75 = 0;
    } else {
        if (v3 < 16) {
            v76 = 0;
            v75 = 0;
        } else {
            v77 = 0;
            v75 = 0;
            do {
                v78 = v75 ^ pshufb(*(uint128_u *)(a3 + v77), *(uint128_u *)&g_1468426a0);
                v79 = pclmulqdq(v25, v78, 16) ^ pclmulqdq(v25, v78, 1);
                v80 = pclmulqdq(v25, v78, 0) ^ v_shuffle8x16(v79, v79, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v81 = pclmulqdq(v25, v78, 17) ^ v_shuffle8x16(v79, v79, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v82 = v_lshr32x4(v80, 31);
                v83 = v_lshr32x4(v81, 31);
                v84 = v_shl32x4(v80, 1) | v_shuffle8x16(v82, v82, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v85 = *(uint128_u *)&g_1468426c0;
                v86 = v_shuffle32x4(v84, v84, 2, 3, 0, 1) ^ pclmulqdq(v84, v85, 16);
                v75 = (v_shl32x4(v81, 1) | v_shuffle8x16(v82, v82, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v83, v83, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v86, v86, 2, 3, 0, 1) ^ pclmulqdq(v86, v85, 16));
                v87 = (uint32_t)v77 + 16;
                v77 = (uint32_t)v87;
            } while (v87 < (int32_t)((uint32_t)v3 & 0xfffffff0));
            if (v87 == v3) goto L_b28;
            v76 = (uint32_t)v87;
        }
        *(uint128_u *)local_188 = 0;
        v88 = 0;
        do {
            *(uint8_t *)(local_188 + v88) = *(uint8_t *)(a3 + v76);
            v89 = (uint32_t)v76 + 1;
            v76 = (uint32_t)v89;
            v88 = (uint32_t)v88 + 1;
        } while (v89 < v3);
        v90 = v75 ^ pshufb(*(uint128_u *)local_188, *(uint128_u *)&g_1468426a0);
        v91 = pclmulqdq(v25, v90, 16) ^ pclmulqdq(v25, v90, 1);
        v92 = pclmulqdq(v25, v90, 0) ^ v_shuffle8x16(v91, v91, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v93 = pclmulqdq(v25, v90, 17) ^ v_shuffle8x16(v91, v91, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v94 = v_lshr32x4(v92, 31);
        v95 = v_lshr32x4(v93, 31);
        v96 = v_shl32x4(v92, 1) | v_shuffle8x16(v94, v94, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v97 = *(uint128_u *)&g_1468426c0;
        v98 = v_shuffle32x4(v96, v96, 2, 3, 0, 1) ^ pclmulqdq(v96, v97, 16);
        v75 = (v_shl32x4(v93, 1) | v_shuffle8x16(v94, v94, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v95, v95, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v98, v98, 2, 3, 0, 1) ^ pclmulqdq(v98, v97, 16));
    }
L_b28:
    v99 = v_lshr64x2(v25, 63);
    v100 = v_add32x4(pshufb(v10, *(uint128_u *)&g_146842680), *(uint128_u *)&g_146842560);
    v101 = (v_ashr32x4(v_shuffle32x4(v25, v25, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v25, 1) | v_shuffle8x16(v99, v99, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v2 < 128) {
        v102 = 0;
    } else {
        *(uint128_u *)&local_188[128] = v100;
        *(uint128_u *)&local_188[144] = v26;
        v103 = *(uint128_u *)&g_1468426c0;
        v104 = pclmulqdq(v101, v101, 0);
        v105 = v_shuffle32x4(v104, v104, 2, 3, 0, 1) ^ pclmulqdq(v104, v103, 16);
        v106 = pclmulqdq(v101, v101, 17) ^ (v_shuffle32x4(v105, v105, 2, 3, 0, 1) ^ pclmulqdq(v105, v103, 16));
        *(uint128_u *)local_188 = v101;
        *(uint128_u *)&local_188[16] = v106;
        v107 = pclmulqdq(v106, v106, 0);
        v108 = pclmulqdq(v106, v101, 16) ^ pclmulqdq(v106, v101, 1);
        v109 = v_shuffle8x16(v108, v108, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v106, v101, 0);
        v110 = v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ pclmulqdq(v109, v103, 16);
        v111 = v_shuffle32x4(v107, v107, 2, 3, 0, 1) ^ pclmulqdq(v107, v103, 16);
        v112 = v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ pclmulqdq(v111, v103, 16) ^ pclmulqdq(v106, v106, 17);
        v113 = v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ (pclmulqdq(v106, v101, 17) ^ v_shuffle8x16(v108, v108, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v110, v103, 16);
        *(uint128_u *)&local_188[32] = v113;
        *(uint128_u *)&local_188[48] = v112;
        v114 = pclmulqdq(v113, v113, 0);
        v115 = pclmulqdq(v113, v106, 16) ^ pclmulqdq(v113, v106, 1);
        v116 = v_shuffle8x16(v115, v115, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v113, v106, 0);
        v117 = v_shuffle32x4(v116, v116, 2, 3, 0, 1) ^ pclmulqdq(v116, v103, 16);
        v118 = v_shuffle32x4(v114, v114, 2, 3, 0, 1) ^ pclmulqdq(v114, v103, 16);
        *(uint128_u *)&local_188[64] = v_shuffle32x4(v117, v117, 2, 3, 0, 1) ^ (pclmulqdq(v113, v106, 17) ^ v_shuffle8x16(v115, v115, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v117, v103, 16);
        *(uint128_u *)&local_188[80] = v_shuffle32x4(v118, v118, 2, 3, 0, 1) ^ pclmulqdq(v118, v103, 16) ^ pclmulqdq(v113, v113, 17);
        v119 = pclmulqdq(v112, v112, 0);
        v120 = pclmulqdq(v112, v113, 16) ^ pclmulqdq(v112, v113, 1);
        v121 = v_shuffle8x16(v120, v120, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v112, v113, 0);
        v122 = v_shuffle32x4(v121, v121, 2, 3, 0, 1) ^ pclmulqdq(v121, v103, 16);
        v123 = v_shuffle32x4(v119, v119, 2, 3, 0, 1) ^ pclmulqdq(v119, v103, 16);
        *(uint128_u *)&local_188[96] = v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ (pclmulqdq(v112, v113, 17) ^ v_shuffle8x16(v120, v120, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v122, v103, 16);
        *(uint128_u *)&local_188[112] = v_shuffle32x4(v123, v123, 2, 3, 0, 1) ^ pclmulqdq(v123, v103, 16) ^ pclmulqdq(v112, v112, 17);
        v124 = 0;
        do {
            v125 = a1 + v124;
            v126 = a2 + v124;
            v127 = *(uint128_u *)&local_188[128];
            v128 = *(uint128_u *)&g_146842680;
            v129 = pshufb(v_add32x4(v127, *(uint128_u *)&g_146842560), v128);
            v130 = pshufb(v_add32x4(v127, *(uint128_u *)&g_146842580), v128);
            v131 = pshufb(v_add32x4(v127, *(uint128_u *)&g_1468425a0), v128);
            v132 = pshufb(v_add32x4(v127, *(uint128_u *)&g_1468425c0), v128);
            v133 = pshufb(v_add32x4(v127, *(uint128_u *)&g_1468425e0), v128);
            v134 = pshufb(v_add32x4(v127, *(uint128_u *)&g_146842600), v128);
            v135 = pshufb(v_add32x4(v127, *(uint128_u *)&g_146842620), v128);
            v136 = *(uint128_u *)v6;
            *(uint128_u *)&local_188[128] = v_add32x4(v127, *(uint128_u *)&g_146842640);
            v137 = *(uint128_u *)(v6 + 16);
            v138 = *(uint128_u *)&local_188[112];
            v139 = pshufb(*(uint128_u *)v125, *(uint128_u *)&g_1468426a0) ^ v75;
            v140 = v125 + 16;
            v141 = *(uint128_u *)&local_188[96];
            v142 = pshufb(*(uint128_u *)v140, *(uint128_u *)&g_1468426a0);
            v143 = *(uint128_u *)(v6 + 32);
            v144 = v125 + 32;
            v145 = *(uint128_u *)&local_188[80];
            v146 = pshufb(*(uint128_u *)v144, *(uint128_u *)&g_1468426a0);
            v147 = *(uint128_u *)(v6 + 48);
            v148 = v125 + 48;
            v149 = *(uint128_u *)&local_188[64];
            v150 = pshufb(*(uint128_u *)v148, *(uint128_u *)&g_1468426a0);
            v151 = *(uint128_u *)(v6 + 64);
            v152 = v125 + 64;
            v153 = *(uint128_u *)&local_188[48];
            v154 = pshufb(*(uint128_u *)v152, *(uint128_u *)&g_1468426a0);
            v155 = *(uint128_u *)(v6 + 80);
            v156 = v125 + 80;
            v157 = *(uint128_u *)&local_188[32];
            v158 = pshufb(*(uint128_u *)v156, *(uint128_u *)&g_1468426a0);
            v159 = *(uint128_u *)(v6 + 96);
            v160 = v125 + 96;
            v161 = *(uint128_u *)&local_188[16];
            v162 = pshufb(*(uint128_u *)v160, *(uint128_u *)&g_1468426a0);
            v163 = *(uint128_u *)(v6 + 112);
            v164 = v125 + 112;
            v165 = *(uint128_u *)local_188;
            v166 = pshufb(*(uint128_u *)v164, *(uint128_u *)&g_1468426a0);
            v167 = pclmulqdq(v139, v138, 16) ^ pclmulqdq(v139, v138, 1) ^ pclmulqdq(v142, v141, 16) ^ pclmulqdq(v142, v141, 1) ^ pclmulqdq(v146, v145, 16) ^ pclmulqdq(v146, v145, 1) ^ pclmulqdq(v150, v149, 16) ^ pclmulqdq(v150, v149, 1) ^ pclmulqdq(v154, v153, 16) ^ pclmulqdq(v154, v153, 1) ^ pclmulqdq(v158, v157, 16) ^ pclmulqdq(v158, v157, 1) ^ pclmulqdq(v162, v161, 16);
            v168 = *(uint128_u *)(v6 + 128);
            v169 = v167 ^ pclmulqdq(v162, v161, 1) ^ pclmulqdq(v166, v165, 16) ^ pclmulqdq(v166, v165, 1);
            v170 = *(uint128_u *)(v6 + 144);
            v171 = *(uint128_u *)&g_1468426c0;
            v172 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v127, v128) ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v173 = pclmulqdq(v139, v138, 0) ^ pclmulqdq(v142, v141, 0) ^ pclmulqdq(v146, v145, 0) ^ pclmulqdq(v150, v149, 0) ^ pclmulqdq(v154, v153, 0) ^ pclmulqdq(v158, v157, 0) ^ pclmulqdq(v162, v161, 0) ^ pclmulqdq(v166, v165, 0) ^ v_shuffle8x16(v169, v169, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v174 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v129 ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v175 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v130 ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v176 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v131 ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v177 = v_shuffle32x4(v173, v173, 2, 3, 0, 1) ^ pclmulqdq(v173, v171, 16);
            v178 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v132 ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v179 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v133 ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v180 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v134 ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v75 = v_shuffle32x4(v177, v177, 2, 3, 0, 1) ^ pclmulqdq(v177, v171, 16) ^ (pclmulqdq(v139, v138, 17) ^ pclmulqdq(v142, v141, 17) ^ pclmulqdq(v146, v145, 17) ^ pclmulqdq(v150, v149, 17) ^ pclmulqdq(v154, v153, 17) ^ pclmulqdq(v158, v157, 17) ^ pclmulqdq(v162, v161, 17) ^ pclmulqdq(v166, v165, 17) ^ v_shuffle8x16(v169, v169, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v181 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v135 ^ v136, v137), v143), v147), v151), v155), v159), v163), v168), v170);
            v182 = *(uint128_u *)(v6 + 160);
            if (v7 < 11) goto continue_b33;
            v183 = *(uint128_u *)(v6 + 176);
            v172 = aesenc(aesenc(v172, v182), v183);
            v174 = aesenc(aesenc(v174, v182), v183);
            v175 = aesenc(aesenc(v175, v182), v183);
            v176 = aesenc(aesenc(v176, v182), v183);
            v178 = aesenc(aesenc(v178, v182), v183);
            v179 = aesenc(aesenc(v179, v182), v183);
            v180 = aesenc(aesenc(v180, v182), v183);
            v181 = aesenc(aesenc(v181, v182), v183);
            v182 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v184 = *(uint128_u *)(v6 + 208);
                v172 = aesenc(aesenc(v172, v182), v184);
                v174 = aesenc(aesenc(v174, v182), v184);
                v175 = aesenc(aesenc(v175, v182), v184);
                v176 = aesenc(aesenc(v176, v182), v184);
                v178 = aesenc(aesenc(v178, v182), v184);
                v179 = aesenc(aesenc(v179, v182), v184);
                v180 = aesenc(aesenc(v180, v182), v184);
                v181 = aesenc(aesenc(v181, v182), v184);
                v182 = *(uint128_u *)(v6 + 224);
            }
        continue_b33:
            v185 = aesenclast(v174, v182) ^ *(uint128_u *)v140;
            v186 = aesenclast(v175, v182) ^ *(uint128_u *)v144;
            v187 = aesenclast(v176, v182) ^ *(uint128_u *)v148;
            *(uint128_u *)v126 = aesenclast(v172, v182) ^ *(uint128_u *)v125;
            *(uint128_u *)(v126 + 16) = v185;
            *(uint128_u *)(v126 + 32) = v186;
            *(uint128_u *)(v126 + 48) = v187;
            v188 = aesenclast(v179, v182) ^ *(uint128_u *)v156;
            v189 = aesenclast(v180, v182) ^ *(uint128_u *)v160;
            v190 = aesenclast(v181, v182) ^ *(uint128_u *)v164;
            *(uint128_u *)(v126 + 64) = aesenclast(v178, v182) ^ *(uint128_u *)v152;
            *(uint128_u *)(v126 + 80) = v188;
            *(uint128_u *)(v126 + 96) = v189;
            *(uint128_u *)(v126 + 112) = v190;
            v191 = (uint32_t)v124 + 128;
            v124 = (uint32_t)v191;
        } while (v191 < (int32_t)((uint32_t)v2 & 0xffffff80));
        v102 = (uint32_t)v191;
        v100 = *(uint128_u *)&local_188[128];
        v101 = *(uint128_u *)local_188;
        v26 = *(uint128_u *)&local_188[144];
    }
    if ((int32_t)v102 < v2) {
        v192 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v102 < v192) {
            for (;;) {
                v193 = *(uint128_u *)(a1 + v102);
                v194 = v_add32x4(v100, *(uint128_u *)&g_146842560);
                v195 = pshufb(v193, *(uint128_u *)&g_1468426a0) ^ v75;
                v196 = pclmulqdq(v195, v101, 16) ^ pclmulqdq(v195, v101, 1);
                v197 = v_shuffle8x16(v196, v196, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v195, v101, 0);
                v198 = v_shuffle32x4(v197, v197, 2, 3, 0, 1) ^ pclmulqdq(v197, *(uint128_u *)&g_1468426c0, 16);
                v199 = pclmulqdq(v198, *(uint128_u *)&g_1468426c0, 16);
                v200 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v100, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
                v201 = *(uint128_u *)(v6 + 160);
                if (v7 < 11) goto continue_b40;
                v200 = aesenc(aesenc(v200, v201), *(uint128_u *)(v6 + 176));
                v201 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v200 = aesenc(aesenc(v200, v201), *(uint128_u *)(v6 + 208));
                    v201 = *(uint128_u *)(v6 + 224);
                }
            continue_b40:
                v75 = v_shuffle32x4(v198, v198, 2, 3, 0, 1) ^ (pclmulqdq(v195, v101, 17) ^ v_shuffle8x16(v196, v196, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ v199;
                *(uint128_u *)(a2 + v102) = aesenclast(v200, v201) ^ v193;
                v202 = (uint32_t)v102 + 16;
                if (v202 < v192) {
                    v102 = (uint32_t)v202;
                    v100 = v194;
                } else {
                    v100 = v194;
                    v102 = (uint32_t)v202;
                    break;
                }
            }
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v203 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v100, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v204 = *(uint128_u *)(v6 + 160);
            if (v7 >= 11) {
                v203 = aesenc(aesenc(v203, v204), *(uint128_u *)(v6 + 176));
                v204 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v203 = aesenc(aesenc(v203, v204), *(uint128_u *)(v6 + 208));
                    v204 = *(uint128_u *)(v6 + 224);
                }
            }
            *(uint128_u *)local_188 = aesenclast(v203, v204);
            *(uint128_u *)&local_188[16] = 0;
            v205 = 0;
            do {
                v206 = *(uint8_t *)(a1 + v102);
                v207 = (uint64_t)local_188 + v205;
                *(uint8_t *)(v207 + 16) = v206;
                *(uint8_t *)(a2 + v102) = v206 ^ *(uint8_t *)v207;
                v208 = (uint32_t)v102 + 1;
                v102 = (uint32_t)v208;
                v205 = (uint32_t)v205 + 1;
            } while (v208 < v2);
            v209 = v75 ^ pshufb(*(uint128_u *)&local_188[16], *(uint128_u *)&g_1468426a0);
            v210 = pclmulqdq(v209, v101, 16) ^ pclmulqdq(v209, v101, 1);
            v211 = v_shuffle8x16(v210, v210, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v209, v101, 0);
            v212 = v_shuffle32x4(v211, v211, 2, 3, 0, 1) ^ pclmulqdq(v211, *(uint128_u *)&g_1468426c0, 16);
            v75 = pclmulqdq(v209, v101, 17) ^ v_shuffle8x16(v210, v210, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v212, v212, 2, 3, 0, 1) ^ pclmulqdq(v212, *(uint128_u *)&g_1468426c0, 16);
        }
    }
    v213 = v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2) ^ v75;
    v214 = pclmulqdq(v213, v101, 16) ^ pclmulqdq(v213, v101, 1);
    v215 = v_shuffle8x16(v214, v214, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v213, v101, 0);
    v216 = v_shuffle32x4(v215, v215, 2, 3, 0, 1) ^ pclmulqdq(v215, *(uint128_u *)&g_1468426c0, 16);
    v217 = pshufb(pclmulqdq(v213, v101, 17) ^ v_shuffle8x16(v214, v214, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v216, v216, 2, 3, 0, 1) ^ pclmulqdq(v216, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ v26;
    if (v5 == 16) {
        v218 = movemask8x16(v_eq8x16(v217, *(uint128_u *)v1)) == 0xffff;
    } else {
        *(uint128_u *)local_188 = v217;
        v219 = 0;
        v220 = 0;
        for (;;) {
            v221 = (uint8_t)v220 | (*(uint8_t *)(local_188 + v219) ^ *(uint8_t *)(v1 + v219));
            v222 = (uint32_t)v219 + 1;
            if (v222 != v5) {
                v219 = v222;
                v220 = (v220 & 0xffffffffffffff00) | v221;
            } else {
                break;
            }
        }
        v218 = (v220 & 0xffffffffffffff00) | (uint8_t)(v221 == 0);
    }
    *(uint32_u *)v8 = v218;
    return;
}

void sub_14565c269(void *a1, int32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v32;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v31,
        v33, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    bool v34;
    uint64_t v36, v37, v48;
    int32_t v47, v49;
    uint128_t local_50;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a4 == 12) {
        v4 = *(uint128_u *)a1;
        v5 = v_shuffle32x4(*(uint128_u *)&g_146842660, *(uint128_u *)a3, 4, 5, 6, 3);
        v6 = *(uint128_u *)(a1 + 16);
        v7 = *(uint128_u *)(a1 + 32);
        v8 = *(uint128_u *)(a1 + 48);
        v9 = *(uint128_u *)(a1 + 64);
        v10 = *(uint128_u *)(a1 + 80);
        v11 = *(uint128_u *)(a1 + 96);
        v12 = *(uint128_u *)(a1 + 112);
        v13 = *(uint128_u *)(a1 + 128);
        v14 = *(uint128_u *)(a1 + 144);
        v15 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v4, v6), v7), v8), v9), v10), v11), v12), v13), v14);
        v16 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v5 ^ v4, v6), v7), v8), v9), v10), v11), v12), v13), v14);
        v17 = *(uint128_u *)(a1 + 160);
        if (a2 >= 11) {
            v18 = *(uint128_u *)(a1 + 176);
            v15 = aesenc(aesenc(v15, v17), v18);
            v16 = aesenc(aesenc(v16, v17), v18);
            v17 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v19 = *(uint128_u *)(a1 + 208);
                v15 = aesenc(aesenc(v15, v17), v19);
                v16 = aesenc(aesenc(v16, v17), v19);
                v17 = *(uint128_u *)(a1 + 224);
            }
        }
        v20 = aesenclast(v16, v17);
        v21 = pshufb(aesenclast(v15, v17), *(uint128_u *)&g_1468426a0);
    } else {
        v22 = a1 + 16;
        v23 = a1 + 32;
        v24 = a1 + 48;
        v25 = a1 + 64;
        v26 = a1 + 80;
        v27 = a1 + 96;
        v28 = a1 + 112;
        v29 = a1 + 128;
        v30 = a1 + 144;
        v31 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)a1, *(uint128_u *)v22), *(uint128_u *)v23), *(uint128_u *)v24), *(uint128_u *)v25), *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30);
        v32 = a1 + 160;
        v33 = *(uint128_u *)v32;
        v34 = a2 < 11;
        if (!v34) {
            v31 = aesenc(aesenc(v31, v33), *(uint128_u *)(a1 + 176));
            v33 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v31 = aesenc(aesenc(v31, v33), *(uint128_u *)(a1 + 208));
                v33 = *(uint128_u *)(a1 + 224);
            }
        }
        v21 = pshufb(aesenclast(v31, v33), *(uint128_u *)&g_1468426a0);
        if (a4 == 0) {
            v35 = 0;
        } else {
            if (a4 < 16) {
                v36 = 0;
                v35 = 0;
            } else {
                v37 = 0;
                v35 = 0;
                do {
                    v38 = v35 ^ pshufb(*(uint128_u *)(a3 + v37), *(uint128_u *)&g_1468426a0);
                    v39 = pclmulqdq(v21, v38, 16) ^ pclmulqdq(v21, v38, 1);
                    v40 = pclmulqdq(v21, v38, 0) ^ v_shuffle8x16(v39, v39, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v41 = pclmulqdq(v21, v38, 17) ^ v_shuffle8x16(v39, v39, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v42 = v_lshr32x4(v40, 31);
                    v43 = v_lshr32x4(v41, 31);
                    v44 = v_shl32x4(v40, 1) | v_shuffle8x16(v42, v42, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v45 = *(uint128_u *)&g_1468426c0;
                    v46 = v_shuffle32x4(v44, v44, 2, 3, 0, 1) ^ pclmulqdq(v44, v45, 16);
                    v35 = (v_shl32x4(v41, 1) | v_shuffle8x16(v42, v42, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v43, v43, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ pclmulqdq(v46, v45, 16));
                    v47 = (uint32_t)v37 + 16;
                    v37 = (uint32_t)v47;
                } while (v47 < (int32_t)((uint32_t)a4 & 0xfffffff0));
                if (v47 == a4) goto L_b12;
                v36 = (uint32_t)v47;
            }
            local_50 = 0;
            v48 = 0;
            do {
                *(uint8_t *)((void *)&local_50 + v48) = *(uint8_t *)(a3 + v36);
                v49 = (uint32_t)v36 + 1;
                v36 = (uint32_t)v49;
                v48 = (uint32_t)v48 + 1;
            } while (v49 < a4);
            v50 = v35 ^ pshufb(local_50, *(uint128_u *)&g_1468426a0);
            v51 = pclmulqdq(v21, v50, 16) ^ pclmulqdq(v21, v50, 1);
            v52 = pclmulqdq(v21, v50, 0) ^ v_shuffle8x16(v51, v51, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v53 = pclmulqdq(v21, v50, 17) ^ v_shuffle8x16(v51, v51, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v54 = v_lshr32x4(v52, 31);
            v55 = v_lshr32x4(v53, 31);
            v56 = v_shl32x4(v52, 1) | v_shuffle8x16(v54, v54, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v57 = *(uint128_u *)&g_1468426c0;
            v58 = v_shuffle32x4(v56, v56, 2, 3, 0, 1) ^ pclmulqdq(v56, v57, 16);
            v35 = (v_shl32x4(v53, 1) | v_shuffle8x16(v54, v54, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v55, v55, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v58, v58, 2, 3, 0, 1) ^ pclmulqdq(v58, v57, 16));
        }
    L_b12:
        v59 = v35 ^ (uint128_t)(uint32_t)(a4 << 3);
        v60 = pclmulqdq(v21, v59, 16) ^ pclmulqdq(v21, v59, 1);
        v61 = pclmulqdq(v21, v59, 0) ^ v_shuffle8x16(v60, v60, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v62 = pclmulqdq(v21, v59, 17) ^ v_shuffle8x16(v60, v60, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v63 = v_lshr32x4(v61, 31);
        v64 = v_lshr32x4(v62, 31);
        v65 = v_shl32x4(v61, 1) | v_shuffle8x16(v63, v63, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v66 = *(uint128_u *)&g_1468426c0;
        v67 = v_shuffle32x4(v65, v65, 2, 3, 0, 1) ^ pclmulqdq(v65, v66, 16);
        v5 = pshufb((v_shl32x4(v62, 1) | v_shuffle8x16(v63, v63, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v64, v64, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v67, v67, 2, 3, 0, 1) ^ pclmulqdq(v67, v66, 16)), *(uint128_u *)&g_1468426a0);
        v68 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)a1 ^ v5, *(uint128_u *)v22), *(uint128_u *)v23), *(uint128_u *)v24), *(uint128_u *)v25), *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30);
        v69 = *(uint128_u *)v32;
        if (!v34) {
            v68 = aesenc(aesenc(v68, v69), *(uint128_u *)(a1 + 176));
            v69 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v68 = aesenc(aesenc(v68, v69), *(uint128_u *)(a1 + 208));
                v69 = *(uint128_u *)(a1 + 224);
            }
        }
        v20 = aesenclast(v68, v69);
    }
    *(uint128_u *)v3 = v20;
    v70 = v_add32x4(pshufb(v5, *(uint128_u *)&g_146842680), *(uint128_u *)&g_146842560);
    *(uint128_u *)v1 = v21;
    *(uint128_u *)v2 = v70;
    return;
}

uint64_t sub_14565c72a(uint64_t a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;
    int32_t v13;

    v1 = *(uint128_u *)a4;
    v2 = 0;
    v3 = *(uint128_u *)a3;
    do {
        v4 = v3 ^ pshufb(*(uint128_u *)(a1 + v2), *(uint128_u *)&g_1468426a0);
        v5 = pclmulqdq(v1, v4, 16) ^ pclmulqdq(v1, v4, 1);
        v6 = pclmulqdq(v1, v4, 0) ^ v_shuffle8x16(v5, v5, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v7 = pclmulqdq(v1, v4, 17) ^ v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v8 = v_lshr32x4(v6, 31);
        v9 = v_lshr32x4(v7, 31);
        v10 = v_shl32x4(v6, 1) | v_shuffle8x16(v8, v8, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v11 = *(uint128_u *)&g_1468426c0;
        v12 = v_shuffle32x4(v10, v10, 2, 3, 0, 1) ^ pclmulqdq(v10, v11, 16);
        v3 = (v_shl32x4(v7, 1) | v_shuffle8x16(v8, v8, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v9, v9, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v12, v12, 2, 3, 0, 1) ^ pclmulqdq(v12, v11, 16));
        v13 = (uint32_t)v2 + 16;
        v2 = (uint32_t)v13;
    } while (v13 < a2);
    *(uint128_u *)a3 = v3;
    return a1;
}

void sub_14565c7f8(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = *(uint128_u *)v1;
    v3 = v_add32x4(v2, *(uint128_u *)&g_146842560);
    v4 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v2, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
    v5 = *(uint128_u *)(a1 + 160);
    if (a2 >= 11) {
        v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 176));
        v5 = *(uint128_u *)(a1 + 192);
        if (a2 >= 13) {
            v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 208));
            v5 = *(uint128_u *)(a1 + 224);
        }
    }
    *(uint128_u *)a3 = aesenclast(v4, v5) ^ *(uint128_u *)a4;
    *(uint128_u *)v1 = v3;
    return;
}

uint128_t sub_14565c8f3(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)a2 ^ pshufb(*(uint128_u *)a1, *(uint128_u *)&g_1468426a0);
    v3 = pclmulqdq(v1, v2, 16) ^ pclmulqdq(v1, v2, 1);
    v4 = pclmulqdq(v1, v2, 0) ^ v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v5 = pclmulqdq(v1, v2, 17) ^ v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v6 = v_lshr32x4(v4, 31);
    v7 = v_lshr32x4(v5, 31);
    v8 = v_shl32x4(v4, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
    v9 = *(uint128_u *)&g_1468426c0;
    v10 = v_shuffle32x4(v8, v8, 2, 3, 0, 1) ^ pclmulqdq(v8, v9, 16);
    v11 = pclmulqdq(v10, v9, 16);
    *(uint128_u *)a2 = (v_shl32x4(v5, 1) | v_shuffle8x16(v6, v6, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v7, v7, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v10, v10, 2, 3, 0, 1) ^ v11);
    return v11;
}

void *sub_14565c9ae(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v39, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v65, *v79, *v80, *v133, *v134,
        *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v143;
    int32_t v3, v10, v117, v131, v149;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v44, v46, v48,
        v50, v52, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v132, v142, v144, v146, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162;
    uint64_t v9, v78, v150;
    bool v67, v145;
    uint32_t v147;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_u *)v2;
    v5 = *(uint128_u *)a7;
    v6 = *(uint128_u *)v1;
    v7 = v_lshr64x2(v5, 63);
    v8 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v9 = 0;
    } else {
        v10 = (uint32_t)v3 & 0xffffff80;
        v11 = *(uint128_u *)&g_1468426c0;
        v12 = pclmulqdq(v8, v8, 0);
        v13 = v_shuffle32x4(v12, v12, 2, 3, 0, 1) ^ pclmulqdq(v12, v11, 16);
        v14 = pclmulqdq(v8, v8, 17) ^ (v_shuffle32x4(v13, v13, 2, 3, 0, 1) ^ pclmulqdq(v13, v11, 16));
        v15 = pclmulqdq(v14, v14, 0);
        v16 = pclmulqdq(v14, v8, 16) ^ pclmulqdq(v14, v8, 1);
        v17 = v_shuffle8x16(v16, v16, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v14, v8, 0);
        v18 = v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ pclmulqdq(v17, v11, 16);
        v19 = v_shuffle32x4(v15, v15, 2, 3, 0, 1) ^ pclmulqdq(v15, v11, 16);
        v20 = v_shuffle32x4(v19, v19, 2, 3, 0, 1) ^ pclmulqdq(v19, v11, 16) ^ pclmulqdq(v14, v14, 17);
        v21 = v_shuffle32x4(v18, v18, 2, 3, 0, 1) ^ (pclmulqdq(v14, v8, 17) ^ v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v18, v11, 16);
        v22 = pclmulqdq(v21, v21, 0);
        v23 = pclmulqdq(v21, v14, 16) ^ pclmulqdq(v21, v14, 1);
        v24 = v_shuffle8x16(v23, v23, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v21, v14, 0);
        v25 = v_shuffle32x4(v24, v24, 2, 3, 0, 1) ^ pclmulqdq(v24, v11, 16);
        v26 = v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ pclmulqdq(v22, v11, 16);
        v27 = v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ pclmulqdq(v26, v11, 16) ^ pclmulqdq(v21, v21, 17);
        v28 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ (pclmulqdq(v21, v14, 17) ^ v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v25, v11, 16);
        v29 = pclmulqdq(v20, v20, 0);
        v30 = pclmulqdq(v20, v21, 16) ^ pclmulqdq(v20, v21, 1);
        v31 = v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v20, v21, 0);
        v32 = v_shuffle32x4(v31, v31, 2, 3, 0, 1) ^ pclmulqdq(v31, v11, 16);
        v33 = v_shuffle32x4(v29, v29, 2, 3, 0, 1) ^ pclmulqdq(v29, v11, 16);
        v34 = v_shuffle32x4(v33, v33, 2, 3, 0, 1) ^ pclmulqdq(v33, v11, 16) ^ pclmulqdq(v20, v20, 17);
        v35 = v_shuffle32x4(v32, v32, 2, 3, 0, 1) ^ (pclmulqdq(v20, v21, 17) ^ v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v32, v11, 16);
        v36 = *(uint128_u *)&g_146842680;
        v37 = v_add32x4(v6, *(uint128_u *)&g_146842640);
        v38 = *(uint128_u *)a1;
        v39 = a1 + 16;
        v40 = *(uint128_u *)v39;
        v41 = a1 + 32;
        v42 = *(uint128_u *)v41;
        v43 = a1 + 48;
        v44 = *(uint128_u *)v43;
        v45 = a1 + 64;
        v46 = *(uint128_u *)v45;
        v47 = a1 + 80;
        v48 = *(uint128_u *)v47;
        v49 = a1 + 96;
        v50 = *(uint128_u *)v49;
        v51 = a1 + 112;
        v52 = *(uint128_u *)v51;
        v53 = a1 + 128;
        v54 = *(uint128_u *)v53;
        v55 = a1 + 144;
        v56 = *(uint128_u *)v55;
        v57 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v6, v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v58 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842560), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v59 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842580), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v60 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425a0), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v61 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425c0), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v62 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425e0), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v63 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842600), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v64 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842620), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v65 = a1 + 160;
        v66 = *(uint128_u *)v65;
        v67 = a2 < 11;
        if (!v67) {
            v68 = *(uint128_u *)(a1 + 176);
            v57 = aesenc(aesenc(v57, v66), v68);
            v58 = aesenc(aesenc(v58, v66), v68);
            v59 = aesenc(aesenc(v59, v66), v68);
            v60 = aesenc(aesenc(v60, v66), v68);
            v61 = aesenc(aesenc(v61, v66), v68);
            v62 = aesenc(aesenc(v62, v66), v68);
            v63 = aesenc(aesenc(v63, v66), v68);
            v64 = aesenc(aesenc(v64, v66), v68);
            v66 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v69 = *(uint128_u *)(a1 + 208);
                v57 = aesenc(aesenc(v57, v66), v69);
                v58 = aesenc(aesenc(v58, v66), v69);
                v59 = aesenc(aesenc(v59, v66), v69);
                v60 = aesenc(aesenc(v60, v66), v69);
                v61 = aesenc(aesenc(v61, v66), v69);
                v62 = aesenc(aesenc(v62, v66), v69);
                v63 = aesenc(aesenc(v63, v66), v69);
                v64 = aesenc(aesenc(v64, v66), v69);
                v66 = *(uint128_u *)(a1 + 224);
            }
        }
        v70 = aesenclast(v57, v66) ^ *(uint128_u *)a4;
        v71 = aesenclast(v58, v66) ^ *(uint128_u *)(a4 + 16);
        v72 = aesenclast(v59, v66) ^ *(uint128_u *)(a4 + 32);
        v73 = aesenclast(v60, v66) ^ *(uint128_u *)(a4 + 48);
        *(uint128_u *)a3 = v70;
        *(uint128_u *)(a3 + 16) = v71;
        *(uint128_u *)(a3 + 32) = v72;
        *(uint128_u *)(a3 + 48) = v73;
        v74 = aesenclast(v61, v66) ^ *(uint128_u *)(a4 + 64);
        v75 = aesenclast(v62, v66) ^ *(uint128_u *)(a4 + 80);
        v76 = aesenclast(v63, v66) ^ *(uint128_u *)(a4 + 96);
        v77 = aesenclast(v64, v66) ^ *(uint128_u *)(a4 + 112);
        *(uint128_u *)(a3 + 64) = v74;
        *(uint128_u *)(a3 + 80) = v75;
        *(uint128_u *)(a3 + 96) = v76;
        *(uint128_u *)(a3 + 112) = v77;
        if (v10 < 129) {
            v9 = 128;
        } else {
            v78 = 128;
            for (;;) {
                v79 = a4 + v78;
                v80 = a3 + v78;
                v81 = *(uint128_u *)&g_146842680;
                v82 = v_add32x4(v37, *(uint128_u *)&g_146842640);
                v83 = *(uint128_u *)a1;
                v84 = *(uint128_u *)v39;
                v85 = pshufb(*(uint128_u *)(v80 - 128), *(uint128_u *)&g_1468426a0) ^ v4;
                v86 = pshufb(*(uint128_u *)(v80 - 112), *(uint128_u *)&g_1468426a0);
                v87 = *(uint128_u *)v41;
                v88 = pshufb(*(uint128_u *)(v80 - 96), *(uint128_u *)&g_1468426a0);
                v89 = *(uint128_u *)v43;
                v90 = pshufb(*(uint128_u *)(v80 - 80), *(uint128_u *)&g_1468426a0);
                v91 = *(uint128_u *)v45;
                v92 = pshufb(*(uint128_u *)(v80 - 64), *(uint128_u *)&g_1468426a0);
                v93 = *(uint128_u *)v47;
                v94 = pshufb(*(uint128_u *)(v80 - 48), *(uint128_u *)&g_1468426a0);
                v95 = *(uint128_u *)v49;
                v96 = pshufb(*(uint128_u *)(v80 - 32), *(uint128_u *)&g_1468426a0);
                v97 = *(uint128_u *)v51;
                v98 = pshufb(*(uint128_u *)(v80 - 16), *(uint128_u *)&g_1468426a0);
                v99 = pclmulqdq(v85, v34, 16) ^ pclmulqdq(v85, v34, 1) ^ pclmulqdq(v86, v35, 16) ^ pclmulqdq(v86, v35, 1) ^ pclmulqdq(v88, v27, 16) ^ pclmulqdq(v88, v27, 1) ^ pclmulqdq(v90, v28, 16) ^ pclmulqdq(v90, v28, 1) ^ pclmulqdq(v92, v20, 16) ^ pclmulqdq(v92, v20, 1) ^ pclmulqdq(v94, v21, 16) ^ pclmulqdq(v94, v21, 1) ^ pclmulqdq(v96, v14, 16);
                v100 = *(uint128_u *)v53;
                v101 = v99 ^ pclmulqdq(v96, v14, 1) ^ pclmulqdq(v98, v8, 16) ^ pclmulqdq(v98, v8, 1);
                v102 = *(uint128_u *)v55;
                v103 = *(uint128_u *)&g_1468426c0;
                v104 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v37, v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v105 = pclmulqdq(v85, v34, 0) ^ pclmulqdq(v86, v35, 0) ^ pclmulqdq(v88, v27, 0) ^ pclmulqdq(v90, v28, 0) ^ pclmulqdq(v92, v20, 0) ^ pclmulqdq(v94, v21, 0) ^ pclmulqdq(v96, v14, 0) ^ pclmulqdq(v98, v8, 0) ^ v_shuffle8x16(v101, v101, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v106 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842560), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v107 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842580), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v108 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_1468425a0), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v109 = v_shuffle32x4(v105, v105, 2, 3, 0, 1) ^ pclmulqdq(v105, v103, 16);
                v110 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_1468425c0), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v111 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_1468425e0), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v112 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842600), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v4 = v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ pclmulqdq(v109, v103, 16) ^ (pclmulqdq(v85, v34, 17) ^ pclmulqdq(v86, v35, 17) ^ pclmulqdq(v88, v27, 17) ^ pclmulqdq(v90, v28, 17) ^ pclmulqdq(v92, v20, 17) ^ pclmulqdq(v94, v21, 17) ^ pclmulqdq(v96, v14, 17) ^ pclmulqdq(v98, v8, 17) ^ v_shuffle8x16(v101, v101, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v113 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842620), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v114 = *(uint128_u *)v65;
                if (v67) goto continue_b8;
                v115 = *(uint128_u *)(a1 + 176);
                v104 = aesenc(aesenc(v104, v114), v115);
                v106 = aesenc(aesenc(v106, v114), v115);
                v107 = aesenc(aesenc(v107, v114), v115);
                v108 = aesenc(aesenc(v108, v114), v115);
                v110 = aesenc(aesenc(v110, v114), v115);
                v111 = aesenc(aesenc(v111, v114), v115);
                v112 = aesenc(aesenc(v112, v114), v115);
                v113 = aesenc(aesenc(v113, v114), v115);
                v114 = *(uint128_u *)(a1 + 192);
                if (a2 >= 13) {
                    v116 = *(uint128_u *)(a1 + 208);
                    v104 = aesenc(aesenc(v104, v114), v116);
                    v106 = aesenc(aesenc(v106, v114), v116);
                    v107 = aesenc(aesenc(v107, v114), v116);
                    v108 = aesenc(aesenc(v108, v114), v116);
                    v110 = aesenc(aesenc(v110, v114), v116);
                    v111 = aesenc(aesenc(v111, v114), v116);
                    v112 = aesenc(aesenc(v112, v114), v116);
                    v113 = aesenc(aesenc(v113, v114), v116);
                    v114 = *(uint128_u *)(a1 + 224);
                }
            continue_b8:
                v70 = aesenclast(v104, v114) ^ *(uint128_u *)v79;
                v71 = aesenclast(v106, v114) ^ *(uint128_u *)(v79 + 16);
                v72 = aesenclast(v107, v114) ^ *(uint128_u *)(v79 + 32);
                v73 = aesenclast(v108, v114) ^ *(uint128_u *)(v79 + 48);
                *(uint128_u *)v80 = v70;
                *(uint128_u *)(v80 + 16) = v71;
                *(uint128_u *)(v80 + 32) = v72;
                *(uint128_u *)(v80 + 48) = v73;
                v74 = aesenclast(v110, v114) ^ *(uint128_u *)(v79 + 64);
                v75 = aesenclast(v111, v114) ^ *(uint128_u *)(v79 + 80);
                v76 = aesenclast(v112, v114) ^ *(uint128_u *)(v79 + 96);
                v77 = aesenclast(v113, v114) ^ *(uint128_u *)(v79 + 112);
                *(uint128_u *)(v80 + 64) = v74;
                *(uint128_u *)(v80 + 80) = v75;
                *(uint128_u *)(v80 + 96) = v76;
                *(uint128_u *)(v80 + 112) = v77;
                v117 = (uint32_t)v78 + 128;
                if (v117 < v10) {
                    v78 = (uint32_t)v117;
                    v37 = v82;
                } else {
                    v9 = (uint32_t)v117;
                    v37 = v82;
                    break;
                }
            }
        }
        v118 = *(uint128_u *)&g_1468426a0;
        v119 = pshufb(v71, v118);
        v120 = pshufb(v72, v118);
        v121 = pshufb(v73, v118);
        v122 = pshufb(v74, v118);
        v123 = pshufb(v75, v118);
        v124 = pshufb(v76, v118);
        v125 = pshufb(v77, v118);
        v126 = pshufb(v70, v118) ^ v4;
        v127 = pclmulqdq(v8, v125, 16) ^ pclmulqdq(v8, v125, 1) ^ (pclmulqdq(v14, v124, 16) ^ pclmulqdq(v14, v124, 1)) ^ (pclmulqdq(v21, v123, 16) ^ pclmulqdq(v21, v123, 1)) ^ (pclmulqdq(v20, v122, 16) ^ pclmulqdq(v20, v122, 1)) ^ (pclmulqdq(v28, v121, 16) ^ pclmulqdq(v28, v121, 1)) ^ (pclmulqdq(v27, v120, 16) ^ pclmulqdq(v27, v120, 1)) ^ (pclmulqdq(v35, v119, 16) ^ pclmulqdq(v35, v119, 1)) ^ (pclmulqdq(v34, v126, 16) ^ pclmulqdq(v34, v126, 1));
        v128 = pclmulqdq(v8, v125, 0) ^ pclmulqdq(v14, v124, 0) ^ pclmulqdq(v21, v123, 0) ^ pclmulqdq(v20, v122, 0) ^ pclmulqdq(v28, v121, 0) ^ pclmulqdq(v27, v120, 0) ^ pclmulqdq(v35, v119, 0) ^ pclmulqdq(v34, v126, 0) ^ v_shuffle8x16(v127, v127, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v129 = *(uint128_u *)&g_1468426c0;
        v130 = v_shuffle32x4(v128, v128, 2, 3, 0, 1) ^ pclmulqdq(v128, v129, 16);
        v6 = v37;
        v4 = pclmulqdq(v8, v125, 17) ^ pclmulqdq(v14, v124, 17) ^ pclmulqdq(v21, v123, 17) ^ pclmulqdq(v20, v122, 17) ^ pclmulqdq(v28, v121, 17) ^ pclmulqdq(v27, v120, 17) ^ pclmulqdq(v35, v119, 17) ^ pclmulqdq(v34, v126, 17) ^ v_shuffle8x16(v127, v127, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_shuffle32x4(v130, v130, 2, 3, 0, 1) ^ pclmulqdq(v130, v129, 16));
    }
    if ((uint32_t)v9 != (uint32_t)v3) {
        v131 = (uint32_t)v3 & 0xfffffff0;
        if ((int32_t)v9 < v131) {
            v132 = v_add32x4(v6, *(uint128_u *)&g_146842560);
            v133 = a1 + 16;
            v134 = a1 + 32;
            v135 = a1 + 48;
            v136 = a1 + 64;
            v137 = a1 + 80;
            v138 = a1 + 96;
            v139 = a1 + 112;
            v140 = a1 + 128;
            v141 = a1 + 144;
            v142 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v6, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)v133), *(uint128_u *)v134), *(uint128_u *)v135), *(uint128_u *)v136), *(uint128_u *)v137), *(uint128_u *)v138), *(uint128_u *)v139), *(uint128_u *)v140), *(uint128_u *)v141);
            v143 = a1 + 160;
            v144 = *(uint128_u *)v143;
            v145 = a2 < 11;
            if (!v145) {
                v142 = aesenc(aesenc(v142, v144), *(uint128_u *)(a1 + 176));
                v144 = *(uint128_u *)(a1 + 192);
                if (a2 >= 13) {
                    v142 = aesenc(aesenc(v142, v144), *(uint128_u *)(a1 + 208));
                    v144 = *(uint128_u *)(a1 + 224);
                }
            }
            v146 = aesenclast(v142, v144) ^ *(uint128_u *)(a4 + v9);
            *(uint128_u *)(a3 + v9) = v146;
            v147 = v9;
            v148 = v4 ^ pshufb(v146, *(uint128_u *)&g_1468426a0);
            for (;;) {
                v149 = v147 + 16;
                if (v149 >= v131) break;
                v150 = (uint32_t)v149;
                v151 = v132;
                v152 = *(uint128_u *)(a4 + v150);
                v132 = v_add32x4(v151, *(uint128_u *)&g_146842560);
                v153 = pclmulqdq(v148, v8, 16) ^ pclmulqdq(v148, v8, 1);
                v154 = v_shuffle8x16(v153, v153, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v148, v8, 0);
                v155 = v_shuffle32x4(v154, v154, 2, 3, 0, 1) ^ pclmulqdq(v154, *(uint128_u *)&g_1468426c0, 16);
                v156 = pclmulqdq(v155, *(uint128_u *)&g_1468426c0, 16);
                v157 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v151, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)v133), *(uint128_u *)v134), *(uint128_u *)v135), *(uint128_u *)v136), *(uint128_u *)v137), *(uint128_u *)v138), *(uint128_u *)v139), *(uint128_u *)v140), *(uint128_u *)v141);
                v158 = *(uint128_u *)v143;
                if (v145) goto continue_b19;
                v157 = aesenc(aesenc(v157, v158), *(uint128_u *)(a1 + 176));
                v158 = *(uint128_u *)(a1 + 192);
                if (a2 >= 13) {
                    v157 = aesenc(aesenc(v157, v158), *(uint128_u *)(a1 + 208));
                    v158 = *(uint128_u *)(a1 + 224);
                }
            continue_b19:
                v159 = aesenclast(v157, v158) ^ v152;
                *(uint128_u *)(a3 + v150) = v159;
                v147 = v150;
                v148 = v_shuffle32x4(v155, v155, 2, 3, 0, 1) ^ (pclmulqdq(v148, v8, 17) ^ v_shuffle8x16(v153, v153, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ v156 ^ pshufb(v159, *(uint128_u *)&g_1468426a0);
            }
            v160 = pclmulqdq(v148, v8, 16) ^ pclmulqdq(v148, v8, 1);
            v161 = v_shuffle8x16(v160, v160, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v148, v8, 0);
            v162 = v_shuffle32x4(v161, v161, 2, 3, 0, 1) ^ pclmulqdq(v161, *(uint128_u *)&g_1468426c0, 16);
            v4 = pclmulqdq(v148, v8, 17) ^ v_shuffle8x16(v160, v160, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v162, v162, 2, 3, 0, 1) ^ pclmulqdq(v162, *(uint128_u *)&g_1468426c0, 16);
            v6 = v132;
        }
    }
    *(uint128_u *)v2 = v4;
    *(uint128_u *)v1 = v6;
    return a1;
}

void sub_14565db2e(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint32_t v10;
    uint128_t local_40;

    v1 = *(uint128_u *)a6;
    v2 = v_lshr64x2(v1, 63);
    v3 = (v_ashr32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v1, 1) | v_shuffle8x16(v2, v2, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v4 = v_shuffle64x2((uint128_t)(a4 << 3), (uint128_t)((uint64_t)a5 << 3), 0, 2) ^ *(uint128_u *)a1;
    v5 = pclmulqdq(v4, v3, 16) ^ pclmulqdq(v4, v3, 1);
    v6 = v_shuffle8x16(v5, v5, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v4, v3, 0);
    v7 = v_shuffle32x4(v6, v6, 2, 3, 0, 1) ^ pclmulqdq(v6, *(uint128_u *)&g_1468426c0, 16);
    v8 = pshufb(pclmulqdq(v4, v3, 17) ^ v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ pclmulqdq(v7, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ *(uint128_u *)a7;
    if (a3 != 16) {
        local_40 = v8;
        v9 = 0;
        for (;;) {
            *(uint8_t *)(a2 + v9) = *(uint8_t *)((void *)&local_40 + v9);
            v10 = (uint32_t)v9 + 1;
            if (v10 == a3) {
                return;
            }
            v9 = v10;
        }
    }
    *(uint128_u *)a2 = v8;
    return;
}

void *sub_14565dc43(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v43, *v46, *v49, *v52, *v55, *v58, *v61;
    int32_t v3, v87, v88;
    uint128_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v39, v40, v41, v42, v44, v45, v47,
        v48, v50, v51, v53, v54, v56, v57, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89, v90, v91, v92,
        v93, v94, v95, v96, v97;
    uint64_t v9, v35, v36, v37;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_u *)v2;
    v5 = *(uint128_u *)a7;
    v6 = *(uint128_u *)v1;
    v7 = v_lshr64x2(v5, 63);
    v8 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v9 = 0;
    } else {
        v10 = *(uint128_u *)&g_1468426c0;
        v11 = pclmulqdq(v8, v8, 0);
        v12 = v_shuffle32x4(v11, v11, 2, 3, 0, 1) ^ pclmulqdq(v11, v10, 16);
        v13 = pclmulqdq(v8, v8, 17) ^ (v_shuffle32x4(v12, v12, 2, 3, 0, 1) ^ pclmulqdq(v12, v10, 16));
        v14 = pclmulqdq(v13, v13, 0);
        v15 = pclmulqdq(v13, v8, 16) ^ pclmulqdq(v13, v8, 1);
        v16 = v_shuffle8x16(v15, v15, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v13, v8, 0);
        v17 = v_shuffle32x4(v16, v16, 2, 3, 0, 1) ^ pclmulqdq(v16, v10, 16);
        v18 = v_shuffle32x4(v14, v14, 2, 3, 0, 1) ^ pclmulqdq(v14, v10, 16);
        v19 = v_shuffle32x4(v18, v18, 2, 3, 0, 1) ^ pclmulqdq(v18, v10, 16) ^ pclmulqdq(v13, v13, 17);
        v20 = v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ (pclmulqdq(v13, v8, 17) ^ v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v17, v10, 16);
        v21 = pclmulqdq(v20, v20, 0);
        v22 = pclmulqdq(v20, v13, 16) ^ pclmulqdq(v20, v13, 1);
        v23 = v_shuffle8x16(v22, v22, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v20, v13, 0);
        v24 = v_shuffle32x4(v23, v23, 2, 3, 0, 1) ^ pclmulqdq(v23, v10, 16);
        v25 = v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ pclmulqdq(v21, v10, 16);
        v26 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ pclmulqdq(v25, v10, 16) ^ pclmulqdq(v20, v20, 17);
        v27 = v_shuffle32x4(v24, v24, 2, 3, 0, 1) ^ (pclmulqdq(v20, v13, 17) ^ v_shuffle8x16(v22, v22, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v24, v10, 16);
        v28 = pclmulqdq(v19, v19, 0);
        v29 = pclmulqdq(v19, v20, 16) ^ pclmulqdq(v19, v20, 1);
        v30 = v_shuffle8x16(v29, v29, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v19, v20, 0);
        v31 = v_shuffle32x4(v30, v30, 2, 3, 0, 1) ^ pclmulqdq(v30, v10, 16);
        v32 = v_shuffle32x4(v28, v28, 2, 3, 0, 1) ^ pclmulqdq(v28, v10, 16);
        v33 = v_shuffle32x4(v32, v32, 2, 3, 0, 1) ^ pclmulqdq(v32, v10, 16) ^ pclmulqdq(v19, v19, 17);
        v34 = v_shuffle32x4(v31, v31, 2, 3, 0, 1) ^ (pclmulqdq(v19, v20, 17) ^ v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v31, v10, 16);
        v35 = 0;
        do {
            v36 = a4 + v35;
            v37 = a3 + v35;
            v38 = *(uint128_u *)&g_146842680;
            v39 = v_add32x4(v6, *(uint128_u *)&g_146842640);
            v40 = *(uint128_u *)a1;
            v41 = *(uint128_u *)(a1 + 16);
            v42 = pshufb(*(uint128_u *)v36, *(uint128_u *)&g_1468426a0) ^ v4;
            v43 = (void *)(v36 + 16);
            v44 = pshufb(*(uint128_u *)v43, *(uint128_u *)&g_1468426a0);
            v45 = *(uint128_u *)(a1 + 32);
            v46 = (void *)(v36 + 32);
            v47 = pshufb(*(uint128_u *)v46, *(uint128_u *)&g_1468426a0);
            v48 = *(uint128_u *)(a1 + 48);
            v49 = (void *)(v36 + 48);
            v50 = pshufb(*(uint128_u *)v49, *(uint128_u *)&g_1468426a0);
            v51 = *(uint128_u *)(a1 + 64);
            v52 = (void *)(v36 + 64);
            v53 = pshufb(*(uint128_u *)v52, *(uint128_u *)&g_1468426a0);
            v54 = *(uint128_u *)(a1 + 80);
            v55 = (void *)(v36 + 80);
            v56 = pshufb(*(uint128_u *)v55, *(uint128_u *)&g_1468426a0);
            v57 = *(uint128_u *)(a1 + 96);
            v58 = (void *)(v36 + 96);
            v59 = pshufb(*(uint128_u *)v58, *(uint128_u *)&g_1468426a0);
            v60 = *(uint128_u *)(a1 + 112);
            v61 = (void *)(v36 + 112);
            v62 = pshufb(*(uint128_u *)v61, *(uint128_u *)&g_1468426a0);
            v63 = pclmulqdq(v42, v33, 16) ^ pclmulqdq(v42, v33, 1) ^ pclmulqdq(v44, v34, 16) ^ pclmulqdq(v44, v34, 1) ^ pclmulqdq(v47, v26, 16) ^ pclmulqdq(v47, v26, 1) ^ pclmulqdq(v50, v27, 16) ^ pclmulqdq(v50, v27, 1) ^ pclmulqdq(v53, v19, 16) ^ pclmulqdq(v53, v19, 1) ^ pclmulqdq(v56, v20, 16) ^ pclmulqdq(v56, v20, 1) ^ pclmulqdq(v59, v13, 16);
            v64 = *(uint128_u *)(a1 + 128);
            v65 = v63 ^ pclmulqdq(v59, v13, 1) ^ pclmulqdq(v62, v8, 16) ^ pclmulqdq(v62, v8, 1);
            v66 = *(uint128_u *)(a1 + 144);
            v67 = *(uint128_u *)&g_1468426c0;
            v68 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v6, v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v69 = pclmulqdq(v42, v33, 0) ^ pclmulqdq(v44, v34, 0) ^ pclmulqdq(v47, v26, 0) ^ pclmulqdq(v50, v27, 0) ^ pclmulqdq(v53, v19, 0) ^ pclmulqdq(v56, v20, 0) ^ pclmulqdq(v59, v13, 0) ^ pclmulqdq(v62, v8, 0) ^ v_shuffle8x16(v65, v65, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v70 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842560), v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v71 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842580), v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v72 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425a0), v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v73 = v_shuffle32x4(v69, v69, 2, 3, 0, 1) ^ pclmulqdq(v69, v67, 16);
            v74 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425c0), v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v75 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425e0), v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v76 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842600), v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v4 = v_shuffle32x4(v73, v73, 2, 3, 0, 1) ^ pclmulqdq(v73, v67, 16) ^ (pclmulqdq(v42, v33, 17) ^ pclmulqdq(v44, v34, 17) ^ pclmulqdq(v47, v26, 17) ^ pclmulqdq(v50, v27, 17) ^ pclmulqdq(v53, v19, 17) ^ pclmulqdq(v56, v20, 17) ^ pclmulqdq(v59, v13, 17) ^ pclmulqdq(v62, v8, 17) ^ v_shuffle8x16(v65, v65, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v77 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842620), v38) ^ v40, v41), v45), v48), v51), v54), v57), v60), v64), v66);
            v78 = *(uint128_u *)(a1 + 160);
            if (a2 < 11) goto continue_b5;
            v79 = *(uint128_u *)(a1 + 176);
            v68 = aesenc(aesenc(v68, v78), v79);
            v70 = aesenc(aesenc(v70, v78), v79);
            v71 = aesenc(aesenc(v71, v78), v79);
            v72 = aesenc(aesenc(v72, v78), v79);
            v74 = aesenc(aesenc(v74, v78), v79);
            v75 = aesenc(aesenc(v75, v78), v79);
            v76 = aesenc(aesenc(v76, v78), v79);
            v77 = aesenc(aesenc(v77, v78), v79);
            v78 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v80 = *(uint128_u *)(a1 + 208);
                v68 = aesenc(aesenc(v68, v78), v80);
                v70 = aesenc(aesenc(v70, v78), v80);
                v71 = aesenc(aesenc(v71, v78), v80);
                v72 = aesenc(aesenc(v72, v78), v80);
                v74 = aesenc(aesenc(v74, v78), v80);
                v75 = aesenc(aesenc(v75, v78), v80);
                v76 = aesenc(aesenc(v76, v78), v80);
                v77 = aesenc(aesenc(v77, v78), v80);
                v78 = *(uint128_u *)(a1 + 224);
            }
        continue_b5:
            v81 = aesenclast(v70, v78) ^ *(uint128_u *)v43;
            v82 = aesenclast(v71, v78) ^ *(uint128_u *)v46;
            v83 = aesenclast(v72, v78) ^ *(uint128_u *)v49;
            *(uint128_u *)v37 = aesenclast(v68, v78) ^ *(uint128_u *)v36;
            *(uint128_u *)(v37 + 16) = v81;
            *(uint128_u *)(v37 + 32) = v82;
            *(uint128_u *)(v37 + 48) = v83;
            v84 = aesenclast(v75, v78) ^ *(uint128_u *)v55;
            v85 = aesenclast(v76, v78) ^ *(uint128_u *)v58;
            v86 = aesenclast(v77, v78) ^ *(uint128_u *)v61;
            *(uint128_u *)(v37 + 64) = aesenclast(v74, v78) ^ *(uint128_u *)v52;
            *(uint128_u *)(v37 + 80) = v84;
            *(uint128_u *)(v37 + 96) = v85;
            *(uint128_u *)(v37 + 112) = v86;
            v87 = (uint32_t)v35 + 128;
            v35 = (uint32_t)v87;
            v6 = v39;
        } while (v87 < (int32_t)((uint32_t)v3 & 0xffffff80));
        v9 = (uint32_t)v87;
        v6 = v39;
    }
    if ((int32_t)v9 < v3) {
        v88 = v9;
        while (v88 < (int32_t)((uint32_t)v3 & 0xfffffff0)) {
            v89 = v6;
            v90 = *(uint128_u *)(a4 + v9);
            v6 = v_add32x4(v89, *(uint128_u *)&g_146842560);
            v91 = pshufb(v90, *(uint128_u *)&g_1468426a0) ^ v4;
            v92 = pclmulqdq(v91, v8, 16) ^ pclmulqdq(v91, v8, 1);
            v93 = v_shuffle8x16(v92, v92, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v91, v8, 0);
            v94 = v_shuffle32x4(v93, v93, 2, 3, 0, 1) ^ pclmulqdq(v93, *(uint128_u *)&g_1468426c0, 16);
            v95 = pclmulqdq(v94, *(uint128_u *)&g_1468426c0, 16);
            v96 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v89, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
            v97 = *(uint128_u *)(a1 + 160);
            if (a2 < 11) goto continue_b12;
            v96 = aesenc(aesenc(v96, v97), *(uint128_u *)(a1 + 176));
            v97 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v96 = aesenc(aesenc(v96, v97), *(uint128_u *)(a1 + 208));
                v97 = *(uint128_u *)(a1 + 224);
            }
        continue_b12:
            *(uint128_u *)(a3 + v9) = aesenclast(v96, v97) ^ v90;
            v88 = (uint32_t)v9 + 16;
            v4 = v_shuffle32x4(v94, v94, 2, 3, 0, 1) ^ (pclmulqdq(v91, v8, 17) ^ v_shuffle8x16(v92, v92, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ v95;
            v9 = (uint32_t)v88;
        }
    }
    *(uint128_u *)v2 = v4;
    *(uint128_u *)v1 = v6;
    return a1;
}
