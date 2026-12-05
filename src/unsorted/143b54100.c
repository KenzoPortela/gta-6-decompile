#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b54100.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140054850.h"
#include "unsorted/140057650.h"
#include "unsorted/1400fa100.h"
#include "unsorted/141e197f0.h"
#include "unsorted/144d9a260.h"

void sub_143b54100(uint64_t a1, struct s_143b54100_1 *a2)
{
    uint64_t v1, v2;

    sub_143b54150((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    sub_141e197f0(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_143b54150(struct s_143b54150_0 *a1)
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
                sub_143b54520(v4 + 24);
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143b54520(v4 + 56);
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143b54520(v4 + 88);
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143b54520(v4 + 120);
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143b54520(v4 + 152);
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143b54520(v4 + 184);
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143b54520(v4 + 216);
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143b54520(v4 + 248);
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143b54520(v4 + 280);
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143b54520(v4 + 312);
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143b54520(v4 + 344);
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143b54520(v4 + 376);
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143b54520(v4 + 408);
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143b54520(v4 + 440);
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143b54520(v4 + 472);
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143b54520(v4 + 504);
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

struct s_143b54360_0 *sub_143b54360(struct s_143b54360_0 *a1)
{
    uint32_t v1, v10, v20;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v15, *v17, *v18, *v19, *v22, *v23, *v25;
    uint64_t v4, v6, v11, v14, v16, v21, v24, v26;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b25;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 56;
            v7 = (void *)(v6 + 32);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 28);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = v8 + v11;
                    *(uint32_u *)(v12 + 20) = 0;
                    v13 = v12 + 24;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(v12 + 16) = 0;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)(v12 + 4) = 0;
                    v15 = v12 + 8;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)v12 = 0;
                    *(uint64_u *)v15 = 0;
                    v11 = v11 + 32;
                } while ((uint64_t)v10 << 5 != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)v9 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)v7 = 0;
            v17 = (void *)(v6 + 16);
            v18 = *(ptr_u *)v17;
            v19 = (void *)(v6 + 12);
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                v21 = 0;
                do {
                    v22 = v18 + v21;
                    *(uint32_u *)(v22 + 20) = 0;
                    v23 = v22 + 24;
                    v24 = *(uint64_u *)v23;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    *(uint32_u *)(v22 + 16) = 0;
                    *(uint64_u *)v23 = 0;
                    *(uint32_u *)(v22 + 4) = 0;
                    v25 = v22 + 8;
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    *(uint32_u *)v22 = 0;
                    *(uint64_u *)v25 = 0;
                    v21 = v21 + 40;
                } while (((uint64_t)v20 << 3) + ((uint64_t)v20 << 5) != v21);
                v18 = *(ptr_u *)v17;
            }
            *(uint32_u *)v19 = 0;
            if (v18 != NULL) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v17 = 0;
        continue_b25:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 912;
    } while ((uint64_t)v3 != (uint64_t)v1 * 912 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_143b54520(struct s_143b54520_0 *a1)
{
    struct s_143b54520_32 *v1, *v3;
    uint32_t v2, v5;
    void *v4, *v7, *v8;
    uint64_t v6, v9;

    v1 = (struct s_143b54520_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x4_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v4 + v6;
                    *(uint32_u *)(v7 + 4) = 0;
                    v8 = v7 + 8;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)v7 = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
                v4 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 24;
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 24);
        v1 = (struct s_143b54520_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143b54600(void)
{
    return *(ptr_u *)&g_146c13be8;
}

uint128_t sub_143b54610(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_143b54630(uint64_t a1, struct s_143b54630_1 *a2)
{
    uint64_t v1, v4, v7, v9, v12, v15, v17;
    void *v2, *v5, *v6, *v8, *v10, *v13, *v14, *v16;
    uint32_t v3, v11;

    sub_143b54360((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 20) = 0;
            v6 = v5 + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 4) = 0;
            v8 = v5 + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 32;
        } while ((uint64_t)v3 << 5 != v4);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v10 = (void *)a2->f0x8_64;
    v11 = a2->f0x4_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = v10 + v12;
            *(uint32_u *)(v13 + 20) = 0;
            v14 = v13 + 24;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v13 + 16) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(v13 + 4) = 0;
            v16 = v13 + 8;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)v13 = 0;
            *(uint64_u *)v16 = 0;
            v12 = v12 + 40;
        } while ((uint64_t)v11 * 40 != v12);
        v10 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143b54760(void)
{
    return *(ptr_u *)&g_146c139b8;
}

void sub_143b54770(void)
{
    struct s_143b54770_32 *v1;

    v1 = (struct s_143b54770_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x20_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}

uint128_t sub_143b547b0(uint128_t a1, struct s_143b547b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        a2->f0x20_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_143b547d0(uint64_t a1, struct s_143b547d0_1 *a2)
{
    void *v1, *v4, *v5, *v7, *v9, *v12, *v13, *v15;
    uint32_t v2, v10;
    uint64_t v3, v6, v8, v11, v14, v16;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 20) = 0;
            v5 = v4 + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 16) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 4) = 0;
            v7 = v4 + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 32;
        } while ((uint64_t)v2 << 5 != v3);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v9 = (void *)a2->f0x8_64;
    v10 = a2->f0x4_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = v9 + v11;
            *(uint32_u *)(v12 + 20) = 0;
            v13 = v12 + 24;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 16) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(v12 + 4) = 0;
            v15 = v12 + 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v15 = 0;
            v11 = v11 + 40;
        } while ((uint64_t)v10 * 40 != v11);
        v9 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143b548e0(void)
{
    return *(ptr_u *)&g_146c13828;
}

void sub_143b548f0(void)
{
    struct s_143b548f0_32 *v1;

    v1 = (struct s_143b548f0_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_32 = 100;
    }
    return;
}

uint128_t sub_143b54920(uint128_t a1, struct s_143b54920_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_32 = 100;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_143b54940(void)
{
    return *(ptr_u *)&g_146c13770;
}

struct class_14659e650 *sub_143b54950(void)
{
    return *(ptr_u *)&g_146c13678;
}

void sub_143b54960(uint64_t a1, struct s_143b54520_0 *a2)
{
    sub_143b54520(a2); return;
}
