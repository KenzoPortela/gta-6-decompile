#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308ff30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140da58e0.h"
#include "unsorted/143049940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452f06f0.h"

struct class_1463c0d40 *class_1463c0d40::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463c0d40_vtbl *)((void *)&g_1463c0d40));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 280)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 296)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 312)))->ctor();
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 408)));
    this->f0x200_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 444) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_32 = 0;
    this->f0x204_32 = 0x41200000;
    this->f0x208_16 = 0;
    this->f0x20a_8 = 0;
    this->f0x210_64 = 0;
    this->f0x218_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x176;
    if ((*(uint8_t *)&g_14a95503e & 0x40) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x40000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x40000000000000) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x40000000000000;
    }
    return this;
}

struct class_1463c0d40 *class_1463c0d40::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_143090050_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = (struct s_1450cb0e0_0 *)this->f0x210_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 528);
    }
    this->f0x210_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 408)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 312)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 296)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_1463c0d40 *class_1463c0d40::vf4()
{
    struct s_143090180_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v10, *v12;
    struct class_1463c0d40 *v8;
    uint32_t v9, v11;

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
            v8 = ((struct class_1463c0d40 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c0d40 *)(v8))->ctor();
            v9 = this->f0x1f8_32;
            v10 = ((char *)((void *)v8)) + 504;
            if (*(uint32_u *)v10 != v9) {
                *(uint32_u *)v10 = v9;
            }
            v11 = this->f0x1e0_32;
            v12 = ((char *)((void *)v8)) + 480;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
