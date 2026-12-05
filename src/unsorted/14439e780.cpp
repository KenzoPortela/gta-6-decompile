#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14439e780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008a30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401fec90.h"
#include "unsorted/140323890.h"
#include "unsorted/140329920.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140539770.h"
#include "unsorted/140609a20.h"
#include "unsorted/14074a3b0.h"
#include "unsorted/1407a40f0.h"
#include "unsorted/14085e800.h"
#include "unsorted/1408d82b0.h"
#include "unsorted/140a1c210.h"
#include "unsorted/140a75a50.h"
#include "unsorted/140c16170.h"
#include "unsorted/140c16230.h"
#include "unsorted/140cde460.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/1418af410.h"
#include "unsorted/1418af450.h"
#include "unsorted/1419fe420.h"
#include "unsorted/141b43ca0.h"
#include "unsorted/141dcda90.h"
#include "unsorted/141e04520.h"
#include "unsorted/141f77f70.h"
#include "unsorted/14222dd10.h"
#include "unsorted/14224b550.h"
#include "unsorted/1441c2c80.h"
#include "unsorted/1441c2fb0.h"
#include "unsorted/14439e080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1454579f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145712770.h"
#include "unsorted/14571d5b0.h"
#include "unsorted/145805640.h"
#include "unsorted/145835580.h"
#include "unsorted/1458355d0.h"
#include "unsorted/1458356b0.h"
#include "unsorted/14583aff0.h"
#include "unsorted/1458b8bb0.h"
#include "unsorted/145912e20.h"
#include "unsorted/1459257e0.h"
#include "unsorted/145a1dbb0.h"
#include "unsorted/145a36760.h"
#include "unsorted/145c18600.h"
#include "unsorted/145c18620.h"
#include "unsorted/145e12f50.h"

void sub_14439e780(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149ab15e8;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1); return;
}

void sub_14439e7a0(uint64_t a1, uint64_t a2)
{
    struct class_1465f2160 *v1;

    v1 = (struct class_1465f2160 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465f21d0 *)((struct class_1465f21d0 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465f2160_vtbl *)((void *)&g_1465f2160));
    }
    return;
}

void sub_14439e7e0(void)
{
    struct s_14439e7e0_32 *v1, *v2;
    bool v3;
    struct s_14439e7e0_33 *v4;
    struct s_14439e7e0_36 *v5;
    struct s_14439e7e0_37 *v6;
    struct s_14439e7e0_34 *v7;

    v1 = ((struct s_14439e7e0_32 *)(*(ptr_u *)&g_149ab1b30));
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_14439e7e0_32 *)(*(ptr_u *)&g_149ab1b30));
    v3 = v1 == v2;
    *(uint64_u *)&g_149ab1b30 = v3 ? 0 : (uint64_t)v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        return;
    }
    v4 = (struct s_14439e7e0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_149ab1b10 && v4->f0x18_64 != (uint64_t)&g_149ab1b10) {
            v4->f0x8_64 = *(uint64_u *)&g_149ab1b20;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_14439e7e0_33 *)v4->f0x0_64;
    }
    if (v1->f0x0_64 == (uint64_t)&g_149ab1b10) {
        v1->f0x0_64 = *(uint64_u *)&g_149ab1b20;
        *(uint64_u *)&g_149ab1b20 = 0;
        v5 = (struct s_14439e7e0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_149ab1b10) {
        v1->f0x8_64 = *(uint64_u *)&g_149ab1b28;
        *(uint64_u *)&g_149ab1b28 = 0;
        v6 = (struct s_14439e7e0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149ab1b20));
        *(ptr_u *)(*(uint64_u *)&g_149ab1b28 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_149ab1b28;
        *(uint128_u *)&g_149ab1b20 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_14439e8d0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149ab1b62 != 0) {
        v1 = *(uint64_u *)&g_149ab1b58;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14439e8f0(void)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149ab1b90;
    v2 = *(uint32_u *)&g_149ab1b8c;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            v3 = v3 + 40;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) != v3);
        v1 = *(ptr_u *)&g_149ab1b90;
    }
    *(uint32_u *)&g_149ab1b8c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149ab1b88 = 0;
    *(uint64_u *)&g_149ab1b90 = 0;
    return;
}

void sub_14439e970(void)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149ab1c10;
    v2 = *(uint32_u *)&g_149ab1c0c;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            v3 = v3 + 64;
        } while ((uint64_t)v2 << 6 != v3);
        v1 = *(ptr_u *)&g_149ab1c10;
    }
    *(uint32_u *)&g_149ab1c0c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149ab1c08 = 0;
    *(uint64_u *)&g_149ab1c10 = 0;
    return;
}

void sub_14439e9f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149ab1c54 = 0;
    v1 = *(uint64_u *)&g_149ab1c58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149ab1c50 = 0;
    *(uint64_u *)&g_149ab1c58 = 0;
    return;
}

void sub_14439ea30(void)
{
    *(ptr_u *)&g_14a944be0 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_14a944bf8 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_14a944be8)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_14a944be8)));
    }
    *(ptr_u *)&g_14a944748 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_14a944760 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_14a944750)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_14a944750)));
    }
    *(ptr_u *)&g_14a9442b0 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_14a9442c8 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_14a9442b8)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_14a9442b8)));
    }
    *(ptr_u *)&g_14a943e18 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_14a943e30 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_14a943e20)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_14a943e20)));
    }
    return;
}

void sub_14439eb20(void)
{
    *(ptr_u *)&g_149ab2af0 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_149ab2b08 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_149ab2af8)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_149ab2af8)));
    }
    *(ptr_u *)&g_149ab2640 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_149ab2658 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_149ab2648)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_149ab2648)));
    }
    *(ptr_u *)&g_149ab2190 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_149ab21a8 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_149ab2198)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_149ab2198)));
    }
    *(ptr_u *)&g_149ab1ce0 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_149ab1cf8 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_149ab1ce8)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_149ab1ce8)));
    }
    return;
}

void sub_14439ec10(void)
{
    uint64_t v1, v3;
    struct s_14439ec10_32 *v2, *v7;
    bool v4;
    struct s_14439ec10_33 *v5;
    struct s_14439ec10_34 *v6;

    v1 = *(uint64_u *)&g_149ab2ff0;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14439ec10_32 *)(*(ptr_u *)&g_149ab2fe0));
    do {
        if (v2 != NULL) {
            v3 = v2->f0x20_64;
            v4 = v3 == (uint64_t)&g_149ab2fe0;
            v2->f0x20_64 = v4 ? 0 : v3;
            if ((v4 ? (uint64_t)&g_149ab2fe0 : v3) != (uint64_t)&g_149ab2fe0) continue;
            v5 = ((struct s_14439ec10_33 *)(*(ptr_u *)&g_149ab2ff8));
            for (; v5 != NULL; v5 = ((struct s_14439ec10_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14439ec10_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14439ec10_32 *)v2->f0x10_64;
            *(ptr_u *)&g_149ab2fe0 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_149ab2fe8 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_149ab2ff0 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

uint64_t class_1465f20b0__vf1(void)
{
    return (uint64_t)&g_149ab14b8;
}

void class_1465f20b0__vf4(uint64_t a1, struct s_14439ecc0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            *(uint64_u *)(((char *)(v2)) + v3) = 32;
            v3 = v3 + 136;
        } while (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3) != v3);
    }
    a2->f0x4_32 = 0;
    return;
}

struct class_1465f1cc0 *class_1465f1cc0::deleting_dtor(uint64_t a2)
{
    this->vt = ((struct class_1465f1cc0_vtbl *)((void *)&g_1465f20b0));
    if (this->f0x18_64 != 0) {
        for (;;) {
            sub_1458356b0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 8)), ((struct s_140268ef0_32 *)(this->f0x8_64)));
            a2 = (uint32_t)a2;
            if (this->f0x18_64 == 0) break;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1465f1cc0__vf5(uint64_t a1, void *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 1092 : *(uint32_u *)a2 | 0x444;
    return a2;
}

void class_1465f1cc0::vf14()
{
    this->class_1465f1c40__vf14_off1();
    this->f0x4a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    return;
}

void class_1465f1cc0::class_1465f1c40__vf14_off1()
{
    this->f0x34_32 = this->f0x30_32;
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    this->f0x454_64 = 0x200020002000200;
    return;
}

void sub_14439ee30(struct class_1465f1cc0 *a1, uint8_t a2)
{
    a1->f0x494_32 = 0;
    if (a2 != 0) {
        a1->f0x460_8 = 1;
    }
    return;
}

void sub_14439ee50(struct class_1465f1cc0 *a1, uint8_t a2)
{
    a1->f0x490_32 = 0;
    if (a2 != 0) {
        a1->f0x460_8 = 1;
    }
    return;
}

float sub_14439ee70(struct class_1465f1cc0 *a1, float a2)
{
    float v1;

    v1 = f32_max_x86(a2, a1->f0x494_f32);
    a1->f0x494_f32 = v1;
    a1->f0x460_8 = 1;
    return v1;
}

float sub_14439ee90(struct class_1465f1cc0 *a1, float a2)
{
    float v1;

    v1 = f32_max_x86(a2, a1->f0x490_f32);
    a1->f0x490_f32 = v1;
    a1->f0x460_8 = 1;
    return v1;
}

int32_t sub_14439eeb0(struct class_1465f1cc0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (a3 == 0) {
        a1->f0x4a8_32 = a1->f0x4a8_32 & ~v1;
        v2 = 0;
    } else {
        a1->f0x4a8_32 = a1->f0x4a8_32 | v1;
        v2 = 0x3f800000;
    }
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 2) + 72) = v2;
    return a2;
}

int32_t sub_14439eef0(struct class_1465f1cc0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 72) = (uint32_t)sub_14439ef20(a3, a4, a5);
    return a2;
}

float sub_14439ef20(uint128_t a1, uint128_t a2, float a3)
{
    float v1, v2;

    if (as_f32((uint32_t)a1) >= 1.0f - a3) {
        return 1.0f;
    }
    if (a3 + -1.0f >= as_f32((uint32_t)a1)) {
        return -1.0f;
    }
    if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))) {
        if (!(as_f32((uint32_t)a2 ^ 0x80000000) > as_f32((uint32_t)a1))) {
            return 0.0f;
        }
        v1 = as_f32((uint32_t)a2) + a3;
        v2 = as_f32((uint32_t)a2) + as_f32((uint32_t)a1);
    } else {
        v1 = as_f32((uint32_t)a2) + a3;
        v2 = as_f32((uint32_t)a1) - as_f32((uint32_t)a2);
    }
    return v2 / (1.0f - v1);
}

