#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9ca80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140117a50.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140826460.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/1417f8520.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/142a19420.h"
#include "unsorted/142a19690.h"
#include "unsorted/142a19910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

void sub_141b9ca80(uint32_t a1, struct s_141b9ca80_1 *a2)
{
    void *v1, *v8, *v12, *v14;
    struct s_141b9ca80_34 *v2, *v9;
    uint8_t v3, v13, v15;
    uint32_t v4, v7, v11;
    uint64_t v5;
    struct s_141b9ca80_35 *v6;
    struct s_141b9cc40_0 *v10;
    uint8_t local_60[7];
    uint8_t local_58[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141b9ca80_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v10 = (struct s_141b9cc40_0 *)sub_14546c500();
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v11 = a2->f0x3_32;
    *(uint32_u *)local_60 = a2->f0x0_32;
    *(uint32_u *)&local_60[3] = v11;
    sub_141b9cc40(v10, a1, local_60, local_58);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v12 + 4528) = v3;
        if (v13 == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v14 + 4532) = v4;
            if (v15 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}

void sub_141b9cc40(struct s_141b9cc40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141b9cc40_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v13, v16, v17, v18, v20, v23, v26, v28, v29, v32, v33, v34, v36, v39,
        v40, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55, v60, v61, v62, v65, v66, v67, v68, v69,
        v70, v71, v72, v74, v84, v92, v93, v97, v101, v104;
    void *v4, *v14, *v24, *v30, *v38, *v43, *v58, *v59, *v87, *v89, *v90, *v95, *v99;
    int32_t v5;
    uint64_t v7, v8, v9, v19, v21, v37, v41, v42, v49, v63, v64, v73, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v85, v86, v88, v91, v94, v98, v100, v102;
    uint128_t v11, v15, v27, v31, v50, v96;
    struct s_141b9cc40_33 *v22;
    uint8_t v25, v103;
    struct s_141b9cc40_34 *v35;
    struct s_142a19420_0 *v56;
    struct s_141b9cc40_35 *v57;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_141b9cc40_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    if ((uint8_t)sub_1429eebb0(v1, a2) != 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x130f8_64;
    } else {
        v5 = v1->f0x4_32;
        v6 = v1->f0x0_32;
        v7 = (int64_t)v5 << 32;
        v8 = ((v7 >> 33) ^ (v7 + v6)) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v4 = (void *)a1->f0x130f8_64;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v2 - 1);
            v14 = v4 + (uint64_t)v13 * 656;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    v19 = (uint64_t)v14 + 16 + (uint64_t)v18 * 40;
                    if (*(uint32_u *)v19 == v6 && *(uint32_u *)(v19 + 4) == (uint32_t)v5) {
                        v3 = v18 | (v13 << 4);
                        goto break_b12;
                    }
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b12:
    sub_144d9dab0(&g_149df78b0);
    v21 = v3 != -1 ? (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16 : 0;
    if (v3 == -1 || *(uint32_u *)(v21 + 36) != 3) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v22 = *(ptr_u *)(v21 + 8);
    if (v22 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v23 = v22->f0x50_32;
    if (v23 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v24 = (void *)v22->f0x58_64;
    v25 = (uint8_t)a2 & 0x7f;
    v26 = a2 >> 7;
    local_98 = ((uint64_t)a2 & 0xffffffffffffff00) | v25;
    local_94 = v26;
    v27 = v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v28 = v26;
    for (;;) {
        v29 = v28 & (v23 - 1);
        v30 = v24 + (uint64_t)v29 * 784;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v27));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(v30 + 16 + v34 * 48) != a2) goto continue_141b9ce44;
                if ((v34 | (v29 << 4)) == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v35 = (struct s_141b9cc40_34 *)sub_1419fb9e0(v1);
                if (v35 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v36 = v35->f0xc_32;
                local_a0 = (uint64_t)a1;
                local_a8 = a3;
                local_b0 = a4;
                if (v36 != v35->f0x8_32) {
                    v37 = v36;
                    v38 = (void *)v35->f0x10_64;
                } else {
                    v39 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                    v38 = (void *)sub_144d9c140(4, (uint64_t)v39 << 3);
                    v40 = v35->f0xc_32;
                    if (v40 != 0) {
                        memcpy(v38, v35->f0x10_64, (uint64_t)v40 << 3);
                    }
                    v41 = v35->f0x10_64;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    v35->f0x10_64 = (uint64_t)v38;
                    v35->f0x8_32 = v39;
                    v37 = v35->f0xc_32;
                }
                v42 = (uint32_t)v37;
                v35->f0xc_32 = v37 + 1;
                if (v38 != NULL) {
                    v43 = v38 + (v42 << 3);
                    *(uint32_u *)v43 = a2;
                    *(uint8_t *)(v43 + 5) = 0;
                }
                *(uint8_t *)(v38 + (v42 << 3) + 4) = 1;
                local_90 = (uint64_t)v35 + 80;
                for (;;) {
                    v44 = v35->f0x30_32;
                    local_b8 = v35->f0x40_64;
                    if (v44 == 0) {
                        v45 = 0;
                        v46 = 0;
                    } else {
                        v47 = local_94;
                        for (;;) {
                            v48 = v47 & (v44 - 1);
                            v49 = local_b8 + (uint64_t)v48 * 208;
                            v50 = *(uint128_t *)v49;
                            v51 = movemask8x16(v_eq8x16(v50, v27));
                            if (v51 != 0) {
                                v52 = (uint16_t)v51;
                                do {
                                    v53 = ctz32(v52);
                                    if (*(uint32_u *)(v49 + 16 + (uint64_t)v53 * 12) != a2) goto continue_141b9cfa0;
                                    v54 = v44 << 4;
                                    v55 = v53 | (v48 << 4);
                                    if (v55 != v54) {
                                        v56 = (struct s_142a19420_0 *)local_a0;
                                        v57 = (struct s_141b9cc40_35 *)local_a8;
                                        v58 = (void *)local_b0;
                                        v59 = (void *)local_b8;
                                        v60 = v55;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v60 >> 4) * 208 + (v60 & 0xf)))) {
                                                v61 = v60;
                                                goto L_b66;
                                            }
                                            v62 = v60 + 1;
                                            v60 = v62;
                                        } while (v54 != v60);
                                        v61 = v54;
                                    } else {
                                        v61 = v54;
                                        v57 = (struct s_141b9cc40_35 *)local_a8;
                                        v59 = (void *)local_b8;
                                        v56 = (struct s_142a19420_0 *)local_a0;
                                        v58 = (void *)local_b0;
                                    }
                                L_b66:
                                    v63 = v61 >> 4;
                                    v64 = v61 & 0xf;
                                    goto break_b67;
                                continue_141b9cfa0:
                                    v65 = (v52 - 1) & v52;
                                    v52 = v65;
                                } while (v52 != 0);
                            }
                            v66 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            if (v66 != 0) break;
                            v47 = v48 + 1;
                        }
                        v67 = v35->f0x34_32;
                        if (v67 != v44 * 1392 / 100) {
                            v68 = ctz32(v66);
                            *(uint8_t *)(v49 + v68) = local_98;
                            v35->f0x34_32 = v35->f0x34_32 + 1;
                            v59 = (void *)v35->f0x40_64;
                            v69 = (v48 << 4) | v68;
                            v70 = v35->f0x30_32 << 4;
                            if (v69 != v70) {
                                v56 = (struct s_142a19420_0 *)local_a0;
                                v57 = (struct s_141b9cc40_35 *)local_a8;
                                v58 = (void *)local_b0;
                                v71 = v69;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v71 >> 4) * 208 + (v71 & 0xf)))) break;
                                    v72 = v71 + 1;
                                    if (v70 == v72) {
                                        v71 = v70;
                                        break;
                                    }
                                    v71 = v72;
                                }
                            } else {
                                v71 = v69;
                                v57 = (struct s_141b9cc40_35 *)local_a8;
                                v56 = (struct s_142a19420_0 *)local_a0;
                                v58 = (void *)local_b0;
                            }
                            v64 = v71 & 0xf;
                            v63 = v71 >> 4;
                            v73 = v63 * 208 + (uint64_t)v59 + v64 * 12;
                            *(uint32_u *)(v73 + 16) = a2;
                            *(uint32_u *)(v73 + 20) = 0;
                            *(uint32_u *)(v73 + 23) = 0;
                            break;
                        }
                        v45 = v67;
                        v46 = v44;
                    }
                    v74 = v45 << 1;
                    v75 = mulhi_u64((uint64_t)(v74 < 17 ? 16 : v74) * 100 + 86, 0x2f149902f149903) - 1;
                    v76 = (v75 >> 1) | v75;
                    v77 = (v76 >> 2) | v76;
                    v78 = (v77 >> 4) | v77;
                    v79 = (v78 >> 8) | v78;
                    v80 = (v79 >> 16) | v79;
                    v81 = v80 + 1;
                    v82 = v81 >> 4;
                    if (v80 < 31) {
                        v83 = local_90;
                        v84 = 1;
                    } else {
                        v83 = sub_144d9c140(16, v82 * 208);
                        v84 = (uint32_t)(v81 >> 4);
                    }
                    v35->f0x40_64 = v83;
                    v35->f0x30_32 = v84;
                    v85 = (uint64_t)v46 * 208 + local_b8;
                    v86 = 0;
                    do {
                        *(uint64_u *)(v83 + v86) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v83 + v86) + 8) = 0x8080808080808080;
                        v86 = v86 + 208;
                    } while (v82 * 208 != v86);
                    if (v46 != 0) {
                        v87 = (void *)local_b8;
                        do {
                            v88 = 0;
                            do {
                                v89 = v87 + v88;
                                if (sub_overflow_s8(0, *(uint8_t *)v89)) goto continue_b55;
                                v90 = (void *)v35->f0x40_64;
                                v91 = (uint64_t)v87 + 16 + v88 * 12;
                                v92 = *(uint32_u *)v91;
                                v93 = v35->f0x30_32 - 1;
                                v94 = (v92 >> 7) & v93;
                                for (;;) {
                                    v95 = v90 + v94 * 208;
                                    v96 = *(uint128_t *)v95;
                                    v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                                    if (v97 != 0) break;
                                    v94 = ((uint32_t)v94 + 1) & v93;
                                }
                                v98 = ctz32(v97);
                                *(uint8_t *)(v95 + v98) = (uint8_t)v92 & 0x7f;
                                v99 = v95 + v98 * 12;
                                *(uint32_u *)(v99 + 24) = *(uint32_u *)(v91 + 8);
                                *(uint64_u *)(v99 + 16) = *(uint64_u *)v91;
                                *(uint8_t *)v89 = 128;
                            continue_b55:
                                v88 = v88 + 1;
                            } while (v88 != 16);
                            v87 = v87 + 208;
                        } while ((uint64_t)v87 != v85);
                    }
                    v100 = local_b8;
                    if (((v100 == 0) | (local_90 == v100)) == 0) {
                        sub_144d9c130(v100);
                    }
                }
            break_b67:
                v101 = v57->f0x0_32;
                v102 = v63 * 208 + (uint64_t)v59 + v64 * 12;
                *(uint32_u *)(v102 + 23) = v57->f0x3_32;
                *(uint32_u *)(v102 + 20) = v101;
                sub_142a19420(v56, a2);
                *(v256_u *)local_88 = *(v256_u *)v58;
                sub_142a19690(v56, a2, v57, local_88);
                v103 = v57->f0x5_8;
                if (v103 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_142a19910(v56, v35, v1->f0x4_32, v103 == 2);
                sub_144d9dab0(&g_149df78b0); return;
            continue_141b9ce44:
                v104 = (v33 - 1) & v33;
                v33 = v104;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
