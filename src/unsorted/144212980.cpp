#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144212980.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f1770.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14012d480.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14027f120.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/14034fbf0.h"
#include "unsorted/140350610.h"
#include "unsorted/1403568b0.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/140512ae0.h"
#include "unsorted/1405cb220.h"
#include "unsorted/140656c70.h"
#include "unsorted/1406d2aa0.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1408ea130.h"
#include "unsorted/140a64ac0.h"
#include "unsorted/140be5180.h"
#include "unsorted/140c2e1d0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140c714b0.h"
#include "unsorted/140c71cf0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/140e4dee0.h"
#include "unsorted/140e4e070.h"
#include "unsorted/140ecc470.h"
#include "unsorted/141672130.h"
#include "unsorted/141a2c350.h"
#include "unsorted/141bc3c80.h"
#include "unsorted/141cbba10.h"
#include "unsorted/1420ed340.h"
#include "unsorted/142e2e630.h"
#include "unsorted/1431a7500.h"
#include "unsorted/143222a00.h"
#include "unsorted/1433e2b60.h"
#include "unsorted/143d34cd0.h"
#include "unsorted/14420f340.h"
#include "unsorted/14420f380.h"
#include "unsorted/144a1e5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f58d40.h"
#include "unsorted/144f820f0.h"
#include "unsorted/144f83460.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145073ad0.h"
#include "unsorted/145073c10.h"
#include "unsorted/145145d00.h"
#include "unsorted/145162240.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145210360.h"
#include "unsorted/14526a080.h"
#include "unsorted/1453d4780.h"
#include "unsorted/1453d54a0.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/1454a7930.h"

float class_1465bc770::vf5(uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_144212bd0(a3);
    this->vt->vf30(this);
    v1 = sub_144212ca0(this->f0x14_32, ((void *)(this->f0x18_64)), ((void *)(a2)));
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

float sub_144212a10(struct s_144212a10_0 *a1)
{
    uint128_t v1, v5, v6;
    uint8_t v2, v3;
    float v4;

    v1 = sub_144212b70(a1->f0x14_32, ((void *)(a1->f0x18_64)));
    v2 = a1->f0x50_8;
    if ((((v2 >> 6) | ~v2) & 1) != 0) {
        v3 = v2 & 0xf9;
    } else {
        v3 = (v2 & 0xb9) | ((a1->f0x40_f32 > 0.999999f) << 6);
    }
    v4 = as_f32((uint32_t)v1) * a1->f0x3c_f32;
    v5 = insert128(v1, as_u32(v4), 0, 32);
    v6 = a1->f0x4c_32;
    a1->f0x50_8 = (v3 & 0xef) | (((uint8_t)(((uint32_t)v_fcmp_oeq32x4(v6, 0x3f800000) & (uint32_t)v_fcmp_oeq32x4(v5, 0)) | ((uint32_t)v_fcmp_oeq32x4(v6, 0) & (uint32_t)v_fcmp_oeq32x4(v5, 0x3f800000))) & 1) << 4);
    a1->f0x4c_f32 = v4;
    return v4;
}

int32_t sub_144212ab0(struct s_144212ab0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    float v1;
    uint8_t v2;

    v1 = a1->f0x3c_f32;
    v2 = a1->f0x50_8;
    if ((v2 & 1) != 0) {
        if (0.999999f > v1) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    return (a2 & 0xffffffffffffff00) | (~v2 & (v1 > 1e-6f));
}

int8_t sub_144212ae0(struct s_144212ae0_0 *a1)
{
    return (a1->f0x50_8 & 0x40) >> 6;
}

int8_t sub_144212af0(struct s_144212af0_0 *a1)
{
    return (a1->f0x50_8 & 8) >> 3;
}

void *sub_144212b00(struct class_1465b6a90 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0x8_64 + 12;
    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x20_32 == 0 ? v1 : (a3 == 0 ? v1 : (uint64_t)&a1->f0x20_32));
    return a2;
}

float sub_144212b30(struct s_144212b30_0 *a1)
{
    uint128_t v1;

    if ((a1->f0x50_8 & 1) == 0) {
        v1 = (uint128_t)as_u32(a1->f0x3c_f32 * a1->f0x44_f32);
    } else {
        v1 = sub_144f59040(a1->f0x3c_32, a1->f0x44_32, 1.0f);
    }
    a1->f0x40_32 = v1;
    return as_f32((uint32_t)v1);
}

float sub_144212b70(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    void *v4;
    uint128_t v5;

    if (a1 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = 0;
        v3 = 1.0f;
        do {
            v4 = *(ptr_u *)(((char *)(a2)) + v2);
            v5 = VCALL(v4, 5)(v4);
            v3 = as_f32((uint32_t)v5) * v3;
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
        v1 = as_u32(v3);
    }
    return as_f32(v1);
}

void class_1465bc770::sub_144212bd0(uint8_t a2)
{
    uint128_t xmm0;
    uint8_t v1, v2, v8;
    uint128_t v3, v9;
    float v4, v6, v7;
    uint32_t v5;
    int64_t v10;
    uint32_t local_28;
    uint32_t local_20;

    v1 = this->f0x50_8;
    if ((v1 & 2) == 0) {
        v2 = v1;
    } else {
        sub_140a64ba0(((struct class_1465b76e0 *)(this)));
        xmm0 = this->vt->vf9(this, this->f0x3c_32);
        v2 = this->f0x50_8;
    }
    if (a2 != 0) {
        if ((v2 & 1) != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0;
        }
        xmm0 = this->vt->vf9(this, v3);
        v2 = this->f0x50_8;
    }
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a958358;
    v5 = this->f0x5c_32;
    v6 = (float)(int64_t)(uint64_t)this->f0x60_32;
    v7 = (float)(int64_t)(uint64_t)v5 + v6;
    v8 = !(v4 >= v7) & (v5 != 0);
    if ((v2 & 1) == 0) {
        if (v8 == 0) {
            v9 = 0;
            this->f0x3c_32 = v9;
            return;
        }
        v10 = this->f0x58_32;
        local_20 = 0;
        local_28 = 0x3f800000;
    } else {
        if (v8 == 0) {
            v9 = 0x3f800000;
            this->f0x3c_32 = v9;
            return;
        }
        v10 = this->f0x58_32;
        local_20 = 0x3f800000;
        local_28 = 0;
    }
    v9 = sub_145210d50(v10, insert128(xmm0, as_u32(v4), 0, 32), insert128(xmm0, as_u32(v6), 0, 32), insert128(xmm0, as_u32(v7), 0, 32), local_28, local_20);
    this->f0x3c_32 = v9;
    return;
}

float sub_144212ca0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    void *v4;
    uint128_t v5;

    if (a1 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = 0;
        v3 = 1.0f;
        do {
            v4 = *(ptr_u *)(((char *)(a2)) + v2);
            VCALL(v4, 4)(v4, a3);
            v5 = VCALL(v4, 5)(v4);
            v3 = as_f32((uint32_t)v5) * v3;
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
        v1 = as_u32(v3);
    }
    return as_f32(v1);
}

struct class_1465bc770 *class_1465bc770::vf0(uint32_t a2)
{
    struct s_144212d20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

struct class_1465b6890 *class_1465b6890::ctor(struct class_146646b20 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    ((struct class_1465bc370 *)((struct class_1465bc370 *)this))->ctor(a2);
    this->vt = ((struct class_1465b6890_vtbl *)((void *)&g_1465b6890));
    this->f0x58_32 = 0x1ffff;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v1 = ((char *)((void *)this)) + 128;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)v1 = 0;
    this->f0x90_32 = 31;
    *(uint128_u *)(((char *)((void *)this)) + 148) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 161) = 0;
    this->f0xb1_8 = 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 72), 0, 7);
    return this;
}

struct class_1465bc370 *class_1465bc370::ctor(struct class_146646b20 *a2)
{
    struct class_1465bc370 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bc370_vtbl *)((void *)&g_1465bc370));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}

