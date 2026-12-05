#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14281eff0.h"
#include "unsorted/140057650.h"
#include "unsorted/140164010.h"
#include "unsorted/1423ce480.h"
#include "unsorted/144d9a260.h"

void sub_14281eff0(struct s_14281eff0_0 *a1)
{
    void *v1, *v2, *v4, *v8, *v11;
    uint16_t v3, v6, v7, v10;
    uint64_t v5, v9, v12;

    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0xe8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x5a_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x50_64;
        v5 = 0;
        do {
            sub_140164010(*(uint64_u *)(v4 + v5 + 8));
            v5 = v5 + 24;
        } while ((uint64_t)((uint32_t)v3 << 3) * 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v6 = a1->f0x4a_16;
    if (v6 != 0) {
        sub_14281f0f0(a1->f0x40_64, v6);
    }
    v7 = a1->f0x32_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x28_64;
        v9 = 0;
        do {
            sub_140164010(*(uint64_u *)(v8 + v9));
            v9 = v9 + 16;
        } while ((uint32_t)v7 << 4 != v9);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v10 = a1->f0x22_16;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a1->f0x18_64;
    v12 = 0;
    do {
        sub_140164010(*(uint64_u *)(v11 + v12));
        v12 = v12 + 16;
    } while ((uint32_t)v10 << 4 != v12);
    if (v11 != NULL) {
        sub_144d9c130(v11); return;
    }
    return;
}

void sub_14281f0f0(struct s_14281f0f0_0 *a1, uint32_t a2)
{
    struct s_14281f0f0_0 *v1;
    uint16_t v2, v5;
    void *v3, *v6;
    uint64_t v4, v7;

    v1 = a1;
    do {
        v2 = v1->f0x22_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = 0;
            do {
                sub_140164010(*(uint64_u *)(v3 + v4 + 8));
                v4 = v4 + 24;
            } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        v5 = v1->f0x12_16;
        if (v5 == 0) goto continue_b11;
        v6 = (void *)v1->f0x8_64;
        v7 = 0;
        do {
            sub_140164010(*(uint64_u *)(v6 + v7 + 8));
            v7 = v7 + 40;
        } while ((uint64_t)((uint32_t)v5 << 3) * 5 != v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b11:
        v1 = (void *)v1 + 40;
    } while ((uint64_t)v1 != (uint64_t)a1 + (uint64_t)a2 * 40);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_14281f1b0(void)
{
    return *(ptr_u *)&g_14691cb20;
}

void sub_14281f1c0(uint64_t a1, struct s_14281f1c0_1 *a2)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a2->f0x22_16;
    if (v1 == 0) {
        v2 = a2->f0x12_16;
        if (v2 == 0) {
            return;
        }
        sub_14281f0f0(a2->f0x8_64, v2); return;
    }
    v3 = (void *)a2->f0x18_64;
    v4 = 0;
    do {
        sub_140164010(*(uint64_u *)(v3 + v4 + 8));
        v4 = v4 + 24;
    } while ((uint64_t)v1 * 24 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_14281f0f0(a2->f0x8_64, v2); return;
}
