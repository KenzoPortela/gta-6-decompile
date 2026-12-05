#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144767f90.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/14184df00.h"
#include "unsorted/1448a3170.h"
#include "unsorted/145033d30.h"

float sub_144767f90(struct s_144767f90_0 *a1, uint128_t a2)
{
    struct s_144767f90_32 *v1;
    int32_t v2;
    void *v3, *v7, *v22;
    uint128_t v4, v8, v10, v11, v12, v13, v14, v15, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32;
    uint16_t v5, v20;
    struct s_144767f90_33 *v6;
    uint32_t v9;
    uint64_t v16;
    float v19, v33, v34, v35, v36, v37, v38;
    struct s_144767f90_34 *v21;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_144767f90_32 *)sub_14184df00(a1->f0x0_32);
    if (v1 != NULL) {
        v2 = v1->f0x24_32;
        if (v2 >= 2) {
            v3 = (void *)v1->f0x28_64;
            v4 = v1->f0x4c_32;
            local_120 = (uint64_t)v1;
            v5 = *(uint16_u *)v3;
            v6 = (struct s_144767f90_33 *)sub_145033d30();
            v7 = (void *)(v6->f0x8_64 + v5 * v6->f0x14_32);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
            v9 = (uint32_t)(uint16_t)v8 | 0x10000;
            sub_1448a3170(v7, &local_118, v9);
            v10 = *(uint32_u *)(v7 + 44);
            v11 = v_shuffle32x4(v_fmul32x4(local_118, *(uint128_u *)(v7 + 32)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            sub_1402b26e0(*(uint64_u *)(v7 + 56), local_108, v9);
            v13 = *(uint32_u *)(v7 + 16);
            v14 = *(uint32_u *)(v7 + 20);
            v15 = *(uint32_u *)(v7 + 24);
            v16 = 2;
            v17 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(*(uint128_t *)local_108, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
            v19 = 0.0f;
            do {
                v20 = *(uint16_u *)(v3 + v16);
                v21 = (struct s_144767f90_34 *)sub_145033d30();
                v22 = (void *)(v21->f0x8_64 + v20 * v21->f0x14_32);
                sub_1448a3170(v22, &local_118, v9);
                v23 = *(uint32_u *)(v22 + 44);
                v24 = v_shuffle32x4(v_fmul32x4(local_118, *(uint128_u *)(v22 + 32)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v17 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v17);
                sub_1402b26e0(*(uint64_u *)(v22 + 56), local_108, v9);
                v26 = *(uint32_u *)(v22 + 16);
                v27 = *(uint32_u *)(v22 + 20);
                v28 = *(uint32_u *)(v22 + 24);
                v16 = v16 + 2;
                v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(*(uint128_t *)local_108, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
                v30 = v_fsub32x4(v29, v18);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                v34 = as_f32(rsqrtss(as_u32(v33)));
                v35 = v19 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33));
                v18 = v29;
                v19 = v35;
            } while ((uint32_t)(v2 << 1) != v16);
            v36 = f32_fma(as_f32((uint32_t)v17), as_f32((uint32_t)a2), v35);
            return v36 - *(float_u *)(local_120 + 56);
        }
    }
    v37 = a1->f0x10_f32 - a1->f0x8_f32;
    if (a1->f0xd_8 == 255 || a1->f0x15_8 == 255) {
        return 0.0f - v37;
    }
    v38 = a1->f0x20_f32;
    if (v38 != -1.0f) {
        return v38 - v37;
    }
    return v37 - v37;
}
