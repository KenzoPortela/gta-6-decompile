#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dc580.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/142b30fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145553680.h"

uint64_t sub_1457dc580(struct s_1457dc620_0 *a1, struct s_1457dc580_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_1457dc620(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = a2->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a2->f0x0_64 + v3 * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}

uint64_t sub_1457dc5d0(struct s_1457dc620_0 *a1, struct s_1457dc5d0_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_1457dc620(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = a2->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a2->f0x0_64 + v3 * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}

uint64_t sub_1457dc620(struct s_1457dc620_0 *a1, struct s_1457dc620_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v2) goto continue_1457dc73a;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b13;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b13:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return (uint64_t)v7;
                    continue_1457dc73a:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b8;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            v7 = (void *)(uint64_t)v27;
            break;
        }
        v23 = 0;
    continue_b8:
        sub_1457dc800(a1, v23 << 1);
    }
    return (uint64_t)v7;
}

void sub_1457dc800(struct s_1457dc800_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18, *v22, *v23, *v24;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20;
    uint64_t v4, v5, v6, v8, v10, v17, v21, v25;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b15;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            v22 = (void *)(v10 + 8);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v23 = v18 + v21 * 24;
            *(uint32_u *)(v23 + 16) = *(uint32_u *)v10;
            sub_142b30fb0(v23 + 24, v22);
            *(uint8_t *)v9 = 128;
            sub_145553680(v22);
            v24 = (void *)(v10 + 16);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