struct class_1465b6890 *class_1465b6890::vf0(uint32_t a2)
{
    struct s_144212fb0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_144213cf0(((struct class_1465bc370 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void class_1465bc370::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_144213c70();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

uint64_t sub_1442130c0(struct s_1442130c0_0 *a1)
{
    uint8_t v1, v2, v5, v6, v8, v9;
    uint128_t v3;
    float v4;
    uint64_t v7, v11, v13;
    uint32_t v10;
    void *v12, *v14;

    v1 = a1->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    a1->f0x50_8 = v2;
    if ((v2 & 2) != 0) {
        v3 = VCALL(a1, 7)(a1);
        v4 = as_f32((uint32_t)v3) + -1.0f;
        v5 = a1->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) << 2;
    } else {
        v5 = v2;
        v6 = 0;
    }
    a1->f0x50_8 = (v5 & 0xfb) | v6;
    a1->f0x44_32 = a1->f0x40_32;
    v7 = VCALL(a1, 28)(a1);
    if ((uint8_t)v7 != 0) {
        v7 = VCALL(a1, 9)(a1, 0.0);
    }
    v8 = a1->f0x50_8;
    a1->f0x4c_32 = 0;
    v9 = (v8 & 0x86) | 0x21;
    a1->f0x50_8 = v9;
    v10 = a1->f0x14_32;
    if (v10 == 0) {
        v11 = (v7 & 0xffffffffffffff00) | v9;
    } else {
        v12 = (void *)a1->f0x18_64;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v12)) + v13);
            v11 = VCALL(v14, 1)(v14);
            v13 = v13 + 8;
        } while ((uint64_t)v10 << 3 != v13);
    }
    return v11;
}

void sub_144213190(struct class_1465bc370 *a1, uint64_t a2)
{
    uint8_t v1, v2, v3, v4, v5, v6;
    uint128_t v7;
    uint32_t v8;
    void *v9, *v11;
    uint64_t v10;

    v1 = a1->f0x50_8;
    v2 = v1 & 3;
    v3 = (v2 != 0) << 1;
    v4 = (v1 & 0xfd) | v3;
    a1->f0x50_8 = v4;
    if (v2 == 0) {
        v5 = v4;
        v6 = 0;
    } else {
        v7 = a1->vt->vf7(a1, v3);
        v5 = a1->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7))) << 2;
    }
    a1->f0x50_8 = (v5 & 0xfb) | v6;
    a1->f0x44_32 = a1->f0x40_32;
    if ((uint8_t)a1->vt->vf29(a1)   != 0) {
        a1->vt->vf9(a1, 1.0f);
    }
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x50_8 = a1->f0x50_8 & 0x8e;
    v8 = a1->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x18_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v9)) + v10);
            VCALL(v11, 2)(v11);
            v10 = v10 + 8;
        } while ((uint64_t)v8 << 3 != v10);
    }
    return;
}

float class_1465bc370::vf5(void *a2, uint64_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_144213300(a2, a3);
    this->vt->vf30(this);
    v1 = sub_144212ca0(this->f0x14_32, ((void *)(this->f0x18_64)), a2);
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

uint64_t class_1465bc370::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (!(0.999999f >= as_f32((uint32_t)a2))) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1433e33a0)(this, a2)));
    }
    this->f0x50_8 = this->f0x50_8 & 0xbf;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1433e33a0)(this, a2)));
}

void class_1465bc370::sub_144213300(void *a2, uint32_t a3)
{
    uint128_t v1;

    if (this->f0xb1_8 == 1) {
        this->sub_144213390(a2);
    }
    this->sub_144213490(a3);
    if ((this->f0x50_8 & 1) == 0) {
        this->sub_1442135c0(a2);
        this->sub_144213770(a2);
        if ((this->f0x50_8 & 2) != 0) {
            this->sub_144213800(__noarg);
        }
        this->sub_144213860(a2, __noarg);
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(this->f0x90_32, this->f0x3c_32,   &v1);
        this->f0x3c_32 = v1;
    } else {
        this->f0x3c_32 = 0x3f800000;
    }
    this->f0xb1_8 = 0;
    return;
}

void class_1465bc370::sub_144213390(void *a2)
{
    void *v1, *v4, *v6;
    float v2, v8;
    uint64_t v3;
    struct class_146646b20 *v5;
    uint8_t v7;

    v1 = ((char *)(a2)) + 408;
    this->f0x98_32 = *(uint32_u *)(this->f0x8_64 + 48);
    this->f0xa0_32 = 0;
    if ((uint8_t)sub_143224e40(((struct s_1405cb100_0 *)(v1))) != 0) {
        v2 = *(float_u *)(((char *)(sub_1405cb220(((struct s_1405cb100_0 *)(v1))))) + 52);
        v3 = VCALL(a2, 4)(a2);
        if (v3 != 0) {
            v4 = ((char *)((void *)this)) + 112;
            *(uint128_t *)v4 = *(uint128_t *)(v3 + 112);
            *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)v4;
            if (1e-6f > this->f0x9c_f32) {
                v5 = (struct class_146646b20 *)this->f0x8_64;
                if (v5->f0x40_8 == 0) {
                    this->f0x9c_f32 = f32_max_x86(v2 * v5->f0x34_f32, v5->f0x38_f32);
                }
            }
        }
    }
    v6 = (void *)this->f0x88_64;
    if (((v6 != NULL) & (this->f0x80_64 != 0)) != 1) {
        v7 = 0;
    } else {
        v7 = *(uint8_t *)v6;
    }
    if (v7 == 0) {
        v8 = this->f0x9c_f32;
        if (v8 >= 1e-6f) {
            this->f0x98_32 = f32_to_i64_trunc(v8 * 1000.0f);
        }
    }
    return;
}

void class_1465bc370::sub_144213490(uint32_t a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v5;
    void *v6;
    struct s_144213490_34 *v7;
    uint32_t v8;
    uint8_t local_28[12];

    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        v1 = 1;
    } else {
        v1 = *(uint8_t *)(((char *)(sub_145073c10())) + 2951) ^ 1;
    }
    v2 = v1 & (uint8_t)a2;
    v3 = v2;
    sub_14034fbf0(((struct s_140004ce0_1 *)(local_28)));
    if (this->f0xb1_8 == 0 && (this->f0x50_8 & 1) == 0 && *(uint32_u *)&local_28[8] == 1) {
        v4 = *(uint64_u *)*(uint64_u *)local_28;
        v3 = v2 | (v4 != ((uint64_t)(sub_145073c10())));
    }
    if (this->f0x94_32 == 0) {
        v5 = __clobbered_rdx;
    } else {
        if ((v3 & 1) != 0) {
            v3 = 1;
        } else {
            v3 = (uint8_t)sub_1400f1770();
        }
        v6 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (v6 == NULL) {
            v5 = __clobbered_rdx;
        } else {
            v7 = (struct s_144213490_34 *)VCALL(v6, 4)(v6);
            if (v7 == NULL) {
                v5 = __clobbered_rdx;
            } else {
                if (((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1) {
                    if (v3 != 0 || (v7->f0xed_8 & 0x10) != 0) {
                        v5 = 28;
                        goto L_b16;
                    }
                    return;
                }
                v5 = 28;
            }
        }
    }
    if ((v3 & 1) == 0) {
        return;
    }
L_b16:
    if ((this->f0x50_8 & 1) != 0) {
        sub_144213190(this, v5);
        this->sub_144213800(__noarg);
    }
    v8 = this->f0x94_32;
    if (v8 == 0) {
        this->f0xa0_32 = this->f0x9c_32;
    } else {
        this->f0x94_32 = v8 - this->f0x98_32;
    }
    this->f0xb2_8 = 0;
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 2955) != 1) {
        return;
    }
    sub_14420f340(((struct s_14420f340_0 *)(sub_145073c10()))); return;
}

