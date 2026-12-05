#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b4450.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1414b4600.h"

void sub_1414b4450(void *a1, struct s_1414b4450_1 *a2, float a3)
{
    uint128_t v1, v11, v12, v13, v14, v15;
    uint32_t v2;
    float v3, v4, v6;
    uint64_t v5;
    int32_t v7, v9;
    bool v8, v10;
    uint128_t local_48;
    uint128_t local_38;

    sub_1414b4600(&local_38);
    sub_1414b4600(&local_48);
    if (a2->f0x10_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = -1.0f;
        v4 = -1.0f;
        do {
            v5 = a2->f0x8_64 + ((uint64_t)v2 << 5);
            v6 = (float)(int32_t)*(int16_u *)v5;
            if (a3 >= v6 && (v3 == -1.0f || v6 > v3)) {
                local_38 = *(uint128_t *)(v5 + 16);
                v3 = v6;
            }
            if (!(v6 >= a3)) goto continue_b7;
            if (v4 == -1.0f || v4 > v6) {
                local_48 = *(uint128_t *)(v5 + 16);
                v4 = v6;
            }
        continue_b7:
            v7 = v2 + 1;
            v8 = v7 >= a2->f0x10_16;
            v9 = v8 ? 0 : v7;
            a2 = v8 ? NULL : a2;
            v2 = v9;
        } while (((a2 != NULL) | (v2 != 0)) != 0);
        *(uint128_t *)a1 = 0;
        v10 = f32_lessgreater(v3, -1.0f);
        if (v10 || f32_unordered(v3, -1.0f)) {
            if (v4 != -1.0f) {
                v11 = (uint128_t)as_u32(v4 - v3);
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = (uint128_t)as_u32(a3 - v3);
                v14 = rcpps(v12);
                v15 = local_38;
                *(uint128_t *)a1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(local_48, v15), v15);
                return;
            }
        }
        if (v10 || f32_unordered(v3, -1.0f)) {
            v1 = local_38;
        } else {
            if (v4 == -1.0f) {
                return;
            }
            v1 = local_48;
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}
