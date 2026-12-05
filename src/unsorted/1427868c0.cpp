#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427868c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140067d10.h"
#include "unsorted/140080ae0.h"
#include "unsorted/14011bb20.h"
#include "unsorted/1401288e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14037cee0.h"
#include "unsorted/14037d510.h"
#include "unsorted/140639b30.h"
#include "unsorted/14088fad0.h"
#include "unsorted/1408b8b10.h"
#include "unsorted/140c29a10.h"
#include "unsorted/1420e5bb0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1455db8cc.h"

int32_t class_1462ea920::vf7(struct s_140639fa0_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6;
    uint8_t v3;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_24 = 0;
    }
    this->vt->vf3(this, &local_24);
    v1 = a2->f0x40_32;
    v2 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v1, (uint32_t)v2) > 0x240c83ff) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_144e3f250(this->f0x50_32, v1);
    }
    v4 = a2->f0x44_32;
    v5 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v4, (uint32_t)v5) > 0x240c83ff) {
        v6 = 0;
    } else {
        v6 = sub_144e3f250(this->f0x54_32, v4);
    }
    return sub_140639fa0(((struct s_140639fa0_0 *)(((char *)((void *)this)) + 16)), a2, &local_24, v3, (uint8_t)v6, 0);
}

int32_t class_1462ea920::vf11(struct s_140001440_32 *a2, void *a3)
{
    uint32_t v1, v9, v11, v13, v15;
    struct s_1427869a0_32 *v2;
    struct s_1427869a0_33 *v3;
    uint8_t v4, v5, v6, v7, v8, v10, v12, v14;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1427869a0_32 *)sub_144e63d10(v1);
    v3 = (struct s_1427869a0_33 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        v4 = this->f0x5c_8 & 0xfe;
        v5 = 0;
    } else {
        v6 = v3->f0x11_8 >> 3;
        v7 = (this->f0x5c_8 & 0xfe) | ((v3->f0x898_64 != 0) & (v3->f0x10_8 >> 5));
        this->f0x5c_8 = v7;
        v4 = v7;
        v5 = ((v3->f0x8e8_64 != 0) & v6) << 1;
    }
    v8 = (v4 & 0xfd) | v5;
    this->f0x5c_8 = v8;
    v9 = *(uint32_u *)a3;
    if ((v9 >> 8) & 1) {
        if (v2 == NULL) {
            v10 = 0;
        } else {
            v11 = v2->f0x234_32;
            v10 = (uint8_t)(v11 >> 18) & 4;
        }
        v12 = (v8 & 0xfb) | v10;
        this->f0x5c_8 = v12;
        v13 = *(uint32_u *)a3;
        v14 = v12;
    } else {
        v13 = v9;
        v14 = v8;
    }
    if (!((v13 >> 12) & 1)) {
        return v13;
    }
    if (v2 == NULL) {
        v13 = 0;
    } else {
        v15 = v2->f0x238_32;
        v13 = ((uint64_t)(v15 >> 13) & 0xffffffffffffff00) | ((uint8_t)(v15 >> 13) & 8);
    }
    this->f0x5c_8 = (v14 & 0xf7) | (uint8_t)v13;
    return v13;
}

struct class_1462ea990 *class_1462ea990::ctor_2(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_142786a70_36 *v4;
    uint32_t v5, v7, v8;
    struct s_142786a70_37 *v6;

    ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->ctor();
    this->vt = ((struct class_1462ea990_vtbl *)((void *)&g_1462ea990));
    this->f0xc0_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 228) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 196) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 252) = v256(0, 0, 0, 0);
    this->f0x11c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x120_16 = 0;
    this->f0x122_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 23;
    *(uint128_u *)(((char *)((void *)this)) + 308) = 0;
    this->f0x144_32 = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(((char *)((void *)this)) + 328)));
    this->f0x154_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x158_64 = 0;
    this->f0x168_8 = this->f0x168_8 & 0xf8;
    this->f0x170_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x1b0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x1b4_64 = 0;
    this->f0x1cc_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0xbf800000;
    this->f0x1e0_32 = *(uint32_u *)&g_14a943d0c;
    this->f0x1e4_64 = 0;
    this->f0x1ec_32 = *(uint32_u *)&g_14a943d7c;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_32 = 0;
    this->f0x204_8 = 2;
    this->f0x208_32 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x20c_32 = 0;
    }
    this->f0x210_32 = 0xffffffff;
    this->f0x214_16 = 1;
    this->f0x216_8 = this->f0x216_8 & 0xfc;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x218_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 540) = v256(0, 0, 0, 0);
    this->f0x23a_64 = 0;
    v3 = a2->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    this->f0xc0_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v6 = (struct s_142786a70_37 *)sub_144ef4370(a2->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x164_32 = v6->f0x164_32 + 1;
    }
    v7 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x1a0_32 = v7;
    this->f0x1a4_32 = v7;
    v8 = *(uint32_u *)&g_14abbef40;
    this->f0x1a8_32 = v8;
    this->f0x1ac_32 = v8;
    this->f0x1bc_32 = v8;
    this->f0x1c0_32 = v7;
    this->f0x1c4_32 = v8;
    this->f0x1c8_32 = v8;
    return this;
}

struct class_1462ea990 *class_1462ea990::vf0(uint32_t a2)
{
    struct s_142786d20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e407e0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1462ea990::vf7(struct s_140639fa0_0 *a2)
{
    void *v1;
    uint8_t v2;

    sub_144fd53d0(this);
    ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf7(a2);
    v1 = ((char *)((void *)this)) + 400;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    if ((v2 & 7) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
    }
    return v2;
}
