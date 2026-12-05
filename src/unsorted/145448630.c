#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145448630.h"
#include "unsorted/140112f90.h"

uint64_t sub_145448630(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm0;
    uint128_t xmm8;
    struct s_145448630_32 *v1;
    uint128_t v2, v3, v8, v9, v11, v14, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v4, v19, v21;
    double v5, v6, v13, v15;
    void *v7, *v10, *v12;
    v256_t v16, v17;

    v1 = (struct s_145448630_32 *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = v1->f0x8_16;
    v5 = (double)as_f32((uint32_t)v2);
    v6 = (double)as_f32((uint32_t)v3);
    v7 = a4 + (uint64_t)v1->f0x4_16 * 6;
    v8 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v2, v2, 1, 2, 6, 7));
    v9 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v10 = a4 + (uint64_t)v1->f0x6_16 * 6;
    v11 = insert128((uint128_t)*(uint32_u *)v7, *(uint16_u *)(v7 + 4), 32, 16);
    v12 = a4 + v4 * 6;
    v13 = f64_fma(v5, (double)(int32_t)*(int16_u *)v10, v6);
    v14 = insert128(insert128(xmm0, as_u64(v13), 0, 64), as_u32((float)v13), 0, 32);
    v15 = f64_fma(v5, (double)(int32_t)*(int16_u *)v12, v6);
    v16 = v_shuffle64x4(v_shuffle64x4(zext256_128(v8), zext256_128(v8), 0, 0, 1, 3), zext256_128(insert128(v2, as_u64(v5), 0, 64)), 4, 1, 2, 3);
    v17 = v_shuffle64x4(v_shuffle64x4(zext256_128(v9), zext256_128(v9), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v6), 0, 64)), 4, 1, 2, 3);
    v18 = insert128(insert128(xmm8, as_u64(v15), 0, 64), as_u32((float)v15), 0, 32);
    v19 = v_fconvert64to32x2(v_fmuladd64x2(v8, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v10 + 2))), v9));
    v20 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v14, 0, 1, 2, 4);
    v21 = v_fconvert64to32x2(v_fmuladd64x2(v8, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v12 + 2))), v9));
    v22 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v18, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v18, 0, 1, 2, 4), v20);
    v23 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v11, v11, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v16, v16, 0, 1, 2, 0), v_shuffle64x4(v17, v17, 0, 1, 2, 0))), v20);
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v27, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v28 = rsqrtps(v27);
        v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
        v30 = rcpps(v29);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v24);
    }
    *(uint128_t *)a1 = v24;
    return v4 * 3;
}
