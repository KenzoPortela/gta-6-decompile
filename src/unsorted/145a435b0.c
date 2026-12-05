#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a435b0.h"
#include "unsorted/140067900.h"
#include "unsorted/14129d560.h"
#include "unsorted/141ce9ac0.h"

int32_t sub_145a435b0(uint32_t a1, struct s_145a435b0_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141ce9ac0_0 *v2;
    float v3, v6, v7, v8, v9, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32;
    uint128_t v4, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33;
    uint32_t v5;

    v1 = a5;
    if (a2 == NULL) {
        return 0;
    }
    v2 = (struct s_141ce9ac0_0 *)a2->f0x8_64;
    v3 = as_f32((uint32_t)a3) + 3.1415927f;
    v4 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 6.2831855f), insert128(a3, as_u32(v3), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) + 9.424778f), 0, 32)), insert128(a3, as_u32(as_f32((uint32_t)a3) + -3.1415927f), 0, 32));
    if (v1 != 0) {
        v5 = 0;
        do {
            if (a4 != v5) {
                v6 = *(float_u *)sub_141ce9ac0(v2, v5);
                v7 = *(float_u *)(g_14617ad78 + ((uint64_t)(a1 != v5) << 2));
            } else {
                v6 = *(float_u *)sub_141ce9ac0(v2, v5);
                v7 = 0.28797933f;
            }
            v8 = as_f32((uint32_t)v4) - v6;
            v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v4, as_u32(v8), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v8), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v8), 0, 32)));
            if (v7 >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) {
                return v5;
            }
            v5 = v5 + 1;
        } while (v5 != 12);
        return 0;
    }
    v10 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 0);
    v11 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v4, as_u32(v10), 0, 32), insert128(v4, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v10 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11))) {
        return 0;
    }
    v12 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 1);
    v13 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + 3.1415927f), insert128(v4, as_u32(v12), 0, 32), insert128(v4, as_u32(v12 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v12 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13))) {
        return 1;
    }
    v14 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 2);
    v15 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), insert128(v4, as_u32(v14), 0, 32), insert128(v4, as_u32(v14 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v14 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15))) {
        return 2;
    }
    v16 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 3);
    v17 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 + 3.1415927f), insert128(v4, as_u32(v16), 0, 32), insert128(v4, as_u32(v16 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v16 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17))) {
        return 3;
    }
    v18 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 4);
    v19 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), insert128(v4, as_u32(v18), 0, 32), insert128(v4, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v18 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19))) {
        return 4;
    }
    v20 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 5);
    v21 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + 3.1415927f), insert128(v4, as_u32(v20), 0, 32), insert128(v4, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v20 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21))) {
        return 5;
    }
    v22 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 6);
    v23 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 3.1415927f), insert128(v4, as_u32(v22), 0, 32), insert128(v4, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v22 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23))) {
        return 6;
    }
    v24 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 7);
    v25 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24 + 3.1415927f), insert128(v4, as_u32(v24), 0, 32), insert128(v4, as_u32(v24 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v24 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25))) {
        return 7;
    }
    v26 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 8);
    v27 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v26 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26 + 3.1415927f), insert128(v4, as_u32(v26), 0, 32), insert128(v4, as_u32(v26 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v26 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27))) {
        return 8;
    }
    v28 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 9);
    v29 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v28 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 + 3.1415927f), insert128(v4, as_u32(v28), 0, 32), insert128(v4, as_u32(v28 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v28 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29))) {
        return 9;
    }
    v30 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 10);
    v31 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v30 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 + 3.1415927f), insert128(v4, as_u32(v30), 0, 32), insert128(v4, as_u32(v30 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v30 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31))) {
        return 10;
    }
    v32 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 11);
    v33 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v32 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32 + 3.1415927f), insert128(v4, as_u32(v32), 0, 32), insert128(v4, as_u32(v32 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v32 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33))) {
        return 11;
    }
    return 0;
}
