#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ebbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f6fe0.h"
#include "unsorted/140280040.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14037c1d0.h"
#include "unsorted/14080e0b0.h"
#include "unsorted/14087d240.h"
#include "unsorted/14156afd0.h"
#include "unsorted/141e45a90.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145223f70.h"

void sub_1430ebbf0(void)
{
    uint32_t v1, v9;
    void *v2, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26;
    uint64_t v3, v5, v6, v7, v10, v27;
    struct s_1450cb0e0_0 *v4;

    v1 = *(uint32_u *)&g_14a4a14d4;
    if (v1 != 0) {
        v2 = (void *)&g_14a4a14f0;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            v4 = *(ptr_u *)v2;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = v2 + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_14a4a14d0 = 56;
    sub_14087d240(&g_14a4a14b8);
    v5 = *(uint64_u *)&g_14a4a14c0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_14a4a14c0 = 0;
    sub_14087d240(&g_14a4a14a8);
    v6 = *(uint64_u *)&g_14a4a14b0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14a4a14b0 = 0;
    sub_1430ebe30();
    v7 = *(uint64_u *)&g_14a4a1488;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_14a4a1480 = 0;
    *(uint64_u *)&g_14a4a1488 = 0;
    v8 = *(ptr_u *)&g_14a4a1478;
    v9 = *(uint32_u *)&g_14a4a1470;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v11 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v11 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v11 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v11 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v11 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v11 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v11 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v11 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v11 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v11 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v11 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v11 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v11 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v11 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v11 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 336;
        } while ((uint64_t)v9 * 336 != v10);
        v8 = *(ptr_u *)&g_14a4a1478;
    }
    *(uint32_u *)&g_14a4a1474 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14a4a1470 = 0;
    *(uint64_u *)&g_14a4a1478 = 0;
    *(uint32_u *)&g_14a4a1464 = 0;
    v27 = *(uint64_u *)&g_14a4a1468;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_14a4a1460 = 0;
    *(uint64_u *)&g_14a4a1468 = 0;
    *(uint64_u *)&g_14a4a0c58 = 512;
    *(uint64_u *)&g_14a4a0450 = 512;
    return;
}

void sub_1430ebe30(void)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5, v9, v10;
    struct s_1430ebe30_32 *v8;

    v1 = *(uint32_u *)&g_14a4a1480;
    if (v1 == 0) {
        *(uint32_u *)&g_14a4a1484 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a4a1488;
    v3 = v2 + 24;
    v4 = v2;
    do {
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b9;
            v8->f0x298_64 = 2;
            v8->f0x28c_32 = 0;
            v9 = v8->f0x290_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v8->f0x288_32 = 0;
            v8->f0x290_64 = 0;
            v8->f0x27c_32 = 0;
            v10 = v8->f0x280_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v8->f0x278_32 = 0;
            v8->f0x280_64 = 0;
            sub_145223f70(v8);
            sub_144d9c130(v8);
        continue_b9:
            v5 = v5 + 1;
            v6 = v6 + 16;
        } while (v5 != 16);
        v4 = v4 + 272;
        v3 = v3 + 272;
    } while ((uint64_t)v4 != (uint64_t)v1 * 272 + (uint64_t)v2);
    *(uint32_u *)&g_14a4a1484 = 0;
    return;
}