struct s_14439ef90_0 *sub_14439ef90(struct s_14439ef90_0 *a1, float a2, uint32_t a3)
{
    a1->f0x80_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x84_32 = a3;
    a1->f0x88_32 = as_u32(a2);
    a1->f0x8c_32 = as_u32(a2);
    a1->f0x90_32 = 0x3f666666;
    return a1;
}

struct s_14439efe0_0 *sub_14439efe0(struct s_14439efe0_0 *a1)
{
    *(uint64_u *)a1 = 0xbf666666bf666666;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f6666663f666666;
    a1->f0x10_32 = 0x3f666666;
    return a1;
}

struct class_1465f1cc0 *class_1465f1cc0::class_1465f1c40__deleting_dtor(uint64_t a2)
{
    this->vt = ((struct class_1465f1cc0_vtbl *)((void *)&g_1465f20b0));
    if (this->f0x18_64 != 0) {
        for (;;) {
            sub_1458356b0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 8)), ((struct s_140268ef0_32 *)(this->f0x8_64)));
            a2 = (uint32_t)a2;
            if (this->f0x18_64 == 0) break;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1465f1c40__vf1_off1(void)
{
    return (uint64_t)&g_146cedad8;
}

struct class_14659e650 *class_1465f0bd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ceda10));
}

void sub_14439f080(void)
{
    struct class_1465f0bd0 *v1;

    v1 = (struct class_1465f0bd0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0bd0 *)(v1))->ctor();
    }
    return;
}

void sub_14439f0b0(uint64_t a1, struct class_1465f0bd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0bd0 *)(a2))->ctor(); return;
}

struct class_1465f0bd0 *class_1465f0bd0::ctor()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0bd0_vtbl *)((void *)&g_1465f0bd0));
    this->f0x10_8 = 0;
    return this;
}

struct class_14659e650 *class_1465f0a70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced478));
}

struct class_14659e650 *class_1465f0bb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced9b8));
}

void sub_14439f110(void)
{
    struct class_1465f0bb0 *v1;

    v1 = (struct class_1465f0bb0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465f0bb0 *)(v1))->ctor();
    }
    return;
}

void sub_14439f140(uint64_t a1, struct class_1465f0bb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0bb0 *)(a2))->ctor(); return;
}

struct class_1465f0bb0 *class_1465f0bb0::ctor()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0bb0_vtbl *)((void *)&g_1465f0bb0));
    this->f0x10_64 = 0;
    this->f0x17_32 = 0;
    return this;
}

struct class_14659e650 *class_1465f0b90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced8e8));
}

void sub_14439f190(void)
{
    struct class_1465f0b90 *v1;

    v1 = (struct class_1465f0b90 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0b90 *)(v1))->ctor();
    }
    return;
}

void sub_14439f1c0(uint64_t a1, struct class_1465f0b90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0b90 *)(a2))->ctor(); return;
}

struct class_1465f0b90 *class_1465f0b90::ctor()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0b90_vtbl *)((void *)&g_1465f0b90));
    this->f0x10_32 = 0;
    return this;
}

struct class_14659e650 *class_1465f0b70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced808));
}

void sub_14439f210(void)
{
    struct class_1465f0b70 *v1;

    v1 = (struct class_1465f0b70 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465f0b70 *)(v1))->ctor_2();
    }
    return;
}

struct class_14659e650 *class_1465f0b50__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced778));
}

void sub_14439f250(void)
{
    struct class_1465f0b50 *v1;

    v1 = (struct class_1465f0b50 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0b50 *)(v1))->ctor();
    }
    return;
}

void sub_14439f280(uint64_t a1, struct class_1465f0b50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0b50 *)(a2))->ctor(); return;
}

struct class_1465f0b50 *class_1465f0b50::ctor()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0b50_vtbl *)((void *)&g_1465f0b50));
    this->f0x10_32 = 0;
    return this;
}

struct class_14659e650 *class_1465f0b30__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced720));
}

void sub_14439f2d0(void)
{
    struct class_1465f0b30 *v1;

    v1 = (struct class_1465f0b30 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0b30 *)(v1))->ctor_3();
    }
    return;
}

struct class_14659e650 *class_1465f0b10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced668));
}

void sub_14439f310(void)
{
    struct class_1465f0b10 *v1;

    v1 = (struct class_1465f0b10 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0b10 *)(v1))->ctor_2();
    }
    return;
}

void sub_14439f340(uint64_t a1, struct class_1465f0b10 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465f0b10 *)(a2))->ctor_2(); return;
    }
    return;
}

struct class_14659e650 *class_1465f0af0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced5b8));
}

void sub_14439f360(void)
{
    struct class_1465f0af0 *v1;

    v1 = (struct class_1465f0af0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0af0 *)(v1))->ctor();
    }
    return;
}

void sub_14439f390(uint64_t a1, struct class_1465f0af0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0af0 *)(a2))->ctor(); return;
}

struct class_1465f0af0 *class_1465f0af0::ctor()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0af0_vtbl *)((void *)&g_1465f0af0));
    this->f0x10_16 = 0;
    return this;
}

struct class_14659e650 *class_1465f0ad0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced538));
}

void sub_14439f3e0(void)
{
    struct class_1465f0ad0 *v1;

    v1 = (struct class_1465f0ad0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465f0ad0 *)(v1))->ctor_2();
    }
    return;
}

void sub_14439f410(uint64_t a1, struct class_1465f0ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0ad0 *)(a2))->ctor_2(); return;
}

struct class_1465f0ad0 *class_1465f0ad0::ctor_2()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0ad0_vtbl *)((void *)&g_1465f0ad0));
    return this;
}

struct class_14659e650 *class_1465f0ab0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced518));
}

void sub_14439f450(void)
{
    struct class_1465f0ab0 *v1;

    v1 = (struct class_1465f0ab0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0ab0 *)(v1))->ctor_2();
    }
    return;
}

void sub_14439f480(uint64_t a1, struct class_1465f0ab0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0ab0 *)(a2))->ctor_2(); return;
}

struct class_1465f0ab0 *class_1465f0ab0::ctor_2()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0ab0_vtbl *)((void *)&g_1465f0ab0));
    this->f0x10_32 = 0xffffffff;
    return this;
}

struct class_14659e650 *class_1465f0a90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced4c8));
}

void sub_14439f4d0(void)
{
    struct class_1465f0a90 *v1;

    v1 = (struct class_1465f0a90 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465f0a90 *)(v1))->ctor_2();
    }
    return;
}

void sub_14439f500(uint64_t a1, struct class_1465f0a90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0a90 *)(a2))->ctor_2(); return;
}

struct class_1465f0a90 *class_1465f0a90::ctor_2()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0a90_vtbl *)((void *)&g_1465f0a90));
    this->f0x10_32 = 0;
    return this;
}

struct class_14659e650 *sub_14439f540(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced418));
}

void sub_14439f550(uint64_t a1, struct s_14439f550_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_14439f550_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14439f550_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_14439f550_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a2->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_14439f5d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced328));
}

struct class_14659e650 *sub_14439f5e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced260));
}

struct class_1465f21d0 *class_1465f21d0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465f21d0_vtbl *)((void *)&g_1465f21d0));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465f21d0::vf5()
{
    uint64_t rax;
    struct s_14439f610_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8, v11;
    struct s_14439f610_33 *v9, *v10;

    v1 = (struct s_14439f610_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (((v3 != 0) & v4) != 1) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_14439f610_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b8;
        do {
            v10 = (struct s_14439f610_33 *)v9->f0x18_64;
            if (v9->f0x12_16 == 0) goto continue_b6;
            v11 = v9->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b6:
            sub_144d9c130(((uint64_t)(v9)));
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b8:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t class_1465f2160::vf6(void *a2)
{
    struct s_14439f6b0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14439f6b0_33 *v5, *v6, *v7;
    uint64_t v8;

    v1 = (struct s_14439f6b0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_14439f6b0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_14439f6b0_33 *)v6->f0x18_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_14439f6b0_33 *)v5->f0x18_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 24;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x18_64;
    if (v5->f0x12_16 != 0) {
        v8 = v5->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

void sub_14439f740(void)
{
    struct class_1465f0a10 *v1;

    v1 = (struct class_1465f0a10 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_1465f0a10 *)(v1))->ctor();
    }
    return;
}

void sub_14439f770(uint64_t a1, struct class_1465f0a10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0a10 *)(a2))->ctor(); return;
}

struct class_1465f0a10 *class_1465f0a10::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1465f0a10_vtbl *)((void *)&g_1465f0a10));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 95) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    sub_144daa2b0(((char *)((void *)this)) + 120);
    this->f0x80_32 = 0;
    this->f0x83_32 = 0;
    return this;
}

struct class_1465f0a10 *class_1465f0a10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1465f0a10__vf1(void)
{
    return (uint64_t)&g_146ced1e8;
}

void class_1465f0a10::vf2()
{
    if (this->f0x84_8 == 1) {
        sub_14439f9e0(this); return;
    }
    if (this->f0x85_8 == 1) {
        sub_14439fc30(this); return;
    }
    return;
}

uint64_t class_1465f0a10::vf3(uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2, v5;
    uint16_t v3;

    if (this->f0x85_8 != 1) {
        v1 = (void *)this->f0x70_64;
        if (v1 == NULL) {
            return 0;
        }
        return VCALL(v1, 3)(v1, a2);
    }
    v2 = this->f0x28_64;
    v3 = this->f0x30_16;
    v4 = (void *)(v2 + ((uint64_t)v3 << 2));
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
    }
    v5 = (uint32_t)v3 << 2;
    do {
        if (*(uint32_u *)v2 == (uint32_t)a2) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
        }
        v2 = v2 + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v2 = (uint64_t)v4;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
}

void class_1465f0a10::vf4(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a2->f0x8_64;
        v2 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        v4 = 0;
        do {
            *(uint64_u *)(((char *)(v3)) + v4) = 32;
            v4 = v4 + 136;
        } while (v2 != v4);
    }
    a2->f0x4_32 = 0;
    v5 = (void *)this->f0x70_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 4)(v5, a2, v2); return;
}

void class_1465f0a10::vf8(struct s_140001550_33 *a2)
{
    int32_t v1, v5;
    void *v2, *v8;
    int64_t v3, v9;
    struct s_14439f8f0_32 *v4;
    float v6;
    uint32_t v7;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x50_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14439f8f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = v1;
    for (;;) {
        v6 = v4->f0x4_f32;
        if (v6 != 0.0f) {
            v7 = a2->f0x4_32;
            a2->f0x4_32 = v7 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v7 << 2) + 8) = v4->f0x0_32;
            v5 = this->f0x50_32;
        }
        v4 = (struct s_14439f8f0_32 *)v4->f0x8_64;
        if (v4 != NULL) continue;
        v8 = (void *)this->f0x48_64;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v5) {
                return;
            }
            v4 = ((struct s_14439f8f0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
            v9 = v3;
        } while (v4 == NULL);
    }
}

