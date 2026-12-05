#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d6f1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1455db8cc.h"

void sub_142d6f1c0(uint64_t a1, uint64_t a2, int64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v5, v7, v8, v9, v17, v18, v19, v20, v21, v24, v28, v31, v33, v35, v41, v43, v48, v50,
        v51, v52, v55, v56, v59, v60, v62, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v85, v87, v89, v90, v92, v94, v95, v98, v99, v100, v102, v104, v106,
        v108, v109, v111, v112, v115, v117, v120, v121, v123, v125, v126, v129, v131, v133, v134, v136,
        v138, v139, v141, v143, v145, v148, v150, v151, v153, v154, v157, v159, v160, v161, v164, v166,
        v167, v168, v171, v173, v176, v177, v179, v181, v182, v184, v185, v186, v191, v193, v194, v195,
        v196, v198, v201;
    int64_t v2, v3, v4, v6, v15, v16, v27, v44, v45, v46, v47, v49, v61;
    uint32_t v10, v11, v36, v37, v188, v189;
    v256_t v12, v22, v23, v25, v26, v29, v30, v34, v38, v39, v40, v53, v54, v57, v58, v63, v64, v67, v84,
        v86, v88, v91, v96, v101, v103, v105, v107, v113, v114, v116, v119, v122, v127, v128, v130, v132,
        v135, v140, v142, v144, v147, v149, v155, v156, v158, v163, v165, v169, v170, v172, v175, v178,
        v183, v190, v199, v200;
    uint8_t v13, v14, v32, v42, v93, v97, v110, v118, v124, v137, v146, v152, v162, v174, v180, v192;
    void *v187, *v197;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[48];
    uint8_t local_60[8];
    uint64_t local_58;

    if ((int64_t)(a2 - a1) >= 3168) {
        v1 = a2;
        do {
            local_c0 = a2;
            v2 = a2 - a1;
            v3 = (v2 >> 5) * -6148914691236517205;
            v4 = v3 >> 1;
            if (a3 < 1) {
                if (v4 >= 1) {
                    v5 = v3 - 1;
                    v6 = v5 >> 1;
                    v7 = v5 * 96 + a1;
                    v8 = ((v6 + (v5 & 0xfffffffffffffffe)) << 5) + a1;
                    for (;;) {
                        v9 = v4 - 1;
                        rbp = a1 + v9 * 96;
                        v10 = *(uint32_u *)rbp;
                        v11 = *(uint32_u *)(rbp + 4);
                        *(uint64_u *)&local_98[32] = *(uint64_u *)(rbp + 72);
                        *(v256_u *)local_98 = *(v256_u *)(rbp + 40);
                        v12 = *(v256_u *)(rbp + 8);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint8_t *)local_60 = *(uint8_t *)(rbp + 80);
                            if (v13 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint8_t *)local_60 = *(uint8_t *)(rbp + 80);
                        }
                        v14 = *(uint8_t *)(rbp + 81);
                        if (v4 > v6) {
                            v15 = v9;
                        } else {
                            v16 = v9;
                            do {
                                v17 = v16 << 1;
                                v18 = v17 + 2;
                                v15 = v17 + 1;
                                v19 = a1 + v18 * 96;
                                v20 = a1 + v15 * 96;
                                if ((((uint64_t)*(uint32_u *)v19 << 32) | *(uint32_u *)(v19 + 4)) >= (((uint64_t)*(uint32_u *)v20 << 32) | *(uint32_u *)(v20 + 4))) {
                                    v15 = v18;
                                }
                                v21 = a1 + v15 * 96;
                                v22 = *(v256_u *)v21;
                                v23 = *(v256_u *)(v21 + 32);
                                v24 = a1 + v16 * 96;
                                *(v256_u *)(v24 + 48) = *(v256_u *)(v21 + 48);
                                *(v256_u *)(v24 + 32) = v23;
                                *(v256_u *)v24 = v22;
                                *(uint8_t *)(v24 + 80) = *(uint8_t *)(v21 + 80);
                                *(uint8_t *)(v24 + 81) = *(uint8_t *)(v21 + 81);
                                v16 = v15;
                            } while (v16 < v6);
                        }
                        if (((uint8_t)v3 & 1) == 0 && v15 == v6) {
                            v25 = *(v256_u *)v7;
                            v26 = *(v256_u *)(v7 + 32);
                            *(v256_u *)(v8 + 48) = *(v256_u *)(v7 + 48);
                            *(v256_u *)(v8 + 32) = v26;
                            *(v256_u *)v8 = v25;
                            *(uint8_t *)(v8 + 80) = *(uint8_t *)(v7 + 80);
                            *(uint8_t *)(v8 + 81) = *(uint8_t *)(v7 + 81);
                            v15 = v5;
                        }
                        if (v15 >= v4) {
                            for (;;) {
                                v27 = (v15 - 1) >> 1;
                                v28 = a1 + v27 * 96;
                                if ((((uint64_t)*(uint32_u *)v28 << 32) | *(uint32_u *)(v28 + 4)) >= (((uint64_t)v10 << 32) | v11)) break;
                                v29 = *(v256_u *)v28;
                                v30 = *(v256_u *)(v28 + 32);
                                v31 = a1 + v15 * 96;
                                *(v256_u *)(v31 + 48) = *(v256_u *)(v28 + 48);
                                *(v256_u *)(v31 + 32) = v30;
                                *(v256_u *)v31 = v29;
                                *(uint8_t *)(v31 + 80) = *(uint8_t *)(v28 + 80);
                                *(uint8_t *)(v31 + 81) = *(uint8_t *)(v28 + 81);
                                if (v27 < v4) {
                                    v15 = v27;
                                    break;
                                }
                                v15 = v27;
                            }
                        }
                        v32 = *(uint8_t *)local_60;
                        v33 = a1 + v15 * 96;
                        *(uint32_u *)v33 = v10;
                        *(uint32_u *)(v33 + 4) = v11;
                        v34 = *(v256_u *)local_98;
                        *(v256_u *)(v33 + 8) = v12;
                        *(v256_u *)(v33 + 40) = v34;
                        *(uint64_u *)(v33 + 72) = *(uint64_u *)&local_98[32];
                        *(uint8_t *)(v33 + 80) = v32;
                        *(uint8_t *)(v33 + 81) = v14;
                        if (v4 > 1) {
                            v4 = v9;
                        } else {
                            break;
                        }
                    }
                }
                if (v2 < 97) {
                    return;
                }
                for (;;) {
                    if ((int64_t)(a2 - a1) < 97) goto continue_b132;
                    v35 = a2 - 96;
                    v36 = *(uint32_u *)v35;
                    v37 = *(uint32_u *)(a2 - 92);
                    *(uint64_u *)&local_98[32] = *(uint64_u *)(a2 - 24);
                    *(v256_u *)local_98 = *(v256_u *)(a2 - 56);
                    v38 = *(v256_u *)(a2 - 88);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(a2 - 16);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(a2 - 16);
                    }
                    v39 = *(v256_u *)a1;
                    v40 = *(v256_u *)(a1 + 32);
                    v41 = a2 - 15;
                    v42 = *(uint8_t *)v41;
                    *(v256_u *)(a2 - 48) = *(v256_u *)(a1 + 48);
                    *(v256_u *)(a2 - 64) = v40;
                    *(v256_u *)v35 = v39;
                    v43 = ((int64_t)(v35 - a1) >> 5) * -6148914691236517205;
                    *(uint8_t *)(a2 - 16) = *(uint8_t *)(a1 + 80);
                    v44 = v43 - 1;
                    v45 = v44 >> 1;
                    *(uint8_t *)v41 = *(uint8_t *)(a1 + 81);
                    if (v45 < 1) {
                        v46 = 0;
                    } else {
                        v47 = 0;
                        do {
                            v48 = v47 << 1;
                            v49 = v48 + 2;
                            v46 = v48 + 1;
                            v50 = a1 + v49 * 96;
                            v51 = a1 + v46 * 96;
                            if ((((uint64_t)*(uint32_u *)v50 << 32) | *(uint32_u *)(v50 + 4)) >= (((uint64_t)*(uint32_u *)v51 << 32) | *(uint32_u *)(v51 + 4))) {
                                v46 = v49;
                            }
                            v52 = a1 + v46 * 96;
                            v53 = *(v256_u *)v52;
                            v54 = *(v256_u *)(v52 + 32);
                            v55 = a1 + v47 * 96;
                            *(v256_u *)(v55 + 48) = *(v256_u *)(v52 + 48);
                            *(v256_u *)(v55 + 32) = v54;
                            *(v256_u *)v55 = v53;
                            *(uint8_t *)(v55 + 80) = *(uint8_t *)(v52 + 80);
                            *(uint8_t *)(v55 + 81) = *(uint8_t *)(v52 + 81);
                            v47 = v46;
                        } while (v47 < v45);
                    }
                    if (((uint8_t)v43 & 1) == 0 && v46 == v45) {
                        v56 = a1 + v44 * 96;
                        v57 = *(v256_u *)v56;
                        v58 = *(v256_u *)(v56 + 32);
                        v59 = a1 + v45 * 96;
                        *(v256_u *)(v59 + 48) = *(v256_u *)(v56 + 48);
                        *(v256_u *)(v59 + 32) = v58;
                        *(v256_u *)v59 = v57;
                        *(uint8_t *)(v59 + 80) = *(uint8_t *)(v56 + 80);
                        *(uint8_t *)(v59 + 81) = *(uint8_t *)(v56 + 81);
                        v46 = v44;
                    }
                    if (v46 >= 1) {
                        for (;;) {
                            v60 = v46 - 1;
                            v61 = v60 >> 1;
                            v62 = a1 + ((v61 + (v60 & 0xfffffffffffffffe)) << 5);
                            if ((((uint64_t)*(uint32_u *)v62 << 32) | *(uint32_u *)(v62 + 4)) >= (((uint64_t)v36 << 32) | v37)) break;
                            v63 = *(v256_u *)v62;
                            v64 = *(v256_u *)(v62 + 32);
                            v65 = a1 + v46 * 96;
                            *(v256_u *)(v65 + 48) = *(v256_u *)(v62 + 48);
                            *(v256_u *)(v65 + 32) = v64;
                            *(v256_u *)v65 = v63;
                            *(uint8_t *)(v65 + 80) = *(uint8_t *)(v62 + 80);
                            *(uint8_t *)(v65 + 81) = *(uint8_t *)(v62 + 81);
                            if (v60 <= 1) {
                                v46 = 0;
                                break;
                            }
                            v46 = v61;
                        }
                    }
                    v66 = a1 + v46 * 96;
                    *(uint32_u *)v66 = v36;
                    *(uint32_u *)(v66 + 4) = v37;
                    v67 = *(v256_u *)local_98;
                    *(v256_u *)(v66 + 8) = v38;
                    *(v256_u *)(v66 + 40) = v67;
                    *(uint64_u *)(v66 + 72) = *(uint64_u *)&local_98[32];
                    *(uint8_t *)(v66 + 80) = rbp;
                    *(uint8_t *)(v66 + 81) = v42;
                continue_b132:
                    a2 = a2 - 96;
                    if ((int64_t)(a2 - a1) <= 96) {
                        return;
                    }
                }
            }
            v68 = a2 - 96;
            local_58 = v1;
            *(uint64_u *)local_60 = a3;
            v69 = a1 + v4 * 96;
            rbp = v68 - a1;
            if ((int64_t)rbp < 3841) {
                v70 = a1;
                v71 = v68;
            } else {
                v72 = ((rbp >> 5) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v73 = v72 << 1;
                v74 = (v72 << 5) + (v72 << 6);
                v70 = a1 + v74;
                sub_142d701e0(a1, v70, v72 * 192 + a1);
                v75 = -v72;
                v76 = (v75 << 5) + (v75 << 6);
                sub_142d701e0(v69 + v76, v69, v74 + v69);
                v71 = v76 + v68;
                sub_142d701e0((((-v73 << 1) - v73) << 5) + v68, v71, v68);
                rbp = v71;
            }
            sub_142d701e0(v70, v69, v71);
            v77 = v69;
            while (v77 > a1) {
                v78 = v77 - 96;
                if ((((uint64_t)*(uint32_u *)v77 << 32) | *(uint32_u *)(v77 + 4)) != (((uint64_t)*(uint32_u *)v78 << 32) | *(uint32_u *)(v77 - 92))) break;
                v77 = v78;
            }
            v79 = v69 + 96;
            while (v79 < a2) {
                if ((((uint64_t)*(uint32_u *)v77 << 32) | *(uint32_u *)(v77 + 4)) != (((uint64_t)*(uint32_u *)v79 << 32) | *(uint32_u *)(v79 + 4))) break;
                v79 = v79 + 96;
            }
            v80 = v79;
            v81 = v77;
            for (;;) {
                if (v79 < a2) {
                    v82 = ((uint64_t)*(uint32_u *)v77 << 32) | *(uint32_u *)(v77 + 4);
                    v83 = ((uint64_t)*(uint32_u *)v79 << 32) | *(uint32_u *)(v79 + 4);
                    if (v82 >= v83) {
                        if (v82 > v83) goto L_142d6f468;
                        if (v79 != v80) {
                            v84 = *(v256_u *)v80;
                            v85 = v80 + 32;
                            v86 = *(v256_u *)v85;
                            v87 = v80 + 48;
                            *(v256_u *)&local_98[16] = *(v256_u *)v87;
                            *(v256_u *)local_98 = v86;
                            *(v256_u *)local_b8 = v84;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v80 + 80);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v80 + 80);
                            }
                            v88 = *(v256_u *)v79;
                            v89 = v79 + 32;
                            v90 = v79 + 48;
                            v91 = *(v256_u *)v90;
                            v92 = v80 + 81;
                            v93 = *(uint8_t *)v92;
                            *(v256_u *)v85 = *(v256_u *)v89;
                            *(v256_u *)v80 = v88;
                            *(v256_u *)v87 = v91;
                            v94 = v79 + 80;
                            *(uint8_t *)(v80 + 80) = *(uint8_t *)v94;
                            v95 = v79 + 81;
                            *(uint8_t *)v92 = *(uint8_t *)v95;
                            v96 = *(v256_u *)local_98;
                            *(v256_u *)v90 = *(v256_u *)&local_98[16];
                            *(v256_u *)v89 = v96;
                            *(v256_u *)v79 = v84;
                            *(uint8_t *)v94 = rbp;
                            *(uint8_t *)v95 = v93;
                        }
                        v80 = v80 + 96;
                    }
                    v79 = v79 + 96;
                    continue;
                }
            L_142d6f468:
                if (v81 <= a1) {
                    v97 = a2;
                    rbp = v81;
                } else {
                    v97 = a2;
                    do {
                        rbp = v81 - 96;
                        v98 = ((uint64_t)*(uint32_u *)rbp << 32) | *(uint32_u *)(v81 - 92);
                        v99 = ((uint64_t)*(uint32_u *)v77 << 32) | *(uint32_u *)(v77 + 4);
                        if (v98 >= v99) {
                            if (v98 > v99) {
                                rbp = v81;
                                goto L_b38;
                            }
                            v100 = v77 - 96;
                            if (v81 == v77) {
                                v77 = v100;
                                goto continue_b35;
                            }
                            v101 = *(v256_u *)v100;
                            v102 = v77 - 64;
                            v103 = *(v256_u *)v102;
                            v104 = v77 - 48;
                            *(v256_u *)&local_98[16] = *(v256_u *)v104;
                            *(v256_u *)local_98 = v103;
                            *(v256_u *)local_b8 = v101;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v97 = *(uint8_t *)(v77 - 16);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v97 = *(uint8_t *)(v77 - 16);
                            }
                            v105 = *(v256_u *)rbp;
                            v106 = v81 - 64;
                            v107 = *(v256_u *)v106;
                            v108 = v81 - 48;
                            v109 = v77 - 15;
                            v110 = *(uint8_t *)v109;
                            *(v256_u *)v104 = *(v256_u *)v108;
                            *(v256_u *)v102 = v107;
                            *(v256_u *)v100 = v105;
                            v111 = v81 - 16;
                            *(uint8_t *)(v77 - 16) = *(uint8_t *)v111;
                            v112 = v81 - 15;
                            *(uint8_t *)v109 = *(uint8_t *)v112;
                            v113 = *(v256_u *)local_98;
                            *(v256_u *)v108 = *(v256_u *)&local_98[16];
                            *(v256_u *)v106 = v113;
                            *(v256_u *)rbp = v101;
                            *(uint8_t *)v111 = v97;
                            *(uint8_t *)v112 = v110;
                            v77 = v100;
                        }
                    continue_b35:
                        v81 = rbp;
                    } while (v81 > a1);
                }
            L_b38:
                if (v79 == a2 && rbp == a1) break;
                if (rbp == a1) {
                    if (v80 != v79) {
                        v114 = *(v256_u *)v77;
                        v115 = v77 + 32;
                        v116 = *(v256_u *)v115;
                        v117 = v77 + 48;
                        *(v256_u *)&local_98[16] = *(v256_u *)v117;
                        *(v256_u *)local_98 = v116;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v118 = *(uint8_t *)(v77 + 80);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v118 = *(uint8_t *)(v77 + 80);
                        }
                        v119 = *(v256_u *)v80;
                        v120 = v80 + 32;
                        v121 = v80 + 48;
                        v122 = *(v256_u *)v121;
                        v123 = v77 + 81;
                        v124 = *(uint8_t *)v123;
                        *(v256_u *)v115 = *(v256_u *)v120;
                        *(v256_u *)v77 = v119;
                        *(v256_u *)v117 = v122;
                        v125 = v80 + 80;
                        *(uint8_t *)(v77 + 80) = *(uint8_t *)v125;
                        v126 = v80 + 81;
                        *(uint8_t *)v123 = *(uint8_t *)v126;
                        v127 = *(v256_u *)local_98;
                        *(v256_u *)v121 = *(v256_u *)&local_98[16];
                        *(v256_u *)v120 = v127;
                        *(v256_u *)v80 = v114;
                        *(uint8_t *)v125 = v118;
                        *(uint8_t *)v126 = v124;
                    }
                    v128 = *(v256_u *)v77;
                    v129 = v77 + 32;
                    v130 = *(v256_u *)v129;
                    v131 = v77 + 48;
                    *(v256_u *)&local_98[16] = *(v256_u *)v131;
                    *(v256_u *)local_98 = v130;
                    *(v256_u *)local_b8 = v128;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v77 + 80);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v77 + 80);
                    }
                    v132 = *(v256_u *)v79;
                    v133 = v79 + 32;
                    v134 = v79 + 48;
                    v135 = *(v256_u *)v134;
                    v136 = v77 + 81;
                    v137 = *(uint8_t *)v136;
                    *(v256_u *)v129 = *(v256_u *)v133;
                    *(v256_u *)v77 = v132;
                    *(v256_u *)v131 = v135;
                    v138 = v79 + 80;
                    *(uint8_t *)(v77 + 80) = *(uint8_t *)v138;
                    v139 = v79 + 81;
                    *(uint8_t *)v136 = *(uint8_t *)v139;
                    v140 = *(v256_u *)local_98;
                    *(v256_u *)v134 = *(v256_u *)&local_98[16];
                    *(v256_u *)v133 = v140;
                    *(v256_u *)v79 = v128;
                    *(uint8_t *)v138 = rbp;
                    *(uint8_t *)v139 = v137;
                    v79 = v79 + 96;
                    v77 = v77 + 96;
                    v80 = v80 + 96;
                    v81 = a1;
                } else {
                    v81 = rbp - 96;
                    if (v79 == a2) {
                        v141 = v77 - 96;
                        if (rbp != v77) {
                            v142 = *(v256_u *)v81;
                            v143 = rbp - 64;
                            v144 = *(v256_u *)v143;
                            v145 = rbp - 48;
                            *(v256_u *)&local_98[16] = *(v256_u *)v145;
                            *(v256_u *)local_98 = v144;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v146 = *(uint8_t *)(rbp - 16);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v146 = *(uint8_t *)(rbp - 16);
                            }
                            v147 = *(v256_u *)v141;
                            v148 = v77 - 64;
                            v149 = *(v256_u *)v148;
                            v150 = v77 - 48;
                            v151 = rbp - 15;
                            v152 = *(uint8_t *)v151;
                            *(v256_u *)v145 = *(v256_u *)v150;
                            *(v256_u *)v143 = v149;
                            *(v256_u *)v81 = v147;
                            v153 = v77 - 16;
                            *(uint8_t *)(rbp - 16) = *(uint8_t *)v153;
                            v154 = v77 - 15;
                            *(uint8_t *)v151 = *(uint8_t *)v154;
                            v155 = *(v256_u *)local_98;
                            *(v256_u *)v150 = *(v256_u *)&local_98[16];
                            *(v256_u *)v148 = v155;
                            *(v256_u *)v141 = v142;
                            *(uint8_t *)v153 = v146;
                            *(uint8_t *)v154 = v152;
                        }
                        v156 = *(v256_u *)v141;
                        v157 = v77 - 64;
                        v158 = *(v256_u *)v157;
                        v159 = v77 - 48;
                        *(v256_u *)&local_98[16] = *(v256_u *)v159;
                        *(v256_u *)local_98 = v158;
                        *(v256_u *)local_b8 = v156;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v77 - 16);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v77 - 16);
                        }
                        v160 = v80 - 96;
                        v161 = v77 - 15;
                        v162 = *(uint8_t *)v161;
                        v163 = *(v256_u *)v160;
                        v164 = v80 - 64;
                        v165 = *(v256_u *)v164;
                        v166 = v80 - 48;
                        *(v256_u *)v159 = *(v256_u *)v166;
                        *(v256_u *)v157 = v165;
                        *(v256_u *)v141 = v163;
                        v167 = v80 - 16;
                        *(uint8_t *)(v77 - 16) = *(uint8_t *)v167;
                        v168 = v80 - 15;
                        *(uint8_t *)v161 = *(uint8_t *)v168;
                        v169 = *(v256_u *)local_98;
                        *(v256_u *)v166 = *(v256_u *)&local_98[16];
                        *(v256_u *)v164 = v169;
                        *(v256_u *)v160 = v156;
                        *(uint8_t *)v167 = rbp;
                        *(uint8_t *)v168 = v162;
                        v77 = v141;
                        v80 = v160;
                    } else {
                        v170 = *(v256_u *)v79;
                        v171 = v79 + 32;
                        v172 = *(v256_u *)v171;
                        v173 = v79 + 48;
                        *(v256_u *)&local_98[16] = *(v256_u *)v173;
                        *(v256_u *)local_98 = v172;
                        *(v256_u *)local_b8 = v170;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v174 = *(uint8_t *)(v79 + 80);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v174 = *(uint8_t *)(v79 + 80);
                        }
                        v175 = *(v256_u *)v81;
                        v176 = rbp - 64;
                        v177 = rbp - 48;
                        v178 = *(v256_u *)v177;
                        v179 = v79 + 81;
                        v180 = *(uint8_t *)v179;
                        *(v256_u *)v171 = *(v256_u *)v176;
                        *(v256_u *)v79 = v175;
                        *(v256_u *)v173 = v178;
                        v181 = rbp - 16;
                        *(uint8_t *)(v79 + 80) = *(uint8_t *)v181;
                        v182 = rbp - 15;
                        *(uint8_t *)v179 = *(uint8_t *)v182;
                        v183 = *(v256_u *)local_98;
                        *(v256_u *)v177 = *(v256_u *)&local_98[16];
                        *(v256_u *)v176 = v183;
                        *(v256_u *)v81 = v170;
                        *(uint8_t *)v181 = v174;
                        *(uint8_t *)v182 = v180;
                        v79 = v79 + 96;
                    }
                }
            }
            v184 = *(uint64_u *)local_60;
            a3 = (v184 >> 2) + (v184 >> 1);
            if ((int64_t)(v77 - a1) >= (int64_t)(v1 - v80)) {
                sub_142d6f1c0(v80, a2, a3);
                v1 = v77;
                a2 = v77;
                v80 = a1;
            } else {
                sub_142d6f1c0(a1, v77, a3);
                v1 = a2;
                a1 = v80;
            }
        } while ((int64_t)(v1 - a1) > 3167);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v185 = a1 + 96;
    if (v185 == a2) {
        return;
    }
    v186 = a1;
    v187 = (void *)96;
    do {
        v188 = *(uint32_u *)(v185 + 4);
        v189 = *(uint32_u *)(v186 + 96);
        *(uint64_u *)&local_98[32] = *(uint64_u *)(v185 + 72);
        *(v256_u *)local_98 = *(v256_u *)(v185 + 40);
        v190 = *(v256_u *)(v185 + 8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v186 + 176);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v186 + 176);
        }
        v191 = a1 + 4;
        v192 = *(uint8_t *)(v186 + 177);
        v193 = ((uint64_t)v189 << 32) | v188;
        if (v193 >= (((uint64_t)*(uint32_u *)a1 << 32) | *(uint32_u *)v191)) {
            v194 = ((uint64_t)*(uint32_u *)(v185 - 96) << 32) | *(uint32_u *)(v185 - 92);
            v195 = v185;
            while (v193 < v194) {
                *(v256_u *)(v195 + 48) = *(v256_u *)(v195 - 48);
                *(v256_u *)(v195 + 32) = *(v256_u *)(v195 - 64);
                v196 = v195 - 96;
                *(v256_u *)v195 = *(v256_u *)v196;
                *(uint16_u *)(v195 + 80) = *(uint16_u *)(v195 - 16);
                v194 = ((uint64_t)*(uint32_u *)(v195 - 192) << 32) | *(uint32_u *)(v195 - 188);
                v195 = v196;
            }
            *(uint32_u *)v195 = v189;
            *(uint32_u *)(v195 + 4) = v188;
        } else {
            v197 = v187;
            do {
                v198 = a1 + (uint64_t)v197;
                v199 = *(v256_u *)(v198 - 96);
                v200 = *(v256_u *)(v198 - 64);
                *(v256_u *)(v198 + 48) = *(v256_u *)(v198 - 48);
                *(v256_u *)(v198 + 32) = v200;
                *(v256_u *)v198 = v199;
                *(uint16_u *)(v198 + 80) = *(uint16_u *)(v198 - 16);
                v197 = v197 - 96;
            } while (v197 != NULL);
            *(uint32_u *)a1 = v189;
            *(uint32_u *)v191 = v188;
            v195 = a1;
        }
        *(uint64_u *)(v195 + 72) = *(uint64_u *)&local_98[32];
        *(v256_u *)(v195 + 40) = *(v256_u *)local_98;
        *(v256_u *)(v195 + 8) = v190;
        *(uint8_t *)(v195 + 80) = rbp;
        *(uint8_t *)(v195 + 81) = v192;
        v201 = v185 + 96;
        v186 = v185;
        v187 = v187 + 96;
        v185 = v201;
    } while (v185 != a2);
    return;
}

