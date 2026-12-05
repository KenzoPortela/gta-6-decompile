#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145538ed0.h"
#include "unsorted/140040120.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/141943af0.h"
#include "unsorted/141943da0.h"
#include "unsorted/141c72780.h"
#include "unsorted/141ded570.h"
#include "unsorted/144d9a260.h"

void sub_145538ed0(struct s_145538ed0_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6, *v7, *v15, *v18, *v25, *v28, *v50, *v53, *v68, *v78, *v102, *v104, *v106, *v111, *v123,
        *v125, *v149, *v157, *v177, *v179, *v181, *v186, *v192, *v195, *v205, *v210, *v215, *v222, *v255,
        *v257, *v259, *v264, *v271, *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282, *v283,
        *v284, *v285, *v286, *v287, *v288, *v289, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298,
        *v299, *v300, *v301, *v302, *v303, *v304, *v305, *v306;
    uint64_t v3, v4, v8, v12, v47, v94, v95, v96, v97, v98, v99, v100, v101, v103, v105, v107, v143, v169,
        v170, v171, v172, v173, v174, v175, v176, v178, v180, v182, v190, v197, v199, v200, v201, v204,
        v206, v218, v230, v247, v248, v249, v250, v251, v252, v253, v254, v256, v258, v260, v273, v290;
    uint32_t v9, v10, v13, v16, v17, v20, v21, v22, v23, v24, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v51, v52, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v71, v72, v73, v75, v76, v77, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v108, v109, v110, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v124, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v144, v146, v147, v148, v151, v152, v153, v154, v155,
        v156, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v183, v184, v185, v188,
        v189, v191, v194, v196, v198, v202, v203, v208, v209, v212, v213, v214, v217, v219, v221, v224,
        v225, v226, v227, v228, v229, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v261, v262, v263, v266, v267, v268, v269, v270, v272;
    uint8_t v11, v220;
    uint128_t v14, v19, v29, v54, v69, v79, v112, v126, v150, v187, v207, v211, v223, v265;
    bool v74, v145, v216;
    v256_t v193;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[80];

    *(uint128_t *)local_c8 = 0;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        local_ec = 0;
        v2 = NULL;
        v3 = 0;
    } else {
        local_ec = 0;
        *(ptr_u *)&local_c8[24] = a1;
        v4 = 0;
        v2 = NULL;
        v3 = 0;
        v5 = v1;
        do {
            v6 = (void *)a1->f0x0_64;
            *(uint64_u *)local_d0 = v4;
            v7 = v6 + v4 * 56;
            v8 = *(uint64_u *)v7;
            *(v256_u *)&local_c8[48] = *(v256_u *)(v7 + 24);
            *(v256_u *)&local_c8[32] = *(v256_u *)(v7 + 8);
            if (v8 == 0) goto continue_b106;
            v9 = *(uint32_u *)&g_1476611a8;
            v10 = (uint32_t)v8 >> 7;
            v11 = (uint8_t)v8 & 0x7f;
            *(uint32_u *)local_e8 = v10;
            *(uint32_u *)local_d8 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | v11;
            if (v9 == 0) {
                v12 = v9;
                v13 = v10;
                v14 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v15 = *(ptr_u *)&g_1476611b0;
                v14 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v16 = v10;
                for (;;) {
                    v17 = v16 & (v9 - 1);
                    v18 = v15 + (uint64_t)v17 * 3856;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v14, v19));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(v18 + 16 + (uint64_t)v22 * 240) != v8) goto continue_145538ff0;
                            if ((v22 | (v17 << 4)) == -1) {
                                v12 = v9;
                                v13 = v10;
                                goto break_b10;
                            }
                            goto L_b62;
                        continue_145538ff0:
                            v23 = (v21 - 1) & v21;
                            v21 = v23;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v12 = v9;
                        v13 = v10;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
            for (;;) {
            break_b10:
                if ((uint32_t)v12 == 0) {
                    v24 = 0;
                    sub_141943af0(v24 << 1);
                    v12 = *(uint32_u *)&g_1476611a8;
                } else {
                    v25 = *(ptr_u *)&g_1476611b0;
                    v26 = v12 - 1;
                    v27 = v26 & v13;
                    for (;;) {
                        v28 = v25 + (uint64_t)v27 * 3856;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v14, v29));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint64_u *)(v28 + 16 + (uint64_t)v32 * 240) != v8) goto continue_14553905c;
                                v33 = (uint32_t)v12 << 4;
                                v34 = v32 | (v27 << 4);
                                if (v34 == v33) {
                                    v35 = v33;
                                    v36 = *(uint32_u *)local_e8;
                                    goto break_b23;
                                }
                                v36 = *(uint32_u *)local_e8;
                                v37 = v34;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v37 >> 4) * 3856 + (v37 & 0xf)))) {
                                        v35 = v37;
                                        goto break_b23;
                                    }
                                    v38 = v37 + 1;
                                    v37 = v38;
                                } while (v33 != v37);
                                v35 = v33;
                                goto break_b23;
                            continue_14553905c:
                                v39 = (v31 - 1) & v31;
                                v31 = v39;
                            } while (v31 != 0);
                        }
                        v40 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        if (v40 != 0) break;
                        v27 = (v27 + 1) & v26;
                    }
                    v41 = *(uint32_u *)&g_1476611ac;
                    if (v41 != (uint32_t)v12 * 1392 / 100) {
                        v36 = *(uint32_u *)local_e8;
                        v42 = ctz32(v40);
                        v43 = (uint32_t)v12 << 4;
                        v44 = (v27 << 4) | v42;
                        *(uint8_t *)(v28 + v42) = *(uint32_u *)local_d8;
                        *(uint32_u *)&g_1476611ac = v41 + 1;
                        if (v44 != v43) {
                            v45 = v44;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v45 >> 4) * 3856 + (v45 & 0xf)))) {
                                    v35 = v45;
                                    goto L_b143;
                                }
                                v46 = v45 + 1;
                                v45 = v46;
                            } while (v43 != v45);
                            v35 = v43;
                        } else {
                            v35 = v43;
                        }
                    L_b143:
                        v47 = (uint64_t)(v35 & 0xf) * 240 + ((uint64_t)(v35 >> 4) * 3856 + (uint64_t)v25);
                        *(uint64_u *)(v47 + 16) = v8;
                        *(uint64_u *)(v47 + 24) = 0;
                        *(uint32_u *)(v47 + 32) = 0;
                        *(uint64_u *)(v47 + 40) = 0;
                        *(uint64_u *)(v47 + 48) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v47 + 48) + 8) = 0x10000000100;
                        *(uint64_u *)(v47 + 64) = 0xffff000000000000;
                        *(uint64_u *)(v47 + 80) = 0;
                        *(uint32_u *)(v47 + 88) = 0;
                        *(uint64_u *)(v47 + 96) = 0;
                        *(uint64_u *)(v47 + 104) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v47 + 104) + 8) = 0x10000000100;
                        *(uint64_u *)(v47 + 120) = 0xffff000000000000;
                        *(uint64_u *)(v47 + 136) = 0;
                        *(uint32_u *)(v47 + 144) = 0;
                        *(uint64_u *)(v47 + 152) = 0;
                        *(uint64_u *)(v47 + 160) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v47 + 160) + 8) = 0x10000000100;
                        *(uint32_u *)(v47 + 176) = 0;
                        *(uint16_u *)(v47 + 180) = 0;
                        *(uint16_u *)(v47 + 182) = 0xffff;
                        *(uint64_u *)(v47 + 192) = 0;
                        *(uint32_u *)(v47 + 200) = 0;
                        *(uint64_u *)(v47 + 208) = 0;
                        *(uint64_u *)(v47 + 216) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v47 + 216) + 8) = 0x10000000100;
                        *(uint64_u *)(v47 + 232) = 0xffff000000000000;
                        *(uint32_u *)(v47 + 248) = 0;
                        break;
                    }
                    v48 = v41;
                    v13 = *(uint32_u *)local_e8;
                    sub_141943af0(v48 << 1);
                    v12 = *(uint32_u *)&g_1476611a8;
                }
            }
        break_b23:
            *(uint32_u *)(v25 + (uint64_t)(v35 >> 4) * 3856 + (uint64_t)(v35 & 0xf) * 240 + 248) = 4;
            for (;;) {
                v49 = *(uint32_u *)local_c8;
                if (v49 != 0) {
                    v50 = *(ptr_u *)&local_c8[8];
                    v51 = v49 - 1;
                    v52 = v51 & v36;
                    for (;;) {
                        v53 = v50 + (uint64_t)v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_eq8x16(v14, v54));
                        if (v55 != 0) {
                            v56 = (uint16_t)v55;
                            for (;;) {
                                if (*(uint64_u *)(v53 + ((uint64_t)ctz32(v56) << 3) + 16) == v8) goto break_b33;
                                v57 = (v56 - 1) & v56;
                                if (v57 == 0) break;
                                v56 = v57;
                            }
                        }
                        v58 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v58 != 0) break;
                        v52 = (v52 + 1) & v51;
                    }
                    v59 = *(uint32_u *)&local_c8[4];
                    if (v59 == v49 * 1392 / 100) {
                        v60 = v59;
                        goto continue_b161;
                    }
                    v61 = ctz32(v58);
                    v62 = v49 << 4;
                    v63 = (v52 << 4) | v61;
                    *(uint8_t *)(v53 + v61) = *(uint32_u *)local_d8;
                    *(uint32_u *)&local_c8[4] = v59 + 1;
                    if (v63 == v62) {
                        v64 = v63;
                    } else {
                        v64 = v63;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) break;
                            v65 = v64 + 1;
                            if (v62 == v65) {
                                v64 = v62;
                                break;
                            }
                            v64 = v65;
                        }
                    }
                    *(uint64_u *)(v50 + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) + 16) = v8;
                    break;
                }
                v60 = 0;
            continue_b161:
                sub_141c72780(local_c8, v60 << 1);
            }
        break_b33:
            if ((uint32_t)v3 != 0) {
                v66 = v36;
                for (;;) {
                    v67 = v66 & (uint32_t)(v3 - 1);
                    v68 = v2 + (uint64_t)v67 * 272;
                    v69 = *(uint128_t *)v68;
                    v70 = movemask8x16(v_eq8x16(v14, v69));
                    if (v70 != 0) {
                        v71 = (uint16_t)v70;
                        for (;;) {
                            v72 = ctz32(v71);
                            if (*(uint64_u *)(v68 + 16 + (v72 << 4)) == v8) {
                                if ((v72 | (v67 << 4)) == -1) goto break_b37;
                                goto L_b62;
                            }
                            v73 = (v71 - 1) & v71;
                            if (v73 == 0) break;
                            v71 = v73;
                        }
                    }
                    if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                    v66 = v67 + 1;
                }
            }
            for (;;) {
            break_b37:
                v74 = (uint32_t)v3 == 0;
                if (v74) {
                    v75 = 0;
                } else {
                    v76 = v3 - 1;
                    v77 = v76 & *(uint32_u *)local_e8;
                    for (;;) {
                        v78 = v2 + (uint64_t)v77 * 272;
                        v79 = *(uint128_t *)v78;
                        v80 = movemask8x16(v_eq8x16(v14, v79));
                        if (v80 != 0) {
                            v81 = (uint16_t)v80;
                            do {
                                v82 = ctz32(v81);
                                if (*(uint64_u *)(v78 + 16 + (v82 << 4)) != v8) goto continue_14553924a;
                                v83 = (uint32_t)v3 << 4;
                                v84 = v82 | (v77 << 4);
                                if (v84 == v83) {
                                    v85 = v83;
                                    *(uint32_u *)(v2 + (uint64_t)(v85 >> 4) * 272 + ((v85 & 0xf) << 4) + 24) = 0;
                                    goto L_b62;
                                }
                                v86 = v84;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) goto continue_1455394cc;
                                    v87 = v86;
                                    *(uint32_u *)(v2 + (uint64_t)(v87 >> 4) * 272 + ((v87 & 0xf) << 4) + 24) = 0;
                                    goto L_b62;
                                continue_1455394cc:
                                    v88 = v86 + 1;
                                    v86 = v88;
                                } while (v83 != v86);
                                v89 = v83;
                                *(uint32_u *)(v2 + (uint64_t)(v89 >> 4) * 272 + ((v89 & 0xf) << 4) + 24) = 0;
                                goto L_b62;
                            continue_14553924a:
                                v90 = (v81 - 1) & v81;
                                v81 = v90;
                            } while (v81 != 0);
                        }
                        v91 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                        if (v91 != 0) break;
                        v77 = (v77 + 1) & v76;
                    }
                    v92 = local_ec;
                    if (v92 != (uint32_t)v3 * 1392 / 100) break;
                    v75 = v92;
                }
                v93 = v75 << 1;
                v94 = mulhi_u64((uint64_t)(v93 < 17 ? 16 : v93) * 100 + 86, 0x2f149902f149903) - 1;
                v95 = (v94 >> 1) | v94;
                v96 = (v95 >> 2) | v95;
                v97 = (v96 >> 4) | v96;
                v98 = (v97 >> 8) | v97;
                v99 = ((v98 >> 16) | v98) + 1;
                v100 = v99 >> 4;
                v101 = v100 * 272;
                v102 = (void *)sub_144d9c140(16, v101);
                v103 = 0;
                do {
                    *(uint64_u *)(v102 + v103) = 0x8080808080808080;
                    *(uint64_u *)(v102 + v103 + 8) = 0x8080808080808080;
                    v103 = v103 + 272;
                } while (v101 != v103);
                if (!v74) {
                    v104 = v2;
                    do {
                        v105 = 0;
                        do {
                            v106 = v104 + v105;
                            if (sub_overflow_s8(0, *(uint8_t *)v106)) goto continue_b55;
                            v107 = (uint64_t)v104 + 16 + (v105 << 4);
                            v108 = *(uint64_u *)v107;
                            v109 = v108 >> 7;
                            for (;;) {
                                v110 = v109 & (uint32_t)(v100 - 1);
                                v111 = v102 + (uint64_t)v110 * 272;
                                v112 = *(uint128_t *)v111;
                                v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                if (v113 != 0) break;
                                v109 = v110 + 1;
                            }
                            v114 = ctz32(v113);
                            *(uint8_t *)(v111 + v114) = (uint8_t)v108 & 0x7f;
                            *(uint128_u *)(v111 + (v114 << 4) + 16) = *(uint128_u *)v107;
                            *(uint8_t *)v106 = 128;
                        continue_b55:
                            v105 = v105 + 1;
                        } while (v105 != 16);
                        v104 = v104 + 272;
                    } while ((uint64_t)v104 != (uint64_t)(uint32_t)v3 * 272 + (uint64_t)v2);
                }
                v3 = (uint32_t)(v99 >> 4);
                if (v2 == NULL) {
                    v2 = v102;
                } else {
                    sub_144d9c130(v2);
                    v2 = v102;
                }
            }
            v115 = ctz32(v91);
            *(uint8_t *)(v78 + v115) = *(uint32_u *)local_d8;
            v116 = (v77 << 4) | v115;
            v117 = (uint32_t)v3 << 4;
            if (v116 == v117) {
                v118 = v116;
            } else {
                v118 = v116;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v118 >> 4) * 272 + (v118 & 0xf)))) break;
                    v119 = v118 + 1;
                    if (v117 == v119) {
                        v118 = v117;
                        break;
                    }
                    v118 = v119;
                }
            }
            local_ec = local_ec + 1;
            *(uint64_u *)(v2 + (uint64_t)(v118 >> 4) * 272 + ((v118 & 0xf) << 4) + 16) = v8;
            *(uint32_u *)(v2 + (uint64_t)(v118 >> 4) * 272 + ((v118 & 0xf) << 4) + 24) = 0;
            for (;;) {
            L_b62:
                v120 = *(uint32_u *)&g_1476611a8;
                if (v120 == 0) {
                    v121 = 0;
                    sub_141943af0(v121 << 1);
                } else {
                    v122 = v120 - 1;
                    v123 = *(ptr_u *)&g_1476611b0;
                    v124 = v122 & *(uint32_u *)local_e8;
                    for (;;) {
                        v125 = v123 + (uint64_t)v124 * 3856;
                        v126 = *(uint128_t *)v125;
                        v127 = movemask8x16(v_eq8x16(v14, v126));
                        if (v127 != 0) {
                            v128 = (uint16_t)v127;
                            do {
                                v129 = ctz32(v128);
                                if (*(uint64_u *)(v125 + 16 + (uint64_t)v129 * 240) != v8) goto continue_145539460;
                                v130 = v120 << 4;
                                v131 = v129 | (v124 << 4);
                                if (v131 == v130) {
                                    v132 = v130;
                                    goto break_b76;
                                }
                                v133 = v131;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v123 + (uint64_t)(v133 >> 4) * 3856 + (v133 & 0xf)))) {
                                        v132 = v133;
                                        goto break_b76;
                                    }
                                    v134 = v133 + 1;
                                    v133 = v134;
                                } while (v130 != v133);
                                v132 = v130;
                                goto break_b76;
                            continue_145539460:
                                v135 = (v128 - 1) & v128;
                                v128 = v135;
                            } while (v128 != 0);
                        }
                        v136 = movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0));
                        if (v136 != 0) break;
                        v124 = (v124 + 1) & v122;
                    }
                    v137 = *(uint32_u *)&g_1476611ac;
                    if (v137 != v120 * 1392 / 100) {
                        v138 = ctz32(v136);
                        v139 = v120 << 4;
                        v140 = (v124 << 4) | v138;
                        *(uint8_t *)(v125 + v138) = *(uint32_u *)local_d8;
                        *(uint32_u *)&g_1476611ac = v137 + 1;
                        if (v140 != v139) {
                            v141 = v140;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v123 + (uint64_t)(v141 >> 4) * 3856 + (v141 & 0xf)))) {
                                    v132 = v141;
                                    goto L_b133;
                                }
                                v142 = v141 + 1;
                                v141 = v142;
                            } while (v139 != v141);
                            v132 = v139;
                        } else {
                            v132 = v139;
                        }
                    L_b133:
                        v143 = (uint64_t)(v132 & 0xf) * 240 + ((uint64_t)(v132 >> 4) * 3856 + (uint64_t)v123);
                        *(uint64_u *)(v143 + 16) = v8;
                        *(uint64_u *)(v143 + 24) = 0;
                        *(uint32_u *)(v143 + 32) = 0;
                        *(uint64_u *)(v143 + 40) = 0;
                        *(uint64_u *)(v143 + 48) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v143 + 48) + 8) = 0x10000000100;
                        *(uint64_u *)(v143 + 64) = 0xffff000000000000;
                        *(uint64_u *)(v143 + 80) = 0;
                        *(uint32_u *)(v143 + 88) = 0;
                        *(uint64_u *)(v143 + 96) = 0;
                        *(uint64_u *)(v143 + 104) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v143 + 104) + 8) = 0x10000000100;
                        *(uint64_u *)(v143 + 120) = 0xffff000000000000;
                        *(uint64_u *)(v143 + 136) = 0;
                        *(uint32_u *)(v143 + 144) = 0;
                        *(uint64_u *)(v143 + 152) = 0;
                        *(uint64_u *)(v143 + 160) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v143 + 160) + 8) = 0x10000000100;
                        *(uint32_u *)(v143 + 176) = 0;
                        *(uint16_u *)(v143 + 180) = 0;
                        *(uint16_u *)(v143 + 182) = 0xffff;
                        *(uint64_u *)(v143 + 192) = 0;
                        *(uint32_u *)(v143 + 200) = 0;
                        *(uint64_u *)(v143 + 208) = 0;
                        *(uint64_u *)(v143 + 216) = 0x1c0000001c;
                        *(uint64_u *)((void *)(v143 + 216) + 8) = 0x10000000100;
                        *(uint64_u *)(v143 + 232) = 0xffff000000000000;
                        *(uint32_u *)(v143 + 248) = 0;
                        break;
                    }
                    v144 = v137;
                    sub_141943af0(v144 << 1);
                }
            }
        break_b76:
            local_e0 = (uint64_t)(v132 & 0xf) * 240 + ((uint64_t)v123 + (uint64_t)(v132 >> 4) * 3856) + 24;
            for (;;) {
                v145 = (uint32_t)v3 == 0;
                if (v145) {
                    v146 = 0;
                } else {
                    v147 = v3 - 1;
                    v148 = v147 & *(uint32_u *)local_e8;
                    for (;;) {
                        v149 = v2 + (uint64_t)v148 * 272;
                        v150 = *(uint128_t *)v149;
                        v151 = movemask8x16(v_eq8x16(v14, v150));
                        if (v151 != 0) {
                            v152 = (uint16_t)v151;
                            do {
                                v153 = ctz32(v152);
                                if (*(uint64_u *)(v149 + 16 + (v153 << 4)) != v8) goto continue_145539561;
                                v154 = (uint32_t)v3 << 4;
                                v155 = v153 | (v148 << 4);
                                if (v155 == v154) {
                                    v156 = v154;
                                    v157 = (void *)local_e0;
                                    goto break_b105;
                                }
                                v157 = (void *)local_e0;
                                v158 = v155;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v158 >> 4) * 272 + (v158 & 0xf)))) {
                                        v156 = v158;
                                        goto break_b105;
                                    }
                                    v159 = v158 + 1;
                                    v158 = v159;
                                } while (v154 != v158);
                                v156 = v154;
                                goto break_b105;
                            continue_145539561:
                                v160 = (v152 - 1) & v152;
                                v152 = v160;
                            } while (v152 != 0);
                        }
                        v161 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                        if (v161 != 0) break;
                        v148 = (v148 + 1) & v147;
                    }
                    v162 = local_ec;
                    if (v162 != (uint32_t)v3 * 1392 / 100) {
                        v163 = ctz32(v161);
                        v157 = (void *)local_e0;
                        v164 = (v148 << 4) | v163;
                        *(uint8_t *)(v149 + v163) = *(uint32_u *)local_d8;
                        v165 = (uint32_t)v3 << 4;
                        if (v164 != v165) {
                            v166 = v164;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v166 >> 4) * 272 + (v166 & 0xf)))) {
                                    v156 = v166;
                                    goto L_b138;
                                }
                                v167 = v166 + 1;
                                v166 = v167;
                            } while (v165 != v166);
                            v156 = v165;
                        } else {
                            v156 = v165;
                        }
                    L_b138:
                        local_ec = local_ec + 1;
                        *(uint64_u *)(v2 + (uint64_t)(v156 >> 4) * 272 + ((v156 & 0xf) << 4) + 16) = v8;
                        break;
                    }
                    v146 = v162;
                }
                v168 = v146 << 1;
                v169 = mulhi_u64((uint64_t)(v168 < 17 ? 16 : v168) * 100 + 86, 0x2f149902f149903) - 1;
                v170 = (v169 >> 1) | v169;
                v171 = (v170 >> 2) | v170;
                v172 = (v171 >> 4) | v171;
                v173 = (v172 >> 8) | v172;
                v174 = ((v173 >> 16) | v173) + 1;
                v175 = v174 >> 4;
                v176 = v175 * 272;
                v177 = (void *)sub_144d9c140(16, v176);
                v178 = 0;
                do {
                    *(uint64_u *)(v177 + v178) = 0x8080808080808080;
                    *(uint64_u *)(v177 + v178 + 8) = 0x8080808080808080;
                    v178 = v178 + 272;
                } while (v176 != v178);
                if (!v145) {
                    v179 = v2;
                    do {
                        v180 = 0;
                        do {
                            v181 = v179 + v180;
                            if (sub_overflow_s8(0, *(uint8_t *)v181)) goto continue_b95;
                            v182 = (uint64_t)v179 + 16 + (v180 << 4);
                            v183 = *(uint64_u *)v182;
                            v184 = v183 >> 7;
                            for (;;) {
                                v185 = v184 & (uint32_t)(v175 - 1);
                                v186 = v177 + (uint64_t)v185 * 272;
                                v187 = *(uint128_t *)v186;
                                v188 = movemask8x16(v_select8x16(v187, v_neg8x16(v187), v187) & v_ne8x16(v187, 0));
                                if (v188 != 0) break;
                                v184 = v185 + 1;
                            }
                            v189 = ctz32(v188);
                            *(uint8_t *)(v186 + v189) = (uint8_t)v183 & 0x7f;
                            *(uint128_u *)(v186 + (v189 << 4) + 16) = *(uint128_u *)v182;
                            *(uint8_t *)v181 = 128;
                        continue_b95:
                            v180 = v180 + 1;
                        } while (v180 != 16);
                        v179 = v179 + 272;
                    } while ((uint64_t)v179 != (uint64_t)(uint32_t)v3 * 272 + (uint64_t)v2);
                }
                v3 = (uint32_t)(v174 >> 4);
                if (v2 == NULL) {
                    v2 = v177;
                } else {
                    sub_144d9c130(v2);
                    v2 = v177;
                }
            }
        break_b105:
            v190 = ((v156 & 0xf) << 4) + ((uint64_t)(v156 >> 4) * 272 + (uint64_t)v2) + 24;
            v191 = *(uint32_u *)v190;
            *(uint32_u *)v190 = v191 + 1;
            a1 = *(ptr_u *)&local_c8[24];
            v192 = v157 + (uint64_t)v191 * 56;
            *(uint64_u *)v192 = v8;
            v193 = *(v256_u *)&local_c8[32];
            *(v256_u *)(v192 + 24) = *(v256_u *)&local_c8[48];
            *(v256_u *)(v192 + 8) = v193;
            v5 = a1->f0x8_16;
        continue_b106:
            v4 = *(uint64_u *)local_d0 + 1;
        } while (v4 < v5);
    }
    v194 = *(uint32_u *)&g_1476611a8;
    v195 = *(ptr_u *)&g_1476611b0;
    v196 = v194 << 4;
    if (v196 == 0) {
        v197 = 0;
    } else {
        v197 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)((uint32_t)v197 >> 4) * 3856 + ((uint32_t)v197 & 0xf)))) break;
            v198 = (uint32_t)v197 + 1;
            if (v196 == v198) {
                v197 = v196;
                break;
            }
            v197 = v198;
        }
    }
    v199 = (uint64_t)(v194 & 0xfffffff) * 3856;
    v200 = (uint64_t)((uint32_t)v197 >> 4) * 3856 + ((uint32_t)v197 & 0xf) * 240;
    if (v200 != v199) {
        *(uint64_u *)local_e8 = v199 + 16;
        *(uint32_u *)local_d0 = v196;
        *(ptr_u *)local_d8 = v195;
        v201 = v200 + 16;
        v202 = v196;
        do {
            v203 = *(uint32_u *)local_c8;
            if (v203 != 0) {
                v204 = v201 + (uint64_t)v195;
                v205 = *(ptr_u *)&local_c8[8];
                v206 = *(uint64_u *)v204;
                v207 = (uint8_t)v206 & 0x7f;
                v208 = (uint32_t)v206 >> 7;
                for (;;) {
                    v209 = v208 & (v203 - 1);
                    v210 = v205 + (uint64_t)v209 * 144;
                    v211 = *(uint128_t *)v210;
                    v212 = movemask8x16(v_eq8x16(v211, v_shuffle8x16(v207, v207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v212 != 0) {
                        v213 = (uint16_t)v212;
                        do {
                            v214 = ctz32(v213);
                            if (*(uint64_u *)(v210 + ((uint64_t)v214 << 3) + 16) != v206) goto continue_14553a008;
                            if ((v214 | (v209 << 4)) == -1) goto break_b175;
                            if (*(uint8_t *)(v204 + 48) != 1) goto break_b175;
                            local_e0 = v197;
                            *(uint8_t *)(v204 + 52) = 1;
                            v215 = (void *)(v204 + 8);
                            for (;;) {
                                v216 = (uint32_t)v3 == 0;
                                if (v216) {
                                    v217 = 0;
                                } else {
                                    v218 = *(uint64_u *)v215;
                                    v202 = *(uint32_u *)local_d0;
                                    v219 = v3 - 1;
                                    v220 = (uint8_t)v218 & 0x7f;
                                    v221 = ((uint32_t)v218 >> 7) & v219;
                                    for (;;) {
                                        v222 = v2 + (uint64_t)v221 * 272;
                                        v223 = *(uint128_t *)v222;
                                        v224 = movemask8x16(v_eq8x16(v223, v_shuffle8x16((uint128_t)v220, (uint128_t)v220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v224 != 0) {
                                            v225 = (uint16_t)v224;
                                            do {
                                                v226 = ctz32(v225);
                                                if (*(uint64_u *)(v222 + 16 + (v226 << 4)) != v218) goto continue_145539e24;
                                                v227 = (uint32_t)v3 << 4;
                                                v228 = v226 | (v221 << 4);
                                                if (v228 == v227) {
                                                    v229 = v227;
                                                    v197 = local_e0;
                                                    v230 = v229 >> 4;
                                                    v231 = v229 & 0xf;
                                                    goto break_b209;
                                                }
                                                v197 = local_e0;
                                                v232 = v228;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v232 >> 4) * 272 + (v232 & 0xf)))) goto continue_14553a04e;
                                                    v233 = v232;
                                                    v230 = v233 >> 4;
                                                    v231 = v233 & 0xf;
                                                    goto break_b209;
                                                continue_14553a04e:
                                                    v234 = v232 + 1;
                                                    v232 = v234;
                                                } while (v227 != v232);
                                                v235 = v227;
                                                v230 = v235 >> 4;
                                                v231 = v235 & 0xf;
                                                goto break_b209;
                                            continue_145539e24:
                                                v236 = (v225 - 1) & v225;
                                                v225 = v236;
                                            } while (v225 != 0);
                                        }
                                        v237 = movemask8x16(v_select8x16(v223, v_neg8x16(v223), v223) & v_ne8x16(v223, 0));
                                        if (v237 != 0) break;
                                        v221 = (v221 + 1) & v219;
                                    }
                                    v238 = local_ec;
                                    if (v238 != (uint32_t)v3 * 1392 / 100) {
                                        v239 = ctz32(v237);
                                        *(uint8_t *)(v222 + v239) = v220;
                                        v240 = (v221 << 4) | v239;
                                        v241 = (uint32_t)v3 << 4;
                                        if (v240 != v241) {
                                            v197 = local_e0;
                                            v202 = *(uint32_u *)local_d0;
                                            v242 = v240;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v242 >> 4) * 272 + (v242 & 0xf)))) {
                                                    v243 = v242;
                                                    goto L_b220;
                                                }
                                                v244 = v242 + 1;
                                                v242 = v244;
                                            } while (v241 != v242);
                                            v243 = v241;
                                        } else {
                                            v243 = v241;
                                            v202 = *(uint32_u *)local_d0;
                                            v197 = local_e0;
                                        }
                                    L_b220:
                                        local_ec = local_ec + 1;
                                        v218 = *(uint64_u *)v215;
                                        v245 = v243 & 0xf;
                                        v230 = v243 >> 4;
                                        *(uint64_u *)(v2 + v230 * 272 + (v245 << 4) + 16) = v218;
                                        v231 = v245;
                                        break;
                                    }
                                    v217 = v238;
                                }
                                v246 = v217 << 1;
                                v247 = mulhi_u64((uint64_t)(v246 < 17 ? 16 : v246) * 100 + 86, 0x2f149902f149903) - 1;
                                v248 = (v247 >> 1) | v247;
                                v249 = (v248 >> 2) | v248;
                                v250 = (v249 >> 4) | v249;
                                v251 = (v250 >> 8) | v250;
                                v252 = ((v251 >> 16) | v251) + 1;
                                v253 = v252 >> 4;
                                v254 = v253 * 272;
                                v255 = (void *)sub_144d9c140(16, v254);
                                v256 = 0;
                                do {
                                    *(uint64_u *)(v255 + v256) = 0x8080808080808080;
                                    *(uint64_u *)(v255 + v256 + 8) = 0x8080808080808080;
                                    v256 = v256 + 272;
                                } while (v254 != v256);
                                if (!v216) {
                                    v257 = v2;
                                    do {
                                        v258 = 0;
                                        do {
                                            v259 = v257 + v258;
                                            if (sub_overflow_s8(0, *(uint8_t *)v259)) goto continue_b201;
                                            v260 = (uint64_t)v257 + 16 + (v258 << 4);
                                            v261 = *(uint64_u *)v260;
                                            v262 = v261 >> 7;
                                            for (;;) {
                                                v263 = v262 & (uint32_t)(v253 - 1);
                                                v264 = v255 + (uint64_t)v263 * 272;
                                                v265 = *(uint128_t *)v264;
                                                v266 = movemask8x16(v_select8x16(v265, v_neg8x16(v265), v265) & v_ne8x16(v265, 0));
                                                if (v266 != 0) break;
                                                v262 = v263 + 1;
                                            }
                                            v267 = ctz32(v266);
                                            *(uint8_t *)(v264 + v267) = (uint8_t)v261 & 0x7f;
                                            *(uint128_u *)(v264 + (v267 << 4) + 16) = *(uint128_u *)v260;
                                            *(uint8_t *)v259 = 128;
                                        continue_b201:
                                            v258 = v258 + 1;
                                        } while (v258 != 16);
                                        v257 = v257 + 272;
                                    } while ((uint64_t)v257 != (uint64_t)(uint32_t)v3 * 272 + (uint64_t)v2);
                                }
                                v195 = *(ptr_u *)local_d8;
                                v3 = (uint32_t)(v252 >> 4);
                                if (v2 == NULL) {
                                    v2 = v255;
                                } else {
                                    sub_144d9c130(v2);
                                    v2 = v255;
                                }
                            }
                        break_b209:
                            sub_141943da0(0, v218, v215, *(uint32_u *)(v2 + v230 * 272 + (v231 << 4) + 24), 0, 0, 0xffff, 0, 0);
                            goto break_b175;
                        continue_14553a008:
                            v268 = (v213 - 1) & v213;
                            v213 = v268;
                        } while (v213 != 0);
                    }
                    if (movemask8x16(v_select8x16(v211, v_neg8x16(v211), v211) & v_ne8x16(v211, 0)) != 0) break;
                    v208 = v209 + 1;
                }
            }
        break_b175:
            v269 = v202;
            if ((uint32_t)v197 == v202) goto continue_b180;
            v270 = (uint32_t)v197 + 1;
            for (;;) {
                if (v270 >= v202) {
                    if (v270 == v202) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v195 + (uint64_t)(v270 >> 4) * 3856 + (v270 & 0xf)))) {
                    v269 = v270;
                    break;
                }
                v270 = v270 + 1;
            }
        continue_b180:
            v201 = (uint64_t)(v269 >> 4) * 3856 + (v269 & 0xf) * 240 + 16;
            v197 = v269;
        } while (v201 != *(uint64_u *)local_e8);
    }
    v271 = *(ptr_u *)&local_c8[8];
    v272 = *(uint32_u *)local_c8;
    if (v272 != 0) {
        v273 = 0;
        do {
            v274 = v271 + v273;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = v274 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v274 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v277 = v274 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = v274 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v279 = v274 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                *(uint8_t *)v279 = 128;
            }
            v280 = v274 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                *(uint8_t *)v280 = 128;
            }
            v281 = v274 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
            }
            v282 = v274 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = v274 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v284 = v274 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                *(uint8_t *)v284 = 128;
            }
            v285 = v274 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                *(uint8_t *)v285 = 128;
            }
            v286 = v274 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v287 = v274 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                *(uint8_t *)v287 = 128;
            }
            v288 = v274 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v274 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v273 = v273 + 144;
        } while (((uint64_t)v272 << 4) + ((uint64_t)v272 << 7) != v273);
    }
    if (v271 != NULL) {
        sub_144d9c130(v271);
    }
    if ((uint32_t)v3 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v290 = 0;
    do {
        v291 = v2 + v290;
        if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
            *(uint8_t *)v291 = 128;
        }
        v292 = v291 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
            *(uint8_t *)v292 = 128;
        }
        v293 = v291 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
            *(uint8_t *)v293 = 128;
        }
        v294 = v291 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
            *(uint8_t *)v294 = 128;
        }
        v295 = v291 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
            *(uint8_t *)v295 = 128;
        }
        v296 = v291 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
            *(uint8_t *)v296 = 128;
        }
        v297 = v291 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
            *(uint8_t *)v297 = 128;
        }
        v298 = v291 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
            *(uint8_t *)v298 = 128;
        }
        v299 = v291 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
            *(uint8_t *)v299 = 128;
        }
        v300 = v291 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
            *(uint8_t *)v300 = 128;
        }
        v301 = v291 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
            *(uint8_t *)v301 = 128;
        }
        v302 = v291 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
            *(uint8_t *)v302 = 128;
        }
        v303 = v291 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
            *(uint8_t *)v303 = 128;
        }
        v304 = v291 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
            *(uint8_t *)v304 = 128;
        }
        v305 = v291 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
            *(uint8_t *)v305 = 128;
        }
        v306 = v291 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
            *(uint8_t *)v306 = 128;
        }
        v290 = v290 + 272;
    } while ((uint64_t)(uint32_t)v3 * 272 != v290);
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(v2); return;
}
