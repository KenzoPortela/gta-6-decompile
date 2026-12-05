#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdda90.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140e06e90.h"
#include "unsorted/14167f190.h"
#include "unsorted/141857a20.h"
#include "unsorted/144d9a260.h"

struct class_14637e340 *class_14637e340::vf2(uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v9;
    struct s_141fdda90_32 *v3;
    uint32_t v4, v6, v7;
    bool v10;

    this->vt = ((struct class_14637e340_vtbl *)((void *)&g_14637e340));
    if (this->f0xea_16 != 0) {
        v1 = this->f0xe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xd2_16 != 0) {
        v2 = this->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_14637e340_vtbl *)((void *)&g_1463803e0));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v5 & 0xffffff) | (v7 & 0x7f000000);
        v9 = v3->f0x20_64;
        v10 = v5 == v9;
        v3->f0x20_64 = v10 ? ((v5 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
