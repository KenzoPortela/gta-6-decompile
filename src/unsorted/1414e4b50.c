#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414e4b50.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140055d70.h"
#include "unsorted/140260530.h"
#include "unsorted/141045b40.h"
#include "unsorted/1414e4e20.h"
#include "unsorted/14502b7d0.h"

struct class_1461d8dd0 *class_1461d8dd0__ctor(struct class_1461d8dd0 *self)
{
    uint8_t v1;
    uint32_t v2;

    self->vt = (void *)&g_1461d8dd0;
    sub_1414e4e20((void *)self + 8);
    sub_1414e4e20((void *)self + 224);
    self->f0x1b8_32 = 0xffffffff;
    *(uint128_u *)((void *)self + 448) = 0;
    sub_14502d170((void *)self + 464);
    sub_14502d170((void *)self + 488);
    sub_14502d540((void *)self + 512);
    sub_14502d540((void *)self + 532);
    sub_14502ca00((void *)self + 552);
    sub_14502dce0((void *)self + 576);
    sub_14502dce0((void *)self + 596);
    sub_14502e4a0((void *)self + 616);
    sub_14502e0c0((void *)self + 636);
    *(v256_u *)((void *)self + 752) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 656) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 688) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 720) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 772) = v256(0, 0, 0, 0);
    self->f0x328_64 = 127;
    self->f0x330_64 = 127;
    self->f0x338_32 = 0;
    self->f0x33c_16 = self->f0x33c_16 | 0x7ff;
    v1 = (self->f0x346_8 & 0xe0) | 0xf;
    self->f0x33e_8 = (self->f0x33e_8 & 0xe0) | 0xf;
    self->f0x340_32 = 0;
    self->f0x344_16 = self->f0x344_16 | 0x7ff;
    self->f0x346_8 = v1;
    self->f0x348_32 = 0;
    self->f0x34c_16 = self->f0x34c_16 | 0x7ff;
    self->f0x34e_8 = (self->f0x34e_8 & 0xe0) | 0xf;
    self->f0x350_32 = 0;
    self->f0x354_16 = self->f0x354_16 | 0x7ff;
    self->f0x356_8 = (self->f0x356_8 & 0xe0) | 0xf;
    self->f0x358_32 = 0;
    self->f0x35c_16 = self->f0x35c_16 | 0x7ff;
    self->f0x35e_8 = (self->f0x35e_8 & 0xe0) | 0xf;
    self->f0x360_32 = 0;
    self->f0x364_16 = self->f0x364_16 | 0x7ff;
    self->f0x366_8 = (self->f0x366_8 & 0xe0) | 0xf;
    self->f0x368_32 = 0;
    self->f0x36c_16 = self->f0x36c_16 | 0x7ff;
    self->f0x36e_8 = (self->f0x36e_8 & 0xe0) | 0xf;
    self->f0x370_32 = 0;
    self->f0x374_16 = self->f0x374_16 | 0x7ff;
    self->f0x376_8 = (self->f0x376_8 & 0xe0) | 0xf;
    self->f0x378_32 = 0;
    self->f0x37c_16 = self->f0x37c_16 | 0x7ff;
    self->f0x37e_8 = (self->f0x37e_8 & 0xe0) | 0xf;
    *(uint128_u *)((void *)self + 896) = 0;
    self->f0x390_64 = 4;
    self->f0x398_32 = 0;
    self->f0x39c_32 = *(uint32_u *)(g_1475a0c68 + ((uint64_t)*(uint8_t *)&g_1475a0c74 << 2));
    self->f0x3a0_64 = 0x3f80000000000000;
    self->f0x3a8_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)self + 944) = 0;
    *(uint64_u *)((void *)self + 952) = 0x3f8000003f800000;
    self->f0x3c0_64 = 0xffffffff00000000;
    self->f0x3c8_32 = 0x3f800000;
    self->f0x3cc_64 = 0;
    self->f0x3d1_64 = 0;
    self->f0x3d9_8 = 1;
    self->f0x3da_64 = 0;
    v2 = *(uint32_u *)&g_149eddca0 + 1;
    *(uint32_u *)&g_149eddca0 = v2;
    self->f0x1b8_32 = v2;
    return self;
}
