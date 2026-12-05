#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f2b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140f20360.h"
#include "unsorted/140f21460.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1419e3800.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145155df0.h"

struct class_146414ec0 *class_146414ec0::ctor_20(struct s_1434f2b90_1 *a2)
{
    struct s_1434f2b90_32 *v1, *v9;
    struct s_1434f2b90_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v10, *v12;
    struct s_1450caf90_0 *v11;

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
    v1 = (struct s_1434f2b90_32 *)this->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x148_64 = 0;
    }
    if (this->f0x128_32 != 38) {
        this->f0x128_32 = 38;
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
                v9 = ((struct class_1465c1168 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v9))->ctor();
                v9->f0x0_64 = (uint64_t)&g_1466dff80;
                *(uint128_u *)(((char *)((void *)v9)) + 48) = 0;
                *(uint128_t *)(((char *)((void *)v9)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v10 = ((char *)((void *)v9)) + 96;
                *(uint32_u *)v10 = 0;
                *(uint128_u *)(((char *)((void *)v9)) + 80) = 0;
                *(uint64_u *)(((char *)((void *)v9)) + 100) = 0x3f000000;
                *(uint32_u *)(((char *)((void *)v9)) + 108) = 0;
                if ((void *)v9 != a2) {
                    *(uint64_u *)v10 = a2->f0x60_64;
                    *(uint64_u *)(((char *)((void *)v9)) + 104) = a2->f0x68_64;
                }
                v9->f0x0_64 = (uint64_t)&g_1466de970;
                *(v256_u *)(((char *)((void *)v9)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 112);
                v11 = (struct s_1450caf90_0 *)a2->f0x90_64;
                v12 = ((char *)((void *)v9)) + 144;
                *(ptr_u *)v12 = v11;
                if (v11 != NULL) {
                    sub_1450caf90(v11, v12);
                }
                *(v256_u *)(((char *)((void *)v9)) + 152) = *(v256_u *)(((char *)((void *)a2)) + 152);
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
