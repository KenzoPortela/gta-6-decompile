#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201bef0.h"
#include "unsorted/140301860.h"
#include "unsorted/144f917a0.h"

void sub_14201bef0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v12, v14, v23, v35, v37, v39, v44, v46, v55, v57, v67, v68,
        v71, v80, v81, v89, v91, v99, v100, v102, v103, v113, v114, v115, v116, v127, v128, v138, v139,
        v140, v148, v151, v159, v161, v169, v171, v172, v180, v182, v190, v192, v200, v201, v210, v211,
        v219, v221, v229, v231, v239, v247, v248, v256, v265, v273, v281, v283, v291, v300, v301, v302,
        v304, v305, v306, v307, v309, v310, v313, v314, v323;
    int64_t v2, v8, v22, v32, v38, v40, v41, v42, v43, v56, v66, v70;
    void *v3, *v4, *v13, *v21, *v24, *v31, *v33, *v34, *v36, *v45, *v47, *v54, *v58, *v65, *v69, *v72,
        *v79, *v82, *v90, *v92, *v98, *v101, *v104, *v111, *v112, *v117, *v124, *v125, *v126, *v129, *v136,
        *v137, *v141, *v149, *v150, *v152, *v160, *v162, *v170, *v173, *v181, *v183, *v191, *v193, *v202,
        *v209, *v212, *v220, *v228, *v230, *v232, *v240, *v249, *v257, *v264, *v266, *v274, *v282, *v284,
        *v292, *v299, *v303, *v308, *v311, *v312, *v321, *v322, *v330, *v331;
    uint128_t v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30, v48, v49, v50, v51, v52, v53,
        v59, v60, v61, v62, v63, v64, v73, v74, v75, v76, v77, v78, v83, v84, v85, v86, v87, v88, v93,
        v94, v95, v96, v105, v106, v107, v108, v109, v110, v118, v119, v120, v121, v122, v123, v130, v131,
        v132, v133, v134, v135, v142, v143, v144, v145, v146, v147, v153, v154, v155, v156, v157, v158,
        v163, v164, v165, v166, v167, v168, v174, v175, v176, v177, v178, v179, v184, v185, v186, v187,
        v188, v189, v194, v195, v196, v197, v198, v199, v203, v204, v205, v206, v207, v208, v213, v214,
        v215, v216, v217, v218, v222, v223, v224, v225, v226, v227, v233, v234, v235, v236, v237, v238,
        v241, v242, v243, v244, v245, v246, v250, v251, v252, v253, v254, v255, v258, v259, v260, v261,
        v262, v263, v267, v268, v269, v270, v271, v272, v275, v276, v277, v278, v279, v280, v285, v286,
        v287, v288, v289, v290, v293, v294, v295, v296, v297, v298, v315, v316, v317, v318, v319, v320,
        v324, v325, v326, v327, v328, v329;
    float v97;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        *(uint64_u *)&local_a8[32] = a3;
        local_c8 = (uint64_t)a1;
        *(ptr_u *)&local_a8[40] = a2;
        for (;;) {
            local_c0 = (uint64_t)a4;
            *(ptr_u *)&local_a8[16] = a2;
            v2 = *(uint64_u *)&local_a8[32];
            *(uint64_u *)&local_a8[48] = v1 >> 4;
            if (v2 < 1) {
                v3 = (void *)local_c8;
                v4 = (void *)local_c0;
                v5 = v1 >> 3;
                v6 = v5 - 1;
                *(uint64_u *)&local_a8[24] = v5;
                *(uint64_u *)&local_a8[56] = v6;
                v7 = v6 >> 1;
                do {
                    v8 = *(uint64_u *)&local_a8[48];
                    v9 = *(uint64_u *)(local_c8 + (v8 << 3) - 8);
                    v10 = v8 - 1;
                    *(uint64_u *)&local_a8[32] = v8;
                    *(uint64_u *)&local_a8[48] = v10;
                    *(uint64_u *)&local_a8[40] = v9;
                    if (v8 <= (int64_t)v7) {
                        v11 = *(uint64_u *)&local_a8[48];
                        do {
                            v12 = v11 << 1;
                            v13 = v3 + (v11 << 4);
                            v14 = *(uint64_u *)(v13 + 8);
                            sub_144f92060(*(uint64_u *)(v13 + 16), &local_b8);
                            v15 = v_fsub32x4(local_b8, *(uint128_u *)v4);
                            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            sub_144f92060(v14, local_a8);
                            v18 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v4);
                            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v10 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) ? v12 + 2 : v12 + 1;
                            *(uint64_u *)(v3 + (v11 << 3)) = *(uint64_u *)(v3 + (v10 << 3));
                            v11 = v10;
                        } while (v11 < v7);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                        v21 = (void *)local_c8;
                        v10 = *(uint64_u *)&local_a8[56];
                        *(uint64_u *)(v21 + (v7 << 3)) = *(uint64_u *)(v21 + (*(uint64_u *)&local_a8[24] << 3) - 8);
                    }
                    if ((int64_t)v10 >= *(int64_u *)&local_a8[32]) {
                        for (;;) {
                            v22 = (int64_t)(v10 - 1) >> 1;
                            v23 = v22 << 3;
                            sub_144f92060(*(uint64_u *)(local_c8 + v23), &local_b8);
                            v24 = (void *)local_c0;
                            v25 = v_fsub32x4(local_b8, *(uint128_u *)v24);
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            sub_144f92060(*(uint64_u *)&local_a8[40], local_a8);
                            v28 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v24);
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) break;
                            v31 = (void *)local_c8;
                            *(uint64_u *)(v31 + (v10 << 3)) = *(uint64_u *)(v31 + v23);
                            if (v22 < *(int64_u *)&local_a8[32]) {
                                v10 = v22;
                                goto continue_b89;
                            }
                            v10 = v22;
                        }
                    }
                continue_b89:
                    v32 = *(uint64_u *)&local_a8[32];
                    *(uint64_u *)(local_c8 + (v10 << 3)) = *(uint64_u *)&local_a8[40];
                } while (v32 > 1);
                v33 = *(ptr_u *)&local_a8[16];
                if ((int64_t)((uint64_t)v33 - local_c8) < 9) {
                    return;
                }
                v34 = (void *)local_c8;
                do {
                    v35 = local_c8;
                    v36 = v33 - 8;
                    v37 = *(uint64_u *)v35;
                    *(uint64_u *)&local_a8[32] = *(uint64_u *)v36;
                    *(uint64_u *)v36 = v37;
                    *(ptr_u *)&local_a8[16] = v36;
                    v38 = (uint64_t)v36 - v35;
                    *(uint64_u *)&local_a8[40] = v38;
                    v39 = v38 >> 3;
                    v40 = v39 - 1;
                    *(uint64_u *)&local_a8[48] = v39;
                    *(uint64_u *)&local_a8[24] = v40;
                    v41 = v40 >> 1;
                    if (v41 < 1) {
                        v42 = 0;
                    } else {
                        v43 = 0;
                        do {
                            v44 = v43 << 1;
                            v45 = v34 + (v43 << 4);
                            v46 = *(uint64_u *)(v45 + 8);
                            sub_144f92060(*(uint64_u *)(v45 + 16), &local_b8);
                            v47 = (void *)local_c0;
                            v48 = v_fsub32x4(local_b8, *(uint128_u *)v47);
                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            sub_144f92060(v46, local_a8);
                            v51 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v47);
                            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            v42 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) ? v44 + 2 : v44 + 1;
                            *(uint64_u *)(v34 + (v43 << 3)) = *(uint64_u *)(v34 + (v42 << 3));
                            v43 = v42;
                        } while (v43 < v41);
                    }
                    if ((*(uint8_t *)&local_a8[40] & 8) == 0 && v42 == v41) {
                        v54 = (void *)local_c8;
                        v42 = *(uint64_u *)&local_a8[24];
                        *(uint64_u *)(v54 + (v41 << 3)) = *(uint64_u *)(v54 + (*(uint64_u *)&local_a8[48] << 3) - 8);
                    }
                    if (v42 < 1) goto continue_b107;
                    for (;;) {
                        v55 = v42 - 1;
                        v56 = v55 >> 1;
                        v57 = v56 << 3;
                        sub_144f92060(*(uint64_u *)(local_c8 + v57), &local_b8);
                        v58 = (void *)local_c0;
                        v59 = v_fsub32x4(local_b8, *(uint128_u *)v58);
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        sub_144f92060(*(uint64_u *)&local_a8[32], local_a8);
                        v62 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v58);
                        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))))) break;
                        v65 = (void *)local_c8;
                        *(uint64_u *)(v65 + (v42 << 3)) = *(uint64_u *)(v65 + v57);
                        if (v55 <= 1) {
                            v42 = 0;
                            break;
                        }
                        v42 = v56;
                    }
                continue_b107:
                    v66 = *(uint64_u *)&local_a8[40];
                    *(uint64_u *)(local_c8 + (v42 << 3)) = *(uint64_u *)&local_a8[32];
                    v33 = *(ptr_u *)&local_a8[16];
                } while (v66 > 8);
                return;
            }
            v67 = local_c8;
            v68 = *(uint64_u *)&local_a8[16] - 8;
            v69 = (void *)(v67 + (*(uint64_u *)&local_a8[48] << 3));
            v70 = (int64_t)(v68 - v67) >> 3;
            if (v70 < 41) {
                v71 = *(uint64_u *)local_c8;
                sub_144f92060(*(uint64_u *)v69, &local_b8);
                v72 = (void *)local_c0;
                v73 = v_fsub32x4(local_b8, *(uint128_u *)v72);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                sub_144f92060(v71, local_a8);
                v76 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v72);
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
                    v79 = (void *)local_c8;
                    v80 = *(uint64_u *)v69;
                    *(uint64_u *)v69 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v80;
                }
                v81 = *(uint64_u *)v69;
                sub_144f92060(*(uint64_u *)v68, &local_b8);
                v82 = (void *)local_c0;
                v83 = v_fsub32x4(local_b8, *(uint128_u *)v82);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                sub_144f92060(v81, local_a8);
                v86 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v82);
                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))))) goto L_b36;
                v89 = *(uint64_u *)v68;
                v90 = (void *)local_c8;
                *(uint64_u *)v68 = *(uint64_u *)v69;
                *(uint64_u *)v69 = v89;
                v91 = *(uint64_u *)v90;
                sub_144f92060(v89, &local_b8);
                v92 = (void *)local_c0;
                v93 = v_fsub32x4(local_b8, *(uint128_u *)v92);
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                sub_144f92060(v91, local_a8);
                v96 = *(uint128_t *)local_a8;
                *(ptr_u *)&local_a8[24] = v90;
                v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
            } else {
                v98 = (void *)local_c8;
                v99 = v70 + 1;
                v100 = v99 & 0xfffffffffffffff8;
                v101 = v98 + v100;
                v102 = *(uint64_u *)v98;
                v103 = *(uint64_u *)v101;
                *(ptr_u *)&local_a8[24] = v101;
                sub_144f92060(v103, &local_b8);
                v104 = (void *)local_c0;
                v105 = v_fsub32x4(local_b8, *(uint128_u *)v104);
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                sub_144f92060(v102, local_a8);
                v108 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v104);
                v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)))) {
                    v111 = *(ptr_u *)&local_a8[24];
                    v112 = (void *)local_c8;
                    v113 = *(uint64_u *)v111;
                    *(uint64_u *)v111 = *(uint64_u *)v112;
                    *(uint64_u *)v112 = v113;
                }
                v114 = v99 >> 3;
                v115 = v114 << 4;
                v116 = *(uint64_u *)*(uint64_u *)&local_a8[24];
                sub_144f92060(*(uint64_u *)(local_c8 + v115), &local_b8);
                v117 = (void *)local_c0;
                v118 = v_fsub32x4(local_b8, *(uint128_u *)v117);
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                sub_144f92060(v116, local_a8);
                v121 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v117);
                v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
                    v124 = (void *)local_c8;
                    v125 = *(ptr_u *)&local_a8[24];
                    v126 = v124 + v115;
                    v127 = *(uint64_u *)v126;
                    *(uint64_u *)v126 = *(uint64_u *)v125;
                    *(uint64_u *)v125 = v127;
                    v128 = *(uint64_u *)v124;
                    sub_144f92060(v127, &local_b8);
                    v129 = (void *)local_c0;
                    v130 = v_fsub32x4(local_b8, *(uint128_u *)v129);
                    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    sub_144f92060(v128, local_a8);
                    v133 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v129);
                    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)))) {
                        v136 = *(ptr_u *)&local_a8[24];
                        v137 = (void *)local_c8;
                        v138 = *(uint64_u *)v136;
                        *(uint64_u *)v136 = *(uint64_u *)v137;
                        *(uint64_u *)v137 = v138;
                    }
                }
                v139 = -v114;
                v140 = *(uint64_u *)(v69 - v100);
                sub_144f92060(*(uint64_u *)v69, &local_b8);
                v141 = (void *)local_c0;
                v142 = v_fsub32x4(local_b8, *(uint128_u *)v141);
                v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                sub_144f92060(v140, local_a8);
                v145 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v141);
                v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)))) {
                    v148 = *(uint64_u *)v69;
                    v149 = v69 + (v139 << 3);
                    *(uint64_u *)v69 = *(uint64_u *)v149;
                    *(uint64_u *)v149 = v148;
                }
                v150 = v69 + v100;
                v151 = *(uint64_u *)v69;
                sub_144f92060(*(uint64_u *)v150, &local_b8);
                v152 = (void *)local_c0;
                v153 = v_fsub32x4(local_b8, *(uint128_u *)v152);
                v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                sub_144f92060(v151, local_a8);
                v156 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v152);
                v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)))) {
                    v159 = *(uint64_u *)v150;
                    *(uint64_u *)v150 = *(uint64_u *)v69;
                    *(uint64_u *)v69 = v159;
                    v160 = v69 + (v139 << 3);
                    v161 = *(uint64_u *)v160;
                    sub_144f92060(v159, &local_b8);
                    v162 = (void *)local_c0;
                    v163 = v_fsub32x4(local_b8, *(uint128_u *)v162);
                    v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                    sub_144f92060(v161, local_a8);
                    v166 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v162);
                    v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)))) {
                        v169 = *(uint64_u *)v69;
                        *(uint64_u *)v69 = *(uint64_u *)v160;
                        *(uint64_u *)v160 = v169;
                    }
                }
                v170 = (void *)(v68 + (v139 << 3));
                v171 = -(v114 << 1);
                v172 = *(uint64_u *)(v68 - v115);
                sub_144f92060(*(uint64_u *)v170, &local_b8);
                v173 = (void *)local_c0;
                v174 = v_fsub32x4(local_b8, *(uint128_u *)v173);
                v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                sub_144f92060(v172, local_a8);
                v177 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v173);
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)))) {
                    v180 = *(uint64_u *)v170;
                    v181 = (void *)(v68 + (v171 << 3));
                    *(uint64_u *)v170 = *(uint64_u *)v181;
                    *(uint64_u *)v181 = v180;
                }
                v182 = *(uint64_u *)v170;
                sub_144f92060(*(uint64_u *)v68, &local_b8);
                v183 = (void *)local_c0;
                v184 = v_fsub32x4(local_b8, *(uint128_u *)v183);
                v185 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
                v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                sub_144f92060(v182, local_a8);
                v187 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v183);
                v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7)))) {
                    v190 = *(uint64_u *)v68;
                    *(uint64_u *)v68 = *(uint64_u *)v170;
                    *(uint64_u *)v170 = v190;
                    v191 = (void *)(v68 + (v171 << 3));
                    v192 = *(uint64_u *)v191;
                    sub_144f92060(v190, &local_b8);
                    v193 = (void *)local_c0;
                    v194 = v_fsub32x4(local_b8, *(uint128_u *)v193);
                    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    sub_144f92060(v192, local_a8);
                    v197 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v193);
                    v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)))) {
                        v200 = *(uint64_u *)v170;
                        *(uint64_u *)v170 = *(uint64_u *)v191;
                        *(uint64_u *)v191 = v200;
                    }
                }
                v201 = *(uint64_u *)*(uint64_u *)&local_a8[24];
                sub_144f92060(*(uint64_u *)v69, &local_b8);
                v202 = (void *)local_c0;
                v203 = v_fsub32x4(local_b8, *(uint128_u *)v202);
                v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                sub_144f92060(v201, local_a8);
                v206 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v202);
                v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)))) {
                    v209 = *(ptr_u *)&local_a8[24];
                    v210 = *(uint64_u *)v69;
                    *(uint64_u *)v69 = *(uint64_u *)v209;
                    *(uint64_u *)v209 = v210;
                }
                v211 = *(uint64_u *)v69;
                sub_144f92060(*(uint64_u *)v170, &local_b8);
                v212 = (void *)local_c0;
                v213 = v_fsub32x4(local_b8, *(uint128_u *)v212);
                v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                sub_144f92060(v211, local_a8);
                v216 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v212);
                v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7))))) goto L_b36;
                v219 = *(uint64_u *)v170;
                v220 = *(ptr_u *)&local_a8[24];
                *(uint64_u *)v170 = *(uint64_u *)v69;
                *(uint64_u *)v69 = v219;
                v221 = *(uint64_u *)v220;
                sub_144f92060(v219, &local_b8);
                v92 = (void *)local_c0;
                v222 = v_fsub32x4(local_b8, *(uint128_u *)v92);
                v223 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                sub_144f92060(v221, local_a8);
                v96 = *(uint128_t *)local_a8;
                v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7)));
            }
            v225 = v_fsub32x4(v96, *(uint128_u *)v92);
            v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
            v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))) > v97) {
                v228 = *(ptr_u *)&local_a8[24];
                v229 = *(uint64_u *)v69;
                *(uint64_u *)v69 = *(uint64_u *)v228;
                *(uint64_u *)v228 = v229;
            }
        L_b36:
            while ((uint64_t)v69 > local_c8) {
                v230 = v69 - 8;
                v231 = *(uint64_u *)v69;
                sub_144f92060(*(uint64_u *)v230, &local_b8);
                v232 = (void *)local_c0;
                v233 = v_fsub32x4(local_b8, *(uint128_u *)v232);
                v234 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
                v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                sub_144f92060(v231, local_a8);
                v236 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v232);
                v237 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
                v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7)))) break;
                v239 = *(uint64_u *)v230;
                sub_144f92060(*(uint64_u *)v69, &local_b8);
                v240 = (void *)local_c0;
                v241 = v_fsub32x4(local_b8, *(uint128_u *)v240);
                v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                sub_144f92060(v239, local_a8);
                v244 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v240);
                v245 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
                v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7)))) break;
                v69 = v230;
            }
            v247 = local_c8 + (*(uint64_u *)&local_a8[48] << 3) + 8;
            while (v247 < *(uint64_u *)&local_a8[16]) {
                v248 = *(uint64_u *)v69;
                sub_144f92060(*(uint64_u *)v247, &local_b8);
                v249 = (void *)local_c0;
                v250 = v_fsub32x4(local_b8, *(uint128_u *)v249);
                v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                sub_144f92060(v248, local_a8);
                v253 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v249);
                v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7)))) break;
                v256 = *(uint64_u *)v247;
                sub_144f92060(*(uint64_u *)v69, &local_b8);
                v257 = (void *)local_c0;
                v258 = v_fsub32x4(local_b8, *(uint128_u *)v257);
                v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                sub_144f92060(v256, local_a8);
                v261 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v257);
                v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
                v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7)))) break;
                v247 = v247 + 8;
            }
            a1 = (void *)v247;
            v264 = v69;
            for (;;) {
                if (v247 < *(uint64_u *)&local_a8[16]) {
                    v265 = *(uint64_u *)v247;
                    sub_144f92060(*(uint64_u *)v69, &local_b8);
                    v266 = (void *)local_c0;
                    v267 = v_fsub32x4(local_b8, *(uint128_u *)v266);
                    v268 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
                    v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                    sub_144f92060(v265, local_a8);
                    v270 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v266);
                    v271 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
                    v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7))))) {
                        v273 = *(uint64_u *)v69;
                        sub_144f92060(*(uint64_u *)v247, &local_b8);
                        v274 = (void *)local_c0;
                        v275 = v_fsub32x4(local_b8, *(uint128_u *)v274);
                        v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
                        v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                        sub_144f92060(v273, local_a8);
                        v278 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v274);
                        v279 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
                        v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7)))) goto L_b51;
                        if (v247 != (uint64_t)a1) {
                            v281 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = *(uint64_u *)v247;
                            *(uint64_u *)v247 = v281;
                        }
                        a1 = a1 + 8;
                    }
                    v247 = v247 + 8;
                    continue;
                }
            L_b51:
                if ((uint64_t)v264 <= local_c8) {
                    v282 = v264;
                } else {
                    do {
                        v283 = *(uint64_u *)v69;
                        v282 = v264 - 8;
                        sub_144f92060(*(uint64_u *)v282, &local_b8);
                        v284 = (void *)local_c0;
                        v285 = v_fsub32x4(local_b8, *(uint128_u *)v284);
                        v286 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                        v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                        sub_144f92060(v283, local_a8);
                        v288 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v284);
                        v289 = v_shuffle32x4(v_fmul32x4(v288, v288), 0, 0, 1, 2, 7);
                        v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7))))) {
                            v291 = *(uint64_u *)v282;
                            sub_144f92060(*(uint64_u *)v69, &local_b8);
                            v292 = (void *)local_c0;
                            v293 = v_fsub32x4(local_b8, *(uint128_u *)v292);
                            v294 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
                            v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
                            sub_144f92060(v291, local_a8);
                            v296 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v292);
                            v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
                            v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7)))) {
                                v282 = v264;
                                goto L_b60;
                            }
                            v299 = v69 - 8;
                            if (v264 == v69) {
                                v69 = v299;
                            } else {
                                v300 = *(uint64_u *)v299;
                                *(uint64_u *)v299 = *(uint64_u *)v282;
                                *(uint64_u *)v282 = v300;
                                v69 = v299;
                            }
                        }
                        v264 = v282;
                    } while ((uint64_t)v264 > local_c8);
                }
            L_b60:
                if (v247 == *(uint64_u *)&local_a8[16] && (uint64_t)v282 == local_c8) break;
                if ((uint64_t)v282 == local_c8) {
                    if ((uint64_t)a1 != v247) {
                        v301 = *(uint64_u *)v69;
                        *(uint64_u *)v69 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v301;
                    }
                    v302 = *(uint64_u *)v69;
                    *(uint64_u *)v69 = *(uint64_u *)v247;
                    *(uint64_u *)v247 = v302;
                    v247 = v247 + 8;
                    v69 = v69 + 8;
                    a1 = a1 + 8;
                    v264 = v282;
                } else {
                    v264 = v282 - 8;
                    if (v247 == *(uint64_u *)&local_a8[16]) {
                        v303 = v69 - 8;
                        v304 = *(uint64_u *)v303;
                        if (v282 != v69) {
                            v305 = *(uint64_u *)v264;
                            *(uint64_u *)v264 = v304;
                            *(uint64_u *)v303 = v305;
                            v304 = v305;
                        }
                        a1 = a1 - 8;
                        *(uint64_u *)v303 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v304;
                        v69 = v303;
                    } else {
                        v306 = *(uint64_u *)v247;
                        *(uint64_u *)v247 = *(uint64_u *)v264;
                        *(uint64_u *)v264 = v306;
                        v247 = v247 + 8;
                    }
                }
            }
            v307 = *(uint64_u *)&local_a8[32];
            v308 = v69 - local_c8;
            v309 = *(uint64_u *)&local_a8[40];
            *(uint64_u *)&local_a8[32] = (v307 >> 2) + (v307 >> 1);
            if ((int64_t)v308 >= (int64_t)(v309 - (uint64_t)a1)) {
                sub_14201bef0(a1, *(uint64_u *)&local_a8[16], *(uint64_u *)&local_a8[32], local_c0);
                a1 = (void *)local_c8;
                *(ptr_u *)&local_a8[40] = v69;
                *(ptr_u *)&local_a8[16] = v69;
            } else {
                sub_14201bef0(local_c8, v69, *(uint64_u *)&local_a8[32], local_c0);
                v310 = *(uint64_u *)&local_a8[16];
                local_c8 = (uint64_t)a1;
                *(uint64_u *)&local_a8[40] = v310;
            }
            v1 = *(uint64_u *)&local_a8[40] - local_c8;
            a2 = *(ptr_u *)&local_a8[16];
            a4 = (void *)local_c0;
            if ((int64_t)v1 < 257) break;
        }
    }
    if (a1 == a2) {
        return;
    }
    v311 = a1 + 8;
    if (v311 == a2) {
        return;
    }
    *(ptr_u *)&local_a8[16] = a2;
    v312 = a1;
    do {
        v313 = *(uint64_u *)(v312 + 8);
        v314 = *(uint64_u *)a1;
        sub_144f92060(v313, &local_b8);
        v315 = v_fsub32x4(local_b8, *(uint128_u *)a4);
        v316 = v_shuffle32x4(v_fmul32x4(v315, v315), 0, 0, 1, 2, 7);
        v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
        sub_144f92060(v314, local_a8);
        v318 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)a4);
        v319 = v_shuffle32x4(v_fmul32x4(v318, v318), 0, 0, 1, 2, 7);
        v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7)))) {
            sub_140301860(a1, v311, v312 + 16);
            v321 = a1;
        } else {
            v321 = v311;
            for (;;) {
                v322 = v321 - 8;
                v323 = *(uint64_u *)v322;
                sub_144f92060(v313, &local_b8);
                v324 = v_fsub32x4(local_b8, *(uint128_u *)a4);
                v325 = v_shuffle32x4(v_fmul32x4(v324, v324), 0, 0, 1, 2, 7);
                v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                sub_144f92060(v323, local_a8);
                v327 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)a4);
                v328 = v_shuffle32x4(v_fmul32x4(v327, v327), 0, 0, 1, 2, 7);
                v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7))))) break;
                *(uint64_u *)v321 = *(uint64_u *)v322;
                v321 = v322;
            }
        }
        v330 = *(ptr_u *)&local_a8[16];
        v331 = v311 + 8;
        *(uint64_u *)v321 = v313;
        v312 = v311;
        v311 = v331;
    } while (v311 != v330);
    return;
}
