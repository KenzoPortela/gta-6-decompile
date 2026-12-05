#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145481a60.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/14503ae80.h"

void sub_145481a60(struct s_145481a60_0 *a1, struct s_145481a60_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v10, v13, v16, v17, v31, v34, v36, v41, v51, v59, v60, v63, v69, v73, v75, v76,
        v78, v84, v86, v89, v94, v96, v98, v103, v109, v113, v116, v118, v126, v131, v136, v139, v143,
        v148, v152, v156, v157, v162, v163, v170, v172, v177, v180, v182, v186, v190, v193, v196, v197,
        v201, v207, v208;
    struct s_145481a60_1 *v2, *v30, *v58, *v67, *v155, *v167, *v169, *v175, *v184;
    int64_t v3, v6, v14, v15, v24, v35, v37, v38, v39, v40, v42, v52;
    void *v5, *v7, *v9, *v18, *v20, *v22, *v23, *v25, *v27, *v28, *v33, *v43, *v45, *v47, *v48, *v49,
        *v50, *v53, *v55, *v56, *v57, *v68, *v77, *v79, *v83, *v88, *v91, *v99, *v100, *v105, *v106, *v108,
        *v115, *v117, *v119, *v121, *v122, *v125, *v128, *v130, *v133, *v138, *v145, *v147, *v154, *v176,
        *v179, *v185, *v188, *v189, *v192, *v195;
    uint32_t v11, v12, v19, v21, v26, v29, v32, v44, v46, v54, v61, v62, v65, v66, v71, v72, v80, v81,
        v82, v87, v92, v93, v97, v101, v102, v107, v111, v112, v120, v123, v124, v129, v134, v135, v140,
        v141, v142, v146, v150, v151, v158, v159, v164, v165, v171, v173, v198, v199, v205, v206, v209,
        v211, v213;
    uint128_t v64, v70, v74, v85, v90, v95, v104, v110, v114, v127, v132, v137, v144, v149, v153, v178,
        v181, v183, v187, v191, v194, v202;
    bool v160, v166, v174, v200;
    struct s_145481a60_0 *v161, *v168, *v203, *v204, *v210, *v212;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24 - 1;
                v5 = (void *)a1 + v4 * 24;
                v6 = v4 >> 1;
                v7 = (void *)a1 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + v8 * 24;
                    v10 = *(uint64_u *)v9;
                    v11 = *(uint32_u *)(v9 + 8);
                    v12 = *(uint32_u *)(v9 + 12);
                    v13 = *(uint64_u *)(v9 + 16);
                    if (v3 > v6) {
                        v14 = v8;
                    } else {
                        v15 = v8;
                        do {
                            v16 = v15 << 1;
                            v17 = v16 + 2;
                            v14 = v16 + 1;
                            v18 = (void *)a1 + v17 * 24;
                            v19 = *(uint32_u *)(v18 + 12);
                            v20 = (void *)a1 + v14 * 24;
                            v21 = *(uint32_u *)(v20 + 12);
                            if ((uint8_t)(v19 == v21 ? (uint32_t)(*(uint64_u *)v18 < *(uint64_u *)v20) : (uint32_t)(v19 < v21)) == 0) {
                                v14 = v17;
                            }
                            v22 = (void *)a1 + v14 * 24;
                            v23 = (void *)a1 + v15 * 24;
                            *(uint64_u *)(v23 + 16) = *(uint64_u *)(v22 + 16);
                            *(uint128_u *)v23 = *(uint128_u *)v22;
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)(mulhi_u64(v1, 0xaaaaaaaaaaaaaaab) >> 4) & 1) == 0 && v14 == v6) {
                        *(uint64_u *)(v7 + 16) = *(uint64_u *)(v5 + 16);
                        *(uint128_u *)v7 = *(uint128_u *)v5;
                        v14 = v4;
                    }
                    if (v14 >= v3) {
                        for (;;) {
                            v24 = (v14 - 1) >> 1;
                            v25 = (void *)a1 + v24 * 24;
                            v26 = *(uint32_u *)(v25 + 12);
                            if ((uint8_t)(v26 == v12 ? (uint32_t)(*(uint64_u *)v25 < v10) : (uint32_t)(v26 < v12)) != 1) break;
                            v27 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v25 + 16);
                            *(uint128_u *)v27 = *(uint128_u *)v25;
                            if (v24 < v3) {
                                v14 = v24;
                                goto continue_b94;
                            }
                            v14 = v24;
                        }
                    }
                continue_b94:
                    v28 = (void *)a1 + v14 * 24;
                    *(uint64_u *)v28 = v10;
                    *(uint32_u *)(v28 + 8) = v11;
                    *(uint32_u *)(v28 + 12) = v12;
                    *(uint64_u *)(v28 + 16) = v13;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v29 = *(uint32_u *)((void *)a2 - 16);
                    v30 = (void *)a2 - 24;
                    v31 = v30->f0x0_64;
                    v32 = *(uint32_u *)((void *)a2 - 12);
                    v33 = (void *)a2 - 8;
                    v34 = *(uint64_u *)v33;
                    *(uint128_u *)v30 = *(uint128_u *)a1;
                    *(uint64_u *)v33 = a1->f0x10_64;
                    v35 = (uint64_t)v30 - (uint64_t)a1;
                    v36 = (v35 >> 3) * -6148914691236517205;
                    v37 = v36 - 1;
                    v38 = v37 >> 1;
                    if (v38 < 1) {
                        v39 = 0;
                    } else {
                        v40 = 0;
                        do {
                            v41 = v40 << 1;
                            v42 = v41 + 2;
                            v39 = v41 + 1;
                            v43 = (void *)a1 + v42 * 24;
                            v44 = *(uint32_u *)(v43 + 12);
                            v45 = (void *)a1 + v39 * 24;
                            v46 = *(uint32_u *)(v45 + 12);
                            if ((uint8_t)(v44 == v46 ? (uint32_t)(*(uint64_u *)v43 < *(uint64_u *)v45) : (uint32_t)(v44 < v46)) == 0) {
                                v39 = v42;
                            }
                            v47 = (void *)a1 + v39 * 24;
                            v48 = (void *)a1 + v40 * 24;
                            *(uint64_u *)(v48 + 16) = *(uint64_u *)(v47 + 16);
                            *(uint128_u *)v48 = *(uint128_u *)v47;
                            v40 = v39;
                        } while (v40 < v38);
                    }
                    if (((uint8_t)v36 & 1) == 0 && v39 == v38) {
                        v49 = (void *)a1 + v37 * 24;
                        v50 = (void *)a1 + v38 * 24;
                        *(uint64_u *)(v50 + 16) = *(uint64_u *)(v49 + 16);
                        *(uint128_u *)v50 = *(uint128_u *)v49;
                        v39 = v37;
                    }
                    if (v39 < 1) goto continue_b111;
                    for (;;) {
                        v51 = v39 - 1;
                        v52 = v51 >> 1;
                        v53 = (void *)a1 + ((v52 + (v51 & 0xfffffffffffffffe)) << 3);
                        v54 = *(uint32_u *)(v53 + 12);
                        if ((uint8_t)(v54 == v32 ? (uint32_t)(*(uint64_u *)v53 < v31) : (uint32_t)(v54 < v32)) != 1) break;
                        v55 = (void *)a1 + v39 * 24;
                        *(uint64_u *)(v55 + 16) = *(uint64_u *)(v53 + 16);
                        *(uint128_u *)v55 = *(uint128_u *)v53;
                        if (v51 <= 1) {
                            v39 = 0;
                            break;
                        }
                        v39 = v52;
                    }
                continue_b111:
                    v56 = (void *)a1 + v39 * 24;
                    *(uint64_u *)v56 = v31;
                    *(uint32_u *)(v56 + 8) = v29;
                    *(uint32_u *)(v56 + 12) = v32;
                    *(uint64_u *)(v56 + 16) = v34;
                    a2 = v30;
                } while (v35 > 24);
                return;
            }
            v57 = (void *)a2 - 24;
            v58 = (void *)a1 + v3 * 24;
            v59 = (uint64_t)v57 - (uint64_t)a1;
            if ((int64_t)v59 < 961) {
                v60 = v58->f0x0_64;
                v61 = v58->f0xc_32;
                v62 = a1->f0xc_32;
                if ((uint8_t)(v61 == v62 ? (uint32_t)(v60 < a1->f0x0_64) : (uint32_t)(v61 < v62)) == 1) {
                    v63 = v58->f0x10_64;
                    local_78 = v63;
                    v64 = *(uint128_u *)v58;
                    local_88 = v64;
                    v58->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v58 = *(uint128_u *)a1;
                    a1->f0x10_64 = v63;
                    *(uint128_u *)a1 = v64;
                    v60 = v58->f0x0_64;
                    v65 = v58->f0xc_32;
                } else {
                    v65 = v61;
                }
                v66 = *(uint32_u *)((void *)a2 - 12);
                if ((uint8_t)(v66 == v65 ? (uint32_t)(*(uint64_u *)v57 < v60) : (uint32_t)(v66 < v65)) != 1) {
                    v67 = v58;
                } else {
                    v68 = (void *)a2 - 8;
                    v69 = *(uint64_u *)v68;
                    local_78 = v69;
                    v70 = *(uint128_u *)v57;
                    local_88 = v70;
                    *(uint64_u *)v68 = v58->f0x10_64;
                    *(uint128_u *)v57 = *(uint128_u *)v58;
                    v58->f0x10_64 = v69;
                    *(uint128_u *)v58 = v70;
                    v71 = v58->f0xc_32;
                    v72 = a1->f0xc_32;
                    if ((uint8_t)(v71 == v72 ? (uint32_t)(v58->f0x0_64 < a1->f0x0_64) : (uint32_t)(v71 < v72)) != 1) {
                        v67 = v58;
                    } else {
                        v73 = v58->f0x10_64;
                        local_78 = v73;
                        v74 = *(uint128_u *)v58;
                        local_88 = v74;
                        v58->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v58 = *(uint128_u *)a1;
                        a1->f0x10_64 = v73;
                        *(uint128_u *)a1 = v74;
                        v67 = v58;
                    }
                }
            } else {
                local_60 = v3 * 3;
                v75 = ((v59 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v76 = v75 * 24;
                v77 = (void *)a1 + v76;
                v78 = *(uint64_u *)v77;
                v79 = v77 + 12;
                v80 = *(uint32_u *)v79;
                v81 = a1->f0xc_32;
                if ((uint8_t)(v80 == v81 ? (uint32_t)(v78 < a1->f0x0_64) : (uint32_t)(v80 < v81)) != 1) {
                    v82 = v80;
                } else {
                    v83 = v77 + 16;
                    v84 = *(uint64_u *)v83;
                    local_78 = v84;
                    v85 = *(uint128_u *)v77;
                    local_88 = v85;
                    *(uint64_u *)v83 = a1->f0x10_64;
                    *(uint128_u *)v77 = *(uint128_u *)a1;
                    a1->f0x10_64 = v84;
                    *(uint128_u *)a1 = v85;
                    v78 = *(uint64_u *)v77;
                    v82 = *(uint32_u *)v79;
                }
                v86 = v75 * 48 + (uint64_t)a1;
                v87 = *(uint32_u *)(v86 + 12);
                if ((uint8_t)(v87 == v82 ? (uint32_t)(*(uint64_u *)v86 < v78) : (uint32_t)(v87 < v82)) == 1) {
                    v88 = (void *)(v86 + 16);
                    v89 = *(uint64_u *)v88;
                    local_78 = v89;
                    v90 = *(uint128_u *)v86;
                    local_88 = v90;
                    v91 = v77 + 16;
                    *(uint64_u *)v88 = *(uint64_u *)v91;
                    *(uint128_u *)v86 = *(uint128_u *)v77;
                    *(uint64_u *)v91 = v89;
                    *(uint128_u *)v77 = v90;
                    v92 = *(uint32_u *)v79;
                    v93 = a1->f0xc_32;
                    if ((uint8_t)(v92 == v93 ? (uint32_t)(*(uint64_u *)v77 < a1->f0x0_64) : (uint32_t)(v92 < v93)) == 1) {
                        v94 = *(uint64_u *)v91;
                        local_78 = v94;
                        v95 = *(uint128_u *)v77;
                        local_88 = v95;
                        *(uint64_u *)v91 = a1->f0x10_64;
                        *(uint128_u *)v77 = *(uint128_u *)a1;
                        a1->f0x10_64 = v94;
                        *(uint128_u *)a1 = v95;
                    }
                }
                v96 = v58->f0x0_64;
                v97 = v58->f0xc_32;
                v98 = ((-v75 << 1) - v75) << 3;
                v99 = (void *)v58 + v98;
                v100 = v99 + 12;
                v101 = *(uint32_u *)v100;
                if ((uint8_t)(v97 == v101 ? (uint32_t)(v96 < *(uint64_u *)v99) : (uint32_t)(v97 < v101)) != 1) {
                    v102 = v97;
                } else {
                    v103 = v58->f0x10_64;
                    local_78 = v103;
                    v104 = *(uint128_u *)v58;
                    local_88 = v104;
                    v105 = v99 + 16;
                    v58->f0x10_64 = *(uint64_u *)v105;
                    *(uint128_u *)v58 = *(uint128_u *)v99;
                    *(uint64_u *)v105 = v103;
                    *(uint128_u *)v99 = v104;
                    v96 = v58->f0x0_64;
                    v102 = v58->f0xc_32;
                }
                v106 = (void *)v58 + v76;
                v107 = *(uint32_u *)(v106 + 12);
                if ((uint8_t)(v107 == v102 ? (uint32_t)(*(uint64_u *)v106 < v96) : (uint32_t)(v107 < v102)) == 1) {
                    v108 = v106 + 16;
                    v109 = *(uint64_u *)v108;
                    local_78 = v109;
                    v110 = *(uint128_u *)v106;
                    local_88 = v110;
                    *(uint64_u *)v108 = v58->f0x10_64;
                    *(uint128_u *)v106 = *(uint128_u *)v58;
                    v58->f0x10_64 = v109;
                    *(uint128_u *)v58 = v110;
                    v111 = v58->f0xc_32;
                    v112 = *(uint32_u *)v100;
                    if ((uint8_t)(v111 == v112 ? (uint32_t)(v58->f0x0_64 < *(uint64_u *)v99) : (uint32_t)(v111 < v112)) == 1) {
                        v113 = v58->f0x10_64;
                        local_78 = v113;
                        v114 = *(uint128_u *)v58;
                        local_88 = v114;
                        v115 = v99 + 16;
                        v58->f0x10_64 = *(uint64_u *)v115;
                        *(uint128_u *)v58 = *(uint128_u *)v99;
                        *(uint64_u *)v115 = v113;
                        *(uint128_u *)v99 = v114;
                    }
                }
                v116 = v75 << 1;
                v117 = v57 + v98;
                v118 = *(uint64_u *)v117;
                v119 = v117 + 12;
                v120 = *(uint32_u *)v119;
                v121 = v57 + (((-v116 << 1) - v116) << 3);
                v122 = v121 + 12;
                v123 = *(uint32_u *)v122;
                if ((uint8_t)(v120 == v123 ? (uint32_t)(v118 < *(uint64_u *)v121) : (uint32_t)(v120 < v123)) != 1) {
                    v124 = v120;
                } else {
                    v125 = v117 + 16;
                    v126 = *(uint64_u *)v125;
                    local_78 = v126;
                    v127 = *(uint128_u *)v117;
                    local_88 = v127;
                    v128 = v121 + 16;
                    *(uint64_u *)v125 = *(uint64_u *)v128;
                    *(uint128_u *)v117 = *(uint128_u *)v121;
                    *(uint64_u *)v128 = v126;
                    *(uint128_u *)v121 = v127;
                    v118 = *(uint64_u *)v117;
                    v124 = *(uint32_u *)v119;
                }
                v129 = *(uint32_u *)((void *)a2 - 12);
                if ((uint8_t)(v129 == v124 ? (uint32_t)(*(uint64_u *)v57 < v118) : (uint32_t)(v129 < v124)) == 1) {
                    v130 = (void *)a2 - 8;
                    v131 = *(uint64_u *)v130;
                    local_78 = v131;
                    v132 = *(uint128_u *)v57;
                    local_88 = v132;
                    v133 = v117 + 16;
                    *(uint64_u *)v130 = *(uint64_u *)v133;
                    *(uint128_u *)v57 = *(uint128_u *)v117;
                    *(uint64_u *)v133 = v131;
                    *(uint128_u *)v117 = v132;
                    v134 = *(uint32_u *)v119;
                    v135 = *(uint32_u *)v122;
                    if ((uint8_t)(v134 == v135 ? (uint32_t)(*(uint64_u *)v117 < *(uint64_u *)v121) : (uint32_t)(v134 < v135)) == 1) {
                        v136 = *(uint64_u *)v133;
                        local_78 = v136;
                        v137 = *(uint128_u *)v117;
                        local_88 = v137;
                        v138 = v121 + 16;
                        *(uint64_u *)v133 = *(uint64_u *)v138;
                        *(uint128_u *)v117 = *(uint128_u *)v121;
                        *(uint64_u *)v138 = v136;
                        *(uint128_u *)v121 = v137;
                    }
                }
                v139 = v58->f0x0_64;
                v140 = v58->f0xc_32;
                v141 = *(uint32_u *)v79;
                if ((uint8_t)(v140 == v141 ? (uint32_t)(v139 < *(uint64_u *)v77) : (uint32_t)(v140 < v141)) != 1) {
                    v142 = v140;
                } else {
                    v143 = v58->f0x10_64;
                    local_78 = v143;
                    v144 = *(uint128_u *)v58;
                    local_88 = v144;
                    v145 = v77 + 16;
                    v58->f0x10_64 = *(uint64_u *)v145;
                    *(uint128_u *)v58 = *(uint128_u *)v77;
                    *(uint64_u *)v145 = v143;
                    *(uint128_u *)v77 = v144;
                    v139 = v58->f0x0_64;
                    v142 = v58->f0xc_32;
                }
                v146 = *(uint32_u *)v119;
                if ((uint8_t)(v146 == v142 ? (uint32_t)(*(uint64_u *)v117 < v139) : (uint32_t)(v146 < v142)) != 1) {
                    v67 = v58;
                } else {
                    v147 = v117 + 16;
                    v148 = *(uint64_u *)v147;
                    local_78 = v148;
                    v149 = *(uint128_u *)v117;
                    local_88 = v149;
                    *(uint64_u *)v147 = v58->f0x10_64;
                    *(uint128_u *)v117 = *(uint128_u *)v58;
                    v58->f0x10_64 = v148;
                    *(uint128_u *)v58 = v149;
                    v150 = v58->f0xc_32;
                    v151 = *(uint32_u *)v79;
                    if ((uint8_t)(v150 == v151 ? (uint32_t)(v58->f0x0_64 < *(uint64_u *)v77) : (uint32_t)(v150 < v151)) != 1) {
                        v67 = v58;
                    } else {
                        v152 = v58->f0x10_64;
                        local_78 = v152;
                        v153 = *(uint128_u *)v58;
                        local_88 = v153;
                        v154 = v77 + 16;
                        v58->f0x10_64 = *(uint64_u *)v154;
                        *(uint128_u *)v58 = *(uint128_u *)v77;
                        *(uint64_u *)v154 = v152;
                        *(uint128_u *)v77 = v153;
                        v67 = v58;
                    }
                }
            }
            while ((uint64_t)v67 > (uint64_t)a1) {
                v155 = (void *)v67 - 24;
                v156 = v155->f0x0_64;
                v157 = v67->f0x0_64;
                v158 = *(uint32_u *)((void *)v67 - 12);
                v159 = v67->f0xc_32;
                v160 = v158 == v159;
                if ((uint8_t)(v160 ? (uint32_t)(v156 < v157) : (uint32_t)(v158 < v159)) != 0 || (uint8_t)(v160 ? (uint32_t)(v157 < v156) : (uint32_t)(v159 < v158)) == 1) break;
                v67 = v155;
            }
            v161 = (void *)v58 + 24;
            while ((uint64_t)v161 < (uint64_t)a2) {
                v162 = v161->f0x0_64;
                v163 = v67->f0x0_64;
                v164 = v161->f0xc_32;
                v165 = v67->f0xc_32;
                v166 = v164 == v165;
                if ((uint8_t)(v166 ? (uint32_t)(v162 < v163) : (uint32_t)(v164 < v165)) != 0) break;
                if ((uint8_t)(v166 ? (uint32_t)(v163 < v162) : (uint32_t)(v165 < v164)) == 1) break;
                v161 = (void *)v161 + 24;
            }
            v167 = v67;
            v168 = v161;
            for (;;) {
                if ((uint64_t)v161 >= (uint64_t)a2) {
                    for (;;) {
                    L_b36:
                        if ((uint64_t)v167 <= (uint64_t)a1) {
                            v169 = v167;
                        } else {
                            do {
                                v170 = v67->f0x0_64;
                                v171 = v67->f0xc_32;
                                v169 = (void *)v167 - 24;
                                v172 = v169->f0x0_64;
                                v173 = *(uint32_u *)((void *)v167 - 12);
                                v174 = v173 == v171;
                                if ((uint8_t)(v174 ? (uint32_t)(v172 < v170) : (uint32_t)(v173 < v171)) == 0) {
                                    if ((uint8_t)(v174 ? (uint32_t)(v170 < v172) : (uint32_t)(v171 < v173)) != 0) {
                                        v169 = v167;
                                        goto L_b43;
                                    }
                                    v175 = (void *)v67 - 24;
                                    if (v167 == v67) {
                                        v67 = v175;
                                    } else {
                                        v176 = (void *)v67 - 8;
                                        v177 = *(uint64_u *)v176;
                                        local_78 = v177;
                                        v178 = *(uint128_u *)v175;
                                        local_88 = v178;
                                        v179 = (void *)v167 - 8;
                                        *(uint64_u *)v176 = *(uint64_u *)v179;
                                        *(uint128_u *)v175 = *(uint128_u *)v169;
                                        *(uint64_u *)v179 = v177;
                                        *(uint128_u *)v169 = v178;
                                        v67 = v175;
                                    }
                                }
                                v167 = v169;
                            } while ((uint64_t)v167 > (uint64_t)a1);
                        }
                    L_b43:
                        if ((void *)v161 == a2 && (void *)v169 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v67 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v168)) {
                                sub_145481a60(a1, v67, a3);
                                v2 = a2;
                                a1 = v168;
                            } else {
                                sub_145481a60(v168, a2, a3);
                                v2 = v67;
                                a2 = v67;
                                v168 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 792) goto break_145482303;
                            a1 = v168;
                            goto break_b66;
                        }
                        if ((void *)v169 == a1) {
                            if (v168 != v161) {
                                v180 = v67->f0x10_64;
                                v181 = *(uint128_u *)v67;
                                v67->f0x10_64 = v168->f0x10_64;
                                *(uint128_u *)v67 = *(uint128_u *)v168;
                                v168->f0x10_64 = v180;
                                *(uint128_u *)v168 = v181;
                            }
                            v182 = v67->f0x10_64;
                            local_78 = v182;
                            v183 = *(uint128_u *)v67;
                            local_88 = v183;
                            v67->f0x10_64 = v161->f0x10_64;
                            *(uint128_u *)v67 = *(uint128_u *)v161;
                            v67 = (void *)v67 + 24;
                            v161->f0x10_64 = v182;
                            *(uint128_u *)v161 = v183;
                            if ((uint64_t)&v161->f0x18_64 < (uint64_t)a2) {
                                v161 = (void *)v161 + 24;
                                v167 = v169;
                                v168 = (void *)v168 + 24;
                                break;
                            }
                            v167 = v169;
                            v161 = (void *)v161 + 24;
                            v168 = (void *)v168 + 24;
                        } else {
                            v167 = (void *)v169 - 24;
                            if ((void *)v161 == a2) {
                                v184 = (void *)v67 - 24;
                                if (v169 != v67) {
                                    v185 = (void *)v169 - 8;
                                    v186 = *(uint64_u *)v185;
                                    v187 = *(uint128_u *)v167;
                                    v188 = (void *)v67 - 8;
                                    *(uint64_u *)v185 = *(uint64_u *)v188;
                                    *(uint128_u *)v167 = *(uint128_u *)v184;
                                    *(uint64_u *)v188 = v186;
                                    *(uint128_u *)v184 = v187;
                                }
                                v189 = (void *)v67 - 8;
                                v190 = *(uint64_u *)v189;
                                local_78 = v190;
                                v191 = *(uint128_u *)v184;
                                local_88 = v191;
                                v192 = (void *)v168 - 8;
                                *(uint64_u *)v189 = *(uint64_u *)v192;
                                v168 = (void *)v168 - 24;
                                *(uint128_u *)v184 = *(uint128_u *)v168;
                                *(uint64_u *)v192 = v190;
                                *(uint128_u *)v168 = v191;
                                if ((uint64_t)v161 < (uint64_t)a2) {
                                    v67 = v184;
                                    break;
                                }
                                v67 = v184;
                            } else {
                                v193 = v161->f0x10_64;
                                local_78 = v193;
                                v194 = *(uint128_u *)v161;
                                local_88 = v194;
                                v195 = (void *)v169 - 8;
                                v161->f0x10_64 = *(uint64_u *)v195;
                                *(uint128_u *)v161 = *(uint128_u *)v167;
                                *(uint64_u *)v195 = v193;
                                *(uint128_u *)v167 = v194;
                                if ((uint64_t)&v161->f0x18_64 < (uint64_t)a2) {
                                    v161 = (void *)v161 + 24;
                                    break;
                                }
                                v161 = (void *)v161 + 24;
                            }
                        }
                    }
                }
                v196 = v67->f0x0_64;
                v197 = v161->f0x0_64;
                v198 = v67->f0xc_32;
                v199 = v161->f0xc_32;
                v200 = v198 == v199;
                if ((uint8_t)(v200 ? (uint32_t)(v196 < v197) : (uint32_t)(v198 < v199)) != 0) goto continue_b32;
                if ((uint8_t)(v200 ? (uint32_t)(v197 < v196) : (uint32_t)(v199 < v198)) != 0) goto L_b36;
                if (v161 != v168) {
                    v201 = v168->f0x10_64;
                    local_78 = v201;
                    v202 = *(uint128_u *)v168;
                    local_88 = v202;
                    v168->f0x10_64 = v161->f0x10_64;
                    *(uint128_u *)v168 = *(uint128_u *)v161;
                    v161->f0x10_64 = v201;
                    *(uint128_u *)v161 = v202;
                }
                v168 = (void *)v168 + 24;
            continue_b32:
                v161 = (void *)v161 + 24;
            }
        break_145482303:;
        }
    }
