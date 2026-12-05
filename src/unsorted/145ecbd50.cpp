#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecbd50.h"
#include "unsorted/140e06e90.h"
#include "unsorted/142df0760.h"
#include "unsorted/144d9a260.h"

void class_14637d140::sub_145ecbd50()
{
    uint64_t v1, v19, v26;
    uint16_t v2;
    void *v3, *v4, *v20, *v22, *v27, *v28;
    uint128_t v5, v6, v7, v8, v12, v13, v17, v18, v24;
    float v9, v10, v11;
    uint32_t v14, v15, v16, v21, v23, v25;

    this->f0xf4_32 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    v2 = this->f0xe8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0xe0_64;
    v4 = v3;
    for (;;) {
        v5 = *(uint128_t *)(((char *)(v4)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            v6 = v_fsub32x4(v5, *(uint128_u *)v4);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = f32_round_ceil(0.8f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9)));
            v12 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
            v13 = rcpps(v12);
            v14 = 0;
            do {
                v15 = *(uint32_u *)(((char *)(v4)) + 32);
                v16 = this->f0xf4_32;
                v17 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v14);
                v18 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v6), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v4);
                if (v16 != this->f0xf0_32) {
                    v19 = v16;
                } else {
                    sub_142df6700(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 240)), (v16 < 2 ? 1 : v16 >> 1) + v16);
                    v19 = this->f0xf4_32;
                }
                v20 = (void *)this->f0xf8_64;
                v21 = v14 + 1;
                this->f0xf4_32 = v19 + 1;
                v22 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 5);
                *(uint128_t *)v22 = v18;
                *(uint32_u *)(((char *)(v22)) + 16) = v15;
                *(uint32_u *)(((char *)(v22)) + 20) = 0;
                v14 = v21;
            } while (v14 <= (uint32_t)f32_to_i64_trunc(v11));
        } else {
            v23 = *(uint32_u *)(((char *)(v4)) + 32);
            v24 = *(uint128_t *)v4;
            v25 = this->f0xf4_32;
            if (v25 != this->f0xf0_32) {
                v26 = v25;
            } else {
                sub_142df6700(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 240)), (v25 < 2 ? 1 : v25 >> 1) + v25);
                v26 = this->f0xf4_32;
            }
            v27 = (void *)this->f0xf8_64;
            this->f0xf4_32 = v26 + 1;
            v28 = ((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 5);
            *(uint128_t *)v28 = v24;
            *(uint32_u *)(((char *)(v28)) + 16) = v23;
            *(uint32_u *)(((char *)(v28)) + 20) = 0;
        }
        v4 = ((char *)(v4)) + 48;
        if ((uint64_t)v4 == ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v3) break;
    }
    return;
}