uint64_t class_1465bc370::sub_1442135c0(void *a2)
{
    void *v1;
    uint32_t v2, v3, v7, v9;
    struct s_1442135c0_33 *v4;
    uint8_t v5, v6, v11, v13, v14, v15;
    uint64_t v8;
    uint128_t v10, v12;
    uint64_t local_48;
    uint64_t local_40;

    this->f0xa4_32 = 0;
    v1 = ((char *)(a2)) + 408;
    if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v1))) != 0) {
        this->f0xa4_32 = *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v1))))) + 3632);
    }
    v2 = this->f0xa8_32;
    v3 = this->f0xac_32;
    v4 = (struct s_1442135c0_33 *)sub_144213910(v2, v3);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    v5 = this->f0xb0_8;
    v6 = v5;
    if (v5 != 0) {
        return (uint64_t)v4;
    }
    if (v2 != 2) {
        v7 = v3;
        v8 = v3;
    } else {
        v4 = (struct s_1442135c0_33 *)sub_140512ae0();
        if (v4 == NULL) {
            v7 = v3;
            v8 = v3;
        } else {
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b58_16, v4->f0x2b5a_8);
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2b54_16, v4->f0x2b56_8);
            v9 = *(uint32_u *)&g_14a9b3f50;
            v4 = (struct s_1442135c0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140384900_34 *)(local_40))), v9,   &v10);
            if (f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) > 1e-6f) {
                v11 = 1;
            } else {
                v4 = (struct s_1442135c0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140384900_34 *)(local_48))), v9,   &v12);
                v11 = f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) > 1e-6f;
            }
            v13 = v11 | this->f0xb0_8;
            this->f0xb0_8 = v13;
            v7 = this->f0xac_32;
            v6 = v13;
            v8 = __clobbered_rdx;
        }
    }
    if (v7 == 2) {
        v14 = this->f0xa4_f32 > 1e-6f;
        v15 = v6 | v14;
        this->f0xb0_8 = v15;
        v6 = v15;
        v4 = (struct s_1442135c0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v14);
    }
    if (v6 != 0) {
        return this->sub_144213800(v8);
    }
    return (uint64_t)v4;
}

void class_1465bc370::sub_144213770(void *a2)
{
    float v1;
    uint32_t local_2c;

    if (this->f0xb2_8 != 1) {
        return;
    }
    local_2c = 0;
    if ((uint8_t)sub_144213c10(&local_2c) != 0) {
        v1 = as_f32(local_2c);
        this->f0x9c_f32 = v1;
        sub_14420f380(((struct s_14420f380_0 *)(sub_145073c10())), 1e-6f > v1);
    }
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 2949) == 0) {
        this->f0xb2_8 = 0;
        this->sub_144213390(a2);
        this->sub_144213800(__noarg);
    }
    return;
}

int32_t class_1465bc370::sub_144213800(uint64_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = sub_144213bd0(((struct class_146646b20 *)(this->f0x8_64)), (a2 & 0xffffffffffffff00) | this->f0xb0_8);
    if ((uint8_t)v1 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
        v3 = f32_to_i64_trunc((1.0f - this->f0x3c_f32) * (float)(int64_t)(uint64_t)this->f0x98_32);
        v4 = (uint32_t)v2 - ((uint32_t)v2 > v3 ? v3 : 0);
        this->f0x94_32 = v4;
        v1 = v4;
    }
    return v1;
}

void class_1465bc370::sub_144213860(void *a2, uint128_t a3)
{
    uint8_t v1;

    if (this->f0xb2_8 != 0) {
        return;
    }
    if ((uint8_t)sub_144213910(this->f0xa8_32, this->f0xac_32) != 0 && this->f0xb0_8 != 1) {
        return;
    }
    v1 = *(uint8_t *)(sub_144f820f0() + 824);
    if ((v1 & 4) != 0) {
        if ((v1 & 1) != 0 && this->f0x94_32 == 0) {
            this->f0xb0_8 = 1;
            this->sub_144213800(__noarg);
            a3 = __clobbered_xmm2;
        }
    }
    if (this->f0x94_32 != 0) {
        this->sub_144213b50(__noarg, a3); return;
    }
    if (this->f0x9c_f32 >= 1e-6f) {
        this->sub_144213920(a2);
        this->sub_144213a20(); return;
    }
    return;
}

int8_t sub_144213910(uint32_t a1, uint32_t a2)
{
    return (a2 == 2) | (a1 == 2);
}

void class_1465bc370::sub_144213920(void *a2)
{
    void *v1, *v2;
    struct s_144213920_32 *v3;
    uint32_t v4, v5, v8, v9, v12;
    uint64_t v6;
    struct s_144213920_33 *v7;
    uint8_t v10;
    struct s_144213920_34 *v11;

    v1 = ((char *)((void *)this)) + 96;
    v2 = ((char *)((void *)this)) + 112;
    *(uint128_t *)v2 = *(uint128_t *)v1;
    v3 = (struct s_144213920_32 *)VCALL(a2, 4)(a2);
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v5 = this->f0x58_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            *(uint128_t *)v2 = *(uint128_t *)v1;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                *(uint128_t *)v2 = *(uint128_t *)v1;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if ((uint64_t)v3 != ((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0)) {
                    *(uint128_t *)v2 = *(uint128_t *)v1;
                }
            }
        }
        v10 = v3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    this->f0x58_32 = v4;
    return;
}

void class_1465bc370::sub_144213a20()
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v13, v16;
    struct class_146646b20 *v3;
    uint32_t v4, v19;
    uint8_t v5;
    float v11, v12, v14, v15, v17, v18;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v3 = (struct class_146646b20 *)this->f0x8_64;
    v4 = this->f0xac_32;
    v5 = v3->f0x41_8;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    v14 = as_f32((uint32_t)v13) + this->f0xa0_f32;
    this->f0xa0_f32 = v14;
    if (v5 != 0 || v4 == 1) {
        v15 = f32_fma(v3->f0x3c_f32, this->f0xa4_f32, v14);
        this->f0xa0_f32 = v15;
        v16 = insert128(v13, as_u32(v15), 0, 32);
    } else {
        v16 = insert128(v13, as_u32(v14), 0, 32);
    }
    v17 = this->f0x9c_f32;
    if (v17 >= 1e-6f) {
        v18 = as_f32((uint32_t)v16) / v17;
        v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v18), 0, 32));
    } else {
        v19 = ~(uint128_t)(uint32_t)-(int32_t)(v17 <= as_f32((uint32_t)v16)) & 0x3f800000;
    }
    this->f0x3c_32 = v19;
    return;
}

void class_1465bc370::sub_144213b50(uint64_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v7;
    float v2, v3, v4, v5, v6;

    v1 = this->f0x94_32;
    v2 = (float)(int64_t)(uint64_t)(this->f0x98_32 + v1);
    v3 = (float)(int64_t)(uint64_t)v1;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a958358;
    v5 = v2 - v3;
    if (v5 >= 1e-6f) {
        v6 = (v4 - v3) / v5;
        v7 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v6), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v6), 0, 32));
    } else {
        v7 = ~insert128(xmm0, (uint32_t)-(int32_t)(v2 <= v4), 0, 32) & 0x3f800000;
    }
    this->f0x3c_32 = v7;
    return;
}

int8_t sub_144213bd0(struct class_146646b20 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145073c10()));
    if (*(uint8_t *)(v1 + 2948) == 1) {
        if ((*(uint8_t *)(v1 + 2950) & 1) != 0) {
            return 1 & 1;
        }
    }
    return ((uint8_t)a2 | a1->f0x40_8) & 1;
}

int32_t sub_144213c10(void *a1)
{
    uint64_t rdi;
    struct s_144213c10_32 *v1;
    void *v2;
    struct s_144d9e2f0_0 *v3;
    uint128_t v4;

    v1 = (struct s_144213c10_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144d9e2f0_0 *)sub_145146ef0(v2, 0x5bac0115, 1, 1);
            if (v3 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1431a7500)(v3,   &v4);
                *(uint32_u *)a1 = v4;
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t class_1465bc370::sub_144213c70()
{
    uint32_t v1;
    uint8_t v2;

    this->f0xa8_32 = *(uint32_u *)(((char *)(sub_145073c10())) + 2936);
    this->f0xac_32 = *(uint32_u *)(((char *)(sub_145073c10())) + 2940);
    this->f0x9c_32 = *(uint32_u *)(((char *)(sub_145073c10())) + 2928);
    v1 = *(uint32_u *)(((char *)(sub_145073c10())) + 2932);
    this->f0x90_32 = v1 < 42 ? v1 : 31;
    this->f0xb1_8 = 1;
    v2 = *(uint8_t *)(((char *)(sub_145073c10())) + 2949);
    this->f0xb2_8 = v2;
    this->f0x3c_32 = 0x3f800000;
    return v2;
}

void sub_144213cf0(struct class_1465bc370 *a1)
{
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 128)), 7);
    ((struct class_1465bc370 *)(a1))->ctor_2(); return;
}

