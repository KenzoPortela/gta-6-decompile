#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416446b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e3b430.h"

void sub_1416446b0(void *a1, struct s_1416446c0_1 *a2)
{
    sub_1416446c0(a1 + 1264, a2); return;
}

void sub_1416446c0(struct s_1416446c0_0 *a1, struct s_1416446c0_1 *a2)
{
    uint32_t v1, v19;
    struct s_1416446c0_32 *v2, *v11;
    uint128_t v3, v4, v5, v6, v7, v8, v15, v17, v20, v21, v28, v29;
    float v9, v10, v12, v13, v14, v16, v18, v22, v23, v24, v25, v26, v27;
    uint64_t local_58;
    uint32_t local_4c;

    v1 = a2->f0x10_32;
    v2 = (struct s_1416446c0_32 *)a2->f0x8_64;
    a1->f0x0_32 = v1;
    if (a1->f0x4_32 != v1) {
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0x4139fec0));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x5c_32 = local_4c;
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0xdf7a321b));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x58_32 = local_4c;
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0x164f9b6b));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x64_32 = local_4c;
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0xfa57eb92));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x60_32 = local_4c;
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0xa5a7bd2));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x6c_32 = local_4c;
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0x2b40cb6d));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x68_32 = local_4c;
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0xe9e77f5f));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x8c_32 = local_4c;
        sub_144debac0(&local_58, sub_144d9e2f0(v2, 0xb5317599));
        a1->f0x88_8 = (uint8_t)sub_144e3b920(local_58, 0);
        sub_144debac0(&local_58, sub_144d9e2f0(v2, 0x870bfb25));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v3);
        a1->f0x70_32 = v3;
        sub_144debac0(&local_58, sub_144d9e2f0(v2, 0x187959de));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v4);
        a1->f0x74_32 = v4;
        sub_144debac0(&local_58, sub_144d9e2f0(v2, 0xbc21a279));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v5);
        a1->f0x78_32 = v5;
        sub_144debac0(&local_58, sub_144d9e2f0(v2, 0xc8eab73f));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v6);
        a1->f0x7c_32 = v6;
        sub_144debac0(&local_58, sub_144d9e2f0(v2, 0x9d6b950));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v7);
        a1->f0x80_32 = v7;
        sub_144debac0(&local_58, sub_144d9e2f0(v2, 0xcc150edc));
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v8);
        a1->f0x84_32 = v8;
        a1->f0x48_64 = 0;
        a1->f0x50_32 = 0;
        a1->f0x54_8 = a1->f0x54_8 | 7;
        if (a1->f0x88_8 >= 4) {
            a1->f0x88_8 = 0;
        }
        v9 = a1->f0x7c_f32;
        if (v9 == 0.0f) {
            a1->f0x7c_32 = 0x3f800000;
        }
        v10 = a1->f0x80_f32;
        if (v10 == 0.0f) {
            a1->f0x80_32 = 0x3f800000;
        }
        v11 = (struct s_1416446c0_32 *)a2->f0x8_64;
        v12 = v11->f0x48_f32;
        v13 = v11->f0x4c_f32;
        v14 = v13 - v12;
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v12 <= v13), (uint128_t)as_u32(v14 + 1.0f), (uint128_t)as_u32(v14));
        v16 = a2->f0x1c_f32;
        v17 = (uint128_t)as_u32(v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = as_f32((uint32_t)v15) * as_f32((uint32_t)v17);
        a1->f0x10_32 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), insert128(v17, as_u32(f32_fma(-as_f32((uint32_t)v15), as_f32((uint32_t)v17), -0.0f)), 0, 32), insert128(v15, as_u32(v18), 0, 32));
        v19 = 0xbf800000;
        v20 = (uint128_t)as_u32(v13);
        v21 = (uint128_t)as_u32(v12);
    } else {
        v19 = a1->f0x8_32;
        v16 = a2->f0x1c_f32;
        v20 = v2->f0x4c_32;
        v21 = v2->f0x48_32;
    }
    a1->f0xc_32 = v19;
    v22 = a2->f0x18_f32;
    if (!(0.0f > v16)) {
        if (as_f32((uint32_t)v20) >= as_f32((uint32_t)v21)) {
            if (as_f32((uint32_t)v21) > v22) {
                v23 = 0.0f;
                a1->f0x8_32 = as_u32(v23);
                return;
            }
            v24 = as_f32((uint32_t)v20) - as_f32((uint32_t)v21);
            v23 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < v22), 0, 32), 0x3f800000, v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v24 == 0.0f), 0, 32), 0x3f800000, (uint128_t)as_u32((v22 - as_f32((uint32_t)v21)) / v24))));
            a1->f0x8_32 = as_u32(v23);
            return;
        }
    }
    if (as_f32((uint32_t)v21) > as_f32((uint32_t)v20)) {
        v25 = as_f32((uint32_t)v20) + 1.0f;
        if (!(as_f32((uint32_t)v20) > v22)) {
            v26 = v22;
        } else {
            v26 = v22 + 1.0f;
        }
    } else {
        v26 = v22;
        v25 = as_f32((uint32_t)v20);
    }
    if (v26 >= as_f32((uint32_t)v21) && v25 >= v26) {
        v27 = v25 - as_f32((uint32_t)v21);
        if (v27 != 0.0f) {
            v23 = (v26 - as_f32((uint32_t)v21)) / v27;
            a1->f0x8_32 = as_u32(v23);
            return;
        }
    }
    if (!(as_f32((uint32_t)v20) >= as_f32((uint32_t)v21))) {
        v28 = (uint128_t)as_u32(v22);
    } else {
        v28 = (uint128_t)as_u32(v22 + 1.0f);
    }
    v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v22 < as_f32((uint32_t)v21)), (uint128_t)as_u32(v22), v28);
    v23 = as_f32((uint32_t)(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < (as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)!(as_f32((uint32_t)v21) <= as_f32((uint32_t)v20)), 0, 32), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 1.0f), 0, 32))) + as_f32((uint32_t)v20)) * 0.5f), 0, 32) & 0x3f800000));
    a1->f0x8_32 = as_u32(v23);
    return;
}
