#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a25dd0.h"

void sub_143a25dd0(struct s_143a25dd0_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v4, v5, v9;
    float v3, v6, v7, v8;
    uint32_t v10, v11, v12, v13, v15, v16, v17, v18, v23;
    uint64_t v14, v20, v21, v22;
    bool v19;

    if (a1->f0x7fe0_8 != 1) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = v_fadd32x4(v1, *(uint128_u *)((void *)a1 + 0x3f60));
    v3 = a1->f0x8088_f32 * 1.4142135f;
    v4 = v_fmul32x4(v2, v2);
    if (!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        return;
    }
    v5 = *(uint128_t *)a3;
    v6 = a1->f0x808c_f32;
    v7 = a1->f0x8090_f32;
    v8 = a1->f0x8094_f32;
    v9 = atan2f(v_shuffle32x4(v5, v5, 1, 1, 3, 3), v5);
    v10 = a1->f0x38_32;
    v11 = a1->f0x5fc0_32;
    if (a1->f0x5fc8_32 - a1->f0x5fc4_32 >= v11) {
        return;
    }
    v12 = v11;
    for (;;) {
        v13 = v12 - 1;
        v14 = a1->f0x5fc8_32;
        for (;;) {
            v15 = *(uint32_u *)(a1->f0x5fd0_64 + ((uint64_t)((uint32_t)v14 & v13) << 2));
            if (v15 != (uint32_t)v14) {
                v16 = a1->f0x5fc8_32;
                if (v15 < (uint32_t)v14) break;
                v14 = v16;
            } else {
                v17 = v14 + 1;
                v18 = a1->f0x5fc8_32;
                v19 = (uint32_t)v14 == v18;
                a1->f0x5fc8_32 = v19 ? v17 : v18;
                v20 = v19 ? v14 : (uint64_t)v18;
                if ((uint32_t)v14 == v18) {
                    v21 = (uint32_t)v20 & v13;
                    v22 = a1->f0x5fd8_64 + (v21 * 9 + v21 * 18 + v21);
                    *(uint64_u *)v22 = v1;
                    *(float_u *)(v22 + 8) = v6 * 0.6f * f32_min_x86(f32_fma(v8, 0.3f, 0.7f), 1.3f);
                    *(uint32_u *)(v22 + 12) = v10;
                    *(float_u *)(v22 + 16) = v7 + v7;
                    *(uint32_u *)(v22 + 20) = v9;
                    *(float_u *)(v22 + 24) = a4;
                    *(uint32_u *)(a1->f0x5fd0_64 + (v21 << 2)) = v17;
                    return;
                }
                v14 = v20;
            }
        }
        v23 = a1->f0x5fc0_32;
        if (v16 - a1->f0x5fc4_32 >= v23) break;
        v12 = v23;
    }
    return;
}
