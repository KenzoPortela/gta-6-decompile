#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418dc340.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140101150.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140558120.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140fb32a0.h"
#include "unsorted/140fb3c60.h"
#include "unsorted/1413ef620.h"
#include "unsorted/1415448d0.h"
#include "unsorted/1415448e0.h"
#include "unsorted/1417ad2b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7520.h"

struct class_1464d5330 *class_1464d5330::deleting_dtor(uint32_t a2)
{
    struct s_1418dc340_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

void class_1464d5330::dtor()
{
    void *v1;

    this->vt = ((struct class_1464d5330_vtbl *)((void *)&g_1464d5330));
    sub_1418dc4b0(((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)));
    v1 = ((char *)((void *)this)) + 2480;
    sub_144d9c190(((struct s_140003c80_0 *)(v1)));
    sub_144d9c180(((struct s_140003c80_0 *)(v1)));
    ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->dtor(); return;
}

void class_1464d5d70::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 2472;
    this->vt = ((struct class_1464d5d70_vtbl *)((void *)&g_1464d5d70));
    sub_1415448e0(v1);
    sub_1415448d0(v1);
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}

void sub_1418dc4b0(struct s_1418dc4b0_0 *a1)
{
    struct s_1418dc4b0_32 *v1;
    struct s_1418dc4b0_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1418dc4b0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1418dc4b0_33 *)sub_144eb7520(((void *)(v1->f0x658_64)), 1, 1);
        if (v2 != NULL && v2->f0xab8_32 == 0xde4a4ee6) {
            sub_140e28390(v2, 0.25f, 0);
            sub_1413f1060(v2, 0, 0, 0); return;
        }
    }
    return;
}
