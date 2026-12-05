#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142642d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140234420.h"
#include "unsorted/14031f560.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/140573640.h"
#include "unsorted/140b55ef0.h"
#include "unsorted/141792190.h"
#include "unsorted/141d0cf50.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/142357400.h"
#include "unsorted/1423585b0.h"
#include "unsorted/1423c1a70.h"
#include "unsorted/142629550.h"
#include "unsorted/14263ceb0.h"
#include "unsorted/1428ad490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1453d54b0.h"
#include "unsorted/1456aa750.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/1458a6500.h"

struct class_146204e70 *class_146204e70::deleting_dtor(uint32_t a2)
{
    ((struct class_146204200 *)((struct class_146204200 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_146204e70__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9603f988;
    return a2;
}

int32_t class_146204e70__vf3(void)
{
    uint32_t v1;

    v1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1428bb7a0());
    return v1;
}

int32_t class_146204e70::vf4()
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = (rbx & 0xffffffffffffff00) | 2;
    v2 = (uint32_t)sub_1428bb800();
    if (v2 == 0 || v2 == 2) {
        return v1;
    }
    if (v2 != 1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if (this->f0x58_64 == 0) {
        if (*(uint8_t *)&g_1478ccafd == 0) {
            v1 = (rbx & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)&g_1478ccafe & 1) == 0) {
                return v1;
            }
        }
    }
    sub_1456aa750(this);
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t class_146204e70__vf5(void)
{
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 4, 433, 0x7268ca9d);
    return 2;
}

void *class_146204e70__vf8(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x64e85e37;
    return a2;
}

void class_146204200::dtor()
{
    struct class_146204200 *self = this;
    void *v1;
    struct s_142642e40_32 *v2, *v3;
    bool v4;
    struct s_142642e40_33 *v5;
    struct s_142642e40_34 *v6;
    struct s_142642e40_35 *v7, *v8;
    struct s_142642e40_36 *v9, *v10;
    struct s_142642e40_37 *v11;

    self->vt = ((struct class_146204200_vtbl *)((void *)&g_146204200));
    if (self->f0x50_8 == 1) {
        sub_144ec8b40();
        sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 9, ((struct s_142209460_2 *)(((char *)((void *)self)) + 96)));
        self->f0x50_8 = 0;
    }
    sub_142642f80(self);
    v1 = ((char *)((void *)self)) + 96;
    *(uint128_u *)v1 = 0;
    v2 = (struct s_142642e40_32 *)self->f0x80_64;
    if (v2 == NULL) {
        self->vt = ((struct class_146204200_vtbl *)((void *)&g_146204200));
        return;
    }
    v3 = (struct s_142642e40_32 *)self->f0x80_64;
    v4 = v2 == v3;
    self->f0x80_64 = v4 ? 0 : (uint64_t)v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        self->vt = ((struct class_146204200_vtbl *)((void *)&g_146204200));
        return;
    }
    v5 = (struct s_142642e40_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_142642e40_33 *)(v5->f0x0_64))) {
        v6 = (struct s_142642e40_34 *)v5->f0x8_64;
        if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_142642e40_35 *)v2->f0x0_64;
    if (v7 == v1) {
        v2->f0x0_64 = v7->f0x10_64;
        self->f0x70_64 = 0;
        v8 = (struct s_142642e40_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_142642e40_36 *)v2->f0x8_64;
        if (v9 == v1) {
            v2->f0x8_64 = v9->f0x18_64;
            self->f0x78_64 = 0;
            v10 = (struct s_142642e40_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_142642e40_37 *)self->f0x70_64;
            *(ptr_u *)(self->f0x78_64 + 16) = v11;
            v11->f0x18_64 = self->f0x78_64;
            *(uint128_u *)&self->f0x70_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    self->vt = ((struct class_146204200_vtbl *)((void *)&g_146204200));
    return;
}

void sub_142642f80(struct s_142642f80_0 *a1)
{
    struct s_142358900_0 *v1;

    if (a1->f0x58_64 != 0) {
        sub_144ec8b40();
        v1 = (struct s_142358900_0 *)sub_1453d54b0();
        sub_142359a70(v1, a1->f0x58_64);
        a1->f0x58_64 = 0;
    }
    return;
}

void *sub_142642fc0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5990cf75;
    return a2;
}

int8_t sub_142642fd0(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14041e8c0(((struct s_14041e8c0_0 *)(&g_147bd2140)), *(uint32_u *)&g_1476d19a4);
    if ((uint8_t)v1 != 0) {
        v2 = 2;
    } else if (*(uint32_u *)&g_1498f828c == 12) {
        sub_1456aa750(a1);
        v2 = 1;
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_142643010(void)
{
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468bed10)), 4, 198, 0x3d8c3559);
    return 2;
}

void *sub_142643040(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8604fab4;
    return a2;
}

uint64_t sub_142643050(void)
{
    return (uint64_t)&g_1476d19a8;
}

void sub_142643060(void)
{
    ((struct class_1462f9aa0 *)((struct class_1462f9aa0 *)&g_1476d19a8))->vf2(); return;
}

void *sub_142643070(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2563fdef;
    return a2;
}

void *sub_142643080(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4a297001;
    return a2;
}

uint64_t sub_142643090(void)
{
    return (uint64_t)&g_147bdbfc8;
}

void sub_1426430a0(struct s_1426430a0_0 *a1, struct s_1426430a0_1 *a2)
{
    struct s_1426430a0_32 *v1;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1423c1ab0(local_20);
    if ((uint8_t)VCALL(a2, 0)(a2, local_20)   == 0) {
        return;
    }
    v1 = (struct s_1426430a0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_142357400(local_1c);
    if ((uint8_t)VCALL(v1, 0)(v1, local_1c)   != 0) {
        if (v1->f0x8_64 == a1->f0x58_64 && v1->f0x10_32 == 0xbecd815a) {
            sub_142642f80(a1);
            sub_144ec8b40();
            sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 9, ((struct s_142209460_2 *)(((char *)((void *)a1)) + 96)));
            a1->f0x50_8 = 0;
        }
    }
    return;
}
