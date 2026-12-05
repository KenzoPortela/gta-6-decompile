#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452707a0.h"
#include "unsorted/141a27680.h"

uint128_t sub_1452707a0(struct s_1452707a0_0 *a1, struct s_1452707a0_1 *a2)
{
    float v1, v2, v4, v5, v8, v10, v32;
    uint8_t v3;
    uint128_t v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31;
    uint64_t v30;

    v1 = a2->f0x54_f32;
    if (v1 == 1.0f) {
        v2 = a2->f0x58_f32;
        if (v2 == 1.0f) {
            v3 = 0;
            goto L_b5;
        }
    }
    v3 = 1;
    if (v1 == 0.0f) {
        v3 = 0.0f != a2->f0x58_f32;
    }
L_b5:
    v4 = a2->f0x10_f32;
    v5 = a2->f0x14_f32;
    v6 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (f32_max_x86(as_f32((uint32_t)v6), v4) > 0.05f) {
        v7 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v7 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!f32_lessgreater(v5, as_f32((uint32_t)v7)) && !f32_unordered(v5, as_f32((uint32_t)v7))) {
            if (!f32_lessgreater(v4, 0.0f) && !f32_unordered(v4, 0.0f) && !(f32_max_x86(as_f32((uint32_t)v7), v5) > 0.05f)) {
                v8 = a2->f0x1c_f32;
                if (v8 != 1.0f) {
                    v9 = acosf(v8);
                    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a2->f0x18_f32 < 0.0f), u128(0x4000000040000000, 0x4000000040000000), u128(0xc0000000c0000000, 0xc0000000c0000000))) * as_f32((uint32_t)v9);
                    v11 = cosf(v10);
                    v12 = sinf(v10);
                } else {
                    v11 = 0x3f800000;
                    v12 = 0;
                }
                v13 = v_shuffle32x4(v_shuffle32x4(v11, v12, 0, 4, -1, -1), v11, 0, 1, -1, 4);
                v14 = v_shuffle32x4(v13, v13, 1, 0, 6, 7) ^ 0x80000000;
                v15 = u128(0x3f8000003f800000, 0x0);
                goto L_b15;
            }
        }
    }
    v16 = a2->f0x1c_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(insert128(v_shuffle32x4(v6, v7, 0, 4, 2, 3), (uint64_t)a2->f0x18_32 ^ 0x8000000080000000, 64, 64), v17, 0, 1, 2, 7);
    v19 = v_fadd32x4(v18, v18);
    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v17));
    v25 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v20, v19));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
L_b15:
    v27 = *(uint128_u *)((void *)a2 + 56);
    *(uint128_t *)a1 = v13;
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v27));
    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
    v31 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 16) = v31;
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
    if (v3 != 0) {
        v32 = -1.0f + a2->f0x58_f32;
        a1->f0x1c_f32 = v1 + -1.0f;
        a1->f0x2c_f32 = v32;
        v31 = insert128(0xbf800000, as_u32(v32), 0, 32);
    }
    return v31;
}