void class_1465bc370::ctor_2()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465bc370_vtbl *)((void *)&g_1465bc370));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465bc370 *class_1465bc370::vf0(uint32_t a2)
{
    struct s_144213da0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

struct class_1465b6990 *class_1465b6990::ctor(struct class_146641620 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465b6990_vtbl *)((void *)&g_1465b6990));
    this->f0x58_32 = 0xbf800000;
    return this;
}

struct class_1465b6990 *class_1465b6990::ctor_2(struct class_146641620 *a2)
{
    struct class_1465b6990 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465b6990_vtbl *)((void *)&g_1465b6990));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}

struct class_1465b6990 *class_1465b6990::vf0(uint32_t a2)
{
    struct s_144213fb0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void class_1465b6990::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_1442144a0();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

uint64_t class_1465b6990::vf2()
{
    uint8_t v1, v2, v5, v6, v8, v9;
    uint128_t v3;
    float v4;
    uint64_t v7, v11, v13;
    uint32_t v10;
    void *v12, *v14;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    this->f0x50_8 = v2;
    if ((v2 & 2) != 0) {
        v3 = this->vt->vf7(this);
        v4 = as_f32((uint32_t)v3) + -1.0f;
        v5 = this->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) << 2;
    } else {
        v5 = v2;
        v6 = 0;
    }
    this->f0x50_8 = (v5 & 0xfb) | v6;
    this->f0x44_32 = this->f0x40_32;
    v7 = this->vt->vf28(this);
    if ((uint8_t)v7 != 0) {
        v7 = this->vt->vf9(this, 0.0);
    }
    v8 = this->f0x50_8;
    this->f0x4c_32 = 0;
    v9 = (v8 & 0x86) | 0x21;
    this->f0x50_8 = v9;
    this->sub_1442144a0();
    v10 = this->f0x14_32;
    if (v10 == 0) {
        v11 = (v7 & 0xffffffffffffff00) | v9;
    } else {
        v12 = (void *)this->f0x18_64;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v12)) + v13);
            v11 = VCALL(v14, 1)(v14);
            v13 = v13 + 8;
        } while ((uint64_t)v10 << 3 != v13);
    }
    return v11;
}

void class_1465b6990::vf3()
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint32_t v7;
    void *v8, *v10;
    uint64_t v9;

    v1 = this->f0x50_8;
    v2 = v1 & 3;
    v3 = (v1 & 0xfd) | ((v2 != 0) << 1);
    this->f0x50_8 = v3;
    if (v2 == 0) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = this->vt->vf7(this);
        v4 = this->f0x50_8;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) << 2;
    }
    this->f0x50_8 = (v4 & 0xfb) | v5;
    this->f0x44_32 = this->f0x40_32;
    if ((uint8_t)this->vt->vf29(this)   != 0) {
        this->vt->vf9(this, 1.0f);
    }
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_8 = this->f0x50_8 & 0x8e;
    this->sub_1442144a0();
    v7 = this->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v8)) + v9);
            VCALL(v10, 2)(v10);
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    }
    return;
}

float class_1465b6990::vf5(uint64_t a2)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_1442143f0();
    this->vt->vf30(this);
    v1 = sub_144212ca0(this->f0x14_32, ((void *)(this->f0x18_64)), ((void *)(a2)));
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

void class_1465b6990::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (!(0.999999f >= as_f32((uint32_t)a2))) {
        this->sub_144214310(a2); return;
    }
    this->f0x50_8 = this->f0x50_8 & 0xbf;
    this->sub_144214310(a2); return;
}

void class_1465b6990::sub_144214310(float a2)
{
    uint128_t v1;

    v1 = sub_144214360();
    if (a2 > 0.0f) {
        if (as_f32((uint32_t)v1) > 0.0f) {
            this->f0x58_f32 = as_f32((uint32_t)v1) / a2;
            return;
        }
    }
    this->f0x3c_f32 = a2;
    return;
}

uint128_t sub_144214360(void)
{
    struct s_144214360_32 *v1;
    uint128_t v2, v5, v6;
    uint64_t v3;
    struct s_1401ff310_0 *v4;

    v1 = (struct s_144214360_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = sub_144e6ea40(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 0xbf800000;
        } else {
            v4 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v3)));
            if ((uint8_t)sub_1401ff310(v4, 0x397a8f1a) == 0) {
                v2 = 0xbf800000;
            } else {
                v5 = sub_1401ff510(v4, 0x397a8f1a);
                v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                v2 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v5)) <= 1e-6f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v5);
            }
        }
    }
    return v2;
}

void class_1465b6990::sub_1442143f0()
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = this->f0x3c_32;
    v2 = sub_144214360();
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        this->f0x58_32 = 0xbf800000;
    } else {
        v3 = this->f0x58_f32;
        if (0.0f > v3) {
            this->f0x58_32 = v2;
            v3 = as_f32((uint32_t)v2);
        }
        v4 = as_f32((uint32_t)v2) / v3;
        v1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v4)), 0, 32));
    }
    this->f0x3c_32 = (uint32_t)sub_145210d50(*(uint32_u *)(this->f0x8_64 + 48), v1, 0.0, 1.0f, 0, 0x3f800000);
    return;
}

void class_1465b6990::sub_1442144a0()
{
    this->f0x58_32 = 0xbf800000;
    return;
}

void class_1465b6990::ctor_3()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465b6990_vtbl *)((void *)&g_1465b6990));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

int8_t sub_144214530(struct s_144214530_0 *a1)
{
    float v1;
    uint8_t v2;

    v1 = a1->f0x3c_f32;
    v2 = a1->f0x50_8;
    if ((v2 & 1) == 0 || !(0.999999f > v1)) {
        return ~v2 & (v1 > 1e-6f);
    }
    return 1;
}

void *class_1465b6a90::vf23(void *a2, uint64_t a3)
{
    void *v1;
    uint32_t local_1c;

    sub_144212b00(this, &local_1c, a3);
    if ((this->f0x50_8 & 1) == 0) {
        v1 = (void *)this->f0xb0_64;
    } else {
        v1 = (void *)this->f0xa8_64;
    }
    if (v1 == NULL) {
        *(uint32_u *)a2 = local_1c;
    } else {
        VCALL(v1, 23)(v1, a2, (uint32_t)a3);
    }
    return a2;
}