uint128_t class_1465f0a10::vf9(uint64_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_14439f970_32 *v3;
    uint128_t v4;

    *(uint32_u *)a3 = 0;
    if (this->f0x85_8 != 1) {
        v1 = (void *)this->f0x70_64;
        if (v1 == NULL) {
            return 0;
        }
        return VCALL(v1, 9)(v1, a2, a3);
    }
    v2 = this->f0x50_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_14439f970_32 *)(*(ptr_u *)(this->f0x48_64 + ((uint64_t)((uint32_t)a2 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) {
            v4 = 0;
            break;
        }
        if (v3->f0x0_32 == (uint32_t)a2) {
            v4 = v3->f0x4_32;
            break;
        }
        v3 = (struct s_14439f970_32 *)v3->f0x8_64;
    }
    return v4;
}

struct class_14659e650 *class_1465f0a10__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced1c0));
}

void sub_14439f9e0(struct class_1465f0a10 *a1)
{
    uint64_t v1, v2, v3, v5, v25, v30;
    uint32_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26;
    uint8_t v7;
    void *v15, *v19, *v27, *v28;
    uint128_t v16, v20, v29;
    float v31;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];

    if (a1->f0x70_64 == 0) {
        return;
    }
    QueryPerformanceCounter(local_60);
    v1 = *(uint64_u *)local_60;
    v2 = a1->f0x78_64;
    if (*(uint16_u *)&g_146cece44 == 0) {
        return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = f32_to_i64_trunc((float)(int64_t)(v1 - v2) * *(float_u *)&g_14abc3ca4);
    v5 = 0;
    v6 = 0xf000;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(*(uint64_u *)&g_146cece28 + v5 * 12 + 4);
        *(uint32_u *)local_60 = v8;
        v9 = v8 & 0xf000;
        if (a1->f0x64_32 != 0) {
            v10 = a1->f0x60_32;
            if (v10 == 0) {
                v11 = v6;
                goto continue_b29;
            }
            v12 = v9 * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (void *)a1->f0x68_64;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & (v10 - 1);
                v19 = ((char *)(v15)) + (uint64_t)v18 * 80;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2) + 16) != v9) goto continue_14439fafe;
                        v24 = v18 << 4;
                        if ((v23 | v24) != -1) {
                            v25 = v24;
                            goto L_b13;
                        }
                        v11 = v6;
                        goto continue_b29;
                    continue_14439fafe:
                        v26 = (v22 - 1) & v22;
                        v22 = v26;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            v11 = v6;
            goto continue_b29;
        }
        v25 = v5 * 3;
    L_b13:
        if (v6 != v9) {
            v27 = (void *)a1->f0x70_64;
            if ((uint8_t)VCALL(v27, 3)(v27, v9, v25)   == 0) {
                v11 = v9;
                v7 = 0;
                goto continue_b29;
            }
            v11 = v9;
        } else {
            if ((v7 & 1) == 0) {
                v7 = 0;
                v11 = v6;
                goto continue_b29;
            }
            v11 = v6;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v3 == 0) {
            local_68 = 0;
        }
        v28 = (void *)a1->f0x70_64;
        v29 = VCALL(v28, 9)(v28, v8, &local_68);
        v30 = ((uint64_t)(sub_14439fe60(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 72)), local_60)));
        v31 = *(float_u *)v30;
        if (f32_lessgreater(v31, as_f32((uint32_t)v29)) || f32_unordered(v31, as_f32((uint32_t)v29))) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_64 = local_68;
            ((void (*)(FD_ANYARGS))sub_14439fff0)(a1, v4, v8, &local_64, (uint32_t)v29,   &v30);
        }
        v7 = 1;
    continue_b29:
        v5 = v5 + 1;
        v6 = v11;
    } while (v5 < *(uint16_u *)&g_146cece44);
    return;
}

void sub_14439fc30(struct class_1465f0a10 *a1)
{
    uint32_t v1, v2, v3, v16, v17, v18;
    int32_t v4, v8;
    void *v5, *v10, *v11, *v13, *v15;
    uint64_t v6, v14;
    struct s_14439fc30_33 *v7;
    int64_t v9;
    uint16_t v12;
    uint8_t local_58[16];

    v1 = a1->f0x40_16;
    v2 = a1->f0x80_32;
    if (v2 < v1) {
        v3 = v2;
    } else {
        v4 = a1->f0x50_32;
        if (v4 >= 1) {
            v5 = (void *)a1->f0x48_64;
            v6 = 0;
            do {
                v7 = ((struct s_14439fc30_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
                if (v7 == NULL) goto continue_14439fc72;
                for (;;) {
                    v7->f0x4_32 = 0;
                    v7 = (struct s_14439fc30_33 *)v7->f0x8_64;
                    if (v7 != NULL) goto continue_b11;
                    v8 = v6 + 1;
                    if (v8 >= v4) goto continue_b11;
                    v9 = (int64_t)v8 + 1;
                    for (;;) {
                        v7 = ((struct s_14439fc30_33 *)(*(ptr_u *)(((char *)(v5)) + (v9 << 3) - 8)));
                        if (v7 != NULL) break;
                        if (v9 < v4) {
                            v9 = v9 + 1;
                        } else {
                            break;
                        }
                    }
                    v6 = v9 - 1;
                continue_b11:
                    if (v7 == NULL) goto break_14439fcba;
                }
            continue_14439fc72:
                v6 = v6 + 1;
            } while ((uint64_t)v4 != v6);
        }
    break_14439fcba:
        if (a1->f0x86_8 == 0) {
            a1->f0x85_8 = 0;
            v3 = v2;
        } else {
            sub_14439fe20(a1);
            v3 = a1->f0x80_32;
        }
    }
    if (v3 >= v1) {
        return;
    }
    v10 = (void *)a1->f0x38_64;
    QueryPerformanceCounter(local_58);
    v11 = ((char *)(v10)) + (uint64_t)v3 * 24;
    if (*(uint32_u *)v11 > (uint32_t)f32_to_i64_trunc((float)(int64_t)(*(uint64_u *)local_58 - a1->f0x78_64) * *(float_u *)&g_14abc3ca4)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)(((char *)(v11)) + 16);
    if (v12 == 0) {
        a1->f0x80_32 = a1->f0x80_32 + 1;
        return;
    }
    v13 = *(ptr_u *)(((char *)(v11)) + 8);
    v14 = (uint32_t)v12 << 3;
    do {
        v15 = ((char *)(v13)) + 4;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)sub_14439fe60(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 72)), v13) = v16;
        v17 = *(uint32_u *)v15;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(uint32_u *)v13;
        *(uint32_u *)local_58 = (v18 << 8) | (uint8_t)sub_1454579f0(a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_58[4] = 3;
        *(uint32_u *)&local_58[12] = v17;
        sub_14571d5b0(((struct s_140268ef0_0 *)(((char *)((void *)a1)) + 8)), local_58);
        v13 = ((char *)(v13)) + 8;
        v14 = v14 - 8;
    } while (v14 != 0);
    a1->f0x80_32 = a1->f0x80_32 + 1;
    return;
}

void sub_14439fe20(struct class_1465f0a10 *a1)
{
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    a1->f0x78_64 = local_18;
    a1->f0x80_32 = 0;
    a1->f0x84_16 = 256;
    return;
}

