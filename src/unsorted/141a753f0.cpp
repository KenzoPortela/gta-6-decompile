#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a753f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

struct class_1466ca4b0 *class_1466ca4b0::deleting_dtor(uint32_t a2)
{
    struct s_141a753f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_141a754d0(this);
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

void sub_141a754d0(struct class_1466ca4b0 *a1)
{
    struct s_141a754d0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    a1->f0x108_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x120_64 != 0) {
        v1 = (struct s_141a754d0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 264)));
        if (v1 != NULL) {
            v2 = a1->f0x118_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x110_64 + (v3 << 2)), a1->f0x120_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x118_16 = 0;
    a1->f0x128_64 = 0;
    a1->f0x108_64 = (uint64_t)&g_146187b70;
    if (a1->f0x11a_16 != 0) {
        v4 = a1->f0x110_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