void class_1465b6a90::vf24(uint32_t a2)
{
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[32];

    local_2c = a2;
    this->f0x20_32 = a2;
    local_28 = (uint64_t)&local_2c;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1442146e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    ((struct class_1465bca70 *)(this))->sub_140ecc5b0(((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t class_1465b6a90::vf25()
{
    uint64_t rdx;
    void *v1, *v5;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (void *)this->f0xa8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x50_8;
    if ((v2 & 1) == 0) {
        v3 = (rdx & 0xffffffffffffff00) | v2;
    } else {
        v4 = VCALL(v1, 25)(v1);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0x50_8;
    }
    if (((uint8_t)v3 & 1) == 0) {
        v5 = (void *)this->f0xb0_64;
        return VCALL(v5, 25)(v5, v3);
    }
    return 0;
}

void class_1465b6a90::vf27(uint32_t a2)
{
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[32];

    local_2c = a2;
    this->f0x38_32 = a2;
    local_28 = (uint64_t)&local_2c;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1442146c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    ((struct class_1465bca70 *)(this))->sub_140ecc5b0(((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1442146c0(void *a1, void *a2)
{
    VCALL(a2, 27)(a2, *(uint32_u *)*(uint64_u *)a1); return;
}

void sub_1442146e0(void *a1, void *a2)
{
    VCALL(a2, 24)(a2, *(uint32_u *)*(uint64_u *)a1); return;
}

struct class_1465bca70 *class_1465bca70::vf0(uint32_t a2)
{
    struct s_144214700_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

uint64_t sub_1442147d0(struct s_1442147d0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t local_1c;

    v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)(uint8_t)~a1->f0x50_8 & 1) << 3) + 168);
    if (v1 != NULL) {
        if (*(uint32_u *)(VCALL(v1, 16)(v1)   + 8) == a2) {
            if (a3 == 0) {
                return (uint64_t)v1;
            }
            VCALL(v1, 26)(v1, &local_1c);
            if (local_1c == a3) {
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}

struct class_1465bcb70 *class_1465bcb70::vf0(uint32_t a2)
{
    struct s_144214830_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

float class_1465bcc70::vf5(void *a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_144214990(a2, a3);
    this->vt->vf30(this);
    v1 = sub_144212ca0(this->f0x14_32, ((void *)(this->f0x18_64)), a2);
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

void class_1465bcc70::sub_144214990(void *a2, uint8_t a3)
{
    uint32_t v1, v22;
    uint128_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v21, v23;
    uint64_t v4;
    void *v6;
    float v16, v17, v19;
    struct class_146641600 *v20;
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_58[48];

    if (a3 == 0) {
        v1 = this->f0x3c_32;
    } else {
        if ((this->f0x50_8 & 1) != 0) {
            v1 = 0x3f800000;
        } else {
            v1 = 0;
        }
        this->f0x58_32 = *(uint32_u *)(this->f0x8_64 + 48);
    }
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)local_58 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    this->f0x5c_32 = 0;
    if ((uint8_t)this->sub_144214bb0(a2, local_58) == 0) {
        this->f0x3c_32 = v1;
        return;
    }
    sub_1453e9f50();
    v5 = *(uint128_t *)&g_1498c13b0;
    v6 = ((char *)((void *)this)) + 96;
    v7 = *(uint128_t *)v6;
    *(uint128_t *)&local_58[32] = v_sub16x8(v7, v5);
    v8 = v_shuffle32x4(v_fsub32x4(v7, v5), *(uint128_u *)&local_58[32], 0, 1, 2, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
        *(uint128_t *)v6 = *(uint128_t *)local_58;
        v7 = *(uint128_t *)v6;
    }
    v10 = *(uint128_t *)local_58;
    *(uint128_t *)&local_58[16] = v_sub16x8(v7, v10);
    v11 = v_shuffle32x4(v_fsub32x4(v7, v10), *(uint128_u *)&local_58[16], 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
    this->f0x5c_32 = v18;
    v19 = as_f32((uint32_t)v18) + this->f0x58_f32;
    this->f0x58_f32 = v19;
    v20 = (struct class_146641600 *)this->f0x8_64;
    v21 = v20->f0x30_32;
    v22 = v20->f0x34_32;
    if ((this->f0x50_8 & 1) == 0) {
        local_60 = 0;
        local_68 = 0x3f800000;
    } else {
        local_60 = 0x3f800000;
        local_68 = 0;
    }
    v23 = sub_145210d50(v22, insert128(v18, as_u32(v19), 0, 32), 0.0, v21, local_68, local_60);
    *(uint128_t *)v6 = *(uint128_t *)local_58;
    v1 = v23;
    this->f0x3c_32 = v1;
    return;
}

int8_t class_1465bcc70::sub_144214bb0(void *a2, void *a3)
{
    struct s_144214bb0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144214bb0_32 *)VCALL(a2, 4)(a2);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        this->f0x70_64 = 0;
        v2 = 0;
    } else {
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        if ((uint64_t)v1 != this->f0x70_64) {
            *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)a3;
        }
        this->f0x70_64 = (uint64_t)v1;
        v2 = 1;
    }
    return v2;
}

struct class_1465bcc70 *class_1465bcc70::vf0(uint32_t a2)
{
    struct s_144214c10_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void class_1465b6d90::vf19(uint32_t a2)
{
    sub_140be55e0(((struct class_1465ea210 *)(((char *)((void *)this)) + 88)), a2); return;
}

void class_1465b6d90::vf20(uint32_t a2)
{
    sub_142e2e630(((struct class_1465ea210 *)(((char *)((void *)this)) + 88)), a2); return;
}

void class_1465b6d90::vf21()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 88;
    sub_144a20e60(((struct class_1466c83b0 *)(v1)));
    sub_144a20e70(((struct class_1466c83b0 *)(v1))); return;
}

struct class_1465bc470 *class_1465bc470::vf0(uint32_t a2)
{
    struct s_144214d30_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

struct class_1465b6e90 *class_1465b6e90::ctor(struct class_146641640 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465b6e90_vtbl *)((void *)&g_1465b6e90));
    this->f0x58_32 = 0;
    return this;
}

struct class_1465b6e90 *class_1465b6e90::ctor_2(struct class_146641640 *a2)
{
    struct class_1465b6e90 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465b6e90_vtbl *)((void *)&g_1465b6e90));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}

struct class_1465b6e90 *class_1465b6e90::vf0(uint32_t a2)
{
    struct s_144214f40_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void class_1465b6e90::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_143d34cd0(this);
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

uint64_t class_1465b6e90::vf2()
{
    uint8_t v1, v2, v5, v6, v8, v9;
    uint128_t v3;
    float v4;
    uint64_t v7, v11, v13;
    uint32_t v10;
    void *v12, *v14;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    this->f0x50_8 = v2;
    if ((v2 & 2) != 0) {
        v3 = this->vt->vf7(this);
        v4 = as_f32((uint32_t)v3) + -1.0f;
        v5 = this->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) << 2;
    } else {
        v5 = v2;
        v6 = 0;
    }
    this->f0x50_8 = (v5 & 0xfb) | v6;
    this->f0x44_32 = this->f0x40_32;
    v7 = this->vt->vf28(this);
    if ((uint8_t)v7 != 0) {
        v7 = this->vt->vf9(this, 0.0);
    }
    v8 = this->f0x50_8;
    this->f0x4c_32 = 0;
    v9 = (v8 & 0x86) | 0x21;
    this->f0x50_8 = v9;
    sub_143d34cd0(this);
    v10 = this->f0x14_32;
    if (v10 == 0) {
        v11 = (v7 & 0xffffffffffffff00) | v9;
    } else {
        v12 = (void *)this->f0x18_64;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v12)) + v13);
            v11 = VCALL(v14, 1)(v14);
            v13 = v13 + 8;
        } while ((uint64_t)v10 << 3 != v13);
    }
    return v11;
}

void class_1465b6e90::vf3()
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint32_t v7;
    void *v8, *v10;
    uint64_t v9;

    v1 = this->f0x50_8;
    v2 = v1 & 3;
    v3 = (v1 & 0xfd) | ((v2 != 0) << 1);
    this->f0x50_8 = v3;
    if (v2 == 0) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = this->vt->vf7(this);
        v4 = this->f0x50_8;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) << 2;
    }
    this->f0x50_8 = (v4 & 0xfb) | v5;
    this->f0x44_32 = this->f0x40_32;
    if ((uint8_t)this->vt->vf29(this)   != 0) {
        this->vt->vf9(this, 1.0f);
    }
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_8 = this->f0x50_8 & 0x8e;
    sub_143d34cd0(this);
    v7 = this->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v8)) + v9);
            VCALL(v10, 2)(v10);
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    }
    return;
}

float class_1465b6e90::vf5(void *a2)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_144215280(a2);
    this->vt->vf30(this);
    v1 = sub_144212ca0(this->f0x14_32, ((void *)(this->f0x18_64)), a2);
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

