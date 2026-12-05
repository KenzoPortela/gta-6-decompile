#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebb8b0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/141fa85a0.h"

struct class_1462e7a50 *class_1462e7a50__vf0(struct class_1462e7a50 *self, uint32_t a2)
{
    struct s_145ebb8b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    if (a2 == 0) {
        return self;
    }
    v1 = *(ptr_u *)&g_148fe1078;
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, self);
    }
    return self;
}
