#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ff0870.h"
#include "unsorted/140007210.h"
#include "unsorted/14004bc60.h"
#include "unsorted/14004bc80.h"
#include "unsorted/140137840.h"
#include "unsorted/1401378a0.h"
#include "unsorted/1403412a0.h"
#include "unsorted/14074c9c0.h"
#include "unsorted/1419f6fa0.h"
#include "unsorted/141d86b50.h"
#include "unsorted/144da9e20.h"
#include "unsorted/144da9e30.h"
#include "unsorted/144e69940.h"
#include "unsorted/144e69970.h"
#include "unsorted/144eed230.h"
#include "unsorted/144ff0ab0.h"

struct class_14659e940 *class_14659e940::ctor(struct class_14659e730 *a2, struct class_14659e700 *a3, void *a4)
{
    this->vt = ((struct class_14659e940_vtbl *)((void *)&g_14659e940));
    ((struct class_14659e8d0 *)((struct class_14659e8d0 *)((uint64_t)this + 8)))->ctor(a2, a3, a4);
    this->vf1();
    return this;
}

struct class_14659e8d0 *class_14659e8d0::ctor(struct class_14659e730 *a2, struct class_14659e700 *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_14659e8d0_vtbl *)((void *)&g_14659e8d0));
    sub_144ff0960(((struct s_144ff0960_0 *)(v1)), a2, a3);
    sub_144ff08e0(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), ((uint64_t)(a4)), ((struct s_14074c9e0_33 *)(v1)));
    return this;
}

struct s_144ff08e0_0 *sub_144ff08e0(struct s_144ff08e0_0 *a1, uint64_t a2, struct s_144ff08e0_2 *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = (a3->f0x8_32 << 4) + 16;
    a1->f0x10_64 = (uint64_t)a3;
    return a1;
}

void class_14659e940::vf1()
{
    struct s_144ff0900_32 *v1;
    uint32_t v2;
    uint64_t v3;

    this->f0x48_32 = 0;
    if ((uint8_t)this->vf5() == 0) {
        v1 = (struct s_144ff0900_32 *)this->f0x30_64;
        v2 = this->f0x38_32;
        v3 = 1;
        for (;;) {
            if ((uint8_t)sub_144da9e30(v1->f0x8_64, v2, (uint32_t)(v3 - 1)) == 0) break;
            this->f0x48_32 = v3;
            if ((uint8_t)this->vf5() == 0) {
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

struct s_144ff0960_0 *sub_144ff0960(struct s_144ff0960_0 *a1, struct s_144ff0ab0_1 *a2, struct class_14659e700 *a3)
{
    struct s_144ff0960_32 *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v13;
    struct class_14659e700 *v9;

    sub_144ff0ab0(a1, a2);
    a1->f0x10_64 = (uint64_t)a3;
    v1 = (struct s_144ff0960_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 32);
    if (v2 != (uint64_t)sub_14004bc80) {
        if (v2 != (uint64_t)sub_144eed230) {
            v3 = ((fn_t)v2)(v1, sub_144eed230);
            a3 = (struct class_14659e700 *)a1->f0x10_64;
        } else {
            v3 = sub_144eed230((struct class_14659e730 *)v1);
        }
    } else {
        v3 = sub_14004bc80(v1);
    }
    v4 = (uint64_t)a3->vt->vf4;
    if (v4 != (uint64_t)class_1465a13c0__vf4) {
        if (v4 != (uint64_t)class_14659e700__vf4) {
            v5 = ((fn_t)v4)(a3);
        } else {
            v5 = class_14659e700__vf4(a3);
        }
    } else {
        v5 = class_1465a13c0__vf4((struct class_1465a13c0 *)a3);
    }
    v6 = (struct s_144ff0960_32 *)a1->f0x0_64;
    v7 = *(uint64_u *)(v6->f0x0_64 + 40);
    if (v7 != (uint64_t)sub_14004bc60) {
        if (v7 != (uint64_t)sub_144eed230) {
            v8 = ((fn_t)v7)(v6, sub_144eed230);
        } else {
            v8 = sub_144eed230((struct class_14659e730 *)v6);
        }
    } else {
        v8 = sub_14004bc60(v6);
    }
    v9 = (struct class_14659e700 *)a1->f0x10_64;
    v10 = (uint64_t)v9->vt->vf5;
    if (v10 != (uint64_t)class_1465a13c0__vf5) {
        if (v10 != (uint64_t)class_14659e700__vf5) {
            v11 = ((fn_t)v10)(v9, class_14659e700__vf5);
        } else {
            v11 = class_14659e700__vf5(v9);
        }
    } else {
        v11 = class_1465a13c0__vf5((struct class_1465a13c0 *)v9);
    }
    v12 = -v11 & (v3 + v11 - 1);
    v13 = v8 > v11 ? v8 : v11;
    a1->f0x18_64 = v12;
    a1->f0x8_64 = -v13 & (v12 + (v5 + v13) - 1);
    return a1;
}
