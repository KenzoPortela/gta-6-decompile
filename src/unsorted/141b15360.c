#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b15360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_141b15360(struct s_141b15360_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm6;
    uint64_t v1, v2, v15;
    v256_t v3, v4, v5, v6, v7, v8, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28;
    uint128_t v9, v10, v11, v12, v13, v14, v21;
    uint64_t local_b0;

    a1->f0x0_64 = a2;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = a3;
    v1 = a3;
    a1->f0x20_64 = 0;
    sub_144fc9930(&local_b0, 5);
    v2 = sub_144d9c140(4, v1 << 2);
    sub_144fd9d80(local_b0);
    a1->f0x28_64 = v2;
    a1->f0x30_32 = 0xffffff;
    a1->f0x14_32 = 0;
    if (a3 != 0) {
        v3 = concat256_128(__clobbered_ymm6h, xmm6);
        v4 = v_eq32x8(v3, v3);
        v5 = zext256_64(v1 - 1);
        v6 = zext256_32(a3);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        v8 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = u128(0x300000002, 0x100000000);
        v14 = u128(0x700000006, 0x500000004);
        v15 = 0;
        do {
            v16 = concat256_128(v10, v9);
            v17 = concat256_128(v12, v11);
            v18 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v4);
            v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
            v22 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(v_sub64x4(v17, v4), v7)), v_truncsats32to16x8(v_eq64x4(v_sub64x4(v16, v4), v7)));
            v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
            v25 = concat256_128(v14, v13);
            v26 = v_add32x8(v25, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v27 = v_select32x8(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v256(0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe), v_add32x8(v25, v256(0x100000101000001, 0x100000101000001, 0x100000101000001, 0x100000101000001)));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v15,   v2,   trunc128_256(v28),   trunc128_256(v27),   extract128_256(v28, 128),   extract128_256(v27, 128));
            v15 = v15 + 32;
            v9 = trunc128_256(v18);
            v10 = extract128_256(v18, 128);
            v11 = trunc128_256(v22);
            v12 = extract128_256(v22, 128);
            v13 = trunc128_256(v26);
            v14 = extract128_256(v26, 128);
        } while ((v1 + 7) >> 3 << 5 != v15);
    }
    a1->f0x10_32 = 0;
    return;
}
