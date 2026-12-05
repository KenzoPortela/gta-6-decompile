#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430bdd00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057810.h"
#include "unsorted/140070400.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1406b1ad0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14143f0e0.h"
#include "unsorted/1417a1130.h"
#include "unsorted/1450caf90.h"

struct class_1463c9590 *class_1463c9590::ctor(struct s_1430bdd00_1 *a2, uint64_t a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    void *v1;
    struct s_1430bdd00_32 *v2;
    uint32_t v3, v5;
    struct s_1430bdd00_33 *v4;
    uint128_t local_38;

    v1 = (void *)a5;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c9590_vtbl *)((void *)&g_1463c9590));
    v2 = (struct s_1430bdd00_32 *)a2->f0x8_64;
    *(uint128_t *)(((char *)((void *)this)) + 560) = *(uint128_u *)a2;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    local_38 = *(uint128_u *)v1;
    sub_1430bdf30(((char *)((void *)this)) + 576, ((struct s_1430bdf30_1 *)(&local_38)));
    this->f0x260_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 616)));
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2d0_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)this)) + 720);
    }
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = 0x1ffff;
    if (a3 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)((a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0x2e0_32 = v3;
    this->f0x2e4_32 = 0x1ffff;
    sub_1406b1b80(((struct s_1406b1b60_0 *)(((char *)((void *)this)) + 744)));
    this->f0x304_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0xbf800000;
    this->f0x320_64 = 0xbf800000bf800000;
    this->f0x328_64 = 0x200000002;
    this->f0x330_32 = 0;
    this->f0x338_32 = 0;
    this->f0x340_32 = 0;
    this->f0x358_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    this->f0x380_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_8 = 0;
    this->f0x3b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x122;
    if ((*(uint8_t *)&g_14a955034 & 4) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x400000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x400000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x400000000;
    }
    return this;
}

void *sub_1430bdf30(void *a1, struct s_1430bdf30_1 *a2)
{
    struct s_1430bdf30_32 *v1;

    v1 = (struct s_1430bdf30_32 *)a2->f0x8_64;
    *(uint128_u *)a1 = *(uint128_t *)a2;
    v1->f0x8_32 = v1->f0x8_32 + 1;
    return a1;
}

struct class_1463c9590 *class_1463c9590::vf4()
{
    struct s_1430bdf50_32 *v1;
    uint64_t v2, v3, v4, v6, v12;
    bool v5;
    void *v7;
    struct class_1463c9590 *v8;
    struct s_1430bdf50_33 *v9;
    struct s_1450caf90_0 *v10;
    uint32_t v11, v14, v15, v17;
    struct s_1430bdf50_34 *v13;
    struct s_1430bdf50_35 *v16;
    uint8_t local_28[16];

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
            v8 = ((struct class_1463c9590 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = (struct s_1430bdf50_33 *)this->f0x248_64;
            *(uint128_t *)local_28 = *(uint128_t *)(((char *)((void *)this)) + 576);
            if (v9 != NULL) {
                v9->f0xc_32 = v9->f0xc_32 + 1;
            }
            v10 = (struct s_1450caf90_0 *)this->f0x2d0_64;
            v11 = this->f0x2e0_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            ((struct class_1463c9590 *)(v8))->ctor(((struct s_1430bdd00_1 *)(((char *)((void *)this)) + 560)), v12, v10, ((uint64_t)(local_28)));
            v16 = ((struct s_140057810_32 *)(*(ptr_u *)&local_28[8]));
            if (v16 != NULL) {
                v17 = v16->f0xc_32;
                v16->f0xc_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 2)(v16);
                }
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
