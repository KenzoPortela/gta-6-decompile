#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aea520.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140963340.h"
#include "unsorted/14099ada0.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/1420924c0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141aea520(void *a1, uint64_t a2, uint32_t a3, struct class_1465433d0 *a4)
{
    struct s_141aea520_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_141aea520_33 *v8;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 2) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 32) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad88));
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
                a4 = ((struct class_1465433d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465433d0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad88));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 2) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141aea650(struct s_141aea650_0 *a1, uint64_t a2, struct s_141aea650_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_1465433d0 *)((struct class_1465433d0 *)a3))->vf1();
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

void sub_141aea6a0(struct s_141aea6a0_0 *a1, uint64_t a2)
{
    struct s_141aea6a0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141aea6a0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 179) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1424)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad88));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_1465433d0::vf1()
{
    uint64_t v1, v2;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    sub_1420924c0(this);
    v2 = sub_14501d0a0(*(uint32_u *)(v1 + 156));
    if (v2 != 0) {
        this->f0x18_8 = *(uint8_t *)(v2 + 758);
        this->f0x19_8 = *(uint8_t *)(v2 + 759);
        this->f0x14_32 = (this->f0x14_32 & 0xfffffffd) + ((uint64_t)((uint32_t)*(uint8_t *)(v2 + 760) & 1) << 1);
    }
    return;
}

struct class_1465433d0 *class_1465433d0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465433d0_vtbl *)((void *)&g_1465433d0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x18_16 = 0xffff;
    this->f0x1c_32 = *(uint32_u *)&g_1492e1d40 - 1;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 3;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x1ffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_64 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    this->f0x138_64 = 16;
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0xffffffff3f800000;
    this->f0x1d0_32 = 0xffffffff;
    this->f0x1e4_8 = (this->f0x1e4_8 & 0xf0) | 0xa;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 468) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 476) = 0xffffffffffffffff;
    return this;
}
