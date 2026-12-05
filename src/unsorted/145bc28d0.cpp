#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc28d0.h"
#include "unsorted/140004380.h"
#include "unsorted/14011f640.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14047c7b0.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140745530.h"
#include "unsorted/140cba630.h"
#include "unsorted/141dc6ba0.h"
#include "unsorted/141dc6bd0.h"
#include "unsorted/141dc6c00.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/144560fc0.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/14503d800.h"

void sub_145bc28d0(uint64_t a1, struct s_145bc28d0_1 *a2, uint32_t a3)
{
    void *v1, *v6, *v11;
    struct class_14658db60 *v2, *v5;
    uint64_t v3, v4, v14, v15, v16, v17;
    uint32_t v7, v8;
    struct s_145bc28d0_32 *v9, *v10, *v12, *v13;
    uint8_t local_200[8];
    uint8_t local_1f8[12];
    uint8_t local_1e8[12];
    uint8_t local_1d8[104];
    uint8_t local_161[89];
    uint8_t local_108[104];
    uint8_t local_91[89];

    sub_141dc6ba0(((struct s_1401457e0_40 *)(local_108)));
    *(ptr_u *)&local_91[65] = (void *)sub_1427f6c80;
    *(ptr_u *)&local_91[73] = (void *)sub_140004380;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    sub_141dc6bd0(((struct s_1401457e0_40 *)(local_1d8)));
    v1 = *(ptr_u *)&g_14abcc310;
    *(ptr_u *)&local_161[65] = (void *)sub_1427f6c90;
    *(ptr_u *)&local_161[73] = (void *)sub_140004380;
    *(ptr_u *)&local_161[81] = (void *)sub_140004380;
    v2 = (struct class_14658db60 *)VCALL(v1, 10)(v1, 624, 0);
    v3 = a2->f0x10_64;
    v4 = a2->f0x30_64;
    *(ptr_u *)local_1e8 = local_1d8;
    *(ptr_u *)local_1f8 = local_108;
    *(uint32_u *)&local_1e8[8] = 2;
    *(uint32_u *)&local_1f8[8] = 2;
    ((struct class_14658db60 *)(v2))->ctor(((struct s_140004ce0_1 *)(local_1f8)), ((struct s_140004ce0_1 *)(local_1e8)), v3, v4);
    v5 = (struct class_14658db60 *)a2->f0x18_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    a2->f0x18_64 = (uint64_t)v2;
    if (a3 != 1) {
        if (a3 == 0) {
            v6 = *(ptr_u *)&g_14abcc310;
            v7 = *(uint32_u *)&g_1492d7924;
            v8 = *(uint32_u *)&g_1492d7928;
            v9 = (struct s_145bc28d0_32 *)VCALL(v6, 10)(v6, 56, 0);
            *(uint32_u *)local_200 = v7;
            *(uint32_u *)&local_200[4] = v8;
            ((struct class_14656a550 *)((struct class_14656a550 *)v9))->ctor(local_200);
            v10 = (struct s_145bc28d0_32 *)a2->f0x20_64;
            if (v10 != NULL) {
                sub_14503e5c0(v10);
            }
            a2->f0x20_64 = (uint64_t)v9;
        }
    } else {
        v11 = *(ptr_u *)&g_14abcc310;
        v12 = (struct s_145bc28d0_32 *)VCALL(v11, 10)(v11, 176, 0);
        ((struct class_146630d80 *)((struct class_146630d80 *)v12))->ctor(0);
        VCALL(v12, 8)(v12, 0xffffffff, 0x400000);
        sub_14503e5b0(v12);
        v13 = (struct s_145bc28d0_32 *)a2->f0x20_64;
        if (v13 != NULL) {
            sub_14503e5c0(v13);
        }
        a2->f0x20_64 = (uint64_t)v12;
        sub_145bc2b70(v2, 1024, 1024);
        sub_14503e5c0(v12);
    }
    v14 = *(uint64_u *)&local_161[81];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v15 = *(uint64_u *)&local_1d8[96];
    if (v15 != 0) {
        ((fn_t)v15)(local_1d8);
    }
    v16 = *(uint64_u *)&local_91[81];
    if (v16 != 0) {
        ((fn_t)v16)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    v17 = *(uint64_u *)&local_108[96];
    if (v17 != 0) {
        ((fn_t)v17)(local_108);
    }
    return;
}

struct class_14656a550 *class_14656a550::ctor(void *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_14656a550_vtbl *)((void *)&g_14656a550));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x10_64 = *(uint64_u *)a2;
    return this;
}

void class_146630d80::vf8(uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = this->f0x18_64;
    this->f0x18_64 = a2;
    this->f0x20_64 = a3;
    if (v1 > a2) {
        sub_140745f30(this, 6);
        sub_140745f30(this, 4); return;
    }
    return;
}

void sub_145bc2b70(struct class_14658db60 *a1, uint16_t a2, uint16_t a3)
{
    struct s_140cc26b0_3 *v1;
    uint64_t local_50;
    uint8_t local_46[14];
    uint64_t local_38;

    local_38 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 20, a2, a3, 1, 0, 255, 1, 1);
    v1 = (struct s_140cc26b0_3 *)a1->f0x268_64;
    local_50 = 0;
    a1->f0x268_64 = ((uint64_t)(sub_140cc2520(0x140013, &local_50, v1, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 1, 0, 72, 0, 0)));
    return;
}

struct class_146630d80 *class_146630d80::ctor(uint32_t a2)
{
    struct class_146630d80 *self = this;
    self->f0x8_32 = 1;
    self->vt = ((struct class_146630d80_vtbl *)((void *)&g_146630d80));
    self->f0x10_64 = 0;
    self->f0x18_64 = 0x3000000;
    *(uint128_u *)(((char *)((void *)self)) + 32) = 0;
    self->f0x2d_64 = 0;
    self->f0x38_32 = a2;
    self->f0x40_64 = (uint64_t)&self->f0x40_64;
    self->f0x48_64 = (uint64_t)&self->f0x40_64;
    self->f0x50_64 = (uint64_t)&self->f0x50_64;
    self->f0x58_64 = (uint64_t)&self->f0x50_64;
    self->f0x60_64 = (uint64_t)&self->f0x60_64;
    self->f0x68_64 = (uint64_t)&self->f0x60_64;
    self->f0x70_64 = (uint64_t)&self->f0x70_64;
    self->f0x78_64 = (uint64_t)&self->f0x70_64;
    self->f0x80_64 = (uint64_t)&self->f0x80_64;
    self->f0x88_64 = (uint64_t)&self->f0x80_64;
    self->f0x90_64 = (uint64_t)&self->f0x90_64;
    self->f0x98_64 = (uint64_t)&self->f0x90_64;
    self->f0xa0_64 = (uint64_t)&self->f0xa0_64;
    self->f0xa8_64 = (uint64_t)&self->f0xa0_64;
    return self;
}
