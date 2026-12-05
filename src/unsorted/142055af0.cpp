#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142055af0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1412aa510.h"
#include "unsorted/144d9a260.h"

struct class_146504c00 *class_146504c00::vf0(uint32_t a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_142055af0_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;

    this->vt = ((struct class_146504c00_vtbl *)((void *)&g_146504c00));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f78));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7fe0000) | v3) + 0x20000;
    v6 = (v5 & 0x7fe0000) != 0 ? v5 : (v3 & 0x1ffff) | 0x20000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0x1ffff) | (v6 & 0x7fe0000);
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
