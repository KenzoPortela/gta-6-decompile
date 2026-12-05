#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144362d30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

void sub_144362d30(struct s_144362d30_0 *a1, struct s_144362d30_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v44, v45, v46, v50, v51, v54, v55, v58, v70, v76, v78, v79, v84, v88;
    void *v2, *v9, *v24, *v38, *v40, *v42, *v43, *v52, *v53, *v56, *v57, *v68, *v71, *v72, *v74, *v77,
        *v82, *v86, *v87, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102,
        *v103, *v104, *v105;
    uint8_t v7;
    uint128_t v10, v49, v83;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v47, v48, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v69, v73, v75, v80, v81, v85, v89;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 5)) != v6) goto continue_144362df4;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b88;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b88:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144362df4:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 528;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 528;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b16;
                    v41 = (uint64_t)v38 + 16 + (v39 << 5);
                    v42 = (void *)(v41 + 16);
                    v43 = (void *)(v41 + 20);
                    v44 = *(uint32_u *)v41;
                    v45 = a1->f0x0_32;
                    v46 = (v45 - 1) & (v44 >> 7);
                    v47 = v45;
                    do {
                        v48 = a1->f0x8_64 + (uint64_t)v46 * 528;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b77;
                        v51 = ctz32(v50);
                        *(uint8_t *)(v48 + v51) = (uint8_t)v44 & 0x7f;
                        v52 = (void *)(v48 + (v51 << 5));
                        *(uint32_u *)(v52 + 16) = *(uint32_u *)v41;
                        *(uint64_u *)(v52 + 24) = *(uint64_u *)(v41 + 8);
                        v53 = v52 + 32;
                        *(uint128_u *)v53 = 0;
                        v54 = *(uint32_u *)v43;
                        v55 = *(uint32_u *)v42;
                        if ((((v55 & 0xfffffff) == 0) & (v54 != 0)) != 1) {
                            *(uint32_u *)v53 = v55;
                            *(uint32_u *)(v52 + 36) = v54;
                            *(uint32_u *)v43 = 0;
                            v56 = (void *)(v41 + 24);
                            *(uint64_u *)(v52 + 40) = *(uint64_u *)v56;
                            *(uint64_u *)v56 = 0;
                            v57 = v42;
                        } else {
                            if (v54 < 14) {
                                v58 = 1;
                            } else {
                                v59 = mulhi_u64((uint64_t)v54 * 100 + 86, 0x2f149902f149903) - 1;
                                v60 = (v59 >> 1) | v59;
                                v61 = (v60 >> 2) | v60;
                                v62 = (v61 >> 4) | v61;
                                v63 = (v62 >> 8) | v62;
                                v64 = (v63 >> 16) | v63;
                                v58 = (((v64 >> 32) | v64) + 1) >> 4;
                            }
                            v65 = v58;
                            v66 = (v65 << 4) + (v65 << 6);
                            v67 = sub_144d9c140(16, v66);
                            v68 = v52 + 40;
                            *(uint64_u *)v68 = v67;
                            if (v67 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v53 = v58;
                            v69 = 0;
                            do {
                                *(uint64_u *)(v67 + v69) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v67 + v69) + 8) = 0x8080808080808080;
                                v69 = v69 + 80;
                            } while (v66 != v69);
                            v70 = *(uint32_u *)v42;
                            if (v70 != 0) {
                                v71 = *(ptr_u *)(v41 + 24);
                                v72 = v71;
                                do {
                                    v73 = 0;
                                    do {
                                        v74 = v72 + v73;
                                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b34;
                                        v75 = (uint64_t)v72 + (v73 << 2) + 16;
                                        v76 = *(uint32_u *)v75;
                                        v77 = *(ptr_u *)v68;
                                        v78 = *(uint32_u *)v53 - 1;
                                        v79 = (v76 >> 7) & v78;
                                        v80 = v79 * 80;
                                        v81 = v79;
                                        for (;;) {
                                            v82 = v77 + v80;
                                            v83 = *(uint128_t *)v82;
                                            v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                            if (v84 != 0) break;
                                            v81 = ((uint32_t)v81 + 1) & v78;
                                            v80 = v81 * 80;
                                        }
                                        v85 = ctz32(v84);
                                        *(uint8_t *)(v82 + v85) = (uint8_t)v76 & 0x7f;
                                        *(uint32_u *)(v82 + (v85 << 2) + 16) = *(uint32_u *)v75;
                                        *(uint8_t *)v74 = 128;
                                    continue_b34:
                                        v73 = v73 + 1;
                                    } while (v73 != 16);
                                    v72 = v72 + 80;
                                } while ((uint64_t)v72 != (uint64_t)v70 * 80 + (uint64_t)v71);
                            }
                            *(uint32_u *)(v52 + 36) = *(uint32_u *)v43;
                            v57 = v43;
                        }
                        *(uint32_u *)v57 = 0;
                        *(uint8_t *)v40 = 128;
                        v86 = (void *)(v41 + 24);
                        v87 = *(ptr_u *)v86;
                        v88 = *(uint32_u *)v42;
                        if (v88 != 0) {
                            v89 = 0;
                            do {
                                v90 = v87 + v89;
                                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                    *(uint8_t *)v90 = 128;
                                }
                                v91 = v90 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                    *(uint8_t *)v91 = 128;
                                }
                                v92 = v90 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                    *(uint8_t *)v92 = 128;
                                }
                                v93 = v90 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v94 = v90 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = v90 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = v90 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = v90 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = v90 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = v90 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = v90 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = v90 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v90 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = v90 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = v90 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = v90 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v89 = v89 + 80;
                            } while (((uint64_t)v88 << 4) + ((uint64_t)v88 << 6) != v89);
                            v87 = *(ptr_u *)v86;
                        }
                        *(uint32_u *)v43 = 0;
                        if (v87 != NULL) {
                            sub_144d9c130(v87);
                        }
                        *(uint32_u *)v42 = 0;
                        *(uint64_u *)v86 = 0;
                        v47 = a1->f0x0_32;
                    continue_b77:
                        v46 = (v46 + 1) & (uint32_t)(v47 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 528;
            } while ((uint64_t)v38 != (uint64_t)v4 * 528 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
