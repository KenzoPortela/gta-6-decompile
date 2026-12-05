#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580df70.h"
#include "unsorted/14011f640.h"
#include "unsorted/141a3ae60.h"
#include "unsorted/14580d730.h"

int32_t sub_14580df70(void *a1, struct s_14580df70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t v1, v2, v4, v6, v7, v11, v12, v16, v17, v21, v22;
    uint64_t v3, v23;
    uint8_t v5;
    float v8, v9, v10, v13, v14, v15, v18, v19, v20;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a6;
    v3 = a7;
    v4 = *(uint128_t *)a5;
    v5 = a8;
    v6 = v_fsub32x4(*(uint128_t *)v3, v1);
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)) + -0.25f);
    v11 = v_fsub32x4(v4, v1);
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13));
    if (v15 > v10 && v5 == 0) {
        return (v3 & 0xffffffffffffff00) | v5;
    }
    if (v5 == 0) {
        v15 = as_f32(as_u32(v15) ^ 0x80000000);
    }
    v16 = v_fsub32x4(v2, v4);
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18));
    v21 = (uint32_t)-(int32_t)(1e-6f < v20) & as_u32(f32_min_x86(1.0f, f32_max_x86(0.0f, v15 + v10) / v20));
    v22 = v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v4);
    local_78 = v22;
    local_88 = v1;
    v23 = sub_14580d730(a1, &local_88, &local_78, local_68);
    if ((uint8_t)v23 != 0) {
        *(uint128_t *)((void *)a2 + 16) = v22;
        a2->f0x58_64 = a3;
    }
    return v23;
}
