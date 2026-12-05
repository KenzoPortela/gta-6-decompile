#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b05750.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a52430.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140eccb60.h"
#include "unsorted/14213e740.h"
#include "unsorted/144f8be40.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452f06f0.h"

uint128_t sub_144b05750(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) != 0.0f), 0, 32), a1, (uint128_t)*(uint32_u *)&g_14a94ba10);
}

void sub_144b05770(struct class_1466d3ea0 *a1, float a2)
{
    a1->f0x264_32 = as_u32(a2);
    sub_144b05780(a1); return;
}

void sub_144b05780(struct class_1466d3ea0 *a1)
{
    struct s_144b05780_32 *v1;
    uint128_t v2;

    v1 = (struct s_144b05780_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 1) {
            v2 = sub_144b05750(a1->f0x264_32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            sub_140e28390(v1, ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 1000.0f), 0, 32) & (insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f <= as_f32((uint32_t)v2)), 0, 32) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v2)), 0, 32)), 4); return;
        }
    }
    return;
}

uint128_t sub_144b05810(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 536) = v1;
    return trunc128_256(v1);
}

struct class_1466d3ea0 *class_1466d3ea0::vf4()
{
    struct s_144b05820_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v16, v17, v19;
    bool v5, v18;
    void *v7, *v20, *v21, *v22;
    struct class_1466d3ea0 *v8;
    uint32_t v9, v10, v13, v14, v23;
    struct s_144b05820_33 *v12;
    struct s_14213e740_1 *v15;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if (this->f0x130_8 == 0) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 != v4) {
                v2 = v5 ? v2 : v4;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v6 = v1->f0x28_64 + v3;
        *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_1466d3ea0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        v9 = this->f0x148_32;
        v10 = this->f0x280_32;
        v11 = (uint64_t)v9 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                v15 = (struct s_14213e740_1 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                goto L_b15;
            }
        }
        v15 = NULL;
    L_b15:
        ((struct class_1466d3ea0 *)(v8))->ctor(v15, v10);
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v16 = (uint64_t)(uint32_t)v2 << 2;
            v17 = v1->f0x20_64;
            v18 = v2 == v17;
            v1->f0x20_64 = v18 ? (*(uint32_u *)(v1->f0x28_64 + v16) & 0x1ffff) | (v2 & 0xffffffff00000000) : v17;
            if (v2 != v17) {
                v2 = v18 ? v2 : v17;
            } else {
                break;
            }
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v19 = v1->f0x28_64 + v16;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v1->f0x30_32;
        v20 = (void *)v1->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_1466d3ea0 *)(((char *)(v20)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v8);
        }
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 288);
        ((struct class_1466d3ea0 *)(v8))->ctor_2(&local_28);
    }
    if ((this->f0x280_8 & 0x20) == 0) {
        sub_144b05770(v8, this->f0x264_32);
        return (struct class_1466d3ea0 *)v8;
    }
    v21 = ((char *)((void *)v8)) + 352;
    v22 = ((char *)((void *)this)) + 352;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v21, *(uint128_u *)v22)) & 7) != 0) {
        *(uint128_t *)v21 = *(uint128_t *)v22;
    }
    v23 = v8->f0x280_32;
    if (((uint8_t)v23 & 0x20) == 0) {
        v8->f0x280_32 = v23 | 0x20;
    }
    sub_144b05770(v8, this->f0x264_32);
    return (struct class_1466d3ea0 *)v8;
}

void sub_144b05a30(struct class_1466d3ea0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144f8be40(a2, 0, 0) == 0) {
        sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 7); return;
    }
    return;
}

struct class_1466d3ea0 *class_1466d3ea0::ctor_2(void *a2)
{
    void *v1;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d3ea0_vtbl *)((void *)&g_1466d3ea0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 332) = v256(0, 0, 0, 0);
    this->f0x16c_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 368)));
    this->f0x180_8 = 1;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 392));
    this->f0x218_64 = 0;
    this->f0x228_64 = 0;
    this->f0x134_32 = 0;
    this->f0x130_8 = 0;
    v1 = ((char *)((void *)this)) + 288;
    *(uint128_t *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_16 = 0;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x130_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x8e;
    if ((*(uint8_t *)&g_14a955021 & 0x40) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x4000;
    }
    if ((*(uint8_t *)&g_14a9550a1 & 0x40) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x4000;
    }
    this->f0x134_32 = *(uint32_u *)&g_14abbef40;
    return this;
}
