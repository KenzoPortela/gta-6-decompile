#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd37f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14067f8e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141392060.h"
#include "unsorted/1418fe960.h"
#include "unsorted/1450caf90.h"

struct class_14634d550 *class_14634d550::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14634d550_vtbl *)((void *)&g_14634d550));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 280);
    }
    this->f0x120_64 = 0;
    this->f0x128_16 = 0;
    this->f0x12a_8 = 1;
    this->f0x230_32 = 0;
    this->f0x234_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    this->f0x170_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 376) = v256(0, 0, 0, 0);
    this->f0x198_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 522) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = a3;
    this->f0x268_8 = 0;
    this->f0x260_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_8 = 0;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 656)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x166;
    if ((*(uint8_t *)&g_14a95503c & 0x40) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x4000000000;
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x4000000000) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x4000000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
