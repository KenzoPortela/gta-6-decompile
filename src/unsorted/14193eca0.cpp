#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193eca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a0a40.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/14050cb50.h"
#include "unsorted/14081c020.h"
#include "unsorted/140f23030.h"
#include "unsorted/1413f98a0.h"
#include "unsorted/14176b9a0.h"
#include "unsorted/1418f4860.h"
#include "unsorted/142d02f40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_146519440 *class_146519440::deleting_dtor(uint32_t a2)
{
    struct s_14193eca0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_14193ed80(this);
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

void sub_14193ed80(struct class_146519440 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1418f4880(a1);
    }
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)a1)) + 712)), 0);
    sub_14193ee40(((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x210_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 528);
    }
    a1->f0x210_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x1c0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 448);
    }
    a1->f0x1c0_64 = 0;
    a1->f0x178_64 = (uint64_t)&g_14651be60;
    if (a1->f0x19a_16 != 0) {
        v3 = a1->f0x190_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_14193ee40(struct s_14193ee40_0 *a1)
{
    void *v1;
    struct s_14176b9a0_0 *v2;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_142d03960(v1);
        sub_144d9c130(((uint64_t)(v1)));
        a1->f0x60_64 = 0;
    }
    v2 = (struct s_14176b9a0_0 *)a1->f0x48_64;
    if (v2 != NULL) {
        sub_14176b9a0(v2, a1); return;
    }
    return;
}
