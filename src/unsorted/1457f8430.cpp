#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f8430.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1419bd8a0.h"
#include "unsorted/14457ff50.h"

struct class_1466384b0 *class_1466384b0::ctor(uint64_t a2)
{
    struct class_1466384b0 *self = this;
    v256_t v1;

    self->vt = ((struct class_1466384b0_vtbl *)((void *)&g_1466384b0));
    self->f0x8_64 = a2;
    self->f0x10_64 = 8192;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 36) = 0;
    self->f0x34_64 = 0x3f8000003f800000;
    self->f0x240_64 = (uint64_t)&self->f0x8_64;
    *(v256_u *)(((char *)((void *)self)) + 584) = v256(0, 0, 0, 0);
    v1 = *(v256_t *)&g_14617dda0;
    self->f0x268_64 = (uint64_t)&self->f0x8_64;
    *(uint128_u *)(((char *)((void *)self)) + 624) = 0;
    self->f0x280_64 = (uint64_t)&self->f0x8_64;
    *(uint128_u *)(((char *)((void *)self)) + 648) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 696) = 0;
    self->f0x2c8_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 664) = v1;
    sub_1457f8530(self);
    sub_1457f84f0(self, 1.0f);
    return self;
}

uint128_t sub_1457f84f0(struct s_1457f84f0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = sub_1419bd8a0(a1, 1, a2);
    a1->f0x38_32 = a2;
    return v1;
}

uint128_t sub_1457f8530(struct s_1457f8530_0 *a1)
{
    uint128_t v1;

    v1 = sub_1419bd8a0(a1, 0, 1.0f);
    a1->f0x34_32 = 0x3f800000;
    return v1;
}
