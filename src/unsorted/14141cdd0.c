#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14141cdd0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403205a0.h"
#include "unsorted/144d9a260.h"

struct class_1465d1b90 *sub_14141cdd0(struct class_1465d1b90 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v8;
    struct s_14141cdd0_32 *v2;
    uint32_t v3, v4, v5;
    bool v9;

    a1->vt = (void *)&g_1465d1b90;
    v1 = a1->f0x10_64;
    a1->f0xc_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    if (a2 == 0) {
        return a1;
    }
    v2 = *(ptr_u *)&g_149a9e888;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a1);
    }
    return a1;
}
