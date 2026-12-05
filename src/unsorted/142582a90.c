#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142582a90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141f8a920.h"
#include "unsorted/1425694a0.h"
#include "unsorted/14256b890.h"
#include "unsorted/14257ff60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"

void sub_142582a90(uint64_t a1, void *a2)
{
    uint64_t v1, v5, v15, v19, v31, v34, v36, v49, v54, v57, v64, v68, v78, v82, v87, v90, v91, v93, v98,
        v101, v102, v124, v129, v132, v154, v155, v156, v162, v164, v165, v166, v172, v177, v182, v187,
        v190, v212, v213, v214, v220, v222, v223, v224, v225, v226, v228, v232, v233, v236, v242, v243,
        v244, v245, v246, v266, v267, v268, v274, v276, v277, v283, v287, v288, v312, v313, v314, v320,
        v322, v323, v329, v333, v334;
    uint32_t v2, v3, v7, v8, v11, v12, v13, v14, v17, v20, v22, v23, v26, v27, v28, v29, v32, v35, v39,
        v40, v43, v44, v45, v46, v59, v60, v61, v62, v66, v70, v71, v74, v75, v76, v77, v103, v104, v105,
        v107, v108, v109, v112, v113, v116, v117, v118, v119, v120, v121, v122, v123, v125, v126, v127,
        v130, v131, v134, v137, v138, v141, v142, v143, v144, v147, v148, v149, v150, v151, v152, v153,
        v159, v160, v163, v170, v171, v176, v178, v179, v180, v181, v185, v188, v189, v192, v195, v196,
        v199, v200, v201, v202, v205, v206, v207, v208, v209, v210, v211, v217, v218, v221, v230, v231,
        v241, v247, v248, v249, v250, v251, v252, v255, v256, v259, v260, v261, v262, v263, v264, v265,
        v271, v272, v275, v281, v282, v286, v293, v295, v296, v297, v298, v301, v302, v305, v306, v307,
        v308, v309, v310, v311, v317, v318, v321, v327, v328, v332, v339, v341, v342, v343;
    void *v4, *v9, *v16, *v18, *v24, *v33, *v37, *v41, *v50, *v51, *v53, *v55, *v56, *v58, *v63, *v67,
        *v72, *v83, *v84, *v86, *v88, *v89, *v94, *v95, *v97, *v99, *v100, *v106, *v114, *v128, *v133,
        *v139, *v145, *v157, *v167, *v173, *v174, *v183, *v186, *v191, *v197, *v203, *v215, *v234, *v235,
        *v237, *v239, *v240, *v253, *v257, *v269, *v273, *v278, *v279, *v284, *v285, *v289, *v290, *v291,
        *v292, *v294, *v299, *v303, *v315, *v319, *v324, *v325, *v330, *v331, *v335, *v336, *v337, *v338,
        *v340;
    uint128_t v6, v10, v21, v25, v38, v42, v69, v73, v111, v115, v135, v136, v140, v146, v158, v169, v193,
        v194, v198, v204, v216, v229, v254, v258, v270, v280, v300, v304, v316, v326;
    bool v30, v79;
    uint16_t v47, v52, v80, v85, v92, v96;
    struct s_142582a90_33 *v48;
    struct s_142582a90_35 *v65;
    struct s_142582a90_36 *v81;
    struct s_142582a90_38 *v110;
    struct s_142582a90_41 *v161;
    struct s_142582a90_42 *v168;
    struct s_142582a90_43 *v175;
    struct s_142582a90_45 *v184;
    struct s_142582a90_47 *v219;
    struct s_142582a90_48 *v227;
    struct s_142582a90_49 *v238;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_a8 = a1;
    v1 = sub_144fc21d0(a2, 0);
    v2 = v1;
    v3 = *(uint32_u *)&g_14764a750;
    v4 = *(ptr_u *)&g_14764a758;
    if (v3 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = (uint8_t)v1 & 0x7f;
        v7 = (uint32_t)v1 >> 7;
        for (;;) {
            v8 = v7 & (v3 - 1);
            v9 = v4 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) == (uint32_t)v1) {
                        v5 = v13 | (v8 << 4);
                        goto L_b10;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v5 = 0xffffffff;
    }
L_b10:
    v15 = (uint64_t)v4 + (uint64_t)((uint32_t)v5 >> 4) * 400 + (uint64_t)((uint32_t)v5 & 0xf) * 24;
    v16 = (void *)(v15 + 16);
    v17 = *(uint32_u *)&g_14764a760;
    v18 = *(ptr_u *)&g_14764a768;
    v19 = (uint32_t)v5 != -1 ? (uint64_t)v16 : 0;
    if (v17 == 0) {
        v20 = 0xffffffff;
    } else {
        v21 = (uint8_t)v1 & 0x7f;
        v22 = (uint32_t)v1 >> 7;
        for (;;) {
            v23 = v22 & (v17 - 1);
            v24 = v18 + (uint64_t)v23 * 400;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = (uint16_t)v26;
                do {
                    v28 = ctz32(v27);
                    if (*(uint32_u *)(v24 + 16 + (uint64_t)v28 * 24) == (uint32_t)v1) {
                        v20 = v28 | (v23 << 4);
                        goto break_b19;
                    }
                    v29 = (v27 - 1) & v27;
                    v27 = v29;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                v20 = 0xffffffff;
                break;
            }
            v22 = v23 + 1;
        }
    }
break_b19:
    *(uint64_u *)local_78 = v5;
    local_9c = v1;
    *(uint32_u *)local_90 = v20;
    local_80 = v19;
    v30 = v20 == -1;
    v31 = v30 ? 0 : (uint64_t)v18 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 16;
    local_68 = v31;
    local_70 = v30 ? 0 : v31 + 8;
    if ((uint32_t)v5 != -1) {
        v32 = *(uint32_u *)(v19 + 8);
        v33 = *(ptr_u *)(v15 + 32);
        if (v32 == 0) {
            v34 = 0;
        } else {
            v34 = 0;
            while (*(uint64_u *)(v33 + (v34 << 3)) == 0) {
                v34 = v34 + 1;
                if (v32 == v34) goto L_b48;
            }
        }
        if ((uint32_t)v34 != v32) {
            for (;;) {
                v35 = *(uint32_u *)local_a8;
                if (v35 != 0) {
                    v36 = *(uint64_u *)(v33 + ((uint64_t)(uint32_t)v34 << 3));
                    v37 = *(ptr_u *)(local_a8 + 8);
                    v38 = (uint8_t)v36 & 0x7f;
                    v39 = (uint32_t)v36 >> 7;
                    for (;;) {
                        v40 = v39 & (v35 - 1);
                        v41 = v37 + (uint64_t)v40 * 656;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v43 != 0) {
                            v44 = (uint16_t)v43;
                            do {
                                v45 = ctz32(v44);
                                if (*(uint64_u *)(v41 + 16 + (uint64_t)v45 * 40) != v36) goto continue_142582ce1;
                                v46 = (v40 << 4) | v45;
                                if (v46 == -1) goto break_b44;
                                v47 = *(uint16_u *)(v37 + (uint64_t)(v46 >> 4) * 656 + (uint64_t)(v45 & 0xf) * 40 + 52);
                                if (v47 == 0xffff) goto break_b44;
                                v48 = (struct s_142582a90_33 *)local_a8;
                                v49 = (uint32_t)v47 << 4;
                                local_b0 = v49;
                                v50 = (void *)v48->f0x58_64;
                                v51 = v50 + v49;
                                v52 = *(uint16_u *)(v51 + 10);
                                v53 = *(ptr_u *)v51;
                                if (v52 != 0) {
                                    v54 = 0;
                                    do {
                                        v55 = v53 + v54;
                                        *(uint32_u *)(v55 + 12) = 0;
                                        v56 = v55 + 16;
                                        v57 = *(uint64_u *)v56;
                                        if (v57 != 0) {
                                            sub_144d9c130(v57);
                                        }
                                        *(uint32_u *)(v55 + 8) = 0;
                                        *(uint64_u *)v56 = 0;
                                        v54 = v54 + 24;
                                    } while ((uint64_t)((uint32_t)v52 << 3) * 3 != v54);
                                }
                                if (v53 != NULL) {
                                    sub_144d9c130(v53);
                                }
                                v58 = v50 + local_b0;
                                v2 = local_9c;
                                *(uint64_u *)v58 = 0;
                                *(uint32_u *)(v58 + 8) = 0;
                                v20 = *(uint32_u *)local_90;
                                goto break_b44;
                            continue_142582ce1:
                                v59 = (v44 - 1) & v44;
                                v44 = v59;
                            } while (v44 != 0);
                        }
                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                        v39 = v40 + 1;
                    }
                }
                for (;;) {
                break_b44:
                    v60 = (uint32_t)v34 + 1;
                    if (v60 >= v32) {
                        if (v60 == v32) goto L_b48;
                        v34 = v60;
                    } else {
                        if (*(uint64_u *)(v33 + ((uint64_t)v60 << 3)) != 0) break;
                        v34 = v60;
                    }
                }
                v34 = v60;
            }
        }
    }
