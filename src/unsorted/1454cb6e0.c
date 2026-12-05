#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cb6e0.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140eca4d0.h"
#include "unsorted/140eca500.h"

uint64_t sub_1454cb6e0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v4, v13, v21, v29, v40, v51, v62, v72, v82, v92, v102, v112, v122, v132, v142, v152,
        v162, v172, v182, v192, v202, v212, v222, v232, v242, v252, v262, v272, v282, v284, v288, v292;
    void *v2, *v7, *v8, *v15, *v16, *v23, *v24, *v31, *v32, *v36, *v42, *v43, *v47, *v53, *v54, *v58,
        *v64, *v65, *v68, *v74, *v75, *v78, *v84, *v85, *v88, *v94, *v95, *v98, *v104, *v105, *v108, *v114,
        *v115, *v118, *v124, *v125, *v128, *v134, *v135, *v138, *v144, *v145, *v148, *v154, *v155, *v158,
        *v164, *v165, *v168, *v174, *v175, *v178, *v184, *v185, *v188, *v194, *v195, *v198, *v204, *v205,
        *v208, *v214, *v215, *v218, *v224, *v225, *v228, *v234, *v235, *v238, *v244, *v245, *v248, *v254,
        *v255, *v258, *v264, *v265, *v268, *v274, *v275, *v278, *v285, *v286, *v289;
    struct s_1454cb6e0_32 *v3;
    int8_t v5, v14, v22, v30, v41, v52, v63, v73, v83, v93, v103, v113, v123, v133, v143, v153, v163,
        v173, v183, v193, v203, v213, v223, v233, v243, v253, v263, v273, v283;
    struct s_1454cb6e0_33 *v6;
    struct s_1454cb6e0_109 *v9;
    struct s_1454cb6e0_110 *v10, *v11;
    struct s_1454cb6e0_111 *v12;
    struct s_1454cb6e0_34 *v17;
    struct s_1454cb6e0_35 *v18, *v19;
    struct s_1454cb6e0_36 *v20;
    struct s_1454cb6e0_106 *v25;
    struct s_1454cb6e0_107 *v26, *v27;
    struct s_1454cb6e0_108 *v28;
    struct s_1454cb6e0_112 *v33;
    int32_t v34, v45, v56, v67, v77, v87, v97, v107, v117, v127, v137, v147, v157, v167, v177, v187, v197,
        v207, v217, v227, v237, v247, v257, v267, v277, v287;
    uint32_t v35, v46, v57;
    struct s_1454cb6e0_113 *v37, *v38;
    struct s_1454cb6e0_114 *v39;
    struct s_1454cb6e0_115 *v44;
    struct s_1454cb6e0_116 *v48, *v49;
    struct s_1454cb6e0_117 *v50;
    struct s_1454cb6e0_118 *v55;
    struct s_1454cb6e0_119 *v59, *v60;
    struct s_1454cb6e0_120 *v61;
    struct s_1454cb6e0_61 *v66;
    struct s_1454cb6e0_62 *v69, *v70;
    struct s_1454cb6e0_63 *v71;
    struct s_1454cb6e0_64 *v76;
    struct s_1454cb6e0_65 *v79, *v80;
    struct s_1454cb6e0_66 *v81;
    struct s_1454cb6e0_67 *v86;
    struct s_1454cb6e0_68 *v89, *v90;
    struct s_1454cb6e0_69 *v91;
    struct s_1454cb6e0_49 *v96;
    struct s_1454cb6e0_50 *v99, *v100;
    struct s_1454cb6e0_51 *v101;
    struct s_1454cb6e0_52 *v106;
    struct s_1454cb6e0_53 *v109, *v110;
    struct s_1454cb6e0_54 *v111;
    struct s_1454cb6e0_55 *v116;
    struct s_1454cb6e0_56 *v119, *v120;
    struct s_1454cb6e0_57 *v121;
    struct s_1454cb6e0_58 *v126;
    struct s_1454cb6e0_59 *v129, *v130;
    struct s_1454cb6e0_60 *v131;
    struct s_1454cb6e0_94 *v136;
    struct s_1454cb6e0_95 *v139, *v140;
    struct s_1454cb6e0_96 *v141;
    struct s_1454cb6e0_97 *v146;
    struct s_1454cb6e0_98 *v149, *v150;
    struct s_1454cb6e0_99 *v151;
    struct s_1454cb6e0_100 *v156;
    struct s_1454cb6e0_101 *v159, *v160;
    struct s_1454cb6e0_102 *v161;
    struct s_1454cb6e0_103 *v166;
    struct s_1454cb6e0_104 *v169, *v170;
    struct s_1454cb6e0_105 *v171;
    struct s_1454cb6e0_37 *v176;
    struct s_1454cb6e0_38 *v179, *v180;
    struct s_1454cb6e0_39 *v181;
    struct s_1454cb6e0_40 *v186;
    struct s_1454cb6e0_41 *v189, *v190;
    struct s_1454cb6e0_42 *v191;
    struct s_1454cb6e0_43 *v196;
    struct s_1454cb6e0_44 *v199, *v200;
    struct s_1454cb6e0_45 *v201;
    struct s_1454cb6e0_46 *v206;
    struct s_1454cb6e0_47 *v209, *v210;
    struct s_1454cb6e0_48 *v211;
    struct s_1454cb6e0_82 *v216;
    struct s_1454cb6e0_83 *v219, *v220;
    struct s_1454cb6e0_84 *v221;
    struct s_1454cb6e0_85 *v226;
    struct s_1454cb6e0_86 *v229, *v230;
    struct s_1454cb6e0_87 *v231;
    struct s_1454cb6e0_88 *v236;
    struct s_1454cb6e0_89 *v239, *v240;
    struct s_1454cb6e0_90 *v241;
    struct s_1454cb6e0_91 *v246;
    struct s_1454cb6e0_92 *v249, *v250;
    struct s_1454cb6e0_93 *v251;
    struct s_1454cb6e0_70 *v256;
    struct s_1454cb6e0_71 *v259, *v260;
    struct s_1454cb6e0_72 *v261;
    struct s_1454cb6e0_73 *v266;
    struct s_1454cb6e0_74 *v269, *v270;
    struct s_1454cb6e0_75 *v271;
    struct s_1454cb6e0_76 *v276;
    struct s_1454cb6e0_77 *v279, *v280;
    struct s_1454cb6e0_78 *v281;
    struct s_1454cb6e0_80 *v290, *v291;
    uint8_t local_148[260];

    *(uint128_t *)&local_148[240] = 0;
    *(uint32_u *)&local_148[256] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[176] = 0;
    *(uint32_u *)&local_148[192] = 0;
    *(uint128_t *)&local_148[144] = 0;
    *(uint32_u *)&local_148[160] = 0;
    *(uint128_t *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0;
    *(uint128_t *)&local_148[80] = 0;
    *(uint32_u *)&local_148[96] = 0;
    *(uint128_t *)&local_148[48] = 0;
    *(uint32_u *)&local_148[64] = 0;
    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        v3 = (struct s_1454cb6e0_32 *)sub_140eca500(*(uint32_u *)(v2 + 4));
        if (v3 != NULL) {
            v4 = v3->f0x50_8;
            v5 = v3->f0x18_8;
            *(uint64_u *)&local_148[32] = v4;
            v6 = a3 + v4 * 1160;
            *(ptr_u *)&local_148[40] = v6;
            if (v5 > -1) {
                v7 = (void *)(v3->f0x40_64 + ((int64_t)v5 << 7));
                if (*(uint8_t *)(v7 + 117) == 1) {
                    v8 = v7 + 96;
                    v9 = *(ptr_u *)v8;
                    if (v9 != NULL && v9->f0x40_64 != 0 && *(uint32_u *)v6 == 0) {
                        *(uint32_u *)v6 = *(uint32_u *)v2;
                        v10 = (struct s_1454cb6e0_110 *)sub_140eca4d0(v7);
                        if (v10 == NULL) {
                            v11 = NULL;
                        } else {
                            v11 = v10->f0x8_8 != 0 ? v10 : NULL;
                        }
                        v6 = *(ptr_u *)&local_148[40];
                        v4 = *(uint64_u *)&local_148[32];
                        v6->f0x8_64 = (uint64_t)v11;
                        v12 = *(ptr_u *)v8;
                        if (v12 != NULL) {
                            v13 = v12->f0x40_64;
                            if (v13 != 0) {
                                v6->f0x10_64 = *(uint8_t *)(v13 + 8) != 0 ? v13 : 0;
                                v6->f0x18_64 = *(uint8_t *)(v13 + 24) == 0 ? 0 : v13 + 16;
                                v6->f0x20_64 = *(uint8_t *)(v13 + 40) == 0 ? 0 : v13 + 32;
                            }
                        }
                    }
                }
            }
            v14 = v3->f0x2f_8;
            if (v14 > -1) {
                v15 = (void *)(v3->f0x40_64 + ((int64_t)v14 << 7));
                if (*(uint8_t *)(v15 + 117) == 1) {
                    v16 = v15 + 96;
                    v17 = *(ptr_u *)v16;
                    if (v17 != NULL && v17->f0x40_64 != 0) {
                        if (v6->f0x398_32 == 0) {
                            v6->f0x398_32 = *(uint32_u *)v2;
                            v18 = (struct s_1454cb6e0_35 *)sub_140eca4d0(v15);
                            if (v18 == NULL) {
                                v19 = NULL;
                            } else {
                                v19 = v18->f0x8_8 == 0 ? NULL : v18;
                            }
                            v6 = *(ptr_u *)&local_148[40];
                            v4 = *(uint64_u *)&local_148[32];
                            v6->f0x3a0_64 = (uint64_t)v19;
                            v20 = *(ptr_u *)v16;
                            if (v20 != NULL) {
                                v21 = v20->f0x40_64;
                                if (v21 != 0) {
                                    v6->f0x3a8_64 = *(uint8_t *)(v21 + 8) != 0 ? v21 : 0;
                                    v6->f0x3b0_64 = *(uint8_t *)(v21 + 24) == 0 ? 0 : v21 + 16;
                                    v6->f0x3b8_64 = *(uint8_t *)(v21 + 40) == 0 ? 0 : v21 + 32;
                                }
                            }
                        }
                    }
                }
            }
            v22 = v3->f0x34_8;
            if (v22 > -1) {
                v23 = (void *)(v3->f0x40_64 + ((int64_t)v22 << 7));
                if (*(uint8_t *)(v23 + 117) == 1) {
                    v24 = v23 + 96;
                    v25 = *(ptr_u *)v24;
                    if (v25 != NULL && v25->f0x40_64 != 0) {
                        if (v6->f0x460_32 == 0) {
                            v6->f0x460_32 = *(uint32_u *)v2;
                            v26 = (struct s_1454cb6e0_107 *)sub_140eca4d0(v23);
                            if (v26 == NULL) {
                                v27 = NULL;
                            } else {
                                v27 = v26->f0x8_8 != 0 ? v26 : NULL;
                            }
                            v6 = *(ptr_u *)&local_148[40];
                            v4 = *(uint64_u *)&local_148[32];
                            v6->f0x468_64 = (uint64_t)v27;
                            v28 = *(ptr_u *)v24;
                            if (v28 != NULL) {
                                v29 = v28->f0x40_64;
                                if (v29 != 0) {
                                    v6->f0x470_64 = *(uint8_t *)(v29 + 8) != 0 ? v29 : 0;
                                    v6->f0x478_64 = *(uint8_t *)(v29 + 24) == 0 ? 0 : v29 + 16;
                                    v6->f0x480_64 = *(uint8_t *)(v29 + 40) == 0 ? 0 : v29 + 32;
                                }
                            }
                        }
                    }
                }
            }
            v30 = v3->f0x19_8;
            if (v30 > -1) {
                v31 = (void *)(v3->f0x40_64 + ((int64_t)v30 << 7));
                if (*(uint8_t *)(v31 + 117) == 1) {
                    v32 = v31 + 96;
                    v33 = *(ptr_u *)v32;
                    if (v33 != NULL) {
                        v34 = *(uint32_u *)(local_148 + (v4 << 2) + 240);
                        if (v33->f0x40_64 != 0 && v34 > 2) goto L_b10;
                        if (v33->f0x40_64 != 0) {
                            v35 = v34 + 1;
                            v36 = (void *)v6 + (uint64_t)(uint8_t)v35 * 40;
                            if (*(uint32_u *)v36 == 0) {
                                *(uint32_u *)v36 = *(uint32_u *)v2;
                                v37 = (struct s_1454cb6e0_113 *)sub_140eca4d0(v31);
                                if (v37 == NULL) {
                                    v38 = NULL;
                                } else {
                                    v38 = v37->f0x8_8 != 0 ? v37 : NULL;
                                }
                                *(ptr_u *)(v36 + 8) = v38;
                                v39 = *(ptr_u *)v32;
                                if (v39 != NULL) {
                                    v40 = v39->f0x40_64;
                                    if (v40 != 0) {
                                        *(uint64_u *)(v36 + 16) = *(uint8_t *)(v40 + 8) != 0 ? v40 : 0;
                                        *(uint64_u *)(v36 + 24) = *(uint8_t *)(v40 + 24) == 0 ? 0 : v40 + 16;
                                        *(uint64_u *)(v36 + 32) = *(uint8_t *)(v40 + 40) == 0 ? 0 : v40 + 32;
                                    }
                                }
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                *(uint32_u *)(local_148 + (v4 << 2) + 240) = v35;
                            }
                        }
                    }
                }
            }
            v41 = v3->f0x1a_8;
            if (v41 > -1) {
                v42 = (void *)(v3->f0x40_64 + ((int64_t)v41 << 7));
                if (*(uint8_t *)(v42 + 117) == 1) {
                    v43 = v42 + 96;
                    v44 = *(ptr_u *)v43;
                    if (v44 != NULL) {
                        v45 = *(uint32_u *)(local_148 + (v4 << 2) + 240);
                        if (v44->f0x40_64 != 0 && v45 > 2) goto L_b10;
                        if (v44->f0x40_64 != 0) {
                            v46 = v45 + 1;
                            v47 = (void *)v6 + (uint64_t)(uint8_t)v46 * 40;
                            if (*(uint32_u *)v47 == 0) {
                                *(uint32_u *)v47 = *(uint32_u *)v2;
                                v48 = (struct s_1454cb6e0_116 *)sub_140eca4d0(v42);
                                if (v48 == NULL) {
                                    v49 = NULL;
                                } else {
                                    v49 = v48->f0x8_8 != 0 ? v48 : NULL;
                                }
                                *(ptr_u *)(v47 + 8) = v49;
                                v50 = *(ptr_u *)v43;
                                if (v50 != NULL) {
                                    v51 = v50->f0x40_64;
                                    if (v51 != 0) {
                                        *(uint64_u *)(v47 + 16) = *(uint8_t *)(v51 + 8) != 0 ? v51 : 0;
                                        *(uint64_u *)(v47 + 24) = *(uint8_t *)(v51 + 24) == 0 ? 0 : v51 + 16;
                                        *(uint64_u *)(v47 + 32) = *(uint8_t *)(v51 + 40) == 0 ? 0 : v51 + 32;
                                    }
                                }
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                *(uint32_u *)(local_148 + (v4 << 2) + 240) = v46;
                            }
                        }
                    }
                }
            }
            v52 = v3->f0x1b_8;
            if (v52 > -1) {
                v53 = (void *)(v3->f0x40_64 + ((int64_t)v52 << 7));
                if (*(uint8_t *)(v53 + 117) == 1) {
                    v54 = v53 + 96;
                    v55 = *(ptr_u *)v54;
                    if (v55 != NULL) {
                        v56 = *(uint32_u *)(local_148 + (v4 << 2) + 240);
                        if ((v55->f0x40_64 == 0 || v56 <= 2) && v55->f0x40_64 != 0) {
                            v57 = v56 + 1;
                            v58 = (void *)v6 + (uint64_t)(uint8_t)v57 * 40;
                            if (*(uint32_u *)v58 == 0) {
                                *(uint32_u *)v58 = *(uint32_u *)v2;
                                v59 = (struct s_1454cb6e0_119 *)sub_140eca4d0(v53);
                                if (v59 == NULL) {
                                    v60 = NULL;
                                } else {
                                    v60 = v59->f0x8_8 != 0 ? v59 : NULL;
                                }
                                *(ptr_u *)(v58 + 8) = v60;
                                v61 = *(ptr_u *)v54;
                                if (v61 != NULL) {
                                    v62 = v61->f0x40_64;
                                    if (v62 != 0) {
                                        *(uint64_u *)(v58 + 16) = *(uint8_t *)(v62 + 8) != 0 ? v62 : 0;
                                        *(uint64_u *)(v58 + 24) = *(uint8_t *)(v62 + 24) == 0 ? 0 : v62 + 16;
                                        *(uint64_u *)(v58 + 32) = *(uint8_t *)(v62 + 40) == 0 ? 0 : v62 + 32;
                                    }
                                }
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                *(uint32_u *)(local_148 + (v4 << 2) + 240) = v57;
                            }
                        }
                    }
                }
            }
        L_b10:
            v63 = v3->f0x24_8;
            if (v63 > -1) {
                v64 = (void *)(v3->f0x40_64 + ((int64_t)v63 << 7));
                if (*(uint8_t *)(v64 + 117) == 1) {
                    v65 = v64 + 96;
                    v66 = *(ptr_u *)v65;
                    if (v66 != NULL) {
                        v67 = *(uint32_u *)(local_148 + (v4 << 2) + 208);
                        if (v66->f0x40_64 != 0 && v67 > 2) goto L_b13;
                        if (v66->f0x40_64 != 0) {
                            v68 = (void *)v6 + (uint64_t)(uint8_t)(v67 + 12) * 40;
                            if (*(uint32_u *)v68 == 0) {
                                *(uint32_u *)v68 = *(uint32_u *)v2;
                                v69 = (struct s_1454cb6e0_62 *)sub_140eca4d0(v64);
                                if (v69 == NULL) {
                                    v70 = NULL;
                                } else {
                                    v70 = v69->f0x8_8 == 0 ? NULL : v69;
                                }
                                *(ptr_u *)(v68 + 8) = v70;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v71 = *(ptr_u *)v65;
                                if (v71 != NULL) {
                                    v72 = v71->f0x40_64;
                                    if (v72 != 0) {
                                        *(uint64_u *)(v68 + 16) = *(uint8_t *)(v72 + 8) != 0 ? v72 : 0;
                                        *(uint64_u *)(v68 + 24) = *(uint8_t *)(v72 + 24) == 0 ? 0 : v72 + 16;
                                        *(uint64_u *)(v68 + 32) = *(uint8_t *)(v72 + 40) == 0 ? 0 : v72 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 208) = v67 + 1;
                            }
                        }
                    }
                }
            }
            v73 = v3->f0x25_8;
            if (v73 > -1) {
                v74 = (void *)(v3->f0x40_64 + ((int64_t)v73 << 7));
                if (*(uint8_t *)(v74 + 117) == 1) {
                    v75 = v74 + 96;
                    v76 = *(ptr_u *)v75;
                    if (v76 != NULL) {
                        v77 = *(uint32_u *)(local_148 + (v4 << 2) + 208);
                        if (v76->f0x40_64 != 0 && v77 > 2) goto L_b13;
                        if (v76->f0x40_64 != 0) {
                            v78 = (void *)v6 + (uint64_t)(uint8_t)(v77 + 12) * 40;
                            if (*(uint32_u *)v78 == 0) {
                                *(uint32_u *)v78 = *(uint32_u *)v2;
                                v79 = (struct s_1454cb6e0_65 *)sub_140eca4d0(v74);
                                if (v79 == NULL) {
                                    v80 = NULL;
                                } else {
                                    v80 = v79->f0x8_8 == 0 ? NULL : v79;
                                }
                                *(ptr_u *)(v78 + 8) = v80;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v81 = *(ptr_u *)v75;
                                if (v81 != NULL) {
                                    v82 = v81->f0x40_64;
                                    if (v82 != 0) {
                                        *(uint64_u *)(v78 + 16) = *(uint8_t *)(v82 + 8) != 0 ? v82 : 0;
                                        *(uint64_u *)(v78 + 24) = *(uint8_t *)(v82 + 24) == 0 ? 0 : v82 + 16;
                                        *(uint64_u *)(v78 + 32) = *(uint8_t *)(v82 + 40) == 0 ? 0 : v82 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 208) = v77 + 1;
                            }
                        }
                    }
                }
            }
            v83 = v3->f0x26_8;
            if (v83 > -1) {
                v84 = (void *)(v3->f0x40_64 + ((int64_t)v83 << 7));
                if (*(uint8_t *)(v84 + 117) == 1) {
                    v85 = v84 + 96;
                    v86 = *(ptr_u *)v85;
                    if (v86 != NULL) {
                        v87 = *(uint32_u *)(local_148 + (v4 << 2) + 208);
                        if ((v86->f0x40_64 == 0 || v87 <= 2) && v86->f0x40_64 != 0) {
                            v88 = (void *)v6 + (uint64_t)(uint8_t)(v87 + 12) * 40;
                            if (*(uint32_u *)v88 == 0) {
                                *(uint32_u *)v88 = *(uint32_u *)v2;
                                v89 = (struct s_1454cb6e0_68 *)sub_140eca4d0(v84);
                                if (v89 == NULL) {
                                    v90 = NULL;
                                } else {
                                    v90 = v89->f0x8_8 == 0 ? NULL : v89;
                                }
                                *(ptr_u *)(v88 + 8) = v90;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v91 = *(ptr_u *)v85;
                                if (v91 != NULL) {
                                    v92 = v91->f0x40_64;
                                    if (v92 != 0) {
                                        *(uint64_u *)(v88 + 16) = *(uint8_t *)(v92 + 8) != 0 ? v92 : 0;
                                        *(uint64_u *)(v88 + 24) = *(uint8_t *)(v92 + 24) == 0 ? 0 : v92 + 16;
                                        *(uint64_u *)(v88 + 32) = *(uint8_t *)(v92 + 40) == 0 ? 0 : v92 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 208) = v87 + 1;
                            }
                        }
                    }
                }
            }
        L_b13:
            v93 = v3->f0x27_8;
            if (v93 > -1) {
                v94 = (void *)(v3->f0x40_64 + ((int64_t)v93 << 7));
                if (*(uint8_t *)(v94 + 117) == 1) {
                    v95 = v94 + 96;
                    v96 = *(ptr_u *)v95;
                    if (v96 != NULL) {
                        v97 = *(uint32_u *)(local_148 + (v4 << 2) + 176);
                        if (v96->f0x40_64 != 0 && v97 > 3) goto L_b17;
                        if (v96->f0x40_64 != 0) {
                            v98 = (void *)v6 + (uint64_t)(uint8_t)(v97 + 15) * 40;
                            if (*(uint32_u *)v98 == 0) {
                                *(uint32_u *)v98 = *(uint32_u *)v2;
                                v99 = (struct s_1454cb6e0_50 *)sub_140eca4d0(v94);
                                if (v99 == NULL) {
                                    v100 = NULL;
                                } else {
                                    v100 = v99->f0x8_8 == 0 ? NULL : v99;
                                }
                                *(ptr_u *)(v98 + 8) = v100;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v101 = *(ptr_u *)v95;
                                if (v101 != NULL) {
                                    v102 = v101->f0x40_64;
                                    if (v102 != 0) {
                                        *(uint64_u *)(v98 + 16) = *(uint8_t *)(v102 + 8) != 0 ? v102 : 0;
                                        *(uint64_u *)(v98 + 24) = *(uint8_t *)(v102 + 24) == 0 ? 0 : v102 + 16;
                                        *(uint64_u *)(v98 + 32) = *(uint8_t *)(v102 + 40) == 0 ? 0 : v102 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 176) = v97 + 1;
                            }
                        }
                    }
                }
            }
            v103 = v3->f0x28_8;
            if (v103 > -1) {
                v104 = (void *)(v3->f0x40_64 + ((int64_t)v103 << 7));
                if (*(uint8_t *)(v104 + 117) == 1) {
                    v105 = v104 + 96;
                    v106 = *(ptr_u *)v105;
                    if (v106 != NULL) {
                        v107 = *(uint32_u *)(local_148 + (v4 << 2) + 176);
                        if (v106->f0x40_64 != 0 && v107 > 3) goto L_b17;
                        if (v106->f0x40_64 != 0) {
                            v108 = (void *)v6 + (uint64_t)(uint8_t)(v107 + 15) * 40;
                            if (*(uint32_u *)v108 == 0) {
                                *(uint32_u *)v108 = *(uint32_u *)v2;
                                v109 = (struct s_1454cb6e0_53 *)sub_140eca4d0(v104);
                                if (v109 == NULL) {
                                    v110 = NULL;
                                } else {
                                    v110 = v109->f0x8_8 == 0 ? NULL : v109;
                                }
                                *(ptr_u *)(v108 + 8) = v110;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v111 = *(ptr_u *)v105;
                                if (v111 != NULL) {
                                    v112 = v111->f0x40_64;
                                    if (v112 != 0) {
                                        *(uint64_u *)(v108 + 16) = *(uint8_t *)(v112 + 8) != 0 ? v112 : 0;
                                        *(uint64_u *)(v108 + 24) = *(uint8_t *)(v112 + 24) == 0 ? 0 : v112 + 16;
                                        *(uint64_u *)(v108 + 32) = *(uint8_t *)(v112 + 40) == 0 ? 0 : v112 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 176) = v107 + 1;
                            }
                        }
                    }
                }
            }
            v113 = v3->f0x29_8;
            if (v113 > -1) {
                v114 = (void *)(v3->f0x40_64 + ((int64_t)v113 << 7));
                if (*(uint8_t *)(v114 + 117) == 1) {
                    v115 = v114 + 96;
                    v116 = *(ptr_u *)v115;
                    if (v116 != NULL) {
                        v117 = *(uint32_u *)(local_148 + (v4 << 2) + 176);
                        if (v116->f0x40_64 != 0 && v117 > 3) goto L_b17;
                        if (v116->f0x40_64 != 0) {
                            v118 = (void *)v6 + (uint64_t)(uint8_t)(v117 + 15) * 40;
                            if (*(uint32_u *)v118 == 0) {
                                *(uint32_u *)v118 = *(uint32_u *)v2;
                                v119 = (struct s_1454cb6e0_56 *)sub_140eca4d0(v114);
                                if (v119 == NULL) {
                                    v120 = NULL;
                                } else {
                                    v120 = v119->f0x8_8 == 0 ? NULL : v119;
                                }
                                *(ptr_u *)(v118 + 8) = v120;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v121 = *(ptr_u *)v115;
                                if (v121 != NULL) {
                                    v122 = v121->f0x40_64;
                                    if (v122 != 0) {
                                        *(uint64_u *)(v118 + 16) = *(uint8_t *)(v122 + 8) != 0 ? v122 : 0;
                                        *(uint64_u *)(v118 + 24) = *(uint8_t *)(v122 + 24) == 0 ? 0 : v122 + 16;
                                        *(uint64_u *)(v118 + 32) = *(uint8_t *)(v122 + 40) == 0 ? 0 : v122 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 176) = v117 + 1;
                            }
                        }
                    }
                }
            }
            v123 = v3->f0x2a_8;
            if (v123 > -1) {
                v124 = (void *)(v3->f0x40_64 + ((int64_t)v123 << 7));
                if (*(uint8_t *)(v124 + 117) == 1) {
                    v125 = v124 + 96;
                    v126 = *(ptr_u *)v125;
                    if (v126 != NULL) {
                        v127 = *(uint32_u *)(local_148 + (v4 << 2) + 176);
                        if ((v126->f0x40_64 == 0 || v127 <= 3) && v126->f0x40_64 != 0) {
                            v128 = (void *)v6 + (uint64_t)(uint8_t)(v127 + 15) * 40;
                            if (*(uint32_u *)v128 == 0) {
                                *(uint32_u *)v128 = *(uint32_u *)v2;
                                v129 = (struct s_1454cb6e0_59 *)sub_140eca4d0(v124);
                                if (v129 == NULL) {
                                    v130 = NULL;
                                } else {
                                    v130 = v129->f0x8_8 == 0 ? NULL : v129;
                                }
                                *(ptr_u *)(v128 + 8) = v130;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v131 = *(ptr_u *)v125;
                                if (v131 != NULL) {
                                    v132 = v131->f0x40_64;
                                    if (v132 != 0) {
                                        *(uint64_u *)(v128 + 16) = *(uint8_t *)(v132 + 8) != 0 ? v132 : 0;
                                        *(uint64_u *)(v128 + 24) = *(uint8_t *)(v132 + 24) == 0 ? 0 : v132 + 16;
                                        *(uint64_u *)(v128 + 32) = *(uint8_t *)(v132 + 40) == 0 ? 0 : v132 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 176) = v127 + 1;
                            }
                        }
                    }
                }
            }
        L_b17:
            v133 = v3->f0x20_8;
            if (v133 > -1) {
                v134 = (void *)(v3->f0x40_64 + ((int64_t)v133 << 7));
                if (*(uint8_t *)(v134 + 117) == 1) {
                    v135 = v134 + 96;
                    v136 = *(ptr_u *)v135;
                    if (v136 != NULL) {
                        v137 = *(uint32_u *)(local_148 + (v4 << 2) + 112);
                        if (v136->f0x40_64 != 0 && v137 > 3) goto L_b21;
                        if (v136->f0x40_64 != 0) {
                            v138 = (void *)v6 + (uint64_t)(uint8_t)(v137 + 8) * 40;
                            if (*(uint32_u *)v138 == 0) {
                                *(uint32_u *)v138 = *(uint32_u *)v2;
                                v139 = (struct s_1454cb6e0_95 *)sub_140eca4d0(v134);
                                if (v139 == NULL) {
                                    v140 = NULL;
                                } else {
                                    v140 = v139->f0x8_8 != 0 ? v139 : NULL;
                                }
                                *(ptr_u *)(v138 + 8) = v140;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v141 = *(ptr_u *)v135;
                                if (v141 != NULL) {
                                    v142 = v141->f0x40_64;
                                    if (v142 != 0) {
                                        *(uint64_u *)(v138 + 16) = *(uint8_t *)(v142 + 8) != 0 ? v142 : 0;
                                        *(uint64_u *)(v138 + 24) = *(uint8_t *)(v142 + 24) == 0 ? 0 : v142 + 16;
                                        *(uint64_u *)(v138 + 32) = *(uint8_t *)(v142 + 40) == 0 ? 0 : v142 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 112) = v137 + 1;
                            }
                        }
                    }
                }
            }
            v143 = v3->f0x21_8;
            if (v143 > -1) {
                v144 = (void *)(v3->f0x40_64 + ((int64_t)v143 << 7));
                if (*(uint8_t *)(v144 + 117) == 1) {
                    v145 = v144 + 96;
                    v146 = *(ptr_u *)v145;
                    if (v146 != NULL) {
                        v147 = *(uint32_u *)(local_148 + (v4 << 2) + 112);
                        if (v146->f0x40_64 != 0 && v147 > 3) goto L_b21;
                        if (v146->f0x40_64 != 0) {
                            v148 = (void *)v6 + (uint64_t)(uint8_t)(v147 + 8) * 40;
                            if (*(uint32_u *)v148 == 0) {
                                *(uint32_u *)v148 = *(uint32_u *)v2;
                                v149 = (struct s_1454cb6e0_98 *)sub_140eca4d0(v144);
                                if (v149 == NULL) {
                                    v150 = NULL;
                                } else {
                                    v150 = v149->f0x8_8 != 0 ? v149 : NULL;
                                }
                                *(ptr_u *)(v148 + 8) = v150;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v151 = *(ptr_u *)v145;
                                if (v151 != NULL) {
                                    v152 = v151->f0x40_64;
                                    if (v152 != 0) {
                                        *(uint64_u *)(v148 + 16) = *(uint8_t *)(v152 + 8) != 0 ? v152 : 0;
                                        *(uint64_u *)(v148 + 24) = *(uint8_t *)(v152 + 24) == 0 ? 0 : v152 + 16;
                                        *(uint64_u *)(v148 + 32) = *(uint8_t *)(v152 + 40) == 0 ? 0 : v152 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 112) = v147 + 1;
                            }
                        }
                    }
                }
            }
            v153 = v3->f0x22_8;
            if (v153 > -1) {
                v154 = (void *)(v3->f0x40_64 + ((int64_t)v153 << 7));
                if (*(uint8_t *)(v154 + 117) == 1) {
                    v155 = v154 + 96;
                    v156 = *(ptr_u *)v155;
                    if (v156 != NULL) {
                        v157 = *(uint32_u *)(local_148 + (v4 << 2) + 112);
                        if (v156->f0x40_64 != 0 && v157 > 3) goto L_b21;
                        if (v156->f0x40_64 != 0) {
                            v158 = (void *)v6 + (uint64_t)(uint8_t)(v157 + 8) * 40;
                            if (*(uint32_u *)v158 == 0) {
                                *(uint32_u *)v158 = *(uint32_u *)v2;
                                v159 = (struct s_1454cb6e0_101 *)sub_140eca4d0(v154);
                                if (v159 == NULL) {
                                    v160 = NULL;
                                } else {
                                    v160 = v159->f0x8_8 != 0 ? v159 : NULL;
                                }
                                *(ptr_u *)(v158 + 8) = v160;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v161 = *(ptr_u *)v155;
                                if (v161 != NULL) {
                                    v162 = v161->f0x40_64;
                                    if (v162 != 0) {
                                        *(uint64_u *)(v158 + 16) = *(uint8_t *)(v162 + 8) != 0 ? v162 : 0;
                                        *(uint64_u *)(v158 + 24) = *(uint8_t *)(v162 + 24) == 0 ? 0 : v162 + 16;
                                        *(uint64_u *)(v158 + 32) = *(uint8_t *)(v162 + 40) == 0 ? 0 : v162 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 112) = v157 + 1;
                            }
                        }
                    }
                }
            }
            v163 = v3->f0x23_8;
            if (v163 > -1) {
                v164 = (void *)(v3->f0x40_64 + ((int64_t)v163 << 7));
                if (*(uint8_t *)(v164 + 117) == 1) {
                    v165 = v164 + 96;
                    v166 = *(ptr_u *)v165;
                    if (v166 != NULL) {
                        v167 = *(uint32_u *)(local_148 + (v4 << 2) + 112);
                        if ((v166->f0x40_64 == 0 || v167 <= 3) && v166->f0x40_64 != 0) {
                            v168 = (void *)v6 + (uint64_t)(uint8_t)(v167 + 8) * 40;
                            if (*(uint32_u *)v168 == 0) {
                                *(uint32_u *)v168 = *(uint32_u *)v2;
                                v169 = (struct s_1454cb6e0_104 *)sub_140eca4d0(v164);
                                if (v169 == NULL) {
                                    v170 = NULL;
                                } else {
                                    v170 = v169->f0x8_8 != 0 ? v169 : NULL;
                                }
                                *(ptr_u *)(v168 + 8) = v170;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v171 = *(ptr_u *)v165;
                                if (v171 != NULL) {
                                    v172 = v171->f0x40_64;
                                    if (v172 != 0) {
                                        *(uint64_u *)(v168 + 16) = *(uint8_t *)(v172 + 8) != 0 ? v172 : 0;
                                        *(uint64_u *)(v168 + 24) = *(uint8_t *)(v172 + 24) == 0 ? 0 : v172 + 16;
                                        *(uint64_u *)(v168 + 32) = *(uint8_t *)(v172 + 40) == 0 ? 0 : v172 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 112) = v167 + 1;
                            }
                        }
                    }
                }
            }
        L_b21:
            v173 = v3->f0x2b_8;
            if (v173 > -1) {
                v174 = (void *)(v3->f0x40_64 + ((int64_t)v173 << 7));
                if (*(uint8_t *)(v174 + 117) == 1) {
                    v175 = v174 + 96;
                    v176 = *(ptr_u *)v175;
                    if (v176 != NULL) {
                        v177 = *(uint32_u *)(local_148 + (v4 << 2) + 144);
                        if (v176->f0x40_64 != 0 && v177 > 3) goto L_b25;
                        if (v176->f0x40_64 != 0) {
                            v178 = (void *)v6 + (uint64_t)(uint8_t)(v177 + 19) * 40;
                            if (*(uint32_u *)v178 == 0) {
                                *(uint32_u *)v178 = *(uint32_u *)v2;
                                v179 = (struct s_1454cb6e0_38 *)sub_140eca4d0(v174);
                                if (v179 == NULL) {
                                    v180 = NULL;
                                } else {
                                    v180 = v179->f0x8_8 == 0 ? NULL : v179;
                                }
                                *(ptr_u *)(v178 + 8) = v180;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v181 = *(ptr_u *)v175;
                                if (v181 != NULL) {
                                    v182 = v181->f0x40_64;
                                    if (v182 != 0) {
                                        *(uint64_u *)(v178 + 16) = *(uint8_t *)(v182 + 8) != 0 ? v182 : 0;
                                        *(uint64_u *)(v178 + 24) = *(uint8_t *)(v182 + 24) == 0 ? 0 : v182 + 16;
                                        *(uint64_u *)(v178 + 32) = *(uint8_t *)(v182 + 40) == 0 ? 0 : v182 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 144) = v177 + 1;
                            }
                        }
                    }
                }
            }
            v183 = v3->f0x2c_8;
            if (v183 > -1) {
                v184 = (void *)(v3->f0x40_64 + ((int64_t)v183 << 7));
                if (*(uint8_t *)(v184 + 117) == 1) {
                    v185 = v184 + 96;
                    v186 = *(ptr_u *)v185;
                    if (v186 != NULL) {
                        v187 = *(uint32_u *)(local_148 + (v4 << 2) + 144);
                        if (v186->f0x40_64 != 0 && v187 > 3) goto L_b25;
                        if (v186->f0x40_64 != 0) {
                            v188 = (void *)v6 + (uint64_t)(uint8_t)(v187 + 19) * 40;
                            if (*(uint32_u *)v188 == 0) {
                                *(uint32_u *)v188 = *(uint32_u *)v2;
                                v189 = (struct s_1454cb6e0_41 *)sub_140eca4d0(v184);
                                if (v189 == NULL) {
                                    v190 = NULL;
                                } else {
                                    v190 = v189->f0x8_8 == 0 ? NULL : v189;
                                }
                                *(ptr_u *)(v188 + 8) = v190;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v191 = *(ptr_u *)v185;
                                if (v191 != NULL) {
                                    v192 = v191->f0x40_64;
                                    if (v192 != 0) {
                                        *(uint64_u *)(v188 + 16) = *(uint8_t *)(v192 + 8) != 0 ? v192 : 0;
                                        *(uint64_u *)(v188 + 24) = *(uint8_t *)(v192 + 24) == 0 ? 0 : v192 + 16;
                                        *(uint64_u *)(v188 + 32) = *(uint8_t *)(v192 + 40) == 0 ? 0 : v192 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 144) = v187 + 1;
                            }
                        }
                    }
                }
            }
            v193 = v3->f0x2d_8;
            if (v193 > -1) {
                v194 = (void *)(v3->f0x40_64 + ((int64_t)v193 << 7));
                if (*(uint8_t *)(v194 + 117) == 1) {
                    v195 = v194 + 96;
                    v196 = *(ptr_u *)v195;
                    if (v196 != NULL) {
                        v197 = *(uint32_u *)(local_148 + (v4 << 2) + 144);
                        if (v196->f0x40_64 != 0 && v197 > 3) goto L_b25;
                        if (v196->f0x40_64 != 0) {
                            v198 = (void *)v6 + (uint64_t)(uint8_t)(v197 + 19) * 40;
                            if (*(uint32_u *)v198 == 0) {
                                *(uint32_u *)v198 = *(uint32_u *)v2;
                                v199 = (struct s_1454cb6e0_44 *)sub_140eca4d0(v194);
                                if (v199 == NULL) {
                                    v200 = NULL;
                                } else {
                                    v200 = v199->f0x8_8 == 0 ? NULL : v199;
                                }
                                *(ptr_u *)(v198 + 8) = v200;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v201 = *(ptr_u *)v195;
                                if (v201 != NULL) {
                                    v202 = v201->f0x40_64;
                                    if (v202 != 0) {
                                        *(uint64_u *)(v198 + 16) = *(uint8_t *)(v202 + 8) != 0 ? v202 : 0;
                                        *(uint64_u *)(v198 + 24) = *(uint8_t *)(v202 + 24) == 0 ? 0 : v202 + 16;
                                        *(uint64_u *)(v198 + 32) = *(uint8_t *)(v202 + 40) == 0 ? 0 : v202 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 144) = v197 + 1;
                            }
                        }
                    }
                }
            }
            v203 = v3->f0x2e_8;
            if (v203 > -1) {
                v204 = (void *)(v3->f0x40_64 + ((int64_t)v203 << 7));
                if (*(uint8_t *)(v204 + 117) == 1) {
                    v205 = v204 + 96;
                    v206 = *(ptr_u *)v205;
                    if (v206 != NULL) {
                        v207 = *(uint32_u *)(local_148 + (v4 << 2) + 144);
                        if ((v206->f0x40_64 == 0 || v207 <= 3) && v206->f0x40_64 != 0) {
                            v208 = (void *)v6 + (uint64_t)(uint8_t)(v207 + 19) * 40;
                            if (*(uint32_u *)v208 == 0) {
                                *(uint32_u *)v208 = *(uint32_u *)v2;
                                v209 = (struct s_1454cb6e0_47 *)sub_140eca4d0(v204);
                                if (v209 == NULL) {
                                    v210 = NULL;
                                } else {
                                    v210 = v209->f0x8_8 == 0 ? NULL : v209;
                                }
                                *(ptr_u *)(v208 + 8) = v210;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v211 = *(ptr_u *)v205;
                                if (v211 != NULL) {
                                    v212 = v211->f0x40_64;
                                    if (v212 != 0) {
                                        *(uint64_u *)(v208 + 16) = *(uint8_t *)(v212 + 8) != 0 ? v212 : 0;
                                        *(uint64_u *)(v208 + 24) = *(uint8_t *)(v212 + 24) == 0 ? 0 : v212 + 16;
                                        *(uint64_u *)(v208 + 32) = *(uint8_t *)(v212 + 40) == 0 ? 0 : v212 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 144) = v207 + 1;
                            }
                        }
                    }
                }
            }
        L_b25:
            v213 = v3->f0x1c_8;
            if (v213 > -1) {
                v214 = (void *)(v3->f0x40_64 + ((int64_t)v213 << 7));
                if (*(uint8_t *)(v214 + 117) == 1) {
                    v215 = v214 + 96;
                    v216 = *(ptr_u *)v215;
                    if (v216 != NULL) {
                        v217 = *(uint32_u *)(local_148 + (v4 << 2) + 80);
                        if (v216->f0x40_64 != 0 && v217 > 3) goto L_b29;
                        if (v216->f0x40_64 != 0) {
                            v218 = (void *)v6 + (uint64_t)(uint8_t)(v217 + 4) * 40;
                            if (*(uint32_u *)v218 == 0) {
                                *(uint32_u *)v218 = *(uint32_u *)v2;
                                v219 = (struct s_1454cb6e0_83 *)sub_140eca4d0(v214);
                                if (v219 == NULL) {
                                    v220 = NULL;
                                } else {
                                    v220 = v219->f0x8_8 != 0 ? v219 : NULL;
                                }
                                *(ptr_u *)(v218 + 8) = v220;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v221 = *(ptr_u *)v215;
                                if (v221 != NULL) {
                                    v222 = v221->f0x40_64;
                                    if (v222 != 0) {
                                        *(uint64_u *)(v218 + 16) = *(uint8_t *)(v222 + 8) != 0 ? v222 : 0;
                                        *(uint64_u *)(v218 + 24) = *(uint8_t *)(v222 + 24) == 0 ? 0 : v222 + 16;
                                        *(uint64_u *)(v218 + 32) = *(uint8_t *)(v222 + 40) == 0 ? 0 : v222 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 80) = v217 + 1;
                            }
                        }
                    }
                }
            }
            v223 = v3->f0x1d_8;
            if (v223 > -1) {
                v224 = (void *)(v3->f0x40_64 + ((int64_t)v223 << 7));
                if (*(uint8_t *)(v224 + 117) == 1) {
                    v225 = v224 + 96;
                    v226 = *(ptr_u *)v225;
                    if (v226 != NULL) {
                        v227 = *(uint32_u *)(local_148 + (v4 << 2) + 80);
                        if (v226->f0x40_64 != 0 && v227 > 3) goto L_b29;
                        if (v226->f0x40_64 != 0) {
                            v228 = (void *)v6 + (uint64_t)(uint8_t)(v227 + 4) * 40;
                            if (*(uint32_u *)v228 == 0) {
                                *(uint32_u *)v228 = *(uint32_u *)v2;
                                v229 = (struct s_1454cb6e0_86 *)sub_140eca4d0(v224);
                                if (v229 == NULL) {
                                    v230 = NULL;
                                } else {
                                    v230 = v229->f0x8_8 != 0 ? v229 : NULL;
                                }
                                *(ptr_u *)(v228 + 8) = v230;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v231 = *(ptr_u *)v225;
                                if (v231 != NULL) {
                                    v232 = v231->f0x40_64;
                                    if (v232 != 0) {
                                        *(uint64_u *)(v228 + 16) = *(uint8_t *)(v232 + 8) != 0 ? v232 : 0;
                                        *(uint64_u *)(v228 + 24) = *(uint8_t *)(v232 + 24) == 0 ? 0 : v232 + 16;
                                        *(uint64_u *)(v228 + 32) = *(uint8_t *)(v232 + 40) == 0 ? 0 : v232 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 80) = v227 + 1;
                            }
                        }
                    }
                }
            }
            v233 = v3->f0x1e_8;
            if (v233 > -1) {
                v234 = (void *)(v3->f0x40_64 + ((int64_t)v233 << 7));
                if (*(uint8_t *)(v234 + 117) == 1) {
                    v235 = v234 + 96;
                    v236 = *(ptr_u *)v235;
                    if (v236 != NULL) {
                        v237 = *(uint32_u *)(local_148 + (v4 << 2) + 80);
                        if (v236->f0x40_64 != 0 && v237 > 3) goto L_b29;
                        if (v236->f0x40_64 != 0) {
                            v238 = (void *)v6 + (uint64_t)(uint8_t)(v237 + 4) * 40;
                            if (*(uint32_u *)v238 == 0) {
                                *(uint32_u *)v238 = *(uint32_u *)v2;
                                v239 = (struct s_1454cb6e0_89 *)sub_140eca4d0(v234);
                                if (v239 == NULL) {
                                    v240 = NULL;
                                } else {
                                    v240 = v239->f0x8_8 != 0 ? v239 : NULL;
                                }
                                *(ptr_u *)(v238 + 8) = v240;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v241 = *(ptr_u *)v235;
                                if (v241 != NULL) {
                                    v242 = v241->f0x40_64;
                                    if (v242 != 0) {
                                        *(uint64_u *)(v238 + 16) = *(uint8_t *)(v242 + 8) != 0 ? v242 : 0;
                                        *(uint64_u *)(v238 + 24) = *(uint8_t *)(v242 + 24) == 0 ? 0 : v242 + 16;
                                        *(uint64_u *)(v238 + 32) = *(uint8_t *)(v242 + 40) == 0 ? 0 : v242 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 80) = v237 + 1;
                            }
                        }
                    }
                }
            }
            v243 = v3->f0x1f_8;
            if (v243 > -1) {
                v244 = (void *)(v3->f0x40_64 + ((int64_t)v243 << 7));
                if (*(uint8_t *)(v244 + 117) == 1) {
                    v245 = v244 + 96;
                    v246 = *(ptr_u *)v245;
                    if (v246 != NULL) {
                        v247 = *(uint32_u *)(local_148 + (v4 << 2) + 80);
                        if ((v246->f0x40_64 == 0 || v247 <= 3) && v246->f0x40_64 != 0) {
                            v248 = (void *)v6 + (uint64_t)(uint8_t)(v247 + 4) * 40;
                            if (*(uint32_u *)v248 == 0) {
                                *(uint32_u *)v248 = *(uint32_u *)v2;
                                v249 = (struct s_1454cb6e0_92 *)sub_140eca4d0(v244);
                                if (v249 == NULL) {
                                    v250 = NULL;
                                } else {
                                    v250 = v249->f0x8_8 != 0 ? v249 : NULL;
                                }
                                *(ptr_u *)(v248 + 8) = v250;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v251 = *(ptr_u *)v245;
                                if (v251 != NULL) {
                                    v252 = v251->f0x40_64;
                                    if (v252 != 0) {
                                        *(uint64_u *)(v248 + 16) = *(uint8_t *)(v252 + 8) != 0 ? v252 : 0;
                                        *(uint64_u *)(v248 + 24) = *(uint8_t *)(v252 + 24) == 0 ? 0 : v252 + 16;
                                        *(uint64_u *)(v248 + 32) = *(uint8_t *)(v252 + 40) == 0 ? 0 : v252 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 80) = v247 + 1;
                            }
                        }
                    }
                }
            }
        L_b29:
            v253 = v3->f0x30_8;
            if (v253 > -1) {
                v254 = (void *)(v3->f0x40_64 + ((int64_t)v253 << 7));
                if (*(uint8_t *)(v254 + 117) == 1) {
                    v255 = v254 + 96;
                    v256 = *(ptr_u *)v255;
                    if (v256 != NULL) {
                        v257 = *(uint32_u *)(local_148 + (v4 << 2) + 48);
                        if (v256->f0x40_64 != 0 && v257 > 3) {
                            v3 = (struct s_1454cb6e0_32 *)v256;
                            goto L_b33;
                        }
                        if (v256->f0x40_64 != 0) {
                            v258 = (void *)v6 + (uint64_t)(uint8_t)(v257 + 24) * 40;
                            if (*(uint32_u *)v258 == 0) {
                                *(uint32_u *)v258 = *(uint32_u *)v2;
                                v259 = (struct s_1454cb6e0_71 *)sub_140eca4d0(v254);
                                if (v259 == NULL) {
                                    v260 = NULL;
                                } else {
                                    v260 = v259->f0x8_8 != 0 ? v259 : NULL;
                                }
                                *(ptr_u *)(v258 + 8) = v260;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v261 = *(ptr_u *)v255;
                                if (v261 != NULL) {
                                    v262 = v261->f0x40_64;
                                    if (v262 != 0) {
                                        *(uint64_u *)(v258 + 16) = *(uint8_t *)(v262 + 8) != 0 ? v262 : 0;
                                        *(uint64_u *)(v258 + 24) = *(uint8_t *)(v262 + 24) == 0 ? 0 : v262 + 16;
                                        *(uint64_u *)(v258 + 32) = *(uint8_t *)(v262 + 40) == 0 ? 0 : v262 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 48) = v257 + 1;
                            }
                        }
                    }
                }
            }
            v263 = v3->f0x31_8;
            if (v263 > -1) {
                v264 = (void *)(v3->f0x40_64 + ((int64_t)v263 << 7));
                if (*(uint8_t *)(v264 + 117) == 1) {
                    v265 = v264 + 96;
                    v266 = *(ptr_u *)v265;
                    if (v266 != NULL) {
                        v267 = *(uint32_u *)(local_148 + (v4 << 2) + 48);
                        if (v266->f0x40_64 != 0 && v267 > 3) {
                            v3 = (struct s_1454cb6e0_32 *)v266;
                            goto L_b33;
                        }
                        if (v266->f0x40_64 != 0) {
                            v268 = (void *)v6 + (uint64_t)(uint8_t)(v267 + 24) * 40;
                            if (*(uint32_u *)v268 == 0) {
                                *(uint32_u *)v268 = *(uint32_u *)v2;
                                v269 = (struct s_1454cb6e0_74 *)sub_140eca4d0(v264);
                                if (v269 == NULL) {
                                    v270 = NULL;
                                } else {
                                    v270 = v269->f0x8_8 != 0 ? v269 : NULL;
                                }
                                *(ptr_u *)(v268 + 8) = v270;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v271 = *(ptr_u *)v265;
                                if (v271 != NULL) {
                                    v272 = v271->f0x40_64;
                                    if (v272 != 0) {
                                        *(uint64_u *)(v268 + 16) = *(uint8_t *)(v272 + 8) != 0 ? v272 : 0;
                                        *(uint64_u *)(v268 + 24) = *(uint8_t *)(v272 + 24) == 0 ? 0 : v272 + 16;
                                        *(uint64_u *)(v268 + 32) = *(uint8_t *)(v272 + 40) == 0 ? 0 : v272 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 48) = v267 + 1;
                            }
                        }
                    }
                }
            }
            v273 = v3->f0x32_8;
            if (v273 > -1) {
                v274 = (void *)(v3->f0x40_64 + ((int64_t)v273 << 7));
                if (*(uint8_t *)(v274 + 117) == 1) {
                    v275 = v274 + 96;
                    v276 = *(ptr_u *)v275;
                    if (v276 != NULL) {
                        v277 = *(uint32_u *)(local_148 + (v4 << 2) + 48);
                        if (v276->f0x40_64 != 0 && v277 > 3) {
                            v3 = (struct s_1454cb6e0_32 *)v276;
                            goto L_b33;
                        }
                        if (v276->f0x40_64 != 0) {
                            v278 = (void *)v6 + (uint64_t)(uint8_t)(v277 + 24) * 40;
                            if (*(uint32_u *)v278 == 0) {
                                *(uint32_u *)v278 = *(uint32_u *)v2;
                                v279 = (struct s_1454cb6e0_77 *)sub_140eca4d0(v274);
                                if (v279 == NULL) {
                                    v280 = NULL;
                                } else {
                                    v280 = v279->f0x8_8 != 0 ? v279 : NULL;
                                }
                                *(ptr_u *)(v278 + 8) = v280;
                                v4 = *(uint64_u *)&local_148[32];
                                v6 = *(ptr_u *)&local_148[40];
                                v281 = *(ptr_u *)v275;
                                if (v281 != NULL) {
                                    v282 = v281->f0x40_64;
                                    if (v282 != 0) {
                                        *(uint64_u *)(v278 + 16) = *(uint8_t *)(v282 + 8) != 0 ? v282 : 0;
                                        *(uint64_u *)(v278 + 24) = *(uint8_t *)(v282 + 24) == 0 ? 0 : v282 + 16;
                                        *(uint64_u *)(v278 + 32) = *(uint8_t *)(v282 + 40) == 0 ? 0 : v282 + 32;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v4 << 2) + 48) = v277 + 1;
                            }
                        }
                    }
                }
            }
            v283 = v3->f0x33_8;
            if (v283 > -1) {
                v284 = (int64_t)v283 << 7;
                v285 = (void *)(v3->f0x40_64 + v284);
                if (*(uint8_t *)(v285 + 117) != 1) {
                    v3 = (struct s_1454cb6e0_32 *)v284;
                } else {
                    v286 = v285 + 96;
                    v3 = *(ptr_u *)v286;
                    if (v3 != NULL) {
                        v287 = *(uint32_u *)(local_148 + (v4 << 2) + 48);
                        if ((v3->f0x40_64 == 0 || v287 <= 3) && v3->f0x40_64 != 0) {
                            v288 = (uint8_t)(v287 + 24);
                            v289 = (void *)v6 + v288 * 40;
                            if (*(uint32_u *)v289 != 0) {
                                v3 = (struct s_1454cb6e0_32 *)(v288 * 5);
                            } else {
                                *(uint32_u *)v289 = *(uint32_u *)v2;
                                v290 = (struct s_1454cb6e0_80 *)sub_140eca4d0(v285);
                                if (v290 == NULL) {
                                    v291 = NULL;
                                } else {
                                    v291 = v290->f0x8_8 != 0 ? v290 : NULL;
                                }
                                *(ptr_u *)(v289 + 8) = v291;
                                v292 = *(uint64_u *)&local_148[32];
                                v3 = *(ptr_u *)v286;
                                if (v3 != NULL) {
                                    v3 = (struct s_1454cb6e0_32 *)v3->f0x40_64;
                                    if (v3 != NULL) {
                                        *(uint64_u *)(v289 + 16) = *(uint8_t *)((void *)v3 + 8) != 0 ? (uint64_t)v3 : 0;
                                        *(uint64_u *)(v289 + 24) = v3->f0x18_8 == 0 ? 0 : (uint64_t)v3 + 16;
                                        *(uint64_u *)(v289 + 32) = v3->f0x28_8 == 0 ? 0 : (uint64_t)&v3->f0x20_8;
                                    }
                                }
                                *(uint32_u *)(local_148 + (v292 << 2) + 48) = v287 + 1;
                            }
                        }
                    }
                }
            } else {
                v3 = (struct s_1454cb6e0_32 *)(uint64_t)v283;
            }
        }
    L_b33:
        v1 = v1 + 8;
        if ((uint32_t)a2 << 3 == v1) break;
    }
    return (uint64_t)v3;
}
