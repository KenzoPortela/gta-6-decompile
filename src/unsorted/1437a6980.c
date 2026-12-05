#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a6980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141226960.h"
#include "unsorted/141e37bd0.h"
#include "unsorted/141e38b30.h"
#include "unsorted/144d9a260.h"

void sub_1437a6980(struct s_1437a6980_0 *a1, struct s_1437a6980_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v6, v9, v10, v11, v12, v13, v14, v23, v35, v46, v51, v54, v56, v57, v60, v65, v68,
        v70, v71, v75, v89, v92, v94, v95, v107, v110, v112, v113, v117, v124, v127, v129, v130, v131,
        v132, v142, v145, v147, v157, v160, v162, v169, v178, v181, v183, v194, v197, v199, v208, v211,
        v213, v221, v224, v226;
    struct s_1437a6980_0 *v2, *v5, *v8, *v15, *v16, *v17, *v25, *v28, *v102, *v148, *v164;
    struct s_1437a7a90_1 *v3, *v7;
    uint32_t v18, v19, v20, v21, v24, v26, v27, v29, v31, v37, v42, v43, v44, v47, v58, v61, v72, v73,
        v76, v78, v82, v96, v98, v114, v115, v118, v165, v166, v167, v170, v171, v173, v185, v188, v189,
        v216;
    uint8_t v22, v33, v45, v59, v80, v100, v116, v168, v190, v217;
    void *v30, *v32, *v34, *v36, *v38, *v39, *v40, *v41, *v53, *v55, *v67, *v69, *v74, *v77, *v79, *v81,
        *v83, *v84, *v85, *v91, *v93, *v97, *v99, *v101, *v103, *v109, *v111, *v119, *v120, *v126, *v128,
        *v135, *v136, *v137, *v138, *v144, *v146, *v149, *v150, *v151, *v152, *v159, *v161, *v174, *v180,
        *v182, *v184, *v187, *v196, *v198, *v200, *v201, *v203, *v204, *v210, *v212, *v214, *v215, *v223,
        *v225;
    uint16_t v48, v52, v62, v66, v86, v90, v104, v108, v121, v125, v139, v143, v154, v158, v175, v179,
        v191, v195, v205, v209, v218, v222;
    struct s_1437a6980_34 *v49, *v50, *v63, *v64, *v219, *v220;
    struct s_1437a6980_36 *v87, *v88, *v105, *v106, *v122, *v123;
    int64_t v133, v134, v153;
    struct s_1437a6980_37 *v140, *v141;
    struct s_1437a6980_38 *v155, *v156;
    struct s_1437a6980_32 *v163, *v172, *v186, *v202;
    struct s_1437a6980_35 *v176, *v177, *v192, *v193;
    struct s_1437a6980_33 *v206, *v207;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[36];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1319) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 40;
                local_b8 = (uint64_t)a1;
                local_a8 = (uint64_t)a2;
                *(uint64_u *)local_98 = a3;
                local_88 = (uint64_t)v2;
                v4 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -3689348814741910323) >> 1) * 40;
                v5 = (void *)a1 + v4;
                v6 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v6 < 1601) {
                    v7 = v3;
                    v8 = a1;
                } else {
                    v9 = (v6 >> 3) * 0xcccccccccccccccd + 1;
                    v10 = v9 >> 3;
                    v11 = (v9 & 0xfffffffffffffff8) * 5;
                    v12 = v10 << 1;
                    a1 = (struct s_1437a6980_0 *)(local_b8 + v11);
                    sub_1437a7a90(local_b8, a1, v10 * 80 + local_b8);
                    v13 = -v10;
                    v14 = (v13 << 3) + (v13 << 5);
                    a2 = (struct s_1437a6980_0 *)local_a8;
                    sub_1437a7a90((void *)v5 + v14, v5, (void *)v5 + v11);
                    v7 = (void *)v3 + v14;
                    v8 = (struct s_1437a6980_0 *)local_b8;
                    sub_1437a7a90((void *)v3 + (((-v12 << 2) - v12) << 3), v7, v3);
                }
                sub_1437a7a90(a1, v5, v7);
                while ((uint64_t)v5 > (uint64_t)v8) {
                    v15 = (void *)v5 - 40;
                    if (v5->f0x0_32 != v15->f0x0_32) break;
                    v5 = v15;
                }
                v16 = (void *)v8 + v4 + 40;
                while ((uint64_t)v16 < (uint64_t)a2) {
                    if (v5->f0x0_32 != v16->f0x0_32) break;
                    v16 = (void *)v16 + 40;
                }
                a1 = v16;
                v17 = v5;
                for (;;) {
                    if ((uint64_t)v16 < (uint64_t)a2) {
                        v18 = v5->f0x0_32;
                        v19 = v16->f0x0_32;
                        if (v18 >= v19) {
                            if (v18 > v19) goto L_1437a6f78;
                            if (v16 != a1) {
                                v20 = a1->f0x0_32;
                                v21 = a1->f0x8_32;
                                v22 = a1->f0x10_8;
                                v23 = a1->f0x18_64;
                                a1->f0x18_64 = 0;
                                a1->f0x10_8 = 1;
                                v24 = a1->f0x20_32;
                                a1->f0x20_32 = 0;
                                a1->f0x0_32 = v16->f0x0_32;
                                a1->f0x8_32 = v16->f0x8_32;
                                a1->f0x10_8 = v16->f0x10_8;
                                a1->f0x18_64 = v16->f0x18_64;
                                a1->f0x20_32 = v16->f0x20_32;
                                v16->f0x0_32 = v20;
                                v16->f0x8_32 = v21;
                                v16->f0x10_8 = v22;
                                v16->f0x18_64 = v23;
                                v16->f0x20_32 = v24;
                            }
                            a1 = (void *)a1 + 40;
                        }
                        v16 = (void *)v16 + 40;
                        continue;
                    }
                L_1437a6f78:
                    if ((uint64_t)v17 <= (uint64_t)v8) {
                        v25 = v17;
                        v2 = v5;
                    } else {
                        do {
                            v25 = (void *)v17 - 40;
                            v26 = v25->f0x0_32;
                            v27 = v5->f0x0_32;
                            if (v26 >= v27) {
                                if (v26 > v27) {
                                    v25 = v17;
                                    v2 = v5;
                                    goto L_b107;
                                }
                                v28 = (void *)v5 - 40;
                                if (v17 == v5) {
                                    v5 = v28;
                                } else {
                                    v29 = v28->f0x0_32;
                                    v30 = (void *)v5 - 32;
                                    v31 = *(uint32_u *)v30;
                                    v32 = (void *)v5 - 24;
                                    v33 = *(uint8_t *)v32;
                                    v34 = (void *)v5 - 16;
                                    v35 = *(uint64_u *)v34;
                                    *(uint64_u *)v34 = 0;
                                    *(uint8_t *)v32 = 1;
                                    v36 = (void *)v5 - 8;
                                    v37 = *(uint32_u *)v36;
                                    *(uint32_u *)v36 = 0;
                                    v28->f0x0_32 = v25->f0x0_32;
                                    v38 = (void *)v17 - 32;
                                    *(uint32_u *)v30 = *(uint32_u *)v38;
                                    v39 = (void *)v17 - 24;
                                    *(uint8_t *)v32 = *(uint8_t *)v39;
                                    v40 = (void *)v17 - 16;
                                    *(uint64_u *)v34 = *(uint64_u *)v40;
                                    v41 = (void *)v17 - 8;
                                    *(uint32_u *)v36 = *(uint32_u *)v41;
                                    v25->f0x0_32 = v29;
                                    *(uint32_u *)v38 = v31;
                                    *(uint8_t *)v39 = v33;
                                    *(uint64_u *)v40 = v35;
                                    *(uint32_u *)v41 = v37;
                                    v5 = v28;
                                }
                            }
                            v17 = v25;
                        } while ((uint64_t)v17 > (uint64_t)v8);
                        v2 = v5;
                    }
                L_b107:
                    if (v16 == a2 && v25 == v8) break;
                    if (v25 == v8) {
                        v42 = v2->f0x0_32;
                        if (a1 == v16) {
                            v43 = v42;
                        } else {
                            v44 = v2->f0x8_32;
                            v45 = v2->f0x10_8;
                            v46 = v2->f0x18_64;
                            v47 = v2->f0x20_64;
                            v2->f0x18_64 = 0;
                            v2->f0x20_32 = 0;
                            v2->f0x10_8 = 1;
                            v2->f0x0_32 = a1->f0x0_32;
                            v2->f0x8_32 = a1->f0x8_32;
                            sub_1437a79a0((void *)v2 + 16, (void *)a1 + 16);
                            a1->f0x0_32 = v42;
                            a1->f0x8_32 = v44;
                            a1->f0x10_8 = v45;
                            v48 = a1->f0x22_16;
                            if (v48 != 0) {
                                v49 = (struct s_1437a6980_34 *)a1->f0x18_64;
                                *(uint64_u *)local_c0 = v46;
                                local_b0 = (uint64_t)v49;
                                v50 = v49;
                                do {
                                    if (v50->f0x32_16 != 0) {
                                        v51 = v50->f0x28_64;
                                        if (v51 != 0) {
                                            sub_144d9c130(v51);
                                        }
                                    }
                                    v52 = v50->f0x22_16;
                                    if (v52 == 0) goto continue_b142;
                                    v53 = (void *)v50->f0x18_64;
                                    v54 = 0;
                                    do {
                                        v55 = v53 + v54;
                                        if (*(uint16_u *)(v55 + 26) == 0) goto continue_b139;
                                        v56 = *(uint64_u *)(v55 + 16);
                                        if (v56 != 0) {
                                            sub_144d9c130(v56);
                                        }
                                    continue_b139:
                                        v54 = v54 + 32;
                                    } while ((uint32_t)v52 << 5 != v54);
                                    if (v53 != NULL) {
                                        sub_144d9c130(v53);
                                    }
                                continue_b142:
                                    v50 = (void *)v50 + 240;
                                } while ((uint64_t)v50 != (uint64_t)v48 * 240 + (uint64_t)v49);
                                v57 = local_b0;
                                v46 = *(uint64_u *)local_c0;
                                if (v57 != 0) {
                                    sub_144d9c130(v57);
                                }
                            }
                            a1->f0x18_64 = v46;
                            a1->f0x20_32 = v47;
                            v43 = v2->f0x0_32;
                        }
                        v58 = v2->f0x8_32;
                        v59 = v2->f0x10_8;
                        v60 = v2->f0x18_64;
                        v61 = v2->f0x20_64;
                        v2->f0x18_64 = 0;
                        v2->f0x20_32 = 0;
                        v2->f0x10_8 = 1;
                        v2->f0x0_32 = v16->f0x0_32;
                        v2->f0x8_32 = v16->f0x8_32;
                        sub_1437a79a0((void *)v2 + 16, (void *)v16 + 16);
                        v16->f0x0_32 = v43;
                        v16->f0x8_32 = v58;
                        v16->f0x10_8 = v59;
                        v62 = v16->f0x22_16;
                        if (v62 != 0) {
                            v63 = (struct s_1437a6980_34 *)v16->f0x18_64;
                            *(uint64_u *)local_c0 = v60;
                            local_b0 = (uint64_t)v63;
                            v64 = v63;
                            do {
                                if (v64->f0x32_16 != 0) {
                                    v65 = v64->f0x28_64;
                                    if (v65 != 0) {
                                        sub_144d9c130(v65);
                                    }
                                }
                                v66 = v64->f0x22_16;
                                if (v66 == 0) goto continue_b159;
                                v67 = (void *)v64->f0x18_64;
                                v68 = 0;
                                do {
                                    v69 = v67 + v68;
                                    if (*(uint16_u *)(v69 + 26) == 0) goto continue_b156;
                                    v70 = *(uint64_u *)(v69 + 16);
                                    if (v70 != 0) {
                                        sub_144d9c130(v70);
                                    }
                                continue_b156:
                                    v68 = v68 + 32;
                                } while ((uint32_t)v66 << 5 != v68);
                                if (v67 != NULL) {
                                    sub_144d9c130(v67);
                                }
                            continue_b159:
                                v64 = (void *)v64 + 240;
                            } while ((uint64_t)v64 != (uint64_t)v62 * 240 + (uint64_t)v63);
                            v71 = local_b0;
                            v60 = *(uint64_u *)local_c0;
                            if (v71 != 0) {
                                sub_144d9c130(v71);
                            }
                        }
                        v17 = (struct s_1437a6980_0 *)local_b8;
                        a2 = (struct s_1437a6980_0 *)local_a8;
                        v16->f0x18_64 = v60;
                        v16->f0x20_32 = v61;
                        v16 = (void *)v16 + 40;
                        v5 = (void *)v2 + 40;
                        a1 = (void *)a1 + 40;
                        v8 = v17;
                    } else {
                        v17 = (void *)v25 - 40;
                        if (v16 == a2) {
                            *(ptr_u *)local_c0 = v17;
                            if (v25 == v2) {
                                v72 = *(uint64_u *)((void *)v2 - 8);
                                local_b0 = *(uint64_u *)((void *)v2 - 16);
                                v73 = v72;
                            } else {
                                v74 = (void *)v25 - 16;
                                v75 = *(uint64_u *)v74;
                                v76 = v17->f0x0_32;
                                v77 = (void *)v25 - 32;
                                v78 = *(uint32_u *)v77;
                                v79 = (void *)v25 - 24;
                                v80 = *(uint8_t *)v79;
                                v81 = (void *)v25 - 8;
                                v82 = *(uint64_u *)v81;
                                *(uint64_u *)v74 = 0;
                                *(uint32_u *)v81 = 0;
                                *(uint8_t *)v79 = 1;
                                v83 = (void *)v2 - 24;
                                local_b0 = v75;
                                v84 = (void *)v2 - 40;
                                v17->f0x0_32 = *(uint32_u *)v84;
                                v85 = (void *)v2 - 32;
                                *(uint32_u *)v77 = *(uint32_u *)v85;
                                sub_1437a79a0(v79, v83);
                                *(uint32_u *)v84 = v76;
                                *(uint32_u *)v85 = v78;
                                *(uint8_t *)v83 = v80;
                                v86 = *(uint16_u *)((void *)v2 - 6);
                                if (v86 == 0) {
                                    v73 = v82;
                                } else {
                                    v87 = *(ptr_u *)((void *)v2 - 16);
                                    local_a0 = (uint64_t)v87;
                                    v88 = v87;
                                    do {
                                        if (v88->f0x32_16 != 0) {
                                            v89 = v88->f0x28_64;
                                            if (v89 != 0) {
                                                sub_144d9c130(v89);
                                            }
                                        }
                                        v90 = v88->f0x22_16;
                                        if (v90 == 0) goto continue_b177;
                                        v91 = (void *)v88->f0x18_64;
                                        v92 = 0;
                                        do {
                                            v93 = v91 + v92;
                                            if (*(uint16_u *)(v93 + 26) == 0) goto continue_b174;
                                            v94 = *(uint64_u *)(v93 + 16);
                                            if (v94 != 0) {
                                                sub_144d9c130(v94);
                                            }
                                        continue_b174:
                                            v92 = v92 + 32;
                                        } while ((uint32_t)v90 << 5 != v92);
                                        if (v91 != NULL) {
                                            sub_144d9c130(v91);
                                        }
                                    continue_b177:
                                        v88 = (void *)v88 + 240;
                                    } while ((uint64_t)v88 != (uint64_t)v86 * 240 + (uint64_t)v87);
                                    v95 = local_a0;
                                    if (v95 != 0) {
                                        sub_144d9c130(v95);
                                    }
                                    v73 = v82;
                                    v17 = *(ptr_u *)local_c0;
                                }
                            }
                            v5 = (void *)v2 - 40;
                            v96 = v5->f0x0_32;
                            v97 = (void *)v2 - 32;
                            v98 = *(uint32_u *)v97;
                            v99 = (void *)v2 - 24;
                            v100 = *(uint8_t *)v99;
                            *(uint64_u *)((void *)v2 - 16) = 0;
                            *(uint32_u *)((void *)v2 - 8) = 0;
                            *(uint8_t *)v99 = 1;
                            v101 = (void *)a1 - 24;
                            v102 = (void *)a1 - 40;
                            v5->f0x0_32 = v102->f0x0_32;
                            v103 = (void *)a1 - 32;
                            *(uint32_u *)v97 = *(uint32_u *)v103;
                            sub_1437a79a0(v99, v101);
                            v102->f0x0_32 = v96;
                            *(uint32_u *)v103 = v98;
                            *(uint8_t *)v101 = v100;
                            v104 = *(uint16_u *)((void *)a1 - 6);
                            if (v104 != 0) {
                                v105 = *(ptr_u *)((void *)a1 - 16);
                                local_a0 = (uint64_t)v105;
                                v106 = v105;
                                do {
                                    if (v106->f0x32_16 != 0) {
                                        v107 = v106->f0x28_64;
                                        if (v107 != 0) {
                                            sub_144d9c130(v107);
                                        }
                                    }
                                    v108 = v106->f0x22_16;
                                    if (v108 == 0) goto continue_b195;
                                    v109 = (void *)v106->f0x18_64;
                                    v110 = 0;
                                    do {
                                        v111 = v109 + v110;
                                        if (*(uint16_u *)(v111 + 26) == 0) goto continue_b192;
                                        v112 = *(uint64_u *)(v111 + 16);
                                        if (v112 != 0) {
                                            sub_144d9c130(v112);
                                        }
                                    continue_b192:
                                        v110 = v110 + 32;
                                    } while ((uint32_t)v108 << 5 != v110);
                                    if (v109 != NULL) {
                                        sub_144d9c130(v109);
                                    }
                                continue_b195:
                                    v106 = (void *)v106 + 240;
                                } while ((uint64_t)v106 != (uint64_t)v104 * 240 + (uint64_t)v105);
                                v113 = local_a0;
                                v17 = *(ptr_u *)local_c0;
                                if (v113 != 0) {
                                    sub_144d9c130(v113);
                                }
                            }
                            v8 = (struct s_1437a6980_0 *)local_b8;
                            a2 = (struct s_1437a6980_0 *)local_a8;
                            *(uint64_u *)((void *)a1 - 16) = local_b0;
                            *(uint32_u *)((void *)a1 - 8) = v73;
                            a1 = v102;
                        } else {
                            local_b0 = (uint64_t)v2;
                            v114 = v16->f0x0_32;
                            v115 = v16->f0x8_32;
                            v116 = v16->f0x10_8;
                            v117 = v16->f0x18_64;
                            v118 = v16->f0x20_64;
                            v16->f0x18_64 = 0;
                            v16->f0x20_32 = 0;
                            v16->f0x10_8 = 1;
                            v119 = (void *)v25 - 24;
                            v16->f0x0_32 = v17->f0x0_32;
                            v120 = (void *)v25 - 32;
                            v16->f0x8_32 = *(uint32_u *)v120;
                            sub_1437a79a0((void *)v16 + 16, v119);
                            v17->f0x0_32 = v114;
                            *(uint32_u *)v120 = v115;
                            *(uint8_t *)v119 = v116;
                            v121 = *(uint16_u *)((void *)v25 - 6);
                            if (v121 != 0) {
                                local_a0 = v117;
                                v122 = *(ptr_u *)((void *)v25 - 16);
                                *(ptr_u *)local_c0 = v17;
                                *(ptr_u *)local_90 = v122;
                                v123 = v122;
                                do {
                                    if (v123->f0x32_16 != 0) {
                                        v124 = v123->f0x28_64;
                                        if (v124 != 0) {
                                            sub_144d9c130(v124);
                                        }
                                    }
                                    v125 = v123->f0x22_16;
                                    if (v125 == 0) goto continue_b124;
                                    v126 = (void *)v123->f0x18_64;
                                    v127 = 0;
                                    do {
                                        v128 = v126 + v127;
                                        if (*(uint16_u *)(v128 + 26) == 0) goto continue_b121;
                                        v129 = *(uint64_u *)(v128 + 16);
                                        if (v129 != 0) {
                                            sub_144d9c130(v129);
                                        }
                                    continue_b121:
                                        v127 = v127 + 32;
                                    } while ((uint32_t)v125 << 5 != v127);
                                    if (v126 != NULL) {
                                        sub_144d9c130(v126);
                                    }
                                continue_b124:
                                    v123 = (void *)v123 + 240;
                                } while ((uint64_t)v123 != (uint64_t)v121 * 240 + (uint64_t)v122);
                                v130 = *(uint64_u *)local_90;
                                v17 = *(ptr_u *)local_c0;
                                v117 = local_a0;
                                if (v130 != 0) {
                                    sub_144d9c130(v130);
                                }
                            }
                            v8 = (struct s_1437a6980_0 *)local_b8;
                            a2 = (struct s_1437a6980_0 *)local_a8;
                            v5 = (struct s_1437a6980_0 *)local_b0;
                            *(uint64_u *)((void *)v25 - 16) = v117;
                            *(uint32_u *)((void *)v25 - 8) = v118;
                            v16 = (void *)v16 + 40;
                        }
                    }
                }
                v131 = *(uint64_u *)local_98;
                a3 = (v131 >> 2) + (v131 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)v8) >= (int64_t)(local_88 - (uint64_t)a1)) {
                    sub_1437a6980(a1, a2, a3);
                    a1 = v8;
                    a2 = v2;
                } else {
                    sub_1437a6980(v8, v2, a3);
                    v2 = a2;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1320) goto L_b1;
            } while (a3 != 0);
        }
        local_b8 = (uint64_t)a1;
        local_a8 = (uint64_t)a2;
        v132 = (v1 >> 3) * 0xcccccccccccccccd;
        v133 = v132 >> 1;
        for (;;) {
            v134 = v133 - 1;
            v135 = (void *)a1 + v134 * 40;
            *(uint32_u *)local_80 = *(uint32_u *)v135;
            *(uint32_u *)&local_80[8] = *(uint32_u *)(v135 + 8);
            v136 = v135 + 16;
            *(uint8_t *)&local_80[16] = *(uint8_t *)v136;
            v137 = v135 + 24;
            *(uint64_u *)&local_80[24] = *(uint64_u *)v137;
            v138 = v135 + 32;
            *(uint32_u *)&local_80[32] = *(uint32_u *)v138;
            *(uint64_u *)v137 = 0;
            *(uint32_u *)v138 = 0;
            *(uint8_t *)v136 = 1;
            sub_1437a7880(a1, v134, v132, local_80);
            v139 = *(uint16_u *)&local_80[34];
            if (v139 == 0) goto continue_b221;
            *(uint64_u *)local_c0 = v133;
            v140 = *(ptr_u *)&local_80[24];
            v141 = v140;
            do {
                if (v141->f0x32_16 != 0) {
                    v142 = v141->f0x28_64;
                    if (v142 != 0) {
                        sub_144d9c130(v142);
                    }
                }
                v143 = v141->f0x22_16;
                if (v143 == 0) goto continue_b218;
                v144 = (void *)v141->f0x18_64;
                v145 = 0;
                do {
                    v146 = v144 + v145;
                    if (*(uint16_u *)(v146 + 26) == 0) goto continue_b215;
                    v147 = *(uint64_u *)(v146 + 16);
                    if (v147 != 0) {
                        sub_144d9c130(v147);
                    }
                continue_b215:
                    v145 = v145 + 32;
                } while ((uint32_t)v143 << 5 != v145);
                if (v144 != NULL) {
                    sub_144d9c130(v144);
                }
            continue_b218:
                v141 = (void *)v141 + 240;
            } while ((uint64_t)v141 != (uint64_t)v139 * 240 + (uint64_t)v140);
            a1 = (struct s_1437a6980_0 *)local_b8;
            a2 = (struct s_1437a6980_0 *)local_a8;
            v133 = *(uint64_u *)local_c0;
            if (v140 != NULL) {
                sub_144d9c130(v140);
            }
        continue_b221:
            if (v133 > 1) {
                v133 = v134;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
            return;
        }
        *(ptr_u *)local_c0 = (void *)a1 + 16;
        for (;;) {
            v148 = (void *)a2 - 40;
            *(uint32_u *)local_80 = v148->f0x0_32;
            v149 = (void *)a2 - 32;
            *(uint32_u *)&local_80[8] = *(uint32_u *)v149;
            v150 = (void *)a2 - 24;
            *(uint8_t *)&local_80[16] = *(uint8_t *)v150;
            v151 = (void *)a2 - 16;
            *(uint64_u *)&local_80[24] = *(uint64_u *)v151;
            v152 = (void *)a2 - 8;
            *(uint32_u *)&local_80[32] = *(uint32_u *)v152;
            *(uint64_u *)v151 = 0;
            *(uint32_u *)v152 = 0;
            *(uint8_t *)v150 = 1;
            v148->f0x0_32 = a1->f0x0_32;
            *(uint32_u *)v149 = a1->f0x8_32;
            sub_1437a79a0(v150, *(uint64_u *)local_c0);
            v153 = (uint64_t)v148 - (uint64_t)a1;
            sub_1437a7880(a1, 0, (v153 >> 3) * -3689348814741910323, local_80);
            v154 = *(uint16_u *)&local_80[34];
            if (v154 == 0) goto continue_b240;
            v155 = *(ptr_u *)&local_80[24];
            v156 = v155;
            do {
                if (v156->f0x32_16 != 0) {
                    v157 = v156->f0x28_64;
                    if (v157 != 0) {
                        sub_144d9c130(v157);
                    }
                }
                v158 = v156->f0x22_16;
                if (v158 == 0) goto continue_b237;
                v159 = (void *)v156->f0x18_64;
                v160 = 0;
                do {
                    v161 = v159 + v160;
                    if (*(uint16_u *)(v161 + 26) == 0) goto continue_b234;
                    v162 = *(uint64_u *)(v161 + 16);
                    if (v162 != 0) {
                        sub_144d9c130(v162);
                    }
                continue_b234:
                    v160 = v160 + 32;
                } while ((uint32_t)v158 << 5 != v160);
                if (v159 != NULL) {
                    sub_144d9c130(v159);
                }
            continue_b237:
                v156 = (void *)v156 + 240;
            } while ((uint64_t)v156 != (uint64_t)v154 * 240 + (uint64_t)v155);
            a1 = (struct s_1437a6980_0 *)local_b8;
            if (v155 != NULL) {
                sub_144d9c130(v155);
            }
        continue_b240:
            if (v153 <= 40) {
                return;
            }
            a2 = v148;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    local_b8 = (uint64_t)a1;
    local_a8 = (uint64_t)a2;
    local_88 = (uint64_t)&a1->f0x22_16;
    v163 = (void *)a1 + 40;
    v164 = a1;
    do {
        v165 = a1->f0x48_64;
        v166 = a1->f0x28_32;
        v167 = a1->f0x30_32;
        v168 = a1->f0x38_8;
        v169 = a1->f0x40_64;
        a1->f0x40_64 = 0;
        a1->f0x48_32 = 0;
        a1->f0x38_8 = 1;
        local_b0 = (uint64_t)v163;
        *(uint32_u *)local_98 = v167;
        *(uint8_t *)local_90 = v168;
        local_a0 = v169;
        *(uint32_u *)local_c0 = v166;
        if (v166 >= v164->f0x0_32) {
            v170 = *(uint32_u *)((void *)v163 - 40);
            if (v166 >= v170) {
                v171 = v166;
            } else {
                v172 = (struct s_1437a6980_32 *)local_b0;
                v163 = (void *)v172 - 40;
                v173 = v170;
                for (;;) {
                    v172->f0x0_32 = v173;
                    v172->f0x8_32 = *(uint32_u *)((void *)v172 - 32);
                    v174 = (void *)v172 - 24;
                    v172->f0x10_8 = *(uint8_t *)v174;
                    v175 = v172->f0x22_16;
                    if (v175 == 0) goto continue_b58;
                    v176 = (struct s_1437a6980_35 *)v172->f0x18_64;
                    v177 = v176;
                    do {
                        if (v177->f0x32_16 != 0) {
                            v178 = v177->f0x28_64;
                            if (v178 != 0) {
                                sub_144d9c130(v178);
                            }
                        }
                        v179 = v177->f0x22_16;
                        if (v179 == 0) goto continue_b55;
                        v180 = (void *)v177->f0x18_64;
                        v181 = 0;
                        do {
                            v182 = v180 + v181;
                            if (*(uint16_u *)(v182 + 26) == 0) goto continue_b52;
                            v183 = *(uint64_u *)(v182 + 16);
                            if (v183 != 0) {
                                sub_144d9c130(v183);
                            }
                        continue_b52:
                            v181 = v181 + 32;
                        } while ((uint32_t)v179 << 5 != v181);
                        if (v180 != NULL) {
                            sub_144d9c130(v180);
                        }
                    continue_b55:
                        v177 = (void *)v177 + 240;
                    } while ((uint64_t)v177 != (uint64_t)v175 * 240 + (uint64_t)v176);
                    v164 = (struct s_1437a6980_0 *)local_b8;
                    a2 = (struct s_1437a6980_0 *)local_a8;
                    if (v176 != NULL) {
                        sub_144d9c130(v176);
                    }
                continue_b58:
                    v184 = (void *)v172 - 16;
                    v185 = *(uint32_u *)local_c0;
                    v186 = (void *)v163 - 40;
                    v172->f0x18_64 = *(uint64_u *)v184;
                    v187 = (void *)v172 - 8;
                    v172->f0x20_32 = *(uint32_u *)v187;
                    *(uint64_u *)v184 = 0;
                    *(uint32_u *)v187 = 0;
                    *(uint8_t *)v174 = 1;
                    v188 = v186->f0x0_32;
                    if (v185 < v188) {
                        v172 = v163;
                        v163 = v186;
                        v173 = v188;
                    } else {
                        v171 = v185;
                        break;
                    }
                }
            }
            v189 = *(uint32_u *)local_98;
            v190 = *(uint8_t *)local_90;
            v163->f0x0_32 = v171;
            v163->f0x8_32 = v189;
            v163->f0x10_8 = v190;
            v191 = v163->f0x22_16;
            if (v191 != 0) {
                v192 = (struct s_1437a6980_35 *)v163->f0x18_64;
                v193 = v192;
                do {
                    if (v193->f0x32_16 != 0) {
                        v194 = v193->f0x28_64;
                        if (v194 != 0) {
                            sub_144d9c130(v194);
                        }
                    }
                    v195 = v193->f0x22_16;
                    if (v195 == 0) goto continue_b72;
                    v196 = (void *)v193->f0x18_64;
                    v197 = 0;
                    do {
                        v198 = v196 + v197;
                        if (*(uint16_u *)(v198 + 26) == 0) goto continue_b69;
                        v199 = *(uint64_u *)(v198 + 16);
                        if (v199 != 0) {
                            sub_144d9c130(v199);
                        }
                    continue_b69:
                        v197 = v197 + 32;
                    } while ((uint32_t)v195 << 5 != v197);
                    if (v196 != NULL) {
                        sub_144d9c130(v196);
                    }
                continue_b72:
                    v193 = (void *)v193 + 240;
                } while ((uint64_t)v193 != (uint64_t)v191 * 240 + (uint64_t)v192);
                v164 = (struct s_1437a6980_0 *)local_b8;
                a2 = (struct s_1437a6980_0 *)local_a8;
                if (v192 != NULL) {
                    sub_144d9c130(v192);
                }
            }
            a1 = (struct s_1437a6980_0 *)local_b0;
            v163->f0x18_64 = local_a0;
            v163->f0x20_16 = v165;
            v200 = (void *)v163 + 34;
        } else {
            v201 = (void *)a1 + 80;
            do {
                v202 = (void *)v163 - 40;
                v203 = v201 - 40;
                *(uint32_u *)v203 = v202->f0x0_32;
                *(uint32_u *)(v201 - 32) = *(uint32_u *)((void *)v163 - 32);
                v204 = (void *)v163 - 24;
                *(uint8_t *)(v201 - 24) = *(uint8_t *)v204;
                v205 = *(uint16_u *)(v201 - 6);
                if (v205 == 0) goto continue_b22;
                v206 = *(ptr_u *)(v201 - 16);
                v207 = v206;
                do {
                    if (v207->f0x32_16 != 0) {
                        v208 = v207->f0x28_64;
                        if (v208 != 0) {
                            sub_144d9c130(v208);
                        }
                    }
                    v209 = v207->f0x22_16;
                    if (v209 == 0) goto continue_b19;
                    v210 = (void *)v207->f0x18_64;
                    v211 = 0;
                    do {
                        v212 = v210 + v211;
                        if (*(uint16_u *)(v212 + 26) == 0) goto continue_b16;
                        v213 = *(uint64_u *)(v212 + 16);
                        if (v213 != 0) {
                            sub_144d9c130(v213);
                        }
                    continue_b16:
                        v211 = v211 + 32;
                    } while ((uint32_t)v209 << 5 != v211);
                    if (v210 != NULL) {
                        sub_144d9c130(v210);
                    }
                continue_b19:
                    v207 = (void *)v207 + 240;
                } while ((uint64_t)v207 != (uint64_t)v205 * 240 + (uint64_t)v206);
                v164 = (struct s_1437a6980_0 *)local_b8;
                if (v206 != NULL) {
                    sub_144d9c130(v206);
                }
            continue_b22:
                v214 = (void *)v163 - 16;
                *(uint64_u *)(v201 - 16) = *(uint64_u *)v214;
                v215 = (void *)v163 - 8;
                *(uint32_u *)(v201 - 8) = *(uint32_u *)v215;
                *(uint64_u *)v214 = 0;
                *(uint32_u *)v215 = 0;
                *(uint8_t *)v204 = 1;
                v163 = v202;
                v201 = v203;
            } while ((void *)v163 != v164);
            v216 = *(uint32_u *)local_98;
            v217 = *(uint8_t *)local_90;
            a1 = (struct s_1437a6980_0 *)local_b0;
            v164->f0x0_32 = *(uint32_u *)local_c0;
            v164->f0x8_32 = v216;
            v164->f0x10_8 = v217;
            v218 = v164->f0x22_16;
            if (v218 != 0) {
                v219 = (struct s_1437a6980_34 *)v164->f0x18_64;
                v220 = v219;
                do {
                    if (v220->f0x32_16 != 0) {
                        v221 = v220->f0x28_64;
                        if (v221 != 0) {
                            sub_144d9c130(v221);
                        }
                    }
                    v222 = v220->f0x22_16;
                    if (v222 == 0) goto continue_b36;
                    v223 = (void *)v220->f0x18_64;
                    v224 = 0;
                    do {
                        v225 = v223 + v224;
                        if (*(uint16_u *)(v225 + 26) == 0) goto continue_b33;
                        v226 = *(uint64_u *)(v225 + 16);
                        if (v226 != 0) {
                            sub_144d9c130(v226);
                        }
                    continue_b33:
                        v224 = v224 + 32;
                    } while ((uint32_t)v222 << 5 != v224);
                    if (v223 != NULL) {
                        sub_144d9c130(v223);
                    }
                continue_b36:
                    v220 = (void *)v220 + 240;
                } while ((uint64_t)v220 != (uint64_t)v218 * 240 + (uint64_t)v219);
                v164 = (struct s_1437a6980_0 *)local_b8;
                if (v219 != NULL) {
                    sub_144d9c130(v219);
                }
            }
            a2 = (struct s_1437a6980_0 *)local_a8;
            v164->f0x18_64 = local_a0;
            v200 = (void *)local_88;
            v164->f0x20_16 = v165;
        }
        *(uint16_u *)v200 = (uint16_t)(v165 >> 16);
        v163 = (void *)a1 + 40;
    } while ((void *)&a1->f0x28_32 != a2);
    return;
}

void sub_1437a7880(void *a1, int64_t a2, uint64_t a3, struct s_1437a7880_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15;
    uint32_t v13;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(a1 + v6 * 40) >= *(uint32_u *)(a1 + v3 * 40)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 40;
            v8 = a1 + v4 * 40;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
            sub_1437a79a0(v8 + 16, v7 + 16);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + v1 * 40;
        v10 = a1 + v2 * 40;
        *(uint32_u *)v10 = *(uint32_u *)v9;
        *(uint32_u *)(v10 + 8) = *(uint32_u *)(v9 + 8);
        sub_1437a79a0(v10 + 16, v9 + 16);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + v11 * 40;
            v13 = *(uint32_u *)v12;
            if (v13 >= a4->f0x0_32) break;
            v14 = a1 + v3 * 40;
            *(uint32_u *)v14 = v13;
            *(uint32_u *)(v14 + 8) = *(uint32_u *)(v12 + 8);
            sub_1437a79a0(v14 + 16, v12 + 16);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v15 = a1 + v11 * 40;
    *(uint32_u *)v15 = a4->f0x0_32;
    *(uint32_u *)(v15 + 8) = a4->f0x8_32;
    sub_1437a79a0(v15 + 16, (void *)a4 + 16); return;
}

struct s_1437a79a0_0 *sub_1437a79a0(struct s_1437a79a0_0 *a1, struct s_1437a79a0_1 *a2)
{
    uint16_t v1, v5;
    struct s_1437a79a0_32 *v2, *v3;
    uint64_t v4, v7, v9;
    void *v6, *v8;

    a1->f0x0_8 = a2->f0x0_8;
    v1 = a1->f0x12_16;
    if (v1 != 0) {
        v2 = (struct s_1437a79a0_32 *)a1->f0x8_64;
        v3 = v2;
        do {
            if (v3->f0x32_16 != 0) {
                v4 = v3->f0x28_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            v5 = v3->f0x22_16;
            if (v5 == 0) goto continue_b13;
            v6 = (void *)v3->f0x18_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                if (*(uint16_u *)(v8 + 26) == 0) goto continue_b10;
                v9 = *(uint64_u *)(v8 + 16);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b10:
                v7 = v7 + 32;
            } while ((uint32_t)v5 << 5 != v7);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b13:
            v3 = (void *)v3 + 240;
        } while ((uint64_t)v3 != (uint64_t)v1 * 240 + (uint64_t)v2);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    return a1;
}

void sub_1437a7a90(struct s_1437a7a90_0 *a1, struct s_1437a7a90_1 *a2, struct s_1437a7a90_2 *a3)
{
    uint32_t v1, v2, v3, v6, v16, v17, v20, v30, v31;
    uint8_t v4, v18, v32;
    uint64_t v5, v10, v13, v15, v19, v24, v27, v29, v36, v39, v41;
    uint16_t v7, v11, v21, v25, v33, v37;
    struct s_1437a7a90_32 *v8, *v9, *v34, *v35;
    void *v12, *v14, *v26, *v28, *v38, *v40;
    struct s_1437a7a90_33 *v22, *v23;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_32;
        v4 = a2->f0x10_8;
        v5 = a2->f0x18_64;
        v6 = a2->f0x20_64;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x8_32 = a1->f0x8_32;
        sub_1437a79a0((void *)a2 + 16, (void *)a1 + 16);
        a1->f0x0_32 = v1;
        a1->f0x8_32 = v3;
        a1->f0x10_8 = v4;
        v7 = a1->f0x22_16;
        if (v7 != 0) {
            v8 = (struct s_1437a7a90_32 *)a1->f0x18_64;
            local_60 = v5;
            local_68 = (uint64_t)v8;
            v9 = v8;
            do {
                if (v9->f0x32_16 != 0) {
                    v10 = v9->f0x28_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                v11 = v9->f0x22_16;
                if (v11 == 0) goto continue_b14;
                v12 = (void *)v9->f0x18_64;
                v13 = 0;
                do {
                    v14 = v12 + v13;
                    if (*(uint16_u *)(v14 + 26) == 0) goto continue_b11;
                    v15 = *(uint64_u *)(v14 + 16);
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                continue_b11:
                    v13 = v13 + 32;
                } while ((uint32_t)v11 << 5 != v13);
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
            continue_b14:
                v9 = (void *)v9 + 240;
            } while ((uint64_t)v9 != (uint64_t)v7 * 240 + (uint64_t)v8);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        }
        a1->f0x18_64 = v5;
        a1->f0x20_32 = v6;
        v2 = a2->f0x0_32;
    }
    v16 = a3->f0x0_32;
    if (v16 >= v2) {
        return;
    }
    v17 = a3->f0x8_32;
    v18 = a3->f0x10_8;
    v19 = a3->f0x18_64;
    v20 = a3->f0x20_64;
    a3->f0x18_64 = 0;
    a3->f0x20_32 = 0;
    a3->f0x10_8 = 1;
    a3->f0x0_32 = a2->f0x0_32;
    a3->f0x8_32 = a2->f0x8_32;
    sub_1437a79a0((void *)a3 + 16, (void *)a2 + 16);
    a2->f0x0_32 = v16;
    a2->f0x8_32 = v17;
    a2->f0x10_8 = v18;
    v21 = a2->f0x22_16;
    if (v21 != 0) {
        local_68 = (uint64_t)&a2->f0x10_8;
        v22 = (struct s_1437a7a90_33 *)a2->f0x18_64;
        local_60 = v19;
        v23 = v22;
        do {
            if (v23->f0x32_16 != 0) {
                v24 = v23->f0x28_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
            v25 = v23->f0x22_16;
            if (v25 == 0) goto continue_b32;
            v26 = (void *)v23->f0x18_64;
            v27 = 0;
            do {
                v28 = v26 + v27;
                if (*(uint16_u *)(v28 + 26) == 0) goto continue_b29;
                v29 = *(uint64_u *)(v28 + 16);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            continue_b29:
                v27 = v27 + 32;
            } while ((uint32_t)v25 << 5 != v27);
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
        continue_b32:
            v23 = (void *)v23 + 240;
        } while ((uint64_t)v23 != (uint64_t)v21 * 240 + (uint64_t)v22);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    a2->f0x18_64 = v19;
    a2->f0x20_32 = v20;
    v30 = a2->f0x0_32;
    if (v30 >= a1->f0x0_32) {
        return;
    }
    v31 = a2->f0x8_32;
    v32 = a2->f0x10_8;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    a2->f0x10_8 = 1;
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x8_32 = a1->f0x8_32;
    sub_1437a79a0((void *)a2 + 16, (void *)a1 + 16);
    a1->f0x0_32 = v30;
    a1->f0x8_32 = v31;
    a1->f0x10_8 = v32;
    v33 = a1->f0x22_16;
    if (v33 != 0) {
        v34 = (struct s_1437a7a90_32 *)a1->f0x18_64;
        v35 = v34;
        do {
            if (v35->f0x32_16 != 0) {
                v36 = v35->f0x28_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
            v37 = v35->f0x22_16;
            if (v37 == 0) goto continue_b49;
            v38 = (void *)v35->f0x18_64;
            v39 = 0;
            do {
                v40 = v38 + v39;
                if (*(uint16_u *)(v40 + 26) == 0) goto continue_b46;
                v41 = *(uint64_u *)(v40 + 16);
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            continue_b46:
                v39 = v39 + 32;
            } while ((uint32_t)v37 << 5 != v39);
            if (v38 != NULL) {
                sub_144d9c130(v38);
            }
        continue_b49:
            v35 = (void *)v35 + 240;
        } while ((uint64_t)v35 != (uint64_t)v33 * 240 + (uint64_t)v34);
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
    }
    a1->f0x18_64 = v19;
    a1->f0x20_32 = v20;
    return;
}