L_b48:
    local_60 = (uint64_t)v16;
    if (v20 != -1) {
        v61 = 0;
        do {
            v62 = *(uint32_u *)local_70;
            v63 = *(ptr_u *)(local_68 + 16);
            if (v62 == 0) {
                v64 = 0;
            } else {
                v64 = 0;
                while (*(uint64_u *)(v63 + (v64 << 3)) == 0) {
                    v64 = v64 + 1;
                    if (v62 == v64) goto L_b88;
                }
            }
            if ((uint32_t)v64 == v62) goto L_b88;
            v65 = (struct s_142582a90_35 *)sub_142580080(local_a8, v61);
            for (;;) {
                v66 = v65->f0x0_32;
                if (v66 != 0) {
                    v67 = (void *)v65->f0x8_64;
                    v68 = *(uint64_u *)(v63 + ((uint64_t)(uint32_t)v64 << 3));
                    v69 = (uint8_t)v68 & 0x7f;
                    v70 = (uint32_t)v68 >> 7;
                    for (;;) {
                        v71 = v70 & (v66 - 1);
                        v72 = v67 + (uint64_t)v71 * 912;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v74 != 0) {
                            v75 = (uint16_t)v74;
                            do {
                                v76 = ctz32(v75);
                                if (*(uint64_u *)(v72 + 16 + (uint64_t)v76 * 56) != v68) goto continue_142582e95;
                                v77 = (v71 << 4) | v76;
                                v78 = (uint64_t)(v76 & 0xf) * 56 + ((uint64_t)v67 + (uint64_t)(v77 >> 4) * 912);
                                v79 = v77 == -1;
                                if (v79) goto break_b84;
                                v80 = *(uint16_u *)(v78 + 60);
                                local_b0 = (uint64_t)v65;
                                if (v80 != 0xffff) {
                                    v81 = (struct s_142582a90_36 *)local_a8;
                                    v82 = (uint32_t)v80 << 4;
                                    local_98 = v82;
                                    v83 = (void *)v81->f0x58_64;
                                    v84 = v83 + v82;
                                    v85 = *(uint16_u *)(v84 + 10);
                                    v86 = *(ptr_u *)v84;
                                    local_88 = (uint64_t)v83;
                                    if (v85 != 0) {
                                        v87 = 0;
                                        do {
                                            v88 = v86 + v87;
                                            *(uint32_u *)(v88 + 12) = 0;
                                            v89 = v88 + 16;
                                            v90 = *(uint64_u *)v89;
                                            if (v90 != 0) {
                                                sub_144d9c130(v90);
                                            }
                                            *(uint32_u *)(v88 + 8) = 0;
                                            *(uint64_u *)v89 = 0;
                                            v87 = v87 + 24;
                                        } while ((uint64_t)((uint32_t)v85 << 3) * 3 != v87);
                                    }
                                    if (v86 != NULL) {
                                        sub_144d9c130(v86);
                                    }
                                    v91 = local_88 + local_98;
                                    v2 = local_9c;
                                    *(uint64_u *)v91 = 0;
                                    *(uint32_u *)(v91 + 8) = 0;
                                    v65 = (struct s_142582a90_35 *)local_b0;
                                }
                                v92 = *(uint16_u *)((v79 ? 0 : (v79 ? 0 : v78 + 16) + 8) + 38);
                                if (v92 == 0xffff) goto break_b84;
                                v93 = (uint32_t)v92 << 4;
                                v94 = *(ptr_u *)(local_a8 + 104);
                                v95 = v94 + v93;
                                v96 = *(uint16_u *)(v95 + 10);
                                v97 = *(ptr_u *)v95;
                                local_98 = (uint64_t)v94;
                                if (v96 != 0) {
                                    v98 = 0;
                                    do {
                                        v99 = v97 + v98;
                                        *(uint32_u *)(v99 + 12) = 0;
                                        v100 = v99 + 16;
                                        v101 = *(uint64_u *)v100;
                                        if (v101 != 0) {
                                            sub_144d9c130(v101);
                                        }
                                        *(uint32_u *)(v99 + 8) = 0;
                                        *(uint64_u *)v100 = 0;
                                        v98 = v98 + 24;
                                    } while ((uint64_t)((uint32_t)v96 << 3) * 3 != v98);
                                }
                                if (v97 != NULL) {
                                    sub_144d9c130(v97);
                                }
                                v2 = local_9c;
                                v102 = local_98 + v93;
                                *(uint64_u *)v102 = 0;
                                *(uint32_u *)(v102 + 8) = 0;
                                v65 = (struct s_142582a90_35 *)local_b0;
                                goto break_b84;
                            continue_142582e95:
                                v103 = (v75 - 1) & v75;
                                v75 = v103;
                            } while (v75 != 0);
                        }
                        if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
                        v70 = v71 + 1;
                    }
                }
                for (;;) {
                break_b84:
                    v104 = (uint32_t)v64 + 1;
                    if (v104 >= v62) {
                        if (v104 == v62) goto L_b88;
                        v64 = v104;
                    } else {
                        if (*(uint64_u *)(v63 + ((uint64_t)v104 << 3)) != 0) break;
                        v64 = v104;
                    }
                }
                v64 = v104;
            }
        L_b88:
            v61 = v61 + 1;
        } while (v61 != 4);
    }
    v105 = *(uint32_u *)&g_14764a770;
    v106 = *(ptr_u *)&g_14764a778;
    v107 = *(uint32_u *)local_90;
    if (v105 == 0) {
        v108 = v105 << 4;
        v109 = v108;
        v110 = (struct s_142582a90_38 *)local_80;
    } else {
        v111 = (uint8_t)v2 & 0x7f;
        v112 = v2 >> 7;
        for (;;) {
            v113 = v112 & (v105 - 1);
            v114 = v106 + (uint64_t)v113 * 2192;
            v115 = *(uint128_t *)v114;
            v116 = movemask8x16(v_eq8x16(v115, v_shuffle8x16(v111, v111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v116 != 0) {
                v117 = (uint16_t)v116;
                do {
                    v118 = ctz32(v117);
                    if (*(uint32_u *)(v114 + 16 + ((v118 << 7) + ((uint64_t)v118 << 3))) != v2) goto continue_1425830cc;
                    v119 = v118 | (v113 << 4);
                    if (v119 == -1) {
                        v108 = v105 << 4;
                        v109 = v108;
                        v110 = (struct s_142582a90_38 *)local_80;
                        goto L_b102;
                    }
                    v120 = v105 << 4;
                    if (v119 == v120) {
                        v108 = v119;
                        v109 = v119;
                        v110 = (struct s_142582a90_38 *)local_80;
                        goto L_b102;
                    }
                    v110 = (struct s_142582a90_38 *)local_80;
                    v108 = v119;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v108 >> 4) * 2192 + (v108 & 0xf)))) {
                            v109 = v120;
                            goto L_b102;
                        }
                        v121 = v108 + 1;
                        if (v120 == v121) {
                            v108 = v120;
                            v109 = v120;
                            goto L_b102;
                        }
                        v108 = v121;
                    }
                continue_1425830cc:
                    v122 = (v117 - 1) & v117;
                    v117 = v122;
                } while (v117 != 0);
            }
            if (movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0)) != 0) break;
            v112 = v113 + 1;
        }
        v108 = v105 << 4;
        v109 = v108;
        v110 = (struct s_142582a90_38 *)local_80;
    }
