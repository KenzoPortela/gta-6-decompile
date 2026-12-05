#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141343bd0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140253860.h"
#include "unsorted/14076b190.h"
#include "unsorted/140987b30.h"
#include "unsorted/1410772d0.h"
#include "unsorted/142510130.h"
#include "unsorted/142b07b50.h"
#include "unsorted/142e5ff40.h"
#include "unsorted/142e608b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b801c0.h"
#include "unsorted/145ecd2a0.h"

void sub_141343bd0(struct s_141343bd0_0 *a1, struct s_141343bd0_0 *a2, int64_t a3)
{
    struct s_141343bd0_0 *v1, *v7, *v15, *v16, *v17, *v18, *v21, *v24, *v90, *v92, *v139, *v140, *v142,
        *v153, *v163, *v166, *v167, *v199;
    int64_t v2;
    struct s_141343bd0_34 *v3;
    struct s_141344ed0_1 *v4, *v8;
    uint64_t v5, v6, v9, v10, v11, v12, v13, v14, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58, v61,
        v64, v71, v74, v80, v83, v86, v89, v98, v101, v106, v109, v112, v115, v117, v119, v120, v121,
        v122, v123, v128, v131, v134, v137, v138, v149, v152, v157, v160, v171, v174, v183, v186, v187,
        v188, v189, v190, v195, v198, v202, v205;
    uint32_t v19, v20, v22, v23, v27, v28, v30, v36, v42, v48, v54, v60, v70, v79, v85, v97, v105, v111,
        v118, v127, v133, v141, v148, v156, v164, v165, v168, v170, v176, v178, v179, v181, v192, v193,
        v194, v201;
    void *v25, *v26, *v32, *v33, *v38, *v39, *v41, *v44, *v45, *v50, *v51, *v56, *v57, *v59, *v62, *v63,
        *v65, *v66, *v67, *v68, *v69, *v72, *v73, *v75, *v76, *v77, *v78, *v81, *v82, *v84, *v87, *v88,
        *v91, *v93, *v94, *v95, *v96, *v99, *v100, *v102, *v103, *v104, *v107, *v108, *v110, *v113, *v114,
        *v116, *v124, *v125, *v126, *v129, *v130, *v132, *v135, *v136, *v143, *v144, *v145, *v146, *v147,
        *v150, *v151, *v154, *v158, *v159, *v162, *v172, *v173, *v175, *v177, *v182, *v185, *v191, *v196,
        *v197, *v200, *v203, *v204;
    struct s_141343bd0_32 *v29, *v35, *v47, *v53, *v155, *v169, *v180;
    struct s_141343bd0_33 *v161;
    struct s_142510130_1 *v184;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[48];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        for (;;) {
            local_98 = (uint64_t)a1;
            if (a3 < 1) {
                sub_142e5ff40(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 25) {
                    return;
                }
                v3 = (void *)a2 - 24;
                for (;;) {
                    local_90 = v3->f0x0_32;
                    *(uint128_u *)local_88 = 0;
                    sub_141344d90(local_88, (void *)v3 + 8);
                    sub_142e608b0(local_98, v3, v3, &local_90);
                    sub_145b801c0(local_88);
                    v2 = v2 - 24;
                    if (v2 <= 24) {
                        return;
                    }
                    v3 = (void *)v3 - 24;
                }
            }
            v4 = (void *)a2 - 24;
            *(uint64_u *)&local_88[16] = a3;
            *(ptr_u *)&local_88[32] = v1;
            local_a0 = (uint64_t)a2;
            v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1) * 24;
            a2 = (void *)a1 + v5;
            v6 = (uint64_t)v4 - (uint64_t)a1;
            if ((int64_t)v6 < 961) {
                v7 = a1;
                v8 = v4;
            } else {
                v9 = (v6 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v10 = v9 >> 3;
                v11 = (v9 & 0xfffffffffffffff8) * 3;
                v12 = v10 << 1;
                v7 = (struct s_141343bd0_0 *)(local_98 + v11);
                sub_141344ed0(local_98, v7, (void *)a1 + v10 * 48);
                v13 = -v10;
                v14 = (v13 << 3) + (v13 << 4);
                sub_141344ed0((void *)a2 + v14, a2, (void *)a2 + v11);
                v8 = (void *)v4 + v14;
                sub_141344ed0((void *)v4 + (((-v12 << 1) - v12) << 3), v8, v4);
                a1 = (struct s_141343bd0_0 *)local_98;
            }
            sub_141344ed0(v7, a2, v8);
            while ((uint64_t)a2 > (uint64_t)a1) {
                v15 = (void *)a2 - 24;
                if (a2->f0x0_32 != v15->f0x0_32) break;
                a2 = v15;
            }
            v1 = (struct s_141343bd0_0 *)local_a0;
            v16 = (void *)a1 + v5 + 24;
            while ((uint64_t)v16 < (uint64_t)v1) {
                if (a2->f0x0_32 != v16->f0x0_32) break;
                v16 = (void *)v16 + 24;
            }
            v17 = v16;
            v18 = a2;
            for (;;) {
                if ((uint64_t)v16 < (uint64_t)v1) {
                    v19 = a2->f0x0_32;
                    v20 = v16->f0x0_32;
                    if (v19 >= v20) {
                        if (v19 > v20) goto L_141343d46;
                        if (v16 != v17) {
                            local_90 = v17->f0x0_32;
                            *(uint128_u *)local_88 = 0;
                            sub_141344d90(local_88, (void *)v17 + 8);
                            v17->f0x0_32 = v16->f0x0_32;
                            sub_145ecd2a0((void *)v17 + 8, (void *)v16 + 8);
                            v16->f0x0_32 = local_90;
                            sub_145ecd2a0((void *)v16 + 8, local_88);
                            sub_145b801c0(local_88);
                        }
                        v1 = (struct s_141343bd0_0 *)local_a0;
                        v17 = (void *)v17 + 24;
                        a1 = (struct s_141343bd0_0 *)local_98;
                    }
                    v16 = (void *)v16 + 24;
                    continue;
                }
            L_141343d46:
                if ((uint64_t)v18 <= (uint64_t)a1) {
                    v21 = v18;
                } else {
                    do {
                        v21 = (void *)v18 - 24;
                        v22 = v21->f0x0_32;
                        v23 = a2->f0x0_32;
                        if (v22 >= v23) {
                            if (v22 > v23) {
                                v21 = v18;
                                goto L_b24;
                            }
                            v24 = (void *)a2 - 24;
                            if (v18 != a2) {
                                v25 = (void *)a2 - 16;
                                local_90 = v24->f0x0_32;
                                *(uint128_u *)local_88 = 0;
                                sub_141344d90(local_88, v25);
                                v26 = (void *)v18 - 16;
                                v24->f0x0_32 = v21->f0x0_32;
                                sub_145ecd2a0(v25, v26);
                                v21->f0x0_32 = local_90;
                                sub_145ecd2a0(v26, local_88);
                                sub_145b801c0(local_88);
                            }
                            a2 = v24;
                            a1 = (struct s_141343bd0_0 *)local_98;
                            v1 = (struct s_141343bd0_0 *)local_a0;
                        }
                        v18 = v21;
                    } while ((uint64_t)v18 > (uint64_t)a1);
                }
            L_b24:
                if (v16 == v1 && v21 == a1) break;
                if (v21 == a1) {
                    v27 = a2->f0x0_32;
                    if (v17 == v16) {
                        v28 = v27;
                    } else {
                        local_90 = v27;
                        *(uint128_u *)local_88 = 0;
                        sub_141344d90(local_88, (void *)a2 + 8);
                        a2->f0x0_32 = v17->f0x0_32;
                        if (v17 != a2) {
                            v29 = (struct s_141343bd0_32 *)a2->f0x10_64;
                            v30 = a2->f0xc_32;
                            if (v30 != 0) {
                                v31 = 0;
                                do {
                                    v32 = (void *)v29 + v31;
                                    *(uint32_u *)(v32 + 28) = 0;
                                    v33 = v32 + 32;
                                    v34 = *(uint64_u *)v33;
                                    if (v34 != 0) {
                                        sub_144d9c130(v34);
                                    }
                                    *(uint32_u *)(v32 + 24) = 0;
                                    *(uint64_u *)v33 = 0;
                                    v31 = v31 + 40;
                                } while (((uint64_t)v30 << 3) + ((uint64_t)v30 << 5) != v31);
                                v29 = (struct s_141343bd0_32 *)a2->f0x10_64;
                            }
                            a2->f0xc_32 = 0;
                            if (v29 != NULL) {
                                sub_144d9c130(v29);
                            }
                            a2->f0x10_64 = 0;
                            a2->f0x8_32 = 0;
                            sub_141344d90((void *)a2 + 8, (void *)v17 + 8);
                        }
                        v17->f0x0_32 = local_90;
                        v35 = (struct s_141343bd0_32 *)v17->f0x10_64;
                        v36 = v17->f0xc_32;
                        if (v36 != 0) {
                            v37 = 0;
                            do {
                                v38 = (void *)v35 + v37;
                                *(uint32_u *)(v38 + 28) = 0;
                                v39 = v38 + 32;
                                v40 = *(uint64_u *)v39;
                                if (v40 != 0) {
                                    sub_144d9c130(v40);
                                }
                                *(uint32_u *)(v38 + 24) = 0;
                                *(uint64_u *)v39 = 0;
                                v37 = v37 + 40;
                            } while (((uint64_t)v36 << 3) + ((uint64_t)v36 << 5) != v37);
                            v35 = (struct s_141343bd0_32 *)v17->f0x10_64;
                        }
                        v17->f0xc_32 = 0;
                        if (v35 != NULL) {
                            sub_144d9c130(v35);
                        }
                        v17->f0x10_64 = 0;
                        v17->f0x8_32 = 0;
                        sub_141344d90((void *)v17 + 8, local_88);
                        v41 = *(ptr_u *)&local_88[8];
                        v42 = *(uint32_u *)&local_88[4];
                        if (v42 != 0) {
                            v43 = 0;
                            for (;;) {
                                v44 = v41 + v43;
                                *(uint32_u *)(v44 + 28) = 0;
                                v45 = v44 + 32;
                                v46 = *(uint64_u *)v45;
                                if (v46 != 0) {
                                    sub_144d9c130(v46);
                                }
                                *(uint32_u *)(v44 + 24) = 0;
                                *(uint64_u *)v45 = 0;
                                v43 = v43 + 40;
                                if (((uint64_t)v42 << 3) + ((uint64_t)v42 << 5) == v43) break;
                            }
                        }
                        if (v41 != NULL) {
                            sub_144d9c130(v41);
                        }
                        v28 = a2->f0x0_32;
                    }
                    local_90 = v28;
                    *(uint128_u *)local_88 = 0;
                    sub_141344d90(local_88, (void *)a2 + 8);
                    a2->f0x0_32 = v16->f0x0_32;
                    if (v16 != a2) {
                        v47 = (struct s_141343bd0_32 *)a2->f0x10_64;
                        v48 = a2->f0xc_32;
                        if (v48 != 0) {
                            v49 = 0;
                            do {
                                v50 = (void *)v47 + v49;
                                *(uint32_u *)(v50 + 28) = 0;
                                v51 = v50 + 32;
                                v52 = *(uint64_u *)v51;
                                if (v52 != 0) {
                                    sub_144d9c130(v52);
                                }
                                *(uint32_u *)(v50 + 24) = 0;
                                *(uint64_u *)v51 = 0;
                                v49 = v49 + 40;
                            } while (((uint64_t)v48 << 3) + ((uint64_t)v48 << 5) != v49);
                            v47 = (struct s_141343bd0_32 *)a2->f0x10_64;
                        }
                        a2->f0xc_32 = 0;
                        if (v47 != NULL) {
                            sub_144d9c130(v47);
                        }
                        a2->f0x10_64 = 0;
                        a2->f0x8_32 = 0;
                        sub_141344d90((void *)a2 + 8, (void *)v16 + 8);
                    }
                    v16->f0x0_32 = local_90;
                    v53 = (struct s_141343bd0_32 *)v16->f0x10_64;
                    v54 = v16->f0xc_32;
                    if (v54 != 0) {
                        v55 = 0;
                        do {
                            v56 = (void *)v53 + v55;
                            *(uint32_u *)(v56 + 28) = 0;
                            v57 = v56 + 32;
                            v58 = *(uint64_u *)v57;
                            if (v58 != 0) {
                                sub_144d9c130(v58);
                            }
                            *(uint32_u *)(v56 + 24) = 0;
                            *(uint64_u *)v57 = 0;
                            v55 = v55 + 40;
                        } while (((uint64_t)v54 << 3) + ((uint64_t)v54 << 5) != v55);
                        v53 = (struct s_141343bd0_32 *)v16->f0x10_64;
                    }
                    v16->f0xc_32 = 0;
                    if (v53 != NULL) {
                        sub_144d9c130(v53);
                    }
                    v16->f0x10_64 = 0;
                    v16->f0x8_32 = 0;
                    sub_141344d90((void *)v16 + 8, local_88);
                    v59 = *(ptr_u *)&local_88[8];
                    v60 = *(uint32_u *)&local_88[4];
                    if (v60 != 0) {
                        v61 = 0;
                        for (;;) {
                            v62 = v59 + v61;
                            *(uint32_u *)(v62 + 28) = 0;
                            v63 = v62 + 32;
                            v64 = *(uint64_u *)v63;
                            if (v64 != 0) {
                                sub_144d9c130(v64);
                            }
                            *(uint32_u *)(v62 + 24) = 0;
                            *(uint64_u *)v63 = 0;
                            v61 = v61 + 40;
                            if (((uint64_t)v60 << 3) + ((uint64_t)v60 << 5) == v61) break;
                        }
                    }
                    v1 = (struct s_141343bd0_0 *)local_a0;
                    if (v59 != NULL) {
                        sub_144d9c130(v59);
                    }
                    v18 = (struct s_141343bd0_0 *)local_98;
                    v16 = (void *)v16 + 24;
                    a2 = (void *)a2 + 24;
                    v17 = (void *)v17 + 24;
                    a1 = v18;
                } else {
                    v18 = (void *)v21 - 24;
                    if (v16 == v1) {
                        if (v21 != a2) {
                            v65 = (void *)v21 - 16;
                            local_90 = v18->f0x0_32;
                            *(uint128_u *)local_88 = 0;
                            sub_141344d90(local_88, v65);
                            v66 = (void *)a2 - 24;
                            v18->f0x0_32 = *(uint32_u *)v66;
                            v67 = (void *)v21 - 8;
                            v68 = *(ptr_u *)v67;
                            v69 = (void *)v21 - 12;
                            v70 = *(uint32_u *)v69;
                            if (v70 != 0) {
                                *(uint64_u *)&local_88[24] = ((uint64_t)v70 << 3) + ((uint64_t)v70 << 5);
                                v71 = 0;
                                do {
                                    v72 = v68 + v71;
                                    *(uint32_u *)(v72 + 28) = 0;
                                    v73 = v72 + 32;
                                    v74 = *(uint64_u *)v73;
                                    if (v74 != 0) {
                                        sub_144d9c130(v74);
                                    }
                                    *(uint32_u *)(v72 + 24) = 0;
                                    *(uint64_u *)v73 = 0;
                                    v71 = v71 + 40;
                                } while (*(uint64_u *)&local_88[24] != v71);
                                v68 = *(ptr_u *)v67;
                            }
                            *(uint32_u *)v69 = 0;
                            if (v68 != NULL) {
                                sub_144d9c130(v68);
                            }
                            v75 = (void *)a2 - 16;
                            *(uint64_u *)v67 = 0;
                            *(uint32_u *)v65 = 0;
                            sub_141344d90(v65, v75);
                            *(uint32_u *)v66 = local_90;
                            v76 = (void *)a2 - 8;
                            v77 = *(ptr_u *)v76;
                            v78 = (void *)a2 - 12;
                            v79 = *(uint32_u *)v78;
                            if (v79 != 0) {
                                v80 = 0;
                                do {
                                    v81 = v77 + v80;
                                    *(uint32_u *)(v81 + 28) = 0;
                                    v82 = v81 + 32;
                                    v83 = *(uint64_u *)v82;
                                    if (v83 != 0) {
                                        sub_144d9c130(v83);
                                    }
                                    *(uint32_u *)(v81 + 24) = 0;
                                    *(uint64_u *)v82 = 0;
                                    v80 = v80 + 40;
                                } while (((uint64_t)v79 << 3) + ((uint64_t)v79 << 5) != v80);
                                v77 = *(ptr_u *)v76;
                            }
                            *(uint32_u *)v78 = 0;
                            if (v77 != NULL) {
                                sub_144d9c130(v77);
                            }
                            *(uint64_u *)v76 = 0;
                            *(uint32_u *)v75 = 0;
                            sub_141344d90(v75, local_88);
                            v84 = *(ptr_u *)&local_88[8];
                            v85 = *(uint32_u *)&local_88[4];
                            if (v85 != 0) {
                                v86 = 0;
                                for (;;) {
                                    v87 = v84 + v86;
                                    *(uint32_u *)(v87 + 28) = 0;
                                    v88 = v87 + 32;
                                    v89 = *(uint64_u *)v88;
                                    if (v89 != 0) {
                                        sub_144d9c130(v89);
                                    }
                                    *(uint32_u *)(v87 + 24) = 0;
                                    *(uint64_u *)v88 = 0;
                                    v86 = v86 + 40;
                                    if (((uint64_t)v85 << 3) + ((uint64_t)v85 << 5) == v86) break;
                                }
                            }
                            if (v84 != NULL) {
                                sub_144d9c130(v84);
                            }
                        }
                        v90 = (void *)a2 - 24;
                        v91 = (void *)a2 - 16;
                        local_90 = v90->f0x0_32;
                        *(uint128_u *)local_88 = 0;
                        sub_141344d90(local_88, v91);
                        v92 = (void *)v17 - 24;
                        v93 = (void *)v17 - 16;
                        v90->f0x0_32 = v92->f0x0_32;
                        if (v17 != a2) {
                            v94 = (void *)a2 - 8;
                            v95 = *(ptr_u *)v94;
                            v96 = (void *)a2 - 12;
                            v97 = *(uint32_u *)v96;
                            if (v97 != 0) {
                                *(uint64_u *)&local_88[24] = ((uint64_t)v97 << 3) + ((uint64_t)v97 << 5);
                                v98 = 0;
                                do {
                                    v99 = v95 + v98;
                                    *(uint32_u *)(v99 + 28) = 0;
                                    v100 = v99 + 32;
                                    v101 = *(uint64_u *)v100;
                                    if (v101 != 0) {
                                        sub_144d9c130(v101);
                                    }
                                    *(uint32_u *)(v99 + 24) = 0;
                                    *(uint64_u *)v100 = 0;
                                    v98 = v98 + 40;
                                } while (*(uint64_u *)&local_88[24] != v98);
                                v95 = *(ptr_u *)v94;
                            }
                            *(uint32_u *)v96 = 0;
                            if (v95 != NULL) {
                                sub_144d9c130(v95);
                            }
                            *(uint64_u *)v94 = 0;
                            *(uint32_u *)v91 = 0;
                            sub_141344d90(v91, v93);
                        }
                        v92->f0x0_32 = local_90;
                        v102 = (void *)v17 - 8;
                        v103 = *(ptr_u *)v102;
                        v104 = (void *)v17 - 12;
                        v105 = *(uint32_u *)v104;
                        if (v105 != 0) {
                            v106 = 0;
                            do {
                                v107 = v103 + v106;
                                *(uint32_u *)(v107 + 28) = 0;
                                v108 = v107 + 32;
                                v109 = *(uint64_u *)v108;
                                if (v109 != 0) {
                                    sub_144d9c130(v109);
                                }
                                *(uint32_u *)(v107 + 24) = 0;
                                *(uint64_u *)v108 = 0;
                                v106 = v106 + 40;
                            } while (((uint64_t)v105 << 3) + ((uint64_t)v105 << 5) != v106);
                            v103 = *(ptr_u *)v102;
                        }
                        *(uint32_u *)v104 = 0;
                        if (v103 != NULL) {
                            sub_144d9c130(v103);
                        }
                        *(uint64_u *)v102 = 0;
                        *(uint32_u *)v93 = 0;
                        sub_141344d90(v93, local_88);
                        v110 = *(ptr_u *)&local_88[8];
                        v111 = *(uint32_u *)&local_88[4];
                        if (v111 != 0) {
                            v112 = 0;
                            for (;;) {
                                v113 = v110 + v112;
                                *(uint32_u *)(v113 + 28) = 0;
                                v114 = v113 + 32;
                                v115 = *(uint64_u *)v114;
                                if (v115 != 0) {
                                    sub_144d9c130(v115);
                                }
                                *(uint32_u *)(v113 + 24) = 0;
                                *(uint64_u *)v114 = 0;
                                v112 = v112 + 40;
                                if (((uint64_t)v111 << 3) + ((uint64_t)v111 << 5) == v112) break;
                            }
                        }
                        if (v110 != NULL) {
                            sub_144d9c130(v110);
                        }
                        a2 = v90;
                        v17 = v92;
                    } else {
                        local_90 = v16->f0x0_32;
                        *(uint128_u *)local_88 = 0;
                        sub_141344d90(local_88, (void *)v16 + 8);
                        v116 = (void *)v21 - 16;
                        v16->f0x0_32 = v18->f0x0_32;
                        if ((void *)v116 != &v16->f0x8_32) {
                            v117 = v16->f0x10_64;
                            v118 = v16->f0xc_32;
                            if (v118 != 0) {
                                *(uint64_u *)&local_88[24] = ((uint64_t)v118 << 3) + ((uint64_t)v118 << 5);
                                v119 = 0;
                                do {
                                    v120 = v117 + v119;
                                    *(uint32_u *)(v120 + 28) = 0;
                                    *(uint64_u *)&local_88[40] = v119;
                                    v121 = *(uint64_u *)(v120 + 32);
                                    if (v121 != 0) {
                                        sub_144d9c130(v121);
                                    }
                                    v122 = *(uint64_u *)&local_88[40];
                                    v123 = v117 + v122;
                                    *(uint32_u *)(v123 + 24) = 0;
                                    *(uint64_u *)(v123 + 32) = 0;
                                    v119 = v122 + 40;
                                } while (*(uint64_u *)&local_88[24] != v119);
                                v117 = v16->f0x10_64;
                            }
                            v16->f0xc_32 = 0;
                            if (v117 != 0) {
                                sub_144d9c130(v117);
                            }
                            v16->f0x10_64 = 0;
                            v16->f0x8_32 = 0;
                            sub_141344d90((void *)v16 + 8, v116);
                        }
                        v18->f0x0_32 = local_90;
                        v124 = (void *)v21 - 8;
                        v125 = *(ptr_u *)v124;
                        v126 = (void *)v21 - 12;
                        v127 = *(uint32_u *)v126;
                        if (v127 != 0) {
                            *(uint64_u *)&local_88[24] = ((uint64_t)v127 << 3) + ((uint64_t)v127 << 5);
                            v128 = 0;
                            do {
                                v129 = v125 + v128;
                                *(uint32_u *)(v129 + 28) = 0;
                                v130 = v129 + 32;
                                v131 = *(uint64_u *)v130;
                                if (v131 != 0) {
                                    sub_144d9c130(v131);
                                }
                                *(uint32_u *)(v129 + 24) = 0;
                                *(uint64_u *)v130 = 0;
                                v128 = v128 + 40;
                            } while (*(uint64_u *)&local_88[24] != v128);
                            v125 = *(ptr_u *)v124;
                        }
                        *(uint32_u *)v126 = 0;
                        if (v125 != NULL) {
                            sub_144d9c130(v125);
                        }
                        *(uint64_u *)v124 = 0;
                        *(uint32_u *)v116 = 0;
                        sub_141344d90(v116, local_88);
                        v132 = *(ptr_u *)&local_88[8];
                        v133 = *(uint32_u *)&local_88[4];
                        if (v133 != 0) {
                            v134 = 0;
                            for (;;) {
                                v135 = v132 + v134;
                                *(uint32_u *)(v135 + 28) = 0;
                                v136 = v135 + 32;
                                v137 = *(uint64_u *)v136;
                                if (v137 != 0) {
                                    sub_144d9c130(v137);
                                }
                                *(uint32_u *)(v135 + 24) = 0;
                                *(uint64_u *)v136 = 0;
                                v134 = v134 + 40;
                                if (((uint64_t)v133 << 3) + ((uint64_t)v133 << 5) == v134) break;
                            }
                        }
                        if (v132 != NULL) {
                            sub_144d9c130(v132);
                        }
                        v16 = (void *)v16 + 24;
                    }
                    v1 = (struct s_141343bd0_0 *)local_a0;
                    a1 = (struct s_141343bd0_0 *)local_98;
                }
            }
            v138 = *(uint64_u *)&local_88[16];
            a3 = (v138 >> 2) + (v138 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_88[32] - (uint64_t)v17)) {
                sub_141343bd0(v17, v1, a3);
                v1 = a2;
                v17 = a1;
            } else {
                sub_141343bd0(a1, a2, a3);
                a1 = v17;
                a2 = v1;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 792) {
                a1 = v17;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    local_98 = (uint64_t)&a1->f0x8_32;
    v139 = a1;
    v140 = (void *)a1 + 24;
    for (;;) {
        local_90 = v139->f0x18_32;
        *(uint128_u *)local_88 = 0;
        sub_141344d90(local_88, (void *)v139 + 32);
        v141 = local_90;
        if (v141 < a1->f0x0_32) {
            v142 = v140;
            v143 = (void *)v139 + 48;
            do {
                v144 = v143 - 24;
                *(uint32_u *)v144 = *(uint32_u *)((void *)v142 - 24);
                v145 = v143 - 8;
                v146 = *(ptr_u *)v145;
                v147 = v143 - 12;
                v148 = *(uint32_u *)v147;
                if (v148 != 0) {
                    local_a0 = (uint64_t)v142;
                    *(uint64_u *)&local_88[16] = ((uint64_t)v148 << 3) + ((uint64_t)v148 << 5);
                    v149 = 0;
                    do {
                        v150 = v146 + v149;
                        *(uint32_u *)(v150 + 28) = 0;
                        v151 = v150 + 32;
                        v152 = *(uint64_u *)v151;
                        if (v152 != 0) {
                            sub_144d9c130(v152);
                        }
                        v153 = (struct s_141343bd0_0 *)local_a0;
                        *(uint32_u *)(v150 + 24) = 0;
                        *(uint64_u *)v151 = 0;
                        v149 = v149 + 40;
                    } while (*(uint64_u *)&local_88[16] != v149);
                    v146 = *(ptr_u *)v145;
                } else {
                    v153 = v142;
                }
                *(uint32_u *)v147 = 0;
                if (v146 != NULL) {
                    sub_144d9c130(v146);
                }
                v142 = (void *)v153 - 24;
                v154 = v143 - 16;
                *(uint64_u *)v145 = 0;
                *(uint32_u *)v154 = 0;
                sub_141344d90(v154, (void *)v153 - 16);
                v143 = v144;
            } while (v142 != a1);
            a1->f0x0_32 = local_90;
            v155 = (struct s_141343bd0_32 *)a1->f0x10_64;
            v156 = a1->f0xc_32;
            if (v156 != 0) {
                v157 = 0;
                do {
                    v158 = (void *)v155 + v157;
                    *(uint32_u *)(v158 + 28) = 0;
                    v159 = v158 + 32;
                    v160 = *(uint64_u *)v159;
                    if (v160 != 0) {
                        sub_144d9c130(v160);
                    }
                    *(uint32_u *)(v158 + 24) = 0;
                    *(uint64_u *)v159 = 0;
                    v157 = v157 + 40;
                } while (((uint64_t)v156 << 3) + ((uint64_t)v156 << 5) != v157);
                v155 = (struct s_141343bd0_32 *)a1->f0x10_64;
            }
            v161 = (struct s_141343bd0_33 *)local_98;
            a1->f0xc_32 = 0;
            v162 = (void *)a1 + 16;
        } else {
            v163 = (void *)v140 - 24;
            v164 = v163->f0x0_32;
            if (v141 >= v164) {
                v165 = v141;
                v166 = v140;
            } else {
                v167 = v140;
                v168 = v164;
                do {
                    v167->f0x0_32 = v168;
                    v169 = (struct s_141343bd0_32 *)v167->f0x10_64;
                    v170 = v167->f0xc_32;
                    if (v170 != 0) {
                        local_a0 = (uint64_t)v163;
                        *(uint64_u *)&local_88[16] = ((uint64_t)v170 << 3) + ((uint64_t)v170 << 5);
                        v171 = 0;
                        do {
                            v172 = (void *)v169 + v171;
                            *(uint32_u *)(v172 + 28) = 0;
                            v173 = v172 + 32;
                            v174 = *(uint64_u *)v173;
                            if (v174 != 0) {
                                sub_144d9c130(v174);
                            }
                            v163 = (struct s_141343bd0_0 *)local_a0;
                            *(uint32_u *)(v172 + 24) = 0;
                            *(uint64_u *)v173 = 0;
                            v171 = v171 + 40;
                        } while (*(uint64_u *)&local_88[16] != v171);
                        v169 = (struct s_141343bd0_32 *)v167->f0x10_64;
                    }
                    v167->f0xc_32 = 0;
                    if (v169 != NULL) {
                        sub_144d9c130(v169);
                    }
                    v167->f0x10_64 = 0;
                    v167->f0x8_32 = 0;
                    v175 = (void *)v167 - 12;
                    v176 = *(uint32_u *)v175;
                    v177 = (void *)v167 - 16;
                    v178 = *(uint32_u *)v177;
                    if (((v178 != 0) | (v176 == 0)) != 1) {
                        local_a0 = (uint64_t)v163;
                        sub_142b07b50((void *)v167 + 8, v176);
                        v179 = *(uint32_u *)v175;
                        v180 = (struct s_141343bd0_32 *)v167->f0x10_64;
                        if (v179 == 0) {
                            v181 = 0;
                        } else {
                            v182 = *(ptr_u *)((void *)v167 - 8);
                            v183 = ((uint64_t)v179 << 3) + ((uint64_t)v179 << 5);
                            *(uint64_u *)&local_88[32] = v183;
                            *(uint64_u *)&local_88[24] = v183;
                            *(ptr_u *)&local_88[16] = v182;
                            v184 = v182 + 24;
                            do {
                                if (v180 != NULL) {
                                    v180->f0xe_64 = *(uint64_u *)((void *)v184 - 10);
                                    v185 = (void *)v180 + 24;
                                    *(uint128_u *)v180 = *(uint128_u *)((void *)v184 - 24);
                                    *(uint128_u *)v185 = 0;
                                    sub_142510130(v185, v184);
                                }
                                v186 = *(uint64_u *)&local_88[24];
                                *(uint64_u *)&local_88[24] = v186 - 40;
                                v180 = (void *)v180 + 40;
                                v184 = (void *)v184 + 40;
                            } while (v186 != 40);
                            v187 = 0;
                            do {
                                v188 = *(uint64_u *)&local_88[16] + v187;
                                *(uint32_u *)(v188 + 28) = 0;
                                v189 = *(uint64_u *)(v188 + 32);
                                if (v189 != 0) {
                                    sub_144d9c130(v189);
                                }
                                v190 = *(uint64_u *)&local_88[16] + v187;
                                *(uint32_u *)(v190 + 24) = 0;
                                *(uint64_u *)(v190 + 32) = 0;
                                v187 = v187 + 40;
                            } while (*(uint64_u *)&local_88[32] != v187);
                            v181 = *(uint32_u *)v175;
                            v180 = (struct s_141343bd0_32 *)v167->f0x10_64;
                        }
                        v167->f0x8_32 = *(uint32_u *)v177;
                        v166 = (struct s_141343bd0_0 *)local_a0;
                        *(uint64_u *)v177 = 0;
                        v167->f0xc_32 = v181;
                        if (v180 != NULL) {
                            sub_144d9c130(v180);
                            v166 = (struct s_141343bd0_0 *)local_a0;
                        }
                    } else {
                        v167->f0x8_32 = v178;
                        v167->f0xc_32 = v176;
                        *(uint32_u *)v175 = 0;
                        v166 = v163;
                    }
                    v191 = (void *)v167 - 8;
                    v163 = (void *)v166 - 24;
                    v167->f0x10_64 = *(uint64_u *)v191;
                    *(uint64_u *)v191 = 0;
                    *(uint32_u *)v177 = 0;
                    v192 = local_90;
                    v193 = v163->f0x0_32;
                    v167 = v166;
                    v168 = v193;
                } while (v192 < v168);
                v165 = v192;
            }
            v166->f0x0_32 = v165;
            v155 = (struct s_141343bd0_32 *)v166->f0x10_64;
            v194 = v166->f0xc_32;
            if (v194 != 0) {
                local_a0 = (uint64_t)v166;
                *(uint64_u *)&local_88[16] = ((uint64_t)v194 << 3) + ((uint64_t)v194 << 5);
                v195 = 0;
                do {
                    v196 = (void *)v155 + v195;
                    *(uint32_u *)(v196 + 28) = 0;
                    v197 = v196 + 32;
                    v198 = *(uint64_u *)v197;
                    if (v198 != 0) {
                        sub_144d9c130(v198);
                    }
                    v199 = (struct s_141343bd0_0 *)local_a0;
                    *(uint32_u *)(v196 + 24) = 0;
                    *(uint64_u *)v197 = 0;
                    v195 = v195 + 40;
                } while (*(uint64_u *)&local_88[16] != v195);
                v155 = (struct s_141343bd0_32 *)v166->f0x10_64;
            } else {
                v199 = v166;
            }
            v199->f0xc_32 = 0;
            v161 = (void *)v199 + 8;
            v162 = (void *)v166 + 16;
        }
        if (v155 != NULL) {
            sub_144d9c130(v155);
        }
        *(uint64_u *)v162 = 0;
        v161->f0x0_32 = 0;
        sub_141344d90(v161, local_88);
        v200 = *(ptr_u *)&local_88[8];
        v201 = *(uint32_u *)&local_88[4];
        if (v201 != 0) {
            v202 = 0;
            for (;;) {
                v203 = v200 + v202;
                *(uint32_u *)(v203 + 28) = 0;
                v204 = v203 + 32;
                v205 = *(uint64_u *)v204;
                if (v205 != 0) {
                    sub_144d9c130(v205);
                }
                *(uint32_u *)(v203 + 24) = 0;
                *(uint64_u *)v204 = 0;
                v202 = v202 + 40;
                if (((uint64_t)v201 << 3) + ((uint64_t)v201 << 5) == v202) break;
            }
        }
        if (v200 != NULL) {
            sub_144d9c130(v200);
        }
        if ((void *)&v140->f0x18_32 != a2) {
            v139 = v140;
            v140 = (void *)v140 + 24;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_141344d90(struct s_141344d90_0 *a1, struct s_141344d90_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v8, *v10, *v11;
    uint64_t v4, v7, v9, v12, v13;
    struct s_141344d90_32 *v5;
    struct s_142510130_1 *v6;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142b07b50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v5 = (struct s_141344d90_32 *)a1->f0x8_64;
            v6 = v3 + 24;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    v5->f0xe_64 = *(uint64_u *)((void *)v6 - 10);
                    v8 = (void *)v5 + 24;
                    *(uint128_u *)v5 = *(uint128_u *)((void *)v6 - 24);
                    *(uint128_u *)v8 = 0;
                    sub_142510130(v8, v6);
                }
                v5 = (void *)v5 + 40;
                v6 = (void *)v6 + 40;
                v7 = v7 - 40;
            } while (v7 != 0);
            v9 = 0;
            do {
                v10 = v3 + v9;
                *(uint32_u *)(v10 + 28) = 0;
                v11 = v10 + 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 24) = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 40;
            } while (v4 != v9);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_141344ed0(struct s_141344ed0_0 *a1, struct s_141344ed0_1 *a2, struct s_141344ed0_2 *a3)
{
    uint32_t v1, v3, v9, v15, v20, v21, v23, v29, v35, v40, v42, v48, v54;
    void *v2, *v5, *v6, *v8, *v11, *v12, *v14, *v17, *v18, *v22, *v25, *v26, *v28, *v31, *v32, *v34, *v37,
        *v38, *v41, *v44, *v45, *v47, *v50, *v51, *v53, *v56, *v57;
    uint64_t v4, v7, v10, v13, v16, v19, v24, v27, v30, v33, v36, v39, v43, v46, v49, v52, v55, v58;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[16];

    v1 = a2->f0x0_32;
    if (v1 < a1->f0x0_32) {
        local_58 = v1;
        *(uint128_u *)local_50 = 0;
        sub_141344d90(local_50, (void *)a2 + 8);
        a2->f0x0_32 = a1->f0x0_32;
        if ((void *)a1 != a2) {
            v2 = (void *)a2->f0x10_64;
            v3 = a2->f0xc_32;
            if (v3 != 0) {
                local_60 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
                v4 = 0;
                do {
                    v5 = v2 + v4;
                    *(uint32_u *)(v5 + 28) = 0;
                    v6 = v5 + 32;
                    v7 = *(uint64_u *)v6;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                    *(uint32_u *)(v5 + 24) = 0;
                    *(uint64_u *)v6 = 0;
                    v4 = v4 + 40;
                } while (local_60 != v4);
                v2 = (void *)a2->f0x10_64;
            }
            a2->f0xc_32 = 0;
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            a2->f0x10_64 = 0;
            a2->f0x8_32 = 0;
            sub_141344d90((void *)a2 + 8, (void *)a1 + 8);
        }
        a1->f0x0_32 = local_58;
        v8 = (void *)a1->f0x10_64;
        v9 = a1->f0xc_32;
        if (v9 != 0) {
            v10 = 0;
            do {
                v11 = v8 + v10;
                *(uint32_u *)(v11 + 28) = 0;
                v12 = v11 + 32;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v11 + 24) = 0;
                *(uint64_u *)v12 = 0;
                v10 = v10 + 40;
            } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 5) != v10);
            v8 = (void *)a1->f0x10_64;
        }
        a1->f0xc_32 = 0;
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        sub_141344d90((void *)a1 + 8, local_50);
        v14 = *(ptr_u *)&local_50[8];
        v15 = *(uint32_u *)&local_50[4];
        if (v15 != 0) {
            v16 = 0;
            for (;;) {
                v17 = v14 + v16;
                *(uint32_u *)(v17 + 28) = 0;
                v18 = v17 + 32;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v17 + 24) = 0;
                *(uint64_u *)v18 = 0;
                v16 = v16 + 40;
                if (((uint64_t)v15 << 3) + ((uint64_t)v15 << 5) == v16) break;
            }
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        v20 = a2->f0x0_32;
    } else {
        v20 = v1;
    }
    v21 = a3->f0x0_32;
    if (v21 >= v20) {
        return;
    }
    local_58 = v21;
    *(uint128_u *)local_50 = 0;
    sub_141344d90(local_50, (void *)a3 + 8);
    a3->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 != a3) {
        v22 = (void *)a3->f0x10_64;
        v23 = a3->f0xc_32;
        if (v23 != 0) {
            local_60 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5);
            v24 = 0;
            do {
                v25 = v22 + v24;
                *(uint32_u *)(v25 + 28) = 0;
                v26 = v25 + 32;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v25 + 24) = 0;
                *(uint64_u *)v26 = 0;
                v24 = v24 + 40;
            } while (local_60 != v24);
            v22 = (void *)a3->f0x10_64;
        }
        a3->f0xc_32 = 0;
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        a3->f0x10_64 = 0;
        a3->f0x8_32 = 0;
        sub_141344d90((void *)a3 + 8, (void *)a2 + 8);
    }
    a2->f0x0_32 = local_58;
    v28 = (void *)a2->f0x10_64;
    v29 = a2->f0xc_32;
    if (v29 != 0) {
        v30 = 0;
        do {
            v31 = v28 + v30;
            *(uint32_u *)(v31 + 28) = 0;
            v32 = v31 + 32;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v31 + 24) = 0;
            *(uint64_u *)v32 = 0;
            v30 = v30 + 40;
        } while (((uint64_t)v29 << 3) + ((uint64_t)v29 << 5) != v30);
        v28 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a2->f0x10_64 = 0;
    a2->f0x8_32 = 0;
    sub_141344d90((void *)a2 + 8, local_50);
    v34 = *(ptr_u *)&local_50[8];
    v35 = *(uint32_u *)&local_50[4];
    if (v35 != 0) {
        v36 = 0;
        for (;;) {
            v37 = v34 + v36;
            *(uint32_u *)(v37 + 28) = 0;
            v38 = v37 + 32;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(v37 + 24) = 0;
            *(uint64_u *)v38 = 0;
            v36 = v36 + 40;
            if (((uint64_t)v35 << 3) + ((uint64_t)v35 << 5) == v36) break;
        }
    }
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    v40 = a2->f0x0_32;
    if (v40 >= a1->f0x0_32) {
        return;
    }
    local_58 = v40;
    *(uint128_u *)local_50 = 0;
    sub_141344d90(local_50, (void *)a2 + 8);
    a2->f0x0_32 = a1->f0x0_32;
    if ((void *)a1 != a2) {
        v41 = (void *)a2->f0x10_64;
        v42 = a2->f0xc_32;
        if (v42 != 0) {
            v43 = 0;
            do {
                v44 = v41 + v43;
                *(uint32_u *)(v44 + 28) = 0;
                v45 = v44 + 32;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v44 + 24) = 0;
                *(uint64_u *)v45 = 0;
                v43 = v43 + 40;
            } while (((uint64_t)v42 << 3) + ((uint64_t)v42 << 5) != v43);
            v41 = (void *)a2->f0x10_64;
        }
        a2->f0xc_32 = 0;
        if (v41 != NULL) {
            sub_144d9c130(v41);
        }
        a2->f0x10_64 = 0;
        a2->f0x8_32 = 0;
        sub_141344d90((void *)a2 + 8, (void *)a1 + 8);
    }
    a1->f0x0_32 = local_58;
    v47 = (void *)a1->f0x10_64;
    v48 = a1->f0xc_32;
    if (v48 != 0) {
        v49 = 0;
        do {
            v50 = v47 + v49;
            *(uint32_u *)(v50 + 28) = 0;
            v51 = v50 + 32;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v50 + 24) = 0;
            *(uint64_u *)v51 = 0;
            v49 = v49 + 40;
        } while (((uint64_t)v48 << 3) + ((uint64_t)v48 << 5) != v49);
        v47 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(v47);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_141344d90((void *)a1 + 8, local_50);
    v53 = *(ptr_u *)&local_50[8];
    v54 = *(uint32_u *)&local_50[4];
    if (v54 != 0) {
        v55 = 0;
        for (;;) {
            v56 = v53 + v55;
            *(uint32_u *)(v56 + 28) = 0;
            v57 = v56 + 32;
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)(v56 + 24) = 0;
            *(uint64_u *)v57 = 0;
            v55 = v55 + 40;
            if (((uint64_t)v54 << 3) + ((uint64_t)v54 << 5) == v55) break;
        }
    }
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    return;
}
