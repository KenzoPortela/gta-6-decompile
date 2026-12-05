#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141981510.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140c52380.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/1418e6c80.h"
#include "unsorted/141c0a730.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144fc59d0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141981510(void *a1, uint64_t a2, uint32_t a3, struct class_146302e50 *a4)
{
    struct s_141981510_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_141981510_33 *v8;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 31) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 496) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab118));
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
                a4 = ((struct class_146302e50 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146302e50 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab118));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 31) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141981640(struct s_141981640_0 *a1, uint64_t a2, struct s_141981640_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146302e50 *)((struct class_146302e50 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_146302e50::vf1()
{
    this->f0x170_64 = this->f0x8_64 & 0xfffffffffffffff0;
    sub_141981700(((char *)((void *)this)) + 16); return;
}

void sub_1419816b0(struct s_1419816b0_0 *a1, uint64_t a2)
{
    struct s_1419816b0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1419816b0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 131) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1040)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab118));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_141981700(void *a1)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    sub_141c0c1f0(&local_18);
    v1 = local_18;
    if (v1 != 0) {
        v2 = ((char *)(a1)) + 320;
        if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(v2))) == 0) {
            sub_140c528f0(((struct s_140324ed0_0 *)(v2)), v1, 8, 1); return;
        }
    }
    return;
}

struct class_146302e50 *class_146302e50::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615da40;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146302e50_vtbl *)((void *)&g_146302e50));
    *(v256_u *)(((char *)((void *)this)) + 24) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0xbf800000bf800000;
    this->f0x48_64 = 0xffffffff00000000;
    this->f0x50_32 = 0x1010001;
    this->f0x54_16 = 0;
    this->f0x56_8 = 0;
    this->f0x58_64 = 0xbf800000bf800000;
    this->f0x60_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 100) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
    this->f0x9c_64 = 0xffffff;
    this->f0xa4_16 = 0;
    this->f0xa8_32 = 0xffffffff;
    this->f0xac_64 = 0x3f80000000000000;
    this->f0xb4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3d4ccccdbf800000;
    this->f0xe0_64 = 0xbf80000040200000;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    }
    this->f0x108_64 = 0xffffffffffffffff;
    this->f0x150_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 299) = v256(0, 0, 0, 0);
    this->f0x158_16 = 1;
    this->f0x160_64 = 0x1ffff0001ffff;
    this->f0x168_32 = 0x1ffff;
    return this;
}
