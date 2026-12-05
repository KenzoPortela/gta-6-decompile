#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143469600.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140a42a50.h"
#include "unsorted/141187270.h"
#include "unsorted/1411e3e80.h"

struct class_14640c790 *class_14640c790::ctor(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640c790_vtbl *)((void *)&g_14640c790));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_16 = 0;
    this->f0x208_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 541) = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x190;
    if ((*(uint8_t *)&g_14a955042 & 1) == 0) {
        *(uint64_u *)&g_14a955040 = *(uint64_u *)&g_14a955040 | 0x10000;
    }
    if ((*(uint8_t *)&g_14a9550c2 & 1) == 0) {
        *(uint64_u *)&g_14a9550c0 = *(uint64_u *)&g_14a9550c0 | 0x10000;
    }
    return this;
}

struct class_1465f5630 *sub_1434696c0(struct class_1465f5630 *a1, uint32_t a2)
{
    struct s_1434696c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1465f5630 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_14640c790 *class_14640c790::vf4()
{
    struct s_143469790_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14640c790 *v8;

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
            v8 = ((struct class_14640c790 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14640c790 *)(v8))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
