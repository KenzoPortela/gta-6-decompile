#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143849810.h"
#include "unsorted/14096a6c0.h"

struct s_143849810_1 *sub_143849810(uint64_t a1, struct s_143849810_1 *a2, void *a3)
{
    struct s_14384a4a0_1 *v1, *v5;
    uint64_t v2, v6, v7, v8, v10, v11, v17, v19, v28, v37, v45, v56, v67, v73, v82, v91, v96, v105, v114,
        v121, v132, v143, v149, v160, v171, v176, v185, v196;
    struct s_143849810_1 *v3, *v4, *v12, *v13, *v16, *v41, *v42, *v118;
    void *v9, *v20, *v22, *v24, *v26, *v29, *v31, *v33, *v35, *v43, *v46, *v48, *v50, *v52, *v53, *v54,
        *v57, *v59, *v61, *v63, *v64, *v65, *v74, *v76, *v78, *v80, *v83, *v85, *v87, *v89, *v97, *v99,
        *v101, *v103, *v106, *v108, *v110, *v112, *v119, *v122, *v124, *v126, *v128, *v129, *v130, *v133,
        *v135, *v137, *v139, *v140, *v141, *v147, *v150, *v152, *v154, *v156, *v158, *v161, *v163, *v165,
        *v167, *v168, *v169, *v177, *v179, *v181, *v183, *v186, *v188, *v190, *v192, *v193, *v194;
    struct s_143849810_32 *v14, *v15, *v157;
    int32_t v18, v27, v36, v44, v55, v66, v72, v81, v90, v95, v104, v113, v120, v131, v142, v148, v159,
        v170, v175, v184, v195;
    v256_t v21, v23, v25, v30, v32, v34, v38, v39, v40, v47, v49, v51, v58, v60, v62, v68, v69, v70, v75,
        v77, v79, v84, v86, v88, v92, v93, v94, v98, v100, v102, v107, v109, v111, v115, v116, v117, v123,
        v125, v127, v134, v136, v138, v144, v145, v146, v151, v153, v155, v162, v164, v166, v172, v173,
        v174, v178, v180, v182, v187, v189, v191, v197, v198, v199;
    struct s_143849810_33 *v71;
    uint8_t local_148[48];
    uint8_t local_118[216];

