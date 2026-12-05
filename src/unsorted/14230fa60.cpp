#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230fa60.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/140092750.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140196350.h"
#include "unsorted/14019a000.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/14025ea80.h"
#include "unsorted/140283e20.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1402c03c0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14044f620.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14059cd20.h"
#include "unsorted/14059cdb0.h"
#include "unsorted/14059d920.h"
#include "unsorted/1406141f0.h"
#include "unsorted/140623dc0.h"
#include "unsorted/14079e350.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d1a020.h"
#include "unsorted/140d45dd0.h"
#include "unsorted/140de9360.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/1415b2fd0.h"
#include "unsorted/14161b910.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/1416d6920.h"
#include "unsorted/1416d6a40.h"
#include "unsorted/141767b70.h"
#include "unsorted/1417fe8f0.h"
#include "unsorted/141a2fed0.h"
#include "unsorted/141a33590.h"
#include "unsorted/141a335b0.h"
#include "unsorted/141f6b7a0.h"
#include "unsorted/1422f5f10.h"
#include "unsorted/144037a10.h"
#include "unsorted/144037aa0.h"
#include "unsorted/144037ae0.h"
#include "unsorted/14458a120.h"
#include "unsorted/14458a1e0.h"
#include "unsorted/14458a2d0.h"
#include "unsorted/14458a2f0.h"
#include "unsorted/14458a390.h"
#include "unsorted/14458ca90.h"
#include "unsorted/1445c3000.h"
#include "unsorted/1445c3040.h"
#include "unsorted/1445c3080.h"
#include "unsorted/1445c30d0.h"
#include "unsorted/1445c3110.h"
#include "unsorted/1445c4280.h"
#include "unsorted/1445d1440.h"
#include "unsorted/1445d1460.h"
#include "unsorted/1445f2b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14503d800.h"
#include "unsorted/14507ac70.h"
#include "unsorted/145159190.h"
#include "unsorted/14515ba70.h"
#include "unsorted/14515bfa0.h"
#include "unsorted/14518ae00.h"
#include "unsorted/14530d380.h"
#include "unsorted/145349570.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1454f9210.h"
#include "unsorted/145647140.h"
#include "unsorted/14571dd60.h"
#include "unsorted/14571e350.h"
#include "unsorted/14571e470.h"
#include "unsorted/145ea8ae0.h"
#include "unsorted/145eaa1b0.h"
#include "unsorted/145eaa250.h"
#include "unsorted/145eaa2c0.h"

int8_t class_1461b1ce0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142311740(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ac3e0__vf0(((uint64_t)((struct class_1461ac3e0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461b1ce0__vf1(uint64_t a1, void *a2)
{
    sub_142311740(a2);
    return a2;
}

void *sub_14230fac0(uint64_t a1, void *a2)
{
    class_1461ac3e0__vf1(((uint64_t)((struct class_1461ac3e0 *)__noarg)), a2);
    return a2;
}

int8_t class_1461b1ce0::vf9(struct s_1445f3600_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x28_32 & 0x8f;
    if (v1 == 10) {
        sub_1445f3600(((struct s_1445f3600_0 *)(this->f0x30_64)), a2);
    }
    return v1 == 10;
}

int32_t class_1461b1ce0::vf10(void *a2)
{
    v256_t v1;
    uint8_t local_38[48];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_38[16] = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)local_38 = v1;
    return sub_145349570(this, ((uint64_t)(local_38)), ((fn_t)(sub_142311610)));
}

int32_t class_1461b1ce0::vf11(void *a2)
{
    v256_t v1;
    uint8_t local_48[64];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_48 = v1;
    return sub_145349570(this, ((uint64_t)(local_48)), ((fn_t)(sub_1423115e0)));
}

void class_1461ac3e0::vf12(struct s_140007b80_0 *a2)
{
    struct s_145159650_0 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7, *v9;
    uint32_t v8;
    uint64_t local_20;

    v1 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_145159650(v1)));
    if (v2 == 0) {
        return;
    }
    if (*(uint16_u *)(((char *)(sub_145159620(((void *)(v2))))) + 8) != 5) {
        return;
    }
    sub_14458d630(v2, ((struct s_140095400_0 *)(&local_20)));
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = (local_20 & 0xfffffffffffffffc) + 12;
    if (v3 == 0) {
        ((fn_t)v4)(v5);
    } else {
        ((fn_t)v4)(v3, v5);
    }
    v6 = (void *)(local_20 & 0xfffffffffffffffc);
    v7 = ((char *)(v6)) + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14abcc310;
        VCALL(v9, 12)(v9, v6);
    }
    return;
}

int32_t class_1461b1ce0::vf16(float a2)
{
    uint8_t local_10[12];

    *(ptr_u *)local_10 = this;
    *(float_u *)&local_10[8] = a2;
    return sub_145349570(this, ((uint64_t)(local_10)), ((fn_t)(sub_142310350)));
}

int32_t class_1461b1ce0::vf17(float a2)
{
    uint8_t local_10[12];

    *(ptr_u *)local_10 = this;
    *(float_u *)&local_10[8] = a2;
    return sub_145349570(this, ((uint64_t)(local_10)), ((fn_t)(sub_142310240)));
}

int32_t class_1461b1ce0::vf18(float a2)
{
    uint8_t local_10[12];

    *(ptr_u *)local_10 = this;
    *(float_u *)&local_10[8] = a2;
    return sub_145349570(this, ((uint64_t)(local_10)), ((fn_t)(sub_142310110)));
}

int32_t class_1461b1ce0::vf19(float a2)
{
    uint8_t local_10[12];

    *(ptr_u *)local_10 = this;
    *(float_u *)&local_10[8] = a2;
    return sub_145349570(this, ((uint64_t)(local_10)), ((fn_t)(sub_14230ffe0)));
}

int32_t class_1461b1ce0::vf20(uint8_t a2)
{
    uint8_t local_10[9];

    *(ptr_u *)local_10 = this;
    *(uint8_t *)&local_10[8] = a2;
    return sub_145349570(this, ((uint64_t)(local_10)), ((fn_t)(sub_14230ff00)));
}

int8_t class_1461b1ce0::vf21(uint8_t a2)
{
    void *v1;

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = (void *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        if (v1 != NULL) {
            VCALL(v1, 17)(v1, a2);
            return 1;
        }
    }
    return 0;
}

int8_t class_1461b1ce0::vf22()
{
    struct s_145159650_0 *v1;

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        if (v1 != NULL) {
            sub_1445c3000(v1);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14230fd70(struct s_14230fd70_0 *a1)
{
    if ((a1->f0x28_32 & 0x8f) != 10) {
        return 0;
    }
    return ((uint64_t)(sub_1445c3040(((struct class_14663d2d0 *)(sub_140eaacc0(((struct s_140595c10_1 *)(a1->f0x30_64))))))));
}

void sub_14230fda0(struct s_14230fda0_0 *a1)
{
    if ((a1->f0x28_32 & 0x8f) != 10) {
        return;
    }
    sub_1445c3080(((struct class_14663d2d0 *)(sub_140eaacc0(((struct s_140595c10_1 *)(a1->f0x30_64)))))); return;
}

void *sub_14230fdd0(struct s_14230fdd0_0 *a1, void *a2)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint8_t local_1c[12];

    if ((a1->f0x28_32 & 0x8f) != 10) {
        v1 = 0;
    } else {
        sub_1445c30d0(((struct class_14663d2d0 *)(sub_140eaacc0(((struct s_140595c10_1 *)(a1->f0x30_64))))), ((struct s_14001b020_1 *)(local_1c)));
        v2 = *(uint64_u *)&local_1c[4];
        v3 = *(uint32_u *)local_1c;
        v1 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

int8_t class_1461b1ce0::vf29(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_145159650_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        if (v1 != NULL) {
            v2 = a5;
            local_24 = ((a2 & 0xff) << 16) | ((a2 & 0xff00ff00) | ((a2 >> 16) & 0xff));
            local_1c = ((a4 & 0xff) << 16) | ((a4 & 0xff00ff00) | ((a4 >> 16) & 0xff));
            local_20 = ((a3 & 0xff) << 16) | ((a3 & 0xff00ff00) | ((a3 >> 16) & 0xff));
            sub_1445c3110(v1, &local_24, &local_20, &local_1c, v2);
            return 1;
        }
    }
    return 0;
}

int8_t sub_14230ff00(struct s_14230ff00_0 *a1, struct s_14230ff00_1 *a2)
{
    struct s_14230ff00_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_14230ff00_32 *)a1->f0x0_64;
    v2 = sub_14230ff50(v1->f0x28_32, ((struct s_140595c10_1 *)(v1->f0x30_64)));
    v3 = a1->f0x8_8;
    if (v3 != (uint8_t)v2) {
        a2->f0xd5_8 = a2->f0xd5_8 | 0x40;
        a2->f0xd0_32 = (uint32_t)(v3 ^ 1) << 3;
    }
    return v3 != (uint8_t)v2;
}

int8_t sub_14230ff50(uint32_t a1, struct s_14059cdb0_0 *a2)
{
    uint8_t v1;
    uint8_t local_e8[214];

    if ((a1 & 0x8f) != 10) {
        v1 = 0;
    } else {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[96] = 0x3f800000;
        *(uint32_u *)&local_e8[116] = 0x3f800000;
        *(uint32_u *)&local_e8[136] = 0x3f800000;
        *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[176] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[144] = 0x3f800000;
        *(uint32_u *)&local_e8[164] = 0x3f800000;
        *(uint32_u *)&local_e8[184] = 0x3f800000;
        *(uint32_u *)&local_e8[204] = 0x3f800000;
        *(uint16_u *)&local_e8[212] = 0;
        sub_14059cdb0(a2, ((struct s_14059cdb0_1 *)(local_e8)));
        v1 = (*(uint32_u *)&local_e8[208] & 0xfffffffb) == 0;
    }
    return v1;
}

float sub_14230ffe0(struct s_14230ffe0_0 *a1, struct s_14230ffe0_1 *a2)
{
    struct s_14230ffe0_32 *v1;
    float v2, v3, v4, v5;
    double v6;

    v1 = (struct s_14230ffe0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_f32;
    v3 = as_f32((uint32_t)sub_142310070(v1->f0x28_32, ((struct s_140595c10_1 *)(v1->f0x30_64))));
    v4 = v3 - v2;
    v5 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f;
    if (!(v5 >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v6 = (double)a1->f0x8_f32;
        a2->f0xd4_16 = a2->f0xd4_16 | 0x10;
        a2->f0x20_f64 = v6;
    }
    return v5;
}

float sub_142310070(uint32_t a1, struct s_14059cdb0_0 *a2)
{
    uint32_t v1;
    double v2;
    uint8_t local_e8[214];

    if ((a1 & 0x8f) != 10) {
        v1 = 0x42c80000;
    } else {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[96] = 0x3f800000;
        *(uint32_u *)&local_e8[116] = 0x3f800000;
        *(uint32_u *)&local_e8[136] = 0x3f800000;
        *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[176] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[144] = 0x3f800000;
        *(uint32_u *)&local_e8[164] = 0x3f800000;
        *(uint32_u *)&local_e8[184] = 0x3f800000;
        *(uint32_u *)&local_e8[204] = 0x3f800000;
        *(uint16_u *)&local_e8[212] = 0;
        sub_14059cdb0(a2, ((struct s_14059cdb0_1 *)(local_e8)));
        v2 = *(double_u *)&local_e8[32];
        v1 = as_u32((float)v2);
    }
    return as_f32(v1);
}

float sub_142310110(struct s_142310110_0 *a1, struct s_142310110_1 *a2)
{
    struct s_142310110_32 *v1;
    float v2, v3, v4, v5;
    double v6;

    v1 = (struct s_142310110_32 *)a1->f0x0_64;
    v2 = a1->f0x8_f32;
    v3 = as_f32((uint32_t)sub_1423101a0(v1->f0x28_32, ((struct s_140595c10_1 *)(v1->f0x30_64))));
    v4 = v3 - v2;
    v5 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f;
    if (!(v5 >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v6 = (double)a1->f0x8_f32;
        a2->f0xd4_16 = a2->f0xd4_16 | 8;
        a2->f0x18_f64 = v6;
    }
    return v5;
}

float sub_1423101a0(uint32_t a1, struct s_14059cdb0_0 *a2)
{
    uint32_t v1;
    double v2;
    uint8_t local_e8[214];

    if ((a1 & 0x8f) != 10) {
        v1 = 0x42c80000;
    } else {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[96] = 0x3f800000;
        *(uint32_u *)&local_e8[116] = 0x3f800000;
        *(uint32_u *)&local_e8[136] = 0x3f800000;
        *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[176] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[144] = 0x3f800000;
        *(uint32_u *)&local_e8[164] = 0x3f800000;
        *(uint32_u *)&local_e8[184] = 0x3f800000;
        *(uint32_u *)&local_e8[204] = 0x3f800000;
        *(uint16_u *)&local_e8[212] = 0;
        sub_14059cdb0(a2, ((struct s_14059cdb0_1 *)(local_e8)));
        v2 = *(double_u *)&local_e8[24];
        v1 = as_u32((float)v2);
    }
    return as_f32(v1);
}

float sub_142310240(struct s_142310240_0 *a1, struct s_142310240_1 *a2)
{
    struct s_142310240_32 *v1;
    uint128_t v2;
    float v3, v4, v5;

    v1 = (struct s_142310240_32 *)a1->f0x0_64;
    v2 = sub_1423102d0(v1->f0x28_32, ((struct s_140595c10_1 *)(v1->f0x30_64)));
    v3 = a1->f0x8_f32;
    v4 = as_f32((uint32_t)v2) - v3;
    v5 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2))), f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) * 1e-6f;
    if (!(v5 >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        a2->f0xd4_8 = a2->f0xd4_8 | 2;
        a2->f0x8_f64 = (double)v3;
    }
    return v5;
}

float sub_1423102d0(uint32_t a1, struct s_1445f3570_0 *a2)
{
    uint8_t local_10[8];

    sub_1423102f0(a1, a2, ((struct s_140196350_32 *)(local_10)));
    return *(float_u *)&local_10[4];
}

void sub_1423102f0(uint32_t a1, struct s_1445f3570_0 *a2, struct s_1423102f0_2 *a3)
{
    uint32_t v1;
    uint8_t local_38[32];

    a3->f0x0_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
    if ((a1 & 0x8f) == 10) {
        if ((uint8_t)sub_1445f3570(a2, ((struct s_1445f34d0_1 *)(local_38))) != 0) {
            v1 = *(uint32_u *)&local_38[28];
            a3->f0x0_32 = *(uint32_u *)&local_38[12];
            a3->f0x4_32 = v1;
        }
    }
    return;
}

float sub_142310350(struct s_142310350_0 *a1, struct s_142310350_1 *a2)
{
    struct s_142310350_32 *v1;
    uint128_t v2;
    float v3, v4, v5;

    v1 = (struct s_142310350_32 *)a1->f0x0_64;
    v2 = sub_1423103d0(v1->f0x28_32, ((struct s_140595c10_1 *)(v1->f0x30_64)));
    v3 = a1->f0x8_f32;
    v4 = as_f32((uint32_t)v2) - v3;
    v5 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2))), f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) * 1e-6f;
    if (!(v5 >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        a2->f0xd4_8 = a2->f0xd4_8 | 1;
        a2->f0x0_f64 = (double)v3;
    }
    return v5;
}

float sub_1423103d0(uint32_t a1, struct s_1445f3570_0 *a2)
{
    uint32_t local_10;

    sub_1423102f0(a1, a2, ((struct s_140196350_32 *)(&local_10)));
    return as_f32(local_10);
}

void sub_1423103f0(void *a1)
{
    *(uint32_u *)a1 = 0x4ee5fbba;
    return;
}

int32_t class_1461ac3e0::sub_142310400(void *a2)
{
    if ((this->f0x28_32 & 0x8c) != 8) {
        return 0;
    }
    return sub_1445f3190(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct class_14663e700 *)(this->f0x30_64)), a2);
}

int32_t class_1461ac3e0::sub_142310430(void *a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t v4;
    uint8_t local_48[40];

    if ((this->f0x28_32 & 0x8c) != 8) {
        v1 = 0;
    } else {
        *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_48[16] = 0;
        *(uint32_u *)&local_48[24] = 0;
        v2 = sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), a2, ((struct s_14041f4b0_38 *)(local_48)));
        v3 = *(uint32_u *)&local_48[24];
        v4 = ((v3 & 0x8f) == 2) & (uint8_t)v2;
        v1 = ((uint64_t)local_48 & 0xffffffffffffff00) | v4;
        if (v4 == 1) {
            *(uint8_t *)a3 = *(uint8_t *)&local_48[32];
        }
        if (((uint8_t)v3 & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
        }
    }
    return v1;
}

void sub_1423104c0(void *a1)
{
    *(uint32_u *)a1 = 0x3e2185af;
    return;
}

int32_t class_1461ac3e0::sub_1423104d0(void *a2, struct s_140008d40_0 *a3)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    uint64_t v2, v6;
    uint8_t v4, v5;
    uint8_t local_48[28];
    uint64_t local_28;

    if ((this->f0x28_32 & 0x8c) != 8) {
        v1 = 0;
    } else {
        *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_48[16] = 0;
        *(uint32_u *)&local_48[24] = 0;
        v2 = sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), a2, ((struct s_14041f4b0_38 *)(local_48)));
        v3 = *(uint32_u *)&local_48[24];
        v4 = ((v3 & 0x8f) == 6) & (uint8_t)v2;
        v1 = ((uint64_t)local_48 & 0xffffffffffffff00) | v4;
        if (v4 != 1) {
            v5 = v3;
        } else {
            if (((uint8_t)v3 & 0x40) == 0) {
                v6 = (uint64_t)&local_28;
            } else {
                v6 = local_28;
            }
            sub_14079e350(a3, ((void *)(*(uint64_u *)v6)));
            v5 = *(uint32_u *)&local_48[24];
        }
        if ((v5 & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(local_28)));
        }
    }
    return v1;
}

int32_t class_1461ac3e0::sub_142310580(void *a2, void *a3, void *a4)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    uint64_t v2, v5;
    uint8_t v4;
    uint8_t local_58[28];
    uint64_t local_38;

    *(uint8_t *)a4 = 0;
    if ((this->f0x28_32 & 0x8c) != 8) {
        v1 = 0;
    } else {
        *(uint128_t *)local_58 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_58[16] = 0;
        *(uint32_u *)&local_58[24] = 0;
        v2 = sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), a2, ((struct s_14041f4b0_38 *)(local_58)));
        v3 = *(uint32_u *)&local_58[24];
        v4 = ((v3 & 0x8f) == 6) & (uint8_t)v2;
        v1 = ((uint64_t)local_58 & 0xffffffffffffff00) | v4;
        if (v4 == 1) {
            if (((uint8_t)v3 & 0x40) == 0) {
                v5 = (uint64_t)&local_38;
            } else {
                v5 = local_38;
            }
            *(uint8_t *)a4 = (uint32_t)strcmp(((void *)(*(uint64_u *)v5)), a3) == 0;
        }
        if (((uint8_t)v3 & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_58)), ((struct s_140595c10_1 *)(local_38)));
        }
    }
    return v1;
}

void sub_142310640(void *a1)
{
    *(uint32_u *)a1 = 0xe994ac74;
    return;
}

void sub_142310650(void *a1)
{
    *(uint32_u *)a1 = 0xb86335ac;
    return;
}