void class_1465b6e90::sub_144215280(void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v7, v11, v12;
    float v5, v6, v8, v9, v10, v13;

    v1 = ((char *)(a2)) + 408;
    if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v1))) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v1))))) + 2672);
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        v8 = as_f32((uint32_t)v7) + this->f0x58_f32;
        this->f0x58_f32 = v8;
        v9 = *(float_u *)(this->f0x8_64 + 48);
        if ((this->f0x50_8 & 1) == 0) {
            if (v9 >= 1e-6f) {
                v10 = v8 / v9;
                v2 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v10), 0, 32));
                this->f0x3c_32 = v2;
                return;
            }
            v11 = (uint32_t)-(int32_t)(v9 <= v8);
            v12 = 0x3f800000;
        } else {
            if (!(v9 >= 1e-6f)) {
                v2 = (uint128_t)(uint32_t)-(int32_t)(v9 <= v8) & 0x3f800000;
                this->f0x3c_32 = v2;
                return;
            }
            v13 = v8 / v9;
            v11 = insert128(v7, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32);
            v12 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
        }
        v2 = ~v11 & v12;
    }
    this->f0x3c_32 = v2;
    return;
}

void class_1465b6e90::ctor_3()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465b6e90_vtbl *)((void *)&g_1465b6e90));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_144215430(struct s_144215430_0 *a1, struct s_144215430_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v41, v43, v46, v50, v54, v55, v58, v70, v76, v78, v82, v86;
    void *v2, *v9, *v24, *v38, *v40, *v44, *v45, *v52, *v53, *v56, *v57, *v68, *v71, *v72, *v74, *v77,
        *v80, *v84, *v85, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100,
        *v101, *v102, *v103;
    uint8_t v7;
    uint128_t v10, v49, v81;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v47, v48, v51, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v69, v73, v75, v79, v83, v87;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != v6) goto continue_1442154f4;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b88;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b88:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1442154f4:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b16;
                    v41 = a1->f0x0_32;
                    v42 = (uint64_t)v38 + 16 + v39 * 24;
                    v43 = *(uint32_u *)v42;
                    v44 = (void *)(v42 + 8);
                    v45 = (void *)(v42 + 12);
                    v46 = (v41 - 1) & (v43 >> 7);
                    v47 = v41;
                    do {
                        v48 = a1->f0x8_64 + (uint64_t)v46 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b77;
                        v51 = ctz32(v50);
                        v52 = (void *)(v48 + v51 * 24);
                        *(uint8_t *)(v48 + v51) = (uint8_t)v43 & 0x7f;
                        *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v42;
                        v53 = ((char *)(v52)) + 24;
                        *(uint128_u *)v53 = 0;
                        v54 = *(uint32_u *)v45;
                        v55 = *(uint32_u *)v44;
                        if ((((v55 & 0xfffffff) == 0) & (v54 != 0)) != 1) {
                            *(uint32_u *)v53 = v55;
                            *(uint32_u *)(((char *)(v52)) + 28) = v54;
                            *(uint32_u *)v45 = 0;
                            v56 = (void *)(v42 + 16);
                            *(uint64_u *)(((char *)(v52)) + 32) = *(uint64_u *)v56;
                            *(uint64_u *)v56 = 0;
                            v57 = v44;
                        } else {
                            if (v54 < 14) {
                                v58 = 1;
                            } else {
                                v59 = mulhi_u64((uint64_t)v54 * 100 + 86, 0x2f149902f149903) - 1;
                                v60 = (v59 >> 1) | v59;
                                v61 = (v60 >> 2) | v60;
                                v62 = (v61 >> 4) | v61;
                                v63 = (v62 >> 8) | v62;
                                v64 = (v63 >> 16) | v63;
                                v58 = (((v64 >> 32) | v64) + 1) >> 4;
                            }
                            v65 = v58;
                            v66 = (v65 << 4) + (v65 << 7);
                            v67 = sub_144d9c140(16, v66);
                            v68 = ((char *)(v52)) + 32;
                            *(uint64_u *)v68 = v67;
                            if (v67 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v53 = v58;
                            v69 = 0;
                            do {
                                *(uint64_u *)(v67 + v69) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v67 + v69))) + 8) = 0x8080808080808080;
                                v69 = v69 + 144;
                            } while (v66 != v69);
                            v70 = *(uint32_u *)v44;
                            if (v70 != 0) {
                                v71 = *(ptr_u *)(v42 + 16);
                                v72 = v71;
                                do {
                                    v73 = 0;
                                    do {
                                        v74 = ((char *)(v72)) + v73;
                                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b34;
                                        v75 = (uint64_t)v72 + (v73 << 3) + 16;
                                        v76 = *(uint32_u *)v75;
                                        v77 = *(ptr_u *)v68;
                                        v78 = *(uint32_u *)v53 - 1;
                                        v79 = (v76 >> 7) & v78;
                                        for (;;) {
                                            v80 = ((char *)(v77)) + v79 * 144;
                                            v81 = *(uint128_t *)v80;
                                            v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                            if (v82 != 0) break;
                                            v79 = ((uint32_t)v79 + 1) & v78;
                                        }
                                        v83 = ctz32(v82);
                                        *(uint8_t *)(((char *)(v80)) + v83) = (uint8_t)v76 & 0x7f;
                                        *(uint64_u *)(((char *)(v80)) + (v83 << 3) + 16) = *(uint64_u *)v75;
                                        *(uint8_t *)v74 = 128;
                                    continue_b34:
                                        v73 = v73 + 1;
                                    } while (v73 != 16);
                                    v72 = ((char *)(v72)) + 144;
                                } while ((uint64_t)v72 != (uint64_t)v70 * 144 + (uint64_t)v71);
                            }
                            *(uint32_u *)(((char *)(v52)) + 28) = *(uint32_u *)v45;
                            v57 = v45;
                        }
                        *(uint32_u *)v57 = 0;
                        *(uint8_t *)v40 = 128;
                        v84 = (void *)(v42 + 16);
                        v85 = *(ptr_u *)v84;
                        v86 = *(uint32_u *)v44;
                        if (v86 != 0) {
                            v87 = 0;
                            do {
                                v88 = ((char *)(v85)) + v87;
                                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                                    *(uint8_t *)v88 = 128;
                                }
                                v89 = ((char *)(v88)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                    *(uint8_t *)v89 = 128;
                                }
                                v90 = ((char *)(v88)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                    *(uint8_t *)v90 = 128;
                                }
                                v91 = ((char *)(v88)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                    *(uint8_t *)v91 = 128;
                                }
                                v92 = ((char *)(v88)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                    *(uint8_t *)v92 = 128;
                                }
                                v93 = ((char *)(v88)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v94 = ((char *)(v88)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = ((char *)(v88)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = ((char *)(v88)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = ((char *)(v88)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = ((char *)(v88)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = ((char *)(v88)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = ((char *)(v88)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = ((char *)(v88)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = ((char *)(v88)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = ((char *)(v88)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v87 = v87 + 144;
                            } while (((uint64_t)v86 << 4) + ((uint64_t)v86 << 7) != v87);
                            v85 = *(ptr_u *)v84;
                        }
                        *(uint32_u *)v45 = 0;
                        if (v85 != NULL) {
                            sub_144d9c130(((uint64_t)(v85)));
                        }
                        *(uint32_u *)v44 = 0;
                        *(uint64_u *)v84 = 0;
                        v47 = a1->f0x0_32;
                    continue_b77:
                        v46 = (v46 + 1) & (uint32_t)(v47 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_144215a90(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    if (a2 == 0) {
        return;
    }
    sub_1406d2aa0(((struct s_1400598b0_0 *)(((char *)(a1)) + 32)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    v1 = *(uint32_u *)&local_30[12];
    v2 = v1 & 0xf;
    v3 = v1 >> 4;
    if (*(uint8_t *)&local_30[16] == 0) {
        v4 = *(ptr_u *)local_30;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v3 * 144 + (uint64_t)v4 + (v2 << 3);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint32_u *)(v5 + 20) = 0;
    }
    *(uint32_u *)(((char *)(v4)) + v3 * 144 + (v2 << 3) + 20) = a3;
    return;
}

int32_t sub_144215b10(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (void *)sub_140358990(a1, a2, a3, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 7)(v1);
        v2 = (uint8_t)VCALL(v1, 11)(v1)   != 0 ? (uint32_t)(as_f32((uint32_t)v3) > 0.999999f) + 1 : (uint32_t)(1e-6f > as_f32((uint32_t)v3)) + 3;
    }
    return v2;
}

void sub_144215b80(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11;
    uint128_t v2, v6;
    void *v5;

    if (((a1 == 0) | (a4 == 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 3) + 16) != a4) goto continue_144215be4;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    v1 = 0;
                    *(uint32_u *)a3 = v1;
                    return;
                }
                v1 = *(uint32_u *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 20);
                *(uint32_u *)a3 = v1;
                return;
            continue_144215be4:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v1 = 0;
            break;
        }
        v3 = v4 + 1;
    }
    *(uint32_u *)a3 = v1;
    return;
}

int32_t sub_144215c30(struct s_144215c30_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t local_20;

    *(uint32_u *)a3 = 0;
    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 48)));
    v1 = (void *)sub_140358990(a1->f0x4_32, a1->f0x8_64, a2, 0);
    if (v1 != NULL) {
        *(uint32_u *)a3 = (uint32_t)VCALL(v1, 7)(v1);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
}

struct class_1465b6f90 *class_1465b6f90::ctor(struct class_146648cd0 *a2)
{
    ((struct class_1465bcf70 *)((struct class_1465bcf70 *)this))->ctor(((struct class_1466418d0 *)(a2)));
    this->vt = ((struct class_1465b6f90_vtbl *)((void *)&g_1465b6f90));
    return this;
}

struct class_1465bcf70 *class_1465bcf70::ctor(struct class_1466418d0 *a2)
{
    void *v1, *v2;
    struct s_140c71100_0 *v3;
    struct s_140c71100_0 *v4;
    struct s_144215cc0_33 *v5;
    uint32_t v6, v7;
    uint128_t local_38;

    ((struct class_1465bc870 *)((struct class_1465bc870 *)this))->ctor_2(a2);
    v1 = ((char *)((void *)this)) + 120;
    this->vt = ((struct class_1465bcf70_vtbl *)((void *)&g_1465bcf70));
    v2 = ((char *)((void *)this)) + 88;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x98_16 = 0;
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 104)), *(uint64_u *)(this->f0x8_64 + 56), 0, 7);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 80), 0, 7);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(a2->f0x70_64)));
    v5 = (struct s_144215cc0_33 *)this->f0x60_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)v2 = local_38;
    return this;
}

