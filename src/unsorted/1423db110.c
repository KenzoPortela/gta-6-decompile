#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423db110.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14112ea40.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/1423ca960.h"
#include "unsorted/144d9a260.h"

void sub_1423db110(uint64_t a1, struct s_1423db110_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v24, v25, v27, v28, v33, v34,
        v35, v38, v48, v49, v53, v54, v71, v76, v78, v79, v80, v81, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v97, v98, v99, v101, v116, v117, v121, v126, v128;
    void *v2, *v8, *v18, *v20, *v21, *v26, *v31, *v41, *v42, *v43, *v44, *v45, *v47, *v50, *v56, *v57,
        *v58, *v60, *v61, *v63, *v65, *v68, *v69, *v72, *v74, *v77, *v82, *v96, *v111, *v113, *v114, *v119,
        *v123, *v124, *v125, *v127, *v129, *v130, *v132;
    uint128_t v5, v9, v32, v52, v83, v120;
    uint64_t v17, v22, v23, v29, v30, v37, v39, v40, v46, v51, v55, v59, v62, v64, v66, v67, v70, v73,
        v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v115, v118, v122, v131;
    struct s_1423db110_32 *v36;
    uint8_t v75;
    uint64_t local_a0;
    uint64_t local_98;

    v1 = *(uint32_u *)&g_14aad3fc0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 24) != a1) goto continue_1423db1a1;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b11;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b11;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v15;
                    }
                continue_1423db1a1:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v17 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v17 != (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_1423caff0(a1);
        v18 = v2 + (v17 + 16);
        v19 = *(uint32_u *)(v18 + 12);
        if (v19 == a2->f0x8_32) {
            if (v19 == 0) {
                return;
            }
            v20 = *(ptr_u *)(v18 + 16);
            v21 = (void *)a2->f0x0_64;
            v22 = 0;
            for (;;) {
                v23 = v22 << 3;
                if (*(uint64_u *)(v20 + v23) != *(uint64_u *)(v21 + v23)) break;
                v22 = v22 + 1;
                if (v19 == v22) {
                    return;
                }
            }
        }
        local_98 = a1;
        local_a0 = (uint64_t)a2;
        while (v3 != v4) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                v3 = v4;
                goto L_b27;
            }
            v24 = v4 + 1;
            v4 = v24;
        }
    L_b27:
        v25 = v3 >> 4;
        v26 = *(ptr_u *)&g_14aad3fc8;
        v27 = v25;
        v28 = v3 & 0xf;
        for (;;) {
            v29 = v25;
            v30 = v29 * 400;
            v31 = v26 + v30;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
            v34 = v33 == 0 ? 16 : ctz32(v33);
            if (v25 != v27) {
                if (v34 == 0) break;
                v35 = *(uint32_u *)&g_14aad3fc0;
                v36 = v31 + 16;
                v37 = 0;
                while ((v38 = (v36->f0x0_32 >> 7) & (v35 - 1), v27 - v38 + (v27 < v38 ? v35 : 0) > (v25 < v38 ? v35 : 0) + (v25 - v38))) {
                    v37 = v37 + 1;
                    if (v34 == v37) {
                        v39 = v34;
                        goto L_b55;
                    }
                    v36 = (void *)v36 + 24;
                }
                v40 = v28;
                v41 = v26 + (uint64_t)v27 * 400;
                *(uint8_t *)(v41 + v40) = *(uint8_t *)(v31 + v37);
                v42 = v41 + v40 * 24;
                v43 = v42 + 16;
                *(uint64_u *)v43 = v36->f0x0_64;
                if (v36 != v43) {
                    v44 = v42 + 28;
                    *(uint32_u *)v44 = 0;
                    v45 = v42 + 32;
                    v46 = *(uint64_u *)v45;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    *(uint64_u *)v45 = 0;
                    v47 = v42 + 24;
                    *(uint32_u *)v47 = 0;
                    v48 = v36->f0xc_32;
                    v49 = v36->f0x8_32;
                    if (((v49 != 0) | (v48 == 0)) != 1) {
                        v50 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                        *(ptr_u *)v45 = v50;
                        if (v50 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v47 = v48;
                        memcpy(v50, v36->f0x10_64, (uint64_t)v36->f0xc_32 << 3);
                        v51 = *(uint64_u *)v45;
                        *(uint64_u *)v47 = v36->f0x8_64;
                        v36->f0x8_64 = 0;
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                    } else {
                        *(uint32_u *)v47 = v49;
                        *(uint32_u *)v44 = v48;
                        v36->f0xc_32 = 0;
                    }
                    *(uint64_u *)v45 = 0;
                    *(uint64_u *)v45 = v36->f0x10_64;
                    v36->f0x10_64 = 0;
                    v36->f0x8_32 = 0;
                }
                v26 = *(ptr_u *)&g_14aad3fc8;
                v31 = v26 + v30;
                v52 = *(uint128_t *)v31;
                v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                v39 = v53 == 0 ? 16 : ctz32(v53);
            } else {
                v39 = v34;
                v37 = v28;
            }
            v54 = v39 - 1;
            if (v54 != (uint32_t)v37) {
                v55 = (uint32_t)v37;
                *(uint8_t *)(v31 + v55) = *(uint8_t *)(v31 + v54);
                v56 = v31 + (uint64_t)v54 * 24;
                v57 = v31 + v55 * 24;
                *(uint64_u *)(v57 + 16) = *(uint64_u *)(v56 + 16);
                *(uint32_u *)(v57 + 28) = 0;
                v58 = v57 + 32;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint64_u *)v58 = 0;
                v60 = v57 + 24;
                *(uint32_u *)v60 = 0;
                v61 = v56 + 24;
                v62 = *(uint64_u *)v61;
                if ((((uint32_t)v62 != 0) | ((uint32_t)(v62 >> 32) == 0)) != 1) {
                    *(uint64_u *)v58 = 0;
                    *(uint32_u *)v60 = 0;
                    v63 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v62 >> 32) << 3);
                    *(ptr_u *)v58 = v63;
                    if (v63 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v60 = (uint32_t)(v62 >> 32);
                    memcpy(v63, *(uint64_u *)(v56 + 32), (uint64_t)*(uint32_u *)(v56 + 28) << 3);
                    v64 = *(uint64_u *)v58;
                    *(uint64_u *)v60 = *(uint64_u *)v61;
                    *(uint64_u *)v61 = 0;
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                } else {
                    *(uint64_u *)v60 = v62;
                    *(uint64_u *)v61 = 0;
                }
                *(uint64_u *)v58 = 0;
                v65 = v56 + 32;
                *(uint64_u *)v58 = *(uint64_u *)v65;
                *(uint64_u *)v65 = 0;
                *(uint32_u *)v61 = 0;
                v26 = *(ptr_u *)&g_14aad3fc8;
                v27 = v29;
                v28 = v54;
            } else {
                v27 = v29;
                v28 = v37;
            }
        L_b55:
            if ((uint32_t)v39 != 16) break;
            v25 = (v25 + 1) & (*(uint32_u *)&g_14aad3fc0 - 1);
        }
        v66 = (uint64_t)v27 * 400 + (uint64_t)v26;
        v67 = v28;
        *(uint8_t *)(v67 + v66) = 128;
        v68 = (void *)(v66 + v67 * 24);
        *(uint32_u *)(v68 + 28) = 0;
        v69 = v68 + 32;
        v70 = *(uint64_u *)v69;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
        *(uint32_u *)(v68 + 24) = 0;
        *(uint64_u *)v69 = 0;
        *(uint32_u *)&g_14aad3fc4 = *(uint32_u *)&g_14aad3fc4 - 1;
    }
    v71 = a2->f0x8_32;
    if (v71 == 0) {
        return;
    }
    v72 = (void *)a2->f0x0_64;
    v73 = (uint64_t)v71 << 3;
    v74 = (void *)sub_144d9c140(8, v73);
    memcpy(v74, v72, v73);
    v75 = (uint8_t)a1 & 0x7f;
    for (;;) {
        v76 = *(uint32_u *)&g_14aad3fc0;
        v77 = *(ptr_u *)&g_14aad3fc8;
        if (v76 == 0) {
            v78 = 0;
            v79 = 0;
        } else {
            v80 = (uint32_t)a1 >> 7;
            for (;;) {
                v81 = v80 & (v76 - 1);
                v82 = v77 + (uint64_t)v81 * 400;
                v83 = *(uint128_t *)v82;
                v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v84 != 0) {
                    v85 = (uint16_t)v84;
                    do {
                        v86 = ctz32(v85);
                        if (*(uint64_u *)(v82 + 16 + (uint64_t)v86 * 24) != a1) goto continue_1423db6a7;
                        v87 = v76 << 4;
                        v88 = v86 | (v81 << 4);
                        v89 = v88;
                        while (v87 != v89) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v89 >> 4) * 400 + (v89 & 0xf)))) break;
                            v90 = v89 + 1;
                            v89 = v90;
                        }
                        if (v74 == NULL) {
                            return;
                        }
                        sub_144d9c130(v74); return;
                    continue_1423db6a7:
                        v91 = (v85 - 1) & v85;
                        v85 = v91;
                    } while (v85 != 0);
                }
                v92 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                if (v92 != 0) break;
                v80 = v81 + 1;
            }
            v93 = *(uint32_u *)&g_14aad3fc4;
            if (v93 != v76 * 1392 / 100) {
                v94 = ctz32(v92);
                v95 = (v81 << 4) | v94;
                *(uint8_t *)(v82 + v94) = v75;
                *(uint32_u *)&g_14aad3fc4 = *(uint32_u *)&g_14aad3fc4 + 1;
                v96 = *(ptr_u *)&g_14aad3fc8;
                v97 = *(uint32_u *)&g_14aad3fc0 << 4;
                if (v95 == v97) {
                    v98 = v95;
                } else {
                    v98 = v95;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v98 >> 4) * 400 + (v98 & 0xf)))) break;
                        v99 = v98 + 1;
                        if (v97 == v99) {
                            v98 = v97;
                            break;
                        }
                        v98 = v99;
                    }
                }
                v100 = (uint64_t)v96 + (uint64_t)(v98 >> 4) * 400 + (uint64_t)(v98 & 0xf) * 24;
                *(uint64_u *)(v100 + 16) = a1;
                *(uint32_u *)(v100 + 24) = v71;
                *(uint32_u *)(v100 + 28) = v71;
                *(ptr_u *)(v100 + 32) = v74;
                return;
            }
            v78 = v93;
            v79 = v76;
        }
        v101 = v78 << 1;
        local_a0 = (uint64_t)v77;
        v102 = mulhi_u64((uint64_t)(v101 < 17 ? 16 : v101) * 100 + 86, 0x2f149902f149903) - 1;
        v103 = (v102 >> 1) | v102;
        v104 = (v103 >> 2) | v103;
        v105 = (v104 >> 4) | v104;
        v106 = (v105 >> 8) | v105;
        v107 = ((v106 >> 16) | v106) + 1;
        v108 = (v107 >> 4) * 400;
        v109 = sub_144d9c140(16, v108);
        *(uint64_u *)&g_14aad3fc8 = v109;
        *(uint32_u *)&g_14aad3fc0 = (uint32_t)(v107 >> 4);
        v110 = 0;
        do {
            *(uint64_u *)(v109 + v110) = 0x8080808080808080;
            *(uint64_u *)((void *)(v109 + v110) + 8) = 0x8080808080808080;
            v110 = v110 + 400;
        } while (v108 != v110);
        if (v79 != 0) {
            v111 = v77;
            do {
                v112 = 0;
                do {
                    v113 = v111 + v112;
                    if (sub_overflow_s8(0, *(uint8_t *)v113)) goto continue_b88;
                    v114 = *(ptr_u *)&g_14aad3fc8;
                    v115 = (uint64_t)v111 + 16 + v112 * 24;
                    v116 = *(uint64_u *)v115;
                    v117 = *(uint32_u *)&g_14aad3fc0 - 1;
                    v118 = (v116 >> 7) & v117;
                    for (;;) {
                        v119 = v114 + v118 * 400;
                        v120 = *(uint128_t *)v119;
                        v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                        if (v121 != 0) break;
                        v118 = ((uint32_t)v118 + 1) & v117;
                    }
                    v122 = ctz32(v121);
                    *(uint8_t *)(v119 + v122) = (uint8_t)v116 & 0x7f;
                    v123 = v119 + v122 * 24;
                    *(uint64_u *)(v123 + 16) = *(uint64_u *)v115;
                    v124 = v123 + 24;
                    *(uint128_u *)v124 = 0;
                    v125 = (void *)(v115 + 12);
                    v126 = *(uint32_u *)v125;
                    v127 = (void *)(v115 + 8);
                    v128 = *(uint32_u *)v127;
                    if (((v128 != 0) | (v126 == 0)) != 1) {
                        v129 = (void *)sub_144d9c140(8, (uint64_t)v126 << 3);
                        v130 = v123 + 32;
                        *(ptr_u *)v130 = v129;
                        if (v129 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v124 = v126;
                        memcpy(v129, *(uint64_u *)(v115 + 16), (uint64_t)*(uint32_u *)v125 << 3);
                        v131 = *(uint64_u *)v130;
                        *(uint64_u *)v124 = *(uint64_u *)v127;
                        *(uint64_u *)v127 = 0;
                        if (v131 != 0) {
                            sub_144d9c130(v131);
                        }
                    } else {
                        *(uint32_u *)v124 = v128;
                        *(uint32_u *)(v123 + 28) = v126;
                        *(uint32_u *)v125 = 0;
                    }
                    v132 = v123 + 32;
                    *(uint64_u *)v132 = 0;
                    *(uint64_u *)v132 = *(uint64_u *)(v115 + 16);
                    *(uint8_t *)v113 = 128;
                    *(uint128_u *)v127 = 0;
                continue_b88:
                    v112 = v112 + 1;
                } while (v112 != 16);
                v111 = v111 + 400;
            } while ((uint64_t)v111 != (uint64_t)v79 * 400 + (uint64_t)v77);
        }
        if (v77 != NULL) {
            sub_144d9c130(v77);
        }
    }
}
