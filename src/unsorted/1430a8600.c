#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a8600.h"
#include "unsorted/14000a040.h"

float sub_1430a8600(uint32_t a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v4, *v5;
    float v2, v3, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v28,
        v29, v30, v31, v32, v34, v36, v37, v38, v39, v40;
    uint128_t v9, v14, v19, v21, v27, v33;
    bool v35;

    v1 = (void *)a9;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = (void *)a7;
    v5 = (void *)a8;
    v6 = a2 - a3;
    if (0.0001f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        v7 = 0.0f;
    } else {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v6, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v7 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
    }
    *(float_u *)v5 = v7;
    if (!(0.01f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
        v11 = *(float_u *)v4;
        v12 = as_f32(as_u32(v11) ^ 0x80000000);
        if (!(!(0.0f > v7) ^ (v12 > v11)) && !(0.01f >= f32_max_x86(v12, v11))) {
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v6, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32)));
            *(float_u *)v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + v16;
        }
    }
    v17 = a2 - a4;
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v19 = fmodf(v18 + v17, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    if (a1 == 3) {
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32)));
        v23 = v22 - v2;
    } else if (a1 == 2) {
        v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32), v21));
        v23 = v24 - v2;
    } else if (a1 != 1) {
        v25 = as_f32((uint32_t)v21);
        v23 = v25 - v2;
    } else {
        v23 = as_f32((uint32_t)v21) - v2 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    }
    v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v27 = fmodf(v26 + v23, 6.2831855f);
    v28 = as_f32((uint32_t)v27) - v26;
    v29 = v2 + as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32)));
    v30 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    *(float_u *)v1 = v29;
    v31 = *(float_u *)v4;
    v32 = *(float_u *)&g_14abbef4c;
    if (!(v29 > v31)) {
        if (!(v31 > v29)) {
            v33 = (uint128_t)as_u32(v31);
            goto L_b19;
        }
        v34 = f32_fma(-v32, v30, v31);
        v33 = (uint128_t)as_u32(v34);
        v35 = !(v29 > v34);
    } else {
        v36 = f32_fma(v32, v30, v31);
        v33 = (uint128_t)as_u32(v36);
        v35 = !(v36 > v29);
    }
    *(uint32_u *)v4 = v33;
    if (!v35) {
        *(float_u *)v4 = v29;
        v33 = (uint128_t)as_u32(v29);
    }
L_b19:
    v37 = *(float_u *)v5;
    v38 = f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37);
    if (!(0.01f >= v38)) {
        v39 = as_f32((uint32_t)v33 ^ 0x80000000);
        if (!(0.01f >= f32_max_x86(v39, as_f32((uint32_t)v33)))) {
            if (!((v39 > as_f32((uint32_t)v33)) ^ !(0.0f > v37))) {
                v40 = (6.2831855f - v38) * as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) == 0.0f), 0, 32) & 0x3f800000));
                *(float_u *)v5 = v40;
                v33 = insert128(0x40c90fdb, as_u32(v40), 0, 32);
            }
        }
    }
    return as_f32((uint32_t)v33);
}
