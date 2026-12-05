#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a7da0.h"
#include "unsorted/141956c40.h"
#include "unsorted/141e386b0.h"
#include "unsorted/144d9a260.h"

void sub_1437a7da0(struct s_1437a7da0_0 *a1, struct s_1437a7da0_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v18, v22, v31, v43, v45, v47, v49, v53, v54, v73,
        v80, v92, v94, v106, v108, v113, v115, v126, v128, v133, v140, v142, v154, v156, v159, v166, v168;
    struct s_1437a7da0_0 *v2, *v6, *v14, *v15, *v16, *v17, *v25, *v28, *v66, *v67, *v95, *v110;
    struct s_1437a8ce0_1 *v3, *v7;
    uint32_t v19, v20, v21, v24, v26, v27, v29, v36, v41, v42, v46, v50, v51, v52, v55, v56, v72, v75,
        v111, v112, v116, v117, v119, v132;
    uint8_t v23, v33, v44, v48, v74, v114, v134, v160;
    void *v30, *v32, *v34, *v35, *v37, *v38, *v39, *v40, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v65, *v68, *v69, *v70, *v71, *v76, *v77, *v78, *v79, *v83, *v84, *v85, *v86, *v91, *v93, *v96,
        *v97, *v98, *v99, *v105, *v107, *v120, *v125, *v127, *v129, *v131, *v139, *v141, *v143, *v144,
        *v145, *v147, *v148, *v153, *v155, *v157, *v158, *v165, *v167;
    int64_t v81, v82, v100;
    uint16_t v87, v90, v101, v104, v121, v124, v135, v138, v149, v152, v161, v164;
    struct s_1437a7da0_36 *v88, *v89;
    struct s_1437a7da0_37 *v102, *v103;
    struct s_1437a7da0_32 *v109, *v118, *v130, *v146;
    struct s_1437a7da0_35 *v122, *v123, *v136, *v137;
    struct s_1437a7da0_33 *v150, *v151;
    struct s_1437a7da0_34 *v162, *v163;
    uint8_t local_b9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1319) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)local_a8 = a2;
                v3 = (void *)v2 - 40;
                v4 = ((((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -3689348814741910323) >> 1) * 40;
                a2 = (void *)a1 + v4;
                v5 = (uint64_t)v3 - (uint64_t)a1;
                if ((int64_t)v5 < 1601) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    local_b0 = (uint64_t)v2;
                    local_a0 = a3;
                    v8 = (v5 >> 3) * 0xcccccccccccccccd + 1;
                    v9 = v8 >> 3;
                    v10 = (v8 & 0xfffffffffffffff8) * 5;
                    v6 = (void *)a1 + v10;
                    v11 = v9 << 1;
                    sub_1437a8ce0(a1, v6, (void *)a1 + v9 * 80);
                    v12 = -v9;
                    local_b8 = (uint64_t)a1;
                    v2 = (struct s_1437a7da0_0 *)local_b0;
                    v13 = (v12 << 3) + (v12 << 5);
                    sub_1437a8ce0((void *)a2 + v13, a2, (void *)a2 + v10);
                    v7 = (void *)v3 + v13;
                    sub_1437a8ce0((void *)v3 + (((-v11 << 2) - v11) << 3), v7, v3);
                    a1 = (struct s_1437a7da0_0 *)local_b8;
                    a3 = local_a0;
                }
                sub_1437a8ce0(v6, a2, v7);
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v14 = (void *)a2 - 40;
                    if (a2->f0x0_32 != v14->f0x0_32) break;
                    a2 = v14;
                }
                v15 = (void *)a1 + v4 + 40;
                while ((uint64_t)v15 < (uint64_t)v2) {
                    if (a2->f0x0_32 != v15->f0x0_32) break;
                    v15 = (void *)v15 + 40;
                }
                v16 = v15;
                v17 = a2;
                v18 = __clobbered_r11;
                for (;;) {
                    if ((uint64_t)v15 < (uint64_t)v2) {
                        v19 = a2->f0x0_32;
                        v20 = v15->f0x0_32;
                        if (v19 >= v20) {
                            if (v19 > v20) goto L_b85;
                            if (v15 != v16) {
                                v21 = v16->f0x0_32;
                                v22 = v16->f0x8_64;
                                v23 = v16->f0x10_8;
                                v18 = v16->f0x18_64;
                                v16->f0x18_64 = 0;
                                v16->f0x10_8 = 1;
                                v24 = v16->f0x20_32;
                                v16->f0x20_32 = 0;
                                v16->f0x0_32 = v15->f0x0_32;
                                v16->f0x8_64 = v15->f0x8_64;
                                v16->f0x10_8 = v15->f0x10_8;
                                v16->f0x18_64 = v15->f0x18_64;
                                v16->f0x20_32 = v15->f0x20_32;
                                v15->f0x0_32 = v21;
                                v15->f0x8_64 = v22;
                                v15->f0x10_8 = v23;
                                v15->f0x18_64 = v18;
                                v15->f0x20_32 = v24;
                            }
                            v16 = (void *)v16 + 40;
                        }
                        v15 = (void *)v15 + 40;
                        continue;
                    }
                L_b85:
                    if ((uint64_t)v17 <= (uint64_t)a1) {
                        v25 = v17;
                    } else {
                        do {
                            v25 = (void *)v17 - 40;
                            v26 = v25->f0x0_32;
                            v27 = a2->f0x0_32;
                            if (v26 >= v27) {
                                if (v26 > v27) {
                                    v25 = v17;
                                    goto L_b96;
                                }
                                v28 = (void *)a2 - 40;
                                if (v17 == a2) {
                                    a2 = v28;
                                } else {
                                    v29 = v28->f0x0_32;
                                    v30 = (void *)a2 - 32;
                                    v31 = *(uint64_u *)v30;
                                    v32 = (void *)a2 - 24;
                                    v33 = *(uint8_t *)v32;
                                    v34 = (void *)a2 - 16;
                                    v18 = *(uint64_u *)v34;
                                    *(uint64_u *)v34 = 0;
                                    *(uint8_t *)v32 = 1;
                                    v35 = (void *)a2 - 8;
                                    v36 = *(uint32_u *)v35;
                                    *(uint32_u *)v35 = 0;
                                    v28->f0x0_32 = v25->f0x0_32;
                                    v37 = (void *)v17 - 32;
                                    *(uint64_u *)v30 = *(uint64_u *)v37;
                                    v38 = (void *)v17 - 24;
                                    *(uint8_t *)v32 = *(uint8_t *)v38;
                                    v39 = (void *)v17 - 16;
                                    *(uint64_u *)v34 = *(uint64_u *)v39;
                                    v40 = (void *)v17 - 8;
                                    *(uint32_u *)v35 = *(uint32_u *)v40;
                                    v25->f0x0_32 = v29;
                                    *(uint64_u *)v37 = v31;
                                    *(uint8_t *)v38 = v33;
                                    *(uint64_u *)v39 = v18;
                                    *(uint32_u *)v40 = v36;
                                    a2 = v28;
                                }
                            }
                            v17 = v25;
                        } while ((uint64_t)v17 > (uint64_t)a1);
                    }
                L_b96:
                    if (v15 == v2 && v25 == a1) break;
                    if (v25 == a1) {
                        v41 = a2->f0x0_32;
                        if (v16 == v15) {
                            v42 = v41;
                        } else {
                            v43 = a2->f0x8_64;
                            v44 = a2->f0x10_8;
                            v45 = a2->f0x18_64;
                            a2->f0x18_64 = 0;
                            a2->f0x10_8 = 1;
                            v46 = a2->f0x20_32;
                            a2->f0x20_32 = 0;
                            a2->f0x0_32 = v16->f0x0_32;
                            a2->f0x8_64 = v16->f0x8_64;
                            a2->f0x10_8 = v16->f0x10_8;
                            a2->f0x18_64 = v16->f0x18_64;
                            a2->f0x20_32 = v16->f0x20_32;
                            v16->f0x0_32 = v41;
                            v16->f0x8_64 = v43;
                            v16->f0x10_8 = v44;
                            v16->f0x18_64 = v45;
                            v16->f0x20_32 = v46;
                            v42 = a2->f0x0_32;
                        }
                        v47 = a2->f0x8_64;
                        v48 = a2->f0x10_8;
                        v49 = a2->f0x18_64;
                        a2->f0x18_64 = 0;
                        a2->f0x10_8 = 1;
                        v50 = a2->f0x20_32;
                        a2->f0x20_32 = 0;
                        a2->f0x0_32 = v15->f0x0_32;
                        a2->f0x8_64 = v15->f0x8_64;
                        a2->f0x10_8 = v15->f0x10_8;
                        a2->f0x18_64 = v15->f0x18_64;
                        v51 = v15->f0x20_32;
                        a2->f0x20_32 = v51;
                        v15->f0x0_32 = v42;
                        v15->f0x8_64 = v47;
                        v15->f0x10_8 = v48;
                        v15->f0x18_64 = v49;
                        v15->f0x20_32 = v50;
                        v15 = (void *)v15 + 40;
                        a2 = (void *)a2 + 40;
                        v16 = (void *)v16 + 40;
                        v17 = a1;
                        v18 = v51;
                    } else {
                        v17 = (void *)v25 - 40;
                        if (v15 == v2) {
                            if (v25 == a2) {
                                v52 = *(uint32_u *)((void *)a2 - 40);
                                v53 = *(uint64_u *)((void *)a2 - 32);
                                v18 = (v18 & 0xffffffffffffff00) | *(uint8_t *)((void *)a2 - 24);
                                v54 = *(uint64_u *)((void *)a2 - 16);
                                v55 = *(uint64_u *)((void *)a2 - 8);
                            } else {
                                v56 = v17->f0x0_32;
                                v57 = (void *)v25 - 32;
                                v53 = *(uint64_u *)v57;
                                v58 = (void *)v25 - 24;
                                v18 = (v18 & 0xffffffffffffff00) | *(uint8_t *)v58;
                                v59 = (void *)v25 - 16;
                                v54 = *(uint64_u *)v59;
                                v60 = (void *)v25 - 8;
                                v55 = *(uint64_u *)v60;
                                *(uint64_u *)v59 = 0;
                                *(uint32_u *)v60 = 0;
                                *(uint8_t *)v58 = 1;
                                v61 = (void *)a2 - 40;
                                v17->f0x0_32 = *(uint32_u *)v61;
                                v62 = (void *)a2 - 32;
                                *(uint64_u *)v57 = *(uint64_u *)v62;
                                *(uint8_t *)v58 = *(uint8_t *)((void *)a2 - 24);
                                *(uint64_u *)v59 = *(uint64_u *)((void *)a2 - 16);
                                *(uint32_u *)v60 = *(uint32_u *)((void *)a2 - 8);
                                *(uint32_u *)v61 = v56;
                                *(uint64_u *)v62 = v53;
                                v52 = v56;
                            }
                            v63 = (void *)a2 - 16;
                            *(uint64_u *)v63 = 0;
                            v64 = (void *)a2 - 8;
                            *(uint32_u *)v64 = 0;
                            v65 = (void *)a2 - 24;
                            *(uint8_t *)v65 = 1;
                            v66 = (void *)a2 - 40;
                            v67 = (void *)v16 - 40;
                            v66->f0x0_32 = v67->f0x0_32;
                            v68 = (void *)v16 - 32;
                            *(uint64_u *)((void *)a2 - 32) = *(uint64_u *)v68;
                            v69 = (void *)v16 - 24;
                            *(uint8_t *)v65 = *(uint8_t *)v69;
                            v70 = (void *)v16 - 16;
                            *(uint64_u *)v63 = *(uint64_u *)v70;
                            v71 = (void *)v16 - 8;
                            *(uint32_u *)v64 = *(uint32_u *)v71;
                            v67->f0x0_32 = v52;
                            *(uint64_u *)v68 = v53;
                            *(uint8_t *)v69 = v18;
                            *(uint64_u *)v70 = v54;
                            *(uint32_u *)v71 = v55;
                            a2 = v66;
                            v16 = v67;
                        } else {
                            v72 = v15->f0x0_32;
                            v73 = v15->f0x8_64;
                            v74 = v15->f0x10_8;
                            v18 = v15->f0x18_64;
                            v15->f0x18_64 = 0;
                            v15->f0x10_8 = 1;
                            v75 = v15->f0x20_32;
                            v15->f0x20_32 = 0;
                            v15->f0x0_32 = v17->f0x0_32;
                            v76 = (void *)v25 - 32;
                            v15->f0x8_64 = *(uint64_u *)v76;
                            v77 = (void *)v25 - 24;
                            v15->f0x10_8 = *(uint8_t *)v77;
                            v78 = (void *)v25 - 16;
                            v15->f0x18_64 = *(uint64_u *)v78;
                            v79 = (void *)v25 - 8;
                            v15->f0x20_32 = *(uint32_u *)v79;
                            v17->f0x0_32 = v72;
                            *(uint64_u *)v76 = v73;
                            *(uint8_t *)v77 = v74;
                            *(uint64_u *)v78 = v18;
                            *(uint32_u *)v79 = v75;
                            v15 = (void *)v15 + 40;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_a8 - (uint64_t)v16)) {
                    sub_1437a7da0(v16, v2, a3);
                    v2 = a2;
                } else {
                    sub_1437a7da0(a1, a2, a3);
                    a2 = v2;
                    a1 = v16;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 1320) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        local_b8 = (uint64_t)a1;
        local_b0 = (uint64_t)a2;
        v80 = (v1 >> 3) * 0xcccccccccccccccd;
        v81 = v80 >> 1;
        for (;;) {
            v82 = v81 - 1;
            v83 = (void *)a1 + v82 * 40;
            *(uint32_u *)local_98 = *(uint32_u *)v83;
            *(uint64_u *)&local_98[8] = *(uint64_u *)(v83 + 8);
            v84 = v83 + 16;
            *(uint8_t *)&local_98[16] = *(uint8_t *)v84;
            v85 = v83 + 24;
            *(uint64_u *)&local_98[24] = *(uint64_u *)v85;
            v86 = v83 + 32;
            *(uint32_u *)&local_98[32] = *(uint32_u *)v86;
            *(uint64_u *)v85 = 0;
            *(uint32_u *)v86 = 0;
            *(uint8_t *)v84 = 1;
            sub_1437a88e0(a1, v82, v80, local_98);
            v87 = *(uint16_u *)&local_98[34];
            if (v87 == 0) goto continue_b127;
            v88 = *(ptr_u *)&local_98[24];
            *(uint64_u *)local_a8 = v81;
            v89 = v88;
            do {
                v90 = v89->f0x1a_16;
                if (v90 == 0) goto continue_b124;
                v91 = (void *)v89->f0x10_64;
                v92 = 0;
                do {
                    v93 = v91 + v92;
                    if (*(uint16_u *)(v93 + 26) == 0) goto continue_b121;
                    v94 = *(uint64_u *)(v93 + 16);
                    if (v94 != 0) {
                        sub_144d9c130(v94);
                    }
                continue_b121:
                    v92 = v92 + 32;
                } while ((uint32_t)v90 << 5 != v92);
                if (v91 != NULL) {
                    sub_144d9c130(v91);
                }
            continue_b124:
                v89 = (void *)v89 + 48;
            } while ((uint64_t)v89 != ((uint32_t)((uint64_t)v87 * 3) << 4) + (uint64_t)v88);
            a2 = (struct s_1437a7da0_0 *)local_b0;
            v81 = *(uint64_u *)local_a8;
            if (v88 != NULL) {
                sub_144d9c130(v88);
            }
        continue_b127:
            a1 = (struct s_1437a7da0_0 *)local_b8;
            if (v81 > 1) {
                v81 = v82;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
            return;
        }
        for (;;) {
            v95 = (void *)a2 - 40;
            *(uint32_u *)local_98 = v95->f0x0_32;
            v96 = (void *)a2 - 32;
            *(uint64_u *)&local_98[8] = *(uint64_u *)v96;
            v97 = (void *)a2 - 24;
            *(uint8_t *)&local_98[16] = *(uint8_t *)v97;
            v98 = (void *)a2 - 16;
            *(uint64_u *)&local_98[24] = *(uint64_u *)v98;
            v99 = (void *)a2 - 8;
            *(uint32_u *)&local_98[32] = *(uint32_u *)v99;
            *(uint64_u *)v98 = 0;
            *(uint32_u *)v99 = 0;
            *(uint8_t *)v97 = 1;
            v95->f0x0_32 = a1->f0x0_32;
            *(uint64_u *)v96 = a1->f0x8_64;
            *(uint8_t *)v97 = a1->f0x10_8;
            *(uint64_u *)v98 = a1->f0x18_64;
            *(uint32_u *)v99 = a1->f0x20_32;
            a1->f0x18_64 = 0;
            a1->f0x20_32 = 0;
            a1->f0x10_8 = 1;
            v100 = (uint64_t)v95 - (uint64_t)a1;
            sub_1437a88e0(a1, 0, (v100 >> 3) * -3689348814741910323, local_98);
            v101 = *(uint16_u *)&local_98[34];
            if (v101 == 0) goto continue_b142;
            v102 = *(ptr_u *)&local_98[24];
            v103 = v102;
            do {
                v104 = v103->f0x1a_16;
                if (v104 == 0) goto continue_b139;
                v105 = (void *)v103->f0x10_64;
                v106 = 0;
                do {
                    v107 = v105 + v106;
                    if (*(uint16_u *)(v107 + 26) == 0) goto continue_b136;
                    v108 = *(uint64_u *)(v107 + 16);
                    if (v108 != 0) {
                        sub_144d9c130(v108);
                    }
                continue_b136:
                    v106 = v106 + 32;
                } while ((uint32_t)v104 << 5 != v106);
                if (v105 != NULL) {
                    sub_144d9c130(v105);
                }
            continue_b139:
                v103 = (void *)v103 + 48;
            } while ((uint64_t)v103 != ((uint32_t)((uint64_t)v101 * 3) << 4) + (uint64_t)v102);
            if (v102 != NULL) {
                sub_144d9c130(v102);
            }
        continue_b142:
            if (v100 <= 40) {
                return;
            }
            a2 = v95;
            a1 = (struct s_1437a7da0_0 *)local_b8;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    local_b0 = (uint64_t)a2;
    local_b8 = (uint64_t)a1;
    *(ptr_u *)&local_98[56] = (void *)a1 + 34;
    v109 = (void *)a1 + 40;
    v110 = a1;
    do {
        v111 = a1->f0x48_64;
        v112 = a1->f0x28_32;
        v113 = a1->f0x30_64;
        v114 = a1->f0x38_8;
        v115 = a1->f0x40_64;
        a1->f0x40_64 = 0;
        a1->f0x48_32 = 0;
        a1->f0x38_8 = 1;
        local_a0 = (uint64_t)v109;
        *(uint64_u *)&local_98[40] = v113;
        local_b9 = v114;
        *(uint64_u *)&local_98[48] = v115;
        *(uint32_u *)local_a8 = v112;
        if (v112 >= v110->f0x0_32) {
            v116 = *(uint32_u *)((void *)v109 - 40);
            if (v112 >= v116) {
                v117 = v112;
            } else {
                v118 = (struct s_1437a7da0_32 *)local_a0;
                v109 = (void *)v118 - 40;
                v119 = v116;
                v117 = v112;
                for (;;) {
                    v118->f0x0_32 = v119;
                    v118->f0x8_64 = *(uint64_u *)((void *)v118 - 32);
                    v120 = (void *)v118 - 24;
                    v118->f0x10_8 = *(uint8_t *)v120;
                    v121 = v118->f0x22_16;
                    if (v121 == 0) goto continue_b49;
                    v122 = (struct s_1437a7da0_35 *)v118->f0x18_64;
                    v123 = v122;
                    do {
                        v124 = v123->f0x1a_16;
                        if (v124 == 0) goto continue_b46;
                        v125 = (void *)v123->f0x10_64;
                        v126 = 0;
                        do {
                            v127 = v125 + v126;
                            if (*(uint16_u *)(v127 + 26) == 0) goto continue_b43;
                            v128 = *(uint64_u *)(v127 + 16);
                            if (v128 != 0) {
                                sub_144d9c130(v128);
                            }
                        continue_b43:
                            v126 = v126 + 32;
                        } while ((uint32_t)v124 << 5 != v126);
                        if (v125 != NULL) {
                            sub_144d9c130(v125);
                        }
                    continue_b46:
                        v123 = (void *)v123 + 48;
                    } while ((uint64_t)v123 != ((uint32_t)((uint64_t)v121 * 3) << 4) + (uint64_t)v122);
                    v117 = *(uint32_u *)local_a8;
                    if (v122 != NULL) {
                        sub_144d9c130(v122);
                    }
                continue_b49:
                    v129 = (void *)v118 - 16;
                    v130 = (void *)v109 - 40;
                    v118->f0x18_64 = *(uint64_u *)v129;
                    v131 = (void *)v118 - 8;
                    v118->f0x20_32 = *(uint32_u *)v131;
                    *(uint64_u *)v129 = 0;
                    *(uint32_u *)v131 = 0;
                    *(uint8_t *)v120 = 1;
                    v132 = v130->f0x0_32;
                    if (v117 < v132) {
                        v118 = v109;
                        v109 = v130;
                        v119 = v132;
                    } else {
                        break;
                    }
                }
            }
            v133 = *(uint64_u *)&local_98[40];
            v134 = local_b9;
            v109->f0x0_32 = v117;
            v110 = (struct s_1437a7da0_0 *)local_b8;
            v109->f0x8_64 = v133;
            v109->f0x10_8 = v134;
            v135 = v109->f0x22_16;
            if (v135 != 0) {
                v136 = (struct s_1437a7da0_35 *)v109->f0x18_64;
                v137 = v136;
                do {
                    v138 = v137->f0x1a_16;
                    if (v138 == 0) goto continue_b60;
                    v139 = (void *)v137->f0x10_64;
                    v140 = 0;
                    do {
                        v141 = v139 + v140;
                        if (*(uint16_u *)(v141 + 26) == 0) goto continue_b57;
                        v142 = *(uint64_u *)(v141 + 16);
                        if (v142 != 0) {
                            sub_144d9c130(v142);
                        }
                    continue_b57:
                        v140 = v140 + 32;
                    } while ((uint32_t)v138 << 5 != v140);
                    if (v139 != NULL) {
                        sub_144d9c130(v139);
                    }
                continue_b60:
                    v137 = (void *)v137 + 48;
                } while ((uint64_t)v137 != ((uint32_t)((uint64_t)v135 * 3) << 4) + (uint64_t)v136);
                if (v136 != NULL) {
                    sub_144d9c130(v136);
                }
            }
            v143 = (void *)local_b0;
            v109->f0x18_64 = *(uint64_u *)&local_98[48];
            v109->f0x20_16 = v111;
            v144 = (void *)v109 + 34;
        } else {
            v145 = (void *)a1 + 80;
            do {
                v146 = (void *)v109 - 40;
                v147 = v145 - 40;
                *(uint32_u *)v147 = v146->f0x0_32;
                *(uint64_u *)(v145 - 32) = *(uint64_u *)((void *)v109 - 32);
                v148 = (void *)v109 - 24;
                *(uint8_t *)(v145 - 24) = *(uint8_t *)v148;
                v149 = *(uint16_u *)(v145 - 6);
                if (v149 == 0) goto continue_b19;
                v150 = *(ptr_u *)(v145 - 16);
                v151 = v150;
                do {
                    v152 = v151->f0x1a_16;
                    if (v152 == 0) goto continue_b16;
                    v153 = (void *)v151->f0x10_64;
                    v154 = 0;
                    do {
                        v155 = v153 + v154;
                        if (*(uint16_u *)(v155 + 26) == 0) goto continue_b13;
                        v156 = *(uint64_u *)(v155 + 16);
                        if (v156 != 0) {
                            sub_144d9c130(v156);
                        }
                    continue_b13:
                        v154 = v154 + 32;
                    } while ((uint32_t)v152 << 5 != v154);
                    if (v153 != NULL) {
                        sub_144d9c130(v153);
                    }
                continue_b16:
                    v151 = (void *)v151 + 48;
                } while ((uint64_t)v151 != ((uint32_t)((uint64_t)v149 * 3) << 4) + (uint64_t)v150);
                if (v150 != NULL) {
                    sub_144d9c130(v150);
                }
            continue_b19:
                v157 = (void *)v109 - 16;
                *(uint64_u *)(v145 - 16) = *(uint64_u *)v157;
                v158 = (void *)v109 - 8;
                *(uint32_u *)(v145 - 8) = *(uint32_u *)v158;
                *(uint64_u *)v157 = 0;
                *(uint32_u *)v158 = 0;
                *(uint8_t *)v148 = 1;
                v109 = v146;
                v145 = v147;
            } while ((uint64_t)v109 != local_b8);
            v110 = (struct s_1437a7da0_0 *)local_b8;
            v159 = *(uint64_u *)&local_98[40];
            v160 = local_b9;
            v143 = (void *)local_b0;
            v110->f0x0_32 = *(uint32_u *)local_a8;
            v110->f0x8_64 = v159;
            v110->f0x10_8 = v160;
            v161 = v110->f0x22_16;
            if (v161 != 0) {
                v162 = (struct s_1437a7da0_34 *)v110->f0x18_64;
                v163 = v162;
                do {
                    v164 = v163->f0x1a_16;
                    if (v164 == 0) goto continue_b30;
                    v165 = (void *)v163->f0x10_64;
                    v166 = 0;
                    do {
                        v167 = v165 + v166;
                        if (*(uint16_u *)(v167 + 26) == 0) goto continue_b27;
                        v168 = *(uint64_u *)(v167 + 16);
                        if (v168 != 0) {
                            sub_144d9c130(v168);
                        }
                    continue_b27:
                        v166 = v166 + 32;
                    } while ((uint32_t)v164 << 5 != v166);
                    if (v165 != NULL) {
                        sub_144d9c130(v165);
                    }
                continue_b30:
                    v163 = (void *)v163 + 48;
                } while ((uint64_t)v163 != ((uint32_t)((uint64_t)v161 * 3) << 4) + (uint64_t)v162);
                if (v162 != NULL) {
                    sub_144d9c130(v162);
                }
            }
            v110->f0x18_64 = *(uint64_u *)&local_98[48];
            v144 = *(ptr_u *)&local_98[56];
            v110->f0x20_16 = v111;
        }
        a1 = (struct s_1437a7da0_0 *)local_a0;
        *(uint16_u *)v144 = (uint16_t)(v111 >> 16);
        v109 = (void *)a1 + 40;
    } while ((void *)&a1->f0x28_32 != v143);
    return;
}

void sub_1437a88e0(void *a1, int64_t a2, uint64_t a3, struct s_1437a88e0_3 *a4)
{
    int64_t v1, v2, v3, v6, v7, v33;
    uint16_t v4, v13, v23, v26, v38, v41, v49, v52;
    uint64_t v5, v15, v17, v28, v30, v43, v45, v54, v56;
    void *v8, *v9, *v10, *v14, *v16, *v18, *v19, *v20, *v21, *v22, *v27, *v29, *v31, *v32, *v34, *v36,
        *v37, *v42, *v44, *v46, *v47, *v48, *v53, *v55;
    struct s_1437a88e0_32 *v11, *v12;
    struct s_1437a88e0_33 *v24, *v25;
    uint32_t v35;
    struct s_1437a88e0_34 *v39, *v40;
    struct s_1437a88e0_35 *v50, *v51;
    uint64_t local_78;

    v1 = a3 - 1;
    local_78 = a2;
    v2 = v1 >> 1;
    v3 = a2;
    v4 = *(uint16_u *)(a1 + a2 * 40 + 34);
    while (v3 < v2) {
        v5 = v3 << 1;
        v6 = v5 + 1;
        v7 = v5 + 2;
        v8 = a1 + v3 * 40;
        v3 = *(uint32_u *)(a1 + v7 * 40) < *(uint32_u *)(a1 + v6 * 40) ? v6 : v7;
        v9 = a1 + v3 * 40;
        *(uint32_u *)v8 = *(uint32_u *)v9;
        *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
        v10 = v9 + 16;
        *(uint8_t *)(v8 + 16) = *(uint8_t *)v10;
        if (v4 == 0) goto continue_b15;
        v11 = *(ptr_u *)(v8 + 24);
        v12 = v11;
        do {
            v13 = v12->f0x1a_16;
            if (v13 == 0) goto continue_b12;
            v14 = (void *)v12->f0x10_64;
            v15 = 0;
            do {
                v16 = v14 + v15;
                if (*(uint16_u *)(v16 + 26) == 0) goto continue_b9;
                v17 = *(uint64_u *)(v16 + 16);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            continue_b9:
                v15 = v15 + 32;
            } while ((uint32_t)v13 << 5 != v15);
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
        continue_b12:
            v12 = (void *)v12 + 48;
        } while ((uint64_t)v12 != ((uint32_t)((uint64_t)v4 * 3) << 4) + (uint64_t)v11);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    continue_b15:
        v18 = v9 + 24;
        *(uint64_u *)(v8 + 24) = *(uint64_u *)v18;
        v19 = v9 + 32;
        *(uint32_u *)(v8 + 32) = *(uint32_u *)v19;
        *(uint64_u *)v18 = 0;
        *(uint32_u *)v19 = 0;
        *(uint8_t *)v10 = 1;
        v4 = 0;
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v20 = a1 + v1 * 40;
        v21 = a1 + v2 * 40;
        *(uint32_u *)v21 = *(uint32_u *)v20;
        *(uint64_u *)(v21 + 8) = *(uint64_u *)(v20 + 8);
        v22 = v20 + 16;
        *(uint8_t *)(v21 + 16) = *(uint8_t *)v22;
        v23 = *(uint16_u *)(v21 + 34);
        if (v23 != 0) {
            v24 = *(ptr_u *)(v21 + 24);
            v25 = v24;
            do {
                v26 = v25->f0x1a_16;
                if (v26 == 0) goto continue_b28;
                v27 = (void *)v25->f0x10_64;
                v28 = 0;
                do {
                    v29 = v27 + v28;
                    if (*(uint16_u *)(v29 + 26) == 0) goto continue_b25;
                    v30 = *(uint64_u *)(v29 + 16);
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                continue_b25:
                    v28 = v28 + 32;
                } while ((uint32_t)v26 << 5 != v28);
                if (v27 != NULL) {
                    sub_144d9c130(v27);
                }
            continue_b28:
                v25 = (void *)v25 + 48;
            } while ((uint64_t)v25 != ((uint32_t)((uint64_t)v23 * 3) << 4) + (uint64_t)v24);
            if (v24 != NULL) {
                sub_144d9c130(v24);
            }
        }
        v31 = v20 + 24;
        *(uint64_u *)(v21 + 24) = *(uint64_u *)v31;
        v32 = v20 + 32;
        *(uint32_u *)(v21 + 32) = *(uint32_u *)v32;
        *(uint64_u *)v31 = 0;
        *(uint32_u *)v32 = 0;
        *(uint8_t *)v22 = 1;
        v3 = v1;
    }
    for (;;) {
        if (v3 <= a2) break;
        v33 = (v3 - 1) >> 1;
        v34 = a1 + v33 * 40;
        v35 = *(uint32_u *)v34;
        if (v35 >= a4->f0x0_32) break;
        v36 = a1 + v3 * 40;
        *(uint32_u *)v36 = v35;
        *(uint64_u *)(v36 + 8) = *(uint64_u *)(v34 + 8);
        v37 = v34 + 16;
        *(uint8_t *)(v36 + 16) = *(uint8_t *)v37;
        v38 = *(uint16_u *)(v36 + 34);
        if (v38 == 0) goto continue_b46;
        v39 = *(ptr_u *)(v36 + 24);
        v40 = v39;
        do {
            v41 = v40->f0x1a_16;
            if (v41 == 0) goto continue_b43;
            v42 = (void *)v40->f0x10_64;
            v43 = 0;
            do {
                v44 = v42 + v43;
                if (*(uint16_u *)(v44 + 26) == 0) goto continue_b40;
                v45 = *(uint64_u *)(v44 + 16);
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
            continue_b40:
                v43 = v43 + 32;
            } while ((uint32_t)v41 << 5 != v43);
            if (v42 != NULL) {
                sub_144d9c130(v42);
            }
        continue_b43:
            v40 = (void *)v40 + 48;
        } while ((uint64_t)v40 != ((uint32_t)((uint64_t)v38 * 3) << 4) + (uint64_t)v39);
        if (v39 != NULL) {
            sub_144d9c130(v39);
        }
    continue_b46:
        v46 = v34 + 24;
        *(uint64_u *)(v36 + 24) = *(uint64_u *)v46;
        v47 = v34 + 32;
        *(uint32_u *)(v36 + 32) = *(uint32_u *)v47;
        *(uint64_u *)v46 = 0;
        *(uint32_u *)v47 = 0;
        *(uint8_t *)v37 = 1;
        v3 = v33;
    }
    v48 = a1 + v3 * 40;
    *(uint32_u *)v48 = a4->f0x0_32;
    *(uint64_u *)(v48 + 8) = a4->f0x8_64;
    *(uint8_t *)(v48 + 16) = a4->f0x10_8;
    v49 = *(uint16_u *)(v48 + 34);
    if (v49 != 0) {
        v50 = *(ptr_u *)(v48 + 24);
        v51 = v50;
        do {
            v52 = v51->f0x1a_16;
            if (v52 == 0) goto continue_b60;
            v53 = (void *)v51->f0x10_64;
            v54 = 0;
            do {
                v55 = v53 + v54;
                if (*(uint16_u *)(v55 + 26) == 0) goto continue_b57;
                v56 = *(uint64_u *)(v55 + 16);
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
            continue_b57:
                v54 = v54 + 32;
            } while ((uint32_t)v52 << 5 != v54);
            if (v53 != NULL) {
                sub_144d9c130(v53);
            }
        continue_b60:
            v51 = (void *)v51 + 48;
        } while ((uint64_t)v51 != ((uint32_t)((uint64_t)v49 * 3) << 4) + (uint64_t)v50);
        if (v50 != NULL) {
            sub_144d9c130(v50);
        }
    }
    *(uint64_u *)(v48 + 24) = a4->f0x18_64;
    *(uint32_u *)(v48 + 32) = a4->f0x20_32;
    a4->f0x18_64 = 0;
    a4->f0x20_32 = 0;
    a4->f0x10_8 = 1;
    return;
}

void sub_1437a8ce0(struct s_1437a8ce0_0 *a1, struct s_1437a8ce0_1 *a2, struct s_1437a8ce0_2 *a3)
{
    uint32_t v1, v2, v6, v7, v11;
    uint64_t v3, v5, v8, v10;
    uint8_t v4, v9;

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_64;
        v4 = a2->f0x10_8;
        v5 = a2->f0x18_64;
        a2->f0x18_64 = 0;
        a2->f0x10_8 = 1;
        v6 = a2->f0x20_32;
        a2->f0x20_32 = 0;
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x8_64 = a1->f0x8_64;
        a2->f0x10_8 = a1->f0x10_8;
        a2->f0x18_64 = a1->f0x18_64;
        a2->f0x20_32 = a1->f0x20_32;
        a1->f0x0_32 = v1;
        a1->f0x8_64 = v3;
        a1->f0x10_8 = v4;
        a1->f0x18_64 = v5;
        a1->f0x20_32 = v6;
        v2 = a2->f0x0_32;
    }
    v7 = a3->f0x0_32;
    if (v7 < v2) {
        v8 = a3->f0x8_64;
        v9 = a3->f0x10_8;
        v10 = a3->f0x18_64;
        a3->f0x18_64 = 0;
        a3->f0x10_8 = 1;
        v11 = a3->f0x20_64;
        a3->f0x20_32 = 0;
        a3->f0x0_32 = a2->f0x0_32;
        a3->f0x8_64 = a2->f0x8_64;
        a3->f0x10_8 = a2->f0x10_8;
        a3->f0x18_64 = a2->f0x18_64;
        a3->f0x20_32 = a2->f0x20_32;
        a2->f0x0_32 = v7;
        a2->f0x8_64 = v8;
        a2->f0x10_8 = v9;
        a2->f0x18_64 = v10;
        a2->f0x20_32 = v11;
        if (v7 < a1->f0x0_32) {
            a2->f0x18_64 = 0;
            a2->f0x10_8 = 1;
            a2->f0x20_32 = 0;
            a2->f0x0_32 = a1->f0x0_32;
            a2->f0x8_64 = a1->f0x8_64;
            a2->f0x10_8 = a1->f0x10_8;
            a2->f0x18_64 = a1->f0x18_64;
            a2->f0x20_32 = a1->f0x20_32;
            a1->f0x0_32 = v7;
            a1->f0x8_64 = v8;
            a1->f0x10_8 = v9;
            a1->f0x18_64 = v10;
            a1->f0x20_32 = v11;
        }
    }
    return;
}
