#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145250f70.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14005c400.h"
#include "unsorted/140066af0.h"
#include "unsorted/140087e90.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140111480.h"
#include "unsorted/144fbae10.h"
#include "unsorted/1452514a0.h"
#include "unsorted/145647140.h"

uint64_t sub_145250f70(struct s_145250f70_0 *a1, struct s_145250f70_1 *a2, void *a3, uint64_t a4)
{
    struct s_145251010_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[12];
    uint8_t local_50[44];

    v1 = (struct s_145251010_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return VCALL(a2, 10)(a2, a2, a3, a4);
    }
    v2 = a1->f0x7c_32;
    v3 = a1->f0x90_64;
    *(uint64_u *)local_60 = v3;
    *(uint32_u *)&local_60[8] = v2;
    v4 = (int32_t)a1->f0x78_32;
    *(uint32_u *)local_70 = v2;
    *(uint64_u *)&local_70[8] = v3 + (v4 << 2);
    *(uint32_u *)local_80 = v2;
    *(uint64_u *)&local_80[8] = v3 + (v4 << 3);
    *(ptr_u *)local_50 = (void *)a1 + 120;
    *(ptr_u *)&local_50[8] = local_60;
    *(ptr_u *)&local_50[16] = local_70;
    *(ptr_u *)&local_50[24] = local_80;
    *(ptr_u *)&local_50[32] = a3;
    *(uint32_u *)&local_50[40] = a4;
    return sub_145251010(v1, a2, local_50);
}

uint64_t sub_145251010(struct s_145251010_0 *a1, struct s_145251030_1 *a2, struct s_145251030_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 360);
    if (v1 != (uint64_t)class_14667eb80__vf45) {
        return ((fn_t)v1)(a1, a2, a3, class_14667eb80__vf45);
    }
    return class_14667eb80__vf45((struct class_14667eb80 *)a1, a2, a3);
}

uint64_t class_14667eb80__vf45(struct class_14667eb80 *self, struct s_145251030_1 *a2, struct s_145251030_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = *(uint32_u *)(a3->f0x0_64 + 4);
    if (v1 == 0) {
        return VCALL(a2, 10)(a2, a2, a3);
    }
    v2 = (uint64_t)v1 << 2;
    __chkstk();
    v3 = (uint64_t)local_48 - ((v2 + 15) & 0xfffffffffffffff0);
    v4 = *(ptr_u *)a3->f0x8_64;
    if (v1 == 1) {
        *(uint32_u *)v3 = *(uint32_u *)v4;
    } else if (v1 != 2) {
        memcpy(v3, v4, v2);
    } else {
        *(uint64_u *)v3 = *(uint64_u *)v4;
    }
    *(uint64_u *)local_40 = v3;
    *(uint32_u *)&local_40[8] = v1;
    if ((uint8_t)sub_145251280(local_40) == 0) {
        v5 = VCALL(a2, 10)(a2);
    } else {
        v5 = sub_145251120(self, a2, a3, local_40);
    }
    return v5;
}

