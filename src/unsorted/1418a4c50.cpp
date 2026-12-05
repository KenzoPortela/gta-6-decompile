#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a4c50.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/14030bd00.h"
#include "unsorted/140d744c0.h"
#include "unsorted/141254a30.h"
#include "unsorted/141868630.h"
#include "unsorted/14507f7a0.h"

struct class_1466a5ca0 *class_1466a5ca0::vf3(uint32_t a2)
{
    struct s_1418a4c50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

void class_1466a5ca0::ctor_2()
{
    struct s_140d74840_0 *v1;
    struct s_1418a4d30_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    this->vt = ((struct class_1466a5ca0_vtbl *)((void *)&g_1466a5ca0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bcf70(((char *)((void *)this)) + 24, this, *(uint32_u *)&g_149feefb8, 0);
    v1 = (struct s_140d74840_0 *)this->f0x30_64;
    if (v1 == NULL) {
        sub_14507f7a0(((struct s_1403ddef0_0 *)(((char *)((void *)this)) + 56)));
        ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
    }
    sub_140d74840(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    this->f0x30_64 = 0;
    sub_14507f7a0(((struct s_1403ddef0_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
