#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f8380.h"
#include "unsorted/1419bd460.h"
#include "unsorted/14457ff50.h"

struct class_1466313e0 *class_1466313e0::ctor(uint64_t a2)
{
    struct class_1466313e0 *self = this;
    self->vt = ((struct class_1466313e0_vtbl *)((void *)&g_1466313e0));
    self->f0x8_32 = 1024;
    self->f0x10_64 = a2;
    self->f0x18_64 = 8192;
    *(uint128_u *)(((char *)((void *)self)) + 32) = 0;
    self->f0x30_64 = 0;
    self->f0x38_64 = (uint64_t)&self->f0x10_64;
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    self->f0x60_64 = (uint64_t)&self->f0x10_64;
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    self->f0x88_64 = (uint64_t)&self->f0x10_64;
    *(uint128_u *)(((char *)((void *)self)) + 144) = 0;
    self->f0xa0_64 = (uint64_t)&self->f0x10_64;
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    self->f0xc8_64 = (uint64_t)&self->f0x10_64;
    *(uint128_u *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe0_64 = (uint64_t)&self->f0x10_64;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_64 = 0;
    self->f0x100_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 272) = 0;
    return self;
}