    *(uint64_u *)&local_118[208] = a1;
    v1 = a3 - 192;
    *(ptr_u *)&local_148[40] = a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6) * -6148914691236517205) >> 1) * 192;
    if ((int64_t)v2 < 7681) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = ((v2 >> 6) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v7 = v6 << 1;
        v8 = (v6 << 6) + (v6 << 7);
        v9 = (void *)a2 + v8;
        *(ptr_u *)&local_118[200] = v9;
        sub_14384a4a0(a2, v9, (void *)a2 + v6 * 384);
        v10 = -v6;
        v11 = (v10 << 6) + (v10 << 7);
        sub_14384a4a0((void *)v3 + v11, v3, (void *)v3 + v8);
        v5 = (void *)v1 + v11;
        sub_14384a4a0((void *)v1 + (((-v7 << 1) - v7) << 6), v5, v1);
        v4 = *(ptr_u *)&local_118[200];
    }
    sub_14384a4a0(v4, v3, v5);
    v12 = v3;
    while ((uint64_t)v12 > (uint64_t)a2) {
        v13 = (void *)v12 - 192;
        if ((uint8_t)sub_140972380(v13, v12) != 0) break;
        if ((uint8_t)sub_140972380(v12, v13) != 0) break;
        v12 = v13;
    }
    v14 = (void *)v3 + 192;
    while ((uint64_t)v14 < *(uint64_u *)&local_148[40]) {
        if ((uint8_t)sub_140972380(v14, v12) != 0) break;
        if ((uint8_t)sub_140972380(v12, v14) != 0) break;
        v14 = (void *)v14 + 192;
    }
    v15 = v14;
    v16 = v12;
    for (;;) {
        if ((uint64_t)v14 < *(uint64_u *)&local_148[40]) {
            v17 = *(uint64_u *)&local_148[40];
            for (;;) {
                if ((uint8_t)sub_140972380(v12, v14) != 0) goto continue_b29;
                if ((uint8_t)sub_140972380(v14, v12) != 0) break;
                if (v15 != v14) {
                    v18 = v15->f0x24_32;
                    *(uint32_u *)&local_118[36] = v18;
                    if (v18 != 0) {
                        v19 = 0;
                        do {
                            *(uint32_u *)(local_148 + v19 + 48) = *(uint32_u *)((void *)v15 + v19);
                            v19 = v19 + 4;
                        } while ((uint64_t)((int64_t)v18 << 2) != v19);
                    }
                    v20 = (void *)v15 + 48;
                    v21 = *(v256_u *)v20;
                    v22 = (void *)v15 + 80;
                    v23 = *(v256_u *)v22;
                    v24 = (void *)v15 + 112;
                    v25 = *(v256_u *)v24;
                    v26 = (void *)v15 + 129;
                    *(v256_u *)&local_118[129] = *(v256_u *)v26;
                    *(v256_u *)&local_118[112] = v25;
                    *(v256_u *)&local_118[80] = v23;
                    *(v256_u *)&local_118[48] = v21;
                    *(uint32_u *)&local_118[184] = v15->f0xb8_32;
                    *(uint64_u *)&local_118[176] = v15->f0xb0_64;
                    v27 = v14->f0x24_32;
                    v15->f0x24_32 = v27;
                    if (v27 != 0) {
                        v28 = 0;
                        do {
                            *(uint32_u *)((void *)v15 + v28) = *(uint32_u *)((void *)v14 + v28);
                            v28 = v28 + 4;
                        } while ((uint64_t)((int64_t)v27 << 2) != v28);
                    }
                    v29 = (void *)v14 + 48;
                    v30 = *(v256_u *)v29;
                    v31 = (void *)v14 + 80;
                    v32 = *(v256_u *)v31;
                    v33 = (void *)v14 + 112;
                    v34 = *(v256_u *)v33;
                    v35 = (void *)v14 + 129;
                    *(v256_u *)v26 = *(v256_u *)v35;
                    *(v256_u *)v24 = v34;
                    *(v256_u *)v22 = v32;
                    *(v256_u *)v20 = v30;
                    v15->f0xb0_32 = v14->f0xb0_32;
                    v15->f0xb4_64 = v14->f0xb4_64;
                    if ((void *)local_118 != v14) {
                        v36 = *(uint32_u *)&local_118[36];
                        v14->f0x24_32 = v36;
                        if (v36 != 0) {
                            v37 = 0;
                            do {
                                *(uint32_u *)((void *)v14 + v37) = *(uint32_u *)(local_148 + v37 + 48);
                                v37 = v37 + 4;
                            } while ((uint64_t)((int64_t)v36 << 2) != v37);
                        }
                    }
                    v38 = *(v256_u *)&local_118[48];
                    v39 = *(v256_u *)&local_118[80];
                    v40 = *(v256_u *)&local_118[112];
                    *(v256_u *)v35 = *(v256_u *)&local_118[129];
                    *(v256_u *)v33 = v40;
                    *(v256_u *)v31 = v39;
                    *(v256_u *)v29 = v38;
                    v14->f0xb0_32 = *(uint32_u *)&local_118[176];
                    v14->f0xb4_64 = *(uint64_u *)&local_118[180];
                }
                v15 = (void *)v15 + 192;
            continue_b29:
                v14 = (void *)v14 + 192;
                if ((uint64_t)v14 >= v17) break;
            }
        }
        if ((uint64_t)v16 > (uint64_t)a2) {
            for (;;) {
                v41 = (void *)v16 - 192;
                if ((uint8_t)sub_140972380(v41, v12) == 0) {
                    if ((uint8_t)sub_140972380(v12, v41) != 0) break;
                    v42 = (void *)v12 - 192;
                    if (v12 == v16) {
                        v12 = v42;
                        goto continue_b49;
                    }
                    v43 = (void *)v12 - 156;
                    v44 = *(uint32_u *)v43;
                    *(uint32_u *)&local_118[36] = v44;
                    if (v44 != 0) {
                        v45 = 0;
                        do {
                            *(uint32_u *)(local_148 + v45 + 48) = *(uint32_u *)((void *)v42 + v45);
                            v45 = v45 + 4;
                        } while ((uint64_t)((int64_t)v44 << 2) != v45);
                    }
                    v46 = (void *)v12 - 144;
                    v47 = *(v256_u *)v46;
                    v48 = (void *)v12 - 112;
                    v49 = *(v256_u *)v48;
                    v50 = (void *)v12 - 80;
                    v51 = *(v256_u *)v50;
                    v52 = (void *)v12 - 63;
                    *(v256_u *)&local_118[129] = *(v256_u *)v52;
                    *(v256_u *)&local_118[112] = v51;
                    *(v256_u *)&local_118[80] = v49;
                    *(v256_u *)&local_118[48] = v47;
                    *(uint32_u *)&local_118[184] = *(uint32_u *)((void *)v12 - 8);
                    v53 = (void *)v12 - 16;
                    *(uint64_u *)&local_118[176] = *(uint64_u *)v53;
                    v54 = (void *)v16 - 156;
                    v55 = *(uint32_u *)v54;
                    *(uint32_u *)v43 = v55;
                    if (v55 != 0) {
                        v56 = 0;
                        do {
                            *(uint32_u *)((void *)v42 + v56) = *(uint32_u *)((void *)v16 + v56 - 192);
                            v56 = v56 + 4;
                        } while ((uint64_t)((int64_t)v55 << 2) != v56);
                    }
                    v57 = (void *)v16 - 144;
                    v58 = *(v256_u *)v57;
                    v59 = (void *)v16 - 112;
                    v60 = *(v256_u *)v59;
                    v61 = (void *)v16 - 80;
                    v62 = *(v256_u *)v61;
                    v63 = (void *)v16 - 63;
                    *(v256_u *)v52 = *(v256_u *)v63;
                    *(v256_u *)v50 = v62;
                    *(v256_u *)v48 = v60;
                    *(v256_u *)v46 = v58;
                    v64 = (void *)v16 - 16;
                    *(uint32_u *)v53 = *(uint32_u *)v64;
                    v65 = (void *)v16 - 12;
                    *(uint64_u *)((void *)v12 - 12) = *(uint64_u *)v65;
                    if ((void *)local_118 != v41) {
                        v66 = *(uint32_u *)&local_118[36];
                        *(uint32_u *)v54 = v66;
                        if (v66 != 0) {
                            v67 = 0;
                            do {
                                *(uint32_u *)((void *)v16 + v67 - 192) = *(uint32_u *)(local_148 + v67 + 48);
                                v67 = v67 + 4;
                            } while ((uint64_t)((int64_t)v66 << 2) != v67);
                        }
                    }
                    v68 = *(v256_u *)&local_118[48];
                    v69 = *(v256_u *)&local_118[80];
                    v70 = *(v256_u *)&local_118[112];
                    *(v256_u *)v63 = *(v256_u *)&local_118[129];
                    *(v256_u *)v61 = v70;
                    *(v256_u *)v59 = v69;
                    *(v256_u *)v57 = v68;
                    *(uint32_u *)v64 = *(uint32_u *)&local_118[176];
                    *(uint64_u *)v65 = *(uint64_u *)&local_118[180];
                    v12 = v42;
                }
            continue_b49:
                if ((uint64_t)v41 <= (uint64_t)a2) goto L_b52;
                v16 = v41;
            }
        }
        v41 = v16;
    L_b52:
        if ((uint64_t)v14 == *(uint64_u *)&local_148[40] && v41 == a2) {
            v71 = *(ptr_u *)&local_118[208];
            v71->f0x0_64 = (uint64_t)v12;
            v71->f0x8_64 = (uint64_t)v15;
            return v12;
        }
        if (v41 == a2) {
            if (v15 != v14) {
                v72 = v12->f0x24_32;
                *(uint32_u *)&local_118[36] = v72;
                if (v72 != 0) {
                    v73 = 0;
                    do {
                        *(uint32_u *)(local_148 + v73 + 48) = *(uint32_u *)((void *)v12 + v73);
                        v73 = v73 + 4;
                    } while ((uint64_t)((int64_t)v72 << 2) != v73);
                }
                v74 = (void *)v12 + 48;
                v75 = *(v256_u *)v74;
                v76 = (void *)v12 + 80;
                v77 = *(v256_u *)v76;
                v78 = (void *)v12 + 112;
                v79 = *(v256_u *)v78;
                v80 = (void *)v12 + 129;
                *(v256_u *)&local_118[129] = *(v256_u *)v80;
                *(v256_u *)&local_118[112] = v79;
                *(v256_u *)&local_118[80] = v77;
                *(v256_u *)&local_118[48] = v75;
                *(uint32_u *)&local_118[184] = v12->f0xb8_32;
                *(uint64_u *)&local_118[176] = v12->f0xb0_64;
                if ((void *)v12 != v15) {
                    v81 = v15->f0x24_32;
                    v12->f0x24_32 = v81;
                    if (v81 != 0) {
                        v82 = 0;
                        do {
                            *(uint32_u *)((void *)v12 + v82) = *(uint32_u *)((void *)v15 + v82);
                            v82 = v82 + 4;
                        } while ((uint64_t)((int64_t)v81 << 2) != v82);
                    }
                }
                v83 = (void *)v15 + 48;
                v84 = *(v256_u *)v83;
                v85 = (void *)v15 + 80;
                v86 = *(v256_u *)v85;
                v87 = (void *)v15 + 112;
                v88 = *(v256_u *)v87;
                v89 = (void *)v15 + 129;
                *(v256_u *)v80 = *(v256_u *)v89;
                *(v256_u *)v78 = v88;
                *(v256_u *)v76 = v86;
                *(v256_u *)v74 = v84;
                v12->f0xb0_32 = v15->f0xb0_32;
                v12->f0xb4_64 = v15->f0xb4_64;
                if ((void *)local_118 != v15) {
                    v90 = *(uint32_u *)&local_118[36];
                    v15->f0x24_32 = v90;
                    if (v90 != 0) {
                        v91 = 0;
                        do {
                            *(uint32_u *)((void *)v15 + v91) = *(uint32_u *)(local_148 + v91 + 48);
                            v91 = v91 + 4;
                        } while ((uint64_t)((int64_t)v90 << 2) != v91);
                    }
                }
                v92 = *(v256_u *)&local_118[48];
                v93 = *(v256_u *)&local_118[80];
                v94 = *(v256_u *)&local_118[112];
                *(v256_u *)v89 = *(v256_u *)&local_118[129];
                *(v256_u *)v87 = v94;
                *(v256_u *)v85 = v93;
                *(v256_u *)v83 = v92;
                v15->f0xb0_32 = *(uint32_u *)&local_118[176];
                v15->f0xb4_64 = *(uint64_u *)&local_118[180];
            }
            v95 = v12->f0x24_32;
            *(uint32_u *)&local_118[36] = v95;
            if (v95 != 0) {
                v96 = 0;
                do {
                    *(uint32_u *)(local_148 + v96 + 48) = *(uint32_u *)((void *)v12 + v96);
                    v96 = v96 + 4;
                } while ((uint64_t)((int64_t)v95 << 2) != v96);
            }
            v97 = (void *)v12 + 48;
            v98 = *(v256_u *)v97;
            v99 = (void *)v12 + 80;
            v100 = *(v256_u *)v99;
            v101 = (void *)v12 + 112;
            v102 = *(v256_u *)v101;
            v103 = (void *)v12 + 129;
            *(v256_u *)&local_118[129] = *(v256_u *)v103;
            *(v256_u *)&local_118[112] = v102;
            *(v256_u *)&local_118[80] = v100;
            *(v256_u *)&local_118[48] = v98;
            *(uint32_u *)&local_118[184] = v12->f0xb8_32;
            *(uint64_u *)&local_118[176] = v12->f0xb0_64;
            if ((void *)v12 != v14) {
                v104 = v14->f0x24_32;
                v12->f0x24_32 = v104;
                if (v104 != 0) {
                    v105 = 0;
                    do {
                        *(uint32_u *)((void *)v12 + v105) = *(uint32_u *)((void *)v14 + v105);
                        v105 = v105 + 4;
                    } while ((uint64_t)((int64_t)v104 << 2) != v105);
                }
            }
            v106 = (void *)v14 + 48;
            v107 = *(v256_u *)v106;
            v108 = (void *)v14 + 80;
            v109 = *(v256_u *)v108;
            v110 = (void *)v14 + 112;
            v111 = *(v256_u *)v110;
            v112 = (void *)v14 + 129;
            *(v256_u *)v103 = *(v256_u *)v112;
            *(v256_u *)v101 = v111;
            *(v256_u *)v99 = v109;
            *(v256_u *)v97 = v107;
            v12->f0xb0_32 = v14->f0xb0_32;
            v12->f0xb4_64 = v14->f0xb4_64;
            if ((void *)local_118 != v14) {
                v113 = *(uint32_u *)&local_118[36];
                v14->f0x24_32 = v113;
                if (v113 != 0) {
                    v114 = 0;
                    do {
                        *(uint32_u *)((void *)v14 + v114) = *(uint32_u *)(local_148 + v114 + 48);
                        v114 = v114 + 4;
                    } while ((uint64_t)((int64_t)v113 << 2) != v114);
                }
            }
            v115 = *(v256_u *)&local_118[48];
            v116 = *(v256_u *)&local_118[80];
            v117 = *(v256_u *)&local_118[112];
            *(v256_u *)v112 = *(v256_u *)&local_118[129];
            *(v256_u *)v110 = v117;
            *(v256_u *)v108 = v116;
            *(v256_u *)v106 = v115;
            v14->f0xb0_32 = *(uint32_u *)&local_118[176];
            v14->f0xb4_64 = *(uint64_u *)&local_118[180];
            v14 = (void *)v14 + 192;
            v15 = (void *)v15 + 192;
            v12 = (void *)v12 + 192;
            v16 = a2;
        } else {
            v16 = (void *)v41 - 192;
            if ((uint64_t)v14 == *(uint64_u *)&local_148[40]) {
                v118 = (void *)v12 - 192;
                if (v41 != v12) {
                    v119 = (void *)v41 - 156;
                    v120 = *(uint32_u *)v119;
                    *(uint32_u *)&local_118[36] = v120;
                    if (v120 != 0) {
                        v121 = 0;
                        do {
                            *(uint32_u *)(local_148 + v121 + 48) = *(uint32_u *)((void *)v16 + v121);
                            v121 = v121 + 4;
                        } while ((uint64_t)((int64_t)v120 << 2) != v121);
                    }
                    v122 = (void *)v41 - 144;
                    v123 = *(v256_u *)v122;
                    v124 = (void *)v41 - 112;
                    v125 = *(v256_u *)v124;
                    v126 = (void *)v41 - 80;
                    v127 = *(v256_u *)v126;
                    v128 = (void *)v41 - 63;
                    *(v256_u *)&local_118[129] = *(v256_u *)v128;
                    *(v256_u *)&local_118[112] = v127;
                    *(v256_u *)&local_118[80] = v125;
                    *(v256_u *)&local_118[48] = v123;
                    *(uint32_u *)&local_118[184] = *(uint32_u *)((void *)v41 - 8);
                    v129 = (void *)v41 - 16;
                    *(uint64_u *)&local_118[176] = *(uint64_u *)v129;
                    v130 = (void *)v12 - 156;
                    v131 = *(uint32_u *)v130;
                    *(uint32_u *)v119 = v131;
                    if (v131 != 0) {
                        v132 = 0;
                        do {
                            *(uint32_u *)((void *)v16 + v132) = *(uint32_u *)((void *)v118 + v132);
                            v132 = v132 + 4;
                        } while ((uint64_t)((int64_t)v131 << 2) != v132);
                    }
                    v133 = (void *)v12 - 144;
                    v134 = *(v256_u *)v133;
                    v135 = (void *)v12 - 112;
                    v136 = *(v256_u *)v135;
                    v137 = (void *)v12 - 80;
                    v138 = *(v256_u *)v137;
                    v139 = (void *)v12 - 63;
                    *(v256_u *)v128 = *(v256_u *)v139;
                    *(v256_u *)v126 = v138;
                    *(v256_u *)v124 = v136;
                    *(v256_u *)v122 = v134;
                    v140 = (void *)v12 - 16;
                    *(uint32_u *)v129 = *(uint32_u *)v140;
                    v141 = (void *)v12 - 12;
                    *(uint64_u *)((void *)v41 - 12) = *(uint64_u *)v141;
                    if ((void *)local_118 != v118) {
                        v142 = *(uint32_u *)&local_118[36];
                        *(uint32_u *)v130 = v142;
                        if (v142 != 0) {
                            v143 = 0;
                            do {
                                *(uint32_u *)((void *)v118 + v143) = *(uint32_u *)(local_148 + v143 + 48);
                                v143 = v143 + 4;
                            } while ((uint64_t)((int64_t)v142 << 2) != v143);
                        }
                    }
                    v144 = *(v256_u *)&local_118[48];
                    v145 = *(v256_u *)&local_118[80];
                    v146 = *(v256_u *)&local_118[112];
                    *(v256_u *)v139 = *(v256_u *)&local_118[129];
                    *(v256_u *)v137 = v146;
                    *(v256_u *)v135 = v145;
                    *(v256_u *)v133 = v144;
                    *(uint32_u *)v140 = *(uint32_u *)&local_118[176];
                    *(uint64_u *)v141 = *(uint64_u *)&local_118[180];
                }
                v147 = (void *)v12 - 156;
                v148 = *(uint32_u *)v147;
                *(uint32_u *)&local_118[36] = v148;
                if (v148 != 0) {
                    v149 = 0;
                    do {
                        *(uint32_u *)(local_148 + v149 + 48) = *(uint32_u *)((void *)v118 + v149);
                        v149 = v149 + 4;
                    } while ((uint64_t)((int64_t)v148 << 2) != v149);
                }
                v150 = (void *)v12 - 144;
                v151 = *(v256_u *)v150;
                v152 = (void *)v12 - 112;
                v153 = *(v256_u *)v152;
                v154 = (void *)v12 - 80;
                v155 = *(v256_u *)v154;
                v156 = (void *)v12 - 63;
                v157 = (void *)v15 - 192;
                *(v256_u *)&local_118[129] = *(v256_u *)v156;
                *(v256_u *)&local_118[112] = v155;
                *(v256_u *)&local_118[80] = v153;
                *(v256_u *)&local_118[48] = v151;
                *(uint32_u *)&local_118[184] = *(uint32_u *)((void *)v12 - 8);
                v158 = (void *)v12 - 16;
                *(uint64_u *)&local_118[176] = *(uint64_u *)v158;
                if ((void *)v12 != v15) {
                    v159 = *(uint32_u *)((void *)v15 - 156);
                    *(uint32_u *)v147 = v159;
                    if (v159 != 0) {
                        v160 = 0;
                        do {
                            *(uint32_u *)((void *)v118 + v160) = *(uint32_u *)((void *)v157 + v160);
                            v160 = v160 + 4;
                        } while ((uint64_t)((int64_t)v159 << 2) != v160);
                    }
                }
                v161 = (void *)v15 - 144;
                v162 = *(v256_u *)v161;
                v163 = (void *)v15 - 112;
                v164 = *(v256_u *)v163;
                v165 = (void *)v15 - 80;
                v166 = *(v256_u *)v165;
                v167 = (void *)v15 - 63;
                *(v256_u *)v156 = *(v256_u *)v167;
                *(v256_u *)v154 = v166;
                *(v256_u *)v152 = v164;
                *(v256_u *)v150 = v162;
                v168 = (void *)v15 - 16;
                *(uint32_u *)v158 = *(uint32_u *)v168;
                v169 = (void *)v15 - 12;
                *(uint64_u *)((void *)v12 - 12) = *(uint64_u *)v169;
                if ((void *)local_118 != v157) {
                    v170 = *(uint32_u *)&local_118[36];
                    *(uint32_u *)((void *)v15 - 156) = v170;
                    if (v170 != 0) {
                        v171 = 0;
                        do {
                            *(uint32_u *)((void *)v157 + v171) = *(uint32_u *)(local_148 + v171 + 48);
                            v171 = v171 + 4;
                        } while ((uint64_t)((int64_t)v170 << 2) != v171);
                    }
                }
                v172 = *(v256_u *)&local_118[48];
                v173 = *(v256_u *)&local_118[80];
                v174 = *(v256_u *)&local_118[112];
                *(v256_u *)v167 = *(v256_u *)&local_118[129];
                *(v256_u *)v165 = v174;
                *(v256_u *)v163 = v173;
                *(v256_u *)v161 = v172;
                *(uint32_u *)v168 = *(uint32_u *)&local_118[176];
                *(uint64_u *)v169 = *(uint64_u *)&local_118[180];
                v15 = v157;
                v12 = v118;
            } else {
                v175 = v14->f0x24_32;
                *(uint32_u *)&local_118[36] = v175;
                if (v175 != 0) {
                    v176 = 0;
                    do {
                        *(uint32_u *)(local_148 + v176 + 48) = *(uint32_u *)((void *)v14 + v176);
                        v176 = v176 + 4;
                    } while ((uint64_t)((int64_t)v175 << 2) != v176);
                }
                v177 = (void *)v14 + 48;
                v178 = *(v256_u *)v177;
                v179 = (void *)v14 + 80;
                v180 = *(v256_u *)v179;
                v181 = (void *)v14 + 112;
                v182 = *(v256_u *)v181;
                v183 = (void *)v14 + 129;
                *(v256_u *)&local_118[129] = *(v256_u *)v183;
                *(v256_u *)&local_118[112] = v182;
                *(v256_u *)&local_118[80] = v180;
                *(v256_u *)&local_118[48] = v178;
                *(uint32_u *)&local_118[184] = v14->f0xb8_32;
                *(uint64_u *)&local_118[176] = v14->f0xb0_64;
                if ((void *)v14 != v16) {
                    v184 = *(uint32_u *)((void *)v41 - 156);
                    v14->f0x24_32 = v184;
                    if (v184 != 0) {
                        v185 = 0;
                        do {
                            *(uint32_u *)((void *)v14 + v185) = *(uint32_u *)((void *)v16 + v185);
                            v185 = v185 + 4;
                        } while ((uint64_t)((int64_t)v184 << 2) != v185);
                    }
                }
                v186 = (void *)v41 - 144;
                v187 = *(v256_u *)v186;
                v188 = (void *)v41 - 112;
                v189 = *(v256_u *)v188;
                v190 = (void *)v41 - 80;
                v191 = *(v256_u *)v190;
                v192 = (void *)v41 - 63;
                *(v256_u *)v183 = *(v256_u *)v192;
                *(v256_u *)v181 = v191;
                *(v256_u *)v179 = v189;
                *(v256_u *)v177 = v187;
                v193 = (void *)v41 - 16;
                v14->f0xb0_32 = *(uint32_u *)v193;
                v194 = (void *)v41 - 12;
                v14->f0xb4_64 = *(uint64_u *)v194;
                if ((void *)local_118 != v16) {
                    v195 = *(uint32_u *)&local_118[36];
                    *(uint32_u *)((void *)v41 - 156) = v195;
                    if (v195 != 0) {
                        v196 = 0;
                        do {
                            *(uint32_u *)((void *)v16 + v196) = *(uint32_u *)(local_148 + v196 + 48);
                            v196 = v196 + 4;
                        } while ((uint64_t)((int64_t)v195 << 2) != v196);
                    }
                }
                v197 = *(v256_u *)&local_118[48];
                v198 = *(v256_u *)&local_118[80];
                v199 = *(v256_u *)&local_118[112];
                *(v256_u *)v192 = *(v256_u *)&local_118[129];
                *(v256_u *)v190 = v199;
                *(v256_u *)v188 = v198;
                *(v256_u *)v186 = v197;
                *(uint32_u *)v193 = *(uint32_u *)&local_118[176];
                *(uint64_u *)v194 = *(uint64_u *)&local_118[180];
                v14 = (void *)v14 + 192;
            }
        }
    }
}

