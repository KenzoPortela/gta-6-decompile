#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537f610.h"
#include "unsorted/1401395a0.h"
#include "unsorted/14018d860.h"
#include "unsorted/144843490.h"
#include "unsorted/1450c1870.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1453758b0.h"

struct class_146681970 *class_146681970__ctor_3(struct class_146681970 *self)
{
    uint8_t v1;
    void *v2;

    self->vt = (void *)&g_146681970;
    *(uint128_t *)((void *)self + 16) = 0;
    self->f0x30_32 = 0;
    self->f0x34_16 = self->f0x34_16 | 0x7ff;
    v1 = (self->f0x3e_8 & 0xe0) | 0xf;
    self->f0x36_8 = (self->f0x36_8 & 0xe0) | 0xf;
    self->f0x38_32 = 0;
    self->f0x3c_16 = self->f0x3c_16 | 0x7ff;
    self->f0x3e_8 = v1;
    self->f0x40_32 = 0;
    self->f0x44_16 = self->f0x44_16 | 0x7ff;
    self->f0x46_8 = (self->f0x46_8 & 0xe0) | 0xf;
    *(uint128_t *)((void *)self + 80) = 0;
    self->f0x60_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 112) = 0;
    self->f0x80_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 144) = 0;
    self->f0xa0_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 176) = 0;
    self->f0xc0_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 208) = 0;
    self->f0xe0_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 240) = 0;
    self->f0x100_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 272) = 0;
    self->f0x120_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 304) = 0;
    self->f0x140_64 = 0xbf800000;
    *(uint128_t *)((void *)self + 352) = 0;
    self->f0x176_8 = self->f0x176_8 & 0xef;
    sub_14513ccb0((void *)self + 368, 0);
    *(uint128_u *)((void *)self + 376) = 0;
    self->f0x188_64 = 0;
    self->f0x196_8 = self->f0x196_8 & 0xef;
    sub_14513ccb0((void *)self + 400, 0);
    v2 = (void *)self + 436;
    self->f0x198_32 = *(uint32_u *)&g_14ab4344c;
    self->f0x19c_32 = 0xffffffff;
    self->f0x1a0_16 = 0;
    self->f0x1a8_64 = 0x3727c5ac;
    self->f0x1b0_32 = 0x3f800000;
    sub_1450c1870(v2);
    sub_1450c1870((void *)self + 452);
    self->f0x1d4_64 = 0xfffcffff;
    self->f0x1dc_32 = 0;
    *(uint64_u *)((void *)self + 480) = 0x100000000;
    *(uint64_u *)((void *)self + 488) = 0;
    self->f0x1f0_32 = 0;
    self->f0x1f4_64 = 0xffffffffffffffff;
    self->f0x1fc_8 = 255;
    self->f0x1fd_32 = 0;
    self->f0x201_8 = 0;
    sub_1453758b0(v2, 0.001f, 1);
    self->f0x1a8_64 = 0x3727c5ac;
    self->f0x1b0_32 = 0x3f800000;
    return self;
}
