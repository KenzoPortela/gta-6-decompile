#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd10d0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1412f6600.h"

struct class_146344b20 *class_146344b20::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146344b20_vtbl *)((void *)&g_146344b20));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = *(uint128_t *)&g_14abb6900;
    this->f0x128_32 = 0x1ffff;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = 0xffffffffffffffff;
    this->f0x158_64 = 0xbf800000bf800000;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1c8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    this->f0x1e8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 520) = 0;
    this->f0x218_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x23d_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x154;
    if ((*(uint8_t *)&g_14a95503a & 0x10) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x100000;
    }
    if ((*(uint8_t *)&g_14a9550ba & 0x10) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x100000;
    }
    return this;
}
