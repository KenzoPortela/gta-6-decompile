#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d987e0.h"
#include "unsorted/143d985a0.h"

void sub_143d987e0(struct s_143d987e0_0 *a1, struct s_143d987e0_1 *a2, void *a3)
{
    void *rbx;
    void *v1, *v12, *v14, *v16, *v23, *v27, *v29, *v31, *v34, *v36, *v38, *v39, *v40, *v42, *v44, *v46,
        *v51, *v52, *v54, *v56, *v58, *v60, *v63, *v64, *v65, *v66, *v70, *v72, *v74, *v75, *v76, *v78,
        *v80, *v82, *v84, *v85, *v86, *v88, *v90, *v91, *v92, *v98, *v99, *v101, *v103, *v105, *v107,
        *v110, *v111, *v112, *v128, *v130, *v132, *v133, *v134, *v136, *v153, *v154, *v155, *v156, *v157,
        *v158, *v160, *v161, *v162, *v165, *v166, *v168;
    int64_t v2;
    struct s_143d987e0_1 *v3, *v11, *v113, *v116, *v123, *v126, *v147;
    int32_t v4, v5, v6, v10, v18, v19, v24, v26, v33, v43, v45, v47, v48, v55, v62, v67, v68, v69, v79,
        v89, v93, v94, v95, v102, v109, v117, v118, v124, v125;
    uint8_t v7, v13, v28, v35, v49, v57, v71, v81, v96, v104, v120, v129, v139, v141, v143, v145, v164;
    uint64_t v8, v15, v20, v21, v22, v25, v30, v37, v50, v59, v73, v83, v97, v106, v121, v131, v140, v144,
        v150;
    uint32_t v9, v17, v32, v41, v53, v61, v77, v87, v100, v108, v119, v122, v127, v135, v137, v138, v142,
        v146, v148, v149, v151, v152, v163, v167;
    struct s_143d987e0_32 *v114, *v115, *v159;

    v1 = a3 - 32;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 5;
    v3 = (void *)a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6 << 5);
    if (v2 < 41) {
        v4 = v3->f0x0_32;
        v5 = a2->f0x0_32;
        if (v4 >= v5) {
            v6 = v4;
        } else {
            v7 = v3->f0x8_8;
            v8 = v3->f0x10_64;
            v3->f0x10_64 = 0;
            v3->f0x8_8 = 1;
            v3->f0x0_32 = v5;
            v3->f0x8_8 = a2->f0x8_8;
            v3->f0x10_64 = a2->f0x10_64;
            a2->f0x0_32 = v4;
            a2->f0x8_8 = v7;
            a2->f0x10_64 = v8;
            v9 = v3->f0x18_32;
            v3->f0x18_32 = 0;
            v3->f0x18_32 = a2->f0x18_32;
            a2->f0x18_32 = v9;
            v6 = v3->f0x0_32;
        }
        v10 = *(uint32_u *)v1;
        if (v10 >= v6) {
            v11 = v3;
        } else {
            v12 = a3 - 24;
            v13 = *(uint8_t *)v12;
            v14 = a3 - 16;
            v15 = *(uint64_u *)v14;
            *(uint64_u *)v14 = 0;
            *(uint8_t *)v12 = 1;
            *(uint32_u *)v1 = v6;
            *(uint8_t *)v12 = v3->f0x8_8;
            *(uint64_u *)v14 = v3->f0x10_64;
            v3->f0x0_32 = v10;
            v3->f0x8_8 = v13;
            v3->f0x10_64 = v15;
            v16 = a3 - 8;
            v17 = *(uint64_u *)v16;
            *(uint32_u *)v16 = 0;
            *(uint32_u *)v16 = v3->f0x18_32;
            v3->f0x18_32 = v17;
            v18 = a2->f0x0_32;
            if (v10 >= v18) {
                v11 = v3;
                rbx = (void *)(uint64_t)(uint32_t)v18;
            } else {
                v3->f0x10_64 = 0;
                v3->f0x8_8 = 1;
                v3->f0x0_32 = v18;
                v3->f0x8_8 = a2->f0x8_8;
                v3->f0x10_64 = a2->f0x10_64;
                a2->f0x0_32 = v10;
                a2->f0x8_8 = v13;
                a2->f0x10_64 = v15;
                v3->f0x18_32 = 0;
                v3->f0x18_32 = a2->f0x18_32;
                a2->f0x18_32 = v17;
                v11 = v3;
                rbx = (void *)(uint64_t)(uint32_t)v18;
            }
        }
    } else {
        v19 = a2->f0x0_32;
        v20 = (uint64_t)(v2 + 1) >> 3;
        v21 = v20 << 5;
        v22 = v20 << 6;
        v23 = (void *)a2 + v21;
        v24 = *(uint32_u *)v23;
        v25 = v22 + (uint64_t)a2;
        if (v24 >= v19) {
            v26 = v24;
        } else {
            v27 = v23 + 8;
            v28 = *(uint8_t *)v27;
            v29 = v23 + 16;
            v30 = *(uint64_u *)v29;
            *(uint64_u *)v29 = 0;
            *(uint8_t *)v27 = 1;
            *(uint32_u *)v23 = v19;
            *(uint8_t *)v27 = a2->f0x8_8;
            *(uint64_u *)v29 = a2->f0x10_64;
            a2->f0x0_32 = v24;
            a2->f0x8_8 = v28;
            a2->f0x10_64 = v30;
            v31 = v23 + 24;
            v32 = *(uint32_u *)v31;
            *(uint32_u *)v31 = 0;
            *(uint32_u *)v31 = a2->f0x18_32;
            a2->f0x18_32 = v32;
            v26 = *(uint32_u *)v23;
        }
        v33 = *(uint32_u *)v25;
        if (v33 < v26) {
            v34 = (void *)(v25 + 8);
            v35 = *(uint8_t *)v34;
            v36 = (void *)(v25 + 16);
            v37 = *(uint64_u *)v36;
            *(uint64_u *)v36 = 0;
            *(uint8_t *)v34 = 1;
            *(uint32_u *)v25 = v26;
            v38 = v23 + 8;
            *(uint8_t *)v34 = *(uint8_t *)v38;
            v39 = v23 + 16;
            *(uint64_u *)v36 = *(uint64_u *)v39;
            *(uint32_u *)v23 = v33;
            *(uint8_t *)v38 = v35;
            *(uint64_u *)v39 = v37;
            v40 = (void *)(v25 + 24);
            v41 = *(uint64_u *)v40;
            *(uint32_u *)v40 = 0;
            v42 = v23 + 24;
            *(uint32_u *)v40 = *(uint32_u *)v42;
            *(uint32_u *)v42 = v41;
            v43 = a2->f0x0_32;
            if (v33 < v43) {
                *(uint64_u *)v39 = 0;
                *(uint8_t *)v38 = 1;
                *(uint32_u *)v23 = v43;
                *(uint8_t *)v38 = a2->f0x8_8;
                *(uint64_u *)v39 = a2->f0x10_64;
                a2->f0x0_32 = v33;
                a2->f0x8_8 = v35;
                a2->f0x10_64 = v37;
                *(uint32_u *)v42 = 0;
                *(uint32_u *)v42 = a2->f0x18_32;
                a2->f0x18_32 = v41;
            }
        }
        v44 = (void *)v3 + v21;
        v45 = v3->f0x0_32;
        v46 = (void *)v3 - v21;
        v47 = *(uint32_u *)v46;
        if (v45 >= v47) {
            v48 = v45;
        } else {
            v49 = v3->f0x8_8;
            v50 = v3->f0x10_64;
            v3->f0x10_64 = 0;
            v3->f0x8_8 = 1;
            v3->f0x0_32 = v47;
            v51 = v46 + 8;
            v3->f0x8_8 = *(uint8_t *)v51;
            v52 = v46 + 16;
            v3->f0x10_64 = *(uint64_u *)v52;
            *(uint32_u *)v46 = v45;
            *(uint8_t *)v51 = v49;
            *(uint64_u *)v52 = v50;
            v53 = v3->f0x18_32;
            v3->f0x18_32 = 0;
            v54 = v46 + 24;
            v3->f0x18_32 = *(uint32_u *)v54;
            *(uint32_u *)v54 = v53;
            v48 = v3->f0x0_32;
        }
        v55 = *(uint32_u *)v44;
        if (v55 < v48) {
            v56 = v44 + 8;
            v57 = *(uint8_t *)v56;
            v58 = v44 + 16;
            v59 = *(uint64_u *)v58;
            *(uint64_u *)v58 = 0;
            *(uint8_t *)v56 = 1;
            *(uint32_u *)v44 = v48;
            *(uint8_t *)v56 = v3->f0x8_8;
            *(uint64_u *)v58 = v3->f0x10_64;
            v3->f0x0_32 = v55;
            v3->f0x8_8 = v57;
            v3->f0x10_64 = v59;
            v60 = v44 + 24;
            v61 = *(uint64_u *)v60;
            *(uint32_u *)v60 = 0;
            *(uint32_u *)v60 = v3->f0x18_32;
            v3->f0x18_32 = v61;
            v62 = *(uint32_u *)v46;
            if (v55 < v62) {
                v3->f0x10_64 = 0;
                v3->f0x8_8 = 1;
                v3->f0x0_32 = v62;
                v63 = v46 + 8;
                v3->f0x8_8 = *(uint8_t *)v63;
                v64 = v46 + 16;
                v3->f0x10_64 = *(uint64_u *)v64;
                *(uint32_u *)v46 = v55;
                *(uint8_t *)v63 = v57;
                *(uint64_u *)v64 = v59;
                v3->f0x18_32 = 0;
                v65 = v46 + 24;
                v3->f0x18_32 = *(uint32_u *)v65;
                *(uint32_u *)v65 = v61;
            }
        }
        rbx = v1 - v22;
        v66 = v1 + (-v20 << 5);
        v67 = *(uint32_u *)v66;
        v68 = *(uint32_u *)rbx;
        if (v67 >= v68) {
            v69 = v67;
        } else {
            v70 = v66 + 8;
            v71 = *(uint8_t *)v70;
            v72 = v66 + 16;
            v73 = *(uint64_u *)v72;
            *(uint64_u *)v72 = 0;
            *(uint8_t *)v70 = 1;
            *(uint32_u *)v66 = v68;
            v74 = rbx + 8;
            *(uint8_t *)v70 = *(uint8_t *)v74;
            v75 = rbx + 16;
            *(uint64_u *)v72 = *(uint64_u *)v75;
            *(uint32_u *)rbx = v67;
            *(uint8_t *)v74 = v71;
            *(uint64_u *)v75 = v73;
            v76 = v66 + 24;
            v77 = *(uint32_u *)v76;
            *(uint32_u *)v76 = 0;
            v78 = rbx + 24;
            *(uint32_u *)v76 = *(uint32_u *)v78;
            *(uint32_u *)v78 = v77;
            v69 = *(uint32_u *)v66;
        }
        v79 = *(uint32_u *)v1;
        if (v79 < v69) {
            v80 = a3 - 24;
            v81 = *(uint8_t *)v80;
            v82 = a3 - 16;
            v83 = *(uint64_u *)v82;
            *(uint64_u *)v82 = 0;
            *(uint8_t *)v80 = 1;
            *(uint32_u *)v1 = v69;
            v84 = v66 + 8;
            *(uint8_t *)v80 = *(uint8_t *)v84;
            v85 = v66 + 16;
            *(uint64_u *)v82 = *(uint64_u *)v85;
            *(uint32_u *)v66 = v79;
            *(uint8_t *)v84 = v81;
            *(uint64_u *)v85 = v83;
            v86 = a3 - 8;
            v87 = *(uint64_u *)v86;
            *(uint32_u *)v86 = 0;
            v88 = v66 + 24;
            *(uint32_u *)v86 = *(uint32_u *)v88;
            *(uint32_u *)v88 = v87;
            v89 = *(uint32_u *)rbx;
            if (v79 < v89) {
                *(uint64_u *)v85 = 0;
                *(uint8_t *)v84 = 1;
                *(uint32_u *)v66 = v89;
                v90 = rbx + 8;
                *(uint8_t *)v84 = *(uint8_t *)v90;
                v91 = rbx + 16;
                *(uint64_u *)v85 = *(uint64_u *)v91;
                *(uint32_u *)rbx = v79;
                *(uint8_t *)v90 = v81;
                *(uint64_u *)v91 = v83;
                *(uint32_u *)v88 = 0;
                v92 = rbx + 24;
                *(uint32_u *)v88 = *(uint32_u *)v92;
                *(uint32_u *)v92 = v87;
            }
        }
        v93 = v3->f0x0_32;
        v94 = *(uint32_u *)v23;
        if (v93 >= v94) {
            v95 = v93;
        } else {
            v96 = v3->f0x8_8;
            v97 = v3->f0x10_64;
            v3->f0x10_64 = 0;
            v3->f0x8_8 = 1;
            v3->f0x0_32 = v94;
            v98 = v23 + 8;
            v3->f0x8_8 = *(uint8_t *)v98;
            v99 = v23 + 16;
            v3->f0x10_64 = *(uint64_u *)v99;
            *(uint32_u *)v23 = v93;
            *(uint8_t *)v98 = v96;
            *(uint64_u *)v99 = v97;
            v100 = v3->f0x18_32;
            v3->f0x18_32 = 0;
            v101 = v23 + 24;
            v3->f0x18_32 = *(uint32_u *)v101;
            *(uint32_u *)v101 = v100;
            v95 = v3->f0x0_32;
        }
        v102 = *(uint32_u *)v66;
        if (v102 >= v95) {
            v11 = v3;
        } else {
            v103 = v66 + 8;
            v104 = *(uint8_t *)v103;
            rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v104);
            v105 = v66 + 16;
            v106 = *(uint64_u *)v105;
            *(uint64_u *)v105 = 0;
            *(uint8_t *)v103 = 1;
            *(uint32_u *)v66 = v95;
            *(uint8_t *)v103 = v3->f0x8_8;
            *(uint64_u *)v105 = v3->f0x10_64;
            v3->f0x0_32 = v102;
            v3->f0x8_8 = v104;
            v3->f0x10_64 = v106;
            v107 = v66 + 24;
            v108 = *(uint64_u *)v107;
            *(uint32_u *)v107 = 0;
            *(uint32_u *)v107 = v3->f0x18_32;
            v3->f0x18_32 = v108;
            v109 = *(uint32_u *)v23;
            if (v102 >= v109) {
                v11 = v3;
            } else {
                v3->f0x10_64 = 0;
                v3->f0x8_8 = 1;
                v3->f0x0_32 = v109;
                v110 = v23 + 8;
                v3->f0x8_8 = *(uint8_t *)v110;
                v111 = v23 + 16;
                v3->f0x10_64 = *(uint64_u *)v111;
                *(uint32_u *)v23 = v102;
                *(uint8_t *)v110 = v104;
                *(uint64_u *)v111 = v106;
                v3->f0x18_32 = 0;
                v112 = v23 + 24;
                v3->f0x18_32 = *(uint32_u *)v112;
                *(uint32_u *)v112 = v108;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v113 = (void *)v11 - 32;
        if (v11->f0x0_32 != v113->f0x0_32) break;
        v11 = v113;
    }
    v114 = (void *)v3 + 32;
    while ((uint64_t)v114 < (uint64_t)a3) {
        if (v11->f0x0_32 != v114->f0x0_32) break;
        v114 = (void *)v114 + 32;
    }
    v115 = v114;
    v116 = v11;
    for (;;) {
        if ((uint64_t)v114 < (uint64_t)a3) {
            v117 = v11->f0x0_32;
            v118 = v114->f0x0_32;
            if (v117 >= v118) {
                if (v117 > v118) goto L_143d98dcf;
                if (v114 != v115) {
                    v119 = v115->f0x0_32;
                    v120 = v115->f0x8_8;
                    v121 = v115->f0x10_64;
                    v115->f0x10_64 = 0;
                    v115->f0x8_8 = 1;
                    v115->f0x0_32 = v118;
                    v115->f0x8_8 = v114->f0x8_8;
                    v115->f0x10_64 = v114->f0x10_64;
                    v114->f0x0_32 = v119;
                    v114->f0x8_8 = v120;
                    v114->f0x10_64 = v121;
                    v122 = v115->f0x18_32;
                    v115->f0x18_32 = 0;
                    v115->f0x18_32 = v114->f0x18_32;
                    v114->f0x18_32 = v122;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v120);
                }
                v115 = (void *)v115 + 32;
            }
            v114 = (void *)v114 + 32;
            continue;
        }
    L_143d98dcf:
        if ((uint64_t)v116 <= (uint64_t)a2) {
            v123 = v116;
        } else {
            do {
                v123 = (void *)v116 - 32;
                v124 = v123->f0x0_32;
                v125 = v11->f0x0_32;
                if (v124 >= v125) {
                    if (v124 > v125) {
                        v123 = v116;
                        goto L_b50;
                    }
                    v126 = (void *)v11 - 32;
                    if (v116 == v11) {
                        v11 = v126;
                    } else {
                        v127 = v126->f0x0_32;
                        v128 = (void *)v11 - 24;
                        v129 = *(uint8_t *)v128;
                        v130 = (void *)v11 - 16;
                        v131 = *(uint64_u *)v130;
                        *(uint64_u *)v130 = 0;
                        *(uint8_t *)v128 = 1;
                        v126->f0x0_32 = v124;
                        v132 = (void *)v116 - 24;
                        *(uint8_t *)v128 = *(uint8_t *)v132;
                        v133 = (void *)v116 - 16;
                        *(uint64_u *)v130 = *(uint64_u *)v133;
                        v123->f0x0_32 = v127;
                        *(uint8_t *)v132 = v129;
                        *(uint64_u *)v133 = v131;
                        v134 = (void *)v11 - 8;
                        v135 = *(uint32_u *)v134;
                        *(uint32_u *)v134 = 0;
                        v136 = (void *)v116 - 8;
                        *(uint32_u *)v134 = *(uint32_u *)v136;
                        *(uint32_u *)v136 = v135;
                        v11 = v126;
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v129);
                    }
                }
                v116 = v123;
            } while ((uint64_t)v116 > (uint64_t)a2);
        }
    L_b50:
        if (v114 == a3 && v123 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v115;
            return;
        }
        if (v123 == a2) {
            v137 = v11->f0x0_32;
            if (v115 == v114) {
                v138 = v137;
            } else {
                v139 = v11->f0x8_8;
                v140 = v11->f0x10_64;
                v11->f0x10_64 = 0;
                v11->f0x8_8 = 1;
                v11->f0x0_32 = v115->f0x0_32;
                v141 = v115->f0x8_8;
                v11->f0x8_8 = v141;
                v11->f0x10_64 = v115->f0x10_64;
                v115->f0x0_32 = v137;
                v115->f0x8_8 = v139;
                v115->f0x10_64 = v140;
                v142 = v11->f0x18_32;
                v11->f0x18_32 = 0;
                v11->f0x18_32 = v115->f0x18_32;
                v115->f0x18_32 = v142;
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v141);
                v138 = v11->f0x0_32;
            }
            v143 = v11->f0x8_8;
            v144 = v11->f0x10_64;
            v11->f0x10_64 = 0;
            v11->f0x8_8 = 1;
            v11->f0x0_32 = v114->f0x0_32;
            v145 = v114->f0x8_8;
            v11->f0x8_8 = v145;
            v11->f0x10_64 = v114->f0x10_64;
            v114->f0x0_32 = v138;
            v114->f0x8_8 = v143;
            v114->f0x10_64 = v144;
            v146 = v11->f0x18_32;
            v11->f0x18_32 = 0;
            v11->f0x18_32 = v114->f0x18_32;
            v114->f0x18_32 = v146;
            v114 = (void *)v114 + 32;
            v11 = (void *)v11 + 32;
            v115 = (void *)v115 + 32;
            rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v145);
            v116 = a2;
        } else {
            v116 = (void *)v123 - 32;
            if (v114 == a3) {
                v147 = (void *)v11 - 32;
                v148 = v147->f0x0_32;
                if (v123 == v11) {
                    v149 = v148;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)((void *)v11 - 24));
                    v150 = *(uint64_u *)((void *)v11 - 16);
                    v151 = *(uint64_u *)((void *)v11 - 8);
                } else {
                    v152 = v116->f0x0_32;
                    v153 = (void *)v123 - 24;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)v153);
                    v154 = (void *)v123 - 16;
                    v150 = *(uint64_u *)v154;
                    v155 = (void *)v123 - 8;
                    v151 = *(uint64_u *)v155;
                    *(uint64_u *)v154 = 0;
                    *(uint32_u *)v155 = 0;
                    *(uint8_t *)v153 = 1;
                    v116->f0x0_32 = v148;
                    *(uint8_t *)v153 = *(uint8_t *)((void *)v11 - 24);
                    *(uint64_u *)v154 = *(uint64_u *)((void *)v11 - 16);
                    *(uint32_u *)v155 = *(uint32_u *)((void *)v11 - 8);
                    v147->f0x0_32 = v152;
                    v149 = v152;
                }
                v156 = (void *)v11 - 16;
                *(uint64_u *)v156 = 0;
                v157 = (void *)v11 - 8;
                *(uint32_u *)v157 = 0;
                v158 = (void *)v11 - 24;
                *(uint8_t *)v158 = 1;
                v159 = (void *)v115 - 32;
                v147->f0x0_32 = v159->f0x0_32;
                v160 = (void *)v115 - 24;
                *(uint8_t *)v158 = *(uint8_t *)v160;
                v161 = (void *)v115 - 16;
                *(uint64_u *)v156 = *(uint64_u *)v161;
                v162 = (void *)v115 - 8;
                *(uint32_u *)v157 = *(uint32_u *)v162;
                v159->f0x0_32 = v149;
                *(uint8_t *)v160 = (uint8_t)(uint64_t)rbx;
                *(uint64_u *)v161 = v150;
                *(uint32_u *)v162 = v151;
                v11 = v147;
                v115 = v159;
            } else {
                v163 = v114->f0x0_32;
                v164 = v114->f0x8_8;
                rbx = (void *)v114->f0x10_64;
                v114->f0x10_64 = 0;
                v114->f0x8_8 = 1;
                v114->f0x0_32 = v116->f0x0_32;
                v165 = (void *)v123 - 24;
                v114->f0x8_8 = *(uint8_t *)v165;
                v166 = (void *)v123 - 16;
                v114->f0x10_64 = *(uint64_u *)v166;
                v116->f0x0_32 = v163;
                *(uint8_t *)v165 = v164;
                *(ptr_u *)v166 = rbx;
                v167 = v114->f0x18_32;
                v114->f0x18_32 = 0;
                v168 = (void *)v123 - 8;
                v114->f0x18_32 = *(uint32_u *)v168;
                *(uint32_u *)v168 = v167;
                v114 = (void *)v114 + 32;
            }
        }
    }
}
