#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590270.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140280040.h"
#include "unsorted/140450d10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"

void sub_145590270(struct s_145590270_0 *a1)
{
    struct s_145590270_32 *v1;
    uint64_t v2, v3, v6, v9, v10, v11, v12, v17, v18, v19;
    void *v4, *v7, *v8;
    uint32_t v5, v14, v15, v16;
    struct s_145590270_33 *v13;
    bool v20;

    v1 = (struct s_145590270_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x12c_32 = 0;
    v2 = v1->f0x130_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x128_32 = 0;
    v1->f0x130_64 = 0;
    v3 = v1->f0x120_64;
    v1->f0x11c_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x118_32 = 0;
    v1->f0x120_64 = 0;
    v4 = (void *)v1->f0x110_64;
    v5 = v1->f0x10c_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = v4 + v6;
            *(uint32_u *)(v7 + 108) = 0;
            v8 = v7 + 112;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 104) = 0;
            *(uint64_u *)v8 = 0;
            sub_145224170(*(uint64_u *)(v7 + 88));
            v6 = v6 + 120;
        } while ((uint64_t)v5 * 120 != v6);
        v4 = (void *)v1->f0x110_64;
    }
    v1->f0x10c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    v1->f0x108_32 = 0;
    v1->f0x110_64 = 0;
    v1->f0xfc_32 = 0;
    v10 = v1->f0x100_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v1->f0xf8_32 = 0;
    v1->f0x100_64 = 0;
    sub_145224170(v1->f0xe8_64);
    v1->f0x84_32 = 0;
    v11 = v1->f0x88_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0x80_32 = 0;
    v1->f0x88_64 = 0;
    v1->f0x74_32 = 0;
    v12 = v1->f0x78_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v1->f0x70_32 = 0;
    v1->f0x78_64 = 0;
    v13 = *(ptr_u *)&g_1498d79b0;
    v14 = ((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
    v17 = v13->f0x20_64;
    v13->f0x10_32 = v13->f0x10_32 - 1;
    v18 = v16 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v17 & 0x1ffff) | (v16 & 0xfffe0000);
        v19 = v13->f0x20_64;
        v20 = v17 == v19;
        v13->f0x20_64 = v20 ? ((v17 & 0xffffffff00000000) | v18) + 0x100000000 : v19;
        if (v17 != v19) {
            v17 = v20 ? v17 : v19;
        } else {
            break;
        }
    }
    if (v13->f0x18_64 != 0) {
        sub_140189080(v13, v1);
    }
    a1->f0x48_64 = 0;
    return;
}
