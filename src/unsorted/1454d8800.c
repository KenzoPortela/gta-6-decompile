#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d8800.h"
#include "unsorted/14019a000.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140f5e5a0.h"
#include "unsorted/141c18b90.h"
#include "unsorted/144d9a260.h"

void sub_1454d8800(struct s_1454d8800_0 *a1)
{
    uint32_t v1, v20, v22, v24, v25, v26, v31, v36, v49, v50, v51, v53, v54, v57, v59, v60, v61, v62,
        v63, v64, v67, v68, v70, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v101,
        v102, v106, v111, v112, v113, v114, v117, v119, v120, v121;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v23, *v32, *v33, *v35, *v40, *v42, *v43, *v48, *v95, *v96, *v98, *v99, *v104, *v108, *v109;
    uint64_t v3, v27, v28, v29, v30, v37, v41, v44, v45, v46, v55, v58, v65, v72, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v97, v100, v103, v107, v110, v115, v116, v118;
    uint16_t v21, v34, v38, v39, v47;
    uint128_t v52, v56, v73, v105;
    bool v66;
    uint8_t v69;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[28];
    uint64_t local_60;

    v1 = a1->f0x110_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x118_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_14019a120(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14019a120(v4 + 48);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14019a120(v4 + 72);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14019a120(v4 + 96);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14019a120(v4 + 120);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14019a120(v4 + 144);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14019a120(v4 + 168);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14019a120(v4 + 192);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14019a120(v4 + 216);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14019a120(v4 + 240);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14019a120(v4 + 264);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14019a120(v4 + 288);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14019a120(v4 + 312);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14019a120(v4 + 336);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14019a120(v4 + 360);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14019a120(v4 + 384);
            }
            v3 = v3 + 400;
        } while ((uint64_t)v1 * 400 != v3);
        v20 = a1->f0x110_32 * 1392 / 100;
    } else {
        v20 = 0;
    }
    a1->f0x114_32 = 0;
    v21 = a1->f0xd8_16;
    if (v20 < v21) {
        sub_140f5e940((void *)a1 + 272, v21);
    }
    v22 = a1->f0x90_32;
    v23 = (void *)a1->f0x98_64;
    v24 = v22 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 1168 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v22 & 0xfffffff) * 1168;
    v28 = (uint64_t)(v25 >> 4) * 1168 + (v25 & 0xf) * 72;
    if (v28 == v27) {
        return;
    }
    v29 = v27 + 16;
    local_84 = v24;
    local_90 = (uint64_t)v23;
    local_98 = v29;
    v30 = v28 + 16;
    v31 = v24;
    do {
        v32 = v23 + v30;
        v33 = v32 + 16;
        v34 = *(uint16_u *)v33;
        v35 = v32 + 32;
        v36 = *(uint16_u *)v35 + (uint32_t)v34;
        if (v36 == 0) {
            v37 = 0;
            v38 = v34;
        } else {
            v37 = sub_144d9c140(4, v36 << 2);
            v38 = *(uint16_u *)v33;
        }
        local_80 = v25;
        *(uint64_u *)&local_7c[4] = v37;
        if (v38 == 0) {
            v39 = *(uint16_u *)v35;
            if (v39 == 0) goto L_b74;
            v40 = *(ptr_u *)(v32 + 24);
            v37 = *(uint64_u *)&local_7c[4];
            v41 = 0;
            v42 = v40 + ((uint64_t)v39 << 2);
        } else {
            v43 = *(ptr_u *)(v32 + 8);
            v44 = 0;
            v45 = (uint32_t)v38 << 2;
            do {
                v46 = v44 << 2;
                *(uint32_u *)(v37 + v46) = *(uint32_u *)(v43 + v46);
                v44 = v44 + 1;
                v45 = v45 - 4;
            } while (v45 != 0);
            v47 = *(uint16_u *)v35;
            v41 = (uint32_t)v44;
            if (v47 == 0) goto L_b14;
            v40 = *(ptr_u *)(v32 + 24);
            v42 = v40 + ((uint64_t)v47 << 2);
        }
        do {
            v48 = v40 + 4;
            *(uint32_u *)(v37 + (v41 << 2)) = *(uint32_u *)v40;
            v41 = v41 + 1;
            v40 = v48;
        } while (v40 != v42);
        v41 = (uint32_t)v41;
    L_b14:
        *(uint64_u *)&local_7c[20] = v30;
        *(uint64_u *)&local_7c[12] = v37 + (v41 << 2);
        do {
            v49 = a1->f0x110_32;
            local_a0 = a1->f0x118_64;
            if (v49 == 0) {
                v50 = v49 << 4;
            } else {
                v51 = *(uint32_u *)v37;
                v52 = (uint8_t)v51 & 0x7f;
                v53 = v51 >> 7;
                for (;;) {
                    v54 = v53 & (v49 - 1);
                    v55 = (uint64_t)v54 * 400;
                    v56 = *(uint128_t *)(local_a0 + v55);
                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v57 != 0) {
                        v58 = v55 + local_a0 + 16;
                        v59 = (uint16_t)v57;
                        do {
                            v60 = ctz32(v59);
                            if (*(uint32_u *)(v58 + (uint64_t)v60 * 24) != v51) goto continue_1454d89ce;
                            v61 = v60 | (v54 << 4);
                            if (v61 == -1) {
                                v50 = v49 << 4;
                                goto L_b23;
                            }
                            v62 = v49 << 4;
                            if (v61 == v62) {
                                v50 = v61;
                                goto L_b23;
                            }
                            v50 = v61;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v50 & 0xf) + ((uint64_t)(v50 >> 4) * 400 + local_a0)))) goto L_b23;
                                v63 = v50 + 1;
                                if (v62 == v63) {
                                    v50 = v62;
                                    goto L_b23;
                                }
                                v50 = v63;
                            }
                        continue_1454d89ce:
                            v64 = (v59 - 1) & v59;
                            v59 = v64;
                        } while (v59 != 0);
                    }
                    if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                    v53 = v54 + 1;
                }
                v50 = v49 << 4;
            }
        L_b23:
            if ((v50 & 0xf) * 24 + (uint64_t)(v50 >> 4) * 400 == (uint64_t)(v49 & 0xfffffff) * 400) {
                v65 = v49;
                for (;;) {
                    v66 = (uint32_t)v65 == 0;
                    if (v66) {
                        v67 = 0;
                    } else {
                        v68 = *(uint32_u *)v37;
                        v69 = (uint8_t)v68 & 0x7f;
                        v70 = v68 >> 7;
                        for (;;) {
                            v71 = v70 & (uint32_t)(v65 - 1);
                            v72 = local_a0 + (uint64_t)v71 * 400;
                            v73 = *(uint128_t *)v72;
                            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16((uint128_t)v69, (uint128_t)v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v74 != 0) {
                                v75 = (uint16_t)v74;
                                do {
                                    v76 = ctz32(v75);
                                    if (*(uint32_u *)(v72 + 16 + (uint64_t)v76 * 24) != v68) goto continue_1454d8cd8;
                                    v77 = (uint32_t)v65 << 4;
                                    v78 = v76 | (v71 << 4);
                                    if (v78 == v77) {
                                        v79 = v77;
                                        v23 = (void *)local_90;
                                        v29 = local_98;
                                        goto continue_b25;
                                    }
                                    v23 = (void *)local_90;
                                    v29 = local_98;
                                    v80 = v78;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v80 & 0xf) + ((uint64_t)(v80 >> 4) * 400 + local_a0)))) {
                                            v79 = v80;
                                            goto continue_b25;
                                        }
                                        v81 = v80 + 1;
                                        v80 = v81;
                                    } while (v77 != v80);
                                    v79 = v77;
                                    goto continue_b25;
                                continue_1454d8cd8:
                                    v82 = (v75 - 1) & v75;
                                    v75 = v82;
                                } while (v75 != 0);
                            }
                            v83 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                            if (v83 != 0) break;
                            v70 = v71 + 1;
                        }
                        v84 = a1->f0x114_32;
                        if (v84 != (uint32_t)v65 * 1392 / 100) break;
                        v67 = v84;
                    }
                    v85 = v67 << 1;
                    v86 = mulhi_u64((uint64_t)(v85 < 17 ? 16 : v85) * 100 + 86, 0x2f149902f149903) - 1;
                    v87 = (v86 >> 1) | v86;
                    v88 = (v87 >> 2) | v87;
                    v89 = (v88 >> 4) | v88;
                    v90 = (v89 >> 8) | v89;
                    v91 = ((v90 >> 16) | v90) + 1;
                    v92 = (v91 >> 4) * 400;
                    v93 = sub_144d9c140(16, v92);
                    a1->f0x118_64 = v93;
                    a1->f0x110_32 = (uint32_t)(v91 >> 4);
                    v94 = 0;
                    do {
                        *(uint64_u *)(v93 + v94) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v93 + v94) + 8) = 0x8080808080808080;
                        v94 = v94 + 400;
                    } while (v92 != v94);
                    if (!v66) {
                        v95 = (void *)local_a0;
                        v96 = v95;
                        do {
                            v97 = 0;
                            do {
                                v98 = v96 + v97;
                                if (sub_overflow_s8(0, *(uint8_t *)v98)) goto continue_b44;
                                v99 = (void *)a1->f0x118_64;
                                v100 = (uint64_t)v96 + 16 + v97 * 24;
                                v101 = *(uint32_u *)v100;
                                v102 = a1->f0x110_32 - 1;
                                v103 = (v101 >> 7) & v102;
                                for (;;) {
                                    v104 = v99 + v103 * 400;
                                    v105 = *(uint128_t *)v104;
                                    v106 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                                    if (v106 != 0) break;
                                    v103 = ((uint32_t)v103 + 1) & v102;
                                }
                                v107 = ctz32(v106);
                                *(uint8_t *)(v104 + v107) = (uint8_t)v101 & 0x7f;
                                v108 = (void *)(v100 + 8);
                                v109 = v104 + v107 * 24;
                                *(uint32_u *)(v109 + 16) = *(uint32_u *)v100;
                                sub_140f5e5a0(v109 + 24, v108);
                                *(uint8_t *)v98 = 128;
                                sub_14019a120(v108);
                            continue_b44:
                                v97 = v97 + 1;
                            } while (v97 != 16);
                            v96 = v96 + 400;
                        } while ((uint64_t)v96 != (uint64_t)(uint32_t)v65 * 400 + (uint64_t)v95);
                    }
                    v110 = local_a0;
                    if (v110 != 0) {
                        sub_144d9c130(v110);
                    }
                    v65 = a1->f0x110_32;
                    v31 = local_84;
                    local_a0 = a1->f0x118_64;
                }
                v111 = ctz32(v83);
                *(uint8_t *)(v72 + v111) = v69;
                a1->f0x114_32 = a1->f0x114_32 + 1;
                v112 = (v71 << 4) | v111;
                v113 = a1->f0x110_32 << 4;
                local_a0 = a1->f0x118_64;
                if (v112 != v113) {
                    v23 = (void *)local_90;
                    v29 = local_98;
                    v79 = v112;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v79 & 0xf) + ((uint64_t)(v79 >> 4) * 400 + local_a0)))) break;
                        v114 = v79 + 1;
                        if (v113 == v114) {
                            v79 = v113;
                            break;
                        }
                        v79 = v114;
                    }
                } else {
                    v79 = v112;
                    v23 = (void *)local_90;
                    v29 = local_98;
                }
                v115 = (uint64_t)(v79 >> 4) * 400 + local_a0 + (uint64_t)(v79 & 0xf) * 24;
                *(uint32_u *)(v115 + 16) = *(uint32_u *)v37;
                sub_140438820(v115 + 24);
            } else {
                v79 = v50;
            }
        continue_b25:
            v116 = (uint64_t)(v79 >> 4) * 400 + local_a0;
            v117 = *(uint32_u *)(v23 + *(uint64_u *)&local_7c[20]);
            local_60 = 0;
            *(uint32_u *)local_7c = v117;
            sub_140f5e5c0(v116 + (uint64_t)(v79 & 0xf) * 24 + 24, local_7c, &local_60);
            v37 = v37 + 4;
        } while (v37 != *(uint64_u *)&local_7c[12]);
    L_b74:
        v118 = *(uint64_u *)&local_7c[4];
        if (v118 != 0) {
            sub_144d9c130(v118);
        }
        v119 = local_80;
        v120 = v31;
        if (v119 == v31) goto continue_b81;
        v121 = v119 + 1;
        for (;;) {
            if (v121 >= v31) {
                if (v121 == v31) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v121 >> 4) * 1168 + (v121 & 0xf)))) {
                v120 = v121;
                break;
            }
            v121 = v121 + 1;
        }
    continue_b81:
        v30 = (uint64_t)(v120 >> 4) * 1168 + (v120 & 0xf) * 72 + 16;
        v25 = v120;
    } while (v30 != v29);
    return;
}
