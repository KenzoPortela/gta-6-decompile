#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b39c30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140054f30.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006cfb0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140686620.h"
#include "unsorted/14110fab0.h"
#include "unsorted/141219170.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac47d0.h"
#include "unsorted/142ac4910.h"
#include "unsorted/142ac4ab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/145647140.h"

void sub_142b39c30(void)
{
    uint32_t v1, v2, v3, v4, v7, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v34, v35, v38, v47, v48, v53, v54, v56, v57, v59, v61, v64, v65, v66, v67, v68, v69,
        v70, v71, v74, v75, v76, v77, v78, v79, v80, v81, v83, v98, v99, v103, v107, v108, v109, v110,
        v112, v130, v131, v132, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v146,
        v149, v150, v155, v158, v162, v163, v166, v167, v168, v169, v170, v173, v177, v178, v181, v182,
        v183, v184, v185, v187, v194, v197, v198, v201, v202, v203, v204, v212, v215, v216, v222, v226,
        v229, v231, v232, v235, v236, v237, v238, v240, v246, v249, v250, v253, v254, v255, v256, v264,
        v267, v268, v273, v279, v283, v286, v287, v290, v291, v292, v293, v301, v304, v305, v307, v308,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v330, v331, v332, v333, v334;
    uint64_t v5, v9, v29, v30, v31, v37, v39, v40, v42, v45, v49, v58, v72, v73, v82, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v94, v97, v100, v104, v111, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v145, v147, v151, v152, v153, v157,
        v172, v191, v193, v218, v219, v221, v223, v224, v227, v228, v233, v239, v241, v245, v271, v272,
        v275, v282, v295, v306, v309, v327, v328, v329, v335, v336, v337, v338, v339, v340, v341, v342,
        v343, v344, v345, v346, v347, v348, v349, v350, v351, v352;
    void *v6, *v8, *v13, *v32, *v36, *v41, *v43, *v50, *v52, *v55, *v62, *v93, *v95, *v96, *v101, *v106,
        *v133, *v160, *v164, *v175, *v179, *v188, *v189, *v195, *v199, *v242, *v247, *v251, *v277, *v284,
        *v288;
    uint128_t v10, v14, v33, v46, v63, v102, v161, v165, v176, v180, v196, v200, v205, v206, v207, v208,
        v209, v230, v234, v248, v252, v257, v258, v259, v260, v261, v285, v289, v294, v296, v297, v298,
        v310;
    v256_t v44, v51, v105;
    uint8_t v60, v159, v214, v266, v274, v303;
    struct s_142b39c30_32 *v148;
    struct s_142b39c30_33 *v154;
    struct s_142b39c30_35 *v156;
    struct s_142b39c30_38 *v171;
    float v174, v210, v211, v262, v263, v299, v300;
    struct s_142b39c30_54 *v186;
    struct s_142b39c30_55 *v190;
    struct s_142b39c30_57 *v192;
    struct s_142b39c30_58 *v213;
    struct s_142b39c30_39 *v217;
    struct s_142b39c30_40 *v220;
    struct s_142b39c30_41 *v225;
    struct s_142b39c30_42 *v243;
    struct s_142b39c30_44 *v244;
    struct s_142b39c30_45 *v265;
    struct s_142b39c30_48 *v269;
    uint16_t v270, v276;
    struct s_142b39c30_49 *v278;
    struct s_142b39c30_50 *v280;
    struct s_142b39c30_52 *v281;
    struct s_142b39c30_53 *v302;
    uint8_t local_4388[112];
    uint8_t local_4318[32];
    uint8_t local_42f8[16];
    uint8_t local_42d8[32];
    uint8_t local_42b8[32];
    uint128_t local_4298;
    uint128_t local_4288;
    uint128_t local_4278;
    uint128_t local_4268;
    uint128_t local_4258;
    uint128_t local_4248;
    uint128_t local_4238;
    uint128_t local_4228;
    uint128_t local_4218;
    uint128_t local_4208;
    uint128_t local_41f8;
    uint128_t local_41e8;
    uint8_t local_41d8[16];
    uint128_t local_41c8;

    __chkstk();
    sub_140004b40(&g_147bdb938);
    v1 = *(uint32_u *)&g_147bd8800;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf) + 48))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    *(uint32_u *)&local_4388[96] = v3;
    v5 = (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf) * 48;
    if (v5 != (uint64_t)(v1 & 0xfffffff) * 784) {
        *(uint32_u *)&local_4388[56] = v2;
        v6 = (void *)(v5 + 16);
        do {
            if (*(int8_t *)(g_147bd8838 + (uint64_t)v6) < 1) {
                v7 = *(uint32_u *)g_147bd87e0;
                v8 = *(ptr_u *)&g_147bd87e8;
                if (v7 != 0) {
                    v9 = *(uint64_u *)(g_147bd8820 + (uint64_t)v6);
                    v10 = (uint8_t)v9 & 0x7f;
                    v11 = (uint32_t)v9 >> 7;
                    for (;;) {
                        v12 = v11 & (v7 - 1);
                        v13 = v8 + (uint64_t)v12 * 912;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = (uint16_t)v15;
                            do {
                                v17 = ctz32(v16);
                                if (*(uint64_u *)(v13 + 16 + (uint64_t)v17 * 56 + 16) != v9) goto continue_142b3a1a9;
                                v18 = v17 | (v12 << 4);
                                if (v18 == -1) goto break_b101;
                                v19 = v7 << 4;
                                if (v18 == v19) {
                                    v20 = v18;
                                    v21 = v18;
                                    goto L_b103;
                                }
                                v20 = v18;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 912 + (v20 & 0xf)))) {
                                        v21 = v19;
                                        goto L_b103;
                                    }
                                    v22 = v20 + 1;
                                    if (v19 == v22) {
                                        v21 = v19;
                                        goto L_b102;
                                    }
                                    v20 = v22;
                                }
                            continue_142b3a1a9:
                                v23 = (v16 - 1) & v16;
                                v16 = v23;
                            } while (v16 != 0);
                        }
                        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                        v11 = v12 + 1;
                    }
                }
            break_b101:
                v21 = v7 << 4;
            L_b102:
                v20 = v21;
            L_b103:
                if ((v20 & 0xf) * 56 + (uint64_t)(v20 >> 4) * 912 == (uint64_t)(v7 & 0xfffffff) * 912) {
                    v24 = *(uint32_u *)&local_4388[56];
                } else {
                    while (v21 != v20) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 912 + (v20 & 0xf)))) {
                            v21 = v20;
                            goto L_b109;
                        }
                        v25 = v20 + 1;
                        v20 = v25;
                    }
                L_b109:
                    v26 = v21 >> 4;
                    v27 = v26;
                    v28 = v21 & 0xf;
                    v29 = v7;
                    for (;;) {
                        v30 = v26;
                        v31 = v30 * 912;
                        v32 = v8 + v31;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        v35 = v34 == 0 ? 16 : ctz32(v34);
                        if (v26 != v27) {
                            if (v35 == 0) break;
                            *(ptr_u *)&local_4388[104] = v8;
                            *(ptr_u *)&local_4388[72] = v32 + 16;
                            v36 = v32 + 32;
                            v37 = 0;
                            while ((v38 = (*(uint32_u *)v36 >> 7) & (uint32_t)(v29 - 1), (v27 < v38 ? (uint32_t)v29 : 0) + (v27 - v38) > (v26 < v38 ? (uint32_t)v29 : 0) + (v26 - v38))) {
                                v37 = v37 + 1;
                                if (v35 == v37) {
                                    v39 = v35;
                                    v8 = *(ptr_u *)&local_4388[104];
                                    goto L_b121;
                                }
                                v36 = v36 + 56;
                            }
                            v40 = v28;
                            v41 = *(ptr_u *)&local_4388[72];
                            v42 = *(uint64_u *)&local_4388[104] + (uint64_t)v27 * 912;
                            *(uint8_t *)(v40 + v42) = *(uint8_t *)(v32 + v37);
                            v43 = v41 + v37 * 56;
                            v44 = *(v256_u *)v43;
                            v45 = v40 * 56 + v42;
                            *(v256_u *)(v45 + 40) = *(v256_u *)(v43 + 24);
                            *(v256_u *)(v45 + 16) = v44;
                            v8 = *(ptr_u *)&g_147bd87e8;
                            v32 = v8 + v31;
                            v46 = *(uint128_t *)v32;
                            v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                            v39 = v47 == 0 ? 16 : ctz32(v47);
                        } else {
                            v39 = v35;
                            v37 = v28;
                        }
                        v48 = v39 - 1;
                        if (v48 != (uint32_t)v37) {
                            v49 = (uint32_t)v37;
                            *(uint8_t *)(v32 + v49) = *(uint8_t *)(v32 + v48);
                            v50 = v32 + (uint64_t)v48 * 56;
                            v51 = *(v256_u *)(v50 + 16);
                            v52 = v32 + v49 * 56;
                            *(v256_u *)(v52 + 40) = *(v256_u *)(v50 + 40);
                            *(v256_u *)(v52 + 16) = v51;
                            v8 = *(ptr_u *)&g_147bd87e8;
                            v27 = v30;
                            v28 = v48;
                        } else {
                            v27 = v30;
                            v28 = v37;
                        }
                    L_b121:
                        if ((uint32_t)v39 != 16) break;
                        v53 = *(uint32_u *)g_147bd87e0;
                        v26 = (v26 + 1) & (v53 - 1);
                        v29 = v53;
                    }
                    v24 = *(uint32_u *)&local_4388[56];
                    *(uint8_t *)(v8 + (uint64_t)v27 * 912 + v28) = 128;
                    *(uint32_u *)&g_147bd87e4 = *(uint32_u *)&g_147bd87e4 - 1;
                }
            } else {
                sub_142b3b920(local_41d8, *(uint32_u *)(g_147bd883c + (uint64_t)v6));
                for (;;) {
                    v54 = *(uint32_u *)g_147bd87e0;
                    v55 = *(ptr_u *)&g_147bd87e8;
                    if (v54 == 0) {
                        v56 = 0;
                        v57 = 0;
                    } else {
                        v58 = *(uint64_u *)(g_147bd8820 + (uint64_t)v6);
                        v59 = v54 - 1;
                        v60 = (uint8_t)v58 & 0x7f;
                        v61 = ((uint32_t)v58 >> 7) & v59;
                        for (;;) {
                            v62 = v55 + (uint64_t)v61 * 912;
                            v63 = *(uint128_t *)v62;
                            v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v64 != 0) {
                                v65 = (uint16_t)v64;
                                do {
                                    v66 = ctz32(v65);
                                    if (*(uint64_u *)(v62 + 16 + (uint64_t)v66 * 56 + 16) != v58) goto continue_142b39f75;
                                    v67 = v54 << 4;
                                    v68 = v66 | (v61 << 4);
                                    if (v68 != v67) {
                                        v24 = *(uint32_u *)&local_4388[56];
                                        v69 = v68;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v69 >> 4) * 912 + (v69 & 0xf)))) {
                                                v70 = v69;
                                                goto L_b93;
                                            }
                                            v71 = v69 + 1;
                                            v69 = v71;
                                        } while (v67 != v69);
                                        v70 = v67;
                                    } else {
                                        v70 = v67;
                                        v24 = *(uint32_u *)&local_4388[56];
                                    }
                                L_b93:
                                    v72 = v70 >> 4;
                                    v73 = v70 & 0xf;
                                    goto break_b94;
                                continue_142b39f75:
                                    v74 = (v65 - 1) & v65;
                                    v65 = v74;
                                } while (v65 != 0);
                            }
                            v75 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                            if (v75 != 0) break;
                            v61 = (v61 + 1) & v59;
                        }
                        v76 = *(uint32_u *)&g_147bd87e4;
                        if (v76 != v54 * 1392 / 100) {
                            v77 = ctz32(v75);
                            *(uint8_t *)(v62 + v77) = v60;
                            *(uint32_u *)&g_147bd87e4 = *(uint32_u *)&g_147bd87e4 + 1;
                            v78 = (v61 << 4) | v77;
                            v55 = *(ptr_u *)&g_147bd87e8;
                            v79 = *(uint32_u *)g_147bd87e0 << 4;
                            if (v78 != v79) {
                                v24 = *(uint32_u *)&local_4388[56];
                                v80 = v78;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v55 + (uint64_t)(v80 >> 4) * 912 + (v80 & 0xf)))) break;
                                    v81 = v80 + 1;
                                    if (v79 == v81) {
                                        v80 = v79;
                                        break;
                                    }
                                    v80 = v81;
                                }
                            } else {
                                v80 = v78;
                                v24 = *(uint32_u *)&local_4388[56];
                            }
                            v73 = v80 & 0xf;
                            v72 = v80 >> 4;
                            v82 = v73 * 56 + (v72 * 912 + (uint64_t)v55);
                            *(uint64_u *)(v82 + 48) = *(uint64_u *)(g_147bd8830 + (uint64_t)v6);
                            *(v256_u *)(v82 + 16) = *(v256_u *)(g_147bd8810 + (uint64_t)v6);
                            *(uint64_u *)(v82 + 56) = 0;
                            *(uint32_u *)(v82 + 64) = 0x1ffff;
                            *(uint8_t *)(v82 + 68) = 0;
                            break;
                        }
                        v56 = v76;
                        v57 = v54;
                    }
                    v83 = v56 << 1;
                    v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                    v85 = (v84 >> 1) | v84;
                    v86 = (v85 >> 2) | v85;
                    v87 = (v86 >> 4) | v86;
                    v88 = (v87 >> 8) | v87;
                    v89 = ((v88 >> 16) | v88) + 1;
                    v90 = (v89 >> 4) * 912;
                    v91 = sub_144d9c140(16, v90);
                    *(uint64_u *)&g_147bd87e8 = v91;
                    *(uint32_u *)g_147bd87e0 = (uint32_t)(v89 >> 4);
                    v92 = 0;
                    do {
                        *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v91 + v92) + 8) = 0x8080808080808080;
                        v92 = v92 + 912;
                    } while (v90 != v92);
                    if (v57 != 0) {
                        v93 = v55;
                        do {
                            v94 = 0;
                            do {
                                v95 = v93 + v94;
                                if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b74;
                                v96 = *(ptr_u *)&g_147bd87e8;
                                v97 = (uint64_t)v93 + 16 + v94 * 56;
                                v98 = *(uint64_u *)(v97 + 16);
                                v99 = *(uint32_u *)g_147bd87e0 - 1;
                                v100 = (v98 >> 7) & v99;
                                for (;;) {
                                    v101 = v96 + v100 * 912;
                                    v102 = *(uint128_t *)v101;
                                    v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                    if (v103 != 0) break;
                                    v100 = ((uint32_t)v100 + 1) & v99;
                                }
                                v104 = ctz32(v103);
                                *(uint8_t *)(v101 + v104) = (uint8_t)v98 & 0x7f;
                                v105 = *(v256_u *)v97;
                                v106 = v101 + v104 * 56;
                                *(v256_u *)(v106 + 40) = *(v256_u *)(v97 + 24);
                                *(v256_u *)(v106 + 16) = v105;
                                *(uint8_t *)v95 = 128;
                            continue_b74:
                                v94 = v94 + 1;
                            } while (v94 != 16);
                            v93 = v93 + 912;
                        } while ((uint64_t)v93 != (uint64_t)v57 * 912 + (uint64_t)v55);
                    }
                    if (v55 != NULL) {
                        sub_144d9c130(v55);
                    }
                }
            break_b94:
                *(uint128_u *)(v55 + v72 * 912 + v73 * 56 + 56) = *(uint128_u *)local_41d8;
            }
            v107 = *(uint32_u *)&local_4388[96];
            v108 = v24;
            if (v107 == v24) goto continue_b132;
            v109 = v107 + 1;
            for (;;) {
                if (v109 >= v24) {
                    if (v109 == v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v109 >> 4) * 784 + (v109 & 0xf) + 48))) {
                    v108 = v109;
                    goto continue_b132;
                }
                v109 = v109 + 1;
            }
        continue_b132:
            v110 = *(uint32_u *)&g_147bd8800;
            *(uint32_u *)&local_4388[96] = v108;
            v111 = (uint64_t)(v108 >> 4) * 784 + (v108 & 0xf) * 48;
            v6 = (void *)(v111 + 16);
        } while (v111 != (uint64_t)(v110 & 0xfffffff) * 784);
        v112 = v110;
    } else {
        v112 = v1;
    }
    if (v112 != 0) {
        v113 = 0;
        do {
            v114 = v113 + (uint64_t)g_147bd8810;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v113 + (uint64_t)g_147bd8811;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v113 + (uint64_t)g_147bd8812;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v113 + (uint64_t)g_147bd8813;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v113 + (uint64_t)g_147bd8814;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v113 + (uint64_t)g_147bd8815;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v113 + (uint64_t)g_147bd8816;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v113 + (uint64_t)g_147bd8817;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v113 + (uint64_t)g_147bd8818;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v113 + (uint64_t)g_147bd8819;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v113 + (uint64_t)g_147bd881a;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v113 + (uint64_t)g_147bd881b;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v113 + (uint64_t)g_147bd881c;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v113 + (uint64_t)g_147bd881d;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v113 + (uint64_t)g_147bd881e;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v113 + (uint64_t)g_147bd881f;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v113 = v113 + 784;
        } while ((uint64_t)v112 * 784 != v113);
    }
    *(uint32_u *)&g_147bd8804 = 0;
    sub_144d9dab0(&g_147bdb938);
    v130 = *(uint32_u *)&g_147bd87e4;
    if (v130 == 0) {
        return;
    }
    v131 = *(uint32_u *)&g_147bdb930;
    *(uint64_u *)local_41d8 = 1;
    local_41c8 = u128(0x8080808080808080, 0x8080808080808080);
    if (v131 < v130) {
        v132 = v131;
    } else {
        *(uint32_u *)&g_147bdb930 = 0;
        v132 = 0;
    }
    v133 = *(ptr_u *)&g_147bd87e8;
    v134 = *(uint32_u *)g_147bd87e0 << 4;
    if (v134 == 0) {
        v135 = 0;
    } else {
        v135 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v135 >> 4) * 912 + (v135 & 0xf)))) break;
            v136 = v135 + 1;
            if (v134 == v136) {
                v135 = v134;
                break;
            }
            v135 = v136;
        }
    }
    if (v132 == 0) {
        v137 = v135;
    } else {
        v138 = 0;
        do {
            if (v135 == v134) {
                v137 = v134;
                goto continue_b151;
            }
            v137 = v135 + 1;
            for (;;) {
                if (v137 >= v134) {
                    if (v137 == v134) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v137 >> 4) * 912 + (v137 & 0xf)))) goto continue_b151;
                v137 = v137 + 1;
            }
            v137 = v134;
        continue_b151:
            v139 = v138 + 1;
            v135 = v137;
            v138 = v139;
        } while (v138 != v132);
    }
    *(uint32_u *)&local_4388[44] = v132;
    v140 = 0;
    v141 = v132;
    v142 = v134;
    for (;;) {
        if (((v140 != 0) & (v141 == v132)) != 0) break;
        if (v141 >= *(uint32_u *)&g_147bd87e4) {
            *(uint32_u *)&g_147bdb930 = 0;
            v133 = *(ptr_u *)&g_147bd87e8;
            v143 = *(uint32_u *)g_147bd87e0 << 4;
            if (v143 == 0) {
                v137 = 0;
                v142 = 0;
            } else {
                v137 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v137 >> 4) * 912 + (v137 & 0xf)))) {
                        v142 = v143;
                        break;
                    }
                    v144 = v137 + 1;
                    if (v143 == v144) {
                        v137 = v143;
                        v142 = v143;
                        break;
                    }
                    v137 = v144;
                }
            }
        }
        *(uint32_u *)&local_4318[28] = v142;
        *(ptr_u *)&local_42b8[16] = v133;
        v145 = (uint64_t)(v137 & 0xf) * 56 + ((uint64_t)(v137 >> 4) * 912 + (uint64_t)v133);
        v146 = *(uint32_u *)(v145 + 64);
        v147 = (uint64_t)v146 & 0x1ffff;
        if (v147 != 0x1ffff) {
            v148 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v146 >> 17) & 0x1f) << 3));
            if (v148 != NULL) {
                v149 = *(uint32_u *)(v148->f0x28_64 + (v147 << 2));
                if (((v149 >> 17) & 0x3ff) == v146 >> 22) {
                    v150 = v148->f0x30_32;
                    if ((v149 & v150) == v150) {
                        v151 = v148->f0x0_64;
                        *(uint64_u *)&local_4388[48] = v151;
                        if (v151 != 0) {
                            v152 = (uint32_t)v147 * v148->f0x8_32;
                            *(uint32_u *)&local_4388[68] = v140;
                            *(uint64_u *)&local_4388[88] = v145 + 16;
                            *(uint64_u *)&local_4388[48] = *(uint64_u *)&local_4388[48] + v152;
                            v153 = *(uint64_u *)(v145 + 56);
                            if (v153 != 0) {
                                v154 = (struct s_142b39c30_33 *)sub_140686700(v153);
                                if (v154 != NULL) {
                                    v155 = v154->f0x34_32;
                                    v156 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                    if (v156 == NULL) {
                                        v157 = 0;
                                    } else {
                                        v157 = v156->f0x60_64;
                                    }
                                    v158 = *(uint32_u *)&g_147bd87f0;
                                    if (v158 == 0) goto L_b283;
                                    v159 = (uint8_t)v155 & ((v155 & 0x280000) != 0x80000);
                                    v160 = *(ptr_u *)&g_147bd87f8;
                                    v161 = (uint8_t)v157 & 0x7f;
                                    v162 = (uint32_t)v157 >> 7;
                                    for (;;) {
                                        v163 = v162 & (v158 - 1);
                                        v164 = v160 + (uint64_t)v163 * 528;
                                        v165 = *(uint128_t *)v164;
                                        v166 = movemask8x16(v_eq8x16(v165, v_shuffle8x16(v161, v161, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v166 != 0) {
                                            v167 = (uint16_t)v166;
                                            do {
                                                v168 = ctz32(v167);
                                                if (*(uint64_u *)(v164 + 16 + (v168 << 5)) != v157) goto continue_142b3b398;
                                                v132 = *(uint32_u *)&local_4388[44];
                                                v140 = *(uint32_u *)&local_4388[68];
                                                v169 = (v163 << 4) | v168;
                                                if (v169 == -1 || *(uint8_t *)(*(uint64_u *)&local_4388[88] + 52) == v159) goto L_b283;
                                                *(uint8_t *)(*(uint64_u *)&local_4388[88] + 52) = v159;
                                                sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)((v169 != -1 ? ((v168 & 0xf) << 5) + ((uint64_t)v160 + (uint64_t)(v169 >> 4) * 528) + 16 : 0) + ((uint64_t)v159 << 2) + 16), 0);
                                                goto L_b283;
                                            continue_142b3b398:
                                                v170 = (v167 - 1) & v167;
                                                v167 = v170;
                                            } while (v167 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0)) != 0) {
                                            v140 = *(uint32_u *)&local_4388[68];
                                            v132 = *(uint32_u *)&local_4388[44];
                                            goto L_b283;
                                        }
                                        v162 = v163 + 1;
                                    }
                                }
                                *(uint64_u *)(*(uint64_u *)&local_4388[88] + 40) = 0;
                            }
                            v171 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                            if (v171 == NULL) {
                                v172 = 0;
                            } else {
                                v172 = v171->f0x60_64;
                            }
                            v173 = *(uint32_u *)&g_147bd87f0;
                            *(uint32_u *)&local_4388[84] = v137;
                            if (v173 == 0) {
                                v174 = 3.4028235e38f;
                            } else {
                                v175 = *(ptr_u *)&g_147bd87f8;
                                v176 = (uint8_t)v172 & 0x7f;
                                v177 = (uint32_t)v172 >> 7;
                                for (;;) {
                                    v178 = v177 & (v173 - 1);
                                    v179 = v175 + (uint64_t)v178 * 528;
                                    v180 = *(uint128_t *)v179;
                                    v181 = movemask8x16(v_eq8x16(v180, v_shuffle8x16(v176, v176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v181 != 0) {
                                        v182 = (uint16_t)v181;
                                        do {
                                            v183 = ctz32(v182);
                                            if (*(uint64_u *)(v179 + 16 + (v183 << 5)) != v172) goto continue_142b3a811;
                                            v132 = *(uint32_u *)&local_4388[44];
                                            v184 = (v178 << 4) | v183;
                                            if (v184 == -1) {
                                                v174 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v185 = *(uint32_u *)(v175 + (uint64_t)(v184 >> 4) * 528 + ((v183 & 0xf) << 5) + 40);
                                            if (v185 == 0) {
                                                v174 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v186 = (struct s_142b39c30_54 *)sub_14135f2a0(v185);
                                            if (v186 == NULL) {
                                                v174 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v187 = v186->f0x4_32;
                                            if (v187 == 0) {
                                                v174 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v188 = (void *)v186->f0x8_64;
                                            v189 = v188;
                                            v174 = 3.4028235e38f;
                                            do {
                                                v190 = (struct s_142b39c30_55 *)sub_140686700(*(uint64_u *)v189);
                                                if (v190 == NULL) goto continue_b328;
                                                v191 = sub_1454aa3e0(v190->f0x2c_32);
                                                if (v191 == 0) {
                                                    v137 = *(uint32_u *)&local_4388[84];
                                                } else {
                                                    v192 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                                    if (v192 == NULL) {
                                                        v193 = 0;
                                                    } else {
                                                        v193 = v192->f0x60_64;
                                                    }
                                                    v194 = *(uint32_u *)&g_147bd87f0;
                                                    if (v194 != 0) {
                                                        v195 = *(ptr_u *)&g_147bd87f8;
                                                        v196 = (uint8_t)v193 & 0x7f;
                                                        v197 = (uint32_t)v193 >> 7;
                                                        for (;;) {
                                                            v198 = v197 & (v194 - 1);
                                                            v199 = v195 + (uint64_t)v198 * 528;
                                                            v200 = *(uint128_t *)v199;
                                                            v201 = movemask8x16(v_eq8x16(v200, v_shuffle8x16(v196, v196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v201 != 0) {
                                                                v202 = (uint16_t)v201;
                                                                do {
                                                                    v203 = ctz32(v202);
                                                                    if (*(uint64_u *)(v199 + 16 + (v203 << 5)) != v193) goto continue_142b3b4d1;
                                                                    v204 = (v198 << 4) | v203;
                                                                    if (v204 == -1) goto break_b326;
                                                                    v205 = *(uint128_t *)(*(uint64_u *)&local_4388[48] + 112);
                                                                    local_41e8 = v205;
                                                                    sub_144dc3790(&local_41e8, local_42f8);
                                                                    v206 = *(uint128_t *)(v191 + 112);
                                                                    local_41f8 = v206;
                                                                    sub_144dc3790(&local_41f8, local_4318);
                                                                    v207 = v_fsub32x4(*(uint128_t *)local_42f8, *(uint128_u *)local_4318);
                                                                    local_4208 = v205;
                                                                    v208 = v_fmul32x4(v207, v207);
                                                                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                                                                    sub_144dc3790(&local_4208, local_42f8);
                                                                    v210 = *(float_u *)&local_42f8[8];
                                                                    local_4218 = v206;
                                                                    sub_144dc3790(&local_4218, local_42d8);
                                                                    if (!(v174 > as_f32((uint32_t)v209))) goto break_b326;
                                                                    v132 = *(uint32_u *)&local_4388[44];
                                                                    if (!(*(float_u *)&g_147bd87d0 >= as_f32((uint32_t)v209))) goto L_b327;
                                                                    v211 = v210 - *(float_u *)&local_42d8[8];
                                                                    if (!(*(float_u *)&g_147bd87d4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v211) ^ u128(0x8000000080000000, 0x8000000080000000))), v211))) goto L_b327;
                                                                    v212 = v190->f0x34_32;
                                                                    v213 = *(ptr_u *)&local_4388[88];
                                                                    v213->f0x28_64 = v190->f0x10_64;
                                                                    v214 = ((v212 & 0x280000) != 0x80000) & (uint8_t)v212;
                                                                    v213->f0x34_8 = v214;
                                                                    sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)((v204 != -1 ? ((v203 & 0xf) << 5) + ((uint64_t)v195 + (uint64_t)(v204 >> 4) * 528) + 16 : 0) + ((uint64_t)v214 << 2) + 16), 0);
                                                                    v174 = as_f32((uint32_t)v209);
                                                                    goto L_b327;
                                                                continue_142b3b4d1:
                                                                    v215 = (v202 - 1) & v202;
                                                                    v202 = v215;
                                                                } while (v202 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v200, v_neg8x16(v200), v200) & v_ne8x16(v200, 0)) != 0) break;
                                                            v197 = v198 + 1;
                                                        }
                                                    break_b326:
                                                        v132 = *(uint32_u *)&local_4388[44];
                                                    }
                                                L_b327:
                                                    v137 = *(uint32_u *)&local_4388[84];
                                                    v140 = *(uint32_u *)&local_4388[68];
                                                }
                                            continue_b328:
                                                v189 = v189 + 8;
                                            } while ((uint64_t)v189 != (uint64_t)v188 + ((uint64_t)v187 << 3));
                                            goto L_b185;
                                        continue_142b3a811:
                                            v216 = (v182 - 1) & v182;
                                            v182 = v216;
                                        } while (v182 != 0);
                                    }
                                    v132 = *(uint32_u *)&local_4388[44];
                                    if (movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0)) != 0) break;
                                    v177 = v178 + 1;
                                }
                                v174 = 3.4028235e38f;
                            }
                        L_b185:
                            if (*(uint32_u *)&local_41d8[4] < *(uint32_u *)local_41d8 * 1392 / 100 - 1) {
                                v217 = *(ptr_u *)&local_4388[48];
                                *(uint64_u *)local_42f8 = 2;
                                v218 = sub_144f57850(v217->f0xa0_32);
                                if (v218 == 0) {
                                    v219 = 0;
                                } else {
                                    *(uint32_u *)&local_42f8[4] = 1;
                                    *(uint64_u *)&local_42f8[8] = v218;
                                    v219 = 1;
                                }
                                v220 = *(ptr_u *)&g_14ab56e38;
                                if (v220 != NULL) {
                                    v221 = sub_144f57850(v220->f0xa0_32);
                                    if (v221 != 0) {
                                        v222 = v219 + 1;
                                        *(uint32_u *)&local_42f8[4] = v222;
                                        *(uint64_u *)(local_4388 + ((uint64_t)(uint32_t)v219 << 3) + 152) = v221;
                                        v223 = (uint64_t)local_4388 + ((uint64_t)v222 << 3) + 144;
                                        goto L_b194;
                                    }
                                }
                                if ((uint32_t)v219 != 0) {
                                    v223 = (uint64_t)local_4388 + ((uint64_t)(uint32_t)v219 << 3) + 144;
                                L_b194:
                                    *(uint64_u *)&local_42d8[16] = v223;
                                    v224 = (uint64_t)local_42f8;
                                    do {
                                        v225 = *(ptr_u *)(v224 + 8);
                                        *(uint64_u *)&local_42b8[24] = v224;
                                        if (v225 == NULL) goto continue_b281;
                                        v226 = *(uint32_u *)local_41d8;
                                        if (v226 != 0) {
                                            v227 = (((uint64_t)v225 >> 33) ^ (uint64_t)v225) * 0xff51afd7ed558ccd;
                                            v228 = ((v227 >> 33) ^ v227) * 0xc4ceb9fe1a85ec53;
                                            v229 = (v228 >> 33) ^ v228;
                                            v230 = (uint8_t)v229 & 0x7f;
                                            v231 = v229 >> 7;
                                            for (;;) {
                                                v232 = v231 & (v226 - 1);
                                                v233 = (uint64_t)&local_41c8 + (uint64_t)v232 * 0x4110;
                                                v234 = *(uint128_t *)v233;
                                                v235 = movemask8x16(v_eq8x16(v234, v_shuffle8x16(v230, v230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v235 != 0) {
                                                    v236 = (uint16_t)v235;
                                                    do {
                                                        v237 = ctz32(v236);
                                                        if (*(uint64_u *)(v233 + 16 + (uint64_t)v237 * 1040) != (uint64_t)v225) goto continue_142b3a999;
                                                        v238 = (v232 << 4) | v237;
                                                        if (v238 == -1) goto break_b227;
                                                        v239 = (uint64_t)(v237 & 0xf) * 1040 + ((uint64_t)(v238 >> 4) * 0x4110 + (uint64_t)&local_41c8);
                                                        v240 = *(uint32_u *)(v239 + 28);
                                                        if (v240 == 0) goto continue_b281;
                                                        v241 = v239 + 24;
                                                        do {
                                                            v241 = v241 + 8;
                                                            v242 = *(ptr_u *)v241;
                                                            if (v242 == NULL) continue;
                                                            v243 = (struct s_142b39c30_42 *)sub_14110fe00(v242);
                                                            if (v243 == NULL) continue;
                                                            v244 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                                            if (v244 == NULL) {
                                                                v245 = 0;
                                                            } else {
                                                                v245 = v244->f0x60_64;
                                                            }
                                                            v246 = *(uint32_u *)&g_147bd87f0;
                                                            if (v246 == 0) continue;
                                                            v247 = *(ptr_u *)&g_147bd87f8;
                                                            v248 = (uint8_t)v245 & 0x7f;
                                                            v249 = (uint32_t)v245 >> 7;
                                                            for (;;) {
                                                                v250 = v249 & (v246 - 1);
                                                                v251 = v247 + (uint64_t)v250 * 528;
                                                                v252 = *(uint128_t *)v251;
                                                                v253 = movemask8x16(v_eq8x16(v252, v_shuffle8x16(v248, v248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v253 != 0) {
                                                                    v254 = (uint16_t)v253;
                                                                    do {
                                                                        v255 = ctz32(v254);
                                                                        if (*(uint64_u *)(v251 + 16 + (v255 << 5)) != v245) goto continue_142b3aa93;
                                                                        v256 = (v250 << 4) | v255;
                                                                        if (v256 == -1) goto break_b225;
                                                                        v257 = *(uint128_t *)(*(uint64_u *)&local_4388[48] + 112);
                                                                        local_4228 = v257;
                                                                        sub_144dc3790(&local_4228, local_4318);
                                                                        v258 = *(uint128_t *)(v242 + 112);
                                                                        local_4238 = v258;
                                                                        sub_144dc3790(&local_4238, local_42d8);
                                                                        v259 = v_fsub32x4(*(uint128_t *)local_4318, *(uint128_u *)local_42d8);
                                                                        local_4248 = v257;
                                                                        v260 = v_fmul32x4(v259, v259);
                                                                        v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                                                                        sub_144dc3790(&local_4248, local_4318);
                                                                        v262 = *(float_u *)&local_4318[8];
                                                                        local_4258 = v258;
                                                                        sub_144dc3790(&local_4258, local_42b8);
                                                                        if (!(v174 > as_f32((uint32_t)v261))) goto break_b225;
                                                                        if (!(*(float_u *)&g_147bd87d0 >= as_f32((uint32_t)v261))) goto break_b225;
                                                                        v263 = v262 - *(float_u *)&local_42b8[8];
                                                                        if (!(*(float_u *)&g_147bd87d4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v263) ^ u128(0x8000000080000000, 0x8000000080000000))), v263))) goto break_b225;
                                                                        v264 = v243->f0x34_32;
                                                                        v265 = *(ptr_u *)&local_4388[88];
                                                                        v265->f0x28_64 = v243->f0x10_64;
                                                                        v266 = ((v264 & 0x280000) != 0x80000) & (uint8_t)v264;
                                                                        v265->f0x34_8 = v266;
                                                                        sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)((v256 != -1 ? ((v255 & 0xf) << 5) + ((uint64_t)v247 + (uint64_t)(v256 >> 4) * 528) + 16 : 0) + ((uint64_t)v266 << 2) + 16), 0);
                                                                        v174 = as_f32((uint32_t)v261);
                                                                        goto break_b225;
                                                                    continue_142b3aa93:
                                                                        v267 = (v254 - 1) & v254;
                                                                        v254 = v267;
                                                                    } while (v254 != 0);
                                                                }
                                                                if (movemask8x16(v_select8x16(v252, v_neg8x16(v252), v252) & v_ne8x16(v252, 0)) != 0) break;
                                                                v249 = v250 + 1;
                                                            }
                                                        break_b225:;
                                                        } while (v241 != v239 + ((uint64_t)v240 << 3) + 24);
                                                        goto continue_b281;
                                                    continue_142b3a999:
                                                        v268 = (v236 - 1) & v236;
                                                        v236 = v268;
                                                    } while (v236 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v234, v_neg8x16(v234), v234) & v_ne8x16(v234, 0)) != 0) break;
                                                v231 = v232 + 1;
                                            }
                                        }
                                    break_b227:
                                        if (*(uint8_t *)(v225->f0x188_64 + 193) == 0) goto continue_b281;
                                        v269 = *(ptr_u *)(v225->f0x190_64 + 136);
                                        v270 = v269->f0x4c_16;
                                        if (v270 == 0) goto continue_b281;
                                        *(ptr_u *)&local_4388[104] = v225;
                                        *(ptr_u *)&local_42d8[24] = v269;
                                        v271 = (((uint64_t)v225 >> 33) ^ (uint64_t)v225) * 0xff51afd7ed558ccd;
                                        v272 = ((v271 >> 33) ^ v271) * 0xc4ceb9fe1a85ec53;
                                        v273 = (v272 >> 33) ^ v272;
                                        v274 = (uint8_t)v273 & 0x7f;
                                        *(uint64_u *)&local_4388[96] = v273 >> 7;
                                        *(uint32_u *)&local_4318[24] = ((uint64_t)v273 & 0xffffffffffffff00) | v274;
                                        v275 = 0;
                                        v276 = v270;
                                        do {
                                            v277 = (void *)v269->f0x8_64;
                                            if (v277 == NULL) {
                                                v278 = NULL;
                                            } else {
                                                v278 = *(ptr_u *)(v277 + v275 * 80);
                                            }
                                            if (v278->f0x30_8 != 4) goto continue_b280;
                                            v279 = v278->f0x9c_32;
                                            *(uint64_u *)&local_4388[72] = v275;
                                            if (sub_144fbbe70(v279) == 0) {
                                                v275 = *(uint64_u *)&local_4388[72];
                                                v269 = *(ptr_u *)&local_42d8[24];
                                            } else {
                                                *(ptr_u *)&local_4388[56] = v278;
                                                v280 = (struct s_142b39c30_50 *)sub_14110fe00(v278);
                                                if (v280 != NULL) {
                                                    v281 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                                    if (v281 == NULL) {
                                                        v282 = 0;
                                                    } else {
                                                        v282 = v281->f0x60_64;
                                                    }
                                                    v283 = *(uint32_u *)&g_147bd87f0;
                                                    if (v283 != 0) {
                                                        v284 = *(ptr_u *)&g_147bd87f8;
                                                        v285 = (uint8_t)v282 & 0x7f;
                                                        v286 = (uint32_t)v282 >> 7;
                                                        for (;;) {
                                                            v287 = v286 & (v283 - 1);
                                                            v288 = v284 + (uint64_t)v287 * 528;
                                                            v289 = *(uint128_t *)v288;
                                                            v290 = movemask8x16(v_eq8x16(v289, v_shuffle8x16(v285, v285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v290 != 0) {
                                                                v291 = (uint16_t)v290;
                                                                do {
                                                                    v292 = ctz32(v291);
                                                                    if (*(uint64_u *)(v288 + 16 + (v292 << 5)) != v282) goto continue_142b3ad87;
                                                                    v293 = (v287 << 4) | v292;
                                                                    if (v293 == -1) goto break_b253;
                                                                    v294 = *(uint128_t *)(*(uint64_u *)&local_4388[48] + 112);
                                                                    local_4268 = v294;
                                                                    sub_144dc3790(&local_4268, local_4318);
                                                                    v295 = *(uint64_u *)&local_4388[56] + 112;
                                                                    local_4278 = *(uint128_t *)v295;
                                                                    sub_144dc3790(&local_4278, local_42d8);
                                                                    v296 = v_fsub32x4(*(uint128_t *)local_4318, *(uint128_u *)local_42d8);
                                                                    local_4288 = v294;
                                                                    v297 = v_fmul32x4(v296, v296);
                                                                    v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                                                                    sub_144dc3790(&local_4288, local_4318);
                                                                    v299 = *(float_u *)&local_4318[8];
                                                                    local_4298 = *(uint128_t *)v295;
                                                                    sub_144dc3790(&local_4298, local_42b8);
                                                                    if (!(v174 > as_f32((uint32_t)v298))) goto break_b253;
                                                                    if (!(*(float_u *)&g_147bd87d0 >= as_f32((uint32_t)v298))) goto break_b253;
                                                                    v300 = v299 - *(float_u *)&local_42b8[8];
                                                                    if (!(*(float_u *)&g_147bd87d4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v300) ^ u128(0x8000000080000000, 0x8000000080000000))), v300))) goto break_b253;
                                                                    v301 = v280->f0x34_32;
                                                                    v302 = *(ptr_u *)&local_4388[88];
                                                                    v302->f0x28_64 = v280->f0x10_64;
                                                                    v303 = ((v301 & 0x280000) != 0x80000) & (uint8_t)v301;
                                                                    v302->f0x34_8 = v303;
                                                                    sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)((v293 != -1 ? ((v292 & 0xf) << 5) + ((uint64_t)v284 + (uint64_t)(v293 >> 4) * 528) + 16 : 0) + ((uint64_t)v303 << 2) + 16), 0);
                                                                    v174 = as_f32((uint32_t)v298);
                                                                    goto break_b253;
                                                                continue_142b3ad87:
                                                                    v304 = (v291 - 1) & v291;
                                                                    v291 = v304;
                                                                } while (v291 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v289, v_neg8x16(v289), v289) & v_ne8x16(v289, 0)) != 0) break;
                                                            v286 = v287 + 1;
                                                        }
                                                    }
                                                }
                                            break_b253:
                                                if (*(uint32_u *)&local_41d8[4] > 126) break;
                                                v305 = *(uint32_u *)local_41d8;
                                                v306 = *(uint64_u *)&local_4388[104];
                                                if (v305 == 0) {
                                                    __trap("bp");
                                                }
                                                v307 = *(uint64_u *)&local_4388[96];
                                                for (;;) {
                                                    v308 = v307 & (v305 - 1);
                                                    v309 = (uint64_t)&local_41c8 + (uint64_t)v308 * 0x4110;
                                                    v310 = *(uint128_t *)v309;
                                                    v311 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v274, (uint128_t)v274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v310));
                                                    if (v311 != 0) {
                                                        v312 = (uint16_t)v311;
                                                        do {
                                                            v313 = ctz32(v312);
                                                            if (*(uint64_u *)(v309 + 16 + (uint64_t)v313 * 1040) != v306) goto continue_142b3af62;
                                                            v314 = v305 << 4;
                                                            v315 = v313 | (v308 << 4);
                                                            if (v315 == v314) {
                                                                v316 = v314;
                                                                v275 = *(uint64_u *)&local_4388[72];
                                                                goto break_b279;
                                                            }
                                                            v275 = *(uint64_u *)&local_4388[72];
                                                            v317 = v315;
                                                            do {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)((void *)&local_41c8 + (uint64_t)(v317 >> 4) * 0x4110 + (v317 & 0xf)))) {
                                                                    v316 = v317;
                                                                    goto break_b279;
                                                                }
                                                                v318 = v317 + 1;
                                                                v317 = v318;
                                                            } while (v314 != v317);
                                                            v316 = v314;
                                                            goto break_b279;
                                                        continue_142b3af62:
                                                            v319 = (v312 - 1) & v312;
                                                            v312 = v319;
                                                        } while (v312 != 0);
                                                    }
                                                    v320 = movemask8x16(v_select8x16(v310, v_neg8x16(v310), v310) & v_ne8x16(v310, 0));
                                                    if (v320 == 0) goto continue_142b3af77;
                                                    v321 = *(uint32_u *)&local_41d8[4];
                                                    if (v321 == v305 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v322 = ctz32(v320);
                                                    v323 = v305 << 4;
                                                    v324 = (v308 << 4) | v322;
                                                    *(uint8_t *)(v309 + v322) = *(uint32_u *)&local_4318[24];
                                                    *(uint32_u *)&local_41d8[4] = v321 + 1;
                                                    if (v324 != v323) {
                                                        v275 = *(uint64_u *)&local_4388[72];
                                                        v325 = v324;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)((void *)&local_41c8 + (uint64_t)(v325 >> 4) * 0x4110 + (v325 & 0xf)))) {
                                                                v316 = v325;
                                                                goto L_b278;
                                                            }
                                                            v326 = v325 + 1;
                                                            v325 = v326;
                                                        } while (v323 != v325);
                                                        v316 = v323;
                                                    } else {
                                                        v316 = v323;
                                                        v275 = *(uint64_u *)&local_4388[72];
                                                    }
                                                L_b278:
                                                    v327 = (uint64_t)(v316 & 0xf) * 1040 + ((uint64_t)(v316 >> 4) * 0x4110 + (uint64_t)&local_41c8);
                                                    *(uint64_u *)(v327 + 16) = v306;
                                                    *(uint64_u *)(v327 + 24) = 128;
                                                    break;
                                                continue_142b3af77:
                                                    v307 = v308 + 1;
                                                }
                                            break_b279:
                                                v328 = (uint64_t)(v316 & 0xf) * 1040 + ((uint64_t)(v316 >> 4) * 0x4110 + (uint64_t)&local_41c8);
                                                v329 = v328 + 28;
                                                v330 = *(uint32_u *)v329;
                                                *(uint32_u *)v329 = v330 + 1;
                                                *(uint64_u *)(v328 + ((uint64_t)v330 << 3) + 32) = *(uint64_u *)&local_4388[56];
                                                v269 = *(ptr_u *)&local_42d8[24];
                                                v276 = v269->f0x4c_16;
                                            }
                                        continue_b280:
                                            v275 = v275 + 1;
                                        } while (v275 < v276);
                                    continue_b281:
                                        v224 = *(uint64_u *)&local_42b8[24] + 8;
                                    } while (v224 != *(uint64_u *)&local_42d8[16]);
                                    v137 = *(uint32_u *)&local_4388[84];
                                    v140 = *(uint32_u *)&local_4388[68];
                                }
                                v132 = *(uint32_u *)&local_4388[44];
                            }
                        }
                    }
                }
            }
        }
    L_b283:
        v331 = *(uint32_u *)&local_4318[28];
        v133 = *(ptr_u *)&local_42b8[16];
        v332 = *(uint32_u *)&g_147bdb930 + 1;
        *(uint32_u *)&g_147bdb930 = v332;
        if (v137 == v331) {
            v333 = v331;
            goto continue_b291;
        }
        v333 = v137 + 1;
        for (;;) {
            if (v333 >= v331) {
                if (v333 == v331) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v133 + (uint64_t)(v333 >> 4) * 912 + (v333 & 0xf)))) goto continue_b291;
            v333 = v333 + 1;
        }
        v333 = v331;
    continue_b291:
        if (v140 == 31) break;
        v140 = v140 + 1;
        v141 = v332;
        v137 = v333;
        v142 = v331;
    }
    v334 = *(uint32_u *)local_41d8;
    if (v334 == 0) {
        return;
    }
    v335 = 0;
    do {
        v336 = (uint64_t)local_4388 + v335;
        v337 = v336 + 448;
        if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
            *(uint8_t *)v337 = 128;
            *(uint64_u *)(v336 + 472) = 128;
        }
        v338 = v336 + 449;
        if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
            *(uint8_t *)v338 = 128;
            *(uint64_u *)(v336 + 1512) = 128;
        }
        v339 = v336 + 450;
        if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
            *(uint8_t *)v339 = 128;
            *(uint64_u *)(v336 + 2552) = 128;
        }
        v340 = v336 + 451;
        if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
            *(uint8_t *)v340 = 128;
            *(uint64_u *)(v336 + 3592) = 128;
        }
        v341 = v336 + 452;
        if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
            *(uint8_t *)v341 = 128;
            *(uint64_u *)(v336 + 4632) = 128;
        }
        v342 = v336 + 453;
        if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
            *(uint8_t *)v342 = 128;
            *(uint64_u *)(v336 + 5672) = 128;
        }
        v343 = v336 + 454;
        if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
            *(uint8_t *)v343 = 128;
            *(uint64_u *)(v336 + 6712) = 128;
        }
        v344 = v336 + 455;
        if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
            *(uint8_t *)v344 = 128;
            *(uint64_u *)(v336 + 7752) = 128;
        }
        v345 = v336 + 456;
        if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
            *(uint8_t *)v345 = 128;
            *(uint64_u *)(v336 + 8792) = 128;
        }
        v346 = v336 + 457;
        if (!sub_overflow_s8(0, *(uint8_t *)v346)) {
            *(uint8_t *)v346 = 128;
            *(uint64_u *)(v336 + 9832) = 128;
        }
        v347 = v336 + 458;
        if (!sub_overflow_s8(0, *(uint8_t *)v347)) {
            *(uint8_t *)v347 = 128;
            *(uint64_u *)(v336 + 0x2a78) = 128;
        }
        v348 = v336 + 459;
        if (!sub_overflow_s8(0, *(uint8_t *)v348)) {
            *(uint8_t *)v348 = 128;
            *(uint64_u *)(v336 + 0x2e88) = 128;
        }
        v349 = v336 + 460;
        if (!sub_overflow_s8(0, *(uint8_t *)v349)) {
            *(uint8_t *)v349 = 128;
            *(uint64_u *)(v336 + 0x3298) = 128;
        }
        v350 = v336 + 461;
        if (!sub_overflow_s8(0, *(uint8_t *)v350)) {
            *(uint8_t *)v350 = 128;
            *(uint64_u *)(v336 + 0x36a8) = 128;
        }
        v351 = v336 + 462;
        if (!sub_overflow_s8(0, *(uint8_t *)v351)) {
            *(uint8_t *)v351 = 128;
            *(uint64_u *)(v336 + 0x3ab8) = 128;
        }
        v352 = v336 + 463;
        if (!sub_overflow_s8(0, *(uint8_t *)v352)) {
            *(uint8_t *)v352 = 128;
            *(uint64_u *)(v336 + 0x3ec8) = 128;
        }
        v335 = v335 + 0x4110;
    } while ((uint64_t)v334 * 0x4110 != v335);
    return;
}

struct s_142b3b920_0 *sub_142b3b920(struct s_142b3b920_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a2;
    a1->f0xc_8 = 0;
    return a1;
}
