#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b11ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408b2780.h"
#include "unsorted/1411e3e80.h"

struct class_1466d6180 *class_1466d6180::ctor(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466d6180_vtbl *)((void *)&g_1466d6180));
    this->f0x248_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    this->f0x220_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 565) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    this->f0x284_64 = 0x3f800000;
    this->f0x28c_8 = 0;
    this->f0x2b0_8 = 0;
    this->f0x2d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 669) = 0;
    this->f0x2c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe1;
    if ((*(uint8_t *)&g_14a95502c & 2) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x200000000;
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x200000000) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x200000000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

struct class_1466d6180 *class_1466d6180::vf4()
{
    struct s_144b11df0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1466d6180 *v8;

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
            v8 = ((struct class_1466d6180 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466d6180 *)(v8))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
