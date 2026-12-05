#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f21c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/141929080.h"
#include "unsorted/1419e3800.h"
#include "unsorted/145155df0.h"

struct class_146414ec0 *class_146414ec0::ctor_15(struct s_1405e4a60_37 *a2)
{
    struct s_1434f21c0_32 *v1, *v9;
    struct s_1434f21c0_33 *v2;
    uint64_t v3, v4, v5, v7, v11;
    bool v6;
    void *v8;
    int32_t v10;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146414ec0_vtbl *)((void *)&g_146414ec0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 321) = 0;
    this->f0x130_64 = (uint64_t)&g_1463545f8;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 344));
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0xbf800000;
    this->f0x1f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x108;
    if ((*(uint8_t *)&g_14a955031 & 1) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x100;
    }
    if ((*(uint8_t *)&g_14a9550b1 & 1) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x100;
    }
    v1 = (struct s_1434f21c0_32 *)this->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x148_64 = 0;
    }
    if (this->f0x128_32 != 28) {
        this->f0x128_32 = 28;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((struct class_14641c4c0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v9))->ctor(((struct s_140f21460_2 *)(a2)));
                v9->f0x0_64 = (uint64_t)&g_1465f61a0;
                v10 = a2->f0x310_32;
                *(uint32_u *)(((char *)((void *)v9)) + 784) = v10;
                if (v10 >= 1) {
                    v11 = 0;
                    do {
                        *(uint128_t *)(((char *)((void *)v9)) + 800 + v11) = *(uint128_t *)(((char *)((void *)a2)) + 800 + v11);
                        v11 = v11 + 16;
                    } while ((uint64_t)((int64_t)v10 << 4) != v11);
                }
                *(uint128_t *)(((char *)((void *)v9)) + 928) = *(uint128_t *)(((char *)((void *)a2)) + 928);
                if (this->f0x148_64 == (uint64_t)v9) {
                    return this;
                }
                this->f0x148_64 = (uint64_t)v9;
                this->f0x150_8 = 0;
                return this;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    this->f0x1f4_8 = 1;
    return this;
}