void *sub_14439fe60(struct s_14439fe60_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v11, v13, v19;
    int32_t v3;
    uint64_t v4, v7, v14, v15, v21;
    void *v6, *v12, *v18;
    struct s_14439fe60_32 *v8, *v9;
    struct s_14439fe60_33 *v16, *v17;
    struct s_14439fe60_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = v5 % v2;
    v8 = ((struct s_14439fe60_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_14439fe60_32 *)v9->f0x8_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v5;
        v12 = v6;
    } else {
        local_48 = (uint64_t)a2;
        v13 = (uint32_t)sub_1400f6200(v2);
        v14 = (uint64_t)v13 << 3;
        v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        v15 = 0;
        do {
            v16 = ((struct s_14439fe60_33 *)(*(ptr_u *)(((char *)(v6)) + (v15 << 3))));
            while (v16 != NULL) {
                v17 = (struct s_14439fe60_33 *)v16->f0x8_64;
                v18 = ((char *)(v12)) + ((uint64_t)(v16->f0x0_32 % v13) << 3);
                v16->f0x8_64 = *(uint64_u *)v18;
                *(ptr_u *)v18 = v16;
                v16 = v17;
            }
            v15 = v15 + 1;
        } while (v15 != v2);
        a1->f0x8_32 = v13;
        if (v6 == NULL) {
            v11 = v5;
            v19 = v13;
        } else {
            sub_144d9c130(((uint64_t)(v6)));
            v11 = *(uint32_u *)a2;
            v19 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v12;
        v7 = v11 % v19;
        v8 = ((struct s_14439fe60_32 *)(*(ptr_u *)(((char *)(v12)) + (v7 << 3))));
    }
    v20 = (struct s_14439fe60_34 *)sub_144f97130(16);
    if (v20 != NULL) {
        v20->f0x0_32 = v11;
        v20->f0x4_32 = 0;
        v20->f0x8_64 = (uint64_t)v8;
    }
    v21 = v7 << 3;
    *(ptr_u *)(((char *)(v12)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 4);
}

void sub_14439fff0(struct class_1465f0a10 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    int64_t v1, v6, v18, v19;
    uint16_t v2, v10, v22, v24, v25, v26, v34, v35, v38, v41, v50, v51, v52, v53, v61, v62, v66, v72,
        v73, v74, v75, v89;
    uint64_t v3, v12, v14, v15, v17, v20, v27, v28, v30, v32, v36, v37, v40, v42, v43, v44, v46, v54,
        v55, v57, v58, v64, v65, v67, v69, v70, v76, v77, v79, v80, v82, v83, v92, v94;
    struct s_14439fff0_33 *v4, *v47, *v68;
    uint32_t v5, v8, v13, v31, v84, v85, v96;
    void *v7, *v11, *v16, *v21, *v23, *v29, *v33, *v39, *v45, *v48, *v56, *v60, *v63, *v78, *v81, *v86,
        *v87, *v88, *v90, *v91, *v93, *v95;
    bool v9;
    struct s_14439fff0_36 *v49;
    struct s_14439fff0_37 *v59;
    struct s_14439fff0_38 *v71;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[20];
    uint8_t local_68[16];

    *(uint32_u *)local_7c = a3;
    v1 = a1->f0x80_32;
    v2 = a1->f0x40_16;
    if (v2 == 0) {
        if (a1->f0x42_16 == 0) {
            sub_1443a0780(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 56)), 16, v2);
            v3 = a1->f0x40_16;
        } else {
            v3 = 0;
        }
        v4 = (struct s_14439fff0_33 *)a1->f0x38_64;
        a1->f0x40_16 = v3 + 1;
        *(uint32_u *)(((char *)((void *)v4)) + (uint64_t)(uint16_t)v3 * 24) = a2;
    } else {
        v4 = (struct s_14439fff0_33 *)a1->f0x38_64;
        v5 = *(uint32_u *)(((char *)((void *)v4)) + v1 * 24);
        if (v5 >= a2) {
            if (v5 > a2) {
                for (;;) {
                    v6 = (uint32_t)v1;
                    v7 = ((char *)((void *)v4)) + v6 * 24;
                    v8 = *(uint32_u *)v7;
                    v9 = (uint32_t)v1 == 0;
                    if (v9 || v8 <= a2) {
                        break;
                    } else {
                        v1 = (uint32_t)v1 - 1;
                    }
                }
                if (v8 == a2) {
                    v1 = v6;
                } else {
                    local_88 = (uint64_t)&a1->f0x38_64;
                    v10 = *(uint16_u *)(((char *)(v7)) + 16);
                    if (v10 == 0) {
                        v11 = (void *)local_88;
                        local_a8 = 0;
                        v12 = 0;
                        v13 = v2;
                    } else {
                        local_a0 = v10;
                        v14 = (uint32_t)v10 << 3;
                        v15 = sub_144d9c140(4, v14);
                        v16 = *(ptr_u *)(((char *)(v7)) + 8);
                        v17 = 0;
                        do {
                            *(uint64_u *)(v15 + v17) = *(uint64_u *)(((char *)(v16)) + v17);
                            v17 = v17 + 8;
                        } while (v14 != v17);
                        v13 = a1->f0x40_16;
                        local_a8 = v15;
                        v12 = local_a0;
                        v11 = (void *)local_88;
                    }
                    local_a0 = v12;
                    if ((uint16_t)v13 != a1->f0x42_16) {
                        if ((int32_t)v1 >= (uint16_t)v13) {
                            v18 = v6;
                        } else {
                            v18 = (int32_t)v1;
                            v19 = (uint16_t)v13;
                            do {
                                v20 = *(uint64_u *)v11 + v19 * 24;
                                *(uint32_u *)v20 = *(uint32_u *)(v20 - 24);
                                v21 = (void *)(v20 + 16);
                                v22 = *(uint16_u *)v21;
                                v23 = (void *)(v20 - 8);
                                v24 = *(uint16_u *)v23;
                                if (v22 == v24 || *(uint16_u *)(v20 + 18) == 0) {
                                    v25 = v22;
                                    v26 = v24;
                                } else {
                                    v27 = *(uint64_u *)(v20 + 8);
                                    if (v27 == 0) {
                                        v25 = v22;
                                        v26 = v24;
                                    } else {
                                        sub_144d9c130(v27);
                                        v25 = *(uint16_u *)v21;
                                        v26 = *(uint16_u *)v23;
                                    }
                                }
                                if (v25 != v26) {
                                    *(uint16_u *)v21 = v26;
                                    *(uint16_u *)(v20 + 18) = v26;
                                    if (v26 == 0) {
                                        *(uint64_u *)(v20 + 8) = 0;
                                        goto continue_b50;
                                    }
                                    v28 = sub_144d9c140(4, (uint32_t)v26 << 3);
                                    *(uint64_u *)(v20 + 8) = v28;
                                    v26 = *(uint16_u *)v21;
                                } else {
                                    v28 = *(uint64_u *)(v20 + 8);
                                }
                                if (v26 == 0) goto continue_b50;
                                v29 = *(ptr_u *)(v20 - 16);
                                v30 = 0;
                                do {
                                    *(uint64_u *)(v28 + v30) = *(uint64_u *)(((char *)(v29)) + v30);
                                    v30 = v30 + 8;
                                } while ((uint32_t)v26 << 3 != v30);
                            continue_b50:
                                v11 = (void *)local_88;
                                v19 = v19 - 1;
                            } while (v19 > v18);
                            v13 = a1->f0x40_16;
                        }
                        v31 = local_a0;
                        a1->f0x40_16 = v13 + 1;
                        v32 = a1->f0x38_64 + v18 * 24;
                        *(uint32_u *)v32 = a2;
                        v33 = (void *)(v32 + 16);
                        v34 = *(uint16_u *)v33;
                        if (v34 == (uint16_t)v31 || *(uint16_u *)(v32 + 18) == 0) {
                            v35 = v34;
                        } else {
                            v36 = *(uint64_u *)(v32 + 8);
                            if (v36 == 0) {
                                v35 = v34;
                            } else {
                                sub_144d9c130(v36);
                                v35 = *(uint16_u *)v33;
                            }
                        }
                        if (v35 != (uint16_t)v31) {
                            *(uint16_u *)v33 = v31;
                            *(uint16_u *)(v32 + 18) = v31;
                            if ((uint16_t)v31 == 0) {
                                *(uint64_u *)(v32 + 8) = 0;
                                a1->f0x80_32 = a1->f0x80_32 + 1;
                                goto L_b126;
                            }
                            v37 = sub_144d9c140(4, (uint32_t)(uint16_t)v31 << 3);
                            *(uint64_u *)(v32 + 8) = v37;
                            v38 = *(uint16_u *)v33;
                        } else {
                            v38 = v31;
                            v37 = *(uint64_u *)(v32 + 8);
                        }
                        v39 = (void *)local_a8;
                        if (v38 != 0) {
                            v40 = 0;
                            do {
                                *(uint64_u *)(v37 + v40) = *(uint64_u *)(((char *)(v39)) + v40);
                                v40 = v40 + 8;
                            } while ((uint32_t)v38 << 3 != v40);
                        }
                    } else {
                        v41 = (uint16_t)v13 + 16;
                        *(ptr_u *)&local_7c[12] = a4;
                        a1->f0x42_16 = v41;
                        if ((uint16_t)v13 == 0xfff0) {
                            local_90 = 0;
                        } else {
                            v42 = (uint64_t)((uint32_t)v41 << 3) * 3;
                            v43 = sub_144d9c140(8, v42);
                            v44 = 0;
                            do {
                                v45 = (void *)(v43 + v44);
                                if (v45 != NULL) {
                                    *(uint64_u *)(((char *)(v45)) + 8) = 0;
                                    *(uint32_u *)(((char *)(v45)) + 16) = 0;
                                }
                                v44 = v44 + 24;
                            } while (v42 != v44);
                            local_90 = v43;
                        }
                        v46 = (int32_t)v1;
                        *(uint64_u *)&local_7c[4] = v46;
                        local_98 = v46 * 3;
                        if (!v9) {
                            v47 = ((struct s_140609a20_1 *)(*(ptr_u *)v11));
                            v48 = ((char *)((void *)v47)) + (local_98 << 3);
                            v49 = (struct s_14439fff0_36 *)local_90;
                            do {
                                v49->f0x0_32 = v47->f0x0_32;
                                if ((void *)v49 == v47) goto continue_b81;
                                v50 = v49->f0x10_16;
                                v51 = v47->f0x10_16;
                                if (v50 == v51 || v49->f0x12_16 == 0) {
                                    v52 = v50;
                                    v53 = v51;
                                } else {
                                    v54 = v49->f0x8_64;
                                    if (v54 == 0) {
                                        v52 = v50;
                                        v53 = v51;
                                    } else {
                                        sub_144d9c130(v54);
                                        v52 = v49->f0x10_16;
                                        v53 = v47->f0x10_16;
                                    }
                                }
                                if (v52 != v53) {
                                    v49->f0x10_16 = v53;
                                    v49->f0x12_16 = v53;
                                    if (v53 == 0) {
                                        v49->f0x8_64 = 0;
                                        goto continue_b81;
                                    }
                                    v55 = sub_144d9c140(4, (uint32_t)v53 << 3);
                                    v49->f0x8_64 = v55;
                                    v53 = v49->f0x10_16;
                                } else {
                                    v55 = v49->f0x8_64;
                                }
                                if (v53 == 0) goto continue_b81;
                                v56 = (void *)v47->f0x8_64;
                                v57 = 0;
                                do {
                                    *(uint64_u *)(v55 + v57) = *(uint64_u *)(((char *)(v56)) + v57);
                                    v57 = v57 + 8;
                                } while ((uint32_t)v53 << 3 != v57);
                            continue_b81:
                                v47 = ((struct s_140609a20_1 *)(((char *)((void *)v47)) + 24));
                                v49 = ((struct s_141dcda90_37 *)(((char *)((void *)v49)) + 24));
                            } while (v47 != v48);
                        }
                        v58 = local_98;
                        v31 = local_a0;
                        v59 = (struct s_14439fff0_37 *)(local_90 + (v58 << 3));
                        *(uint32_u *)v59 = a2;
                        v60 = ((char *)((void *)v59)) + 16;
                        v61 = *(uint16_u *)v60;
                        if (v61 == (uint16_t)v31) {
                            v62 = v61;
                            v63 = (void *)local_a8;
                        } else {
                            v63 = (void *)local_a8;
                            if (*(uint16_u *)(((char *)((void *)v59)) + 18) == 0) {
                                v62 = v61;
                            } else {
                                v64 = *(uint64_u *)(((char *)((void *)v59)) + 8);
                                if (v64 == 0) {
                                    v62 = v61;
                                } else {
                                    sub_144d9c130(v64);
                                    v62 = *(uint16_u *)v60;
                                    v58 = local_98;
                                }
                            }
                        }
                        if (v62 != (uint16_t)v31) {
                            *(uint16_u *)v60 = v31;
                            *(uint16_u *)(((char *)((void *)v59)) + 18) = v31;
                            if ((uint16_t)v31 == 0) {
                                *(uint64_u *)(((char *)((void *)v59)) + 8) = 0;
                                goto L_b97;
                            }
                            v65 = sub_144d9c140(4, (uint32_t)(uint16_t)v31 << 3);
                            *(uint64_u *)(((char *)((void *)v59)) + 8) = v65;
                            v66 = *(uint16_u *)v60;
                            v58 = local_98;
                        } else {
                            v66 = v31;
                            v65 = *(uint64_u *)(((char *)((void *)v59)) + 8);
                        }
                        if (v66 != 0) {
                            v67 = 0;
                            do {
                                *(uint64_u *)(v65 + v67) = *(uint64_u *)(((char *)(v63)) + v67);
                                v67 = v67 + 8;
                            } while ((uint32_t)v66 << 3 != v67);
                        }
                    L_b97:
                        v68 = (struct s_14439fff0_33 *)a1->f0x38_64;
                        v69 = a1->f0x40_16;
                        v70 = *(uint64_u *)&local_7c[4];
                        if (v70 != v69) {
                            v71 = ((struct s_140609a20_1 *)(((char *)((void *)v68)) + (v58 << 3)));
                            do {
                                v59->f0x18_32 = v71->f0x0_32;
                                if ((void *)&v59->f0x20_64 == &v71->f0x8_64) goto continue_b113;
                                v72 = v59->f0x28_16;
                                v73 = v71->f0x10_16;
                                if (v72 == v73 || v59->f0x2a_16 == 0) {
                                    v74 = v72;
                                    v75 = v73;
                                } else {
                                    v76 = v59->f0x20_64;
                                    if (v76 == 0) {
                                        v74 = v72;
                                        v75 = v73;
                                    } else {
                                        sub_144d9c130(v76);
                                        v74 = v59->f0x28_16;
                                        v75 = v71->f0x10_16;
                                    }
                                }
                                if (v74 != v75) {
                                    v59->f0x28_16 = v75;
                                    v59->f0x2a_16 = v75;
                                    if (v75 == 0) {
                                        v59->f0x20_64 = 0;
                                        goto continue_b113;
                                    }
                                    v77 = sub_144d9c140(4, (uint32_t)v75 << 3);
                                    v59->f0x20_64 = v77;
                                    v75 = v59->f0x28_16;
                                } else {
                                    v77 = v59->f0x20_64;
                                }
                                if (v75 == 0) goto continue_b113;
                                v78 = (void *)v71->f0x8_64;
                                v79 = 0;
                                do {
                                    *(uint64_u *)(v77 + v79) = *(uint64_u *)(((char *)(v78)) + v79);
                                    v79 = v79 + 8;
                                } while ((uint32_t)v75 << 3 != v79);
                            continue_b113:
                                v71 = ((struct s_140609a20_1 *)(((char *)((void *)v71)) + 24));
                                v59 = ((struct s_14439fff0_37 *)(((char *)((void *)v59)) + 24));
                            } while ((uint64_t)v71 != (uint64_t)v68 + v69 * 24);
                            v69 = a1->f0x40_16;
                            v70 = v69;
                            v68 = (struct s_14439fff0_33 *)a1->f0x38_64;
                            v31 = local_a0;
                        }
                        if ((uint16_t)v69 != 0) {
                            v80 = 0;
                            do {
                                v81 = ((char *)((void *)v68)) + v80;
                                if (*(uint16_u *)(((char *)(v81)) + 18) == 0) goto continue_b120;
                                v82 = *(uint64_u *)(((char *)(v81)) + 8);
                                if (v82 != 0) {
                                    sub_144d9c130(v82);
                                }
                            continue_b120:
                                v80 = v80 + 24;
                            } while ((v70 << 3) + (v70 << 4) != v80);
                        }
                        if (v68 != NULL) {
                            sub_144d9c130(((uint64_t)(v68)));
                        }
                        a4 = *(ptr_u *)&local_7c[12];
                        v11 = (void *)local_88;
                        v39 = (void *)local_a8;
                        a1->f0x38_64 = local_90;
                        a1->f0x40_16 = a1->f0x40_16 + 1;
                    }
                    a1->f0x80_32 = a1->f0x80_32 + 1;
                    if (((v39 == NULL) | ((uint16_t)v31 == 0)) == 0) {
                        sub_144d9c130(((uint64_t)(v39)));
                    }
                L_b126:
                    v1 = v6;
                    v4 = ((struct s_140609a20_1 *)(*(ptr_u *)v11));
                }
            }
        } else {
            if (v2 != a1->f0x42_16) {
                v83 = v2;
                v84 = v1;
            } else {
                sub_1443a0780(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 56)), (uint64_t)v2 + 16, v2);
                v83 = a1->f0x40_16;
                v84 = a1->f0x80_32;
                v4 = (struct s_14439fff0_33 *)a1->f0x38_64;
            }
            a1->f0x40_16 = v83 + 1;
            *(uint32_u *)(((char *)((void *)v4)) + (uint64_t)(uint16_t)v83 * 24) = a2;
            a1->f0x80_32 = v84 + 1;
        }
    }
    v85 = a5;
    v86 = ((char *)((void *)v4)) + v1 * 24;
    v87 = ((char *)(v86)) + 8;
    v88 = ((char *)(v86)) + 16;
    v89 = *(uint16_u *)v88;
    v90 = *(ptr_u *)v87;
    v91 = ((char *)(v86)) + 18;
    if (v89 != *(uint16_u *)v91) {
        v92 = v89;
        v93 = v90;
    } else {
        v94 = (uint64_t)v89 << 3;
        v93 = (void *)sub_144d9c140(4, v94 + 128);
        memcpy(v93, v90, v94);
        if (v90 != NULL) {
            sub_144d9c130(((uint64_t)(v90)));
        }
        *(uint16_u *)v91 = v89 + 16;
        *(ptr_u *)v87 = v93;
        v92 = *(uint16_u *)v88;
    }
    *(uint16_u *)v88 = v92 + 1;
    v95 = ((char *)(v93)) + ((uint64_t)(uint16_t)v92 << 3);
    *(uint32_u *)v95 = a3;
    *(uint32_u *)(((char *)(v95)) + 4) = v85;
    *(uint32_u *)sub_14439fe60(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 72)), local_7c) = v85;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v96 = *(uint32_u *)a4;
    *(uint32_u *)local_68 = (a3 << 8) | (uint8_t)sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_68[4] = v96;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[12] = v85;
    sub_14571d5b0(((struct s_140268ef0_0 *)(((char *)((void *)a1)) + 8)), local_68);
    return;
}

