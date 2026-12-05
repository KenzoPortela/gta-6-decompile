#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad4df0.h"
#include "unsorted/140057650.h"
#include "unsorted/140116df0.h"
#include "unsorted/14056e730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb0780.h"

void sub_144ad4df0(uint64_t a1, struct s_144ad4e00_0 *a2)
{
    sub_144ad4e00(a2); return;
}

void sub_144ad4e00(struct s_144ad4e00_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v12;
    struct s_144ad4e00_32 *v4, *v5;
    uint16_t v7, v10;
    struct s_144ad4e00_33 *v8, *v9;
    void *v11;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144ad4e00_32 *)v4->f0x10_64;
                sub_144d9c130(v4);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x28_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x20_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x28_32 = 0;
    v7 = a1->f0x1a_16;
    if (v7 != 0) {
        v8 = (struct s_144ad4e00_33 *)a1->f0x10_64;
        v9 = v8;
        do {
            sub_144ad4ef0(v9->f0x0_64, v9->f0xa_16);
            v9 = (void *)v9 + 24;
        } while ((uint64_t)v9 != (uint64_t)v8 + (uint64_t)v7 * 24);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v10 = a1->f0xa_16;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a1->f0x0_64;
    v12 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v11 + v12));
        v12 = v12 + 24;
    } while ((uint64_t)((uint32_t)v10 << 3) * 3 != v12);
    if (v11 != NULL) {
        sub_144d9c130(v11); return;
    }
    return;
}

void sub_144ad4ef0(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_144fb0780(a1 + v1);
        v1 = v1 + 48;
    } while ((uint64_t)((uint32_t)a2 << 4) * 3 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_14659e650 *sub_144ad4f40(void)
{
    return *(ptr_u *)&g_146dcc1f8;
}

void sub_144ad4f50(void)
{
    struct s_144ad4fa0_0 *v1;

    v1 = (struct s_144ad4fa0_0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        sub_144ad4fa0(v1);
    }
    return;
}

void sub_144ad4f80(uint64_t a1, struct s_144ad4fa0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ad4fa0(a2); return;
}

void sub_144ad4f90(uint64_t a1, struct s_144ad4f90_1 *a2)
{
    sub_144ad4ef0(a2->f0x0_64, a2->f0xa_16); return;
}

struct s_144ad4fa0_0 *sub_144ad4fa0(struct s_144ad4fa0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 1;
    return a1;
}