break_b66:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v203 = a1;
    v204 = (void *)a1 + 24;
    for (;;) {
        v205 = v204->f0x8_32;
        v206 = v204->f0xc_32;
        v207 = v203->f0x18_64;
        v208 = v204->f0x10_64;
        v209 = a1->f0xc_32;
        if ((uint8_t)(v206 == v209 ? (uint32_t)(v207 < a1->f0x0_64) : (uint32_t)(v206 < v209)) == 1) {
            sub_14503ae80(a1, v204, (void *)v203 + 48);
            v210 = a1;
        } else {
            v211 = *(uint32_u *)((void *)v204 - 12);
            if ((uint8_t)(v206 == v211 ? (uint32_t)(v207 < *(uint64_u *)((void *)v204 - 24)) : (uint32_t)(v206 < v211)) != 1) {
                v210 = v204;
                goto continue_b73;
            }
            v212 = v204;
            for (;;) {
                v210 = (void *)v212 - 24;
                v212->f0x10_64 = *(uint64_u *)((void *)v212 - 8);
                *(uint128_u *)v212 = *(uint128_u *)v210;
                v213 = *(uint32_u *)((void *)v212 - 36);
                if ((uint8_t)(v206 == v213 ? (uint32_t)(v207 < *(uint64_u *)((void *)v212 - 48)) : (uint32_t)(v206 < v213)) != 0) {
                    v212 = v210;
                } else {
                    break;
                }
            }
        }
    continue_b73:
        v210->f0x0_64 = v207;
        v210->f0x8_32 = v205;
        v210->f0xc_32 = v206;
        v210->f0x10_64 = v208;
        if ((void *)&v204->f0x18_64 != a2) {
            v203 = v204;
            v204 = (void *)v204 + 24;
        } else {
            break;
        }
    }
    return;
}
