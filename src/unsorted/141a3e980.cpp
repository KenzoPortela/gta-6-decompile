#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3e980.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140155e40.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/141968c60.h"
#include "unsorted/1419d4ce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1466dc680 *class_1466dc680::deleting_dtor(uint32_t a2)
{
    struct s_141a3e980_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_141a3ea60(this);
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

void sub_141a3ea60(struct class_1466dc680 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint16_t v3;
    struct s_1450cb0e0_0 *v4;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1419d4d10(a1);
    }
    v1 = (struct s_1450cb0e0_0 *)a1->f0x240_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 576);
    }
    a1->f0x240_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 544)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x190_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 400);
    }
    a1->f0x190_64 = 0;
    v3 = a1->f0x18a_16;
    if (v3 != 0) {
        sub_140155e40(((void *)(a1->f0x180_64)), v3);
    }
    v4 = (struct s_1450cb0e0_0 *)a1->f0x178_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
