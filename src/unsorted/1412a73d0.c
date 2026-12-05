#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412a73d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140162d80.h"
#include "unsorted/1408d88c0.h"
#include "unsorted/1408db9a0.h"
#include "unsorted/141307e40.h"
#include "unsorted/1453df200.h"
#include "unsorted/145501700.h"

void sub_1412a73d0(void)
{
    sub_1412a73e0(); return;
}

void sub_1412a73e0(void)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v14, v17, v18, v21, v22, v23, v24, v25, v28, v29, v33, v34,
        v36, v37, v42, v43, v44, v50, v55, v56, v58, v59, v60, v63, v64, v65, v68, v71, v72, v73, v77,
        v80, v81, v84, v85, v86, v87, v88, v90, v91, v92, v94, v95, v98, v99;
    void *v2, *v15, *v19, *v30, *v31, *v35, *v40, *v45, *v53, *v62, *v78, *v82, *v96, *v100, *v103, *v104,
        *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118;
    uint64_t v7, v11, v12, v13, v26, v38, v39, v46, v47, v48, v49, v51, v52, v57, v61, v66, v69, v74,
        v75, v76, v89, v101, v102;
    struct s_1412a73e0_35 *v8;
    uint128_t v16, v20, v41, v54, v79, v83;
    struct s_1412a73e0_36 *v27;
    struct s_141307e40_0 *v32;
    struct s_1412a73e0_32 *v67;
    struct s_1412a73e0_33 *v70;
    struct s_1412a73e0_34 *v93;
    struct s_145501700_0 *v97;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    if (*(uint8_t *)&g_149e5202c != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_149e51f28;
    v2 = *(ptr_u *)&g_149e51f30;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = *(uint32_u *)&g_149e51f18;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = v2 + (v7 + 16);
        v9 = v3;
        v10 = v1;
        for (;;) {
            if (v6 != 0) {
                v11 = v8->f0x0_64;
                v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v14 = (v13 >> 33) ^ v13;
                v15 = *(ptr_u *)&g_149e51f20;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = v14 >> 7;
                for (;;) {
                    v18 = v17 & (v6 - 1);
                    v19 = v15 + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(v19 + 16 + (v23 << 4)) != v11) goto continue_1412a7c0a;
                            if ((v23 | (v18 << 4)) == -1) goto break_b74;
                            if (v4 == v9) {
                                v9 = v4;
                                goto L_b96;
                            }
                            v4 = v4 + 1;
                            for (;;) {
                                if (v4 >= v9) {
                                    if (v4 != v9) goto continue_1412a796f;
                                    v4 = v9;
                                    goto L_b96;
                                }
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto L_b96;
                            continue_1412a796f:
                                v4 = v4 + 1;
                            }
                        continue_1412a7c0a:
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b74:
            v25 = v8->f0x8_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 != 0x1ffff) {
                v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                if (v27 != NULL) {
                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) == v29) {
                            v30 = (void *)v27->f0x0_64;
                            if (v30 != NULL) {
                                v31 = v30 + (uint32_t)v26 * v27->f0x8_32;
                                if (sub_1453df200(*(uint8_t *)(v31 + 48)) != 0) {
                                    v32 = *(ptr_u *)&g_149e58258;
                                    if (v32 != NULL) {
                                        sub_141307e40(v32, v31);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v33 = v4 + 1;
                    if (v9 == v33) {
                        v4 = v9;
                        break;
                    }
                    v4 = v33;
                }
            }
            v34 = v4 >> 4;
            v35 = *(ptr_u *)&g_149e51f30;
            v36 = v34;
            v37 = v4 & 0xf;
            for (;;) {
                v38 = v34;
                v39 = v38 * 272;
                v40 = v35 + v39;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                v43 = v42 == 0 ? 16 : ctz32(v42);
                if (v34 != v36) {
                    if (v43 == 0) break;
                    v44 = *(uint32_u *)&g_149e51f28;
                    local_64 = v44 - 1;
                    local_60 = v43;
                    v45 = v40 + 16;
                    v46 = 0;
                    while ((v47 = *(uint64_u *)v45, v48 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd, v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53, v50 = (((uint32_t)(v49 >> 33) ^ (uint32_t)v49) >> 7) & local_64, v36 - v50 + (v36 < v50 ? v44 : 0) > (v34 < v50 ? v44 : 0) + (v34 - v50))) {
                        v46 = v46 + 1;
                        if (local_60 == v46) {
                            v51 = v43;
                            goto L_b89;
                        }
                        v45 = v45 + 16;
                    }
                    v52 = v37;
                    v53 = v35 + (uint64_t)v36 * 272;
                    *(uint8_t *)(v53 + v52) = *(uint8_t *)(v40 + v46);
                    *(uint128_u *)(v53 + (v52 << 4) + 16) = *(uint128_u *)v45;
                    v35 = *(ptr_u *)&g_149e51f30;
                    v40 = v35 + v39;
                    v54 = *(uint128_t *)v40;
                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                    v51 = v55 != 0 ? ctz32(v55) : 16;
                } else {
                    v51 = v43;
                    v46 = v37;
                }
                v56 = v51 - 1;
                if (v56 == (uint32_t)v46) {
                    v36 = v38;
                    v37 = v46;
                } else {
                    v57 = (uint32_t)v46;
                    *(uint8_t *)(v40 + v57) = *(uint8_t *)(v40 + v56);
                    *(uint128_u *)(v40 + (v57 << 4) + 16) = *(uint128_u *)(v40 + ((uint64_t)v56 << 4) + 16);
                    v35 = *(ptr_u *)&g_149e51f30;
                    v36 = v38;
                    v37 = v56;
                }
            L_b89:
                if ((uint32_t)v51 != 16) break;
                v34 = (v34 + 1) & (*(uint32_u *)&g_149e51f28 - 1);
            }
            *(uint8_t *)(v35 + (uint64_t)v36 * 272 + v37) = 128;
            *(uint32_u *)&g_149e51f2c = *(uint32_u *)&g_149e51f2c - 1;
            v58 = *(uint32_u *)&g_149e51f28;
            v2 = *(ptr_u *)&g_149e51f30;
            v59 = v58 << 4;
            if (v4 == v59) {
                v10 = v58;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v10 = v58;
                        v9 = v59;
                        break;
                    }
                    v60 = v4 + 1;
                    if (v59 == v60) {
                        v9 = v59;
                        v10 = v58;
                        v4 = v9;
                        break;
                    }
                    v4 = v60;
                }
            }
        L_b96:
            v61 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v6 = *(uint32_u *)&g_149e51f18;
            if (v61 == (uint64_t)(v10 & 0xfffffff) * 272) break;
            v8 = v2 + v61 + 16;
        }
    }
    v62 = *(ptr_u *)&g_149e51f20;
    v63 = v6 << 4;
    if (v63 == 0) {
        v64 = 0;
    } else {
        v64 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) break;
            v65 = v64 + 1;
            if (v63 == v65) {
                v64 = v63;
                break;
            }
            v64 = v65;
        }
    }
    v66 = (uint64_t)(v64 >> 4) * 272 + (uint8_t)(v64 << 4);
    if (v66 != (uint64_t)(v6 & 0xfffffff) * 272) {
        v67 = v62 + (v66 + 16);
        for (;;) {
            v68 = v67->f0x8_32;
            v69 = (uint64_t)v68 & 0x1ffff;
            if (v69 != 0x1ffff) {
                v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3));
                if (v70 != NULL) {
                    v71 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
                    if (((v71 >> 17) & 0x3ff) == v68 >> 22) {
                        v72 = v70->f0x30_32;
                        if ((v71 & v72) == v72 && v70->f0x0_64 != 0) {
                            v73 = *(uint32_u *)&g_149e51f28;
                            if (v73 != 0) {
                                v74 = v67->f0x0_64;
                                v75 = ((v74 >> 33) ^ v74) * 0xff51afd7ed558ccd;
                                v76 = ((v75 >> 33) ^ v75) * 0xc4ceb9fe1a85ec53;
                                v77 = (v76 >> 33) ^ v76;
                                v78 = *(ptr_u *)&g_149e51f30;
                                v79 = (uint8_t)v77 & 0x7f;
                                v80 = v77 >> 7;
                                for (;;) {
                                    v81 = v80 & (v73 - 1);
                                    v82 = v78 + (uint64_t)v81 * 272;
                                    v83 = *(uint128_t *)v82;
                                    v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v84 != 0) {
                                        v85 = (uint16_t)v84;
                                        do {
                                            v86 = ctz32(v85);
                                            if (*(uint64_u *)(v82 + 16 + (v86 << 4)) == v74) {
                                                if ((v86 | (v81 << 4)) == -1) goto break_b56;
                                                goto L_b47;
                                            }
                                            v87 = (v85 - 1) & v85;
                                            v85 = v87;
                                        } while (v85 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                                    v80 = v81 + 1;
                                }
                            }
                        break_b56:
                            sub_1408db9a0(&g_149e51f28, local_58, v67);
                            if (*(uint8_t *)&local_58[16] == 1) {
                                v88 = *(uint32_u *)&local_58[12];
                                v89 = ((v88 & 0xf) << 4) + ((uint64_t)(v88 >> 4) * 272 + *(uint64_u *)local_58);
                                *(uint64_u *)(v89 + 16) = v67->f0x0_64;
                                *(uint32_u *)(v89 + 24) = 0x1ffff;
                                v90 = *(uint32_u *)&local_58[12];
                                v91 = v67->f0x8_32;
                                v92 = v91 & 0x1ffff;
                                *(uint32_u *)(((v90 & 0xf) << 4) + ((uint64_t)(v90 >> 4) * 272 + *(uint64_u *)local_58) + 24) = v91;
                                v93 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v91 >> 17) & 0x1f) << 3));
                                v94 = v93->f0x30_32;
                                v95 = *(uint32_u *)(v93->f0x28_64 + ((uint64_t)v92 << 2));
                                v96 = (void *)((((v91 >> 22) ^ ((v95 >> 17) & 0x3ff)) | ((v95 & v94) ^ v94)) != 0 ? 0 : v92 * v93->f0x8_32 + v93->f0x0_64);
                                if (sub_1453df200(*(uint8_t *)(v96 + 48)) != 0) {
                                    v97 = *(ptr_u *)&g_149e58258;
                                    if (v97 != NULL) {
                                        sub_145501700(v97, v96, 0.0, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b47:
            if (v64 == v63) {
                v98 = v63;
            } else {
                v98 = v64 + 1;
                for (;;) {
                    if (v98 >= v63) {
                        if (v98 == v63) {
                            v98 = v63;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v98 >> 4) * 272 + (v98 & 0xf)))) break;
                    v98 = v98 + 1;
                }
            }
            v99 = *(uint32_u *)&g_149e51f18;
            v100 = *(ptr_u *)&g_149e51f20;
            v101 = ((v98 & 0xf) << 4) + ((uint64_t)(v98 >> 4) * 272 + (uint64_t)v62);
            if (v101 == (uint64_t)(v99 & 0xfffffff) * 272 + (uint64_t)v100) {
                v6 = v99;
                v62 = v100;
                break;
            }
            v67 = (struct s_1412a73e0_32 *)(v101 + 16);
            v64 = v98;
        }
    }
    if (v6 != 0) {
        v102 = 0;
        do {
            v103 = v62 + v102;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v103 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v103 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v103 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v103 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v103 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v103 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v103 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v103 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v103 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v103 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v103 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v103 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v103 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v103 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v103 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v102 = v102 + 272;
        } while ((uint64_t)v6 * 272 != v102);
    }
    *(uint32_u *)&g_149e51f1c = 0;
    *(uint8_t *)&g_149e5202c = 0;
    return;
}
