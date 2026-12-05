#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2c320.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/14044cb70.h"
#include "unsorted/144d9a260.h"

struct class_1466712d0 *class_1466712d0::deleting_dtor(uint32_t a2)
{
    struct s_141b2c320_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_141b2c400(this);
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

void sub_141b2c400(struct class_1466712d0 *a1)
{
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 256)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
