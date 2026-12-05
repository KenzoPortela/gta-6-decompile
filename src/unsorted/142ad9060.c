#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad9060.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/140188d30.h"
#include "unsorted/140466780.h"
#include "unsorted/1417c6540.h"
#include "unsorted/144d9a260.h"

void sub_142ad9060(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v20, v22, v23, v27, v28, v30, v31,
        v36, v37, v38, v41, v46, v47;
    void *v2, *v8, *v29, *v34, *v39, *v44;
    uint128_t v5, v9, v35, v45;
    uint64_t v17, v21, v24, v25, v32, v33, v40, v42, v43, v48;
    struct s_142ad9400_0 *v18;
    struct s_142ad9060_32 *v19;
    bool v26;

    v1 = *(uint32_u *)&g_14ab7eb08;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab7eb10;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_14ab7eb10;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != a1) goto continue_142ad90da;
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
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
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
                continue_142ad90da:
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
    v17 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v17 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v18 = *(ptr_u *)(v2 + (v17 + 16) + 8);
    if (v18 != NULL) {
        sub_142ad9400(v18);
        v19 = *(ptr_u *)&g_147bd48c8;
        v20 = ((uint64_t)v18 - v19->f0x0_64) / v19->f0x8_32;
        v21 = v19->f0x20_64;
        v22 = ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0x7f000000) | v20) + 0x1000000;
        v23 = (v22 & 0x7f000000) != 0 ? v22 : (v20 & 0xffffff) | 0x1000000;
        v19->f0x10_32 = v19->f0x10_32 - 1;
        v24 = v23 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v21 & 0xffffff) | (v23 & 0x7f000000);
            v25 = v19->f0x20_64;
            v26 = v21 == v25;
            v19->f0x20_64 = v26 ? ((v21 & 0xffffffff00000000) | v24) + 0x100000000 : v25;
            if (v21 != v25) {
                v21 = v26 ? v21 : v25;
            } else {
                break;
            }
        }
        if (v19->f0x18_64 != 0) {
            sub_140189080(v19, v18);
        }
    }
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b26;
        }
        v27 = v4 + 1;
        v4 = v27;
    }
L_b26:
    v28 = v3 >> 4;
    v29 = *(ptr_u *)&g_14ab7eb10;
    v30 = v28;
    v31 = v3 & 0xf;
    for (;;) {
        v32 = v28;
        v33 = v32 * 272;
        v34 = v29 + v33;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
        v37 = v36 == 0 ? 16 : ctz32(v36);
        if (v28 != v30) {
            if (v37 == 0) break;
            v38 = *(uint32_u *)&g_14ab7eb08;
            v39 = v34 + 16;
            v40 = 0;
            while ((v41 = (*(uint32_u *)v39 >> 7) & (v38 + 0x1ffffff), (v30 < v41 ? v38 : 0) + (v30 - v41) > (v28 < v41 ? v38 : 0) + (v28 - v41))) {
                v40 = v40 + 1;
                if (v37 == v40) {
                    v42 = v37;
                    goto L_b38;
                }
                v39 = v39 + 16;
            }
            v43 = v31;
            v44 = v29 + (uint64_t)v30 * 272;
            *(uint8_t *)(v44 + v43) = *(uint8_t *)(v34 + v40);
            *(uint128_u *)(v44 + (v43 << 4) + 16) = *(uint128_u *)v39;
            v29 = *(ptr_u *)&g_14ab7eb10;
            v34 = v29 + v33;
            v45 = *(uint128_t *)v34;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v42 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v42 = v37;
            v40 = v31;
        }
        v47 = v42 - 1;
        if (v47 != (uint32_t)v40) {
            v48 = (uint32_t)v40;
            *(uint8_t *)(v34 + v48) = *(uint8_t *)(v34 + v47);
            *(uint128_u *)(v34 + (v48 << 4) + 16) = *(uint128_u *)(v34 + ((uint64_t)v47 << 4) + 16);
            v29 = *(ptr_u *)&g_14ab7eb10;
            v30 = v32;
            v31 = v47;
        } else {
            v30 = v32;
            v31 = v40;
        }
    L_b38:
        if ((uint32_t)v42 != 16) break;
        v28 = (v28 + 1) & (*(uint32_u *)&g_14ab7eb08 - 1);
    }
    *(uint8_t *)(v29 + (uint64_t)v30 * 272 + v31) = 128;
    *(uint32_u *)&g_14ab7eb0c = *(uint32_u *)&g_14ab7eb0c - 1;
    return;
}

void sub_142ad9400(struct s_142ad9400_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v3;
    uint64_t v4;

    sub_140466780(a1);
    sub_142ad9550(a1);
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x20_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 7) != v4);
        v2 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_142ad9550(struct s_142ad9550_0 *a1)
{
    struct s_142ad9550_32 *v1;
    struct s_142ad9550_33 *v2;
    struct s_142ad9550_34 *v3;
    struct s_142ad9550_36 *v4;
    struct s_142ad9550_37 *v5;
    struct s_142ad9550_35 *v6;

    v1 = (struct s_142ad9550_32 *)a1->f0x18_64;
    v2 = (struct s_142ad9550_33 *)a1->f0x10_64;
    v3 = *(ptr_u *)&g_14ab7eb18;
    if ((((void *)v3 == a1) | (((uint64_t)v1 | (uint64_t)v2) != 0)) != 1) {
        return;
    }
    if ((void *)v3 != a1) {
        v4 = *(ptr_u *)&g_14ab7eb20;
        if ((void *)v4 == a1) {
            *(uint64_u *)&g_14ab7eb20 = v4->f0x18_64;
            a1->f0x18_64 = 0;
            v5 = *(ptr_u *)&g_14ab7eb20;
            if (v5 != NULL) {
                v5->f0x10_64 = 0;
            }
        } else {
            v1->f0x10_64 = (uint64_t)v2;
            v2->f0x18_64 = a1->f0x18_64;
            *(uint128_t *)&a1->f0x10_64 = 0;
        }
    } else {
        *(uint64_u *)&g_14ab7eb18 = v3->f0x10_64;
        a1->f0x10_64 = 0;
        v6 = *(ptr_u *)&g_14ab7eb18;
        if (v6 == NULL) {
            *(uint64_u *)&g_14ab7eb20 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab7eb28 = *(uint64_u *)&g_14ab7eb28 - 1;
    return;
}
