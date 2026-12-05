#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141731e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1415a8310.h"
#include "unsorted/141732860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457ba780.h"
#include "unsorted/145ebfd10.h"

void sub_141731e00(uint32_t a1, uint32_t a2)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a2;
    local_8 = a1;
    sub_141731e30(&local_8, &local_4);
    return;
}

void sub_141731e30(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v18, v21, v26, v27, v28, v29, v30, v33,
        v34, v37, v38, v39, v40, v42, v45, v46, v47, v48, v49, v50, v52, v55, v56, v57, v58, v59, v61,
        v62, v63, v64, v65, v67, v68, v69, v71, v85, v86, v87, v88, v89, v94, v102, v103, v104, v105,
        v106, v108, v109, v112, v113, v114, v115, v117, v118, v121, v122;
    void *v6, *v10, *v22, *v31, *v35, *v44, *v53, *v66, *v81, *v83, *v90, *v92, *v97, *v98, *v99, *v100,
        *v110, *v120;
    uint128_t v7, v11, v32, v36, v54, v93, v107, v111;
    struct s_141731e30_33 *v16;
    uint64_t v19, v20, v23, v24, v25, v43, v60, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82,
        v84, v91, v95, v96, v101, v119, v123;
    struct s_141731e30_34 *v41;
    uint8_t v51;
    bool v116;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_80[17];

    v1 = *(uint32_u *)&g_147bc4e40;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_147bc4e48;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v6 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v2) goto continue_14173237c;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b49;
                    v16 = (struct s_141731e30_33 *)((v15 != -1 ? (uint64_t)v6 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 16 : 0) + 8);
                    goto L_b7;
                continue_14173237c:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b49:
    *(uint128_t *)local_98 = 0;
    sub_141732680(local_80, a1);
    if (*(uint8_t *)&local_80[16] == 1) {
        v18 = *(uint32_u *)&local_80[12];
        v19 = (uint64_t)(v18 >> 4) * 400 + *(uint64_u *)local_80 + (uint64_t)(v18 & 0xf) * 24;
        *(uint32_u *)(v19 + 16) = *(uint32_u *)a1;
        *(uint128_u *)(v19 + 24) = 0;
        *(uint32_u *)&local_98[4] = 0;
        *(uint64_u *)(v19 + 32) = 0;
        *(uint64_u *)&local_98[8] = 0;
        *(uint32_u *)local_98 = 0;
    }
    sub_141732860(local_98);
    v20 = *(uint64_u *)&local_98[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    sub_141732680(local_80, a1);
    v21 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] != 0) {
        v22 = *(ptr_u *)local_80;
        v23 = v21 & 0xf;
        v24 = v21 >> 4;
        v25 = v24 * 400 + (uint64_t)v22 + v23 * 24;
        *(uint32_u *)(v25 + 16) = *(uint32_u *)a1;
        *(uint128_u *)(v25 + 24) = 0;
    } else {
        v24 = v21 >> 4;
        v23 = v21 & 0xf;
        v22 = *(ptr_u *)local_80;
    }
    v16 = v22 + v24 * 400 + v23 * 24 + 24;
L_b7:
    v26 = v16->f0x0_32;
    if (v26 != 0) {
        v27 = *(uint32_u *)a2;
        v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        v31 = (void *)v16->f0x8_64;
        v32 = (uint8_t)v30 & 0x7f;
        v33 = v30 >> 7;
        for (;;) {
            v34 = v33 & (v26 - 1);
            v35 = v31 + (uint64_t)v34 * 400;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(v35 + 16 + (uint64_t)v39 * 24) != v27) goto continue_1417320b4;
                    v40 = (v34 << 4) | v39;
                    if (v40 == -1) goto break_b25;
                    v41 = (struct s_141731e30_34 *)((v40 != -1 ? (uint64_t)v31 + (uint64_t)(v40 >> 4) * 400 + (uint64_t)(v39 & 0xf) * 24 + 16 : 0) + 8);
                    goto L_b14;
                continue_1417320b4:
                    v42 = (v38 - 1) & v38;
                    v38 = v42;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
            v33 = v34 + 1;
        }
    }
