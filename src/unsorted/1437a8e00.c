#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a8e00.h"
#include "unsorted/140a02000.h"
#include "unsorted/140f22fd0.h"
#include "unsorted/141deb760.h"
#include "unsorted/144d9a260.h"

void sub_1437a8e00(struct s_1437a8e00_0 *a1, struct s_1437a8e00_0 *a2, int64_t a3)
{
    uint64_t v1, v8, v9, v10, v20, v21, v22, v25, v28, v29, v30, v31, v34, v38, v39, v40, v41, v45, v54,
        v55, v56, v59, v64, v65, v66, v67, v70, v74, v75, v76, v77, v81, v85, v86, v87, v90, v95, v96,
        v97, v98, v101, v105, v106, v107, v108, v112, v114, v115, v116, v119, v124, v125, v126, v127,
        v130, v134, v135, v136, v137, v141, v146, v147, v148, v151, v157, v158, v159, v160, v163, v167,
        v168, v169, v170, v174, v178, v179, v180, v183, v191, v192, v193, v194, v197, v202, v203, v204,
        v205, v209, v212, v213, v214, v217, v225, v226, v227, v228, v231, v236, v237, v238, v239, v243,
        v244, v249, v250, v251, v255, v262, v263, v264, v268, v273, v274, v275, v276, v279, v285, v286,
        v287, v290, v301, v302, v303, v304, v307, v314, v316, v317, v318, v322, v333, v334, v335, v336,
        v339, v343, v345, v346, v347, v351;
    struct s_1437a8e00_0 *v2, *v5, *v6, *v11, *v12, *v13, *v14, *v15, *v46, *v49, *v184, *v281, *v282,
        *v291, *v295, *v309, *v323, *v325;
    struct s_1437aa9f0_1 *v3, *v7;
    int64_t v4, v245, v246, v280;
    uint32_t v16, v17, v47, v48, v82, v83, v210, v283, v292, v293, v294, v308, v310;
    uint16_t v18, v19, v26, v27, v35, v36, v37, v43, v52, v53, v62, v63, v71, v72, v73, v79, v84, v91,
        v92, v93, v94, v102, v103, v104, v110, v113, v120, v121, v122, v123, v131, v132, v133, v139, v144,
        v145, v155, v156, v164, v165, v166, v172, v177, v186, v188, v189, v190, v199, v200, v201, v207,
        v211, v220, v222, v223, v224, v233, v234, v235, v241, v248, v253, v261, v266, v269, v270, v271,
        v272, v284, v296, v298, v299, v300, v311, v312, v313, v320, v328, v330, v331, v332, v340, v341,
        v342, v349;
    void *v23, *v24, *v32, *v33, *v42, *v44, *v50, *v51, *v57, *v58, *v60, *v61, *v68, *v69, *v78, *v80,
        *v88, *v89, *v99, *v100, *v109, *v111, *v117, *v118, *v128, *v129, *v138, *v140, *v142, *v143,
        *v149, *v150, *v152, *v153, *v154, *v161, *v162, *v171, *v173, *v175, *v176, *v181, *v182, *v185,
        *v187, *v195, *v196, *v198, *v206, *v208, *v215, *v216, *v218, *v219, *v221, *v229, *v230, *v232,
        *v240, *v242, *v247, *v252, *v254, *v256, *v257, *v258, *v259, *v260, *v265, *v267, *v277, *v278,
        *v288, *v289, *v297, *v305, *v306, *v315, *v319, *v321, *v324, *v326, *v327, *v329, *v337, *v338,
        *v344, *v348, *v350;
    uint32_t local_80;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(uint64_u *)&local_78[48] = a3;
                v3 = (void *)a2 - 32;
                *(ptr_u *)&local_78[24] = a2;
                *(ptr_u *)&local_78[40] = v2;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    v8 = (uint64_t)(v4 + 1) >> 3;
                    v9 = v8 << 5;
                    v10 = v8 << 6;
                    v6 = (void *)a1 + v9;
                    sub_1437aa9f0(a1, v6, (void *)a1 + v10);
                    sub_1437aa9f0((void *)v5 - v9, v5, (void *)v5 + v9);
                    v7 = (void *)v3 - v9;
                    sub_1437aa9f0((void *)v3 - v10, v7, v3);
                }
                sub_1437aa9f0(v6, v5, v7);
                v2 = *(ptr_u *)&local_78[24];
                v11 = v5;
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v12 = (void *)v11 - 32;
                    if (v11->f0x0_32 != v12->f0x0_32) break;
                    v11 = v12;
                }
                v13 = (void *)v5 + 32;
                while ((uint64_t)v13 < (uint64_t)v2) {
                    if (v11->f0x0_32 != v13->f0x0_32) break;
                    v13 = (void *)v13 + 32;
                }
                v14 = v13;
                v15 = v11;
                for (;;) {
                    if ((uint64_t)v13 < (uint64_t)v2) {
                        v16 = v11->f0x0_32;
                        v17 = v13->f0x0_32;
                        if (v16 < v17) {
                            v13 = (void *)v13 + 32;
                            continue;
                        }
                        if (v16 <= v17) {
                            if (v14 != v13) {
                                local_80 = v14->f0x0_32;
                                *(uint8_t *)local_78 = v14->f0x8_8;
                                *(uint64_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[16] = 0;
                                v18 = v14->f0x18_16;
                                if (v18 == 0) {
                                    v19 = 0;
                                } else {
                                    v20 = (uint64_t)v18 << 3;
                                    *(uint16_u *)&local_78[16] = v18;
                                    *(uint16_u *)&local_78[18] = v18;
                                    v21 = sub_144d9c140(4, v20);
                                    v22 = 0;
                                    do {
                                        v23 = (void *)(v21 + v22);
                                        if (v23 != NULL) {
                                            *(uint64_u *)v23 = 0;
                                        }
                                        v22 = v22 + 8;
                                    } while (v20 != v22);
                                    *(uint64_u *)&local_78[8] = v21;
                                    v24 = (void *)v14->f0x10_64;
                                    v25 = 0;
                                    do {
                                        *(uint64_u *)(v21 + v25) = *(uint64_u *)(v24 + v25);
                                        v25 = v25 + 8;
                                    } while ((uint32_t)v18 << 3 != v25);
                                    v19 = v14->f0x18_16;
                                }
                                v14->f0x0_32 = v13->f0x0_32;
                                v14->f0x8_8 = v13->f0x8_8;
                                v26 = v13->f0x18_16;
                                if (v19 == v26 || v14->f0x1a_16 == 0) {
                                    v27 = v26;
                                } else {
                                    v28 = v14->f0x10_64;
                                    if (v28 == 0) {
                                        v27 = v26;
                                    } else {
                                        sub_144d9c130(v28);
                                        v19 = v14->f0x18_16;
                                        v27 = v13->f0x18_16;
                                    }
                                }
                                if (v19 != v27) {
                                    v14->f0x18_16 = v27;
                                    v14->f0x1a_16 = v27;
                                    if (v27 == 0) {
                                        v14->f0x10_64 = 0;
                                        goto L_b180;
                                    }
                                    v29 = (uint32_t)v27 << 3;
                                    v30 = sub_144d9c140(4, v29);
                                    v31 = 0;
                                    do {
                                        v32 = (void *)(v30 + v31);
                                        if (v32 != NULL) {
                                            *(uint64_u *)v32 = 0;
                                        }
                                        v31 = v31 + 8;
                                    } while (v29 != v31);
                                    v14->f0x10_64 = v30;
                                    v27 = v14->f0x18_16;
                                } else {
                                    v30 = v14->f0x10_64;
                                }
                                if (v27 != 0) {
                                    v33 = (void *)v13->f0x10_64;
                                    v34 = 0;
                                    do {
                                        *(uint64_u *)(v30 + v34) = *(uint64_u *)(v33 + v34);
                                        v34 = v34 + 8;
                                    } while ((uint32_t)v27 << 3 != v34);
                                }
                            L_b180:
                                v13->f0x0_32 = local_80;
                                v13->f0x8_8 = *(uint8_t *)local_78;
                                v35 = v13->f0x18_16;
                                v36 = *(uint16_u *)&local_78[16];
                                if (v35 == v36 || v13->f0x1a_16 == 0) {
                                    v37 = v35;
                                } else {
                                    v38 = v13->f0x10_64;
                                    if (v38 == 0) {
                                        v37 = v35;
                                    } else {
                                        sub_144d9c130(v38);
                                        v37 = v13->f0x18_16;
                                    }
                                }
                                if (v37 != v36) {
                                    v13->f0x18_16 = v36;
                                    v13->f0x1a_16 = v36;
                                    if (v36 == 0) {
                                        v13->f0x10_64 = 0;
                                        sub_140f22fd0(local_78);
                                        goto L_b198;
                                    }
                                    v39 = (uint32_t)v36 << 3;
                                    v40 = sub_144d9c140(4, v39);
                                    v41 = 0;
                                    do {
                                        v42 = (void *)(v40 + v41);
                                        if (v42 != NULL) {
                                            *(uint64_u *)v42 = 0;
                                        }
                                        v41 = v41 + 8;
                                    } while (v39 != v41);
                                    v13->f0x10_64 = v40;
                                    v43 = v13->f0x18_16;
                                } else {
                                    v43 = v36;
                                    v40 = v13->f0x10_64;
                                }
                                if (v43 == 0) {
                                    sub_140f22fd0(local_78);
                                } else {
                                    v44 = *(ptr_u *)&local_78[8];
                                    v45 = 0;
                                    do {
                                        *(uint64_u *)(v40 + v45) = *(uint64_u *)(v44 + v45);
                                        v45 = v45 + 8;
                                    } while ((uint32_t)v43 << 3 != v45);
                                    sub_140f22fd0(local_78);
                                }
                            }
                        L_b198:
                            v14 = (void *)v14 + 32;
                            v13 = (void *)v13 + 32;
                            continue;
                        }
                    }
                    if ((uint64_t)v15 <= (uint64_t)a1) {
                        v46 = v15;
                        a2 = v11;
                    } else {
                        do {
                            v46 = (void *)v15 - 32;
                            v47 = v46->f0x0_32;
                            v48 = v11->f0x0_32;
                            if (v47 >= v48) {
                                if (v47 > v48) {
                                    v46 = v15;
                                    a2 = v11;
                                    goto L_b201;
                                }
                                v49 = (void *)v11 - 32;
                                if (v11 == v15) {
                                    v11 = v49;
                                    goto continue_b177;
                                }
                                local_80 = v49->f0x0_32;
                                v50 = (void *)v11 - 24;
                                *(uint8_t *)local_78 = *(uint8_t *)v50;
                                *(uint64_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[16] = 0;
                                v51 = (void *)v11 - 8;
                                v52 = *(uint16_u *)v51;
                                if (v52 == 0) {
                                    v53 = 0;
                                } else {
                                    v54 = (uint64_t)v52 << 3;
                                    *(uint16_u *)&local_78[16] = v52;
                                    *(uint16_u *)&local_78[18] = v52;
                                    v55 = sub_144d9c140(4, v54);
                                    v56 = 0;
                                    do {
                                        v57 = (void *)(v55 + v56);
                                        if (v57 != NULL) {
                                            *(uint64_u *)v57 = 0;
                                        }
                                        v56 = v56 + 8;
                                    } while (v54 != v56);
                                    *(uint64_u *)&local_78[8] = v55;
                                    v58 = *(ptr_u *)((void *)v11 - 16);
                                    v59 = 0;
                                    do {
                                        *(uint64_u *)(v55 + v59) = *(uint64_u *)(v58 + v59);
                                        v59 = v59 + 8;
                                    } while ((uint32_t)v52 << 3 != v59);
                                    v53 = *(uint16_u *)v51;
                                }
                                v49->f0x0_32 = v46->f0x0_32;
                                v60 = (void *)v15 - 24;
                                *(uint8_t *)v50 = *(uint8_t *)v60;
                                v61 = (void *)v15 - 8;
                                v62 = *(uint16_u *)v61;
                                if (v53 == v62 || *(uint16_u *)((void *)v11 - 6) == 0) {
                                    v63 = v62;
                                } else {
                                    v64 = *(uint64_u *)((void *)v11 - 16);
                                    if (v64 == 0) {
                                        v63 = v62;
                                    } else {
                                        sub_144d9c130(v64);
                                        v53 = *(uint16_u *)v51;
                                        v63 = *(uint16_u *)v61;
                                    }
                                }
                                if (v53 != v63) {
                                    *(uint16_u *)v51 = v63;
                                    *(uint16_u *)((void *)v11 - 6) = v63;
                                    if (v63 == 0) {
                                        *(uint64_u *)((void *)v11 - 16) = 0;
                                        goto L_b159;
                                    }
                                    v65 = (uint32_t)v63 << 3;
                                    v66 = sub_144d9c140(4, v65);
                                    v67 = 0;
                                    do {
                                        v68 = (void *)(v66 + v67);
                                        if (v68 != NULL) {
                                            *(uint64_u *)v68 = 0;
                                        }
                                        v67 = v67 + 8;
                                    } while (v65 != v67);
                                    *(uint64_u *)((void *)v11 - 16) = v66;
                                    v63 = *(uint16_u *)v51;
                                } else {
                                    v66 = *(uint64_u *)((void *)v11 - 16);
                                }
                                if (v63 != 0) {
                                    v69 = *(ptr_u *)((void *)v15 - 16);
                                    v70 = 0;
                                    do {
                                        *(uint64_u *)(v66 + v70) = *(uint64_u *)(v69 + v70);
                                        v70 = v70 + 8;
                                    } while ((uint32_t)v63 << 3 != v70);
                                }
                            L_b159:
                                v46->f0x0_32 = local_80;
                                *(uint8_t *)v60 = *(uint8_t *)local_78;
                                v71 = *(uint16_u *)v61;
                                v72 = *(uint16_u *)&local_78[16];
                                if (v71 == v72 || *(uint16_u *)((void *)v15 - 6) == 0) {
                                    v73 = v71;
                                } else {
                                    v74 = *(uint64_u *)((void *)v15 - 16);
                                    if (v74 == 0) {
                                        v73 = v71;
                                    } else {
                                        sub_144d9c130(v74);
                                        v73 = *(uint16_u *)v61;
                                    }
                                }
                                if (v73 != v72) {
                                    *(uint16_u *)v61 = v72;
                                    *(uint16_u *)((void *)v15 - 6) = v72;
                                    if (v72 == 0) {
                                        *(uint64_u *)((void *)v15 - 16) = 0;
                                        sub_140f22fd0(local_78);
                                        v11 = v49;
                                        goto continue_b177;
                                    }
                                    v75 = (uint32_t)v72 << 3;
                                    v76 = sub_144d9c140(4, v75);
                                    v77 = 0;
                                    do {
                                        v78 = (void *)(v76 + v77);
                                        if (v78 != NULL) {
                                            *(uint64_u *)v78 = 0;
                                        }
                                        v77 = v77 + 8;
                                    } while (v75 != v77);
                                    *(uint64_u *)((void *)v15 - 16) = v76;
                                    v79 = *(uint16_u *)v61;
                                } else {
                                    v79 = v72;
                                    v76 = *(uint64_u *)((void *)v15 - 16);
                                }
                                if (v79 == 0) {
                                    sub_140f22fd0(local_78);
                                    v11 = v49;
                                } else {
                                    v80 = *(ptr_u *)&local_78[8];
                                    v81 = 0;
                                    do {
                                        *(uint64_u *)(v76 + v81) = *(uint64_u *)(v80 + v81);
                                        v81 = v81 + 8;
                                    } while ((uint32_t)v79 << 3 != v81);
                                    sub_140f22fd0(local_78);
                                    v11 = v49;
                                }
                            }
                        continue_b177:
                            v15 = v46;
                        } while ((uint64_t)v15 > (uint64_t)a1);
                        a2 = v11;
                    }
                L_b201:
                    v2 = *(ptr_u *)&local_78[24];
                    if (v13 == v2 && v46 == a1) break;
                    if (v46 == a1) {
                        v82 = a2->f0x0_32;
                        if (v14 == v13) {
                            v83 = v82;
                        } else {
                            local_80 = v82;
                            *(uint8_t *)local_78 = a2->f0x8_8;
                            *(uint64_u *)&local_78[8] = 0;
                            *(uint32_u *)&local_78[16] = 0;
                            v84 = a2->f0x18_16;
                            if (v84 != 0) {
                                v85 = (uint64_t)v84 << 3;
                                *(uint16_u *)&local_78[16] = v84;
                                *(uint16_u *)&local_78[18] = v84;
                                v86 = sub_144d9c140(4, v85);
                                v87 = 0;
                                do {
                                    v88 = (void *)(v86 + v87);
                                    if (v88 != NULL) {
                                        *(uint64_u *)v88 = 0;
                                    }
                                    v87 = v87 + 8;
                                } while (v85 != v87);
                                *(uint64_u *)&local_78[8] = v86;
                                v89 = (void *)a2->f0x10_64;
                                v90 = 0;
                                do {
                                    *(uint64_u *)(v86 + v90) = *(uint64_u *)(v89 + v90);
                                    v90 = v90 + 8;
                                } while ((uint32_t)v84 << 3 != v90);
                            }
                            a2->f0x0_32 = v14->f0x0_32;
                            a2->f0x8_8 = v14->f0x8_8;
                            if (a2 != v14) {
                                v91 = a2->f0x18_16;
                                v92 = v14->f0x18_16;
                                if (v91 == v92 || a2->f0x1a_16 == 0) {
                                    v93 = v91;
                                    v94 = v92;
                                } else {
                                    v95 = a2->f0x10_64;
                                    if (v95 == 0) {
                                        v93 = v91;
                                        v94 = v92;
                                    } else {
                                        sub_144d9c130(v95);
                                        v93 = a2->f0x18_16;
                                        v94 = v14->f0x18_16;
                                    }
                                }
                                if (v93 != v94) {
                                    a2->f0x18_16 = v94;
                                    a2->f0x1a_16 = v94;
                                    if (v94 == 0) {
                                        a2->f0x10_64 = 0;
                                        goto L_b301;
                                    }
                                    v96 = (uint32_t)v94 << 3;
                                    v97 = sub_144d9c140(4, v96);
                                    v98 = 0;
                                    do {
                                        v99 = (void *)(v97 + v98);
                                        if (v99 != NULL) {
                                            *(uint64_u *)v99 = 0;
                                        }
                                        v98 = v98 + 8;
                                    } while (v96 != v98);
                                    a2->f0x10_64 = v97;
                                    v94 = a2->f0x18_16;
                                } else {
                                    v97 = a2->f0x10_64;
                                }
                                if (v94 != 0) {
                                    v100 = (void *)v14->f0x10_64;
                                    v101 = 0;
                                    do {
                                        *(uint64_u *)(v97 + v101) = *(uint64_u *)(v100 + v101);
                                        v101 = v101 + 8;
                                    } while ((uint32_t)v94 << 3 != v101);
                                }
                            }
                        L_b301:
                            v14->f0x0_32 = local_80;
                            v14->f0x8_8 = *(uint8_t *)local_78;
                            v102 = v14->f0x18_16;
                            v103 = *(uint16_u *)&local_78[16];
                            if (v102 == v103 || v14->f0x1a_16 == 0) {
                                v104 = v102;
                            } else {
                                v105 = v14->f0x10_64;
                                if (v105 == 0) {
                                    v104 = v102;
                                } else {
                                    sub_144d9c130(v105);
                                    v104 = v14->f0x18_16;
                                }
                            }
                            if (v104 != v103) {
                                v14->f0x18_16 = v103;
                                v14->f0x1a_16 = v103;
                                if (v103 == 0) {
                                    v14->f0x10_64 = 0;
                                    sub_140f22fd0(local_78);
                                    v83 = a2->f0x0_32;
                                    goto L_b319;
                                }
                                v106 = (uint32_t)v103 << 3;
                                v107 = sub_144d9c140(4, v106);
                                v108 = 0;
                                do {
                                    v109 = (void *)(v107 + v108);
                                    if (v109 != NULL) {
                                        *(uint64_u *)v109 = 0;
                                    }
                                    v108 = v108 + 8;
                                } while (v106 != v108);
                                v14->f0x10_64 = v107;
                                v110 = v14->f0x18_16;
                            } else {
                                v110 = v103;
                                v107 = v14->f0x10_64;
                            }
                            if (v110 == 0) {
                                sub_140f22fd0(local_78);
                                v83 = a2->f0x0_32;
                            } else {
                                v111 = *(ptr_u *)&local_78[8];
                                v112 = 0;
                                do {
                                    *(uint64_u *)(v107 + v112) = *(uint64_u *)(v111 + v112);
                                    v112 = v112 + 8;
                                } while ((uint32_t)v110 << 3 != v112);
                                sub_140f22fd0(local_78);
                                v83 = a2->f0x0_32;
                            }
                        }
                    L_b319:
                        local_80 = v83;
                        *(uint8_t *)local_78 = a2->f0x8_8;
                        *(uint64_u *)&local_78[8] = 0;
                        *(uint32_u *)&local_78[16] = 0;
                        v113 = a2->f0x18_16;
                        if (v113 != 0) {
                            v114 = (uint64_t)v113 << 3;
                            *(uint16_u *)&local_78[16] = v113;
                            *(uint16_u *)&local_78[18] = v113;
                            v115 = sub_144d9c140(4, v114);
                            v116 = 0;
                            do {
                                v117 = (void *)(v115 + v116);
                                if (v117 != NULL) {
                                    *(uint64_u *)v117 = 0;
                                }
                                v116 = v116 + 8;
                            } while (v114 != v116);
                            *(uint64_u *)&local_78[8] = v115;
                            v118 = (void *)a2->f0x10_64;
                            v119 = 0;
                            do {
                                *(uint64_u *)(v115 + v119) = *(uint64_u *)(v118 + v119);
                                v119 = v119 + 8;
                            } while ((uint32_t)v113 << 3 != v119);
                        }
                        a2->f0x0_32 = v13->f0x0_32;
                        a2->f0x8_8 = v13->f0x8_8;
                        if (a2 != v13) {
                            v120 = a2->f0x18_16;
                            v121 = v13->f0x18_16;
                            if (v120 == v121 || a2->f0x1a_16 == 0) {
                                v122 = v120;
                                v123 = v121;
                            } else {
                                v124 = a2->f0x10_64;
                                if (v124 == 0) {
                                    v122 = v120;
                                    v123 = v121;
                                } else {
                                    sub_144d9c130(v124);
                                    v122 = a2->f0x18_16;
                                    v123 = v13->f0x18_16;
                                }
                            }
                            if (v122 != v123) {
                                a2->f0x18_16 = v123;
                                a2->f0x1a_16 = v123;
                                if (v123 == 0) {
                                    a2->f0x10_64 = 0;
                                    goto L_b344;
                                }
                                v125 = (uint32_t)v123 << 3;
                                v126 = sub_144d9c140(4, v125);
                                v127 = 0;
                                do {
                                    v128 = (void *)(v126 + v127);
                                    if (v128 != NULL) {
                                        *(uint64_u *)v128 = 0;
                                    }
                                    v127 = v127 + 8;
                                } while (v125 != v127);
                                a2->f0x10_64 = v126;
                                v123 = a2->f0x18_16;
                            } else {
                                v126 = a2->f0x10_64;
                            }
                            if (v123 != 0) {
                                v129 = (void *)v13->f0x10_64;
                                v130 = 0;
                                do {
                                    *(uint64_u *)(v126 + v130) = *(uint64_u *)(v129 + v130);
                                    v130 = v130 + 8;
                                } while ((uint32_t)v123 << 3 != v130);
                            }
                        }
                    L_b344:
                        v13->f0x0_32 = local_80;
                        v13->f0x8_8 = *(uint8_t *)local_78;
                        v131 = v13->f0x18_16;
                        v132 = *(uint16_u *)&local_78[16];
                        if (v131 == v132 || v13->f0x1a_16 == 0) {
                            v133 = v131;
                        } else {
                            v134 = v13->f0x10_64;
                            if (v134 == 0) {
                                v133 = v131;
                            } else {
                                sub_144d9c130(v134);
                                v133 = v13->f0x18_16;
                            }
                        }
                        if (v133 != v132) {
                            v13->f0x18_16 = v132;
                            v13->f0x1a_16 = v132;
                            if (v132 == 0) {
                                v13->f0x10_64 = 0;
                                sub_140f22fd0(local_78);
                                v13 = (void *)v13 + 32;
                                v11 = (void *)a2 + 32;
                                v14 = (void *)v14 + 32;
                                v15 = a1;
                                continue;
                            }
                            v135 = (uint32_t)v132 << 3;
                            v136 = sub_144d9c140(4, v135);
                            v137 = 0;
                            do {
                                v138 = (void *)(v136 + v137);
                                if (v138 != NULL) {
                                    *(uint64_u *)v138 = 0;
                                }
                                v137 = v137 + 8;
                            } while (v135 != v137);
                            v13->f0x10_64 = v136;
                            v139 = v13->f0x18_16;
                        } else {
                            v139 = v132;
                            v136 = v13->f0x10_64;
                        }
                        if (v139 == 0) {
                            sub_140f22fd0(local_78);
                            v13 = (void *)v13 + 32;
                            v11 = (void *)a2 + 32;
                            v14 = (void *)v14 + 32;
                            v15 = a1;
                        } else {
                            v140 = *(ptr_u *)&local_78[8];
                            v141 = 0;
                            do {
                                *(uint64_u *)(v136 + v141) = *(uint64_u *)(v140 + v141);
                                v141 = v141 + 8;
                            } while ((uint32_t)v139 << 3 != v141);
                            sub_140f22fd0(local_78);
                            v13 = (void *)v13 + 32;
                            v11 = (void *)a2 + 32;
                            v14 = (void *)v14 + 32;
                            v15 = a1;
                        }
                    } else {
                        v15 = (void *)v46 - 32;
                        if (v13 == v2) {
                            if (v46 != a2) {
                                local_80 = v15->f0x0_32;
                                v142 = (void *)v46 - 24;
                                *(uint8_t *)local_78 = *(uint8_t *)v142;
                                *(uint64_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[16] = 0;
                                v143 = (void *)v46 - 8;
                                v144 = *(uint16_u *)v143;
                                if (v144 == 0) {
                                    v145 = 0;
                                } else {
                                    v146 = (uint64_t)v144 << 3;
                                    *(uint16_u *)&local_78[16] = v144;
                                    *(uint16_u *)&local_78[18] = v144;
                                    v147 = sub_144d9c140(4, v146);
                                    v148 = 0;
                                    do {
                                        v149 = (void *)(v147 + v148);
                                        if (v149 != NULL) {
                                            *(uint64_u *)v149 = 0;
                                        }
                                        v148 = v148 + 8;
                                    } while (v146 != v148);
                                    *(uint64_u *)&local_78[8] = v147;
                                    v150 = *(ptr_u *)((void *)v46 - 16);
                                    v151 = 0;
                                    do {
                                        *(uint64_u *)(v147 + v151) = *(uint64_u *)(v150 + v151);
                                        v151 = v151 + 8;
                                    } while ((uint32_t)v144 << 3 != v151);
                                    v145 = *(uint16_u *)v143;
                                }
                                v152 = (void *)a2 - 32;
                                v2 = *(ptr_u *)&local_78[24];
                                v15->f0x0_32 = *(uint32_u *)v152;
                                v153 = (void *)a2 - 24;
                                *(uint8_t *)v142 = *(uint8_t *)v153;
                                v154 = (void *)a2 - 8;
                                v155 = *(uint16_u *)v154;
                                if (v145 == v155 || *(uint16_u *)((void *)v46 - 6) == 0) {
                                    v156 = v155;
                                } else {
                                    v157 = *(uint64_u *)((void *)v46 - 16);
                                    if (v157 == 0) {
                                        v156 = v155;
                                    } else {
                                        sub_144d9c130(v157);
                                        v145 = *(uint16_u *)v143;
                                        v156 = *(uint16_u *)v154;
                                    }
                                }
                                if (v145 != v156) {
                                    *(uint16_u *)v143 = v156;
                                    *(uint16_u *)((void *)v46 - 6) = v156;
                                    if (v156 == 0) {
                                        *(uint64_u *)((void *)v46 - 16) = 0;
                                        goto L_b363;
                                    }
                                    v158 = (uint32_t)v156 << 3;
                                    v159 = sub_144d9c140(4, v158);
                                    v160 = 0;
                                    do {
                                        v161 = (void *)(v159 + v160);
                                        if (v161 != NULL) {
                                            *(uint64_u *)v161 = 0;
                                        }
                                        v160 = v160 + 8;
                                    } while (v158 != v160);
                                    *(uint64_u *)((void *)v46 - 16) = v159;
                                    v156 = *(uint16_u *)v143;
                                } else {
                                    v159 = *(uint64_u *)((void *)v46 - 16);
                                }
                                if (v156 != 0) {
                                    v162 = *(ptr_u *)((void *)a2 - 16);
                                    v163 = 0;
                                    do {
                                        *(uint64_u *)(v159 + v163) = *(uint64_u *)(v162 + v163);
                                        v163 = v163 + 8;
                                    } while ((uint32_t)v156 << 3 != v163);
                                }
                            L_b363:
                                *(uint32_u *)v152 = local_80;
                                *(uint8_t *)v153 = *(uint8_t *)local_78;
                                v164 = *(uint16_u *)v154;
                                v165 = *(uint16_u *)&local_78[16];
                                if (v164 == v165 || *(uint16_u *)((void *)a2 - 6) == 0) {
                                    v166 = v164;
                                } else {
                                    v167 = *(uint64_u *)((void *)a2 - 16);
                                    if (v167 == 0) {
                                        v166 = v164;
                                    } else {
                                        sub_144d9c130(v167);
                                        v166 = *(uint16_u *)v154;
                                    }
                                }
                                if (v166 != v165) {
                                    *(uint16_u *)v154 = v165;
                                    *(uint16_u *)((void *)a2 - 6) = v165;
                                    if (v165 == 0) {
                                        *(uint64_u *)((void *)a2 - 16) = 0;
                                        sub_140f22fd0(local_78);
                                        goto L_b381;
                                    }
                                    v168 = (uint32_t)v165 << 3;
                                    v169 = sub_144d9c140(4, v168);
                                    v170 = 0;
                                    do {
                                        v171 = (void *)(v169 + v170);
                                        if (v171 != NULL) {
                                            *(uint64_u *)v171 = 0;
                                        }
                                        v170 = v170 + 8;
                                    } while (v168 != v170);
                                    *(uint64_u *)((void *)a2 - 16) = v169;
                                    v172 = *(uint16_u *)v154;
                                } else {
                                    v172 = v165;
                                    v169 = *(uint64_u *)((void *)a2 - 16);
                                }
                                if (v172 == 0) {
                                    sub_140f22fd0(local_78);
                                } else {
                                    v173 = *(ptr_u *)&local_78[8];
                                    v174 = 0;
                                    do {
                                        *(uint64_u *)(v169 + v174) = *(uint64_u *)(v173 + v174);
                                        v174 = v174 + 8;
                                    } while ((uint32_t)v172 << 3 != v174);
                                    sub_140f22fd0(local_78);
                                }
                            }
                        L_b381:
                            v11 = (void *)a2 - 32;
                            local_80 = v11->f0x0_32;
                            v175 = (void *)a2 - 24;
                            *(uint8_t *)local_78 = *(uint8_t *)v175;
                            *(uint64_u *)&local_78[8] = 0;
                            *(uint32_u *)&local_78[16] = 0;
                            v176 = (void *)a2 - 8;
                            v177 = *(uint16_u *)v176;
                            if (v177 != 0) {
                                v178 = (uint64_t)v177 << 3;
                                *(uint16_u *)&local_78[16] = v177;
                                *(uint16_u *)&local_78[18] = v177;
                                v179 = sub_144d9c140(4, v178);
                                v180 = 0;
                                do {
                                    v181 = (void *)(v179 + v180);
                                    if (v181 != NULL) {
                                        *(uint64_u *)v181 = 0;
                                    }
                                    v180 = v180 + 8;
                                } while (v178 != v180);
                                *(uint64_u *)&local_78[8] = v179;
                                v182 = *(ptr_u *)((void *)a2 - 16);
                                v183 = 0;
                                do {
                                    *(uint64_u *)(v179 + v183) = *(uint64_u *)(v182 + v183);
                                    v183 = v183 + 8;
                                } while ((uint32_t)v177 << 3 != v183);
                            }
                            v184 = (void *)v14 - 32;
                            v11->f0x0_32 = v184->f0x0_32;
                            v185 = (void *)v14 - 24;
                            *(uint8_t *)v175 = *(uint8_t *)v185;
                            if (a2 != v14) {
                                v186 = *(uint16_u *)v176;
                                v187 = (void *)v14 - 8;
                                v188 = *(uint16_u *)v187;
                                if (v186 == v188 || *(uint16_u *)((void *)a2 - 6) == 0) {
                                    v189 = v186;
                                    v190 = v188;
                                } else {
                                    v191 = *(uint64_u *)((void *)a2 - 16);
                                    if (v191 == 0) {
                                        v189 = v186;
                                        v190 = v188;
                                    } else {
                                        sub_144d9c130(v191);
                                        v189 = *(uint16_u *)v176;
                                        v190 = *(uint16_u *)v187;
                                    }
                                }
                                if (v189 != v190) {
                                    *(uint16_u *)v176 = v190;
                                    *(uint16_u *)((void *)a2 - 6) = v190;
                                    if (v190 == 0) {
                                        *(uint64_u *)((void *)a2 - 16) = 0;
                                        goto L_b406;
                                    }
                                    v192 = (uint32_t)v190 << 3;
                                    v193 = sub_144d9c140(4, v192);
                                    v194 = 0;
                                    do {
                                        v195 = (void *)(v193 + v194);
                                        if (v195 != NULL) {
                                            *(uint64_u *)v195 = 0;
                                        }
                                        v194 = v194 + 8;
                                    } while (v192 != v194);
                                    *(uint64_u *)((void *)a2 - 16) = v193;
                                    v190 = *(uint16_u *)v176;
                                } else {
                                    v193 = *(uint64_u *)((void *)a2 - 16);
                                }
                                if (v190 != 0) {
                                    v196 = *(ptr_u *)((void *)v14 - 16);
                                    v197 = 0;
                                    do {
                                        *(uint64_u *)(v193 + v197) = *(uint64_u *)(v196 + v197);
                                        v197 = v197 + 8;
                                    } while ((uint32_t)v190 << 3 != v197);
                                }
                            }
                        L_b406:
                            v184->f0x0_32 = local_80;
                            *(uint8_t *)v185 = *(uint8_t *)local_78;
                            v198 = (void *)v14 - 8;
                            v199 = *(uint16_u *)v198;
                            v200 = *(uint16_u *)&local_78[16];
                            if (v199 == v200 || *(uint16_u *)((void *)v14 - 6) == 0) {
                                v201 = v199;
                            } else {
                                v202 = *(uint64_u *)((void *)v14 - 16);
                                if (v202 == 0) {
                                    v201 = v199;
                                } else {
                                    sub_144d9c130(v202);
                                    v201 = *(uint16_u *)v198;
                                }
                            }
                            if (v201 != v200) {
                                *(uint16_u *)v198 = v200;
                                *(uint16_u *)((void *)v14 - 6) = v200;
                                if (v200 == 0) {
                                    *(uint64_u *)((void *)v14 - 16) = 0;
                                    sub_140f22fd0(local_78);
                                    v14 = v184;
                                    continue;
                                }
                                v203 = (uint32_t)v200 << 3;
                                v204 = sub_144d9c140(4, v203);
                                v205 = 0;
                                do {
                                    v206 = (void *)(v204 + v205);
                                    if (v206 != NULL) {
                                        *(uint64_u *)v206 = 0;
                                    }
                                    v205 = v205 + 8;
                                } while (v203 != v205);
                                *(uint64_u *)((void *)v14 - 16) = v204;
                                v207 = *(uint16_u *)v198;
                            } else {
                                v207 = v200;
                                v204 = *(uint64_u *)((void *)v14 - 16);
                            }
                            if (v207 == 0) {
                                sub_140f22fd0(local_78);
                                v14 = v184;
                            } else {
                                v208 = *(ptr_u *)&local_78[8];
                                v209 = 0;
                                do {
                                    *(uint64_u *)(v204 + v209) = *(uint64_u *)(v208 + v209);
                                    v209 = v209 + 8;
                                } while ((uint32_t)v207 << 3 != v209);
                                sub_140f22fd0(local_78);
                                v14 = v184;
                            }
                        } else {
                            v210 = v13->f0x0_32;
                            *(ptr_u *)&local_78[32] = v15;
                            local_80 = v210;
                            *(uint8_t *)local_78 = v13->f0x8_8;
                            *(uint64_u *)&local_78[8] = 0;
                            *(uint32_u *)&local_78[16] = 0;
                            v211 = v13->f0x18_16;
                            if (v211 != 0) {
                                v212 = (uint64_t)v211 << 3;
                                *(uint16_u *)&local_78[16] = v211;
                                *(uint16_u *)&local_78[18] = v211;
                                v213 = sub_144d9c140(4, v212);
                                v214 = 0;
                                do {
                                    v215 = (void *)(v213 + v214);
                                    if (v215 != NULL) {
                                        *(uint64_u *)v215 = 0;
                                    }
                                    v214 = v214 + 8;
                                } while (v212 != v214);
                                *(uint64_u *)&local_78[8] = v213;
                                v216 = (void *)v13->f0x10_64;
                                v217 = 0;
                                do {
                                    *(uint64_u *)(v213 + v217) = *(uint64_u *)(v216 + v217);
                                    v217 = v217 + 8;
                                } while ((uint32_t)v211 << 3 != v217);
                            }
                            v218 = (void *)v46 - 16;
                            v13->f0x0_32 = v15->f0x0_32;
                            v219 = (void *)v46 - 24;
                            v13->f0x8_8 = *(uint8_t *)v219;
                            if ((void *)&v13->f0x10_64 != v218) {
                                v220 = v13->f0x18_16;
                                v221 = (void *)v46 - 8;
                                v222 = *(uint16_u *)v221;
                                if (v220 == v222 || v13->f0x1a_16 == 0) {
                                    v223 = v220;
                                    v224 = v222;
                                } else {
                                    v225 = v13->f0x10_64;
                                    if (v225 == 0) {
                                        v223 = v220;
                                        v224 = v222;
                                    } else {
                                        sub_144d9c130(v225);
                                        v223 = v13->f0x18_16;
                                        v224 = *(uint16_u *)v221;
                                    }
                                }
                                if (v223 != v224) {
                                    v13->f0x18_16 = v224;
                                    v13->f0x1a_16 = v224;
                                    if (v224 == 0) {
                                        v13->f0x10_64 = 0;
                                        goto L_b281;
                                    }
                                    v226 = (uint32_t)v224 << 3;
                                    v227 = sub_144d9c140(4, v226);
                                    v228 = 0;
                                    do {
                                        v229 = (void *)(v227 + v228);
                                        if (v229 != NULL) {
                                            *(uint64_u *)v229 = 0;
                                        }
                                        v228 = v228 + 8;
                                    } while (v226 != v228);
                                    v13->f0x10_64 = v227;
                                    v224 = v13->f0x18_16;
                                } else {
                                    v227 = v13->f0x10_64;
                                }
                                if (v224 != 0) {
                                    v230 = *(ptr_u *)v218;
                                    v231 = 0;
                                    do {
                                        *(uint64_u *)(v227 + v231) = *(uint64_u *)(v230 + v231);
                                        v231 = v231 + 8;
                                    } while ((uint32_t)v224 << 3 != v231);
                                }
                            }
                        L_b281:
                            v15->f0x0_32 = local_80;
                            *(uint8_t *)v219 = *(uint8_t *)local_78;
                            v232 = (void *)v46 - 8;
                            v233 = *(uint16_u *)v232;
                            v234 = *(uint16_u *)&local_78[16];
                            if (v233 == v234) {
                                v235 = v233;
                                v15 = *(ptr_u *)&local_78[32];
                            } else {
                                v15 = *(ptr_u *)&local_78[32];
                                if (*(uint16_u *)((void *)v46 - 6) == 0) {
                                    v235 = v233;
                                } else {
                                    v236 = *(uint64_u *)v218;
                                    if (v236 == 0) {
                                        v235 = v233;
                                    } else {
                                        sub_144d9c130(v236);
                                        v235 = *(uint16_u *)v232;
                                    }
                                }
                            }
                            if (v235 != v234) {
                                *(uint16_u *)v232 = v234;
                                *(uint16_u *)((void *)v46 - 6) = v234;
                                if (v234 == 0) {
                                    *(uint64_u *)v218 = 0;
                                    v2 = *(ptr_u *)&local_78[24];
                                    sub_140f22fd0(local_78);
                                    v11 = a2;
                                    v13 = (void *)v13 + 32;
                                    continue;
                                }
                                v237 = (uint32_t)v234 << 3;
                                v238 = sub_144d9c140(4, v237);
                                v2 = *(ptr_u *)&local_78[24];
                                v239 = 0;
                                do {
                                    v240 = (void *)(v238 + v239);
                                    if (v240 != NULL) {
                                        *(uint64_u *)v240 = 0;
                                    }
                                    v239 = v239 + 8;
                                } while (v237 != v239);
                                *(uint64_u *)v218 = v238;
                                v241 = *(uint16_u *)v232;
                            } else {
                                v241 = v234;
                                v238 = *(uint64_u *)v218;
                                v2 = *(ptr_u *)&local_78[24];
                            }
                            if (v241 == 0) {
                                sub_140f22fd0(local_78);
                                v11 = a2;
                                v13 = (void *)v13 + 32;
                            } else {
                                v242 = *(ptr_u *)&local_78[8];
                                v243 = 0;
                                do {
                                    *(uint64_u *)(v238 + v243) = *(uint64_u *)(v242 + v243);
                                    v243 = v243 + 8;
                                } while ((uint32_t)v241 << 3 != v243);
                                sub_140f22fd0(local_78);
                                v11 = a2;
                                v13 = (void *)v13 + 32;
                            }
                        }
                    }
                }
                v244 = *(uint64_u *)&local_78[48];
                a3 = (v244 >> 2) + (v244 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_78[40] - (uint64_t)v14)) {
                    sub_1437a8e00(v14, v2, a3);
                    v2 = a2;
                } else {
                    sub_1437a8e00(a1, a2, a3);
                    a1 = v14;
                    a2 = v2;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        *(ptr_u *)&local_78[24] = a2;
        v245 = v1 >> 6;
        for (;;) {
            v246 = v245 - 1;
            v247 = (void *)a1 + (v246 << 5);
            local_80 = *(uint32_u *)v247;
            *(uint8_t *)local_78 = *(uint8_t *)(v247 + 8);
            *(uint64_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[16] = 0;
            v248 = *(uint16_u *)(v247 + 24);
            if (v248 == 0) goto continue_b438;
            *(uint16_u *)&local_78[16] = v248;
            *(uint16_u *)&local_78[18] = v248;
            v249 = (uint32_t)v248 << 3;
            v250 = sub_144d9c140(4, v249);
            v251 = 0;
            do {
                v252 = (void *)(v250 + v251);
                if (v252 != NULL) {
                    *(uint64_u *)v252 = 0;
                }
                v251 = v251 + 8;
            } while (v249 != v251);
            *(uint64_u *)&local_78[8] = v250;
            v253 = *(uint16_u *)&local_78[16];
            if (v253 == 0) goto continue_b438;
            v254 = *(ptr_u *)(v247 + 16);
            v255 = 0;
            do {
                *(uint64_u *)(v250 + v255) = *(uint64_u *)(v254 + v255);
                v255 = v255 + 8;
            } while ((uint32_t)v253 << 3 != v255);
        continue_b438:
            sub_1437aa5c0(a1, v246, v1 >> 5, &local_80);
            sub_140f22fd0(local_78);
            if (v245 > 1) {
                v245 = v246;
            } else {
                break;
            }
        }
        v256 = *(ptr_u *)&local_78[24];
        if ((int64_t)((uint64_t)v256 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v257 = v256 - 32;
            v258 = v256 - 16;
            local_80 = *(uint32_u *)v257;
            v259 = v256 - 24;
            *(uint8_t *)local_78 = *(uint8_t *)v259;
            *(uint64_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[16] = 0;
            v260 = v256 - 8;
            v261 = *(uint16_u *)v260;
            if (v261 != 0) {
                *(uint16_u *)&local_78[16] = v261;
                *(uint16_u *)&local_78[18] = v261;
                v262 = (uint32_t)v261 << 3;
                v263 = sub_144d9c140(4, v262);
                v264 = 0;
                do {
                    v265 = (void *)(v263 + v264);
                    if (v265 != NULL) {
                        *(uint64_u *)v265 = 0;
                    }
                    v264 = v264 + 8;
                } while (v262 != v264);
                *(uint64_u *)&local_78[8] = v263;
                v266 = *(uint16_u *)&local_78[16];
                if (v266 != 0) {
                    v267 = *(ptr_u *)v258;
                    v268 = 0;
                    do {
                        *(uint64_u *)(v263 + v268) = *(uint64_u *)(v267 + v268);
                        v268 = v268 + 8;
                    } while ((uint32_t)v266 << 3 != v268);
                }
            }
            *(uint32_u *)v257 = a1->f0x0_32;
            *(uint8_t *)v259 = a1->f0x8_8;
            if ((void *)v258 == &a1->f0x10_64) goto continue_b467;
            v269 = *(uint16_u *)v260;
            v270 = a1->f0x18_16;
            if (v269 == v270 || *(uint16_u *)(v256 - 6) == 0) {
                v271 = v269;
                v272 = v270;
            } else {
                v273 = *(uint64_u *)v258;
                if (v273 == 0) {
                    v271 = v269;
                    v272 = v270;
                } else {
                    sub_144d9c130(v273);
                    v271 = *(uint16_u *)v260;
                    v272 = a1->f0x18_16;
                }
            }
            if (v271 != v272) {
                *(uint16_u *)v260 = v272;
                *(uint16_u *)(v256 - 6) = v272;
                if (v272 == 0) {
                    *(uint64_u *)v258 = 0;
                    goto continue_b467;
                }
                v274 = (uint32_t)v272 << 3;
                v275 = sub_144d9c140(4, v274);
                v276 = 0;
                do {
                    v277 = (void *)(v275 + v276);
                    if (v277 != NULL) {
                        *(uint64_u *)v277 = 0;
                    }
                    v276 = v276 + 8;
                } while (v274 != v276);
                *(uint64_u *)v258 = v275;
                v272 = *(uint16_u *)v260;
            } else {
                v275 = *(uint64_u *)v258;
            }
            if (v272 == 0) goto continue_b467;
            v278 = (void *)a1->f0x10_64;
            v279 = 0;
            do {
                *(uint64_u *)(v275 + v279) = *(uint64_u *)(v278 + v279);
                v279 = v279 + 8;
            } while ((uint32_t)v272 << 3 != v279);
        continue_b467:
            v280 = (uint64_t)v257 - (uint64_t)a1;
            sub_1437aa5c0(a1, 0, v280 >> 5, &local_80);
            sub_140f22fd0(local_78);
            if (v280 <= 32) {
                return;
            }
            v256 = v257;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x20_32 == a2) {
        return;
    }
    v281 = a1;
    v282 = (void *)a1 + 32;
    for (;;) {
        v283 = v281->f0x20_32;
        local_80 = v283;
        *(uint8_t *)local_78 = v281->f0x28_8;
        *(uint64_u *)&local_78[8] = 0;
        *(uint32_u *)&local_78[16] = 0;
        v284 = v281->f0x38_16;
        if (v284 != 0) {
            v285 = (uint64_t)v284 << 3;
            *(uint16_u *)&local_78[16] = v284;
            *(uint16_u *)&local_78[18] = v284;
            v286 = sub_144d9c140(4, v285);
            v287 = 0;
            do {
                v288 = (void *)(v286 + v287);
                if (v288 != NULL) {
                    *(uint64_u *)v288 = 0;
                }
                v287 = v287 + 8;
            } while (v285 != v287);
            *(uint64_u *)&local_78[8] = v286;
            v289 = (void *)v281->f0x30_64;
            v290 = 0;
            do {
                *(uint64_u *)(v286 + v290) = *(uint64_u *)(v289 + v290);
                v290 = v290 + 8;
            } while ((uint32_t)v284 << 3 != v290);
        }
        if (v283 >= a1->f0x0_32) {
            v291 = (void *)v282 - 32;
            v292 = v291->f0x0_32;
            if (v283 >= v292) {
                v293 = v283;
                v291 = v282;
            } else {
                v294 = v292;
                v295 = v282;
                for (;;) {
                    v295->f0x0_32 = v294;
                    v295->f0x8_8 = *(uint8_t *)((void *)v295 - 24);
                    v296 = v295->f0x18_16;
                    v297 = (void *)v295 - 8;
                    v298 = *(uint16_u *)v297;
                    if (v296 == v298 || v295->f0x1a_16 == 0) {
                        v299 = v296;
                        v300 = v298;
                    } else {
                        v301 = v295->f0x10_64;
                        if (v301 == 0) {
                            v299 = v296;
                            v300 = v298;
                        } else {
                            sub_144d9c130(v301);
                            v299 = v295->f0x18_16;
                            v300 = *(uint16_u *)v297;
                        }
                    }
                    if (v299 != v300) {
                        v295->f0x18_16 = v300;
                        v295->f0x1a_16 = v300;
                        if (v300 == 0) {
                            v295->f0x10_64 = 0;
                            goto continue_b56;
                        }
                        v302 = (uint32_t)v300 << 3;
                        v303 = sub_144d9c140(4, v302);
                        v304 = 0;
                        do {
                            v305 = (void *)(v303 + v304);
                            if (v305 != NULL) {
                                *(uint64_u *)v305 = 0;
                            }
                            v304 = v304 + 8;
                        } while (v302 != v304);
                        v295->f0x10_64 = v303;
                        v300 = v295->f0x18_16;
                    } else {
                        v303 = v295->f0x10_64;
                    }
                    if (v300 == 0) goto continue_b56;
                    v306 = *(ptr_u *)((void *)v295 - 16);
                    v307 = 0;
                    do {
                        *(uint64_u *)(v303 + v307) = *(uint64_u *)(v306 + v307);
                        v307 = v307 + 8;
                    } while ((uint32_t)v300 << 3 != v307);
                continue_b56:
                    v308 = local_80;
                    v309 = (void *)v291 - 32;
                    v310 = v309->f0x0_32;
                    if (v308 < v310) {
                        v294 = v310;
                        v295 = v291;
                        v291 = v309;
                    } else {
                        v293 = v308;
                        break;
                    }
                }
            }
            v291->f0x0_32 = v293;
            v291->f0x8_8 = *(uint8_t *)local_78;
            v311 = v291->f0x18_16;
            v312 = *(uint16_u *)&local_78[16];
            if (v311 == v312 || v291->f0x1a_16 == 0) {
                v313 = v311;
            } else {
                v314 = v291->f0x10_64;
                if (v314 == 0) {
                    v313 = v311;
                } else {
                    sub_144d9c130(v314);
                    v313 = v291->f0x18_16;
                }
            }
            if (v313 != v312) {
                v291->f0x18_16 = v312;
                v291->f0x1a_16 = v312;
                if (v312 == 0) {
                    v315 = (void *)v291 + 16;
                    *(uint64_u *)v315 = 0;
                    goto continue_b84;
                }
                v316 = (uint32_t)v312 << 3;
                v317 = sub_144d9c140(4, v316);
                v318 = 0;
                do {
                    v319 = (void *)(v317 + v318);
                    if (v319 != NULL) {
                        *(uint64_u *)v319 = 0;
                    }
                    v318 = v318 + 8;
                } while (v316 != v318);
                v291->f0x10_64 = v317;
                v320 = v291->f0x18_16;
            } else {
                v320 = v312;
                v317 = v291->f0x10_64;
            }
            if (v320 == 0) goto continue_b84;
            v321 = *(ptr_u *)&local_78[8];
            v322 = 0;
            do {
                *(uint64_u *)(v317 + v322) = *(uint64_u *)(v321 + v322);
                v322 = v322 + 8;
            } while ((uint32_t)v320 << 3 != v322);
        } else {
            v323 = v282;
            v324 = (void *)v281 + 64;
            do {
                v325 = (void *)v323 - 32;
                v326 = v324 - 32;
                *(uint32_u *)v326 = v325->f0x0_32;
                *(uint8_t *)(v324 - 24) = *(uint8_t *)((void *)v323 - 24);
                v327 = v324 - 8;
                v328 = *(uint16_u *)v327;
                v329 = (void *)v323 - 8;
                v330 = *(uint16_u *)v329;
                if (v328 == v330 || *(uint16_u *)(v324 - 6) == 0) {
                    v331 = v328;
                    v332 = v330;
                } else {
                    v333 = *(uint64_u *)(v324 - 16);
                    if (v333 == 0) {
                        v331 = v328;
                        v332 = v330;
                    } else {
                        sub_144d9c130(v333);
                        v331 = *(uint16_u *)v327;
                        v332 = *(uint16_u *)v329;
                    }
                }
                if (v331 != v332) {
                    *(uint16_u *)v327 = v332;
                    *(uint16_u *)(v324 - 6) = v332;
                    if (v332 == 0) {
                        *(uint64_u *)(v324 - 16) = 0;
                        goto continue_b30;
                    }
                    v334 = (uint32_t)v332 << 3;
                    v335 = sub_144d9c140(4, v334);
                    v336 = 0;
                    do {
                        v337 = (void *)(v335 + v336);
                        if (v337 != NULL) {
                            *(uint64_u *)v337 = 0;
                        }
                        v336 = v336 + 8;
                    } while (v334 != v336);
                    *(uint64_u *)(v324 - 16) = v335;
                    v332 = *(uint16_u *)v327;
                } else {
                    v335 = *(uint64_u *)(v324 - 16);
                }
                if (v332 == 0) goto continue_b30;
                v338 = *(ptr_u *)((void *)v323 - 16);
                v339 = 0;
                do {
                    *(uint64_u *)(v335 + v339) = *(uint64_u *)(v338 + v339);
                    v339 = v339 + 8;
                } while ((uint32_t)v332 << 3 != v339);
            continue_b30:
                v323 = v325;
                v324 = v326;
            } while (v323 != a1);
            a1->f0x0_32 = local_80;
            a1->f0x8_8 = *(uint8_t *)local_78;
            v340 = a1->f0x18_16;
            v341 = *(uint16_u *)&local_78[16];
            if (v340 == v341 || a1->f0x1a_16 == 0) {
                v342 = v340;
            } else {
                v343 = a1->f0x10_64;
                if (v343 == 0) {
                    v342 = v340;
                } else {
                    sub_144d9c130(v343);
                    v342 = a1->f0x18_16;
                }
            }
            if (v342 != v341) {
                a1->f0x18_16 = v341;
                a1->f0x1a_16 = v341;
                if (v341 == 0) {
                    v344 = (void *)a1 + 16;
                    *(uint64_u *)v344 = 0;
                    goto continue_b84;
                }
                v345 = (uint32_t)v341 << 3;
                v346 = sub_144d9c140(4, v345);
                v347 = 0;
                do {
                    v348 = (void *)(v346 + v347);
                    if (v348 != NULL) {
                        *(uint64_u *)v348 = 0;
                    }
                    v347 = v347 + 8;
                } while (v345 != v347);
                a1->f0x10_64 = v346;
                v349 = a1->f0x18_16;
            } else {
                v349 = v341;
                v346 = a1->f0x10_64;
            }
            if (v349 == 0) goto continue_b84;
            v350 = *(ptr_u *)&local_78[8];
            v351 = 0;
            do {
                *(uint64_u *)(v346 + v351) = *(uint64_u *)(v350 + v351);
                v351 = v351 + 8;
            } while ((uint32_t)v349 << 3 != v351);
        }
    continue_b84:
        sub_140f22fd0(local_78);
        if ((void *)&v282->f0x20_32 != a2) {
            v281 = v282;
            v282 = (void *)v282 + 32;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1437aa5c0(void *a1, int64_t a2, uint64_t a3, struct s_1437aa5c0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v38;
    uint64_t v5, v16, v17, v18, v19, v22, v31, v32, v33, v34, v37, v48, v49, v50, v51, v54, v61, v63,
        v64, v65, v68;
    void *v8, *v9, *v10, *v12, *v20, *v21, *v23, *v24, *v25, *v27, *v35, *v36, *v39, *v41, *v42, *v44,
        *v52, *v53, *v56, *v58, *v66, *v67;
    uint16_t v11, v13, v14, v15, v26, v28, v29, v30, v43, v45, v46, v47, v59, v60, v62;
    uint32_t v40, v55;
    uint8_t v57;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(a1 + (v6 << 5)) < *(uint32_u *)(a1 + (v7 << 5)) ? v7 : v6;
            v8 = a1 + (v3 << 5);
            v9 = a1 + (v4 << 5);
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint8_t *)(v9 + 8) = *(uint8_t *)(v8 + 8);
            if (v4 == v3) goto continue_b20;
            v10 = v9 + 24;
            v11 = *(uint16_u *)v10;
            v12 = v8 + 24;
            v13 = *(uint16_u *)v12;
            if (v11 == v13 || *(uint16_u *)(v9 + 26) == 0) {
                v14 = v11;
                v15 = v13;
            } else {
                v16 = *(uint64_u *)(v9 + 16);
                if (v16 == 0) {
                    v14 = v11;
                    v15 = v13;
                } else {
                    sub_144d9c130(v16);
                    v14 = *(uint16_u *)v10;
                    v15 = *(uint16_u *)v12;
                }
            }
            if (v14 != v15) {
                *(uint16_u *)v10 = v15;
                *(uint16_u *)(v9 + 26) = v15;
                if (v15 == 0) {
                    *(uint64_u *)(v9 + 16) = 0;
                    goto continue_b20;
                }
                v17 = (uint32_t)v15 << 3;
                v18 = sub_144d9c140(4, v17);
                v19 = 0;
                do {
                    v20 = (void *)(v18 + v19);
                    if (v20 != NULL) {
                        *(uint64_u *)v20 = 0;
                    }
                    v19 = v19 + 8;
                } while (v17 != v19);
                *(uint64_u *)(v9 + 16) = v18;
                v15 = *(uint16_u *)v10;
            } else {
                v18 = *(uint64_u *)(v9 + 16);
            }
            if (v15 == 0) goto continue_b20;
            v21 = *(ptr_u *)(v8 + 16);
            v22 = 0;
            do {
                *(uint64_u *)(v18 + v22) = *(uint64_u *)(v21 + v22);
                v22 = v22 + 8;
            } while ((uint32_t)v15 << 3 != v22);
        continue_b20:
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v23 = a1 + (v1 << 5);
        v24 = a1 + (v2 << 5);
        *(uint32_u *)v24 = *(uint32_u *)v23;
        *(uint8_t *)(v24 + 8) = *(uint8_t *)(v23 + 8);
        if (v2 != v1) {
            v25 = v24 + 24;
            v26 = *(uint16_u *)v25;
            v27 = v23 + 24;
            v28 = *(uint16_u *)v27;
            if (v26 == v28 || *(uint16_u *)(v24 + 26) == 0) {
                v29 = v26;
                v30 = v28;
            } else {
                v31 = *(uint64_u *)(v24 + 16);
                if (v31 == 0) {
                    v29 = v26;
                    v30 = v28;
                } else {
                    sub_144d9c130(v31);
                    v29 = *(uint16_u *)v25;
                    v30 = *(uint16_u *)v27;
                }
            }
            if (v29 != v30) {
                *(uint16_u *)v25 = v30;
                *(uint16_u *)(v24 + 26) = v30;
                if (v30 == 0) {
                    *(uint64_u *)(v24 + 16) = 0;
                    goto L_b41;
                }
                v32 = (uint32_t)v30 << 3;
                v33 = sub_144d9c140(4, v32);
                v34 = 0;
                do {
                    v35 = (void *)(v33 + v34);
                    if (v35 != NULL) {
                        *(uint64_u *)v35 = 0;
                    }
                    v34 = v34 + 8;
                } while (v32 != v34);
                *(uint64_u *)(v24 + 16) = v33;
                v30 = *(uint16_u *)v25;
            } else {
                v33 = *(uint64_u *)(v24 + 16);
            }
            if (v30 != 0) {
                v36 = *(ptr_u *)(v23 + 16);
                v37 = 0;
                do {
                    *(uint64_u *)(v33 + v37) = *(uint64_u *)(v36 + v37);
                    v37 = v37 + 8;
                } while ((uint32_t)v30 << 3 != v37);
            }
        }
    L_b41:
        v3 = v1;
    }
    while (v3 > a2) {
        v38 = (v3 - 1) >> 1;
        v39 = a1 + (v38 << 5);
        v40 = *(uint32_u *)v39;
        if (v40 >= a4->f0x0_32) break;
        v41 = a1 + (v3 << 5);
        *(uint32_u *)v41 = v40;
        *(uint8_t *)(v41 + 8) = *(uint8_t *)(v39 + 8);
        if (v3 == v38) {
            v3 = v38;
            continue;
        }
        v42 = v41 + 24;
        v43 = *(uint16_u *)v42;
        v44 = v39 + 24;
        v45 = *(uint16_u *)v44;
        if (v43 == v45 || *(uint16_u *)(v41 + 26) == 0) {
            v46 = v43;
            v47 = v45;
        } else {
            v48 = *(uint64_u *)(v41 + 16);
            if (v48 == 0) {
                v46 = v43;
                v47 = v45;
            } else {
                sub_144d9c130(v48);
                v46 = *(uint16_u *)v42;
                v47 = *(uint16_u *)v44;
            }
        }
        if (v46 != v47) {
            *(uint16_u *)v42 = v47;
            *(uint16_u *)(v41 + 26) = v47;
            if (v47 == 0) {
                *(uint64_u *)(v41 + 16) = 0;
                v3 = v38;
                continue;
            }
            v49 = (uint32_t)v47 << 3;
            v50 = sub_144d9c140(4, v49);
            v51 = 0;
            do {
                v52 = (void *)(v50 + v51);
                if (v52 != NULL) {
                    *(uint64_u *)v52 = 0;
                }
                v51 = v51 + 8;
            } while (v49 != v51);
            *(uint64_u *)(v41 + 16) = v50;
            v47 = *(uint16_u *)v42;
        } else {
            v50 = *(uint64_u *)(v41 + 16);
        }
        if (v47 == 0) {
            v3 = v38;
            continue;
        }
        v53 = *(ptr_u *)(v39 + 16);
        v54 = 0;
        do {
            *(uint64_u *)(v50 + v54) = *(uint64_u *)(v53 + v54);
            v54 = v54 + 8;
        } while ((uint32_t)v47 << 3 != v54);
        v3 = v38;
    }
    v55 = a4->f0x0_32;
    v56 = a1 + (v3 << 5);
    *(uint32_u *)v56 = v55;
    v57 = a4->f0x8_8;
    *(uint8_t *)(v56 + 8) = v57;
    if (v56 == a4) {
        return ((uint64_t)v55 & 0xffffffffffffff00) | v57;
    }
    v58 = v56 + 24;
    v59 = *(uint16_u *)v58;
    v60 = a4->f0x18_16;
    if (v59 == v60 || *(uint16_u *)(v56 + 26) == 0) {
        v61 = v59;
        v62 = v60;
    } else {
        v63 = *(uint64_u *)(v56 + 16);
        if (v63 == 0) {
            v61 = v59;
            v62 = v60;
        } else {
            sub_144d9c130(v63);
            v61 = *(uint16_u *)v58;
            v62 = a4->f0x18_16;
        }
    }
    if ((uint16_t)v61 != v62) {
        *(uint16_u *)v58 = v62;
        *(uint16_u *)(v56 + 26) = v62;
        if (v62 == 0) {
            *(uint64_u *)(v56 + 16) = 0;
            return v61;
        }
        v64 = (uint32_t)v62 << 3;
        v61 = sub_144d9c140(4, v64);
        v65 = 0;
        do {
            v66 = (void *)(v61 + v65);
            if (v66 != NULL) {
                *(uint64_u *)v66 = 0;
            }
            v65 = v65 + 8;
        } while (v64 != v65);
        *(uint64_u *)(v56 + 16) = v61;
        v62 = *(uint16_u *)v58;
    } else {
        v61 = *(uint64_u *)(v56 + 16);
    }
    if (v62 != 0) {
        v67 = (void *)a4->f0x10_64;
        v68 = 0;
        do {
            *(uint64_u *)(v61 + v68) = *(uint64_u *)(v67 + v68);
            v68 = v68 + 8;
        } while ((uint32_t)v62 << 3 != v68);
    }
    return v61;
}

void sub_1437aa9f0(struct s_1437aa9f0_0 *a1, struct s_1437aa9f0_1 *a2, struct s_1437aa9f0_2 *a3)
{
    uint32_t v1, v2, v3, v8, v9, v10, v36, v40, v68, v69, v74, v75, v76;
    uint8_t v4, v5, v37, v59, v70, v71;
    uint16_t v6, v17, v18, v19, v20, v28, v29, v38, v48, v49, v50, v51, v60, v61, v72, v83, v84, v85,
        v86, v94, v95;
    bool v7, v39, v73;
    uint64_t v11, v12, v13, v16, v21, v22, v23, v24, v27, v30, v31, v32, v33, v35, v41, v42, v43, v44,
        v47, v52, v53, v54, v55, v58, v62, v63, v64, v65, v67, v77, v78, v79, v82, v87, v88, v89, v90,
        v93, v96, v97, v98, v99, v101;
    void *v14, *v15, *v25, *v26, *v34, *v45, *v46, *v56, *v57, *v66, *v80, *v81, *v91, *v92, *v100;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_60[32];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 >= v2) {
        v3 = v1;
    } else {
        local_68 = v1;
        *(ptr_u *)local_70 = a3;
        v4 = a2->f0x8_8;
        v5 = v4;
        *(uint8_t *)local_60 = v4;
        *(uint64_u *)&local_60[8] = 0;
        *(uint32_u *)&local_60[16] = 0;
        v6 = a2->f0x18_16;
        v7 = v6 == 0;
        if (v7) {
            v8 = v2;
            v9 = 0;
            v10 = 0;
            v11 = 0;
        } else {
            v12 = (uint64_t)v6 << 3;
            *(uint16_u *)&local_60[16] = v6;
            *(uint16_u *)&local_60[18] = v6;
            v11 = sub_144d9c140(4, v12);
            v13 = 0;
            do {
                v14 = (void *)(v11 + v13);
                if (v14 != NULL) {
                    *(uint64_u *)v14 = 0;
                }
                v13 = v13 + 8;
            } while (v12 != v13);
            *(uint64_u *)&local_60[8] = v11;
            v15 = (void *)a2->f0x10_64;
            v16 = 0;
            do {
                *(uint64_u *)(v11 + v16) = *(uint64_u *)(v15 + v16);
                v16 = v16 + 8;
            } while (v12 != v16);
            v8 = a1->f0x0_32;
            v9 = v6;
            v10 = v6;
        }
        a2->f0x0_32 = v8;
        a2->f0x8_8 = a1->f0x8_8;
        if ((void *)a2 != a1) {
            v17 = a2->f0x18_16;
            v18 = a1->f0x18_16;
            if (v17 == v18 || a2->f0x1a_16 == 0) {
                v19 = v17;
                v20 = v18;
            } else {
                v21 = a2->f0x10_64;
                if (v21 == 0) {
                    v19 = v17;
                    v20 = v18;
                } else {
                    sub_144d9c130(v21);
                    v19 = a2->f0x18_16;
                    v20 = a1->f0x18_16;
                }
            }
            if (v19 != v20) {
                a2->f0x18_16 = v20;
                a2->f0x1a_16 = v20;
                if (v20 == 0) {
                    a2->f0x10_64 = 0;
                    goto L_b28;
                }
                *(uint8_t *)&local_60[24] = v4;
                v22 = (uint32_t)v20 << 3;
                v23 = sub_144d9c140(4, v22);
                v24 = 0;
                do {
                    v25 = (void *)(v23 + v24);
                    if (v25 != NULL) {
                        *(uint64_u *)v25 = 0;
                    }
                    v24 = v24 + 8;
                } while (v22 != v24);
                a2->f0x10_64 = v23;
                v20 = a2->f0x18_16;
                v5 = *(uint8_t *)&local_60[24];
            } else {
                v23 = a2->f0x10_64;
            }
            if (v20 != 0) {
                v26 = (void *)a1->f0x10_64;
                v27 = 0;
                do {
                    *(uint64_u *)(v23 + v27) = *(uint64_u *)(v26 + v27);
                    v27 = v27 + 8;
                } while ((uint32_t)v20 << 3 != v27);
            }
        }
    L_b28:
        a1->f0x0_32 = v1;
        a1->f0x8_8 = v5;
        v28 = a1->f0x18_16;
        if (v28 == (uint16_t)v9 || a1->f0x1a_16 == 0) {
            v29 = v28;
        } else {
            v30 = a1->f0x10_64;
            if (v30 == 0) {
                v29 = v28;
            } else {
                sub_144d9c130(v30);
                v29 = a1->f0x18_16;
            }
        }
        if (v29 != (uint16_t)v9) {
            a1->f0x18_16 = v9;
            a1->f0x1a_16 = v9;
            if (v7) {
                a1->f0x10_64 = 0;
                goto L_b45;
            }
            v31 = v10 << 3;
            v32 = sub_144d9c140(4, v31);
            v33 = 0;
            do {
                v34 = (void *)(v32 + v33);
                if (v34 != NULL) {
                    *(uint64_u *)v34 = 0;
                }
                v33 = v33 + 8;
            } while (v31 != v33);
            a1->f0x10_64 = v32;
            v9 = a1->f0x18_16;
            v10 = v9;
        } else {
            v32 = a1->f0x10_64;
        }
        if ((uint16_t)v9 != 0) {
            v35 = 0;
            do {
                *(uint64_u *)(v32 + v35) = *(uint64_u *)(v11 + v35);
                v35 = v35 + 8;
            } while (v10 << 3 != v35);
        }
    L_b45:
        sub_140f22fd0(local_60);
        a3 = *(ptr_u *)local_70;
        v3 = a2->f0x0_32;
    }
    v36 = a3->f0x0_32;
    if (v36 >= v3) {
        return;
    }
    local_68 = v36;
    v37 = a3->f0x8_8;
    *(uint8_t *)local_60 = v37;
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint8_t *)local_70 = v37;
    v38 = a3->f0x18_16;
    v39 = v38 == 0;
    if (v39) {
        v40 = 0;
        v41 = 0;
        v42 = 0;
    } else {
        v43 = (uint64_t)v38 << 3;
        *(uint16_u *)&local_60[16] = v38;
        *(uint16_u *)&local_60[18] = v38;
        v42 = sub_144d9c140(4, v43);
        v44 = 0;
        do {
            v45 = (void *)(v42 + v44);
            if (v45 != NULL) {
                *(uint64_u *)v45 = 0;
            }
            v44 = v44 + 8;
        } while (v43 != v44);
        *(uint64_u *)&local_60[8] = v42;
        v46 = (void *)a3->f0x10_64;
        v47 = 0;
        do {
            *(uint64_u *)(v42 + v47) = *(uint64_u *)(v46 + v47);
            v47 = v47 + 8;
        } while (v43 != v47);
        v3 = a2->f0x0_32;
        v40 = v38;
        v41 = v38;
    }
    a3->f0x0_32 = v3;
    a3->f0x8_8 = a2->f0x8_8;
    if ((void *)a3 != a2) {
        v48 = a3->f0x18_16;
        v49 = a2->f0x18_16;
        if (v48 == v49 || a3->f0x1a_16 == 0) {
            v50 = v48;
            v51 = v49;
        } else {
            v52 = a3->f0x10_64;
            if (v52 == 0) {
                v50 = v48;
                v51 = v49;
            } else {
                sub_144d9c130(v52);
                v50 = a3->f0x18_16;
                v51 = a2->f0x18_16;
            }
        }
        if (v50 != v51) {
            a3->f0x18_16 = v51;
            a3->f0x1a_16 = v51;
            if (v51 == 0) {
                a3->f0x10_64 = 0;
                goto L_b74;
            }
            *(ptr_u *)&local_60[24] = a1;
            v53 = (uint32_t)v51 << 3;
            v54 = sub_144d9c140(4, v53);
            v55 = 0;
            do {
                v56 = (void *)(v54 + v55);
                if (v56 != NULL) {
                    *(uint64_u *)v56 = 0;
                }
                v55 = v55 + 8;
            } while (v53 != v55);
            a3->f0x10_64 = v54;
            v51 = a3->f0x18_16;
            a1 = *(ptr_u *)&local_60[24];
        } else {
            v54 = a3->f0x10_64;
        }
        if (v51 != 0) {
            v57 = (void *)a2->f0x10_64;
            v58 = 0;
            do {
                *(uint64_u *)(v54 + v58) = *(uint64_u *)(v57 + v58);
                v58 = v58 + 8;
            } while ((uint32_t)v51 << 3 != v58);
        }
    }
L_b74:
    v59 = *(uint8_t *)local_70;
    a2->f0x0_32 = v36;
    a2->f0x8_8 = v59;
    v60 = a2->f0x18_16;
    if (v60 == (uint16_t)v40 || a2->f0x1a_16 == 0) {
        v61 = v60;
    } else {
        v62 = a2->f0x10_64;
        if (v62 == 0) {
            v61 = v60;
        } else {
            sub_144d9c130(v62);
            v61 = a2->f0x18_16;
        }
    }
    if (v61 != (uint16_t)v40) {
        a2->f0x18_16 = v40;
        a2->f0x1a_16 = v40;
        if (v39) {
            a2->f0x10_64 = 0;
            goto L_b91;
        }
        v63 = (uint32_t)v41 << 3;
        v64 = sub_144d9c140(4, v63);
        v65 = 0;
        do {
            v66 = (void *)(v64 + v65);
            if (v66 != NULL) {
                *(uint64_u *)v66 = 0;
            }
            v65 = v65 + 8;
        } while (v63 != v65);
        a2->f0x10_64 = v64;
        v40 = a2->f0x18_16;
        v41 = v40;
    } else {
        v64 = a2->f0x10_64;
    }
    if ((uint16_t)v40 != 0) {
        v41 = (uint32_t)v41 << 3;
        v67 = 0;
        do {
            *(uint64_u *)(v64 + v67) = *(uint64_u *)(v42 + v67);
            v67 = v67 + 8;
        } while (v41 != v67);
    }
L_b91:
    sub_140f22fd0(local_60);
    v68 = a2->f0x0_32;
    v69 = a1->f0x0_32;
    if (v68 >= v69) {
        return;
    }
    local_68 = v68;
    v70 = a2->f0x8_8;
    v71 = v70;
    *(uint8_t *)local_60 = v70;
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    v72 = a2->f0x18_16;
    v73 = v72 == 0;
    if (v73) {
        v74 = v69;
        v75 = 0;
        v76 = 0;
        v77 = 0;
    } else {
        v78 = (uint64_t)v72 << 3;
        *(uint16_u *)&local_60[16] = v72;
        *(uint16_u *)&local_60[18] = v72;
        v77 = sub_144d9c140(4, v78);
        v79 = 0;
        do {
            v80 = (void *)(v77 + v79);
            if (v80 != NULL) {
                *(uint64_u *)v80 = 0;
            }
            v79 = v79 + 8;
        } while (v78 != v79);
        *(uint64_u *)&local_60[8] = v77;
        v81 = (void *)a2->f0x10_64;
        v82 = 0;
        do {
            *(uint64_u *)(v77 + v82) = *(uint64_u *)(v81 + v82);
            v82 = v82 + 8;
        } while (v78 != v82);
        v74 = a1->f0x0_32;
        v75 = v72;
        v76 = v72;
    }
    a2->f0x0_32 = v74;
    a2->f0x8_8 = a1->f0x8_8;
    if ((void *)a2 != a1) {
        v83 = a2->f0x18_16;
        v84 = a1->f0x18_16;
        if (v83 == v84 || a2->f0x1a_16 == 0) {
            v85 = v83;
            v86 = v84;
        } else {
            v87 = a2->f0x10_64;
            if (v87 == 0) {
                v85 = v83;
                v86 = v84;
            } else {
                sub_144d9c130(v87);
                v85 = a2->f0x18_16;
                v86 = a1->f0x18_16;
            }
        }
        if (v85 != v86) {
            a2->f0x18_16 = v86;
            a2->f0x1a_16 = v86;
            if (v86 == 0) {
                a2->f0x10_64 = 0;
                goto L_b119;
            }
            *(uint8_t *)local_70 = v70;
            v88 = (uint32_t)v86 << 3;
            v89 = sub_144d9c140(4, v88);
            v90 = 0;
            do {
                v91 = (void *)(v89 + v90);
                if (v91 != NULL) {
                    *(uint64_u *)v91 = 0;
                }
                v90 = v90 + 8;
            } while (v88 != v90);
            a2->f0x10_64 = v89;
            v86 = a2->f0x18_16;
            v71 = *(uint8_t *)local_70;
        } else {
            v89 = a2->f0x10_64;
        }
        if (v86 != 0) {
            v92 = (void *)a1->f0x10_64;
            v93 = 0;
            do {
                *(uint64_u *)(v89 + v93) = *(uint64_u *)(v92 + v93);
                v93 = v93 + 8;
            } while ((uint32_t)v86 << 3 != v93);
        }
    }
L_b119:
    a1->f0x0_32 = v68;
    a1->f0x8_8 = v71;
    v94 = a1->f0x18_16;
    if (v94 == (uint16_t)v75 || a1->f0x1a_16 == 0) {
        v95 = v94;
    } else {
        v96 = a1->f0x10_64;
        if (v96 == 0) {
            v95 = v94;
        } else {
            sub_144d9c130(v96);
            v95 = a1->f0x18_16;
        }
    }
    if (v95 != (uint16_t)v75) {
        a1->f0x18_16 = v75;
        a1->f0x1a_16 = v75;
        if (v73) {
            a1->f0x10_64 = 0;
            sub_140f22fd0(local_60);
            return;
        }
        v97 = v76 << 3;
        v98 = sub_144d9c140(4, v97);
        v99 = 0;
        do {
            v100 = (void *)(v98 + v99);
            if (v100 != NULL) {
                *(uint64_u *)v100 = 0;
            }
            v99 = v99 + 8;
        } while (v97 != v99);
        a1->f0x10_64 = v98;
        v75 = a1->f0x18_16;
        v76 = v75;
    } else {
        v98 = a1->f0x10_64;
    }
    if ((uint16_t)v75 != 0) {
        v101 = 0;
        do {
            *(uint64_u *)(v98 + v101) = *(uint64_u *)(v77 + v101);
            v101 = v101 + 8;
        } while (v76 << 3 != v101);
    }
    sub_140f22fd0(local_60);
    return;
}
