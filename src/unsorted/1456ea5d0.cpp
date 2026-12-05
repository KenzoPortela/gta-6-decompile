#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ea5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a71f30.h"
#include "unsorted/140a72420.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141420980.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141a537b0.h"
#include "unsorted/141a537d0.h"
#include "unsorted/143a66120.h"
#include "unsorted/144ac6bf0.h"
#include "unsorted/144fbadf0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456ea8e0.h"
#include "unsorted/1457dae70.h"

struct class_1466cfc30 *sub_1456ea5d0(void)
{
    struct class_1466cfc30 *v1;

    v1 = (struct class_1466cfc30 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1466cfc30 *)(v1))->ctor();
    }
    return v1;
}

struct class_14666dee0 *class_14666dee0::ctor(struct class_146519000 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666dee0_vtbl *)((void *)&g_14666dee0));
    this->f0x100_32 = 0x1ffff;
    this->f0x104_16 = 0;
    this->f0x108_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 264);
    }
    this->f0x110_8 = this->f0x110_8 & 0xfe;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x54;
    if ((*(uint8_t *)&g_14a95501a & 0x10) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x100000;
    }
    if ((*(uint8_t *)&g_14a95509a & 0x10) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x100000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 2;
    return this;
}

struct class_1466cfc30 *class_1466cfc30::ctor()
{
    struct class_1466cfc30 *self = this;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466cfc30_vtbl *)((void *)&g_1466cfc30));
    self->f0x100_64 = (uint64_t)&g_14668b1b8;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 288)));
    self->f0x130_64 = 0;
    self->f0x138_16 = 257;
    self->f0x13a_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 316) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 324) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 332) = 0xffffffff0001ffff;
    *(uint64_u *)(((char *)((void *)self)) + 340) = 0xbf800000;
    self->f0x15c_8 = 0;
    sub_141a537b0(((struct class_1466e16d8 *)(((char *)((void *)self)) + 352)));
    self->f0x178_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)self)) + 380) = 0;
        self->f0x18c_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)self)) + 404) = 0x1ffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 412) = 0x1ffff0001ffff;
    sub_1456ea8e0(((struct s_1403785b0_1 *)(((char *)((void *)self)) + 432)));
    *(v256_u *)(((char *)((void *)self)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x1e0_64 = v256(0, 0, 0, 0);
    self->f0x200_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 516) = 0;
    self->f0x214_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    self->f0x230_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 568) = 0;
    self->f0x248_8 = 0;
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)self)) + 592)));
    self->f0x298_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 668) = 0;
    self->f0x2ac_32 = 0xffffffff;
    self->f0x2b0_64 = 0;
    self->f0x270_32 = 2;
    self->f0x1e0_64 = 0;
    self->f0x1d8_64 = ((uint64_t)(sub_1457daf00(self, ((uint64_t)(sub_144ac6bf0)), 0, ((char *)((void *)self)) + 480)));
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x9c;
    if ((*(uint8_t *)&g_14a955023 & 0x10) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x10000000;
    }
    if ((*(uint8_t *)&g_14a9550a3 & 0x10) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x10000000;
    }
    self->f0xc5_8 = self->f0xc5_8 | 2;
    return self;
}
