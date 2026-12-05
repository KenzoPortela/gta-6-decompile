#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143821920.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140072420.h"
#include "unsorted/14026efb0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14082c910.h"
#include "unsorted/140830720.h"
#include "unsorted/141079dd0.h"
#include "unsorted/1411dda50.h"
#include "unsorted/142e570c0.h"
#include "unsorted/143626890.h"
#include "unsorted/14381aeb0.h"
#include "unsorted/14381aef0.h"
#include "unsorted/1443a2440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145047db0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145299a50.h"
#include "unsorted/1452dd6a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145986b40.h"

float sub_143821920(uint128_t a1, uint128_t a2, float a3, uint128_t a4)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v13;
    uint128_t v2, v12;
    uint32_t v3;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    local_40 = 0;
    local_3c = 0;
    local_38 = v_fmul32x4(v_shuffle32x4(a2, a1, 0, 4, 2, 3), u128(0x4300000043000000, 0x4300000043000000));
    sub_143626890(&local_38, &local_40, &local_3c);
    v1 = as_f32((uint32_t)a4) * 0.017453292f;
    v2 = (uint128_t)local_3c & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(v1 >= as_f32((uint32_t)v2))) {
        v3 = 0;
    } else {
        v4 = a3 * 0.017453292f;
        v5 = v1 - v4;
        if (v5 >= 1e-6f) {
            v6 = (as_f32((uint32_t)v2) - v4) / v5;
            v7 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v6), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v6), 0, 32)));
        } else {
            v7 = as_f32((uint32_t)(~insert128(a4, (uint32_t)-(int32_t)(v1 <= as_f32((uint32_t)v2)), 0, 32) & 0x3f800000));
        }
        v3 = as_u32(v7 * as_f32(local_40));
    }
    v8 = 3.1415927f - v1;
    if (!(as_f32((uint32_t)v2) >= v8)) {
        return as_f32(v3);
    }
    v9 = a3 * 0.017453292f;
    v10 = v1 - v9;
    if (v10 >= 1e-6f) {
        v11 = (as_f32((uint32_t)v2) - v8) / v10;
        v12 = ~insert128(v2, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    } else {
        v12 = insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f - v9 <= as_f32((uint32_t)v2)), 0, 32) & 0x3f800000;
    }
    v13 = as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000)));
    return v13 * as_f32(local_40);
}

struct class_146511fb0 *class_146511fb0::ctor(uint64_t a2)
{
    struct class_146511fb0 *self = this;
    struct s_143821a80_35 *v1;
    uint32_t v2, v6;
    void *v3, *v8;
    struct s_143821a80_36 *v4;
    uint64_t v5, v7, v9, v10, v11;

