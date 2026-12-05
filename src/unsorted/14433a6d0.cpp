#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433a6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/141a09da0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450d8ed0.h"

void sub_14433a6d0(struct s_14433a6d0_0 *a1)
{
    struct s_14433a6d0_33 *v1;
    uint64_t v2, v10;
    uint32_t v3, v5, v6, v7, v8, v9, v11, v13;
    struct s_14433a6d0_36 *v4;
    struct s_14433a6d0_34 *v12;
    uint8_t local_f8[65];

    v1 = (struct s_14433a6d0_33 *)sub_1450da490(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_64;
    v3 = v1->f0xeb0_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0xfffe0000;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v4->f0x30_32;
        v9 = v7 & 0x7fe0000;
        if ((v8 != 0 || v9 != v5) && ((v8 == 0) & (v9 == v5)) != 1) {
            v10 = 0;
        } else {
            v10 = v6 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 != v2) {
        if (v2 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint32_t)((v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        v1->f0xeb0_32 = v11;
    }
    ((struct class_146529478 *)((struct class_146529478 *)local_f8))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)v1)) + 3496)));
    if (*(uint8_t *)&local_f8[64] != 15) {
        *(uint8_t *)&local_f8[64] = 15;
    }
    if (sub_144eaa5a0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        *(uint8_t *)&local_f8[64] = 31;
    }
    sub_141a09da0(((struct s_140739650_0 *)(v1)), ((struct s_140d0f180_1 *)(local_f8)));
    return;
}
