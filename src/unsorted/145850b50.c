#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145850b50.h"
#include "unsorted/140054850.h"
#include "unsorted/140058f30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1414e9430.h"
#include "unsorted/141b2cb70.h"
#include "unsorted/144d9a260.h"

void sub_145850b50(struct s_145850b50_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v10, *v11;
    uint32_t v2, v6;
    int16_t v4;
    uint64_t v9;

    v1 = (void *)a1->f0x18_64;
    v2 = a2;
    for (;;) {
        v3 = v1 + (uint64_t)(uint32_t)(int16_t)a2 * 56;
        if (*(uint32_u *)(v3 + 36) == 0) break;
        sub_141b2d050(a1, *(uint16_u *)*(uint64_u *)(v3 + 40));
        v1 = (void *)a1->f0x18_64;
        v2 = v2;
    }
    v4 = a1->f0x14_32 - 1;
    if ((uint16_t)v4 == (uint16_t)a2) {
        sub_145850c00((void *)a1 + 16, v3); return;
    }
    v5 = v1 + (uint64_t)(uint32_t)v4 * 56;
    v6 = *(uint32_u *)(v5 + 36);
    if (v6 == 0) {
        sub_145850c00((void *)a1 + 16, v3); return;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = *(ptr_u *)(v5 + 40);
    v9 = 0;
    for (;;) {
        v10 = v7 + (uint64_t)(uint32_t)*(int16_u *)(v8 + (v9 << 1)) * 6;
        if ((uint16_t)v4 == *(uint16_u *)v10) {
            *(uint16_u *)v10 = v2;
        }
        v11 = v10 + 2;
        if ((uint16_t)v4 == *(uint16_u *)v11) {
            *(uint16_u *)v11 = v2;
        }
        v9 = v9 + 1;
        if (v6 == v9) break;
    }
    sub_145850c00((void *)a1 + 16, v3); return;
}

struct s_145850cc0_0 *sub_145850c00(struct s_145850c00_0 *a1, struct s_145850cc0_0 *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v1 + v2 * 56;
    if (v3 != a2) {
        sub_145850cc0(a2, v3);
        sub_145850d20((void *)a2 + 32, v3 + 32);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v4 = v1 + v2 * 56;
    *(uint32_u *)(v4 + 36) = 0;
    v5 = v4 + 40;
    v6 = *(ptr_u *)v5;
    if ((uint64_t)v4 + 48 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)(v4 + 32) = 4;
    *(uint64_u *)v5 = 0;
    *(uint32_u *)(v4 + 4) = 0;
    v7 = v4 + 8;
    v8 = *(ptr_u *)v7;
    if (((v8 == NULL) | ((uint64_t)v4 + 16 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)v4 = 4;
    *(uint64_u *)v7 = 0;
    return a2;
}

struct s_145850cc0_0 *sub_145850cc0(struct s_145850cc0_0 *a1, struct s_1414e9940_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 4;
    sub_1414e9940(a1, a2);
    return a1;
}

struct s_145850d20_0 *sub_145850d20(struct s_145850d20_0 *a1, struct s_1414e9a30_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 4;
    sub_1414e9a30(a1, a2);
    return a1;
}