void sub_1443a0780(struct s_1443a0780_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v11, v13, v15, v17;
    void *v2, *v7, *v8, *v9, *v10, *v16;
    struct s_1443a0780_32 *v12;
    uint16_t v14;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v2)) + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = ((char *)(v8)) + 8;
                *(uint64_u *)(((char *)(v7)) + 8) = *(uint64_u *)v9;
                v10 = ((char *)(v8)) + 16;
                *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 24;
        } while ((v5 << 3) + (v5 << 4) != v6);
    }
    if (a3 != a2) {
        v11 = (v5 << 3) + (v5 << 4);
        v12 = (struct s_1443a0780_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x8_64 = 0;
                v12->f0x10_32 = 0;
            }
            v12 = ((struct s_14002b5a0_0 *)(((char *)((void *)v12)) + 24));
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    v14 = a1->f0xa_16;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v2)) + v15;
            if (*(uint16_u *)(((char *)(v16)) + 18) == 0) goto continue_b15;
            v17 = *(uint64_u *)(((char *)(v16)) + 8);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b15:
            v15 = v15 + 24;
        } while ((uint64_t)((uint32_t)v14 << 3) * 3 != v15);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

void class_1465f0a10::dtor()
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v27, *v29;
    uint32_t v2, v20, v22;
    uint64_t v3, v21, v25, v28, v30, v31;
    struct s_1443a0890_32 *v23, *v24;
    uint16_t v26;

    this->vt = ((struct class_1465f0a10_vtbl *)((void *)&g_1465f0a10));
    sub_1443a0ab0(this);
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x60_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v20 = this->f0x50_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = ((struct s_1443a0890_32 *)(*(ptr_u *)(this->f0x48_64 + (v21 << 3))));
            if (v23 == NULL) goto continue_b43;
            do {
                v24 = (struct s_1443a0890_32 *)v23->f0x8_64;
                sub_144d9c130(((uint64_t)(v23)));
                v23 = v24;
            } while (v23 != NULL);
            v22 = this->f0x50_32;
        continue_b43:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = this->f0x48_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x48_64 = 0;
    this->f0x58_32 = 0;
    this->f0x50_32 = 0;
    v26 = this->f0x42_16;
    if (v26 != 0) {
        v27 = (void *)this->f0x38_64;
        v28 = 0;
        do {
            v29 = ((char *)(v27)) + v28;
            if (*(uint16_u *)(((char *)(v29)) + 18) == 0) goto continue_b51;
            v30 = *(uint64_u *)(((char *)(v29)) + 8);
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
        continue_b51:
            v28 = v28 + 24;
        } while ((uint64_t)((uint32_t)v26 << 3) * 3 != v28);
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
    if (this->f0x32_16 != 0) {
        v31 = this->f0x28_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    this->vt = ((struct class_1465f0a10_vtbl *)((void *)&g_1465f20b0));
    while (this->f0x18_64 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 8)), ((struct s_140268ef0_32 *)(this->f0x8_64)));
    }
    return;
}

void sub_1443a0ab0(struct class_1465f0a10 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x70_64 != 0) {
        v1 = sub_1454579f0(a1);
        sub_1458355d0(((void *)(a1->f0x70_64)), (uint8_t)v1);
        a1->f0x70_64 = 0;
        v2 = a1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x28_64 = 0;
        a1->f0x30_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_1443a0b10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ced050));
}

struct class_14659e650 *sub_1443a0b20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cecf58));
}

void sub_1443a0b30(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab15c8)));
    *(v256_u *)&g_149ab15a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1588 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1568 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1548 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1528 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1508 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab14e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab14c8 = v256(0, 0, 0, 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab15c8))); return;
}

