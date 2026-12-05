#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424ca320.h"

void sub_1424ca320(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint128_t v2, v4, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;
    float v3, v6, v14, v20;
    uint64_t v5;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        v4 = *(uint128_t *)a4;
        v5 = 0;
        v6 = 0.0f;
        v2 = 0;
        v3 = 0.0f;
        do {
            v7 = a1 + v5;
            if (*(uint8_t *)(v7 + 128) == 0) {
                v8 = *(uint128_t *)(v7 + 80);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) goto continue_b9;
            } else {
                v8 = *(uint128_t *)(v7 + 32);
            }
            v9 = v_shuffle32x4(v_fsub32x4(v8, *(uint128_u *)(v7 + 16)), 0, 0, 1, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) goto continue_b9;
            v10 = v_fmul32x4(v9, v9);
            v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = rsqrtps(v12);
            v14 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12));
            if (1.0f > v14) goto continue_b9;
            v15 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
            v16 = rcpps(v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v9);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v4), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (v20 > v6) {
                v6 = v20;
                v2 = v17;
                v3 = v14;
            }
        continue_b9:
            v5 = v5 + 144;
        } while ((uint64_t)((uint32_t)a2 << 4) * 9 != v5);
    }
    *(uint128_t *)a3 = v2;
    *(float_u *)v1 = v3;
    return;
}
