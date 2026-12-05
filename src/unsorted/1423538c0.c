#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423538c0.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_1423538c0(uint64_t a1, struct s_1423538c0_1 *a2)
{
    uint16_t v1, v5, v6;
    uint64_t v2, v8, v10;
    struct s_1423538c0_32 *v3, *v4;
    void *v7, *v9;

    v1 = a2->f0x22_16;
    if (v1 == 0) {
        if (a2->f0x12_16 != 0) {
            v2 = a2->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (struct s_1423538c0_32 *)a2->f0x18_64;
    v4 = v3;
    do {
        v5 = v4->f0x42_16;
        if (v5 != 0) {
            sub_142353990(v4->f0x38_64, v5);
        }
        v6 = v4->f0x2a_16;
        if (v6 == 0) goto continue_b12;
        v7 = (void *)v4->f0x20_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b9;
            v10 = *(uint64_u *)(v9 + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b9:
            v8 = v8 + 24;
        } while ((uint64_t)v6 * 24 != v8);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    continue_b12:
        v4 = (void *)v4 + 72;
    } while ((uint64_t)v4 != (uint64_t)v1 * 72 + (uint64_t)v3);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142353990(struct s_142353990_0 *a1, uint32_t a2)
{
    struct s_142353990_0 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = a1;
    do {
        v2 = v1->f0x32_16;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x28_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            sub_144fb0750(*(uint64_u *)(v5 + 24));
            sub_144fb0750(*(uint64_u *)(v5 + 16));
            sub_144fb0750(*(uint64_u *)(v5 + 8));
            sub_144fb0750(*(uint64_u *)v5);
            v4 = v4 + 32;
        } while ((uint32_t)v2 << 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b6:
        sub_144fb0750(v1->f0x20_64);
        sub_144fb0750(v1->f0x18_64);
        sub_144fb0750(v1->f0x10_64);
        sub_144fb0750(v1->f0x8_64);
        v1 = (void *)v1 + 56;
    } while ((uint64_t)v1 != (uint64_t)a2 * 56 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_142353a60(void)
{
    return *(ptr_u *)&g_146861c08;
}

struct class_14659e650 *sub_142353a70(void)
{
    return *(ptr_u *)&g_146861b70;
}

void sub_142353a80(void)
{
    struct s_142353b30_0 *v1;

    v1 = (struct s_142353b30_0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        sub_142353b30(v1);
    }
    return;
}

void sub_142353ab0(uint64_t a1, struct s_142353b30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142353b30(a2); return;
}

void sub_142353ac0(uint64_t a1, struct s_142353ac0_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = a2->f0x42_16;
    if (v1 != 0) {
        sub_142353990(a2->f0x38_64, v1);
    }
    v2 = a2->f0x2a_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x20_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 18) == 0) goto continue_b7;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v4 = v4 + 24;
    } while ((uint64_t)v2 * 24 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}

struct s_142353b30_0 *sub_142353b30(struct s_142353b30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_64 = 0x400000000;
    a1->f0x10_32 = 10;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    return a1;
}