void sub_1443a0ba0(void *a1)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab15c8)));
    if (*(uint64_u *)&g_149ab14c8 == (uint64_t)a1) {
        v1 = (void *)&g_149ab14c8;
    } else if (*(uint64_u *)&g_149ab14d0 == (uint64_t)a1) {
        v1 = (void *)&g_149ab14d0;
    } else if (*(uint64_u *)&g_149ab14d8 == (uint64_t)a1) {
        v1 = (void *)&g_149ab14d8;
    } else if (*(uint64_u *)&g_149ab14e0 == (uint64_t)a1) {
        v1 = (void *)&g_149ab14e0;
    } else if (*(uint64_u *)&g_149ab14e8 == (uint64_t)a1) {
        v1 = (void *)&g_149ab14e8;
    } else if (*(uint64_u *)&g_149ab14f0 == (uint64_t)a1) {
        v1 = (void *)&g_149ab14f0;
    } else if (*(uint64_u *)&g_149ab14f8 == (uint64_t)a1) {
        v1 = (void *)&g_149ab14f8;
    } else if (*(uint64_u *)&g_149ab1500 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1500;
    } else if (*(uint64_u *)&g_149ab1508 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1508;
    } else if (*(uint64_u *)&g_149ab1510 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1510;
    } else if (*(uint64_u *)&g_149ab1518 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1518;
    } else if (*(uint64_u *)&g_149ab1520 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1520;
    } else if (*(uint64_u *)&g_149ab1528 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1528;
    } else if (*(uint64_u *)&g_149ab1530 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1530;
    } else if (*(uint64_u *)&g_149ab1538 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1538;
    } else if (*(uint64_u *)&g_149ab1540 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1540;
    } else if (*(uint64_u *)&g_149ab1548 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1548;
    } else if (*(uint64_u *)&g_149ab1550 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1550;
    } else if (*(uint64_u *)&g_149ab1558 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1558;
    } else if (*(uint64_u *)&g_149ab1560 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1560;
    } else if (*(uint64_u *)&g_149ab1568 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1568;
    } else if (*(uint64_u *)&g_149ab1570 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1570;
    } else if (*(uint64_u *)&g_149ab1578 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1578;
    } else if (*(uint64_u *)&g_149ab1580 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1580;
    } else if (*(uint64_u *)&g_149ab1588 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1588;
    } else if (*(uint64_u *)&g_149ab1590 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1590;
    } else if (*(uint64_u *)&g_149ab1598 == (uint64_t)a1) {
        v1 = (void *)&g_149ab1598;
    } else if (*(uint64_u *)&g_149ab15a0 == (uint64_t)a1) {
        v1 = (void *)&g_149ab15a0;
    } else if (*(uint64_u *)&g_149ab15a8 == (uint64_t)a1) {
        v1 = (void *)&g_149ab15a8;
    } else if (*(uint64_u *)&g_149ab15b0 == (uint64_t)a1) {
        v1 = (void *)&g_149ab15b0;
    } else if (*(uint64_u *)&g_149ab15b8 == (uint64_t)a1) {
        v1 = (void *)&g_149ab15b8;
    } else {
        if (*(uint64_u *)&g_149ab15c0 != (uint64_t)a1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab15c8))); return;
        }
        v1 = (void *)&g_149ab15c0;
    }
    *(uint64_u *)v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab15c8))); return;
}

uint64_t sub_1443a0ec0(void)
{
    sub_1459258a0();
    sub_145e12f50();
    sub_141e04520();
    sub_145c18600();
    sub_1443a0f00();
    sub_1443a1130();
    sub_1458b8bb0();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145912e20)()));
}

void sub_1443a0f00(void)
{
    struct s_1443a0f00_33 *v1;
    uint8_t v2, v4, v8;
    struct s_1443a0f00_35 *v3;
    uint64_t v5, v6, v9, v10;
    struct s_1443a0f00_36 *v7;
    void *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab1b68)));
    *(uint64_u *)&g_149ab1ba0 = 0;
    *(v256_u *)&g_149ab1ac8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1aa8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1a88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1a68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1a48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1a28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab1a08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ab19e8 = v256(0, 0, 0, 0);
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (v4 == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = *(uint8_t *)&g_149ab1ba8;
    *(uint64_u *)&g_149ab1b98 = v6;
    if (v8 == 0) {
        v9 = sub_144f97130(256);
        *(uint64_u *)&g_149ab1bb0 = v9;
        *(v256_u *)v9 = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 224) = v256(0, 0, 0, 0);
        v10 = sub_144f97130(256);
        *(uint64_u *)&g_149ab1bb8 = v10;
        *(uint8_t *)&g_149ab1ba8 = 1;
        *(v256_u *)v10 = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(v10 + 224) = v256(0, 0, 0, 0);
    }
    v11 = (void *)sub_1459258a0();
    VCALL(v11, 9)(v11, 0, 16, 1, 2, 0, sub_1443a11d0, &g_149ab1ba0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab1b68))); return;
}

void sub_1443a1130(void)
{
    if (*(uint64_u *)&g_14a943df8 == 0) {
        sub_145c18620(&g_14a943e18);
        *(ptr_u *)&g_14a943df8 = (void *)&g_14a943e18;
    }
    if (*(uint64_u *)&g_14a943e00 == 0) {
        sub_145c18620(&g_14a9442b0);
        *(ptr_u *)&g_14a943e00 = (void *)&g_14a9442b0;
    }
    if (*(uint64_u *)&g_14a943e08 == 0) {
        sub_145c18620(&g_14a944748);
        *(ptr_u *)&g_14a943e08 = (void *)&g_14a944748;
    }
    if (*(uint64_u *)&g_14a943e10 == 0) {
        sub_145c18620(&g_14a944be0);
        *(ptr_u *)&g_14a943e10 = (void *)&g_14a944be0;
    }
    return;
}

void sub_1443a11d0(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v5, v11, v14, v15, v18, v25;
    int32_t v2;
    void *v3, *v4, *v6, *v7, *v13, *v16, *v17, *v19, *v21, *v22, *v23, *v24, *v26;
    uint32_t v8, v9, v10, v12, v20;
    uint64_t local_40;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab1b68)));
    sub_144fd9dd0(&local_40, *(uint64_u *)&g_149ab1b98);
    v1 = VCALL(a3, 3)(a3);
    v2 = *(uint32_u *)&g_149ab1b8c;
    if ((a5 & 1) != 0) {
        v3 = (void *)(v1 + 32);
        if (v2 >= 1) {
            v4 = *(ptr_u *)&g_149ab1b90;
            v5 = (uint32_t)v2;
            do {
                v6 = *(ptr_u *)v4;
                if (v6 != a3) {
                    if (v6 != NULL) goto continue_b11;
                    if (eq1_256(*(v256_u *)(((char *)(v4)) + 8), *(v256_u *)v3)) goto continue_b11;
                    VCALL(a3, 1)(a3, v6);
                    v7 = *(ptr_u *)v4;
                    if (v7 != NULL) {
                        VCALL(v7, 2)(v7);
                    }
                    *(ptr_u *)v4 = a3;
                }
                *(v256_u *)(((char *)(v4)) + 8) = *(v256_u *)v3;
                goto L_b40;
            continue_b11:
                v4 = ((char *)(v4)) + 40;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v8 = v2 + 1;
        if (*(uint32_u *)&g_149ab1b88 >= v8) {
            v9 = v2;
            v10 = v8;
            v11 = *(uint64_u *)&g_149ab1b90;
        } else {
            v11 = sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5));
            v12 = *(uint32_u *)&g_149ab1b8c;
            v13 = *(ptr_u *)&g_149ab1b90;
            if (v12 != 0) {
                v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
                v15 = 0;
                do {
                    v16 = (void *)(v11 + v15);
                    if (v16 != NULL) {
                        v17 = ((char *)(v13)) + v15;
                        *(uint64_u *)v16 = *(uint64_u *)v17;
                        *(uint64_u *)v17 = 0;
                        *(v256_u *)(((char *)(v16)) + 8) = *(v256_u *)(((char *)(v17)) + 8);
                    }
                    v15 = v15 + 40;
                } while (v14 != v15);
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(((char *)(v13)) + v18);
                    if (v19 != NULL) {
                        VCALL(v19, 2)(v19);
                    }
                    v18 = v18 + 40;
                } while (v14 != v18);
                v13 = *(ptr_u *)&g_149ab1b90;
            }
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            *(uint64_u *)&g_149ab1b90 = v11;
            *(uint32_u *)&g_149ab1b88 = v8;
            v20 = *(uint32_u *)&g_149ab1b8c;
            v9 = v20;
            v10 = v20 + 1;
        }
        *(uint32_u *)&g_149ab1b8c = v10;
        v21 = (void *)(v11 + (uint64_t)v9 * 40);
        if (v11 == 0) {
            v22 = *(ptr_u *)v21;
        } else {
            *(uint64_u *)(((char *)(v21)) + 32) = 0;
            *(v256_u *)v21 = v256(0, 0, 0, 0);
            v22 = NULL;
        }
        if (v22 != a3) {
            VCALL(a3, 1)(a3);
            v23 = *(ptr_u *)v21;
            if (v23 != NULL) {
                VCALL(v23, 2)(v23);
            }
            *(ptr_u *)v21 = a3;
        }
        *(v256_u *)(((char *)(v21)) + 8) = *(v256_u *)v3;
    } else if (v2 != 0) {
        v24 = *(ptr_u *)&g_149ab1b90;
        v25 = (uint32_t)v2;
        for (;;) {
            v26 = *(ptr_u *)v24;
            if (v26 == a3) break;
            if (v25 == 1) goto L_b40;
            v24 = ((char *)(v24)) + 40;
            v25 = v25 - 1;
        }
        VCALL(v26, 2)(v26);
        *(uint64_u *)v24 = 0;
    }
L_b40:
    sub_144fd9d80(local_40);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab1b68)));
    return;
}

void sub_1443a1410(void)
{
    *(ptr_u *)&g_149ab1bc0 = (void *)&g_1465f20b0;
    while (*(uint64_u *)&g_149ab1bd8 != 0) {
        sub_1458356b0(((struct s_140268ef0_0 *)(&g_149ab1bc8)), ((struct s_140268ef0_32 *)(*(uint64_u *)&g_149ab1bc8)));
    }
    return;
}

