#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141947ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/140b99f40.h"
#include "unsorted/140c03320.h"
#include "unsorted/140c034e0.h"
#include "unsorted/141947c10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452e25d0.h"

struct class_14662dc70 *class_14662dc70::deleting_dtor(uint32_t a2)
{
    struct s_141947ac0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->vt = ((struct class_14662dc70_vtbl *)((void *)&g_14662dc70));
    sub_141947bb0(((struct s_140b99f80_0 *)(((char *)((void *)this)) + 104)));
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f3f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141947bb0(struct s_141947bb0_0 *a1)
{
    struct s_1452e2b10_0 *v1;

    sub_141947be0(((struct s_140030be0_0 *)(a1)));
    v1 = (struct s_1452e2b10_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x0_16);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_141947be0(struct s_141947be0_0 *a1)
{
    sub_141947c10(a1);
    sub_1450bc1b0(a1, 0);
    a1->f0x20_64 = 0;
    return;
}
