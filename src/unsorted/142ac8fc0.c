#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac8fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"

void sub_142ac8fc0(void)
{
    struct s_142ac9270_0 *v1;

    v1 = (struct s_142ac9270_0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        sub_142ac9270(v1);
    }
    return;
}

void sub_142ac8ff0(uint64_t a1, struct s_142ac9270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac9270(a2); return;
}

void sub_142ac9000(uint64_t a1, struct s_142ac9000_1 *a2)
{
    uint16_t v1, v4, v10, v13;
    struct s_142ac9000_32 *v2, *v3;
    void *v5, *v7, *v8, *v14, *v16, *v17;
    uint64_t v6, v9, v11, v12, v15, v18;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = (struct s_142ac9000_32 *)a2->f0x40_64;
        v3 = v2;
        do {
            v4 = v3->f0x1a_16;
            if (v4 == 0) goto continue_b9;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                *(uint32_u *)(v7 + 12) = 0;
                v8 = v7 + 16;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 8) = 0;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 24;
            } while ((uint64_t)v4 * 24 != v6);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        continue_b9:
            v3 = (void *)v3 + 32;
        } while ((uint64_t)v3 != ((uint32_t)v1 << 5) + (uint64_t)v2);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v10 = a2->f0x32_16;
    if (v10 != 0) {
        v11 = a2->f0x28_64;
        v12 = 16;
        for (;;) {
            sub_142ac9140(v11 + v12);
            if (v12 - ((uint32_t)v10 << 5) != -16) {
                v12 = v12 + 32;
            } else {
                break;
            }
        }
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v13 = a2->f0x1a_16;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a2->f0x10_64;
    v15 = 0;
    do {
        v16 = v14 + v15;
        *(uint32_u *)(v16 + 28) = 0;
        v17 = v16 + 32;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint32_u *)(v16 + 24) = 0;
        *(uint64_u *)v17 = 0;
        v15 = v15 + 40;
    } while ((uint64_t)v13 * 40 != v15);
    if (v14 != NULL) {
        sub_144d9c130(v14); return;
    }
    return;
}

void sub_142ac9140(struct s_142ac9140_0 *a1)
{
    struct s_142ac9140_32 *v1, *v3;
    uint32_t v2, v7;
    uint64_t v4, v5, v8, v11;
    void *v6, *v9, *v10;

    v1 = (struct s_142ac9140_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v3->f0x34_32 = 0;
            v4 = v3->f0x38_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x30_32 = 0;
            v3->f0x38_64 = 0;
            v3->f0x24_32 = 0;
            v5 = v3->f0x28_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v3->f0x20_32 = 0;
            v3->f0x28_64 = 0;
            v6 = (void *)v3->f0x18_64;
            v7 = v3->f0x14_32;
            if (v7 != 0) {
                v8 = 0;
                do {
                    v9 = v6 + v8;
                    *(uint32_u *)(v9 + 12) = 0;
                    v10 = v9 + 16;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v9 + 8) = 0;
                    *(uint64_u *)v10 = 0;
                    v8 = v8 + 24;
                } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v8);
                v6 = (void *)v3->f0x18_64;
            }
            v3->f0x14_32 = 0;
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v3 = (void *)v3 + 64;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 6) + (uint64_t)v1);
        v1 = (struct s_142ac9140_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_142ac9270_0 *sub_142ac9270(struct s_142ac9270_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    return a1;
}

struct class_14659e650 *sub_142ac92a0(void)
{
    return *(ptr_u *)&g_1469a1538;
}

void sub_142ac92b0(uint64_t a1, void *a2)
{
    sub_142ac9140(a2 + 8); return;
}