struct class_1465bcf70 *class_1465bcf70::vf0(uint32_t a2)
{
    struct s_144215da0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void class_1465bc870::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_1442164f0();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void class_1465bc870::vf2()
{
    uint8_t v1, v2, v5, v6, v7;
    uint128_t v3;
    float v4;
    uint32_t v8;
    void *v9, *v11;
    uint64_t v10;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    this->f0x50_8 = v2;
    if ((v2 & 2) != 0) {
        v3 = this->vt->vf7(this);
        v4 = as_f32((uint32_t)v3) + -1.0f;
        v5 = this->f0x50_8;
        v6 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) << 2;
    } else {
        v5 = v2;
        v6 = 0;
    }
    this->f0x50_8 = (v5 & 0xfb) | v6;
    this->f0x44_32 = this->f0x40_32;
    if ((uint8_t)this->vt->vf28(this)   != 0) {
        this->vt->vf9(this, 0.0);
    }
    v7 = this->f0x50_8;
    this->f0x4c_32 = 0;
    this->f0x50_8 = (v7 & 0x86) | 0x21;
    sub_1442164d0(((struct class_1465bcf70 *)(this)));
    v8 = this->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v9)) + v10);
            VCALL(v11, 1)(v11);
            v10 = v10 + 8;
        } while ((uint64_t)v8 << 3 != v10);
    }
    return;
}

void class_1465bc870::vf3()
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint32_t v7;
    void *v8, *v10;
    uint64_t v9;

    v1 = this->f0x50_8;
    v2 = v1 & 3;
    v3 = (v1 & 0xfd) | ((v2 != 0) << 1);
    this->f0x50_8 = v3;
    if (v2 == 0) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = this->vt->vf7(this);
        v4 = this->f0x50_8;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) << 2;
    }
    this->f0x50_8 = (v4 & 0xfb) | v5;
    this->f0x44_32 = this->f0x40_32;
    if ((uint8_t)this->vt->vf29(this)   != 0) {
        this->vt->vf9(this, 1.0f);
    }
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_8 = this->f0x50_8 & 0x8e;
    sub_1442164d0(((struct class_1465bcf70 *)(this)));
    v7 = this->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v8)) + v9);
            VCALL(v10, 2)(v10);
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    }
    return;
}

float class_1465bc870::vf5(uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    sub_1442162a0(((struct class_1465bcf70 *)(this)), a3);
    this->vt->vf30(this);
    v1 = sub_144212ca0(this->f0x14_32, ((void *)(this->f0x18_64)), ((void *)(a2)));
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

void class_1465bc870::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (!(0.999999f >= as_f32((uint32_t)a2))) {
        this->sub_144216240(a2); return;
    }
    this->f0x50_8 = this->f0x50_8 & 0xbf;
    this->sub_144216240(a2); return;
}

int8_t class_1465bcf70::vf25()
{
    return (this->f0x99_8 | *(uint8_t *)(this->f0x8_64 + 130)) & 1;
}

float sub_144216120(struct s_144216120_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)VCALL(a1, 25)(a1)   == 0) {
        v1 = a1->f0x3c_32;
        a1->f0x40_32 = v1;
        return as_f32(v1);
    }
    return sub_144212b30(a1);
}

void class_1465b6f90::vf31()
{
    struct s_144216160_32 *v1;
    uint128_t v2, v7;
    uint64_t v3;
    struct s_14027f120_0 *v4;
    struct s_144216160_33 *v5;
    struct s_144216160_34 *v6;
    uint32_t local_1c;

    v1 = (struct s_144216160_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e6ea40(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v3)));
            local_1c = 0;
            v5 = (struct s_144216160_33 *)this->f0x8_64;
            if ((uint8_t)sub_140656e40(v4, v5->f0x78_32, v5->f0x7c_32, &local_1c) != 0) {
                v2 = local_1c;
            } else {
                v2 = 0;
            }
        }
    }
    v6 = (struct s_144216160_34 *)this->f0x58_64;
    if (v6 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)(this->f0x8_64 + 96), v2,   &v7);
    } else {
        v7 = sub_14519d310(v6->f0x14_32, ((struct s_14519d310_1 *)(v6->f0x18_64)), v2);
    }
    if ((uint8_t)((struct class_1465bcf70 *)((struct class_1465bcf70 *)this))->vf25() != 0 && (this->f0x50_8 & 1) != 0 && as_f32((uint32_t)v7) >= 0.999999f) {
        if (this->f0x44_f32 >= 1e-6f) {
            this->f0x44_32 = 0;
        }
    }
    return;
}

float class_1465bc870::sub_144216240(uint128_t a2)
{
    float v1, v3;
    uint32_t v2;

    if (this->f0x99_8 != 1) {
        v1 = as_f32((uint32_t)a2) - this->f0x3c_f32;
        this->f0x94_f32 = v1;
        this->f0x3c_32 = a2;
        return v1;
    }
    v2 = *(uint32_u *)&g_14a958358;
    if ((this->f0x50_8 & 1) == 0) {
        a2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
    }
    v3 = as_f32((uint32_t)a2) * (float)(int64_t)(uint64_t)this->f0x88_32;
    this->f0x8c_32 = v2 - (uint32_t)f32_to_i64_trunc(v3);
    return v3;
}

