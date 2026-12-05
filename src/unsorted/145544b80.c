#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145544b80.h"
#include "unsorted/140301860.h"

uint64_t sub_145544b80(struct s_145544b80_0 *a1, struct s_145544b80_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v13, v14, v15, v27, v32, v37, v44, v45, v46, v62, v76;
    struct s_145544b80_1 *v2, *v22, *v43, *v99, *v117, *v122, *v123, *v126;
    int64_t v3, v18, v26, v28, v29, v30, v31, v38;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v24, *v33, *v34, *v35, *v36, *v39, *v40, *v41,
        *v42, *v47, *v48, *v51, *v54, *v55, *v58, *v63, *v64, *v68, *v69, *v70, *v75, *v77, *v78, *v80,
        *v81, *v83, *v86, *v87, *v90, *v93, *v98, *v100, *v105, *v110, *v127, *v130, *v138, *v139, *v142,
        *v143, *v146;
    uint32_t v11, v23, v53, v57, v60, v67, v72, v74, v85, v89, v92, v97, v102, v104, v108, v112, v114,
        v121, v129, v133, v135, v137, v141, v145;
    uint16_t v12, v25, v49, v50, v52, v56, v59, v61, v65, v66, v71, v73, v79, v82, v84, v88, v91, v94,
        v95, v96, v101, v103, v106, v107, v109, v111, v113, v118, v119, v120, v124, v125, v128, v132,
        v134, v136, v140, v144, v149, v150, v151, v156, v157, v158;
    struct s_145544b80_0 *v115, *v116, *v147, *v148, *v152, *v153, *v154, *v155, *v159, *v160;
    bool v131;
    uint32_t local_58;
    uint16_t local_54;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 197) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 12;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 6;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 6;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 1);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 6;
                    v11 = *(uint32_u *)v10;
                    v12 = *(uint16_u *)(v10 + 4);
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(uint16_u *)((void *)a1 + v14 * 12 + 14) >= *(uint16_u *)((void *)a1 + v13 * 6 + 2)) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 6;
                            v17 = (void *)a1 + v14 * 6;
                            *(uint16_u *)(v17 + 4) = *(uint16_u *)(v16 + 4);
                            *(uint32_u *)v17 = *(uint32_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint16_u *)(v8 + 4) = *(uint16_u *)(v7 + 4);
                        *(uint32_u *)v8 = *(uint32_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v18 = (int64_t)(v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 6;
                            if (*(uint16_u *)(v19 + 2) >= (uint16_t)(v11 >> 16)) break;
                            v20 = (void *)a1 + v13 * 6;
                            *(uint16_u *)(v20 + 4) = *(uint16_u *)(v19 + 4);
                            *(uint32_u *)v20 = *(uint32_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                goto continue_b79;
                            }
                            v13 = v18;
                        }
                    }
                continue_b79:
                    v21 = (void *)a1 + v13 * 6;
                    *(uint32_u *)v21 = v11;
                    *(uint16_u *)(v21 + 4) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 7) {
                    return (uint64_t)a1;
                }
                do {
                    v22 = (void *)a2 - 6;
                    v23 = v22->f0x0_32;
                    v24 = (void *)a2 - 2;
                    v25 = *(uint16_u *)v24;
                    v22->f0x0_32 = a1->f0x0_32;
                    *(uint16_u *)v24 = a1->f0x4_16;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = (v26 >> 1) * -6148914691236517205;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            if (*(uint16_u *)((void *)a1 + v31 * 12 + 14) >= *(uint16_u *)((void *)a1 + v30 * 6 + 2)) {
                                v30 = v32 + 2;
                            }
                            v33 = (void *)a1 + v30 * 6;
                            v34 = (void *)a1 + v31 * 6;
                            *(uint16_u *)(v34 + 4) = *(uint16_u *)(v33 + 4);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v35 = (void *)a1 + v28 * 6;
                        v36 = (void *)a1 + v29 * 6;
                        *(uint16_u *)(v36 + 4) = *(uint16_u *)(v35 + 4);
                        *(uint32_u *)v36 = *(uint32_u *)v35;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b118;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = (void *)a1 + ((v38 + (v37 & 0xfffffffffffffffe)) << 1);
                        if (*(uint16_u *)(v39 + 2) >= (uint16_t)(v23 >> 16)) break;
                        v40 = (void *)a1 + v30 * 6;
                        *(uint16_u *)(v40 + 4) = *(uint16_u *)(v39 + 4);
                        *(uint32_u *)v40 = *(uint32_u *)v39;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b118:
                    v41 = (void *)a1 + v30 * 6;
                    *(uint32_u *)v41 = v23;
                    *(uint16_u *)(v41 + 4) = v25;
                    a2 = v22;
                } while (v26 > 6);
                return (uint64_t)a1;
            }
            v42 = (void *)a2 - 6;
            v43 = (void *)a1 + v3 * 6;
            v44 = (uint64_t)v42 - (uint64_t)a1;
            if ((int64_t)v44 > 240) {
                v45 = ((v44 >> 1) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v46 = v45 * 6;
                v47 = (void *)a1 + v46;
                v48 = v47 + 2;
                v49 = *(uint16_u *)v48;
                if (v49 >= a1->f0x2_16) {
                    v50 = v49;
                } else {
                    v51 = v47 + 4;
                    v52 = *(uint16_u *)v51;
                    local_54 = v52;
                    v53 = *(uint32_u *)v47;
                    local_58 = v53;
                    *(uint16_u *)v51 = a1->f0x4_16;
                    *(uint32_u *)v47 = a1->f0x0_32;
                    a1->f0x4_16 = v52;
                    a1->f0x0_32 = v53;
                    v50 = *(uint16_u *)v48;
                }
                v54 = (void *)a1 + v45 * 12;
                if (*(uint16_u *)(v54 + 2) < v50) {
                    v55 = v54 + 4;
                    v56 = *(uint16_u *)v55;
                    local_54 = v56;
                    v57 = *(uint32_u *)v54;
                    local_58 = v57;
                    v58 = v47 + 4;
                    *(uint16_u *)v55 = *(uint16_u *)v58;
                    *(uint32_u *)v54 = *(uint32_u *)v47;
                    *(uint16_u *)v58 = v56;
                    *(uint32_u *)v47 = v57;
                    if (*(uint16_u *)v48 < a1->f0x2_16) {
                        v59 = *(uint16_u *)v58;
                        local_54 = v59;
                        v60 = *(uint32_u *)v47;
                        local_58 = v60;
                        *(uint16_u *)v58 = a1->f0x4_16;
                        *(uint32_u *)v47 = a1->f0x0_32;
                        a1->f0x4_16 = v59;
                        a1->f0x0_32 = v60;
                    }
                }
                v61 = v43->f0x2_16;
                v62 = ((-v45 << 1) - v45) << 1;
                v63 = (void *)v43 + v62;
                v64 = v63 + 2;
                if (v61 >= *(uint16_u *)v64) {
                    v65 = v61;
                } else {
                    v66 = v43->f0x4_16;
                    local_54 = v66;
                    v67 = v43->f0x0_32;
                    local_58 = v67;
                    v68 = v63 + 4;
                    v43->f0x4_16 = *(uint16_u *)v68;
                    v43->f0x0_32 = *(uint32_u *)v63;
                    *(uint16_u *)v68 = v66;
                    *(uint32_u *)v63 = v67;
                    v65 = v43->f0x2_16;
                }
                v69 = (void *)v43 + v46;
                if (*(uint16_u *)(v69 + 2) < v65) {
                    v70 = v69 + 4;
                    v71 = *(uint16_u *)v70;
                    local_54 = v71;
                    v72 = *(uint32_u *)v69;
                    local_58 = v72;
                    *(uint16_u *)v70 = v43->f0x4_16;
                    *(uint32_u *)v69 = v43->f0x0_32;
                    v43->f0x4_16 = v71;
                    v43->f0x0_32 = v72;
                    if (v43->f0x2_16 < *(uint16_u *)v64) {
                        v73 = v43->f0x4_16;
                        local_54 = v73;
                        v74 = v43->f0x0_32;
                        local_58 = v74;
                        v75 = v63 + 4;
                        v43->f0x4_16 = *(uint16_u *)v75;
                        v43->f0x0_32 = *(uint32_u *)v63;
                        *(uint16_u *)v75 = v73;
                        *(uint32_u *)v63 = v74;
                    }
                }
                v76 = v45 << 1;
                v77 = v42 + v62;
                v78 = v77 + 2;
                v79 = *(uint16_u *)v78;
                v80 = v42 + (((-v76 << 1) - v76) << 1);
                v81 = v80 + 2;
                if (v79 >= *(uint16_u *)v81) {
                    v82 = v79;
                } else {
                    v83 = v77 + 4;
                    v84 = *(uint16_u *)v83;
                    local_54 = v84;
                    v85 = *(uint32_u *)v77;
                    local_58 = v85;
                    v86 = v80 + 4;
                    *(uint16_u *)v83 = *(uint16_u *)v86;
                    *(uint32_u *)v77 = *(uint32_u *)v80;
                    *(uint16_u *)v86 = v84;
                    *(uint32_u *)v80 = v85;
                    v82 = *(uint16_u *)v78;
                }
                if (*(uint16_u *)((void *)a2 - 4) < v82) {
                    v87 = (void *)a2 - 2;
                    v88 = *(uint16_u *)v87;
                    local_54 = v88;
                    v89 = *(uint32_u *)v42;
                    local_58 = v89;
                    v90 = v77 + 4;
                    *(uint16_u *)v87 = *(uint16_u *)v90;
                    *(uint32_u *)v42 = *(uint32_u *)v77;
                    *(uint16_u *)v90 = v88;
                    *(uint32_u *)v77 = v89;
                    if (*(uint16_u *)v78 < *(uint16_u *)v81) {
                        v91 = *(uint16_u *)v90;
                        local_54 = v91;
                        v92 = *(uint32_u *)v77;
                        local_58 = v92;
                        v93 = v80 + 4;
                        *(uint16_u *)v90 = *(uint16_u *)v93;
                        *(uint32_u *)v77 = *(uint32_u *)v80;
                        *(uint16_u *)v93 = v91;
                        *(uint32_u *)v80 = v92;
                    }
                }
                v94 = v43->f0x2_16;
                if (v94 >= *(uint16_u *)v48) {
                    v95 = v94;
                } else {
                    v96 = v43->f0x4_16;
                    local_54 = v96;
                    v97 = v43->f0x0_32;
                    local_58 = v97;
                    v98 = v47 + 4;
                    v43->f0x4_16 = *(uint16_u *)v98;
                    v43->f0x0_32 = *(uint32_u *)v47;
                    *(uint16_u *)v98 = v96;
                    *(uint32_u *)v47 = v97;
                    v95 = v43->f0x2_16;
                }
                if (*(uint16_u *)v78 >= v95) {
                    v99 = v43;
                } else {
                    v100 = v77 + 4;
                    v101 = *(uint16_u *)v100;
                    local_54 = v101;
                    v102 = *(uint32_u *)v77;
                    local_58 = v102;
                    *(uint16_u *)v100 = v43->f0x4_16;
                    *(uint32_u *)v77 = v43->f0x0_32;
                    v43->f0x4_16 = v101;
                    v43->f0x0_32 = v102;
                    if (v43->f0x2_16 >= *(uint16_u *)v48) {
                        v99 = v43;
                    } else {
                        v103 = v43->f0x4_16;
                        local_54 = v103;
                        v104 = v43->f0x0_32;
                        local_58 = v104;
                        v105 = v47 + 4;
                        v43->f0x4_16 = *(uint16_u *)v105;
                        v43->f0x0_32 = *(uint32_u *)v47;
                        *(uint16_u *)v105 = v103;
                        *(uint32_u *)v47 = v104;
                        v99 = v43;
                    }
                }
            } else {
                v106 = v43->f0x2_16;
                if (v106 < a1->f0x2_16) {
                    v107 = v43->f0x4_16;
                    local_54 = v107;
                    v108 = v43->f0x0_32;
                    local_58 = v108;
                    v43->f0x4_16 = a1->f0x4_16;
                    v43->f0x0_32 = a1->f0x0_32;
                    a1->f0x4_16 = v107;
                    a1->f0x0_32 = v108;
                    v109 = v43->f0x2_16;
                } else {
                    v109 = v106;
                }
                if (*(uint16_u *)((void *)a2 - 4) >= v109) {
                    v99 = v43;
                } else {
                    v110 = (void *)a2 - 2;
                    v111 = *(uint16_u *)v110;
                    local_54 = v111;
                    v112 = *(uint32_u *)v42;
                    local_58 = v112;
                    *(uint16_u *)v110 = v43->f0x4_16;
                    *(uint32_u *)v42 = v43->f0x0_32;
                    v43->f0x4_16 = v111;
                    v43->f0x0_32 = v112;
                    if (v43->f0x2_16 >= a1->f0x2_16) {
                        v99 = v43;
                    } else {
                        v113 = v43->f0x4_16;
                        local_54 = v113;
                        v114 = v43->f0x0_32;
                        local_58 = v114;
                        v43->f0x4_16 = a1->f0x4_16;
                        v43->f0x0_32 = a1->f0x0_32;
                        a1->f0x4_16 = v113;
                        a1->f0x0_32 = v114;
                        v99 = v43;
                    }
                }
            }
            while ((uint64_t)v99 > (uint64_t)a1) {
                if (v99->f0x2_16 != *(uint16_u *)((void *)v99 - 4)) break;
                v99 = (void *)v99 - 6;
            }
            v115 = (void *)v43 + 6;
            while ((uint64_t)v115 < (uint64_t)a2) {
                if (v99->f0x2_16 != v115->f0x2_16) break;
                v115 = (void *)v115 + 6;
            }
            v116 = v115;
            v117 = v99;
            for (;;) {
                if ((uint64_t)v115 < (uint64_t)a2) {
                    v118 = v99->f0x2_16;
                    v119 = v115->f0x2_16;
                    if (v118 >= v119) {
                        if (v118 > v119) goto L_145544d69;
                        if (v115 != v116) {
                            v120 = v116->f0x4_16;
                            local_54 = v120;
                            v121 = v116->f0x0_32;
                            local_58 = v121;
                            v116->f0x4_16 = v115->f0x4_16;
                            v116->f0x0_32 = v115->f0x0_32;
                            v115->f0x4_16 = v120;
                            v115->f0x0_32 = v121;
                        }
                        v116 = (void *)v116 + 6;
                    }
                    v115 = (void *)v115 + 6;
                    continue;
                }
            L_145544d69:
                if ((uint64_t)v117 <= (uint64_t)a1) {
                    v122 = v117;
                    v123 = v99;
                } else {
                    do {
                        v124 = *(uint16_u *)((void *)v117 - 4);
                        v125 = v99->f0x2_16;
                        v122 = (void *)v117 - 6;
                        if (v124 >= v125) {
                            if (v124 > v125) {
                                v122 = v117;
                                v123 = v99;
                                goto L_b36;
                            }
                            v126 = (void *)v99 - 6;
                            if (v117 == v99) {
                                v99 = v126;
                            } else {
                                v127 = (void *)v99 - 2;
                                v128 = *(uint16_u *)v127;
                                local_54 = v128;
                                v129 = v126->f0x0_32;
                                local_58 = v129;
                                v130 = (void *)v117 - 2;
                                *(uint16_u *)v127 = *(uint16_u *)v130;
                                v126->f0x0_32 = v122->f0x0_32;
                                *(uint16_u *)v130 = v128;
                                v122->f0x0_32 = v129;
                                v99 = v126;
                            }
                        }
                        v117 = v122;
                    } while ((uint64_t)v117 > (uint64_t)a1);
                    v123 = v99;
                }
            L_b36:
                v131 = (void *)v115 != a2;
                if (!v131 && (void *)v122 == a1) break;
                if ((void *)v122 == a1) {
                    if (v116 != v115) {
                        v132 = v123->f0x4_16;
                        v133 = v123->f0x0_32;
                        v123->f0x4_16 = v116->f0x4_16;
                        v123->f0x0_32 = v116->f0x0_32;
                        v116->f0x4_16 = v132;
                        v116->f0x0_32 = v133;
                    }
                    v134 = v123->f0x4_16;
                    local_54 = v134;
                    v135 = v123->f0x0_32;
                    local_58 = v135;
                    v123->f0x4_16 = v115->f0x4_16;
                    v123->f0x0_32 = v115->f0x0_32;
                    v115->f0x4_16 = v134;
                    v115->f0x0_32 = v135;
                    v115 = (void *)v115 + 6;
                    v99 = (void *)v123 + 6;
                    v116 = (void *)v116 + 6;
                    v117 = v122;
                } else {
                    v117 = (void *)v122 - 6;
                    if (v131) {
                        v136 = v115->f0x4_16;
                        local_54 = v136;
                        v137 = v115->f0x0_32;
                        local_58 = v137;
                        v138 = (void *)v122 - 2;
                        v115->f0x4_16 = *(uint16_u *)v138;
                        v115->f0x0_32 = v117->f0x0_32;
                        *(uint16_u *)v138 = v136;
                        v117->f0x0_32 = v137;
                        v115 = (void *)v115 + 6;
                        v99 = v123;
                    } else {
                        v99 = (void *)v123 - 6;
                        if (v122 != v123) {
                            v139 = (void *)v122 - 2;
                            v140 = *(uint16_u *)v139;
                            v141 = v117->f0x0_32;
                            v142 = (void *)v123 - 2;
                            *(uint16_u *)v139 = *(uint16_u *)v142;
                            v117->f0x0_32 = v99->f0x0_32;
                            *(uint16_u *)v142 = v140;
                            v99->f0x0_32 = v141;
                        }
                        v143 = (void *)v123 - 2;
                        v144 = *(uint16_u *)v143;
                        local_54 = v144;
                        v145 = v99->f0x0_32;
                        local_58 = v145;
                        v146 = (void *)v116 - 2;
                        *(uint16_u *)v143 = *(uint16_u *)v146;
                        v116 = (void *)v116 - 6;
                        v99->f0x0_32 = v116->f0x0_32;
                        *(uint16_u *)v146 = v144;
                        v116->f0x0_32 = v145;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v123 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v116)) {
                sub_145544b80(v116, a2, a3);
                v2 = v123;
                a2 = v123;
                v116 = a1;
            } else {
                sub_145544b80(a1, v123, a3);
                v2 = a2;
                a1 = v116;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 198) {
                a1 = v116;
                break;
            }
        }
    }
    if ((void *)a1 != a2 && (void *)&a1->f0x6_16 != a2) {
        v147 = a1;
        v148 = (void *)a1 + 6;
        for (;;) {
            v149 = v147->f0x6_16;
            v150 = v147->f0x8_16;
            v151 = v147->f0xa_16;
            if (v150 < a1->f0x2_16) {
                sub_140301860(a1, v148, (void *)v147 + 12);
                a1->f0x0_16 = v149;
                v152 = a1;
            } else {
                if (v150 >= *(uint16_u *)((void *)v148 - 4)) {
                    v152 = v148;
                } else {
                    v153 = v148;
                    for (;;) {
                        v153->f0x4_16 = *(uint16_u *)((void *)v153 - 2);
                        v152 = (void *)v153 - 6;
                        v153->f0x0_32 = v152->f0x0_32;
                        if (v150 < *(uint16_u *)((void *)v153 - 10)) {
                            v153 = v152;
                        } else {
                            break;
                        }
                    }
                }
                v152->f0x0_16 = v149;
            }
            v152->f0x2_16 = v150;
            v152->f0x4_16 = v151;
            if ((void *)&v148->f0x6_16 != a2) {
                v147 = v148;
                v148 = (void *)v148 + 6;
            } else {
                break;
            }
        }
        a1 = (void *)v148 + 6;
        return (uint64_t)a1;
    }
    if ((((void *)a1 != a2) & ((void *)&a1->f0x6_16 != a2)) != 1) {
        a1 = (void *)a1 + 6;
        return (uint64_t)a1;
    }
    v154 = a1;
    v155 = (void *)a1 + 6;
    for (;;) {
        v156 = v154->f0x6_16;
        v157 = v154->f0x8_16;
        v158 = v154->f0xa_16;
        if (v157 < a1->f0x2_16) {
            sub_140301860(a1, v155, (void *)v154 + 12);
            a1->f0x0_16 = v156;
            v159 = a1;
        } else {
            if (v157 >= *(uint16_u *)((void *)v155 - 4)) {
                v159 = v155;
            } else {
                v160 = v155;
                for (;;) {
                    v159 = (void *)v160 - 6;
                    v160->f0x4_16 = *(uint16_u *)((void *)v160 - 2);
                    v160->f0x0_32 = v159->f0x0_32;
                    if (v157 < *(uint16_u *)((void *)v160 - 10)) {
                        v160 = v159;
                    } else {
                        break;
                    }
                }
            }
            v159->f0x0_16 = v156;
        }
        v159->f0x2_16 = v157;
        v159->f0x4_16 = v158;
        if ((void *)&v155->f0x6_16 != a2) {
            v154 = v155;
            v155 = (void *)v155 + 6;
        } else {
            break;
        }
    }
    a1 = (void *)v155 + 6;
    return (uint64_t)a1;
}