    ((struct class_146511e90 *)((struct class_146511e90 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_146511fb0_vtbl *)((void *)&g_146511fb0));
    ((struct class_14638beb0 *)((struct class_14638beb0 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1465121c0;
    self->f0x20_32 = 0;
    if (*(int32_u *)&g_148fe6bd8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe6bd8);
        if (*(uint32_u *)&g_148fe6bd8 == -1) {
            ((struct class_14638beb0 *)((struct class_14638beb0 *)&g_148fe6bc8))->ctor();
            *(ptr_u *)&g_148fe6bc8 = (void *)&g_1465121c0;
            sub_1455db934(&g_148fe6bd8);
        }
    }
    v1 = (struct s_143821a80_35 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = (void *)&g_148fe6bc8;
    } else {
        v4 = (struct s_143821a80_36 *)v1->f0x8_64;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        for (;;) {
            v6 = v4->f0x0_32;
            v7 = ((uint64_t)v6 << 32) | v4->f0x4_32;
            if (v7 == 0xaec06827) break;
            if (v5 == 40) {
                v3 = (void *)&g_148fe6bc8;
                goto L_b8;
            }
            v4 = ((struct s_14381aef0_36 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 40;
        }
        v8 = (void *)v4->f0x18_64;
        if (v8 == NULL) {
            v3 = (void *)&g_148fe6bc8;
        } else {
            v9 = VCALL(v8, 1)(v8, (uint64_t)v6 << 32, v7);
            v10 = v4->f0x18_64;
            v3 = (void *)(v9 != *(uint64_u *)&g_146bcad28 ? (uint64_t)&g_148fe6bc8 : (v10 == 0 ? (uint64_t)&g_148fe6bc8 : v10));
        }
    }
L_b8:
    v11 = VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16);
    sub_14107a070(v3, ((struct class_14659e650 *)(VCALL(v3, 1)(v3))), 0, ((char *)((void *)self)) + 16, v11);
    return self;
}

int8_t class_146511fb0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5593f2be) | (a2 == 0xb9b9e953);
}

void *class_146511fb0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb9b9e953;
    return a2;
}

struct class_146511fb0 *class_146511fb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146511fb0_vtbl *)((void *)&g_146511fb0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146511fb0::vf4(struct s_143821e10_1 *a2)
{
    uint64_t v1;
    float v2, v4, v8, v9;
    uint128_t v3, v6, v10;
    struct s_14504fd40_0 *v5;
    struct s_143821c30_32 *v7;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;

    v1 = *(uint64_u *)(this->f0x8_64 + 8);
    if ((uint8_t)sub_143821db0() == 0) {
        v2 = 0.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_143821e10)(this, a2,   &v3);
        v2 = as_f32((uint32_t)v3);
    }
    v4 = *(float_u *)&g_14abbef4c;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14026efb0)(v5,   &v6);
        if (as_f32((uint32_t)v6) > 0.0f) {
            v4 = *(float_u *)&g_14a95838c;
        }
    }
    v7 = (struct s_143821c30_32 *)this->f0x8_64;
    if ((uint8_t)sub_1450486f0(v7->f0x1c_32, ((void *)(v7->f0x20_64)), 0xaec0682700000000) == 0) {
        sub_144ec2da0(v7, ((struct s_140005030_32 *)(local_70)), 0xaec0682700000000);
        v8 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_70, *(uint32_u *)&local_70[4]));
        v7 = (struct s_143821c30_32 *)this->f0x8_64;
    } else {
        v8 = this->f0x20_f32;
    }
    v9 = f32_fma(v2 - v8, f32_min_x86(1.0f, v4 * *(float_u *)(g_146173b50 + ((uint64_t)(*(uint8_t *)(((char *)(sub_140830a50(v1))) + 250) == 8) << 2))), v8);
    v10 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v9 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32));
    this->f0x20_32 = v10;
    *(uint32_u *)local_78 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_78)), v10);
    local_68 = *(uint64_u *)local_78;
    return ((uint64_t)(sub_145299a50(v7, 0xaec0682700000000, &local_68, 1024, 0)));
}

int32_t sub_143821db0(void)
{
    struct s_143821db0_32 *v1;
    struct s_143821db0_33 *v2;
    struct s_143821db0_34 *v3;
    struct s_143821db0_35 *v4;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143821db0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143821db0_34 *)v2->f0x898_64;
        if (v3 != NULL) {
            v4 = (struct s_143821db0_35 *)sub_14082c910(v3->f0x9c_32, v3->f0xfa_8, 0);
            if (v4 == NULL) {
                return 0;
            }
            return (uint32_t)(v4->f0x2d4_8 != 2);
        }
    }
    return 0;
}

void sub_143821e10(struct class_146511fb0 *a1, struct s_143821e10_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v4;
    struct s_143821e10_32 *v3;
    uint64_t local_48;
    uint32_t local_3c;

    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_48, a2->f0x2cbc_16, a2->f0x2cbe_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_48))))), v1);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_48, a2->f0x2cbc_16, a2->f0x2cbe_8);
    v3 = (struct s_143821e10_32 *)sub_14501bc50(((struct s_140384900_34 *)(local_48)));
    sub_1443a2440(v3->f0x4_32, v3->f0x8_64, &local_3c);
    if ((uint8_t)sub_1452dd6a0(local_3c) == 0) {
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_48, a2->f0x2cb8_16, a2->f0x2cba_8);
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_48))))), v1);
    sub_143821920(v2, v4, a1->f0x18_32, a1->f0x1c_32); return;
}
