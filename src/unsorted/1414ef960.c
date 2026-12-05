#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414ef960.h"
#include "unsorted/140301860.h"
#include "unsorted/1413c10b0.h"

void sub_1414ef960(struct s_1414ef960_0 *a1, struct s_1414ef960_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v11, v14, v15, v30, v33, v38, v49, v58, v61, v64, v69, v73, v75, v76, v80, v83,
        v84, v88, v93, v95, v96, v101, v107, v111, v113, v117, v123, v128, v133, v137, v140, v145, v149,
        v154, v155, v163, v164, v173, v174, v179, v183, v184, v191, v193, v194, v197, v200, v202, v206;
    struct s_1414ef960_1 *v2, *v29, *v57, *v67, *v153, *v170, *v180, *v189, *v195;
    int64_t v3, v5, v12, v13, v23, v32, v34, v35, v36, v37, v39, v50;
    void *v6, *v7, *v9, *v16, *v18, *v21, *v22, *v24, *v27, *v28, *v40, *v42, *v45, *v46, *v47, *v48,
        *v51, *v54, *v55, *v56, *v68, *v77, *v78, *v82, *v87, *v89, *v97, *v98, *v102, *v103, *v106, *v112,
        *v114, *v115, *v118, *v119, *v122, *v124, *v127, *v129, *v134, *v141, *v144, *v150, *v190, *v192,
        *v196, *v198, *v199, *v201, *v203;
    float v10, v17, v19, v25, v31, v41, v43, v52, v59, v60, v63, v65, v70, v71, v74, v79, v85, v90, v91,
        v94, v99, v104, v108, v109, v116, v120, v125, v130, v131, v135, v136, v139, v142, v146, v147,
        v151, v152, v161, v162, v171, v172, v181, v182, v207, v208, v210, v214;
    uint32_t v20, v26, v44, v53, v62, v66, v72, v81, v86, v92, v100, v105, v110, v121, v126, v132, v138,
        v143, v148, v157, v159, v166, v168, v176, v178, v186, v188, v209, v211, v215;
    bool v156, v158, v165, v167, v175, v177, v185, v187;
    struct s_1414ef960_0 *v160, *v169, *v204, *v205, *v212, *v213;
    uint8_t local_88[16];
    uint64_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24 - 1;
                v5 = v4 >> 1;
                v6 = (void *)a1 + v4 * 24;
                v7 = (void *)a1 + ((v5 + (v4 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + v8 * 24;
                    v10 = *(float_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    *(uint32_u *)&local_88[8] = *(uint32_u *)(v9 + 20);
                    *(uint64_u *)local_88 = *(uint64_u *)(v9 + 12);
                    if (v3 > v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            v16 = (void *)a1 + v15 * 24;
                            v17 = *(float_u *)(v16 + 8);
                            v18 = (void *)a1 + v12 * 24;
                            v19 = *(float_u *)(v18 + 8);
                            v20 = v19 > v17;
                            if ((uint8_t)(f32_unordered(v17, v19) ? v20 : (f32_lessgreater(v17, v19) ? v20 : (uint32_t)(*(uint64_u *)v16 < *(uint64_u *)v18))) == 0) {
                                v12 = v15;
                            }
                            v21 = (void *)a1 + v12 * 24;
                            v22 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v22 + 16) = *(uint64_u *)(v21 + 16);
                            *(uint128_u *)v22 = *(uint128_u *)v21;
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)(mulhi_u64(v1, 0xaaaaaaaaaaaaaaab) >> 4) & 1) == 0 && v12 == v5) {
                        *(uint64_u *)(v7 + 16) = *(uint64_u *)(v6 + 16);
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (v12 >= v3) {
                        for (;;) {
                            v23 = (v12 - 1) >> 1;
                            v24 = (void *)a1 + v23 * 24;
                            v25 = *(float_u *)(v24 + 8);
                            v26 = v10 > v25;
                            if ((uint8_t)(f32_unordered(v10, v25) ? v26 : (f32_lessgreater(v10, v25) ? v26 : (uint32_t)(*(uint64_u *)v24 < v11))) != 1) break;
                            v27 = (void *)a1 + v12 * 24;
                            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v24 + 16);
                            *(uint128_u *)v27 = *(uint128_u *)v24;
                            if (v23 < v3) {
                                v12 = v23;
                                break;
                            }
                            v12 = v23;
                        }
                    }
                    v28 = (void *)a1 + v12 * 24;
                    *(uint64_u *)v28 = v11;
                    *(float_u *)(v28 + 8) = v10;
                    *(uint64_u *)(v28 + 12) = *(uint64_u *)local_88;
                    *(uint32_u *)(v28 + 20) = *(uint32_u *)&local_88[8];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v29 = (void *)a2 - 24;
                    v30 = v29->f0x0_64;
                    v31 = *(float_u *)((void *)a2 - 16);
                    *(uint32_u *)&local_88[8] = *(uint32_u *)((void *)a2 - 4);
                    *(uint64_u *)local_88 = *(uint64_u *)((void *)a2 - 12);
                    *(uint128_u *)v29 = *(uint128_u *)a1;
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x10_64;
                    v32 = (uint64_t)v29 - (uint64_t)a1;
                    v33 = (v32 >> 3) * -6148914691236517205;
                    v34 = v33 - 1;
                    v35 = v34 >> 1;
                    if (v35 < 1) {
                        v36 = 0;
                    } else {
                        v37 = 0;
                        do {
                            v38 = v37 << 1;
                            v39 = v38 + 2;
                            v36 = v38 + 1;
                            v40 = (void *)a1 + v39 * 24;
                            v41 = *(float_u *)(v40 + 8);
                            v42 = (void *)a1 + v36 * 24;
                            v43 = *(float_u *)(v42 + 8);
                            v44 = v43 > v41;
                            if ((uint8_t)(f32_unordered(v41, v43) ? v44 : (f32_lessgreater(v41, v43) ? v44 : (uint32_t)(*(uint64_u *)v40 < *(uint64_u *)v42))) == 0) {
                                v36 = v39;
                            }
                            v45 = (void *)a1 + v36 * 24;
                            v46 = (void *)a1 + v37 * 24;
                            *(uint64_u *)(v46 + 16) = *(uint64_u *)(v45 + 16);
                            *(uint128_u *)v46 = *(uint128_u *)v45;
                            v37 = v36;
                        } while (v37 < v35);
                    }
                    if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                        v47 = (void *)a1 + v34 * 24;
                        v48 = (void *)a1 + v35 * 24;
                        *(uint64_u *)(v48 + 16) = *(uint64_u *)(v47 + 16);
                        *(uint128_u *)v48 = *(uint128_u *)v47;
                        v36 = v34;
                    }
                    if (v36 < 1) goto continue_b108;
                    for (;;) {
                        v49 = v36 - 1;
                        v50 = v49 >> 1;
                        v51 = (void *)a1 + ((v50 + (v49 & 0xfffffffffffffffe)) << 3);
                        v52 = *(float_u *)(v51 + 8);
                        v53 = v31 > v52;
                        if ((uint8_t)(f32_unordered(v31, v52) ? v53 : (f32_lessgreater(v31, v52) ? v53 : (uint32_t)(*(uint64_u *)v51 < v30))) != 1) break;
                        v54 = (void *)a1 + v36 * 24;
                        *(uint64_u *)(v54 + 16) = *(uint64_u *)(v51 + 16);
                        *(uint128_u *)v54 = *(uint128_u *)v51;
                        if (v49 <= 1) {
                            v36 = 0;
                            break;
                        }
                        v36 = v50;
                    }
                continue_b108:
                    v55 = (void *)a1 + v36 * 24;
                    *(uint64_u *)v55 = v30;
                    *(float_u *)(v55 + 8) = v31;
                    *(uint64_u *)(v55 + 12) = *(uint64_u *)local_88;
                    *(uint32_u *)(v55 + 20) = *(uint32_u *)&local_88[8];
                    if (v32 <= 24) {
                        return;
                    }
                    a2 = v29;
                }
            }
            v56 = (void *)a2 - 24;
            v57 = (void *)a1 + v3 * 24;
            v58 = (uint64_t)v56 - (uint64_t)a1;
            if ((int64_t)v58 < 961) {
                v59 = v57->f0x8_f32;
                v60 = a1->f0x8_f32;
                v61 = v57->f0x0_64;
                v62 = v60 > v59;
                if ((uint8_t)(f32_unordered(v59, v60) ? v62 : (f32_lessgreater(v59, v60) ? v62 : (uint32_t)(v61 < a1->f0x0_64))) != 1) {
                    v63 = v59;
                } else {
                    v64 = v57->f0x10_64;
                    local_78 = v64;
                    *(uint128_t *)local_88 = *(uint128_u *)v57;
                    v57->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v57 = *(uint128_u *)a1;
                    a1->f0x10_64 = v64;
                    *(uint128_u *)a1 = *(uint128_t *)local_88;
                    v61 = v57->f0x0_64;
                    v63 = v57->f0x8_f32;
                }
                v65 = *(float_u *)((void *)a2 - 16);
                v66 = v63 > v65;
                if ((uint8_t)(f32_unordered(v63, v65) ? v66 : (f32_lessgreater(v63, v65) ? v66 : (uint32_t)(*(uint64_u *)v56 < v61))) != 1) {
                    v67 = v57;
                } else {
                    v68 = (void *)a2 - 8;
                    v69 = *(uint64_u *)v68;
                    local_78 = v69;
                    *(uint128_t *)local_88 = *(uint128_u *)v56;
                    *(uint64_u *)v68 = v57->f0x10_64;
                    *(uint128_u *)v56 = *(uint128_u *)v57;
                    v57->f0x10_64 = v69;
                    *(uint128_u *)v57 = *(uint128_t *)local_88;
                    v70 = v57->f0x8_f32;
                    v71 = a1->f0x8_f32;
                    v72 = v71 > v70;
                    if ((uint8_t)(f32_unordered(v70, v71) ? v72 : (f32_lessgreater(v70, v71) ? v72 : (uint32_t)(v57->f0x0_64 < a1->f0x0_64))) != 1) {
                        v67 = v57;
                    } else {
                        v73 = v57->f0x10_64;
                        local_78 = v73;
                        *(uint128_t *)local_88 = *(uint128_u *)v57;
                        v57->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v57 = *(uint128_u *)a1;
                        a1->f0x10_64 = v73;
                        *(uint128_u *)a1 = *(uint128_t *)local_88;
                        v67 = v57;
                    }
                }
            } else {
                v74 = a1->f0x8_f32;
                v75 = ((v58 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v76 = v75 * 24;
                v77 = (void *)a1 + v76;
                v78 = v77 + 8;
                v79 = *(float_u *)v78;
                v80 = *(uint64_u *)v77;
                v81 = v74 > v79;
                if ((uint8_t)(f32_unordered(v79, v74) ? v81 : (f32_lessgreater(v79, v74) ? v81 : (uint32_t)(v80 < a1->f0x0_64))) == 1) {
                    v82 = v77 + 16;
                    v83 = *(uint64_u *)v82;
                    local_78 = v83;
                    *(uint128_t *)local_88 = *(uint128_u *)v77;
                    *(uint64_u *)v82 = a1->f0x10_64;
                    *(uint128_u *)v77 = *(uint128_u *)a1;
                    a1->f0x10_64 = v83;
                    *(uint128_u *)a1 = *(uint128_t *)local_88;
                    v80 = *(uint64_u *)v77;
                    v79 = *(float_u *)v78;
                }
                v84 = v75 * 48 + (uint64_t)a1;
                v85 = *(float_u *)(v84 + 8);
                v86 = v79 > v85;
                if ((uint8_t)(f32_unordered(v79, v85) ? v86 : (f32_lessgreater(v79, v85) ? v86 : (uint32_t)(*(uint64_u *)v84 < v80))) == 1) {
                    v87 = (void *)(v84 + 16);
                    v88 = *(uint64_u *)v87;
                    local_78 = v88;
                    *(uint128_t *)local_88 = *(uint128_u *)v84;
                    v89 = v77 + 16;
                    *(uint64_u *)v87 = *(uint64_u *)v89;
                    *(uint128_u *)v84 = *(uint128_u *)v77;
                    *(uint64_u *)v89 = v88;
                    *(uint128_u *)v77 = *(uint128_t *)local_88;
                    v90 = *(float_u *)v78;
                    v91 = a1->f0x8_f32;
                    v92 = v91 > v90;
                    if ((uint8_t)(f32_unordered(v90, v91) ? v92 : (f32_lessgreater(v90, v91) ? v92 : (uint32_t)(*(uint64_u *)v77 < a1->f0x0_64))) == 1) {
                        v93 = *(uint64_u *)v89;
                        local_78 = v93;
                        *(uint128_t *)local_88 = *(uint128_u *)v77;
                        *(uint64_u *)v89 = a1->f0x10_64;
                        *(uint128_u *)v77 = *(uint128_u *)a1;
                        a1->f0x10_64 = v93;
                        *(uint128_u *)a1 = *(uint128_t *)local_88;
                    }
                }
                v94 = v57->f0x8_f32;
                v95 = v57->f0x0_64;
                v96 = ((-v75 << 1) - v75) << 3;
                v97 = (void *)v57 + v96;
                v98 = v97 + 8;
                v99 = *(float_u *)v98;
                v100 = v99 > v94;
                if ((uint8_t)(f32_unordered(v94, v99) ? v100 : (f32_lessgreater(v94, v99) ? v100 : (uint32_t)(v95 < *(uint64_u *)v97))) == 1) {
                    v101 = v57->f0x10_64;
                    local_78 = v101;
                    *(uint128_t *)local_88 = *(uint128_u *)v57;
                    v102 = v97 + 16;
                    v57->f0x10_64 = *(uint64_u *)v102;
                    *(uint128_u *)v57 = *(uint128_u *)v97;
                    *(uint64_u *)v102 = v101;
                    *(uint128_u *)v97 = *(uint128_t *)local_88;
                    v95 = v57->f0x0_64;
                    v94 = v57->f0x8_f32;
                }
                v103 = (void *)v57 + v76;
                v104 = *(float_u *)(v103 + 8);
                v105 = v94 > v104;
                if ((uint8_t)(f32_unordered(v94, v104) ? v105 : (f32_lessgreater(v94, v104) ? v105 : (uint32_t)(*(uint64_u *)v103 < v95))) == 1) {
                    v106 = v103 + 16;
                    v107 = *(uint64_u *)v106;
                    local_78 = v107;
                    *(uint128_t *)local_88 = *(uint128_u *)v103;
                    *(uint64_u *)v106 = v57->f0x10_64;
                    *(uint128_u *)v103 = *(uint128_u *)v57;
                    v57->f0x10_64 = v107;
                    *(uint128_u *)v57 = *(uint128_t *)local_88;
                    v108 = v57->f0x8_f32;
                    v109 = *(float_u *)v98;
                    v110 = v109 > v108;
                    if ((uint8_t)(f32_unordered(v108, v109) ? v110 : (f32_lessgreater(v108, v109) ? v110 : (uint32_t)(v57->f0x0_64 < *(uint64_u *)v97))) == 1) {
                        v111 = v57->f0x10_64;
                        local_78 = v111;
                        *(uint128_t *)local_88 = *(uint128_u *)v57;
                        v112 = v97 + 16;
                        v57->f0x10_64 = *(uint64_u *)v112;
                        *(uint128_u *)v57 = *(uint128_u *)v97;
                        *(uint64_u *)v112 = v111;
                        *(uint128_u *)v97 = *(uint128_t *)local_88;
                    }
                }
                v113 = v75 << 1;
                v114 = v56 + v96;
                v115 = v114 + 8;
                v116 = *(float_u *)v115;
                v117 = *(uint64_u *)v114;
                v118 = v56 + (((-v113 << 1) - v113) << 3);
                v119 = v118 + 8;
                v120 = *(float_u *)v119;
                v121 = v120 > v116;
                if ((uint8_t)(f32_unordered(v116, v120) ? v121 : (f32_lessgreater(v116, v120) ? v121 : (uint32_t)(v117 < *(uint64_u *)v118))) == 1) {
                    v122 = v114 + 16;
                    v123 = *(uint64_u *)v122;
                    local_78 = v123;
                    *(uint128_t *)local_88 = *(uint128_u *)v114;
                    v124 = v118 + 16;
                    *(uint64_u *)v122 = *(uint64_u *)v124;
                    *(uint128_u *)v114 = *(uint128_u *)v118;
                    *(uint64_u *)v124 = v123;
                    *(uint128_u *)v118 = *(uint128_t *)local_88;
                    v117 = *(uint64_u *)v114;
                    v116 = *(float_u *)v115;
                }
                v125 = *(float_u *)((void *)a2 - 16);
                v126 = v116 > v125;
                if ((uint8_t)(f32_unordered(v116, v125) ? v126 : (f32_lessgreater(v116, v125) ? v126 : (uint32_t)(*(uint64_u *)v56 < v117))) == 1) {
                    v127 = (void *)a2 - 8;
                    v128 = *(uint64_u *)v127;
                    local_78 = v128;
                    *(uint128_t *)local_88 = *(uint128_u *)v56;
                    v129 = v114 + 16;
                    *(uint64_u *)v127 = *(uint64_u *)v129;
                    *(uint128_u *)v56 = *(uint128_u *)v114;
                    *(uint64_u *)v129 = v128;
                    *(uint128_u *)v114 = *(uint128_t *)local_88;
                    v130 = *(float_u *)v115;
                    v131 = *(float_u *)v119;
                    v132 = v131 > v130;
                    if ((uint8_t)(f32_unordered(v130, v131) ? v132 : (f32_lessgreater(v130, v131) ? v132 : (uint32_t)(*(uint64_u *)v114 < *(uint64_u *)v118))) == 1) {
                        v133 = *(uint64_u *)v129;
                        local_78 = v133;
                        *(uint128_t *)local_88 = *(uint128_u *)v114;
                        v134 = v118 + 16;
                        *(uint64_u *)v129 = *(uint64_u *)v134;
                        *(uint128_u *)v114 = *(uint128_u *)v118;
                        *(uint64_u *)v134 = v133;
                        *(uint128_u *)v118 = *(uint128_t *)local_88;
                    }
                }
                v135 = v57->f0x8_f32;
                v136 = *(float_u *)v78;
                v137 = v57->f0x0_64;
                v138 = v136 > v135;
                if ((uint8_t)(f32_unordered(v135, v136) ? v138 : (f32_lessgreater(v135, v136) ? v138 : (uint32_t)(v137 < *(uint64_u *)v77))) != 1) {
                    v139 = v135;
                } else {
                    v140 = v57->f0x10_64;
                    local_78 = v140;
                    *(uint128_t *)local_88 = *(uint128_u *)v57;
                    v141 = v77 + 16;
                    v57->f0x10_64 = *(uint64_u *)v141;
                    *(uint128_u *)v57 = *(uint128_u *)v77;
                    *(uint64_u *)v141 = v140;
                    *(uint128_u *)v77 = *(uint128_t *)local_88;
                    v137 = v57->f0x0_64;
                    v139 = v57->f0x8_f32;
                }
                v142 = *(float_u *)v115;
                v143 = v139 > v142;
                if ((uint8_t)(f32_unordered(v139, v142) ? v143 : (f32_lessgreater(v139, v142) ? v143 : (uint32_t)(*(uint64_u *)v114 < v137))) != 1) {
                    v67 = v57;
                } else {
                    v144 = v114 + 16;
                    v145 = *(uint64_u *)v144;
                    local_78 = v145;
                    *(uint128_t *)local_88 = *(uint128_u *)v114;
                    *(uint64_u *)v144 = v57->f0x10_64;
                    *(uint128_u *)v114 = *(uint128_u *)v57;
                    v57->f0x10_64 = v145;
                    *(uint128_u *)v57 = *(uint128_t *)local_88;
                    v146 = v57->f0x8_f32;
                    v147 = *(float_u *)v78;
                    v148 = v147 > v146;
                    if ((uint8_t)(f32_unordered(v146, v147) ? v148 : (f32_lessgreater(v146, v147) ? v148 : (uint32_t)(v57->f0x0_64 < *(uint64_u *)v77))) != 1) {
                        v67 = v57;
                    } else {
                        v149 = v57->f0x10_64;
                        local_78 = v149;
                        *(uint128_t *)local_88 = *(uint128_u *)v57;
                        v150 = v77 + 16;
                        v57->f0x10_64 = *(uint64_u *)v150;
                        *(uint128_u *)v57 = *(uint128_u *)v77;
                        *(uint64_u *)v150 = v149;
                        *(uint128_u *)v77 = *(uint128_t *)local_88;
                        v67 = v57;
                    }
                }
            }
            while ((uint64_t)v67 > (uint64_t)a1) {
                v151 = *(float_u *)((void *)v67 - 16);
                v152 = v67->f0x8_f32;
                v153 = (void *)v67 - 24;
                v154 = v153->f0x0_64;
                v155 = v67->f0x0_64;
                v156 = f32_lessgreater(v151, v152);
                v157 = v152 > v151;
                v158 = f32_unordered(v151, v152);
                if ((uint8_t)(v158 ? v157 : (v156 ? v157 : (uint32_t)(v154 < v155))) != 0) break;
                v159 = v151 > v152;
                if ((uint8_t)(v158 ? v159 : (v156 ? v159 : (uint32_t)(v155 < v154))) == 1) break;
                v67 = v153;
            }
            v160 = (void *)v57 + 24;
            while ((uint64_t)v160 < (uint64_t)a2) {
                v161 = v160->f0x8_f32;
                v162 = v67->f0x8_f32;
                v163 = v160->f0x0_64;
                v164 = v67->f0x0_64;
                v165 = f32_lessgreater(v161, v162);
                v166 = v162 > v161;
                v167 = f32_unordered(v161, v162);
                if ((uint8_t)(v167 ? v166 : (v165 ? v166 : (uint32_t)(v163 < v164))) != 0) break;
                v168 = v161 > v162;
                if ((uint8_t)(v167 ? v168 : (v165 ? v168 : (uint32_t)(v164 < v163))) == 1) break;
                v160 = (void *)v160 + 24;
            }
            v169 = v160;
            v170 = v67;
            for (;;) {
                if ((uint64_t)v160 < (uint64_t)a2) {
                    v171 = v67->f0x8_f32;
                    v172 = v160->f0x8_f32;
                    v173 = v67->f0x0_64;
                    v174 = v160->f0x0_64;
                    v175 = f32_lessgreater(v171, v172);
                    v176 = v172 > v171;
                    v177 = f32_unordered(v171, v172);
                    if ((uint8_t)(v177 ? v176 : (v175 ? v176 : (uint32_t)(v173 < v174))) == 0) {
                        v178 = v171 > v172;
                        if ((uint8_t)(v177 ? v178 : (v175 ? v178 : (uint32_t)(v174 < v173))) != 0) goto L_b44;
                        if (v160 != v169) {
                            v179 = v169->f0x10_64;
                            local_78 = v179;
                            *(uint128_t *)local_88 = *(uint128_u *)v169;
                            v169->f0x10_64 = v160->f0x10_64;
                            *(uint128_u *)v169 = *(uint128_u *)v160;
                            v160->f0x10_64 = v179;
                            *(uint128_u *)v160 = *(uint128_t *)local_88;
                        }
                        v169 = (void *)v169 + 24;
                    }
                    v160 = (void *)v160 + 24;
                    continue;
                }
            L_b44:
                if ((uint64_t)v170 <= (uint64_t)a1) {
                    v180 = v170;
                } else {
                    do {
                        v181 = *(float_u *)((void *)v170 - 16);
                        v182 = v67->f0x8_f32;
                        v180 = (void *)v170 - 24;
                        v183 = v180->f0x0_64;
                        v184 = v67->f0x0_64;
                        v185 = f32_lessgreater(v181, v182);
                        v186 = v182 > v181;
                        v187 = f32_unordered(v181, v182);
                        if ((uint8_t)(v187 ? v186 : (v185 ? v186 : (uint32_t)(v183 < v184))) == 0) {
                            v188 = v181 > v182;
                            if ((uint8_t)(v187 ? v188 : (v185 ? v188 : (uint32_t)(v184 < v183))) != 0) {
                                v180 = v170;
                                goto L_b54;
                            }
                            v189 = (void *)v67 - 24;
                            if (v170 == v67) {
                                v67 = v189;
                            } else {
                                v190 = (void *)v67 - 8;
                                v191 = *(uint64_u *)v190;
                                local_78 = v191;
                                *(uint128_t *)local_88 = *(uint128_u *)v189;
                                v192 = (void *)v170 - 8;
                                *(uint64_u *)v190 = *(uint64_u *)v192;
                                *(uint128_u *)v189 = *(uint128_u *)v180;
                                *(uint64_u *)v192 = v191;
                                *(uint128_u *)v180 = *(uint128_t *)local_88;
                                v67 = v189;
                            }
                        }
                        v170 = v180;
                    } while ((uint64_t)v170 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v160 == a2 && (void *)v180 == a1) break;
                if ((void *)v180 == a1) {
                    if (v169 != v160) {
                        v193 = v67->f0x10_64;
                        *(uint128_t *)local_88 = *(uint128_u *)v67;
                        v67->f0x10_64 = v169->f0x10_64;
                        *(uint128_u *)v67 = *(uint128_u *)v169;
                        v169->f0x10_64 = v193;
                        *(uint128_u *)v169 = *(uint128_t *)local_88;
                    }
                    v194 = v67->f0x10_64;
                    local_78 = v194;
                    *(uint128_t *)local_88 = *(uint128_u *)v67;
                    v67->f0x10_64 = v160->f0x10_64;
                    *(uint128_u *)v67 = *(uint128_u *)v160;
                    v160->f0x10_64 = v194;
                    *(uint128_u *)v160 = *(uint128_t *)local_88;
                    v160 = (void *)v160 + 24;
                    v67 = (void *)v67 + 24;
                    v169 = (void *)v169 + 24;
                    v170 = v180;
                } else {
                    v170 = (void *)v180 - 24;
                    if ((void *)v160 == a2) {
                        v195 = (void *)v67 - 24;
                        if (v180 != v67) {
                            v196 = (void *)v180 - 8;
                            v197 = *(uint64_u *)v196;
                            *(uint128_t *)local_88 = *(uint128_u *)v170;
                            v198 = (void *)v67 - 8;
                            *(uint64_u *)v196 = *(uint64_u *)v198;
                            *(uint128_u *)v170 = *(uint128_u *)v195;
                            *(uint64_u *)v198 = v197;
                            *(uint128_u *)v195 = *(uint128_t *)local_88;
                        }
                        v199 = (void *)v67 - 8;
                        v200 = *(uint64_u *)v199;
                        local_78 = v200;
                        *(uint128_t *)local_88 = *(uint128_u *)v195;
                        v201 = (void *)v169 - 8;
                        *(uint64_u *)v199 = *(uint64_u *)v201;
                        v169 = (void *)v169 - 24;
                        *(uint128_u *)v195 = *(uint128_u *)v169;
                        *(uint64_u *)v201 = v200;
                        *(uint128_u *)v169 = *(uint128_t *)local_88;
                        v67 = v195;
                    } else {
                        v202 = v160->f0x10_64;
                        local_78 = v202;
                        *(uint128_t *)local_88 = *(uint128_u *)v160;
                        v203 = (void *)v180 - 8;
                        v160->f0x10_64 = *(uint64_u *)v203;
                        *(uint128_u *)v160 = *(uint128_u *)v170;
                        *(uint64_u *)v203 = v202;
                        *(uint128_u *)v170 = *(uint128_t *)local_88;
                        v160 = (void *)v160 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v67 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v169)) {
                sub_1414ef960(v169, a2, a3);
                v2 = v67;
                a2 = v67;
                v169 = a1;
            } else {
                sub_1414ef960(a1, v67, a3);
                v2 = a2;
                a1 = v169;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v169;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v204 = a1;
    v205 = (void *)a1 + 24;
    for (;;) {
        v206 = v204->f0x18_64;
        v207 = v204->f0x20_f32;
        *(uint32_u *)&local_88[8] = v204->f0x2c_32;
        *(uint64_u *)local_88 = v204->f0x24_64;
        v208 = a1->f0x8_f32;
        v209 = v208 > v207;
        if ((uint8_t)(f32_unordered(v207, v208) ? v209 : (f32_lessgreater(v207, v208) ? v209 : (uint32_t)(v206 < a1->f0x0_64))) == 0) {
            v210 = *(float_u *)((void *)v205 - 16);
            v211 = v210 > v207;
            if ((uint8_t)(f32_unordered(v207, v210) ? v211 : (f32_lessgreater(v207, v210) ? v211 : (uint32_t)(v206 < *(uint64_u *)((void *)v205 - 24)))) != 1) {
                v212 = v205;
            } else {
                v213 = v205;
                for (;;) {
                    v213->f0x10_64 = *(uint64_u *)((void *)v213 - 8);
                    v212 = (void *)v213 - 24;
                    *(uint128_u *)v213 = *(uint128_u *)v212;
                    v214 = *(float_u *)((void *)v213 - 40);
                    v215 = v214 > v207;
                    if ((uint8_t)(f32_unordered(v207, v214) ? v215 : (f32_lessgreater(v207, v214) ? v215 : (uint32_t)(v206 < *(uint64_u *)((void *)v213 - 48)))) != 0) {
                        v213 = v212;
                    } else {
                        break;
                    }
                }
            }
            v212->f0x0_64 = v206;
        } else {
            sub_140301860(a1, v205, (void *)v204 + 48);
            a1->f0x0_64 = v206;
            v212 = a1;
        }
        v212->f0x8_f32 = v207;
        v212->f0xc_64 = *(uint64_u *)local_88;
        v212->f0x14_32 = *(uint32_u *)&local_88[8];
        if ((void *)&v205->f0x18_64 != a2) {
            v204 = v205;
            v205 = (void *)v205 + 24;
        } else {
            break;
        }
    }
    return;
}
