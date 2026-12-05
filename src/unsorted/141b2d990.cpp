#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2d990.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14034f950.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140dfc790.h"
#include "unsorted/14130c180.h"
#include "unsorted/141b2dbc0.h"
#include "unsorted/1455db8cc.h"

struct class_146399910 *class_146399910::vf2()
{
    struct s_141b2d990_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146399910 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e44dc8));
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
            v8 = ((struct class_146399910 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146399910 *)(v8))->ctor_3(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_146399910 *class_146399910::ctor_3(struct class_146399910 *a2)
{
    uint64_t v1, v2, v3, v4;

    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_3(((struct class_1463998b0 *)(a2)));
    this->vt = ((struct class_146399910_vtbl *)((void *)&g_146399910));
    sub_140dfdc50(((struct s_140038110_0 *)(((char *)((void *)this)) + 176)));
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)(((char *)((void *)a2)) + 192);
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = a2->f0xe0_32;
    this->f0xe4_32 = a2->f0xe4_32;
    this->f0xe8_32 = a2->f0xe8_32;
    sub_140438820(((char *)((void *)this)) + 240);
    this->f0x100_64 = a2->f0x100_64;
    *(uint128_u *)(((char *)((void *)this)) + 264) = *(uint128_u *)(((char *)((void *)a2)) + 264);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 800) = *(uint128_t *)(((char *)((void *)a2)) + 800);
    this->f0x330_64 = a2->f0x330_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x33c_32 = 0;
    }
    this->f0x340_16 = a2->f0x340_16;
    this->f0x342_32 = a2->f0x342_32;
    this->f0x346_8 = a2->f0x346_8;
    v3 = 74;
    do {
        v4 = v3 << 2;
        *(uint32_u *)(((char *)((void *)this)) + v4) = *(uint32_u *)(((char *)((void *)a2)) + v4);
        v3 = v3 + 1;
    } while (v3 != 200);
    return this;
}
