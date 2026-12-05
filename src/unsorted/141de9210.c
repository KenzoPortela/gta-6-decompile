#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de9210.h"
#include "unsorted/140058f30.h"
#include "unsorted/140dcd960.h"
#include "unsorted/1427717f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456b2d40.h"

void sub_141de9210(struct s_141de9210_0 *a1, void *a2, int64_t a3)
{
    void *v1, *v5, *v7, *v9, *v10, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v26, *v28, *v33, *v34, *v35,
        *v37, *v38, *v39, *v41, *v43, *v45, *v46, *v48, *v49, *v50, *v59, *v60, *v61, *v62, *v65, *v67,
        *v68, *v70, *v74, *v82, *v85, *v91, *v95, *v98, *v101, *v103, *v106, *v107, *v109, *v112, *v117,
        *v118, *v119, *v121, *v123, *v125, *v127, *v131, *v133, *v135, *v136, *v137, *v139, *v140, *v142,
        *v144, *v156, *v158, *v160, *v163, *v165, *v166, *v168, *v169, *v171, *v173, *v175;
    int64_t v2, v3, v6, v8, v11, v13, v14, v30, v53, v54, v55, v56, v58, v64;
    uint64_t v4, v12, v15, v19, v27, v31, v36, v44, v47, v51, v52, v57, v63, v69, v71, v72, v75, v76,
        v77, v78, v79, v80, v81, v83, v99, v100, v102, v124, v126, v128, v132, v134, v138, v143, v145,
        v146, v150, v155, v161, v162, v164, v167, v174, v176;
    uint32_t v23, v25, v32, v40, v42, v66, v86, v87, v88, v89, v90, v93, v94, v96, v97, v104, v105, v108,
        v110, v111, v114, v115, v116, v120, v122, v129, v130, v151, v152, v153, v157, v159, v170, v172;
    struct s_140dcda90_1 *v29;
    struct s_141de9210_0 *v73, *v84, *v141, *v147, *v148, *v149, *v154;
    bool v92, v113;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[64];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 792) {
        v1 = a2;
        do {
            local_a8 = (uint64_t)a2;
            local_b0 = (uint64_t)a1;
            v2 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
            v3 = v2 >> 1;
            if (a3 < 1) {
                if (v3 >= 1) {
                    v4 = v2 - 1;
                    *(uint64_u *)&local_98[40] = v4;
                    v5 = (void *)a1 + v4 * 24;
                    v6 = v4 >> 1;
                    *(ptr_u *)&local_98[24] = v5 + 8;
                    *(ptr_u *)&local_98[16] = v5;
                    v7 = (void *)a1 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
                    *(ptr_u *)&local_98[56] = v7;
                    *(ptr_u *)&local_98[48] = v7 + 8;
                    for (;;) {
                        v8 = v3 - 1;
                        v9 = (void *)a1 + v8 * 24;
                        local_a0 = *(uint32_u *)v9;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, v9 + 8);
                        v10 = (void *)local_b0;
                        *(uint64_u *)&local_98[32] = v8;
                        if (v3 <= v6) {
                            v11 = *(uint64_u *)&local_98[32];
                            do {
                                v12 = v11 << 1;
                                v13 = v12 + 2;
                                v14 = v12 + 1;
                                v8 = *(uint32_u *)(v10 + v13 * 24) < *(uint32_u *)(v10 + v14 * 24) ? v14 : v13;
                                v15 = v8 * 24;
                                v16 = v10 + v11 * 24;
                                *(uint32_u *)v16 = *(uint32_u *)(v10 + v15);
                                if (v8 == v11) goto continue_b156;
                                v17 = v16 + 12;
                                *(uint32_u *)v17 = 0;
                                v18 = v16 + 16;
                                v19 = *(uint64_u *)v18;
                                if (v19 != 0) {
                                    sub_144d9c130(v19);
                                    v10 = (void *)local_b0;
                                }
                                v20 = v10 + v15;
                                v21 = v16 + 8;
                                *(uint32_u *)v21 = 0;
                                v22 = v20 + 12;
                                v23 = *(uint32_u *)v22;
                                v24 = v20 + 8;
                                v25 = *(uint32_u *)v24;
                                if (((v25 != 0) | (v23 == 0)) != 1) {
                                    *(uint64_u *)v18 = 0;
                                    *(uint32_u *)v21 = 0;
                                    v26 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                                    *(ptr_u *)v18 = v26;
                                    if (v26 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v21 = v23;
                                    memcpy(v26, *(uint64_u *)(v20 + 16), (uint64_t)*(uint32_u *)v22 << 2);
                                    v27 = *(uint64_u *)v18;
                                    v10 = (void *)local_b0;
                                    *(uint64_u *)v21 = *(uint64_u *)v24;
                                    *(uint64_u *)v24 = 0;
                                    if (v27 != 0) {
                                        sub_144d9c130(v27);
                                        v10 = (void *)local_b0;
                                    }
                                } else {
                                    *(uint32_u *)v21 = v25;
                                    *(uint32_u *)v17 = v23;
                                    *(uint32_u *)v22 = 0;
                                }
                                *(uint64_u *)v18 = 0;
                                v28 = v20 + 16;
                                *(uint64_u *)v18 = *(uint64_u *)v28;
                                *(uint64_u *)v28 = 0;
                                *(uint32_u *)v24 = 0;
                            continue_b156:
                                v11 = v8;
                            } while (v11 < v6);
                        }
                        if (((uint8_t)v2 & 1) == 0 && v8 == v6) {
                            v29 = *(ptr_u *)&local_98[24];
                            *(uint32_u *)*(uint64_u *)&local_98[56] = *(uint32_u *)*(uint64_u *)&local_98[16];
                            sub_140dcda90(*(uint64_u *)&local_98[48], v29);
                            v8 = *(uint64_u *)&local_98[40];
                            v10 = (void *)local_b0;
                        }
                        if (v8 >= v3) {
                            for (;;) {
                                v30 = (v8 - 1) >> 1;
                                v31 = v30 * 24;
                                v32 = *(uint32_u *)(v10 + v31);
                                if (v32 >= local_a0) break;
                                v33 = v10 + v8 * 24;
                                *(uint32_u *)v33 = v32;
                                if (v30 == v8) goto continue_b143;
                                v34 = v33 + 12;
                                *(uint32_u *)v34 = 0;
                                v35 = v33 + 16;
                                v36 = *(uint64_u *)v35;
                                if (v36 != 0) {
                                    sub_144d9c130(v36);
                                    v10 = (void *)local_b0;
                                }
                                v37 = v10 + v31;
                                v38 = v33 + 8;
                                *(uint32_u *)v38 = 0;
                                v39 = v37 + 12;
                                v40 = *(uint32_u *)v39;
                                v41 = v37 + 8;
                                v42 = *(uint32_u *)v41;
                                if (((v42 != 0) | (v40 == 0)) != 1) {
                                    *(uint64_u *)v35 = 0;
                                    *(uint32_u *)v38 = 0;
                                    v43 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                                    *(ptr_u *)v35 = v43;
                                    if (v43 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v38 = v40;
                                    memcpy(v43, *(uint64_u *)(v37 + 16), (uint64_t)*(uint32_u *)v39 << 2);
                                    v44 = *(uint64_u *)v35;
                                    v10 = (void *)local_b0;
                                    *(uint64_u *)v38 = *(uint64_u *)v41;
                                    *(uint64_u *)v41 = 0;
                                    if (v44 != 0) {
                                        sub_144d9c130(v44);
                                        v10 = (void *)local_b0;
                                    }
                                } else {
                                    *(uint32_u *)v38 = v42;
                                    *(uint32_u *)v34 = v40;
                                    *(uint32_u *)v39 = 0;
                                }
                                *(uint64_u *)v35 = 0;
                                v45 = v37 + 16;
                                *(uint64_u *)v35 = *(uint64_u *)v45;
                                *(uint64_u *)v45 = 0;
                                *(uint32_u *)v41 = 0;
                            continue_b143:
                                if (v30 < v3) {
                                    v8 = v30;
                                    goto L_b133;
                                }
                                v8 = v30;
                            }
                        }
                    L_b133:
                        v46 = v10 + v8 * 24;
                        *(uint32_u *)v46 = local_a0;
                        sub_140dcda90(v46 + 8, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v47 = *(uint64_u *)&local_98[8];
                        if (v47 != 0) {
                            sub_144d9c130(v47);
                        }
                        a1 = (struct s_141de9210_0 *)local_b0;
                        if (v3 > 1) {
                            v3 = *(uint64_u *)&local_98[32];
                        } else {
                            break;
                        }
                    }
                }
                v48 = (void *)local_a8;
                if ((int64_t)((uint64_t)v48 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v49 = v48 - 24;
                    v50 = v48 - 16;
                    local_a0 = *(uint32_u *)v49;
                    *(uint128_u *)local_98 = 0;
                    sub_1456b2d40(local_98, v50);
                    *(uint32_u *)v49 = *(uint32_u *)local_b0;
                    sub_140dcda90(v50, (void *)a1 + 8);
                    v51 = local_b0;
                    v52 = ((int64_t)((uint64_t)v49 - v51) >> 3) * -6148914691236517205;
                    v53 = v52 - 1;
                    v54 = v53 >> 1;
                    if (v54 < 1) {
                        v55 = 0;
                    } else {
                        v56 = 0;
                        do {
                            v57 = v56 << 1;
                            v58 = v57 + 2;
                            v55 = v57 + 1;
                            if (*(uint32_u *)(v51 + v58 * 24) >= *(uint32_u *)(v51 + v55 * 24)) {
                                v55 = v58;
                            }
                            v59 = (void *)(v51 + v55 * 24);
                            v60 = (void *)(v51 + v56 * 24);
                            *(uint32_u *)v60 = *(uint32_u *)v59;
                            sub_140dcda90(v60 + 8, v59 + 8);
                            v51 = local_b0;
                            v56 = v55;
                        } while (v56 < v54);
                    }
                    if (((uint8_t)v52 & 1) == 0 && v55 == v54) {
                        v61 = (void *)(v51 + v53 * 24);
                        v62 = (void *)(v51 + v54 * 24);
                        *(uint32_u *)v62 = *(uint32_u *)v61;
                        sub_140dcda90(v62 + 8, v61 + 8);
                        v55 = v53;
                        v51 = local_b0;
                    }
                    if (v55 >= 1) {
                        for (;;) {
                            v63 = v55 - 1;
                            v64 = v63 >> 1;
                            v65 = (void *)(v51 + ((v64 + (v63 & 0xfffffffffffffffe)) << 3));
                            v66 = *(uint32_u *)v65;
                            if (v66 >= local_a0) break;
                            v67 = (void *)(v51 + v55 * 24);
                            *(uint32_u *)v67 = v66;
                            sub_140dcda90(v67 + 8, v65 + 8);
                            v51 = local_b0;
                            if (v63 <= 1) {
                                v55 = 0;
                                break;
                            }
                            v55 = v64;
                        }
                    }
                    v68 = (void *)(v51 + v55 * 24);
                    *(uint32_u *)v68 = local_a0;
                    sub_140dcda90(v68 + 8, local_98);
                    *(uint32_u *)&local_98[4] = 0;
                    v69 = *(uint64_u *)&local_98[8];
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                    if ((int64_t)((uint64_t)v49 - local_b0) <= 24) {
                        return;
                    }
                    v48 = v49;
                }
            }
            *(uint64_u *)&local_98[32] = a3;
            v70 = a2 - 24;
            *(ptr_u *)&local_98[40] = v1;
            v71 = v3 * 24;
            v1 = (void *)a1 + v71;
            v72 = (uint64_t)v70 - (uint64_t)a1;
            if ((int64_t)v72 < 961) {
                v73 = a1;
                v74 = v70;
            } else {
                v75 = (v72 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
                v76 = v75 >> 3;
                v77 = (v75 & 0xfffffffffffffff8) * 3;
                v73 = (void *)a1 + v77;
                v78 = v76 << 1;
                sub_142774d50(a1, v73, (void *)a1 + v76 * 48);
                v79 = -v76;
                v80 = (v79 << 3) + (v79 << 4);
                sub_142774d50(v1 + v80, v1, v1 + v77);
                v74 = v70 + v80;
                sub_142774d50(v70 + (((-v78 << 1) - v78) << 3), v74, v70);
            }
            sub_142774d50(v73, v1, v74);
            v81 = local_b0;
            while ((uint64_t)v1 > v81) {
                v82 = v1 - 24;
                if (*(uint32_u *)v1 != *(uint32_u *)v82) break;
                v1 = v82;
            }
            v83 = local_a8;
            v84 = (struct s_141de9210_0 *)(v81 + v71 + 24);
            while ((uint64_t)v84 < v83) {
                if (*(uint32_u *)v1 != v84->f0x0_32) break;
                v84 = (void *)v84 + 24;
            }
            a1 = v84;
            v85 = v1;
            for (;;) {
                if ((uint64_t)v84 < v83) {
                    v86 = *(uint32_u *)v1;
                    v87 = v84->f0x0_32;
                    if (v86 >= v87) {
                        if (v86 > v87) goto L_141de946a;
                        if (v84 != a1) {
                            v88 = a1->f0xc_32;
                            v89 = a1->f0x8_32;
                            v90 = a1->f0x0_32;
                            if (((v89 != 0) | (v88 == 0)) != 1) {
                                v91 = (void *)sub_144d9c140(4, (uint64_t)v88 << 2);
                                v92 = v91 == NULL;
                                if (v92) {
                                    __trap("bp");
                                }
                                memcpy(v91, a1->f0x10_64, (uint64_t)a1->f0xc_32 << 2);
                                v93 = a1->f0x8_32;
                                v94 = a1->f0xc_32;
                                a1->f0x8_64 = 0;
                                if (!v92) {
                                    sub_144d9c130(v91);
                                }
                                v81 = local_b0;
                                v83 = local_a8;
                            } else {
                                a1->f0xc_32 = 0;
                                v94 = v88;
                                v93 = v89;
                            }
                            v95 = (void *)a1->f0x10_64;
                            a1->f0x10_64 = 0;
                            a1->f0x8_32 = 0;
                            a1->f0x0_32 = v84->f0x0_32;
                            *(uint128_u *)&a1->f0x8_32 = 0;
                            v96 = v84->f0xc_32;
                            v97 = v84->f0x8_32;
                            if (((v97 != 0) | (v96 == 0)) != 1) {
                                *(ptr_u *)&local_98[16] = v85;
                                v98 = (void *)sub_144d9c140(4, (uint64_t)v96 << 2);
                                a1->f0x10_64 = (uint64_t)v98;
                                if (v98 == NULL) {
                                    __trap("bp");
                                }
                                a1->f0x8_32 = v96;
                                memcpy(v98, v84->f0x10_64, (uint64_t)v84->f0xc_32 << 2);
                                v99 = a1->f0x10_64;
                                v83 = local_a8;
                                v81 = local_b0;
                                v85 = *(ptr_u *)&local_98[16];
                                a1->f0x8_64 = v84->f0x8_64;
                                v84->f0x8_64 = 0;
                                if (v99 != 0) {
                                    sub_144d9c130(v99);
                                    v85 = *(ptr_u *)&local_98[16];
                                    v81 = local_b0;
                                    v83 = local_a8;
                                }
                            } else {
                                a1->f0x8_32 = v97;
                                a1->f0xc_32 = v96;
                                v84->f0xc_32 = 0;
                            }
                            a1->f0x10_64 = 0;
                            a1->f0x10_64 = v84->f0x10_64;
                            v84->f0x0_32 = v90;
                            *(uint128_u *)&v84->f0x8_32 = 0;
                            if (((v93 != 0) | (v94 == 0)) != 1) {
                                v100 = (uint64_t)v94 << 2;
                                v101 = (void *)sub_144d9c140(4, v100);
                                v84->f0x10_64 = (uint64_t)v101;
                                if (v101 == NULL) {
                                    __trap("bp");
                                }
                                v84->f0x8_32 = v94;
                                memcpy(v101, v95, v100);
                                v102 = v84->f0x10_64;
                                v83 = local_a8;
                                v81 = local_b0;
                                v84->f0x8_32 = 0;
                                v84->f0xc_32 = v94;
                                if (v102 != 0) {
                                    sub_144d9c130(v102);
                                    v83 = local_a8;
                                    v81 = local_b0;
                                }
                            } else {
                                v84->f0x8_32 = v93;
                                v84->f0xc_32 = v94;
                            }
                            v84->f0x10_64 = (uint64_t)v95;
                        }
                        a1 = (void *)a1 + 24;
                    }
                    v84 = (void *)v84 + 24;
                    continue;
                }
            L_141de946a:
                if ((uint64_t)v85 <= v81) {
                    v103 = v85;
                } else {
                    do {
                        v103 = v85 - 24;
                        v104 = *(uint32_u *)v103;
                        v105 = *(uint32_u *)v1;
                        if (v104 >= v105) {
                            if (v104 > v105) {
                                v103 = v85;
                                goto L_b55;
                            }
                            v106 = v1 - 24;
                            if (v85 == v1) {
                                v1 = v106;
                                goto continue_b39;
                            }
                            v107 = v1 - 12;
                            v108 = *(uint32_u *)v107;
                            v109 = v1 - 16;
                            v110 = *(uint32_u *)v109;
                            v111 = *(uint32_u *)v106;
                            if (((v110 != 0) | (v108 == 0)) != 1) {
                                *(uint32_u *)&local_98[16] = v111;
                                v112 = (void *)sub_144d9c140(4, (uint64_t)v108 << 2);
                                v113 = v112 == NULL;
                                if (v113) {
                                    __trap("bp");
                                }
                                memcpy(v112, *(uint64_u *)(v1 - 8), (uint64_t)*(uint32_u *)v107 << 2);
                                v114 = *(uint32_u *)v109;
                                v115 = *(uint32_u *)v107;
                                *(uint64_u *)v109 = 0;
                                if (!v113) {
                                    sub_144d9c130(v112);
                                }
                                v116 = *(uint32_u *)&local_98[16];
                                v81 = local_b0;
                                v83 = local_a8;
                            } else {
                                *(uint32_u *)v107 = 0;
                                v116 = v111;
                                v115 = v108;
                                v114 = v110;
                            }
                            v117 = v1 - 8;
                            v118 = *(ptr_u *)v117;
                            *(uint64_u *)v117 = 0;
                            *(uint32_u *)v109 = 0;
                            *(uint32_u *)v106 = *(uint32_u *)v103;
                            *(uint128_u *)v109 = 0;
                            v119 = v85 - 12;
                            v120 = *(uint32_u *)v119;
                            v121 = v85 - 16;
                            v122 = *(uint32_u *)v121;
                            if (((v122 != 0) | (v120 == 0)) != 1) {
                                *(ptr_u *)&local_98[24] = v118;
                                *(uint32_u *)&local_98[16] = v116;
                                v123 = (void *)sub_144d9c140(4, (uint64_t)v120 << 2);
                                *(ptr_u *)v117 = v123;
                                if (v123 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v109 = v120;
                                memcpy(v123, *(uint64_u *)(v85 - 8), (uint64_t)*(uint32_u *)v119 << 2);
                                v124 = *(uint64_u *)v117;
                                v83 = local_a8;
                                v81 = local_b0;
                                v116 = *(uint32_u *)&local_98[16];
                                v118 = *(ptr_u *)&local_98[24];
                                *(uint64_u *)v109 = *(uint64_u *)v121;
                                *(uint64_u *)v121 = 0;
                                if (v124 != 0) {
                                    sub_144d9c130(v124);
                                    v116 = *(uint32_u *)&local_98[16];
                                    v118 = *(ptr_u *)&local_98[24];
                                    v81 = local_b0;
                                    v83 = local_a8;
                                }
                            } else {
                                *(uint32_u *)v109 = v122;
                                *(uint32_u *)v107 = v120;
                                *(uint32_u *)v119 = 0;
                            }
                            *(uint64_u *)v117 = 0;
                            v125 = v85 - 8;
                            *(uint64_u *)v117 = *(uint64_u *)v125;
                            *(uint32_u *)v103 = v116;
                            *(uint128_u *)v121 = 0;
                            if (((v114 != 0) | (v115 == 0)) != 1) {
                                v126 = (uint64_t)v115 << 2;
                                v127 = (void *)sub_144d9c140(4, v126);
                                *(ptr_u *)v125 = v127;
                                if (v127 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v121 = v115;
                                memcpy(v127, v118, v126);
                                v128 = *(uint64_u *)v125;
                                v83 = local_a8;
                                v81 = local_b0;
                                *(uint32_u *)v121 = 0;
                                *(uint32_u *)v119 = v115;
                                if (v128 != 0) {
                                    sub_144d9c130(v128);
                                    v81 = local_b0;
                                    v83 = local_a8;
                                }
                            } else {
                                *(uint32_u *)v121 = v114;
                                *(uint32_u *)v119 = v115;
                            }
                            *(ptr_u *)v125 = v118;
                            v1 = v106;
                        }
                    continue_b39:
                        v85 = v103;
                    } while ((uint64_t)v85 > v81);
                }
            L_b55:
                if ((uint64_t)v84 == v83 && (uint64_t)v103 == v81) break;
                if ((uint64_t)v103 == v81) {
                    v129 = *(uint32_u *)v1;
                    if (a1 == v84) {
                        v130 = v129;
                    } else {
                        v131 = v1 + 8;
                        local_a0 = v129;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, v131);
                        *(uint32_u *)v1 = a1->f0x0_32;
                        sub_140dcda90(v131, (void *)a1 + 8);
                        a1->f0x0_32 = local_a0;
                        sub_140dcda90((void *)a1 + 8, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v132 = *(uint64_u *)&local_98[8];
                        if (v132 != 0) {
                            sub_144d9c130(v132);
                        }
                        v130 = *(uint32_u *)v1;
                    }
                    v133 = v1 + 8;
                    local_a0 = v130;
                    *(uint128_u *)local_98 = 0;
                    sub_1456b2d40(local_98, v133);
                    *(uint32_u *)v1 = v84->f0x0_32;
                    sub_140dcda90(v133, (void *)v84 + 8);
                    v84->f0x0_32 = local_a0;
                    sub_140dcda90((void *)v84 + 8, local_98);
                    *(uint32_u *)&local_98[4] = 0;
                    v134 = *(uint64_u *)&local_98[8];
                    if (v134 != 0) {
                        sub_144d9c130(v134);
                    }
                    v85 = (void *)local_b0;
                    v84 = (void *)v84 + 24;
                    v83 = local_a8;
                    v1 = v1 + 24;
                    a1 = (void *)a1 + 24;
                    v81 = (uint64_t)v85;
                } else {
                    v85 = v103 - 24;
                    if ((uint64_t)v84 == v83) {
                        if (v103 != v1) {
                            v135 = v103 - 16;
                            local_a0 = *(uint32_u *)v85;
                            *(uint128_u *)local_98 = 0;
                            sub_1456b2d40(local_98, v135);
                            v136 = v1 - 24;
                            v137 = v1 - 16;
                            *(uint32_u *)v85 = *(uint32_u *)v136;
                            sub_140dcda90(v135, v137);
                            *(uint32_u *)v136 = local_a0;
                            sub_140dcda90(v137, local_98);
                            *(uint32_u *)&local_98[4] = 0;
                            v138 = *(uint64_u *)&local_98[8];
                            if (v138 != 0) {
                                sub_144d9c130(v138);
                            }
                        }
                        v139 = v1 - 24;
                        v140 = v1 - 16;
                        local_a0 = *(uint32_u *)v139;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, v140);
                        v141 = (void *)a1 - 24;
                        v142 = (void *)a1 - 16;
                        *(uint32_u *)v139 = v141->f0x0_32;
                        sub_140dcda90(v140, v142);
                        v141->f0x0_32 = local_a0;
                        sub_140dcda90(v142, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v143 = *(uint64_u *)&local_98[8];
                        if (v143 != 0) {
                            sub_144d9c130(v143);
                        }
                        v1 = v139;
                        a1 = v141;
                    } else {
                        local_a0 = v84->f0x0_32;
                        *(uint128_u *)local_98 = 0;
                        sub_1456b2d40(local_98, (void *)v84 + 8);
                        v144 = v103 - 16;
                        v84->f0x0_32 = *(uint32_u *)v85;
                        sub_140dcda90((void *)v84 + 8, v144);
                        *(uint32_u *)v85 = local_a0;
                        sub_140dcda90(v144, local_98);
                        *(uint32_u *)&local_98[4] = 0;
                        v145 = *(uint64_u *)&local_98[8];
                        if (v145 != 0) {
                            sub_144d9c130(v145);
                        }
                        v84 = (void *)v84 + 24;
                    }
                    v83 = local_a8;
                    v81 = local_b0;
                }
            }
            v146 = *(uint64_u *)&local_98[32];
            a3 = (v146 >> 2) + (v146 >> 1);
            if ((int64_t)((uint64_t)v1 - v81) >= (int64_t)(*(uint64_u *)&local_98[40] - (uint64_t)a1)) {
                sub_141de9210(a1, v83, a3);
                a1 = (struct s_141de9210_0 *)local_b0;
                a2 = v1;
                v147 = a1;
            } else {
                sub_141de9210(v81, v1, a3);
                v1 = (void *)local_a8;
                a2 = v1;
                v147 = a1;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 791);
        a1 = v147;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v148 = a1;
    v149 = (void *)a1 + 24;
    v150 = 40;
    for (;;) {
        local_a0 = v148->f0x18_32;
        *(uint128_u *)local_98 = 0;
        sub_1456b2d40(local_98, (void *)v148 + 32);
        v151 = local_a0;
        if (v151 >= a1->f0x0_32) {
            v152 = v151;
            v153 = *(uint32_u *)((void *)v149 - 24);
            v154 = v149;
            for (;;) {
                if (v152 >= v153) break;
                v154->f0x0_32 = v153;
                v154->f0xc_32 = 0;
                v155 = v154->f0x10_64;
                if (v155 != 0) {
                    sub_144d9c130(v155);
                }
                v156 = (void *)v154 - 12;
                v157 = *(uint32_u *)v156;
                v158 = (void *)v154 - 16;
                v159 = *(uint32_u *)v158;
                if (((v159 != 0) | (v157 == 0)) != 1) {
                    v154->f0x10_64 = 0;
                    v154->f0x8_32 = 0;
                    v160 = (void *)sub_144d9c140(4, (uint64_t)v157 << 2);
                    v154->f0x10_64 = (uint64_t)v160;
                    if (v160 == NULL) {
                        __trap("bp");
                    }
                    v154->f0x8_32 = v157;
                    memcpy(v160, *(uint64_u *)((void *)v154 - 8), (uint64_t)*(uint32_u *)v156 << 2);
                    v161 = *(uint64_u *)v158;
                    v162 = v154->f0x10_64;
                    *(uint64_u *)v158 = 0;
                    v154->f0x8_64 = v161;
                    if (v162 != 0) {
                        sub_144d9c130(v162);
                    }
                } else {
                    v154->f0x8_32 = v159;
                    v154->f0xc_32 = v157;
                    *(uint32_u *)v156 = 0;
                }
                v163 = (void *)v154 - 8;
                v154->f0x10_64 = *(uint64_u *)v163;
                *(uint64_u *)v163 = 0;
                *(uint32_u *)v158 = 0;
                v152 = local_a0;
                v153 = *(uint32_u *)((void *)v154 - 48);
                v154 = (void *)v154 - 24;
            }
            v154->f0x0_32 = v152;
        } else {
            v164 = v150;
            do {
                v165 = (void *)a1 + v164;
                *(uint32_u *)(v165 - 16) = *(uint32_u *)(v165 - 40);
                v166 = v165 - 4;
                *(uint32_u *)v166 = 0;
                v167 = *(uint64_u *)v165;
                if (v167 != 0) {
                    sub_144d9c130(v167);
                }
                *(uint64_u *)v165 = 0;
                v168 = v165 - 8;
                *(uint32_u *)v168 = 0;
                v169 = v165 - 32;
                v170 = *(uint32_u *)v169;
                v171 = v165 - 28;
                v172 = *(uint32_u *)v171;
                if (v172 == 0 || v170 != 0) {
                    *(uint32_u *)v168 = v170;
                    *(uint32_u *)v166 = v172;
                    *(uint32_u *)v171 = 0;
                } else {
                    v173 = (void *)sub_144d9c140(4, (uint64_t)v172 << 2);
                    *(ptr_u *)v165 = v173;
                    if (v173 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v168 = v172;
                    memcpy(v173, *(uint64_u *)(v165 - 24), (uint64_t)*(uint32_u *)v171 << 2);
                    v174 = *(uint64_u *)v165;
                    *(uint64_u *)v168 = *(uint64_u *)v169;
                    *(uint64_u *)v169 = 0;
                    if (v174 != 0) {
                        sub_144d9c130(v174);
                    }
                }
                v175 = v165 - 24;
                *(uint64_u *)v165 = *(uint64_u *)v175;
                *(uint64_u *)v175 = 0;
                *(uint32_u *)v169 = 0;
                v164 = v164 - 24;
            } while (v164 != 16);
            a1->f0x0_32 = local_a0;
            v154 = a1;
        }
        sub_140dcda90((void *)v154 + 8, local_98);
        *(uint32_u *)&local_98[4] = 0;
        v176 = *(uint64_u *)&local_98[8];
        if (v176 != 0) {
            sub_144d9c130(v176);
        }
        if ((void *)&v149->f0x18_32 != a2) {
            v148 = v149;
            v149 = (void *)v149 + 24;
            v150 = v150 + 24;
        } else {
            break;
        }
    }
    return;
}
