#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ddc350.h"

float sub_143ddc350(uint128_t a1)
{
    float v1, v5, v6, v7, v10, v12, v14, v16;
    uint128_t v2, v3, v8, v9, v11, v13, v15, v17;
    uint64_t v4;
    uint32_t v18, v19;
    uint8_t local_6c[4];

    v1 = as_f32((uint32_t)a1) - *(float_u *)&g_146c32268;
    v2 = insert128(a1, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (f32_max_x86(as_f32((uint32_t)v2), v1) > 1e-6f) {
        v3 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.5625f), 0, 32);
        v4 = *(uint64_u *)modff;
        v5 = f32_min_x86(as_f32((uint32_t)((fn_t)v4)(v3, local_6c, v2)), 1.0f);
        v6 = as_f32((uint32_t)((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.625f), 0, 32), local_6c));
        v7 = f32_min_x86(v6, v5);
        v8 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.75f), 0, 32), local_6c);
        v9 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.42857143f), 0, 32), local_6c);
        v10 = f32_min_x86(as_f32((uint32_t)v8), v7);
        v11 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.5294118f), 0, 32), local_6c);
        v12 = f32_min_x86(as_f32((uint32_t)v9), v10);
        v13 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.8f), 0, 32), local_6c);
        v14 = f32_min_x86(as_f32((uint32_t)v11), v12);
        v15 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.6666667f), 0, 32), local_6c);
        v16 = f32_min_x86(as_f32((uint32_t)v13), v14);
        v17 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.6f), 0, 32), local_6c);
        *(uint32_u *)&g_146c32268 = a1;
        v18 = *(uint32_u *)(g_14654fc80 + ((!(f32_min_x86(as_f32((uint32_t)v15), v16) > as_f32((uint32_t)v17)) ? (!(v16 > as_f32((uint32_t)v15)) ? (!(v14 > as_f32((uint32_t)v13)) ? (!(v12 > as_f32((uint32_t)v11)) ? (!(v10 > as_f32((uint32_t)v9)) ? (!(v7 > as_f32((uint32_t)v8)) ? (uint64_t)(v5 > v6) : 2) : 3) : 4) : 5) : 6) : 7) << 2));
        *(uint32_u *)&g_146c3226c = v18;
        v19 = v18;
    } else {
        v19 = *(uint32_u *)&g_146c3226c;
    }
    return as_f32(v19);
}
