#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141890c30.h"
#include "unsorted/140005030.h"
#include "unsorted/1404dc970.h"
#include "unsorted/1452d3bc0.h"

void sub_141890c30(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint8_t a19)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13;
    void *v8, *v10, *v11;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a16;
    v2 = a13;
    v3 = a12;
    v4 = a10;
    v5 = a8;
    v6 = a7;
    v7 = a17;
    v8 = (void *)a15;
    v9 = a14;
    v10 = (void *)a6;
    v11 = (void *)a5;
    if (a19 != 0) {
        v12 = a11;
        v13 = a9;
        local_98 = *(uint128_t *)v8;
        local_a8 = *(uint128_t *)a2;
        local_b8 = *(uint128_t *)a1;
        sub_141890e30(&local_b8, &local_a8, a3, a4, v13, v12, v2, v9, &local_98, v1, v7, &a18);
    }
    local_c8 = *(uint128_t *)v8;
    local_d8 = *(uint128_t *)v10;
    local_e8 = *(uint128_t *)v11;
    sub_141890e30(&local_e8, &local_d8, v6, v5, v4, v3, v2, v9, &local_c8, v1, v7, &a18);
    return;
}

void sub_141890e30(void *a1, struct s_141890e30_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    uint128_t xmm4;
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v31,
        v32, v33, v34, v35, v36;
    float v2;
    uint32_t v3, v25, v29;
    void *v4, *v30;
    int32_t v21, v22, v23, v24, v26, v28;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    v2 = as_f32(a10);
    v3 = a8;
    v4 = (void *)a12;
    local_b8 = *(uint128_t *)a9;
    local_a8 = v1;
    sub_1404dc970(&local_88, v3, &local_a8, &local_b8);
    v5 = a2->f0x4_32;
    v6 = a2->f0x0_32;
    sub_1452d3bc0(&local_98, v3);
    v7 = local_98;
    v8 = a6;
    v9 = rcpps(v7);
    __unknown("unlifted vcvtps2ph",   a5,   &v10);
    v11 = a7;
    v12 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), local_88);
    v14 = v_fmul32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
    v15 = v_fsub32x4(v13, v14);
    v16 = v_fadd32x4(v13, v14);
    v17 = insert128(xmm4, as_u32((float)(int32_t)a11), 0, 32);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v15, 4, 1, 2, 3),   &v18);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v16, v15, 5, -1, -1, -1),   &v19);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v15, v15, 1, 2),   &v20);
    v21 = f32_to_i32_trunc(f32_fma(255.0f, a4, 0.5f));
    v22 = f32_to_i32_trunc(f32_fma(255.0f, a3, 0.5f));
    v23 = f32_to_i32_trunc(f32_fma(v2, 63.75f, 0.5f));
    v24 = v21 > 254 ? 255 : v21;
    v25 = ~(v24 >> 31) & v24;
    v26 = v22 > 254 ? 255 : v22;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v17, 4, 1, 2, 3),   &v27);
    v28 = v23 < 255 ? v23 : 255;
    v29 = (v25 << 24) | (~(v28 >> 31) & v28) | (((~(v26 >> 31) & v26) << 16) | (v25 << 8));
    v30 = *(ptr_u *)v4;
    v31 = (uint16_t)v10;
    __unknown("unlifted vcvtps2ph",   0,   &v32);
    __unknown("unlifted vcvtps2ph",   1.0f,   &v33);
    *(uint128_u *)v30 = v_shuffle32x4(v_shuffle32x4(v_shuffle16x8(v18, v19, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v20, v32, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle16x8(pshufb(v_shuffle16x8(v27, v33, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x30201000100, 0x0)), v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), 0, 1, 6, 7);
    __unknown("unlifted vcvtps2ph",   v16,   &v34);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v16, v16, 1, 1, 3, 3),   &v35);
    *(uint32_u *)(v30 + 16) = v29;
    *(ptr_u *)v4 = v30 + 40;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v16, 0, 2, 6, 3, 7),   &v36);
    *(uint128_u *)(v30 + 20) = v_shuffle16x8(v_shuffle32x4(pshufb(v_shuffle16x8(v33, v36, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x706010000000000, 0x100030200000000)), v_shuffle16x8(v34, v35, 0, 8, 1, 9, 2, 10, 3, 11), 4, 1, 2, 3), pshufb(v_shuffle16x8(v27, v10, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x302000001000100, 0x0)), 0, 1, 2, 3, 12, 13, 6, 15);
    *(uint32_u *)(v30 + 36) = v29;
    return;
}
