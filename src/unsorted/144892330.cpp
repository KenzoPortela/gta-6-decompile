#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144892330.h"
#include "unsorted/140001000.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/144891040.h"
#include "unsorted/1455db8cc.h"

struct class_1466857a0 *class_1466857a0::ctor()
{
    struct class_1466857a0 *self = this;
    ((struct class_146685d60 *)((struct class_146685d60 *)self))->ctor_2();
    self->f0x178_64 = (uint64_t)&g_146688308;
    self->f0x180_64 = 0;
    self->f0x188_8 = 0;
    self->f0x190_64 = 0;
    self->f0x198_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)self)) + 496) = 0;
    self->f0x200_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 600) = 0;
    self->f0x268_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    self->f0x2d0_64 = 0;
    sub_140438820(((char *)((void *)self)) + 728);
    sub_140438820(((char *)((void *)self)) + 744);
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x306_64 = 0;
    self->f0x310_32 = 0;
    self->f0x313_32 = 0;
    self->f0x317_8 = 1;
    self->f0x318_64 = 0xffffffff;
    ((struct class_14671b038 *)((struct class_14671b038 *)&self->f0x320_64))->ctor();
    self->f0x320_64 = (uint64_t)&g_14671dde8;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    self->f0x390_32 = 0xbf800000;
    self->f0x394_64 = 0;
    self->f0x39a_64 = 0;
    self->f0x3a4_32 = 0x1ffff;
    self->f0x3a8_64 = 0;
    self->f0x3b0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 948) = 0;
    self->f0x3c4_8 = 0;
    self->f0x3d0_64 = (uint64_t)self + 984;
    self->f0x3c8_64 = 2;
    *(v256_u *)(((char *)((void *)self)) + 1000) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1466857a0_vtbl *)((void *)&g_1466857a0));
    self->f0x418_64 = (uint64_t)self + 1056;
    self->f0x410_64 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x430_32 = 0;
    }
    self->f0x434_64 = 0xffffffff00000000;
    sub_140c50080(((struct s_1409ab5e0_0 *)(((char *)((void *)self)) + 1088)));
    self->f0x460_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1104) = 0;
    self->f0x470_64 = 4000;
    self->f0x478_32 = 0;
    self->f0x490_64 = 0x4220000041a00000;
    self->f0x498_64 = 0xffffffff;
    self->f0x4a0_32 = 0;
    self->f0x4b0_32 = 0x3f800000;
    self->f0x430_8 = self->f0x430_8 | 1;
    return self;
}