struct class_1465f20b0 *class_1465f20b0::deleting_dtor(uint64_t a2)
{
    this->vt = ((struct class_1465f20b0_vtbl *)((void *)&g_1465f20b0));
    if (this->f0x18_64 != 0) {
        for (;;) {
            sub_1458356b0(((struct s_140268ef0_0 *)(((char *)((void *)this)) + 8)), ((struct s_140268ef0_32 *)(this->f0x8_64)));
            a2 = (uint32_t)a2;
            if (this->f0x18_64 == 0) break;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_1443a14c0(void)
{
    return (uint64_t)&g_146ceda30;
}

void sub_1443a14d0(uint64_t a1, struct s_1443a14d0_1 *a2)
{
    uint32_t v1, v5, v9, v11, v15, v17, v21;
    void *v2, *v8, *v14, *v20;
    uint64_t v3, v6, v7, v12, v13, v18, v19;
    struct s_1443a14d0_32 *v4;
    struct s_1443a14d0_33 *v10;
    struct s_1443a14d0_34 *v16;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            *(uint64_u *)(((char *)(v2)) + v3) = 32;
            v3 = v3 + 136;
        } while (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3) != v3);
    }
    a2->f0x4_32 = 0;
    v4 = (struct s_1443a14d0_32 *)sub_1443a1750(a2);
    v5 = v4->f0x4_32;
    v4->f0x4_32 = v5 + 1;
    *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)v5 << 2) + 8) = 4106;
    v6 = a2->f0x4_32 - 1;
    v7 = a2->f0x8_64 + ((v6 << 7) + (v6 << 3));
    v8 = (void *)(v7 + 4);
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 + 1;
    *(uint32_u *)(v7 + ((uint64_t)v9 << 2) + 8) = 8192;
    v10 = (struct s_1443a14d0_33 *)sub_1443a1750(a2);
    v11 = v10->f0x4_32;
    v10->f0x4_32 = v11 + 1;
    *(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)v11 << 2) + 8) = 4107;
    v12 = a2->f0x4_32 - 1;
    v13 = a2->f0x8_64 + ((v12 << 7) + (v12 << 3));
    v14 = (void *)(v13 + 4);
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 + 1;
    *(uint32_u *)(v13 + ((uint64_t)v15 << 2) + 8) = 8193;
    v16 = (struct s_1443a14d0_34 *)sub_1443a1750(a2);
    v17 = v16->f0x4_32;
    v16->f0x4_32 = v17 + 1;
    *(uint32_u *)(((char *)((void *)v16)) + ((uint64_t)v17 << 2) + 8) = 4096;
    v18 = a2->f0x4_32 - 1;
    v19 = a2->f0x8_64 + ((v18 << 7) + (v18 << 3));
    v20 = (void *)(v19 + 4);
    v21 = *(uint32_u *)v20;
    *(uint32_u *)v20 = v21 + 1;
    *(uint32_u *)(v19 + ((uint64_t)v21 << 2) + 8) = 8194;
    return;
}

int8_t sub_1443a15f0(void)
{
    bool v1;

    v1 = (uint32_t)sub_1443a16f0() != 0;
    return v1;
}

void sub_1443a1610(uint64_t a1, struct s_1443a1610_1 *a2)
{
    struct s_1443a1610_32 *v1;
    int64_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v7, v9;
    float v6, v8;

    v1 = ((struct s_1404fbb70_58 *)(*(ptr_u *)&g_146cece28));
    v2 = v1->f0x4_64;
    if (v2 <= 255) {
        v3 = ((char *)((void *)g_149ab17e8)) + ((uint64_t)*(uint32_u *)&g_149ab1ae8 << 8);
        v4 = 16;
        do {
            if (*(uint8_t *)v3 != 0) {
                v5 = a2->f0x4_32;
                a2->f0x4_32 = v5 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v5 << 2) + 8) = v2;
                v1 = ((struct s_1404fbb70_58 *)(*(ptr_u *)&g_146cece28));
            }
            v2 = *(uint64_u *)(((char *)((void *)v1)) + v4);
            v3 = ((char *)(v3)) + 1;
            v4 = v4 + 12;
        } while (v2 < 256);
    }
    v6 = 0.0f * *(float_u *)&g_14a9e8890;
    if (v6 != 0.0f) {
        v7 = a2->f0x4_32;
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v7 << 2) + 8) = 8192;
    }
    v8 = 0.0f * *(float_u *)&g_14a9e8894;
    if (v8 != 0.0f) {
        v9 = a2->f0x4_32;
        a2->f0x4_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v9 << 2) + 8) = 8193;
    }
    return;
}

uint64_t sub_1443a16c0(uint64_t a1, uint32_t a2)
{
    return (uint8_t)sub_141b43ca0(__noarg, (a2 >> 8) & 0xf000) != 0 ? a1 : 0;
}

int32_t sub_1443a16f0(void)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab1b68)));
    v1 = *(uint32_u *)&g_149ab1b8c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149ab1b90;
        v4 = 0;
        v2 = 0;
        do {
            v2 = v2 + 1 - (*(uint64_u *)(((char *)(v3)) + v4) == 0);
            v4 = v4 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab1b68)));
    return v2;
}

void *sub_1443a1750(struct s_1443a1750_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v11, v12, v13, v14, v15;
    void *v6, *v9, *v10, *v16;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, ((uint64_t)v4 << 7) + ((uint64_t)v4 << 3));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 7) + ((uint64_t)v5 << 3);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 == NULL) goto continue_b9;
                *(uint64_u *)v9 = 32;
                v10 = ((char *)(v6)) + v8;
                v11 = *(uint64_u *)v10;
                if ((((uint32_t)v11 > 32) | ((uint32_t)(v11 >> 32) == 0)) != 0) {
                    v12 = v11;
                } else {
                    if ((uint32_t)(v11 >> 32) >= 33) {
                        *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                    }
                    memcpy(((char *)(v9)) + 8, ((char *)(v10)) + 8, (uint64_t)(uint32_t)(v11 >> 32) << 2);
                    v12 = *(uint64_u *)v10;
                }
                *(uint64_u *)v9 = v12;
                *(uint64_u *)v10 = 32;
            continue_b9:
                v8 = v8 + 136;
            } while (v7 != v8);
            v13 = 0;
            do {
                *(uint64_u *)(((char *)(v6)) + v13) = 32;
                v13 = v13 + 136;
            } while (v7 != v13);
        }
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    v15 = (uint32_t)v2;
    a1->f0x4_32 = v2 + 1;
    v16 = (void *)((v15 << 7) + (v15 << 3) + v3);
    if (v3 != 0) {
        *(uint64_u *)v16 = 32;
    }
    return v16;
}

void sub_1443a1890(struct s_1443a1890_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1443a1890_36 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_1443a1890_37 *v7;
    uint8_t local_58[16];
    uint8_t local_48[41];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint32_u *)local_58 = (a2 << 8) | (uint8_t)sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a3 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    *(uint32_u *)&local_58[4] = ((uint64_t)(a3 ^ 1) << 2) + 7;
    *(uint32_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[12] = v1;
    v2 = (struct s_1443a1890_36 *)a1->f0x8_64;
    *(ptr_u *)&local_48[8] = v2;
    *(ptr_u *)&local_48[16] = ((char *)((void *)a1)) + 8;
    *(uint64_u *)&local_48[24] = 0;
    *(ptr_u *)&local_48[32] = ((char *)((void *)a1)) + 8;
    *(uint8_t *)&local_48[40] = 255;
    v3 = a1->f0x20_64;
    *(uint64_u *)local_48 = v3;
    a1->f0x20_64 = (uint64_t)local_48;
    if (v2 == NULL) {
        a1->f0x20_64 = v3;
        return;
    }
    do {
        v4 = v2->f0x0_64;
        v5 = v2->f0x8_64;
        if (v4 != 0) {
            ((fn_t)v5)(v4, local_58);
        } else {
            ((fn_t)v5)(local_58);
        }
        v6 = *(uint8_t *)&local_48[40];
        if ((v6 & 1) == 0) {
            *(uint8_t *)&local_48[40] = v6 | 1;
            v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_48[8]));
        } else {
            v7 = ((struct s_140a75a50_36 *)(*(ptr_u *)&local_48[8]));
            if (v7 == NULL) {
                v8 = *(uint64_u *)&local_48[16];
                if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                    v2 = NULL;
                    continue;
                }
                v9 = v8 & 0xfffffffffffffffe;
                *(uint64_u *)&local_48[16] = v9;
                v2 = ((struct s_140007b80_0 *)(*(ptr_u *)v9));
            } else {
                v2 = (struct s_1443a1890_36 *)v7->f0x10_64;
            }
            *(ptr_u *)&local_48[8] = v2;
        }
    } while ((uint64_t)v2 != *(uint64_u *)&local_48[24]);
    v3 = *(uint64_u *)a1->f0x20_64;
    a1->f0x20_64 = v3;
    return;
}

void sub_1443a1a10(void)
{
    sub_1443a1a40();
    sub_1443a1a80();
    sub_141e04520();
    sub_1443a1b30();
    sub_1443a1b50();
    sub_1443a0b30(); return;
}

void sub_1443a1a40(void)
{
    sub_1443a1be0(((struct class_1465f1cc0 *)(&g_149ab1ce0)));
    sub_1443a1be0(((struct class_1465f1cc0 *)(&g_149ab2190)));
    sub_1443a1be0(((struct class_1465f1cc0 *)(&g_149ab2640)));
    sub_1443a1be0(((struct class_1465f1cc0 *)(&g_149ab2af0))); return;
}

void sub_1443a1a80(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14a943df8;
    if (v1 != 0) {
        sub_1443a0ba0(((void *)(v1)));
        *(uint64_u *)&g_14a943df8 = 0;
    }
    sub_1443a0ba0(&g_14a943e18);
    v2 = *(uint64_u *)&g_14a943e00;
    if (v2 != 0) {
        sub_1443a0ba0(((void *)(v2)));
        *(uint64_u *)&g_14a943e00 = 0;
    }
    sub_1443a0ba0(&g_14a9442b0);
    v3 = *(uint64_u *)&g_14a943e08;
    if (v3 != 0) {
        sub_1443a0ba0(((void *)(v3)));
        *(uint64_u *)&g_14a943e08 = 0;
    }
    sub_1443a0ba0(&g_14a944748);
    v4 = *(uint64_u *)&g_14a943e10;
    if (v4 != 0) {
        sub_1443a0ba0(((void *)(v4)));
        *(uint64_u *)&g_14a943e10 = 0;
    }
    sub_1443a0ba0(&g_14a944be0); return;
}

void sub_1443a1b30(void)
{
    sub_141e04520();
    sub_1443a0ba0(&g_149ab1bc0); return;
}

void sub_1443a1b50(void)
{
    void *v1;
    uint64_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab1b68)));
    if (*(uint64_u *)&g_149ab1ba0 != 0) {
        v1 = (void *)sub_1459258a0();
        VCALL(v1, 13)(v1, *(uint64_u *)&g_149ab1ba0, 0xffffffffffffffff);
        *(uint64_u *)&g_149ab1ba0 = 0;
    }
    v2 = *(uint64_u *)&g_149ab1bb0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_149ab1bb8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint8_t *)&g_149ab1ba8 = 0;
    *(uint64_u *)&g_149ab1bb0 = 0;
    *(uint64_u *)&g_149ab1bb8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab1b68))); return;
}

void sub_1443a1be0(struct s_1443a1be0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x2c_32;
    if (v1 > 3) {
        return;
    }
    sub_145835580(((struct class_1465f1cc0 *)(g_14a943e18 + (uint64_t)v1 * 1176)), v1);
    a1->f0x2c_32 = 0xffffffff;
    sub_1443a0ba0(a1); return;
}

