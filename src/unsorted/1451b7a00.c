#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451b7a00.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14515d830.h"
#include "unsorted/14515d880.h"

uint128_t sub_1451b7a00(struct s_1451b7a00_0 *a1, float a2, uint8_t a3)
{
    float v1, v2, v10, v13, v18;
    uint64_t v3, v11;
    uint128_t v4, v5, v6, v7, v8, v9, v12, v14;
    double v15, v16, v17;

    if (a2 > as_f32((uint32_t)sub_14515d830(a1->f0x1c_32, a1->f0x20_32, a3))) {
        return sub_14515d830(a1->f0xc_32, a1->f0x10_32, a3);
    }
    v1 = f32_max_x86(1.0f, a2);
    if (a3 == 0) {
        v2 = as_f32((uint32_t)sub_14515d880());
        if (v2 != 0.0f) {
            v3 = a1->f0x30_64;
            v4 = insert128(*(uint128_u *)((void *)a1 + 104), a1->f0x40_64, 64, 64);
            v5 = (uint128_t)as_u64((double)f32_max_x86(v1, 0.0f));
            v6 = v_fsub64x2(insert128(*(uint128_u *)((void *)a1 + 80), a1->f0x28_64, 64, 64), v4);
            v7 = v_fdiv64x2(v_shuffle64x2(v5, v5, 0, 0), insert128(*(uint128_u *)((void *)a1 + 96), a1->f0x38_64, 64, 64));
            v8 = pow(v7, a1->f0x58_64);
            v9 = pow(v_shuffle64x2(v7, v7, 1, 2), v3);
            v10 = a1->f0xc_f32;
            v11 = v_fconvert64to32x2(v_fadd64x2(v4, v_fdiv64x2(v6, v_fadd64x2(v_shuffle64x2(v8, v9, 0, 2), u128(0x3ff0000000000000, 0x3ff0000000000000)))));
            v12 = v_fsub32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 3, 5, 7));
            v13 = f32_fma(v2, as_f32((uint32_t)v12), as_f32((uint32_t)(v11 >> 32)));
            v14 = insert128(v12, as_u32(v13), 0, 32);
            return v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(f32_fma(v2, a1->f0x10_f32 - v10, v10), v13)));
        }
    }
    v15 = a1->f0x40_f64;
    v16 = a1->f0x28_f64 - v15;
    v17 = v16 / (as_f64((uint64_t)as_u128(pow((double)f32_max_x86(v1, 0.0f) / a1->f0x38_f64, a1->f0x30_64))) + 1.0) + v15;
    v18 = (float)v17;
    v14 = insert128((uint128_t)as_u64(v17), as_u32(v18), 0, 32);
    return v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(a1->f0xc_f32, v18)));
}