uint64_t sub_14384a4a0(struct s_14384a4a0_0 *a1, struct s_14384a4a0_1 *a2, struct s_14384a4a0_2 *a3)
{
    int32_t v1, v10, v23, v32, v44, v49;
    bool v2, v24, v45;
    void *v3, *v5, *v7, *v9, *v12, *v14, *v16, *v18, *v25, *v27, *v29, *v31, *v34, *v36, *v38, *v40, *v51,
        *v53, *v55, *v57;
    v256_t v4, v6, v8, v13, v15, v17, v19, v20, v21, v26, v28, v30, v35, v37, v39, v41, v42, v43, v46,
        v47, v48, v52, v54, v56, v58, v59, v60;
    uint64_t v11, v22, v33, v50;
    uint8_t local_f8[188];

    if ((uint8_t)sub_140972380(a2, a1) != 0) {
        v1 = a2->f0x24_32;
        v2 = v1 == 0;
        if (!v2) {
            memcpy(local_f8, a2, (int64_t)v1 << 2);
        }
        v3 = (void *)a2 + 48;
        v4 = *(v256_u *)v3;
        v5 = (void *)a2 + 80;
        v6 = *(v256_u *)v5;
        v7 = (void *)a2 + 112;
        v8 = *(v256_u *)v7;
        v9 = (void *)a2 + 129;
        *(v256_u *)&local_f8[129] = *(v256_u *)v9;
        *(v256_u *)&local_f8[112] = v8;
        *(v256_u *)&local_f8[80] = v6;
        *(v256_u *)&local_f8[48] = v4;
        *(uint64_u *)&local_f8[176] = a2->f0xb0_64;
        *(uint32_u *)&local_f8[184] = a2->f0xb8_32;
        if ((void *)a2 != a1) {
            v10 = a1->f0x24_32;
            a2->f0x24_32 = v10;
            if (v10 != 0) {
                v11 = 0;
                do {
                    *(uint32_u *)((void *)a2 + v11) = *(uint32_u *)((void *)a1 + v11);
                    v11 = v11 + 4;
                } while ((uint64_t)((int64_t)v10 << 2) != v11);
            }
        }
        v12 = (void *)a1 + 48;
        v13 = *(v256_u *)v12;
        v14 = (void *)a1 + 80;
        v15 = *(v256_u *)v14;
        v16 = (void *)a1 + 112;
        v17 = *(v256_u *)v16;
        v18 = (void *)a1 + 129;
        *(v256_u *)v9 = *(v256_u *)v18;
        *(v256_u *)v7 = v17;
        *(v256_u *)v5 = v15;
        *(v256_u *)v3 = v13;
        a2->f0xb0_32 = a1->f0xb0_32;
        a2->f0xb4_64 = a1->f0xb4_64;
        a1->f0x24_32 = v1;
        if (!v2) {
            memcpy(a1, local_f8, (int64_t)v1 << 2);
        }
        v19 = *(v256_u *)&local_f8[48];
        v20 = *(v256_u *)&local_f8[80];
        v21 = *(v256_u *)&local_f8[112];
        *(v256_u *)v18 = *(v256_u *)&local_f8[129];
        *(v256_u *)v16 = v21;
        *(v256_u *)v14 = v20;
        *(v256_u *)v12 = v19;
        a1->f0xb0_32 = *(uint32_u *)&local_f8[176];
        a1->f0xb4_64 = *(uint64_u *)&local_f8[180];
    }
    v22 = sub_140972380(a3, a2);
    if ((uint8_t)v22 == 0) {
        return v22;
    }
    v23 = a3->f0x24_32;
    v24 = v23 == 0;
    if (!v24) {
        memcpy(local_f8, a3, (int64_t)v23 << 2);
    }
    v25 = (void *)a3 + 48;
    v26 = *(v256_u *)v25;
    v27 = (void *)a3 + 80;
    v28 = *(v256_u *)v27;
    v29 = (void *)a3 + 112;
    v30 = *(v256_u *)v29;
    v31 = (void *)a3 + 129;
    *(v256_u *)&local_f8[129] = *(v256_u *)v31;
    *(v256_u *)&local_f8[112] = v30;
    *(v256_u *)&local_f8[80] = v28;
    *(v256_u *)&local_f8[48] = v26;
    *(uint64_u *)&local_f8[176] = a3->f0xb0_64;
    *(uint32_u *)&local_f8[184] = a3->f0xb8_32;
    if ((void *)a3 != a2) {
        v32 = a2->f0x24_32;
        a3->f0x24_32 = v32;
        if (v32 != 0) {
            v33 = 0;
            do {
                *(uint32_u *)((void *)a3 + v33) = *(uint32_u *)((void *)a2 + v33);
                v33 = v33 + 4;
            } while ((uint64_t)((int64_t)v32 << 2) != v33);
        }
    }
    v34 = (void *)a2 + 48;
    v35 = *(v256_u *)v34;
    v36 = (void *)a2 + 80;
    v37 = *(v256_u *)v36;
    v38 = (void *)a2 + 112;
    v39 = *(v256_u *)v38;
    v40 = (void *)a2 + 129;
    *(v256_u *)v31 = *(v256_u *)v40;
    *(v256_u *)v29 = v39;
    *(v256_u *)v27 = v37;
    *(v256_u *)v25 = v35;
    a3->f0xb0_32 = a2->f0xb0_32;
    a3->f0xb4_64 = a2->f0xb4_64;
    a2->f0x24_32 = v23;
    if (!v24) {
        memcpy(a2, local_f8, (int64_t)v23 << 2);
    }
    v41 = *(v256_u *)&local_f8[48];
    v42 = *(v256_u *)&local_f8[80];
    v43 = *(v256_u *)&local_f8[112];
    *(v256_u *)v40 = *(v256_u *)&local_f8[129];
    *(v256_u *)v38 = v43;
    *(v256_u *)v36 = v42;
    *(v256_u *)v34 = v41;
    a2->f0xb0_32 = *(uint32_u *)&local_f8[176];
    a2->f0xb4_64 = *(uint64_u *)&local_f8[180];
    v22 = sub_140972380(a2, a1);
    if ((uint8_t)v22 == 0) {
        return v22;
    }
    v44 = a2->f0x24_32;
    v45 = v44 == 0;
    if (!v45) {
        memcpy(local_f8, a2, (int64_t)v44 << 2);
    }
    v46 = *(v256_u *)v34;
    v47 = *(v256_u *)v36;
    v48 = *(v256_u *)v38;
    *(v256_u *)&local_f8[129] = *(v256_u *)v40;
    *(v256_u *)&local_f8[112] = v48;
    *(v256_u *)&local_f8[80] = v47;
    *(v256_u *)&local_f8[48] = v46;
    *(uint64_u *)&local_f8[176] = a2->f0xb0_64;
    *(uint32_u *)&local_f8[184] = a2->f0xb8_32;
    if ((void *)a2 != a1) {
        v49 = a1->f0x24_32;
        a2->f0x24_32 = v49;
        if (v49 != 0) {
            v50 = 0;
            do {
                *(uint32_u *)((void *)a2 + v50) = *(uint32_u *)((void *)a1 + v50);
                v50 = v50 + 4;
            } while ((uint64_t)((int64_t)v49 << 2) != v50);
        }
    }
    v51 = (void *)a1 + 48;
    v52 = *(v256_u *)v51;
    v53 = (void *)a1 + 80;
    v54 = *(v256_u *)v53;
    v55 = (void *)a1 + 112;
    v56 = *(v256_u *)v55;
    v57 = (void *)a1 + 129;
    *(v256_u *)v40 = *(v256_u *)v57;
    *(v256_u *)v38 = v56;
    *(v256_u *)v36 = v54;
    *(v256_u *)v34 = v52;
    a2->f0xb0_32 = a1->f0xb0_32;
    a2->f0xb4_64 = a1->f0xb4_64;
    a1->f0x24_32 = v44;
    if (!v45) {
        memcpy(a1, local_f8, (int64_t)v44 << 2);
    }
    v58 = *(v256_u *)&local_f8[48];
    v59 = *(v256_u *)&local_f8[80];
    v60 = *(v256_u *)&local_f8[112];
    *(v256_u *)v57 = *(v256_u *)&local_f8[129];
    *(v256_u *)v55 = v60;
    *(v256_u *)v53 = v59;
    *(v256_u *)v51 = v58;
    a1->f0xb0_32 = *(uint32_u *)&local_f8[176];
    v22 = *(uint64_u *)&local_f8[180];
    a1->f0xb4_64 = v22;
    return v22;
}
