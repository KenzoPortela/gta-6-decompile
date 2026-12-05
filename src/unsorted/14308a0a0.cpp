#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308a0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/1426fb0d0.h"
#include "unsorted/142f828a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14529f910.h"

void sub_14308a0a0(struct s_14308a0a0_0 *a1, void *a2, struct s_1426fb0d0_2 *a3, struct s_14308a0a0_3 *a4)
{
    struct class_146712648 *v1, *v2, *v15;
    int32_t v3;
    uint64_t v4, v5, v6, v10, v11, v12;
    struct class_146209880 *v7, *v14;
    struct s_14308a0a0_32 *v8;
    uint32_t v9;
    bool v13;

    v1 = (struct class_146712648 *)a1->f0x658_64;
    if (v1 == NULL) {
        v1 = (struct class_146712648 *)sub_144f97130(288);
        if (v1 != NULL) {
            v1->vt = ((struct class_146712648_vtbl *)((void *)&g_146712648));
            v1->f0x10_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
            v1->f0x28_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
            v1->f0x40_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
            v1->f0x58_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 96) = 0;
            v1->f0x70_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 120) = 0;
            v1->f0x88_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 144) = 0;
            v1->f0xa0_32 = 0;
            v1->f0xb8_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 168) = 0;
            v1->f0xd0_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 192) = 0;
            v1->f0xe8_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 216) = 0;
            v1->f0x8_32 = 0;
            v1->f0x100_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
            v1->f0x108_32 = 0;
            v1->f0x10c_16 = 0;
            v1->f0x118_8 = 0;
            v1->f0x110_64 = 0;
        }
        a1->f0x658_64 = (uint64_t)v1;
    }
    v1->f0x8_32 = a4->f0x8_32;
    v2 = (struct class_146712648 *)a1->f0x658_64;
    if ((void *)v2 != a4) {
        v3 = a4->f0x100_32;
        v2->f0x100_32 = v3;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = (uint64_t)a4 + 16 + v4;
                v6 = (uint64_t)&v2->f0x10_32 + v4;
                *(uint64_u *)(v6 + 16) = *(uint64_u *)(v5 + 16);
                *(uint128_u *)v6 = *(uint128_u *)v5;
                v4 = v4 + 24;
            } while ((uint64_t)(((int64_t)v3 << 3) + ((int64_t)v3 << 4)) != v4);
            v2 = (struct class_146712648 *)a1->f0x658_64;
        }
    }
    v2->f0x10c_16 = a4->f0x10c_16;
    v2->f0x110_64 = a4->f0x110_64;
    v7 = (struct class_146209880 *)a1->f0x660_64;
    if (v7 != NULL) {
        class_146209880__dtor(v7);
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
        v10 = v8->f0x28_64 + (v9 >> 3);
        *(uint8_t *)v10 = *(uint8_t *)v10 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v9 & 7));
        v11 = v8->f0x20_64;
        v8->f0x10_32 = v8->f0x10_32 - 1;
        for (;;) {
            *(uint32_u *)(v8->f0x0_64 + v8->f0x8_32 * v9) = v11;
            v12 = v8->f0x20_64;
            v13 = v11 == v12;
            v8->f0x20_64 = v13 ? ((v11 & 0xffffffff00000000) | v9) + 0x100000000 : v12;
            if (v11 != v12) {
                v11 = v13 ? v11 : v12;
            } else {
                break;
            }
        }
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v7);
        }
    }
    v14 = (struct class_146209880 *)sub_140871a00();
    if (v14 != NULL) {
        v15 = (struct class_146712648 *)a1->f0x658_64;
        ((struct class_146231320 *)((struct class_146231320 *)v14))->ctor(a2, a3, v15->f0x8_32, v15->f0x10c_16, v15->f0x114_32, 0, v15->f0x108_32);
    }
    a1->f0x660_64 = (uint64_t)v14;
    return;
}
