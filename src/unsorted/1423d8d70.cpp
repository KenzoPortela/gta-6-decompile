#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d8d70.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/140cba630.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/1422210c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4f90.h"

struct class_1461cf360 *class_1461cf360::deleting_dtor(uint32_t a2)
{
    struct class_1461cf360 *self = this;
    uint64_t v1, v2, v3, v4;

    v1 = self->f0x158_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)self + 263) & 0xfffffffffffffff0);
    }
    self->f0xe4_32 = 0;
    v2 = self->f0xe8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0xe0_32 = 0;
    self->f0xe8_64 = 0;
    self->f0xd4_32 = 0;
    v3 = self->f0xd8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0xd0_32 = 0;
    self->f0xd8_64 = 0;
    self->f0x60_64 = (uint64_t)&g_14618dfd0;
    v4 = self->f0xa0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)&self->f0xa0_64 = 0;
    self->f0x60_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)self)) + 96)));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 56)));
    self->vt = ((struct class_1461cf360_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
