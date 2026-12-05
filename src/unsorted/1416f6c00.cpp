#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f6c00.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140070400.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/144d9a260.h"

struct class_1463c7f80 *class_1463c7f80::deleting_dtor(uint32_t a2)
{
    struct s_1416f6c00_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_1416f6ce0(this);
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

void sub_1416f6ce0(struct class_1463c7f80 *a1)
{
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 656)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 560)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
