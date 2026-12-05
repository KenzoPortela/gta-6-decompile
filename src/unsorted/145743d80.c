#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145743d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14006d010.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140ae7020.h"
#include "unsorted/140f17d30.h"
#include "unsorted/14121da70.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145503b80.h"
#include "unsorted/14586fbf0.h"

void sub_145743d80(struct s_145743d80_0 *a1)
{
    struct s_145743e00_0 *v1;

    sub_145743dc0(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_145743e00_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145743e00(v1); return;
}

void sub_145743dc0(struct class_1465a8b10 *a1, struct s_145743dc0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x3000c, 1, 0, 0, 1, 5);
    return;
}

void sub_145743e00(struct s_145743e00_0 *a1)
{
    uint64_t v1, v2, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v4;
    uint8_t local_48[16];
    uint8_t local_30[16];

    *(uint128_t *)local_48 = 0;
    sub_145744240(local_48, (void *)a1 + 40);
    sub_145744040(local_30, (void *)a1 + 24);
    sub_145743ff0(a1);
    v1 = a1->f0xe0_64;
    sub_140ae71b0(a1);
    sub_14121da70(a1, 0);
    sub_145743fc0(a1, local_48, local_30);
    if (v1 != 0) {
        sub_143d1ee50(a1);
    }
    *(uint32_u *)&local_30[4] = 0;
    v2 = *(uint64_u *)&local_30[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)&local_48[8];
    v4 = *(uint32_u *)local_48;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 1168;
        } while ((uint64_t)v4 * 1168 != v5);
        v3 = *(ptr_u *)&local_48[8];
    }
    *(uint32_u *)&local_48[4] = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_145743fc0(void *a1, struct s_145744240_1 *a2, struct s_1457440b0_1 *a3)
{
    sub_145744120(a1 + 40, a2);
    sub_1457440b0(a1 + 24, a3); return;
}

void sub_145743ff0(struct s_145743ff0_0 *a1)
{
    uint64_t v1;

    sub_140f182c0((void *)a1 + 40);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_140f180f0((void *)a1 + 56);
    sub_140f17fb0((void *)a1 + 72); return;
}

struct s_145744040_0 *sub_145744040(struct s_145744040_0 *a1, struct s_145744040_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14586fd30(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (v5 != NULL) {
            *(uint128_u *)v5 = *(uint128_u *)(v2 + v4);
        }
        v4 = v4 + 16;
    } while ((uint64_t)v1 << 4 != v4);
    a1->f0x4_32 = v1;
    return a1;
}

struct s_1457440b0_0 *sub_1457440b0(struct s_1457440b0_0 *a1, struct s_1457440b0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14586fd30(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (v5 != NULL) {
            *(uint128_u *)v5 = *(uint128_u *)(v2 + v4);
        }
        v4 = v4 + 16;
    } while ((uint64_t)v1 << 4 != v4);
    a1->f0x4_32 = v1;
    return a1;
}

struct s_145744120_0 *sub_145744120(struct s_145744120_0 *a1, struct s_145744240_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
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
            v3 = v3 + 1168;
            if ((uint64_t)v1 * 1168 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    sub_145744240(a1, a2);
    return a1;
}

struct s_145744240_0 *sub_145744240(struct s_145744240_0 *a1, struct s_145744240_1 *a2)
{
    uint32_t v1, v3, v6, v7, v13, v17;
    uint64_t v2, v5, v9, v11, v12, v14, v18;
    void *v4, *v8, *v10, *v15, *v19;
    uint128_t v16;
    v256_t v20;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_143d1edf0(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(v4 + v5) = 0x8080808080808080;
                *(uint64_u *)(v4 + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 1168;
            } while ((uint64_t)v3 * 1168 != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
        a1->f0x4_32 = v7;
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    do {
        v9 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b14;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v8 + 16 + v9 * 72;
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = (uint32_t)(v12 >> 39) & v13;
            for (;;) {
                v15 = v10 + v14 * 1168;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v13;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)(v12 >> 32) & 0x7f;
            v19 = v15 + v18 * 72;
            *(uint64_u *)(v19 + 80) = *(uint64_u *)(v11 + 64);
            v20 = *(v256_u *)v11;
            *(v256_u *)(v19 + 48) = *(v256_u *)(v11 + 32);
            *(v256_u *)(v19 + 16) = v20;
            v6 = v6 - 1;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 1168;
    } while (v6 != 0);
    v7 = a2->f0x4_32;
    a1->f0x4_32 = v7;
    return a1;
}
