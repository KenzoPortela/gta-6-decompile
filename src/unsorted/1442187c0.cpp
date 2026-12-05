#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442187c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/1407421e0.h"
#include "unsorted/14076ff70.h"
#include "unsorted/140b69900.h"
#include "unsorted/140c709e0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/1412fdfc0.h"
#include "unsorted/1437424c0.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145210360.h"
#include "unsorted/1454a7930.h"

struct class_1465b74e0 *class_1465b74e0::ctor(struct class_146648d10 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;
    struct s_140c71100_0 *v3;

    ((struct class_1465bc970 *)((struct class_1465bc970 *)this))->ctor(a2);
    this->vt = ((struct class_1465b74e0_vtbl *)((void *)&g_1465b74e0));
    this->f0x58_64 = 0;
    this->f0x60_8 = 0;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 100)));
    v1 = ((char *)((void *)this)) + 128;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x38_64, 0, 7);
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 144)), a2->f0x50_64, 0, 7);
    return this;
}

struct class_1465bc970 *class_1465bc970::ctor(struct class_146648d10 *a2)
{
    struct class_1465bc970 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bc970_vtbl *)((void *)&g_1465bc970));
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

void class_1465bc970::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_144218cd0();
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

float class_1465bc970::vf5(uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    sub_144218ac0(((struct class_1465b74e0 *)(this)), a3);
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

void class_1465bc970::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (!(0.999999f >= as_f32((uint32_t)a2))) {
        this->sub_144218a80(a2); return;
    }
    this->f0x50_8 = this->f0x50_8 & 0xbf;
    this->sub_144218a80(a2); return;
}

int8_t class_1465b74e0::vf25()
{
    uint8_t v1;
    struct s_144218a60_32 *v2;

    if (this->f0x60_8 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_144218a60_32 *)this->f0x8_64;
        v1 = v2->f0x64_f32 > 0.0f;
    }
    return v1;
}

void class_1465bc970::sub_144218a80(uint128_t a2)
{
    uint32_t v1;

    if (this->f0x60_8 != 1) {
        this->f0x3c_32 = a2;
        return;
    }
    v1 = *(uint32_u *)&g_14a958358;
    if ((this->f0x50_8 & 1) == 0) {
        a2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
    }
    this->f0x5c_32 = v1 - (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)a2) * (float)(int64_t)(uint64_t)this->f0x58_32);
    return;
}

__regs_t sub_144218ac0(struct class_1465b74e0 *a1, uint8_t a2)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v9, v10, v13, v15;
    float v5, v6, v11;
    uint64_t v7;
    uint32_t v8;
    struct class_146648d10 *v12;
    int64_t v14;
    uint32_t local_38;
    uint32_t local_30;

    v1 = a1->f0x50_8;
    if ((v1 & 2) == 0) {
        v2 = v1;
    } else {
        ((struct class_1465bc970 *)(a1))->sub_144218c50();
        a1->vt->vf9(a1, a1->f0x3c_32);
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 100)), a1->f0x3c_32);
        v2 = a1->f0x50_8;
    }
    if ((v2 & 1) != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = a1->vt->vf31__purecall(a1, v3);
    v5 = a1->f0x68_f32;
    if (f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) > 1e-6f && (v6 = a1->f0x74_f32 - a1->f0x64_f32, 0.001f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 100)), v4);
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 100, v4, *(uint32_u *)(a1->f0x8_64 + 100), 1.0f, 0,   &v7);
    v8 = a1->f0x64_32;
    a1->f0x3c_32 = v8;
    if (a1->f0x60_8 != 1) {
        v9 = v8;
    } else {
        v10 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a958358), 0, 32);
        v11 = (float)(int64_t)(uint64_t)a1->f0x5c_32;
        v12 = (struct class_146648d10 *)a1->f0x8_64;
        v13 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a1->f0x58_32 + v11), 0, 32);
        if ((a1->f0x50_8 & 1) == 0) {
            v14 = v12->f0x48_32;
            local_30 = 0;
            local_38 = 0x3f800000;
        } else {
            v14 = v12->f0x30_32;
            local_30 = 0x3f800000;
            local_38 = 0;
        }
        v9 = ((float (*)(FD_ANYARGS))sub_145210d50)(v14, v10, insert128(__clobbered_xmm4, as_u32(v11), 0, 32), v13, local_38, local_30,   &v7);
        a1->f0x3c_32 = v9;
    }
    if (a2 == 0) {
        return __regs(  v7,   v9);
    }
    if ((a1->f0x50_8 & 1) != 0) {
        v15 = 0x3f800000;
    } else {
        v15 = 0;
    }
    a1->vt->vf9(a1, v15);
    return __tailcall(sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 100)), a1->f0x3c_32));
}

int32_t class_1465bc970::sub_144218c50()
{
    uint64_t rax;
    void *v1, *v4;
    uint8_t v2, v5;
    uint64_t v3;
    uint32_t v6;

    this->f0x60_8 = 0;
    if ((this->f0x50_8 & 1) == 0) {
        v1 = (void *)this->f0x98_64;
        v2 = this->f0x90_64 != 0;
        if (((v1 != NULL) & v2) != 1) {
            return (rax & 0xffffffffffffff00) | v2;
        }
        if (*(uint8_t *)v1 != 1) {
            return 88;
        }
        v3 = 88;
    } else {
        v4 = (void *)this->f0x88_64;
        v5 = this->f0x80_64 != 0;
        if (((v4 != NULL) & v5) != 1) {
            return (rax & 0xffffffffffffff00) | v5;
        }
        if (*(uint8_t *)v4 == 0) {
            return 64;
        }
        v3 = 64;
    }
    v6 = *(uint32_u *)(this->f0x8_64 + v3);
    this->f0x58_32 = v6;
    this->f0x60_8 = 1;
    return v6;
}

void class_1465bc970::sub_144218cd0()
{
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 100)), this->f0x3c_32); return;
}

struct class_1465bc970 *class_1465bc970::vf0(uint32_t a2)
{
    struct s_144218ce0_32 *v1;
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

void class_1465bc970::ctor_2()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465bc970_vtbl *)((void *)&g_1465bc970));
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

struct class_1465b75e0 *class_1465b75e0::ctor(struct class_146648d10 *a2)
{
    ((struct class_1465b74e0 *)((struct class_1465b74e0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b75e0_vtbl *)((void *)&g_1465b75e0));
    return this;
}

struct class_1465b75e0 *class_1465b75e0::vf0(uint32_t a2)
{
    struct s_144218e50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1465b74e0 *)((struct class_1465b74e0 *)this))->ctor_2();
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

void class_1465b75e0::vf31()
{
    struct s_144218f20_32 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_144218f20_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x311ef6be);
            sub_1437424c0(*(uint32_u *)(this->f0x8_64 + 96), v3, 0.0, 1.0f); return;
        }
    }
    return;
}

void class_1465b74e0::ctor_2()
{
    this->vt = ((struct class_1465b74e0_vtbl *)((void *)&g_1465b74e0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), 7);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 144)), 7);
    ((struct class_1465bc970 *)((struct class_1465bc970 *)this))->ctor_2(); return;
}