void sub_142310660(uint32_t a1, struct s_140eaacc0_0 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_58[16];
    uint8_t local_48[40];

    *(uint64_u *)a3 = 0;
    if ((a1 & 0x8f) != 10) {
        return;
    }
    v1 = (void *)sub_140eaacc0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
        VCALL(v1, 62)(v1, local_48);
        VCALL(v1, 63)(v1, local_58, local_48);
        v2 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)&local_58[8], (uint128_t)*(uint64_u *)local_58), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    }
    *(uint64_u *)a3 = v2;
    return;
}

void sub_142310700(void *a1)
{
    sub_142310880(a1); return;
}

void sub_142310710(void *a1)
{
    *(uint32_u *)a1 = 0x67552b44;
    return;
}

int32_t sub_142310720(uint32_t a1, struct s_142310720_1 *a2)
{
    uint32_t v1;

    if ((a1 & 0x8f) != 9) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1406151a0(((void *)(a2->f0x40_64)));
    }
    return v1;
}

void sub_142310750(void *a1)
{
    *(uint32_u *)a1 = 0x160d5f07;
    return;
}

void sub_142310760(uint32_t a1, struct s_140ead0f0_0 *a2, void *a3)
{
    int32_t v1, v2, v3, v4;
    uint128_t v5;
    uint8_t local_38[28];

    *(uint32_u *)a3 = 0xffffffff;
    if ((a1 & 0x8f) == 10) {
        sub_14518ae00(local_38);
        if ((uint8_t)sub_140ead0f0(a2, local_38) != 0) {
            v1 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)&local_38[12], 0.5f));
            v2 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)&local_38[16], 255.5f));
            v3 = v1 > 254 ? 255 : v1;
            v4 = v2 < 255 ? v2 : 255;
            v5 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4((uint128_t)*(uint64_u *)&local_38[20], u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x437f8000437f8000, 0x437f8000437f8000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
            *(uint32_u *)a3 = (uint32_t)v5 | ((uint32_t)(v5 >> 32) | (((~(v3 >> 31) & v3) << 24) | (~(v4 >> 31) & v4)));
        }
    }
    return;
}

void sub_142310860(void *a1)
{
    *(uint32_u *)a1 = 0x5ae7062c;
    return;
}

void sub_142310870(void *a1)
{
    *(uint32_u *)a1 = 0x7a052b55;
    return;
}

void *sub_142310880(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_140ea89b0(local_14);
        v1 = (uint8_t)VCALL(a1, 0)(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

uint64_t sub_1423108c0(void *a1, void *a2)
{
    return VCALL(a2, 7)(a2, a1);
}

int32_t sub_1423108e0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1423114d0_0 *v1;

    v1 = (struct s_1423114d0_0 *)sub_140ea8000(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1423114d0(v1, a3);
}

int32_t sub_142310910(uint32_t a1, void *a2, void *a3)
{
    struct s_1423113b0_0 *v1;

    v1 = (struct s_1423113b0_0 *)sub_140ea8000(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1423113b0(v1, a3);
}

int32_t sub_142310940(uint32_t a1, void *a2, struct s_142311300_1 *a3)
{
    void *v1;

    v1 = (void *)sub_140ea8000(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142311300(v1, a3);
}

int32_t class_1461ac3e0::sub_142310970(uint32_t a2, uint32_t a3)
{
    if ((this->f0x28_32 & 0x8f) != 10) {
        return 0;
    }
    return sub_1445f3980(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), a2, (uint8_t)a3 ^ 1);
}

int8_t sub_1423109a0(uint32_t a1, struct s_1445f34b0_0 *a2)
{
    uint32_t v1;

    v1 = a1 & 0x8f;
    if (v1 == 9) {
        sub_1445f34b0(a2);
    }
    return v1 == 9;
}

void class_1461ac3e0::sub_1423109d0(void *a2)
{
    struct s_1423109d0_32 *v1;
    struct s_1423109d0_35 *v2;

    v1 = (struct s_1423109d0_32 *)sub_140ea8970(a2);
    if ((void *)v1 == this || v1 == NULL) {
        return;
    }
    v2 = ((struct s_140530500_33 *)(*(ptr_u *)(this->f0x20_64 + 8)));
    if (*(uint64_u *)(v1->f0x20_64 + 8) == (uint64_t)v2) {
        if ((this->f0x28_32 & 0x8f) == 9 && (v1->f0x28_8 & 0x8f) != 0) {
            sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(v2->f0x18_64 + 952))), ((void *)(this->f0x30_64)), ((struct s_140ea9c60_1 *)(((char *)((void *)v1)) + 16))); return;
        }
    }
    return;
}

void sub_142310a40(uint32_t a1, struct s_140eaacc0_0 *a2, struct s_142310a40_2 *a3)
{
    struct s_145159650_0 *v1;
    uint64_t v2;
    struct s_14571ddc0_0 *v3;

    if ((a1 & 0x8f) != 10) {
        return;
    }
    v1 = (struct s_145159650_0 *)sub_140eaacc0(a2);
    if (v1 == NULL) {
        if (a3 == NULL) {
            return;
        }
        VCALL(a3, 0)(a3, 1); return;
    }
    v2 = ((uint64_t)(sub_145159650(v1)));
    if (v2 != 0) {
        if (*(uint16_u *)(((char *)(sub_145159620(((void *)(v2))))) + 8) == 5) {
            v3 = (struct s_14571ddc0_0 *)sub_140eaa590(((void *)(v2)));
            if (v3 != NULL) {
                sub_14571ddc0(v3, a3); return;
            }
        }
    }
    if (a3 != NULL) {
        VCALL(a3, 0)(a3, 1); return;
    }
    return;
}

uint64_t sub_142310ad0(uint32_t a1, struct s_140eaacc0_0 *a2)
{
    struct s_145159650_0 *v1;
    uint64_t v2, v5, v9, v11, v12, v13, v14;
    uint32_t v3, v4, v8;
    uint16_t v6;
    struct s_142310ad0_33 *v7;
    struct s_142310ad0_34 *v10;
    uint8_t local_848[48];

    if ((a1 & 0x8f) != 10) {
        return 0;
    }
    v1 = (struct s_145159650_0 *)sub_140eaacc0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_145159650(v1)));
    }
    *(uint64_u *)&local_848[40] = v2;
    v3 = 1;
    do {
        v4 = v3 - 1;
        v5 = *(uint64_u *)(local_848 + ((uint64_t)v4 << 3) + 40);
        if (v5 == 0) {
            v3 = v4;
            continue;
        }
        v6 = *(uint16_u *)(((char *)(sub_145159620(((void *)(v5))))) + 8);
        if (v6 != 2) {
            if (v6 != 5) {
                v3 = v4;
                continue;
            }
            v7 = (struct s_142310ad0_33 *)sub_140eaa590(((void *)(v5)));
            if (v7 == NULL) {
                return 0;
            }
            return v7->f0x30_64;
        }
        v8 = 0;
        for (;;) {
            v9 = v8;
            v10 = (struct s_142310ad0_34 *)sub_145159620(((void *)(v5)));
            v11 = v10->f0x90_64;
            if (v11 == 0) break;
            if (((uint8_t)v11 & 1) != 0) {
                v12 = *(uint64_u *)((v11 & 0xfffffffffffffffe) + 8);
            } else {
                v12 = 2 - (uint64_t)(v10->f0x98_64 == 0);
            }
            if (v12 <= v9) break;
            v13 = ((uint64_t)(((char *)(sub_145159620(((void *)(v5))))) + 144));
            v14 = *(uint64_u *)v13;
            *(uint64_u *)(local_848 + ((uint64_t)(v8 + v4) << 3) + 40) = *(uint64_u *)((((uint8_t)v14 & 1) == 0 ? v13 : (v14 & 0xfffffffffffffffe) + 16) + (v9 << 3));
            v8 = v8 + 1;
        }
        v3 = v4 + v8;
    } while (v3 != 0);
    return 0;
}

void sub_142310bf0(struct s_140eaacc0_0 *a1)
{
    struct s_145159650_0 *v1;
    uint64_t v2, v4, v6, v8, v10;
    struct s_1402855e0_0 *v3;
    void *v5, *v7, *v9, *v11;
    uint8_t local_818[136];
    uint8_t local_790[1048];
    uint8_t local_370[280];
    uint8_t local_250[280];
    uint8_t local_130[264];

    v1 = (struct s_145159650_0 *)sub_140eaacc0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_145159650(v1)));
    if (v2 == 0) {
        return;
    }
    if (*(uint16_u *)(((char *)(sub_145159620(((void *)(v2))))) + 8) != 5) {
        return;
    }
    v3 = (struct s_1402855e0_0 *)sub_140eaa590(((void *)(v2)));
    if (v3 == NULL) {
        return;
    }
    sub_140285500(((struct s_140285500_0 *)(local_818)), *(uint64_u *)&g_14abcc310);
    sub_1402855e0(v3, ((struct s_140287340_0 *)(local_818)));
    v4 = *(uint64_u *)&local_130[256];
    if (v4 != (uint64_t)local_130) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, v4);
    }
    *(ptr_u *)&local_130[256] = local_130;
    *(uint64_u *)&local_250[272] = 0;
    v6 = *(uint64_u *)&local_250[256];
    if (v6 != (uint64_t)local_250) {
        v7 = *(ptr_u *)&g_14abcc310;
        VCALL(v7, 12)(v7, v6);
    }
    *(ptr_u *)&local_250[256] = local_250;
    *(uint64_u *)&local_370[272] = 0;
    v8 = *(uint64_u *)&local_370[256];
    if (v8 != (uint64_t)local_370) {
        v9 = *(ptr_u *)&g_14abcc310;
        VCALL(v9, 12)(v9, v8);
    }
    *(ptr_u *)&local_370[256] = local_370;
    *(uint64_u *)&local_790[1040] = 0;
    v10 = *(uint64_u *)&local_790[1024];
    if (v10 != (uint64_t)local_790) {
        v11 = *(ptr_u *)&g_14abcc310;
        VCALL(v11, 12)(v11, v10);
    }
    return;
}

int8_t class_1461ac3e0::sub_142310d30()
{
    return this->sub_140eaa820(0);
}

int32_t class_1461ac3e0::sub_142310d40(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v5;
    uint128_t v4;
    struct s_140eaa820_1 *v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a6;
    v2 = (void *)a5;
    v3 = ((uint64_t)(sub_140eaae40(((struct s_140530500_33 *)(*(uint64_u *)(this->f0x20_64 + 8))))));
    local_58 = *(uint128_u *)v2;
    v4 = *(uint64_u *)a4;
    v5 = sub_140eadca0(((struct s_140595c10_1 *)(this->f0x30_64)));
    local_68 = v4;
    v6 = (struct s_140eaa820_1 *)sub_142310fc0(v5, a2, a3, &local_68, ((uint64_t)(&local_58)), v3, v1);
    if (v6 == NULL) {
        return 0;
    }
    this->sub_140eaa820(0);
    return this->sub_140eaa820(v6);
}

void sub_142310e10(uint32_t a1, struct s_140eaacc0_0 *a2, void *a3)
{
    struct s_142310e10_32 *v1;
    uint128_t v2;

    *(uint64_u *)a3 = 0;
    if ((a1 & 0x8f) == 10) {
        v1 = (struct s_142310e10_32 *)sub_140eaacc0(a2);
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 83)(v1)   == 4) {
                v2 = sub_1445d1440(((struct s_140285030_32 *)(v1->f0xe0_64)));
                *(uint64_u *)a3 = v_fconvert64to32x2(v_fmul64x2(v_shuffle64x2(v2, sub_1445d1460(((struct s_140285030_32 *)(v1->f0xe0_64))), 0, 2), u128(0x3fa999999999999a, 0x3fa999999999999a)));
            }
        }
    }
    return;
}

void *sub_142310ea0(uint64_t a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_142310ea0_32 *v1;
    void *v2, *v3, *v5, *v6, *v10;
    uint8_t v4;
    struct class_14663f008 *v7;
    struct s_141767b70_0 *v8;
    uint64_t v9;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_142310ea0_32 *)a6;
    local_60 = *(uint64_u *)a4;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abcc310;
        v4 = a7;
        v5 = (void *)a5;
        v6 = (void *)VCALL(v3, 15)(v3, a1);
        v7 = (struct class_14663f008 *)VCALL(v6, 10)(v6, 80, 0);
        v7->f0x8_32 = 1;
        v7->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
        *(uint128_u *)&v7->f0x10_64 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v7)) + 32)));
        v7->f0x40_32 = 0xffffffff;
        v7->f0x44_16 = 0;
        v7->f0x46_8 = 0;
        *(ptr_u *)&local_58[8] = v7;
        v8 = (struct s_141767b70_0 *)v1->f0x18_64;
        local_48 = *(uint128_u *)v5;
        v9 = sub_141a2fed0(v8, 1, a2, a3, ((uint64_t)(&local_48)));
        v10 = (void *)v7->f0x10_64;
        if (v10 != NULL) {
            VCALL(v10, 2)(v10);
        }
        v7->f0x10_64 = v9;
        v7->f0x46_8 = v4;
        if (v9 == 0) {
            v2 = NULL;
        } else {
            v2 = (void *)sub_140ebb130(a1, ((struct s_140ebb130_1 *)(local_58)), ((struct s_140196350_32 *)(&local_60)));
        }
        sub_14503e5c0(((struct class_146568df0 *)(v7)));
    }
    return v2;
}

void *sub_142310fc0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_142310fc0_32 *v1;
    void *v2, *v3, *v5, *v6, *v10;
    uint8_t v4;
    struct class_14663f008 *v7;
    struct s_141767b70_0 *v8;
    uint64_t v9;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_142310fc0_32 *)a6;
    local_60 = *(uint64_u *)a4;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abcc310;
        v4 = a7;
        v5 = (void *)a5;
        v6 = (void *)VCALL(v3, 15)(v3, a1);
        v7 = (struct class_14663f008 *)VCALL(v6, 10)(v6, 80, 0);
        v7->f0x8_32 = 1;
        v7->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
        *(uint128_u *)&v7->f0x10_64 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v7)) + 32)));
        v7->f0x40_32 = 0xffffffff;
        v7->f0x44_16 = 0;
        v7->f0x46_8 = 0;
        *(ptr_u *)&local_58[8] = v7;
        v8 = (struct s_141767b70_0 *)v1->f0x18_64;
        local_48 = *(uint128_u *)v5;
        v9 = sub_144037aa0(v8, a2, a3, &local_48);
        v10 = (void *)v7->f0x10_64;
        if (v10 != NULL) {
            VCALL(v10, 2)(v10);
        }
        v7->f0x10_64 = v9;
        v7->f0x46_8 = v4;
        v2 = (void *)sub_140ebb130(a1, ((struct s_140ebb130_1 *)(local_58)), ((struct s_140196350_32 *)(&local_60)));
        sub_14503e5c0(((struct class_146568df0 *)(v7)));
    }
    return v2;
}

void *sub_1423110d0(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_144037a10_0 *v1;
    void *v2, *v3, *v5, *v8;
    uint8_t v4;
    struct class_14663f008 *v6;
    uint64_t v7;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_70[56];

    v1 = (struct s_144037a10_0 *)a5;
    local_a0 = *(uint64_u *)a3;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abcc310;
        v4 = a6;
        v5 = (void *)VCALL(v3, 15)(v3, a1);
        *(uint32_u *)local_70 = 3;
        *(ptr_u *)&local_70[8] = v5;
        *(uint64_u *)&local_70[16] = 0x100000001;
        *(v256_u *)&local_70[24] = v256(0, 0, 0, 0);
        v6 = (struct class_14663f008 *)VCALL(v5, 10)(v5, 80, 0);
        v6->f0x8_32 = 1;
        v6->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
        *(uint128_u *)&v6->f0x10_64 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v6)) + 32)));
        v6->f0x40_32 = 0xffffffff;
        v6->f0x44_16 = 0;
        v6->f0x46_8 = 0;
        *(ptr_u *)&local_98[8] = v6;
        local_88 = *(uint128_u *)a4;
        v7 = sub_144037a10(v1, ((struct s_140003340_34 *)(local_70)), a2, &local_88);
        v8 = (void *)v6->f0x10_64;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8);
        }
        v6->f0x10_64 = v7;
        v6->f0x46_8 = v4;
        if (v7 == 0) {
            v2 = NULL;
        } else {
            v2 = (void *)sub_140ebb130(a1, ((struct s_140ebb130_1 *)(local_98)), ((struct s_140196350_32 *)(&local_a0)));
        }
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    return v2;
}

void sub_142311220(struct s_142311220_0 *a1, struct s_1423112a0_1 *a2)
{
    a1->f0x0_8 = 0;
    sub_142311230(a1, a2, 0); return;
}

void sub_142311230(struct s_142311230_0 *a1, struct s_1423112a0_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x0_8 != 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            sub_1423112a0(((struct s_140ea8d60_0 *)(*(uint64_u *)(((char *)(v2)) + v3))), a2, a3);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    sub_140ea8de0(a1); return;
}

int32_t sub_1423112a0(struct s_1423112a0_0 *a1, struct s_1423112a0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint32_t local_28;

    if ((uint8_t)sub_140b85020(a1->f0x0_8) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x44_32;
        v3 = (void *)a2->f0x18_64;
        local_28 = v2;
        v4 = sub_1445cd200(v3, ((uint64_t)(a1)));
        sub_140ea8e60(a1);
        v1 = v4;
    }
    return v1;
}

int32_t sub_142311300(void *a1, struct s_142311300_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2;
    uint128_t v3;
    struct s_140596d10_0 *v4;
    uint8_t local_48[48];

    v1 = sub_140b85020(*(uint8_t *)a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 1;
    if ((((void *)local_48 == a2) | (a2 == NULL)) == 0) {
        v2 = a2->f0x18_32;
        *(uint32_u *)&local_48[24] = v2;
        v3 = *(uint128_u *)(((char *)((void *)a2)) + 32);
        *(uint128_t *)&local_48[32] = v3;
        if (((uint8_t)v2 & 0x40) != 0) {
            v4 = (struct s_140596d10_0 *)a2->f0x10_64;
            *(ptr_u *)&local_48[16] = v4;
            sub_140596d10(v4, ((struct s_140596900_2 *)(local_48)), ((struct s_140595c10_1 *)((uint64_t)v3)));
        }
    }
    sub_145eaa1b0(((struct s_140ea8200_0 *)(((char *)(a1)) + 64)), ((struct s_145eaa1b0_1 *)(local_48)));
    if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
    }
    return v1;
}

int8_t sub_1423113b0(struct s_1423113b0_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v8;
    uint32_t v2, v5, v6;
    void *v4;
    uint64_t local_60;
    uint8_t local_58[40];

    if ((uint8_t)sub_140b85020(a1->f0x0_8) == 0) {
        return 0;
    }
    v1 = sub_144fb5bf0(a2, 0xffffffff);
    if (v1 == 0) {
        return 0;
    }
    *(uint128_t *)local_58 = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 6;
    *(uint64_u *)&local_58[32] = v1;
    sub_145eaa1b0(((struct s_140ea8200_0 *)(((char *)((void *)a1)) + 64)), ((struct s_145eaa1b0_1 *)(local_58)));
    v2 = a1->f0x54_32;
    if (v2 != a1->f0x50_32) {
        v3 = v2;
        v4 = (void *)a1->f0x58_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_144fc9930(&local_60, 0);
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        sub_144fd9d80(local_60);
        v6 = a1->f0x54_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x58_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x58_64;
        sub_144fc9930(&local_60, 0);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        sub_144fd9d80(local_60);
        a1->f0x58_64 = (uint64_t)v4;
        a1->f0x50_32 = v5;
        v3 = a1->f0x54_32;
    }
    v8 = (uint32_t)v3;
    a1->f0x54_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + (v8 << 3)) = v1;
    return 1;
}

