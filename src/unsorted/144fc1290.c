#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc1290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14162b2a0.h"
#include "unsorted/141e1cc40.h"
#include "unsorted/1441a8820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14551d260.h"
#include "unsorted/14554bd30.h"
#include "unsorted/1455db8cc.h"

uint32_t sub_144fc1290(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v24, v27, v32, v44, v45, v48, v62, v63, v64, v67, v79, v86, v87, v88, v89,
        v91, v93, v100, v112, v139, v140, v157, v167, v169, v181, v188, v193, v217;
    struct s_144fc1290_33 *v5, *v25, *v26, *v65, *v66, *v92, *v168;
    void *v6, *v7, *v10, *v14, *v23, *v28, *v47, *v53, *v74, *v78, *v90, *v94, *v95, *v96, *v114, *v116,
        *v117, *v120, *v132, *v141, *v152, *v156, *v164, *v176, *v180, *v195, *v198, *v199, *v202, *v208,
        *v213;
    uint32_t v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v22, v29, v30, v33, v36, v37, v46, v49, v51,
        v52, v55, v56, v57, v58, v59, v60, v61, v68, v69, v70, v72, v73, v80, v97, v98, v101, v103, v105,
        v115, v118, v119, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v133, v134, v135,
        v136, v137, v138, v143, v144, v146, v147, v148, v150, v151, v158, v170, v171, v172, v174, v175,
        v182, v197, v200, v201, v204, v205, v206, v207, v209, v210, v211, v212, v214, v215, v216;
    uint128_t v11, v15, v50, v54, v121, v203;
    bool v31, v34, v39, v43, v71, v77, v81, v82, v85, v99, v102, v107, v111, v145, v149, v155, v159, v160,
        v163, v165, v166, v173, v179, v183, v184, v187;
    int64_t v35, v38, v40, v41, v42, v75, v76, v83, v84, v104, v106, v108, v109, v110, v153, v154, v161,
        v162, v177, v178, v185, v186;
    uint8_t v113, v142, v190, v192, v196;
    struct s_144fc1290_34 *v189;
    struct s_144fc1290_35 *v191;
    struct s_144fc1290_36 *v194;
    uint8_t local_88[40];
    uint64_t local_60;

    v1 = (uint32_t)a1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(a1, a2,   &v2);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = v1 * 88;
    v4 = *(uint64_u *)&g_1499fed18 + v3;
    if ((*(uint8_t *)(v4 + 80) & 2) == 0) {
        return v2;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = (void *)v5->f0x10b8_64;
    if (v6 != NULL) {
        v7 = v6 + (v1 << 4);
        v8 = *(uint32_u *)v7;
        if (v8 == 0) {
            v9 = v8 << 4;
        } else {
            v10 = *(ptr_u *)(v7 + 8);
            v11 = (uint8_t)v2 & 0x7f;
            v12 = (uint32_t)v2 >> 7;
            for (;;) {
                v13 = v12 & (v8 - 1);
                v14 = v10 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (v18 << 4)) != (uint32_t)v2) goto continue_144fc13af;
                        v19 = v18 | (v13 << 4);
                        if (v19 == -1) {
                            v9 = v8 << 4;
                            goto L_b18;
                        }
                        v20 = v8 << 4;
                        if (v19 == v20) {
                            v9 = v19;
                            goto L_b18;
                        }
                        v9 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b18;
                            v21 = v9 + 1;
                            if (v20 == v21) {
                                v9 = v20;
                                goto L_b18;
                            }
                            v9 = v21;
                        }
                    continue_144fc13af:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v9 = v8 << 4;
        }
    L_b18:
        if ((uint8_t)(v9 << 4) + (uint64_t)(v9 >> 4) * 272 != (uint64_t)(v8 & 0xfffffff) * 272) {
            return v2;
        }
    }
    v23 = (void *)(v4 + 24);
    v24 = *(uint64_u *)v23;
    v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[8] = v5;
    if (v25->f0x1440_8 != 1) {
        v26 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v26->f0x1440_8 = 1;
        v27 = sub_1400063f0();
        v26->f0x1438_64 = v27;
    } else {
        v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&local_88[24] = v3;
    if (v27 != v24) {
        v28 = (void *)(v4 + 8);
        v29 = *(uint32_u *)v4;
        for (;;) {
        continue_b26:
            if ((v29 & 0x1ff0000) == 0) {
                v30 = *(uint32_u *)v4;
                v31 = v29 == v30;
                *(uint32_u *)v4 = v31 ? v29 + 1 : v30;
                if (v31) break;
                v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
            } else {
                v32 = v29;
                v33 = *(uint32_u *)v4;
                v34 = v29 == v33;
                *(uint32_u *)v4 = v34 ? v29 + 256 : v33;
                if (v29 != v33) {
                    v29 = v34 ? v32 : (uint64_t)v33;
                    continue;
                }
                v35 = *(uint64_u *)v28;
                v36 = ((uint32_t)*(uint64_u *)v28 >> 7) & 0xffffff;
                v37 = v36;
                while (v37 != 0) {
                    if (v35 < 4294967296) {
                        pause();
                        v35 = *(uint64_u *)v28;
                    } else {
                        v38 = *(uint64_u *)v28;
                        v39 = v35 == v38;
                        *(uint64_u *)v28 = v39 ? v35 + -4294967296 : v38;
                        v40 = v39 ? v35 : v38;
                        if (v35 == v40) {
                            v29 = v32;
                            goto continue_b26;
                        }
                        v35 = v40;
                    }
                    v37 = v37 - 1;
                }
                v41 = *(uint64_u *)v28;
                do {
                    *(uint64_u *)local_88 = v41;
                    for (; v41 <= 4294967295; v41 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v28, 1, local_88) != 0) {
                            v29 = v32;
                            goto continue_b26;
                        }
                    }
                    v42 = *(uint64_u *)v28;
                    v43 = v41 == v42;
                    *(uint64_u *)v28 = v43 ? v41 + -4294967296 : v42;
                    v41 = v43 ? v41 : v42;
                } while (*(uint64_u *)local_88 != (uint64_t)v41);
                v29 = v32;
            }
        }
    }
    v44 = v1 << 4;
    v45 = *(uint64_u *)&g_1499fed10 + v44;
    v46 = *(uint32_u *)v45;
    if (v46 == 0) {
        v47 = *(ptr_u *)(v45 + 8);
        v48 = *(uint64_u *)&local_88[24];
        v49 = v46 << 4;
    } else {
        v47 = *(ptr_u *)(v45 + 8);
        v48 = *(uint64_u *)&local_88[24];
        v50 = (uint8_t)v2 & 0x7f;
        v51 = (uint32_t)v2 >> 7;
        for (;;) {
            v52 = v51 & (v46 - 1);
            v53 = v47 + (uint64_t)v52 * 272;
            v54 = *(uint128_t *)v53;
            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v55 != 0) {
                v56 = (uint16_t)v55;
                do {
                    v57 = ctz32(v56);
                    if (*(uint32_u *)(v53 + 16 + (v57 << 4)) != (uint32_t)v2) goto continue_144fc1a7a;
                    v58 = v57 | (v52 << 4);
                    if (v58 == -1) {
                        v49 = v46 << 4;
                        goto L_b50;
                    }
                    v59 = v46 << 4;
                    if (v58 == v59) {
                        v49 = v58;
                        goto L_b50;
                    }
                    v49 = v58;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) goto L_b50;
                        v60 = v49 + 1;
                        if (v59 == v60) {
                            v49 = v59;
                            goto L_b50;
                        }
                        v49 = v60;
                    }
                continue_144fc1a7a:
                    v61 = (v56 - 1) & v56;
                    v56 = v61;
                } while (v56 != 0);
            }
            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
            v51 = v52 + 1;
        }
        v49 = v46 << 4;
    }
