#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301f320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141aef780.h"
#include "unsorted/141c832d0.h"
#include "unsorted/141fef1d0.h"
#include "unsorted/141fef1e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14589d080.h"

int8_t sub_14301f320(uint32_t a1, void *a2, struct s_14301f320_2 *a3)
{
    float v1, v10, v11, v12;
    uint64_t v2, v7;
    uint16_t v3;
    uint32_t v4, v5, v6;
    uint8_t v8;
    void *v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0xc_f32;
    v2 = a1;
    v3 = a3->f0x14_16;
    v4 = a3->f0x8_32;
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v7 = 0;
    v8 = v2;
    do {
        v9 = a2 + v7;
        if (*(uint16_u *)(v9 + 292) != v3 || *(uint32_u *)(v9 + 280) != v4 || *(uint32_u *)(v9 + 272) != v5 || *(uint32_u *)(v9 + 276) != v6) goto continue_b11;
        v10 = *(float_u *)(v9 + 284);
        if (v10 != v1) goto continue_b11;
        v11 = *(float_u *)(v9 + 288);
        v12 = a3->f0x10_f32;
        if (v11 == v12) {
            v8 = 1;
            if (*(uint32_u *)(v9 + 296) == a3->f0x18_32) {
                return v8;
            }
        }
    continue_b11:
        v7 = v7 + 312;
    } while (v2 * 312 != v7);
    return 0;
}

void *sub_14301f3c0(struct s_14301f3c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15, v19, v20, v21, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v36, v37, v38, v41, v56, v57, v58, v61;
    uint64_t v2, v16, v29, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v59, v62, v66;
    uint8_t v3;
    uint128_t v5, v10, v23, v60;
    void *v6, *v9, *v17, *v22, *v35, *v40, *v51, *v53, *v55, *v63, *v64, *v65;
    bool v18;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a1->f0x0_32;
    v2 = (uint32_t)a2;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    if (v1 == 0) {
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = (void *)a1->f0x8_64;
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v6 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v5));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != (uint32_t)a2) goto continue_14301f445;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b9;
                    return (void *)((v14 != -1 ? (uint64_t)v6 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 16 : 0) + 8);
                continue_14301f445:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    local_80 = v4;
    local_84 = (v2 & 0xffffffffffffff00) | v3;
    local_7c = a2;
    v16 = v1;
    for (;;) {
        v17 = (void *)a1->f0x8_64;
        v18 = (uint32_t)v16 == 0;
        if (v18) {
            v19 = 0;
        } else {
            v20 = v4;
            for (;;) {
                v21 = v20 & (uint32_t)(v16 - 1);
                v22 = v17 + (uint64_t)v21 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v5));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 24) != (uint32_t)a2) goto continue_14301f4d9;
                        v27 = (uint32_t)v16 << 4;
                        v28 = v26 | (v21 << 4);
                        if (v28 == v27) {
                            return NULL;
                        }
                        v29 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)((uint32_t)v29 >> 4) * 400 + ((uint32_t)v29 & 0xf)))) {
                                return NULL;
                            }
                            if (v27 - 1 != (uint32_t)v29) {
                                v29 = (uint32_t)(v29 + 1);
                            } else {
                                break;
                            }
                        }
                        return NULL;
                    continue_14301f4d9:
                        v30 = (v25 - 1) & v25;
                        v25 = v30;
                    } while (v25 != 0);
                }
                v31 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v31 != 0) break;
                v20 = v21 + 1;
            }
            v32 = a1->f0x4_32;
            if (v32 != (uint32_t)v16 * 1392 / 100) {
                v33 = ctz32(v31);
                v34 = (v21 << 4) | v33;
                *(uint8_t *)(v22 + v33) = v3;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v35 = (void *)a1->f0x8_64;
                v36 = a1->f0x0_32 << 4;
                if (v34 == v36) {
                    v37 = v34;
                } else {
                    v37 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                }
                v39 = (uint64_t)v35 + (uint64_t)(v37 >> 4) * 400 + (uint64_t)(v37 & 0xf) * 24;
                v40 = (void *)(v39 + 24);
                *(uint32_u *)(v39 + 16) = a2;
                *(uint128_u *)v40 = 0;
                sub_141fef1d0(0, 0);
                return v40;
            }
            v19 = v32;
        }
        v41 = v19 << 1;
        v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
        v43 = (v42 >> 1) | v42;
        v44 = (v43 >> 2) | v43;
        v45 = (v44 >> 4) | v44;
        v46 = (v45 >> 8) | v45;
        v47 = ((v46 >> 16) | v46) + 1;
        v48 = (v47 >> 4) * 400;
        v49 = sub_144d9c140(16, v48);
        a1->f0x8_64 = v49;
        a1->f0x0_32 = (uint32_t)(v47 >> 4);
        v50 = 0;
        do {
            *(uint64_u *)(v49 + v50) = 0x8080808080808080;
            *(uint64_u *)((void *)(v49 + v50) + 8) = 0x8080808080808080;
            v50 = v50 + 400;
        } while (v48 != v50);
        if (!v18) {
            v51 = v17;
            do {
                v52 = 0;
                do {
                    v53 = v51 + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b31;
                    v54 = (uint64_t)v51 + 16 + v52 * 24;
                    v55 = (void *)(v54 + 8);
                    v56 = *(uint32_u *)v54;
                    v57 = a1->f0x0_32 - 1;
                    v58 = (v56 >> 7) & v57;
                    for (;;) {
                        v59 = a1->f0x8_64 + (uint64_t)v58 * 400;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = (v58 + 1) & v57;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                    v63 = (void *)(v59 + v62 * 24);
                    v64 = v63 + 24;
                    *(uint32_u *)(v63 + 16) = *(uint32_u *)v54;
                    *(uint128_u *)v64 = 0;
                    sub_14301f7d0(v64, v55);
                    *(uint8_t *)v53 = 128;
                    v65 = (void *)(v54 + 16);
                    v66 = *(uint64_u *)v65;
                    *(uint32_u *)(v54 + 12) = 0;
                    if (v66 != 0) {
                        sub_144d9c130(v66);
                    }
                    *(uint32_u *)v55 = 0;
                    *(uint64_u *)v65 = 0;
                continue_b31:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v51 = v51 + 400;
            } while ((uint64_t)v51 != (uint64_t)(uint32_t)v16 * 400 + (uint64_t)v17);
        }
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        v16 = a1->f0x0_32;
        a2 = v2;
    }
}

