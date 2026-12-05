#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ad500.h"
#include "unsorted/140821290.h"

float sub_1441ad500(struct s_1441ad500_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    float v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v36;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v6, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v7 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
        v9 = rsqrtps(v8);
        v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v_fmul32x4(v9, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        v11 = v_fmul32x4(v5, v5);
        v12 = v_fmuladd32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v11, v11), v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v13 = v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v14 = (uint32_t)v13;
        v15 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v7), v_select32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v1);
        v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v6)), 0, 32) & v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v5, v_fmuladd32x4(v_fneg32x4(v10), v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v10, v12)));
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v23 = v_shuffle64x2(v22, v22, 1, 2);
        v24 = cosf(v21);
        v25 = sinf(v21);
        v26 = 1.0f - as_f32((uint32_t)v24);
        v27 = as_f32((uint32_t)v23) * as_f32((uint32_t)v25);
        a1->f0x0_f32 = f32_fma(v26, as_f32((uint32_t)v22) * as_f32((uint32_t)v22), as_f32((uint32_t)v24));
        v28 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        a1->f0x14_f32 = f32_fma(v26, v28 * v28, as_f32((uint32_t)v24));
        a1->f0x28_f32 = f32_fma(v26, as_f32((uint32_t)v23) * as_f32((uint32_t)v23), as_f32((uint32_t)v24));
        v29 = as_f32((uint32_t)v22) * v26;
        v30 = v28 * v29;
        v31 = as_f32((uint32_t)v23) * v29;
        v32 = as_f32((uint32_t)v23) * (v28 * v26);
        a1->f0x4_f32 = v30 + v27;
        a1->f0x10_f32 = v30 - v27;
        v33 = v28 * as_f32((uint32_t)v25);
        v34 = as_f32((uint32_t)v22) * as_f32((uint32_t)v25);
        v35 = v32 - v34;
        a1->f0x8_f32 = v31 - v33;
        a1->f0x20_f32 = v31 + v33;
        a1->f0x18_f32 = v32 + v34;
        a1->f0x24_f32 = v35;
        v36 = as_u32(v35);
    } else {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)((void *)a1 + 8) = 0;
        *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 24) = 0;
        *(uint64_u *)&a1->f0x20_32 = 0;
        *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
        v36 = 0x3f800000;
    }
    return as_f32(v36);
}
