#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144abeca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140f1a650.h"
#include "unsorted/141a537d0.h"
#include "unsorted/1436a8490.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452f06f0.h"

struct class_1466ceb60 *class_1466ceb60::ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466ceb60_vtbl *)((void *)&g_1466ceb60));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = 0x508d95c0ca8db07d;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 304)));
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 320)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 392)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_8 = a3;
    this->f0x208_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 520);
    }
    this->f0x210_64 = 0xffffffff00000000;
    this->f0x218_32 = 0;
    this->f0x21c_8 = 0;
    this->f0x21d_8 = a4;
    this->f0x224_64 = 0;
    this->f0x348_64 = 0;
    this->f0x21e_32 = 0;
    this->f0x222_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 621) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 653) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 685) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 717) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 848)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 872)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 896)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 920)));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 944)), 0.0f, 0.0f, 0.0f);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x14;
    if ((*(uint8_t *)&g_14a955012 & 0x10) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x100000;
    }
    if ((*(uint8_t *)&g_14a955092 & 0x10) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x100000;
    }
    return this;
}
