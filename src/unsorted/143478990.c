#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143478990.h"

uint128_t sub_143478990(float a1, uint128_t a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v20, v22, v24, v27, v28, v29, v30,
        v31;
    float v13, v14, v18, v19, v21, v23, v25, v26;
    uint64_t v15;

    v1 = (void *)a5;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a6;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v12);
    v14 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6));
    if (!(v13 > v14)) {
        if (v14 > v13) {
            v14 = f32_fma(-a4, a1, v14);
            if (v13 > v14) {
                v14 = v13;
            }
        }
    } else {
        v14 = f32_fma(a4, a1, v14);
        if (v14 > v13) {
            v14 = v13;
        }
    }
    v15 = *(uint64_u *)atan2f;
    v16 = ((fn_t)v15)(v1, v_shuffle32x4(v2, v2, 1, 1, 3, 3), v2, v12);
    v17 = ((fn_t)v15)(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v18 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v20 = fmodf(v19 + v18, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    v23 = as_f32((uint32_t)v22 ^ 0x80000000);
    v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v23), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == v23), 0, 32) & 0x3f800000);
    v25 = as_f32((uint32_t)a2) * a4;
    v26 = v25 * as_f32((uint32_t)v24);
    v27 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), insert128(v24, as_u32(f32_fma(-v25, as_f32((uint32_t)v24), -0.0f)), 0, 32), insert128(a2, as_u32(v26), 0, 32));
    v28 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < f32_max_x86(v23, as_f32((uint32_t)v22))), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) + v26), 0, 32), v17);
    v29 = cosf(v28);
    v30 = as_u128(sinf(v28)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v30, v29, 0, 4, -1, -1), v30, 0, 1, -1, 4), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0));
    *(uint128_t *)a3 = v31;
    return v31;
}
