#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145305350.h"

uint64_t sub_145305350(struct s_145305350_0 *a1, struct s_145305350_1 *a2, float a3, uint128_t a4)
{
    uint64_t rax;
    float v1, v2, v4, v7, v8, v9, v13, v14, v15, v16, v21, v22, v23, v27, v28, v29, v32, v33, v34, v37,
        v38, v39;
    uint64_t v3;
    uint128_t v5, v6, v10, v11, v12, v17, v18, v19, v20, v24, v25, v26, v30, v35;
    bool v31, v36, v40;
    uint32_t v41;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_64;
    v4 = v1 - v2;
    v5 = v_fsub32x4((uint128_t)a2->f0x4_64, (uint128_t)v3);
    v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    if (v4 == 0.0f) {
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
            if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
                return (rax & 0xffffffffffffff00) | 1;
            }
        }
    }
    v7 = as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v8 = as_f32(as_u32(v4) & 0x7fffffff);
    v9 = as_f32((uint32_t)v5 & 0x7fffffff);
    if (!(v8 >= v9) || !(v8 >= v7)) {
        if (!(v9 >= v8) || !(v9 >= v7)) {
            v10 = (uint32_t)v5;
            v11 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), (uint128_t)as_u32(v4), 4, 1, 2, 3), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6));
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v12) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v15 = v14 * -0.5f * a3 * f32_fma(v14, v14 * v13, -3.0f);
            v16 = as_f32(as_u32(v15 * as_f32((uint32_t)v11)) & 0x7fffffff);
            v17 = v_shuffle32x4(insert128(v12, as_u32(v15 * as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), insert128(v12, as_u32(v15), 0, 32), 0, 4, -1, -1);
        } else {
            v18 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v5));
            v19 = v_fmul32x4(v_shuffle32x4(v5, (uint128_t)as_u32(v4), 4, 1, 2, 3), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
            v20 = v_fmul32x4(v19, v19);
            v21 = 1.0f + as_f32((uint32_t)v20) + as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = v22 * -0.5f * a3 * f32_fma(v22, v22 * v21, -3.0f);
            v16 = as_f32(as_u32(v23 * as_f32((uint32_t)v19)) & 0x7fffffff);
            v17 = v_shuffle32x4(insert128(0x3f800000, as_u32(v23), 0, 32), insert128(0x3f800000, as_u32(v23 * as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3);
        }
    } else {
        v24 = (uint128_t)as_u32(1.0f / v4);
        v25 = v_fmul32x4(v5, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        v26 = v_fmul32x4(v25, v25);
        v27 = as_f32((uint32_t)v26) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v16 = a3 * (v28 * -0.5f) * f32_fma(v28, v27 * v28, -3.0f);
        v17 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (v1 > v2) {
        v29 = f32_fma(as_f32((uint32_t)a4), v16, v2);
        v30 = (uint128_t)as_u32(v29);
        v31 = !(v29 > v1);
    } else {
        if (!(v2 > v1)) {
            v30 = (uint128_t)as_u32(v2);
            goto L_b15;
        }
        v32 = f32_fma(-as_f32((uint32_t)a4), v16, v2);
        v30 = (uint128_t)as_u32(v32);
        v31 = !(v1 > v32);
    }
    a1->f0x0_32 = v30;
    if (!v31) {
        a1->f0x0_f32 = v1;
        v30 = (uint128_t)as_u32(v1);
    }
L_b15:
    v33 = a2->f0x4_f32;
    if (v33 > as_f32((uint32_t)v3)) {
        v34 = f32_fma(as_f32((uint32_t)v17), as_f32((uint32_t)a4), as_f32((uint32_t)v3));
        v35 = insert128(a4, as_u32(v34), 0, 32);
        v36 = !(v34 > v33);
    } else {
        if (!(as_f32((uint32_t)v3) > v33)) {
            v35 = v3;
            goto L_b20;
        }
        v37 = f32_fma(-as_f32((uint32_t)v17), as_f32((uint32_t)a4), as_f32((uint32_t)v3));
        v35 = insert128(a4, as_u32(v37), 0, 32);
        v36 = !(v33 > v37);
    }
    a1->f0x4_32 = v35;
    if (!v36) {
        a1->f0x4_f32 = v33;
        v35 = (uint128_t)as_u32(v33);
    }
L_b20:
    v38 = a2->f0x8_f32;
    if (v38 > as_f32((uint32_t)(v3 >> 32))) {
        v39 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)), as_f32((uint32_t)a4), as_f32((uint32_t)(v3 >> 32)));
        v40 = !(v39 > v38);
    } else {
        if (!(as_f32((uint32_t)(v3 >> 32)) > v38)) {
            v39 = as_f32((uint32_t)(v3 >> 32));
            v41 = v_fcmp_oeq32x4(v30, (uint128_t)as_u32(v1)) & v_fcmp_oeq32x4(v35, (uint128_t)as_u32(v33));
            return ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 & (!f32_lessgreater(v39, v38) & !f32_unordered(v39, v38)));
        }
        v39 = f32_fma(-as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)), as_f32((uint32_t)a4), as_f32((uint32_t)(v3 >> 32)));
        v40 = !(v38 > v39);
    }
    a1->f0x8_f32 = v39;
    if (v40) {
        v41 = v_fcmp_oeq32x4(v30, (uint128_t)as_u32(v1)) & v_fcmp_oeq32x4(v35, (uint128_t)as_u32(v33));
        return ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 & (!f32_lessgreater(v39, v38) & !f32_unordered(v39, v38)));
    }
    a1->f0x8_f32 = v38;
    v39 = v38;
    v41 = v_fcmp_oeq32x4(v30, (uint128_t)as_u32(v1)) & v_fcmp_oeq32x4(v35, (uint128_t)as_u32(v33));
    return ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 & (!f32_lessgreater(v39, v38) & !f32_unordered(v39, v38)));
}
