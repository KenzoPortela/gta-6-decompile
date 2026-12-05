#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f23d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1419e3800.h"
#include "unsorted/145155df0.h"

struct class_146414ec0 *class_146414ec0::ctor_16(uint32_t a2)
{
    struct s_1434f23d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14641c470 *v8;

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
    if (this->f0x128_32 != a2) {
        this->f0x128_32 = a2;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_14641c470 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14641c470 *)(v8))->ctor();
            if (this->f0x148_64 != (uint64_t)v8) {
                this->f0x148_64 = (uint64_t)v8;
                this->f0x150_8 = 0;
            }
            return this;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