void sub_1443a1c30(void)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9, *v10, *v16, *v17, *v19, *v23, *v25, *v31;
    uint32_t v3, v11, v12, v13, v20;
    uint64_t v7, v14, v15, v18, v22, v24, v26, v27, v30;
    uint8_t v21, v28, v29;
    uint8_t local_c58[24];
    uint8_t local_c40[3072];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab1b68)));
    v1 = *(ptr_u *)&g_149ab1bb0;
    v2 = *(ptr_u *)&g_149ab1bb8;
    *(v256_u *)(((char *)(v1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_c58[16] = local_c40;
    *(uint64_u *)&local_c58[8] = 256;
    v3 = *(uint32_u *)&g_149ab1b8c;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_149ab1b90;
        v5 = v4;
        do {
            if (*(uint64_u *)v5 == 0) goto continue_b3;
            *(uint64_u *)local_c58 = 0;
            v6 = (void *)sub_1459258a0();
            v7 = VCALL(v6, 4)(v6, 16, *(uint64_u *)v5, local_c58);
            v8 = *(ptr_u *)local_c58;
            if ((((int32_t)v7 > -1) & (v8 != NULL)) == 0) goto continue_b3;
            VCALL(v8, 1)(v8);
            v9 = *(ptr_u *)local_c58;
            v10 = *(ptr_u *)v9;
            for (;;) {
                ((fn_t)*(uint64_u *)(((char *)(v10)) + 16))(v9);
                v11 = (uint32_t)VCALL(v8, 14)(v8);
                v12 = *(uint32_u *)&local_c58[12];
                if (v12 >= v11) {
                    if (v11 == 0) goto L_b22;
                } else {
                    if (*(uint32_u *)&local_c58[8] < v11) {
                        if (v11 < 257) {
                            v13 = v12;
                            v14 = (uint64_t)local_c40;
                        } else {
                            v14 = sub_144d9c140(4, ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
                            v13 = *(uint32_u *)&local_c58[12];
                        }
                        if (v13 != 0) {
                            v15 = v13;
                            memcpy(((void *)(v14)), ((void *)(*(uint64_u *)&local_c58[16])), (v15 << 2) + (v15 << 3));
                        }
                        v16 = *(ptr_u *)&local_c58[16];
                        if (((v16 == NULL) | ((void *)local_c40 == v16)) == 0) {
                            sub_144d9c130(((uint64_t)(v16)));
                        }
                        *(uint64_u *)&local_c58[16] = v14;
                        *(uint32_u *)&local_c58[8] = v11;
                    }
                    *(uint32_u *)&local_c58[12] = v11;
                }
                if ((uint32_t)VCALL(v8, 15)(v8, v11, *(uint64_u *)&local_c58[16])   != 0) {
                    v17 = *(ptr_u *)&local_c58[16];
                    v18 = 0;
                    do {
                        v19 = ((char *)(v17)) + v18;
                        v20 = *(uint32_u *)v19;
                        v21 = *(uint8_t *)(((char *)(v19)) + 8);
                        if (v20 == 0 && v21 == 0) break;
                        v22 = sub_1443a1f60(v20, v21);
                        v18 = v18 + 12;
                        *(uint8_t *)(((char *)(v1)) + (uint32_t)v22) = 128;
                    } while (((uint64_t)v11 << 2) + ((uint64_t)v11 << 3) != v18);
                }
            L_b22:
                if (*(uint64_u *)v5 != 0) {
                    *(uint64_u *)local_c58 = 0;
                    v23 = (void *)sub_1459258a0();
                    v24 = VCALL(v23, 5)(v23, v8, 16, *(uint64_u *)v5, local_c58);
                    v9 = *(ptr_u *)local_c58;
                    if (((v9 != NULL) & ((int32_t)v24 > -1)) != 1) {
                        v9 = NULL;
                    } else {
                        VCALL(v9, 1)(v9);
                        v25 = *(ptr_u *)local_c58;
                        VCALL(v25, 2)(v25);
                        if (v8 == v9) goto continue_b25;
                        VCALL(v9, 1)(v9);
                    }
                } else {
                    v9 = NULL;
                }
                VCALL(v8, 2)(v8);
                if (v9 == NULL) break;
                v8 = v9;
            continue_b25:
                v10 = *(ptr_u *)v9;
            }
        continue_b3:
            v5 = ((char *)(v5)) + 40;
        } while ((uint64_t)v5 != (uint64_t)v4 + (uint64_t)v3 * 40);
    }
    v26 = 0;
    v27 = __clobbered_rdx;
    do {
        v28 = *(uint8_t *)(((char *)(v1)) + v26);
        v27 = (v27 & 0xffffffffffffff00) | v28;
        if (v28 != 0) {
            v29 = v27;
        } else {
            if (*(uint8_t *)(((char *)(v2)) + v26) == 0) goto continue_1443a1ed0;
            v29 = 0;
        }
        *(uint8_t *)(g_149ab19e8 + v26) = v29;
    continue_1443a1ed0:
        *(uint8_t *)(((char *)(v2)) + v26) = v28;
        v26 = v26 + 1;
    } while (v26 != 256);
    v30 = (uint64_t)*(uint32_u *)&g_149ab1ae8 ^ 1;
    memcpy(g_149ab17e8 + (v30 << 8), g_149ab19e8, 256);
    *(uint32_u *)&local_c58[12] = 0;
    *(uint32_u *)&g_149ab1ae8 = v30;
    v31 = *(ptr_u *)&local_c58[16];
    if ((void *)local_c40 != v31 && v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab1b68)));
    return;
}

int32_t sub_1443a1f60(uint32_t a1, int32_t a2)
{
    uint32_t v1, v3, v4, v5;
    bool v2;

    v1 = a2;
    if (a2 < 33) {
        if (a2 == 0) {
            return a1 != 0xe036 ? (uint32_t)0 : 161;
        }
        if (a2 == 12) {
            return 101;
        }
        if (a2 != 13) {
            return v1;
        }
        v2 = (uint8_t)sub_1443a20a0(a1) == 0;
        v3 = 13;
        v4 = 253;
    } else {
        v5 = a2 - 33;
        if (v5 > 13) {
            return v1;
        }
        switch ((uint64_t)v5) {
        case 0:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 105;
            v4 = 33;
            break;
        case 1:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 99;
            v4 = 34;
            break;
        case 2:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 97;
            v4 = 35;
            break;
        case 3:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 103;
            v4 = 36;
            break;
        case 4:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 100;
            v4 = 37;
            break;
        case 5:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 104;
            v4 = 38;
            break;
        case 6:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 102;
            v4 = 39;
            break;
        case 7:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 98;
            v4 = 40;
            break;
        case 8: case 9: case 10: case 11:
            return v1;
        case 12:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 96;
            v4 = 45;
            break;
        case 13:
            v2 = (uint8_t)sub_1443a20a0(a1) == 0;
            v3 = 190;
            v4 = 46;
            break;
        default:
            __unreachable();
        }
    }
    return v2 ? v3 : v4;
}

int8_t sub_1443a20a0(uint32_t a1)
{
    return (~a1 & 0xe000) == 0;
}

struct class_1466d2b30 *class_1466d2b30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466d2b30::vf4(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a2->f0x8_64;
        v2 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        v4 = 0;
        do {
            *(uint64_u *)(((char *)(v3)) + v4) = 32;
            v4 = v4 + 136;
        } while (v2 != v4);
    }
    a2->f0x4_32 = 0;
    v5 = (void *)this->f0x50_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 4)(v5, a2, v2); return;
}

void class_1466d2b30::vf8(struct s_140001550_33 *a2)
{
    int32_t v1, v5;
    void *v2, *v8;
    int64_t v3, v9;
    struct s_1443a2130_32 *v4;
    float v6;
    uint32_t v7;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x40_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x38_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1443a2130_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = v1;
    for (;;) {
        v6 = v4->f0x4_f32;
        if (v6 != 0.0f) {
            v7 = a2->f0x4_32;
            a2->f0x4_32 = v7 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v7 << 2) + 8) = v4->f0x0_32;
            v5 = this->f0x40_32;
        }
        v4 = (struct s_1443a2130_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v8 = (void *)this->f0x38_64;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v5) {
                return;
            }
            v4 = ((struct s_1443a2130_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
            v9 = v3;
        } while (v4 == NULL);
    }
}

void sub_1443a21b0(struct class_1466d2b30 *a1, uint32_t a2, struct s_1443a21b0_2 *a3)
{
    uint32_t v1, v2;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_3c = 0;
    }
    sub_1408d8310(a3, &local_3c);
    v1 = a3->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = local_3c;
    *(uint32_u *)local_38 = (a2 << 8) | (uint8_t)sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_38[4] = v2;
    *(uint32_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[12] = v1;
    sub_14571d5b0(((struct s_140268ef0_0 *)(((char *)((void *)a1)) + 8)), local_38);
    return;
}

struct class_1465f0af0 *class_1465f0af0::ctor_2(uint32_t a2, uint8_t a3, uint8_t a4)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor(a2);
    this->vt = ((struct class_1465f0af0_vtbl *)((void *)&g_1465f0af0));
    this->f0x10_8 = a3;
    this->f0x11_8 = a4;
    return this;
}

struct class_1465f0af0 *class_1465f0af0::ctor_3(struct s_14224b660_32 *a2)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_3(a2->f0x8_32);
    this->vt = ((struct class_1465f0af0_vtbl *)((void *)&g_1465f0af0));
    this->f0x10_8 = a2->f0x10_8;
    this->f0x11_8 = a2->f0x11_8;
    return this;
}

struct class_1465f0b30 *class_1465f0b30::ctor(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor(a2);
    this->vt = ((struct class_1465f0b30_vtbl *)((void *)&g_1465f0b30));
    this->f0x10_8 = a3;
    this->f0x11_8 = a4;
    this->f0x12_8 = v1;
    return this;
}

struct class_1465f0b30 *class_1465f0b30::ctor_2(struct s_140cde470_1 *a2)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_3(a2->f0x8_32);
    this->vt = ((struct class_1465f0b30_vtbl *)((void *)&g_1465f0b30));
    this->f0x10_8 = a2->f0x10_8;
    this->f0x11_8 = a2->f0x11_8;
    this->f0x12_8 = a2->f0x12_8;
    return this;
}

void sub_1443a23a0(struct class_1465f0b30 *a1, uint8_t a2)
{
    a1->f0x12_8 = a2;
    return;
}

struct class_1465f0b50 *class_1465f0b50::ctor_2(uint32_t a2, float a3)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor(a2);
    this->vt = ((struct class_1465f0b50_vtbl *)((void *)&g_1465f0b50));
    this->f0x10_32 = as_u32(a3);
    return this;
}
