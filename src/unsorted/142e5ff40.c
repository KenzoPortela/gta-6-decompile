#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5ff40.h"
#include "unsorted/140058f30.h"
#include "unsorted/14076b190.h"
#include "unsorted/140987b30.h"
#include "unsorted/141343bd0.h"
#include "unsorted/144d9a260.h"

void sub_142e5ff40(void *a1, void *a2)
{
    int64_t v1, v2, v5, v7, v9, v11, v12, v13, v65, v126;
    uint64_t v3, v10, v20, v23, v32, v33, v35, v44, v45, v49, v50, v51, v52, v54, v58, v61, v70, v73,
        v74, v75, v76, v77, v83, v86, v87, v88, v89, v92, v96, v97, v98, v99, v100, v102, v104, v105,
        v106, v107, v108, v115, v118, v122, v125;
    void *v4, *v6, *v8, *v14, *v15, *v16, *v17, *v18, *v21, *v22, *v24, *v25, *v27, *v29, *v34, *v36,
        *v39, *v40, *v41, *v42, *v43, *v46, *v47, *v48, *v53, *v56, *v59, *v60, *v66, *v68, *v69, *v71,
        *v78, *v79, *v81, *v93, *v95, *v101, *v103, *v109, *v110, *v111, *v112, *v113, *v116, *v117, *v119,
        *v120, *v123, *v124;
    uint32_t v19, v26, v28, v30, v31, v37, v38, v57, v64, v67, v72, v80, v82, v84, v85, v90, v91, v94,
        v114, v121;
    struct s_142e5ff40_32 *v55;
    struct s_141344d90_0 *v62;
    struct s_141344d90_1 *v63;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[56];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    *(uint64_u *)local_a8 = v1;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)local_a8 - 1;
    local_b0 = v3;
    v4 = a1 + v3 * 24;
    v5 = v3 >> 1;
    *(ptr_u *)&local_90[40] = v4 + 8;
    *(ptr_u *)&local_90[48] = v4;
    v6 = a1 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
    *(ptr_u *)&local_90[32] = v6;
    *(ptr_u *)&local_90[24] = v6 + 8;
    do {
        v7 = v2 - 1;
        local_d8 = v2;
        v8 = a1 + v7 * 24;
        local_98 = *(uint32_u *)v8;
        *(uint128_u *)local_90 = 0;
        sub_141344d90(local_90, v8 + 8);
        v9 = local_d8;
        local_a0 = v7;
        if (v9 <= v5) {
            do {
                v10 = v7 << 1;
                v11 = v10 + 2;
                v12 = v10 + 1;
                v13 = *(uint32_u *)(a1 + v11 * 24) < *(uint32_u *)(a1 + v12 * 24) ? v12 : v11;
                v14 = a1 + v13 * 24;
                v15 = a1 + v7 * 24;
                *(uint32_u *)v15 = *(uint32_u *)v14;
                if (v13 == v7) goto continue_b61;
                v16 = v15 + 16;
                v17 = *(ptr_u *)v16;
                v18 = v15 + 12;
                v19 = *(uint32_u *)v18;
                if (v19 != 0) {
                    local_e0 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
                    v20 = 0;
                    do {
                        v21 = v17 + v20;
                        *(uint32_u *)(v21 + 28) = 0;
                        v22 = v21 + 32;
                        v23 = *(uint64_u *)v22;
                        if (v23 != 0) {
                            sub_144d9c130(v23);
                        }
                        v9 = local_d8;
                        *(uint32_u *)(v21 + 24) = 0;
                        *(uint64_u *)v22 = 0;
                        v20 = v20 + 40;
                    } while (local_e0 != v20);
                    v17 = *(ptr_u *)v16;
                }
                *(uint32_u *)v18 = 0;
                if (v17 != NULL) {
                    sub_144d9c130(v17);
                    v9 = local_d8;
                }
                v24 = v15 + 8;
                *(uint32_u *)v24 = 0;
                v25 = v14 + 12;
                v26 = *(uint32_u *)v25;
                v27 = v14 + 8;
                v28 = *(uint32_u *)v27;
                if (((v28 != 0) | (v26 == 0)) != 1) {
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)v24 = 0;
                    v29 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 5));
                    *(ptr_u *)v16 = v29;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v26;
                    v30 = *(uint32_u *)v25;
                    if (v30 == 0) {
                        v31 = 0;
                    } else {
                        v32 = *(uint64_u *)(v14 + 16);
                        local_c0 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 5);
                        local_e0 = v32;
                        local_c8 = v32 + 32;
                        v33 = 0;
                        do {
                            v34 = v29 + v33;
                            if (v34 == NULL) goto continue_b77;
                            v35 = local_c8 + v33;
                            *(uint64_u *)(v34 + 14) = *(uint64_u *)(v35 - 18);
                            *(uint128_u *)v34 = *(uint128_u *)(v35 - 32);
                            v36 = v34 + 24;
                            *(uint128_u *)v36 = 0;
                            v37 = *(uint32_u *)(v35 - 8);
                            v38 = *(uint32_u *)(v35 - 4);
                            local_d0 = v38;
                            if (v38 == 0 || v37 != 0) {
                                *(uint32_u *)v36 = v37;
                                v39 = (void *)local_c8;
                                *(uint32_u *)(v34 + 28) = local_d0;
                                *(uint32_u *)(v39 + v33 - 4) = 0;
                            } else {
                                v40 = (void *)sub_144d9c140(1, local_d0);
                                v41 = v34 + 32;
                                *(ptr_u *)v41 = v40;
                                if (v40 == NULL) {
                                    __trap("bp");
                                }
                                v42 = (void *)local_c8;
                                *(uint32_u *)v36 = local_d0;
                                v43 = v42 + v33;
                                memcpy(v40, *(uint64_u *)v43, *(uint32_u *)(v43 - 4));
                                v44 = *(uint64_u *)v41;
                                v45 = local_c8 + v33 - 8;
                                *(uint64_u *)v36 = *(uint64_u *)v45;
                                *(uint64_u *)v45 = 0;
                                if (v44 != 0) {
                                    sub_144d9c130(v44);
                                }
                            }
                            v46 = (void *)local_c8;
                            v47 = v34 + 32;
                            *(uint64_u *)v47 = 0;
                            v48 = v46 + v33;
                            *(uint64_u *)v47 = *(uint64_u *)v48;
                            *(uint64_u *)v48 = 0;
                            *(uint32_u *)(v48 - 8) = 0;
                        continue_b77:
                            v33 = v33 + 40;
                        } while (local_c0 != v33);
                        v49 = 0;
                        do {
                            v50 = local_e0 + v49;
                            *(uint32_u *)(v50 + 28) = 0;
                            v51 = *(uint64_u *)(v50 + 32);
                            if (v51 != 0) {
                                sub_144d9c130(v51);
                            }
                            v52 = local_e0 + v49;
                            *(uint32_u *)(v52 + 24) = 0;
                            *(uint64_u *)(v52 + 32) = 0;
                            v49 = v49 + 40;
                        } while (local_c0 != v49);
                        v31 = *(uint32_u *)v25;
                        v29 = *(ptr_u *)v16;
                    }
                    v9 = local_d8;
                    *(uint32_u *)v24 = *(uint32_u *)v27;
                    *(uint32_u *)v27 = 0;
                    *(uint32_u *)v18 = v31;
                    *(uint32_u *)v25 = 0;
                    if (v29 != NULL) {
                        sub_144d9c130(v29);
                        v9 = local_d8;
                    }
                } else {
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)v18 = v26;
                    *(uint32_u *)v25 = 0;
                }
                *(uint64_u *)v16 = 0;
                v53 = v14 + 16;
                *(uint64_u *)v16 = *(uint64_u *)v53;
                *(uint64_u *)v53 = 0;
                *(uint32_u *)v27 = 0;
            continue_b61:
                v7 = v13;
            } while (v7 < v5);
            v7 = v13;
        }
        if ((*(uint8_t *)local_a8 & 1) == 0 && v7 == v5) {
            v54 = local_b0;
            v55 = *(ptr_u *)&local_90[32];
            v55->f0x0_32 = *(uint32_u *)*(uint64_u *)&local_90[48];
            if (v54 == 0) {
                v7 = 0;
            } else {
                v56 = (void *)v55->f0x10_64;
                v57 = v55->f0xc_32;
                if (v57 != 0) {
                    v58 = 0;
                    do {
                        v59 = v56 + v58;
                        *(uint32_u *)(v59 + 28) = 0;
                        v60 = v59 + 32;
                        v61 = *(uint64_u *)v60;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                        *(uint32_u *)(v59 + 24) = 0;
                        *(uint64_u *)v60 = 0;
                        v58 = v58 + 40;
                    } while (((uint64_t)v57 << 3) + ((uint64_t)v57 << 5) != v58);
                    v56 = (void *)v55->f0x10_64;
                }
                v55->f0xc_32 = 0;
                if (v56 != NULL) {
                    sub_144d9c130(v56);
                }
                v62 = *(ptr_u *)&local_90[24];
                v63 = *(ptr_u *)&local_90[40];
                v55->f0x10_64 = 0;
                v55->f0x8_32 = 0;
                sub_141344d90(v62, v63);
                v7 = local_b0;
                v9 = local_d8;
            }
        }
        v64 = local_98;
        if (v7 >= v9) {
            for (;;) {
                v65 = (v7 - 1) >> 1;
                v66 = a1 + v65 * 24;
                v67 = *(uint32_u *)v66;
                if (v67 >= v64) break;
                v68 = a1 + v7 * 24;
                *(uint32_u *)v68 = v67;
                if (v65 == v7) goto continue_b24;
                v69 = v68 + 16;
                v70 = *(uint64_u *)v69;
                v71 = v68 + 12;
                v72 = *(uint32_u *)v71;
                if (v72 != 0) {
                    local_e0 = ((uint64_t)v72 << 3) + ((uint64_t)v72 << 5);
                    v73 = 0;
                    do {
                        v74 = v70 + v73;
                        *(uint32_u *)(v74 + 28) = 0;
                        local_c0 = v73;
                        v75 = *(uint64_u *)(v74 + 32);
                        if (v75 != 0) {
                            sub_144d9c130(v75);
                        }
                        v76 = local_c0;
                        v9 = local_d8;
                        v77 = v70 + v76;
                        *(uint32_u *)(v77 + 24) = 0;
                        *(uint64_u *)(v77 + 32) = 0;
                        v73 = v76 + 40;
                    } while (local_e0 != v73);
                    v70 = *(uint64_u *)v69;
                }
                *(uint32_u *)v71 = 0;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                    v9 = local_d8;
                }
                v78 = v68 + 8;
                *(uint32_u *)v78 = 0;
                v79 = v66 + 12;
                v80 = *(uint32_u *)v79;
                v81 = v66 + 8;
                v82 = *(uint32_u *)v81;
                if (((v82 != 0) | (v80 == 0)) != 1) {
                    *(uint64_u *)v69 = 0;
                    *(uint32_u *)v78 = 0;
                    v83 = sub_144d9c140(8, ((uint64_t)v80 << 3) + ((uint64_t)v80 << 5));
                    *(uint64_u *)v69 = v83;
                    local_e0 = v83;
                    if (v83 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v78 = v80;
                    v84 = *(uint32_u *)v79;
                    if (v84 == 0) {
                        v85 = 0;
                    } else {
                        v86 = *(uint64_u *)(v66 + 16);
                        local_c8 = ((uint64_t)v84 << 3) + ((uint64_t)v84 << 5);
                        local_c0 = v86;
                        local_d0 = v86 + 32;
                        v87 = 0;
                        do {
                            v88 = local_e0 + v87;
                            if (v88 == 0) goto continue_b40;
                            v89 = local_d0 + v87;
                            *(uint64_u *)(v88 + 14) = *(uint64_u *)(v89 - 18);
                            *(uint128_u *)v88 = *(uint128_u *)(v89 - 32);
                            *(uint128_u *)(local_e0 + v87 + 24) = 0;
                            v90 = *(uint32_u *)(v89 - 8);
                            v91 = *(uint32_u *)(v89 - 4);
                            local_b8 = v91;
                            if (v91 == 0 || v90 != 0) {
                                v92 = local_e0 + v87;
                                *(uint32_u *)(v92 + 24) = v90;
                                *(uint32_u *)(v92 + 28) = local_b8;
                                *(uint32_u *)(local_d0 + v87 - 4) = 0;
                            } else {
                                v93 = (void *)sub_144d9c140(1, local_b8);
                                *(ptr_u *)(local_e0 + v87 + 32) = v93;
                                if (v93 == NULL) {
                                    __trap("bp");
                                }
                                v94 = local_b8;
                                v95 = (void *)local_e0;
                                *(uint64_u *)&local_90[16] = v87;
                                *(uint32_u *)(v95 + v87 + 24) = v94;
                                v96 = local_d0 + v87;
                                memcpy(v93, *(uint64_u *)v96, *(uint32_u *)(v96 - 4));
                                v97 = *(uint64_u *)&local_90[16];
                                v98 = local_e0 + v97;
                                v99 = *(uint64_u *)(v98 + 32);
                                v100 = local_d0 + v97 - 8;
                                *(uint64_u *)(v98 + 24) = *(uint64_u *)v100;
                                *(uint64_u *)v100 = 0;
                                if (v99 != 0) {
                                    sub_144d9c130(v99);
                                }
                            }
                            v101 = (void *)local_d0;
                            v102 = local_e0 + v87 + 32;
                            *(uint64_u *)v102 = 0;
                            v103 = v101 + v87;
                            *(uint64_u *)v102 = *(uint64_u *)v103;
                            *(uint64_u *)v103 = 0;
                            *(uint32_u *)(v103 - 8) = 0;
                        continue_b40:
                            v87 = v87 + 40;
                        } while (local_c8 != v87);
                        v104 = 0;
                        do {
                            v105 = local_c0 + v104;
                            *(uint32_u *)(v105 + 28) = 0;
                            v106 = *(uint64_u *)(v105 + 32);
                            if (v106 != 0) {
                                sub_144d9c130(v106);
                            }
                            v107 = local_c0 + v104;
                            *(uint32_u *)(v107 + 24) = 0;
                            *(uint64_u *)(v107 + 32) = 0;
                            v104 = v104 + 40;
                        } while (local_c8 != v104);
                        v85 = *(uint32_u *)v79;
                        local_e0 = *(uint64_u *)v69;
                    }
                    v108 = local_e0;
                    v9 = local_d8;
                    *(uint32_u *)v78 = *(uint32_u *)v81;
                    *(uint32_u *)v81 = 0;
                    *(uint32_u *)v71 = v85;
                    *(uint32_u *)v79 = 0;
                    if (v108 != 0) {
                        sub_144d9c130(local_e0);
                        v9 = local_d8;
                    }
                } else {
                    *(uint32_u *)v78 = v82;
                    *(uint32_u *)v71 = v80;
                    *(uint32_u *)v79 = 0;
                }
                *(uint64_u *)v69 = 0;
                v109 = v66 + 16;
                *(uint64_u *)v69 = *(uint64_u *)v109;
                *(uint64_u *)v109 = 0;
                *(uint32_u *)v81 = 0;
            continue_b24:
                if (v65 < v9) {
                    v7 = v65;
                    goto L_b11;
                }
                v7 = v65;
            }
        }
    L_b11:
        v110 = a1 + v7 * 24;
        *(uint32_u *)v110 = v64;
        v111 = v110 + 16;
        v112 = *(ptr_u *)v111;
        v113 = v110 + 12;
        v114 = *(uint32_u *)v113;
        if (v114 != 0) {
            v115 = 0;
            do {
                v116 = v112 + v115;
                *(uint32_u *)(v116 + 28) = 0;
                v117 = v116 + 32;
                v118 = *(uint64_u *)v117;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
                *(uint32_u *)(v116 + 24) = 0;
                *(uint64_u *)v117 = 0;
                v115 = v115 + 40;
            } while (((uint64_t)v114 << 3) + ((uint64_t)v114 << 5) != v115);
            v112 = *(ptr_u *)v111;
        }
        v2 = local_a0;
        *(uint32_u *)v113 = 0;
        if (v112 != NULL) {
            sub_144d9c130(v112);
        }
        v119 = v110 + 8;
        *(uint64_u *)v111 = 0;
        *(uint32_u *)v119 = 0;
        sub_141344d90(v119, local_90);
        v120 = *(ptr_u *)&local_90[8];
        v121 = *(uint32_u *)&local_90[4];
        if (v121 != 0) {
            v122 = 0;
            for (;;) {
                v123 = v120 + v122;
                *(uint32_u *)(v123 + 28) = 0;
                v124 = v123 + 32;
                v125 = *(uint64_u *)v124;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                v2 = local_a0;
                *(uint32_u *)(v123 + 24) = 0;
                *(uint64_u *)v124 = 0;
                v122 = v122 + 40;
                if (((uint64_t)v121 << 3) + ((uint64_t)v121 << 5) == v122) break;
            }
        }
        if (v120 != NULL) {
            sub_144d9c130(v120);
            v126 = local_d8;
        } else {
            v126 = local_d8;
        }
    } while (v126 > 1);
    return;
}