break_b25:
    v43 = v26;
    for (;;) {
        v44 = (void *)v16->f0x8_64;
        if ((uint32_t)v43 == 0) {
            v45 = 0;
        } else {
            v46 = *(uint32_u *)a2;
            v47 = v43 - 1;
            v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
            v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
            v50 = (v49 >> 16) ^ v49;
            v51 = (uint8_t)v50 & 0x7f;
            v52 = (v50 >> 7) & v47;
            for (;;) {
                v53 = v44 + (uint64_t)v52 * 400;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = (uint16_t)v55;
                    for (;;) {
                        v57 = ctz32(v56);
                        if (*(uint32_u *)(v53 + 16 + (uint64_t)v57 * 24) == v46) {
                            v58 = (uint32_t)v43 << 4;
                            v59 = v57 | (v52 << 4);
                            if (v59 == v58) goto break_b40;
                            v60 = v59;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)((uint32_t)v60 >> 4) * 400 + ((uint32_t)v60 & 0xf)))) goto break_b40;
                                if (v58 - 1 == (uint32_t)v60) goto break_b40;
                                v60 = (uint32_t)(v60 + 1);
                            }
                        }
                        v61 = (v56 - 1) & v56;
                        if (v61 == 0) break;
                        v56 = v61;
                    }
                }
                v62 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                if (v62 != 0) break;
                v52 = (v52 + 1) & v47;
            }
            v63 = v16->f0x4_32;
            if (v63 != (uint32_t)v43 * 1392 / 100) {
                v64 = ctz32(v62);
                *(uint8_t *)(v53 + v64) = v51;
                v16->f0x4_32 = v16->f0x4_32 + 1;
                v65 = (v52 << 4) | v64;
                v66 = (void *)v16->f0x8_64;
                v67 = v16->f0x0_32 << 4;
                if (v65 == v67) {
                    v68 = v65;
                } else {
                    v68 = v65;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v68 >> 4) * 400 + (v68 & 0xf)))) break;
                        v69 = v68 + 1;
                        if (v67 == v69) {
                            v68 = v67;
                            break;
                        }
                        v68 = v69;
                    }
                }
                v70 = (uint64_t)v66 + (uint64_t)(v68 >> 4) * 400 + (uint64_t)(v68 & 0xf) * 24;
                *(uint32_u *)(v70 + 16) = *(uint32_u *)a2;
                *(uint128_u *)(v70 + 24) = 0;
                v43 = v16->f0x0_32;
                v44 = (void *)v16->f0x8_64;
                break;
            }
            v45 = v63;
        }
        v71 = v45 << 1;
        v72 = mulhi_u64((uint64_t)(v71 < 17 ? 16 : v71) * 100 + 86, 0x2f149902f149903) - 1;
        v73 = (v72 >> 1) | v72;
        v74 = (v73 >> 2) | v73;
        v75 = (v74 >> 4) | v74;
        v76 = (v75 >> 8) | v75;
        v77 = ((v76 >> 16) | v76) + 1;
        v78 = (v77 >> 4) * 400;
        v79 = sub_144d9c140(16, v78);
        v16->f0x8_64 = v79;
        v16->f0x0_32 = (uint32_t)(v77 >> 4);
        v80 = 0;
        do {
            *(uint64_u *)(v79 + v80) = 0x8080808080808080;
            *(uint64_u *)((void *)(v79 + v80) + 8) = 0x8080808080808080;
            v80 = v80 + 400;
        } while (v78 != v80);
        if ((uint32_t)v43 != 0) {
            v81 = v44;
            for (;;) {
                local_a0 = (uint64_t)v81 + 16;
                v82 = 0;
                do {
                    v83 = v81 + v82;
                    if (sub_overflow_s8(0, *(uint8_t *)v83)) goto continue_b80;
                    v84 = v82 * 24;
                    v85 = *(uint32_u *)(local_a0 + v84);
                    v86 = v16->f0x0_32 - 1;
                    v87 = ((v85 >> 16) ^ v85) * 0x85ebca6b;
                    v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                    v89 = (v88 >> 16) ^ v88;
                    v90 = (void *)v16->f0x8_64;
                    v91 = (v89 >> 7) & v86;
                    for (;;) {
                        v92 = v90 + v91 * 400;
                        v93 = *(uint128_t *)v92;
                        v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                        if (v94 != 0) break;
                        v91 = ((uint32_t)v91 + 1) & v86;
                    }
                    v95 = local_a0 + v84;
                    v96 = ctz32(v94);
                    *(uint8_t *)(v92 + v96) = (uint8_t)v89 & 0x7f;
                    v97 = v92 + v96 * 24;
                    v98 = v97 + 24;
                    v99 = (void *)(v95 + 8);
                    *(uint32_u *)(v97 + 16) = *(uint32_u *)v95;
                    *(uint128_u *)v98 = 0;
                    sub_145ebfd10(v98, v99);
                    *(uint8_t *)v83 = 128;
                    *(uint32_u *)(v95 + 12) = 0;
                    v100 = (void *)(v95 + 16);
                    v101 = *(uint64_u *)v100;
                    if (v101 != 0) {
                        sub_144d9c130(v101);
                    }
                    *(uint32_u *)v99 = 0;
                    *(uint64_u *)v100 = 0;
                continue_b80:
                    v82 = v82 + 1;
                } while (v82 != 16);
                v81 = v81 + 400;
                if ((uint64_t)v81 == (uint64_t)(uint32_t)v43 * 400 + (uint64_t)v44) break;
            }
        }
        if (v44 != NULL) {
            sub_144d9c130(v44);
        }
        v43 = v16->f0x0_32;
    }
