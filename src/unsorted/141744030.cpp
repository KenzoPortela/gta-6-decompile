#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141744030.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402d6680.h"
#include "unsorted/140626740.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/14519eab0.h"

struct class_1465cec30 *class_1465d83a0__vf4(uint64_t a1, uint64_t a2)
{
    struct s_141744030_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465cec30 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v8 = ((struct class_1465cec30 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465cec30 *)(v8))->ctor(a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465cec30 *class_1465cec30::ctor(uint64_t a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1465cec30_vtbl *)((void *)&g_1465cec30));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x60_32 = 16;
    this->f0xb4_64 = 0;
    sub_141744120(this);
    return this;
}

void sub_141744120(struct class_1465cec30 *a1)
{
    uint32_t v1;
    uint64_t v2;

    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0xa8_64 = 0xffffffffffffffff;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xb4_64 = 0;
    a1->f0xbc_8 = 0;
    v1 = a1->f0x64_32;
    if (v1 <= 15) {
        v2 = (uint64_t)v1 << 2;
        memset(((char *)((void *)a1)) + v2 + 104, 0, 64 - v2);
    }
    a1->f0x64_32 = 16;
    return;
}
