#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d0180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140253860.h"
#include "unsorted/14053ed90.h"
#include "unsorted/14053eec0.h"
#include "unsorted/14053ef30.h"
#include "unsorted/14054f050.h"
#include "unsorted/140655950.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/1416cf400.h"
#include "unsorted/143b273a0.h"
#include "unsorted/143b42770.h"
#include "unsorted/143b49f40.h"
#include "unsorted/143b49f50.h"
#include "unsorted/143b49f80.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14546c910.h"

struct class_14651a500 *class_14651a500::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651a500_vtbl *)((void *)&g_14651a500));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = a4;
    this->f0x120_64 = 0;
    this->f0x128_32 = a2;
    this->f0x12c_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x79;
    if ((*(uint8_t *)&g_14a95501f & 2) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x200000000000000;
    }
    if ((*(uint64_u *)&g_14a955098 & 0x200000000000000) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x200000000000000;
    }
    this->f0x120_64 = ((uint64_t)(sub_14053eec0(a3)));
    return this;
}

struct class_14651a500 *class_14651a500::deleting_dtor(uint32_t a2)
{
    struct s_1438d0240_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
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

struct class_14651a500 *class_14651a500::vf4()
{
    struct s_1438d0310_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v11;
    bool v5;
    void *v7, *v10;
    struct class_14651a500 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_14651a500 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x118_32;
            v10 = (void *)this->f0x120_64;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = *(uint32_u *)v10;
            }
            ((struct class_14651a500 *)(v8))->ctor(this->f0x128_32, v11, v9);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_14651a500::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438d0540(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438d04b0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1438d0620(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_1438d06a0(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14651a500::vf28()
{
    if (sub_140655950(this->f0x128_32) == 0 || this->f0x120_64 == 0) {
        ((struct class_1466ce080 *)((struct class_1466ce080 *)this))->vf141();
    }
    return 0;
}

int8_t class_14651a500::vf83(struct s_1401774e0_36 *a2)
{
    sub_14020d670(((struct s_1401774e0_36 *)(this)), a2, 0);
    return 1;
}

void sub_1438d04b0(struct class_14651a500 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_14053ef30_0 *v4;
    uint128_t local_40;

    v1 = a1->f0x128_32;
    v2 = sub_140655950(v1);
    v3 = sub_1438d0710(v1);
    if (v2 != 0 && v3 == 0) {
        if (a1->f0x12c_8 == 0) {
            a1->f0x12c_8 = 1;
            v4 = ((struct s_14053ef30_0 *)(*(ptr_u *)&g_149e256f0));
            v5 = a1->f0x120_64;
            local_40 = 0;
            sub_14053ef30(v4, 0, ((void *)(v5)), ((void *)(v2)), 6, __unset(stack_30), __unset(stack_38), 0, 0, 0);
            return;
        }
    }
    ((struct class_1466ce080 *)((struct class_1466ce080 *)a1))->vf141(); return;
}

void sub_1438d0540(struct class_14651a500 *a1)
{
    uint32_t v1, v3, v6, v8;
    struct s_1438d0540_32 *v2;
    struct s_1438d0540_33 *v4;
    struct s_1438d0540_34 *v5;
    struct s_1438d0540_35 *v7;

    v1 = a1->f0x128_32;
    v2 = (struct s_1438d0540_32 *)sub_140655950(v1);
    if (v2 == NULL) {
        ((struct class_1466ce080 *)((struct class_1466ce080 *)a1))->vf141(); return;
    }
    if (a1->f0xd4_f32 > 10.0f) {
        ((struct class_1466ce080 *)((struct class_1466ce080 *)a1))->vf141(); return;
    }
    if (a1->f0x12c_8 != 1) {
        v3 = v1;
    } else {
        v4 = ((struct s_1401b6250_0 *)(*(ptr_u *)&g_149e256f0));
        v5 = (struct s_1438d0540_34 *)sub_143b45200(v4->f0x74_32, ((void *)(v4->f0x78_64)), v2->f0x14_32, 0);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x14_32;
        a1->f0x128_32 = v6;
        a1->f0x12c_8 = 0;
        v3 = v6;
    }
    v7 = (struct s_1438d0540_35 *)sub_1438d0710(v3);
    if (v7 != NULL) {
        v7->f0x1a0_32 = 6;
        v7->f0x90_8 = v7->f0x90_8 | 0x60;
        v8 = a1->f0x118_32;
        sub_145302dc0(((char *)((void *)v7)) + 280, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v7->f0x120_32 = v8;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1); return;
    }
    ((struct class_1466ce080 *)((struct class_1466ce080 *)a1))->vf141(); return;
}

void sub_1438d0620(struct class_14651a500 *a1)
{
    struct s_143b46380_1 *v1;

    v1 = (struct s_143b46380_1 *)sub_1438d0710(a1->f0x128_32);
    if (v1 == NULL) {
        ((struct class_1466ce080 *)((struct class_1466ce080 *)a1))->vf141(); return;
    }
    sub_143b49d00(((struct s_143b37f30_0 *)(*(uint64_u *)&g_149e256f0)), v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
    sub_143b46e00(((struct s_141cdeb00_161 *)(*(uint64_u *)&g_149e256f0)), v1);
    if ((uint8_t)sub_143b46380(((struct s_143b40240_0 *)(*(uint64_u *)&g_149e256f0)), v1) == 0) {
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2); return;
}

void sub_1438d06a0(struct class_14651a500 *a1)
{
    uint32_t v1;
    struct s_1438d06a0_32 *v2;
    struct s_1452dfc40_1 *v3;

    v1 = a1->f0x128_32;
    if (v1 == 0) {
        ((struct class_1466ce080 *)((struct class_1466ce080 *)a1))->vf141(); return;
    }
    if ((uint8_t)sub_143b49f80(v1) != 0) {
        ((struct class_1466ce080 *)((struct class_1466ce080 *)a1))->vf141(); return;
    }
    v2 = (struct s_1438d06a0_32 *)sub_143b49f40(v1);
    if (v2 != NULL) {
        v3 = (struct s_1452dfc40_1 *)sub_143b42f80(v2->f0x6c_32, ((void *)(v2->f0x70_64)), a1->f0x10_64);
        if (v3 != NULL) {
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), v3, 0); return;
        }
    }
    return;
}

uint64_t sub_1438d0710(uint32_t a1)
{
    struct s_1438d0710_32 *v1;

    v1 = ((struct s_1401b6250_0 *)(*(ptr_u *)&g_149e256f0));
    return ((uint64_t)(sub_143b45200(v1->f0x74_32, ((void *)(v1->f0x78_64)), a1, 0)));
}

void class_14651a500::dtor()
{
    this->vt = ((struct class_14651a500_vtbl *)((void *)&g_14651a500));
    sub_143b49f50(this->f0x128_32, 0);
    sub_143b40590(((struct s_1400277e0_0 *)(*(uint64_u *)&g_149e256f0)), this->f0x128_32);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}
