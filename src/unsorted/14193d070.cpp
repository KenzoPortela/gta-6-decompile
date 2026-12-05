#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193d070.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140a429e0.h"
#include "unsorted/140fa4120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14523d920.h"

struct class_146412c90 *class_146412c90::deleting_dtor(uint32_t a2)
{
    struct s_14193d070_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_14193d150(this);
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

void sub_14193d150(struct class_146412c90 *a1)
{
    struct s_14193d150_32 *v1;
    struct s_1405c0200_0 *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (struct s_14193d150_32 *)a1->f0x540_64;
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
        v2 = (struct s_1405c0200_0 *)sub_14523d920(v1->f0x130_16);
        if (v2 != NULL) {
            sub_1405c0200(v2, ((void *)(a1->f0x10_64)), 4);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2080)));
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 1640)))->dtor();
    v3 = (struct s_1450cb0e0_0 *)a1->f0x5a0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1440);
    }
    a1->f0x5a0_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 472)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
