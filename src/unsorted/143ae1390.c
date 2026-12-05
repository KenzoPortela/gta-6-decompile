#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae1390.h"
#include "unsorted/140057650.h"
#include "unsorted/141e197f0.h"
#include "unsorted/143ae1340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458725c0.h"

void sub_143ae1390(struct s_143ae1390_0 *a1)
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
                sub_143ae15b0(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143ae15b0(v4 + 128);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143ae15b0(v4 + 232);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143ae15b0(v4 + 336);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143ae15b0(v4 + 440);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143ae15b0(v4 + 544);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143ae15b0(v4 + 648);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143ae15b0(v4 + 752);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143ae15b0(v4 + 856);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143ae15b0(v4 + 960);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143ae15b0(v4 + 1064);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143ae15b0(v4 + 1168);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143ae15b0(v4 + 1272);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143ae15b0(v4 + 1376);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143ae15b0(v4 + 1480);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143ae15b0(v4 + 1584);
            }
            v3 = v3 + 1680;
        } while ((uint64_t)v2 * 1680 != v3);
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

void sub_143ae15b0(struct s_143ae15b0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v9, *v10;
    uint32_t v7;
    uint64_t v8, v11;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x28_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)a1->f0x30_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)a1->f0x48_64;
    v7 = a1->f0x44_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = v6 + v8;
            *(uint32_u *)(v9 + 44) = 0;
            v10 = v9 + 48;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 40) = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 64;
        } while ((uint64_t)v7 << 6 != v8);
        v6 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}

struct class_14659e650 *sub_143ae16a0(void)
{
    return *(ptr_u *)&g_146c04d40;
}

void sub_143ae16b0(void)
{
    struct s_1458725d0_0 *v1;

    v1 = (struct s_1458725d0_0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        sub_1458725d0(v1);
    }
    return;
}

void sub_143ae16e0(uint64_t a1, struct s_143ae15b0_0 *a2)
{
    sub_143ae15b0(a2); return;
}
