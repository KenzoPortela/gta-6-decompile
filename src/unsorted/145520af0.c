#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145520af0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1415609c0.h"
#include "unsorted/1454223e0.h"

void sub_145520af0(struct s_145520af0_0 *a1)
{
    uint64_t rbp;
    struct s_145520af0_33 *v1;
    uint64_t v2, v10, v11, v14, v15, v34, v38, v39, v42, v64, v65, v66, v104, v105;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v32, v33,
        v36, v37, v40, v43, v44, v45, v46, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62,
        v63, v68, v70, v72, v73, v74, v76, v77, v80, v81, v82, v83, v84, v85, v87, v88, v89, v91, v92,
        v95, v96, v97, v98, v99, v100, v102, v103;
    void *v4, *v13, *v21, *v25, *v30, *v31, *v41, *v50, *v60, *v67, *v71, *v78, *v86, *v93, *v101, *v106,
        *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120,
        *v121;
    uint128_t v22, v26, v47, v51, v75, v79, v90, v94;
    uint8_t v35, v69;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    if (a1->f0x40_8 == 1) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 8);
        v2 = sub_1401ec990(v1->f0x20_64);
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x18_64;
        *(uint64_u *)&local_6c[4] = v2;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) goto L_145521278;
                v6 = v7;
            }
        }
        if (v6 == v5) {
            v8 = v5;
        } else {
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) {
                    v8 = v6;
                    goto L_b91;
                }
                v9 = v6 + 1;
                v6 = v9;
            } while (v5 != v6);
        L_145521278:
            v8 = v5;
        }
    L_b91:
        v10 = (uint64_t)(v8 >> 4) * 80;
        v11 = v10 + ((uint64_t)(v8 & 0xf) << 2);
        if (v11 == (uint64_t)v5 * 5) {
            v12 = v5;
            v13 = v4;
            v14 = v3 & 0xfffffff;
        } else {
            v15 = v11 + 16 + (uint64_t)v4;
            do {
                v16 = *(uint32_u *)v15;
                *(uint32_u *)local_6c = v16;
                v17 = a1->f0x20_32;
                if (v17 != 0) {
                    v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                    v20 = (v19 >> 16) ^ v19;
                    v21 = (void *)a1->f0x28_64;
                    v22 = (uint8_t)v20 & 0x7f;
                    v23 = v20 >> 7;
                    for (;;) {
                        v24 = v23 & (v17 - 1);
                        v25 = v21 + (uint64_t)v24 * 80;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 == 0) {
                            v15 = v27;
                        } else {
                            v15 = (uint16_t)v27;
                            for (;;) {
                                v28 = ctz32((uint32_t)v15);
                                if (*(uint32_u *)(v25 + ((uint64_t)v28 << 2) + 16) == v16) {
                                    if ((v28 | (v24 << 4)) == -1) goto break_b106;
                                    goto L_b99;
                                }
                                v29 = ((uint32_t)v15 - 1) & (uint32_t)v15;
                                if (v29 != 0) {
                                    v15 = v29;
                                } else {
                                    v15 = v29;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                }
            break_b106:
                v30 = (void *)sub_1407abda0(v1->f0x0_64, v16);
                v31 = *(ptr_u *)v30;
                if ((uint8_t)VTCALL(v31, 3)(v30, *(uint64_u *)&local_6c[4], v31, v15)   == 0) {
                    sub_1454223e0((void *)a1 + 32, local_60, local_6c);
                    if (*(uint8_t *)&local_60[16] == 1) {
                        v32 = *(uint32_u *)&local_60[12];
                        *(uint32_u *)((uint64_t)(v32 >> 4) * 80 + *(uint64_u *)local_60 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v16;
                    }
                }
            L_b99:
                if (v8 == v5) {
                    v10 = v5;
                    goto continue_b104;
                }
                v10 = v8 + 1;
                for (;;) {
                    if ((uint32_t)v10 >= v5) {
                        if ((uint32_t)v10 == v5) {
                            v10 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v10 >> 4) * 80 + ((uint32_t)v10 & 0xf)))) break;
                    v10 = (uint32_t)v10 + 1;
                }
            continue_b104:
                v33 = a1->f0x10_32;
                v13 = (void *)a1->f0x18_64;
                v34 = (uint64_t)((uint32_t)v10 >> 4) * 80 + (uint64_t)v4 + ((uint64_t)((uint32_t)v10 & 0xf) << 2);
                v14 = v33 & 0xfffffff;
                v15 = v34 + 16;
                v8 = v10;
            } while (v34 != v14 * 80 + (uint64_t)v13);
            v12 = v33 << 4;
            rbp = v16;
        }
        v35 = 1;
        if (a1->f0x14_32 == a1->f0x24_32) {
            if (v12 == 0) {
                v36 = 0;
            } else {
                v36 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v36 >> 4) * 80 + (v36 & 0xf)))) break;
                    v37 = v36 + 1;
                    if (v12 == v37) {
                        v36 = v12;
                        break;
                    }
                    v36 = v37;
                }
            }
            v38 = (uint64_t)((uint32_t)v14 << 4) * 5;
            v39 = (uint64_t)(v36 >> 4) * 80 + ((uint64_t)(v36 & 0xf) << 2);
            if (v39 != v38) {
                v40 = a1->f0x20_32;
                if (v40 == 0) goto L_b112;
                v41 = (void *)a1->f0x28_64;
                v42 = v39 + 16;
                for (;;) {
                    v43 = *(uint32_u *)(v13 + v42);
                    v44 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                    v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                    v46 = (v45 >> 16) ^ v45;
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = v46 >> 7;
                    for (;;) {
                        v49 = v48 & (v40 - 1);
                        v50 = v41 + (uint64_t)v49 * 80;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v52 != 0) {
                            rbp = (uint16_t)v52;
                            do {
                                v53 = ctz32((uint32_t)rbp);
                                if (*(uint32_u *)(v50 + ((uint64_t)v53 << 2) + 16) != v43) goto continue_1455213cd;
                                v54 = (v49 << 4) | v53;
                                if (v54 == -1 || *(uint32_u *)(v41 + (uint64_t)(v54 >> 4) * 80 + ((uint64_t)(v53 & 0xf) << 2) + 16) != v43) goto L_b112;
                                v55 = v12;
                                if (v36 == v12) goto break_b139;
                                v56 = v36 + 1;
                                for (;;) {
                                    if (v56 >= v12) {
                                        if (v56 == v12) goto break_b139;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v56 >> 4) * 80 + (v56 & 0xf)))) {
                                        v55 = v56;
                                        goto break_b139;
                                    }
                                    v56 = v56 + 1;
                                }
                            continue_1455213cd:
                                v57 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                                rbp = v57;
                            } while (v57 != 0);
                        }
                        v58 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v58 != 0) {
                            rbp = v58;
                            goto L_b112;
                        }
                        v48 = v49 + 1;
                    }
                break_b139:
                    v42 = (uint64_t)(v55 >> 4) * 80 + ((uint64_t)(v55 & 0xf) << 2) + 16;
                    if (v42 == v38 + 16) break;
                    v36 = v55;
                }
            }
            v35 = 0;
        }
    L_b112:
        a1->f0x40_8 = v35;
    }
    v59 = a1->f0x30_32;
    v60 = (void *)a1->f0x38_64;
    v61 = v59 << 4;
    if (v61 == 0) {
        v62 = 0;
    } else {
        v62 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v62 >> 4) * 144 + (v62 & 0xf)))) break;
            v63 = v62 + 1;
            if (v61 == v63) {
                v62 = v61;
                break;
            }
            v62 = v63;
        }
    }
    v64 = (uint64_t)v61 * 9;
    v65 = (uint64_t)(v62 >> 4) * 144 + ((uint64_t)(v62 & 0xf) << 3);
    if (v65 != v64) {
        *(uint64_u *)&local_6c[4] = v64 + 16;
        *(ptr_u *)&local_60[24] = (void *)a1 + 32;
        v66 = v65 + 16;
        for (;;) {
            v67 = v60 + v66;
            v68 = *(uint32_u *)v67;
            *(uint32_u *)local_6c = v68;
            v69 = *(uint8_t *)(v67 + 4);
            rbp = (rbp & 0xffffffffffffff00) | v69;
            if (v69 != 1) {
                v70 = a1->f0x10_32;
                if (v70 != 0) {
                    v71 = (void *)a1->f0x18_64;
                    v72 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                    v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
                    v74 = (v73 >> 16) ^ v73;
                    v75 = (uint8_t)v74 & 0x7f;
                    v76 = v74 >> 7;
                    for (;;) {
                        v77 = v76 & (v70 - 1);
                        v78 = v71 + (uint64_t)v77 * 80;
                        v79 = *(uint128_t *)v78;
                        v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v80 != 0) {
                            v81 = (uint16_t)v80;
                            do {
                                v82 = ctz32(v81);
                                if (*(uint32_u *)(v78 + ((uint64_t)v82 << 2) + 16) != v68) goto continue_145520fc1;
                                v83 = v82 | (v77 << 4);
                                if (v83 == -1) goto break_b53;
                                sub_1415609c0((void *)a1 + 16, v83);
                                goto break_b53;
                            continue_145520fc1:
                                v84 = (v81 - 1) & v81;
                                v81 = v84;
                            } while (v81 != 0);
                        }
                        if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
                        v76 = v77 + 1;
                    }
                }
            break_b53:
                if (a1->f0x41_8 == 1) {
                    a1->f0x40_8 = 1;
                    goto L_b37;
                }
                v85 = a1->f0x20_32;
                if (v85 != 0) {
                    v86 = (void *)a1->f0x28_64;
                    v87 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                    v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                    v89 = (v88 >> 16) ^ v88;
                    v90 = (uint8_t)v89 & 0x7f;
                    v91 = v89 >> 7;
                    for (;;) {
                        v92 = v91 & (v85 - 1);
                        v93 = v86 + (uint64_t)v92 * 80;
                        v94 = *(uint128_t *)v93;
                        v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v95 != 0) {
                            v96 = (uint16_t)v95;
                            do {
                                v97 = ctz32(v96);
                                if (*(uint32_u *)(v93 + ((uint64_t)v97 << 2) + 16) != v68) goto continue_145520fe4;
                                v98 = v97 | (v92 << 4);
                                if (v98 == -1) goto break_b35;
                                sub_1415609c0(*(uint64_u *)&local_60[24], v98);
                                a1->f0x40_8 = 1;
                                if ((a1->f0x41_8 & 1) == 0) goto L_b36;
                                goto L_b37;
                            continue_145520fe4:
                                v99 = (v96 - 1) & v96;
                                v96 = v99;
                            } while (v96 != 0);
                        }
                        if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
                        v91 = v92 + 1;
                    }
                }
            } else {
                sub_1454223e0((void *)a1 + 16, local_60, local_6c);
                if (*(uint8_t *)&local_60[16] == 1) {
                    v100 = *(uint32_u *)&local_60[12];
                    *(uint32_u *)((uint64_t)(v100 >> 4) * 80 + *(uint64_u *)local_60 + ((uint64_t)(v100 & 0xf) << 2) + 16) = v68;
                }
            }
        break_b35:
            a1->f0x40_8 = 1;
        L_b36:
            v101 = (void *)sub_1407abda0(*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 8), v68);
            VCALL(v101, 2)(v101, (uint32_t)rbp, a1->f0x0_32);
        L_b37:
            if (v62 == v61) {
                v102 = v61;
            } else {
                v102 = v62 + 1;
                for (;;) {
                    if (v102 >= v61) {
                        if (v102 == v61) {
                            v102 = v61;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v102 >> 4) * 144 + (v102 & 0xf)))) break;
                    v102 = v102 + 1;
                }
            }
            v66 = (uint64_t)(v102 >> 4) * 144 + ((uint64_t)(v102 & 0xf) << 3) + 16;
            if (v66 == *(uint64_u *)&local_6c[4]) break;
            v62 = v102;
        }
        v103 = a1->f0x30_32;
        v60 = (void *)a1->f0x38_64;
    } else {
        v103 = v59;
    }
    if (v103 == 0) {
        a1->f0x34_32 = 0;
        return;
    }
    v104 = v103;
    v105 = 0;
    do {
        v106 = v60 + v105;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v106 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v106 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v106 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v106 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v106 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v106 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v106 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v106 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v106 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v106 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v106 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = v106 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v119 = v106 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
            *(uint8_t *)v119 = 128;
        }
        v120 = v106 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
            *(uint8_t *)v120 = 128;
        }
        v121 = v106 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
            *(uint8_t *)v121 = 128;
        }
        v105 = v105 + 144;
    } while ((v104 << 4) + (v104 << 7) != v105);
    a1->f0x34_32 = 0;
    return;
}
