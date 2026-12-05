#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e44ba0.h"
#include "unsorted/14187f410.h"
#include "unsorted/14503ae80.h"

void sub_142e44ba0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v6, v10, v17, v19, v40, v42, v58, v63, v70, v72, v87, v91, v96, v98, v120, v122,
        v124, v128, v132, v142, v153, v164, v166, v182, v183, v208, v210, v226, v227, v250, v252, v268,
        v269, v293, v295, v311, v312, v348, v350;
    void *v2, *v3, *v11, *v14, *v16, *v34, *v38, *v64, *v67, *v69, *v88, *v94, *v113, *v114, *v125, *v129,
        *v136, *v138, *v140, *v146, *v154, *v157, *v161, *v196, *v197, *v198, *v200, *v203, *v243, *v245,
        *v283, *v286, *v288, *v326, *v331, *v336, *v337, *v338, *v340, *v342, *v343, *v345, *v364;
    int64_t v4, v8, v9, v36, v57, v59, v60, v61, v62, v92, v115;
    uint32_t v7, v12, v13, v33, v37, v55, v56, v65, v66, v86, v93, v112, v116, v117, v118, v119, v121,
        v123, v126, v127, v130, v131, v133, v134, v135, v137, v139, v141, v143, v144, v145, v147, v148,
        v149, v150, v151, v152, v156, v180, v195, v199, v202, v224, v240, v241, v242, v266, v281, v282,
        v284, v285, v309, v325, v327, v328, v329, v330, v332, v333, v334, v335, v339, v344, v363;
    uint8_t v15, v20, v21, v35, v41, v68, v73, v74, v89, v90, v97, v99, v155, v158, v165, v167, v168,
        v201, v204, v209, v211, v212, v244, v246, v251, v253, v254, v287, v289, v294, v296, v297, v341,
        v346, v349;
    float v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v39, v43, v44, v45, v47, v48, v49,
        v50, v51, v52, v53, v54, v71, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v95, v100,
        v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v160, v162, v163, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v181, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v205, v206, v207, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v225, v228, v229, v230, v232, v233, v234, v235, v236, v237, v238, v239, v247, v248,
        v249, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v267, v270, v271, v272,
        v273, v274, v275, v276, v277, v278, v279, v280, v290, v291, v292, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v310, v313, v314, v315, v317, v318, v319, v320, v321, v322,
        v323, v324, v347, v351, v352, v353, v355, v356, v357, v358, v359, v360, v361, v362;
    bool v46, v103, v159, v231, v316, v354;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a4 + 288;
        v3 = a2;
        do {
            local_100 = (uint64_t)a2;
            local_118 = (uint64_t)a1;
            v4 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 2) - 1;
                *(uint64_u *)local_110 = v5 >> 1;
                for (;;) {
                    v6 = v4 - 1;
                    v7 = *(uint32_u *)(a1 + (v4 << 2) - 4);
                    if (v4 > *(int64_u *)local_110) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v11 = a1 + (v9 << 3);
                            v12 = *(uint32_u *)(v11 + 4);
                            v13 = *(uint32_u *)(v11 + 8);
                            v14 = v2 + (uint64_t)v12 * 368;
                            v15 = *(uint8_t *)(v14 + 272);
                            v16 = v2 + (uint64_t)v13 * 368;
                            if (*(uint8_t *)(v16 + 272) != v15) {
                                v17 = (v10 & 0xffffffffffffff00) | v15;
                            } else {
                                v18 = *(float_u *)(v16 + 280) - *(float_u *)(v14 + 280);
                                v19 = sub_1418806e0(v16);
                                v20 = *(uint8_t *)(v16 + 216);
                                v17 = sub_1418806e0(v14);
                                if (20.0f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
                                    if (((uint8_t)v19 & (v20 ^ 1)) == 0) {
                                        v21 = (uint8_t)v17 & (*(uint8_t *)(v14 + 216) ^ 1);
                                        if (v21 != 0) {
                                            v17 = (v17 & 0xffffffffffffff00) | v21;
                                        } else {
                                            v22 = *(float_u *)(v14 + 312);
                                            v23 = *(float_u *)(v16 + 312);
                                            v24 = v23 - v22;
                                            v17 = (v17 & 0xffffffffffffff00) | (uint8_t)(v22 > v23);
                                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v23, 0.2f * v22))) goto L_b210;
                                        }
                                    }
                                }
                                v25 = *(float_u *)(v16 + 292);
                                v26 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25);
                                v27 = *(float_u *)(v14 + 292);
                                v28 = f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27);
                                if (f32_lessgreater(v26, v28)) {
                                    v17 = (v17 & 0xffffffffffffff00) | (uint8_t)(v28 > v26);
                                } else if (!f32_unordered(v26, v28)) {
                                    v29 = *(float_u *)(v16 + 296);
                                    v30 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000))), v29);
                                    v31 = *(float_u *)(v14 + 296);
                                    v32 = f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31);
                                    v33 = v32 > v30;
                                    v17 = f32_unordered(v30, v32) ? v33 : (f32_lessgreater(v30, v32) ? v33 : (uint32_t)(v13 < v12));
                                } else {
                                    v17 = (v17 & 0xffffffffffffff00) | (uint8_t)(v28 > v26);
                                }
                            }
                        L_b210:
                            if ((uint8_t)v17 != 0) {
                                v8 = v10 + 1;
                            } else {
                                v8 = v10 + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < *(int64_u *)local_110);
                    }
                    if (((uint8_t)v1 & 4) == 0 && (uint64_t)v8 == *(uint64_u *)local_110) {
                        *(uint32_u *)(a1 + (*(uint64_u *)local_110 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v5;
                    }
                    if (v8 < v4) goto continue_b236;
                    v34 = v2 + (uint64_t)v7 * 368;
                    v35 = *(uint8_t *)(v34 + 272);
                    do {
                        v36 = (v8 - 1) >> 1;
                        v37 = *(uint32_u *)(a1 + (v36 << 2));
                        v38 = v2 + (uint64_t)v37 * 368;
                        if (*(uint8_t *)(v38 + 272) != v35) {
                            if (v35 != 0) goto continue_b233;
                            goto continue_b236;
                        }
                        v39 = *(float_u *)(v38 + 280) - *(float_u *)(v34 + 280);
                        v40 = sub_1418806e0(v38);
                        v41 = *(uint8_t *)(v38 + 216);
                        v42 = sub_1418806e0(v34);
                        if (20.0f > f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39) && ((uint8_t)v40 & (v41 ^ 1)) == 0 && ((uint8_t)v42 & (*(uint8_t *)(v34 + 216) ^ 1)) == 0) {
                            v43 = *(float_u *)(v34 + 312);
                            v44 = *(float_u *)(v38 + 312);
                            v45 = v44 - v43;
                            if (f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v44, 0.2f * v43))) {
                                v46 = !(v43 > v44);
                                goto L_b232;
                            }
                        }
                        v47 = *(float_u *)(v38 + 292);
                        v48 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47);
                        v49 = *(float_u *)(v34 + 292);
                        v50 = f32_max_x86(as_f32(as_u32(v49) ^ 0x80000000), v49);
                        if (f32_lessgreater(v48, v50)) {
                            v46 = !(v50 > v48);
                        } else {
                            if (!f32_unordered(v48, v50)) {
                                v51 = *(float_u *)(v38 + 296);
                                v52 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v51) ^ u128(0x8000000080000000, 0x8000000080000000))), v51);
                                v53 = *(float_u *)(v34 + 296);
                                v54 = f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53);
                                v55 = v54 > v52;
                                if ((uint8_t)(f32_unordered(v52, v54) ? v55 : (f32_lessgreater(v52, v54) ? v55 : (uint32_t)(v37 < v7))) != 0) goto continue_b233;
                                goto continue_b236;
                            }
                            v46 = !(v50 > v48);
                        }
                    L_b232:
                        if (v46) goto continue_b236;
                    continue_b233:
                        *(uint32_u *)(a1 + (v8 << 2)) = v37;
                        v8 = v36;
                    } while (v8 >= v4);
                    v8 = v36;
                continue_b236:
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v4 > 1) {
                        v4 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v56 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v57 = (uint64_t)a2 - (uint64_t)a1;
                    v58 = v57 >> 2;
                    v59 = v58 - 1;
                    *(uint64_u *)local_110 = v58;
                    v60 = v59 >> 1;
                    if (v60 < 1) {
                        v61 = 0;
                    } else {
                        v62 = 0;
                        do {
                            v63 = v62 << 1;
                            v64 = a1 + (v62 << 3);
                            v65 = *(uint32_u *)(v64 + 4);
                            v66 = *(uint32_u *)(v64 + 8);
                            v67 = v2 + (uint64_t)v65 * 368;
                            v68 = *(uint8_t *)(v67 + 272);
                            v69 = v2 + (uint64_t)v66 * 368;
                            if (*(uint8_t *)(v69 + 272) != v68) {
                                v70 = (v63 & 0xffffffffffffff00) | v68;
                            } else {
                                v71 = *(float_u *)(v69 + 280) - *(float_u *)(v67 + 280);
                                v72 = sub_1418806e0(v69);
                                v73 = *(uint8_t *)(v69 + 216);
                                v70 = sub_1418806e0(v67);
                                if (20.0f > f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71) && ((uint8_t)v72 & (v73 ^ 1)) == 0) {
                                    v74 = (uint8_t)v70 & (*(uint8_t *)(v67 + 216) ^ 1);
                                    if (v74 != 0) {
                                        v70 = (v70 & 0xffffffffffffff00) | v74;
                                    } else {
                                        v75 = *(float_u *)(v67 + 312);
                                        v76 = *(float_u *)(v69 + 312);
                                        v77 = v76 - v75;
                                        v70 = (v70 & 0xffffffffffffff00) | (uint8_t)(v75 > v76);
                                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v77) ^ u128(0x8000000080000000, 0x8000000080000000))), v77) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v76, 0.2f * v75))) goto L_b249;
                                    }
                                }
                                v78 = *(float_u *)(v69 + 292);
                                v79 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v78) ^ u128(0x8000000080000000, 0x8000000080000000))), v78);
                                v80 = *(float_u *)(v67 + 292);
                                v81 = f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80);
                                if (f32_lessgreater(v79, v81)) {
                                    v70 = (v70 & 0xffffffffffffff00) | (uint8_t)(v81 > v79);
                                } else if (!f32_unordered(v79, v81)) {
                                    v82 = *(float_u *)(v69 + 296);
                                    v83 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v82) ^ u128(0x8000000080000000, 0x8000000080000000))), v82);
                                    v84 = *(float_u *)(v67 + 296);
                                    v85 = f32_max_x86(as_f32(as_u32(v84) ^ 0x80000000), v84);
                                    v86 = v85 > v83;
                                    v70 = f32_unordered(v83, v85) ? v86 : (f32_lessgreater(v83, v85) ? v86 : (uint32_t)(v66 < v65));
                                } else {
                                    v70 = (v70 & 0xffffffffffffff00) | (uint8_t)(v81 > v79);
                                }
                            }
                        L_b249:
                            if ((uint8_t)v70 != 0) {
                                v61 = v63 + 1;
                            } else {
                                v61 = v63 + 2;
                            }
                            *(uint32_u *)(a1 + (v62 << 2)) = *(uint32_u *)(a1 + (v61 << 2));
                            v62 = v61;
                        } while (v62 < v60);
                    }
                    if (((uint8_t)v57 & 4) == 0) {
                        if (v61 == v60) {
                            *(uint32_u *)(a1 + (v60 << 2)) = *(uint32_u *)(a1 + (*(uint64_u *)local_110 << 2) - 4);
                            v61 = v59;
                        }
                    }
                    if (v61 < 1) goto continue_b278;
                    v87 = (uint64_t)v56 * 368;
                    v88 = v2 + v87;
                    v89 = *(uint8_t *)(v88 + 272);
                    *(uint8_t *)local_110 = v89;
                    v90 = v89;
                    do {
                        v91 = v61 - 1;
                        v92 = v91 >> 1;
                        v93 = *(uint32_u *)(a1 + (v92 << 2));
                        v94 = v2 + (uint64_t)v93 * 368;
                        if (*(uint8_t *)(v94 + 272) != v90) {
                            if (v90 != 0) goto continue_b275;
                            goto continue_b278;
                        }
                        v95 = *(float_u *)(v94 + 280) - *(float_u *)(v88 + 280);
                        v96 = sub_1418806e0(v94);
                        v97 = *(uint8_t *)(v94 + 216);
                        v98 = sub_1418806e0(v88);
                        if (20.0f > f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95) && ((uint8_t)v96 & (v97 ^ 1)) == 0) {
                            v99 = (uint8_t)v98 & (*(uint8_t *)(v88 + 216) ^ 1);
                            v98 = (v98 & 0xffffffffffffff00) | v99;
                            if (v99 == 0) {
                                v100 = *(float_u *)(v88 + 312);
                                v101 = *(float_u *)(v94 + 312);
                                v102 = v101 - v100;
                                if (f32_max_x86(as_f32(as_u32(v102) ^ 0x80000000), v102) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v101, 0.2f * v100))) {
                                    v103 = !(v100 > v101);
                                    goto L_b274;
                                }
                            }
                        }
                        v104 = *(float_u *)(v94 + 292);
                        v105 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v104) ^ u128(0x8000000080000000, 0x8000000080000000))), v104);
                        v106 = *(float_u *)(v88 + 292);
                        v107 = f32_max_x86(as_f32(as_u32(v106) ^ 0x80000000), v106);
                        if (f32_lessgreater(v105, v107)) {
                            v103 = !(v107 > v105);
                        } else {
                            if (!f32_unordered(v105, v107)) {
                                v108 = *(float_u *)(v94 + 296);
                                v109 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v108) ^ u128(0x8000000080000000, 0x8000000080000000))), v108);
                                v110 = *(float_u *)(v88 + 296);
                                v111 = f32_max_x86(as_f32(as_u32(v110) ^ 0x80000000), v110);
                                v112 = v111 > v109;
                                if ((uint8_t)(f32_unordered(v109, v111) ? v112 : (f32_lessgreater(v109, v111) ? v112 : (uint32_t)(v93 < v56))) != 0) {
                                    v90 = *(uint8_t *)local_110;
                                    goto continue_b275;
                                }
                                goto continue_b278;
                            }
                            v103 = !(v107 > v105);
                        }
                    L_b274:
                        if (v103) goto continue_b278;
                        v90 = *(uint8_t *)local_110;
                    continue_b275:
                        *(uint32_u *)(a1 + (v61 << 2)) = v93;
                        v61 = v92;
                    } while (v91 > 1);
                    v61 = 0;
                continue_b278:
                    *(uint32_u *)(a1 + (v61 << 2)) = v56;
                    if (v57 <= 4) {
                        return;
                    }
                }
            }
            v113 = a2 - 4;
            v114 = a1 + (v4 << 2);
            v115 = (int64_t)((uint64_t)v113 - (uint64_t)a1) >> 2;
            if (v115 < 41) {
                v116 = *(uint32_u *)a1;
                v117 = *(uint32_u *)v114;
                if ((uint8_t)sub_142e464e0(a4, v117, v116) == 0) {
                    v118 = v117;
                } else {
                    *(uint32_u *)v114 = v116;
                    *(uint32_u *)a1 = v117;
                    v118 = *(uint32_u *)v114;
                }
                v119 = *(uint32_u *)v113;
                if ((uint8_t)sub_142e464e0(a4, v119, v118) == 0) {
                    v120 = (uint64_t)v114;
                } else {
                    *(uint32_u *)v113 = v118;
                    *(uint32_u *)v114 = v119;
                    v121 = *(uint32_u *)a1;
                    if ((uint8_t)sub_142e464e0(a4, v119, v121) == 0) {
                        v120 = (uint64_t)v114;
                    } else {
                        *(uint32_u *)v114 = v121;
                        *(uint32_u *)a1 = v119;
                        v120 = (uint64_t)v114;
                    }
                }
            } else {
                v122 = v115 + 1;
                v123 = *(uint32_u *)a1;
                v120 = v122 >> 3;
                v124 = v120 << 2;
                v125 = a1 + v124;
                v126 = *(uint32_u *)v125;
                if ((uint8_t)sub_142e464e0(a4, v126, v123) == 0) {
                    v127 = v126;
                } else {
                    *(uint32_u *)v125 = v123;
                    *(uint32_u *)a1 = v126;
                    v127 = *(uint32_u *)v125;
                }
                v128 = v122 & 0xfffffffffffffff8;
                v129 = a1 + v128;
                v130 = *(uint32_u *)v129;
                if ((uint8_t)sub_142e464e0(a4, v130, v127) != 0) {
                    *(uint32_u *)v129 = v127;
                    *(uint32_u *)v125 = v130;
                    v131 = *(uint32_u *)a1;
                    if ((uint8_t)sub_142e464e0(a4, v130, v131) != 0) {
                        *(uint32_u *)v125 = v131;
                        *(uint32_u *)a1 = v130;
                    }
                }
                v132 = -v120;
                v133 = *(uint32_u *)(v114 - v124);
                v134 = *(uint32_u *)v114;
                if ((uint8_t)sub_142e464e0(a4, v134, v133) == 0) {
                    v135 = v134;
                } else {
                    *(uint32_u *)v114 = v133;
                    *(uint32_u *)(v114 + (v132 << 2)) = v134;
                    v135 = *(uint32_u *)v114;
                }
                v136 = v114 + v124;
                v137 = *(uint32_u *)v136;
                if ((uint8_t)sub_142e464e0(a4, v137, v135) != 0) {
                    *(uint32_u *)v136 = v135;
                    *(uint32_u *)v114 = v137;
                    v138 = v114 + (v132 << 2);
                    v139 = *(uint32_u *)v138;
                    if ((uint8_t)sub_142e464e0(a4, v137, v139) != 0) {
                        *(uint32_u *)v114 = v139;
                        *(uint32_u *)v138 = v137;
                    }
                }
                v140 = v113 + (v132 << 2);
                v141 = *(uint32_u *)v140;
                v142 = -(v120 << 1);
                v143 = *(uint32_u *)(v113 - v128);
                if ((uint8_t)sub_142e464e0(a4, v141, v143) == 0) {
                    v144 = v141;
                } else {
                    *(uint32_u *)v140 = v143;
                    *(uint32_u *)(v113 + (v142 << 2)) = v141;
                    v144 = *(uint32_u *)v140;
                }
                v145 = *(uint32_u *)v113;
                if ((uint8_t)sub_142e464e0(a4, v145, v144) != 0) {
                    *(uint32_u *)v113 = v144;
                    *(uint32_u *)v140 = v145;
                    v146 = v113 + (v142 << 2);
                    v147 = *(uint32_u *)v146;
                    if ((uint8_t)sub_142e464e0(a4, v145, v147) != 0) {
                        *(uint32_u *)v140 = v147;
                        *(uint32_u *)v146 = v145;
                    }
                }
                v148 = *(uint32_u *)v125;
                v149 = *(uint32_u *)v114;
                if ((uint8_t)sub_142e464e0(a4, v149, v148) == 0) {
                    v150 = v149;
                } else {
                    *(uint32_u *)v114 = v148;
                    *(uint32_u *)v125 = v149;
                    v150 = *(uint32_u *)v114;
                }
                v151 = *(uint32_u *)v140;
                if ((uint8_t)sub_142e464e0(a4, v151, v150) != 0) {
                    *(uint32_u *)v140 = v150;
                    *(uint32_u *)v114 = v151;
                    v152 = *(uint32_u *)v125;
                    if ((uint8_t)sub_142e464e0(a4, v151, v152) != 0) {
                        *(uint32_u *)v114 = v152;
                        *(uint32_u *)v125 = v151;
                    }
                }
            }
            v153 = *(uint32_u *)v114;
            v154 = v114;
            v155 = *(uint8_t *)(v2 + v153 * 368 + 272);
            for (;;) {
                v156 = *(uint32_u *)(v154 - 4);
                v157 = v2 + (uint64_t)v156 * 368;
                v158 = *(uint8_t *)(v157 + 272);
                if (v158 != v155) {
                    if ((v155 & 1) != 0) break;
                    v159 = v158 == 0;
                } else {
                    *(ptr_u *)local_110 = v154;
                    v160 = *(float_u *)(v157 + 280);
                    v161 = v2 + (uint64_t)(uint32_t)v153 * 368;
                    v162 = *(float_u *)(v161 + 280);
                    v163 = v160 - v162;
                    v164 = sub_1418806e0(v157);
                    v165 = *(uint8_t *)(v157 + 216);
                    v166 = sub_1418806e0(v161);
                    v167 = v165 ^ 1;
                    v168 = *(uint8_t *)(v161 + 216) ^ 1;
                    if (20.0f > f32_max_x86(as_f32(as_u32(v163) ^ 0x80000000), v163)) {
                        if (((uint8_t)v164 & v167) == 0 && ((uint8_t)v166 & v168) == 0) {
                            v169 = *(float_u *)(v161 + 312);
                            v170 = *(float_u *)(v157 + 312);
                            v171 = v170 - v169;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v171) ^ u128(0x8000000080000000, 0x8000000080000000))), v171) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v170, 0.2f * v169))) {
                                if (!(v169 > v170)) goto L_b44;
                                v154 = *(ptr_u *)local_110;
                                break;
                            }
                        }
                    }
                    v172 = *(float_u *)(v157 + 292);
                    v173 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v172) ^ u128(0x8000000080000000, 0x8000000080000000))), v172);
                    v174 = *(float_u *)(v161 + 292);
                    v175 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v174) ^ u128(0x8000000080000000, 0x8000000080000000))), v174);
                    if (v173 != v175) {
                        if (v175 > v173) {
                            v154 = *(ptr_u *)local_110;
                            break;
                        }
                    } else {
                        v176 = *(float_u *)(v157 + 296);
                        v177 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v176) ^ u128(0x8000000080000000, 0x8000000080000000))), v176);
                        v178 = *(float_u *)(v161 + 296);
                        v179 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v178) ^ u128(0x8000000080000000, 0x8000000080000000))), v178);
                        v180 = v179 > v177;
                        if ((uint8_t)(f32_unordered(v177, v179) ? v180 : (f32_lessgreater(v177, v179) ? v180 : (uint32_t)(v156 < (uint32_t)v153))) != 0) {
                            v154 = *(ptr_u *)local_110;
                            break;
                        }
                    }
                L_b44:
                    v181 = v162 - v160;
                    v182 = sub_1418806e0(v161);
                    v183 = sub_1418806e0(v157);
                    if (20.0f > f32_max_x86(as_f32(as_u32(v181) ^ 0x80000000), v181)) {
                        if (((uint8_t)v182 & v168) == 0 && ((uint8_t)v183 & v167) == 0) {
                            v184 = *(float_u *)(v157 + 312);
                            v185 = *(float_u *)(v161 + 312);
                            v186 = v185 - v184;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v186) ^ u128(0x8000000080000000, 0x8000000080000000))), v186) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v185, 0.2f * v184))) {
                                v154 = *(ptr_u *)local_110;
                                if (!(v184 > v185)) goto continue_b54;
                                break;
                            }
                        }
                    }
                    v187 = *(float_u *)(v161 + 292);
                    v154 = *(ptr_u *)local_110;
                    v188 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v187) ^ u128(0x8000000080000000, 0x8000000080000000))), v187);
                    v189 = *(float_u *)(v157 + 292);
                    v190 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v189) ^ u128(0x8000000080000000, 0x8000000080000000))), v189);
                    if (v188 != v190) {
                        if (!(v190 > v188)) goto continue_b54;
                        break;
                    }
                    v191 = *(float_u *)(v161 + 296);
                    v192 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v191) ^ u128(0x8000000080000000, 0x8000000080000000))), v191);
                    v193 = *(float_u *)(v157 + 296);
                    v194 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v193) ^ u128(0x8000000080000000, 0x8000000080000000))), v193);
                    v195 = v194 > v192;
                    v159 = (uint8_t)(f32_unordered(v192, v194) ? v195 : (f32_lessgreater(v192, v194) ? v195 : (uint32_t)((uint32_t)v153 < v156))) == 0;
                }
                if (!v159) break;
            continue_b54:
                v154 = v154 - 4;
                if ((uint64_t)v154 <= (uint64_t)a1) break;
                v153 = v156;
                v155 = v158;
            }
            v196 = v114 + 4;
            if ((uint64_t)v196 >= (uint64_t)a2) {
                local_108 = (uint64_t)v196;
                v197 = v154;
                v198 = v196;
            } else {
                v199 = *(uint32_u *)v154;
                *(ptr_u *)local_110 = v154;
                v200 = v2 + (uint64_t)v199 * 368;
                v201 = *(uint8_t *)(v200 + 272);
                do {
                    v202 = *(uint32_u *)v196;
                    v203 = v2 + (uint64_t)v202 * 368;
                    v204 = *(uint8_t *)(v203 + 272);
                    if (v204 == v201) {
                        v205 = *(float_u *)(v200 + 280);
                        v206 = *(float_u *)(v203 + 280);
                        v207 = v206 - v205;
                        v208 = sub_1418806e0(v203);
                        v209 = *(uint8_t *)(v203 + 216);
                        v210 = sub_1418806e0(v200);
                        v211 = v209 ^ 1;
                        v212 = *(uint8_t *)(v200 + 216) ^ 1;
                        if (20.0f > f32_max_x86(as_f32(as_u32(v207) ^ 0x80000000), v207)) {
                            if (((uint8_t)v208 & v211) == 0 && ((uint8_t)v210 & v212) == 0) {
                                v213 = *(float_u *)(v200 + 312);
                                v214 = *(float_u *)(v203 + 312);
                                v215 = v214 - v213;
                                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v215) ^ u128(0x8000000080000000, 0x8000000080000000))), v215) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v214, 0.2f * v213))) {
                                    if (!(v213 > v214)) goto L_b77;
                                    v154 = *(ptr_u *)local_110;
                                    goto L_b91;
                                }
                            }
                        }
                        v216 = *(float_u *)(v203 + 292);
                        v217 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v216) ^ u128(0x8000000080000000, 0x8000000080000000))), v216);
                        v218 = *(float_u *)(v200 + 292);
                        v219 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v218) ^ u128(0x8000000080000000, 0x8000000080000000))), v218);
                        if (v217 != v219) {
                            if (v219 > v217) {
                                v154 = *(ptr_u *)local_110;
                                local_108 = (uint64_t)v196;
                                v197 = v154;
                                v198 = v196;
                                goto L_b93;
                            }
                        } else {
                            v220 = *(float_u *)(v203 + 296);
                            v221 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v220) ^ u128(0x8000000080000000, 0x8000000080000000))), v220);
                            v222 = *(float_u *)(v200 + 296);
                            v223 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v222) ^ u128(0x8000000080000000, 0x8000000080000000))), v222);
                            v224 = v223 > v221;
                            if ((uint8_t)(f32_unordered(v221, v223) ? v224 : (f32_lessgreater(v221, v223) ? v224 : (uint32_t)(v202 < v199))) != 0) {
                                v154 = *(ptr_u *)local_110;
                                goto L_b91;
                            }
                        }
                    L_b77:
                        v225 = v205 - v206;
                        v226 = sub_1418806e0(v200);
                        v227 = sub_1418806e0(v203);
                        if (20.0f > f32_max_x86(as_f32(as_u32(v225) ^ 0x80000000), v225)) {
                            if (((uint8_t)v226 & v212) == 0 && ((uint8_t)v227 & v211) == 0) {
                                v228 = *(float_u *)(v203 + 312);
                                v229 = *(float_u *)(v200 + 312);
                                v230 = v229 - v228;
                                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v230) ^ u128(0x8000000080000000, 0x8000000080000000))), v230) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v229, 0.2f * v228))) {
                                    v231 = !(v228 > v229);
                                    goto L_b87;
                                }
                            }
                        }
                        v232 = *(float_u *)(v200 + 292);
                        v233 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v232) ^ u128(0x8000000080000000, 0x8000000080000000))), v232);
                        v234 = *(float_u *)(v203 + 292);
                        v235 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v234) ^ u128(0x8000000080000000, 0x8000000080000000))), v234);
                        if (f32_lessgreater(v233, v235)) {
                            v231 = !(v235 > v233);
                        } else {
                            if (!f32_unordered(v233, v235)) {
                                v236 = *(float_u *)(v200 + 296);
                                v154 = *(ptr_u *)local_110;
                                v237 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v236) ^ u128(0x8000000080000000, 0x8000000080000000))), v236);
                                v238 = *(float_u *)(v203 + 296);
                                v239 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v238) ^ u128(0x8000000080000000, 0x8000000080000000))), v238);
                                v240 = v239 > v237;
                                if ((uint8_t)(f32_unordered(v237, v239) ? v240 : (f32_lessgreater(v237, v239) ? v240 : (uint32_t)(v199 < v202))) == 0) goto continue_b88;
                                local_108 = (uint64_t)v196;
                                v197 = v154;
                                v198 = v196;
                                goto L_b93;
                            }
                            v231 = !(v235 > v233);
                        }
                    L_b87:
                        v154 = *(ptr_u *)local_110;
                        if (v231) goto continue_b88;
                        local_108 = (uint64_t)v196;
                        v197 = v154;
                        v198 = v196;
                        goto L_b93;
                    }
                    if (v201 == 0) {
                        if (v204 == 0) goto continue_b88;
                        local_108 = (uint64_t)v196;
                        v197 = v154;
                        v198 = v196;
                        goto L_b93;
                    }
                L_b91:
                    local_108 = (uint64_t)v196;
                    v197 = v154;
                    v198 = v196;
                    goto L_b93;
                continue_b88:
                    v196 = v196 + 4;
                } while ((uint64_t)v196 < (uint64_t)a2);
                local_108 = (uint64_t)v196;
                v197 = v154;
                v198 = v196;
            }
            for (;;) {
            L_b93:
                if ((uint64_t)v196 < (uint64_t)a2) {
                    *(ptr_u *)local_110 = v154;
                    do {
                        v241 = *(uint32_u *)v196;
                        v242 = *(uint32_u *)v154;
                        v243 = v2 + (uint64_t)v242 * 368;
                        v244 = *(uint8_t *)(v243 + 272);
                        v245 = v2 + (uint64_t)v241 * 368;
                        v246 = *(uint8_t *)(v245 + 272);
                        if (v244 != v246) {
                            if (v246 != 0) goto continue_b124;
                            if (v244 != 0) break;
                        } else {
                            v247 = *(float_u *)(v243 + 280);
                            v248 = *(float_u *)(v245 + 280);
                            v249 = v247 - v248;
                            v250 = sub_1418806e0(v243);
                            v251 = *(uint8_t *)(v243 + 216);
                            v252 = sub_1418806e0(v245);
                            v253 = v251 ^ 1;
                            v254 = *(uint8_t *)(v245 + 216) ^ 1;
                            if (20.0f > f32_max_x86(as_f32(as_u32(v249) ^ 0x80000000), v249)) {
                                if (((uint8_t)v250 & v253) == 0 && ((uint8_t)v252 & v254) == 0) {
                                    v255 = *(float_u *)(v245 + 312);
                                    v256 = *(float_u *)(v243 + 312);
                                    v257 = v256 - v255;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v257) ^ u128(0x8000000080000000, 0x8000000080000000))), v257) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v256, 0.2f * v255))) {
                                        if (v255 > v256) {
                                            v154 = *(ptr_u *)local_110;
                                            goto continue_b124;
                                        }
                                        goto L_b108;
                                    }
                                }
                            }
                            v258 = *(float_u *)(v243 + 292);
                            v259 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v258) ^ u128(0x8000000080000000, 0x8000000080000000))), v258);
                            v260 = *(float_u *)(v245 + 292);
                            v261 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v260) ^ u128(0x8000000080000000, 0x8000000080000000))), v260);
                            if (v259 != v261) {
                                if (v261 > v259) {
                                    v154 = *(ptr_u *)local_110;
                                    goto continue_b124;
                                }
                            } else {
                                v262 = *(float_u *)(v243 + 296);
                                v263 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v262) ^ u128(0x8000000080000000, 0x8000000080000000))), v262);
                                v264 = *(float_u *)(v245 + 296);
                                v265 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v264) ^ u128(0x8000000080000000, 0x8000000080000000))), v264);
                                v266 = v265 > v263;
                                if ((uint8_t)(f32_unordered(v263, v265) ? v266 : (f32_lessgreater(v263, v265) ? v266 : (uint32_t)(v242 < v241))) != 0) {
                                    v154 = *(ptr_u *)local_110;
                                    goto continue_b124;
                                }
                            }
                        L_b108:
                            v267 = v248 - v247;
                            v268 = sub_1418806e0(v245);
                            v269 = sub_1418806e0(v243);
                            if (20.0f > f32_max_x86(as_f32(as_u32(v267) ^ 0x80000000), v267)) {
                                if (((uint8_t)v268 & v254) == 0 && ((uint8_t)v269 & v253) == 0) {
                                    v270 = *(float_u *)(v243 + 312);
                                    v271 = *(float_u *)(v245 + 312);
                                    v272 = v271 - v270;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v272) ^ u128(0x8000000080000000, 0x8000000080000000))), v272) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v271, 0.2f * v270))) {
                                        v154 = *(ptr_u *)local_110;
                                        if (v270 > v271) break;
                                        goto L_b121;
                                    }
                                }
                            }
                            v273 = *(float_u *)(v245 + 292);
                            v154 = *(ptr_u *)local_110;
                            v274 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v273) ^ u128(0x8000000080000000, 0x8000000080000000))), v273);
                            v275 = *(float_u *)(v243 + 292);
                            v276 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v275) ^ u128(0x8000000080000000, 0x8000000080000000))), v275);
                            if (v274 != v276) {
                                if (v276 > v274) break;
                            } else {
                                v277 = *(float_u *)(v245 + 296);
                                v278 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v277) ^ u128(0x8000000080000000, 0x8000000080000000))), v277);
                                v279 = *(float_u *)(v243 + 296);
                                v280 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v279) ^ u128(0x8000000080000000, 0x8000000080000000))), v279);
                                v281 = v280 > v278;
                                if ((uint8_t)(f32_unordered(v278, v280) ? v281 : (f32_lessgreater(v278, v280) ? v281 : (uint32_t)(v241 < v242))) != 0) break;
                            }
                        }
                    L_b121:
                        if (v196 == v198) {
                            v198 = v198 + 4;
                            local_108 = (uint64_t)v198;
                        } else {
                            v282 = *(uint32_u *)v198;
                            *(uint32_u *)v198 = v241;
                            v198 = v198 + 4;
                            local_108 = (uint64_t)v198;
                            *(uint32_u *)v196 = v282;
                        }
                    continue_b124:
                        v196 = v196 + 4;
                    } while ((uint64_t)v196 < (uint64_t)a2);
                }
                if ((uint64_t)v197 <= (uint64_t)a1) {
                    v283 = v197;
                } else {
                    do {
                        v284 = *(uint32_u *)v154;
                        v283 = v197 - 4;
                        v285 = *(uint32_u *)v283;
                        v286 = v2 + (uint64_t)v285 * 368;
                        v287 = *(uint8_t *)(v286 + 272);
                        v288 = v2 + (uint64_t)v284 * 368;
                        v289 = *(uint8_t *)(v288 + 272);
                        if (v287 != v289) {
                            if (v289 != 0) goto continue_b155;
                            if (v287 != 0) {
                                v283 = v197;
                                goto L_b159;
                            }
                        } else {
                            *(ptr_u *)local_110 = v154;
                            v290 = *(float_u *)(v286 + 280);
                            v291 = *(float_u *)(v288 + 280);
                            v292 = v290 - v291;
                            v293 = sub_1418806e0(v286);
                            v294 = *(uint8_t *)(v286 + 216);
                            v295 = sub_1418806e0(v288);
                            v296 = v294 ^ 1;
                            v297 = *(uint8_t *)(v288 + 216) ^ 1;
                            if (20.0f > f32_max_x86(as_f32(as_u32(v292) ^ 0x80000000), v292)) {
                                if (((uint8_t)v293 & v296) == 0 && ((uint8_t)v295 & v297) == 0) {
                                    v298 = *(float_u *)(v288 + 312);
                                    v299 = *(float_u *)(v286 + 312);
                                    v300 = v299 - v298;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v300) ^ u128(0x8000000080000000, 0x8000000080000000))), v300) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v299, 0.2f * v298))) {
                                        if (v298 > v299) {
                                            v154 = *(ptr_u *)local_110;
                                            goto continue_b155;
                                        }
                                        goto L_b140;
                                    }
                                }
                            }
                            v301 = *(float_u *)(v286 + 292);
                            v302 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v301) ^ u128(0x8000000080000000, 0x8000000080000000))), v301);
                            v303 = *(float_u *)(v288 + 292);
                            v304 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v303) ^ u128(0x8000000080000000, 0x8000000080000000))), v303);
                            if (v302 != v304) {
                                if (v304 > v302) {
                                    v154 = *(ptr_u *)local_110;
                                    goto continue_b155;
                                }
                            } else {
                                v305 = *(float_u *)(v286 + 296);
                                v306 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v305) ^ u128(0x8000000080000000, 0x8000000080000000))), v305);
                                v307 = *(float_u *)(v288 + 296);
                                v308 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v307) ^ u128(0x8000000080000000, 0x8000000080000000))), v307);
                                v309 = v308 > v306;
                                if ((uint8_t)(f32_unordered(v306, v308) ? v309 : (f32_lessgreater(v306, v308) ? v309 : (uint32_t)(v285 < v284))) != 0) {
                                    v154 = *(ptr_u *)local_110;
                                    goto continue_b155;
                                }
                            }
                        L_b140:
                            v310 = v291 - v290;
                            v311 = sub_1418806e0(v288);
                            v312 = sub_1418806e0(v286);
                            if (20.0f > f32_max_x86(as_f32(as_u32(v310) ^ 0x80000000), v310)) {
                                if (((uint8_t)v311 & v297) == 0 && ((uint8_t)v312 & v296) == 0) {
                                    v313 = *(float_u *)(v286 + 312);
                                    v314 = *(float_u *)(v288 + 312);
                                    v315 = v314 - v313;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v315) ^ u128(0x8000000080000000, 0x8000000080000000))), v315) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v314, 0.2f * v313))) {
                                        v316 = !(v313 > v314);
                                        goto L_b152;
                                    }
                                }
                            }
                            v317 = *(float_u *)(v288 + 292);
                            v318 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v317) ^ u128(0x8000000080000000, 0x8000000080000000))), v317);
                            v319 = *(float_u *)(v286 + 292);
                            v320 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v319) ^ u128(0x8000000080000000, 0x8000000080000000))), v319);
                            if (f32_lessgreater(v318, v320)) {
                                v316 = !(v320 > v318);
                            } else {
                                if (!f32_unordered(v318, v320)) {
                                    v321 = *(float_u *)(v288 + 296);
                                    v154 = *(ptr_u *)local_110;
                                    v322 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v321) ^ u128(0x8000000080000000, 0x8000000080000000))), v321);
                                    v323 = *(float_u *)(v286 + 296);
                                    v324 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v323) ^ u128(0x8000000080000000, 0x8000000080000000))), v323);
                                    v325 = v324 > v322;
                                    if ((uint8_t)(f32_unordered(v322, v324) ? v325 : (f32_lessgreater(v322, v324) ? v325 : (uint32_t)(v284 < v285))) == 0) goto L_b153;
                                    v283 = v197;
                                    goto L_b159;
                                }
                                v316 = !(v320 > v318);
                            }
                        L_b152:
                            v154 = *(ptr_u *)local_110;
                            if (!v316) {
                                v283 = v197;
                                goto L_b159;
                            }
                        }
                    L_b153:
                        v326 = v154 - 4;
                        if (v197 == v154) {
                            v154 = v326;
                        } else {
                            v327 = *(uint32_u *)v326;
                            *(uint32_u *)v326 = v285;
                            *(uint32_u *)v283 = v327;
                            v154 = v326;
                        }
                    continue_b155:
                        v197 = v283;
                    } while ((uint64_t)v197 > (uint64_t)a1);
                }
            L_b159:
                if (v196 == a2 && v283 == a1) break;
                if (v283 == a1) {
                    v328 = *(uint32_u *)v154;
                    if (v198 == v196) {
                        v329 = v328;
                    } else {
                        *(uint32_u *)v154 = *(uint32_u *)v198;
                        *(uint32_u *)v198 = v328;
                        v329 = *(uint32_u *)v154;
                    }
                    v330 = *(uint32_u *)v196;
                    v198 = v198 + 4;
                    local_108 = (uint64_t)v198;
                    *(uint32_u *)v154 = v330;
                    *(uint32_u *)v196 = v329;
                    v196 = v196 + 4;
                    v154 = v154 + 4;
                    v197 = v283;
                } else {
                    v197 = v283 - 4;
                    if (v196 == a2) {
                        v331 = v154 - 4;
                        v332 = *(uint32_u *)v331;
                        if (v283 == v154) {
                            v333 = v332;
                        } else {
                            v334 = *(uint32_u *)v197;
                            *(uint32_u *)v197 = v332;
                            *(uint32_u *)v331 = v334;
                            v333 = v334;
                        }
                        v198 = v198 - 4;
                        *(uint32_u *)v331 = *(uint32_u *)v198;
                        *(uint32_u *)v198 = v333;
                        local_108 = (uint64_t)v198;
                        v154 = v331;
                    } else {
                        v335 = *(uint32_u *)v196;
                        *(uint32_u *)v196 = *(uint32_u *)v197;
                        *(uint32_u *)v197 = v335;
                        v196 = v196 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v154 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v198)) {
                sub_142e44ba0(v198, a2, a3, a4);
                v3 = v154;
                a2 = v154;
                v198 = a1;
            } else {
                sub_142e44ba0(a1, v154, a3, a4);
                v3 = a2;
                a1 = v198;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v198;
    }
    if (a1 == a2) {
        return;
    }
    v336 = a1 + 4;
    if (v336 == a2) {
        return;
    }
    v337 = a4 + 288;
    *(ptr_u *)local_110 = v337;
    v338 = a1;
    do {
        v339 = *(uint32_u *)(v338 + 4);
        if ((uint8_t)sub_142e464e0(a4, v339, *(uint32_u *)a1) == 0) {
            local_118 = (uint64_t)v336;
            v340 = v337 + (uint64_t)v339 * 368;
            v341 = *(uint8_t *)(v340 + 272);
            v342 = v336;
            for (;;) {
                v343 = v342 - 4;
                v344 = *(uint32_u *)v343;
                v345 = v337 + (uint64_t)v344 * 368;
                v346 = *(uint8_t *)(v345 + 272);
                if (v341 != v346) {
                    if (v346 == 0) break;
                } else {
                    v347 = *(float_u *)(v340 + 280) - *(float_u *)(v345 + 280);
                    v348 = sub_1418806e0(v340);
                    v349 = *(uint8_t *)(v340 + 216);
                    v350 = sub_1418806e0(v345);
                    if (20.0f > f32_max_x86(as_f32(as_u32(v347) ^ 0x80000000), v347)) {
                        if (((uint8_t)v348 & (v349 ^ 1)) == 0 && ((uint8_t)v350 & (*(uint8_t *)(v345 + 216) ^ 1)) == 0) {
                            v351 = *(float_u *)(v345 + 312);
                            v352 = *(float_u *)(v340 + 312);
                            v353 = v352 - v351;
                            if (f32_max_x86(as_f32(as_u32(v353) ^ 0x80000000), v353) >= f32_max_x86(0.5f, f32_max_x86(0.2f * v352, 0.2f * v351))) {
                                v354 = !(v351 > v352);
                                goto L_b193;
                            }
                        }
                    }
                    v355 = *(float_u *)(v340 + 292);
                    v356 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v355) ^ u128(0x8000000080000000, 0x8000000080000000))), v355);
                    v357 = *(float_u *)(v345 + 292);
                    v358 = f32_max_x86(as_f32(as_u32(v357) ^ 0x80000000), v357);
                    if (f32_lessgreater(v356, v358)) {
                        v354 = !(v358 > v356);
                    } else {
                        if (!f32_unordered(v356, v358)) {
                            v359 = *(float_u *)(v340 + 296);
                            v337 = *(ptr_u *)local_110;
                            v360 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v359) ^ u128(0x8000000080000000, 0x8000000080000000))), v359);
                            v361 = *(float_u *)(v345 + 296);
                            v362 = f32_max_x86(as_f32(as_u32(v361) ^ 0x80000000), v361);
                            v363 = v362 > v360;
                            if ((uint8_t)(f32_unordered(v360, v362) ? v363 : (f32_lessgreater(v360, v362) ? v363 : (uint32_t)(v339 < v344))) != 0) goto continue_b194;
                            break;
                        }
                        v354 = !(v358 > v356);
                    }
                L_b193:
                    v337 = *(ptr_u *)local_110;
                    if (v354) break;
                }
            continue_b194:
                *(uint32_u *)v342 = v344;
                v342 = v343;
            }
        } else {
            sub_14503ae80(a1, v336, v338 + 8);
            v342 = a1;
        }
        v364 = v336 + 4;
        *(uint32_u *)v342 = v339;
        v338 = v336;
        v336 = v364;
    } while (v336 != a2);
    return;
}

