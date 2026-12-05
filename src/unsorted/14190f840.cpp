#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190f840.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1418ac6d0.h"
#include "unsorted/144d9a260.h"

struct class_14659d650 *class_14659d650::vf0(uint32_t a2)
{
    struct s_14190f840_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebf0));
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

void class_14659d650::ctor()
{
    uint64_t v1, v2, v3, v8, v9, v10;
    struct s_14190f920_32 *v4;
    uint32_t v5, v6, v7;
    bool v11;

    this->vt = ((struct class_14659d650_vtbl *)((void *)&g_14659d650));
    if (this->f0x10_16 == 0) {
        if (this->f0x12_16 != 0) {
            v1 = this->f0x8_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(this->f0x8_64 + (v2 << 3));
        if (v3 == 0) goto continue_b6;
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebe8));
        v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
        v7 = (v6 & 0x7f000000) != 0 ? v6 : (v5 & 0xffffff) | 0x1000000;
        v8 = v4->f0x20_64;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v7 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0xffffff) | (v7 & 0x7f000000);
            v10 = v4->f0x20_64;
            v11 = v8 == v10;
            v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, ((void *)(v3)));
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < this->f0x10_16);
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
