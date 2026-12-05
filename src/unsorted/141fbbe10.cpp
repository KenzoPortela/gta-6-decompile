#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbbe10.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140324ec0.h"
#include "unsorted/140670e00.h"
#include "unsorted/1416f7450.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/1452d56f0.h"

struct class_146622f10 *class_146622f10::vf0(uint32_t a2)
{
    struct s_141fbbe10_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->vt = ((struct class_146622f10_vtbl *)((void *)&g_146622f10));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 72)));
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 56)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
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
