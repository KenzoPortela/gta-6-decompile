#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a5730.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140addfd0.h"
#include "unsorted/14156df60.h"
#include "unsorted/1417ad2b0.h"
#include "unsorted/143698a40.h"

struct class_1464cd830 *class_1464cd830::deleting_dtor(uint32_t a2)
{
    struct s_1436a5730_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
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

void class_1464cd830__vf63(void)
{
    sub_14156df90(((void *)(*(uint64_u *)&g_14a9b3e18)), 11, 0xf1ff0c5c); return;
}

void class_1464cd830::dtor()
{
    this->vt = ((struct class_1464cd830_vtbl *)((void *)&g_1464cd830));
    sub_140addfd0(((void *)(*(uint64_u *)&g_14a9b3e18)), 11, 0xf1ff0c5c);
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