L_b50:
    v62 = *(uint64_u *)&local_88[8] + 4280;
    v63 = (uint64_t)(v49 >> 4) * 272 + (uint8_t)(v49 << 4);
    if (v63 == (uint64_t)(v46 & 0xfffffff) * 272) {
        v64 = *(uint64_u *)v23;
        v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_88[32] = v62;
        if (v65->f0x1440_8 != 1) {
            v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v66->f0x1440_8 = 1;
            v67 = sub_1400063f0();
            v66->f0x1438_64 = v67;
        } else {
            v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v67 != v64) {
            v68 = *(uint32_u *)v4 - 1;
            *(uint32_u *)v4 = v68;
            if ((uint8_t)v68 == 0) {
                if ((v68 & 0xff0000) == 0) {
                    if ((v68 & 0xff00) != 0) {
                        v69 = *(uint32_u *)v4;
                        for (;;) {
                            v70 = *(uint32_u *)v4;
                            v71 = v69 == v70;
                            *(uint32_u *)v4 = v71 ? v69 & 0xffff00ff : v70;
                            v72 = v71 ? (uint64_t)v69 : (uint64_t)v70;
                            if (v69 != v70) {
                                v69 = v72;
                            } else {
                                break;
                            }
                        }
                        v73 = (v72 >> 8) & 0xff;
                        if (v73 != 0) {
                            v74 = (void *)(v4 + 8);
                            v75 = *(uint64_u *)v74;
                            *(uint64_u *)local_88 = v75;
                            for (;;) {
                                if (v75 < 0) {
                                    if ((uint8_t)sub_1400062d0(v74, v73, local_88) != 0) break;
                                    v75 = *(uint64_u *)local_88;
                                } else {
                                    v76 = *(uint64_u *)v74;
                                    v77 = v75 == v76;
                                    *(uint64_u *)v74 = v77 ? v75 + ((uint64_t)v73 << 32) : (uint64_t)v76;
                                    v75 = v77 ? v75 : v76;
                                    if (*(uint64_u *)local_88 == (uint64_t)v75) break;
                                    *(uint64_u *)local_88 = v75;
                                }
                            }
                        }
                    }
                } else {
                    v78 = (void *)(v4 + 16);
                    v79 = v68;
                    for (;;) {
                        if (((uint32_t)v79 & 0xff0000) == 0) break;
                        v80 = *(uint32_u *)v4;
                        v81 = (uint32_t)v79 == v80;
                        *(uint32_u *)v4 = v81 ? (uint32_t)(v79 - 0x10000) : v80;
                        v82 = (uint32_t)v79 != v80;
                        if (v82) {
                            v79 = v81 ? (uint64_t)(uint32_t)v79 : (uint64_t)v80;
                        } else {
                            v83 = *(uint64_u *)v78;
                            for (;;) {
                                *(uint64_u *)local_88 = v83;
                                for (;;) {
                                    if (v83 > -1) {
                                        v84 = *(uint64_u *)v78;
                                        v85 = v83 == v84;
                                        *(uint64_u *)v78 = v85 ? v83 + 4294967296 : v84;
                                        v83 = v85 ? v83 : v84;
                                        if (*(uint64_u *)local_88 == (uint64_t)v83) goto break_b132;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v78, 1, local_88) != 0) goto break_b132;
                                    v83 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b132:
                        if (!v82) break;
                    }
                }
            }
        }
        v86 = *(uint64_u *)&local_88[16];
        if ((uint8_t)sub_144fd9e60(v86) == 0) {
            __trap("bp");
        }
        v87 = *(uint64_u *)&local_88[24];
        v88 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + v87 + 56);
        if (v88 == 0) {
            v88 = sub_14551d260();
        }
        sub_144fd9dd0(&local_60, v88);
        if (*(uint64_u *)&g_1499fed38 > v86 || *(uint64_u *)&g_1499fed40 <= v86) {
            v86 = sub_144fb5bf0(v86, 0xffffffff);
        }
        v89 = *(uint64_u *)&g_1499fed18 + v87;
        v90 = (void *)(v89 + 24);
        v91 = *(uint64_u *)v90;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v92 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v92->f0x1440_8 = 1;
            v93 = sub_1400063f0();
            v92->f0x1438_64 = v93;
            v94 = (void *)v92 + 5176;
        } else {
            v94 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v93 = *(uint64_u *)v94;
        }
        if (v93 == v91) {
            v95 = (void *)(v89 + 32);
            *(uint8_t *)v95 = *(uint8_t *)v95 + 1;
        } else {
            *(ptr_u *)&local_88[8] = v94;
            *(uint64_u *)&local_88[16] = v86;
            v96 = (void *)(v89 + 16);
            v97 = *(uint32_u *)v89;
            for (;;) {
            continue_b162:
                if ((v97 & 0x10000ff) == 0) {
                    v98 = *(uint32_u *)v89;
                    v99 = v97 == v98;
                    *(uint32_u *)v89 = v99 ? v97 | 0x1000000 : v98;
                    if (v99) break;
                    v97 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                } else {
                    v100 = v97;
                    v101 = *(uint32_u *)v89;
                    v102 = v97 == v101;
                    *(uint32_u *)v89 = v102 ? v97 + 0x10000 : v101;
                    if (v97 != v101) {
                        v97 = v102 ? v100 : (uint64_t)v101;
                        continue;
                    }
                    v103 = ((uint32_t)*(uint64_u *)v96 >> 7) & 0xffffff;
                    v104 = *(uint64_u *)v96;
                    v105 = v103;
                    while (v105 != 0) {
                        if (v104 < 4294967296) {
                            pause();
                            v104 = *(uint64_u *)v96;
                        } else {
                            v106 = *(uint64_u *)v96;
                            v107 = v104 == v106;
                            *(uint64_u *)v96 = v107 ? v104 + -4294967296 : v106;
                            v108 = v107 ? v104 : v106;
                            if (v104 == v108) {
                                v97 = v100;
                                goto continue_b162;
                            }
                            v104 = v108;
                        }
                        v105 = v105 - 1;
                    }
                    v109 = *(uint64_u *)v96;
                    do {
                        *(uint64_u *)local_88 = v109;
                        for (; v109 <= 4294967295; v109 = *(uint64_u *)local_88) {
                            if ((uint8_t)sub_140006180(v96, 1, local_88) != 0) {
                                v97 = v100;
                                goto continue_b162;
                            }
                        }
                        v110 = *(uint64_u *)v96;
                        v111 = v109 == v110;
                        *(uint64_u *)v96 = v111 ? v109 + -4294967296 : v110;
                        v109 = v111 ? v109 : v110;
                    } while (*(uint64_u *)local_88 != (uint64_t)v109);
                    v97 = v100;
                }
            }
            *(uint8_t *)(v89 + 32) = 1;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v112 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_88[8] = v112;
            } else {
                v112 = *(uint64_u *)*(uint64_u *)&local_88[8];
            }
            *(uint64_u *)v90 = v112;
            v86 = *(uint64_u *)&local_88[16];
        }
        v113 = (uint8_t)v2 & 0x7f;
        v114 = (void *)(*(uint64_u *)&g_1499fed10 + v44);
        for (;;) {
            v115 = *(uint32_u *)v114;
            if (v115 != 0) {
                v116 = v114 + 8;
                v117 = *(ptr_u *)v116;
                v118 = v115 - 1;
                v119 = v118 & ((uint32_t)v2 >> 7);
                for (;;) {
                    v120 = v117 + (uint64_t)v119 * 272;
                    v121 = *(uint128_t *)v120;
                    v122 = movemask8x16(v_eq8x16(v121, v_shuffle8x16((uint128_t)v113, (uint128_t)v113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v122 != 0) {
                        *(uint64_u *)&local_88[16] = v86;
                        *(ptr_u *)&local_88[8] = v120 + 16;
                        v123 = (uint16_t)v122;
                        for (;;) {
                            v124 = ctz32(v123);
                            if (*(uint32_u *)(*(uint64_u *)&local_88[8] + (v124 << 4)) == (uint32_t)v2) {
                                v125 = v115 << 4;
                                v126 = v124 | (v119 << 4);
                                if (v126 == v125) {
                                    v127 = v125;
                                    v86 = *(uint64_u *)&local_88[16];
                                    goto break_b188;
                                }
                                v128 = v126;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v117 + (uint64_t)(v128 >> 4) * 272 + (v128 & 0xf)))) goto continue_144fc2173;
                                    v127 = v128;
                                    v86 = *(uint64_u *)&local_88[16];
                                    goto break_b188;
                                continue_144fc2173:
                                    v129 = v128 + 1;
                                    v128 = v129;
                                } while (v125 != v128);
                                v127 = v125;
                                v86 = *(uint64_u *)&local_88[16];
                                goto break_b188;
                            }
                            v130 = (v123 - 1) & v123;
                            if (v130 == 0) {
                                v86 = *(uint64_u *)&local_88[16];
                                break;
                            }
                            v123 = v130;
                        }
                    }
                    v131 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                    if (v131 != 0) break;
                    v119 = (v119 + 1) & v118;
                }
                v132 = v114 + 4;
                v133 = *(uint32_u *)v132;
                if (v133 == v115 * 1392 / 100) {
                    v134 = v133;
                    goto continue_b233;
                }
                v135 = ctz32(v131);
                *(uint8_t *)(v120 + v135) = v113;
                *(uint32_u *)v132 = *(uint32_u *)v132 + 1;
                v136 = (v119 << 4) | v135;
                v117 = *(ptr_u *)v116;
                v137 = *(uint32_u *)v114 << 4;
                if (v136 == v137) {
                    v127 = v136;
                } else {
                    v127 = v136;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v117 + (uint64_t)(v127 >> 4) * 272 + (v127 & 0xf)))) break;
                        v138 = v127 + 1;
                        if (v137 == v138) {
                            v127 = v137;
                            break;
                        }
                        v127 = v138;
                    }
                }
                v139 = ((v127 & 0xf) << 4) + ((uint64_t)(v127 >> 4) * 272 + (uint64_t)v117);
                *(uint32_u *)(v139 + 16) = v2;
                *(uint64_u *)(v139 + 24) = v86;
                break;
            }
            v134 = 0;
        continue_b233:
            sub_14554bd30(v114, v134 << 1);
        }
    break_b188:
        v140 = *(uint64_u *)(v117 + (uint64_t)(v127 >> 4) * 272 + ((v127 & 0xf) << 4) + 24);
        v141 = (void *)(v89 + 32);
        v142 = *(uint8_t *)v141;
        *(uint8_t *)v141 = v142 - 1;
        *(uint64_u *)&local_88[8] = v140;
        if (v142 == 1) {
            *(uint64_u *)v90 = 0xffffffffffffffff;
            v143 = *(uint32_u *)v89;
            for (;;) {
                v144 = *(uint32_u *)v89;
                v145 = v143 == v144;
                *(uint32_u *)v89 = v145 ? v143 & 0xfeffffff : v144;
                v146 = v145 ? (uint64_t)v143 : (uint64_t)v144;
                if (v143 != v144) {
                    v143 = v146;
                } else {
                    break;
                }
            }
            if ((v146 & 0xff0000) == 0) {
                if ((v146 & 0xff00) != 0) {
                    v147 = *(uint32_u *)v89;
                    for (;;) {
                        v148 = *(uint32_u *)v89;
                        v149 = v147 == v148;
                        *(uint32_u *)v89 = v149 ? v147 & 0xffff00ff : v148;
                        v150 = v149 ? (uint64_t)v147 : (uint64_t)v148;
                        if (v147 != v148) {
                            v147 = v150;
                        } else {
                            break;
                        }
                    }
                    v151 = (v150 >> 8) & 0xff;
                    if (v151 != 0) {
                        v152 = (void *)(v89 + 8);
                        v153 = *(uint64_u *)v152;
                        *(uint64_u *)local_88 = v153;
                        for (;;) {
                            if (v153 < 0) {
                                if ((uint8_t)sub_1400062d0(v152, v151, local_88) != 0) break;
                                v153 = *(uint64_u *)local_88;
                            } else {
                                v154 = *(uint64_u *)v152;
                                v155 = v153 == v154;
                                *(uint64_u *)v152 = v155 ? v153 + ((uint64_t)v151 << 32) : (uint64_t)v154;
                                v153 = v155 ? v153 : v154;
                                if (*(uint64_u *)local_88 == (uint64_t)v153) break;
                                *(uint64_u *)local_88 = v153;
                            }
                        }
                    }
                }
            } else {
                v156 = (void *)(v89 + 16);
                v157 = v146 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v157 & 0xff0000) == 0) break;
                    v158 = *(uint32_u *)v89;
                    v159 = (uint32_t)v157 == v158;
                    *(uint32_u *)v89 = v159 ? (uint32_t)(v157 - 0x10000) : v158;
                    v160 = (uint32_t)v157 != v158;
                    if (v160) {
                        v157 = v159 ? (uint64_t)(uint32_t)v157 : (uint64_t)v158;
                    } else {
                        v161 = *(uint64_u *)v156;
                        for (;;) {
                            *(uint64_u *)local_88 = v161;
                            for (;;) {
                                if (v161 > -1) {
                                    v162 = *(uint64_u *)v156;
                                    v163 = v161 == v162;
                                    *(uint64_u *)v156 = v163 ? v161 + 4294967296 : v162;
                                    v161 = v163 ? v161 : v162;
                                    if (*(uint64_u *)local_88 == (uint64_t)v161) goto break_b205;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v156, 1, local_88) != 0) goto break_b205;
                                v161 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b205:
                    if (!v160) break;
                }
            }
        }
        v164 = *(ptr_u *)&local_88[8];
        if ((uint64_t)v164 != v86) {
            v165 = *(uint64_u *)&g_1499fed38 <= v86;
            v166 = *(uint64_u *)&g_1499fed40 > v86;
            if (v86 == 0) {
                sub_144fd9d80(local_60);
                v62 = *(uint64_u *)&local_88[32];
                v48 = *(uint64_u *)&local_88[24];
            } else if ((v165 & v166) != 0) {
                sub_144fd9d80(local_60);
                v62 = *(uint64_u *)&local_88[32];
                v48 = *(uint64_u *)&local_88[24];
            } else {
                sub_144d9c130(v86);
                sub_144fd9d80(local_60);
                v62 = *(uint64_u *)&local_88[32];
                v48 = *(uint64_u *)&local_88[24];
            }
        } else {
            sub_144fd9d80(local_60);
            v62 = *(uint64_u *)&local_88[32];
            v48 = *(uint64_u *)&local_88[24];
        }
    } else {
        v164 = *(ptr_u *)(v47 + (v63 + 16) + 8);
        v167 = *(uint64_u *)v23;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v168 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v168->f0x1440_8 = 1;
            v169 = sub_1400063f0();
            v168->f0x1438_64 = v169;
        } else {
            v169 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v169 != v167) {
            v170 = *(uint32_u *)v4 - 1;
            *(uint32_u *)v4 = v170;
            if ((uint8_t)v170 == 0) {
                if ((v170 & 0xff0000) == 0) {
                    if ((v170 & 0xff00) != 0) {
                        v171 = *(uint32_u *)v4;
                        for (;;) {
                            v172 = *(uint32_u *)v4;
                            v173 = v171 == v172;
                            *(uint32_u *)v4 = v173 ? v171 & 0xffff00ff : v172;
                            v174 = v173 ? (uint64_t)v171 : (uint64_t)v172;
                            if (v171 != v172) {
                                v171 = v174;
                            } else {
                                break;
                            }
                        }
                        v175 = (v174 >> 8) & 0xff;
                        if (v175 != 0) {
                            *(ptr_u *)&local_88[8] = v164;
                            v176 = (void *)(v4 + 8);
                            v177 = *(uint64_u *)v176;
                            *(uint64_u *)local_88 = v177;
                            for (;;) {
                                if (v177 < 0) {
                                    if ((uint8_t)sub_1400062d0(v176, v175, local_88) != 0) break;
                                    v177 = *(uint64_u *)local_88;
                                } else {
                                    v178 = *(uint64_u *)v176;
                                    v179 = v177 == v178;
                                    *(uint64_u *)v176 = v179 ? v177 + ((uint64_t)v175 << 32) : (uint64_t)v178;
                                    v177 = v179 ? v177 : v178;
                                    if (*(uint64_u *)local_88 == (uint64_t)v177) {
                                        v164 = *(ptr_u *)&local_88[8];
                                        goto L_b55;
                                    }
                                    *(uint64_u *)local_88 = v177;
                                }
                            }
                            v164 = *(ptr_u *)&local_88[8];
                        }
                    }
                } else {
                    *(ptr_u *)&local_88[8] = v164;
                    *(uint64_u *)&local_88[32] = v62;
                    v180 = (void *)(v4 + 16);
                    v181 = v170;
                    do {
                        if (((uint32_t)v181 & 0xff0000) == 0) break;
                        v182 = *(uint32_u *)v4;
                        v183 = (uint32_t)v181 == v182;
                        *(uint32_u *)v4 = v183 ? (uint32_t)(v181 - 0x10000) : v182;
                        v184 = (uint32_t)v181 != v182;
                        if (v184) {
                            v181 = v183 ? (uint64_t)(uint32_t)v181 : (uint64_t)v182;
                        } else {
                            v185 = *(uint64_u *)v180;
                            for (;;) {
                                *(uint64_u *)local_88 = v185;
                                for (;;) {
                                    if (v185 > -1) {
                                        v186 = *(uint64_u *)v180;
                                        v187 = v185 == v186;
                                        *(uint64_u *)v180 = v187 ? v185 + 4294967296 : v186;
                                        v185 = v187 ? v185 : v186;
                                        if (*(uint64_u *)local_88 == (uint64_t)v185) goto break_b84;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v180, 1, local_88) != 0) goto break_b84;
                                    v185 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b84:;
                    } while (v184);
                    v62 = *(uint64_u *)&local_88[32];
                    v48 = *(uint64_u *)&local_88[24];
                    v164 = *(ptr_u *)&local_88[8];
                }
            }
        }
    }
L_b55:
    if (*(uint64_u *)v62 == 0) {
        return v2;
    }
    v188 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + v48 + 56);
    if (v188 == 0) {
        v189 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v190 = v189->f0x8_8;
        if (v190 == 0) {
            sub_1455db994();
            v191 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v192 = v191->f0x8_8;
        } else {
            v192 = v190;
        }
        v193 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v188 = *(uint64_u *)v193;
        if (v188 == 0) {
            v188 = *(uint64_u *)&g_14aad45b0;
            if (v192 == 0) {
                sub_1455db994();
                v194 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v192 = v194->f0x8_8;
            }
            *(uint64_u *)v193 = v188;
        }
        if (v192 == 0) {
            sub_1455db994();
            v188 = *(uint64_u *)v193;
        }
    }
    sub_144fd9dd0(local_88, v188);
    v195 = (void *)(v44 + *(uint64_u *)v62);
    v196 = (uint8_t)v2 & 0x7f;
    for (;;) {
        v197 = *(uint32_u *)v195;
        if (v197 != 0) {
            v198 = v195 + 8;
            v199 = *(ptr_u *)v198;
            v200 = v197 - 1;
            v201 = v200 & ((uint32_t)v2 >> 7);
            for (;;) {
                v202 = v199 + (uint64_t)v201 * 272;
                v203 = *(uint128_t *)v202;
                v204 = movemask8x16(v_eq8x16(v203, v_shuffle8x16((uint128_t)v196, (uint128_t)v196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v204 != 0) {
                    v205 = (uint16_t)v204;
                    for (;;) {
                        if (*(uint32_u *)(v202 + 16 + (ctz32(v205) << 4)) == (uint32_t)v2) {
                            sub_144fd9d80(*(uint64_u *)local_88);
                            return v2;
                        }
                        v206 = (v205 - 1) & v205;
                        if (v206 == 0) break;
                        v205 = v206;
                    }
                }
                v207 = movemask8x16(v_select8x16(v203, v_neg8x16(v203), v203) & v_ne8x16(v203, 0));
                if (v207 != 0) break;
                v201 = (v201 + 1) & v200;
            }
            v208 = v195 + 4;
            v209 = *(uint32_u *)v208;
            if (v209 == v197 * 1392 / 100) {
                v210 = v209;
                goto continue_b149;
            }
            v211 = ctz32(v207);
            *(uint8_t *)(v202 + v211) = v196;
            *(uint32_u *)v208 = *(uint32_u *)v208 + 1;
            v212 = (v201 << 4) | v211;
            v213 = *(ptr_u *)v198;
            v214 = *(uint32_u *)v195 << 4;
            if (v212 == v214) {
                v215 = v212;
            } else {
                v215 = v212;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v213 + (uint64_t)(v215 >> 4) * 272 + (v215 & 0xf)))) break;
                    v216 = v215 + 1;
                    if (v214 == v216) {
                        v215 = v214;
                        break;
                    }
                    v215 = v216;
                }
            }
            v217 = ((v215 & 0xf) << 4) + ((uint64_t)v213 + (uint64_t)(v215 >> 4) * 272);
            *(uint32_u *)(v217 + 16) = v2;
            *(ptr_u *)(v217 + 24) = v164;
            break;
        }
        v210 = 0;
    continue_b149:
        sub_14554bd30(v195, v210 << 1);
    }
    sub_144fd9d80(*(uint64_u *)local_88);
    return v2;
}
