#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14128d7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14049e200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14128d7b0(struct s_14128d7b0_0 *a1)
{
    uint64_t v1, v5, v6, v9, v10;
    uint32_t v2, v4;
    uint8_t v3;
    void *v7, *v8;
    uint8_t local_48[17];

    v1 = sub_14128d930(local_48, a1);
    v2 = *(uint32_u *)&local_48[12];
    v3 = *(uint8_t *)&local_48[16];
    v4 = (v1 & 0xffffffffffffff00) | v3;
    v5 = v2 & 0xf;
    v6 = *(uint64_u *)local_48 + (uint64_t)(v2 >> 4) * 208;
    if (v3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        v7 = (void *)(v6 + v5 * 12);
        v8 = v7 + 16;
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v9 == 0) {
            *(uint16_u *)v8 = 0;
        }
        *(uint16_u *)v8 = a1->f0x0_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        if (*(uint64_u *)v9 == 0) {
            *(uint16_u *)(v7 + 18) = 0;
        }
        *(uint16_u *)(v7 + 18) = a1->f0x2_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        if (*(uint64_u *)v9 == 0) {
            *(uint8_t *)(v7 + 20) = 0;
        }
        *(uint8_t *)(v7 + 20) = a1->f0x4_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        if (*(uint64_u *)v9 == 0) {
            *(uint8_t *)(v7 + 21) = 0;
        }
        *(uint8_t *)(v7 + 21) = a1->f0x5_8;
        *(uint32_u *)(v7 + 24) = 1;
    } else {
        v10 = v6 + v5 * 12 + 24;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    }
    return v4;
}

uint64_t sub_14128d930(struct s_14128d930_0 *a1, struct s_14128d930_1 *a2)
{
    uint64_t v1, v15, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v48, v52;
    void *v2, *v10, *v24, *v39, *v41, *v42, *v44, *v45, *v49, *v53, *v54;
    uint32_t v3, v4, v5, v9, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v47, v51;
    uint16_t v6, v46;
    uint8_t v7, v8;
    uint128_t v11, v50;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    for (;;) {
        v2 = *(ptr_u *)&g_148009988;
        v3 = *(uint32_u *)&g_148009980;
        local_a8 = (uint64_t)v2;
        if (v3 == 0) {
            v4 = 0;
        } else {
            local_a0 = v3;
            v5 = v3 - 1;
            local_98 = v5;
            v6 = a2->f0x2_16;
            v7 = a2->f0x4_8;
            v8 = (uint8_t)v6 & 0x7f;
            local_94 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
            v9 = ((((uint32_t)v7 << 17) | v6) >> 7) & v5;
            for (;;) {
                v10 = v2 + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        v15 = (uint64_t)v10 + 16 + (uint64_t)v14 * 12;
                        if ((uint8_t)sub_14047fd50(*(uint16_u *)(v15 + 2), *(uint8_t *)(v15 + 4), v6, v7) == 0) goto continue_14128da2f;
                        v16 = v14 | (v9 << 4);
                        v17 = v3 << 4;
                        if (v16 != v17) {
                            v18 = v16;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) break;
                                v19 = v18 + 1;
                                if (v17 == v19) {
                                    v18 = v17;
                                    break;
                                }
                                v18 = v19;
                            }
                        } else {
                            v18 = v16;
                        }
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return (uint64_t)a1;
                    continue_14128da2f:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v5;
            }
            if (*(uint32_u *)&g_148009984 != v3 * 1392 / 100) {
                v22 = ctz32(v21);
                v23 = (v9 << 4) | v22;
                *(uint8_t *)(v10 + v22) = v8;
                *(uint32_u *)&g_148009984 = *(uint32_u *)&g_148009984 + 1;
                v24 = *(ptr_u *)&g_148009988;
                v25 = *(uint32_u *)&g_148009980 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                a1 = (struct s_14128d930_0 *)(uint64_t)v25;
                break;
            }
            v4 = v3;
        }
        v28 = (v4 * 1392 / 100) << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 208;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_148009988 = v36;
        *(uint32_u *)&g_148009980 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 208;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 208 + (uint64_t)v2;
            local_a0 = v38;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b36;
                    v42 = *(ptr_u *)&g_148009988;
                    v43 = (uint64_t)v39 + 16 + v40 * 12;
                    v44 = (void *)(v43 + 4);
                    v45 = (void *)(v43 + 2);
                    v46 = *(uint16_u *)v45;
                    v47 = *(uint32_u *)&g_148009980 - 1;
                    v48 = ((((uint32_t)*(uint8_t *)v44 << 17) | v46) >> 7) & v47;
                    for (;;) {
                        v49 = v42 + v48 * 208;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v53 = v49 + v52 * 12;
                    v54 = v53 + 16;
                    if (*(uint64_u *)v1 == 0) {
                        *(uint16_u *)v54 = 0;
                    }
                    *(uint16_u *)v54 = *(uint16_u *)v43;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint16_u *)(v53 + 18) = 0;
                    }
                    *(uint16_u *)(v53 + 18) = *(uint16_u *)v45;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint8_t *)(v53 + 20) = 0;
                    }
                    *(uint8_t *)(v53 + 20) = *(uint8_t *)v44;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint8_t *)(v53 + 21) = 0;
                    }
                    *(uint8_t *)(v53 + 21) = *(uint8_t *)(v43 + 5);
                    *(uint32_u *)(v53 + 24) = *(uint32_u *)(v43 + 8);
                    *(uint8_t *)v41 = 128;
                continue_b36:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 208;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return (uint64_t)a1;
}
