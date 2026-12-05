#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3f870.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140164010.h"
#include "unsorted/140c192b0.h"
#include "unsorted/141a33a10.h"
#include "unsorted/142a4cf30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_141b3f870(struct s_141b3f870_0 *a1, struct s_141b3f870_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 656;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 40) != v2) goto continue_141b3f8ec;
                        v12 = v1 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 656 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b19;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b19:
                        a2->f0x8_32 = v12;
                        a2->f0xc_32 = v14;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_141b3f8ec:
                        v17 = (v10 - 1) & v10;
                        v10 = v17;
                    } while (v10 != 0);
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(v7 + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 656 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_141b3fcb0(a1, v20 << 1);
    }
    return;
}

void sub_141b3f9f0(struct s_141b3f9f0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 656;
        } while ((uint64_t)v2 * 656 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_141b3fb20(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14999a9f2;
    v2 = *(ptr_u *)&g_14999a9e8;
    if (v1 != 0) {
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v3 + 16));
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999a9e8 = 0;
    *(uint32_u *)&g_14999a9f0 = 0;
    return;
}

void sub_141b3fb80(void)
{
    uint16_t v1;
    void *v2;
    struct s_142a4cf30_0 *v3;
    uint64_t v4;

    v1 = *(uint16_u *)&g_14999aa0a;
    v2 = *(ptr_u *)&g_14999aa00;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 5;
        do {
            sub_142a4cf30(v3);
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999aa00 = 0;
    *(uint32_u *)&g_14999aa08 = 0;
    return;
}

void sub_141b3fbf0(void)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;
    uint64_t local_38;

    v1 = *(uint16_u *)&g_14999aa3a;
    v2 = *(ptr_u *)&g_14999aa30;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            *(uint32_u *)(v4 + 12) = 0;
            sub_144fc9930(&local_38, 0);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            sub_144fd9d80(local_38);
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 8) = 0;
            sub_144fc9930(&local_38, 0);
            sub_144fd9d80(local_38);
            *(uint64_u *)v5 = 0;
            v3 = v3 + 56;
        } while ((uint64_t)v1 * 56 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999aa30 = 0;
    *(uint32_u *)&g_14999aa38 = 0;
    return;
}

void sub_141b3fcb0(struct s_141b3fcb0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20, *v24;
    uint32_t v2, v17, v18, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19, v23;
    uint128_t v21;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 656;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 656;
    } while (v9 != v11);
    if (v2 != 0) {
        v12 = v1;
        do {
            v13 = 0;
            do {
                v14 = v12 + v13;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
                v15 = (void *)a1->f0x8_64;
                v16 = (uint64_t)v12 + 16 + v13 * 40;
                v17 = *(uint32_u *)v16;
                v18 = a1->f0x0_32 - 1;
                v19 = (v17 >> 7) & v18;
                for (;;) {
                    v20 = v15 + v19 * 656;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) break;
                    v19 = ((uint32_t)v19 + 1) & v18;
                }
                v23 = ctz32(v22);
                *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
                v24 = v20 + v23 * 40;
                *(uint64_u *)(v24 + 48) = *(uint64_u *)(v16 + 32);
                *(v256_u *)(v24 + 16) = *(v256_u *)v16;
                *(uint8_t *)v14 = 128;
            continue_b10:
                v13 = v13 + 1;
            } while (v13 != 16);
            v12 = v12 + 656;
        } while ((uint64_t)v12 != (uint64_t)v2 * 656 + (uint64_t)v1);
    }
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    return;
}
