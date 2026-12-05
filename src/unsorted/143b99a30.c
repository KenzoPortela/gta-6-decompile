#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b99a30.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_143b99a30(uint64_t a1, struct s_143b99a40_0 *a2)
{
    sub_143b99a40(a2); return;
}

void sub_143b99a40(struct s_143b99a40_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v7, v9, v10, v11;
    struct s_143b99b20_0 *v4;
    struct s_143b99b20_0 *v8;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                sub_143b99b20(v4);
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 != NULL) {
                sub_143b99b20(v8);
                sub_144d9c130(v8);
            }
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    }
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0xa_16 != 0) {
        v11 = a1->f0x0_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void sub_143b99b20(struct s_143b99b20_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11;
    uint16_t v2, v6;
    void *v3, *v7;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v3 + v4);
            if (v5 != 0) {
                sub_143b99b20(v5);
                sub_144d9c130(v5);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
    }
    v6 = a1->f0x20_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x18_64;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v7 + v8);
            if (v9 != 0) {
                sub_143b99b20(v9);
                sub_144d9c130(v9);
            }
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    }
    if (a1->f0x22_16 != 0) {
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x12_16 != 0) {
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143b99c00(void)
{
    return *(ptr_u *)&g_146c1eda0;
}

struct class_14659e650 *sub_143b99c10(void)
{
    return *(ptr_u *)&g_146c1ed18;
}

void sub_143b99c20(uint64_t a1, struct s_143b99b20_0 *a2)
{
    sub_143b99b20(a2); return;
}
