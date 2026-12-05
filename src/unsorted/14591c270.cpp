#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591c270.h"
#include "unsorted/140001000.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14054f830.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140c12e30.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/14195b080.h"
#include "unsorted/141af35b0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571cf20.h"

struct class_146674170 *class_146674170::vf4()
{
    struct class_146674170 *v1;

    v1 = (struct class_146674170 *)sub_14130ca10();
    ((struct class_146674170 *)(v1))->ctor(((struct s_1400016d0_33 *)(this->f0x508_64)), 0);
    sub_14591c4d0(((struct class_1466736f0 *)(v1)), ((struct class_1466736f0 *)(this)));
    return v1;
}

struct class_146674170 *class_146674170::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    ((struct class_1466736f0 *)((struct class_1466736f0 *)this))->ctor();
    this->vt = ((struct class_146674170_vtbl *)((void *)&g_146674170));
    this->f0x100_64 = (uint64_t)&g_146674610;
    this->f0x108_64 = (uint64_t)&g_146674630;
    *(uint128_t *)(((char *)((void *)this)) + 1264) = 0;
    this->f0x500_8 = 0;
    this->f0x508_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 1288);
    }
    if (this->f0x148_8 != a3) {
        this->f0x148_8 = a3;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c5;
    if ((*(uint8_t *)&g_14a955048 & 0x20) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x20;
    }
    if ((*(uint8_t *)&g_14a9550c8 & 0x20) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x20;
    }
    return this;
}

struct class_1466736f0 *class_1466736f0::ctor()
{
    struct class_1466736f0 *self = this;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x100_64))->ctor();
    self->f0x108_64 = (uint64_t)&g_146674690;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x110_32 = 0;
    }
    self->f0x114_32 = 0;
    self->f0x118_64 = 0;
    self->vt = ((struct class_1466736f0_vtbl *)((void *)&g_1466736f0));
    self->f0x100_64 = (uint64_t)&g_146673b90;
    self->f0x108_64 = (uint64_t)&g_146673bb0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x148_8 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(((char *)((void *)self)) + 336)));
    sub_140438820(((char *)((void *)self)) + 800);
    class_1461f5dd0__ctor((struct class_1461f5dd0 *)((uint64_t)self + 816));
    self->f0x4a8_64 = 0;
    self->f0x4b0_32 = 0;
    self->f0x4b8_64 = 0;
    self->f0x4a0_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = 0;
    self->f0x4d0_64 = 1;
    self->f0x4d8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x4dc_32 = 0;
    self->f0x4e0_8 = 1;
    return self;
}

void sub_14591c4d0(struct class_1466736f0 *a1, struct class_1466736f0 *a2)
{
    v256_t v1, v2, v3, v4, v7;
    int32_t v5;
    uint64_t v6;
    uint16_t v8;
    uint8_t v9;

    if (a2 == NULL) {
        return;
    }
    v1 = *(v256_u *)(((char *)((void *)a2)) + 336);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 368);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 400);
    *(v256_u *)(((char *)((void *)a1)) + 432) = *(v256_u *)(((char *)((void *)a2)) + 432);
    *(v256_u *)(((char *)((void *)a1)) + 400) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 368) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v1;
    a1->f0x1d0_8 = a2->f0x1d0_8;
    a1->f0x1d4_32 = a2->f0x1d4_32;
    v4 = *(v256_u *)(((char *)((void *)a2)) + 500);
    *(v256_u *)(((char *)((void *)a1)) + 472) = *(v256_u *)(((char *)((void *)a2)) + 472);
    *(v256_u *)(((char *)((void *)a1)) + 500) = v4;
    if ((void *)a1 != a2) {
        v5 = a2->f0x224_32;
        a1->f0x224_32 = v5;
        if (v5 != 0) {
            v6 = 0;
            for (;;) {
                *(uint32_u *)(((char *)((void *)a1)) + v6 + 532) = *(uint32_u *)(((char *)((void *)a2)) + v6 + 532);
                v6 = v6 + 4;
                if ((uint64_t)((int64_t)v5 << 2) == v6) break;
            }
        }
    }
    sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 552)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 552)));
    v7 = *(v256_u *)(((char *)((void *)a2)) + 592);
    *(v256_u *)(((char *)((void *)a1)) + 568) = *(v256_u *)(((char *)((void *)a2)) + 568);
    *(v256_u *)(((char *)((void *)a1)) + 592) = v7;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 624)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 624)));
    memcpy(((char *)((void *)a1)) + 640, ((char *)((void *)a2)) + 640, 157);
    sub_14195b690(((struct s_140322280_0 *)(((char *)((void *)a1)) + 800)), ((struct s_140322280_0 *)(((char *)((void *)a2)) + 800)));
    v8 = a2->f0x130_16;
    if (a1->f0x130_16 != v8) {
        a1->f0x130_16 = v8;
    }
    v9 = a2->f0x148_8;
    if (a1->f0x148_8 != v9) {
        a1->f0x148_8 = v9;
    }
    return;
}