int32_t sub_1423114d0(struct s_1423114d0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_98;

    if ((uint8_t)sub_140b85020(a1->f0x0_8) == 0) {
        v1 = 0;
    } else {
        local_98 = 0;
        sub_14059d920(&local_98, ((void *)("%I64d")), a2);
        v1 = sub_1423113b0(a1, &local_98);
    }
    return v1;
}

int8_t class_1461ac3e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140ea89b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423115b0(v1);
    }
    return 1;
}

void *class_1461ac3e0__vf1(uint64_t a1, void *a2)
{
    sub_140ea89b0(a2);
    return a2;
}

void *sub_142311570(uint64_t a1, void *a2)
{
    sub_142311590(a2);
    return a2;
}

void sub_142311590(void *a1)
{
    sub_1423115a0(a1); return;
}

void sub_1423115a0(void *a1)
{
    *(uint32_u *)a1 = 0x604622a1;
    return;
}

int8_t sub_1423115b0(uint32_t a1)
{
    uint32_t local_14;

    sub_1423115a0(&local_14);
    return local_14 == a1;
}

int8_t sub_1423115e0(void *a1, struct s_1423115e0_1 *a2)
{
    v256_t v1;

    a2->f0xd5_8 = a2->f0xd5_8 | 0x10;
    v1 = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)(((char *)((void *)a2)) + 144) = *(v256_u *)a1;
    *(v256_u *)(((char *)((void *)a2)) + 176) = v1;
    return 1;
}

int8_t sub_142311610(void *a1, struct s_142311610_1 *a2)
{
    v256_t v1;

    a2->f0xd5_8 = a2->f0xd5_8 | 0x20;
    v1 = *(v256_u *)(((char *)(a1)) + 16);
    *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)a1;
    *(v256_u *)(((char *)((void *)a2)) + 112) = v1;
    return 1;
}

int8_t sub_142311630(struct s_142311630_0 *a1, void *a2)
{
    struct s_142311630_32 *v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;

    v1 = (struct s_142311630_32 *)a1->f0x0_64;
    v2 = sub_14059cd20(v1->f0x28_32, ((struct s_140595c10_1 *)(v1->f0x30_64)));
    v3 = a1->f0x8_8;
    if (v3 != (uint8_t)v2) {
        v4 = ((char *)(a2)) + 212;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x40;
        *(uint8_t *)(((char *)(a2)) + 214) = v3;
    }
    return v3 != (uint8_t)v2;
}

float sub_142311670(struct s_142311670_0 *a1, struct s_142311670_1 *a2)
{
    struct s_142311670_32 *v1;
    float v2, v3, v4, v5;
    double v6;

    v1 = (struct s_142311670_32 *)a1->f0x0_64;
    v2 = a1->f0x8_f32;
    v3 = as_f32((uint32_t)sub_141f6b7a0(v1->f0x28_32, ((struct s_140595c10_1 *)(v1->f0x30_64))));
    v4 = v3 - v2;
    v5 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f;
    if (!(v5 >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v6 = (double)a1->f0x8_f32;
        a2->f0xd4_16 = a2->f0xd4_16 | 4;
        a2->f0x10_f64 = v6;
    }
    return v5;
}

int8_t sub_142311700(void *a1, struct s_142311700_1 *a2)
{
    a2->f0xd4_8 = a2->f0xd4_8 | 0x18;
    *(uint128_u *)(((char *)((void *)a2)) + 24) = v_fconvert32to64x2(*(uint64_u *)a1);
    return 1;
}

int8_t sub_142311720(void *a1, struct s_142311720_1 *a2)
{
    a2->f0xd4_8 = a2->f0xd4_8 | 3;
    *(uint128_t *)a2 = v_fconvert32to64x2(*(uint64_u *)a1);
    return 1;
}

void sub_142311740(void *a1)
{
    *(uint32_u *)a1 = 0x98ee44a;
    return;
}

int8_t class_1461b1dd0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142311e20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ac3e0__vf0(((uint64_t)((struct class_1461ac3e0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461b1dd0__vf1(uint64_t a1, void *a2)
{
    sub_142311e20(a2);
    return a2;
}

int32_t class_1461b1dd0::vf4(struct s_140005030_32 *a2)
{
    if ((uint8_t)this->vf16(a2->f0x0_32) == 0) {
        return 0;
    }
    return this->vf17(a2->f0x4_32);
}

int32_t class_1461b1dd0::vf5(struct s_140005030_32 *a2)
{
    if ((uint8_t)this->vf18(a2->f0x0_32) == 0) {
        return 0;
    }
    return this->vf19(a2->f0x4_32);
}

int32_t class_1461b1dd0::vf6(float a2)
{
    uint128_t v1, v3, v5;
    float v2, v4;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_48[40];

    v1 = sub_141f6b7a0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
    v2 = as_f32((uint32_t)v1) - a2;
    v3 = insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
    v5 = insert128(v3, as_u32(v4), 0, 32);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= v4) {
        v6 = 0;
    } else {
        v7 = this->f0x28_32 & 0x8f;
        if (v7 != 10) {
            v6 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            *(uint128_t *)local_48 = v_eq32x4(v5, v5);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 5;
            *(double_u *)&local_48[32] = (double)a2;
            v6 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)("rotation")), ((struct s_140ea9c60_1 *)(local_48)));
        }
    }
    return v6;
}

int32_t class_1461b1dd0::vf16(float a2)
{
    uint128_t v1, v3, v5;
    float v2, v4;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_48[40];

    v1 = sub_1423103d0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
    v2 = as_f32((uint32_t)v1) - a2;
    v3 = insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
    v5 = insert128(v3, as_u32(v4), 0, 32);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= v4) {
        v6 = 0;
    } else {
        v7 = this->f0x28_32 & 0x8f;
        if (v7 != 10) {
            v6 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            *(uint128_t *)local_48 = v_eq32x4(v5, v5);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 5;
            *(double_u *)&local_48[32] = (double)as_f32((uint32_t)v1);
            v6 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)(&g_146778eee)), ((struct s_140ea9c60_1 *)(local_48)));
        }
    }
    return v6;
}

int32_t class_1461b1dd0::vf17(float a2)
{
    uint128_t v1, v3, v5;
    float v2, v4;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_48[40];

    v1 = sub_1423102d0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
    v2 = as_f32((uint32_t)v1) - a2;
    v3 = insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
    v5 = insert128(v3, as_u32(v4), 0, 32);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= v4) {
        v6 = 0;
    } else {
        v7 = this->f0x28_32 & 0x8f;
        if (v7 != 10) {
            v6 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            *(uint128_t *)local_48 = v_eq32x4(v5, v5);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 5;
            *(double_u *)&local_48[32] = (double)as_f32((uint32_t)v1);
            v6 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)(&g_1467789e4)), ((struct s_140ea9c60_1 *)(local_48)));
        }
    }
    return v6;
}

int32_t class_1461b1dd0::vf18(float a2)
{
    uint128_t v1, v3, v5;
    float v2, v4;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_48[40];

    v1 = sub_1423101a0(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
    v2 = as_f32((uint32_t)v1) - a2;
    v3 = insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
    v5 = insert128(v3, as_u32(v4), 0, 32);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= v4) {
        v6 = 0;
    } else {
        v7 = this->f0x28_32 & 0x8f;
        if (v7 != 10) {
            v6 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            *(uint128_t *)local_48 = v_eq32x4(v5, v5);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 5;
            *(double_u *)&local_48[32] = (double)a2;
            v6 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)("scaleX")), ((struct s_140ea9c60_1 *)(local_48)));
        }
    }
    return v6;
}

int32_t class_1461b1dd0::vf19(float a2)
{
    uint128_t v1, v3, v5;
    float v2, v4;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_48[40];

    v1 = sub_142310070(this->f0x28_32, ((struct s_140595c10_1 *)(this->f0x30_64)));
    v2 = as_f32((uint32_t)v1) - a2;
    v3 = insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
    v5 = insert128(v3, as_u32(v4), 0, 32);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= v4) {
        v6 = 0;
    } else {
        v7 = this->f0x28_32 & 0x8f;
        if (v7 != 10) {
            v6 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            *(uint128_t *)local_48 = v_eq32x4(v5, v5);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 5;
            *(double_u *)&local_48[32] = (double)a2;
            v6 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)("scaleY")), ((struct s_140ea9c60_1 *)(local_48)));
        }
    }
    return v6;
}

int32_t class_1461b1dd0::vf21(uint8_t a2)
{
    uint128_t xmm0;
    uint8_t local_38[40];

    if ((this->f0x28_32 & 0x8f) == 10) {
        *(uint128_t *)local_38 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_38[16] = 0;
        *(uint32_u *)&local_38[24] = 0;
        if (a2 <= 5) {
            *(uint32_u *)&local_38[24] = 6;
            *(uint64_u *)&local_38[32] = *(uint64_u *)(g_1461b1ff8 + ((uint64_t)a2 << 3));
        }
        sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)("blendMode")), ((struct s_140ea9c60_1 *)(local_38)));
    }
    return 0;
}

int32_t class_1461b1dd0::vf25(uint128_t a2)
{
    if ((this->f0x28_32 & 0x8f) == 10) {
        sub_14571e350(((struct class_14663d2d0 *)(sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64))))), a2);
    }
    return 0;
}

int32_t class_1461b1dd0::vf27(void *a2)
{
    uint128_t v1;
    struct s_145159650_0 *v2;
    uint8_t local_28[12];

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = *(uint128_t *)a2;
        v2 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        *(uint64_u *)local_28 = v1;
        *(uint32_u *)&local_28[8] = (uint32_t)(v1 >> 64);
        sub_140ea80a0(v2, ((struct s_14001b020_1 *)(local_28)));
    }
    return 0;
}

int32_t class_1461b1dd0::vf29(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_145159650_0 *v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if ((this->f0x28_32 & 0x8f) == 10) {
        v1 = a5;
        v2 = (struct s_145159650_0 *)sub_140eaacc0(((struct s_140595c10_1 *)(this->f0x30_64)));
        local_2c = ((a4 & 0xff) << 16) | ((a4 & 0xff00ff00) | ((a4 >> 16) & 0xff));
        local_30 = ((a3 & 0xff) << 16) | ((a3 & 0xff00ff00) | ((a3 >> 16) & 0xff));
        local_34 = ((a2 & 0xff) << 16) | ((a2 & 0xff00ff00) | ((a2 >> 16) & 0xff));
        sub_1445c3110(v2, &local_34, &local_30, &local_2c, v1);
    }
    return 0;
}

void sub_142311e20(void *a1)
{
    *(uint32_u *)a1 = 0x6e0831cc;
    return;
}

int8_t class_1461ac4d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140ea8a00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1423115b0(v1);
    }
    return 1;
}

void *class_1461ac4d0__vf1(uint64_t a1, void *a2)
{
    sub_140ea8a00(a2);
    return a2;
}

int8_t class_1461ac4d0::vf9(void *a2)
{
    struct s_14458a120_0 *v1;
    v256_t v2;
    uint8_t local_48[48];

    v1 = (struct s_14458a120_0 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)local_48 = *(v256_u *)a2;
        *(v256_u *)&local_48[16] = v2;
        *(uint32_u *)&local_48[12] = (uint32_t)sub_145389d90(*(uint32_u *)&local_48[12]);
        *(uint32_u *)&local_48[28] = (uint32_t)sub_145389d90(*(uint32_u *)&local_48[28]);
        *(uint32_u *)&local_48[44] = (uint32_t)sub_145389d90(*(uint32_u *)&local_48[44]);
        sub_14458a120(v1, local_48);
    }
    return v1 != NULL;
}

int8_t class_1461ac4d0::vf10(void *a2)
{
    struct s_14515ba70_0 *v1;

    v1 = (struct s_14515ba70_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1406245e0(v1, a2);
    }
    return v1 != NULL;
}

int8_t class_1461ac4d0::vf11(void *a2)
{
    struct s_14515ba70_0 *v1;

    v1 = (struct s_14515ba70_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1406241d0(v1, a2);
    }
    return v1 != NULL;
}

void class_1461ac4d0::vf12(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6, *v8;
    uint32_t v7;
    uint64_t local_18;

    v1 = ((uint64_t)(sub_140597320(this->f0x10_64)));
    if (v1 == 0) {
        return;
    }
    sub_14458d630(v1, ((struct s_140095400_0 *)(&local_18)));
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = (local_18 & 0xfffffffffffffffc) + 12;
    if (v2 == 0) {
        ((fn_t)v3)(v4);
    } else {
        ((fn_t)v3)(v2, v4);
    }
    v5 = (void *)(local_18 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, v5);
    }
    return;
}

uint64_t class_1461ac4d0::sub_142311fc0()
{
    struct s_142311fc0_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_142312400(this->f0x10_64) == 0) {
        return 0;
    }
    v1 = (struct s_142311fc0_32 *)sub_145159620(((void *)(this->f0x10_64)));
    v2 = v1->f0x90_64;
    if (v2 != 0) {
        if (((uint8_t)v2 & 1) != 0) {
            return *(uint64_u *)((v2 & 0xfffffffffffffffe) + 8);
        }
        return 2 - (uint64_t)(v1->f0x98_64 == 0);
    }
    return 0;
}

int8_t sub_142312020(uint64_t a1)
{
    uint8_t v1;
    struct s_142312020_32 *v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142312020_32 *)sub_145159620(((void *)(a1)));
        v1 = (v2->f0xa_8 & 8) == 0;
    }
    return v1;
}

int32_t sub_142312040(struct s_142312040_0 *a1, void *a2)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if ((int32_t)v1 < 459830840) {
        if ((int32_t)v1 >= -23493674) {
            if ((int32_t)v1 < 212882992) {
                if ((uint32_t)v1 == 0xfe9983d6 || (uint32_t)v1 == 0x4518cb6 || (uint32_t)v1 == 0x53b1dbb) {
                    v2 = sub_140597320(a1->f0x10_64) == 0;
                    return (uint32_t)!v2;
                }
                return 0;
            }
            if ((int32_t)v1 > 355873160) {
                if ((uint32_t)v1 == 0x15363189 || (uint32_t)v1 == 0x15fa7a4e) {
                    v2 = sub_140597320(a1->f0x10_64) == 0;
                    return (uint32_t)!v2;
                }
                return 0;
            }
            if ((uint32_t)v1 == 0xcb05630 || (uint32_t)v1 == 0xcc383a1) {
                v2 = sub_140597320(a1->f0x10_64) == 0;
                return (uint32_t)!v2;
            }
            return 0;
        }
        if ((int32_t)v1 > -1489784558) {
            if ((uint32_t)v1 == 0xa733b113 || (uint32_t)v1 == 0xaeda6ef3 || (uint32_t)v1 == 0xda784710) {
                v2 = sub_140597320(a1->f0x10_64) == 0;
                return (uint32_t)!v2;
            }
            return 0;
        }
        if ((uint32_t)v1 == 0x83b148e2) {
            v2 = sub_140597320(a1->f0x10_64) == 0;
            return (uint32_t)!v2;
        }
        if ((uint32_t)v1 != 0x96beeca0) {
            if ((uint32_t)v1 == 0x98011a08) {
                v2 = sub_140597320(a1->f0x10_64) == 0;
                return (uint32_t)!v2;
            }
            return 0;
        }
    } else {
        if ((int32_t)v1 <= 953798771) {
            if ((int32_t)v1 < 561686447) {
                if ((uint32_t)v1 == 0x1b687638 || (uint32_t)v1 == 0x2120f4b5 || (uint32_t)v1 == 0x21461ec6) {
                    v2 = sub_140597320(a1->f0x10_64) == 0;
                    return (uint32_t)!v2;
                }
                return 0;
            }
            if ((int32_t)v1 > 941558073) {
                if ((uint32_t)v1 == 0x381f093a || (uint32_t)v1 == 0x38633f44) {
                    v2 = sub_140597320(a1->f0x10_64) == 0;
                    return (uint32_t)!v2;
                }
                return 0;
            }
            if ((uint32_t)v1 == 0x217aa7af || (uint32_t)v1 == 0x326ce62e) {
                v2 = sub_140597320(a1->f0x10_64) == 0;
                return (uint32_t)!v2;
            }
            return 0;
        }
        if ((int32_t)v1 >= 1453979255) {
            if ((int32_t)v1 > 2063511295) {
                if ((uint32_t)v1 == 0x7afeaf00 || (uint32_t)v1 == 0x7f3b51ab) {
                    v2 = sub_140597320(a1->f0x10_64) == 0;
                    v3 = !v2;
                } else {
                    v3 = 0;
                }
                return v3;
            }
            if ((uint32_t)v1 == 0x56a9f677 || (uint32_t)v1 == 0x6a8c21c6) {
                v2 = sub_140597320(a1->f0x10_64) == 0;
                return (uint32_t)!v2;
            }
            return 0;
        }
        if ((uint32_t)v1 == 0x38d9d074 || (uint32_t)v1 == 0x3ec69cff) {
            v2 = sub_140597320(a1->f0x10_64) == 0;
            return (uint32_t)!v2;
        }
        if ((uint32_t)v1 != 0x52fdf336) {
            return 0;
        }
    }
    v2 = a1->f0x10_64 == 0;
    return (uint32_t)!v2;
}

int32_t class_1461ac4d0::sub_1423121e0(void *a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_1c[4];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if ((uint32_t)v1 != 0x56a9f677) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_140597320(this->f0x10_64)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            sub_14458fc80(((void *)(v3)), local_1c);
            *(uint8_t *)a3 = *(uint8_t *)&local_1c[3] != 0;
            v2 = ((uint64_t)local_1c & 0xffffffffffffff00) | 1;
        }
    }
    return v2;
}

void sub_142312240(void *a1)
{
    *(uint32_u *)a1 = 0xb3ae4266;
    return;
}

void sub_142312250(uint64_t a1, void *a2)
{
    struct s_142312250_32 *v1;

    *(uint64_u *)a2 = 0;
    if (a1 != 0) {
        v1 = (struct s_142312250_32 *)sub_145159620(((void *)(a1)));
        *(uint64_u *)a2 = v_fsub32x4((uint128_t)v1->f0x78_64, (uint128_t)v1->f0x70_64);
    }
    return;
}

void class_1461ac4d0::sub_142312290(void *a2)
{
    uint64_t v1, v2;
    struct s_142312290_36 *v3;
    int32_t v4, v5, v6, v7;
    uint128_t v8;
    uint32_t v9, v10, v11;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_140597320(v1)));
    if (v2 == 0) {
        v3 = (struct s_142312290_36 *)sub_145159620(((void *)(this->f0x10_64)));
        v4 = f32_to_i32_trunc(f32_fma(255.0f, v3->f0x5c_f32, 0.5f));
        v5 = f32_to_i32_trunc(f32_fma(255.0f, v3->f0x60_f32, 255.5f));
        v6 = v4 > 254 ? 255 : v4;
        v7 = v5 < 255 ? v5 : 255;
        v8 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4((uint128_t)v3->f0x64_64, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x437f8000437f8000, 0x437f8000437f8000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        v9 = v8;
        v10 = (uint32_t)(v8 >> 32) | (((~(v6 >> 31) & v6) << 24) | (~(v7 >> 31) & v7));
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_145159620(((void *)(v2))))) + 144) + 16) + 56) + 64);
        v9 = (v11 & 0xff00ff00) | ((v11 >> 16) & 0xff);
        v10 = (v11 & 0xff) << 16;
    }
    *(uint32_u *)a2 = v9 | v10;
    return;
}

