#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380e4d0.h"
#include "unsorted/140821290.h"

float sub_14380e4d0(struct s_14380e4d0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;
    float v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t v40;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), u128(0x3f800000, 0x0));
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = *(uint128_t *)a3;
    *(v256_u *)&a1->f0x10_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v8 = v_shuffle32x4(v_fmul32x4(v6, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v10, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v12 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        v16 = v_fmul32x4(v10, v10);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v18 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v12), 0x3f800000, v6);
        v19 = v_fmul32x4(v18, 0x3f800000);
        v20 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        v26 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v11)), 0, 32) & v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v15), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15)));
        v27 = v_shuffle64x2(v25, v25, 1, 2);
        v28 = cosf(v26);
        v29 = sinf(v26);
        v30 = 1.0f - as_f32((uint32_t)v28);
        v31 = as_f32((uint32_t)v27) * as_f32((uint32_t)v29);
        a1->f0x0_f32 = f32_fma(v30, as_f32((uint32_t)v25) * as_f32((uint32_t)v25), as_f32((uint32_t)v28));
        v32 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
        a1->f0x14_f32 = f32_fma(v30, v32 * v32, as_f32((uint32_t)v28));
        a1->f0x28_f32 = f32_fma(v30, as_f32((uint32_t)v27) * as_f32((uint32_t)v27), as_f32((uint32_t)v28));
        v33 = as_f32((uint32_t)v25) * v30;
        v34 = v32 * v33;
        v35 = as_f32((uint32_t)v27) * v33;
        v36 = as_f32((uint32_t)v27) * (v32 * v30);
        a1->f0x4_f32 = v34 + v31;
        a1->f0x10_f32 = v34 - v31;
        v37 = v32 * as_f32((uint32_t)v29);
        v38 = as_f32((uint32_t)v25) * as_f32((uint32_t)v29);
        v39 = v36 - v38;
        a1->f0x8_f32 = v35 - v37;
        a1->f0x20_f32 = v35 + v37;
        a1->f0x18_f32 = v36 + v38;
        a1->f0x24_f32 = v39;
        v40 = as_u32(v39);
    } else {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)((void *)a1 + 8) = 0;
        *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 24) = 0;
        *(uint64_u *)&a1->f0x20_32 = 0;
        *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
        v40 = 0x3f800000;
    }
    *(uint128_t *)((void *)a1 + 48) = v7;
    return as_f32(v40);
}
