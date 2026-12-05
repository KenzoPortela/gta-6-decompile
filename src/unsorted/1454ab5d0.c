#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ab5d0.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145ec3620.h"

void sub_1454ab5d0(void *a1, void *a2, uint64_t a3, struct s_1454ab5d0_3 *a4)
{
    void *rbp;
    uint64_t v1, v4, v5, v6, v7, v10, v18, v28, v43, v56, v66, v68, v69, v82, v84, v91, v112, v120, v124,
        v131, v132, v140, v151, v155, v171, v183, v193, v198, v203, v288;
    void *v2, *v9, *v11, *v13, *v23, *v25, *v27, *v31, *v32, *v37, *v38, *v39, *v49, *v51, *v61, *v70,
        *v73, *v74, *v83, *v85, *v87, *v96, *v103, *v104, *v113, *v114, *v116, *v126, *v135, *v136, *v145,
        *v146, *v156, *v158, *v166, *v167, *v177, *v179, *v188, *v194, *v195, *v197, *v199, *v211, *v212,
        *v215, *v224, *v225, *v226, *v227, *v229, *v230, *v242, *v246, *v252, *v253, *v265, *v266, *v269,
        *v270, *v271, *v274, *v275, *v276, *v281, *v283, *v294;
    int64_t v3, v14, v17, v19, v20, v21, v24, v29, v33;
    uint32_t v8, v12, v15, v16, v22, v26, v30, v34, v35, v40, v46, v50, v57, v60, v63, v67, v71, v75,
        v86, v95, v101, v102, v105, v115, v125, v133, v134, v137, v147, v157, v164, v165, v168, v178,
        v187, v190, v205, v228, v235, v243, v244, v245, v247, v248, v249, v250, v251, v257, v264, v267,
        v282;
    float v36, v41, v44, v52, v54, v72, v76, v88, v106, v117, v138, v148, v169, v172, v180, v204, v207,
        v214, v220, v237, v238, v259, v260, v268, v272;
    uint16_t v42, v53, v77, v89, v107, v118, v139, v149, v170, v181, v200, v213, v231, v232, v254, v255,
        v273;
    uint8_t v45, v47, v48, v55, v58, v59, v62, v64, v65, v78, v79, v80, v81, v90, v92, v93, v94, v97,
        v98, v99, v100, v108, v109, v110, v111, v119, v121, v122, v123, v127, v128, v129, v130, v141,
        v142, v143, v144, v150, v152, v153, v154, v160, v161, v162, v163, v173, v174, v175, v176, v182,
        v184, v185, v186, v189, v191, v192, v196, v201, v202, v206, v208, v209, v210, v216, v217, v218,
        v219, v221, v222, v223, v234, v236, v239, v240, v241, v256, v258, v261, v262, v263, v277, v278,
        v279, v280, v284, v285, v286, v287, v290, v291, v292, v293;
    bool v159, v233;
    struct s_1454ab5d0_33 *v289;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
            local_90 = (uint64_t)a1;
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
                            if ((uint8_t)sub_145ec3d30(v9, v8, *(uint32_u *)(v11 + 8), *(uint32_u *)(v11 + 4)) != 0) {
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
                            if ((uint8_t)sub_145ec3d30(v13, v12, v15, *(uint32_u *)local_78) == 0) break;
                            *(uint32_u *)(a1 + (v7 << 2)) = v15;
                            if (v14 < v3) {
                                v7 = v14;
                                goto continue_b187;
                            }
                            v7 = v14;
                        }
                    }
                continue_b187:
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
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = a4->f0x8_32;
                        v23 = *(ptr_u *)(a4->f0x0_64 + 8);
                        v24 = 0;
                        do {
                            v25 = a1 + (v24 << 3);
                            if ((uint8_t)sub_145ec3d30(v23, v22, *(uint32_u *)(v25 + 8), *(uint32_u *)(v25 + 4)) != 0) {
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
                    if (v21 < 1) goto continue_b207;
                    v26 = a4->f0x8_32;
                    v27 = *(ptr_u *)(a4->f0x0_64 + 8);
                    for (;;) {
                        v28 = v21 - 1;
                        v29 = v28 >> 1;
                        v30 = *(uint32_u *)(a1 + (v29 << 2));
                        if ((uint8_t)sub_145ec3d30(v27, v26, v30, v16) == 0) break;
                        *(uint32_u *)(a1 + (v21 << 2)) = v30;
                        if (v28 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v29;
                    }
                continue_b207:
                    *(uint32_u *)(a1 + (v21 << 2)) = v16;
                } while (v17 > 4);
                return;
            }
            v31 = a2 - 4;
            local_80 = (uint64_t)v31;
            v32 = a1 + (v3 << 2);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 2;
            local_88 = (uint64_t)v32;
            if (v33 < 41) {
                v34 = *(uint32_u *)v32;
                v35 = *(uint32_u *)a1;
                v36 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v38 = v37 + (uint64_t)v34 * 224;
                v39 = v37 + (uint64_t)v35 * 224;
                v40 = (uint32_t)*(uint16_u *)(v38 + 194) & 0x80;
                v41 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v38 + 121);
                if ((uint16_t)v40 != (*(uint16_u *)(v39 + 194) & 0x80)) {
                    if ((uint16_t)v40 == 0) {
                        v42 = 0;
                        v43 = v34;
                        v44 = v41;
                        goto L_b128;
                    }
                } else {
                    v45 = *(uint8_t *)(v38 + 204);
                    v46 = *(uint32_u *)(v39 + 204);
                    v47 = v45 & 2;
                    if (v47 >> 1 != (uint8_t)((v46 >> 1) & 1)) {
                        if (v47 == 0) {
                            v42 = v40;
                            v43 = v34;
                            v44 = v41;
                            rbp = (void *)(uint64_t)v46;
                            goto L_b128;
                        }
                        rbp = (void *)(uint64_t)v46;
                    } else {
                        v48 = v45 & 4;
                        if (v48 >> 2 != (uint8_t)((v46 >> 2) & 1)) {
                            if (v48 == 0) {
                                v42 = v40;
                                v43 = v34;
                                v44 = v41;
                                rbp = (void *)(uint64_t)v46;
                                goto L_b128;
                            }
                            rbp = (void *)(uint64_t)v46;
                        } else {
                            if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v39 + 121) + *(float_u *)(v39 + 100) > v41 + *(float_u *)(v38 + 100))) {
                                v42 = v40;
                                v43 = v34;
                                v44 = v41;
                                rbp = (void *)(uint64_t)v46;
                                goto L_b128;
                            }
                            rbp = (void *)(uint64_t)v46;
                        }
                    }
                }
                *(uint32_u *)v32 = v35;
                *(uint32_u *)a1 = v34;
                v43 = *(uint32_u *)v32;
                v49 = v37 + v43 * 224;
                v42 = (uint32_t)*(uint16_u *)(v49 + 194) & 0x80;
                v44 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v49 + 121);
            L_b128:
                v50 = *(uint32_u *)v31;
                v51 = v37 + (uint64_t)v50 * 224;
                v52 = v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v51 + 121);
                v53 = *(uint16_u *)(v51 + 194) & 0x80;
                if (v53 != v42) {
                    if (v53 == 0) {
                        v54 = v36;
                        goto L_b61;
                    }
                } else {
                    v55 = *(uint8_t *)(v51 + 204);
                    v56 = v43 * 224 + (uint64_t)v37;
                    v57 = *(uint32_u *)(v56 + 204);
                    v58 = v55 & 2;
                    if (v58 >> 1 != (uint8_t)((v57 >> 1) & 1)) {
                        if (v58 == 0) {
                            rbp = (void *)(uint64_t)v57;
                            v54 = v36;
                            goto L_b61;
                        }
                        rbp = (void *)(uint64_t)v57;
                    } else {
                        v59 = v55 & 4;
                        if (v59 >> 2 != (uint8_t)((v57 >> 2) & 1)) {
                            if (v59 == 0) {
                                rbp = (void *)(uint64_t)v57;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v57;
                        } else {
                            if (!(v44 + *(float_u *)(v56 + 100) > v52 + *(float_u *)(v51 + 100))) {
                                rbp = (void *)(uint64_t)v57;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v57;
                        }
                    }
                }
                *(uint32_u *)v31 = v43;
                *(uint32_u *)v32 = v50;
                v60 = *(uint32_u *)a1;
                v61 = v37 + (uint64_t)v60 * 224;
                if (v53 != (*(uint16_u *)(v61 + 194) & 0x80)) {
                    if (v53 == 0) {
                        v54 = v36;
                        goto L_b61;
                    }
                } else {
                    v62 = *(uint8_t *)(v51 + 204);
                    v63 = *(uint32_u *)(v61 + 204);
                    v64 = v62 & 2;
                    if (v64 >> 1 != (uint8_t)((v63 >> 1) & 1)) {
                        if (v64 == 0) {
                            rbp = (void *)(uint64_t)v63;
                            v54 = v36;
                            goto L_b61;
                        }
                        rbp = (void *)(uint64_t)v63;
                    } else {
                        v65 = v62 & 4;
                        if (v65 >> 2 != (uint8_t)((v63 >> 2) & 1)) {
                            if (v65 == 0) {
                                rbp = (void *)(uint64_t)v63;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v63;
                        } else {
                            if (!(v36 * (float)(int32_t)(uint32_t)*(uint8_t *)(v61 + 121) + *(float_u *)(v61 + 100) > v52 + *(float_u *)(v51 + 100))) {
                                rbp = (void *)(uint64_t)v63;
                                v54 = v36;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v63;
                        }
                    }
                }
                *(uint32_u *)v32 = v60;
                *(uint32_u *)a1 = v50;
                v54 = v36;
            } else {
                v66 = v33 + 1;
                v67 = *(uint32_u *)a1;
                v68 = v66 >> 3;
                v69 = v68 << 2;
                v70 = a1 + v69;
                v71 = *(uint32_u *)v70;
                v72 = a4->f0x8_f32;
                v37 = *(ptr_u *)(a4->f0x0_64 + 8);
                v73 = v37 + (uint64_t)v71 * 224;
                v74 = v37 + (uint64_t)v67 * 224;
                v75 = (uint32_t)*(uint16_u *)(v73 + 194) & 0x80;
                v76 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v73 + 121);
                if ((uint16_t)v75 != (*(uint16_u *)(v74 + 194) & 0x80)) {
                    if ((uint16_t)v75 != 0) goto L_b122;
                    v77 = 0;
                } else {
                    v78 = *(uint8_t *)(v73 + 204);
                    v79 = *(uint32_u *)(v74 + 204);
                    v80 = v78 & 2;
                    if (v80 >> 1 != (uint8_t)((v79 >> 1) & 1)) {
                        if (v80 != 0) goto L_b122;
                        v77 = v75;
                    } else {
                        v81 = v78 & 4;
                        if (v81 >> 2 != (uint8_t)((v79 >> 2) & 1)) {
                            if (v81 != 0) goto L_b122;
                            v77 = v75;
                        } else {
                            if (v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v74 + 121) + *(float_u *)(v74 + 100) > v76 + *(float_u *)(v73 + 100)) goto L_b122;
                            v77 = v75;
                        }
                    }
                }
                v82 = v71;
                goto L_b9;
            L_b122:
                *(uint32_u *)v70 = v67;
                *(uint32_u *)a1 = v71;
                v82 = *(uint32_u *)v70;
                v83 = v37 + v82 * 224;
                v77 = (uint32_t)*(uint16_u *)(v83 + 194) & 0x80;
                v76 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v83 + 121);
            L_b9:
                v84 = v66 & 0xfffffffffffffff8;
                v85 = a1 + v84;
                v86 = *(uint32_u *)v85;
                v87 = v37 + (uint64_t)v86 * 224;
                v88 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v87 + 121);
                v89 = *(uint16_u *)(v87 + 194) & 0x80;
                if (v89 != v77) {
                    if (v89 == 0) goto L_b18;
                } else {
                    v90 = *(uint8_t *)(v87 + 204);
                    v91 = v82 * 224 + (uint64_t)v37;
                    v92 = *(uint32_u *)(v91 + 204);
                    v93 = v90 & 2;
                    if (v93 >> 1 != (uint8_t)((v92 >> 1) & 1)) {
                        if (v93 == 0) goto L_b18;
                    } else {
                        v94 = v90 & 4;
                        if (v94 >> 2 != (uint8_t)((v92 >> 2) & 1)) {
                            if (v94 == 0) goto L_b18;
                        } else if (!(v76 + *(float_u *)(v91 + 100) > v88 + *(float_u *)(v87 + 100))) goto L_b18;
                    }
                }
                *(uint32_u *)v85 = v82;
                *(uint32_u *)v70 = v86;
                v95 = *(uint32_u *)a1;
                v96 = v37 + (uint64_t)v95 * 224;
                if (v89 != (*(uint16_u *)(v96 + 194) & 0x80)) {
                    if (v89 == 0) goto L_b18;
                } else {
                    v97 = *(uint8_t *)(v87 + 204);
                    v98 = *(uint32_u *)(v96 + 204);
                    v99 = v97 & 2;
                    if (v99 >> 1 != (uint8_t)((v98 >> 1) & 1)) {
                        if (v99 == 0) goto L_b18;
                    } else {
                        v100 = v97 & 4;
                        if (v100 >> 2 != (uint8_t)((v98 >> 2) & 1)) {
                            if (v100 == 0) goto L_b18;
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v96 + 121) + *(float_u *)(v96 + 100) > v88 + *(float_u *)(v87 + 100))) goto L_b18;
                    }
                }
                *(uint32_u *)v70 = v95;
                *(uint32_u *)a1 = v86;
            L_b18:
                *(uint64_u *)local_78 = -v68;
                v101 = *(uint32_u *)v32;
                v102 = *(uint32_u *)(v32 - v69);
                v103 = v37 + (uint64_t)v101 * 224;
                v104 = v37 + (uint64_t)v102 * 224;
                v105 = (uint32_t)*(uint16_u *)(v103 + 194) & 0x80;
                v106 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v103 + 121);
                if ((uint16_t)v105 != (*(uint16_u *)(v104 + 194) & 0x80)) {
                    if ((uint16_t)v105 != 0) goto L_b23;
                    v107 = 0;
                } else {
                    v108 = *(uint8_t *)(v103 + 204);
                    v109 = *(uint32_u *)(v104 + 204);
                    v110 = v108 & 2;
                    if (v110 >> 1 != (uint8_t)((v109 >> 1) & 1)) {
                        if (v110 != 0) goto L_b23;
                        v107 = v105;
                    } else {
                        v111 = v108 & 4;
                        if (v111 >> 2 != (uint8_t)((v109 >> 2) & 1)) {
                            if (v111 != 0) goto L_b23;
                            v107 = v105;
                        } else {
                            if (v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v104 + 121) + *(float_u *)(v104 + 100) > v106 + *(float_u *)(v103 + 100)) goto L_b23;
                            v107 = v105;
                        }
                    }
                }
                v112 = v101;
                goto L_b24;
            L_b23:
                *(uint32_u *)v32 = v102;
                *(uint32_u *)(v32 + (*(uint64_u *)local_78 << 2)) = v101;
                v112 = *(uint32_u *)v32;
                v113 = v37 + v112 * 224;
                v107 = (uint32_t)*(uint16_u *)(v113 + 194) & 0x80;
                v106 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v113 + 121);
            L_b24:
                v114 = v32 + v69;
                v115 = *(uint32_u *)v114;
                v116 = v37 + (uint64_t)v115 * 224;
                v117 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v116 + 121);
                v118 = *(uint16_u *)(v116 + 194) & 0x80;
                if (v118 != v107) {
                    if (v118 == 0) goto L_b33;
                } else {
                    v119 = *(uint8_t *)(v116 + 204);
                    v120 = v112 * 224 + (uint64_t)v37;
                    v121 = *(uint32_u *)(v120 + 204);
                    v122 = v119 & 2;
                    if (v122 >> 1 != (uint8_t)((v121 >> 1) & 1)) {
                        if (v122 == 0) goto L_b33;
                    } else {
                        v123 = v119 & 4;
                        if (v123 >> 2 != (uint8_t)((v121 >> 2) & 1)) {
                            if (v123 == 0) goto L_b33;
                        } else if (!(v106 + *(float_u *)(v120 + 100) > v117 + *(float_u *)(v116 + 100))) goto L_b33;
                    }
                }
                v124 = *(uint64_u *)local_78;
                *(uint32_u *)v114 = v112;
                *(uint32_u *)v32 = v115;
                v125 = *(uint32_u *)(v32 + (v124 << 2));
                v126 = v37 + (uint64_t)v125 * 224;
                if (v118 != (*(uint16_u *)(v126 + 194) & 0x80)) {
                    if (v118 == 0) goto L_b33;
                } else {
                    v127 = *(uint8_t *)(v116 + 204);
                    v128 = *(uint32_u *)(v126 + 204);
                    v129 = v127 & 2;
                    if (v129 >> 1 != (uint8_t)((v128 >> 1) & 1)) {
                        if (v129 == 0) goto L_b33;
                    } else {
                        v130 = v127 & 4;
                        if (v130 >> 2 != (uint8_t)((v128 >> 2) & 1)) {
                            if (v130 == 0) goto L_b33;
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v126 + 121) + *(float_u *)(v126 + 100) > v117 + *(float_u *)(v116 + 100))) goto L_b33;
                    }
                }
                v131 = *(uint64_u *)local_78;
                *(uint32_u *)v32 = v125;
                *(uint32_u *)(v32 + (v131 << 2)) = v115;
            L_b33:
                v132 = -(v68 << 1);
                v133 = *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2));
                v134 = *(uint32_u *)(v31 - v84);
                v135 = v37 + (uint64_t)v133 * 224;
                v136 = v37 + (uint64_t)v134 * 224;
                v137 = (uint32_t)*(uint16_u *)(v135 + 194) & 0x80;
                v138 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v135 + 121);
                if ((uint16_t)v137 != (*(uint16_u *)(v136 + 194) & 0x80)) {
                    if ((uint16_t)v137 == 0) {
                        v139 = 0;
                        v140 = v133;
                        goto L_b38;
                    }
                } else {
                    v141 = *(uint8_t *)(v135 + 204);
                    v142 = *(uint32_u *)(v136 + 204);
                    v143 = v141 & 2;
                    if (v143 >> 1 != (uint8_t)((v142 >> 1) & 1)) {
                        if (v143 == 0) {
                            v139 = v137;
                            v140 = v133;
                            goto L_b38;
                        }
                    } else {
                        v144 = v141 & 4;
                        if (v144 >> 2 != (uint8_t)((v142 >> 2) & 1)) {
                            if (v144 == 0) {
                                v139 = v137;
                                v140 = v133;
                                goto L_b38;
                            }
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v136 + 121) + *(float_u *)(v136 + 100) > v138 + *(float_u *)(v135 + 100))) {
                            v139 = v137;
                            v140 = v133;
                            goto L_b38;
                        }
                    }
                }
                v145 = v31 + (*(uint64_u *)local_78 << 2);
                *(uint32_u *)v145 = v134;
                *(uint32_u *)(v31 + (v132 << 2)) = v133;
                v140 = *(uint32_u *)v145;
                v146 = v37 + v140 * 224;
                v139 = (uint32_t)*(uint16_u *)(v146 + 194) & 0x80;
                v138 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v146 + 121);
            L_b38:
                v147 = *(uint32_u *)v31;
                rbp = v37 + (uint64_t)v147 * 224;
                v148 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(rbp + 121);
                v149 = *(uint16_u *)(rbp + 194) & 0x80;
                if (v149 != v139) {
                    if (v149 == 0) goto L_b47;
                } else {
                    v150 = *(uint8_t *)(rbp + 204);
                    v151 = v140 * 224 + (uint64_t)v37;
                    v152 = *(uint32_u *)(v151 + 204);
                    v153 = v150 & 2;
                    if (v153 >> 1 != (uint8_t)((v152 >> 1) & 1)) {
                        if (v153 == 0) goto L_b47;
                    } else {
                        v154 = v150 & 4;
                        if (v154 >> 2 != (uint8_t)((v152 >> 2) & 1)) {
                            if (v154 == 0) goto L_b47;
                        } else if (!(v138 + *(float_u *)(v151 + 100) > v148 + *(float_u *)(rbp + 100))) goto L_b47;
                    }
                }
                v155 = *(uint64_u *)local_78;
                *(uint32_u *)v31 = v140;
                *(uint32_u *)(v31 + (v155 << 2)) = v147;
                v156 = v31 + (v132 << 2);
                v157 = *(uint32_u *)v156;
                v158 = v37 + (uint64_t)v157 * 224;
                if (v149 != (*(uint16_u *)(v158 + 194) & 0x80)) {
                    v159 = v149 == 0;
                } else {
                    v160 = *(uint8_t *)(rbp + 204);
                    v161 = *(uint32_u *)(v158 + 204);
                    v162 = v160 & 2;
                    if (v162 >> 1 != (uint8_t)((v161 >> 1) & 1)) {
                        v159 = v162 == 0;
                    } else {
                        v163 = v160 & 4;
                        if (v163 >> 2 != (uint8_t)((v161 >> 2) & 1)) {
                            v159 = v163 == 0;
                        } else {
                            if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v158 + 121) + *(float_u *)(v158 + 100) > v148 + *(float_u *)(rbp + 100))) goto L_b47;
                            v159 = 0;
                        }
                    }
                }
                if (!v159) {
                    *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2)) = v157;
                    *(uint32_u *)v156 = v147;
                }
            L_b47:
                v164 = *(uint32_u *)v32;
                v165 = *(uint32_u *)v70;
                v166 = v37 + (uint64_t)v164 * 224;
                v167 = v37 + (uint64_t)v165 * 224;
                v168 = (uint32_t)*(uint16_u *)(v166 + 194) & 0x80;
                v169 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v166 + 121);
                if ((uint16_t)v168 != (*(uint16_u *)(v167 + 194) & 0x80)) {
                    if ((uint16_t)v168 == 0) {
                        v170 = 0;
                        v171 = v164;
                        v172 = v169;
                        goto L_b52;
                    }
                } else {
                    v173 = *(uint8_t *)(v166 + 204);
                    v174 = *(uint32_u *)(v167 + 204);
                    v175 = v173 & 2;
                    if (v175 >> 1 != (uint8_t)((v174 >> 1) & 1)) {
                        if (v175 == 0) {
                            v170 = v168;
                            v171 = v164;
                            v172 = v169;
                            goto L_b52;
                        }
                    } else {
                        v176 = v173 & 4;
                        if (v176 >> 2 != (uint8_t)((v174 >> 2) & 1)) {
                            if (v176 == 0) {
                                v170 = v168;
                                v171 = v164;
                                v172 = v169;
                                goto L_b52;
                            }
                        } else if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v167 + 121) + *(float_u *)(v167 + 100) > v169 + *(float_u *)(v166 + 100))) {
                            v170 = v168;
                            v171 = v164;
                            v172 = v169;
                            goto L_b52;
                        }
                    }
                }
                *(uint32_u *)v32 = v165;
                *(uint32_u *)v70 = v164;
                v171 = *(uint32_u *)v32;
                v177 = v37 + v171 * 224;
                v170 = (uint32_t)*(uint16_u *)(v177 + 194) & 0x80;
                v172 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v177 + 121);
            L_b52:
                v178 = *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2));
                v179 = v37 + (uint64_t)v178 * 224;
                v180 = v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v179 + 121);
                v181 = *(uint16_u *)(v179 + 194) & 0x80;
                if (v181 != v170) {
                    if (v181 == 0) {
                        v54 = v72;
                        goto L_b61;
                    }
                } else {
                    v182 = *(uint8_t *)(v179 + 204);
                    v183 = v171 * 224 + (uint64_t)v37;
                    v184 = *(uint32_u *)(v183 + 204);
                    v185 = v182 & 2;
                    if (v185 >> 1 != (uint8_t)((v184 >> 1) & 1)) {
                        if (v185 == 0) {
                            v54 = v72;
                            goto L_b61;
                        }
                    } else {
                        v186 = v182 & 4;
                        if (v186 >> 2 != (uint8_t)((v184 >> 2) & 1)) {
                            if (v186 == 0) {
                                v54 = v72;
                                goto L_b61;
                            }
                        } else if (!(v172 + *(float_u *)(v183 + 100) > v180 + *(float_u *)(v179 + 100))) {
                            v54 = v72;
                            goto L_b61;
                        }
                    }
                }
                *(uint32_u *)(v31 + (*(uint64_u *)local_78 << 2)) = v171;
                *(uint32_u *)v32 = v178;
                v187 = *(uint32_u *)v70;
                v188 = v37 + (uint64_t)v187 * 224;
                if (v181 != (*(uint16_u *)(v188 + 194) & 0x80)) {
                    if (v181 == 0) {
                        v54 = v72;
                        goto L_b61;
                    }
                } else {
                    v189 = *(uint8_t *)(v179 + 204);
                    v190 = *(uint32_u *)(v188 + 204);
                    v191 = v189 & 2;
                    if (v191 >> 1 != (uint8_t)((v190 >> 1) & 1)) {
                        if (v191 == 0) {
                            rbp = (void *)(uint64_t)v190;
                            v54 = v72;
                            goto L_b61;
                        }
                        rbp = (void *)(uint64_t)v190;
                    } else {
                        v192 = v189 & 4;
                        if (v192 >> 2 != (uint8_t)((v190 >> 2) & 1)) {
                            if (v192 == 0) {
                                rbp = (void *)(uint64_t)v190;
                                v54 = v72;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v190;
                        } else {
                            if (!(v72 * (float)(int32_t)(uint32_t)*(uint8_t *)(v188 + 121) + *(float_u *)(v188 + 100) > v180 + *(float_u *)(v179 + 100))) {
                                rbp = (void *)(uint64_t)v190;
                                v54 = v72;
                                goto L_b61;
                            }
                            rbp = (void *)(uint64_t)v190;
                        }
                    }
                }
                *(uint32_u *)v32 = v187;
                *(uint32_u *)v70 = v178;
                v54 = v72;
            }
        L_b61:
            v193 = *(uint32_u *)v32;
            v194 = v37 + v193 * 224;
            v195 = v32;
            v196 = *(uint16_u *)(v194 + 194);
            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)(v194 + 121));
            for (;;) {
                v197 = v195 - 4;
                v198 = *(uint32_u *)v197;
                v199 = v37 + v198 * 224;
                v200 = *(uint16_u *)(v199 + 194);
                v201 = *(uint8_t *)(v199 + 121);
                if ((int8_t)(v196 ^ (uint8_t)v200) < 0) {
                    if ((int8_t)(v196 | (uint8_t)v200) < 0) break;
                } else {
                    v202 = *(uint8_t *)(v199 + 204);
                    v203 = (uint64_t)(uint32_t)v193 * 224 + (uint64_t)v37;
                    v204 = v54 * (float)(int32_t)(uint32_t)v201;
                    v205 = *(uint32_u *)(v203 + 204);
                    v206 = v202 & 2;
                    v207 = v54 * (float)(int32_t)(uint32_t)(uint8_t)(uint64_t)rbp;
                    if (v206 >> 1 != (uint8_t)((v205 >> 1) & 1)) {
                        if (v206 != 0) {
                            rbp = (void *)(uint64_t)v205;
                            break;
                        }
                    } else {
                        v208 = v202 & 4;
                        if (v208 >> 2 != (uint8_t)((v205 >> 2) & 1)) {
                            if (v208 != 0) {
                                rbp = (void *)(uint64_t)v205;
                                break;
                            }
                        } else if (v207 + *(float_u *)(v203 + 100) > v204 + *(float_u *)(v199 + 100)) {
                            rbp = (void *)(uint64_t)v205;
                            break;
                        }
                    }
                    v209 = (uint8_t)v205 & 2;
                    if (v209 >> 1 != (uint8_t)((v202 >> 1) & 1)) {
                        if (v209 != 0) {
                            rbp = (void *)(uint64_t)v205;
                            break;
                        }
                    } else {
                        v210 = (uint8_t)v205 & 4;
                        rbp = (void *)(((uint64_t)v205 & 0xffffffffffffff00) | v210);
                        if (v210 >> 2 != (uint8_t)((v202 >> 2) & 1)) {
                            if (v210 != 0) break;
                        } else if (v204 + *(float_u *)(v199 + 100) > v207 + *(float_u *)(v203 + 100)) break;
                    }
                }
                if ((uint64_t)v197 <= (uint64_t)a1) {
                    v195 = v197;
                    rbp = (void *)(uint64_t)v201;
                    break;
                }
                v195 = v197;
                v196 = v200;
                v193 = v198;
                rbp = (void *)(uint64_t)v201;
            }
            v211 = v32 + 4;
            if ((uint64_t)v211 < (uint64_t)a2) {
                v212 = v37 + (uint64_t)*(uint32_u *)v195 * 224;
                v213 = *(uint16_u *)(v212 + 194);
                v214 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v212 + 121);
                for (;;) {
                    v215 = v37 + (uint64_t)*(uint32_u *)v211 * 224;
                    v216 = *(uint16_u *)(v215 + 194);
                    if ((int8_t)((uint8_t)v213 ^ v216) < 0) {
                        if ((int8_t)(v216 | (uint8_t)v213) < 0) break;
                    } else {
                        v217 = *(uint8_t *)(v215 + 204);
                        v218 = *(uint32_u *)(v212 + 204);
                        v219 = v217 & 2;
                        rbp = (void *)(((uint64_t)v213 & 0xffffffffffffff00) | v219);
                        v220 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v215 + 121);
                        if (v219 >> 1 != (uint8_t)((v218 >> 1) & 1)) {
                            if (v219 != 0) break;
                        } else {
                            rbp = (void *)(uint64_t)v218;
                            v221 = v217 & 4;
                            if (v221 >> 2 != (uint8_t)((v218 >> 2) & 1)) {
                                if (v221 != 0) break;
                            } else if (v214 + *(float_u *)(v212 + 100) > v220 + *(float_u *)(v215 + 100)) break;
                        }
                        v222 = v218 & 2;
                        if (v222 >> 1 != (uint8_t)((v217 >> 1) & 1)) {
                            if (v222 != 0) break;
                        } else {
                            v223 = v218 & 4;
                            if (v223 >> 2 != (uint8_t)((v217 >> 2) & 1)) {
                                if (v223 != 0) break;
                            } else if (v220 + *(float_u *)(v215 + 100) > v214 + *(float_u *)(v212 + 100)) break;
                        }
                    }
                    v211 = v211 + 4;
                    if ((uint64_t)v211 >= (uint64_t)a2) break;
                }
            }
            v224 = v195;
            v225 = v211;
            for (;;) {
            continue_b81:
                if ((uint64_t)v211 >= (uint64_t)a2) {
                    for (;;) {
                    L_b89:
                        if ((uint64_t)v224 <= (uint64_t)a1) {
                            v226 = v195;
                        } else {
                            do {
                                v227 = v224 - 4;
                                v228 = *(uint32_u *)v227;
                                v229 = v37 + (uint64_t)*(uint32_u *)v195 * 224;
                                v230 = v37 + (uint64_t)v228 * 224;
                                v231 = *(uint16_u *)(v230 + 194) & 0x80;
                                v232 = *(uint16_u *)(v229 + 194) & 0x80;
                                if (v231 != v232) {
                                    if (v231 != 0) goto continue_b95;
                                    v233 = v232 == 0;
                                } else {
                                    v234 = *(uint8_t *)(v230 + 204);
                                    v235 = *(uint32_u *)(v229 + 204);
                                    v236 = v234 & 2;
                                    v237 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v230 + 121);
                                    v238 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v229 + 121);
                                    if (v236 >> 1 != (uint8_t)((v235 >> 1) & 1)) {
                                        if (v236 != 0) {
                                            rbp = (void *)(uint64_t)v235;
                                            goto continue_b95;
                                        }
                                    } else {
                                        v239 = v234 & 4;
                                        if (v239 >> 2 != (uint8_t)((v235 >> 2) & 1)) {
                                            if (v239 != 0) {
                                                rbp = (void *)(uint64_t)v235;
                                                goto continue_b95;
                                            }
                                        } else if (v238 + *(float_u *)(v229 + 100) > v237 + *(float_u *)(v230 + 100)) {
                                            rbp = (void *)(uint64_t)v235;
                                            goto continue_b95;
                                        }
                                    }
                                    v240 = (uint8_t)v235 & 2;
                                    if (v240 >> 1 != (uint8_t)((v234 >> 1) & 1)) {
                                        v233 = v240 == 0;
                                        rbp = (void *)(uint64_t)v235;
                                    } else {
                                        v241 = (uint8_t)v235 & 4;
                                        rbp = (void *)(((uint64_t)v235 & 0xffffffffffffff00) | v241);
                                        if (v241 >> 2 == (uint8_t)((v234 >> 2) & 1)) {
                                            if (!(v237 + *(float_u *)(v230 + 100) > v238 + *(float_u *)(v229 + 100))) goto L_b115;
                                            v226 = v195;
                                            goto L_b101;
                                        }
                                        v233 = v241 == 0;
                                    }
                                }
                                if (!v233) {
                                    v226 = v195;
                                    goto L_b101;
                                }
                            L_b115:
                                v242 = v195 - 4;
                                if (v224 == v195) {
                                    v195 = v242;
                                } else {
                                    v243 = *(uint32_u *)v242;
                                    *(uint32_u *)v242 = v228;
                                    *(uint32_u *)v227 = v243;
                                    v195 = v242;
                                }
                            continue_b95:
                                v224 = v227;
                            } while ((uint64_t)v224 > (uint64_t)a1);
                            v224 = v227;
                            v226 = v195;
                        }
                    L_b101:
                        if (v211 == a2 && v224 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v226 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v225)) {
                                sub_1454ab5d0(a1, v226, a3, a4);
                                v2 = a2;
                                a1 = v225;
                            } else {
                                sub_1454ab5d0(v225, a2, a3, a4);
                                v2 = v226;
                                a2 = v226;
                                v225 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 129) goto break_1454ac4ab;
                            a1 = v225;
                            goto break_b137;
                        }
                        if (v224 == a1) {
                            v244 = *(uint32_u *)v226;
                            if (v225 == v211) {
                                v245 = v244;
                            } else {
                                *(uint32_u *)v226 = *(uint32_u *)v225;
                                *(uint32_u *)v225 = v244;
                                v245 = *(uint32_u *)v226;
                            }
                            *(uint32_u *)v226 = *(uint32_u *)v211;
                            *(uint32_u *)v211 = v245;
                            v211 = v211 + 4;
                            v195 = v226 + 4;
                            v225 = v225 + 4;
                            goto continue_b81;
                        }
                        v246 = v224 - 4;
                        if (v211 == a2) {
                            v195 = v226 - 4;
                            v247 = *(uint32_u *)v195;
                            if (v224 == v226) {
                                v248 = v247;
                            } else {
                                v249 = *(uint32_u *)v246;
                                *(uint32_u *)v246 = v247;
                                *(uint32_u *)v195 = v249;
                                v248 = v249;
                            }
                            v225 = v225 - 4;
                            *(uint32_u *)v195 = *(uint32_u *)v225;
                            *(uint32_u *)v225 = v248;
                            v224 = v246;
                            goto continue_b81;
                        }
                        v250 = *(uint32_u *)v211;
                        *(uint32_u *)v211 = *(uint32_u *)v246;
                        *(uint32_u *)v246 = v250;
                        v211 = v211 + 4;
                        if ((uint64_t)v211 < (uint64_t)a2) {
                            v195 = v226;
                            v224 = v246;
                            break;
                        }
                        v224 = v246;
                        v195 = v226;
                    }
                }
                v251 = *(uint32_u *)v211;
                v252 = v37 + (uint64_t)*(uint32_u *)v195 * 224;
                v253 = v37 + (uint64_t)v251 * 224;
                v254 = *(uint16_u *)(v252 + 194) & 0x80;
                v255 = *(uint16_u *)(v253 + 194) & 0x80;
                if (v254 != v255) {
                    if (v254 != 0) {
                        v211 = v211 + 4;
                        continue;
                    }
                    if (v255 != 0) goto L_b89;
                } else {
                    v256 = *(uint8_t *)(v252 + 204);
                    v257 = *(uint32_u *)(v253 + 204);
                    v258 = v256 & 2;
                    v259 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v252 + 121);
                    v260 = v54 * (float)(int32_t)(uint32_t)*(uint8_t *)(v253 + 121);
                    if (v258 >> 1 != (uint8_t)((v257 >> 1) & 1)) {
                        if (v258 != 0) {
                            rbp = (void *)(uint64_t)v257;
                            v211 = v211 + 4;
                            continue;
                        }
                    } else {
                        v261 = v256 & 4;
                        if (v261 >> 2 != (uint8_t)((v257 >> 2) & 1)) {
                            if (v261 != 0) {
                                rbp = (void *)(uint64_t)v257;
                                v211 = v211 + 4;
                                continue;
                            }
                        } else if (v260 + *(float_u *)(v253 + 100) > v259 + *(float_u *)(v252 + 100)) {
                            rbp = (void *)(uint64_t)v257;
                            v211 = v211 + 4;
                            continue;
                        }
                    }
                    v262 = (uint8_t)v257 & 2;
                    if (v262 >> 1 != (uint8_t)((v256 >> 1) & 1)) {
                        if (v262 != 0) {
                            rbp = (void *)(uint64_t)v257;
                            goto L_b89;
                        }
                        rbp = (void *)(uint64_t)v257;
                    } else {
                        v263 = (uint8_t)v257 & 4;
                        rbp = (void *)(((uint64_t)v257 & 0xffffffffffffff00) | v263);
                        if (v263 >> 2 != (uint8_t)((v256 >> 2) & 1)) {
                            if (v263 != 0) goto L_b89;
                        } else if (v259 + *(float_u *)(v252 + 100) > v260 + *(float_u *)(v253 + 100)) goto L_b89;
                    }
                }
                if (v211 == v225) {
                    v225 = v225 + 4;
                } else {
                    v264 = *(uint32_u *)v225;
                    *(uint32_u *)v225 = v251;
                    *(uint32_u *)v211 = v264;
                    v225 = v225 + 4;
                }
                v211 = v211 + 4;
            }
        break_1454ac4ab:;
        }
    }
