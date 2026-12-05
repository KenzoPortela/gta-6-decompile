#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a93dd0.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145ec3620.h"

void sub_141a93dd0(void *a1, void *a2, uint64_t a3, struct s_141a93dd0_3 *a4)
{
    uint64_t r15;
    uint64_t v1, v4, v5, v6, v7, v10, v18, v28, v43, v45, v58, v69, v71, v72, v81, v87, v94, v105, v118,
        v125, v130, v140, v147, v158, v176, v189, v201, v205, v210, v251, v295;
    void *v2, *v9, *v11, *v13, *v23, *v25, *v27, *v31, *v32, *v37, *v38, *v39, *v50, *v51, *v53, *v62,
        *v64, *v73, *v76, *v77, *v86, *v88, *v90, *v99, *v104, *v108, *v109, *v117, *v119, *v121, *v129,
        *v132, *v137, *v138, *v142, *v143, *v152, *v154, *v162, *v164, *v171, *v172, *v182, *v183, *v185,
        *v193, *v195, *v200, *v202, *v204, *v206, *v218, *v219, *v220, *v221, *v223, *v235, *v236, *v249,
        *v252, *v263, *v267, *v272, *v273, *v276, *v277, *v278, *v281, *v282, *v283, *v288, *v290, *v301;
    int64_t v3, v14, v17, v19, v20, v21, v24, v29, v33;
    uint32_t v8, v12, v15, v16, v22, v26, v30, v34, v35, v40, v52, v63, v70, v74, v78, v89, v98, v106,
        v107, v110, v120, v131, v139, v141, v144, v153, v163, v169, v170, v173, v184, v186, v194, v212,
        v234, v241, v248, v250, v264, v265, v266, v268, v269, v270, v271, v274, v289;
    float v36, v41, v44, v54, v56, v75, v79, v91, v111, v122, v145, v155, v174, v177, v187, v211, v214,
        v228, v229, v243, v244, v257, v259, v275, v279;
    uint16_t v42, v55, v80, v92, v112, v123, v146, v156, v175, v207, v222, v237, v238, v253, v254, v280;
    uint8_t v46, v47, v48, v49, v57, v59, v60, v61, v65, v66, v67, v68, v82, v83, v84, v85, v93, v95,
        v96, v97, v100, v101, v102, v103, v113, v114, v115, v116, v124, v126, v127, v128, v133, v134,
        v135, v136, v148, v149, v150, v151, v157, v159, v160, v161, v165, v166, v167, v168, v178, v179,
        v180, v181, v188, v190, v191, v192, v196, v197, v198, v199, v203, v208, v209, v213, v215, v216,
        v217, v224, v225, v226, v227, v230, v231, v233, v240, v242, v245, v246, v247, v255, v256, v258,
        v260, v261, v262, v284, v285, v286, v287, v291, v292, v293, v294, v297, v298, v299, v300;
    bool v232, v239;
    struct s_141a93dd0_33 *v296;
    uint64_t local_88;
    uint8_t local_78[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
            local_88 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_78 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > (int64_t)v5) {
                        v7 = v6;
                    } else {
                        v8 = a4->f0x8_32;
                        v9 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v10 = v6;
                        do {
                            v11 = a1 + (v10 << 3);
                            if ((uint8_t)sub_145ec3c60(v9, v8, *(uint32_u *)(v11 + 8), *(uint32_u *)(v11 + 4)) != 0) {
                                v7 = (v10 << 1) + 1;
                            } else {
                                v7 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v10 << 2)) = *(uint32_u *)(a1 + (v7 << 2));
                            v10 = v7;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if ((int64_t)v7 >= v3) {
                        v12 = a4->f0x8_32;
                        v13 = *(ptr_u *)(a4->f0x0_64 + 8);
                        for (;;) {
                            v14 = (int64_t)(v7 - 1) >> 1;
                            v15 = *(uint32_u *)(a1 + (v14 << 2));
                            if ((uint8_t)sub_145ec3c60(v13, v12, v15, *(uint32_u *)local_78) == 0) break;
                            *(uint32_u *)(a1 + (v7 << 2)) = v15;
                            if (v14 < v3) {
                                v7 = v14;
                                goto continue_b284;
                            }
                            v7 = v14;
                        }
                    }
                continue_b284:
                    *(uint32_u *)(a1 + (v7 << 2)) = *(uint32_u *)local_78;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v16 = *(uint32_u *)a2;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    v19 = v18 - 1;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = a4->f0x8_32;
                        v23 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v24 = 0;
                        do {
                            v25 = a1 + (v24 << 3);
                            if ((uint8_t)sub_145ec3c60(v23, v22, *(uint32_u *)(v25 + 8), *(uint32_u *)(v25 + 4)) != 0) {
                                v21 = (v24 << 1) + 1;
                            } else {
                                v21 = (v24 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v24 << 2)) = *(uint32_u *)(a1 + (v21 << 2));
                            v24 = v21;
                        } while (v24 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b307;
                    v26 = a4->f0x8_32;
                    v27 = *(ptr_u *)(a4->f0x0_64 + 8);
                    for (;;) {
                        v28 = v21 - 1;
                        v29 = v28 >> 1;
                        v30 = *(uint32_u *)(a1 + (v29 << 2));
                        if ((uint8_t)sub_145ec3c60(v27, v26, v30, v16) == 0) break;
                        *(uint32_u *)(a1 + (v21 << 2)) = v30;
                        if (v28 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v29;
                    }
                continue_b307:
                    *(uint32_u *)(a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v31 = a2 - 4;
            v32 = a1 + (v3 << 2);
            *(ptr_u *)local_78 = v32;
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 2;
            if (v33 < 41) {
                v34 = *(uint32_u *)v32;
                v35 = *(uint32_u *)a1;
                v36 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v38 = v37 + (uint64_t)v34 * 224;
                v39 = v37 + (uint64_t)v35 * 224;
                v40 = (uint32_t)*(uint16_u *)(v38 + 194) & 0x80;
                v41 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v38 + 136);
                if ((uint16_t)v40 != (*(uint16_u *)(v39 + 194) & 0x80)) {
                    if ((uint16_t)v40 == 0) {
                        v42 = 0;
                        v43 = v34;
                        v44 = v41;
                        v45 = r15;
                        goto L_b129;
                    }
                    v45 = r15;
                } else {
                    v46 = *(uint8_t *)(v38 + 204);
                    v45 = (r15 & 0xffffffffffffff00) | v46;
                    v47 = *(uint32_u *)(v39 + 204);
                    v48 = v46 & 2;
                    if (v48 >> 1 != (uint8_t)((v47 >> 1) & 1)) {
                        if (v48 == 0) {
                            v42 = v40;
                            v43 = v34;
                            v44 = v41;
                            goto L_b129;
                        }
                    } else {
                        v49 = v46 & 4;
                        v45 = (r15 & 0xffffffffffffff00) | v49;
                        if (v49 >> 2 != (uint8_t)((v47 >> 2) & 1)) {
                            if (v49 == 0) {
                                v42 = v40;
                                v43 = v34;
                                v44 = v41;
                                goto L_b129;
                            }
                        } else if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v39 + 136) + *(float_u *)(v39 + 116) > v41 + *(float_u *)(v38 + 116))) {
                            v42 = v40;
                            v43 = v34;
                            v44 = v41;
                            goto L_b129;
                        }
                    }
                }
                v50 = *(ptr_u *)local_78;
                *(uint32_u *)v50 = v35;
                *(uint32_u *)a1 = v34;
                v43 = *(uint32_u *)v50;
                v51 = v37 + v43 * 224;
                v42 = (uint32_t)*(uint16_u *)(v51 + 194) & 0x80;
                v44 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v51 + 136);
            L_b129:
                v52 = *(uint32_u *)v31;
                v53 = v37 + (uint64_t)v52 * 224;
                v54 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v53 + 136);
                v55 = *(uint16_u *)(v53 + 194) & 0x80;
                if (v55 != v42) {
                    if (v55 == 0) {
                        v56 = v36;
                        goto L_b59;
                    }
                } else {
                    v57 = *(uint8_t *)(v53 + 204);
                    v58 = v43 * 224 + (uint64_t)v37;
                    v59 = *(uint32_u *)(v58 + 204);
                    v60 = v57 & 2;
                    if (v60 >> 1 != (uint8_t)((v59 >> 1) & 1)) {
                        if (v60 == 0) {
                            v56 = v36;
                            goto L_b59;
                        }
                    } else {
                        v61 = v57 & 4;
                        if (v61 >> 2 != (uint8_t)((v59 >> 2) & 1)) {
                            if (v61 == 0) {
                                v56 = v36;
                                goto L_b59;
                            }
                        } else if (!(v44 + *(float_u *)(v58 + 116) > v54 + *(float_u *)(v53 + 116))) {
                            v56 = v36;
                            goto L_b59;
                        }
                    }
                }
                v62 = *(ptr_u *)local_78;
                *(uint32_u *)v31 = v43;
                *(uint32_u *)v62 = v52;
                v63 = *(uint32_u *)a1;
                v64 = v37 + (uint64_t)v63 * 224;
                if (v55 != (*(uint16_u *)(v64 + 194) & 0x80)) {
                    if (v55 == 0) {
                        v56 = v36;
                        goto L_b59;
                    }
                } else {
                    v65 = *(uint8_t *)(v53 + 204);
                    v66 = *(uint32_u *)(v64 + 204);
                    v67 = v65 & 2;
                    if (v67 >> 1 != (uint8_t)((v66 >> 1) & 1)) {
                        if (v67 == 0) {
                            v56 = v36;
                            goto L_b59;
                        }
                    } else {
                        v68 = v65 & 4;
                        if (v68 >> 2 != (uint8_t)((v66 >> 2) & 1)) {
                            if (v68 == 0) {
                                v56 = v36;
                                goto L_b59;
                            }
                        } else if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v64 + 136) + *(float_u *)(v64 + 116) > v54 + *(float_u *)(v53 + 116))) {
                            v56 = v36;
                            goto L_b59;
                        }
                    }
                }
                *(uint32_u *)*(uint64_u *)local_78 = v63;
                *(uint32_u *)a1 = v52;
                v56 = v36;
            } else {
                v69 = v33 + 1;
                v70 = *(uint32_u *)a1;
                v71 = v69 >> 3;
                v72 = v71 << 2;
                v73 = a1 + v72;
                v74 = *(uint32_u *)v73;
                v75 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v76 = v37 + (uint64_t)v74 * 224;
                v77 = v37 + (uint64_t)v70 * 224;
                v78 = (uint32_t)*(uint16_u *)(v76 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v76 + 136);
                if ((uint16_t)v78 != (*(uint16_u *)(v77 + 194) & 0x80)) {
                    if ((uint16_t)v78 == 0) {
                        v80 = 0;
                        v81 = v74;
                        goto L_b8;
                    }
                } else {
                    v82 = *(uint8_t *)(v76 + 204);
                    v83 = *(uint32_u *)(v77 + 204);
                    v84 = v82 & 2;
                    if (v84 >> 1 != (uint8_t)((v83 >> 1) & 1)) {
                        if (v84 == 0) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b8;
                        }
                    } else {
                        v85 = v82 & 4;
                        if (v85 >> 2 != (uint8_t)((v83 >> 2) & 1)) {
                            if (v85 == 0) {
                                v80 = v78;
                                v81 = v74;
                                goto L_b8;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v77 + 136) + *(float_u *)(v77 + 116) > v79 + *(float_u *)(v76 + 116))) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b8;
                        }
                    }
                }
                *(uint32_u *)v73 = v70;
                *(uint32_u *)a1 = v74;
                v81 = *(uint32_u *)v73;
                v86 = v37 + v81 * 224;
                v80 = (uint32_t)*(uint16_u *)(v86 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v86 + 136);
            L_b8:
                v87 = v69 & 0xfffffffffffffff8;
                v88 = a1 + v87;
                v89 = *(uint32_u *)v88;
                v90 = v37 + (uint64_t)v89 * 224;
                v91 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v90 + 136);
                v92 = *(uint16_u *)(v90 + 194) & 0x80;
                if (v92 != v80) {
                    if (v92 == 0) goto L_b17;
                } else {
                    v93 = *(uint8_t *)(v90 + 204);
                    v94 = v81 * 224 + (uint64_t)v37;
                    v95 = *(uint32_u *)(v94 + 204);
                    v96 = v93 & 2;
                    if (v96 >> 1 != (uint8_t)((v95 >> 1) & 1)) {
                        if (v96 == 0) goto L_b17;
                    } else {
                        v97 = v93 & 4;
                        if (v97 >> 2 != (uint8_t)((v95 >> 2) & 1)) {
                            if (v97 == 0) goto L_b17;
                        } else if (!(v79 + *(float_u *)(v94 + 116) > v91 + *(float_u *)(v90 + 116))) goto L_b17;
                    }
                }
                *(uint32_u *)v88 = v81;
                *(uint32_u *)v73 = v89;
                v98 = *(uint32_u *)a1;
                v99 = v37 + (uint64_t)v98 * 224;
                if (v92 != (*(uint16_u *)(v99 + 194) & 0x80)) {
                    if (v92 == 0) goto L_b17;
                } else {
                    v100 = *(uint8_t *)(v90 + 204);
                    v101 = *(uint32_u *)(v99 + 204);
                    v102 = v100 & 2;
                    if (v102 >> 1 != (uint8_t)((v101 >> 1) & 1)) {
                        if (v102 == 0) goto L_b17;
                    } else {
                        v103 = v100 & 4;
                        if (v103 >> 2 != (uint8_t)((v101 >> 2) & 1)) {
                            if (v103 == 0) goto L_b17;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v99 + 136) + *(float_u *)(v99 + 116) > v91 + *(float_u *)(v90 + 116))) goto L_b17;
                    }
                }
                *(uint32_u *)v73 = v98;
                *(uint32_u *)a1 = v89;
            L_b17:
                v104 = *(ptr_u *)local_78;
                v105 = -v71;
                v106 = *(uint32_u *)v104;
                v107 = *(uint32_u *)(v104 - v72);
                v108 = v37 + (uint64_t)v106 * 224;
                v109 = v37 + (uint64_t)v107 * 224;
                v110 = (uint32_t)*(uint16_u *)(v108 + 194) & 0x80;
                v111 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v108 + 136);
                if ((uint16_t)v110 != (*(uint16_u *)(v109 + 194) & 0x80)) {
                    if ((uint16_t)v110 != 0) goto L_b21;
                    v112 = 0;
                } else {
                    v113 = *(uint8_t *)(v108 + 204);
                    v114 = *(uint32_u *)(v109 + 204);
                    v115 = v113 & 2;
                    if (v115 >> 1 != (uint8_t)((v114 >> 1) & 1)) {
                        if (v115 != 0) goto L_b21;
                        v112 = v110;
                    } else {
                        v116 = v113 & 4;
                        if (v116 >> 2 != (uint8_t)((v114 >> 2) & 1)) {
                            if (v116 != 0) goto L_b21;
                            v112 = v110;
                        } else {
                            if (v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v109 + 136) + *(float_u *)(v109 + 116) > v111 + *(float_u *)(v108 + 116)) goto L_b21;
                            v112 = v110;
                        }
                    }
                }
                v117 = *(ptr_u *)local_78;
                v118 = v106;
                goto L_b22;
            L_b21:
                v117 = *(ptr_u *)local_78;
                *(uint32_u *)v117 = v107;
                *(uint32_u *)(v117 + (v105 << 2)) = v106;
                v118 = *(uint32_u *)v117;
                v119 = v37 + v118 * 224;
                v112 = (uint32_t)*(uint16_u *)(v119 + 194) & 0x80;
                v111 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v119 + 136);
            L_b22:
                v120 = *(uint32_u *)(v117 + v72);
                v121 = v37 + (uint64_t)v120 * 224;
                v122 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v121 + 136);
                v123 = *(uint16_u *)(v121 + 194) & 0x80;
                if (v123 != v112) {
                    if (v123 == 0) goto L_b31;
                } else {
                    v124 = *(uint8_t *)(v121 + 204);
                    v125 = v118 * 224 + (uint64_t)v37;
                    v126 = *(uint32_u *)(v125 + 204);
                    v127 = v124 & 2;
                    if (v127 >> 1 != (uint8_t)((v126 >> 1) & 1)) {
                        if (v127 == 0) goto L_b31;
                    } else {
                        v128 = v124 & 4;
                        if (v128 >> 2 != (uint8_t)((v126 >> 2) & 1)) {
                            if (v128 == 0) goto L_b31;
                        } else if (!(v111 + *(float_u *)(v125 + 116) > v122 + *(float_u *)(v121 + 116))) goto L_b31;
                    }
                }
                v129 = *(ptr_u *)local_78;
                *(uint32_u *)(v129 + v72) = v118;
                *(uint32_u *)v129 = v120;
                v130 = v105 << 2;
                v131 = *(uint32_u *)(v129 + v130);
                v132 = v37 + (uint64_t)v131 * 224;
                if (v123 != (*(uint16_u *)(v132 + 194) & 0x80)) {
                    if (v123 == 0) goto L_b31;
                } else {
                    v133 = *(uint8_t *)(v121 + 204);
                    v134 = *(uint32_u *)(v132 + 204);
                    v135 = v133 & 2;
                    if (v135 >> 1 != (uint8_t)((v134 >> 1) & 1)) {
                        if (v135 == 0) goto L_b31;
                    } else {
                        v136 = v133 & 4;
                        if (v136 >> 2 != (uint8_t)((v134 >> 2) & 1)) {
                            if (v136 == 0) goto L_b31;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v132 + 136) + *(float_u *)(v132 + 116) > v122 + *(float_u *)(v121 + 116))) goto L_b31;
                    }
                }
                v137 = *(ptr_u *)local_78;
                *(uint32_u *)v137 = v131;
                *(uint32_u *)(v137 + v130) = v120;
            L_b31:
                v138 = v31 + (v105 << 2);
                v139 = *(uint32_u *)v138;
                v140 = -(v71 << 1);
                v141 = *(uint32_u *)(v31 - v87);
                v142 = v37 + (uint64_t)v139 * 224;
                v143 = v37 + (uint64_t)v141 * 224;
                v144 = (uint32_t)*(uint16_u *)(v142 + 194) & 0x80;
                v145 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v142 + 136);
                if ((uint16_t)v144 != (*(uint16_u *)(v143 + 194) & 0x80)) {
                    if ((uint16_t)v144 == 0) {
                        v146 = 0;
                        v147 = v139;
                        goto L_b36;
                    }
                } else {
                    v148 = *(uint8_t *)(v142 + 204);
                    v149 = *(uint32_u *)(v143 + 204);
                    v150 = v148 & 2;
                    if (v150 >> 1 != (uint8_t)((v149 >> 1) & 1)) {
                        if (v150 == 0) {
                            v146 = v144;
                            v147 = v139;
                            goto L_b36;
                        }
                    } else {
                        v151 = v148 & 4;
                        if (v151 >> 2 != (uint8_t)((v149 >> 2) & 1)) {
                            if (v151 == 0) {
                                v146 = v144;
                                v147 = v139;
                                goto L_b36;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v143 + 136) + *(float_u *)(v143 + 116) > v145 + *(float_u *)(v142 + 116))) {
                            v146 = v144;
                            v147 = v139;
                            goto L_b36;
                        }
                    }
                }
                *(uint32_u *)v138 = v141;
                *(uint32_u *)(v31 + (v140 << 2)) = v139;
                v147 = *(uint32_u *)v138;
                v152 = v37 + v147 * 224;
                v146 = (uint32_t)*(uint16_u *)(v152 + 194) & 0x80;
                v145 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v152 + 136);
            L_b36:
                v153 = *(uint32_u *)v31;
                v154 = v37 + (uint64_t)v153 * 224;
                v155 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v154 + 136);
                v156 = *(uint16_u *)(v154 + 194) & 0x80;
                if (v156 != v146) {
                    if (v156 == 0) goto L_b45;
                } else {
                    v157 = *(uint8_t *)(v154 + 204);
                    v158 = v147 * 224 + (uint64_t)v37;
                    v159 = *(uint32_u *)(v158 + 204);
                    v160 = v157 & 2;
                    if (v160 >> 1 != (uint8_t)((v159 >> 1) & 1)) {
                        if (v160 == 0) goto L_b45;
                    } else {
                        v161 = v157 & 4;
                        if (v161 >> 2 != (uint8_t)((v159 >> 2) & 1)) {
                            if (v161 == 0) goto L_b45;
                        } else if (!(v145 + *(float_u *)(v158 + 116) > v155 + *(float_u *)(v154 + 116))) goto L_b45;
                    }
                }
                *(uint32_u *)v31 = v147;
                *(uint32_u *)v138 = v153;
                v162 = v31 + (v140 << 2);
                v163 = *(uint32_u *)v162;
                v164 = v37 + (uint64_t)v163 * 224;
                if (v156 != (*(uint16_u *)(v164 + 194) & 0x80)) {
                    if (v156 == 0) goto L_b45;
                } else {
                    v165 = *(uint8_t *)(v154 + 204);
                    v166 = *(uint32_u *)(v164 + 204);
                    v167 = v165 & 2;
                    if (v167 >> 1 != (uint8_t)((v166 >> 1) & 1)) {
                        if (v167 == 0) goto L_b45;
                    } else {
                        v168 = v165 & 4;
                        if (v168 >> 2 != (uint8_t)((v166 >> 2) & 1)) {
                            if (v168 == 0) goto L_b45;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v164 + 136) + *(float_u *)(v164 + 116) > v155 + *(float_u *)(v154 + 116))) goto L_b45;
                    }
                }
                *(uint32_u *)v138 = v163;
                *(uint32_u *)v162 = v153;
            L_b45:
                v169 = *(uint32_u *)*(uint64_u *)local_78;
                v170 = *(uint32_u *)v73;
                v171 = v37 + (uint64_t)v169 * 224;
                v172 = v37 + (uint64_t)v170 * 224;
                v173 = (uint32_t)*(uint16_u *)(v171 + 194) & 0x80;
                v174 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v171 + 136);
                if ((uint16_t)v173 != (*(uint16_u *)(v172 + 194) & 0x80)) {
                    if ((uint16_t)v173 == 0) {
                        v175 = 0;
                        v176 = v169;
                        v177 = v174;
                        goto L_b50;
                    }
                } else {
                    v178 = *(uint8_t *)(v171 + 204);
                    v179 = *(uint32_u *)(v172 + 204);
                    v180 = v178 & 2;
                    if (v180 >> 1 != (uint8_t)((v179 >> 1) & 1)) {
                        if (v180 == 0) {
                            v175 = v173;
                            v176 = v169;
                            v177 = v174;
                            goto L_b50;
                        }
                    } else {
                        v181 = v178 & 4;
                        if (v181 >> 2 != (uint8_t)((v179 >> 2) & 1)) {
                            if (v181 == 0) {
                                v175 = v173;
                                v176 = v169;
                                v177 = v174;
                                goto L_b50;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v172 + 136) + *(float_u *)(v172 + 116) > v174 + *(float_u *)(v171 + 116))) {
                            v175 = v173;
                            v176 = v169;
                            v177 = v174;
                            goto L_b50;
                        }
                    }
                }
                v182 = *(ptr_u *)local_78;
                *(uint32_u *)v182 = v170;
                *(uint32_u *)v73 = v169;
                v176 = *(uint32_u *)v182;
                v183 = v37 + v176 * 224;
                v175 = (uint32_t)*(uint16_u *)(v183 + 194) & 0x80;
                v177 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v183 + 136);
            L_b50:
                v184 = *(uint32_u *)v138;
                v185 = v37 + (uint64_t)v184 * 224;
                v186 = (uint32_t)*(uint16_u *)(v185 + 194) & 0x80;
                v187 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v185 + 136);
                if ((uint16_t)v186 != v175) {
                    if ((uint16_t)v186 == 0) {
                        v45 = v186;
                        v56 = v75;
                        goto L_b59;
                    }
                } else {
                    v188 = *(uint8_t *)(v185 + 204);
                    v189 = v176 * 224 + (uint64_t)v37;
                    v190 = *(uint32_u *)(v189 + 204);
                    v191 = v188 & 2;
                    if (v191 >> 1 != (uint8_t)((v190 >> 1) & 1)) {
                        if (v191 == 0) {
                            v45 = v186;
                            v56 = v75;
                            goto L_b59;
                        }
                    } else {
                        v192 = v188 & 4;
                        if (v192 >> 2 != (uint8_t)((v190 >> 2) & 1)) {
                            if (v192 == 0) {
                                v45 = v186;
                                v56 = v75;
                                goto L_b59;
                            }
                        } else if (!(v177 + *(float_u *)(v189 + 116) > v187 + *(float_u *)(v185 + 116))) {
                            v45 = v186;
                            v56 = v75;
                            goto L_b59;
                        }
                    }
                }
                v193 = *(ptr_u *)local_78;
                *(uint32_u *)v138 = v176;
                *(uint32_u *)v193 = v184;
                v194 = *(uint32_u *)v73;
                v195 = v37 + (uint64_t)v194 * 224;
                if ((uint16_t)v186 != (*(uint16_u *)(v195 + 194) & 0x80)) {
                    if ((uint16_t)v186 == 0) {
                        v45 = v186;
                        v56 = v75;
                        goto L_b59;
                    }
                    v45 = v186;
                } else {
                    v196 = *(uint8_t *)(v185 + 204);
                    v45 = ((uint64_t)v186 & 0xffffffffffffff00) | v196;
                    v197 = *(uint32_u *)(v195 + 204);
                    v198 = v196 & 2;
                    if (v198 >> 1 != (uint8_t)((v197 >> 1) & 1)) {
                        if (v198 == 0) {
                            v56 = v75;
                            goto L_b59;
                        }
                    } else {
                        v199 = v196 & 4;
                        v45 = ((uint64_t)v186 & 0xffffffffffffff00) | v199;
                        if (v199 >> 2 != (uint8_t)((v197 >> 2) & 1)) {
                            if (v199 == 0) {
                                v56 = v75;
                                goto L_b59;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v195 + 136) + *(float_u *)(v195 + 116) > v187 + *(float_u *)(v185 + 116))) {
                            v56 = v75;
                            goto L_b59;
                        }
                    }
                }
                *(uint32_u *)*(uint64_u *)local_78 = v194;
                *(uint32_u *)v73 = v184;
                v56 = v75;
            }
        L_b59:
            v200 = *(ptr_u *)local_78;
            v201 = *(uint32_u *)v200;
            v202 = v37 + v201 * 224;
            v203 = *(uint16_u *)(v202 + 194);
            r15 = (v45 & 0xffffffffffffff00) | *(uint8_t *)(v202 + 136);
            for (;;) {
                v204 = v200 - 4;
                v205 = *(uint32_u *)v204;
                v206 = v37 + v205 * 224;
                v207 = *(uint16_u *)(v206 + 194);
                v208 = *(uint8_t *)(v206 + 136);
                if ((int8_t)(v203 ^ (uint8_t)v207) < 0) {
                    if ((int8_t)(v203 | (uint8_t)v207) < 0) break;
                } else {
                    v209 = *(uint8_t *)(v206 + 204);
                    v210 = (uint64_t)(uint32_t)v201 * 224 + (uint64_t)v37;
                    v211 = v56 * (float)(int32_t)(uint32_t)v208;
                    v212 = *(uint32_u *)(v210 + 204);
                    v213 = v209 & 2;
                    v214 = v56 * (float)(int32_t)(uint32_t)(uint8_t)r15;
                    if (v213 >> 1 != (uint8_t)((v212 >> 1) & 1)) {
                        if (v213 != 0) {
                            r15 = v212;
                            break;
                        }
                    } else {
                        v215 = v209 & 4;
                        if (v215 >> 2 != (uint8_t)((v212 >> 2) & 1)) {
                            if (v215 != 0) {
                                r15 = v212;
                                break;
                            }
                        } else if (v214 + *(float_u *)(v210 + 116) > v211 + *(float_u *)(v206 + 116)) {
                            r15 = v212;
                            break;
                        }
                    }
                    v216 = (uint8_t)v212 & 2;
                    if (v216 >> 1 != (uint8_t)((v209 >> 1) & 1)) {
                        if (v216 != 0) {
                            r15 = v212;
                            break;
                        }
                    } else {
                        v217 = (uint8_t)v212 & 4;
                        r15 = ((uint64_t)v212 & 0xffffffffffffff00) | v217;
                        if (v217 >> 2 != (uint8_t)((v209 >> 2) & 1)) {
                            if (v217 != 0) break;
                        } else if (v211 + *(float_u *)(v206 + 116) > v214 + *(float_u *)(v210 + 116)) break;
                    }
                }
                if ((uint64_t)v204 <= (uint64_t)a1) {
                    v200 = v204;
                    r15 = v208;
                    break;
                }
                v200 = v204;
                v203 = v207;
                v201 = v205;
                r15 = v208;
            }
            v218 = (void *)(*(uint64_u *)local_78 + 4);
            if ((uint64_t)v218 >= (uint64_t)a2) {
                v219 = v218;
                v220 = v200;
            } else {
                v221 = v37 + (uint64_t)*(uint32_u *)v200 * 224;
                v222 = *(uint16_u *)(v221 + 194);
                do {
                    v223 = v37 + (uint64_t)*(uint32_u *)v218 * 224;
                    v224 = *(uint16_u *)(v223 + 194);
                    if ((int8_t)((uint8_t)v222 ^ v224) < 0) {
                        if ((int8_t)(v224 | (uint8_t)v222) < 0) {
                            v219 = v218;
                            v220 = v200;
                            goto L_b79;
                        }
                    } else {
                        v225 = *(uint8_t *)(v223 + 204);
                        v226 = v225 & 2;
                        r15 = ((uint64_t)v222 & 0xffffffffffffff00) | v226;
                        v227 = *(uint32_u *)(v221 + 204);
                        v228 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v223 + 136);
                        v229 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v221 + 136);
                        if (v226 >> 1 != (uint8_t)((v227 >> 1) & 1)) {
                            if (v226 != 0) {
                                v219 = v218;
                                v220 = v200;
                                goto L_b79;
                            }
                        } else {
                            v230 = v225 & 4;
                            if (v230 >> 2 != (uint8_t)((v227 >> 2) & 1)) {
                                if (v230 != 0) {
                                    v219 = v218;
                                    v220 = v200;
                                    goto L_b79;
                                }
                            } else if (v229 + *(float_u *)(v221 + 116) > v228 + *(float_u *)(v223 + 116)) {
                                v219 = v218;
                                v220 = v200;
                                goto L_b79;
                            }
                        }
                        v231 = v227 & 2;
                        if (v231 >> 1 != (uint8_t)((v225 >> 1) & 1)) {
                            v232 = v231 == 0;
                        } else {
                            v233 = v227 & 4;
                            if (v233 >> 2 == (uint8_t)((v225 >> 2) & 1)) {
                                if (v228 + *(float_u *)(v223 + 116) > v229 + *(float_u *)(v221 + 116)) {
                                    v219 = v218;
                                    v220 = v200;
                                    goto L_b79;
                                }
                                goto continue_b291;
                            }
                            v232 = v233 == 0;
                        }
                        if (!v232) {
                            v219 = v218;
                            v220 = v200;
                            goto L_b79;
                        }
                    }
                continue_b291:
                    v218 = v218 + 4;
                } while ((uint64_t)v218 < (uint64_t)a2);
                v219 = v218;
                v220 = v200;
            }
            for (;;) {
            L_b79:
                if ((uint64_t)v218 < (uint64_t)a2) {
                    v234 = *(uint32_u *)v218;
                    r15 = (uint64_t)v234 * 224;
                    v235 = v37 + (uint64_t)*(uint32_u *)v200 * 224;
                    v236 = v37 + r15;
                    v237 = *(uint16_u *)(v235 + 194) & 0x80;
                    v238 = *(uint16_u *)(v236 + 194) & 0x80;
                    if (v237 != v238) {
                        if (v237 != 0) {
                            v218 = v218 + 4;
                            continue;
                        }
                        v239 = v238 == 0;
                    } else {
                        v240 = *(uint8_t *)(v235 + 204);
                        v241 = *(uint32_u *)(v236 + 204);
                        v242 = v240 & 2;
                        v243 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v235 + 136);
                        v244 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v236 + 136);
                        if (v242 >> 1 != (uint8_t)((v241 >> 1) & 1)) {
                            if (v242 != 0) {
                                r15 = v241;
                                v218 = v218 + 4;
                                continue;
                            }
                        } else {
                            v245 = v240 & 4;
                            if (v245 >> 2 != (uint8_t)((v241 >> 2) & 1)) {
                                if (v245 != 0) {
                                    r15 = v241;
                                    v218 = v218 + 4;
                                    continue;
                                }
                            } else if (v244 + *(float_u *)(v236 + 116) > v243 + *(float_u *)(v235 + 116)) {
                                r15 = v241;
                                v218 = v218 + 4;
                                continue;
                            }
                        }
                        v246 = (uint8_t)v241 & 2;
                        if (v246 >> 1 != (uint8_t)((v240 >> 1) & 1)) {
                            v239 = v246 == 0;
                            r15 = v241;
                        } else {
                            v247 = (uint8_t)v241 & 4;
                            r15 = ((uint64_t)v241 & 0xffffffffffffff00) | v247;
                            if (v247 >> 2 == (uint8_t)((v240 >> 2) & 1)) {
                                if (!(v243 + *(float_u *)(v235 + 116) > v244 + *(float_u *)(v236 + 116))) goto L_b170;
                                goto L_b90;
                            }
                            v239 = v247 == 0;
                        }
                    }
                    if (!v239) goto L_b90;
                L_b170:
                    if (v218 != v219) {
                        v248 = *(uint32_u *)v219;
                        *(uint32_u *)v219 = v234;
                        *(uint32_u *)v218 = v248;
                    }
                    v219 = v219 + 4;
                    v218 = v218 + 4;
                    continue;
                }
            L_b90:
                if ((uint64_t)v220 <= (uint64_t)a1) {
                    v249 = v220;
                } else {
                    for (;;) {
                        v249 = v220 - 4;
                        v250 = *(uint32_u *)v249;
                        v251 = (uint64_t)v37 + (uint64_t)*(uint32_u *)v200 * 224;
                        v252 = v37 + (uint64_t)v250 * 224;
                        v253 = *(uint16_u *)(v252 + 194) & 0x80;
                        v254 = *(uint16_u *)(v251 + 194) & 0x80;
                        if (v253 != v254) {
                            if (v253 != 0) goto continue_b100;
                            if (v254 != 0) {
                                v251 = r15;
                                break;
                            }
                            v251 = r15;
                        } else {
                            v255 = *(uint32_u *)(v251 + 204);
                            v256 = *(uint8_t *)(v252 + 204);
                            v257 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v252 + 136);
                            v258 = v256 & 2;
                            v259 = v56 * (float)(int32_t)(uint32_t)*(uint8_t *)(v251 + 136);
                            if (v258 >> 1 != (uint8_t)((v255 >> 1) & 1)) {
                                if (v258 != 0) {
                                    r15 = v251;
                                    goto continue_b100;
                                }
                            } else {
                                v260 = v256 & 4;
                                if (v260 >> 2 != (uint8_t)((v255 >> 2) & 1)) {
                                    if (v260 != 0) {
                                        r15 = v251;
                                        goto continue_b100;
                                    }
                                } else if (v259 + *(float_u *)(v251 + 116) > v257 + *(float_u *)(v252 + 116)) {
                                    r15 = v251;
                                    goto continue_b100;
                                }
                            }
                            v261 = v255 & 2;
                            if (v261 >> 1 != (uint8_t)((v256 >> 1) & 1)) {
                                if (v261 != 0) break;
                            } else {
                                v262 = v255 & 4;
                                if (v262 >> 2 != (uint8_t)((v256 >> 2) & 1)) {
                                    if (v262 != 0) break;
                                } else if (v257 + *(float_u *)(v252 + 116) > v259 + *(float_u *)(v251 + 116)) break;
                            }
                        }
                        v263 = v200 - 4;
                        if (v220 == v200) {
                            v200 = v263;
                            r15 = v251;
                        } else {
                            v264 = *(uint32_u *)v263;
                            *(uint32_u *)v263 = v250;
                            *(uint32_u *)v249 = v264;
                            v200 = v263;
                            r15 = v251;
                        }
                    continue_b100:
                        if ((uint64_t)v249 <= (uint64_t)a1) goto L_b104;
                        v220 = v249;
                    }
                    v249 = v220;
                    r15 = v251;
                }
            L_b104:
                if (v218 == a2 && v249 == a1) break;
                if (v249 == a1) {
                    v265 = *(uint32_u *)v200;
                    if (v219 == v218) {
                        v266 = v265;
                    } else {
                        *(uint32_u *)v200 = *(uint32_u *)v219;
                        *(uint32_u *)v219 = v265;
                        v266 = *(uint32_u *)v200;
                    }
                    *(uint32_u *)v200 = *(uint32_u *)v218;
                    *(uint32_u *)v218 = v266;
                    v218 = v218 + 4;
                    v200 = v200 + 4;
                    v219 = v219 + 4;
                    v220 = v249;
                } else {
                    v220 = v249 - 4;
                    if (v218 == a2) {
                        v267 = v200 - 4;
                        v268 = *(uint32_u *)v267;
                        if (v249 == v200) {
                            v269 = v268;
                        } else {
                            v270 = *(uint32_u *)v220;
                            *(uint32_u *)v220 = v268;
                            *(uint32_u *)v267 = v270;
                            v269 = v270;
                        }
                        v219 = v219 - 4;
                        *(uint32_u *)v267 = *(uint32_u *)v219;
                        *(uint32_u *)v219 = v269;
                        v200 = v267;
                    } else {
                        v271 = *(uint32_u *)v218;
                        *(uint32_u *)v218 = *(uint32_u *)v220;
                        *(uint32_u *)v220 = v271;
                        v218 = v218 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v200 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v219)) {
                sub_141a93dd0(v219, a2, a3, a4);
                v2 = v200;
                a2 = v200;
                v219 = a1;
            } else {
                sub_141a93dd0(a1, v200, a3, a4);
                v2 = a2;
                a1 = v219;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v219;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v272 = a1 + 4;
    if (v272 == a2) {
        return;
    }
    v273 = a1;
    do {
        v274 = *(uint32_u *)(v273 + 4);
        v275 = a4->f0x8_f32;
        v276 = *(ptr_u *)(a4->f0x0_64 + 8);
        v277 = v276 + (uint64_t)v274 * 224;
        v278 = v276 + (uint64_t)*(uint32_u *)a1 * 224;
        v279 = v275 * (float)(int32_t)(uint32_t)*(uint8_t *)(v277 + 136);
        v280 = *(uint16_u *)(v277 + 194) & 0x80;
        if (v280 != (*(uint16_u *)(v278 + 194) & 0x80)) {
            if (v280 != 0) {
                sub_14503ae80(a1, v272, v273 + 8);
                v281 = a1;
                goto continue_b156;
            }
            v282 = v277 + 204;
            v283 = v277 + 116;
        } else {
            v282 = v277 + 204;
            v284 = *(uint8_t *)v282;
            v285 = *(uint32_u *)(v278 + 204);
            v286 = v284 & 2;
            if (v286 >> 1 != (uint8_t)((v285 >> 1) & 1)) {
                if (v286 != 0) {
                    sub_14503ae80(a1, v272, v273 + 8);
                    v281 = a1;
                    goto continue_b156;
                }
            } else {
                v287 = v284 & 4;
                if (v287 >> 2 != (uint8_t)((v285 >> 2) & 1)) {
                    if (v287 != 0) {
                        sub_14503ae80(a1, v272, v273 + 8);
                        v281 = a1;
                        goto continue_b156;
                    }
                } else if (v275 * (float)(int32_t)(uint32_t)*(uint8_t *)(v278 + 136) + *(float_u *)(v278 + 116) > v279 + *(float_u *)(v277 + 116)) {
                    sub_14503ae80(a1, v272, v273 + 8);
                    v281 = a1;
                    goto continue_b156;
                }
            }
            v283 = v277 + 116;
            if (v280 != 0) {
                v281 = v272;
                for (;;) {
                    v288 = v281 - 4;
                    v289 = *(uint32_u *)v288;
                    v290 = v276 + (uint64_t)v289 * 224;
                    if (v280 != (*(uint16_u *)(v290 + 194) & 0x80)) goto continue_141a9502f;
                    v291 = *(uint8_t *)v282;
                    v292 = *(uint32_u *)(v290 + 204);
                    v293 = v291 & 2;
                    if (v293 >> 1 != (uint8_t)((v292 >> 1) & 1)) {
                        if (v293 == 0) goto continue_b156;
                    } else {
                        v294 = v291 & 4;
                        if (v294 >> 2 != (uint8_t)((v292 >> 2) & 1)) {
                            if (v294 == 0) goto continue_b156;
                        } else if (!(v275 * (float)(int32_t)(uint32_t)*(uint8_t *)(v290 + 136) + *(float_u *)(v290 + 116) > v279 + *(float_u *)v283)) goto continue_b156;
                    }
                continue_141a9502f:
                    *(uint32_u *)v281 = v289;
                    v281 = v288;
                }
            }
        }
        v295 = *(uint32_u *)(v272 - 4);
        v296 = v276 + v295 * 224;
        if (*(int8_t *)((void *)v296 + 194) < 0) {
            v281 = v272;
            goto continue_b156;
        }
        v281 = v272;
        for (;;) {
            v297 = *(uint8_t *)v282;
            v298 = v296->f0xcc_32;
            v299 = v297 & 2;
            if (v299 >> 1 != (uint8_t)((v298 >> 1) & 1)) {
                if (v299 == 0) break;
            } else {
                v300 = v297 & 4;
                if (v300 >> 2 != (uint8_t)((v298 >> 2) & 1)) {
                    if (v300 == 0) break;
                } else if (!(v275 * (float)(int32_t)(uint32_t)v296->f0x88_8 + v296->f0x74_f32 > v279 + *(float_u *)v283)) break;
            }
            *(uint32_u *)v281 = v295;
            v295 = *(uint32_u *)(v281 - 8);
            v281 = v281 - 4;
            v296 = v276 + v295 * 224;
            if (*(int8_t *)((void *)v296 + 194) <= -1) break;
        }
    continue_b156:
        v301 = v272 + 4;
        *(uint32_u *)v281 = v274;
        v273 = v272;
        v272 = v301;
    } while (v272 != a2);
    return;
}
