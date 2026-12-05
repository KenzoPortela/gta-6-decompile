#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9ab80.h"
#include "unsorted/140049600.h"
#include "unsorted/140093430.h"
#include "unsorted/143b9aad0.h"

struct s_143b9ab80_16 *class_146534a70::vf5(struct s_140093430_1 *a2, struct s_143b9ab80_2 *a3)
{
    float v1, v7, v8, v9, v10, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30;
    uint64_t v2, v3, v4, v5;
    struct s_143b9ab80_16 *v6;
    uint128_t v11, v12, v15;
    uint32_t v20, v26;

    v1 = this->f0x28_f32 + 1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v2 = a3->f0x8_64 + 11;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        if (this->f0x28_f32 >= (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f) {
            v5 = a3->f0x8_64 + 11;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
        }
    }
    v6 = (struct s_143b9ab80_16 *)a3->f0x8_64;
    if ((v6->f0xb_8 & 0x40) == 0) {
        return v6;
    }
    v7 = this->f0x2c_f32;
    v8 = this->f0x30_f32;
    v9 = v7 + 1.0f;
    v10 = v8 + 1.0f;
    v11 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = f32_max_x86(as_f32((uint32_t)v11), v9);
    if (1e-6f >= v13 && 1e-6f >= f32_max_x86(as_f32((uint32_t)v12), v10)) {
        return v6;
    }
    v14 = v6->f0x24_f32;
    v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), v12, (uint128_t)as_u32(v10));
    v16 = this->f0x38_f32;
    v17 = this->f0x34_f32;
    v18 = v17 - v16;
    v19 = a2->f0x48_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
        v20 = -(int32_t)(v19 < v17);
        v21 = 1.0f;
        v22 = as_f32(~v20 & as_u32(v21));
    } else {
        v23 = v16 - v17;
        if (v23 != 0.0f) {
            v24 = v19 - v17;
            if (v24 != 0.0f) {
                v25 = v24 / v23;
                v26 = -(int32_t)(v25 < 0.0f);
                v27 = f32_min_x86(1.0f, v25);
                v22 = as_f32(~v26 & as_u32(v27));
            } else {
                v22 = 0.0f;
            }
        } else {
            v22 = 0.0f;
        }
    }
    v28 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 <= 1e-6f), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(v7)));
    v29 = f32_fma(v22, as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) <= 1e-6f), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(v8))) - v28, v28);
    v30 = v29 * a3->f0x0_f32;
    v6->f0x24_f32 = v29;
    a3->f0x0_f32 = v30 / v14;
    return v6;
}
