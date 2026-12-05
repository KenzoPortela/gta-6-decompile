#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b26fe0.h"
#include "unsorted/140215840.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141abc730.h"
#include "unsorted/141d888f0.h"
#include "unsorted/143049bd0.h"
#include "unsorted/145b271a0.h"

struct class_1463bd850 *class_1463bd850::ctor_3(uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = a2;
    this->vt = ((struct class_1463bd850_vtbl *)((void *)&g_1463bd850));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0xffffffff;
    this->f0x148_32 = 0;
    this->f0x14c_16 = 257;
    this->f0x14e_8 = 0;
    this->f0x168_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_8 = 0;
    sub_145b27170(((char *)((void *)this)) + 368, a2);
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_32 = 0xffffffff;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_8 = 0;
    this->f0x1dc_32 = 3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x2d;
    if ((*(uint8_t *)&g_14a955015 & 0x20) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x200000000000;
    }
    if ((*(uint64_u *)&g_14a955090 & 0x200000000000) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x200000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    if (*(uint64_u *)(g_149e1db68 + v1 * 216) == 0) {
        return this;
    }
    v2 = v1 << 3;
    v3 = *(uint32_u *)(g_147f04000 + v2);
    if (v3 != -1) {
        this->f0x188_32 = v3;
    }
    v4 = *(uint32_u *)(g_147f04004 + v2);
    if (v4 != 0) {
        this->f0x1a0_32 = v4;
    }
    this->f0x1d0_8 = 1;
    return this;
}

void *sub_145b27170(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    if (a2 != -1) {
        sub_145b271a0(((struct s_14006a130_0 *)(g_149e1db60 + (uint64_t)a2 * 216)));
    }
    return a1;
}
