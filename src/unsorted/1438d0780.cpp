#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d0780.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451b9ca0.h"

uint128_t sub_1438d0780(struct class_14651b180 *a1, float a2, float a3, void *a4)
{
    uint128_t v1;

    a1->f0x158_32 = 0;
    a1->f0x12c_32 = as_u32(a2);
    a1->f0x14c_32 = as_u32(a3);
    sub_1451b9ca0(((char *)((void *)a1)) + 416, a4);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = v1;
    return v1;
}

struct class_14651b180 *class_14651b180::ctor(uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_68;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651b180_vtbl *)((void *)&g_14651b180));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 293) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 325) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    this->f0x174_32 = v2;
    this->f0x178_32 = 0;
    this->f0x17c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_32 = 0;
    this->f0x194_32 = v1;
    this->f0x198_32 = 0;
    this->f0x19c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    this->f0x1d0_8 = v3;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 472));
    local_68 = *(uint128_t *)a4;
    sub_1438d0780(this, a2, a3, &local_68);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd2;
    if ((*(uint8_t *)&g_14a95502a & 4) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x40000;
    }
    if ((*(uint8_t *)&g_14a9550aa & 4) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x40000;
    }
    return this;
}

struct class_14651b180 *class_14651b180::vf4()
{
    struct s_1438d0940_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14651b180 *v8;
    uint8_t v9;
    uint32_t v10, v11;
    uint128_t local_28;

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
            v8 = ((struct class_14651b180 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x1d0_8;
            v10 = this->f0x174_32;
            v11 = this->f0x194_32;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 432);
            ((struct class_14651b180 *)(v8))->ctor(this->f0x12c_32, this->f0x14c_32, &local_28, v10, v11, v9);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
