#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b7d5e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14173b460.h"
#include "unsorted/142ccdec0.h"
#include "unsorted/145155df0.h"
#include "unsorted/145302dc0.h"

struct class_1466de130 *class_1466de130::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466de130_vtbl *)((void *)&g_1466de130));
    this->f0x100_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0x3ebae148bf800000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0x7f7fffff;
    this->f0x14c_8 = 0;
    this->f0x150_32 = 0;
    this->f0x154_16 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 344));
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0xffffffff3f800000;
    this->f0x200_32 = 0;
    this->f0x204_8 = 0;
    this->f0x240_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 540) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xdf;
    if (*(int8_t *)&g_14a95502b >= 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x80000000;
    }
    if (*(int8_t *)&g_14a9550ab >= 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x80000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_1466de130 *class_1466de130::vf4()
{
    struct s_144b7d6f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466de130 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466de130 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466de130 *)(v8))->ctor();
            sub_145302dc0(((char *)((void *)v8)) + 256, ((struct s_1400016d0_33 *)(this->f0x100_64)));
            *(uint128_t *)(((char *)((void *)v8)) + 272) = *(uint128_t *)(((char *)((void *)this)) + 272);
            *(uint128_t *)(((char *)((void *)v8)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
            *(uint64_u *)(((char *)((void *)v8)) + 288) = this->f0x120_64;
            *(uint8_t *)(((char *)((void *)v8)) + 340) = this->f0x154_8;
            *(uint32_u *)(((char *)((void *)v8)) + 328) = this->f0x148_32;
            *(uint8_t *)(((char *)((void *)v8)) + 332) = this->f0x14c_8;
            *(uint32_u *)(((char *)((void *)v8)) + 576) = this->f0x240_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