uint64_t sub_1423123c0(uint64_t a1)
{
    if (a1 != 0) {
        return ((uint64_t)(sub_14458a2f0(((void *)(a1)))));
    }
    return 0;
}

uint64_t sub_1423123d0(uint64_t a1)
{
    return *(uint16_u *)(((char *)(sub_145159620(((void *)(a1))))) + 8) == 3 ? a1 : 0;
}

int8_t sub_142312400(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)*(uint16_u *)(((char *)(sub_145159620(((void *)(a1))))) + 8) - 1;
        v1 = v2 < 2;
    }
    return v1;
}

void class_1461ac4d0::sub_142312430(uint8_t a2)
{
    struct s_14515ba70_0 *v1;

    if ((uint8_t)sub_142312020(this->f0x10_64) != a2) {
        v1 = (struct s_14515ba70_0 *)this->f0x10_64;
        if (v1 != NULL) {
            sub_14458a1e0(v1, (uint32_t)(a2 ^ 1) << 3); return;
        }
    }
    return;
}

int32_t class_1461ac4d0::sub_142312470()
{
    uint64_t v1;
    struct s_140d466f0_0 *v2;

    v1 = sub_142312400(this->f0x10_64);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_140d466f0_0 *)this->f0x10_64;
        sub_140d466f0(v2, 0, this->sub_142311fc0());
        v1 = (uint32_t)v1;
    }
    return v1;
}

void class_1461ac4d0::sub_1423124b0(void *a2)
{
    struct s_1423124b0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    struct s_140de9360_0 *v5;
    struct s_1423124b0_33 *v6;

    v1 = (struct s_1423124b0_32 *)sub_140ea89c0(a2);
    if ((void *)v1 == this) {
        return;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        return;
    }
    v3 = sub_1402846f0(((void *)(v2)));
    v4 = this->f0x10_64;
    if (v3 != sub_1402846f0(((void *)(v4)))) {
        return;
    }
    if ((uint8_t)sub_142312400(v4) == 0 || v1->f0x10_64 != 0) {
        return;
    }
    v5 = (struct s_140de9360_0 *)this->f0x10_64;
    v6 = (struct s_1423124b0_33 *)sub_145159620(v5);
    v7 = v6->f0x90_64;
    if (v7 != 0) {
        if (((uint8_t)v7 & 1) != 0) {
            v8 = *(uint64_u *)((v7 & 0xfffffffffffffffe) + 8);
        } else {
            v8 = 2 - (uint64_t)(v6->f0x98_64 == 0);
        }
    } else {
        v8 = 0;
    }
    sub_140de9360(v5, v8, 0); return;
}

int8_t sub_142312560(struct s_140d461d0_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        sub_140d461d0(a1, a2);
    }
    return a1 != NULL;
}

int8_t sub_142312590(struct s_14515ba70_0 *a1)
{
    if (a1 != NULL) {
        sub_14458a2d0(a1);
    }
    return a1 != NULL;
}

int8_t sub_1423125c0(struct s_14515ba70_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140eb6580(a1, a2);
    }
    return a1 != NULL;
}

int8_t sub_1423125f0(struct s_14515ba70_0 *a1, uint128_t a2)
{
    bool v1;

    v1 = a1 != NULL;
    if (v1) {
        sub_14571e470(a1, a2);
    }
    return v1;
}

int8_t sub_142312620(struct s_14515ba70_0 *a1, void *a2)
{
    uint128_t v1;
    uint8_t local_18[12];

    if (a1 != NULL) {
        v1 = *(uint128_t *)a2;
        *(uint64_u *)local_18 = v1;
        *(uint32_u *)&local_18[8] = (uint32_t)(v1 >> 64);
        sub_140ea8330(a1, ((struct s_14001b020_1 *)(local_18)));
    }
    return a1 != NULL;
}

int8_t sub_142312660(struct s_14515ba70_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if (a1 != NULL) {
        v1 = a5;
        local_10 = ((a3 & 0xff) << 16) | ((a3 & 0xff00ff00) | ((a3 >> 16) & 0xff));
        local_c = ((a4 & 0xff) << 16) | ((a4 & 0xff00ff00) | ((a4 >> 16) & 0xff));
        local_14 = ((a2 & 0xff) << 16) | ((a2 & 0xff00ff00) | ((a2 >> 16) & 0xff));
        sub_14458a390(a1, &local_14, &local_10, &local_c, v1);
    }
    return a1 != NULL;
}

void sub_142312720(void *a1)
{
    *(uint32_u *)a1 = 0x23a22838;
    return;
}

void sub_142312730(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140ead540_0 *v1;
    uint64_t v2;
    struct s_142312730_33 *v3, *v4;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_140ead540_0 *)sub_140597320(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(((char *)(sub_145159620(v1))) + 144));
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        sub_14503e5b0(v3);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    }
    v4->f0x15c_32 = a2;
    *(uint32_u *)a3 = (uint32_t)sub_144593b90(v4);
    *(uint8_t *)a4 = (uint8_t)sub_144593be0(((struct s_1401856d0_33 *)(v4->f0x10_64)), v4->f0x15c_32);
    sub_140ead540(v1);
    sub_14503e5c0(v4); return;
}

void sub_1423127d0(struct s_1423127d0_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x8_32 = a2;
    a1->f0xc_8 = a3;
    return;
}

void sub_1423127e0(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) - 24;
    ((struct class_146635500 *)((struct class_146635500 *)v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    return;
}

void *class_1461ac550::vf1(void *a2)
{
    struct s_142312820_32 *v1;

    v1 = (struct s_142312820_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    *(ptr_u *)a2 = v1;
    return a2;
}

void class_146635500::vf75()
{
    this->f0x6b_8 = this->f0x6b_8 | 0x20;
    return;
}

struct class_146634630 *class_146634630::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146634630_vtbl *)((void *)&g_146634630));
    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    this->vt = ((struct class_146634630_vtbl *)((void *)&g_14663fbb0));
    if (this->f0x40_64 != 0) {
        sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146634630::vf1(struct s_1423128b0_1 *a2)
{
    struct class_146634630 *v1, *v5, *v6;
    uint32_t v2;
    void *v3, *v8;
    uint64_t v4, v9;
    v256_t v7;
    uint32_t local_1c;

    v1 = (struct class_146634630 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = a2->f0x10_32;
        if (v2 > 126) {
            v3 = *(ptr_u *)&g_14abcc310;
            v4 = a2->f0x20_64;
            local_1c = 2;
            v1 = (struct class_146634630 *)VCALL(v3, 14)(v3, v4, 0x6f28, &local_1c);
            v1->f0x6f20_64 = 0;
            v5 = (struct class_146634630 *)a2->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a2 : (uint64_t)&v5->f0x6f20_64) = v1;
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x10_32 = 1;
        } else {
            v6 = (struct class_146634630 *)a2->f0x8_64;
            if (v6 == NULL) {
                return 0;
            }
            a2->f0x10_32 = v2 + 1;
            v1 = ((struct class_146634630 *)(((char *)((void *)v6)) + (uint64_t)v2 * 224));
        }
    } else {
        a2->f0x18_64 = (uint64_t)v1->vt;
    }
    v1->f0x8_32 = this->f0x8_32;
    v1->vt = ((struct class_146634630_vtbl *)((void *)&g_14663fbb0));
    v7 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v7;
    sub_14507ac70(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)));
    *(v256_u *)(((char *)((void *)v1)) + 80) = *(v256_u *)(((char *)((void *)this)) + 80);
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)((void *)this)) + 128);
    v1->vt = ((struct class_146634630_vtbl *)((void *)&g_146634630));
    v8 = (void *)this->f0x90_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        VCALL(v8, 1)(v8);
        v9 = this->f0x90_64;
    }
    v1->f0x90_64 = v9;
    return (uint64_t)v1;
}

void class_146634630::vf3(struct s_1423129f0_1 *a2)
{
    struct s_1423129f0_32 *v1, *v3;
    void *v2;
    uint8_t v4;

    this->vt->vf0(this, 0);
    v1 = (struct s_1423129f0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this); return;
    }
    do {
        v3 = (struct s_1423129f0_32 *)v1->f0x6f20_64;
        v4 = ((uint64_t)&v1->f0x6f20_64 > (uint64_t)this) & ((uint64_t)v1 <= (uint64_t)this);
        v1 = v3;
    } while (v1 != NULL && v4 == 0);
    if (v4 != 0) {
        this->vt = ((struct class_146634630_vtbl *)((void *)a2->f0x18_64));
        a2->f0x18_64 = (uint64_t)this;
        return;
    }
    v2 = *(ptr_u *)&g_14abcc310;
    VCALL(v2, 12)(v2, this); return;
}

struct class_146638f90 *class_146638f90__deleting_dtor(struct class_146638f90 *self, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    self->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
    v1 = self->f0x90_64;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)(v1 & 0xfffffffffffffffe);
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14abcc310;
            VCALL(v4, 12)(v4, v2);
        }
    }
    self->vt = ((struct class_146638f90_vtbl *)((void *)&g_14663fbb0));
    if (self->f0x40_64 != 0) {
        sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)self)) + 64)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

int32_t sub_142312ad0(struct s_142312ad0_0 *a1, uint64_t a2, void *a3, struct s_142312ad0_3 *a4)
{
    void *v1;
    struct s_14161bba0_1 *v2;
    uint64_t v3;
    uint8_t local_68[40];

    if ((a1->f0x28_8 & 0x8f) != 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = ((struct s_14161b950_34 *)(*(ptr_u *)(a1->f0x20_64 + 8)));
    v3 = (sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a4->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(a4->f0x30_64)), a3, ((struct s_14041f4b0_38 *)(v1))) & 0xffffffffffffff00) | 1;
    if ((a1->f0x28_32 & 0x8c) == 8) {
        return v3;
    }
    sub_14161bba0(((struct s_14014ede0_33 *)(local_68)), v2, ((void *)(a2)), 0, 0);
    sub_145eaa250(((struct s_14041f4b0_38 *)(v1)), ((struct s_145eaa1b0_1 *)(local_68)));
    if ((*(uint8_t *)&local_68[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_68)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_68[32])));
    }
    if ((a1->f0x28_8 & 0x8f) != 0) {
        v3 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a4->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(a4->f0x30_64)), a3, ((struct s_140ea9c60_1 *)(v1)));
        return v3;
    }
    return 0;
}

int32_t sub_142312ba0(struct s_142312ba0_0 *a1, void *a2, struct s_142312ba0_2 *a3)
{
    void *v1;
    struct s_144039650_1 *v2;
    uint64_t v3;
    uint8_t local_60[40];

    if ((a1->f0x28_8 & 0x8f) != 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = ((struct s_14001a900_38 *)(*(ptr_u *)(a1->f0x20_64 + 8)));
    v3 = (sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(a3->f0x30_64)), a2, ((struct s_14041f4b0_38 *)(v1))) & 0xffffffffffffff00) | 1;
    if ((a1->f0x28_32 & 0x8f) == 9) {
        return v3;
    }
    sub_144039650(((struct s_14014ede0_33 *)(local_60)), v2);
    sub_145eaa250(((struct s_14041f4b0_38 *)(v1)), ((struct s_145eaa1b0_1 *)(local_60)));
    if ((*(uint8_t *)&local_60[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_60)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_60[32])));
    }
    if ((a1->f0x28_8 & 0x8f) != 0) {
        v3 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(a3->f0x30_64)), a2, ((struct s_140ea9c60_1 *)(v1)));
        return v3;
    }
    return 0;
}

int32_t sub_142312c60(struct s_142312c60_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140ead540_0 *v3;
    uint8_t local_1c[4];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if ((uint32_t)v1 != 0x56a9f677) {
        v2 = 0;
    } else {
        v3 = (struct s_140ead540_0 *)sub_140597320(a1->f0x10_64);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_14458fc80(v3, local_1c);
            *(uint8_t *)&local_1c[3] = -(uint8_t)a3;
            sub_14458fc40(v3, *(uint32_u *)local_1c);
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    return v2;
}

int32_t sub_142312cc0(struct s_142312cc0_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    if ((a1->f0x28_32 & 0x8c) != 8) {
        return 0;
    }
    return sub_142312cf0(a2, ((struct s_142312cf0_1 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(a3)), a4, a5);
}

int32_t sub_142312cf0(void *a1, struct s_142312cf0_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm0;
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_48[40];

    v1 = (void *)a5;
    *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 6;
    *(uint64_u *)&local_48[32] = a3;
    *(uint8_t *)v1 = 0;
    if (a4 == 0) {
        if ((uint8_t)sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24))), ((struct s_140595c10_1 *)(a2->f0x20_64)), a1, ((struct s_14041f4b0_38 *)(local_48))) != 0) {
            v2 = *(uint32_u *)&local_48[24] & 0x8f;
            if (v2 != 0) {
                *(uint8_t *)v1 = v2 == 6;
            }
        }
    }
    v3 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24))), ((struct s_140595c10_1 *)(a2->f0x20_64)), a1, ((struct s_140ea9c60_1 *)(local_48)));
    if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
        v3 = (uint32_t)v3;
    }
    return v3;
}

int32_t sub_142312da0(void *a1, void *a2, struct class_1461ac380 *a3, void *a4)
{
    struct s_142312e00_0 *v1;
    struct s_142312da0_32 *v2;
    struct s_142312e00_2 *v3;

    v1 = (struct s_142312e00_0 *)sub_140ea8970(a1);
    v2 = (struct s_142312da0_32 *)a3->f0x8_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_142312e00_2 *)sub_142310880(((void *)(v2->f0x30_64)));
    }
    if (v1 == NULL) {
        return 0;
    }
    return sub_142312e00(v1, a2, v3, a4);
}

int32_t sub_142312e00(struct s_142312e00_0 *a1, void *a2, struct s_142312e00_2 *a3, void *a4)
{
    uint128_t xmm0;
    uint32_t v1;
    uint8_t local_48[40];

    if ((a1->f0x28_32 & 0x8c) != 8) {
        v1 = 0;
    } else {
        *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_48[16] = 0;
        *(uint32_u *)&local_48[24] = 1;
        if ((((void *)a3 == a1) | (a3 == NULL)) == 0 && *(uint64_u *)(a3->f0x20_64 + 8) == *(uint64_u *)(a1->f0x20_64 + 8)) {
            sub_145eaa250(((struct s_14041f4b0_38 *)(local_48)), ((struct s_145eaa1b0_1 *)(((char *)((void *)a3)) + 16)));
        }
        v1 = (uint32_t)sub_142312eb0(a2, ((struct s_142312eb0_1 *)(((char *)((void *)a1)) + 16)), ((struct s_145eaa1b0_1 *)(local_48)), a4);
        if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
        }
    }
    return v1;
}

int32_t sub_142312eb0(void *a1, struct s_142312eb0_1 *a2, struct s_145eaa2c0_1 *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_50[40];

    sub_145eaa2c0(((struct s_1445f2be0_35 *)(local_50)), a3);
    *(uint8_t *)a4 = 0;
    v1 = sub_140ea9050(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24))), ((struct s_140595c10_1 *)(a2->f0x20_64)), a1, ((struct s_140ea9c60_1 *)(local_50)));
    if ((*(uint8_t *)&local_50[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_50)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_50[32])));
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_142312f20(void *a1, void *a2)
{
    struct s_142312f50_0 *v1;

    v1 = (struct s_142312f50_0 *)sub_140ea8970(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142312f50(v1, a2); return;
}

void sub_142312f50(struct s_142312f50_0 *a1, void *a2)
{
    struct s_142312f50_34 *v1;

    if ((a1->f0x28_32 & 0x8c) != 8) {
        return;
    }
    v1 = ((struct s_142312f50_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 8) + 24)));
    sub_1445f33e0(((struct s_1402bdaa0_52 *)(v1->f0x88_64)), ((struct class_146634c98 *)(v1->f0x3b8_64)), ((void *)(a1->f0x30_64)), a2); return;
}

int8_t class_1461ad710__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142312ff0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}

void *class_1461ad710__vf1(uint64_t a1, void *a2)
{
    sub_142312ff0(a2);
    return a2;
}

void sub_142312ff0(void *a1)
{
    *(uint32_u *)a1 = 0xe9235df5;
    return;
}

void sub_142313000(void *a1, void *a2)
{
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_60[16];
    uint8_t local_50[40];

    *(uint64_u *)&local_60[8] = 0;
    *(uint128_u *)&local_50[24] = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_70))->ctor();
    local_70 = (uint64_t)&g_14658ff50;
    local_78 = 0x3f8000003f800000;
    sub_1423130a0(a1, ((struct s_14052fd40_0 *)(&local_70)), a2, ((struct s_14025ea20_1 *)(local_60)), ((uint64_t)(local_50)), 1, ((uint64_t)(&local_78)));
    class_1461ac380__dtor((struct class_1461ac380 *)&local_70);
    return;
}