int32_t sub_142e464e0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v8;
    void *v2, *v4;
    uint8_t v3, v7, v9;
    float v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v21;

    v1 = a3;
    v2 = a1 + v1 * 368;
    v3 = *(uint8_t *)(v2 + 560);
    v4 = a1 + (uint64_t)a2 * 368;
    if (*(uint8_t *)(v4 + 560) != v3) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    v5 = *(float_u *)(v4 + 568) - *(float_u *)(v2 + 568);
    v6 = sub_1418806e0(v4 + 288);
    v7 = *(uint8_t *)(v4 + 504);
    v8 = sub_1418806e0(v2 + 288);
    if (20.0f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
        if (((uint8_t)v6 & (v7 ^ 1)) == 0) {
            v9 = (uint8_t)v8 & (*(uint8_t *)(v2 + 504) ^ 1);
            if (v9 != 0) {
                v8 = (v8 & 0xffffffffffffff00) | v9;
            } else {
                v10 = *(float_u *)(v2 + 600);
                v11 = *(float_u *)(v4 + 600);
                v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v10 > v11);
                v12 = v11 - v10;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) >= f32_max_x86(0.5f, f32_max_x86(v11 * 0.2f, v10 * 0.2f))) {
                    return v8;
                }
            }
        }
    }
    v13 = *(float_u *)(v4 + 580);
    v14 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
    v15 = *(float_u *)(v2 + 580);
    v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
    if (v14 != v16) {
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v16 > v14);
    } else {
        v17 = *(float_u *)(v4 + 584);
        v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
        v19 = *(float_u *)(v2 + 584);
        v20 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19);
        v21 = v20 > v18;
        v8 = f32_unordered(v18, v20) ? v21 : (f32_lessgreater(v18, v20) ? v21 : (uint32_t)(a2 < a3));
    }
    return v8;
}
