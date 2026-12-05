#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553f430.h"
#include "unsorted/140301860.h"

void sub_14553f430(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v37, v46, v86, v87, v100, v101, v124;
    void *v2, *v7, *v22, *v29, *v30, *v49, *v56, *v57, *v58, *v61, *v62, *v76, *v85, *v88, *v89, *v111,
        *v112, *v113, *v134, *v135, *v136, *v137, *v184, *v192, *v193, *v203, *v213, *v214, *v215, *v216,
        *v217, *v227, *v231, *v232, *v240;
    int64_t v3, v21, v32, v33, v34, v35, v36, v38, v48, v59;
    uint128_t v8, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v31, v39, v40,
        v41, v42, v43, v44, v45, v47, v50, v51, v52, v53, v54, v55, v60, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v90, v91, v92, v93,
        v94, v95, v97, v98, v99, v102, v103, v104, v105, v106, v107, v108, v109, v110, v114, v115, v116,
        v117, v118, v119, v121, v122, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v138,
        v139, v140, v141, v142, v143, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v188,
        v189, v190, v191, v194, v195, v196, v197, v198, v199, v200, v204, v205, v206, v207, v208, v209,
        v210, v218, v219, v220, v221, v222, v223, v224, v225, v228, v229, v230, v233, v234, v235, v236,
        v237, v238, v239;
    float v96, v120, v144, v201, v202, v211, v212, v226;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = a1 + (v6 << 5);
                    *(uint128_t *)local_78 = *(uint128_t *)v7;
                    v8 = *(uint128_t *)(v7 + 16);
                    if (v3 > (int64_t)v5) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v9 = v11 + 1;
                            v13 = *(uint128_t *)a4;
                            v14 = v_fsub32x4(*(uint128_t *)(a1 + (v12 << 5) + 16), v13);
                            v15 = v_fsub32x4(*(uint128_t *)(a1 + (v9 << 5) + 16), v13);
                            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                                v9 = v12;
                            }
                            *(v256_u *)(a1 + (v10 << 5)) = *(v256_u *)(a1 + (v9 << 5));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v9 == v5) {
                        *(v256_u *)(a1 + (v5 << 5)) = *(v256_u *)(a1 + (v4 << 5));
                        v9 = v4;
                    }
                    if ((int64_t)v9 >= v3) {
                        for (;;) {
                            v20 = *(uint128_t *)a4;
                            v21 = (int64_t)(v9 - 1) >> 1;
                            v22 = a1 + (v21 << 5);
                            v23 = v_fsub32x4(*(uint128_t *)(v22 + 16), v20);
                            v24 = v_fsub32x4(v8, v20);
                            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) break;
                            *(v256_u *)(a1 + (v9 << 5)) = *(v256_u *)v22;
                            if (v21 < v3) {
                                v9 = v21;
                                goto continue_b89;
                            }
                            v9 = v21;
                        }
                    }
                continue_b89:
                    v29 = a1 + (v9 << 5);
                    *(uint128_t *)v29 = *(uint128_t *)local_78;
                    *(uint128_t *)(v29 + 16) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                do {
                    v30 = a2 - 32;
                    *(uint128_t *)local_78 = *(uint128_t *)v30;
                    v31 = *(uint128_t *)(a2 - 16);
                    *(v256_u *)v30 = *(v256_u *)a1;
                    v32 = (uint64_t)v30 - (uint64_t)a1;
                    v33 = (v32 >> 5) - 1;
                    v34 = v33 >> 1;
                    if (v34 < 1) {
                        v35 = 0;
                    } else {
                        v36 = 0;
                        do {
                            v37 = v36 << 1;
                            v38 = v37 + 2;
                            v35 = v37 + 1;
                            v39 = *(uint128_t *)a4;
                            v40 = v_fsub32x4(*(uint128_t *)(a1 + (v38 << 5) + 16), v39);
                            v41 = v_fsub32x4(*(uint128_t *)(a1 + (v35 << 5) + 16), v39);
                            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
                                v35 = v38;
                            }
                            *(v256_u *)(a1 + (v36 << 5)) = *(v256_u *)(a1 + (v35 << 5));
                            v36 = v35;
                        } while (v36 < v34);
                    }
                    if (((uint8_t)v32 & 0x20) == 0 && v35 == v34) {
                        *(v256_u *)(a1 + (v34 << 5)) = *(v256_u *)(a1 + (v33 << 5));
                        v35 = v33;
                    }
                    if (v35 < 1) goto continue_b107;
                    for (;;) {
                        v46 = v35 - 1;
                        v47 = *(uint128_t *)a4;
                        v48 = v46 >> 1;
                        v49 = a1 + (v48 << 5);
                        v50 = v_fsub32x4(*(uint128_t *)(v49 + 16), v47);
                        v51 = v_fsub32x4(v31, v47);
                        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))) break;
                        *(v256_u *)(a1 + (v35 << 5)) = *(v256_u *)v49;
                        if (v46 <= 1) {
                            v35 = 0;
                            break;
                        }
                        v35 = v48;
                    }
                continue_b107:
                    v56 = a1 + (v35 << 5);
                    *(uint128_t *)v56 = *(uint128_t *)local_78;
                    *(uint128_t *)(v56 + 16) = v31;
                    a2 = v30;
                } while (v32 > 32);
                return;
            }
            v57 = a2 - 32;
            v58 = a1 + (v3 << 5);
            v59 = (int64_t)((uint64_t)v57 - (uint64_t)a1) >> 5;
            if (v59 < 41) {
                v60 = *(uint128_t *)a4;
                v61 = v58 + 16;
                v62 = a1 + 16;
                v63 = v_fsub32x4(*(uint128_t *)v61, v60);
                v64 = v_fsub32x4(*(uint128_t *)v62, v60);
                v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > as_f32((uint32_t)v69)) {
                    *(v256_u *)local_78 = *(v256_u *)v58;
                    *(v256_u *)v58 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v60 = *(uint128_t *)a4;
                    v70 = v_fsub32x4(*(uint128_t *)v61, v60);
                    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                }
                v73 = v_fsub32x4(*(uint128_t *)(a2 - 16), v60);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v69) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))))) {
                    v76 = v58;
                } else {
                    *(v256_u *)local_78 = *(v256_u *)v57;
                    *(v256_u *)v57 = *(v256_u *)v58;
                    *(v256_u *)v58 = *(v256_u *)local_78;
                    v77 = *(uint128_t *)a4;
                    v78 = v_fsub32x4(*(uint128_t *)v61, v77);
                    v79 = v_fsub32x4(*(uint128_t *)v62, v77);
                    v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                    v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))) {
                        *(v256_u *)local_78 = *(v256_u *)v58;
                        *(v256_u *)v58 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v76 = v58;
                    } else {
                        v76 = v58;
                    }
                }
            } else {
                v84 = *(uint128_t *)a4;
                v85 = a1 + 16;
                v86 = (uint64_t)(v59 + 1) >> 3;
                v87 = v86 << 5;
                v88 = a1 + v87;
                v89 = v88 + 16;
                v90 = v_fsub32x4(*(uint128_t *)v85, v84);
                v91 = v_fsub32x4(*(uint128_t *)v89, v84);
                v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) > v96) {
                    *(v256_u *)local_78 = *(v256_u *)v88;
                    *(v256_u *)v88 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v84 = *(uint128_t *)a4;
                    v97 = v_fsub32x4(*(uint128_t *)v89, v84);
                    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                }
                v100 = v86 << 6;
                v101 = v100 + (uint64_t)a1;
                v102 = v_fsub32x4(*(uint128_t *)(v101 + 16), v84);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                if (v96 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)))) {
                    *(v256_u *)local_78 = *(v256_u *)v101;
                    *(v256_u *)v101 = *(v256_u *)v88;
                    *(v256_u *)v88 = *(v256_u *)local_78;
                    v84 = *(uint128_t *)a4;
                    v105 = v_fsub32x4(*(uint128_t *)v89, v84);
                    v106 = v_fsub32x4(*(uint128_t *)v85, v84);
                    v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                    v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)))) {
                        *(v256_u *)local_78 = *(v256_u *)v88;
                        *(v256_u *)v88 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v84 = *(uint128_t *)a4;
                    }
                }
                v111 = v58 + 16;
                v112 = v58 - v87;
                v113 = v112 + 16;
                v114 = v_fsub32x4(*(uint128_t *)v111, v84);
                v115 = v_fsub32x4(*(uint128_t *)v113, v84);
                v116 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) > v120) {
                    *(v256_u *)local_78 = *(v256_u *)v58;
                    *(v256_u *)v58 = *(v256_u *)v112;
                    *(v256_u *)v112 = *(v256_u *)local_78;
                    v84 = *(uint128_t *)a4;
                    v121 = v_fsub32x4(*(uint128_t *)v111, v84);
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
                }
                v124 = v87 + (uint64_t)v58;
                v125 = v_fsub32x4(*(uint128_t *)(v124 + 16), v84);
                v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                if (v120 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)))) {
                    *(v256_u *)local_78 = *(v256_u *)v124;
                    *(v256_u *)v124 = *(v256_u *)v58;
                    *(v256_u *)v58 = *(v256_u *)local_78;
                    v84 = *(uint128_t *)a4;
                    v128 = v_fsub32x4(*(uint128_t *)v111, v84);
                    v129 = v_fsub32x4(*(uint128_t *)v113, v84);
                    v130 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                    v131 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                    v132 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)))) {
                        *(v256_u *)local_78 = *(v256_u *)v58;
                        *(v256_u *)v58 = *(v256_u *)v112;
                        *(v256_u *)v112 = *(v256_u *)local_78;
                        v84 = *(uint128_t *)a4;
                    }
                }
                v134 = v57 - v100;
                v135 = v57 + (-v86 << 5);
                v136 = v135 + 16;
                v137 = v134 + 16;
                v138 = v_fsub32x4(*(uint128_t *)v136, v84);
                v139 = v_fsub32x4(*(uint128_t *)v137, v84);
                v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) > v144) {
                    *(v256_u *)local_78 = *(v256_u *)v135;
                    *(v256_u *)v135 = *(v256_u *)v134;
                    *(v256_u *)v134 = *(v256_u *)local_78;
                    v84 = *(uint128_t *)a4;
                    v145 = v_fsub32x4(*(uint128_t *)v136, v84);
                    v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)));
                }
                v148 = v_fsub32x4(*(uint128_t *)(a2 - 16), v84);
                v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                if (v144 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)))) {
                    *(v256_u *)local_78 = *(v256_u *)v57;
                    *(v256_u *)v57 = *(v256_u *)v135;
                    *(v256_u *)v135 = *(v256_u *)local_78;
                    v84 = *(uint128_t *)a4;
                    v151 = v_fsub32x4(*(uint128_t *)v136, v84);
                    v152 = v_fsub32x4(*(uint128_t *)v137, v84);
                    v153 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                    v154 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                    v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    v156 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)))) {
                        *(v256_u *)local_78 = *(v256_u *)v135;
                        *(v256_u *)v135 = *(v256_u *)v134;
                        *(v256_u *)v134 = *(v256_u *)local_78;
                        v84 = *(uint128_t *)a4;
                    }
                }
                v157 = v_fsub32x4(*(uint128_t *)v111, v84);
                v158 = v_fsub32x4(*(uint128_t *)v89, v84);
                v159 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                v160 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                v161 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v162 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))) > as_f32((uint32_t)v163)) {
                    *(v256_u *)local_78 = *(v256_u *)v58;
                    *(v256_u *)v58 = *(v256_u *)v88;
                    *(v256_u *)v88 = *(v256_u *)local_78;
                    v84 = *(uint128_t *)a4;
                    v164 = v_fsub32x4(*(uint128_t *)v111, v84);
                    v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                    v163 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                }
                v167 = v_fsub32x4(*(uint128_t *)v136, v84);
                v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v163) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7))))) {
                    v76 = v58;
                } else {
                    *(v256_u *)local_78 = *(v256_u *)v135;
                    *(v256_u *)v135 = *(v256_u *)v58;
                    *(v256_u *)v58 = *(v256_u *)local_78;
                    v170 = *(uint128_t *)a4;
                    v171 = v_fsub32x4(*(uint128_t *)v111, v170);
                    v172 = v_fsub32x4(*(uint128_t *)v89, v170);
                    v173 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                    v174 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
                    v175 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v176 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7))))) {
                        v76 = v58;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v58;
                        *(v256_u *)v58 = *(v256_u *)v88;
                        *(v256_u *)v88 = *(v256_u *)local_78;
                        v76 = v58;
                    }
                }
            }
            while ((uint64_t)v76 > (uint64_t)a1) {
                v177 = *(uint128_t *)a4;
                v178 = v_fsub32x4(*(uint128_t *)(v76 - 16), v177);
                v179 = v_fsub32x4(*(uint128_t *)(v76 + 16), v177);
                v180 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                v181 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                v182 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                v183 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7))))) break;
                v76 = v76 - 32;
            }
            v184 = v58 + 32;
            while ((uint64_t)v184 < (uint64_t)a2) {
                v185 = *(uint128_t *)a4;
                v186 = v_fsub32x4(*(uint128_t *)(v184 + 16), v185);
                v187 = v_fsub32x4(*(uint128_t *)(v76 + 16), v185);
                v188 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v189 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))))) break;
                v184 = v184 + 32;
            }
            v192 = v184;
            v193 = v76;
            for (;;) {
                if ((uint64_t)v184 < (uint64_t)a2) {
                    v194 = *(uint128_t *)a4;
                    v195 = v_fsub32x4(*(uint128_t *)(v76 + 16), v194);
                    v196 = v_fsub32x4(*(uint128_t *)(v184 + 16), v194);
                    v197 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
                    v198 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                    v199 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                    v200 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    v201 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)));
                    v202 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)));
                    if (!(v201 > v202)) {
                        if (v202 > v201) goto L_b47;
                        if (v184 != v192) {
                            *(v256_u *)local_78 = *(v256_u *)v192;
                            *(v256_u *)v192 = *(v256_u *)v184;
                            *(v256_u *)v184 = *(v256_u *)local_78;
                        }
                        v192 = v192 + 32;
                    }
                    v184 = v184 + 32;
                    continue;
                }
            L_b47:
                if ((uint64_t)v193 <= (uint64_t)a1) {
                    v203 = v193;
                } else {
                    do {
                        v204 = *(uint128_t *)a4;
                        v203 = v193 - 32;
                        v205 = v_fsub32x4(*(uint128_t *)(v193 - 16), v204);
                        v206 = v_fsub32x4(*(uint128_t *)(v76 + 16), v204);
                        v207 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                        v208 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                        v209 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                        v210 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                        v211 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7)));
                        v212 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7)));
                        if (!(v211 > v212)) {
                            if (v212 > v211) {
                                v203 = v193;
                                goto L_b54;
                            }
                            v213 = v76 - 32;
                            if (v193 == v76) {
                                v76 = v213;
                            } else {
                                *(v256_u *)local_78 = *(v256_u *)v213;
                                *(v256_u *)v213 = *(v256_u *)v203;
                                *(v256_u *)v203 = *(v256_u *)local_78;
                                v76 = v213;
                            }
                        }
                        v193 = v203;
                    } while ((uint64_t)v193 > (uint64_t)a1);
                }
            L_b54:
                if (v184 == a2 && v203 == a1) break;
                if (v203 == a1) {
                    if (v192 != v184) {
                        *(v256_u *)local_78 = *(v256_u *)v76;
                        *(v256_u *)v76 = *(v256_u *)v192;
                        *(v256_u *)v192 = *(v256_u *)local_78;
                    }
                    *(v256_u *)local_78 = *(v256_u *)v76;
                    *(v256_u *)v76 = *(v256_u *)v184;
                    *(v256_u *)v184 = *(v256_u *)local_78;
                    v184 = v184 + 32;
                    v76 = v76 + 32;
                    v192 = v192 + 32;
                    v193 = v203;
                } else {
                    v193 = v203 - 32;
                    if (v184 == a2) {
                        v214 = v76 - 32;
                        if (v203 != v76) {
                            *(v256_u *)local_78 = *(v256_u *)v193;
                            *(v256_u *)v193 = *(v256_u *)v214;
                            *(v256_u *)v214 = *(v256_u *)local_78;
                        }
                        *(v256_u *)local_78 = *(v256_u *)v214;
                        v192 = v192 - 32;
                        *(v256_u *)v214 = *(v256_u *)v192;
                        *(v256_u *)v192 = *(v256_u *)local_78;
                        v76 = v214;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v184;
                        *(v256_u *)v184 = *(v256_u *)v193;
                        *(v256_u *)v193 = *(v256_u *)local_78;
                        v184 = v184 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v76 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v192)) {
                sub_14553f430(a1, v76, a3, a4);
                v2 = a2;
                a1 = v192;
            } else {
                sub_14553f430(v192, a2, a3, a4);
                v2 = v76;
                a2 = v76;
                v192 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 1025) {
                a1 = v192;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v215 = a1 + 32;
    if (v215 == a2) {
        return;
    }
    v216 = a1 + 16;
    v217 = a1;
    do {
        *(uint128_t *)local_78 = *(uint128_t *)v215;
        v218 = *(uint128_t *)(v217 + 48);
        v219 = *(uint128_t *)a4;
        v220 = v_fsub32x4(v218, v219);
        v221 = v_fsub32x4(*(uint128_t *)v216, v219);
        v222 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
        v223 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
        v224 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
        v225 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
        v226 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7))) > v226) {
            sub_140301860(a1, v215, v217 + 64);
            *(uint128_t *)a1 = *(uint128_t *)local_78;
            v227 = v216;
        } else {
            v228 = v_fsub32x4(*(uint128_t *)(v215 - 16), v219);
            v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
            v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7))) > v226)) {
                v231 = v215;
            } else {
                v232 = v215;
                do {
                    v231 = v232 - 32;
                    *(v256_u *)v232 = *(v256_u *)v231;
                    v233 = *(uint128_t *)a4;
                    v234 = v_fsub32x4(v218, v233);
                    v235 = v_fsub32x4(*(uint128_t *)(v232 - 48), v233);
                    v236 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
                    v237 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                    v238 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                    v239 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                    v232 = v231;
                } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))));
            }
            *(uint128_t *)v231 = *(uint128_t *)local_78;
            v227 = v231 + 16;
        }
        *(uint128_t *)v227 = v218;
        v240 = v215 + 32;
        v217 = v215;
        v215 = v240;
    } while (v215 != a2);
    return;
}
