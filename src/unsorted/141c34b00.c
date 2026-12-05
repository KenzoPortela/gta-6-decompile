#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c34b00.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141c349b0.h"
#include "unsorted/14259c430.h"
#include "unsorted/144d9a260.h"

void sub_141c34b00(struct s_141c34b00_0 *a1, struct s_141c34b00_1 *a2, uint64_t a3)
{
    struct s_141c34b00_1 *v1, *v70, *v113, *v123, *v124, *v148, *v196;
    int64_t v2, v3, v4, v7, v10, v21, v23, v24, v25, v42, v78, v80, v81, v82, v83, v85, v98;
    uint64_t v5, v18, v20, v22, v30, v37, v39, v41, v48, v55, v60, v62, v65, v74, v76, v79, v84, v89,
        v95, v97, v103, v107, v109, v111, v114, v117, v118, v119, v120, v121, v122, v140, v141, v143,
        v144, v165, v168, v170, v180, v181, v183, v191, v192, v194, v209, v210, v214, v229, v231, v233,
        v245, v246, v248, v251, v257, v258, v261, v267, v268, v270, v271, v274, v276, v279, v286, v288,
        v289, v291;
    void *v6, *v8, *v9, *v11, *v12, *v14, *v16, *v19, *v26, *v27, *v28, *v29, *v31, *v32, *v34, *v36,
        *v38, *v40, *v43, *v45, *v46, *v47, *v49, *v50, *v52, *v54, *v56, *v57, *v58, *v59, *v61, *v63,
        *v64, *v66, *v68, *v72, *v75, *v86, *v87, *v88, *v90, *v91, *v92, *v93, *v94, *v96, *v99, *v101,
        *v102, *v104, *v105, *v106, *v108, *v110, *v132, *v136, *v139, *v142, *v145, *v149, *v152, *v154,
        *v158, *v159, *v160, *v162, *v164, *v167, *v169, *v175, *v179, *v182, *v186, *v190, *v193, *v195,
        *v197, *v199, *v201, *v205, *v206, *v207, *v208, *v211, *v212, *v213, *v215, *v217, *v220, *v224,
        *v225, *v227, *v228, *v230, *v232, *v237, *v241, *v242, *v243, *v244, *v247, *v255, *v262, *v264,
        *v266, *v269, *v272, *v273, *v275, *v277, *v278, *v280, *v281, *v283, *v285, *v287, *v290;
    uint32_t v13, v15, v33, v35, v44, v51, v53, v67, v69, v71, v100, v127, v128, v129, v130, v131, v134,
        v135, v137, v138, v146, v147, v150, v151, v153, v156, v157, v161, v163, v166, v171, v172, v173,
        v174, v177, v178, v184, v185, v188, v189, v198, v200, v203, v204, v216, v218, v219, v222, v223,
        v234, v235, v236, v239, v240, v252, v253, v254, v259, v263, v265, v282, v284;
    bool v17, v73, v133, v155, v176, v187, v202, v221, v238, v256;
    struct s_140c4eb90_1 *v77;
    struct s_14259c430_1 *v112, *v116;
    struct s_141c34b00_0 *v115, *v125, *v126, *v226, *v249, *v250, *v260;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        do {
            local_90 = (uint64_t)v1;
            local_a8 = (uint64_t)a2;
            local_b0 = (uint64_t)a1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (v2 >> 3) * -6148914691236517205;
            v4 = v3 >> 1;
            if ((int64_t)a3 < 1) {
                if (v4 >= 1) {
                    v5 = v3 - 1;
                    *(uint64_u *)local_88 = v5;
                    v6 = (void *)a1 + v5 * 24;
                    v7 = v5 >> 1;
                    v8 = (void *)a1 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                    v9 = v8 + 8;
                    for (;;) {
                        v10 = v4 - 1;
                        v11 = (void *)a1 + v10 * 24;
                        v12 = v11 + 12;
                        v13 = *(uint32_u *)v12;
                        *(uint32_u *)local_a0 = *(uint32_u *)v11;
                        v14 = v11 + 8;
                        v15 = *(uint32_u *)v14;
                        if (((v15 != 0) | (v13 == 0)) != 1) {
                            v16 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                            v17 = v16 == NULL;
                            if (v17) {
                                __trap("bp");
                            }
                            memcpy(v16, *(uint64_u *)(v11 + 16), (uint64_t)*(uint32_u *)v12 << 2);
                            v18 = *(uint64_u *)v14;
                            *(uint64_u *)v14 = 0;
                            if (!v17) {
                                sub_144d9c130(v16);
                            }
                        } else {
                            *(uint32_u *)v12 = 0;
                            v18 = insert128((uint128_t)v15, v13, 32, 32);
                        }
                        v19 = v11 + 16;
                        v20 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = 0;
                        *(uint32_u *)v14 = 0;
                        *(uint64_u *)local_98 = v20;
                        if (v4 <= v7) {
                            v21 = v10;
                            do {
                                v22 = v21 << 1;
                                v23 = v22 + 2;
                                v24 = v22 + 1;
                                v25 = *(uint32_u *)((void *)a1 + v23 * 24) < *(uint32_u *)((void *)a1 + v24 * 24) ? v24 : v23;
                                v26 = (void *)a1 + v25 * 24;
                                v27 = (void *)a1 + v21 * 24;
                                *(uint32_u *)v27 = *(uint32_u *)v26;
                                if (v25 == v21) goto continue_b237;
                                v28 = v27 + 12;
                                *(uint32_u *)v28 = 0;
                                v29 = v27 + 16;
                                v30 = *(uint64_u *)v29;
                                if (v30 != 0) {
                                    sub_144d9c130(v30);
                                }
                                v31 = v27 + 8;
                                *(uint32_u *)v31 = 0;
                                v32 = v26 + 12;
                                v33 = *(uint32_u *)v32;
                                v34 = v26 + 8;
                                v35 = *(uint32_u *)v34;
                                if (((v35 != 0) | (v33 == 0)) != 1) {
                                    *(uint64_u *)v29 = 0;
                                    *(uint32_u *)v31 = 0;
                                    v36 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                                    *(ptr_u *)v29 = v36;
                                    if (v36 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v31 = v33;
                                    memcpy(v36, *(uint64_u *)(v26 + 16), (uint64_t)*(uint32_u *)v32 << 2);
                                    v37 = *(uint64_u *)v29;
                                    *(uint64_u *)v31 = *(uint64_u *)v34;
                                    *(uint64_u *)v34 = 0;
                                    if (v37 != 0) {
                                        sub_144d9c130(v37);
                                    }
                                } else {
                                    *(uint32_u *)v31 = v35;
                                    *(uint32_u *)v28 = v33;
                                    *(uint32_u *)v32 = 0;
                                }
                                *(uint64_u *)v29 = 0;
                                v38 = v26 + 16;
                                *(uint64_u *)v29 = *(uint64_u *)v38;
                                *(uint64_u *)v38 = 0;
                                *(uint32_u *)v34 = 0;
                            continue_b237:
                                v21 = v25;
                            } while (v21 < v7);
                        } else {
                            v25 = v10;
                        }
                        if (((uint8_t)v3 & 1) == 0 && v25 == v7) {
                            v39 = *(uint64_u *)local_88;
                            *(uint32_u *)v8 = *(uint32_u *)v6;
                            if (v39 == 0) {
                                v25 = 0;
                            } else {
                                *(uint32_u *)(v8 + 12) = 0;
                                v40 = v8 + 16;
                                v41 = *(uint64_u *)v40;
                                if (v41 != 0) {
                                    sub_144d9c130(v41);
                                }
                                *(uint64_u *)v40 = 0;
                                *(uint32_u *)v9 = 0;
                                sub_140c4eb90(v9, v6 + 8);
                                v25 = *(uint64_u *)local_88;
                            }
                        }
                        if (v25 >= v4) {
                            for (;;) {
                                v42 = (v25 - 1) >> 1;
                                v43 = (void *)a1 + v42 * 24;
                                v44 = *(uint32_u *)v43;
                                if (v44 >= *(uint32_u *)local_a0) break;
                                v45 = (void *)a1 + v25 * 24;
                                *(uint32_u *)v45 = v44;
                                if (v42 == v25) goto continue_b257;
                                v46 = v45 + 12;
                                *(uint32_u *)v46 = 0;
                                v47 = v45 + 16;
                                v48 = *(uint64_u *)v47;
                                if (v48 != 0) {
                                    sub_144d9c130(v48);
                                }
                                v49 = v45 + 8;
                                *(uint32_u *)v49 = 0;
                                v50 = v43 + 12;
                                v51 = *(uint32_u *)v50;
                                v52 = v43 + 8;
                                v53 = *(uint32_u *)v52;
                                if (((v53 != 0) | (v51 == 0)) != 1) {
                                    *(uint64_u *)v47 = 0;
                                    *(uint32_u *)v49 = 0;
                                    v54 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
                                    *(ptr_u *)v47 = v54;
                                    if (v54 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v49 = v51;
                                    memcpy(v54, *(uint64_u *)(v43 + 16), (uint64_t)*(uint32_u *)v50 << 2);
                                    v55 = *(uint64_u *)v47;
                                    *(uint64_u *)v49 = *(uint64_u *)v52;
                                    *(uint64_u *)v52 = 0;
                                    if (v55 != 0) {
                                        sub_144d9c130(v55);
                                    }
                                } else {
                                    *(uint32_u *)v49 = v53;
                                    *(uint32_u *)v46 = v51;
                                    *(uint32_u *)v50 = 0;
                                }
                                *(uint64_u *)v47 = 0;
                                v56 = v43 + 16;
                                *(uint64_u *)v47 = *(uint64_u *)v56;
                                *(uint64_u *)v56 = 0;
                                *(uint32_u *)v52 = 0;
                            continue_b257:
                                if (v42 < v4) {
                                    v25 = v42;
                                    goto L_b243;
                                }
                                v25 = v42;
                            }
                        }
                    L_b243:
                        v57 = (void *)a1 + v25 * 24;
                        *(uint32_u *)v57 = *(uint32_u *)local_a0;
                        v58 = v57 + 12;
                        *(uint32_u *)v58 = 0;
                        v59 = v57 + 16;
                        v60 = *(uint64_u *)v59;
                        if (v60 != 0) {
                            sub_144d9c130(v60);
                        }
                        if ((((uint32_t)v18 != 0) | ((uint32_t)(v18 >> 32) == 0)) != 1) {
                            *(uint64_u *)v59 = 0;
                            v61 = v57 + 8;
                            *(uint32_u *)v61 = 0;
                            v62 = (uint64_t)(uint32_t)(v18 >> 32) << 2;
                            v63 = (void *)sub_144d9c140(4, v62);
                            *(ptr_u *)v59 = v63;
                            if (v63 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v61 = (uint32_t)(v18 >> 32);
                            v64 = *(ptr_u *)local_98;
                            memcpy(v63, v64, v62);
                            v65 = *(uint64_u *)v59;
                            *(uint64_u *)v61 = v18;
                            if (v65 != 0) {
                                sub_144d9c130(v65);
                            }
                        } else {
                            *(uint32_u *)(v57 + 8) = v18;
                            *(uint32_u *)v58 = (uint32_t)(v18 >> 32);
                            v64 = *(ptr_u *)local_98;
                        }
                        *(ptr_u *)v59 = v64;
                        if (v4 > 1) {
                            v4 = v10;
                        } else {
                            break;
                        }
                    }
                }
                if (v2 < 25) {
                    return;
                }
                *(ptr_u *)local_98 = (void *)a1 + 8;
                do {
                    v66 = (void *)a2 - 12;
                    v67 = *(uint32_u *)v66;
                    v68 = (void *)a2 - 16;
                    v69 = *(uint32_u *)v68;
                    v70 = (void *)a2 - 24;
                    v71 = v70->f0x0_32;
                    if (((v69 != 0) | (v67 == 0)) != 1) {
                        v72 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
                        v73 = v72 == NULL;
                        if (v73) {
                            __trap("bp");
                        }
                        memcpy(v72, *(uint64_u *)((void *)a2 - 8), (uint64_t)*(uint32_u *)v66 << 2);
                        v74 = *(uint64_u *)v68;
                        *(uint64_u *)v68 = 0;
                        if (!v73) {
                            sub_144d9c130(v72);
                        }
                    } else {
                        *(uint32_u *)v66 = 0;
                        v74 = insert128((uint128_t)v69, v67, 32, 32);
                    }
                    v75 = (void *)a2 - 8;
                    v76 = *(uint64_u *)v75;
                    *(uint64_u *)v75 = 0;
                    *(uint32_u *)v68 = 0;
                    v70->f0x0_32 = a1->f0x0_32;
                    if ((void *)a1 != v70) {
                        v77 = *(ptr_u *)local_98;
                        *(uint128_u *)v68 = 0;
                        sub_140c4eb90(v68, v77);
                    }
                    v78 = (uint64_t)v70 - (uint64_t)a1;
                    *(uint64_u *)local_a0 = v76;
                    v79 = (v78 >> 3) * -6148914691236517205;
                    v80 = v79 - 1;
                    v81 = v80 >> 1;
                    if (v81 < 1) {
                        v82 = 0;
                    } else {
                        v83 = 0;
                        do {
                            v84 = v83 << 1;
                            v85 = v84 + 2;
                            v82 = v84 + 1;
                            if (*(uint32_u *)((void *)a1 + v85 * 24) >= *(uint32_u *)((void *)a1 + v82 * 24)) {
                                v82 = v85;
                            }
                            v86 = (void *)a1 + v82 * 24;
                            v87 = (void *)a1 + v83 * 24;
                            *(uint32_u *)v87 = *(uint32_u *)v86;
                            if (v82 == v83) goto continue_b284;
                            *(uint32_u *)(v87 + 12) = 0;
                            v88 = v87 + 16;
                            v89 = *(uint64_u *)v88;
                            if (v89 != 0) {
                                sub_144d9c130(v89);
                            }
                            *(uint64_u *)v88 = 0;
                            v90 = v87 + 8;
                            *(uint32_u *)v90 = 0;
                            sub_140c4eb90(v90, v86 + 8);
                        continue_b284:
                            v83 = v82;
                        } while (v83 < v81);
                    }
                    if (((uint8_t)v79 & 1) != 0) {
                        v91 = *(ptr_u *)local_a0;
                    } else {
                        v91 = *(ptr_u *)local_a0;
                        if (v82 == v81) {
                            v92 = (void *)a1 + v80 * 24;
                            v93 = (void *)a1 + v81 * 24;
                            *(uint32_u *)v93 = *(uint32_u *)v92;
                            if (v80 != v81) {
                                *(uint32_u *)(v93 + 12) = 0;
                                v94 = v93 + 16;
                                v95 = *(uint64_u *)v94;
                                if (v95 != 0) {
                                    sub_144d9c130(v95);
                                }
                                v96 = v93 + 8;
                                *(uint64_u *)v94 = 0;
                                *(uint32_u *)v96 = 0;
                                sub_140c4eb90(v96, v92 + 8);
                            }
                            v82 = v80;
                        }
                    }
                    if (v82 >= 1) {
                        for (;;) {
                            v97 = v82 - 1;
                            v98 = v97 >> 1;
                            v99 = (void *)a1 + ((v98 + (v97 & 0xfffffffffffffffe)) << 3);
                            v100 = *(uint32_u *)v99;
                            if (v100 >= v71) break;
                            v101 = (void *)a1 + v82 * 24;
                            *(uint32_u *)v101 = v100;
                            if (v98 == v82) goto continue_b301;
                            *(uint32_u *)(v101 + 12) = 0;
                            v102 = v101 + 16;
                            v103 = *(uint64_u *)v102;
                            if (v103 != 0) {
                                sub_144d9c130(v103);
                            }
                            *(uint64_u *)v102 = 0;
                            v104 = v101 + 8;
                            *(uint32_u *)v104 = 0;
                            sub_140c4eb90(v104, v99 + 8);
                        continue_b301:
                            if (v97 <= 1) {
                                v82 = 0;
                                goto L_b304;
                            }
                            v82 = v98;
                        }
                    }
                L_b304:
                    v105 = (void *)a1 + v82 * 24;
                    *(uint32_u *)v105 = v71;
                    *(uint32_u *)(v105 + 12) = 0;
                    v106 = v105 + 16;
                    v107 = *(uint64_u *)v106;
                    if (v107 != 0) {
                        sub_144d9c130(v107);
                    }
                    *(uint64_u *)v106 = 0;
                    v108 = v105 + 8;
                    *(uint32_u *)v108 = 0;
                    if ((((uint32_t)v74 != 0) | ((uint32_t)(v74 >> 32) == 0)) != 1) {
                        *(uint64_u *)v106 = 0;
                        *(uint32_u *)v108 = 0;
                        v109 = (uint64_t)(uint32_t)(v74 >> 32) << 2;
                        v110 = (void *)sub_144d9c140(4, v109);
                        *(ptr_u *)v106 = v110;
                        if (v110 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v108 = (uint32_t)(v74 >> 32);
                        memcpy(v110, v91, v109);
                        v111 = *(uint64_u *)v106;
                        *(uint64_u *)v108 = v74;
                        if (v111 != 0) {
                            sub_144d9c130(v111);
                        }
                    } else {
                        *(uint64_u *)v108 = v74;
                    }
                    *(ptr_u *)v106 = v91;
                    a2 = v70;
                } while (v78 > 24);
                return;
            }
            v112 = (void *)a2 - 24;
            local_80 = a3;
            v113 = (void *)a1 + v4 * 24;
            v114 = (uint64_t)v112 - (uint64_t)a1;
            if ((int64_t)v114 < 961) {
                v115 = a1;
                v116 = v112;
            } else {
                v117 = (v114 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v118 = v117 >> 3;
                v119 = (v117 & 0xfffffffffffffff8) * 3;
                v120 = v118 << 1;
                v115 = (void *)a1 + v119;
                sub_14259c430(a1, v115, (void *)a1 + v118 * 48);
                v121 = -v118;
                v122 = (v121 << 3) + (v121 << 4);
                sub_14259c430((void *)v113 + v122, v113, (void *)v113 + v119);
                v116 = (void *)v112 + v122;
                sub_14259c430((void *)v112 + (((-v120 << 1) - v120) << 3), v116, v112);
            }
            sub_14259c430(v115, v113, v116);
            v123 = v113;
            while ((uint64_t)v123 > (uint64_t)a1) {
                v124 = (void *)v123 - 24;
                if (v123->f0x0_32 != v124->f0x0_32) break;
                v123 = v124;
            }
            v125 = (void *)v113 + 24;
            while ((uint64_t)v125 < (uint64_t)a2) {
                if (v123->f0x0_32 != v125->f0x0_32) break;
                v125 = (void *)v125 + 24;
            }
            *(ptr_u *)local_98 = v123;
            v126 = v125;
            for (;;) {
                if ((uint64_t)v125 < (uint64_t)a2) {
                    *(ptr_u *)local_a0 = v123;
                    for (;;) {
                        v127 = v123->f0x0_32;
                        v128 = v125->f0x0_32;
                        if (v127 < v128) goto continue_b35;
                        if (v127 > v128) break;
                        if (v125 != v126) {
                            v129 = v126->f0xc_32;
                            v130 = v126->f0x8_32;
                            v131 = v126->f0x0_32;
                            if (((v130 != 0) | (v129 == 0)) != 1) {
                                v132 = (void *)sub_144d9c140(4, (uint64_t)v129 << 2);
                                v133 = v132 == NULL;
                                if (v133) {
                                    __trap("bp");
                                }
                                memcpy(v132, v126->f0x10_64, (uint64_t)v126->f0xc_32 << 2);
                                v134 = v126->f0x8_32;
                                v135 = v126->f0xc_32;
                                v126->f0x8_64 = 0;
                                if (!v133) {
                                    sub_144d9c130(v132);
                                }
                            } else {
                                v126->f0xc_32 = 0;
                                v135 = v129;
                                v134 = v130;
                            }
                            v136 = (void *)v126->f0x10_64;
                            v126->f0x10_64 = 0;
                            v126->f0x8_32 = 0;
                            v126->f0x0_32 = v125->f0x0_32;
                            *(uint128_u *)&v126->f0x8_32 = 0;
                            v137 = v125->f0xc_32;
                            v138 = v125->f0x8_32;
                            if (((v138 != 0) | (v137 == 0)) != 1) {
                                v139 = (void *)sub_144d9c140(4, (uint64_t)v137 << 2);
                                v126->f0x10_64 = (uint64_t)v139;
                                if (v139 == NULL) {
                                    __trap("bp");
                                }
                                v126->f0x8_32 = v137;
                                memcpy(v139, v125->f0x10_64, (uint64_t)v125->f0xc_32 << 2);
                                v140 = v126->f0x10_64;
                                v126->f0x8_64 = v125->f0x8_64;
                                v125->f0x8_64 = 0;
                                if (v140 != 0) {
                                    sub_144d9c130(v140);
                                }
                            } else {
                                v126->f0x8_32 = v138;
                                v126->f0xc_32 = v137;
                                v125->f0xc_32 = 0;
                            }
                            v126->f0x10_64 = 0;
                            v123 = *(ptr_u *)local_a0;
                            v126->f0x10_64 = v125->f0x10_64;
                            v125->f0x0_32 = v131;
                            *(uint128_u *)&v125->f0x8_32 = 0;
                            if (((v134 != 0) | (v135 == 0)) != 1) {
                                v141 = (uint64_t)v135 << 2;
                                v142 = (void *)sub_144d9c140(4, v141);
                                v125->f0x10_64 = (uint64_t)v142;
                                if (v142 == NULL) {
                                    __trap("bp");
                                }
                                v125->f0x8_32 = v135;
                                memcpy(v142, v136, v141);
                                v143 = v125->f0x10_64;
                                v125->f0x8_32 = 0;
                                v125->f0xc_32 = v135;
                                if (v143 != 0) {
                                    sub_144d9c130(v143);
                                }
                            } else {
                                v125->f0x8_32 = v134;
                                v125->f0xc_32 = v135;
                            }
                            v125->f0x10_64 = (uint64_t)v136;
                        }
                        v126 = (void *)v126 + 24;
                    continue_b35:
                        if ((uint64_t)&v125->f0x18_32 >= (uint64_t)a2) {
                            v125 = (void *)v125 + 24;
                            break;
                        }
                        v125 = (void *)v125 + 24;
                    }
                }
                v144 = *(uint64_u *)local_98;
                if (v144 > (uint64_t)a1) {
                    do {
                        v145 = (void *)(v144 - 24);
                        v146 = *(uint32_u *)v145;
                        v147 = v123->f0x0_32;
                        if (v146 >= v147) {
                            if (v146 > v147) goto L_b68;
                            v148 = (void *)v123 - 24;
                            if (v144 == (uint64_t)v123) {
                                v123 = v148;
                                goto continue_b62;
                            }
                            v149 = (void *)v123 - 12;
                            v150 = *(uint32_u *)v149;
                            v151 = v148->f0x0_32;
                            v152 = (void *)v123 - 16;
                            v153 = *(uint32_u *)v152;
                            *(ptr_u *)local_a0 = v148;
                            *(uint32_u *)local_98 = v151;
                            if (((v153 != 0) | (v150 == 0)) != 1) {
                                v154 = (void *)sub_144d9c140(4, (uint64_t)v150 << 2);
                                v155 = v154 == NULL;
                                if (v155) {
                                    __trap("bp");
                                }
                                memcpy(v154, *(uint64_u *)((void *)v123 - 8), (uint64_t)*(uint32_u *)v149 << 2);
                                v156 = *(uint32_u *)v152;
                                v157 = *(uint32_u *)v149;
                                *(uint64_u *)v152 = 0;
                                if (!v155) {
                                    sub_144d9c130(v154);
                                }
                            } else {
                                *(uint32_u *)v149 = 0;
                                v157 = v150;
                                v156 = v153;
                            }
                            v158 = (void *)v123 - 8;
                            v159 = *(ptr_u *)v158;
                            *(uint64_u *)v158 = 0;
                            *(uint32_u *)v152 = 0;
                            v148->f0x0_32 = *(uint32_u *)v145;
                            *(uint128_u *)v152 = 0;
                            v160 = (void *)(v144 - 12);
                            v161 = *(uint32_u *)v160;
                            v162 = (void *)(v144 - 16);
                            v163 = *(uint32_u *)v162;
                            if (((v163 != 0) | (v161 == 0)) != 1) {
                                v164 = (void *)sub_144d9c140(4, (uint64_t)v161 << 2);
                                *(ptr_u *)v158 = v164;
                                if (v164 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v152 = v161;
                                memcpy(v164, *(uint64_u *)(v144 - 8), (uint64_t)*(uint32_u *)v160 << 2);
                                v165 = *(uint64_u *)v158;
                                *(uint64_u *)v152 = *(uint64_u *)v162;
                                *(uint64_u *)v162 = 0;
                                if (v165 != 0) {
                                    sub_144d9c130(v165);
                                }
                            } else {
                                *(uint32_u *)v152 = v163;
                                *(uint32_u *)v149 = v161;
                                *(uint32_u *)v160 = 0;
                            }
                            *(uint64_u *)v158 = 0;
                            v166 = *(uint32_u *)local_98;
                            v123 = *(ptr_u *)local_a0;
                            v167 = (void *)(v144 - 8);
                            *(uint64_u *)v158 = *(uint64_u *)v167;
                            *(uint32_u *)v145 = v166;
                            *(uint128_u *)v162 = 0;
                            if (((v156 != 0) | (v157 == 0)) != 1) {
                                v168 = (uint64_t)v157 << 2;
                                v169 = (void *)sub_144d9c140(4, v168);
                                *(ptr_u *)v167 = v169;
                                if (v169 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v162 = v157;
                                memcpy(v169, v159, v168);
                                v170 = *(uint64_u *)v167;
                                *(uint32_u *)v162 = 0;
                                *(uint32_u *)v160 = v157;
                                if (v170 != 0) {
                                    sub_144d9c130(v170);
                                }
                            } else {
                                *(uint32_u *)v162 = v156;
                                *(uint32_u *)v160 = v157;
                            }
                            *(ptr_u *)v167 = v159;
                        }
                    continue_b62:
                        v144 = (uint64_t)v145;
                    } while (v144 > (uint64_t)a1);
                    v144 = (uint64_t)v145;
                }
            L_b68:
                if ((void *)v125 == a2 && v144 == (uint64_t)a1) break;
                if (v144 == (uint64_t)a1) {
                    v171 = v123->f0x0_32;
                    if (v126 == v125) {
                        v172 = v171;
                    } else {
                        v173 = v123->f0xc_32;
                        v174 = v123->f0x8_32;
                        if (((v174 != 0) | (v173 == 0)) != 1) {
                            v175 = (void *)sub_144d9c140(4, (uint64_t)v173 << 2);
                            v176 = v175 == NULL;
                            if (v176) {
                                __trap("bp");
                            }
                            memcpy(v175, v123->f0x10_64, (uint64_t)v123->f0xc_32 << 2);
                            v177 = v123->f0x8_32;
                            v178 = v123->f0xc_32;
                            v123->f0x8_64 = 0;
                            if (!v176) {
                                sub_144d9c130(v175);
                            }
                        } else {
                            v123->f0xc_32 = 0;
                            v178 = v173;
                            v177 = v174;
                        }
                        v179 = (void *)v123->f0x10_64;
                        v123->f0x10_64 = 0;
                        v123->f0x8_32 = 0;
                        v123->f0x0_32 = v126->f0x0_32;
                        if ((void *)v126 != v123) {
                            *(uint128_u *)&v123->f0x8_32 = 0;
                            sub_140c4eb90((void *)v123 + 8, (void *)v126 + 8);
                        }
                        v126->f0x0_32 = v171;
                        v126->f0xc_32 = 0;
                        v180 = v126->f0x10_64;
                        if (v180 != 0) {
                            sub_144d9c130(v180);
                        }
                        if (((v177 != 0) | (v178 == 0)) != 1) {
                            v126->f0x10_64 = 0;
                            v126->f0x8_32 = 0;
                            v181 = (uint64_t)v178 << 2;
                            v182 = (void *)sub_144d9c140(4, v181);
                            v126->f0x10_64 = (uint64_t)v182;
                            if (v182 == NULL) {
                                __trap("bp");
                            }
                            v126->f0x8_32 = v178;
                            memcpy(v182, v179, v181);
                            v183 = v126->f0x10_64;
                            v126->f0x8_32 = 0;
                            v126->f0xc_32 = v178;
                            if (v183 != 0) {
                                sub_144d9c130(v183);
                            }
                        } else {
                            v126->f0x8_32 = v177;
                            v126->f0xc_32 = v178;
                        }
                        v126->f0x10_64 = (uint64_t)v179;
                        v172 = v123->f0x0_32;
                    }
                    v184 = v123->f0xc_32;
                    v185 = v123->f0x8_32;
                    if (((v185 != 0) | (v184 == 0)) != 1) {
                        v186 = (void *)sub_144d9c140(4, (uint64_t)v184 << 2);
                        v187 = v186 == NULL;
                        if (v187) {
                            __trap("bp");
                        }
                        memcpy(v186, v123->f0x10_64, (uint64_t)v123->f0xc_32 << 2);
                        v188 = v123->f0x8_32;
                        v189 = v123->f0xc_32;
                        v123->f0x8_64 = 0;
                        if (!v187) {
                            sub_144d9c130(v186);
                        }
                    } else {
                        v123->f0xc_32 = 0;
                        v189 = v184;
                        v188 = v185;
                    }
                    v190 = (void *)v123->f0x10_64;
                    v123->f0x10_64 = 0;
                    v123->f0x8_32 = 0;
                    v123->f0x0_32 = v125->f0x0_32;
                    if ((void *)v125 != v123) {
                        *(uint128_u *)&v123->f0x8_32 = 0;
                        sub_140c4eb90((void *)v123 + 8, (void *)v125 + 8);
                    }
                    v125->f0x0_32 = v172;
                    v125->f0xc_32 = 0;
                    v191 = v125->f0x10_64;
                    if (v191 != 0) {
                        sub_144d9c130(v191);
                    }
                    if (((v188 != 0) | (v189 == 0)) != 1) {
                        v125->f0x10_64 = 0;
                        v125->f0x8_32 = 0;
                        v192 = (uint64_t)v189 << 2;
                        v193 = (void *)sub_144d9c140(4, v192);
                        v125->f0x10_64 = (uint64_t)v193;
                        if (v193 == NULL) {
                            __trap("bp");
                        }
                        v125->f0x8_32 = v189;
                        memcpy(v193, v190, v192);
                        v194 = v125->f0x10_64;
                        v125->f0x8_32 = 0;
                        v125->f0xc_32 = v189;
                        if (v194 != 0) {
                            sub_144d9c130(v194);
                        }
                    } else {
                        v125->f0x8_32 = v188;
                        v125->f0xc_32 = v189;
                    }
                    v125->f0x10_64 = (uint64_t)v190;
                    *(ptr_u *)local_98 = a1;
                    v125 = (void *)v125 + 24;
                    v123 = (void *)v123 + 24;
                    v126 = (void *)v126 + 24;
                } else {
                    v195 = (void *)(v144 - 24);
                    *(ptr_u *)local_98 = v195;
                    if ((void *)v125 == a2) {
                        if (v144 == (uint64_t)v123) {
                            v196 = v123;
                        } else {
                            v197 = (void *)(v144 - 12);
                            v198 = *(uint32_u *)v197;
                            *(ptr_u *)local_a0 = v123;
                            v199 = (void *)(v144 - 16);
                            v200 = *(uint32_u *)v199;
                            *(uint32_u *)local_88 = *(uint32_u *)v195;
                            if (((v200 != 0) | (v198 == 0)) != 1) {
                                v201 = (void *)sub_144d9c140(4, (uint64_t)v198 << 2);
                                v202 = v201 == NULL;
                                if (v202) {
                                    __trap("bp");
                                }
                                memcpy(v201, *(uint64_u *)(v144 - 8), (uint64_t)*(uint32_u *)v197 << 2);
                                v203 = *(uint32_u *)v199;
                                v204 = *(uint32_u *)v197;
                                *(uint64_u *)v199 = 0;
                                if (!v202) {
                                    sub_144d9c130(v201);
                                }
                            } else {
                                *(uint32_u *)v197 = 0;
                                v204 = v198;
                                v203 = v200;
                            }
                            v205 = *(ptr_u *)local_a0;
                            v206 = (void *)(v144 - 8);
                            v207 = *(ptr_u *)v206;
                            *(uint64_u *)v206 = 0;
                            *(uint32_u *)v199 = 0;
                            v208 = v205 - 24;
                            *(uint32_u *)v195 = *(uint32_u *)v208;
                            *(uint128_u *)v199 = 0;
                            sub_140c4eb90(v199, v205 - 16);
                            *(uint32_u *)v208 = *(uint32_u *)local_88;
                            *(uint32_u *)(v205 - 12) = 0;
                            v209 = *(uint64_u *)(v205 - 8);
                            if (v209 != 0) {
                                sub_144d9c130(v209);
                            }
                            if (((v203 != 0) | (v204 == 0)) != 1) {
                                v196 = *(ptr_u *)local_a0;
                                v210 = (uint64_t)v204 << 2;
                                v211 = (void *)v196 - 8;
                                *(uint64_u *)v211 = 0;
                                v212 = (void *)v196 - 16;
                                *(uint32_u *)v212 = 0;
                                v213 = (void *)sub_144d9c140(4, v210);
                                *(ptr_u *)v211 = v213;
                                if (v213 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v212 = v204;
                                memcpy(v213, v207, v210);
                                v214 = *(uint64_u *)v211;
                                *(uint32_u *)v212 = 0;
                                *(uint32_u *)((void *)v196 - 12) = v204;
                                if (v214 != 0) {
                                    sub_144d9c130(v214);
                                }
                            } else {
                                v196 = *(ptr_u *)local_a0;
                                *(uint32_u *)((void *)v196 - 16) = v203;
                                *(uint32_u *)((void *)v196 - 12) = v204;
                            }
                            *(ptr_u *)((void *)v196 - 8) = v207;
                        }
                        v215 = (void *)v196 - 12;
                        v216 = *(uint32_u *)v215;
                        v217 = (void *)v196 - 16;
                        v218 = *(uint32_u *)v217;
                        v123 = (void *)v196 - 24;
                        v219 = v123->f0x0_32;
                        if (((v218 != 0) | (v216 == 0)) != 1) {
                            v220 = (void *)sub_144d9c140(4, (uint64_t)v216 << 2);
                            v221 = v220 == NULL;
                            if (v221) {
                                __trap("bp");
                            }
                            memcpy(v220, *(uint64_u *)((void *)v196 - 8), (uint64_t)*(uint32_u *)v215 << 2);
                            v222 = *(uint32_u *)v217;
                            v223 = *(uint32_u *)v215;
                            *(uint64_u *)v217 = 0;
                            if (!v221) {
                                sub_144d9c130(v220);
                            }
                        } else {
                            *(uint32_u *)v215 = 0;
                            v223 = v216;
                            v222 = v218;
                        }
                        v224 = (void *)v196 - 8;
                        v225 = *(ptr_u *)v224;
                        *(uint64_u *)v224 = 0;
                        *(uint32_u *)v217 = 0;
                        v226 = (void *)v126 - 24;
                        v123->f0x0_32 = v226->f0x0_32;
                        if ((void *)v126 != v196) {
                            *(uint128_u *)v217 = 0;
                            sub_140c4eb90(v217, (void *)v126 - 16);
                        }
                        v226->f0x0_32 = v219;
                        v227 = (void *)v126 - 12;
                        *(uint32_u *)v227 = 0;
                        v228 = (void *)v126 - 8;
                        v229 = *(uint64_u *)v228;
                        if (v229 != 0) {
                            sub_144d9c130(v229);
                        }
                        if (((v222 != 0) | (v223 == 0)) != 1) {
                            *(uint64_u *)v228 = 0;
                            v230 = (void *)v126 - 16;
                            *(uint32_u *)v230 = 0;
                            v231 = (uint64_t)v223 << 2;
                            v232 = (void *)sub_144d9c140(4, v231);
                            *(ptr_u *)v228 = v232;
                            if (v232 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v230 = v223;
                            memcpy(v232, v225, v231);
                            v233 = *(uint64_u *)v228;
                            *(uint32_u *)v230 = 0;
                            *(uint32_u *)v227 = v223;
                            if (v233 != 0) {
                                sub_144d9c130(v233);
                            }
                        } else {
                            *(uint32_u *)((void *)v126 - 16) = v222;
                            *(uint32_u *)v227 = v223;
                        }
                        *(ptr_u *)v228 = v225;
                        v126 = v226;
                    } else {
                        v234 = v125->f0xc_32;
                        v235 = v125->f0x8_32;
                        v236 = v125->f0x0_32;
                        if (((v235 != 0) | (v234 == 0)) != 1) {
                            v237 = (void *)sub_144d9c140(4, (uint64_t)v234 << 2);
                            v238 = v237 == NULL;
                            if (v238) {
                                __trap("bp");
                            }
                            memcpy(v237, v125->f0x10_64, (uint64_t)v125->f0xc_32 << 2);
                            v239 = v125->f0x8_32;
                            v240 = v125->f0xc_32;
                            v125->f0x8_64 = 0;
                            if (!v238) {
                                sub_144d9c130(v237);
                            }
                        } else {
                            v125->f0xc_32 = 0;
                            v240 = v234;
                            v239 = v235;
                        }
                        v241 = (void *)v125->f0x10_64;
                        v125->f0x10_64 = 0;
                        v125->f0x8_32 = 0;
                        v242 = (void *)(v144 - 16);
                        v125->f0x0_32 = *(uint32_u *)v195;
                        if ((void *)v242 != &v125->f0x8_32) {
                            *(uint128_u *)&v125->f0x8_32 = 0;
                            sub_140c4eb90((void *)v125 + 8, v242);
                        }
                        *(uint32_u *)v195 = v236;
                        v243 = (void *)(v144 - 12);
                        *(uint32_u *)v243 = 0;
                        v244 = (void *)(v144 - 8);
                        v245 = *(uint64_u *)v244;
                        if (v245 != 0) {
                            sub_144d9c130(v245);
                        }
                        if (((v239 != 0) | (v240 == 0)) != 1) {
                            *(uint64_u *)v244 = 0;
                            *(uint32_u *)v242 = 0;
                            v246 = (uint64_t)v240 << 2;
                            v247 = (void *)sub_144d9c140(4, v246);
                            *(ptr_u *)v244 = v247;
                            if (v247 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v242 = v240;
                            memcpy(v247, v241, v246);
                            v248 = *(uint64_u *)v244;
                            *(uint32_u *)v242 = 0;
                            *(uint32_u *)v243 = v240;
                            if (v248 != 0) {
                                sub_144d9c130(v248);
                            }
                        } else {
                            *(uint32_u *)v242 = v239;
                            *(uint32_u *)v243 = v240;
                        }
                        *(ptr_u *)v244 = v241;
                        v125 = (void *)v125 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v123 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v126)) {
                sub_141c34b00(v126, a2, a3);
                v1 = v123;
                a2 = v123;
                v126 = a1;
            } else {
                sub_141c34b00(a1, v123, a3);
                v1 = a2;
                a1 = v126;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 791);
        a1 = v126;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v249 = a1;
    v250 = (void *)a1 + 24;
    v251 = 40;
    for (;;) {
        v252 = v249->f0x24_32;
        v253 = v249->f0x20_32;
        v254 = v249->f0x18_32;
        if (((v253 != 0) | (v252 == 0)) != 1) {
            v255 = (void *)sub_144d9c140(4, (uint64_t)v252 << 2);
            v256 = v255 == NULL;
            if (v256) {
                __trap("bp");
            }
            memcpy(v255, v249->f0x28_64, (uint64_t)v249->f0x24_32 << 2);
            v257 = v249->f0x20_64;
            v249->f0x20_64 = 0;
            if (!v256) {
                sub_144d9c130(v255);
            }
        } else {
            v249->f0x24_32 = 0;
            v257 = insert128((uint128_t)v253, v252, 32, 32);
        }
        v258 = v249->f0x28_64;
        v249->f0x28_64 = 0;
        v249->f0x20_32 = 0;
        *(uint64_u *)local_a0 = v258;
        if (v254 >= a1->f0x0_32) {
            v259 = *(uint32_u *)((void *)v250 - 24);
            v260 = v250;
            for (;;) {
                if (v254 >= v259) break;
                v260->f0x0_32 = v259;
                v260->f0xc_32 = 0;
                v261 = v260->f0x10_64;
                if (v261 != 0) {
                    sub_144d9c130(v261);
                }
                v262 = (void *)v260 - 12;
                v263 = *(uint32_u *)v262;
                v264 = (void *)v260 - 16;
                v265 = *(uint32_u *)v264;
                if (((v265 != 0) | (v263 == 0)) != 1) {
                    v260->f0x10_64 = 0;
                    v260->f0x8_32 = 0;
                    v266 = (void *)sub_144d9c140(4, (uint64_t)v263 << 2);
                    v260->f0x10_64 = (uint64_t)v266;
                    if (v266 == NULL) {
                        __trap("bp");
                    }
                    v260->f0x8_32 = v263;
                    memcpy(v266, *(uint64_u *)((void *)v260 - 8), (uint64_t)*(uint32_u *)v262 << 2);
                    v267 = *(uint64_u *)v264;
                    v268 = v260->f0x10_64;
                    *(uint64_u *)v264 = 0;
                    v260->f0x8_64 = v267;
                    if (v268 != 0) {
                        sub_144d9c130(v268);
                    }
                } else {
                    v260->f0x8_32 = v265;
                    v260->f0xc_32 = v263;
                    *(uint32_u *)v262 = 0;
                }
                v269 = (void *)v260 - 8;
                v260->f0x10_64 = *(uint64_u *)v269;
                *(uint64_u *)v269 = 0;
                *(uint32_u *)v264 = 0;
                v259 = *(uint32_u *)((void *)v260 - 48);
                v260 = (void *)v260 - 24;
            }
            v260->f0x0_32 = v254;
            v260->f0xc_32 = 0;
            v270 = v260->f0x10_64;
            if (v270 != 0) {
                sub_144d9c130(v270);
            }
            if ((((uint32_t)v257 != 0) | ((uint32_t)(v257 >> 32) == 0)) != 1) {
                v260->f0x10_64 = 0;
                v260->f0x8_32 = 0;
                v271 = (uint64_t)(uint32_t)(v257 >> 32) << 2;
                v272 = (void *)sub_144d9c140(4, v271);
                v260->f0x10_64 = (uint64_t)v272;
                if (v272 == NULL) {
                    __trap("bp");
                }
                v273 = *(ptr_u *)local_a0;
                v260->f0x8_32 = (uint32_t)(v257 >> 32);
                memcpy(v272, v273, v271);
                v274 = v260->f0x10_64;
                v260->f0x8_64 = v257;
                if (v274 != 0) {
                    sub_144d9c130(v274);
                }
            } else {
                v260->f0x8_32 = v257;
                v273 = *(ptr_u *)local_a0;
                v260->f0xc_32 = (uint32_t)(v257 >> 32);
            }
            v260->f0x10_64 = 0;
            v275 = (void *)v260 + 16;
        } else {
            v276 = v251;
            do {
                v277 = (void *)a1 + v276;
                *(uint32_u *)(v277 - 16) = *(uint32_u *)(v277 - 40);
                v278 = v277 - 4;
                *(uint32_u *)v278 = 0;
                v279 = *(uint64_u *)v277;
                if (v279 != 0) {
                    sub_144d9c130(v279);
                }
                *(uint64_u *)v277 = 0;
                v280 = v277 - 8;
                *(uint32_u *)v280 = 0;
                v281 = v277 - 32;
                v282 = *(uint32_u *)v281;
                v283 = v277 - 28;
                v284 = *(uint32_u *)v283;
                if (v284 == 0 || v282 != 0) {
                    *(uint32_u *)v280 = v282;
                    *(uint32_u *)v278 = v284;
                    *(uint32_u *)v283 = 0;
                } else {
                    v285 = (void *)sub_144d9c140(4, (uint64_t)v284 << 2);
                    *(ptr_u *)v277 = v285;
                    if (v285 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v280 = v284;
                    memcpy(v285, *(uint64_u *)(v277 - 24), (uint64_t)*(uint32_u *)v283 << 2);
                    v286 = *(uint64_u *)v277;
                    *(uint64_u *)v280 = *(uint64_u *)v281;
                    *(uint64_u *)v281 = 0;
                    if (v286 != 0) {
                        sub_144d9c130(v286);
                    }
                }
                v287 = v277 - 24;
                *(uint64_u *)v277 = *(uint64_u *)v287;
                *(uint64_u *)v287 = 0;
                *(uint32_u *)v281 = 0;
                v276 = v276 - 24;
            } while (v276 != 16);
            a1->f0x0_32 = v254;
            a1->f0xc_32 = 0;
            v288 = a1->f0x10_64;
            if (v288 != 0) {
                sub_144d9c130(v288);
            }
            if ((((uint32_t)v257 != 0) | ((uint32_t)(v257 >> 32) == 0)) != 1) {
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                v289 = (uint64_t)(uint32_t)(v257 >> 32) << 2;
                v290 = (void *)sub_144d9c140(4, v289);
                a1->f0x10_64 = (uint64_t)v290;
                if (v290 == NULL) {
                    __trap("bp");
                }
                v273 = *(ptr_u *)local_a0;
                a1->f0x8_32 = (uint32_t)(v257 >> 32);
                memcpy(v290, v273, v289);
                v291 = a1->f0x10_64;
                a1->f0x8_64 = v257;
                if (v291 == 0) {
                    v275 = (void *)a1 + 16;
                } else {
                    sub_144d9c130(v291);
                    v275 = (void *)a1 + 16;
                }
            } else {
                a1->f0x8_32 = v257;
                v273 = *(ptr_u *)local_a0;
                a1->f0xc_32 = (uint32_t)(v257 >> 32);
                v275 = (void *)a1 + 16;
            }
        }
        *(ptr_u *)v275 = v273;
        if ((void *)&v250->f0x18_32 != a2) {
            v249 = v250;
            v250 = (void *)v250 + 24;
            v251 = v251 + 24;
        } else {
            break;
        }
    }
    return;
}
