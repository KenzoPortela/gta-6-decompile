#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14486f8c0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/140d47120.h"

float sub_14486f8c0(struct s_14486f8c0_0 *a1, uint8_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v5;
    uint128_t v2, v10, v11, v12, v13;
    void *v3;
    uint64_t v4;
    struct s_14486f8c0_32 *v6;
    float v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;

    if (((a4 > 5) | ((a2 & 0x10) == 0)) != 0) {
        return 0.0f;
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint128_t *)a3;
    v3 = (void *)a1->f0x58_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v4);
        if (v6 == NULL || v6->f0x20_8 != a4) goto continue_b17;
        v7 = v6->f0xc_f32;
        v8 = v6->f0x18_f32;
        v9 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (!(v9 >= v7 - v8) || !(v8 + v7 >= v9)) goto continue_b17;
        v10 = v6->f0x4_64;
        v11 = v_fsub32x4(v2, v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v7), 0, 1, 4, 3), v10, 0, 1, 2, 4));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = v6->f0x10_f32;
        v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14));
        if (!(v16 > v17)) goto continue_b17;
        v18 = v6->f0x14_f32;
        if (!(v18 > v17)) {
            v19 = v16 - v18;
            if (v19 != 0.0f) {
                v20 = v17 - v18;
                if (v20 != 0.0f) {
                    v21 = v20 / v19;
                    v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
                } else {
                    v22 = 0.0f;
                }
            } else {
                v22 = 0.0f;
            }
            v23 = (1.0f - v22) * v6->f0x1c_f32;
        } else {
            v23 = v6->f0x1c_f32;
        }
        v5 = as_u32(f32_max_x86(v23, as_f32(v5)));
    continue_b17:
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    return as_f32(v5);
}
