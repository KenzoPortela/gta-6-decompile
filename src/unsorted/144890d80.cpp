#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144890d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/144891040.h"
#include "unsorted/1455db8cc.h"

struct class_1466854c0 *class_1466854c0::ctor_2()
{
    struct class_1466854c0 *self = this;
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
    self->vt = ((struct class_1466854c0_vtbl *)((void *)&g_1466854c0));
    *(v256_u *)(((char *)((void *)self)) + 1040) = v256(0, 0, 0, 0);
    self->f0x430_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x438_32 = 0;
    }
    self->f0x43c_64 = 0xffffffff00000000;
    self->f0x448_64 = 0;
    self->f0x450_8 = 0;
    self->f0x470_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1112) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1184) = v256(0, 0, 0, 0);
    self->f0x4c0_64 = 0x1ffff0001ffff;
    sub_140a16ed0(((struct s_140a16ed0_0 *)(((char *)((void *)self)) + 1224)));
    self->f0x4e0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x500_64 = 0;
    self->f0x508_64 = 0xbf8000003f800000;
    *(v256_u *)(((char *)((void *)self)) + 1296) = v256(0, 0, 0, 0);
    self->f0x530_64 = 0x1ffff;
    self->f0x538_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x53c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 1348) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1363) = 0;
    self->f0x563_8 = self->f0x563_8 & 0xe0;
    self->f0x568_64 = 0;
    sub_140a16f40(((struct s_140629f90_0 *)(((char *)((void *)self)) + 1392)), self);
    return self;
}
