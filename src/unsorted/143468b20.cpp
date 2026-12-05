#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143468b20.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1411e3e80.h"

struct class_14640c2d0 *class_14640c2d0::ctor(void *a2, float a3, struct s_14001b020_1 *a4)
{
    uint128_t local_38;

    local_38 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_38)));
    this->vt = ((struct class_14640c2d0_vtbl *)((void *)&g_14640c2d0));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a2;
    this->f0x1e0_32 = as_u32(a3);
    this->f0x1e4_64 = a4->f0x0_64;
    this->f0x1ec_32 = a4->f0x8_32;
    this->f0x1f0_64 = 0x3f00000000000000;
    this->f0x210_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc5;
    if ((*(uint8_t *)&g_14a955028 & 0x20) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x20;
    }
    if ((*(uint8_t *)&g_14a9550a8 & 0x20) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x20;
    }
    return this;
}

struct class_14640c2d0 *class_14640c2d0::vf4()
{
    struct s_143468c10_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14640c2d0 *v8;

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
            v8 = ((struct class_14640c2d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14640c2d0 *)(v8))->ctor(((char *)((void *)this)) + 464, this->f0x1e0_32, ((struct s_14001b020_1 *)(((char *)((void *)this)) + 484)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
