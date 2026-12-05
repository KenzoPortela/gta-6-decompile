#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414881a0.h"

int8_t sub_1414881a0(int32_t a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v4, v5, v6, v7, v9, v10, v12, v13, v14;
    int64_t v2, v3;
    float v8, v11;

    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)(~(a1 >> 31) & a1);
    v3 = 0xffffffffffffffff;
    for (;;) {
        if (v3 - v2 == -1) {
            v3 = v2;
            break;
        }
        v4 = *(uint64_u *)(a2 + ((uint64_t)(uint32_t)((int32_t)(v3 + 2) % a1) << 3));
        v5 = *(uint64_u *)(a2 + (v3 << 3) + 8);
        v6 = v_fsub32x4(v5, v4);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        if (v8 != 0.0f) {
            v9 = v_fsub32x4(v4, v5);
            v10 = v_fmul32x4(v_fsub32x4(v1, v5), v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) / v8;
            v12 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11));
            v13 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fsub32x4(v5, v1));
        } else {
            v13 = v_fsub32x4(v5, v1);
        }
        v14 = v_fmul32x4(v13, v13);
        v3 = v3 + 1;
        if (a4 * a4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) break;
    }
    return v3 < a1;
}