L_b102:
    v123 = v108 & 0xf;
    v124 = (uint64_t)(v108 >> 4) * 2192 + ((v123 << 7) + ((uint64_t)v123 << 3));
    if (v124 != (uint64_t)(v105 & 0xfffffff) * 2192) {
        sub_141f8a920(local_58);
        sub_140107cf0(local_58, v106 + (v124 + 16) + 8, 0);
        if (v108 == v109) {
            sub_142583db0(&g_14764a770, v109);
        } else {
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v108 >> 4) * 2192 + (v108 & 0xf)))) goto continue_142583184;
                v125 = v108;
                sub_142583db0(&g_14764a770, v125);
                goto L_b110;
            continue_142583184:
                v126 = v108 + 1;
                v108 = v126;
            } while (v109 != v108);
            sub_142583db0(&g_14764a770, v109);
        }
    }
L_b110:
    if (*(uint32_u *)local_78 != -1) {
        v127 = v110->f0x8_32;
        v128 = *(ptr_u *)(local_60 + 16);
        if (v127 == 0) {
            v129 = 0;
        } else {
            v129 = 0;
            while (*(uint64_u *)(v128 + (v129 << 3)) == 0) {
                v129 = v129 + 1;
                if (v127 == v129) goto L_b152;
            }
        }
        if ((uint32_t)v129 != v127) {
            for (;;) {
                v130 = *(uint32_u *)local_a8;
                if (v130 != 0) {
                    v131 = v130 - 1;
                    v132 = *(uint64_u *)(v128 + ((uint64_t)(uint32_t)v129 << 3));
                    v133 = *(ptr_u *)(local_a8 + 8);
                    v134 = (uint32_t)v132 >> 7;
                    v135 = (uint8_t)v132 & 0x7f;
                    v136 = v_shuffle8x16(v135, v135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v137 = v134;
                    for (;;) {
                        v138 = v137 & v131;
                        v139 = v133 + (uint64_t)v138 * 656;
                        v140 = *(uint128_t *)v139;
                        v141 = movemask8x16(v_eq8x16(v140, v136));
                        if (v141 != 0) {
                            v142 = (uint16_t)v141;
                            do {
                                v143 = ctz32(v142);
                                if (*(uint64_u *)(v139 + 16 + (uint64_t)v143 * 40) != v132) goto continue_142583251;
                                if ((v143 | (v138 << 4)) == -1) goto break_b148;
                                for (;;) {
                                    v144 = v134 & v131;
                                    v145 = v133 + (uint64_t)v144 * 656;
                                    v146 = *(uint128_t *)v145;
                                    v147 = movemask8x16(v_eq8x16(v146, v136));
                                    if (v147 != 0) {
                                        v148 = (uint16_t)v147;
                                        do {
                                            v149 = ctz32(v148);
                                            if (*(uint64_u *)(v145 + 16 + (uint64_t)v149 * 40) != v132) goto continue_1425832b2;
                                            v150 = (v144 << 4) | v149;
                                            if (v150 == -1) goto break_b148;
                                            v151 = v150 >> 4;
                                            v152 = v151;
                                            v153 = v149 & 0xf;
                                            v154 = v130;
                                            for (;;) {
                                                v155 = v151;
                                                v156 = v155 * 656;
                                                v157 = v133 + v156;
                                                v158 = *(uint128_t *)v157;
                                                v159 = movemask8x16(v_select8x16(v158, v_neg8x16(v158), v158) & v_ne8x16(v158, 0));
                                                v160 = v159 == 0 ? 16 : ctz32(v159);
                                                if (v151 != v152) {
                                                    if (v160 == 0) break;
                                                    local_88 = v156;
                                                    local_b0 = (uint64_t)v133;
                                                    local_98 = (uint64_t)v157;
                                                    v161 = v157 + 16;
                                                    v162 = 0;
                                                    while ((v163 = (v161->f0x0_32 >> 7) & (uint32_t)(v154 - 1), v152 - v163 + (v152 < v163 ? (uint32_t)v154 : 0) > (v151 < v163 ? (uint32_t)v154 : 0) + (v151 - v163))) {
                                                        v162 = v162 + 1;
                                                        if (v160 == v162) {
                                                            v164 = v160;
                                                            v133 = (void *)local_b0;
                                                            v107 = *(uint32_u *)local_90;
                                                            goto L_b145;
                                                        }
                                                        v161 = (void *)v161 + 40;
                                                    }
                                                    v165 = v153;
                                                    v107 = *(uint32_u *)local_90;
                                                    v166 = local_b0 + (uint64_t)v152 * 656;
                                                    *(uint8_t *)(v165 + v166) = *(uint8_t *)(local_98 + v162);
                                                    v167 = (void *)(v166 + v165 * 40);
                                                    *(uint64_u *)(v167 + 48) = v161->f0x20_64;
                                                    v168 = (struct s_142582a90_42 *)local_a8;
                                                    *(v256_u *)(v167 + 16) = *(v256_u *)v161;
                                                    v133 = (void *)v168->f0x8_64;
                                                    v157 = v133 + local_88;
                                                    v169 = *(uint128_t *)v157;
                                                    v170 = movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0));
                                                    v164 = v170 == 0 ? 16 : ctz32(v170);
                                                } else {
                                                    v164 = v160;
                                                    v162 = v153;
                                                }
                                                v171 = v164 - 1;
                                                if (v171 != (uint32_t)v162) {
                                                    v172 = (uint32_t)v162;
                                                    *(uint8_t *)(v157 + v172) = *(uint8_t *)(v157 + v171);
                                                    v173 = v157 + (uint64_t)v171 * 40;
                                                    v174 = v157 + v172 * 40;
                                                    *(uint64_u *)(v174 + 48) = *(uint64_u *)(v173 + 48);
                                                    v175 = (struct s_142582a90_43 *)local_a8;
                                                    *(v256_u *)(v174 + 16) = *(v256_u *)(v173 + 16);
                                                    v133 = (void *)v175->f0x8_64;
                                                    v152 = v155;
                                                    v153 = v171;
                                                } else {
                                                    v152 = v155;
                                                    v153 = v162;
                                                }
                                            L_b145:
                                                if ((uint32_t)v164 != 16) break;
                                                v176 = *(uint32_u *)local_a8;
                                                v151 = (v151 + 1) & (v176 - 1);
                                                v154 = v176;
                                            }
                                            *(uint8_t *)(v133 + (uint64_t)v152 * 656 + v153) = 128;
                                            v177 = local_a8 + 4;
                                            *(uint32_u *)v177 = *(uint32_u *)v177 - 1;
                                            goto break_b148;
                                        continue_1425832b2:
                                            v178 = (v148 - 1) & v148;
                                            v148 = v178;
                                        } while (v148 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0)) != 0) goto break_b148;
                                    v134 = v144 + 1;
                                }
                            continue_142583251:
                                v179 = (v142 - 1) & v142;
                                v142 = v179;
                            } while (v142 != 0);
                        }
                        if (movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0)) != 0) break;
                        v137 = v138 + 1;
                    }
                }
                for (;;) {
                break_b148:
                    v180 = (uint32_t)v129 + 1;
                    if (v180 >= v127) {
                        if (v180 == v127) goto L_b152;
                        v129 = v180;
                    } else {
                        if (*(uint64_u *)(v128 + ((uint64_t)v180 << 3)) != 0) break;
                        v129 = v180;
                    }
                }
                v129 = v180;
            }
        }
    }
