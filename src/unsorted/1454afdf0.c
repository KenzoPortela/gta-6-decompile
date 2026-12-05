#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454afdf0.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145ec3620.h"

void sub_1454afdf0(void *a1, void *a2, uint64_t a3, struct s_1454afdf0_3 *a4)
{
    void *rbp;
    uint64_t v1, v5, v6, v7, v8, v11, v19, v29, v32, v44, v58, v69, v71, v72, v81, v87, v94, v115, v123,
        v127, v134, v135, v147, v155, v159, v174, v186, v196, v201, v206, v214, v290, v319;
    void *v2, *v3, *v10, *v12, *v14, *v24, *v26, *v28, *v33, *v38, *v39, *v40, *v51, *v53, *v64, *v73,
        *v76, *v77, *v86, *v88, *v90, *v99, *v106, *v107, *v116, *v117, *v119, *v129, *v138, *v139, *v148,
        *v149, *v151, *v160, *v162, *v169, *v170, *v180, *v182, *v191, *v197, *v198, *v200, *v202, *v215,
        *v218, *v227, *v228, *v230, *v231, *v242, *v247, *v253, *v254, *v266, *v268, *v271, *v272, *v273,
        *v276, *v277, *v278, *v283, *v285, *v296, *v297, *v300, *v301, *v302, *v305, *v306, *v307, *v312,
        *v314, *v325;
    int64_t v4, v15, v18, v20, v21, v22, v25, v30, v34;
    uint32_t v9, v13, v16, v17, v23, v27, v31, v35, v36, v41, v47, v52, v59, v63, v66, v70, v74, v78,
        v89, v98, v104, v105, v108, v118, v128, v136, v137, v140, v150, v161, v167, v168, v171, v181,
        v190, v193, v208, v229, v235, v243, v244, v245, v246, v248, v249, v250, v251, v252, v258, v265,
        v269, v284, v298, v313;
    float v37, v42, v45, v54, v62, v75, v79, v91, v109, v120, v141, v152, v172, v175, v183, v207, v210,
        v217, v223, v237, v238, v260, v261, v270, v274, v299, v303;
    uint16_t v43, v55, v80, v92, v110, v121, v142, v153, v173, v184, v203, v216, v232, v233, v255, v256,
        v275, v304;
    uint8_t v46, v48, v50, v57, v60, v61, v65, v67, v68, v82, v83, v84, v85, v93, v95, v96, v97, v100,
        v101, v102, v103, v111, v112, v113, v114, v122, v124, v125, v126, v130, v131, v132, v133, v143,
        v144, v145, v146, v154, v156, v157, v158, v163, v164, v165, v166, v176, v177, v178, v179, v185,
        v187, v188, v189, v192, v194, v195, v199, v204, v205, v209, v211, v212, v213, v219, v220, v221,
        v222, v224, v225, v226, v234, v236, v239, v240, v241, v257, v259, v262, v263, v264, v279, v280,
        v281, v282, v286, v287, v288, v289, v292, v293, v294, v295, v308, v309, v310, v311, v315, v316,
        v317, v318, v321, v322, v323, v324;
    bool v49, v56, v267;
    struct s_1454afdf0_34 *v291;
    struct s_1454afdf0_33 *v320;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 < 129) {
        v2 = a1;
    } else {
        v3 = a2;
        for (;;) {
            v4 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v5 = (v1 >> 2) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v4 - 1;
                    *(uint32_u *)local_78 = *(uint32_u *)(a1 + (v4 << 2) - 4);
                    if (v4 > (int64_t)v6) {
                        v8 = v7;
                    } else {
                        v9 = a4->f0x8_32;
                        v10 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v11 = v7;
                        do {
                            v12 = a1 + (v11 << 3);
                            if ((uint8_t)sub_145ec3e00(v10, v9, *(uint32_u *)(v12 + 8), *(uint32_u *)(v12 + 4)) != 0) {
                                v8 = (v11 << 1) + 1;
                            } else {
                                v8 = (v11 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v11 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v11 = v8;
                        } while (v11 < v6);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v6) {
                        *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v5;
                    }
                    if ((int64_t)v8 >= v4) {
                        v13 = a4->f0x8_32;
                        v14 = *(ptr_u *)(a4->f0x0_64 + 8);
                        for (;;) {
                            v15 = (int64_t)(v8 - 1) >> 1;
                            v16 = *(uint32_u *)(a1 + (v15 << 2));
                            if ((uint8_t)sub_145ec3e00(v14, v13, v16, *(uint32_u *)local_78) == 0) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v16;
                            if (v15 < v4) {
                                v8 = v15;
                                goto continue_b280;
                            }
                            v8 = v15;
                        }
                    }
                continue_b280:
                    *(uint32_u *)(a1 + (v8 << 2)) = *(uint32_u *)local_78;
                    if (v4 > 1) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v17 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v18 = (uint64_t)a2 - (uint64_t)a1;
                    v19 = v18 >> 2;
                    v20 = v19 - 1;
                    *(uint64_u *)local_78 = v20;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = a4->f0x8_32;
                        v24 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v25 = 0;
                        do {
                            v26 = a1 + (v25 << 3);
                            if ((uint8_t)sub_145ec3e00(v24, v23, *(uint32_u *)(v26 + 8), *(uint32_u *)(v26 + 4)) != 0) {
                                v22 = (v25 << 1) + 1;
                            } else {
                                v22 = (v25 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v25 << 2)) = *(uint32_u *)(a1 + (v22 << 2));
                            v25 = v22;
                        } while (v25 < v21);
                    }
                    if (((uint8_t)v18 & 4) == 0 && v22 == v21) {
                        v22 = *(uint64_u *)local_78;
                        *(uint32_u *)(a1 + (v21 << 2)) = *(uint32_u *)(a1 + (v19 << 2) - 4);
                    }
                    if (v22 < 1) goto continue_b300;
                    v27 = a4->f0x8_32;
                    v28 = *(ptr_u *)(a4->f0x0_64 + 8);
                    for (;;) {
                        v29 = v22 - 1;
                        v30 = v29 >> 1;
                        v31 = *(uint32_u *)(a1 + (v30 << 2));
                        if ((uint8_t)sub_145ec3e00(v28, v27, v31, v17) == 0) break;
                        *(uint32_u *)(a1 + (v22 << 2)) = v31;
                        if (v29 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v30;
                    }
                continue_b300:
                    *(uint32_u *)(a1 + (v22 << 2)) = v17;
                } while (v18 > 4);
                return;
            }
            v32 = (uint64_t)a2 - 4;
            v33 = a1 + (v4 << 2);
            local_80 = v32;
            v34 = (int64_t)(v32 - (uint64_t)a1) >> 2;
            if (v34 < 41) {
                v35 = *(uint32_u *)a1;
                v36 = *(uint32_u *)v33;
                v37 = a4->f0x8_f32;
                v38 = *(ptr_u *)(a4->f0x0_64 + 8);
                v39 = v38 + (uint64_t)v36 * 224;
                v40 = v38 + (uint64_t)v35 * 224;
                v41 = (uint32_t)*(uint16_u *)(v39 + 194) & 0x80;
                v42 = v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v39 + 121);
                if ((uint16_t)v41 != (*(uint16_u *)(v40 + 194) & 0x80)) {
                    if ((uint16_t)v41 == 0) {
                        v43 = 0;
                        v44 = v36;
                        v45 = v42;
                        goto L_b128;
                    }
                } else {
                    v46 = *(uint8_t *)(v39 + 204);
                    v47 = *(uint32_u *)(v40 + 204);
                    v48 = v46 & 2;
                    if (v48 >> 1 != (uint8_t)((v47 >> 1) & 1)) {
                        v49 = v48 == 0;
                    } else {
                        v50 = v46 & 4;
                        if (v50 >> 2 == (uint8_t)((v47 >> 2) & 1)) {
                            if (v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v40 + 121) + *(float_u *)(v40 + 108) > v42 + *(float_u *)(v39 + 108)) {
                                rbp = (void *)(uint64_t)v47;
                                goto L_b247;
                            }
                            v43 = v41;
                            v44 = v36;
                            v45 = v42;
                            rbp = (void *)(uint64_t)v47;
                            goto L_b128;
                        }
                        v49 = v50 == 0;
                    }
                    if (v49) {
                        v43 = v41;
                        v44 = v36;
                        v45 = v42;
                        rbp = (void *)(uint64_t)v47;
                        goto L_b128;
                    }
                    rbp = (void *)(uint64_t)v47;
                }
            L_b247:
                *(uint32_u *)v33 = v35;
                *(uint32_u *)a1 = v36;
                v44 = *(uint32_u *)v33;
                v51 = v38 + v44 * 224;
                v43 = (uint32_t)*(uint16_u *)(v51 + 194) & 0x80;
                v45 = v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v51 + 121);
            L_b128:
                v52 = *(uint32_u *)v32;
                v53 = v38 + (uint64_t)v52 * 224;
                v54 = v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v53 + 121);
                v55 = *(uint16_u *)(v53 + 194) & 0x80;
                if (v55 != v43) {
                    v56 = v55 == 0;
                } else {
                    v57 = *(uint8_t *)(v53 + 204);
                    v58 = v44 * 224 + (uint64_t)v38;
                    v59 = *(uint32_u *)(v58 + 204);
                    v60 = v57 & 2;
                    if (v60 >> 1 != (uint8_t)((v59 >> 1) & 1)) {
                        v56 = v60 == 0;
                        rbp = (void *)(uint64_t)v59;
                    } else {
                        v61 = v57 & 4;
                        if (v61 >> 2 == (uint8_t)((v59 >> 2) & 1)) {
                            if (v45 + *(float_u *)(v58 + 108) > v54 + *(float_u *)(v53 + 108)) {
                                rbp = (void *)(uint64_t)v59;
                                goto L_b132;
                            }
                            v32 = v59;
                            v62 = v37;
                            goto L_b60;
                        }
                        v56 = v61 == 0;
                        rbp = (void *)(uint64_t)v59;
                    }
                }
                if (v56) {
                    v32 = (uint64_t)rbp;
                    v62 = v37;
                    goto L_b60;
                }
            L_b132:
                *(uint32_u *)v32 = v44;
                *(uint32_u *)v33 = v52;
                v63 = *(uint32_u *)a1;
                v64 = v38 + (uint64_t)v63 * 224;
                if (v55 != (*(uint16_u *)(v64 + 194) & 0x80)) {
                    if (v55 == 0) {
                        v32 = (uint64_t)rbp;
                        v62 = v37;
                        goto L_b60;
                    }
                } else {
                    v65 = *(uint8_t *)(v53 + 204);
                    v66 = *(uint32_u *)(v64 + 204);
                    v67 = v65 & 2;
                    if (v67 >> 1 != (uint8_t)((v66 >> 1) & 1)) {
                        if (v67 == 0) {
                            v32 = v66;
                            v62 = v37;
                            goto L_b60;
                        }
                        rbp = (void *)(uint64_t)v66;
                    } else {
                        v68 = v65 & 4;
                        if (v68 >> 2 != (uint8_t)((v66 >> 2) & 1)) {
                            if (v68 == 0) {
                                v32 = v66;
                                v62 = v37;
                                goto L_b60;
                            }
                            rbp = (void *)(uint64_t)v66;
                        } else {
                            if (!(v37 * (float)(int32_t)(uint32_t)*(uint8_t *)(v64 + 121) + *(float_u *)(v64 + 108) > v54 + *(float_u *)(v53 + 108))) {
                                v32 = v66;
                                v62 = v37;
                                goto L_b60;
                            }
                            rbp = (void *)(uint64_t)v66;
                        }
                    }
                }
                *(uint32_u *)v33 = v63;
                *(uint32_u *)a1 = v52;
                v32 = (uint64_t)rbp;
                v62 = v37;
            } else {
                v69 = v34 + 1;
                v70 = *(uint32_u *)a1;
                v71 = v69 >> 3;
                v72 = v71 << 2;
                v73 = a1 + v72;
                v74 = *(uint32_u *)v73;
                v75 = a4->f0x8_f32;
                v38 = *(ptr_u *)(a4->f0x0_64 + 8);
                v76 = v38 + (uint64_t)v74 * 224;
                v77 = v38 + (uint64_t)v70 * 224;
                v78 = (uint32_t)*(uint16_u *)(v76 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v76 + 121);
                if ((uint16_t)v78 != (*(uint16_u *)(v77 + 194) & 0x80)) {
                    if ((uint16_t)v78 == 0) {
                        v80 = 0;
                        v81 = v74;
                        goto L_b9;
                    }
                } else {
                    v82 = *(uint8_t *)(v76 + 204);
                    v83 = *(uint32_u *)(v77 + 204);
                    v84 = v82 & 2;
                    if (v84 >> 1 != (uint8_t)((v83 >> 1) & 1)) {
                        if (v84 == 0) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b9;
                        }
                    } else {
                        v85 = v82 & 4;
                        if (v85 >> 2 != (uint8_t)((v83 >> 2) & 1)) {
                            if (v85 == 0) {
                                v80 = v78;
                                v81 = v74;
                                goto L_b9;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v77 + 121) + *(float_u *)(v77 + 108) > v79 + *(float_u *)(v76 + 108))) {
                            v80 = v78;
                            v81 = v74;
                            goto L_b9;
                        }
                    }
                }
                *(uint32_u *)v73 = v70;
                *(uint32_u *)a1 = v74;
                v81 = *(uint32_u *)v73;
                v86 = v38 + v81 * 224;
                v80 = (uint32_t)*(uint16_u *)(v86 + 194) & 0x80;
                v79 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v86 + 121);
            L_b9:
                v87 = v69 & 0xfffffffffffffff8;
                v88 = a1 + v87;
                v89 = *(uint32_u *)v88;
                v90 = v38 + (uint64_t)v89 * 224;
                v91 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v90 + 121);
                v92 = *(uint16_u *)(v90 + 194) & 0x80;
                if (v92 != v80) {
                    if (v92 == 0) goto L_b18;
                } else {
                    v93 = *(uint8_t *)(v90 + 204);
                    v94 = v81 * 224 + (uint64_t)v38;
                    v95 = *(uint32_u *)(v94 + 204);
                    v96 = v93 & 2;
                    if (v96 >> 1 != (uint8_t)((v95 >> 1) & 1)) {
                        if (v96 == 0) goto L_b18;
                    } else {
                        v97 = v93 & 4;
                        if (v97 >> 2 != (uint8_t)((v95 >> 2) & 1)) {
                            if (v97 == 0) goto L_b18;
                        } else if (!(v79 + *(float_u *)(v94 + 108) > v91 + *(float_u *)(v90 + 108))) goto L_b18;
                    }
                }
                *(uint32_u *)v88 = v81;
                *(uint32_u *)v73 = v89;
                v98 = *(uint32_u *)a1;
                v99 = v38 + (uint64_t)v98 * 224;
                if (v92 != (*(uint16_u *)(v99 + 194) & 0x80)) {
                    if (v92 == 0) goto L_b18;
                } else {
                    v100 = *(uint8_t *)(v90 + 204);
                    v101 = *(uint32_u *)(v99 + 204);
                    v102 = v100 & 2;
                    if (v102 >> 1 != (uint8_t)((v101 >> 1) & 1)) {
                        if (v102 == 0) goto L_b18;
                    } else {
                        v103 = v100 & 4;
                        if (v103 >> 2 != (uint8_t)((v101 >> 2) & 1)) {
                            if (v103 == 0) goto L_b18;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v99 + 121) + *(float_u *)(v99 + 108) > v91 + *(float_u *)(v90 + 108))) goto L_b18;
                    }
                }
                *(uint32_u *)v73 = v98;
                *(uint32_u *)a1 = v89;
            L_b18:
                *(uint64_u *)local_78 = -v71;
                v104 = *(uint32_u *)v33;
                v105 = *(uint32_u *)(v33 - v72);
                v106 = v38 + (uint64_t)v104 * 224;
                v107 = v38 + (uint64_t)v105 * 224;
                v108 = (uint32_t)*(uint16_u *)(v106 + 194) & 0x80;
                v109 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v106 + 121);
                if ((uint16_t)v108 != (*(uint16_u *)(v107 + 194) & 0x80)) {
                    if ((uint16_t)v108 != 0) goto L_b22;
                    v110 = 0;
                } else {
                    v111 = *(uint8_t *)(v106 + 204);
                    v112 = *(uint32_u *)(v107 + 204);
                    v113 = v111 & 2;
                    if (v113 >> 1 != (uint8_t)((v112 >> 1) & 1)) {
                        if (v113 != 0) goto L_b22;
                        v110 = v108;
                    } else {
                        v114 = v111 & 4;
                        if (v114 >> 2 != (uint8_t)((v112 >> 2) & 1)) {
                            if (v114 != 0) goto L_b22;
                            v110 = v108;
                        } else {
                            if (v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v107 + 121) + *(float_u *)(v107 + 108) > v109 + *(float_u *)(v106 + 108)) goto L_b22;
                            v110 = v108;
                        }
                    }
                }
                v115 = v104;
                goto L_b23;
            L_b22:
                *(uint32_u *)v33 = v105;
                *(uint32_u *)(v33 + (*(uint64_u *)local_78 << 2)) = v104;
                v115 = *(uint32_u *)v33;
                v116 = v38 + v115 * 224;
                v110 = (uint32_t)*(uint16_u *)(v116 + 194) & 0x80;
                v109 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v116 + 121);
            L_b23:
                v117 = v33 + v72;
                v118 = *(uint32_u *)v117;
                v119 = v38 + (uint64_t)v118 * 224;
                v120 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v119 + 121);
                v121 = *(uint16_u *)(v119 + 194) & 0x80;
                if (v121 != v110) {
                    if (v121 == 0) goto L_b32;
                } else {
                    v122 = *(uint8_t *)(v119 + 204);
                    v123 = v115 * 224 + (uint64_t)v38;
                    v124 = *(uint32_u *)(v123 + 204);
                    v125 = v122 & 2;
                    if (v125 >> 1 != (uint8_t)((v124 >> 1) & 1)) {
                        if (v125 == 0) goto L_b32;
                    } else {
                        v126 = v122 & 4;
                        if (v126 >> 2 != (uint8_t)((v124 >> 2) & 1)) {
                            if (v126 == 0) goto L_b32;
                        } else if (!(v109 + *(float_u *)(v123 + 108) > v120 + *(float_u *)(v119 + 108))) goto L_b32;
                    }
                }
                v127 = *(uint64_u *)local_78;
                *(uint32_u *)v117 = v115;
                *(uint32_u *)v33 = v118;
                v128 = *(uint32_u *)(v33 + (v127 << 2));
                v129 = v38 + (uint64_t)v128 * 224;
                if (v121 != (*(uint16_u *)(v129 + 194) & 0x80)) {
                    if (v121 == 0) goto L_b32;
                } else {
                    v130 = *(uint8_t *)(v119 + 204);
                    v131 = *(uint32_u *)(v129 + 204);
                    v132 = v130 & 2;
                    if (v132 >> 1 != (uint8_t)((v131 >> 1) & 1)) {
                        if (v132 == 0) goto L_b32;
                    } else {
                        v133 = v130 & 4;
                        if (v133 >> 2 != (uint8_t)((v131 >> 2) & 1)) {
                            if (v133 == 0) goto L_b32;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v129 + 121) + *(float_u *)(v129 + 108) > v120 + *(float_u *)(v119 + 108))) goto L_b32;
                    }
                }
                v134 = *(uint64_u *)local_78;
                *(uint32_u *)v33 = v128;
                *(uint32_u *)(v33 + (v134 << 2)) = v118;
            L_b32:
                v135 = -(v71 << 1);
                v136 = *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2));
                v137 = *(uint32_u *)(v32 - v87);
                v138 = v38 + (uint64_t)v136 * 224;
                v139 = v38 + (uint64_t)v137 * 224;
                v140 = (uint32_t)*(uint16_u *)(v138 + 194) & 0x80;
                v141 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v138 + 121);
                if ((uint16_t)v140 != (*(uint16_u *)(v139 + 194) & 0x80)) {
                    if ((uint16_t)v140 != 0) goto L_b123;
                    v142 = 0;
                } else {
                    v143 = *(uint8_t *)(v138 + 204);
                    v144 = *(uint32_u *)(v139 + 204);
                    v145 = v143 & 2;
                    if (v145 >> 1 != (uint8_t)((v144 >> 1) & 1)) {
                        if (v145 != 0) goto L_b123;
                        v142 = v140;
                    } else {
                        v146 = v143 & 4;
                        if (v146 >> 2 != (uint8_t)((v144 >> 2) & 1)) {
                            if (v146 != 0) goto L_b123;
                            v142 = v140;
                        } else {
                            if (v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v139 + 121) + *(float_u *)(v139 + 108) > v141 + *(float_u *)(v138 + 108)) goto L_b123;
                            v142 = v140;
                        }
                    }
                }
                v147 = v136;
                goto L_b37;
            L_b123:
                v148 = (void *)(v32 + (*(uint64_u *)local_78 << 2));
                *(uint32_u *)v148 = v137;
                *(uint32_u *)(v32 + (v135 << 2)) = v136;
                v147 = *(uint32_u *)v148;
                v149 = v38 + v147 * 224;
                v142 = (uint32_t)*(uint16_u *)(v149 + 194) & 0x80;
                v141 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v149 + 121);
            L_b37:
                v150 = *(uint32_u *)v32;
                v151 = v38 + (uint64_t)v150 * 224;
                v152 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v151 + 121);
                v153 = *(uint16_u *)(v151 + 194) & 0x80;
                if (v153 != v142) {
                    if (v153 == 0) goto L_b46;
                } else {
                    v154 = *(uint8_t *)(v151 + 204);
                    v155 = v147 * 224 + (uint64_t)v38;
                    v156 = *(uint32_u *)(v155 + 204);
                    v157 = v154 & 2;
                    if (v157 >> 1 != (uint8_t)((v156 >> 1) & 1)) {
                        if (v157 == 0) goto L_b46;
                    } else {
                        v158 = v154 & 4;
                        if (v158 >> 2 != (uint8_t)((v156 >> 2) & 1)) {
                            if (v158 == 0) goto L_b46;
                        } else if (!(v141 + *(float_u *)(v155 + 108) > v152 + *(float_u *)(v151 + 108))) goto L_b46;
                    }
                }
                v159 = *(uint64_u *)local_78;
                *(uint32_u *)v32 = v147;
                *(uint32_u *)(v32 + (v159 << 2)) = v150;
                v160 = (void *)(v32 + (v135 << 2));
                v161 = *(uint32_u *)v160;
                v162 = v38 + (uint64_t)v161 * 224;
                if (v153 != (*(uint16_u *)(v162 + 194) & 0x80)) {
                    if (v153 == 0) goto L_b46;
                } else {
                    v163 = *(uint8_t *)(v151 + 204);
                    v164 = *(uint32_u *)(v162 + 204);
                    v165 = v163 & 2;
                    if (v165 >> 1 != (uint8_t)((v164 >> 1) & 1)) {
                        if (v165 == 0) goto L_b46;
                    } else {
                        v166 = v163 & 4;
                        if (v166 >> 2 != (uint8_t)((v164 >> 2) & 1)) {
                            if (v166 == 0) goto L_b46;
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v162 + 121) + *(float_u *)(v162 + 108) > v152 + *(float_u *)(v151 + 108))) goto L_b46;
                    }
                }
                *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2)) = v161;
                *(uint32_u *)v160 = v150;
            L_b46:
                v167 = *(uint32_u *)v33;
                v168 = *(uint32_u *)v73;
                v169 = v38 + (uint64_t)v167 * 224;
                v170 = v38 + (uint64_t)v168 * 224;
                v171 = (uint32_t)*(uint16_u *)(v169 + 194) & 0x80;
                v172 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v169 + 121);
                if ((uint16_t)v171 != (*(uint16_u *)(v170 + 194) & 0x80)) {
                    if ((uint16_t)v171 == 0) {
                        v173 = 0;
                        v174 = v167;
                        v175 = v172;
                        goto L_b51;
                    }
                } else {
                    v176 = *(uint8_t *)(v169 + 204);
                    v177 = *(uint32_u *)(v170 + 204);
                    v178 = v176 & 2;
                    if (v178 >> 1 != (uint8_t)((v177 >> 1) & 1)) {
                        if (v178 == 0) {
                            v173 = v171;
                            v174 = v167;
                            v175 = v172;
                            goto L_b51;
                        }
                    } else {
                        v179 = v176 & 4;
                        if (v179 >> 2 != (uint8_t)((v177 >> 2) & 1)) {
                            if (v179 == 0) {
                                v173 = v171;
                                v174 = v167;
                                v175 = v172;
                                goto L_b51;
                            }
                        } else if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v170 + 121) + *(float_u *)(v170 + 108) > v172 + *(float_u *)(v169 + 108))) {
                            v173 = v171;
                            v174 = v167;
                            v175 = v172;
                            goto L_b51;
                        }
                    }
                }
                *(uint32_u *)v33 = v168;
                *(uint32_u *)v73 = v167;
                v174 = *(uint32_u *)v33;
                v180 = v38 + v174 * 224;
                v173 = (uint32_t)*(uint16_u *)(v180 + 194) & 0x80;
                v175 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v180 + 121);
            L_b51:
                v181 = *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2));
                v182 = v38 + (uint64_t)v181 * 224;
                v183 = v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v182 + 121);
                v184 = *(uint16_u *)(v182 + 194) & 0x80;
                if (v184 != v173) {
                    if (v184 == 0) {
                        v62 = v75;
                        goto L_b60;
                    }
                } else {
                    v185 = *(uint8_t *)(v182 + 204);
                    v186 = v174 * 224 + (uint64_t)v38;
                    v187 = *(uint32_u *)(v186 + 204);
                    v188 = v185 & 2;
                    if (v188 >> 1 != (uint8_t)((v187 >> 1) & 1)) {
                        if (v188 == 0) {
                            v62 = v75;
                            goto L_b60;
                        }
                    } else {
                        v189 = v185 & 4;
                        if (v189 >> 2 != (uint8_t)((v187 >> 2) & 1)) {
                            if (v189 == 0) {
                                v62 = v75;
                                goto L_b60;
                            }
                        } else if (!(v175 + *(float_u *)(v186 + 108) > v183 + *(float_u *)(v182 + 108))) {
                            v62 = v75;
                            goto L_b60;
                        }
                    }
                }
                *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2)) = v174;
                *(uint32_u *)v33 = v181;
                v190 = *(uint32_u *)v73;
                v191 = v38 + (uint64_t)v190 * 224;
                if (v184 != (*(uint16_u *)(v191 + 194) & 0x80)) {
                    if (v184 == 0) {
                        v62 = v75;
                        goto L_b60;
                    }
                } else {
                    v192 = *(uint8_t *)(v182 + 204);
                    v193 = *(uint32_u *)(v191 + 204);
                    v194 = v192 & 2;
                    if (v194 >> 1 != (uint8_t)((v193 >> 1) & 1)) {
                        if (v194 == 0) {
                            v32 = v193;
                            v62 = v75;
                            goto L_b60;
                        }
                        v32 = v193;
                    } else {
                        v195 = v192 & 4;
                        if (v195 >> 2 != (uint8_t)((v193 >> 2) & 1)) {
                            if (v195 == 0) {
                                v32 = v193;
                                v62 = v75;
                                goto L_b60;
                            }
                            v32 = v193;
                        } else {
                            if (!(v75 * (float)(int32_t)(uint32_t)*(uint8_t *)(v191 + 121) + *(float_u *)(v191 + 108) > v183 + *(float_u *)(v182 + 108))) {
                                v32 = v193;
                                v62 = v75;
                                goto L_b60;
                            }
                            v32 = v193;
                        }
                    }
                }
                *(uint32_u *)v33 = v190;
                *(uint32_u *)v73 = v181;
                v62 = v75;
            }
        L_b60:
            v196 = *(uint32_u *)v33;
            v197 = v38 + v196 * 224;
            v198 = v33;
            v199 = *(uint16_u *)(v197 + 194);
            rbp = (void *)((v32 & 0xffffffffffffff00) | *(uint8_t *)(v197 + 121));
            for (;;) {
                v200 = v198 - 4;
                v201 = *(uint32_u *)v200;
                v202 = v38 + v201 * 224;
                v203 = *(uint16_u *)(v202 + 194);
                v204 = *(uint8_t *)(v202 + 121);
                if ((int8_t)(v199 ^ (uint8_t)v203) < 0) {
                    if ((int8_t)(v199 | (uint8_t)v203) < 0) break;
                } else {
                    v205 = *(uint8_t *)(v202 + 204);
                    v206 = (uint64_t)(uint32_t)v196 * 224 + (uint64_t)v38;
                    v207 = v62 * (float)(int32_t)(uint32_t)v204;
                    v208 = *(uint32_u *)(v206 + 204);
                    v209 = v205 & 2;
                    v210 = v62 * (float)(int32_t)(uint32_t)(uint8_t)(uint64_t)rbp;
                    if (v209 >> 1 != (uint8_t)((v208 >> 1) & 1)) {
                        if (v209 != 0) {
                            rbp = (void *)(uint64_t)v208;
                            break;
                        }
                    } else {
                        v211 = v205 & 4;
                        if (v211 >> 2 != (uint8_t)((v208 >> 2) & 1)) {
                            if (v211 != 0) {
                                rbp = (void *)(uint64_t)v208;
                                break;
                            }
                        } else if (v210 + *(float_u *)(v206 + 108) > v207 + *(float_u *)(v202 + 108)) {
                            rbp = (void *)(uint64_t)v208;
                            break;
                        }
                    }
                    v212 = (uint8_t)v208 & 2;
                    if (v212 >> 1 != (uint8_t)((v205 >> 1) & 1)) {
                        if (v212 != 0) {
                            rbp = (void *)(uint64_t)v208;
                            break;
                        }
                    } else {
                        v213 = (uint8_t)v208 & 4;
                        rbp = (void *)(((uint64_t)v208 & 0xffffffffffffff00) | v213);
                        if (v213 >> 2 != (uint8_t)((v205 >> 2) & 1)) {
                            if (v213 != 0) break;
                        } else if (v207 + *(float_u *)(v202 + 108) > v210 + *(float_u *)(v206 + 108)) break;
                    }
                }
                if ((uint64_t)v200 <= (uint64_t)a1) {
                    v198 = v200;
                    rbp = (void *)(uint64_t)v204;
                    break;
                }
                v198 = v200;
                v199 = v203;
                v196 = v201;
                rbp = (void *)(uint64_t)v204;
            }
            v214 = (uint64_t)v33 + 4;
            local_88 = v214;
            if (v214 < (uint64_t)a2) {
                v215 = v38 + (uint64_t)*(uint32_u *)v198 * 224;
                v216 = *(uint16_u *)(v215 + 194);
                v217 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v215 + 121);
                for (;;) {
                    v218 = v38 + (uint64_t)*(uint32_u *)v214 * 224;
                    v219 = *(uint16_u *)(v218 + 194);
                    if ((int8_t)((uint8_t)v216 ^ v219) < 0) {
                        if ((int8_t)(v219 | (uint8_t)v216) < 0) break;
                    } else {
                        v220 = *(uint8_t *)(v218 + 204);
                        v221 = *(uint32_u *)(v215 + 204);
                        v222 = v220 & 2;
                        rbp = (void *)(((uint64_t)v216 & 0xffffffffffffff00) | v222);
                        v223 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v218 + 121);
                        if (v222 >> 1 != (uint8_t)((v221 >> 1) & 1)) {
                            if (v222 != 0) break;
                        } else {
                            rbp = (void *)(uint64_t)v221;
                            v224 = v220 & 4;
                            if (v224 >> 2 != (uint8_t)((v221 >> 2) & 1)) {
                                if (v224 != 0) break;
                            } else if (v217 + *(float_u *)(v215 + 108) > v223 + *(float_u *)(v218 + 108)) break;
                        }
                        v225 = v221 & 2;
                        if (v225 >> 1 != (uint8_t)((v220 >> 1) & 1)) {
                            if (v225 != 0) break;
                        } else {
                            v226 = v221 & 4;
                            if (v226 >> 2 != (uint8_t)((v220 >> 2) & 1)) {
                                if (v226 != 0) break;
                            } else if (v223 + *(float_u *)(v218 + 108) > v217 + *(float_u *)(v215 + 108)) break;
                        }
                    }
                    v214 = v214 + 4;
                    local_88 = v214;
                    if (v214 >= (uint64_t)a2) break;
                }
            }
            v227 = v198;
            v2 = (void *)v214;
            for (;;) {
                if (v214 >= (uint64_t)a2) {
                    for (;;) {
                    L_b87:
                        if ((uint64_t)v227 <= (uint64_t)a1) {
                            v228 = v227;
                        } else {
                            do {
                                v228 = v227 - 4;
                                v229 = *(uint32_u *)v228;
                                v230 = v38 + (uint64_t)*(uint32_u *)v198 * 224;
                                v231 = v38 + (uint64_t)v229 * 224;
                                v232 = *(uint16_u *)(v231 + 194) & 0x80;
                                v233 = *(uint16_u *)(v230 + 194) & 0x80;
                                if (v232 != v233) {
                                    if (v232 != 0) goto continue_b93;
                                    if (v233 != 0) {
                                        v228 = v227;
                                        goto L_b99;
                                    }
                                } else {
                                    v234 = *(uint8_t *)(v231 + 204);
                                    v235 = *(uint32_u *)(v230 + 204);
                                    v236 = v234 & 2;
                                    v237 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v231 + 121);
                                    v238 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v230 + 121);
                                    if (v236 >> 1 != (uint8_t)((v235 >> 1) & 1)) {
                                        if (v236 != 0) {
                                            rbp = (void *)(uint64_t)v235;
                                            goto continue_b93;
                                        }
                                    } else {
                                        v239 = v234 & 4;
                                        if (v239 >> 2 != (uint8_t)((v235 >> 2) & 1)) {
                                            if (v239 != 0) {
                                                rbp = (void *)(uint64_t)v235;
                                                goto continue_b93;
                                            }
                                        } else if (v238 + *(float_u *)(v230 + 108) > v237 + *(float_u *)(v231 + 108)) {
                                            rbp = (void *)(uint64_t)v235;
                                            goto continue_b93;
                                        }
                                    }
                                    v240 = (uint8_t)v235 & 2;
                                    if (v240 >> 1 != (uint8_t)((v234 >> 1) & 1)) {
                                        if (v240 != 0) {
                                            rbp = (void *)(uint64_t)v235;
                                            v228 = v227;
                                            goto L_b99;
                                        }
                                        rbp = (void *)(uint64_t)v235;
                                    } else {
                                        v241 = (uint8_t)v235 & 4;
                                        rbp = (void *)(((uint64_t)v235 & 0xffffffffffffff00) | v241);
                                        if (v241 >> 2 != (uint8_t)((v234 >> 2) & 1)) {
                                            if (v241 != 0) {
                                                v228 = v227;
                                                goto L_b99;
                                            }
                                        } else if (v237 + *(float_u *)(v231 + 108) > v238 + *(float_u *)(v230 + 108)) {
                                            v228 = v227;
                                            goto L_b99;
                                        }
                                    }
                                }
                                v242 = v198 - 4;
                                if (v227 == v198) {
                                    v198 = v242;
                                } else {
                                    v243 = *(uint32_u *)v242;
                                    *(uint32_u *)v242 = v229;
                                    *(uint32_u *)v228 = v243;
                                    v198 = v242;
                                }
                            continue_b93:
                                v227 = v228;
                            } while ((uint64_t)v227 > (uint64_t)a1);
                        }
                    L_b99:
                        if (v214 == (uint64_t)a2 && v228 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v198 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v2)) {
                                sub_1454afdf0(v2, a2, a3, a4);
                                v3 = v198;
                                a2 = v198;
                                v2 = a1;
                            } else {
                                sub_1454afdf0(a1, v198, a3, a4);
                                v3 = a2;
                                a1 = v2;
                            }
                            v1 = (uint64_t)v3 - (uint64_t)a1;
                            if ((int64_t)v1 < 129) goto break_b153;
                            goto break_1454b0cc0;
                        }
                        if (v228 == a1) {
                            v244 = *(uint32_u *)v198;
                            if ((uint64_t)v2 == v214) {
                                v245 = v244;
                            } else {
                                *(uint32_u *)v198 = *(uint32_u *)v2;
                                *(uint32_u *)v2 = v244;
                                v245 = *(uint32_u *)v198;
                            }
                            v246 = *(uint32_u *)v214;
                            v2 = v2 + 4;
                            local_88 = (uint64_t)v2;
                            *(uint32_u *)v198 = v246;
                            v198 = v198 + 4;
                            *(uint32_u *)v214 = v245;
                            v214 = v214 + 4;
                            if (v214 < (uint64_t)a2) {
                                v227 = v228;
                                break;
                            }
                            v227 = v228;
                        } else {
                            v227 = v228 - 4;
                            if (v214 == (uint64_t)a2) {
                                v247 = v198 - 4;
                                v248 = *(uint32_u *)v247;
                                if (v228 == v198) {
                                    v249 = v248;
                                } else {
                                    v250 = *(uint32_u *)v227;
                                    *(uint32_u *)v227 = v248;
                                    *(uint32_u *)v247 = v250;
                                    v249 = v250;
                                }
                                v2 = v2 - 4;
                                *(uint32_u *)v247 = *(uint32_u *)v2;
                                *(uint32_u *)v2 = v249;
                                local_88 = (uint64_t)v2;
                                if (v214 < (uint64_t)a2) {
                                    v198 = v247;
                                    break;
                                }
                                v198 = v247;
                            } else {
                                v251 = *(uint32_u *)v214;
                                *(uint32_u *)v214 = *(uint32_u *)v227;
                                *(uint32_u *)v227 = v251;
                                v214 = v214 + 4;
                                if (v214 < (uint64_t)a2) break;
                            }
                        }
                    }
                }
                v252 = *(uint32_u *)v214;
                v253 = v38 + (uint64_t)*(uint32_u *)v198 * 224;
                v254 = v38 + (uint64_t)v252 * 224;
                v255 = *(uint16_u *)(v253 + 194) & 0x80;
                v256 = *(uint16_u *)(v254 + 194) & 0x80;
                if (v255 != v256) {
                    if (v255 != 0) goto continue_b78;
                    if (v256 != 0) goto L_b87;
                } else {
                    v257 = *(uint8_t *)(v253 + 204);
                    v258 = *(uint32_u *)(v254 + 204);
                    v259 = v257 & 2;
                    v260 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v253 + 121);
                    v261 = v62 * (float)(int32_t)(uint32_t)*(uint8_t *)(v254 + 121);
                    if (v259 >> 1 != (uint8_t)((v258 >> 1) & 1)) {
                        if (v259 != 0) {
                            rbp = (void *)(uint64_t)v258;
                            goto continue_b78;
                        }
                    } else {
                        v262 = v257 & 4;
                        if (v262 >> 2 != (uint8_t)((v258 >> 2) & 1)) {
                            if (v262 != 0) {
                                rbp = (void *)(uint64_t)v258;
                                goto continue_b78;
                            }
                        } else if (v261 + *(float_u *)(v254 + 108) > v260 + *(float_u *)(v253 + 108)) {
                            rbp = (void *)(uint64_t)v258;
                            goto continue_b78;
                        }
                    }
                    v263 = (uint8_t)v258 & 2;
                    if (v263 >> 1 != (uint8_t)((v257 >> 1) & 1)) {
                        if (v263 != 0) {
                            rbp = (void *)(uint64_t)v258;
                            goto L_b87;
                        }
                        rbp = (void *)(uint64_t)v258;
                    } else {
                        v264 = (uint8_t)v258 & 4;
                        rbp = (void *)(((uint64_t)v258 & 0xffffffffffffff00) | v264);
                        if (v264 >> 2 != (uint8_t)((v257 >> 2) & 1)) {
                            if (v264 != 0) goto L_b87;
                        } else if (v260 + *(float_u *)(v253 + 108) > v261 + *(float_u *)(v254 + 108)) goto L_b87;
                    }
                }
                if (v214 != (uint64_t)v2) {
                    v265 = *(uint32_u *)v2;
                    *(uint32_u *)v2 = v252;
                    *(uint32_u *)v214 = v265;
                }
                v2 = v2 + 4;
                local_88 = (uint64_t)v2;
            continue_b78:
                v214 = v214 + 4;
            }
        break_1454b0cc0:;
        }
    }