uint64_t sub_142d701e0(struct s_142d701e0_0 *a1, struct s_142d701e0_1 *a2, struct s_142d701e0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1;
    v256_t v2, v4, v6, v9, v11, v12, v14, v17, v20, v22, v23, v24, v26, v29, v31;
    void *v3, *v5, *v7, *v8, *v13, *v15, *v18, *v19, *v27, *v28;
    uint8_t v10, v16, v21, v30;
    struct s_142d701e0_37 *v25;
    uint8_t local_58[48];

    v1 = ((uint64_t)a2->f0x0_32 << 32) | a2->f0x4_32;
    if (v1 < (((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32)) {
        v2 = *(v256_u *)a2;
        v3 = (void *)a2 + 32;
        v4 = *(v256_u *)v3;
        v5 = (void *)a2 + 48;
        *(v256_u *)&local_58[16] = *(v256_u *)v5;
        *(v256_u *)local_58 = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            rbp = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
        }
        v6 = *(v256_u *)a1;
        v7 = (void *)a1 + 32;
        v8 = (void *)a1 + 48;
        v9 = *(v256_u *)v8;
        v10 = a2->f0x51_8;
        *(v256_u *)v3 = *(v256_u *)v7;
        *(v256_u *)a2 = v6;
        *(v256_u *)v5 = v9;
        a2->f0x50_8 = a1->f0x50_8;
        a2->f0x51_8 = a1->f0x51_8;
        v11 = *(v256_u *)local_58;
        *(v256_u *)v8 = *(v256_u *)&local_58[16];
        *(v256_u *)v7 = v11;
        *(v256_u *)a1 = v2;
        a1->f0x50_8 = rbp;
        a1->f0x51_8 = v10;
        v1 = ((uint64_t)a2->f0x0_32 << 32) | a2->f0x4_32;
    }
    if ((((uint64_t)a3->f0x0_32 << 32) | a3->f0x4_32) >= v1) {
        return v1;
    }
    v12 = *(v256_u *)a3;
    v13 = (void *)a3 + 32;
    v14 = *(v256_u *)v13;
    v15 = (void *)a3 + 48;
    *(v256_u *)&local_58[16] = *(v256_u *)v15;
    *(v256_u *)local_58 = v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = a3->f0x50_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v16 = a3->f0x50_8;
    }
    v17 = *(v256_u *)a2;
    v18 = (void *)a2 + 32;
    v19 = (void *)a2 + 48;
    v20 = *(v256_u *)v19;
    v21 = a3->f0x51_8;
    *(v256_u *)v13 = *(v256_u *)v18;
    *(v256_u *)a3 = v17;
    *(v256_u *)v15 = v20;
    a3->f0x50_8 = a2->f0x50_8;
    a3->f0x51_8 = a2->f0x51_8;
    v22 = *(v256_u *)local_58;
    *(v256_u *)v19 = *(v256_u *)&local_58[16];
    *(v256_u *)v18 = v22;
    *(v256_u *)a2 = v12;
    a2->f0x50_8 = v16;
    a2->f0x51_8 = v21;
    v1 = ((uint64_t)a2->f0x0_32 << 32) | a2->f0x4_32;
    if (v1 >= (((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32)) {
        return v1;
    }
    v23 = *(v256_u *)a2;
    v24 = *(v256_u *)v18;
    *(v256_u *)&local_58[16] = *(v256_u *)v19;
    *(v256_u *)local_58 = v24;
    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v25->f0x8_8 == 0) {
        sub_1455db994();
        v16 = a2->f0x50_8;
        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v25->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v25);
        }
    }
    v26 = *(v256_u *)a1;
    v27 = (void *)a1 + 32;
    v28 = (void *)a1 + 48;
    v29 = *(v256_u *)v28;
    v30 = a2->f0x51_8;
    *(v256_u *)v18 = *(v256_u *)v27;
    *(v256_u *)a2 = v26;
    *(v256_u *)v19 = v29;
    a2->f0x50_8 = a1->f0x50_8;
    a2->f0x51_8 = a1->f0x51_8;
    v31 = *(v256_u *)local_58;
    *(v256_u *)v28 = *(v256_u *)&local_58[16];
    *(v256_u *)v27 = v31;
    *(v256_u *)a1 = v23;
    a1->f0x50_8 = v16;
    a1->f0x51_8 = v30;
    return ((uint64_t)v25 & 0xffffffffffffff00) | v30;
}