L_b152:
    if (v107 != -1) {
        v181 = 0;
        do {
            v182 = sub_142580080(local_a8, v181);
            v183 = (void *)local_70;
            v184 = (struct s_142582a90_45 *)local_68;
            local_b0 = v182;
            v185 = *(uint32_u *)v183;
            v186 = (void *)v184->f0x10_64;
            if (v185 == 0) {
                v187 = 0;
            } else {
                v187 = 0;
                while (*(uint64_u *)(v186 + (v187 << 3)) == 0) {
                    v187 = v187 + 1;
                    if (v185 == v187) goto L_b205;
                }
            }
            if ((uint32_t)v187 == v185) goto L_b205;
            for (;;) {
                v188 = *(uint32_u *)local_b0;
                if (v188 != 0) {
                    v189 = v188 - 1;
                    v190 = *(uint64_u *)(v186 + ((uint64_t)(uint32_t)v187 << 3));
                    v191 = *(ptr_u *)(local_b0 + 8);
                    v192 = (uint32_t)v190 >> 7;
                    v193 = (uint8_t)v190 & 0x7f;
                    v194 = v_shuffle8x16(v193, v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v195 = v192;
                    for (;;) {
                        v196 = v195 & v189;
                        v197 = v191 + (uint64_t)v196 * 912;
                        v198 = *(uint128_t *)v197;
                        v199 = movemask8x16(v_eq8x16(v198, v194));
                        if (v199 != 0) {
                            v200 = (uint16_t)v199;
                            do {
                                v201 = ctz32(v200);
                                if (*(uint64_u *)(v197 + 16 + (uint64_t)v201 * 56) != v190) goto continue_142583571;
                                if ((v201 | (v196 << 4)) == -1) goto break_b201;
                                for (;;) {
                                    v202 = v192 & v189;
                                    v203 = v191 + (uint64_t)v202 * 912;
                                    v204 = *(uint128_t *)v203;
                                    v205 = movemask8x16(v_eq8x16(v204, v194));
                                    if (v205 != 0) {
                                        v206 = (uint16_t)v205;
                                        do {
                                            v207 = ctz32(v206);
                                            if (*(uint64_u *)(v203 + 16 + (uint64_t)v207 * 56) != v190) goto continue_1425835d7;
                                            v208 = (v202 << 4) | v207;
                                            if (v208 == -1) goto break_b201;
                                            v209 = v208 >> 4;
                                            v210 = v209;
                                            v211 = v207 & 0xf;
                                            v212 = v188;
                                            for (;;) {
                                                v213 = v209;
                                                local_98 = (uint64_t)v191;
                                                v214 = v213 * 912;
                                                v215 = v191 + v214;
                                                v216 = *(uint128_t *)v215;
                                                v217 = movemask8x16(v_select8x16(v216, v_neg8x16(v216), v216) & v_ne8x16(v216, 0));
                                                v218 = v217 == 0 ? 16 : ctz32(v217);
                                                if (v209 != v210) {
                                                    if (v218 == 0) break;
                                                    *(uint64_u *)local_90 = v218;
                                                    *(uint64_u *)local_78 = v214;
                                                    local_88 = (uint64_t)v215;
                                                    v219 = v215 + 16;
                                                    v220 = 0;
                                                    while ((v221 = (v219->f0x0_32 >> 7) & (uint32_t)(v212 - 1), (v210 < v221 ? (uint32_t)v212 : 0) + (v210 - v221) > v209 - v221 + (v209 < v221 ? (uint32_t)v212 : 0))) {
                                                        v220 = v220 + 1;
                                                        if (v218 == v220) {
                                                            v222 = *(uint64_u *)local_90;
                                                            v191 = (void *)local_98;
                                                            goto L_b194;
                                                        }
                                                        v219 = (void *)v219 + 56;
                                                    }
                                                    v223 = v211;
                                                    v224 = local_98 + (uint64_t)v210 * 912;
                                                    v225 = v223 * 56 + v224;
                                                    *(uint8_t *)(v223 + v224) = *(uint8_t *)(local_88 + v220);
                                                    *(uint64_u *)(v225 + 16) = v219->f0x0_64;
                                                    *(uint64_u *)(v225 + 24) = v219->f0x8_64;
                                                    *(uint8_t *)(v225 + 32) = v219->f0x10_8;
                                                    if (*(uint16_u *)(v225 + 50) != 0) {
                                                        v226 = *(uint64_u *)(v225 + 40);
                                                        if (v226 != 0) {
                                                            sub_144d9c130(v226);
                                                        }
                                                    }
                                                    v227 = (struct s_142582a90_48 *)local_b0;
                                                    *(uint64_u *)(v225 + 40) = v219->f0x18_64;
                                                    *(uint32_u *)(v225 + 48) = v219->f0x20_32;
                                                    v219->f0x18_64 = 0;
                                                    v219->f0x20_32 = 0;
                                                    v219->f0x10_8 = 1;
                                                    *(uint8_t *)(v225 + 64) = v219->f0x30_8;
                                                    *(uint64_u *)(v225 + 56) = v219->f0x28_64;
                                                    v228 = v227->f0x8_64;
                                                    v215 = (void *)(v228 + *(uint64_u *)local_78);
                                                    v229 = *(uint128_t *)v215;
                                                    local_98 = v228;
                                                    v230 = movemask8x16(v_select8x16(v229, v_neg8x16(v229), v229) & v_ne8x16(v229, 0));
                                                    v222 = v230 == 0 ? 16 : ctz32(v230);
                                                } else {
                                                    v222 = v218;
                                                    v220 = v211;
                                                }
                                                v231 = v222 - 1;
                                                if (v231 != (uint32_t)v220) {
                                                    v232 = (uint32_t)v220;
                                                    v233 = (uint64_t)v231 * 56;
                                                    *(uint8_t *)(v215 + v232) = *(uint8_t *)(v215 + v231);
                                                    v234 = v215 + v232 * 56;
                                                    v235 = v215 + v233;
                                                    *(uint128_u *)(v234 + 16) = *(uint128_u *)(v235 + 16);
                                                    *(uint8_t *)(v234 + 32) = *(uint8_t *)(v235 + 32);
                                                    if (*(uint16_u *)(v234 + 50) != 0) {
                                                        v236 = *(uint64_u *)(v234 + 40);
                                                        if (v236 != 0) {
                                                            *(uint64_u *)local_90 = v222;
                                                            local_88 = (uint64_t)v215;
                                                            sub_144d9c130(v236);
                                                            v215 = (void *)local_88;
                                                            v222 = *(uint64_u *)local_90;
                                                        }
                                                    }
                                                    v237 = v215 + v233;
                                                    v238 = (struct s_142582a90_49 *)local_b0;
                                                    v239 = v237 + 40;
                                                    *(uint64_u *)(v234 + 40) = *(uint64_u *)v239;
                                                    v240 = v237 + 48;
                                                    *(uint32_u *)(v234 + 48) = *(uint32_u *)v240;
                                                    *(uint64_u *)v239 = 0;
                                                    *(uint32_u *)v240 = 0;
                                                    *(uint8_t *)(v237 + 32) = 1;
                                                    *(uint8_t *)(v234 + 64) = *(uint8_t *)(v237 + 64);
                                                    *(uint64_u *)(v234 + 56) = *(uint64_u *)(v237 + 56);
                                                    v191 = (void *)v238->f0x8_64;
                                                    v210 = v213;
                                                    v211 = v231;
                                                } else {
                                                    v191 = (void *)local_98;
                                                    v210 = v213;
                                                    v211 = v220;
                                                }
                                            L_b194:
                                                if ((uint32_t)v222 != 16) {
                                                    local_98 = (uint64_t)v191;
                                                    break;
                                                }
                                                v241 = *(uint32_u *)local_b0;
                                                v209 = (v209 + 1) & (v241 - 1);
                                                v212 = v241;
                                            }
                                            v242 = (uint64_t)v210 * 912 + local_98;
                                            v243 = v211;
                                            *(uint8_t *)(v243 + v242) = 128;
                                            v244 = v243 * 56 + v242;
                                            if (*(uint16_u *)(v244 + 50) != 0) {
                                                v245 = *(uint64_u *)(v244 + 40);
                                                if (v245 != 0) {
                                                    sub_144d9c130(v245);
                                                }
                                            }
                                            v246 = local_b0 + 4;
                                            *(uint32_u *)v246 = *(uint32_u *)v246 - 1;
                                            goto break_b201;
                                        continue_1425835d7:
                                            v247 = (v206 - 1) & v206;
                                            v206 = v247;
                                        } while (v206 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0)) != 0) goto break_b201;
                                    v192 = v202 + 1;
                                }
                            continue_142583571:
                                v248 = (v200 - 1) & v200;
                                v200 = v248;
                            } while (v200 != 0);
                        }
                        if (movemask8x16(v_select8x16(v198, v_neg8x16(v198), v198) & v_ne8x16(v198, 0)) != 0) break;
                        v195 = v196 + 1;
                    }
                }
                for (;;) {
                break_b201:
                    v249 = (uint32_t)v187 + 1;
                    if (v249 >= v185) {
                        if (v249 == v185) goto L_b205;
                        v187 = v249;
                    } else {
                        if (*(uint64_u *)(v186 + ((uint64_t)v249 << 3)) != 0) break;
                        v187 = v249;
                    }
                }
                v187 = v249;
            }
        L_b205:
            v181 = v181 + 1;
        } while (v181 != 4);
    }
    v250 = *(uint32_u *)&g_14764a750;
    v251 = local_9c;
    if (v250 == 0) {
        v252 = v251;
    } else {
        v253 = *(ptr_u *)&g_14764a758;
        v254 = (uint8_t)v251 & 0x7f;
        v255 = v251 >> 7;
        for (;;) {
            v256 = v255 & (v250 - 1);
            v257 = v253 + (uint64_t)v256 * 400;
            v258 = *(uint128_t *)v257;
            v259 = movemask8x16(v_eq8x16(v258, v_shuffle8x16(v254, v254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v259 != 0) {
                v260 = (uint16_t)v259;
                do {
                    v261 = ctz32(v260);
                    if (*(uint32_u *)(v257 + 16 + (uint64_t)v261 * 24) != v251) goto continue_142583918;
                    v262 = (v256 << 4) | v261;
                    if (v262 == -1) {
                        v252 = v251;
                        goto break_b237;
                    }
                    v263 = v262 >> 4;
                    v264 = v263;
                    v265 = v261 & 0xf;
                    v266 = v250;
                    v252 = v251;
                    for (;;) {
                        v267 = v263;
                        v268 = v267 * 400;
                        v269 = v253 + v268;
                        v270 = *(uint128_t *)v269;
                        v271 = movemask8x16(v_select8x16(v270, v_neg8x16(v270), v270) & v_ne8x16(v270, 0));
                        v272 = v271 == 0 ? 16 : ctz32(v271);
                        if (v263 != v264) {
                            if (v272 == 0) break;
                            v273 = v269 + 16;
                            v274 = 0;
                            while ((v275 = (*(uint32_u *)v273 >> 7) & (uint32_t)(v266 + 0x1ffffff), (v264 < v275 ? (uint32_t)v266 : 0) + (v264 - v275) > (v263 < v275 ? (uint32_t)v266 : 0) + (v263 - v275))) {
                                v274 = v274 + 1;
                                if (v272 == v274) {
                                    v276 = v272;
                                    v252 = local_9c;
                                    goto L_b227;
                                }
                                v273 = v273 + 24;
                            }
                            v277 = v265;
                            v278 = v253 + (uint64_t)v264 * 400;
                            *(uint8_t *)(v278 + v277) = *(uint8_t *)(v269 + v274);
                            v279 = v278 + v277 * 24;
                            *(uint32_u *)(v279 + 16) = *(uint32_u *)v273;
                            sub_142583f60(v279 + 24, v273 + 8);
                            v253 = *(ptr_u *)&g_14764a758;
                            v269 = v253 + v268;
                            v280 = *(uint128_t *)v269;
                            v281 = movemask8x16(v_select8x16(v280, v_neg8x16(v280), v280) & v_ne8x16(v280, 0));
                            v276 = v281 == 0 ? 16 : ctz32(v281);
                            v252 = local_9c;
                        } else {
                            v276 = v272;
                            v274 = v265;
                        }
                        v282 = v276 - 1;
                        if (v282 != (uint32_t)v274) {
                            v283 = (uint32_t)v274;
                            *(uint8_t *)(v269 + v283) = *(uint8_t *)(v269 + v282);
                            v284 = v269 + (uint64_t)v282 * 24;
                            v285 = v269 + v283 * 24;
                            *(uint32_u *)(v285 + 16) = *(uint32_u *)(v284 + 16);
                            sub_142583f60(v285 + 24, v284 + 24);
                            v253 = *(ptr_u *)&g_14764a758;
                            v264 = v267;
                            v265 = v282;
                        } else {
                            v264 = v267;
                            v265 = v274;
                        }
                    L_b227:
                        if ((uint32_t)v276 != 16) break;
                        v286 = *(uint32_u *)&g_14764a750;
                        v263 = (v263 + 1) & (v286 - 1);
                        v266 = v286;
                    }
                    v287 = (uint64_t)v264 * 400 + (uint64_t)v253;
                    v288 = v265;
                    *(uint8_t *)(v288 + v287) = 128;
                    v289 = (void *)(v287 + v288 * 24);
                    v290 = v289 + 32;
                    v291 = *(ptr_u *)v290;
                    v292 = v289 + 28;
                    v293 = *(uint32_u *)v292;
                    v294 = v291;
                    v295 = v293;
                    while (v295 != 0) {
                        if (*(uint64_u *)v294 != 0) {
                            v296 = v295 - 1;
                            *(uint64_u *)v294 = 0;
                            *(uint32_u *)v292 = v296;
                            v295 = v296;
                        }
                        v294 = v294 + 8;
                    }
                    if (v291 != NULL) {
                        sub_144d9c130(v291);
                    }
                    *(uint32_u *)(v289 + 24) = 0;
                    *(uint64_u *)v290 = 0;
                    *(uint32_u *)&g_14764a754 = *(uint32_u *)&g_14764a754 - 1;
                    goto break_b237;
                continue_142583918:
                    v297 = (v260 - 1) & v260;
                    v260 = v297;
                } while (v260 != 0);
            }
            if (movemask8x16(v_select8x16(v258, v_neg8x16(v258), v258) & v_ne8x16(v258, 0)) != 0) {
                v252 = v251;
                break;
            }
            v255 = v256 + 1;
        }
    }
break_b237:
    v298 = *(uint32_u *)&g_14764a760;
    if (v298 == 0) {
        return;
    }
    v299 = *(ptr_u *)&g_14764a768;
    v300 = (uint8_t)v252 & 0x7f;
    v301 = v252 >> 7;
    for (;;) {
        v302 = v301 & (v298 - 1);
        v303 = v299 + (uint64_t)v302 * 400;
        v304 = *(uint128_t *)v303;
        v305 = movemask8x16(v_eq8x16(v304, v_shuffle8x16(v300, v300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v305 != 0) {
            v306 = (uint16_t)v305;
            do {
                v307 = ctz32(v306);
                if (*(uint32_u *)(v303 + 16 + (uint64_t)v307 * 24) != v252) goto continue_142583b6e;
                v308 = (v302 << 4) | v307;
                if (v308 == -1) {
                    return;
                }
                v309 = v308 >> 4;
                v310 = v309;
                v311 = v307 & 0xf;
                v312 = v298;
                for (;;) {
                    v313 = v309;
                    v314 = v313 * 400;
                    v315 = v299 + v314;
                    v316 = *(uint128_t *)v315;
                    v317 = movemask8x16(v_select8x16(v316, v_neg8x16(v316), v316) & v_ne8x16(v316, 0));
                    v318 = v317 == 0 ? 16 : ctz32(v317);
                    if (v309 != v310) {
                        if (v318 == 0) break;
                        v319 = v315 + 16;
                        v320 = 0;
                        while ((v321 = (*(uint32_u *)v319 >> 7) & (uint32_t)(v312 + 0x1ffffff), (v310 < v321 ? (uint32_t)v312 : 0) + (v310 - v321) > (v309 < v321 ? (uint32_t)v312 : 0) + (v309 - v321))) {
                            v320 = v320 + 1;
                            if (v318 == v320) {
                                v322 = v318;
                                goto L_b258;
                            }
                            v319 = v319 + 24;
                        }
                        v323 = v311;
                        v324 = v299 + (uint64_t)v310 * 400;
                        *(uint8_t *)(v324 + v323) = *(uint8_t *)(v315 + v320);
                        v325 = v324 + v323 * 24;
                        *(uint32_u *)(v325 + 16) = *(uint32_u *)v319;
                        sub_142583f60(v325 + 24, v319 + 8);
                        v299 = *(ptr_u *)&g_14764a768;
                        v315 = v299 + v314;
                        v326 = *(uint128_t *)v315;
                        v327 = movemask8x16(v_select8x16(v326, v_neg8x16(v326), v326) & v_ne8x16(v326, 0));
                        v322 = v327 == 0 ? 16 : ctz32(v327);
                    } else {
                        v322 = v318;
                        v320 = v311;
                    }
                    v328 = v322 - 1;
                    if (v328 != (uint32_t)v320) {
                        v329 = (uint32_t)v320;
                        *(uint8_t *)(v315 + v329) = *(uint8_t *)(v315 + v328);
                        v330 = v315 + (uint64_t)v328 * 24;
                        v331 = v315 + v329 * 24;
                        *(uint32_u *)(v331 + 16) = *(uint32_u *)(v330 + 16);
                        sub_142583f60(v331 + 24, v330 + 24);
                        v299 = *(ptr_u *)&g_14764a768;
                        v310 = v313;
                        v311 = v328;
                    } else {
                        v310 = v313;
                        v311 = v320;
                    }
                L_b258:
                    if ((uint32_t)v322 != 16) break;
                    v332 = *(uint32_u *)&g_14764a760;
                    v309 = (v309 + 1) & (v332 - 1);
                    v312 = v332;
                }
                v333 = (uint64_t)v310 * 400 + (uint64_t)v299;
                v334 = v311;
                *(uint8_t *)(v334 + v333) = 128;
                v335 = (void *)(v333 + v334 * 24);
                v336 = v335 + 32;
                v337 = *(ptr_u *)v336;
                v338 = v335 + 28;
                v339 = *(uint32_u *)v338;
                v340 = v337;
                v341 = v339;
                while (v341 != 0) {
                    if (*(uint64_u *)v340 != 0) {
                        v342 = v341 - 1;
                        *(uint64_u *)v340 = 0;
                        *(uint32_u *)v338 = v342;
                        v341 = v342;
                    }
                    v340 = v340 + 8;
                }
                if (v337 != NULL) {
                    sub_144d9c130(v337);
                }
                *(uint32_u *)(v335 + 24) = 0;
                *(uint64_u *)v336 = 0;
                *(uint32_u *)&g_14764a764 = *(uint32_u *)&g_14764a764 - 1;
                return;
            continue_142583b6e:
                v343 = (v306 - 1) & v306;
                v306 = v343;
            } while (v306 != 0);
        }
        if (movemask8x16(v_select8x16(v304, v_neg8x16(v304), v304) & v_ne8x16(v304, 0)) != 0) break;
        v301 = v302 + 1;
    }
    return;
}

void sub_142583db0(struct s_142583db0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v19, v20;
    uint64_t v4, v6, v13, v15, v16, v21;
    void *v5, *v7, *v12, *v17;
    uint128_t v8, v18;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 2192;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                v14 = (*(uint32_u *)v12 >> 7) & (v11 + 0x1ffffff);
                if ((v2 < v14 ? v11 : 0) + (v2 - v14) <= v1 - v14 + (v1 < v14 ? v11 : 0)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = v12 + 136;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 2192;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            memcpy(v17 + ((v16 << 7) + (v16 << 3)) + 16, v12, 136);
            v7 = (void *)(a1->f0x8_64 + v6);
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v15 = v19 == 0 ? 16 : ctz32(v19);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v20 = v15 - 1;
        if (v20 != (uint32_t)v13) {
            v21 = (uint32_t)v13;
            *(uint8_t *)(v7 + v21) = *(uint8_t *)(v7 + v20);
            memcpy(v7 + ((v21 << 7) + (v21 << 3)) + 16, v7 + (((uint64_t)v20 << 7) + ((uint64_t)v20 << 3)) + 16, 136);
            v2 = v4;
            v3 = v20;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 2192 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_142583f60_0 *sub_142583f60(struct s_142583f60_0 *a1, struct s_142583f60_1 *a2)
{
    uint64_t v1, v3, v8, v9, v10, v11, v12, v13, v16, v18, v23, v24, v26;
    uint32_t v2, v4, v5, v6, v7, v14, v15, v20, v25;
    v256_t v17, v19;
    void *v21, *v22;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            a1->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (a1->f0x0_32 != 0) {
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v1 = 0;
    }
    v6 = a2->f0x4_32;
    v7 = a2->f0x0_32;
    if (((v7 == 0) & (v6 != 0)) != 1) {
        a1->f0x0_32 = v7;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v6;
        a2->f0x4_32 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        v14 = (v13 >> 32) | v13;
        v15 = v14 + 1;
        if (v14 != -1) {
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v16 = sub_144d9c140(8, (uint64_t)v15 << 3);
            a1->f0x8_64 = v16;
            if (v16 == 0) {
                __trap("bp");
            }
            v17 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            a1->f0x0_32 = v15;
            v18 = 0;
            do {
                v19 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_32(v14), zext256_32(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v17, v17));
                __unknown("unlifted vpmaskmovq mem=rw",   v16,   v18,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
                v18 = v18 + 4;
            } while (v14 - (uint64_t)(v14 & 3) + 4 != v18);
            v20 = a2->f0x0_32;
            if (v20 != 0) {
                v21 = (void *)a2->f0x8_64;
                v22 = v21;
                do {
                    v23 = *(uint64_u *)v22;
                    if (v23 == 0) goto continue_142584132;
                    v24 = a1->f0x8_64;
                    v25 = a1->f0x0_32 - 1;
                    v26 = (uint32_t)v23 & v25;
                    while (*(uint64_u *)(v24 + (v26 << 3)) != 0) {
                        v26 = (uint32_t)((v24 + 8 + (v26 << 3) - v24) >> 3) & v25;
                    }
                    *(uint64_u *)(v24 + (v26 << 3)) = v23;
                    *(uint64_u *)v22 = 0;
                continue_142584132:
                    v22 = v22 + 8;
                } while ((uint64_t)v22 != (uint64_t)v21 + ((uint64_t)v20 << 3));
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
