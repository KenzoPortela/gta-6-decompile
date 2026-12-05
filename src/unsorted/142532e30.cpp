#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142532e30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1410161a0.h"
#include "unsorted/142533ed0.h"
#include "unsorted/142533f10.h"
#include "unsorted/1432eebf0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1455db8cc.h"

struct class_1461fb550 *class_1461fb550::ctor(struct s_1400065c0_32 *a2, uint64_t a3, void *a4)
{
    uint64_t local_48;
    uint8_t local_40[16];

    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb550_vtbl *)((void *)&g_1461fb550));
    this->f0x28_16 = 0;
    this->f0x2c_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x2c_32 = 0;
    }
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x1ffff0001ffff;
    this->f0x58_32 = 0x1ffff;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_64 = 0x41f00000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0x41f00000;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_24();
    sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(a2->f0x10_64)));
    sub_142533ed0(*(uint64_u *)(this->f0x10_64 + 16), &local_48);
    sub_142533f10(this, local_48);
    this->f0x40_64 = 0;
    this->f0xa0_32 = *(uint32_u *)(*(uint64_u *)&local_40[8] + 48);
    return this;
}
