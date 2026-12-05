#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431cc210.h"
#include "unsorted/140c0e1c0.h"
#include "unsorted/144e4f7f0.h"
#include "unsorted/144ee6e90.h"

int8_t sub_1431cc210(uint16_t a1, uint16_t a2)
{
    uint64_t v1, v2, v5, v7;
    struct s_1431cc210_32 *v3;
    int32_t v4;
    void *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    sub_144ee7210();
    v2 = sub_144e50630(a2);
    v3 = (struct s_1431cc210_32 *)sub_144ee7160((uint16_t)v1);
    v4 = v3->f0xa80_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = 1920;
    for (;;) {
        v6 = (void *)v3 + v5;
        if ((uint32_t)sub_144e50630((uint16_t)*(uint32_u *)v6) == (uint32_t)v2) break;
        if (v5 - (((int64_t)v4 << 4) + ((int64_t)v4 << 5)) == 1872) {
            return 0;
        }
        v5 = v5 + 48;
    }
    if (*(float_u *)(v6 + 32) > 36.0f) {
        return 0;
    }
    if (!(0.0f > *(float_u *)(v6 + 36))) {
        v7 = sub_144ee7160((uint16_t)v2);
        v8 = *(uint128_t *)(v7 + 16);
        v9 = v_fmul32x4(v8, v8);
        v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            v12 = *(uint128_t *)((void *)v3 + 64);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = v_fmul32x4(v12, v12);
            v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = rsqrtps(v17);
            v19 = rsqrtps(v14);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v12);
            v21 = v_fmul32x4(v20, v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)));
            v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v23 = v_fsub32x4(*(uint128_t *)(v6 + 16), *(uint128_u *)v3);
                v24 = v_fmul32x4(v23, v23);
                v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = rsqrtps(v26);
                v28 = v_fmul32x4(v_fmul32x4(v23, v20), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
                v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                return (v_fcmp_olt32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}