uint64_t sub_145251120(struct class_14667eb80 *a1, struct s_145251120_1 *a2, struct s_145251120_2 *a3, void *a4)
{
    uint32_t v1, v10, v11;
    uint64_t v2, v4, v6, v9, v12;
    uint8_t v3;
    struct class_14655f2f0 *v5;
    uint128_t v7, v8;
    uint64_t local_58;
    uint32_t local_50;

    v1 = *(uint32_u *)(a3->f0x0_64 + 4);
    if (v1 == 0) {
        return VCALL(a2, 10)(a2);
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = (uint32_t)*(uint16_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + ((int64_t)(int32_t)v2 << 1)) << 4;
        v5 = *(ptr_u *)(a1->f0x60_64 + v4);
        if (v5 == NULL) goto continue_b9;
        v6 = v2 << 2;
        v7 = *(uint32_u *)(*(uint64_u *)(a3->f0x18_64 + 8) + v6);
        v8 = *(uint32_u *)(*(uint64_u *)(a3->f0x10_64 + 8) + v6);
        v9 = (uint64_t)v5->vt->vf6__purecall;
        if (v9 != (uint64_t)class_14655f2f0__vf6) {
            v10 = a3->f0x28_32;
            local_58 = a3->f0x20_64;
            local_50 = v10;
            v4 = ((fn_t)v9)(v5, a2, v8, v7);
        } else {
            v4 = class_14655f2f0__vf6(v5, a2, v8, v7);
        }
        if ((v3 & 1) == 0) {
            v11 = *(uint32_u *)(*(uint64_u *)a4 + v6);
            v12 = *(uint64_u *)(a2->f0x0_64 + 8);
            if (v12 != (uint64_t)class_14668b450__vf1) {
                v4 = ((fn_t)v12)(a2, v11);
            } else {
                v4 = class_14668b450__vf1((struct class_14668b450 *)a2, v11);
            }
        }
        v3 = 0;
    continue_b9:
        v2 = v2 + 1;
    } while (v1 != (uint32_t)v2);
    if ((v3 & 1) == 0) {
        return v4;
    }
    return VCALL(a2, 10)(a2);
}

uint64_t class_14668b450__vf1(struct class_14668b450 *self, uint128_t a2)
{
    struct s_140087e90_0 *v1;
    uint128_t local_20;

    v1 = (struct s_140087e90_0 *)self->f0x8_64;
    local_20 = 0;
    return sub_140087e90(v1, 0, a2, 1, 0, __unset(stack_30), __unset(stack_38), 0);
}

int8_t sub_145251280(struct s_145251280_0 *a1)
{
    uint32_t v1, v30;
    uint64_t v2, v9, v26, v32;
    int32_t v3;
    uint8_t v4;
    void *v5, *v28, *v34;
    v256_t v6, v7, v8, v12, v13, v14, v15, v17, v20, v21, v22;
    uint128_t v10, v11, v16, v18, v19, v23, v24;
    float v25, v27, v29, v31, v33, v35, v36;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1452514a0(a1->f0x0_64, v1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = a1->f0x8_32;
    v4 = 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v7 = zext256_64((uint64_t)((int64_t)v3 - 1));
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
        v15 = xor256(v14, v_eq32x8(v6, v6));
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v5,   v9,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
        v9 = v9 + 8;
        v20 = concat256_128(v11, v10);
        v21 = v_fadd32x8(concat256_128(v18, v19), v20);
        v10 = trunc128_256(v21);
        v11 = extract128_256(v21, 128);
    } while (((uint32_t)(v3 + 7) & 0xfffffff8) != v9);
    v22 = v_select32x8(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v20, v21);
    v23 = v_fadd32x4(v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), 1.0f);
    if (!(v25 > 0.999f)) {
        v26 = 0;
        v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.999f < v25) & as_u32(1.0f - v25));
        do {
            v28 = v5 + (v26 << 2);
            v29 = *(float_u *)v28;
            v27 = v29 + v27;
            if (!(v27 > 0.001f)) {
                v30 = 0;
                v27 = 0.0f;
            } else {
                v31 = v29 / v27;
                v30 = (uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31));
            }
            *(uint32_u *)v28 = v30;
            v26 = v26 + 1;
        } while ((uint64_t)v3 != v26);
        return v4;
    }
    v32 = 0;
    v33 = 0.0f;
    for (;;) {
        v34 = v5 + (v32 << 2);
        v35 = *(float_u *)v34;
        v33 = v35 + v33;
        v36 = v35 / v33;
        if (!(v36 > 1.0f) && !(0.0f > v36) && v33 > 0.001f) goto continue_b10;
        if (!(v33 > 0.001f)) {
            v36 = 0.0f;
            v33 = 0.0f;
        } else {
            v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36)));
        }
    continue_b10:
        *(float_u *)v34 = v36;
        v32 = v32 + 1;
        if ((uint64_t)v3 == v32) {
            return v4;
        }
    }
}
