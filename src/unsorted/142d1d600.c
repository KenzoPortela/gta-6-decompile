#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1d600.h"
#include "unsorted/140057650.h"
#include "unsorted/141226960.h"
#include "unsorted/1412db420.h"
#include "unsorted/1416aa870.h"
#include "unsorted/144d9a260.h"

void sub_142d1d600(uint64_t a1, struct s_142d1d600_1 *a2)
{
    sub_142d1d610(a2->f0x8_64, a2->f0x12_16); return;
}

void sub_142d1d610(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        sub_142d1d660(*(uint64_u *)(v2 + 16), *(uint16_u *)(v2 + 26));
        v1 = v1 + 40;
    } while ((uint64_t)((uint32_t)a2 << 3) * 5 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142d1d660(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_142d1d6b0(a1 + v1);
        if ((uint64_t)a2 * 0xffffffffffffff98 + v1 != -96) {
            v1 = v1 + 104;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142d1d6b0(struct s_142d1d6b0_0 *a1)
{
    void *v1;
    uint16_t v2, v5;
    uint64_t v3, v4, v6, v7;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x1a_16;
    if (v2 != 0) {
        v3 = a1->f0x10_64;
        v4 = 0;
        do {
            sub_142d1d6b0(v3 + v4);
            v4 = v4 + 96;
        } while ((uint64_t)((uint32_t)v2 << 5) * 3 != v4);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v5 = a1->f0xa_16;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x0_64;
    v7 = 0;
    do {
        sub_142d1d6b0(v6 + v7);
        v7 = v7 + 96;
    } while ((uint64_t)((uint32_t)v5 << 5) * 3 != v7);
    if (v6 != 0) {
        sub_144d9c130(v6); return;
    }
    return;
}

struct class_14659e650 *sub_142d1d750(void)
{
    return *(ptr_u *)&g_146a1c7d0;
}

void sub_142d1d760(void)
{
    struct s_14122a900_0 *v1;

    v1 = (struct s_14122a900_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_14122a900(v1);
    }
    return;
}

void sub_142d1d790(uint64_t a1, struct s_142d1d790_1 *a2)
{
    sub_142d1d660(a2->f0x8_64, a2->f0x12_16); return;
}

struct class_14659e650 *sub_142d1d7a0(void)
{
    return *(ptr_u *)&g_146a1c5c8;
}

void sub_142d1d7b0(void)
{
    struct s_142d1d870_0 *v1;

    v1 = (struct s_142d1d870_0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        sub_142d1d870(v1);
    }
    return;
}

void sub_142d1d7e0(uint64_t a1, struct s_142d1d870_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142d1d870(a2); return;
}

void sub_142d1d7f0(uint64_t a1, struct s_142d1d6b0_0 *a2)
{
    sub_142d1d6b0(a2); return;
}

void sub_142d1d800(struct s_142d1d800_0 *a1)
{
    uint32_t v1;
    uint16_t v2, v7;
    int32_t v3, v6, v10;
    void *v4, *v8;
    uint64_t v5, v9;

    v1 = a1->f0x38_32;
    a1->f0x3c_32 = v1;
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        v3 = v1;
        do {
            v6 = *(uint32_u *)(v4 + v5 + 60);
            if (v6 > v3) {
                a1->f0x3c_32 = v6;
                v3 = v6;
            }
            v5 = v5 + 96;
        } while ((uint64_t)((uint32_t)v2 << 5) * 3 != v5);
    }
    v7 = a1->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x10_64;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(v8 + v9 + 60);
        if (v10 > v3) {
            a1->f0x3c_32 = v10;
            v3 = v10;
        }
        v9 = v9 + 96;
        if ((uint64_t)((uint32_t)v7 << 5) * 3 == v9) break;
    }
    return;
}

struct s_142d1d870_0 *sub_142d1d870(struct s_142d1d870_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x38_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x2d_64 = 0;
    a1->f0x58_8 = 1;
    return a1;
}