uint64_t sub_1423130a0(void *a1, struct s_14530d6f0_0 *a2, void *a3, struct s_1423130a0_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    struct s_1423130a0_32 *v1;
    uint8_t v2, v17, v21, v80;
    uint64_t v3, v4, v5, v9, v11, v12, v14, v16, v18, v20, v23, v29, v30, v121, v122, v136, v150, v158,
        v159, v160, v161, v162, v163, v165, v166, v167, v168, v170, v171, v173, v174, v177, v185, v195,
        v218, v251, v271, v284, v297, v298, v299, v300, v301, v302, v304, v305, v306, v307, v309, v311;
    void *v6, *v8, *v164, *v169, *v172, *v290, *v303, *v308, *v310;
    struct class_14663ef50 *v7;
    struct s_14503e5b0_0 *v10;
    struct s_14503e5b0_0 *v13;
    struct s_14503e5b0_0 *v15;
    struct s_1423130a0_33 *v19;
    uint32_t v22, v26, v31, v44, v99, v154, v238, v253;
    uint128_t v24, v25, v27, v36, v37, v38, v39, v40, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v81, v82, v83, v85, v86, v88, v89, v90, v91, v92, v94, v95, v97,
        v98, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v137, v138, v139, v142, v144, v145, v146, v147, v148, v149, v152, v153, v155, v156, v175,
        v176, v178, v179, v180, v182, v183, v186, v187, v188, v189, v190, v191, v192, v193, v194, v196,
        v197, v198, v199, v200, v201, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v239, v240, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v252, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v267, v268, v269, v270,
        v273, v274, v275, v276, v277, v278, v280, v281, v282, v283, v285, v286, v287, v288, v289;
    int8_t v28;
    float v32, v33, v34, v35, v41, v55, v56, v84, v87, v140, v151, v181, v264, v272, v292, v293, v294,
        v295;
    int32_t v93, v96;
    bool v103, v120, v141, v143, v184, v202, v203, v241, v265, v266, v279;
    struct s_1423130a0_34 *v157;
    struct s_140598d50_0 *v291;
    struct s_1423130a0_35 *v296;
    uint8_t local_21d9;
    uint8_t local_21d8[16];
    uint8_t local_21c8[8];
    uint32_t local_21bc;
    uint8_t local_21b8[36];
    uint32_t local_2194;
    uint32_t local_2190;
    uint8_t local_218c[68];
    uint8_t local_2148[96];
    uint8_t local_20e8[8192];

    __chkstk();
    v1 = (struct s_1423130a0_32 *)a5;
    v2 = a6;
    *(uint128_u *)a1 = 0;
    *(uint8_t *)&local_21d8[15] = (uint8_t)sub_141a33590(a4->f0x0_32, ((struct class_14663f008 *)(a4->f0x8_64)));
    v3 = sub_141a335b0(v1);
    *(ptr_u *)&local_218c[60] = a2;
    if (v2 == 0) {
        v4 = sub_14530d6f0(a2);
        if (a3 == NULL) {
            return v4;
        }
        if ((*(uint8_t *)&local_21d8[15] | (uint8_t)v3) == 0 || (uint8_t)v4 == 0) {
            return v4;
        }
        v5 = strlen(a3);
        if ((int32_t)v5 < 1) {
            return v5;
        }
        v6 = *(ptr_u *)&g_14abcc310;
        v7 = (struct class_14663ef50 *)VCALL(v6, 10)(v6, 128, 0);
        if (v7 != NULL) {
            v8 = ((char *)((void *)v7)) + 104;
            v7->f0x8_32 = 1;
            v7->f0x10_32 = 0;
            *(v256_u *)&v7->f0x18_64 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v7)) + 40) = v256(0, 0, 0, 0);
            v7->f0x48_64 = (uint64_t)v8;
            v7->f0x60_32 = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 80) = 0;
            v7->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
            *(uint128_u *)v8 = 0;
            v7->f0x78_64 = 0;
        }
        if (*(uint8_t *)&local_21d8[15] != 0) {
            sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v7)) + 24)), ((uint64_t)(((char *)((void *)v7)) + 24)), v7->f0x20_64 + 1);
            v9 = v7->f0x18_64 + (v7->f0x20_64 << 4);
            *(uint32_u *)(v9 - 16) = a4->f0x0_32;
            v10 = (struct s_14503e5b0_0 *)a4->f0x8_64;
            if (v10 != NULL) {
                sub_14503e5b0(v10);
                v11 = a4->f0x8_64;
            } else {
                v11 = 0;
            }
            *(uint64_u *)(v9 - 8) = v11;
        }
        if ((uint8_t)v3 != 0) {
            sub_1416d6920(((struct s_1401ca7b0_38 *)(((char *)((void *)v7)) + 48)), ((uint64_t)(((char *)((void *)v7)) + 48)), v7->f0x38_64 + 1);
            v12 = v7->f0x30_64 + v7->f0x38_64 * 40;
            *(uint32_u *)(v12 - 24) = v1->f0x10_32;
            *(uint128_u *)(v12 - 40) = *(uint128_u *)v1;
            v13 = (struct s_14503e5b0_0 *)v1->f0x18_64;
            if (v13 != NULL) {
                sub_14503e5b0(v13);
                v14 = v1->f0x18_64;
            } else {
                v14 = 0;
            }
            *(uint64_u *)(v12 - 16) = v14;
            v15 = (struct s_14503e5b0_0 *)v1->f0x20_64;
            if (v15 != NULL) {
                sub_14503e5b0(v15);
                v16 = v1->f0x20_64;
            } else {
                v16 = 0;
            }
            *(uint64_u *)(v12 - 8) = v16;
        }
    } else {
        if (a3 == NULL) {
            return v3;
        }
        v17 = *(uint8_t *)&local_21d8[15] | (uint8_t)v3;
        if (v17 == 0) {
            return (v3 & 0xffffffffffffff00) | v17;
        }
        v18 = strlen(a3);
        if ((int32_t)v18 < 1) {
            return v18;
        }
        v7 = NULL;
    }
    v19 = (struct s_1423130a0_33 *)a7;
    *(ptr_u *)local_2148 = a3;
    sub_144dac8f0(local_20e8, local_2148, 8192);
    sub_1454f9210(local_20e8);
    v20 = (uint64_t)local_20e8;
    for (;;) {
        v21 = *(uint8_t *)v20;
        if (v21 != 44) {
            if (v21 != 0) goto continue_142313318;
            v22 = *(uint8_t *)&local_21d8[15];
            *(ptr_u *)&local_21b8[8] = a1;
            *(uint64_u *)&local_21b8[16] = 0;
            local_21bc = 0;
            *(uint32_u *)&local_21b8[32] = (uint8_t)v3;
            *(uint128_t *)&local_218c[20] = 0;
            *(uint32_u *)&local_21b8[28] = v22;
            v23 = (uint64_t)local_20e8;
            v24 = 0;
            v25 = 0;
            v26 = 0;
            v27 = 0;
            for (;;) {
                v3 = sub_1412da520(((void *)(v23)), ((void *)(" %1[MmLlVvHhCcSsQqTtAaZz]%n")), local_2148, &local_21bc);
                if ((uint32_t)v3 != 1) break;
                v28 = *(uint8_t *)local_2148;
                v29 = (int32_t)local_21bc;
                local_21d9 = v28;
                v23 = v23 + v29;
                v30 = islower((uint32_t)v28);
                v3 = toupper((uint32_t)v28);
                v31 = v3 - 65;
                if (v31 > 21) {
                    if ((uint32_t)v3 != 90) goto continue_b168;
                    if (v7 != NULL) {
                        v32 = v7->f0x5c_f32;
                        v33 = v7->f0x54_f32;
                        v34 = v7->f0x58_f32;
                        if (f32_lessgreater(v32, v33)) {
                            v3 = sub_140598eb0(v7, v33, v34);
                            v24 = *(uint128_t *)&local_218c[20];
                            goto continue_b168;
                        }
                        if (f32_unordered(v32, v33)) {
                            v3 = sub_140598eb0(v7, v33, v34);
                        } else {
                            v35 = v7->f0x60_f32;
                            if (f32_lessgreater(v35, v34)) {
                                v3 = sub_140598eb0(v7, v33, v34);
                            } else {
                                if (!f32_unordered(v35, v34)) {
                                    v24 = *(uint128_t *)&local_218c[20];
                                    goto continue_b168;
                                }
                                v3 = sub_140598eb0(v7, v33, v34);
                            }
                        }
                    }
                    v24 = *(uint128_t *)&local_218c[20];
                    goto continue_b168;
                }
                v3 = *(int32_u *)(g_14674d184 + ((uint64_t)v31 << 2)) + (uint64_t)g_14674d184;
                switch ((uint64_t)v31) {
                case 0:
                    *(uint128_t *)&local_2148[16] = v27;
                    *(uint128_t *)&local_2148[32] = v25;
                    v36 = (uint32_t)v30 == 0;
                    v37 = v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    *(uint128_t *)&local_2148[48] = v_shl32x4(v_shuffle32x4(v37, v37, 0, 2, 2, 3), 31);
                    for (;;) {
                        v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%f%d%d%f%f%n")), local_21c8, local_21b8, local_218c, &local_2190, &local_2194, local_21d8, &local_21d8[4], &local_21bc);
                        if ((uint32_t)v3 != 7) break;
                        v38 = v19->f0x0_64;
                        v39 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, v38);
                        v40 = v_select32x4(*(uint128_t *)&local_2148[48], v39, v_fadd32x4(v24, v39));
                        v41 = 0.017453292f * *(float_u *)local_218c;
                        *(uint64_u *)local_21d8 = v40;
                        v42 = cosf(v41);
                        v43 = sinf(v41);
                        v44 = local_2194;
                        *(uint128_t *)&local_218c[36] = v24;
                        v45 = (uint64_t)v_fsub32x4(v24, v40);
                        v46 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)&local_2148[64] = v46;
                        v47 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v42, v46, 0, 4, 1, 5), v43, 0, 1, 4, 3), v42, 0, 1, 2, 4), v_fmul32x4(v_shuffle64x2(v45, v45, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v48 = v_shuffle32x4((uint128_t)*(uint32_u *)local_21c8, (uint128_t)*(uint32_u *)local_21b8, 0, 4, 2, 3);
                        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v50 = v_fmul32x4(v48, v38);
                        v51 = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
                        v52 = v_fmul32x4(v50, v50);
                        *(uint32_u *)local_21c8 = v50;
                        *(uint128_t *)&local_2148[80] = v51;
                        *(uint32_u *)local_21b8 = v51;
                        v53 = v_fmul32x4(v49, v49);
                        v54 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 3, 6, 7), v_shuffle32x4(v52, v52, 1, 0, 6, 7));
                        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                        v56 = f32_sqrt(f32_fma(as_f32((uint32_t)v52), as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)), -v55) / v55);
                        if (local_2190 == v44) {
                            v56 = as_f32(as_u32(v56) ^ 0x80000000);
                        }
                        *(uint64_u *)&local_218c[4] = 0x8000000080000000;
                        *(uint64_u *)&local_218c[12] = 0x8000000080000000;
                        v57 = v_shuffle32x4(v50, v50, 0, 1, 4, 4);
                        v58 = rcpps(v57);
                        v59 = v_fdiv32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 3, 0, 6, 7), v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v48), v38, u128(0x8000000080000000, 0x8000000080000000)), 0, 5, 2, 3)), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0)), v_shuffle32x4(v50, v50, 1, 0, 6, 7));
                        v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
                        v61 = v_shuffle32x4(v59, v59, 0, 1, 4, 4);
                        v62 = v_fmul32x4(v_fadd32x4(v61, v49), v60 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v63 = v_fmul32x4(v_fsub32x4(v49, v61), v60);
                        v64 = v_fmul32x4(v63, 0x3f800000);
                        v65 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v66 = v_fmul32x4(v63, v63);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v68 = (uint32_t)v67;
                        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                        v70 = rsqrtps(v69);
                        v71 = v_fmul32x4(v63, v62);
                        v72 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v67);
                        v73 = v_fmul32x4(v62, v62);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = (uint32_t)v74;
                        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                        v77 = rsqrtps(v76);
                        v78 = v_fdiv32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), 0, 4, -1, -1), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v74), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 4, -1, -1)));
                        v79 = v_fcmp_olt32x4(v78, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v80 = movemask64x2(v_shuffle32x4(v79, v79, 0, 0, 5, 5));
                        if ((v80 & 2) != 0) {
                            v81 = 0xbf800000;
                        } else {
                            v81 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v78, v78, 1, 1, 3, 3)))), 0, 32);
                        }
                        v82 = acosf(v81);
                        if ((v80 & 1) != 0) {
                            v83 = 0xbf800000;
                        } else {
                            v83 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v78))), 0, 32);
                        }
                        v84 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
                        v85 = acosf(v83);
                        v86 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(-v84, as_f32((uint32_t)v62), as_f32((uint32_t)v63) * as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)))), v85, v85 ^ *(uint128_u *)&local_218c[4]);
                        if (v44 != 0) {
                            v86 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) < 0.0f), 0, 32), insert128(v86, as_u32(as_f32((uint32_t)v86) + 6.2831855f), 0, 32), v86);
                        }
                        if (v44 != 0) {
                            v87 = as_f32((uint32_t)v86);
                        } else {
                            v87 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v86)), insert128(v86, as_u32(as_f32((uint32_t)v86) + -6.2831855f), 0, 32), v86));
                        }
                        v88 = v_fadd32x4(v40, *(uint128_u *)&local_218c[36]);
                        v89 = (uint64_t)v59;
                        v90 = *(uint128_t *)&local_218c[4];
                        v91 = v_fmul32x4(v_shuffle64x2(v89, v89, 0, 0), v_shuffle32x4(v_shuffle64x2(v_shuffle32x4(v42, v43, 0, 4, 2, 3), *(uint128_u *)&local_2148[64], 0, 2), v42, 0, 1, 2, 4));
                        v92 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                        v93 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v90 ^ as_u32(v87)), v87) * 0.63661975f);
                        v94 = insert128(0x3f0d6289, as_u32(0.5522848f * *(float_u *)&local_2148[80]), 0, 32);
                        v95 = (uint64_t)insert128(v50, as_u32(as_f32((uint32_t)v50) * 0.5522848f), 0, 32);
                        v96 = v93 > 3 ? 4 : v93;
                        *(uint128_t *)&local_218c[36] = v_shuffle32x4(v50, v50, -1, 1, -1, 5);
                        v97 = (uint64_t)v_shuffle32x4(v50, v94, 0, 4, 2, 3);
                        v98 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84), v82, v82 ^ v90);
                        v99 = v96 < 2 ? 1 : v96;
                        do {
                            v100 = cosf(v98);
                            v101 = sinf(v98);
                            v102 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v100, v90 ^ v101, 0, 4, 1, 5), v101, 0, 1, 4, 3), v100, 0, 1, 2, 4);
                            v103 = v99 != 1;
                            if (v103) {
                                v104 = v_fmul32x4(v102, *(uint128_u *)&local_218c[36]);
                                v105 = v_fadd32x4(v92, v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                            } else {
                                v106 = *(uint64_u *)local_21d8;
                                v105 = v_shuffle32x4(v106, v106, 0, 1, 4, 4);
                            }
                            if (v7 != NULL) {
                                v107 = v_fmul32x4(v_shuffle64x2(v97, v97, 0, 0), v102);
                                v108 = v_fmul32x4(v102, v_shuffle64x2(v95, v95, 0, 0));
                                v109 = v_fadd32x4(v92, v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
                                v110 = v_fadd32x4(v92, v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
                                v111 = sub_145389d90(v_shuffle32x4(v105, v105, 1, 1, 3, 3));
                                v112 = sub_145389d90(v105);
                                v113 = sub_145389d90(v_shuffle32x4(v109, v109, 1, 1, 3, 3));
                                v114 = sub_145389d90(v109);
                                v115 = sub_145389d90(v_shuffle32x4(v110, v110, 1, 1, 3, 3));
                                v116 = sub_145389d90(v110);
                                v90 = *(uint128_t *)&local_218c[4];
                                sub_142314ae0(v7, v116, v115, v114, (uint32_t)v113, (uint32_t)v112, (uint32_t)v111);
                            }
                            v98 = insert128(v98, as_u32(as_f32((uint32_t)v98) + 1.5707964f), 0, 32);
                            v99 = v99 - 1;
                        } while (v103);
                        v23 = v23 + (int32_t)local_21bc;
                        v24 = *(uint64_u *)local_21d8;
                        v26 = (__clobbered_rcx & 0xffffffffffffff00) | local_21d9;
                    }
                    v25 = *(uint128_t *)&local_2148[32];
                    v27 = *(uint128_t *)&local_2148[16];
                    goto continue_b168;
                case 1: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 13: case 14: case 15: case 17: case 20:
                    goto continue_b168;
                case 2:
                    v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%f%f%f%f%n")), local_21d8, &local_21d8[4], local_21c8, &local_21c8[4], local_21b8, &local_21b8[4], &local_21bc);
                    if ((uint32_t)v3 != 6) goto continue_b168;
                    v117 = v19->f0x0_64;
                    v118 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, v117);
                    v27 = v_fmul32x4((uint128_t)*(uint64_u *)local_21c8, v117);
                    v119 = v_fmul32x4((uint128_t)*(uint64_u *)local_21b8, v117);
                    v120 = (uint32_t)v30 == 0;
                    if (v120) {
                        v24 = v119;
                    } else {
                        v118 = v_fadd32x4(v118, v24);
                        v27 = v_fadd32x4(v27, v24);
                        v24 = v_fadd32x4(v24, v119);
                    }
                    v121 = v119;
                    for (;;) {
                        *(uint64_u *)local_21b8 = v121;
                        *(uint64_u *)local_21d8 = v118;
                        *(uint64_u *)local_21c8 = v27;
                        if (v7 == NULL) {
                            v122 = v118;
                        } else {
                            v123 = sub_145389d90(v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                            v124 = sub_145389d90(v24);
                            v125 = sub_145389d90(v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                            v126 = sub_145389d90(v27);
                            v127 = sub_145389d90(v_shuffle32x4(v118, v118, 1, 1, 3, 3));
                            v128 = sub_145389d90(v118);
                            sub_142314ae0(v7, v128, v127, v126, (uint32_t)v125, (uint32_t)v124, (uint32_t)v123);
                            v122 = *(uint64_u *)local_21d8;
                            v27 = *(uint64_u *)local_21c8;
                        }
                        v129 = (uint64_t)v24;
                        v130 = v_shuffle64x2(v129, v129, 0, 0);
                        v131 = v_shuffle64x2((uint128_t)v122, (uint128_t)v122, 0, 0);
                        v132 = (uint64_t)v27;
                        v133 = v_shuffle64x2(v132, v132, 0, 0);
                        v134 = v_select32x4(v_fcmp_olt32x4(insert128(v25, (uint64_t)v130, 64, 64), v_shuffle32x4(v25, v130, 4, 5, 2, 3)), v25, v130);
                        v23 = v23 + (int32_t)local_21bc;
                        v135 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v131, v134), v_fcmp_olt32x4(v134, v131), 4, 5, 2, 3), v134, v131);
                        v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v133, v135), v_fcmp_olt32x4(v135, v133), 4, 5, 2, 3), v135, v133);
                        v136 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%f%f%f%f%n")), local_21d8, &local_21d8[4], local_21c8, &local_21c8[4], local_21b8, &local_21b8[4], &local_21bc);
                        if ((uint32_t)v136 != 6) break;
                        v137 = v19->f0x0_64;
                        v118 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, v137);
                        v27 = v_fmul32x4((uint128_t)*(uint64_u *)local_21c8, v137);
                        v138 = v_fmul32x4((uint128_t)*(uint64_u *)local_21b8, v137);
                        if (v120) {
                            v121 = v138;
                            v24 = v138;
                        } else {
                            v121 = v138;
                            v118 = v_fadd32x4(v118, v24);
                            v27 = v_fadd32x4(v27, v24);
                            v24 = v_fadd32x4(v24, v138);
                        }
                    }
                    v3 = (v136 & 0xffffffffffffff00) | local_21d9;
                    v26 = v3;
                    goto continue_b168;
                case 7:
                    v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%n")), local_21d8, &local_21bc);
                    if ((uint32_t)v3 != 1) {
                        v139 = v24;
                    } else {
                        v140 = *(float_u *)local_21d8 * v19->f0x0_f32;
                        v141 = (uint32_t)v30 == 0;
                        if (v141) {
                            v139 = (uint128_t)as_u32(v140);
                        } else {
                            v139 = insert128(v24, as_u32(as_f32((uint32_t)v24) + v140), 0, 32);
                        }
                        v142 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
                        *(float_u *)local_21d8 = v140;
                        v143 = v7 == NULL;
                        if (!v143) {
                            v144 = sub_145389d90(v142);
                            v145 = sub_145389d90(v139);
                            sub_140598eb0(v7, v145, v144);
                        }
                        v146 = v_shuffle64x2(v25, v25, 1, 2);
                        v23 = v23 + (int32_t)local_21bc;
                        v147 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
                        v148 = insert128(v146, as_u32(f32_max_x86(as_f32((uint32_t)v146), as_f32((uint32_t)v139))), 0, 32);
                        v149 = v_fmin_x86_32x4(v25, v_shuffle32x4(v24, v139, 4, 1, 2, 3));
                        for (;;) {
                            v147 = insert128(v147, as_u32(f32_max_x86(as_f32((uint32_t)v147), as_f32((uint32_t)v142))), 0, 32);
                            v150 = sub_1412da520(((void *)(v23)), ((void *)("%f%n")), local_21d8, &local_21bc);
                            if ((uint32_t)v150 != 1) break;
                            v151 = *(float_u *)local_21d8 * v19->f0x0_f32;
                            if (v141) {
                                v139 = (uint128_t)as_u32(v151);
                            } else {
                                v139 = insert128(v139, as_u32(as_f32((uint32_t)v139) + v151), 0, 32);
                            }
                            *(float_u *)local_21d8 = v151;
                            if (!v143) {
                                v152 = sub_145389d90(v142);
                                v153 = sub_145389d90(v139);
                                sub_140598eb0(v7, v153, v152);
                            }
                            v23 = v23 + (int32_t)local_21bc;
                            v148 = insert128(v148, as_u32(f32_max_x86(as_f32((uint32_t)v148), as_f32((uint32_t)v139))), 0, 32);
                            v149 = v_fmin_x86_32x4(v149, v_shuffle32x4(v24, v139, 4, 1, 2, 3));
                        }
                        v3 = (v150 & 0xffffffffffffff00) | local_21d9;
                        v25 = v_shuffle32x4(v_shuffle32x4(v149, v148, 0, 1, 4, 3), v147, 0, 1, 2, 4);
                        v26 = v3;
                    }
                    v24 = v_shuffle32x4(v24, v139, 4, 1, 2, 3);
                    goto continue_b168;
                case 11:
                    break;
                case 12:
                    if ((uint32_t)sub_1412da520(((void *)(v23)), ((void *)("%f%f%n")), local_21c8, &local_21c8[4], &local_21bc)   != 2) {
                        v154 = v26;
                    } else {
                        v155 = (uint32_t)v30 == 0;
                        v156 = v_fmul32x4((uint128_t)*(uint64_u *)local_21c8, (uint128_t)v19->f0x0_64);
                        *(uint64_u *)local_21c8 = v156;
                        v24 = v_select32x4(v_shl32x4(v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v156, v_fadd32x4(v24, v156));
                        if (v7 != NULL) {
                            if ((*(uint8_t *)&local_21b8[16] & 1) != 0) {
                                sub_140092750(local_21d8, v7->f0x48_64);
                                v157 = ((struct s_1402c03c0_38 *)(*(ptr_u *)local_21d8));
                                v158 = v157->f0x8_64;
                                v159 = v157->f0x10_64;
                                v160 = v158 + 1;
                                if (v158 == -1) {
                                    if (v159 >> 1 > v160) {
                                        sub_145ea8ae0(v157, v160);
                                    }
                                } else if (v159 < v160) {
                                    v161 = (v160 >> 2) + v160;
                                    if (v159 != v161) {
                                        if (v161 == 0) {
                                            v162 = v157->f0x0_64;
                                            if (v162 == 0) {
                                                v163 = 0;
                                                v157->f0x10_64 = v163;
                                            } else {
                                                v164 = *(ptr_u *)&g_14abcc310;
                                                VCALL(v164, 12)(v164, v162, v161, 0.0);
                                                *(uint64_u *)&local_218c[4] = 0;
                                                v165 = 0;
                                                v157->f0x0_64 = v165;
                                                v166 = *(uint64_u *)&local_218c[4];
                                                v157->f0x10_64 = v166;
                                            }
                                        } else {
                                            v167 = v157->f0x0_64;
                                            v168 = (v161 + 3) & 0xfffffffffffffffc;
                                            *(uint64_u *)&local_218c[4] = v168;
                                            if (v167 == 0) {
                                                v169 = *(ptr_u *)&g_14abcc310;
                                                *(uint32_u *)local_21b8 = 2;
                                                v170 = VCALL(v169, 10)(v169, v168, local_21b8, 0.0);
                                                v157->f0x0_64 = v170;
                                                v171 = *(uint64_u *)&local_218c[4];
                                                v157->f0x10_64 = v171;
                                            } else {
                                                v172 = *(ptr_u *)&g_14abcc310;
                                                v173 = VCALL(v172, 11)(v172, v167, v168, 0.0);
                                                v157->f0x0_64 = v173;
                                                v174 = *(uint64_u *)&local_218c[4];
                                                v157->f0x10_64 = v174;
                                            }
                                        }
                                    }
                                }
                                v157->f0x8_64 = v160;
                                *(uint8_t *)(v157->f0x0_64 + v160 - 1) = 6;
                                v7->f0x10_32 = 5;
                            }
                            sub_14059a140(v7, (uint8_t)*(uint32_u *)&local_21b8[28], (uint8_t)*(uint32_u *)&local_21b8[32]);
                            v175 = sub_145389d90(v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                            v176 = sub_145389d90(v24);
                            sub_14059adf0(v7, v176, v175);
                        }
                        v177 = (int32_t)local_21bc;
                        v178 = (uint64_t)v24;
                        v179 = v_shuffle64x2(v178, v178, 0, 0);
                        v180 = v_fsub32x4(v_shuffle64x2(v25, v25, 1, 2), v25);
                        v181 = as_f32((uint32_t)v_shuffle32x4(v180, v180, 1, 1, 3, 3)) * as_f32((uint32_t)v180);
                        *(uint64_u *)&local_21b8[16] = (v177 & 0xffffffffffffff00) | 1;
                        if (v181 != 0.0f) {
                            v179 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v179, v25), v_fcmp_olt32x4(v25, v179), 4, 5, 2, 3), v25, v179);
                        }
                        v154 = (v177 & 0xffffffffffffff00) | local_21d9;
                        *(uint128_t *)&local_218c[20] = v24;
                        v23 = v23 + v177;
                        v25 = v179;
                    }
                    local_21d9 = (((uint32_t)v30 != 0) << 5) | 0x4c;
                    v26 = v154;
                    break;
                case 16:
                    v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%f%f%n")), local_21d8, &local_21d8[4], local_21c8, &local_21c8[4], &local_21bc);
                    if ((uint32_t)v3 != 4) goto continue_b168;
                    v182 = v19->f0x0_64;
                    v27 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, v182);
                    v183 = v_fmul32x4((uint128_t)*(uint64_u *)local_21c8, v182);
                    v184 = (uint32_t)v30 == 0;
                    if (v184) {
                        v24 = v183;
                    } else {
                        v27 = v_fadd32x4(v27, v24);
                        v24 = v_fadd32x4(v24, v183);
                    }
                    v185 = v183;
                    for (;;) {
                        *(uint64_u *)local_21c8 = v185;
                        *(uint64_u *)local_21d8 = v27;
                        if (v7 != NULL) {
                            v186 = sub_145389d90(v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                            v187 = sub_145389d90(v24);
                            v188 = sub_145389d90(v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                            v189 = sub_145389d90(v27);
                            sub_1416d6a40(v7, v189, v188, v187, (uint32_t)v186);
                            v27 = *(uint64_u *)local_21d8;
                        }
                        v190 = (uint64_t)v24;
                        v191 = v_shuffle64x2(v190, v190, 0, 0);
                        v192 = (uint64_t)v27;
                        v193 = v_shuffle64x2(v192, v192, 0, 0);
                        v194 = v_select32x4(v_fcmp_olt32x4(insert128(v25, (uint64_t)v191, 64, 64), v_shuffle32x4(v25, v191, 4, 5, 2, 3)), v25, v191);
                        v23 = v23 + (int32_t)local_21bc;
                        v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v193, v194), v_fcmp_olt32x4(v194, v193), 4, 5, 2, 3), v194, v193);
                        v195 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%f%f%n")), local_21d8, &local_21d8[4], local_21c8, &local_21c8[4], &local_21bc);
                        if ((uint32_t)v195 != 4) break;
                        v196 = v19->f0x0_64;
                        v27 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, v196);
                        v197 = v_fmul32x4((uint128_t)*(uint64_u *)local_21c8, v196);
                        if (v184) {
                            v185 = v197;
                            v24 = v197;
                        } else {
                            v185 = v197;
                            v27 = v_fadd32x4(v27, v24);
                            v24 = v_fadd32x4(v24, v197);
                        }
                    }
                    v3 = (v195 & 0xffffffffffffff00) | local_21d9;
                    v26 = v3;
                    goto continue_b168;
                case 18:
                    v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%f%f%n")), local_21d8, &local_21d8[4], local_21c8, &local_21c8[4], &local_21bc);
                    if ((uint32_t)v3 != 4) goto continue_b168;
                    v198 = v19->f0x0_64;
                    v199 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, v198);
                    v200 = v_fmul32x4((uint128_t)*(uint64_u *)local_21c8, v198);
                    *(uint64_u *)local_21d8 = v199;
                    *(uint64_u *)local_21c8 = v200;
                    if (((uint32_t)toupper((uint32_t)(int8_t)v26) | 0x10) != 83) {
                        v201 = v24;
                    } else {
                        v201 = v_fmuladd32x4(v24, u128(0xc0000000c0000000, 0xc0000000c0000000), v27) ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v202 = (uint32_t)v30 == 0;
                    if (!v202) {
                        v199 = v_fadd32x4(v199, v24);
                        v200 = v_fadd32x4(v200, v24);
                    }
                    *(uint64_u *)local_21d8 = v199;
                    v203 = v7 == NULL;
                    if (!v203) {
                        v204 = sub_145389d90(v_shuffle32x4(v200, v200, 1, 1, 3, 3));
                        v205 = sub_145389d90(v200);
                        v206 = sub_145389d90(v_shuffle32x4(v199, v199, 1, 1, 3, 3));
                        v207 = sub_145389d90(v199);
                        v208 = sub_145389d90(v_shuffle32x4(v201, v201, 1, 1, 3, 3));
                        v209 = sub_145389d90(v201);
                        sub_142314ae0(v7, v209, v208, v207, (uint32_t)v206, (uint32_t)v205, (uint32_t)v204);
                        v199 = *(uint64_u *)local_21d8;
                    }
                    v210 = (uint64_t)v200;
                    v211 = v_shuffle64x2(v210, v210, 0, 0);
                    v212 = (uint64_t)v201;
                    v213 = v_shuffle64x2(v212, v212, 0, 0);
                    v214 = (uint64_t)v199;
                    v215 = v_shuffle64x2(v214, v214, 0, 0);
                    v216 = v_select32x4(v_fcmp_olt32x4(insert128(v25, (uint64_t)v211, 64, 64), v_shuffle32x4(v25, v211, 4, 5, 2, 3)), v25, v211);
                    v217 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v213, v216), v_fcmp_olt32x4(v216, v213), 4, 5, 2, 3), v216, v213);
                    v23 = v23 + (int32_t)local_21bc;
                    v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v215, v217), v_fcmp_olt32x4(v217, v215), 4, 5, 2, 3), v217, v215);
                    for (;;) {
                        v218 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%f%f%n")), local_21d8, &local_21d8[4], local_21c8, &local_21c8[4], &local_21bc);
                        if ((uint32_t)v218 != 4) break;
                        v219 = v19->f0x0_64;
                        v220 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, v219);
                        v221 = v_fmul32x4((uint128_t)*(uint64_u *)local_21c8, v219);
                        *(uint64_u *)local_21d8 = v220;
                        *(uint64_u *)local_21c8 = v221;
                        if (((uint32_t)toupper((uint32_t)v28) | 0x10) != 83) {
                            v222 = v200;
                        } else {
                            v222 = v_fmuladd32x4(v200, u128(0xc0000000c0000000, 0xc0000000c0000000), v199) ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (v202) {
                            v200 = v221;
                        } else {
                            v220 = v_fadd32x4(v200, v220);
                            v200 = v_fadd32x4(v200, v221);
                        }
                        *(uint64_u *)local_21d8 = v220;
                        if (v203) {
                            v199 = v220;
                        } else {
                            v223 = sub_145389d90(v_shuffle32x4(v200, v200, 1, 1, 3, 3));
                            v224 = sub_145389d90(v200);
                            v225 = sub_145389d90(v_shuffle32x4(v220, v220, 1, 1, 3, 3));
                            v226 = sub_145389d90(v220);
                            v227 = sub_145389d90(v_shuffle32x4(v222, v222, 1, 1, 3, 3));
                            v228 = sub_145389d90(v222);
                            sub_142314ae0(v7, v228, v227, v226, (uint32_t)v225, (uint32_t)v224, (uint32_t)v223);
                            v199 = *(uint64_u *)local_21d8;
                        }
                        v229 = (uint64_t)v200;
                        v230 = v_shuffle64x2(v229, v229, 0, 0);
                        v231 = (uint64_t)v222;
                        v232 = v_shuffle64x2(v231, v231, 0, 0);
                        v233 = (uint64_t)v199;
                        v234 = v_shuffle64x2(v233, v233, 0, 0);
                        v235 = v_select32x4(v_fcmp_olt32x4(insert128(v25, (uint64_t)v230, 64, 64), v_shuffle32x4(v25, v230, 4, 5, 2, 3)), v25, v230);
                        v236 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v232, v235), v_fcmp_olt32x4(v235, v232), 4, 5, 2, 3), v235, v232);
                        v23 = v23 + (int32_t)local_21bc;
                        v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v234, v236), v_fcmp_olt32x4(v236, v234), 4, 5, 2, 3), v236, v234);
                    }
                    v3 = (v218 & 0xffffffffffffff00) | local_21d9;
                    v24 = v200;
                    v26 = v3;
                    v27 = v199;
                    goto continue_b168;
                case 19:
                    v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%n")), local_21d8, &local_21d8[4], &local_21bc);
                    if ((uint32_t)v3 != 2) goto continue_b168;
                    v237 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, (uint128_t)v19->f0x0_64);
                    *(uint64_u *)local_21d8 = v237;
                    v238 = (uint32_t)toupper((uint32_t)(int8_t)v26);
                    if (v238 == 84 || v238 == 81) {
                        v27 = v_fmuladd32x4(v24, u128(0xc0000000c0000000, 0xc0000000c0000000), v27) ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v27 = v24;
                    }
                    v239 = (uint32_t)v30 == 0;
                    v240 = v_shuffle8x16(v239, v239, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v24 = v_select32x4(v_shl32x4(v240, 31), v237, v_fadd32x4(v24, v237));
                    v241 = v7 == NULL;
                    if (!v241) {
                        v242 = sub_145389d90(v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                        v243 = sub_145389d90(v24);
                        v244 = sub_145389d90(v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                        v245 = sub_145389d90(v27);
                        sub_1416d6a40(v7, v245, v244, v243, (uint32_t)v242);
                    }
                    v246 = (uint64_t)v24;
                    v247 = v_shuffle64x2(v246, v246, 0, 0);
                    v248 = (uint64_t)v27;
                    v249 = v_shuffle64x2(v248, v248, 0, 0);
                    v250 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v247, v25), v_fcmp_olt32x4(v25, v247), 4, 5, 2, 3), v25, v247);
                    v23 = v23 + (int32_t)local_21bc;
                    v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v249, v250), v_fcmp_olt32x4(v250, v249), 4, 5, 2, 3), v250, v249);
                    for (;;) {
                        v251 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%n")), local_21d8, &local_21d8[4], &local_21bc);
                        if ((uint32_t)v251 != 2) break;
                        v252 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, (uint128_t)v19->f0x0_64);
                        *(uint64_u *)local_21d8 = v252;
                        v253 = (uint32_t)toupper((uint32_t)v28);
                        if (v253 == 84 || v253 == 81) {
                            v27 = v_fmuladd32x4(v24, u128(0xc0000000c0000000, 0xc0000000c0000000), v27) ^ u128(0x8000000080000000, 0x8000000080000000);
                        } else {
                            v27 = v24;
                        }
                        v24 = v_select32x4(v_shl32x4(v_shuffle32x4(v240, v240, 0, 2, 2, 3), 31), v252, v_fadd32x4(v24, v252));
                        if (!v241) {
                            v254 = sub_145389d90(v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                            v255 = sub_145389d90(v24);
                            v256 = sub_145389d90(v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                            v257 = sub_145389d90(v27);
                            sub_1416d6a40(v7, v257, v256, v255, (uint32_t)v254);
                        }
                        v258 = (uint64_t)v24;
                        v259 = v_shuffle64x2(v258, v258, 0, 0);
                        v260 = (uint64_t)v27;
                        v261 = v_shuffle64x2(v260, v260, 0, 0);
                        v262 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v259, v25), v_fcmp_olt32x4(v25, v259), 4, 5, 2, 3), v25, v259);
                        v23 = v23 + (int32_t)local_21bc;
                        v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v261, v262), v_fcmp_olt32x4(v262, v261), 4, 5, 2, 3), v262, v261);
                    }
                    v3 = (v251 & 0xffffffffffffff00) | local_21d9;
                    v26 = v3;
                    goto continue_b168;
                case 21:
                    v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%n")), local_21d8, &local_21bc);
                    v263 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
                    if ((uint32_t)v3 == 1) {
                        v264 = *(float_u *)local_21d8 * v19->f0x4_f32;
                        v265 = (uint32_t)v30 == 0;
                        if (v265) {
                            v263 = (uint128_t)as_u32(v264);
                        } else {
                            v263 = (uint128_t)as_u32(v264 + as_f32((uint32_t)v263));
                        }
                        *(float_u *)local_21d8 = v264;
                        v266 = v7 == NULL;
                        if (!v266) {
                            v267 = sub_145389d90(v263);
                            v268 = sub_145389d90(v24);
                            sub_140598eb0(v7, v268, v267);
                        }
                        v269 = insert128(v25, (uint64_t)v24, 64, 64);
                        v270 = v_shuffle32x4(v269, v263, 0, 1, 2, 4);
                        v23 = v23 + (int32_t)local_21bc;
                        v25 = v_select32x4(v_fcmp_olt32x4(v270, v_shuffle64x2(v270, v25, 1, 3)), v25, v_shuffle64x2(v270, v270, 1, 3));
                        for (;;) {
                            v271 = sub_1412da520(((void *)(v23)), ((void *)("%f%n")), local_21d8, &local_21bc);
                            if ((uint32_t)v271 != 1) break;
                            v272 = *(float_u *)local_21d8 * v19->f0x4_f32;
                            if (v265) {
                                v263 = (uint128_t)as_u32(v272);
                            } else {
                                v263 = insert128(v263, as_u32(as_f32((uint32_t)v263) + v272), 0, 32);
                            }
                            *(float_u *)local_21d8 = v272;
                            if (!v266) {
                                v273 = sub_145389d90(v263);
                                v274 = sub_145389d90(v24);
                                sub_140598eb0(v7, v274, v273);
                            }
                            v275 = v_shuffle32x4(v_shuffle32x4(v269, v25, 4, 5, 2, 3), v263, 0, 1, 2, 4);
                            v23 = v23 + (int32_t)local_21bc;
                            v25 = v_select32x4(v_fcmp_olt32x4(v275, v_shuffle64x2(v275, v25, 1, 3)), v25, v_shuffle64x2(v275, v275, 1, 3));
                        }
                        v3 = (v271 & 0xffffffffffffff00) | local_21d9;
                        v26 = v3;
                    }
                    v24 = v_shuffle32x4(v24, v263, 0, 4, 2, 3);
                    goto continue_b168;
                default:
                    __unreachable();
                }
                v3 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%n")), local_21d8, &local_21d8[4], &local_21bc);
                if ((uint32_t)v3 != 2) goto continue_b168;
                v276 = (uint32_t)v30 == 0;
                v277 = v_shuffle8x16(v276, v276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v278 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, (uint128_t)v19->f0x0_64);
                *(uint64_u *)local_21d8 = v278;
                v24 = v_select32x4(v_shl32x4(v277, 31), v278, v_fadd32x4(v24, v278));
                v279 = v7 == NULL;
                if (!v279) {
                    v280 = sub_145389d90(v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                    v281 = sub_145389d90(v24);
                    sub_140598eb0(v7, v281, v280);
                }
                v282 = (uint64_t)v24;
                v283 = v_shuffle64x2(v282, v282, 0, 0);
                v23 = v23 + (int32_t)local_21bc;
                v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v283, v25), v_fcmp_olt32x4(v25, v283), 4, 5, 2, 3), v25, v283);
                for (;;) {
                    v284 = sub_1412da520(((void *)(v23)), ((void *)("%f%f%n")), local_21d8, &local_21d8[4], &local_21bc);
                    if ((uint32_t)v284 != 2) break;
                    v285 = v_fmul32x4((uint128_t)*(uint64_u *)local_21d8, (uint128_t)v19->f0x0_64);
                    *(uint64_u *)local_21d8 = v285;
                    v24 = v_select32x4(v_shl32x4(v_shuffle32x4(v277, v277, 0, 2, 2, 3), 31), v285, v_fadd32x4(v24, v285));
                    if (!v279) {
                        v286 = sub_145389d90(v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                        v287 = sub_145389d90(v24);
                        sub_140598eb0(v7, v287, v286);
                    }
                    v288 = (uint64_t)v24;
                    v289 = v_shuffle64x2(v288, v288, 0, 0);
                    v23 = v23 + (int32_t)local_21bc;
                    v25 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v289, v25), v_fcmp_olt32x4(v25, v289), 4, 5, 2, 3), v25, v289);
                }
                v3 = (v284 & 0xffffffffffffff00) | local_21d9;
                v26 = v3;
            continue_b168:
                if (v23 == 0) break;
            }
            v290 = *(ptr_u *)&local_21b8[8];
            if (v7 == NULL) {
                *(uint128_u *)v290 = v25;
                return v3;
            }
            v291 = ((struct s_14052fd40_0 *)(*(ptr_u *)&local_218c[60]));
            if ((*(uint8_t *)&local_21b8[16] & 1) != 0) {
                if (*(uint8_t *)&local_21d8[15] != 0) {
                    v292 = v7->f0x5c_f32;
                    v293 = v7->f0x54_f32;
                    v294 = v7->f0x58_f32;
                    if (f32_lessgreater(v292, v293)) {
                        sub_140598eb0(v7, v293, v294);
                    } else if (f32_unordered(v292, v293)) {
                        sub_140598eb0(v7, v293, v294);
                    } else {
                        v295 = v7->f0x60_f32;
                        if (f32_lessgreater(v295, v294)) {
                            sub_140598eb0(v7, v293, v294);
                        } else if (f32_unordered(v295, v294)) {
                            sub_140598eb0(v7, v293, v294);
                        }
                    }
                }
                sub_140092750(local_21d8, v7->f0x48_64);
                v296 = ((struct s_1402c03c0_38 *)(*(ptr_u *)local_21d8));
                v297 = v296->f0x8_64;
                v298 = v296->f0x10_64;
                v299 = v297 + 1;
                if (v297 == -1) {
                    if (v298 >> 1 > v299) {
                        sub_145ea8ae0(v296, v299);
                    }
                } else if (v298 < v299) {
                    v300 = (v299 >> 2) + v299;
                    if (v298 != v300) {
                        if (v300 == 0) {
                            v301 = v296->f0x0_64;
                            if (v301 == 0) {
                                v302 = 0;
                                v290 = *(ptr_u *)&local_21b8[8];
                                v296->f0x10_64 = v302;
                            } else {
                                v303 = *(ptr_u *)&g_14abcc310;
                                VCALL(v303, 12)(v303, v301);
                                v304 = 0;
                                v305 = 0;
                                v290 = *(ptr_u *)&local_21b8[8];
                                v296->f0x0_64 = v304;
                                v296->f0x10_64 = v305;
                            }
                        } else {
                            v306 = v296->f0x0_64;
                            v307 = (v300 + 3) & 0xfffffffffffffffc;
                            if (v306 == 0) {
                                v308 = *(ptr_u *)&g_14abcc310;
                                *(uint32_u *)local_21c8 = 2;
                                v309 = VCALL(v308, 10)(v308, v307, local_21c8);
                                v296->f0x0_64 = v309;
                                v296->f0x10_64 = v307;
                            } else {
                                v310 = *(ptr_u *)&g_14abcc310;
                                v311 = VCALL(v310, 11)(v310, v306, v307);
                                v296->f0x0_64 = v311;
                                v296->f0x10_64 = v307;
                            }
                        }
                    }
                }
                v296->f0x8_64 = v299;
                *(uint8_t *)(v296->f0x0_64 + v299 - 1) = 6;
                v7->f0x10_32 = 5;
            }
            v3 = sub_140598d50(v291, v7);
            *(uint128_u *)v290 = v25;
            return v3;
        }
        *(uint8_t *)v20 = 32;
    continue_142313318:
        v20 = v20 + 1;
    }
}

