#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7a950.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1452e7790.h"

int32_t sub_141b7a950(struct s_141b7a950_0 *a1, void *a2, uint32_t a3, float a4, uint8_t a5)
{
    uint128_t v1, v7, v10, v11, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v28, v29, v30, v31;
    uint8_t v2;
    bool v3;
    int32_t v4, v5, v6;
    float v8, v14, v15, v20, v26, v27, v32;
    uint32_t v9, v21, v33;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = *(uint128_t *)a2;
    v2 = a5;
    sub_1452e7790(a1, a3, local_b8, local_c8, 0);
    v3 = v2 != 0;
    v4 = a1->f0x14_32;
    v5 = a3 + 1;
    if (v5 >= v4) {
        v6 = v4 - 1;
        return v6 >= v5 ? v5 : v6;
    }
    v7 = *(uint128_t *)(v3 ? (uint64_t)local_c8 : (uint64_t)local_b8);
    v8 = a4 + a4;
    if (!v3) {
        v9 = v5;
        for (;;) {
            sub_1452e7790(a1, v9, &local_d8, &local_e8, 0);
            v10 = local_d8;
            v11 = v_fsub32x4(v7, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)) > v8) {
                v16 = v_fsub32x4(v1, v10);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32(rsqrtss((uint32_t)v19));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32))) > v8) {
                    return v9;
                }
            }
            v21 = v9 + 1;
            if ((uint32_t)v4 == v21) {
                v6 = v4 - 1;
                return v6 >= v5 ? v5 : v6;
            }
            v9 = v21;
        }
    }
    v9 = v5;
    do {
        sub_1452e7790(a1, v9, &local_d8, &local_e8, 0);
        v22 = local_e8;
        v23 = v_fsub32x4(v7, v22);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)) > v8) {
            v28 = v_fsub32x4(v1, v22);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32(rsqrtss((uint32_t)v31));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v31, as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * as_f32((uint32_t)v31), 0.5f), v32, v32) * as_f32((uint32_t)v31)), 0, 32))) > v8) {
                return v9;
            }
        }
        v33 = v9 + 1;
        v9 = v33;
    } while ((uint32_t)v4 != v9);
    v6 = v4 - 1;
    return v6 >= v5 ? v5 : v6;
}
