#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134b0a0.h"
#include "unsorted/140003340.h"
#include "unsorted/140017050.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140127220.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1407e32a0.h"
#include "unsorted/142404dc0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e63040.h"
#include "unsorted/14501fbc0.h"

void class_1461dd630::vf6()
{
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf3();
    sub_14134b0f0(((struct s_14134b0f0_0 *)(((char *)((void *)this)) + 1536)));
    sub_14134b0d0(((struct class_1461dccc0 *)(((char *)((void *)this)) + 1584))); return;
}

void sub_14134b0d0(struct class_1461dccc0 *a1)
{
    ((struct class_1461dccc0 *)(a1))->vf3();
    sub_14134b150(a1); return;
}

void sub_14134b0f0(struct s_14134b0f0_0 *a1)
{
    struct s_14134b0f0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_14134b0f0_32 *)a1->f0x18_64;
    if ((int16_t)v1->f0x10_16 < 1) {
        VCALL(a1, 5)(a1); return;
    }
    v2 = a1->f0x20_32;
    if (v2 != v1->f0x7e0_32) {
        VCALL(a1, 5)(a1, v2);
        v3 = (void *)a1->f0x0_64;
        a1->f0x20_32 = *(uint32_u *)(a1->f0x18_64 + 2016);
    } else {
        if (a1->f0x8_64 != 0) {
            return;
        }
        v3 = (void *)a1->f0x0_64;
    }
    ((fn_t)*(uint64_u *)(((char *)(v3)) + 32))(a1); return;
}

void sub_14134b150(struct class_1461dccc0 *a1)
{
    void *v1, *v2, *v3, *v9, *v10, *v12, *v20, *v21, *v22, *v23, *v33, *v34, *v36;
    struct s_14134b150_32 *v4;
    uint128_t v5, v6, v24, v25, v26, v27, v29, v30;
    struct s_14134b150_33 *v7;
    uint32_t v8, v32;
    struct s_14134b150_34 *v11;
    struct s_14134b150_35 *v13;
    float v14, v15, v16, v18, v19, v28;
    struct s_14134b150_36 *v17;
    struct s_14134b150_39 *v31;
    struct s_14134b150_40 *v35;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)a1)) + 392;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 400;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 != NULL) {
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)&g_147599c78));
        if (v4 != NULL) {
            local_b8 = *(uint128_t *)(((char *)(v3)) + 112);
            v5 = sub_144dc3790(&local_b8, &local_108);
            v6 = v_fadd32x4(v_shuffle32x4(v5, (uint128_t)v4->f0x10_32, -1, -1, 4, -1), local_108);
            v7 = (struct s_14134b150_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v8 = *(uint32_u *)&g_14ab73a8c;
            v9 = *(ptr_u *)&g_14ab73aa0;
            v10 = (void *)(v7->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_c8 = v6;
            sub_145020110(((struct s_14501fd90_1 *)(v10)), &local_c8, 1);
            v11 = (struct s_14134b150_34 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v12 = (void *)(v11->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_d8 = v6;
            sub_145020110(((struct s_14501fd90_1 *)(v12)), &local_d8, 1);
            sub_1424050d0(a1);
            v13 = (struct s_14134b150_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v14 = a1->f0x198_f32;
            v15 = as_f32((as_u32(v14) & 0x7fffff) | 0x3f800000);
            v16 = f32_fma(v15, 0.34484765f, -2.024681f);
            sub_144e63040(((void *)(v13->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v14), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v15, v16, -1.6749035f + (float)(int32_t)((as_u32(v14) >> 23) - 127))), 0, 32), 0xc2c80000));
            v17 = (struct s_14134b150_36 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v18 = a1->f0x19c_f32;
            v19 = as_f32((as_u32(v18) & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v17->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v18), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v19, f32_fma(v19, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v18) >> 23) - 127))), 0, 32), 0xc2c80000));
            v20 = (void *)(a1->f0x108_64 + 48);
            sub_142405270(v20, 1);
            sub_142405270(v20, 0);
            v21 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v22 = *(ptr_u *)v21;
            VTCALL(v22, 3)(v21, 0x3bd2fa99, v22, insert128(0x3eb08fdf, as_u32(v16), 0, 32));
            v23 = ((char *)((void *)a1)) + 272;
            local_108 = *(uint128_t *)v23;
            sub_142405280(((void *)(a1->f0x108_64)), &local_108);
            v24 = local_108;
            v25 = *(uint128_t *)v23;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if ((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v28 = f32_min_x86(f32_fma(*(float_u *)(*(uint64_u *)&g_147599c78 + 28), *(float_u *)&g_149e70d90, a1->f0x1a0_f32), 1.0f);
                a1->f0x1a0_f32 = v28;
                v29 = v_shuffle32x4(v25, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v_fsub32x4(v24, v25), v25), 4, 5, 2, 3);
                v30 = v_shuffle32x4(v29, v29, 0, 1, 6, 4);
                *(uint128_t *)v23 = v30;
                v31 = (struct s_14134b150_39 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                v32 = *(uint32_u *)&g_14ab73a8c;
                v33 = *(ptr_u *)&g_14ab73aa0;
                v34 = (void *)(v31->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_e8 = v30;
                sub_145020110(((struct s_14501fd90_1 *)(v34)), &local_e8, 1);
                v35 = (struct s_14134b150_40 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
                v36 = (void *)(v35->f0xd4_16 * v32 + *(uint64_u *)(((char *)(v33)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_f8 = *(uint128_t *)v23;
                sub_145020110(((struct s_14501fd90_1 *)(v36)), &local_f8, 1);
            }
        }
    }
    return;
}
