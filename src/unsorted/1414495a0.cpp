#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414495a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401c2540.h"
#include "unsorted/140623b20.h"
#include "unsorted/140623b40.h"
#include "unsorted/140623b60.h"
#include "unsorted/140623b80.h"
#include "unsorted/140623dc0.h"
#include "unsorted/14503d800.h"
#include "unsorted/14534a100.h"

uint64_t class_146635500::vf48(uint128_t a2)
{
    uint64_t v1, v5, v6, v32;
    uint8_t v2, v3, v30;
    struct s_1414495a0_32 *v4, *v19;
    uint128_t v7, v10, v14, v15, v18, v21, v23, v27, v28, v29, v31;
    uint32_t v8, v11;
    struct s_1414495a0_33 *v9;
    double v12, v20, v22, v26;
    float v13, v16, v17;
    bool v24, v25;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = ~(uint64_t)a2 & 0x7ff0000000000000;
    v2 = v1 == 0;
    if (as_f64(0xfff0000000000000) >= as_f64((uint64_t)a2)) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    v3 = v2 & ((uint64_t)a2 << 12 != 0);
    if (v3 != 0) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    this->vt->vf54(this, 0);
    v4 = (struct s_1414495a0_32 *)this->f0x50_64;
    v5 = v4->f0x30_64;
    v6 = v4->f0x20_64;
    v7 = v_shuffle32x4((uint128_t)v6, (uint128_t)v4->f0x28_32, 0, 1, 4, 3);
    *(uint64_u *)&local_e8[16] = v5;
    v8 = v4->f0x38_32;
    *(uint32_u *)&local_e8[24] = v8;
    v9 = (struct s_1414495a0_33 *)this->vt->vf3(this);
    v10 = v_shuffle32x4(v7, (uint128_t)v9->f0xc_32, 0, 1, 2, 4);
    *(uint128_t *)local_e8 = v10;
    v11 = v9->f0x1c_32;
    *(uint128_t *)local_a8 = v10;
    *(uint64_u *)&local_a8[16] = v5;
    *(uint32_u *)&local_a8[24] = v8;
    *(uint32_u *)&local_e8[28] = v11;
    *(uint32_u *)&local_a8[28] = v11;
    v12 = -as_f64((uint64_t)sub_140623b20((uint32_t)v6, (uint32_t)v5));
    v13 = (float)f64_fma(*(double_u *)(this->f0x50_64 + 24), 0.017453292519943295, v12);
    v14 = cosf(v13);
    v15 = sinf(v13);
    *(uint32_u *)local_c8 = v14;
    *(uint32_u *)&local_c8[4] = (uint32_t)v15 ^ 0x80000000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = v15;
    *(uint32_u *)&local_c8[20] = v14;
    *(uint64_u *)&local_c8[24] = 0;
    sub_14503e1d0(local_a8, ((struct s_140184d90_1 *)(local_c8)));
    this->vt->vf63(this, local_c8, local_a8);
    v16 = *(float_u *)&local_c8[12] - *(float_u *)&local_c8[4];
    v17 = (float)as_f64((uint64_t)sub_14534a100(~insert128(0x7ff0000000000000, (uint64_t)-(int32_t)(as_f64(0x7ff0000000000000) <= as_f64((uint64_t)a2)), 0, 64) & a2)) / v16;
    v18 = sub_140623b60(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 1, 1, 3, 3), v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 1, 1, 3, 3));
    v19 = (struct s_1414495a0_32 *)this->f0x50_64;
    v20 = 100.0 * as_f64((uint64_t)v18);
    v21 = insert128(0x4059000000000000, as_u64(v20), 0, 64);
    v22 = v20 * (double)as_f32((uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v16) & 0x7fffffff)) & as_u32(v17));
    v23 = insert128(0x4059000000000000, as_u64(v22), 0, 64);
    v24 = f64_unordered(as_f64((uint64_t)v18), 0.0);
    v19->f0x10_f64 = v22;
    v25 = f64_lessgreater(as_f64((uint64_t)v18), 0.0);
    if (!v25 && !v24) {
        v23 = 0;
    }
    if (!v25 && !v24) {
        v21 = 0x4059000000000000;
    }
    v26 = f64_fma(0.017453292519943295, v19->f0x18_f64, v12);
    v27 = v_shuffle64x2((uint128_t)v19->f0x8_64, v23, 0, 2);
    v28 = v_fdiv64x2(v27, v_shuffle64x2(insert128(0x4059000000000000, as_u64(100.0 * as_f64((uint64_t)sub_140623b40((uint32_t)v6, *(uint32_u *)&local_e8[16]))), 0, 64), v21, 0, 2));
    v29 = v_shuffle64x2(v28, v28, 1, 2);
    v30 = movemask64x2(v_fcmp_ole64x2(0, v28));
    if ((v30 & 2) == 0) {
        v29 = v29 ^ u128(0x8000000000000000, 0x8000000000000000);
    }
    if ((v30 & 1) == 0) {
        v28 = v28 ^ u128(0x8000000000000000, 0x8000000000000000);
    }
    sub_140624060(((struct s_140014c50_0 *)(local_e8)), insert128(v28, as_u32((float)as_f64((uint64_t)v28)), 0, 32), insert128(v29, as_u32((float)as_f64((uint64_t)v29)), 0, 32), (float)v26);
    v31 = *(uint128_u *)&v19->f0x8_64;
    *(uint128_u *)&v19->f0x8_64 = v_fmax_x86_64x2(v31, v31 ^ u128(0x8000000000000000, 0x8000000000000000));
    v32 = sub_140623b80(((struct s_1405951c0_1 *)(local_e8)));
    if ((uint8_t)v32 != 0) {
        v32 = this->vt->vf4(this, local_e8);
    }
    return v32;
}
