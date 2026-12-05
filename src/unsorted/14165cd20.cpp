#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14165cd20.h"
#include "unsorted/140004b40.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1411a55c0.h"
#include "unsorted/1425ab760.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"

struct class_1465fa1b0 *class_1465fa1b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465fa1b0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465fa1b0_vtbl *)((void *)&g_1465fa1b0));
    if (this->f0x1b8_8 == 1) {
        sub_14165cdd0(this);
    }
    if ((this->f0xf8_8 & 0x40) == 0 && this->f0xb4_16 != 0xffff) {
        v1 = *(ptr_u *)&g_14ab73aa0;
        if (v1 != NULL && *(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
            sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
        }
    }
    sub_144de1380(((char *)((void *)this)) + 380);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_14165cdd0(struct class_1465fa1b0 *a1)
{
    int32_t v1, v3, v5;
    uint64_t v2, v4;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x1b8_8 != 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa319e8)));
    if (*(uint32_u *)&g_14aa319e0 == 128) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa319e8))); return;
    }
    v1 = (uint32_t)sub_1425ab760(a1);
    if (v1 == -1) {
        v2 = sub_144e66270(a1->f0x1ac_32);
        v3 = *(uint32_u *)&g_14aa319e0;
        v4 = (int64_t)v3 << 4;
        *(uint32_u *)&g_14aa319e0 = v3 + 1;
        *(ptr_u *)(g_14aa311e0 + v4) = a1;
        *(uint32_u *)(g_14aa311e8 + v4) = v2;
    } else {
        v5 = *(uint32_u *)&g_14aa311d8;
        *(uint32_u *)&g_14aa311d8 = v5 - 1;
        *(uint64_u *)(g_14aa30dd8 + ((int64_t)v1 << 3)) = *(uint64_u *)(g_14aa30dd0 + ((int64_t)v5 << 3));
    }
    a1->f0x1b8_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa319e8))); return;
}
