#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f74f0.h"
#include "unsorted/140003c00.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/142bf7660.h"
#include "unsorted/143049940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14528eee0.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/145402550.h"

struct class_146417720 *class_146417720::ctor()
{
    void *v1, *v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146417720_vtbl *)((void *)&g_146417720));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 304)))->ctor();
    v1 = ((char *)((void *)this)) + 400;
    *(uint128_u *)v1 = 0;
    sub_1402d8ce0(((struct s_140003c80_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 416;
    *(uint128_u *)v2 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(v2)));
    this->f0x1b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 436) = 0;
    this->f0x1c4_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x3f0000003f000000;
    *(v256_u *)(((char *)((void *)this)) + 472) = v256(0, 0, 0, 0);
    this->f0x1f7_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x177;
    if (*(int8_t *)&g_14a95503e >= 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x80000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x80000000000000) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x80000000000000;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x10;
    return this;
}

struct class_146417720 *class_146417720::deleting_dtor(uint32_t a2)
{
    struct s_1434f7600_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 416)));
    sub_140003c00(((struct s_140003c80_0 *)(((char *)((void *)this)) + 400)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 304)))->dtor();
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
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

struct class_146417720 *class_146417720__vf4(void)
{
    struct s_1434f7710_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146417720 *v8;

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
            v8 = ((struct class_146417720 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146417720 *)(v8))->ctor();
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
