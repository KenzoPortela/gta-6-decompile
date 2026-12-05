#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac2b40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1411c7be0.h"
#include "unsorted/142ac2b10.h"
#include "unsorted/144d9a260.h"

void sub_142ac2b40(struct s_142ac2b40_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_142ac2d50(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142ac2d50(v4 + 96);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142ac2d50(v4 + 168);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142ac2d50(v4 + 240);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142ac2d50(v4 + 312);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142ac2d50(v4 + 384);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142ac2d50(v4 + 456);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142ac2d50(v4 + 528);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142ac2d50(v4 + 600);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142ac2d50(v4 + 672);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142ac2d50(v4 + 744);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142ac2d50(v4 + 816);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142ac2d50(v4 + 888);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142ac2d50(v4 + 960);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142ac2d50(v4 + 1032);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142ac2d50(v4 + 1104);
            }
            v3 = v3 + 1168;
        } while ((uint64_t)v2 * 1168 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142ac2d50(struct s_142ac2d50_0 *a1)
{
    uint16_t v1, v3, v5;
    uint64_t v2, v6, v8, v10;
    void *v4, *v7, *v9;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x22_16;
    if (v5 == 0) {
        if (a1->f0x12_16 != 0) {
            v6 = a1->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6); return;
            }
        }
        return;
    }
    v7 = (void *)a1->f0x18_64;
    v8 = 0;
    do {
        v9 = v7 + v8;
        if (*(uint16_u *)(v9 + 10) == 0) goto continue_b10;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    continue_b10:
        v8 = v8 + 24;
    } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v8);
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142ac2e00(void)
{
    return *(ptr_u *)&g_1469af990;
}

void sub_142ac2e10(void)
{
    struct s_1411c7bf0_0 *v1;

    v1 = (struct s_1411c7bf0_0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_1411c7bf0(v1);
    }
    return;
}

void sub_142ac2e40(uint64_t a1, struct s_142ac2d50_0 *a2)
{
    sub_142ac2d50(a2); return;
}
