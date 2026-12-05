#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14267e690.h"
#include "unsorted/14001cc30.h"

void sub_14267e690(void *a1, uint16_t a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    struct s_14267e690_32 *v2;
    uint64_t v3, v7;
    int32_t v4, v8, v11, v24;
    float v5, v10, v23;
    bool v6;
    uint128_t v9, v12, v14, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v13, v15;

    v1 = (void *)a6;
    v2 = (struct s_14267e690_32 *)a5;
    v3 = a7;
    v4 = a2;
    v5 = as_f32((uint32_t)a4) + v2->f0x4_f32;
    v6 = !(0.0f > v5);
    v7 = (uint64_t)v6 << 1;
    v8 = v3 + v7 - 1;
    if (v8 >= v4) {
        v9 = 0;
        *(uint128_t *)a3 = v9;
        return;
    }
    v10 = as_f32((uint32_t)*(uint128_t *)v2);
    v11 = v7 - 1;
    v12 = *(uint128_t *)v1;
    v13 = v8;
    v14 = *(uint128_t *)(a1 + v3 * 80);
    v15 = insert128(a4, as_u32(v5), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    for (;;) {
        v16 = *(uint128_t *)(a1 + (uint64_t)v13 * 80);
        v17 = v_fsub32x4(v16, v14);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
        v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)) & as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20)));
        if (v23 > as_f32(v15) || (v6 ? (uint32_t)((uint64_t)a2 - 1) : 0) == v13) break;
        v24 = v13 + v11;
        if (v24 >= v4) {
            v9 = 0;
            *(uint128_t *)a3 = v9;
            return;
        }
        v13 = v24;
        v14 = v16;
        v15 = as_u32(as_f32(v15) - v23);
    }
    v25 = v15;
    v26 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v22, v17);
    v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v26);
    v28 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v26);
    v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
    v30 = v_fadd32x4(v28, v29);
    v31 = (uint128_t)as_u32(v10 * (float)v11);
    v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 1, 0, 4, 4), v30, 0, 2, 6, 5), 0, 0, 1, 6, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v14), v12));
    *(uint128_t *)a3 = v9;
    return;
}
