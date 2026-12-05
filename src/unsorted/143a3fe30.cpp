#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a3fe30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/140a72420.h"
#include "unsorted/140c8c270.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/143a48100.h"
#include "unsorted/1458d70a0.h"

struct class_146522550 *class_146522550::ctor()
{
    uint8_t local_38[16];

    *(uint64_u *)&local_38[8] = 0x500000002;
    *(uint64_u *)local_38 = 0x3f00000000000000;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(local_38)));
    this->vt = ((struct class_146522550_vtbl *)((void *)&g_146522550));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_16 = 0xffff;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_32 = 0;
    this->f0x278_32 = 0x8451f94f;
    this->f0x27c_64 = 0;
    this->f0x284_16 = 0;
    sub_140c8c270(((struct class_1461bf888 *)(((char *)((void *)this)) + 720)));
    this->f0x290_64 = 0;
    this->f0x298_64 = 0xeee0a2b6;
    this->f0x2a0_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_8 = 0;
    this->f0x2d0_64 = 0xffffffff0001ffff;
    this->f0x2d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3a0_32 = 0x1000101;
    this->f0x3b0_32 = 0;
    this->f0x3b4_8 = 0;
    this->f0x3b8_32 = 0;
    this->f0x3a4_64 = 0;
    this->f0x3ac_16 = 0;
    sub_1458d70a0(((struct s_14586e5e0_0 *)(((char *)((void *)this)) + 960)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1024)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x43;
    if ((*(uint8_t *)&g_14a955018 & 8) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 8;
    }
    if ((*(uint8_t *)&g_14a955098 & 8) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 8;
    }
    return this;
}

struct class_146522550 *class_146522550::deleting_dtor(uint32_t a2)
{
    struct s_143a3ffc0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_143a48100(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146522550 *class_146522550__vf4(void)
{
    struct s_143a40090_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146522550 *v8;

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
            v8 = ((struct class_146522550 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146522550 *)(v8))->ctor();
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
