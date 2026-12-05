#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14173fa00.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140c3b8a0.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/141254790.h"
#include "unsorted/14173fb60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ea5460.h"

struct class_146663950 *class_146663950::deleting_dtor(uint32_t a2)
{
    struct s_14173fa00_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_14666b780 *)((struct class_14666b780 *)this))->dtor();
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

void class_14666b780::dtor()
{
    struct s_14173fb60_0 *v1;

    v1 = (struct s_14173fb60_0 *)this->f0x6d8_64;
    if (v1 != NULL) {
        sub_14173fb60(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1936)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1800)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1760)));
    sub_144ea5460(((struct s_1403c9470_0 *)(((char *)((void *)this)) + 1272)));
    this->vt = ((struct class_14666b780_vtbl *)((void *)&g_14666b780));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}
