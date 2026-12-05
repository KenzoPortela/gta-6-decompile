#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440530a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140057650.h"
#include "unsorted/14080e220.h"
#include "unsorted/142513000.h"
#include "unsorted/144d9a260.h"

void sub_1440530a0(struct s_1440530a0_0 *a1)
{
    uint16_t v1, v3, v5, v11, v14;
    uint64_t v2, v7, v9, v10, v12, v13, v16, v17;
    struct s_1440530a0_32 *v4;
    void *v6, *v8;
    struct s_1440531e0_0 *v15;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 4) + 8);
            if (v4 == NULL) goto continue_b15;
            v5 = v4->f0xa_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x0_64;
                v7 = 0;
                do {
                    v8 = v6 + v7;
                    if (*(uint16_u *)(v8 + 26) != 0) {
                        v9 = *(uint64_u *)(v8 + 16);
                        if (v9 != 0) {
                            sub_144d9c130(v9);
                        }
                    }
                    if (*(uint16_u *)(v8 + 10) == 0) goto continue_b11;
                    v10 = *(uint64_u *)v8;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                continue_b11:
                    v7 = v7 + 192;
                } while ((uint64_t)((uint32_t)v5 << 6) * 3 != v7);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            sub_144d9c130(v4);
            v3 = a1->f0x10_16;
        continue_b15:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v11 = a1->f0x28_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(ptr_u *)(a1->f0x20_64 + v12);
            if (v15 != NULL) {
                sub_1440531e0(v15);
                sub_144d9c130(v15);
                v14 = a1->f0x28_16;
            }
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    if (a1->f0x2a_16 != 0) {
        v16 = a1->f0x20_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x12_16 != 0) {
        v17 = a1->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17); return;
        }
    }
    return;
}

void sub_1440531e0(struct s_1440531e0_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(a1->f0x8_64 + v3);
        if (v6 != 0) {
            sub_144d9c130(v6);
            v5 = a1->f0x10_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_144053250(uint64_t a1, struct s_1440530a0_0 *a2)
{
    sub_1440530a0(a2); return;
}

struct class_14659e650 *sub_144053260(void)
{
    return *(ptr_u *)&g_146c826d0;
}

void sub_144053270(uint64_t a1, struct s_1440531e0_0 *a2)
{
    sub_1440531e0(a2); return;
}
