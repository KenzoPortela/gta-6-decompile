#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144560fc0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140196350.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1406b9a90.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14178c470.h"
#include "unsorted/14403a310.h"
#include "unsorted/144557d60.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145f198f0.h"

struct class_146630d80 *class_146630d80::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146630d80::vf2()
{
    struct s_14503e5c0_0 *v1;

    this->vt->vf4(this);
    this->f0x30_32 = 0;
    v1 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->f0x10_64 = 0;
    return;
}

void class_146630d80::vf4()
{
    sub_1445613d0(this, 2);
    sub_1445613d0(this, 3);
    sub_1445613d0(this, 4);
    sub_1445613d0(this, 5);
    sub_1445613d0(this, 6); return;
}

uint64_t class_146630d80::vf6(struct s_140196350_32 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;
    struct class_14658db60 *v6;
    void *v7;
    struct s_144561080_35 *v8;
    struct s_144561080_33 *v9;
    struct s_144561080_34 *v10, *v11;
    uint128_t local_60;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;

    if (this->f0x10_64 == 0) {
        return 0;
    }
    local_40 = 0;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    *(uint32_u *)local_48 = v1;
    *(uint32_u *)&local_48[4] = v2;
    if (a3 != 0) {
        v3 = a3;
    } else {
        v3 = this->f0x30_32;
    }
    v4 = ((uint32_t)sub_14455ade0(v3) * (v1 * v2)) >> 3;
    v5 = (uint32_t)sub_14178c6f0(this, &local_40, ((struct s_140005030_32 *)(local_48)), 3, v3, v4);
    if (v5 == 1) {
        v6 = (struct class_14658db60 *)this->f0x10_64;
        v7 = (void *)(uint64_t)v6->vt;
        local_60 = 0;
        local_50 = 0;
        v8 = (struct s_144561080_35 *)((struct class_14658db60_vtbl *)v7)->vf2__purecall(v6, v3, 1, local_48, 1024);
        if (v8 != NULL) {
            local_38 = v8->f0x38_64;
            v9 = (struct s_144561080_33 *)sub_140707630(this, ((struct s_140196350_32 *)(&local_38)), 3, v3, ((uint64_t)(v8)));
            if (v9 != NULL) {
                *(uint32_u *)(((char *)((void *)v9)) + 88) = 1;
                *(uint64_u *)(((char *)((void *)v9)) + 72) = this->f0x58_64;
                *(ptr_u *)(((char *)((void *)v9)) + 64) = ((char *)((void *)this)) + 80;
                *(ptr_u *)this->f0x58_64 = ((char *)((void *)v9)) + 64;
                this->f0x58_64 = (uint64_t)v9 + 64;
                v9->f0x30_64 = 0;
                v9->f0x38_64 = a2->f0x0_64;
                *(uint64_u *)(((char *)((void *)v9)) + 96) = v4;
                this->f0x28_64 = this->f0x28_64 + v4;
            }
            sub_14503e5c0(((struct class_146568df0 *)(v8)));
            return (uint64_t)v9;
        }
    } else if (v5 == 0) {
        v9 = ((struct s_144561080_33 *)(*(ptr_u *)(local_40 + 16)));
        v10 = (struct s_144561080_34 *)v9->f0x20_64;
        VCALL(v10, 1)(v10);
        VCALL(v9, 5)(v9, 1);
        v9->f0x30_64 = 0;
        v9->f0x38_64 = a2->f0x0_64;
        VCALL(v9, 1)(v9);
        v11 = (struct s_144561080_34 *)v9->f0x20_64;
        if (v11 == NULL) {
            return (uint64_t)v9;
        }
        v11->f0x10_64 = 0;
        return (uint64_t)v9;
    }
    return 0;
}

void sub_144561220(struct class_146630d80 *a1, struct s_144561220_1 *a2)
{
    uint128_t xmm0;
    void *v1;
    struct s_144561220_33 *v2;
    uint32_t v3;

    v1 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v1;
    *(uint64_u *)v1 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(xmm0, xmm0);
    a2->f0x18_32 = 0;
    a1->f0x28_64 = a1->f0x28_64 - a2->f0x20_64;
    a2->f0x20_64 = 0;
    v2 = (struct s_144561220_33 *)a2->f0x10_64;
    v3 = v2->f0x14_32;
    if (v3 == 5) {
        sub_1406b9a90(v2); return;
    }
    if (v3 == 3) {
        sub_144561270(((struct s_144561270_0 *)(v2))); return;
    }
    return;
}

void sub_144561270(struct s_144561270_0 *a1)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    v1 = (struct s_14503e5c0_0 *)a1->f0x68_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    a1->f0x68_64 = 0;
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x20_64 = 0;
    }
    a1->f0x70_32 = 3;
    if (a1->f0x8_32 == 0) {
        VCALL(a1, 0)(a1, 1); return;
    }
    return;
}

struct class_146632ea0 *class_146632ea0::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146632e80 *)((struct class_146632e80 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146632e50::vf5(uint32_t a2)
{
    struct class_146632e50 *self = this;
    uint128_t xmm0;
    uint32_t v1;
    void *v2, *v4;
    struct s_144561310_33 *v3, *v5;

    if (self->f0x14_32 != 3) {
        return;
    }
    if (a2 == 0 || a2 == 2) {
        if ((int32_t)self->f0x58_32 > 1) {
            v1 = 1;
        } else {
            v2 = (void *)self->f0x48_64;
            v3 = (struct s_144561310_33 *)self->f0x18_64;
            *(ptr_u *)(self->f0x40_64 + 8) = v2;
            *(uint64_u *)v2 = self->f0x40_64;
            *(uint128_u *)&self->f0x40_64 = v_eq32x4(xmm0, xmm0);
            self->f0x58_32 = 2;
            self->f0x48_64 = v3->f0x68_64;
            self->f0x40_64 = (uint64_t)v3 + 96;
            *(ptr_u *)v3->f0x68_64 = ((char *)((void *)self)) + 64;
            v3->f0x68_64 = (uint64_t)&self->f0x40_64;
            v1 = 1;
        }
    } else {
        if (a2 != 1) {
            return;
        }
        v4 = (void *)self->f0x48_64;
        v5 = (struct s_144561310_33 *)self->f0x18_64;
        *(ptr_u *)(self->f0x40_64 + 8) = v4;
        *(uint64_u *)v4 = self->f0x40_64;
        *(uint128_u *)&self->f0x40_64 = v_eq32x4(xmm0, xmm0);
        self->f0x58_32 = 1;
        self->f0x48_64 = v5->f0x58_64;
        self->f0x40_64 = (uint64_t)v5 + 80;
        *(ptr_u *)v5->f0x58_64 = ((char *)((void *)self)) + 64;
        v5->f0x58_64 = (uint64_t)&self->f0x40_64;
        v1 = 0;
    }
    self->f0x70_32 = v1;
    return;
}

void sub_1445613d0(struct class_146630d80 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    struct s_144561220_1 *v4;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
    v2 = ((char *)(v1)) + 64;
    v3 = ((char *)(v1)) + 72;
    v4 = ((struct s_144561220_1 *)(*(ptr_u *)v3));
    while (v4 != v2) {
        sub_144561220(a1, v4);
        v4 = ((struct s_144561220_1 *)(*(ptr_u *)v3));
    }
    return;
}

void class_146630d80::dtor()
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_146630d80_vtbl *)((void *)&g_146630d80));
    this->vf2();
    v1 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
