#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cfee0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140321c30.h"
#include "unsorted/140a87d60.h"
#include "unsorted/140a87fe0.h"
#include "unsorted/140d36240.h"
#include "unsorted/145857480.h"

struct class_14631ee50 *class_14631ee50::vf0(uint32_t a2)
{
    struct s_1419cfee0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd0b90));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14631ee50::ctor_2()
{
    uint64_t v1;

    this->vt = ((struct class_14631ee50_vtbl *)((void *)&g_14631ee50));
    v1 = this->f0xb80_64;
    if (v1 != 0) {
        sub_145857480(v1);
    }
    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->ctor(); return;
}
