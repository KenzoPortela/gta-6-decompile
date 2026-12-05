#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f712e0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140af2100.h"
#include "unsorted/141558bd0.h"
#include "unsorted/141558d00.h"
#include "unsorted/1418e4bc0.h"

struct class_1461d2930 *class_1461d2930::vf0(uint32_t a2)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2, v5, v8, v9;
    struct s_141f712e0_32 *v3;
    bool v10;

    this->vt = ((struct class_1461d2930_vtbl *)((void *)&g_1461d2930));
    this->f0x1390_64 = 16;
    v1 = this->f0x84_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v2 + 144) = 4;
            v2 = v2 + 304;
        } while ((uint64_t)v1 * 304 != v2);
    }
    this->f0x80_64 = 16;
    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f8));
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
