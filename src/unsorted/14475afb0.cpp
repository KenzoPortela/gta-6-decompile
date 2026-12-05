#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14475afb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a724a0.h"
#include "unsorted/1437323c0.h"
#include "unsorted/145155df0.h"

struct class_146670eb0 *class_146670eb0::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146670eb0_vtbl *)((void *)&g_146670eb0));
    this->f0x118_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 360));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4f;
    if (*(int8_t *)&g_14a955019 >= 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x8000;
    }
    if (*(int8_t *)&g_14a955099 >= 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x8000;
    }
    return this;
}

struct class_146670eb0 *class_146670eb0::vf4()
{
    struct s_14475b060_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v10, *v12, *v14;
    struct class_146670eb0 *v8;
    uint8_t v9;
    uint32_t v11, v13;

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
            v8 = ((struct class_146670eb0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146670eb0 *)(v8))->ctor();
            v9 = this->f0x130_8;
            v10 = ((char *)((void *)v8)) + 304;
            if (v9 != *(uint8_t *)v10) {
                *(uint8_t *)v10 = v9;
            }
            v11 = this->f0x148_32;
            v12 = ((char *)((void *)v8)) + 328;
            if (v11 != *(uint32_u *)v12) {
                *(uint32_u *)v12 = v11;
            }
            v13 = this->f0x160_32;
            v14 = ((char *)((void *)v8)) + 352;
            if (v13 != *(uint32_u *)v14) {
                *(uint32_u *)v14 = v13;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