break_b40:
    if ((uint32_t)v43 == 0) {
        v102 = 0xffffffff;
    } else {
        v103 = *(uint32_u *)a2;
        v104 = ((v103 >> 16) ^ v103) * 0x85ebca6b;
        v105 = ((v104 >> 13) ^ v104) * 0xc2b2ae35;
        v106 = (v105 >> 16) ^ v105;
        v107 = (uint8_t)v106 & 0x7f;
        v108 = v106 >> 7;
        for (;;) {
            v109 = v108 & ((uint32_t)v43 - 1);
            v110 = v44 + (uint64_t)v109 * 400;
            v111 = *(uint128_t *)v110;
            v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v112 != 0) {
                v113 = (uint16_t)v112;
                do {
                    v114 = ctz32(v113);
                    if (*(uint32_u *)(v110 + 16 + (uint64_t)v114 * 24) == v103) {
                        v102 = v114 | (v109 << 4);
                        goto break_b46;
                    }
                    v115 = (v113 - 1) & v113;
                    v113 = v115;
                } while (v113 != 0);
            }
            if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) {
                v102 = 0xffffffff;
                break;
            }
            v108 = v109 + 1;
        }
    }
break_b46:
    v116 = v102 == -1;
    v41 = (struct s_141731e30_34 *)(v116 ? 0 : (v116 ? 0 : (uint64_t)v44 + (uint64_t)(v102 >> 4) * 400 + (uint64_t)(v102 & 0xf) * 24 + 16) + 8);
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v117 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
    v118 = v41->f0x4_32;
    if (v118 != v41->f0x0_32) {
        v119 = v118;
        v120 = (void *)v41->f0x8_64;
    } else {
        v121 = (v118 > 1 ? v118 >> 1 : 1) + v118;
        v120 = (void *)sub_144d9c140(4, (uint64_t)v121 << 2);
        v122 = v41->f0x4_32;
        if (v122 != 0) {
            memcpy(v120, v41->f0x8_64, (uint64_t)v122 << 2);
        }
        v123 = v41->f0x8_64;
        if (v123 != 0) {
            sub_144d9c130(v123);
        }
        v41->f0x8_64 = (uint64_t)v120;
        v41->f0x0_32 = v121;
        v119 = v41->f0x4_32;
    }
    v41->f0x4_32 = v119 + 1;
    *(uint32_u *)(v120 + ((uint64_t)(uint32_t)v119 << 2)) = v117;
    return;
}

void sub_141732680(struct s_141732680_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_147bc4e40;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_147bc4e48;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v3) goto continue_141732774;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_141732774:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_147bc4e44;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_147bc4e44 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b19;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b19:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_1457ba780(v2 << 1);
    }
    return;
}
