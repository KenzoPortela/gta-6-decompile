#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a3470.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14045f550.h"
#include "unsorted/140c52380.h"
#include "unsorted/140c5d6a0.h"
#include "unsorted/14205b2d0.h"
#include "unsorted/14269a8c0.h"
#include "unsorted/144e4c850.h"

void *sub_1454a3470(struct s_1454a3470_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v14, v20, v21, v22, v25, v26, v29, v33, v34, v39, v42, v43, v46,
        v47, v55, v56, v57, v59, v60, v61, v64, v65, v71, v73, v76, v79, v80, v85, v86, v87, v95, v96,
        v97, v99, v100, v101, v102, v105, v106, v107, v113, v117;
    uint32_t v2, v9, v18, v27, v35, v48, v54, v58, v66, v72, v78, v88, v94, v98, v108, v114;
    void *v10, *v11, *v23, *v28, *v36, *v45, *v49, *v52, *v67, *v70, *v77, *v84, *v89, *v92, *v109, *v112,
        *v118;
    v256_t v12, v13, v15, v16, v30, v31, v37, v38, v50, v51, v62, v63, v68, v69, v74, v75, v90, v91, v103,
        v104, v110, v111, v115, v116;
    bool v17, v19;
    uint16_t v24, v44, v83;
    struct s_1454a3470_32 *v32, *v40;
    struct s_1454a3470_33 *v41;
    struct s_1454a3470_34 *v53;
    struct s_1454a3470_35 *v81;
    uint8_t v82;
    struct s_1454a3470_36 *v93;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[104];

    if (a1->f0x30_8 == 3) {
        v1 = a2 + 4;
        v2 = *(uint32_u *)v1;
        if (v2 == 0) {
            v3 = a4;
        } else {
            v4 = a2 + 8;
            v5 = *(uint64_u *)v4;
            v6 = v2;
            v7 = v5;
            do {
                if ((*(uint64_u *)(v5 + 8) & 0x1000000000) == 0) {
                    v5 = v5 + 104;
                } else {
                    if (a4 != 0) {
                        v8 = a4 + 4;
                        v9 = *(uint32_u *)v8;
                        v10 = *(ptr_u *)(a4 + 8);
                        *(uint32_u *)v8 = v9 + 1;
                        v11 = v10 + (uint64_t)v9 * 104;
                        *(uint64_u *)(v11 + 96) = *(uint64_u *)(v5 + 96);
                        v12 = *(v256_u *)v5;
                        v13 = *(v256_u *)(v5 + 32);
                        *(v256_u *)(v11 + 64) = *(v256_u *)(v5 + 64);
                        *(v256_u *)(v11 + 32) = v13;
                        *(v256_u *)v11 = v12;
                        v6 = *(uint32_u *)v1;
                        v7 = *(uint64_u *)v4;
                    }
                    v6 = (uint32_t)v6 - 1;
                    v14 = v6 * 104 + v7;
                    if (v14 != v5) {
                        *(uint64_u *)(v5 + 96) = *(uint64_u *)(v14 + 96);
                        v15 = *(v256_u *)v14;
                        v16 = *(v256_u *)(v14 + 32);
                        *(v256_u *)(v5 + 64) = *(v256_u *)(v14 + 64);
                        *(v256_u *)(v5 + 32) = v16;
                        *(v256_u *)v5 = v15;
                        v6 = *(uint32_u *)v1 - 1;
                        v7 = *(uint64_u *)v4;
                    }
                    *(uint32_u *)v1 = v6;
                }
                v3 = (uint64_t)(uint32_t)v6 * 104 + v7;
            } while (v5 != v3);
        }
    } else {
        v3 = a4;
    }
    v17 = a4 == 0;
    if (!v17) {
        v18 = *(uint32_u *)(a2 + 4);
        v19 = v18 == 0;
        if ((v19 & (a1->f0x30_8 == 4)) != 1) {
            if (!v19) {
                v20 = *(uint64_u *)(a2 + 8);
                v21 = v20;
                for (;;) {
                    if (*(uint64_u *)(v21 + 48) == 0 && *(uint64_u *)(v21 + 56) == 0) {
                        v22 = *(uint64_u *)(v21 + 8);
                        if (v22 != 0) {
                            if ((v22 & 0x1000000000) == 0) goto L_b47;
                        } else {
                            v3 = *(uint64_u *)(v21 + 72);
                            if (*(uint8_t *)(v3 + 16) != 6) goto L_b47;
                            v23 = *(ptr_u *)(v3 + 136);
                            if (v23 == NULL) goto L_b47;
                            v24 = *(uint16_u *)(v3 + 154);
                            if (v24 == 0) {
                                v3 = v24;
                                goto L_b47;
                            }
                            v3 = (uint32_t)v24 << 4;
                            v25 = 0;
                            while ((*(uint64_u *)(v23 + v25) & 0x1000000000) == 0) {
                                v25 = v25 + 16;
                                if (v3 == v25) goto L_b47;
                            }
                        }
                        v26 = a4 + 4;
                        v27 = *(uint32_u *)v26;
                        v28 = *(ptr_u *)(a4 + 8);
                        v3 = (uint64_t)v27 * 104;
                        *(uint32_u *)v26 = v27 + 1;
                        v29 = (uint64_t)v28 + v3;
                        *(uint64_u *)(v29 + 96) = *(uint64_u *)(v21 + 96);
                        v30 = *(v256_u *)v21;
                        v31 = *(v256_u *)(v21 + 32);
                        *(v256_u *)(v29 + 64) = *(v256_u *)(v21 + 64);
                        *(v256_u *)(v29 + 32) = v31;
                        *(v256_u *)v29 = v30;
                    }
                L_b47:
                    v21 = v21 + 104;
                    if (v21 == (uint64_t)v18 * 104 + v20) break;
                }
            }
        } else {
            v32 = (struct s_1454a3470_32 *)a1->f0x20_64;
            if ((v32->f0x84_8 & 7) == 2) {
                v33 = v32->f0x8_64;
                if (v33 != 0) {
                    sub_140c5d6a0(local_a8, v33, 0, v32->f0x60_64, 0);
                    v34 = a4 + 4;
                    v35 = *(uint32_u *)v34;
                    v36 = *(ptr_u *)(a4 + 8);
                    *(uint32_u *)v34 = v35 + 1;
                    v37 = *(v256_u *)&local_a8[32];
                    v38 = *(v256_u *)&local_a8[64];
                    v39 = (uint64_t)v36 + (uint64_t)v35 * 104;
                    *(v256_u *)v39 = *(v256_u *)local_a8;
                    *(v256_u *)(v39 + 32) = v37;
                    *(v256_u *)(v39 + 64) = v38;
                    *(uint64_u *)(v39 + 96) = *(uint64_u *)&local_a8[96];
                    v3 = __clobbered_r9;
                }
            }
        }
    }
    v40 = (struct s_1454a3470_32 *)a1->f0x20_64;
    if (v40 == NULL) {
        v41 = NULL;
        v42 = a2;
    } else {
        v41 = (struct s_1454a3470_33 *)sub_144e4c850(v40->f0x58_32, v40->f0x84_8);
        if (v41 == NULL) {
            v3 = __clobbered_r9;
            v41 = NULL;
            v42 = a2;
        } else {
            v43 = v40->f0x60_64;
            if (!v17) {
                v44 = v41->f0x36_16;
                if (v44 != 0) {
                    v45 = (void *)v41->f0x28_64;
                    v46 = 0;
                    while ((*(uint64_u *)(v45 + v46 + 56) & 0x1000000000) == 0) {
                        v46 = v46 + 80;
                        if ((uint64_t)((uint32_t)v44 << 4) * 5 == v46) goto L_b13;
                    }
                    sub_140c531b0(local_a8, v41, v43, 0);
                    v47 = a4 + 4;
                    v48 = *(uint32_u *)v47;
                    v49 = *(ptr_u *)(a4 + 8);
                    *(uint32_u *)v47 = v48 + 1;
                    v50 = *(v256_u *)&local_a8[32];
                    v51 = *(v256_u *)&local_a8[64];
                    v52 = v49 + (uint64_t)v48 * 104;
                    *(v256_u *)v52 = *(v256_u *)local_a8;
                    *(v256_u *)(v52 + 32) = v50;
                    *(v256_u *)(v52 + 64) = v51;
                    *(uint64_u *)(v52 + 96) = *(uint64_u *)&local_a8[96];
                }
            }
        L_b13:
            v53 = (struct s_1454a3470_34 *)v41->f0x38_64;
            if (v53 == NULL) {
                v3 = __clobbered_r9;
                v42 = a2;
            } else {
                v54 = *(uint32_u *)(a2 + 4);
                if (v54 == 0) {
                    v3 = __clobbered_r9;
                } else {
                    v55 = *(uint64_u *)(a2 + 8);
                    v56 = 0;
                    do {
                        v57 = a3 + 4;
                        v58 = *(uint32_u *)v57;
                        v59 = *(uint64_u *)(a3 + 8);
                        v3 = (uint64_t)v58 * 104;
                        *(uint32_u *)v57 = v58 + 1;
                        v60 = v55 + v56;
                        v61 = v59 + v3;
                        *(uint64_u *)(v61 + 96) = *(uint64_u *)(v60 + 96);
                        v62 = *(v256_u *)v60;
                        v63 = *(v256_u *)(v60 + 32);
                        v56 = v56 + 104;
                        *(v256_u *)(v61 + 64) = *(v256_u *)(v60 + 64);
                        *(v256_u *)(v61 + 32) = v63;
                        *(v256_u *)v61 = v62;
                    } while ((uint64_t)v54 * 104 != v56);
                }
                v64 = v53->f0x8_64;
                if (!v17 && (v64 & 0x1000000000) != 0) {
                    sub_140c52bd0(local_a8, v53, v43, 0);
                    v65 = a4 + 4;
                    v66 = *(uint32_u *)v65;
                    v67 = *(ptr_u *)(a4 + 8);
                    *(uint32_u *)v65 = v66 + 1;
                    v68 = *(v256_u *)&local_a8[32];
                    v69 = *(v256_u *)&local_a8[64];
                    v70 = v67 + (uint64_t)v66 * 104;
                    *(v256_u *)v70 = *(v256_u *)local_a8;
                    *(v256_u *)(v70 + 32) = v68;
                    *(v256_u *)(v70 + 64) = v69;
                    *(uint64_u *)(v70 + 96) = *(uint64_u *)&local_a8[96];
                    v3 = __clobbered_r9;
                }
                if ((v64 & 0xffffffefffffffff) != 0) {
                    sub_140c52bd0(local_a8, v53, v43, 0);
                    v71 = a3 + 4;
                    v72 = *(uint32_u *)v71;
                    v73 = *(uint64_u *)(a3 + 8);
                    *(uint32_u *)v71 = v72 + 1;
                    v74 = *(v256_u *)&local_a8[32];
                    v75 = *(v256_u *)&local_a8[64];
                    v76 = v73 + (uint64_t)v72 * 104;
                    *(v256_u *)v76 = *(v256_u *)local_a8;
                    v77 = (void *)(v76 + 32);
                    *(v256_u *)v77 = v74;
                    *(v256_u *)(v76 + 64) = v75;
                    *(uint64_u *)(v76 + 96) = *(uint64_u *)&local_a8[96];
                    *(ptr_u *)(v76 + 40) = (void *)sub_14205b2d0;
                    *(uint8_t *)v77 = 0;
                    v3 = __clobbered_r9;
                }
                v42 = a3;
            }
        }
    }
    v78 = *(uint32_u *)(a2 + 4);
    if (v78 == 0) {
        return (void *)v42;
    }
    v79 = *(uint64_u *)(a2 + 8);
    v80 = v79;
    for (;;) {
        v81 = *(ptr_u *)(v80 + 48);
        if ((void *)v81 != v41 && v81 != NULL) {
            v82 = *(uint8_t *)(v80 + 99);
            v3 = (v3 & 0xffffffffffffff00) | v82;
            local_c0 = *(uint64_u *)(v80 + 88);
            if (!v17) {
                v83 = v81->f0x36_16;
                if (v83 != 0) {
                    v84 = (void *)v81->f0x28_64;
                    v85 = 0;
                    do {
                        if ((*(uint64_u *)(v84 + v85 + 56) & 0x1000000000) != 0) {
                            v86 = local_c0;
                            local_c8 = v42;
                            local_c9 = v82;
                            sub_140c531b0(local_a8, v81, v86, v82);
                            v87 = a4 + 4;
                            v88 = *(uint32_u *)v87;
                            v89 = *(ptr_u *)(a4 + 8);
                            v3 = (__clobbered_r9 & 0xffffffffffffff00) | local_c9;
                            v42 = local_c8;
                            *(uint32_u *)v87 = v88 + 1;
                            v90 = *(v256_u *)&local_a8[32];
                            v91 = *(v256_u *)&local_a8[64];
                            v92 = v89 + (uint64_t)v88 * 104;
                            *(v256_u *)v92 = *(v256_u *)local_a8;
                            *(v256_u *)(v92 + 32) = v90;
                            *(v256_u *)(v92 + 64) = v91;
                            *(uint64_u *)(v92 + 96) = *(uint64_u *)&local_a8[96];
                            break;
                        }
                        v85 = v85 + 80;
                    } while ((uint64_t)((uint32_t)v83 << 4) * 5 != v85);
                }
            }
            v93 = (struct s_1454a3470_36 *)v81->f0x38_64;
            if (v93 != NULL) {
                if (v42 == a2) {
                    v94 = *(uint32_u *)(a2 + 4);
                    if (v94 == 0) {
                        v42 = a3;
                    } else {
                        v95 = *(uint64_u *)(a2 + 8);
                        local_c9 = v3;
                        v96 = 0;
                        do {
                            v97 = a3 + 4;
                            v98 = *(uint32_u *)v97;
                            v99 = *(uint64_u *)(a3 + 8);
                            v100 = (uint64_t)v98 * 104;
                            *(uint32_u *)v97 = v98 + 1;
                            v101 = v95 + v96;
                            v102 = v99 + v100;
                            *(uint64_u *)(v102 + 96) = *(uint64_u *)(v101 + 96);
                            v103 = *(v256_u *)v101;
                            v104 = *(v256_u *)(v101 + 32);
                            v96 = v96 + 104;
                            *(v256_u *)(v102 + 64) = *(v256_u *)(v101 + 64);
                            *(v256_u *)(v102 + 32) = v104;
                            *(v256_u *)v102 = v103;
                        } while ((uint64_t)v94 * 104 != v96);
                        v42 = a3;
                        v3 = (v100 & 0xffffffffffffff00) | local_c9;
                    }
                }
                v105 = v93->f0x8_64;
                local_c8 = v42;
                if (!v17 && (v105 & 0x1000000000) != 0) {
                    local_b8 = v105;
                    v106 = local_c0;
                    local_b0 = a2;
                    local_c9 = v3;
                    sub_140c52bd0(local_a8, v93, v106, v3);
                    v107 = a4 + 4;
                    v108 = *(uint32_u *)v107;
                    v109 = *(ptr_u *)(a4 + 8);
                    v3 = (__clobbered_r9 & 0xffffffffffffff00) | local_c9;
                    v42 = local_c8;
                    a2 = local_b0;
                    *(uint32_u *)v107 = v108 + 1;
                    v110 = *(v256_u *)&local_a8[32];
                    v111 = *(v256_u *)&local_a8[64];
                    v112 = v109 + (uint64_t)v108 * 104;
                    *(v256_u *)v112 = *(v256_u *)local_a8;
                    *(v256_u *)(v112 + 32) = v110;
                    *(v256_u *)(v112 + 64) = v111;
                    *(uint64_u *)(v112 + 96) = *(uint64_u *)&local_a8[96];
                    v105 = local_b8;
                }
                if ((v105 & 0xffffffefffffffff) != 0) {
                    sub_140c52bd0(local_a8, v93, local_c0, v3);
                    v113 = a3 + 4;
                    v114 = *(uint32_u *)v113;
                    v3 = *(uint64_u *)(a3 + 8);
                    v42 = local_c8;
                    *(uint32_u *)v113 = v114 + 1;
                    v115 = *(v256_u *)&local_a8[32];
                    v116 = *(v256_u *)&local_a8[64];
                    v117 = v3 + (uint64_t)v114 * 104;
                    *(v256_u *)v117 = *(v256_u *)local_a8;
                    v118 = (void *)(v117 + 32);
                    *(v256_u *)v118 = v115;
                    *(v256_u *)(v117 + 64) = v116;
                    *(uint64_u *)(v117 + 96) = *(uint64_u *)&local_a8[96];
                    *(ptr_u *)(v117 + 40) = (void *)sub_14205b2d0;
                    *(uint8_t *)v118 = 0;
                }
            }
        }
        v80 = v80 + 104;
        if (v80 == (uint64_t)v78 * 104 + v79) break;
    }
    return (void *)v42;
}
