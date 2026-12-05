#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143050c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402029a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a51040.h"
#include "unsorted/141a537d0.h"
#include "unsorted/14305e260.h"
#include "unsorted/1452f06f0.h"

struct class_1463bf160 *class_1463bf160::ctor(uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct s_143050c00_32 *v1;
    uint32_t v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bf160_vtbl *)((void *)&g_1463bf160));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 280)));
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x170_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    this->f0x178_32 = a4;
    this->f0x17c_8 = a3;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 384)))->ctor();
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 536)));
    this->f0x228_8 = this->f0x228_8 & 0xbf;
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 608)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 632)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 656)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 680)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x15f;
    if (*(int8_t *)&g_14a95503b >= 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x80000000;
    }
    if (*(int8_t *)&g_14a9550bb >= 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x80000000;
    }
    return this;
}

struct class_1463bf160 *class_1463bf160::deleting_dtor(uint32_t a2)
{
    struct s_143050d60_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_14305e260(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1463bf160 *class_1463bf160::vf4()
{
    struct s_143050e30_32 *v1;
    uint64_t v2, v3, v4, v6, v10, v15;
    bool v5;
    void *v7;
    struct class_1463bf160 *v8;
    uint32_t v9, v13, v14;
    uint8_t v11;
    struct s_143050e30_33 *v12;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463bf160 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x170_32;
            v10 = this->f0x178_32;
            v11 = this->f0x17c_8;
            if (v9 != 0x1ffff) {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v13 = v9 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
                    ((struct class_1463bf160 *)(v8))->ctor(v15, v11, v10);
                    return v8;
                }
            }
            v15 = 0;
            ((struct class_1463bf160 *)(v8))->ctor(v15, v11, v10);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
