#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d5c90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140057650.h"
#include "unsorted/14201b7e0.h"
#include "unsorted/144d9a260.h"

void sub_1433d5c90(struct s_1433d5c90_0 *a1)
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
                sub_1433d5ea0(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1433d5ea0(v4 + 56);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1433d5ea0(v4 + 88);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1433d5ea0(v4 + 120);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1433d5ea0(v4 + 152);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1433d5ea0(v4 + 184);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1433d5ea0(v4 + 216);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1433d5ea0(v4 + 248);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1433d5ea0(v4 + 280);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1433d5ea0(v4 + 312);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1433d5ea0(v4 + 344);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1433d5ea0(v4 + 376);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1433d5ea0(v4 + 408);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1433d5ea0(v4 + 440);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1433d5ea0(v4 + 472);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1433d5ea0(v4 + 504);
            }
            v3 = v3 + 528;
        } while ((uint64_t)v2 * 528 != v3);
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

void sub_1433d5ea0(struct s_1433d5ea0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1433d5f20_0 *v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                sub_1433d5f20(v4);
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1433d5f20(struct s_1433d5f20_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1433d5f90(uint64_t a1, struct s_1433d5f90_1 *a2)
{
    uint64_t v1;

    sub_1433d5c90(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1433d5fc0(void)
{
    return *(ptr_u *)&g_146b239d8;
}

void sub_1433d5fd0(uint64_t a1, struct s_1433d5ea0_0 *a2)
{
    sub_1433d5ea0(a2); return;
}

struct class_14659e650 *sub_1433d5fe0(void)
{
    return *(ptr_u *)&g_146b238e0;
}

uint128_t sub_1433d5ff0(uint128_t a1, struct s_1433d5ff0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x40_32 = 0;
        a2->f0x70_32 = 0;
        a2->f0x10_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_t *)((void *)a2 + 32) = 0;
        a2->f0x30_64 = 0;
        a2->f0x60_64 = 0;
        *(uint128_t *)((void *)a2 + 80) = 0;
        a2->f0x90_64 = 0;
        *(uint128_t *)((void *)a2 + 128) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1433d6030(uint64_t a1, struct s_1433d5f20_0 *a2)
{
    sub_1433d5f20(a2); return;
}