break_b153:
    v266 = v2 + 4;
    v267 = v266 != a2;
    if (v2 != a2 && v267) {
        v268 = v2;
        for (;;) {
            v269 = *(uint32_u *)(v268 + 4);
            v270 = a4->f0x8_f32;
            v271 = *(ptr_u *)(a4->f0x0_64 + 8);
            v272 = v271 + (uint64_t)v269 * 224;
            v273 = v271 + (uint64_t)*(uint32_u *)v2 * 224;
            v274 = v270 * (float)(int32_t)(uint32_t)*(uint8_t *)(v272 + 121);
            v275 = *(uint16_u *)(v272 + 194) & 0x80;
            if (v275 != (*(uint16_u *)(v273 + 194) & 0x80)) {
                if (v275 != 0) {
                    sub_14503ae80(v2, v266, v268 + 8);
                    v276 = v2;
                    goto continue_b342;
                }
                v277 = v272 + 204;
                v278 = v272 + 108;
            } else {
                v277 = v272 + 204;
                v279 = *(uint8_t *)v277;
                v280 = *(uint32_u *)(v273 + 204);
                v281 = v279 & 2;
                if (v281 >> 1 != (uint8_t)((v280 >> 1) & 1)) {
                    if (v281 != 0) {
                        sub_14503ae80(v2, v266, v268 + 8);
                        v276 = v2;
                        goto continue_b342;
                    }
                } else {
                    v282 = v279 & 4;
                    if (v282 >> 2 != (uint8_t)((v280 >> 2) & 1)) {
                        if (v282 != 0) {
                            sub_14503ae80(v2, v266, v268 + 8);
                            v276 = v2;
                            goto continue_b342;
                        }
                    } else if (v270 * (float)(int32_t)(uint32_t)*(uint8_t *)(v273 + 121) + *(float_u *)(v273 + 108) > v274 + *(float_u *)(v272 + 108)) {
                        sub_14503ae80(v2, v266, v268 + 8);
                        v276 = v2;
                        goto continue_b342;
                    }
                }
                v278 = v272 + 108;
                if (v275 != 0) {
                    v276 = v266;
                    for (;;) {
                        v283 = v276 - 4;
                        v284 = *(uint32_u *)v283;
                        v285 = v271 + (uint64_t)v284 * 224;
                        if (v275 != (*(uint16_u *)(v285 + 194) & 0x80)) goto continue_1454b19f9;
                        v286 = *(uint8_t *)v277;
                        v287 = *(uint32_u *)(v285 + 204);
                        v288 = v286 & 2;
                        if (v288 >> 1 != (uint8_t)((v287 >> 1) & 1)) {
                            if (v288 == 0) goto continue_b342;
                        } else {
                            v289 = v286 & 4;
                            if (v289 >> 2 != (uint8_t)((v287 >> 2) & 1)) {
                                if (v289 == 0) goto continue_b342;
                            } else if (!(v270 * (float)(int32_t)(uint32_t)*(uint8_t *)(v285 + 121) + *(float_u *)(v285 + 108) > v274 + *(float_u *)v278)) goto continue_b342;
                        }
                    continue_1454b19f9:
                        *(uint32_u *)v276 = v284;
                        v276 = v283;
                    }
                }
            }
            v290 = *(uint32_u *)(v266 - 4);
            v291 = v271 + v290 * 224;
            if (*(int8_t *)((void *)v291 + 194) < 0) {
                v276 = v266;
                goto continue_b342;
            }
            v276 = v266;
            for (;;) {
                v292 = *(uint8_t *)v277;
                v293 = v291->f0xcc_32;
                v294 = v292 & 2;
                if (v294 >> 1 != (uint8_t)((v293 >> 1) & 1)) {
                    if (v294 == 0) break;
                } else {
                    v295 = v292 & 4;
                    if (v295 >> 2 != (uint8_t)((v293 >> 2) & 1)) {
                        if (v295 == 0) break;
                    } else if (!(v270 * (float)(int32_t)(uint32_t)v291->f0x79_8 + v291->f0x6c_f32 > v274 + *(float_u *)v278)) break;
                }
                *(uint32_u *)v276 = v290;
                v290 = *(uint32_u *)(v276 - 8);
                v276 = v276 - 4;
                v291 = v271 + v290 * 224;
                if (*(int8_t *)((void *)v291 + 194) <= -1) break;
            }
        continue_b342:
            v296 = v266 + 4;
            *(uint32_u *)v276 = v269;
            if (v296 == a2) {
                return;
            }
            v268 = v266;
            v266 = v296;
        }
    }
    if (((v2 != a2) & v267) != 1) {
        return;
    }
    v297 = v2;
    do {
        v298 = *(uint32_u *)(v297 + 4);
        v299 = a4->f0x8_f32;
        v300 = *(ptr_u *)(a4->f0x0_64 + 8);
        v301 = v300 + (uint64_t)v298 * 224;
        v302 = v300 + (uint64_t)*(uint32_u *)v2 * 224;
        v303 = v299 * (float)(int32_t)(uint32_t)*(uint8_t *)(v301 + 121);
        v304 = *(uint16_u *)(v301 + 194) & 0x80;
        if (v304 != (*(uint16_u *)(v302 + 194) & 0x80)) {
            if (v304 != 0) {
                sub_14503ae80(v2, v266, v297 + 8);
                v305 = v2;
                goto continue_b175;
            }
            v306 = v301 + 204;
            v307 = v301 + 108;
        } else {
            v306 = v301 + 204;
            v308 = *(uint8_t *)v306;
            v309 = *(uint32_u *)(v302 + 204);
            v310 = v308 & 2;
            if (v310 >> 1 != (uint8_t)((v309 >> 1) & 1)) {
                if (v310 != 0) {
                    sub_14503ae80(v2, v266, v297 + 8);
                    v305 = v2;
                    goto continue_b175;
                }
            } else {
                v311 = v308 & 4;
                if (v311 >> 2 != (uint8_t)((v309 >> 2) & 1)) {
                    if (v311 != 0) {
                        sub_14503ae80(v2, v266, v297 + 8);
                        v305 = v2;
                        goto continue_b175;
                    }
                } else if (v299 * (float)(int32_t)(uint32_t)*(uint8_t *)(v302 + 121) + *(float_u *)(v302 + 108) > v303 + *(float_u *)(v301 + 108)) {
                    sub_14503ae80(v2, v266, v297 + 8);
                    v305 = v2;
                    goto continue_b175;
                }
            }
            v307 = v301 + 108;
            if (v304 != 0) {
                v305 = v266;
                for (;;) {
                    v312 = v305 - 4;
                    v313 = *(uint32_u *)v312;
                    v314 = v300 + (uint64_t)v313 * 224;
                    if (v304 != (*(uint16_u *)(v314 + 194) & 0x80)) goto continue_1454b113f;
                    v315 = *(uint8_t *)v306;
                    v316 = *(uint32_u *)(v314 + 204);
                    v317 = v315 & 2;
                    if (v317 >> 1 != (uint8_t)((v316 >> 1) & 1)) {
                        if (v317 == 0) goto continue_b175;
                    } else {
                        v318 = v315 & 4;
                        if (v318 >> 2 != (uint8_t)((v316 >> 2) & 1)) {
                            if (v318 == 0) goto continue_b175;
                        } else if (!(v299 * (float)(int32_t)(uint32_t)*(uint8_t *)(v314 + 121) + *(float_u *)(v314 + 108) > v303 + *(float_u *)v307)) goto continue_b175;
                    }
                continue_1454b113f:
                    *(uint32_u *)v305 = v313;
                    v305 = v312;
                }
            }
        }
        v319 = *(uint32_u *)(v266 - 4);
        v320 = v300 + v319 * 224;
        if (*(int8_t *)((void *)v320 + 194) < 0) {
            v305 = v266;
            goto continue_b175;
        }
        v305 = v266;
        for (;;) {
            v321 = *(uint8_t *)v306;
            v322 = v320->f0xcc_32;
            v323 = v321 & 2;
            if (v323 >> 1 != (uint8_t)((v322 >> 1) & 1)) {
                if (v323 == 0) break;
            } else {
                v324 = v321 & 4;
                if (v324 >> 2 != (uint8_t)((v322 >> 2) & 1)) {
                    if (v324 == 0) break;
                } else if (!(v299 * (float)(int32_t)(uint32_t)v320->f0x79_8 + v320->f0x6c_f32 > v303 + *(float_u *)v307)) break;
            }
            *(uint32_u *)v305 = v319;
            v319 = *(uint32_u *)(v305 - 8);
            v305 = v305 - 4;
            v320 = v300 + v319 * 224;
            if (*(int8_t *)((void *)v320 + 194) <= -1) break;
        }
    continue_b175:
        v325 = v266 + 4;
        *(uint32_u *)v305 = v298;
        v297 = v266;
        v266 = v325;
    } while (v266 != a2);
    return;
}