break_b137:
    if (a1 == a2) {
        return;
    }
    v265 = a1 + 4;
    if (v265 == a2) {
        return;
    }
    v266 = a1;
    for (;;) {
        v267 = *(uint32_u *)(v266 + 4);
        v268 = a4->f0x8_f32;
        v269 = *(ptr_u *)(a4->f0x0_64 + 8);
        v270 = v269 + (uint64_t)v267 * 224;
        v271 = v269 + (uint64_t)*(uint32_u *)a1 * 224;
        v272 = v268 * (float)(int32_t)(uint32_t)*(uint8_t *)(v270 + 121);
        v273 = *(uint16_u *)(v270 + 194) & 0x80;
        if (v273 != (*(uint16_u *)(v271 + 194) & 0x80)) {
            if (v273 != 0) {
                sub_14503ae80(a1, v265, v266 + 8);
                v274 = a1;
                goto continue_b304;
            }
            v275 = v270 + 204;
            v276 = v270 + 100;
        } else {
            v275 = v270 + 204;
            v277 = *(uint8_t *)v275;
            v278 = *(uint32_u *)(v271 + 204);
            v279 = v277 & 2;
            if (v279 >> 1 != (uint8_t)((v278 >> 1) & 1)) {
                if (v279 != 0) {
                    sub_14503ae80(a1, v265, v266 + 8);
                    v274 = a1;
                    goto continue_b304;
                }
            } else {
                v280 = v277 & 4;
                if (v280 >> 2 != (uint8_t)((v278 >> 2) & 1)) {
                    if (v280 != 0) {
                        sub_14503ae80(a1, v265, v266 + 8);
                        v274 = a1;
                        goto continue_b304;
                    }
                } else if (v268 * (float)(int32_t)(uint32_t)*(uint8_t *)(v271 + 121) + *(float_u *)(v271 + 100) > v272 + *(float_u *)(v270 + 100)) {
                    sub_14503ae80(a1, v265, v266 + 8);
                    v274 = a1;
                    goto continue_b304;
                }
            }
            v276 = v270 + 100;
            if (v273 != 0) {
                v274 = v265;
                for (;;) {
                    v281 = v274 - 4;
                    v282 = *(uint32_u *)v281;
                    v283 = v269 + (uint64_t)v282 * 224;
                    if (v273 != (*(uint16_u *)(v283 + 194) & 0x80)) goto continue_1454acf49;
                    v284 = *(uint8_t *)v275;
                    v285 = *(uint32_u *)(v283 + 204);
                    v286 = v284 & 2;
                    if (v286 >> 1 != (uint8_t)((v285 >> 1) & 1)) {
                        if (v286 == 0) goto continue_b304;
                    } else {
                        v287 = v284 & 4;
                        if (v287 >> 2 != (uint8_t)((v285 >> 2) & 1)) {
                            if (v287 == 0) goto continue_b304;
                        } else if (!(v268 * (float)(int32_t)(uint32_t)*(uint8_t *)(v283 + 121) + *(float_u *)(v283 + 100) > v272 + *(float_u *)v276)) goto continue_b304;
                    }
                continue_1454acf49:
                    *(uint32_u *)v274 = v282;
                    v274 = v281;
                }
            }
        }
        v288 = *(uint32_u *)(v265 - 4);
        v289 = v269 + v288 * 224;
        if (*(int8_t *)((void *)v289 + 194) < 0) {
            v274 = v265;
            goto continue_b304;
        }
        v274 = v265;
        for (;;) {
            v290 = *(uint8_t *)v275;
            v291 = v289->f0xcc_32;
            v292 = v290 & 2;
            if (v292 >> 1 != (uint8_t)((v291 >> 1) & 1)) {
                if (v292 == 0) break;
            } else {
                v293 = v290 & 4;
                if (v293 >> 2 != (uint8_t)((v291 >> 2) & 1)) {
                    if (v293 == 0) break;
                } else if (!(v268 * (float)(int32_t)(uint32_t)v289->f0x79_8 + v289->f0x64_f32 > v272 + *(float_u *)v276)) break;
            }
            *(uint32_u *)v274 = v288;
            v288 = *(uint32_u *)(v274 - 8);
            v274 = v274 - 4;
            v289 = v269 + v288 * 224;
            if (*(int8_t *)((void *)v289 + 194) <= -1) break;
        }
    continue_b304:
        v294 = v265 + 4;
        *(uint32_u *)v274 = v267;
        if (v294 == a2) {
            return;
        }
        v266 = v265;
        v265 = v294;
    }
}