int32_t sub_14301f7d0(struct s_14301f7d0_0 *a1, struct s_14301f7d0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v7, v11;
    struct s_14301f7d0_33 *v3, *v9;
    struct s_14301f7d0_34 *v8;
    uint128_t v10;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (uint64_t)v1 * 312;
            v3 = (struct s_14301f7d0_33 *)a2->f0x8_64;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, (uint64_t)v1 * 312);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b16;
            v2 = (uint64_t)v6 * 312;
            v3 = (struct s_14301f7d0_33 *)a2->f0x8_64;
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v8 = (struct s_14301f7d0_34 *)a1->f0x8_64;
        v9 = v3;
        do {
            if (v8 == NULL) goto continue_b15;
            v8->f0x0_64 = v9->f0x0_64;
            *(uint128_u *)((void *)v8 + 8) = 0;
            v8->f0x18_32 = v9->f0x18_32;
            v8->f0x1c_32 = v9->f0x1c_32;
            v8->f0x20_64 = v9->f0x20_64;
            *(uint128_u *)((void *)v8 + 40) = 0;
            v8->f0x38_32 = v9->f0x38_32;
            v8->f0x3c_32 = v9->f0x3c_32;
            v8->f0x40_64 = v9->f0x40_64;
            *(uint128_u *)((void *)v8 + 72) = 0;
            v8->f0x58_32 = v9->f0x58_32;
            v8->f0x5c_32 = v9->f0x5c_32;
            v8->f0x60_64 = v9->f0x60_64;
            *(uint128_u *)((void *)v8 + 104) = 0;
            v8->f0x78_32 = v9->f0x78_32;
            v8->f0x7c_32 = v9->f0x7c_32;
            v8->f0x80_64 = v9->f0x80_64;
            *(uint128_u *)((void *)v8 + 136) = 0;
            v8->f0x98_32 = v9->f0x98_32;
            v8->f0x9c_32 = v9->f0x9c_32;
            v8->f0xa0_64 = v9->f0xa0_64;
            *(uint128_u *)((void *)v8 + 168) = 0;
            v8->f0xb8_32 = v9->f0xb8_32;
            v8->f0xbc_32 = v9->f0xbc_32;
            v8->f0xc0_64 = v9->f0xc0_64;
            *(uint128_u *)((void *)v8 + 200) = 0;
            v8->f0xd8_32 = v9->f0xd8_32;
            v8->f0xdc_32 = v9->f0xdc_32;
            v8->f0xe0_64 = v9->f0xe0_64;
            *(uint128_u *)((void *)v8 + 232) = 0;
            v8->f0xf8_32 = v9->f0xf8_32;
            v8->f0xfc_32 = v9->f0xfc_32;
            v8->f0x100_64 = v9->f0x100_64;
            v8->f0x108_64 = v9->f0x108_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v7 == 0) {
                v8->f0x110_32 = 0;
            }
            v8->f0x110_32 = v9->f0x110_32;
            v10 = *(uint128_u *)((void *)v9 + 285);
            *(uint128_u *)((void *)v8 + 276) = *(uint128_u *)((void *)v9 + 276);
            *(uint128_u *)((void *)v8 + 285) = v10;
            v8->f0x130_16 = v9->f0x130_16;
        continue_b15:
            v9 = (void *)v9 + 312;
            v8 = (void *)v8 + 312;
        } while ((uint64_t)v9 != v2 + (uint64_t)v3);
    }
