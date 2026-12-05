#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450387a0.h"
#include "unsorted/1404bfe40.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1456aa2e0.h"
#include "unsorted/145eb67d0.h"

void sub_1450387a0(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v9, v10, v15, v16, v23, v24, v28, v34, v37, v38, v39, v40, v41, v42, v43, v45, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v67, v68, v69,
        v70, v71, v72, v73, v74, v78, v79, v80, v81, v82, v83, v86, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v99, v100, v101, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113,
        v115, v116, v117, v118, v119, v120, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v181, v183, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v201, v202, v203, v204, v205, v206,
        v207, v209, v210, v211, v212, v213, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v228, v230, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v257, v258, v259, v260, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v314, v317, v319, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v338,
        v339, v340, v341, v343, v344, v345, v346, v347, v348, v350, v351;
    void *v2, *v12, *v14, *v26, *v27, *v30, *v31, *v32, *v35, *v36, *v44, *v46, *v63, *v65, *v66, *v75,
        *v77, *v85, *v87, *v107, *v114, *v121, *v125, *v143, *v156, *v180, *v182, *v200, *v208, *v214,
        *v226, *v229, *v231, *v262, *v263, *v288, *v289, *v311, *v313, *v315, *v316, *v318, *v320, *v337,
        *v342, *v349, *v352;
    int64_t v3, v5, v6, v7, v8, v11, v13, v18, v19, v20, v21, v22, v25, v29, v33;
    v256_t v17;
    struct s_1450387a0_32 *v76;
    struct s_1450387a0_33 *v84;
    struct s_1450387a0_37 *v98;
    struct s_1450387a0_34 *v122;
    struct s_1450387a0_35 *v123;
    bool v124, v256, v261, v312;
    uint8_t v142;
    struct s_1450387a0_36 *v184;
    uint32_t v227;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[88];

    local_a8 = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        v2 = a2;
        for (;;) {
            *(ptr_u *)&local_98[40] = a2;
            local_a0 = (uint64_t)a1;
            v3 = v1 >> 6;
            if (a3 < 1) {
                v4 = (v1 >> 5) - 1;
                *(uint64_u *)&local_98[80] = v4;
                v5 = v4 >> 1;
                *(ptr_u *)&local_98[72] = a1 + (v4 << 5);
                for (;;) {
                    v6 = v3 - 1;
                    *(v256_u *)local_98 = *(v256_u *)(local_a0 + (v6 << 5));
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = local_a0;
                            v10 = v8 << 1;
                            v11 = v10 + 2;
                            v7 = v10 + 1;
                            if ((uint8_t)((fn_t)local_a8)((v11 << 5) + v9, (v7 << 5) + v9)   == 0) {
                                v7 = v11;
                            }
                            v12 = (void *)local_a0;
                            *(v256_u *)(v12 + (v8 << 5)) = *(v256_u *)(v12 + (v7 << 5));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v7 == v5) {
                        v7 = *(uint64_u *)&local_98[80];
                        *(v256_u *)(a1 + (v5 << 5)) = *(v256_u *)*(uint64_u *)&local_98[72];
                    }
                    if (v7 >= v3) {
                        for (;;) {
                            v13 = (v7 - 1) >> 1;
                            v14 = (void *)((v13 << 5) + local_a0);
                            if ((uint8_t)((fn_t)local_a8)(v14, local_98)   == 0) break;
                            *(v256_u *)(local_a0 + (v7 << 5)) = *(v256_u *)v14;
                            if (v13 < v3) {
                                v7 = v13;
                                goto continue_b213;
                            }
                            v7 = v13;
                        }
                    }
                continue_b213:
                    *(v256_u *)(local_a0 + (v7 << 5)) = *(v256_u *)local_98;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(*(uint64_u *)&local_98[40] - local_a0) < 33) {
                    return;
                }
                do {
                    v15 = local_a0;
                    v16 = *(uint64_u *)&local_98[40] - 32;
                    v17 = *(v256_u *)v16;
                    *(uint64_u *)&local_98[40] = v16;
                    v18 = v16 - v15;
                    v19 = (v18 >> 5) - 1;
                    v20 = v19 >> 1;
                    *(v256_u *)local_98 = v17;
                    *(v256_u *)v16 = *(v256_u *)v15;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = local_a0;
                            v24 = v22 << 1;
                            v25 = v24 + 2;
                            v21 = v24 + 1;
                            if ((uint8_t)((fn_t)local_a8)((v25 << 5) + v23, (v21 << 5) + v23)   == 0) {
                                v21 = v25;
                            }
                            v26 = (void *)local_a0;
                            *(v256_u *)(v26 + (v22 << 5)) = *(v256_u *)(v26 + (v21 << 5));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v18 & 0x20) == 0 && v21 == v20) {
                        v27 = (void *)local_a0;
                        *(v256_u *)(v27 + (v20 << 5)) = *(v256_u *)(v27 + (v19 << 5));
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b231;
                    for (;;) {
                        v28 = v21 - 1;
                        v29 = v28 >> 1;
                        v30 = (void *)((v29 << 5) + local_a0);
                        if ((uint8_t)((fn_t)local_a8)(v30, local_98)   == 0) break;
                        *(v256_u *)(local_a0 + (v21 << 5)) = *(v256_u *)v30;
                        if (v28 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v29;
                    }
                continue_b231:
                    *(v256_u *)(local_a0 + (v21 << 5)) = *(v256_u *)local_98;
                } while (v18 > 32);
                return;
            }
            v31 = a2 - 32;
            *(uint64_u *)&local_98[80] = a3;
            *(ptr_u *)&local_98[72] = v2;
            v32 = a1 + (v3 << 5);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 5;
            if (v33 < 41) {
                v34 = local_a8;
                if (v34 == (uint64_t)sub_145eb7290) {
                    v35 = v32 + 24;
                    v36 = a1 + 24;
                    v37 = *(uint64_u *)v32;
                    v38 = *(uint64_u *)v35 & 0xf97fffffff;
                    v39 = *(uint64_u *)v36 & 0xf97fffffff;
                    if ((uint8_t)(v38 != v39 ? (uint32_t)(v38 < v39) : (uint32_t)(v37 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v37 = *(uint64_u *)v32;
                        v38 = *(uint64_u *)v35 & 0xf97fffffff;
                    }
                    v40 = local_a8;
                    v41 = *(uint64_u *)(a2 - 8) & 0xf97fffffff;
                    if ((uint8_t)(v41 == v38 ? (uint32_t)(*(uint64_u *)v31 < v37) : (uint32_t)(v41 < v38)) == 0) goto L_b52;
                    *(v256_u *)local_98 = *(v256_u *)v31;
                    *(v256_u *)v31 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v37 = *(uint64_u *)v32;
                    v42 = *(uint64_u *)v35 & 0xf97fffffff;
                    v43 = *(uint64_u *)v36 & 0xf97fffffff;
                    if ((uint8_t)(v42 != v43 ? (uint32_t)(v42 < v43) : (uint32_t)(v37 < *(uint64_u *)a1)) == 0) goto L_b52;
                } else if (v34 != (uint64_t)sub_145eb72c0) {
                    v40 = local_a8;
                    *(ptr_u *)&local_98[56] = v31;
                    if (v40 != (uint64_t)sub_1456aa2e0) {
                        if ((uint8_t)((fn_t)v40)(v32, a1)   != 0) {
                            v44 = (void *)local_a0;
                            *(v256_u *)local_98 = *(v256_u *)v32;
                            *(v256_u *)v32 = *(v256_u *)v44;
                            *(v256_u *)v44 = *(v256_u *)local_98;
                        }
                        v40 = local_a8;
                        v45 = ((fn_t)v40)(*(uint64_u *)&local_98[56], v32);
                        a2 = *(ptr_u *)&local_98[40];
                        if ((uint8_t)v45 == 0) {
                            v2 = v32;
                            goto L_b248;
                        }
                        a1 = (void *)local_a0;
                    } else {
                        v46 = v32 + 24;
                        v47 = *(uint64_u *)v46;
                        v48 = *(uint64_u *)(a1 + 24);
                        v49 = *(uint64_u *)v32;
                        v50 = v47 & 0x8000000000;
                        v51 = (v50 >> 3) | ((v50 >> 2) | (v50 >> 1));
                        v52 = v51 & 0x5000000000;
                        v53 = v51 ^ 0xf87fffffff;
                        v54 = (v53 & v48) | (v52 - (v51 & v48));
                        v55 = (v53 & v47) | (v52 - (v51 & v47));
                        if ((uint8_t)(v54 != v55 ? (uint32_t)(v54 < v55) : (uint32_t)(*(uint64_u *)a1 < v49)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v32;
                            *(v256_u *)v32 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_98;
                            v47 = *(uint64_u *)v46;
                            v49 = *(uint64_u *)v32;
                        }
                        v56 = *(uint64_u *)(a2 - 8);
                        v57 = v56 & 0x8000000000;
                        v58 = (v57 >> 3) | ((v57 >> 2) | (v57 >> 1));
                        v59 = v58 ^ 0xf87fffffff;
                        v60 = v58 & 0x5000000000;
                        v61 = (v59 & v47) | (v60 - (v58 & v47));
                        v62 = (v56 & v59) | (v60 - (v58 & v56));
                        if ((uint8_t)(v61 != v62 ? (uint32_t)(v61 < v62) : (uint32_t)(v49 < *(uint64_u *)v31)) == 0) goto L_b156;
                    }
                    v63 = *(ptr_u *)&local_98[56];
                    *(v256_u *)local_98 = *(v256_u *)v63;
                    *(v256_u *)v63 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v64 = ((fn_t)local_a8)(v32, a1, v40);
                    v40 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v64 == 0) goto L_b155;
                } else {
                    v65 = v32 + 24;
                    v66 = a1 + 24;
                    v67 = *(uint64_u *)v32;
                    v68 = *(uint64_u *)v65 & 0xf87fffffff;
                    v69 = *(uint64_u *)v66 & 0xf87fffffff;
                    if ((uint8_t)(v68 != v69 ? (uint32_t)(v68 < v69) : (uint32_t)(v67 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v67 = *(uint64_u *)v32;
                        v68 = *(uint64_u *)v65 & 0xf87fffffff;
                    }
                    v40 = local_a8;
                    v70 = *(uint64_u *)(a2 - 8) & 0xf87fffffff;
                    if ((uint8_t)(v70 == v68 ? (uint32_t)(*(uint64_u *)v31 < v67) : (uint32_t)(v70 < v68)) == 0) goto L_b36;
                    *(v256_u *)local_98 = *(v256_u *)v31;
                    *(v256_u *)v31 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v67 = *(uint64_u *)v32;
                    v71 = *(uint64_u *)v65 & 0xf87fffffff;
                    v72 = *(uint64_u *)v66 & 0xf87fffffff;
                    if ((uint8_t)(v71 != v72 ? (uint32_t)(v71 < v72) : (uint32_t)(v67 < *(uint64_u *)a1)) != 1) goto L_b36;
                }
                *(v256_u *)local_98 = *(v256_u *)v32;
                *(v256_u *)v32 = *(v256_u *)a1;
                *(v256_u *)a1 = *(v256_u *)local_98;
            } else {
                v40 = local_a8;
                *(ptr_u *)&local_98[56] = v31;
                v73 = (uint64_t)(v33 + 1) >> 3;
                v74 = v73 << 5;
                *(uint64_u *)&local_98[64] = v73 << 1;
                v75 = a1 + (v73 << 6);
                v76 = a1 + v74;
                if (v40 == (uint64_t)sub_145eb7290) {
                    v77 = a1 + 24;
                    v78 = v76->f0x0_64;
                    v79 = v76->f0x18_64 & 0xf97fffffff;
                    v80 = *(uint64_u *)v77 & 0xf97fffffff;
                    if ((uint8_t)(v79 != v80 ? (uint32_t)(v79 < v80) : (uint32_t)(v78 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v76;
                        *(v256_u *)v76 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v78 = v76->f0x0_64;
                        v79 = v76->f0x18_64 & 0xf97fffffff;
                    }
                    v81 = *(uint64_u *)(v75 + 24) & 0xf97fffffff;
                    if ((uint8_t)(v81 == v79 ? (uint32_t)(*(uint64_u *)v75 < v78) : (uint32_t)(v81 < v79)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v75;
                        *(v256_u *)v75 = *(v256_u *)v76;
                        *(v256_u *)v76 = *(v256_u *)local_98;
                        v82 = v76->f0x18_64 & 0xf97fffffff;
                        v83 = *(uint64_u *)v77 & 0xf97fffffff;
                        if ((uint8_t)(v82 != v83 ? (uint32_t)(v82 < v83) : (uint32_t)(v76->f0x0_64 < *(uint64_u *)a1)) != 0) goto L_b117;
                    }
                    v84 = v32 - v74;
                    v85 = v32 + v74;
                    v86 = -v73;
                    goto L_b14;
                }
                if (v40 != (uint64_t)sub_145eb72c0) {
                    if (v40 != (uint64_t)sub_1456aa2e0) {
                        if ((uint8_t)((fn_t)v40)(v76, a1)   != 0) {
                            v87 = (void *)local_a0;
                            *(v256_u *)local_98 = *(v256_u *)v76;
                            *(v256_u *)v76 = *(v256_u *)v87;
                            *(v256_u *)v87 = *(v256_u *)local_98;
                        }
                        v40 = local_a8;
                        v88 = ((fn_t)v40)(v75, v76);
                        a2 = *(ptr_u *)&local_98[40];
                        a1 = (void *)local_a0;
                        if ((uint8_t)v88 == 0) {
                            v84 = v32 - v74;
                            v85 = v32 + v74;
                            v86 = -v73;
                            goto L_b24;
                        }
                    } else {
                        v89 = v76->f0x18_64;
                        v90 = v76->f0x0_64;
                        *(ptr_u *)&local_98[48] = v76;
                        v91 = *(uint64_u *)(a1 + 24);
                        v92 = v89 & 0x8000000000;
                        v93 = (v92 >> 3) | ((v92 >> 2) | (v92 >> 1));
                        v94 = v93 & 0x5000000000;
                        v95 = v93 ^ 0xf87fffffff;
                        v96 = (v95 & v91) | (v94 - (v93 & v91));
                        v97 = (v95 & v89) | (v94 - (v93 & v89));
                        if ((uint8_t)(v96 != v97 ? (uint32_t)(v96 < v97) : (uint32_t)(*(uint64_u *)a1 < v90)) != 0) {
                            v98 = *(ptr_u *)&local_98[48];
                            *(v256_u *)local_98 = *(v256_u *)v98;
                            *(v256_u *)v98 = *(v256_u *)a1;
                            *(v256_u *)a1 = *(v256_u *)local_98;
                            v89 = v98->f0x18_64;
                            v90 = v98->f0x0_64;
                        }
                        v99 = *(uint64_u *)(v75 + 24);
                        v100 = v99 & 0x8000000000;
                        v101 = (v100 >> 3) | ((v100 >> 2) | (v100 >> 1));
                        v102 = v101 & 0x5000000000;
                        v103 = v101 ^ 0xf87fffffff;
                        v104 = (v99 & v103) | (v102 - (v101 & v99));
                        v76 = *(ptr_u *)&local_98[48];
                        v105 = (v103 & v89) | (v102 - (v101 & v89));
                        if ((uint8_t)(v105 != v104 ? (uint32_t)(v105 < v104) : (uint32_t)(v90 < *(uint64_u *)v75)) == 0) {
                            v84 = v32 - v74;
                            v85 = v32 + v74;
                            v86 = -v73;
                            goto L_b24;
                        }
                    }
                    *(v256_u *)local_98 = *(v256_u *)v75;
                    *(v256_u *)v75 = *(v256_u *)v76;
                    *(v256_u *)v76 = *(v256_u *)local_98;
                    v106 = ((fn_t)local_a8)(v76, a1, v40);
                    v40 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v106 == 0) {
                        v84 = v32 - v74;
                        v85 = v32 + v74;
                        v86 = -v73;
                        goto L_b24;
                    }
                } else {
                    v107 = a1 + 24;
                    v108 = v76->f0x0_64;
                    v109 = v76->f0x18_64 & 0xf87fffffff;
                    v110 = *(uint64_u *)v107 & 0xf87fffffff;
                    if ((uint8_t)(v109 != v110 ? (uint32_t)(v109 < v110) : (uint32_t)(v108 < *(uint64_u *)a1)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v76;
                        *(v256_u *)v76 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v108 = v76->f0x0_64;
                        v109 = v76->f0x18_64 & 0xf87fffffff;
                    }
                    v111 = *(uint64_u *)(v75 + 24) & 0xf87fffffff;
                    if ((uint8_t)(v111 == v109 ? (uint32_t)(*(uint64_u *)v75 < v108) : (uint32_t)(v111 < v109)) == 0) {
                        v84 = v32 - v74;
                        v85 = v32 + v74;
                        v86 = -v73;
                        goto L_b24;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v75;
                    *(v256_u *)v75 = *(v256_u *)v76;
                    *(v256_u *)v76 = *(v256_u *)local_98;
                    v112 = v76->f0x18_64 & 0xf87fffffff;
                    v113 = *(uint64_u *)v107 & 0xf87fffffff;
                    if ((uint8_t)(v112 != v113 ? (uint32_t)(v112 < v113) : (uint32_t)(v76->f0x0_64 < *(uint64_u *)a1)) == 0) {
                        v84 = v32 - v74;
                        v85 = v32 + v74;
                        v86 = -v73;
                        goto L_b24;
                    }
                }
            L_b117:
                v85 = v32 + v74;
                v86 = -v73;
                v84 = v32 - v74;
                *(v256_u *)local_98 = *(v256_u *)v76;
                *(v256_u *)v76 = *(v256_u *)a1;
                *(v256_u *)a1 = *(v256_u *)local_98;
                if (v40 != (uint64_t)sub_145eb7290) goto L_b24;
            L_b14:
                v114 = v32 + 24;
                v115 = *(uint64_u *)v32;
                v116 = *(uint64_u *)v114 & 0xf97fffffff;
                v117 = v84->f0x18_64 & 0xf97fffffff;
                if ((uint8_t)(v116 != v117 ? (uint32_t)(v116 < v117) : (uint32_t)(v115 < v84->f0x0_64)) != 0) {
                    *(v256_u *)local_98 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)v84;
                    *(v256_u *)v84 = *(v256_u *)local_98;
                    v115 = *(uint64_u *)v32;
                    v116 = *(uint64_u *)v114 & 0xf97fffffff;
                }
                v118 = *(uint64_u *)(v32 + v74 + 24) & 0xf97fffffff;
                if ((uint8_t)(v118 != v116 ? (uint32_t)(v118 < v116) : (uint32_t)(*(uint64_u *)v85 < v115)) != 0) {
                    *(v256_u *)local_98 = *(v256_u *)v85;
                    *(v256_u *)v85 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v119 = *(uint64_u *)v114 & 0xf97fffffff;
                    v120 = v84->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v119 != v120 ? (uint32_t)(v119 < v120) : (uint32_t)(*(uint64_u *)v32 < v84->f0x0_64)) != 0) goto L_b18;
                }
                v121 = *(ptr_u *)&local_98[56];
                v122 = v121 + (v86 << 5);
                v123 = v121 - (*(uint64_u *)&local_98[64] << 5);
                goto L_b41;
            L_b24:
                *(ptr_u *)&local_98[48] = v76;
                if (v40 != (uint64_t)sub_145eb72c0) {
                    if (v40 != (uint64_t)sub_1456aa2e0) {
                        if ((uint8_t)((fn_t)v40)(v32, v84)   != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v32;
                            *(v256_u *)v32 = *(v256_u *)v84;
                            *(v256_u *)v84 = *(v256_u *)local_98;
                        }
                        v40 = local_a8;
                        v124 = (uint8_t)((fn_t)v40)(v85, v32)   == 0;
                        a2 = *(ptr_u *)&local_98[40];
                        a1 = (void *)local_a0;
                    } else {
                        v125 = v32 + 24;
                        v126 = *(uint64_u *)v125;
                        v127 = v84->f0x18_64;
                        v128 = *(uint64_u *)v32;
                        v129 = v126 & 0x8000000000;
                        v130 = (v129 >> 3) | ((v129 >> 2) | (v129 >> 1));
                        v131 = v130 & 0x5000000000;
                        v132 = v130 ^ 0xf87fffffff;
                        v133 = (v132 & v127) | (v131 - (v130 & v127));
                        v134 = (v132 & v126) | (v131 - (v130 & v126));
                        if ((uint8_t)(v133 != v134 ? (uint32_t)(v133 < v134) : (uint32_t)(v84->f0x0_64 < v128)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v32;
                            *(v256_u *)v32 = *(v256_u *)v84;
                            *(v256_u *)v84 = *(v256_u *)local_98;
                            v126 = *(uint64_u *)v125;
                            v128 = *(uint64_u *)v32;
                        }
                        v135 = *(uint64_u *)(v32 + v74 + 24);
                        v136 = v135 & 0x8000000000;
                        v137 = (v136 >> 3) | ((v136 >> 2) | (v136 >> 1));
                        v138 = v137 & 0x5000000000;
                        v139 = v137 ^ 0xf87fffffff;
                        v140 = (v135 & v139) | (v138 - (v137 & v135));
                        v141 = (v139 & v126) | (v138 - (v137 & v126));
                        v124 = (uint8_t)(v141 != v140 ? (uint32_t)(v141 < v140) : (uint32_t)(v128 < *(uint64_u *)v85)) == 0;
                    }
                    if (v124) {
                        v121 = *(ptr_u *)&local_98[56];
                        v122 = v121 + (v86 << 5);
                        v123 = v121 - (*(uint64_u *)&local_98[64] << 5);
                        v76 = *(ptr_u *)&local_98[48];
                        goto L_b29;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v85;
                    *(v256_u *)v85 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v142 = (uint8_t)((fn_t)local_a8)(v32, v84, v40);
                    v40 = local_a8;
                    a1 = (void *)local_a0;
                } else {
                    v143 = v32 + 24;
                    v144 = *(uint64_u *)v32;
                    v145 = *(uint64_u *)v143 & 0xf87fffffff;
                    v146 = v84->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v145 != v146 ? (uint32_t)(v145 < v146) : (uint32_t)(v144 < v84->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v84;
                        *(v256_u *)v84 = *(v256_u *)local_98;
                        v144 = *(uint64_u *)v32;
                        v145 = *(uint64_u *)v143 & 0xf87fffffff;
                    }
                    v147 = *(uint64_u *)(v32 + v74 + 24) & 0xf87fffffff;
                    if ((uint8_t)(v147 != v145 ? (uint32_t)(v147 < v145) : (uint32_t)(*(uint64_u *)v85 < v144)) == 0) {
                        v121 = *(ptr_u *)&local_98[56];
                        v122 = v121 + (v86 << 5);
                        v123 = v121 - (*(uint64_u *)&local_98[64] << 5);
                        v76 = *(ptr_u *)&local_98[48];
                        goto L_b29;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v85;
                    *(v256_u *)v85 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v148 = *(uint64_u *)v143 & 0xf87fffffff;
                    v149 = v84->f0x18_64 & 0xf87fffffff;
                    v142 = v148 != v149 ? (uint32_t)(v148 < v149) : (uint32_t)(*(uint64_u *)v32 < v84->f0x0_64);
                }
                if (v142 == 0) {
                    v121 = *(ptr_u *)&local_98[56];
                    v122 = v121 + (v86 << 5);
                    v123 = v121 - (*(uint64_u *)&local_98[64] << 5);
                    v76 = *(ptr_u *)&local_98[48];
                    goto L_b29;
                }
                v76 = *(ptr_u *)&local_98[48];
            L_b18:
                v121 = *(ptr_u *)&local_98[56];
                v122 = v121 + (v86 << 5);
                v123 = v121 - (*(uint64_u *)&local_98[64] << 5);
                *(v256_u *)local_98 = *(v256_u *)v32;
                *(v256_u *)v32 = *(v256_u *)v84;
                *(v256_u *)v84 = *(v256_u *)local_98;
                if (v40 == (uint64_t)sub_145eb7290) {
                L_b41:
                    v150 = v122->f0x0_64;
                    v151 = v122->f0x18_64 & 0xf97fffffff;
                    v152 = v123->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v151 != v152 ? (uint32_t)(v151 < v152) : (uint32_t)(v150 < v123->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v122;
                        *(v256_u *)v122 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)local_98;
                        v150 = v122->f0x0_64;
                        v151 = v122->f0x18_64 & 0xf97fffffff;
                    }
                    v153 = *(uint64_u *)(a2 - 8) & 0xf97fffffff;
                    if ((uint8_t)(v153 == v151 ? (uint32_t)(*(uint64_u *)(a2 - 32) < v150) : (uint32_t)(v153 < v151)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v121;
                        *(v256_u *)v121 = *(v256_u *)v122;
                        *(v256_u *)v122 = *(v256_u *)local_98;
                        v154 = v122->f0x18_64 & 0xf97fffffff;
                        v155 = v123->f0x18_64 & 0xf97fffffff;
                        if ((uint8_t)(v154 != v155 ? (uint32_t)(v154 < v155) : (uint32_t)(v122->f0x0_64 < v123->f0x0_64)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v122;
                            *(v256_u *)v122 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)local_98;
                        }
                    }
                    v156 = v32 + 24;
                    v37 = *(uint64_u *)v32;
                    v157 = *(uint64_u *)v156 & 0xf97fffffff;
                    v158 = v76->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v157 != v158 ? (uint32_t)(v157 < v158) : (uint32_t)(v37 < v76->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v76;
                        *(v256_u *)v76 = *(v256_u *)local_98;
                        v37 = *(uint64_u *)v32;
                        v157 = *(uint64_u *)v156 & 0xf97fffffff;
                    }
                    v159 = v122->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v159 == v157 ? (uint32_t)(v122->f0x0_64 < v37) : (uint32_t)(v159 < v157)) == 0) goto L_b52;
                    *(v256_u *)local_98 = *(v256_u *)v122;
                    *(v256_u *)v122 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v37 = *(uint64_u *)v32;
                    v160 = *(uint64_u *)v156 & 0xf97fffffff;
                    v161 = v76->f0x18_64 & 0xf97fffffff;
                    if ((uint8_t)(v160 != v161 ? (uint32_t)(v160 < v161) : (uint32_t)(v37 < v76->f0x0_64)) == 0) goto L_b52;
                    goto L_b49;
                }
            L_b29:
                if (v40 != (uint64_t)sub_145eb72c0) {
                    *(ptr_u *)&local_98[48] = v76;
                    if (v40 != (uint64_t)sub_1456aa2e0) {
                        if ((uint8_t)((fn_t)local_a8)(v122, v123, v40)   != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v122;
                            *(v256_u *)v122 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)local_98;
                        }
                        v162 = ((fn_t)local_a8)(*(uint64_u *)&local_98[56], v122);
                        a2 = *(ptr_u *)&local_98[40];
                        if ((uint8_t)v162 == 0) goto L_b245;
                        v163 = 0x5000000000;
                    } else {
                        v164 = v122->f0x18_64;
                        v165 = v123->f0x18_64;
                        v166 = v122->f0x0_64;
                        v167 = v164 & 0x8000000000;
                        v168 = (v167 >> 3) | ((v167 >> 2) | (v167 >> 1));
                        v169 = v168 & 0x5000000000;
                        v170 = v168 ^ 0xf87fffffff;
                        v171 = (v170 & v165) | (v169 - (v168 & v165));
                        v172 = (v170 & v164) | (v169 - (v168 & v164));
                        if ((uint8_t)(v171 != v172 ? (uint32_t)(v171 < v172) : (uint32_t)(v123->f0x0_64 < v166)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v122;
                            *(v256_u *)v122 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)local_98;
                            v164 = v122->f0x18_64;
                            v166 = v122->f0x0_64;
                        }
                        v173 = *(uint64_u *)(a2 - 8);
                        v174 = v173 & 0x8000000000;
                        v175 = (v174 >> 3) | ((v174 >> 2) | (v174 >> 1));
                        v176 = v175 ^ 0xf87fffffff;
                        v177 = v175 & 0x5000000000;
                        v178 = (v176 & v164) | (v177 - (v175 & v164));
                        v179 = (v173 & v176) | (v177 - (v175 & v173));
                        if ((uint8_t)(v178 != v179 ? (uint32_t)(v178 < v179) : (uint32_t)(v166 < *(uint64_u *)(a2 - 32))) == 0) {
                            v163 = 0x5000000000;
                            goto L_b151;
                        }
                        v163 = 0x5000000000;
                    }
                    v180 = *(ptr_u *)&local_98[56];
                    v181 = local_a8;
                    *(v256_u *)local_98 = *(v256_u *)v180;
                    *(v256_u *)v180 = *(v256_u *)v122;
                    *(v256_u *)v122 = *(v256_u *)local_98;
                    if ((uint8_t)((fn_t)v181)(v122, v123)   != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v122;
                        *(v256_u *)v122 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)local_98;
                    }
                    if (v181 == (uint64_t)sub_1456aa2e0) {
                    L_b151:
                        v182 = v32 + 24;
                        v183 = *(uint64_u *)v182;
                        v184 = *(ptr_u *)&local_98[48];
                        v185 = *(uint64_u *)v32;
                        v186 = v184->f0x18_64;
                        v187 = v183 & 0x8000000000;
                        v188 = (v187 >> 3) | ((v187 >> 2) | (v187 >> 1));
                        v189 = v188 & v163;
                        v190 = v188 ^ 0xf87fffffff;
                        v191 = (v190 & v186) | (v189 - (v188 & v186));
                        v192 = (v190 & v183) | (v189 - (v188 & v183));
                        if ((uint8_t)(v191 != v192 ? (uint32_t)(v191 < v192) : (uint32_t)(v184->f0x0_64 < v185)) != 0) {
                            *(v256_u *)local_98 = *(v256_u *)v32;
                            *(v256_u *)v32 = *(v256_u *)v184;
                            *(v256_u *)v184 = *(v256_u *)local_98;
                            v183 = *(uint64_u *)v182;
                            v185 = *(uint64_u *)v32;
                        }
                        v193 = v122->f0x18_64;
                        v194 = v193 & 0x8000000000;
                        v195 = (v194 >> 3) | ((v194 >> 2) | (v194 >> 1));
                        v196 = v195 ^ 0xf87fffffff;
                        v197 = v195 & v163;
                        v198 = (v196 & v183) | (v197 - (v195 & v183));
                        v199 = (v193 & v196) | (v197 - (v195 & v193));
                        v40 = local_a8;
                        if ((uint8_t)(v198 != v199 ? (uint32_t)(v198 < v199) : (uint32_t)(v185 < v122->f0x0_64)) != 0) goto L_b154;
                        a1 = (void *)local_a0;
                        goto L_b156;
                    }
                L_b245:
                    v40 = local_a8;
                    if ((uint8_t)((fn_t)v40)(v32, *(uint64_u *)&local_98[48])   != 0) {
                        v200 = *(ptr_u *)&local_98[48];
                        *(v256_u *)local_98 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v200;
                        *(v256_u *)v200 = *(v256_u *)local_98;
                    }
                    if ((uint8_t)((fn_t)v40)(v122, v32)   == 0) {
                        v2 = v32;
                        goto L_b248;
                    }
                L_b154:
                    v76 = *(ptr_u *)&local_98[48];
                    *(v256_u *)local_98 = *(v256_u *)v122;
                    *(v256_u *)v122 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v201 = ((fn_t)local_a8)(v32, v76, v40);
                    v40 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v201 == 0) goto L_b155;
                } else {
                    v202 = v122->f0x0_64;
                    v203 = v122->f0x18_64 & 0xf87fffffff;
                    v204 = v123->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v203 != v204 ? (uint32_t)(v203 < v204) : (uint32_t)(v202 < v123->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v122;
                        *(v256_u *)v122 = *(v256_u *)v123;
                        *(v256_u *)v123 = *(v256_u *)local_98;
                        v202 = v122->f0x0_64;
                        v203 = v122->f0x18_64 & 0xf87fffffff;
                    }
                    v205 = *(uint64_u *)(a2 - 8) & 0xf87fffffff;
                    if ((uint8_t)(v205 == v203 ? (uint32_t)(*(uint64_u *)(a2 - 32) < v202) : (uint32_t)(v205 < v203)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v121;
                        *(v256_u *)v121 = *(v256_u *)v122;
                        *(v256_u *)v122 = *(v256_u *)local_98;
                        v206 = v122->f0x18_64 & 0xf87fffffff;
                        v207 = v123->f0x18_64 & 0xf87fffffff;
                        if ((uint8_t)(v206 != v207 ? (uint32_t)(v206 < v207) : (uint32_t)(v122->f0x0_64 < v123->f0x0_64)) == 1) {
                            *(v256_u *)local_98 = *(v256_u *)v122;
                            *(v256_u *)v122 = *(v256_u *)v123;
                            *(v256_u *)v123 = *(v256_u *)local_98;
                        }
                    }
                    v208 = v32 + 24;
                    v67 = *(uint64_u *)v32;
                    v209 = *(uint64_u *)v208 & 0xf87fffffff;
                    v210 = v76->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v209 != v210 ? (uint32_t)(v209 < v210) : (uint32_t)(v67 < v76->f0x0_64)) != 0) {
                        *(v256_u *)local_98 = *(v256_u *)v32;
                        *(v256_u *)v32 = *(v256_u *)v76;
                        *(v256_u *)v76 = *(v256_u *)local_98;
                        v67 = *(uint64_u *)v32;
                        v209 = *(uint64_u *)v208 & 0xf87fffffff;
                    }
                    v211 = v122->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v211 == v209 ? (uint32_t)(v122->f0x0_64 < v67) : (uint32_t)(v211 < v209)) == 0) goto L_b36;
                    *(v256_u *)local_98 = *(v256_u *)v122;
                    *(v256_u *)v122 = *(v256_u *)v32;
                    *(v256_u *)v32 = *(v256_u *)local_98;
                    v67 = *(uint64_u *)v32;
                    v212 = *(uint64_u *)v208 & 0xf87fffffff;
                    v213 = v76->f0x18_64 & 0xf87fffffff;
                    if ((uint8_t)(v212 != v213 ? (uint32_t)(v212 < v213) : (uint32_t)(v67 < v76->f0x0_64)) != 1) goto L_b36;
                }
            L_b49:
                *(v256_u *)local_98 = *(v256_u *)v32;
                *(v256_u *)v32 = *(v256_u *)v76;
                *(v256_u *)v76 = *(v256_u *)local_98;
            }
            if (v40 == (uint64_t)sub_145eb7290) {
                v37 = *(uint64_u *)v32;
                goto L_b52;
            }
            if (v40 == (uint64_t)sub_145eb72c0) {
                v67 = *(uint64_u *)v32;
            L_b36:
                v2 = v32;
                for (;;) {
                    v214 = v2 - 32;
                    v215 = *(uint64_u *)v214;
                    v216 = *(uint64_u *)(v2 - 8) & 0xf87fffffff;
                    v217 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                    if ((uint8_t)(v216 != v217 ? (uint32_t)(v216 < v217) : (uint32_t)(v215 < v67)) != 0 || (uint8_t)(v217 == v216 ? (uint32_t)(v67 < v215) : (uint32_t)(v217 < v216)) != 0) goto L_b55;
                    if ((uint64_t)v214 <= (uint64_t)a1) {
                        v2 = v214;
                        goto L_b55;
                    }
                    v2 = v214;
                    v67 = v215;
                }
            }
        L_b155:
            if (v40 != (uint64_t)sub_1456aa2e0) {
                v2 = v32;
            } else {
            L_b156:
                v2 = v32;
                for (;;) {
                    v218 = *(uint64_u *)(v2 - 8);
                    v219 = *(uint64_u *)(v2 + 24);
                    v220 = v218 & 0x8000000000;
                    v221 = (v220 >> 3) | ((v220 >> 2) | (v220 >> 1));
                    v222 = v221 & 0x5000000000;
                    v223 = v221 ^ 0xf87fffffff;
                    v224 = (v223 & v219) | (v222 - (v221 & v219));
                    v225 = (v218 & v223) | (v222 - (v221 & v218));
                    v226 = v2 - 32;
                    v227 = v224 != v225 ? (uint32_t)(v224 < v225) : (uint32_t)(*(uint64_u *)v2 < *(uint64_u *)v226);
                    if ((uint8_t)v227 != 0) goto L_b55;
                    v228 = ((fn_t)local_a8)(v2, v226, v40, v227);
                    v40 = local_a8;
                    a1 = (void *)local_a0;
                    if ((uint8_t)v228 != 0) goto L_b55;
                    if ((uint64_t)v226 <= (uint64_t)a1) {
                        v2 = v226;
                        goto L_b55;
                    }
                    v2 = v226;
                }
            }
            for (;;) {
            L_b248:
                v229 = v2 - 32;
                if ((uint8_t)((fn_t)v40)(v229, v2)   != 0) {
                    a1 = (void *)local_a0;
                    goto L_b55;
                }
                v230 = ((fn_t)v40)(v2, v229);
                a1 = (void *)local_a0;
                if ((uint8_t)v230 != 0) goto L_b55;
                if ((uint64_t)v229 <= (uint64_t)a1) {
                    v2 = v229;
                    goto L_b55;
                }
                v2 = v229;
            }
        L_b52:
            v2 = v32;
            for (;;) {
                v231 = v2 - 32;
                v232 = *(uint64_u *)v231;
                v233 = *(uint64_u *)(v2 - 8) & 0xf97fffffff;
                v234 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                if ((uint8_t)(v233 != v234 ? (uint32_t)(v233 < v234) : (uint32_t)(v232 < v37)) != 0 || (uint8_t)(v234 == v233 ? (uint32_t)(v37 < v232) : (uint32_t)(v234 < v233)) != 0) break;
                if ((uint64_t)v231 <= (uint64_t)a1) {
                    v2 = v231;
                    break;
                }
                v2 = v231;
                v37 = v232;
            }
        L_b55:
            v235 = (uint64_t)v32 + 32;
            if (v235 < (uint64_t)a2) {
                if (v40 != (uint64_t)sub_145eb7290) {
                    if (v40 != (uint64_t)sub_145eb72c0) {
                        if (v40 != (uint64_t)sub_1456aa2e0) {
                            for (;;) {
                                if ((uint8_t)((fn_t)v40)(v235, v2)   != 0) break;
                                if ((uint8_t)((fn_t)local_a8)(v2, v235)   != 0) break;
                                a2 = *(ptr_u *)&local_98[40];
                                a1 = (void *)local_a0;
                                v40 = local_a8;
                                v235 = v235 + 32;
                                if (v235 >= (uint64_t)a2) goto L_b66;
                            }
                            a2 = *(ptr_u *)&local_98[40];
                            v40 = local_a8;
                            a1 = (void *)local_a0;
                        } else {
                            v236 = *(uint64_u *)v2;
                            v237 = *(uint64_u *)(v2 + 24);
                            for (;;) {
                                v238 = *(uint64_u *)(v235 + 24);
                                v239 = *(uint64_u *)v235;
                                v240 = v238 & 0x8000000000;
                                v241 = (v240 >> 3) | ((v240 >> 2) | (v240 >> 1));
                                v242 = v241 & 0x5000000000;
                                v243 = v241 ^ 0xf87fffffff;
                                v244 = (v243 & v237) | (v242 - (v241 & v237));
                                v245 = (v243 & v238) | (v242 - (v241 & v238));
                                if ((uint8_t)(v244 != v245 ? (uint32_t)(v244 < v245) : (uint32_t)(v236 < v239)) != 0) break;
                                v246 = v237 & 0x8000000000;
                                v247 = (v246 >> 3) | ((v246 >> 2) | (v246 >> 1));
                                v248 = v247 & 0x5000000000;
                                v249 = v247 ^ 0xf87fffffff;
                                v250 = (v249 & v238) | (v248 - (v247 & v238));
                                v251 = (v249 & v237) | (v248 - (v247 & v237));
                                if ((uint8_t)(v250 != v251 ? (uint32_t)(v250 < v251) : (uint32_t)(v239 < v236)) != 0) goto L_b66;
                                v235 = v235 + 32;
                                if (v235 >= (uint64_t)a2) goto L_b66;
                            }
                        }
                    } else {
                        v252 = *(uint64_u *)v2;
                        v253 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                        for (;;) {
                            v254 = *(uint64_u *)v235;
                            v255 = *(uint64_u *)(v235 + 24) & 0xf87fffffff;
                            v256 = v255 == v253;
                            if ((uint8_t)(v256 ? (uint32_t)(v254 < v252) : (uint32_t)(v255 < v253)) != 0) break;
                            if ((uint8_t)(v256 ? (uint32_t)(v252 < v254) : (uint32_t)(v253 < v255)) != 0) break;
                            v235 = v235 + 32;
                            if (v235 >= (uint64_t)a2) break;
                        }
                    }
                } else {
                    v257 = *(uint64_u *)v2;
                    v258 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                    for (;;) {
                        v259 = *(uint64_u *)v235;
                        v260 = *(uint64_u *)(v235 + 24) & 0xf97fffffff;
                        v261 = v260 == v258;
                        if ((uint8_t)(v261 ? (uint32_t)(v259 < v257) : (uint32_t)(v260 < v258)) != 0) break;
                        if ((uint8_t)(v261 ? (uint32_t)(v257 < v259) : (uint32_t)(v258 < v260)) != 0) break;
                        v235 = v235 + 32;
                        if (v235 >= (uint64_t)a2) break;
                    }
                }
            }
        L_b66:
            v262 = (void *)v235;
            v263 = v2;
            for (;;) {
                if (v235 < (uint64_t)a2) {
                    if (v40 != (uint64_t)sub_145eb7290) {
                        do {
                            if (v40 != (uint64_t)sub_145eb72c0) {
                                if (v40 != (uint64_t)sub_1456aa2e0) {
                                    if ((uint8_t)((fn_t)v40)(v2, v235)   != 0) {
                                        a2 = *(ptr_u *)&local_98[40];
                                        v40 = local_a8;
                                        a1 = (void *)local_a0;
                                        goto continue_b93;
                                    }
                                    v40 = local_a8;
                                    if ((uint8_t)((fn_t)v40)(v235, v2)   != 0) {
                                        a1 = (void *)local_a0;
                                        a2 = *(ptr_u *)&local_98[40];
                                        break;
                                    }
                                } else {
                                    v264 = *(uint64_u *)(v2 + 24);
                                    v265 = *(uint64_u *)(v235 + 24);
                                    v266 = *(uint64_u *)v2;
                                    v267 = *(uint64_u *)v235;
                                    v268 = v264 & 0x8000000000;
                                    v269 = (v268 >> 3) | ((v268 >> 2) | (v268 >> 1));
                                    v270 = v269 & 0x5000000000;
                                    v271 = v269 ^ 0xf87fffffff;
                                    v272 = (v271 & v265) | (v270 - (v269 & v265));
                                    v273 = (v271 & v264) | (v270 - (v269 & v264));
                                    if ((uint8_t)(v272 != v273 ? (uint32_t)(v272 < v273) : (uint32_t)(v267 < v266)) != 0) goto continue_b93;
                                    v274 = v265 & 0x8000000000;
                                    v275 = (v274 >> 3) | ((v274 >> 2) | (v274 >> 1));
                                    v276 = v275 & 0x5000000000;
                                    v277 = v275 ^ 0xf87fffffff;
                                    v278 = (v265 & v277) | (v276 - (v275 & v265));
                                    v279 = (v277 & v264) | (v276 - (v275 & v264));
                                    if ((uint8_t)(v279 != v278 ? (uint32_t)(v279 < v278) : (uint32_t)(v266 < v267)) != 0) break;
                                }
                            } else {
                                v280 = *(uint64_u *)v235;
                                v281 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                                v282 = *(uint64_u *)(v235 + 24) & 0xf87fffffff;
                                v283 = *(uint64_u *)v2;
                                if ((uint8_t)(v281 != v282 ? (uint32_t)(v281 < v282) : (uint32_t)(v283 < v280)) != 0) goto continue_b93;
                                if ((uint8_t)(v282 == v281 ? (uint32_t)(v280 < v283) : (uint32_t)(v282 < v281)) != 0) break;
                            }
                            if (v235 == (uint64_t)v262) {
                                v262 = v262 + 32;
                                a2 = *(ptr_u *)&local_98[40];
                                v40 = local_a8;
                                a1 = (void *)local_a0;
                            } else {
                                *(v256_u *)local_98 = *(v256_u *)v262;
                                *(v256_u *)v262 = *(v256_u *)v235;
                                *(v256_u *)v235 = *(v256_u *)local_98;
                                v262 = v262 + 32;
                                a2 = *(ptr_u *)&local_98[40];
                                v40 = local_a8;
                                a1 = (void *)local_a0;
                            }
                        continue_b93:
                            v235 = v235 + 32;
                        } while (v235 < (uint64_t)a2);
                    } else {
                        for (;;) {
                            v284 = *(uint64_u *)v2;
                            v285 = *(uint64_u *)v235;
                            v286 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                            v287 = *(uint64_u *)(v235 + 24) & 0xf97fffffff;
                            if ((uint8_t)(v286 != v287 ? (uint32_t)(v286 < v287) : (uint32_t)(v284 < v285)) != 0) goto continue_b71;
                            if ((uint8_t)(v287 == v286 ? (uint32_t)(v285 < v284) : (uint32_t)(v287 < v286)) != 0) break;
                            if (v235 != (uint64_t)v262) {
                                *(v256_u *)local_98 = *(v256_u *)v262;
                                *(v256_u *)v262 = *(v256_u *)v235;
                                *(v256_u *)v235 = *(v256_u *)local_98;
                            }
                            a2 = *(ptr_u *)&local_98[40];
                            v262 = v262 + 32;
                            a1 = (void *)local_a0;
                            v40 = local_a8;
                        continue_b71:
                            v235 = v235 + 32;
                            if (v235 >= (uint64_t)a2) break;
                        }
                    }
                }
                if ((uint64_t)v263 <= (uint64_t)a1) {
                    v288 = v263;
                } else {
                    v288 = v263 - 32;
                    for (;;) {
                        v289 = v288 + 32;
                        if (v40 != (uint64_t)sub_145eb7290) {
                            if (v40 != (uint64_t)sub_145eb72c0) {
                                if (v40 != (uint64_t)sub_1456aa2e0) {
                                    if ((uint8_t)((fn_t)local_a8)(v288, v2, v40)   != 0) {
                                        a2 = *(ptr_u *)&local_98[40];
                                        a1 = (void *)local_a0;
                                        v40 = local_a8;
                                        goto continue_b78;
                                    }
                                    v290 = ((fn_t)local_a8)(v2, v288);
                                    a2 = *(ptr_u *)&local_98[40];
                                    if ((uint8_t)v290 == 0) goto L_b193;
                                    v288 = v289;
                                    a1 = (void *)local_a0;
                                    v40 = local_a8;
                                    goto L_b86;
                                }
                                v291 = *(uint64_u *)(v288 + 24);
                                v292 = *(uint64_u *)(v2 + 24);
                                v293 = *(uint64_u *)v288;
                                v294 = *(uint64_u *)v2;
                                v295 = v291 & 0x8000000000;
                                v296 = (v295 >> 3) | ((v295 >> 2) | (v295 >> 1));
                                v297 = v296 & 0x5000000000;
                                v298 = v296 ^ 0xf87fffffff;
                                v299 = (v298 & v292) | (v297 - (v296 & v292));
                                v300 = (v298 & v291) | (v297 - (v296 & v291));
                                if ((uint8_t)(v299 != v300 ? (uint32_t)(v299 < v300) : (uint32_t)(v294 < v293)) != 0) {
                                    a2 = *(ptr_u *)&local_98[40];
                                    a1 = (void *)local_a0;
                                    v40 = local_a8;
                                    goto continue_b78;
                                }
                                v301 = v292 & 0x8000000000;
                                v302 = (v301 >> 3) | ((v301 >> 2) | (v301 >> 1));
                                v303 = v302 & 0x5000000000;
                                v304 = v302 ^ 0xf87fffffff;
                                v305 = (v292 & v304) | (v303 - (v302 & v292));
                                v306 = (v304 & v291) | (v303 - (v302 & v291));
                                if ((uint8_t)(v306 != v305 ? (uint32_t)(v306 < v305) : (uint32_t)(v293 < v294)) == 0) goto L_b193;
                                a2 = *(ptr_u *)&local_98[40];
                                v288 = v263;
                                a1 = (void *)local_a0;
                                v40 = local_a8;
                                goto L_b86;
                            }
                            v307 = *(uint64_u *)v2;
                            v308 = *(uint64_u *)(v288 + 24) & 0xf87fffffff;
                            v309 = *(uint64_u *)(v2 + 24) & 0xf87fffffff;
                            v310 = *(uint64_u *)v288;
                            if ((uint8_t)(v308 != v309 ? (uint32_t)(v308 < v309) : (uint32_t)(v310 < v307)) != 0) {
                                a1 = (void *)local_a0;
                                v40 = local_a8;
                                goto continue_b78;
                            }
                        } else {
                            v307 = *(uint64_u *)v2;
                            v308 = *(uint64_u *)(v288 + 24) & 0xf97fffffff;
                            v309 = *(uint64_u *)(v2 + 24) & 0xf97fffffff;
                            v310 = *(uint64_u *)v288;
                            if ((uint8_t)(v308 != v309 ? (uint32_t)(v308 < v309) : (uint32_t)(v310 < v307)) != 0) goto continue_b78;
                        }
                        if ((uint8_t)(v309 == v308 ? (uint32_t)(v307 < v310) : (uint32_t)(v309 < v308)) != 0) {
                            v288 = v263;
                            a1 = (void *)local_a0;
                            v40 = local_a8;
                            goto L_b86;
                        }
                    L_b193:
                        v311 = v2 - 32;
                        if (v289 == v2) {
                            a2 = *(ptr_u *)&local_98[40];
                        } else {
                            *(v256_u *)local_98 = *(v256_u *)v311;
                            *(v256_u *)v311 = *(v256_u *)v288;
                            *(v256_u *)v288 = *(v256_u *)local_98;
                            a2 = *(ptr_u *)&local_98[40];
                        }
                        a1 = (void *)local_a0;
                        v40 = local_a8;
                        v2 = v311;
                    continue_b78:
                        if ((uint64_t)v288 > (uint64_t)a1) {
                            v288 = v288 - 32;
                            v263 = v263 - 32;
                        } else {
                            break;
                        }
                    }
                }
            L_b86:
                v312 = v235 != (uint64_t)a2;
                if (!v312 && v288 == a1) break;
                if (v288 == a1) {
                    if ((uint64_t)v262 != v235) {
                        *(v256_u *)local_98 = *(v256_u *)v2;
                        *(v256_u *)v2 = *(v256_u *)v262;
                        *(v256_u *)v262 = *(v256_u *)local_98;
                    }
                    *(v256_u *)local_98 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v235;
                    *(v256_u *)v235 = *(v256_u *)local_98;
                    v235 = v235 + 32;
                    v2 = v2 + 32;
                    v262 = v262 + 32;
                    v263 = v288;
                } else {
                    v263 = v288 - 32;
                    if (v312) {
                        *(v256_u *)local_98 = *(v256_u *)v235;
                        *(v256_u *)v235 = *(v256_u *)v263;
                        *(v256_u *)v263 = *(v256_u *)local_98;
                        v235 = v235 + 32;
                    } else {
                        v313 = v2 - 32;
                        if (v288 != v2) {
                            *(v256_u *)local_98 = *(v256_u *)v263;
                            *(v256_u *)v263 = *(v256_u *)v313;
                            *(v256_u *)v313 = *(v256_u *)local_98;
                        }
                        *(v256_u *)local_98 = *(v256_u *)v313;
                        v262 = v262 - 32;
                        *(v256_u *)v313 = *(v256_u *)v262;
                        *(v256_u *)v262 = *(v256_u *)local_98;
                        v2 = v313;
                    }
                }
            }
            v314 = *(uint64_u *)&local_98[80];
            a3 = (v314 >> 2) + (v314 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_98[72] - (uint64_t)v262)) {
                sub_1450387a0(a1, v2, a3, local_a8);
                v2 = a2;
                a1 = v262;
            } else {
                sub_1450387a0(v262, a2, a3, local_a8);
                a1 = (void *)local_a0;
                a2 = v2;
                v262 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 1025) {
                a1 = v262;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v315 = a1 + 32;
    if (v315 == a2) {
        return;
    }
    v316 = a1;
    for (;;) {
        v317 = local_a8;
        *(v256_u *)local_98 = *(v256_u *)v315;
        if (v317 != (uint64_t)sub_145eb7290) {
            if (v317 != (uint64_t)sub_145eb72c0) {
                if (local_a8 != (uint64_t)sub_1456aa2e0) {
                    if ((uint8_t)((fn_t)local_a8)(local_98, a1, v316)   != 0) {
                        sub_14503ae80(a1, v315, v316 + 64);
                        v318 = a1;
                    } else {
                        v319 = ((fn_t)local_a8)(local_98, v315 - 32, v316);
                        v320 = v315;
                        v318 = v315;
                        while ((uint8_t)v319 != 0) {
                            v318 = v320 - 32;
                            *(v256_u *)v320 = *(v256_u *)v318;
                            v319 = ((fn_t)local_a8)(local_98, v320 - 64);
                            v320 = v318;
                        }
                    }
                } else {
                    v321 = *(uint64_u *)&local_98[24];
                    v322 = *(uint64_u *)(a1 + 24);
                    v323 = *(uint64_u *)local_98;
                    v324 = v321 & 0x8000000000;
                    v325 = (v324 >> 3) | ((v324 >> 2) | (v324 >> 1));
                    v326 = v325 & 0x5000000000;
                    v327 = v325 ^ 0xf87fffffff;
                    v328 = (v327 & v322) | (v326 - (v325 & v322));
                    v329 = (v327 & v321) | (v326 - (v325 & v321));
                    if ((uint8_t)(v328 != v329 ? (uint32_t)(v328 < v329) : (uint32_t)(*(uint64_u *)a1 < v323)) != 0) {
                        sub_14503ae80(a1, v315, v316 + 64);
                        v318 = a1;
                    } else {
                        v318 = v315;
                        for (;;) {
                            v330 = *(uint64_u *)(v318 - 8);
                            v331 = v321 & 0x8000000000;
                            v332 = (v331 >> 3) | ((v331 >> 2) | (v331 >> 1));
                            v333 = v332 & 0x5000000000;
                            v334 = v332 ^ 0xf87fffffff;
                            v335 = (v321 & v334) | (v333 - (v332 & v321));
                            v336 = (v334 & v330) | (v333 - (v332 & v330));
                            v337 = v318 - 32;
                            if ((uint8_t)(v336 != v335 ? (uint32_t)(v336 < v335) : (uint32_t)(*(uint64_u *)v337 < v323)) != 1) break;
                            *(v256_u *)v318 = *(v256_u *)v337;
                            v321 = *(uint64_u *)&local_98[24];
                            v318 = v337;
                            v323 = *(uint64_u *)local_98;
                        }
                    }
                }
            } else {
                v338 = *(uint64_u *)local_98;
                v339 = *(uint64_u *)&local_98[24] & 0xf87fffffff;
                v340 = *(uint64_u *)(a1 + 24) & 0xf87fffffff;
                if ((uint8_t)(v339 == v340 ? (uint32_t)(v338 < *(uint64_u *)a1) : (uint32_t)(v339 < v340)) != 0) {
                    sub_14503ae80(a1, v315, v316 + 64);
                    v318 = a1;
                } else {
                    v341 = *(uint64_u *)(v315 - 8) & 0xf87fffffff;
                    if ((uint8_t)(v339 == v341 ? (uint32_t)(v338 < *(uint64_u *)(v315 - 32)) : (uint32_t)(v339 < v341)) != 1) {
                        v318 = v315;
                        goto continue_b265;
                    }
                    v342 = v315;
                    for (;;) {
                        v318 = v342 - 32;
                        *(v256_u *)v342 = *(v256_u *)v318;
                        v343 = *(uint64_u *)&local_98[24] & 0xf87fffffff;
                        v344 = *(uint64_u *)(v342 - 40) & 0xf87fffffff;
                        if ((uint8_t)(v343 == v344 ? (uint32_t)(*(uint64_u *)local_98 < *(uint64_u *)(v342 - 64)) : (uint32_t)(v343 < v344)) != 0) {
                            v342 = v318;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            v345 = *(uint64_u *)local_98;
            v346 = *(uint64_u *)&local_98[24] & 0xf97fffffff;
            v347 = *(uint64_u *)(a1 + 24) & 0xf97fffffff;
            if ((uint8_t)(v346 == v347 ? (uint32_t)(v345 < *(uint64_u *)a1) : (uint32_t)(v346 < v347)) != 0) {
                sub_14503ae80(a1, v315, v316 + 64);
                v318 = a1;
            } else {
                v348 = *(uint64_u *)(v315 - 8) & 0xf97fffffff;
                if ((uint8_t)(v346 == v348 ? (uint32_t)(v345 < *(uint64_u *)(v315 - 32)) : (uint32_t)(v346 < v348)) != 1) {
                    v318 = v315;
                    goto continue_b265;
                }
                v349 = v315;
                for (;;) {
                    v318 = v349 - 32;
                    *(v256_u *)v349 = *(v256_u *)v318;
                    v350 = *(uint64_u *)&local_98[24] & 0xf97fffffff;
                    v351 = *(uint64_u *)(v349 - 40) & 0xf97fffffff;
                    if ((uint8_t)(v350 == v351 ? (uint32_t)(*(uint64_u *)local_98 < *(uint64_u *)(v349 - 64)) : (uint32_t)(v350 < v351)) != 0) {
                        v349 = v318;
                    } else {
                        break;
                    }
                }
            }
        }
    continue_b265:
        v352 = v315 + 32;
        *(v256_u *)v318 = *(v256_u *)local_98;
        if (v352 == a2) {
            return;
        }
        v316 = v315;
        v315 = v352;
    }
}
