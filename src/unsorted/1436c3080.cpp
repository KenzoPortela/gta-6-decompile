#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c3080.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400beae0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1417ad2b0.h"
#include "unsorted/141a289f0.h"
#include "unsorted/143095610.h"
#include "unsorted/143095650.h"
#include "unsorted/143693f10.h"
#include "unsorted/144e510e0.h"
#include "unsorted/145072400.h"

struct class_14649dee0 *class_14649dee0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x4c0f8a00, a2, a3);
    this->vt = ((struct class_14649dee0_vtbl *)((void *)&g_14649dee0));
    *(uint128_t *)(((char *)((void *)this)) + 2432) = 0;
    this->f0x990_64 = 0;
    this->f0x998_64 = 0x20ffffffff;
    this->f0x9a0_32 = 0;
    this->f0x9a4_8 = 0;
    this->f0x9a8_64 = 0;
    this->f0x9b0_32 = 0;
    ((struct class_1464ebaa8 *)((struct class_1464ebaa8 *)((uint64_t)this + 2488)))->ctor();
    this->f0x9c8_16 = 0;
    this->f0x9ca_8 = 0;
    return this;
}

struct class_14649dee0 *class_14649dee0::deleting_dtor(uint32_t a2)
{
    struct s_1436c3110_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_14649dee0_vtbl *)((void *)&g_14649dee0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2432)));
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
