#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9ad80.h"
#include "unsorted/140049600.h"
#include "unsorted/143b9ad30.h"

void class_146534a30::vf5(struct s_143b9ad80_1 *a2, struct s_143b9ad80_2 *a3)
{
    float v1, v7, v8, v9, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28;
    uint64_t v2, v3, v4, v5;
    struct s_143b9ad80_32 *v6;
    uint128_t v10, v15;
    void *v11;
    uint32_t v19, v25;

    if (a2->f0x40_32 != 1) {
        return;
    }
    v1 = this->f0x28_f32 + 1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v2 = a3->f0x8_64 + 11;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        if (this->f0x28_f32 >= (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f) {
            v5 = a3->f0x8_64 + 11;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
        }
    }
    v6 = (struct s_143b9ad80_32 *)a3->f0x8_64;
    if ((v6->f0xb_8 & 0x10) == 0) {
        return;
    }
    v7 = this->f0x2c_f32;
    v8 = v7 + 1.0f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
        v9 = this->f0x30_f32 + 1.0f;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) {
            return;
        }
        v10 = v6->f0x24_32;
        v11 = ((char *)((void *)v6)) + 36;
        v7 = as_f32((uint32_t)v10);
    } else {
        v10 = v6->f0x24_32;
        if (this->f0x3c_8 != 0) {
            v11 = ((char *)((void *)v6)) + 36;
        } else if (!(a2->f0x48_f32 >= this->f0x34_f32)) {
            v11 = ((char *)((void *)v6)) + 36;
            v7 = as_f32((uint32_t)v10);
        } else {
            v11 = ((char *)((void *)v6)) + 36;
        }
    }
    v12 = this->f0x30_f32;
    v13 = this->f0x34_f32;
    v14 = v12 + 1.0f;
    v15 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = this->f0x38_f32;
    v17 = v13 - v16;
    v18 = a2->f0x48_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) {
        v19 = -(int32_t)(v18 < v13);
        v20 = 1.0f;
        v21 = as_f32(~v19 & as_u32(v20));
    } else {
        v22 = v16 - v13;
        if (v22 != 0.0f) {
            v23 = v18 - v13;
            if (v23 != 0.0f) {
                v24 = v23 / v22;
                v25 = -(int32_t)(v24 < 0.0f);
                v26 = f32_min_x86(1.0f, v24);
                v21 = as_f32(~v25 & as_u32(v26));
            } else {
                v21 = 0.0f;
            }
        } else {
            v21 = 0.0f;
        }
    }
    v27 = f32_fma(v21, as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v15), v14) <= 1e-6f), 0, 32), v10, (uint128_t)as_u32(v12))) - v7, v7);
    v28 = v27 * a3->f0x0_f32;
    *(float_u *)v11 = v27;
    a3->f0x0_f32 = v28 / as_f32((uint32_t)v10);
    return;
}