void sub_142314ae0(struct class_14663ef50 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142314ae0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106, v110, v111, v112,
        v113, v114, v115, v117, v118, v122, v123, v124, v125, v126, v127, v129, v130, v134, v135, v136,
        v137, v138, v139, v141, v142, v146, v147, v148, v149, v150, v151, v153, v154, v159, v160, v161,
        v162, v163, v164, v166, v167, v171, v172, v173, v174, v175, v176, v178, v179, v183, v184, v185,
        v186, v187, v188, v190, v191, v195, v196, v197, v198, v199, v200, v202, v203, v208, v209, v210,
        v211, v212, v213, v215, v216, v220, v221, v222, v223, v224, v225, v227, v228, v232, v233, v234,
        v235, v236, v237, v239, v240, v244, v245, v246, v247, v248, v249, v251, v252, v257, v258, v259,
        v260, v261, v262, v264, v265, v269, v270, v271, v272, v273, v274, v276, v277, v281, v282, v283,
        v284, v285, v286, v288, v289, v293, v294, v295, v296, v297, v298, v300, v301;
    void *v8, *v11, *v12, *v20, *v23, *v24, *v32, *v35, *v36, *v44, *v47, *v48, *v56, *v59, *v60, *v68,
        *v71, *v72, *v80, *v83, *v84, *v92, *v95, *v96, *v104, *v107, *v108, *v116, *v119, *v120, *v128,
        *v131, *v132, *v140, *v143, *v144, *v152, *v155, *v156, *v165, *v168, *v169, *v177, *v180, *v181,
        *v189, *v192, *v193, *v201, *v204, *v205, *v214, *v217, *v218, *v226, *v229, *v230, *v238, *v241,
        *v242, *v250, *v253, *v254, *v263, *v266, *v267, *v275, *v278, *v279, *v287, *v290, *v291, *v299,
        *v302, *v303;
    struct s_142314ae0_33 *v13;
    struct s_142314ae0_34 *v25;
    struct s_142314ae0_35 *v37;
    struct s_142314ae0_36 *v49;
    struct s_142314ae0_37 *v61;
    struct s_142314ae0_38 *v73;
    struct s_142314ae0_39 *v85;
    struct s_142314ae0_40 *v97;
    struct s_142314ae0_41 *v109;
    struct s_142314ae0_42 *v121;
    struct s_142314ae0_43 *v133;
    struct s_142314ae0_44 *v145;
    uint32_t v157, v206, v255;
    struct s_142314ae0_45 *v158;
    struct s_142314ae0_46 *v170;
    struct s_142314ae0_47 *v182;
    struct s_142314ae0_48 *v194;
    struct s_142314ae0_49 *v207;
    struct s_142314ae0_50 *v219;
    struct s_142314ae0_51 *v231;
    struct s_142314ae0_52 *v243;
    struct s_142314ae0_53 *v256;
    struct s_142314ae0_54 *v268;
    struct s_142314ae0_55 *v280;
    struct s_142314ae0_56 *v292;
    uint32_t local_64;
    uint64_t local_60;

    sub_140092750(&local_60, a1->f0x48_64);
    v1 = (struct s_142314ae0_32 *)local_60;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 == -1) {
        if (v3 >> 1 > v4) {
            sub_145ea8ae0(v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (v5 == 0) {
                v6 = v1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b56;
                }
                v8 = *(ptr_u *)&g_14abcc310;
                VCALL(v8, 12)(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v10 = v1->f0x0_64;
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                if (v10 == 0) {
                    v11 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v9 = VCALL(v11, 10)(v11, v7, &local_64);
                } else {
                    v12 = *(ptr_u *)&g_14abcc310;
                    v9 = VCALL(v12, 11)(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b56:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 5;
    v13 = (struct s_142314ae0_33 *)local_60;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (v14 == -1) {
        if (v15 >> 1 > v16) {
            sub_145ea8ae0(v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (v17 == 0) {
                v18 = v13->f0x0_64;
                if (v18 == 0) {
                    v19 = 0;
                    goto L_b62;
                }
                v20 = *(ptr_u *)&g_14abcc310;
                VCALL(v20, 12)(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v22 = v13->f0x0_64;
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                if (v22 == 0) {
                    v23 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v21 = VCALL(v23, 10)(v23, v19, &local_64);
                } else {
                    v24 = *(ptr_u *)&g_14abcc310;
                    v21 = VCALL(v24, 11)(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b62:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = (uint8_t)as_u32(a2);
    v25 = (struct s_142314ae0_34 *)local_60;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (v26 == -1) {
        if (v27 >> 1 > v28) {
            sub_145ea8ae0(v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (v29 == 0) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b68;
                }
                v32 = *(ptr_u *)&g_14abcc310;
                VCALL(v32, 12)(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v34 = v25->f0x0_64;
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                if (v34 == 0) {
                    v35 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v33 = VCALL(v35, 10)(v35, v31, &local_64);
                } else {
                    v36 = *(ptr_u *)&g_14abcc310;
                    v33 = VCALL(v36, 11)(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b68:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(as_u32(a2) >> 8);
    v37 = (struct s_142314ae0_35 *)local_60;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (v38 == -1) {
        if (v39 >> 1 > v40) {
            sub_145ea8ae0(v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (v41 == 0) {
                v42 = v37->f0x0_64;
                if (v42 == 0) {
                    v43 = 0;
                    goto L_b74;
                }
                v44 = *(ptr_u *)&g_14abcc310;
                VCALL(v44, 12)(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    v47 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v45 = VCALL(v47, 10)(v47, v43, &local_64);
                } else {
                    v48 = *(ptr_u *)&g_14abcc310;
                    v45 = VCALL(v48, 11)(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b74:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(as_u32(a2) >> 16);
    v49 = (struct s_142314ae0_36 *)local_60;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (v50 == -1) {
        if (v51 >> 1 > v52) {
            sub_145ea8ae0(v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (v53 == 0) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b80;
                }
                v56 = *(ptr_u *)&g_14abcc310;
                VCALL(v56, 12)(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v58 = v49->f0x0_64;
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                if (v58 == 0) {
                    v59 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v57 = VCALL(v59, 10)(v59, v55, &local_64);
                } else {
                    v60 = *(ptr_u *)&g_14abcc310;
                    v57 = VCALL(v60, 11)(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b80:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(as_u32(a2) >> 24);
    v61 = (struct s_142314ae0_37 *)local_60;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (v62 == -1) {
        if (v63 >> 1 > v64) {
            sub_145ea8ae0(v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (v63 != v65) {
            if (v65 == 0) {
                v66 = v61->f0x0_64;
                if (v66 == 0) {
                    v67 = 0;
                    goto L_b86;
                }
                v68 = *(ptr_u *)&g_14abcc310;
                VCALL(v68, 12)(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (v70 == 0) {
                    v71 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v69 = VCALL(v71, 10)(v71, v67, &local_64);
                } else {
                    v72 = *(ptr_u *)&g_14abcc310;
                    v69 = VCALL(v72, 11)(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b86:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = (uint8_t)as_u32(a3);
    v73 = (struct s_142314ae0_38 *)local_60;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (v74 == -1) {
        if (v75 >> 1 > v76) {
            sub_145ea8ae0(v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (v75 != v77) {
            if (v77 == 0) {
                v78 = v73->f0x0_64;
                if (v78 == 0) {
                    v79 = 0;
                    goto L_b92;
                }
                v80 = *(ptr_u *)&g_14abcc310;
                VCALL(v80, 12)(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v82 = v73->f0x0_64;
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                if (v82 == 0) {
                    v83 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v81 = VCALL(v83, 10)(v83, v79, &local_64);
                } else {
                    v84 = *(ptr_u *)&g_14abcc310;
                    v81 = VCALL(v84, 11)(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b92:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(as_u32(a3) >> 8);
    v85 = (struct s_142314ae0_39 *)local_60;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (v86 == -1) {
        if (v87 >> 1 > v88) {
            sub_145ea8ae0(v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (v89 == 0) {
                v90 = v85->f0x0_64;
                if (v90 == 0) {
                    v91 = 0;
                    goto L_b98;
                }
                v92 = *(ptr_u *)&g_14abcc310;
                VCALL(v92, 12)(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (v94 == 0) {
                    v95 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v93 = VCALL(v95, 10)(v95, v91, &local_64);
                } else {
                    v96 = *(ptr_u *)&g_14abcc310;
                    v93 = VCALL(v96, 11)(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b98:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(as_u32(a3) >> 16);
    v97 = (struct s_142314ae0_40 *)local_60;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (v98 == -1) {
        if (v99 >> 1 > v100) {
            sub_145ea8ae0(v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b104;
                }
                v104 = *(ptr_u *)&g_14abcc310;
                VCALL(v104, 12)(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v107 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v105 = VCALL(v107, 10)(v107, v103, &local_64);
                } else {
                    v108 = *(ptr_u *)&g_14abcc310;
                    v105 = VCALL(v108, 11)(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b104:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(as_u32(a3) >> 24);
    v109 = (struct s_142314ae0_41 *)local_60;
    v110 = v109->f0x8_64;
    v111 = v109->f0x10_64;
    v112 = v110 + 1;
    if (v110 == -1) {
        if (v111 >> 1 > v112) {
            sub_145ea8ae0(v109, v112);
        }
    } else if (v111 < v112) {
        v113 = (v112 >> 2) + v112;
        if (v111 != v113) {
            if (v113 == 0) {
                v114 = v109->f0x0_64;
                if (v114 == 0) {
                    v115 = 0;
                    goto L_b110;
                }
                v116 = *(ptr_u *)&g_14abcc310;
                VCALL(v116, 12)(v116, v114);
                v117 = 0;
                v115 = 0;
            } else {
                v118 = v109->f0x0_64;
                v115 = (v113 + 3) & 0xfffffffffffffffc;
                if (v118 == 0) {
                    v119 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v117 = VCALL(v119, 10)(v119, v115, &local_64);
                } else {
                    v120 = *(ptr_u *)&g_14abcc310;
                    v117 = VCALL(v120, 11)(v120, v118, v115);
                }
            }
            v109->f0x0_64 = v117;
        L_b110:
            v109->f0x10_64 = v115;
        }
    }
    v109->f0x8_64 = v112;
    *(uint8_t *)(v109->f0x0_64 + v112 - 1) = (uint8_t)as_u32(a4);
    v121 = (struct s_142314ae0_42 *)local_60;
    v122 = v121->f0x8_64;
    v123 = v121->f0x10_64;
    v124 = v122 + 1;
    if (v122 == -1) {
        if (v123 >> 1 > v124) {
            sub_145ea8ae0(v121, v124);
        }
    } else if (v123 < v124) {
        v125 = (v124 >> 2) + v124;
        if (v123 != v125) {
            if (v125 == 0) {
                v126 = v121->f0x0_64;
                if (v126 == 0) {
                    v127 = 0;
                    goto L_b116;
                }
                v128 = *(ptr_u *)&g_14abcc310;
                VCALL(v128, 12)(v128, v126);
                v129 = 0;
                v127 = 0;
            } else {
                v130 = v121->f0x0_64;
                v127 = (v125 + 3) & 0xfffffffffffffffc;
                if (v130 == 0) {
                    v131 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v129 = VCALL(v131, 10)(v131, v127, &local_64);
                } else {
                    v132 = *(ptr_u *)&g_14abcc310;
                    v129 = VCALL(v132, 11)(v132, v130, v127);
                }
            }
            v121->f0x0_64 = v129;
        L_b116:
            v121->f0x10_64 = v127;
        }
    }
    v121->f0x8_64 = v124;
    *(uint8_t *)(v121->f0x0_64 + v124 - 1) = (uint8_t)(as_u32(a4) >> 8);
    v133 = (struct s_142314ae0_43 *)local_60;
    v134 = v133->f0x8_64;
    v135 = v133->f0x10_64;
    v136 = v134 + 1;
    if (v134 == -1) {
        if (v135 >> 1 > v136) {
            sub_145ea8ae0(v133, v136);
        }
    } else if (v135 < v136) {
        v137 = (v136 >> 2) + v136;
        if (v135 != v137) {
            if (v137 == 0) {
                v138 = v133->f0x0_64;
                if (v138 == 0) {
                    v139 = 0;
                    goto L_b122;
                }
                v140 = *(ptr_u *)&g_14abcc310;
                VCALL(v140, 12)(v140, v138);
                v141 = 0;
                v139 = 0;
            } else {
                v142 = v133->f0x0_64;
                v139 = (v137 + 3) & 0xfffffffffffffffc;
                if (v142 == 0) {
                    v143 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v141 = VCALL(v143, 10)(v143, v139, &local_64);
                } else {
                    v144 = *(ptr_u *)&g_14abcc310;
                    v141 = VCALL(v144, 11)(v144, v142, v139);
                }
            }
            v133->f0x0_64 = v141;
        L_b122:
            v133->f0x10_64 = v139;
        }
    }
    v133->f0x8_64 = v136;
    *(uint8_t *)(v133->f0x0_64 + v136 - 1) = (uint8_t)(as_u32(a4) >> 16);
    v145 = (struct s_142314ae0_44 *)local_60;
    v146 = v145->f0x8_64;
    v147 = v145->f0x10_64;
    v148 = v146 + 1;
    if (v146 == -1) {
        if (v147 >> 1 > v148) {
            sub_145ea8ae0(v145, v148);
        }
    } else if (v147 < v148) {
        v149 = (v148 >> 2) + v148;
        if (v147 != v149) {
            if (v149 == 0) {
                v150 = v145->f0x0_64;
                if (v150 == 0) {
                    v151 = 0;
                    goto L_b128;
                }
                v152 = *(ptr_u *)&g_14abcc310;
                VCALL(v152, 12)(v152, v150);
                v153 = 0;
                v151 = 0;
            } else {
                v154 = v145->f0x0_64;
                v151 = (v149 + 3) & 0xfffffffffffffffc;
                if (v154 == 0) {
                    v155 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v153 = VCALL(v155, 10)(v155, v151, &local_64);
                } else {
                    v156 = *(ptr_u *)&g_14abcc310;
                    v153 = VCALL(v156, 11)(v156, v154, v151);
                }
            }
            v145->f0x0_64 = v153;
        L_b128:
            v145->f0x10_64 = v151;
        }
    }
    v145->f0x8_64 = v148;
    v157 = a5;
    *(uint8_t *)(v145->f0x0_64 + v148 - 1) = (uint8_t)(as_u32(a4) >> 24);
    v158 = (struct s_142314ae0_45 *)local_60;
    v159 = v158->f0x8_64;
    v160 = v158->f0x10_64;
    v161 = v159 + 1;
    if (v159 == -1) {
        if (v160 >> 1 > v161) {
            sub_145ea8ae0(v158, v161);
        }
    } else if (v160 < v161) {
        v162 = (v161 >> 2) + v161;
        if (v160 != v162) {
            if (v162 == 0) {
                v163 = v158->f0x0_64;
                if (v163 == 0) {
                    v164 = 0;
                    goto L_b134;
                }
                v165 = *(ptr_u *)&g_14abcc310;
                VCALL(v165, 12)(v165, v163);
                v166 = 0;
                v164 = 0;
            } else {
                v167 = v158->f0x0_64;
                v164 = (v162 + 3) & 0xfffffffffffffffc;
                if (v167 == 0) {
                    v168 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v166 = VCALL(v168, 10)(v168, v164, &local_64);
                } else {
                    v169 = *(ptr_u *)&g_14abcc310;
                    v166 = VCALL(v169, 11)(v169, v167, v164);
                }
            }
            v158->f0x0_64 = v166;
        L_b134:
            v158->f0x10_64 = v164;
        }
    }
    v158->f0x8_64 = v161;
    *(uint8_t *)(v158->f0x0_64 + v161 - 1) = v157;
    v170 = (struct s_142314ae0_46 *)local_60;
    v171 = v170->f0x8_64;
    v172 = v170->f0x10_64;
    v173 = v171 + 1;
    if (v171 == -1) {
        if (v172 >> 1 > v173) {
            sub_145ea8ae0(v170, v173);
        }
    } else if (v172 < v173) {
        v174 = (v173 >> 2) + v173;
        if (v172 != v174) {
            if (v174 == 0) {
                v175 = v170->f0x0_64;
                if (v175 == 0) {
                    v176 = 0;
                    goto L_b140;
                }
                v177 = *(ptr_u *)&g_14abcc310;
                VCALL(v177, 12)(v177, v175);
                v178 = 0;
                v176 = 0;
            } else {
                v179 = v170->f0x0_64;
                v176 = (v174 + 3) & 0xfffffffffffffffc;
                if (v179 == 0) {
                    v180 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v178 = VCALL(v180, 10)(v180, v176, &local_64);
                } else {
                    v181 = *(ptr_u *)&g_14abcc310;
                    v178 = VCALL(v181, 11)(v181, v179, v176);
                }
            }
            v170->f0x0_64 = v178;
        L_b140:
            v170->f0x10_64 = v176;
        }
    }
    v170->f0x8_64 = v173;
    *(uint8_t *)(v170->f0x0_64 + v173 - 1) = (uint8_t)(v157 >> 8);
    v182 = (struct s_142314ae0_47 *)local_60;
    v183 = v182->f0x8_64;
    v184 = v182->f0x10_64;
    v185 = v183 + 1;
    if (v183 == -1) {
        if (v184 >> 1 > v185) {
            sub_145ea8ae0(v182, v185);
        }
    } else if (v184 < v185) {
        v186 = (v185 >> 2) + v185;
        if (v184 != v186) {
            if (v186 == 0) {
                v187 = v182->f0x0_64;
                if (v187 == 0) {
                    v188 = 0;
                    goto L_b146;
                }
                v189 = *(ptr_u *)&g_14abcc310;
                VCALL(v189, 12)(v189, v187);
                v190 = 0;
                v188 = 0;
            } else {
                v191 = v182->f0x0_64;
                v188 = (v186 + 3) & 0xfffffffffffffffc;
                if (v191 == 0) {
                    v192 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v190 = VCALL(v192, 10)(v192, v188, &local_64);
                } else {
                    v193 = *(ptr_u *)&g_14abcc310;
                    v190 = VCALL(v193, 11)(v193, v191, v188);
                }
            }
            v182->f0x0_64 = v190;
        L_b146:
            v182->f0x10_64 = v188;
        }
    }
    v182->f0x8_64 = v185;
    *(uint8_t *)(v182->f0x0_64 + v185 - 1) = (uint8_t)(v157 >> 16);
    v194 = (struct s_142314ae0_48 *)local_60;
    v195 = v194->f0x8_64;
    v196 = v194->f0x10_64;
    v197 = v195 + 1;
    if (v195 == -1) {
        if (v196 >> 1 > v197) {
            sub_145ea8ae0(v194, v197);
        }
    } else if (v196 < v197) {
        v198 = (v197 >> 2) + v197;
        if (v196 != v198) {
            if (v198 == 0) {
                v199 = v194->f0x0_64;
                if (v199 == 0) {
                    v200 = 0;
                    goto L_b152;
                }
                v201 = *(ptr_u *)&g_14abcc310;
                VCALL(v201, 12)(v201, v199);
                v202 = 0;
                v200 = 0;
            } else {
                v203 = v194->f0x0_64;
                v200 = (v198 + 3) & 0xfffffffffffffffc;
                if (v203 == 0) {
                    v204 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v202 = VCALL(v204, 10)(v204, v200, &local_64);
                } else {
                    v205 = *(ptr_u *)&g_14abcc310;
                    v202 = VCALL(v205, 11)(v205, v203, v200);
                }
            }
            v194->f0x0_64 = v202;
        L_b152:
            v194->f0x10_64 = v200;
        }
    }
    v194->f0x8_64 = v197;
    v206 = a6;
    *(uint8_t *)(v194->f0x0_64 + v197 - 1) = (uint8_t)(v157 >> 24);
    v207 = (struct s_142314ae0_49 *)local_60;
    v208 = v207->f0x8_64;
    v209 = v207->f0x10_64;
    v210 = v208 + 1;
    if (v208 == -1) {
        if (v209 >> 1 > v210) {
            sub_145ea8ae0(v207, v210);
        }
    } else if (v209 < v210) {
        v211 = (v210 >> 2) + v210;
        if (v209 != v211) {
            if (v211 == 0) {
                v212 = v207->f0x0_64;
                if (v212 == 0) {
                    v213 = 0;
                    goto L_b158;
                }
                v214 = *(ptr_u *)&g_14abcc310;
                VCALL(v214, 12)(v214, v212);
                v215 = 0;
                v213 = 0;
            } else {
                v216 = v207->f0x0_64;
                v213 = (v211 + 3) & 0xfffffffffffffffc;
                if (v216 == 0) {
                    v217 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v215 = VCALL(v217, 10)(v217, v213, &local_64);
                } else {
                    v218 = *(ptr_u *)&g_14abcc310;
                    v215 = VCALL(v218, 11)(v218, v216, v213);
                }
            }
            v207->f0x0_64 = v215;
        L_b158:
            v207->f0x10_64 = v213;
        }
    }
    v207->f0x8_64 = v210;
    *(uint8_t *)(v207->f0x0_64 + v210 - 1) = v206;
    v219 = (struct s_142314ae0_50 *)local_60;
    v220 = v219->f0x8_64;
    v221 = v219->f0x10_64;
    v222 = v220 + 1;
    if (v220 == -1) {
        if (v221 >> 1 > v222) {
            sub_145ea8ae0(v219, v222);
        }
    } else if (v221 < v222) {
        v223 = (v222 >> 2) + v222;
        if (v221 != v223) {
            if (v223 == 0) {
                v224 = v219->f0x0_64;
                if (v224 == 0) {
                    v225 = 0;
                    goto L_b164;
                }
                v226 = *(ptr_u *)&g_14abcc310;
                VCALL(v226, 12)(v226, v224);
                v227 = 0;
                v225 = 0;
            } else {
                v228 = v219->f0x0_64;
                v225 = (v223 + 3) & 0xfffffffffffffffc;
                if (v228 == 0) {
                    v229 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v227 = VCALL(v229, 10)(v229, v225, &local_64);
                } else {
                    v230 = *(ptr_u *)&g_14abcc310;
                    v227 = VCALL(v230, 11)(v230, v228, v225);
                }
            }
            v219->f0x0_64 = v227;
        L_b164:
            v219->f0x10_64 = v225;
        }
    }
    v219->f0x8_64 = v222;
    *(uint8_t *)(v219->f0x0_64 + v222 - 1) = (uint8_t)(v206 >> 8);
    v231 = (struct s_142314ae0_51 *)local_60;
    v232 = v231->f0x8_64;
    v233 = v231->f0x10_64;
    v234 = v232 + 1;
    if (v232 == -1) {
        if (v233 >> 1 > v234) {
            sub_145ea8ae0(v231, v234);
        }
    } else if (v233 < v234) {
        v235 = (v234 >> 2) + v234;
        if (v233 != v235) {
            if (v235 == 0) {
                v236 = v231->f0x0_64;
                if (v236 == 0) {
                    v237 = 0;
                    goto L_b170;
                }
                v238 = *(ptr_u *)&g_14abcc310;
                VCALL(v238, 12)(v238, v236);
                v239 = 0;
                v237 = 0;
            } else {
                v240 = v231->f0x0_64;
                v237 = (v235 + 3) & 0xfffffffffffffffc;
                if (v240 == 0) {
                    v241 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v239 = VCALL(v241, 10)(v241, v237, &local_64);
                } else {
                    v242 = *(ptr_u *)&g_14abcc310;
                    v239 = VCALL(v242, 11)(v242, v240, v237);
                }
            }
            v231->f0x0_64 = v239;
        L_b170:
            v231->f0x10_64 = v237;
        }
    }
    v231->f0x8_64 = v234;
    *(uint8_t *)(v231->f0x0_64 + v234 - 1) = (uint8_t)(v206 >> 16);
    v243 = (struct s_142314ae0_52 *)local_60;
    v244 = v243->f0x8_64;
    v245 = v243->f0x10_64;
    v246 = v244 + 1;
    if (v244 == -1) {
        if (v245 >> 1 > v246) {
            sub_145ea8ae0(v243, v246);
        }
    } else if (v245 < v246) {
        v247 = (v246 >> 2) + v246;
        if (v245 != v247) {
            if (v247 == 0) {
                v248 = v243->f0x0_64;
                if (v248 == 0) {
                    v249 = 0;
                    goto L_b176;
                }
                v250 = *(ptr_u *)&g_14abcc310;
                VCALL(v250, 12)(v250, v248);
                v251 = 0;
                v249 = 0;
            } else {
                v252 = v243->f0x0_64;
                v249 = (v247 + 3) & 0xfffffffffffffffc;
                if (v252 == 0) {
                    v253 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v251 = VCALL(v253, 10)(v253, v249, &local_64);
                } else {
                    v254 = *(ptr_u *)&g_14abcc310;
                    v251 = VCALL(v254, 11)(v254, v252, v249);
                }
            }
            v243->f0x0_64 = v251;
        L_b176:
            v243->f0x10_64 = v249;
        }
    }
    v243->f0x8_64 = v246;
    v255 = a7;
    *(uint8_t *)(v243->f0x0_64 + v246 - 1) = (uint8_t)(v206 >> 24);
    v256 = (struct s_142314ae0_53 *)local_60;
    v257 = v256->f0x8_64;
    v258 = v256->f0x10_64;
    v259 = v257 + 1;
    if (v257 == -1) {
        if (v258 >> 1 > v259) {
            sub_145ea8ae0(v256, v259);
        }
    } else if (v258 < v259) {
        v260 = (v259 >> 2) + v259;
        if (v258 != v260) {
            if (v260 == 0) {
                v261 = v256->f0x0_64;
                if (v261 == 0) {
                    v262 = 0;
                    goto L_b182;
                }
                v263 = *(ptr_u *)&g_14abcc310;
                VCALL(v263, 12)(v263, v261);
                v264 = 0;
                v262 = 0;
            } else {
                v265 = v256->f0x0_64;
                v262 = (v260 + 3) & 0xfffffffffffffffc;
                if (v265 == 0) {
                    v266 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v264 = VCALL(v266, 10)(v266, v262, &local_64);
                } else {
                    v267 = *(ptr_u *)&g_14abcc310;
                    v264 = VCALL(v267, 11)(v267, v265, v262);
                }
            }
            v256->f0x0_64 = v264;
        L_b182:
            v256->f0x10_64 = v262;
        }
    }
    v256->f0x8_64 = v259;
    *(uint8_t *)(v256->f0x0_64 + v259 - 1) = v255;
    v268 = (struct s_142314ae0_54 *)local_60;
    v269 = v268->f0x8_64;
    v270 = v268->f0x10_64;
    v271 = v269 + 1;
    if (v269 == -1) {
        if (v270 >> 1 > v271) {
            sub_145ea8ae0(v268, v271);
        }
    } else if (v270 < v271) {
        v272 = (v271 >> 2) + v271;
        if (v270 != v272) {
            if (v272 == 0) {
                v273 = v268->f0x0_64;
                if (v273 == 0) {
                    v274 = 0;
                    goto L_b188;
                }
                v275 = *(ptr_u *)&g_14abcc310;
                VCALL(v275, 12)(v275, v273);
                v276 = 0;
                v274 = 0;
            } else {
                v277 = v268->f0x0_64;
                v274 = (v272 + 3) & 0xfffffffffffffffc;
                if (v277 == 0) {
                    v278 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v276 = VCALL(v278, 10)(v278, v274, &local_64);
                } else {
                    v279 = *(ptr_u *)&g_14abcc310;
                    v276 = VCALL(v279, 11)(v279, v277, v274);
                }
            }
            v268->f0x0_64 = v276;
        L_b188:
            v268->f0x10_64 = v274;
        }
    }
    v268->f0x8_64 = v271;
    *(uint8_t *)(v268->f0x0_64 + v271 - 1) = (uint8_t)(v255 >> 8);
    v280 = (struct s_142314ae0_55 *)local_60;
    v281 = v280->f0x8_64;
    v282 = v280->f0x10_64;
    v283 = v281 + 1;
    if (v281 == -1) {
        if (v282 >> 1 > v283) {
            sub_145ea8ae0(v280, v283);
        }
    } else if (v282 < v283) {
        v284 = (v283 >> 2) + v283;
        if (v282 != v284) {
            if (v284 == 0) {
                v285 = v280->f0x0_64;
                if (v285 == 0) {
                    v286 = 0;
                    goto L_b194;
                }
                v287 = *(ptr_u *)&g_14abcc310;
                VCALL(v287, 12)(v287, v285);
                v288 = 0;
                v286 = 0;
            } else {
                v289 = v280->f0x0_64;
                v286 = (v284 + 3) & 0xfffffffffffffffc;
                if (v289 == 0) {
                    v290 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v288 = VCALL(v290, 10)(v290, v286, &local_64);
                } else {
                    v291 = *(ptr_u *)&g_14abcc310;
                    v288 = VCALL(v291, 11)(v291, v289, v286);
                }
            }
            v280->f0x0_64 = v288;
        L_b194:
            v280->f0x10_64 = v286;
        }
    }
    v280->f0x8_64 = v283;
    *(uint8_t *)(v280->f0x0_64 + v283 - 1) = (uint8_t)(v255 >> 16);
    v292 = (struct s_142314ae0_56 *)local_60;
    v293 = v292->f0x8_64;
    v294 = v292->f0x10_64;
    v295 = v293 + 1;
    if (v293 == -1) {
        if (v294 >> 1 > v295) {
            sub_145ea8ae0(v292, v295);
        }
    } else if (v294 < v295) {
        v296 = (v295 >> 2) + v295;
        if (v294 != v296) {
            if (v296 == 0) {
                v297 = v292->f0x0_64;
                if (v297 == 0) {
                    v298 = 0;
                    goto L_b200;
                }
                v299 = *(ptr_u *)&g_14abcc310;
                VCALL(v299, 12)(v299, v297);
                v300 = 0;
                v298 = 0;
            } else {
                v301 = v292->f0x0_64;
                v298 = (v296 + 3) & 0xfffffffffffffffc;
                if (v301 == 0) {
                    v302 = *(ptr_u *)&g_14abcc310;
                    local_64 = 2;
                    v300 = VCALL(v302, 10)(v302, v298, &local_64);
                } else {
                    v303 = *(ptr_u *)&g_14abcc310;
                    v300 = VCALL(v303, 11)(v303, v301, v298);
                }
            }
            v292->f0x0_64 = v300;
        L_b200:
            v292->f0x10_64 = v298;
        }
    }
    v292->f0x8_64 = v295;
    *(uint8_t *)(v292->f0x0_64 + v295 - 1) = (uint8_t)(v255 >> 24);
    a1->f0x10_32 = 4;
    a1->f0x5c_32 = v206;
    a1->f0x60_32 = v255;
    return;
}

void sub_1423161f0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v3, v4;
    uint64_t v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(uint64_u *)(((char *)(a3)) + v2);
            v4 = v_shuffle64x2(v3, v3, 0, 0);
            v2 = v2 + 16;
            v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v1, v4), v_fcmp_olt32x4(v4, v1), 4, 5, 2, 3), v4, v1);
        } while ((uint64_t)a2 << 4 != v2);
    }
    *(uint128_u *)a1 = v1;
    return;
}

void sub_142316230(struct s_14530d6f0_0 *a1, void *a2, struct s_1423130a0_3 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t local_18;
    uint8_t local_10[16];

    local_18 = *(uint64_u *)a5;
    sub_1423130a0(local_10, a1, a2, a3, a4, 0, ((uint64_t)(&local_18)));
    return;
}

void class_1461ac2c0::vf7(struct s_140014c20_0 *a2)
{
    struct s_142316280_32 *v1;

    v1 = (struct s_142316280_32 *)this->f0x8_64;
    sub_1423162a0(v1->f0x58_32, ((void *)(v1->f0x60_64)), a2); return;
}

int8_t sub_1423162a0(uint32_t a1, void *a2, struct s_1423162a0_2 *a3)
{
    struct s_1423162a0_32 *v1;

    v1 = (struct s_1423162a0_32 *)sub_144eba870(a1, a2, a3->f0x8_32);
    if (v1 != NULL) {
        sub_1423162e0(a3, ((void *)(v1->f0x30_64)));
    }
    return v1 != NULL;
}

void sub_1423162e0(void *a1, void *a2)
{
    sub_142312f20(a2, ((char *)(a1)) + 16); return;
}

void sub_1423162f0(void *a1)
{
    *(uint32_u *)a1 = 0xcae31a84;
    return;
}

void sub_142316300(void *a1)
{
    *(uint32_u *)a1 = 0xad4f28fe;
    return;
}

struct class_1461ac380 *class_1461ac380::ctor_3(uint64_t a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1461ac380_vtbl *)((void *)&g_1461ac380));
    return this;
}

void sub_142316330(void *a1)
{
    *(uint32_u *)a1 = 0x6b309fec;
    return;
}

void sub_142316340(void *a1)
{
    *(uint32_u *)a1 = 0x8584be1;
    return;
}

void sub_142316350(void *a1)
{
    *(uint32_u *)a1 = 0xf6ffb282;
    return;
}

int32_t sub_142316360(struct s_142312ad0_3 *a1, struct class_1461ac4d0 *a2, uint8_t a3, void *a4)
{
    return sub_142312ad0(((struct s_142312ad0_0 *)(a2)), a3, a4, a1);
}

void sub_142316380(void *a1)
{
    *(uint32_u *)a1 = 0xb6fa52f3;
    return;
}

int32_t sub_142316390(struct s_142312ba0_2 *a1, struct class_1461ac4d0 *a2, void *a3)
{
    return sub_142312ba0(((struct s_142312ba0_0 *)(a2)), a3, a1);
}
