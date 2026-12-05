#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144707400.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408b2780.h"
#include "unsorted/141081720.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/143629640.h"
#include "unsorted/1446abf60.h"
#include "unsorted/144707660.h"
#include "unsorted/144f97130.h"

struct class_146667ae0 *class_146667ae0::ctor(struct class_1461bf888 *a2)
{
    struct s_144707400_32 *v1;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146667ae0_vtbl *)((void *)&g_146667ae0));
    this->f0x1c8_64 = 0;
    this->f0x1d0_8 = 0;
    this->f0x1d4_64 = 0;
    this->f0x1dc_8 = 0;
    ((struct class_1466634f8 *)((struct class_1466634f8 *)((uint64_t)this + 480)))->ctor();
    this->f0x260_64 = 0;
    sub_143629640(((struct s_143629640_0 *)(((char *)((void *)this)) + 616)), 1);
    this->f0x2c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c8_32 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf;
    if (*(int8_t *)&g_14a955011 >= 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x8000;
    }
    if (*(int8_t *)&g_14a955091 >= 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x8000;
    }
    v1 = (struct s_144707400_32 *)sub_144f97130(4752);
    sub_1411f5670(v1);
    this->f0x2d0_64 = (uint64_t)v1;
    v1->f0x11ac_32 = 0x3dcccccd;
    return this;
}

struct class_146667ae0 *class_146667ae0::deleting_dtor(uint32_t a2)
{
    struct s_1447074f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_144711930(this);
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

struct class_146667ae0 *class_146667ae0::vf4()
{
    struct s_1447075c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146667ae0 *v8;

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
            v8 = ((struct class_146667ae0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146667ae0 *)(v8))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