L_b16:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_14301fac0(void *a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14301fb10;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

void sub_14301fb10(struct s_14301fb10_0 *a1)
{
    struct s_14301fb10_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v23, v26, v36, v37, v44, v47;
    void *v4, *v8, *v20, *v24, *v29, *v30, *v31, *v32, *v34, *v39, *v40, *v41, *v43;
    uint128_t v5, v9, v21, v35;
    uint64_t v17, v18, v19, v25, v27, v28, v33, v38, v42, v45, v46;
    uint64_t local_48;

    v1 = (struct s_14301fb10_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    v4 = (void *)v1->f0x8_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = v4 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != v3) goto continue_14301fb84;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = v13 >> 4;
                local_48 = (uint64_t)v1;
                v15 = v14;
                v16 = v12 & 0xf;
                v17 = v2;
                for (;;) {
                    v18 = v14;
                    v19 = v18 * 400;
                    v20 = v4 + v19;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 == 0 ? 16 : ctz32(v22);
                    if (v14 != v15) {
                        if (v23 == 0) break;
                        v24 = v20 + 16;
                        v25 = 0;
                        for (;;) {
                            v26 = (*(uint32_u *)v24 >> 7) & (uint32_t)(v17 + 0x1ffffff);
                            if (v15 - v26 + (v15 < v26 ? (uint32_t)v17 : 0) <= (v14 < v26 ? (uint32_t)v17 : 0) + (v14 - v26)) break;
                            v25 = v25 + 1;
                            if (v23 == v25) {
                                v27 = v23;
                                goto L_b27;
                            }
                            v24 = v24 + 24;
                        }
                        v28 = v16;
                        v29 = v4 + (uint64_t)v15 * 400;
                        v30 = v29 + v28 * 24;
                        v31 = v30 + 16;
                        *(uint8_t *)(v29 + v28) = *(uint8_t *)(v20 + v25);
                        *(uint32_u *)v31 = *(uint32_u *)v24;
                        if (v24 != v31) {
                            v32 = v30 + 32;
                            v33 = *(uint64_u *)v32;
                            *(uint32_u *)(v30 + 28) = 0;
                            if (v33 != 0) {
                                sub_144d9c130(v33);
                            }
                            v34 = v30 + 24;
                            *(uint64_u *)v32 = 0;
                            *(uint32_u *)v34 = 0;
                            sub_14301f7d0(v34, v24 + 8);
                        }
                        v4 = (void *)v1->f0x8_64;
                        v20 = v4 + v19;
                        v35 = *(uint128_t *)v20;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v27 = v36 == 0 ? 16 : ctz32(v36);
                    } else {
                        v27 = v23;
                        v25 = v16;
                    }
                    v37 = v27 - 1;
                    if (v37 != (uint32_t)v25) {
                        v38 = (uint32_t)v25;
                        *(uint8_t *)(v20 + v38) = *(uint8_t *)(v20 + v37);
                        v39 = v20 + (uint64_t)v37 * 24;
                        v40 = v20 + v38 * 24;
                        *(uint32_u *)(v40 + 16) = *(uint32_u *)(v39 + 16);
                        v41 = v40 + 32;
                        v42 = *(uint64_u *)v41;
                        *(uint32_u *)(v40 + 28) = 0;
                        if (v42 != 0) {
                            sub_144d9c130(v42);
                        }
                        v43 = v40 + 24;
                        *(uint64_u *)v41 = 0;
                        *(uint32_u *)v43 = 0;
                        sub_14301f7d0(v43, v39 + 24);
                        v4 = (void *)v1->f0x8_64;
                        v15 = v18;
                        v16 = v37;
                    } else {
                        v15 = v18;
                        v16 = v25;
                    }
                L_b27:
                    if ((uint32_t)v27 != 16) break;
                    v44 = v1->f0x0_32;
                    v14 = (v14 + 1) & (v44 - 1);
                    v17 = v44;
                }
                v45 = v16;
                v46 = (uint64_t)v15 * 400 + (uint64_t)v4;
                *(uint8_t *)(v45 + v46) = 128;
                sub_14589d0e0(v46 + v45 * 24 + 24);
                v1->f0x4_32 = v1->f0x4_32 - 1;
                return;
            continue_14301fb84:
                v47 = (v11 - 1) & v11;
                v11 = v47;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_14301fdb0(struct s_14301f3c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    struct s_14301fdb0_32 *v4;
    uint8_t local_120[8];
    uint8_t local_118[256];

    v1 = a5;
    *(uint64_u *)local_120 = 8;
    if ((uint8_t)sub_141fef1e0(local_120, *(uint32_u *)a2, a3, a4, v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)&local_120[4];
    v3 = *(uint32_u *)a2;
    if (v2 == 0) {
        sub_14301fac0(a1, v3); return;
    }
    v4 = (struct s_14301fdb0_32 *)sub_14301f3c0(a1, v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint64_t)local_118;
    v6 = (uint64_t)v2 << 5;
    do {
        if ((uint8_t)sub_14301f320(v4->f0x4_32, v4->f0x8_64, v5) == 0) {
            sub_141c832d0(v4, v5);
        }
        v5 = v5 + 32;
        v6 = v6 - 32;
    } while (v6 != 0);
    return;
}
