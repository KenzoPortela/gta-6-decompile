#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a0590.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/14100d2b0.h"
#include "unsorted/14100d820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145badb30.h"

void sub_1424a0590(uint64_t a1, struct s_1424a05a0_0 *a2)
{
    sub_1424a05a0(a2); return;
}

void sub_1424a05a0(struct s_1424a05a0_0 *a1)
{
    uint32_t v1, v6, v8, v9, v21, v23;
    void *v2, *v4, *v5, *v7, *v15, *v17, *v18, *v25, *v26;
    uint64_t v3, v10, v11, v12, v13, v16, v19, v24;
    uint16_t v14;
    struct s_1424a05a0_32 *v20, *v22;
    struct s_1452e2b10_0 *v27;

    v1 = a1->f0x15c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x160_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                sub_144fefc30(v4);
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = (void *)a1->f0x170_64;
    v6 = a1->f0x16c_32;
    v7 = v5;
    v8 = v6;
    while (v8 != 0) {
        if (*(uint32_u *)v7 != 0) {
            *(uint32_u *)v7 = 0;
            v9 = a1->f0x16c_32 - 1;
            a1->f0x16c_32 = v9;
            v8 = v9;
        }
        v7 = v7 + 16;
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x15c_32 = 0;
    v10 = a1->f0x160_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x14c_32 = 0;
    v11 = a1->f0x150_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x13c_32 = 0;
    v12 = a1->f0x140_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    sub_1403c9020((void *)a1 + 296);
    sub_1403c9020((void *)a1 + 280);
    a1->f0x10c_32 = 0;
    v13 = a1->f0x110_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v14 = a1->f0x102_16;
    if (v14 != 0) {
        v15 = (void *)a1->f0xf8_64;
        v16 = 0;
        do {
            v17 = v15 + v16;
            *(uint32_u *)(v17 + 20) = 0;
            v18 = v17 + 24;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v17 + 16) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 32;
        } while ((uint32_t)v14 << 5 != v16);
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
    }
    v20 = (struct s_1424a05a0_32 *)a1->f0xe8_64;
    v21 = a1->f0xe4_32;
    if (v21 != 0) {
        v22 = v20;
        do {
            v23 = v22->f0x8c_32;
            if (v23 == 0) goto continue_b38;
            v24 = 0;
            for (;;) {
                v25 = (void *)v22 + v24;
                v26 = v25 + 152;
                v27 = *(ptr_u *)v26;
                if (v27 != NULL) {
                    sub_1452e2b10(v27, *(uint16_u *)(v25 + 144));
                }
                *(uint64_u *)v26 = 0;
                v24 = v24 + 16;
                if ((uint64_t)v23 << 4 == v24) break;
            }
        continue_b38:
            v22->f0x88_64 = 32;
            v22 = (void *)v22 + 704;
        } while ((uint64_t)v22 != (uint64_t)v21 * 704 + (uint64_t)v20);
        v20 = (struct s_1424a05a0_32 *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    sub_14100d820((void *)a1 + 208);
    sub_1424a0830((void *)a1 + 72); return;
}

void sub_1424a0830(struct s_1424a0830_0 *a1)
{
    void *v1, *v2;
    struct s_140bac2b0_0 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x10_64 = 0;
    }
    v3 = (struct s_140bac2b0_0 *)a1->f0x78_64;
    v4 = a1->f0x74_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        do {
            sub_140bac2b0(v3);
            v3 = (void *)v3 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
        v3 = (struct s_140bac2b0_0 *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    sub_140bac2b0((void *)a1 + 80); return;
}

struct class_14659e650 *sub_1424a08d0(void)
{
    return *(ptr_u *)&g_1468a4778;
}

struct class_14659e650 *sub_1424a08e0(void)
{
    return *(ptr_u *)&g_1468a46b8;
}

void sub_1424a08f0(void)
{
    struct s_145badb30_0 *v1;

    v1 = (struct s_145badb30_0 *)sub_144d9c160(136);
    if (v1 != NULL) {
        sub_145badb30(v1);
    }
    return;
}

void sub_1424a0920(uint64_t a1, struct s_145badb30_0 *a2)
{
    if (a2 != NULL) {
        sub_145badb30(a2); return;
    }
    return;
}

void sub_1424a0930(uint64_t a1, struct s_1424a0830_0 *a2)
{
    sub_1424a0830(a2); return;
}
