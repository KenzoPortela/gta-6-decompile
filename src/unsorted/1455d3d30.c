#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d3d30.h"

int8_t sub_1455d3d30(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v9;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)(a1 + ((int64_t)a2 << 4) - 16);
    v6 = v_fadd32x4(v2, v5);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)v2));
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 5, 5));
    if (a2 >= 2) {
        v9 = 0;
        do {
            v10 = *(uint128_t *)(a1 + v9 + 16);
            v9 = v9 + 16;
            v11 = v_fadd32x4(v10, v2);
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v2) - as_f32((uint32_t)v10));
            v8 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v8);
            v2 = v10;
        } while ((uint64_t)(uint32_t)(a2 - 1) << 4 != v9);
    }
    v13 = v_fsub32x4(v3, v4);
    v14 = (uint32_t)v13;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v16 = v_fmul32x4(v8, u128(0xbf000000bf000000, 0xbf000000bf000000));
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v16, u128(0x4080000040800000, 0x4080000040800000))) != 0) {
            v17 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_fmuladd32x4(v17, v15, v_fneg32x4(v16)), *(uint128_u *)v1)) != 0) {
                return (v_fcmp_uge32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 1;
}
