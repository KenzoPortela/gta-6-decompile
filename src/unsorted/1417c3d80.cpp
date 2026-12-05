#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c3d80.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155640.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141150440.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/143af9fe0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ecb080.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145218c30.h"
#include "unsorted/14523f870.h"
#include "unsorted/1452f06f0.h"

uint64_t sub_1417c3d80(void *a1, uint64_t a2, uint32_t a3, struct class_146528da0 *a4)
{
    struct s_1417c3d80_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_1417c3d80_33 *v8;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 13) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 208) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf70));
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
                a4 = ((struct class_146528da0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528da0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf70));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 13) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1417c3eb0(struct s_1417c3eb0_0 *a1, uint64_t a2, struct s_1417c3eb0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146528da0 *)((struct class_146528da0 *)a3))->vf1();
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

void sub_1417c3f00(struct s_1417c3f00_0 *a1, uint64_t a2)
{
    struct s_1417c3f00_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1417c3f00_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 82) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 648)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf70));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146528da0::vf1()
{
    void *v1;
    struct s_1417c3f50_32 *v2;
    uint32_t v3;
    struct s_1417c3f50_33 *v4;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1417c3f50_32 *)sub_144ecb080(((struct s_1400016d0_33 *)(v1)));
    if (v2 != NULL) {
        v3 = v2->f0x74_32;
        if (v3 != 0) {
            sub_143b01050(((struct s_1406bbfe0_0 *)(this)), v3);
        }
    }
    sub_145218c30(((struct s_1400016d0_33 *)(v1)));
    v4 = (struct s_1417c3f50_33 *)sub_14523f870(*(uint32_u *)(((char *)(v1)) + 156));
    if (v4 != NULL) {
        if ((uint8_t)sub_1450e1330(((void *)(v4->f0x28_64)), 58) != 0) {
            this->f0x23_8 = this->f0x23_8 | 0x20;
        }
    }
    return;
}

struct class_146528da0 *class_146528da0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528da0_vtbl *)((void *)&g_146528da0));
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0x1ffff0001ffff;
    this->f0x30_64 = 0x1ffff00000000;
    this->f0x38_8 = 255;
    this->f0x3a_16 = 0;
    this->f0x3c_32 = 0;
    this->f0x40_8 = 255;
    this->f0x60_32 = 0x1ffff;
    this->f0x68_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xffffffff00000000;
    this->f0xbc_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 154) = v256(0, 0, 0, 0);
    this->f0x50_64 = (uint64_t)&g_1465293b0;
    this->f0xc0_8 = 0;
    this->f0xe0_32 = 0x1ffff;
    this->f0xe8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0xffffffff00000000;
    this->f0x13c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 282) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0xd0_64 = (uint64_t)&g_1465293d0;
    this->f0x140_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0x1ffff;
    this->f0x168_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 368)), 0);
    sub_1411505b0(((struct s_1411505b0_0 *)(((char *)((void *)this)) + 384)));
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0;
    this->f0x210_64 = 0x3f80000000000000;
    this->f0x218_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 540) = 0;
    this->f0x22c_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 577) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    this->f0x290_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 664)));
    this->f0x2a8_32 = 0xffffffff;
    this->f0x2c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 684) = 0;
    this->f0x2bc_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 716) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    this->f0x300_8 = 1;
    this->f0x301_64 = 0;
    this->f0x309_8 = 1;
    this->f0x30a_32 = 0;
    this->f0x30e_8 = 0;
    return this;
}
