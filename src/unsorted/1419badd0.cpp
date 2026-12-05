#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419badd0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/144d9a260.h"

struct class_1466b6db0 *class_1466b6db0::deleting_dtor(uint32_t a2)
{
    struct s_1419badd0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1419baeb0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

void sub_1419baeb0(struct class_1466b6db0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x338_64;
    a1->f0x334_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x330_32 = 0;
    a1->f0x338_64 = 0;
    a1->f0x324_32 = 0;
    v2 = a1->f0x328_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x320_32 = 0;
    a1->f0x328_64 = 0;
    v3 = a1->f0x2b8_64;
    a1->f0x2b4_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x2b0_32 = 0;
    a1->f0x2b8_64 = 0;
    a1->f0x2a4_32 = 0;
    v4 = a1->f0x2a8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x2a0_32 = 0;
    a1->f0x2a8_64 = 0;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
