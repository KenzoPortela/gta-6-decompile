#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547b7f0.h"
#include "unsorted/1402bae50.h"

void sub_14547b7f0(struct s_14547b7f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26;
    void *v4;
    uint64_t v5, v9;
    float v6, v20, v27, v28;

    a1->f0x80_32 = 0x7f7fffff;
    a1->f0x8c_32 = 0xffffffff;
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = a1->f0x80_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return;
    }
    if (v1 == 1) {
        v2 = a1->f0x80_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return;
    }
    v3 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
    v4 = (void *)(a1->f0x18_64 + 32);
    v5 = 0;
    v6 = 3.4028235e38f;
    do {
        v7 = v_shuffle32x4(0, *(uint128_u *)(v4 - 32), 4, 5, 2, 7);
        v8 = v_shuffle32x4(0, *(uint128_u *)v4, 4, 5, 2, 7);
        v9 = v5 + 1;
        v10 = v_fsub32x4(v8, v7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v7), v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v_fsub32x4(v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7), v3);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (v6 > v20) {
            v21 = v_fsub32x4(v7, v3);
            v22 = v_fsub32x4(v8, v3);
            v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            a1->f0x80_f32 = f32_min_x86(v28, v27);
            a1->f0x8c_32 = !(v27 > v28) ? (uint32_t)v9 : (uint32_t)v5;
            v6 = v20;
        }
        v4 = v4 + 32;
        v5 = v9;
    } while (v1 - 1 != v5);
    v2 = a1->f0x80_32;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return;
}