void sub_1442162a0(struct class_1465bcf70 *a1, uint8_t a2)
{
    uint128_t v1, v3, v4, v6, v8, v10, v15;
    float v2, v5, v9, v11, v12, v13, v14, v16, v17, v18;
    struct class_1466418d0 *v7;

    if ((a1->f0x50_8 & 2) != 0) {
        ((struct class_1465bc870 *)(a1))->sub_144216440();
        ((struct class_1465bc870 *)((struct class_1465bc870 *)a1))->vf9(a1->f0x3c_32);
    }
    v1 = a1->vt->vf31(a1);
    v2 = as_f32((uint32_t)v1) + a1->f0x94_f32;
    v3 = ~insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    a1->f0x3c_32 = v3;
    if (a1->f0x99_8 == 1) {
        v4 = insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a958358), 0, 32);
        v5 = (float)(int64_t)(uint64_t)a1->f0x8c_32;
        v6 = insert128(__clobbered_xmm3, as_u32(v5), 0, 32);
        v7 = (struct class_1466418d0 *)a1->f0x8_64;
        v8 = insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x88_32 + v5), 0, 32);
        if ((a1->f0x50_8 & 1) == 0) {
            v3 = sub_145210d50(v7->f0x48_32, v4, v6, v8, 0x3f800000, 0);
        } else {
            v3 = sub_145210d50(v7->f0x30_32, v4, v6, v8, 0, 0x3f800000);
            if (*(uint8_t *)(a1->f0x8_64 + 131) == 1) {
                v9 = a1->f0x3c_f32;
                if (as_f32((uint32_t)v3) >= v9) {
                    v3 = (uint128_t)as_u32(v9);
                }
            }
        }
        a1->f0x3c_32 = v3;
    }
    if (*(uint8_t *)(a1->f0x8_64 + 132) != 1) {
        if (a2 == 0) {
            return;
        }
        if ((a1->f0x50_8 & 1) != 0) {
            v10 = 0x3f800000;
        } else {
            v10 = 0;
        }
        ((struct class_1465bc870 *)((struct class_1465bc870 *)a1))->vf9(v10); return;
    }
    v11 = a1->f0x90_f32;
    if ((a1->f0x50_8 & 1) == 0) {
        if (1e-6f > v11) {
            v12 = 0.0f;
            a1->f0x3c_f32 = v12;
            if (a2 == 0) {
                return;
            }
            if ((a1->f0x50_8 & 1) != 0) {
                v10 = 0x3f800000;
            } else {
                v10 = 0;
            }
            ((struct class_1465bc870 *)((struct class_1465bc870 *)a1))->vf9(v10); return;
        }
        v13 = as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v11, as_f32((uint32_t)v3)))));
        v14 = v13 / v11;
    } else {
        if (!(v11 > 0.999999f)) {
            v15 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v11), 0, 32), (uint128_t)as_u32(v11), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32));
            v16 = as_f32((uint32_t)v15) - v11;
            v17 = 1.0f - v11;
            v18 = v16 / v17;
            a1->f0x3c_f32 = v18;
            if (a2 == 0) {
                return;
            }
            if ((a1->f0x50_8 & 1) != 0) {
                v10 = 0x3f800000;
            } else {
                v10 = 0;
            }
            ((struct class_1465bc870 *)((struct class_1465bc870 *)a1))->vf9(v10); return;
        }
        v14 = 1.0f;
    }
    a1->f0x3c_f32 = v14;
    if (a2 == 0) {
        return;
    }
    if ((a1->f0x50_8 & 1) != 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    ((struct class_1465bc870 *)((struct class_1465bc870 *)a1))->vf9(v10); return;
}

void class_1465bc870::sub_144216440()
{
    struct class_1466418d0 *v1;
    void *v2, *v4;
    uint64_t v3;

    this->f0x99_8 = 0;
    v1 = (struct class_1466418d0 *)this->f0x8_64;
    if ((this->f0x50_8 & 1) == 0) {
        if (v1->f0x50_64 == 0) {
            return;
        }
        v2 = (void *)this->f0x80_64;
        if (((v2 != NULL) & (this->f0x78_64 != 0)) == 1 && *(uint8_t *)v2 != 1) {
            return;
        }
        v3 = 88;
    } else {
        if (v1->f0x38_64 == 0) {
            return;
        }
        v4 = (void *)this->f0x70_64;
        if (((v4 != NULL) & (this->f0x68_64 != 0)) == 1 && *(uint8_t *)v4 == 0) {
            return;
        }
        v3 = 64;
    }
    this->f0x88_32 = *(uint32_u *)(((char *)((void *)v1)) + v3);
    this->f0x99_8 = 1;
    return;
}

void sub_1442164d0(struct class_1465bcf70 *a1)
{
    a1->f0x90_32 = (uint32_t)a1->vt->vf31(a1);
    return;
}

void class_1465bc870::sub_1442164f0()
{
    this->f0x94_32 = 0;
    this->f0x98_16 = 0;
    return;
}

void class_1465bcf70::ctor_2()
{
    struct s_144216510_32 *v1;
    uint32_t v2, v3;

    this->vt = ((struct class_1465bcf70_vtbl *)((void *)&g_1465bcf70));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 88)));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 104)), 7);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 120)), 7);
    v1 = (struct s_144216510_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_1465bc870 *)((struct class_1465bc870 *)this))->ctor(); return;
}

void class_1465bc870::ctor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465bc870_vtbl *)((void *)&g_1465bc870));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465bc870 *class_1465bc870::vf0(uint32_t a2)
{
    struct s_144216610_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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

void class_1465bcf70::vf31()
{
    struct s_1442166e0_32 *v1;
    float v2, v8;
    struct s_1442166e0_33 *v3;
    uint128_t v4;
    struct s_1442166e0_34 *v5;
    uint64_t v6;
    struct s_14027f120_0 *v7;
    uint32_t local_2c;

    v1 = (struct s_1442166e0_32 *)this->f0x8_64;
    v2 = this->f0x3c_f32;
    if (v1->f0x81_8 == 0) {
        if ((uint8_t)((this->f0x50_8 & 1) != 0 ? (uint32_t)!(0.999999f > v2) : (uint32_t)!(v2 > 1e-6f)) != 0) {
            return;
        }
    }
    v3 = (struct s_1442166e0_33 *)sub_14520d610();
    if (v3 == NULL) {
        v4 = (uint128_t)as_u32(v2);
        v5 = (struct s_1442166e0_34 *)this->f0x58_64;
        if (v5 == NULL) {
            sub_14526a080(*(uint32_u *)(this->f0x8_64 + 96), v4); return;
        }
        sub_14519d310(v5->f0x14_32, ((struct s_14519d310_1 *)(v5->f0x18_64)), v4); return;
    }
    v6 = sub_144e6ea40(v3->f0x9c_32);
    if (v6 == 0) {
        v4 = (uint128_t)as_u32(v2);
        v5 = (struct s_1442166e0_34 *)this->f0x58_64;
        if (v5 == NULL) {
            sub_14526a080(*(uint32_u *)(this->f0x8_64 + 96), v4); return;
        }
        sub_14519d310(v5->f0x14_32, ((struct s_14519d310_1 *)(v5->f0x18_64)), v4); return;
    }
    v7 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v6)));
    local_2c = 0;
    if ((uint8_t)sub_140656e40(v7, v1->f0x78_32, v1->f0x7c_32, &local_2c) == 0) {
        v4 = (uint128_t)as_u32(v2);
        v5 = (struct s_1442166e0_34 *)this->f0x58_64;
        if (v5 == NULL) {
            sub_14526a080(*(uint32_u *)(this->f0x8_64 + 96), v4); return;
        }
        sub_14519d310(v5->f0x14_32, ((struct s_14519d310_1 *)(v5->f0x18_64)), v4); return;
    }
    v8 = as_f32(local_2c);
    if ((uint8_t)sub_144f834c0(v8) == 0) {
        if ((this->f0x50_8 & 1) != 0) {
            v4 = 0x3f800000;
        } else {
            v4 = 0;
        }
    } else if (*(uint8_t *)(this->f0x8_64 + 128) == 0) {
        v4 = (uint128_t)as_u32(v8);
    } else {
        v4 = insert128(0x3f800000, as_u32(1.0f - v8), 0, 32);
    }
    v5 = (struct s_1442166e0_34 *)this->f0x58_64;
    if (v5 == NULL) {
        sub_14526a080(*(uint32_u *)(this->f0x8_64 + 96), v4); return;
    }
    sub_14519d310(v5->f0x14_32, ((struct s_14519d310_1 *)(v5->f0x18_64)), v4); return;
}

struct class_1465bc870 *class_1465bc870::ctor_2(struct class_1466418d0 *a2)
{
    struct class_1465bc870 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bc870_vtbl *)((void *)&g_1465bc870));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}
