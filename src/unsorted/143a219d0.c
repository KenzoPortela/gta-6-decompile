#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a219d0.h"
#include "unsorted/140995080.h"
#include "unsorted/145744e50.h"

void sub_143a219d0(struct s_143a219d0_0 *a1, struct s_143a219d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v11, v12, v13, v14, v15, v28, v30, v35, v43, v51, v52, v53, v54, v58, v60,
        v62, v63, v65, v67, v68, v70, v72, v74, v76, v77, v78, v81, v85, v87, v89, v91, v93, v96, v99,
        v101, v103, v104, v105, v107, v109, v115, v116, v117, v120, v122, v125, v127, v129, v133, v137,
        v140, v145, v147, v149, v151;
    struct s_143a219d0_1 *v2, *v25, *v50, *v57, *v111, *v114, *v119, *v123, *v131;
    int64_t v3, v20, v29, v31, v32, v33, v34, v36, v44;
    void *v6, *v7, *v9, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v27, *v37, *v38, *v39, *v40,
        *v41, *v42, *v45, *v46, *v47, *v48, *v49, *v56, *v64, *v66, *v71, *v79, *v80, *v83, *v84, *v90,
        *v92, *v94, *v95, *v98, *v121, *v124, *v132, *v135, *v136, *v139, *v142;
    uint128_t v10, v26, v55, v59, v61, v69, v73, v75, v82, v86, v88, v97, v100, v102, v106, v108, v110,
        v118, v126, v128, v130, v134, v138, v141;
    struct s_143a219d0_0 *v112, *v113, *v143, *v144, *v150, *v152;
    int32_t v146;
    uint32_t v148;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_48;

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
                    v10 = *(uint128_u *)v9;
                    v11 = *(uint64_u *)(v9 + 16);
                    if (v3 > (int64_t)v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            v16 = (void *)a1 + v15 * 24;
                            v17 = (void *)a1 + v12 * 24;
                            if (*(int32_u *)(v16 + 16) + *(uint64_u *)v16 >= *(int32_u *)(v17 + 16) + *(uint64_u *)v17) {
                                v12 = v15;
                            }
                            v18 = (void *)a1 + v12 * 24;
                            v19 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v19 + 16) = *(uint64_u *)(v18 + 16);
                            *(uint128_u *)v19 = *(uint128_u *)v18;
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)(mulhi_u64(v1, 0xaaaaaaaaaaaaaaab) >> 4) & 1) == 0 && v12 == v5) {
                        *(uint64_u *)(v7 + 16) = *(uint64_u *)(v6 + 16);
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if ((int64_t)v12 >= v3) {
                        for (;;) {
                            v20 = (int64_t)(v12 - 1) >> 1;
                            v21 = (void *)a1 + v20 * 24;
                            v22 = v21 + 16;
                            if (*(int32_u *)v22 + *(uint64_u *)v21 >= (uint64_t)v10 + (int32_t)v11) break;
                            v23 = (void *)a1 + v12 * 24;
                            *(uint64_u *)(v23 + 16) = *(uint64_u *)v22;
                            *(uint128_u *)v23 = *(uint128_u *)v21;
                            if (v20 < v3) {
                                v12 = v20;
                                break;
                            }
                            v12 = v20;
                        }
                    }
                    v24 = (void *)a1 + v12 * 24;
                    *(uint128_u *)v24 = v10;
                    *(uint64_u *)(v24 + 16) = v11;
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
                    v25 = (void *)a2 - 24;
                    v26 = *(uint128_u *)v25;
                    v27 = (void *)a2 - 8;
                    v28 = *(uint64_u *)v27;
                    *(uint128_u *)v25 = *(uint128_u *)a1;
                    *(uint64_u *)v27 = a1->f0x10_64;
                    v29 = (uint64_t)v25 - (uint64_t)a1;
                    v30 = (v29 >> 3) * -6148914691236517205;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = 0;
                        do {
                            v35 = v34 << 1;
                            v36 = v35 + 2;
                            v33 = v35 + 1;
                            v37 = (void *)a1 + v36 * 24;
                            v38 = (void *)a1 + v33 * 24;
                            if (*(int32_u *)(v37 + 16) + *(uint64_u *)v37 >= *(int32_u *)(v38 + 16) + *(uint64_u *)v38) {
                                v33 = v36;
                            }
                            v39 = (void *)a1 + v33 * 24;
                            v40 = (void *)a1 + v34 * 24;
                            *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                            *(uint128_u *)v40 = *(uint128_u *)v39;
                            v34 = v33;
                        } while (v34 < v32);
                    }
                    if (((uint8_t)v30 & 1) == 0 && v33 == v32) {
                        v41 = (void *)a1 + v31 * 24;
                        v42 = (void *)a1 + v32 * 24;
                        *(uint64_u *)(v42 + 16) = *(uint64_u *)(v41 + 16);
                        *(uint128_u *)v42 = *(uint128_u *)v41;
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b109;
                    for (;;) {
                        v43 = v33 - 1;
                        v44 = v43 >> 1;
                        v45 = (void *)a1 + ((v44 + (v43 & 0xfffffffffffffffe)) << 3);
                        v46 = v45 + 16;
                        if (*(int32_u *)v46 + *(uint64_u *)v45 >= (uint64_t)v26 + (int32_t)v28) break;
                        v47 = (void *)a1 + v33 * 24;
                        *(uint64_u *)(v47 + 16) = *(uint64_u *)v46;
                        *(uint128_u *)v47 = *(uint128_u *)v45;
                        if (v43 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v44;
                    }
                continue_b109:
                    v48 = (void *)a1 + v33 * 24;
                    *(uint128_u *)v48 = v26;
                    *(uint64_u *)(v48 + 16) = v28;
                    if (v29 <= 24) {
                        return;
                    }
                    a2 = v25;
                }
            }
            v49 = (void *)a2 - 24;
            v50 = (void *)a1 + v3 * 24;
            v51 = (uint64_t)v49 - (uint64_t)a1;
            if ((int64_t)v51 < 961) {
                v52 = v50->f0x0_64;
                v53 = (int32_t)v50->f0x10_32;
                if (v52 + v53 < (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                    v54 = v50->f0x10_64;
                    local_58 = v54;
                    v55 = *(uint128_u *)v50;
                    local_68 = v55;
                    v50->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v50 = *(uint128_u *)a1;
                    a1->f0x10_64 = v54;
                    *(uint128_u *)a1 = v55;
                    v53 = (int32_t)v50->f0x10_32;
                    v52 = v50->f0x0_64;
                }
                v56 = (void *)a2 - 8;
                if (*(int32_u *)v56 + *(uint64_u *)v49 >= v53 + v52) {
                    v57 = v50;
                } else {
                    v58 = *(uint64_u *)v56;
                    local_58 = v58;
                    v59 = *(uint128_u *)v49;
                    local_68 = v59;
                    *(uint64_u *)v56 = v50->f0x10_64;
                    *(uint128_u *)v49 = *(uint128_u *)v50;
                    v50->f0x10_64 = v58;
                    *(uint128_u *)v50 = v59;
                    if ((int32_t)v50->f0x10_32 + v50->f0x0_64 >= (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                        v57 = v50;
                    } else {
                        v60 = v50->f0x10_64;
                        local_58 = v60;
                        v61 = *(uint128_u *)v50;
                        local_68 = v61;
                        v50->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v50 = *(uint128_u *)a1;
                        a1->f0x10_64 = v60;
                        *(uint128_u *)a1 = v61;
                        v57 = v50;
                    }
                }
            } else {
                local_48 = (uint64_t)v2;
                v62 = ((v51 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v63 = v62 * 24;
                v64 = (void *)a1 + v63;
                v65 = *(uint64_u *)v64;
                v66 = v64 + 16;
                v67 = *(int32_u *)v66;
                if (v65 + v67 < (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                    v68 = *(uint64_u *)v66;
                    local_58 = v68;
                    v69 = *(uint128_u *)v64;
                    local_68 = v69;
                    *(uint64_u *)v66 = a1->f0x10_64;
                    *(uint128_u *)v64 = *(uint128_u *)a1;
                    a1->f0x10_64 = v68;
                    *(uint128_u *)a1 = v69;
                    v67 = *(int32_u *)v66;
                    v65 = *(uint64_u *)v64;
                }
                v70 = v62 * 48 + (uint64_t)a1;
                v71 = (void *)(v70 + 16);
                if (*(int32_u *)v71 + *(uint64_u *)v70 < v67 + v65) {
                    v72 = *(uint64_u *)v71;
                    local_58 = v72;
                    v73 = *(uint128_u *)v70;
                    local_68 = v73;
                    *(uint64_u *)v71 = *(uint64_u *)v66;
                    *(uint128_u *)v70 = *(uint128_u *)v64;
                    *(uint64_u *)v66 = v72;
                    *(uint128_u *)v64 = v73;
                    if (*(int32_u *)v66 + *(uint64_u *)v64 < (int32_t)a1->f0x10_32 + a1->f0x0_64) {
                        v74 = *(uint64_u *)v66;
                        local_58 = v74;
                        v75 = *(uint128_u *)v64;
                        local_68 = v75;
                        *(uint64_u *)v66 = a1->f0x10_64;
                        *(uint128_u *)v64 = *(uint128_u *)a1;
                        a1->f0x10_64 = v74;
                        *(uint128_u *)a1 = v75;
                    }
                }
                v76 = v50->f0x0_64;
                v77 = (int32_t)v50->f0x10_32;
                v78 = ((-v62 << 1) - v62) << 3;
                v79 = (void *)v50 + v78;
                v80 = v79 + 16;
                if (v76 + v77 < *(int32_u *)v80 + *(uint64_u *)v79) {
                    v81 = v50->f0x10_64;
                    local_58 = v81;
                    v82 = *(uint128_u *)v50;
                    local_68 = v82;
                    v50->f0x10_64 = *(uint64_u *)v80;
                    *(uint128_u *)v50 = *(uint128_u *)v79;
                    *(uint64_u *)v80 = v81;
                    *(uint128_u *)v79 = v82;
                    v77 = (int32_t)v50->f0x10_32;
                    v76 = v50->f0x0_64;
                }
                v83 = (void *)v50 + v63;
                v84 = v83 + 16;
                if (*(int32_u *)v84 + *(uint64_u *)v83 < v77 + v76) {
                    v85 = *(uint64_u *)v84;
                    local_58 = v85;
                    v86 = *(uint128_u *)v83;
                    local_68 = v86;
                    *(uint64_u *)v84 = v50->f0x10_64;
                    *(uint128_u *)v83 = *(uint128_u *)v50;
                    v50->f0x10_64 = v85;
                    *(uint128_u *)v50 = v86;
                    if ((int32_t)v50->f0x10_32 + v50->f0x0_64 < *(int32_u *)v80 + *(uint64_u *)v79) {
                        v87 = v50->f0x10_64;
                        local_58 = v87;
                        v88 = *(uint128_u *)v50;
                        local_68 = v88;
                        v50->f0x10_64 = *(uint64_u *)v80;
                        *(uint128_u *)v50 = *(uint128_u *)v79;
                        *(uint64_u *)v80 = v87;
                        *(uint128_u *)v79 = v88;
                    }
                }
                v89 = v62 << 1;
                v90 = v49 + v78;
                v91 = *(uint64_u *)v90;
                v92 = v90 + 16;
                v93 = *(int32_u *)v92;
                v94 = v49 + (((-v89 << 1) - v89) << 3);
                v95 = v94 + 16;
                if (v91 + v93 < *(int32_u *)v95 + *(uint64_u *)v94) {
                    v96 = *(uint64_u *)v92;
                    local_58 = v96;
                    v97 = *(uint128_u *)v90;
                    local_68 = v97;
                    *(uint64_u *)v92 = *(uint64_u *)v95;
                    *(uint128_u *)v90 = *(uint128_u *)v94;
                    *(uint64_u *)v95 = v96;
                    *(uint128_u *)v94 = v97;
                    v93 = *(int32_u *)v92;
                    v91 = *(uint64_u *)v90;
                }
                v98 = (void *)a2 - 8;
                if (*(int32_u *)v98 + *(uint64_u *)v49 < v93 + v91) {
                    v99 = *(uint64_u *)v98;
                    local_58 = v99;
                    v100 = *(uint128_u *)v49;
                    local_68 = v100;
                    *(uint64_u *)v98 = *(uint64_u *)v92;
                    *(uint128_u *)v49 = *(uint128_u *)v90;
                    *(uint64_u *)v92 = v99;
                    *(uint128_u *)v90 = v100;
                    if (*(int32_u *)v92 + *(uint64_u *)v90 < *(int32_u *)v95 + *(uint64_u *)v94) {
                        v101 = *(uint64_u *)v92;
                        local_58 = v101;
                        v102 = *(uint128_u *)v90;
                        local_68 = v102;
                        *(uint64_u *)v92 = *(uint64_u *)v95;
                        *(uint128_u *)v90 = *(uint128_u *)v94;
                        *(uint64_u *)v95 = v101;
                        *(uint128_u *)v94 = v102;
                    }
                }
                v103 = v50->f0x0_64;
                v104 = (int32_t)v50->f0x10_32;
                if (v103 + v104 < *(int32_u *)v66 + *(uint64_u *)v64) {
                    v105 = v50->f0x10_64;
                    local_58 = v105;
                    v106 = *(uint128_u *)v50;
                    local_68 = v106;
                    v50->f0x10_64 = *(uint64_u *)v66;
                    *(uint128_u *)v50 = *(uint128_u *)v64;
                    *(uint64_u *)v66 = v105;
                    *(uint128_u *)v64 = v106;
                    v104 = (int32_t)v50->f0x10_32;
                    v103 = v50->f0x0_64;
                }
                if (*(int32_u *)v92 + *(uint64_u *)v90 >= v104 + v103) {
                    v57 = v50;
                } else {
                    v107 = *(uint64_u *)v92;
                    local_58 = v107;
                    v108 = *(uint128_u *)v90;
                    local_68 = v108;
                    *(uint64_u *)v92 = v50->f0x10_64;
                    *(uint128_u *)v90 = *(uint128_u *)v50;
                    v50->f0x10_64 = v107;
                    *(uint128_u *)v50 = v108;
                    if ((int32_t)v50->f0x10_32 + v50->f0x0_64 >= *(int32_u *)v66 + *(uint64_u *)v64) {
                        v57 = v50;
                    } else {
                        v109 = v50->f0x10_64;
                        local_58 = v109;
                        v110 = *(uint128_u *)v50;
                        local_68 = v110;
                        v50->f0x10_64 = *(uint64_u *)v66;
                        *(uint128_u *)v50 = *(uint128_u *)v64;
                        *(uint64_u *)v66 = v109;
                        *(uint128_u *)v64 = v110;
                        v57 = v50;
                    }
                }
            }
            while ((uint64_t)v57 > (uint64_t)a1) {
                v111 = (void *)v57 - 24;
                if ((int32_t)v57->f0x10_32 + v57->f0x0_64 != *(int32_u *)((void *)v57 - 8) + v111->f0x0_64) break;
                v57 = v111;
            }
            v112 = (void *)v50 + 24;
            while ((uint64_t)v112 < (uint64_t)a2) {
                if ((int32_t)v57->f0x10_32 + v57->f0x0_64 != (int32_t)v112->f0x10_32 + v112->f0x0_64) break;
                v112 = (void *)v112 + 24;
            }
            v113 = v112;
            v114 = v57;
            for (;;) {
                if ((uint64_t)v112 < (uint64_t)a2) {
                    v115 = (int32_t)v57->f0x10_32 + v57->f0x0_64;
                    v116 = (int32_t)v112->f0x10_32 + v112->f0x0_64;
                    if (v115 >= v116) {
                        if (v115 > v116) goto L_b42;
                        if (v112 != v113) {
                            v117 = v113->f0x10_64;
                            local_58 = v117;
                            v118 = *(uint128_u *)v113;
                            local_68 = v118;
                            v113->f0x10_64 = v112->f0x10_64;
                            *(uint128_u *)v113 = *(uint128_u *)v112;
                            v112->f0x10_64 = v117;
                            *(uint128_u *)v112 = v118;
                        }
                        v113 = (void *)v113 + 24;
                    }
                    v112 = (void *)v112 + 24;
                    continue;
                }
            L_b42:
                if ((uint64_t)v114 <= (uint64_t)a1) {
                    v119 = v114;
                } else {
                    do {
                        v120 = (int32_t)v57->f0x10_32 + v57->f0x0_64;
                        v119 = (void *)v114 - 24;
                        v121 = (void *)v114 - 8;
                        v122 = *(int32_u *)v121 + v119->f0x0_64;
                        if (v122 >= v120) {
                            if (v122 > v120) {
                                v119 = v114;
                                goto L_b52;
                            }
                            v123 = (void *)v57 - 24;
                            if (v114 == v57) {
                                v57 = v123;
                            } else {
                                v124 = (void *)v57 - 8;
                                v125 = *(uint64_u *)v124;
                                local_58 = v125;
                                v126 = *(uint128_u *)v123;
                                local_68 = v126;
                                *(uint64_u *)v124 = *(uint64_u *)v121;
                                *(uint128_u *)v123 = *(uint128_u *)v119;
                                *(uint64_u *)v121 = v125;
                                *(uint128_u *)v119 = v126;
                                v57 = v123;
                            }
                        }
                        v114 = v119;
                    } while ((uint64_t)v114 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v112 == a2 && (void *)v119 == a1) break;
                if ((void *)v119 == a1) {
                    if (v113 != v112) {
                        v127 = v57->f0x10_64;
                        v128 = *(uint128_u *)v57;
                        v57->f0x10_64 = v113->f0x10_64;
                        *(uint128_u *)v57 = *(uint128_u *)v113;
                        v113->f0x10_64 = v127;
                        *(uint128_u *)v113 = v128;
                    }
                    v129 = v57->f0x10_64;
                    local_58 = v129;
                    v130 = *(uint128_u *)v57;
                    local_68 = v130;
                    v57->f0x10_64 = v112->f0x10_64;
                    *(uint128_u *)v57 = *(uint128_u *)v112;
                    v112->f0x10_64 = v129;
                    *(uint128_u *)v112 = v130;
                    v112 = (void *)v112 + 24;
                    v57 = (void *)v57 + 24;
                    v113 = (void *)v113 + 24;
                    v114 = v119;
                } else {
                    v114 = (void *)v119 - 24;
                    if ((void *)v112 == a2) {
                        v131 = (void *)v57 - 24;
                        if (v119 != v57) {
                            v132 = (void *)v119 - 8;
                            v133 = *(uint64_u *)v132;
                            v134 = *(uint128_u *)v114;
                            v135 = (void *)v57 - 8;
                            *(uint64_u *)v132 = *(uint64_u *)v135;
                            *(uint128_u *)v114 = *(uint128_u *)v131;
                            *(uint64_u *)v135 = v133;
                            *(uint128_u *)v131 = v134;
                        }
                        v136 = (void *)v57 - 8;
                        v137 = *(uint64_u *)v136;
                        local_58 = v137;
                        v138 = *(uint128_u *)v131;
                        local_68 = v138;
                        v139 = (void *)v113 - 8;
                        *(uint64_u *)v136 = *(uint64_u *)v139;
                        v113 = (void *)v113 - 24;
                        *(uint128_u *)v131 = *(uint128_u *)v113;
                        *(uint64_u *)v139 = v137;
                        *(uint128_u *)v113 = v138;
                        v57 = v131;
                    } else {
                        v140 = v112->f0x10_64;
                        local_58 = v140;
                        v141 = *(uint128_u *)v112;
                        local_68 = v141;
                        v142 = (void *)v119 - 8;
                        v112->f0x10_64 = *(uint64_u *)v142;
                        *(uint128_u *)v112 = *(uint128_u *)v114;
                        *(uint64_u *)v142 = v140;
                        *(uint128_u *)v114 = v141;
                        v112 = (void *)v112 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v57 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v113)) {
                sub_143a219d0(v113, a2, a3);
                v2 = v57;
                a2 = v57;
                v113 = a1;
            } else {
                sub_143a219d0(a1, v57, a3);
                v2 = a2;
                a1 = v113;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v113;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v143 = a1;
    v144 = (void *)a1 + 24;
    for (;;) {
        v145 = v143->f0x18_64;
        v146 = v143->f0x28_32;
        v147 = v143->f0x20_64;
        v148 = v143->f0x2c_32;
        v149 = v145 + v146;
        if (v149 < (int32_t)a1->f0x10_32 + a1->f0x0_64) {
            sub_145744e50(a1, v144, (void *)v143 + 48);
            a1->f0x0_64 = v145;
            a1->f0x8_64 = v147;
            v150 = a1;
        } else {
            v151 = *(int32_u *)((void *)v144 - 8) + *(uint64_u *)((void *)v144 - 24);
            v150 = v144;
            while (v149 < v151) {
                v150->f0x10_64 = *(uint64_u *)((void *)v150 - 8);
                v152 = (void *)v150 - 24;
                *(uint128_u *)v150 = *(uint128_u *)v152;
                v151 = *(int32_u *)((void *)v150 - 32) + *(uint64_u *)((void *)v150 - 48);
                v150 = v152;
            }
            v150->f0x0_64 = v145;
            v150->f0x8_64 = v147;
        }
        v150->f0x10_32 = v146;
        v150->f0x14_32 = v148;
        if ((void *)&v144->f0x18_64 != a2) {
            v143 = v144;
            v144 = (void *)v144 + 24;
        } else {
            break;
        }
    }
    return;
}
