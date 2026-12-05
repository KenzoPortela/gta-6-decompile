#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141478c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/140253860.h"
#include "unsorted/1404b7280.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14551cc70.h"

struct class_146415e10 *class_146415e10::deleting_dtor_2(uint32_t a2)
{
    struct s_141478c60_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_141478d40(((struct class_146415300 *)(this)));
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

void sub_141478d40(struct class_146415300 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x3f0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1->f0x3f0_64 = 0;
    }
    v2 = a1->f0x408_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a1->f0x408_64 = 0;
    }
    ((struct class_146415300 *)(a1))->ctor_2(); return;
}

void class_146415300::ctor_2()
{
    uint64_t v1, v4, v7, v8, v10, v12;
    struct s_141478db0_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;
    struct s_141478db0_34 *v11;
    struct s_141478db0_35 *v13;
    struct s_141478db0_33 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;

    this->vt = ((struct class_146415300_vtbl *)((void *)&g_146415300));
    if (this->f0x2d8_32 != 0) {
        sub_140255b70();
    }
    v1 = this->f0x2c0_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x20_64;
        v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v6 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
            v8 = v2->f0x20_64;
            v9 = v4 == v8;
            v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v4 != v8) {
                v4 = v9 ? v4 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    }
    v10 = this->f0x2d0_64;
    if (v10 != 0) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
        sub_14551cc70(v11, ((void *)(v10)));
        if (v11->f0x18_64 != 0) {
            sub_140189080(v11, ((void *)(v10)));
        }
    }
    v12 = this->f0x2c8_64;
    if (v12 != 0) {
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
        sub_14551cc70(v13, ((void *)(v12)));
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, ((void *)(v12)));
        }
    }
    v14 = (struct s_141478db0_33 *)this->f0x2b8_64;
    if (v14 != NULL) {
        v15 = (struct s_1450cb0e0_0 *)v14->f0x20_64;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, ((char *)((void *)v14)) + 32);
        }
        sub_144d9c130(((uint64_t)(v14)));
    }
    v16 = (struct s_1450cb0e0_0 *)this->f0x2f8_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 760);
    }
    this->f0x2f8_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)this->f0x2f0_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 752);
    }
    this->f0x2f0_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor(); return;
}
