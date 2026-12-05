#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f73cc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/141533320.h"
#include "unsorted/141533510.h"
#include "unsorted/141b7fdf0.h"
#include "unsorted/144d9a260.h"

struct class_1461d80a0 *class_1461d80a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_141f73cc0_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;

    this->vt = ((struct class_1461d80a0_vtbl *)((void *)&g_1461d80a0));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b10));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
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
        sub_140189080(v2, this);
    }
    return this;
}
