#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141895e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1416cc0b0.h"
#include "unsorted/142213c90.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1455db8cc.h"

void sub_141895e90(struct s_141895e90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v20;
    void *v5;
    v256_t v8, v9, v10, v11, v12, v13, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33;
    uint128_t v14, v15, v16, v17, v18, v19, v26;

    v1 = a3 * a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 >= *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200)) {
        if (sub_1416cc0b0() != 0) {
            v2 = (uint64_t)v1 + 0xffff;
            v3 = sub_142216390((uint32_t)v2 & 0xffff0000);
            v4 = (v2 >> 16 << 1) + 2;
            v5 = (void *)sub_144fac3c0(sub_144fc99c0(0, 5), v4, 2);
            a1->f0x18_64 = (uint64_t)v5;
            memset(v5, 0, v4);
            goto L_b3;
        }
    }
    v3 = sub_144fac3c0(sub_144fc99c0(0, 5), v1, 64);
    a1->f0x18_64 = 0;
L_b3:
    v6 = a2;
    a1->f0x0_64 = v3;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a2;
    a1->f0x20_64 = 0;
    v7 = sub_144fac3c0(sub_144fc99c0(0, 5), v6 << 2, 4);
    a1->f0x28_64 = v7;
    a1->f0x30_32 = 0xffffff;
    a1->f0x14_32 = 0;
    if (a2 != 0) {
        v8 = concat256_128(__clobbered_ymm6h, xmm6);
        v9 = v_eq32x8(v8, v8);
        v10 = zext256_64(v6 - 1);
        v11 = zext256_32(a2);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = u128(0x1, 0x0);
        v15 = u128(0x3, 0x2);
        v16 = u128(0x5, 0x4);
        v17 = u128(0x7, 0x6);
        v18 = u128(0x300000002, 0x100000000);
        v19 = u128(0x700000006, 0x500000004);
        v20 = 0;
        do {
            v21 = concat256_128(v15, v14);
            v22 = concat256_128(v17, v16);
            v23 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
            v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v9);
            v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
            v27 = v_add64x4(v22, v256(0x8, 0x8, 0x8, 0x8));
            v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(v_sub64x4(v22, v9), v12)), v_truncsats32to16x8(v_eq64x4(v_sub64x4(v21, v9), v12)));
            v29 = v_shuffle64x4(v28, v28, 0, 2, 1, 3);
            v30 = concat256_128(v19, v18);
            v31 = v_add32x8(v30, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v32 = v_select32x8(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v256(0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe, 0x1fffffe01fffffe), v_add32x8(v30, v256(0x100000101000001, 0x100000101000001, 0x100000101000001, 0x100000101000001)));
            v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v7,   v20,   trunc128_256(v33),   trunc128_256(v32),   extract128_256(v33, 128),   extract128_256(v32, 128));
            v20 = v20 + 32;
            v14 = trunc128_256(v23);
            v15 = extract128_256(v23, 128);
            v16 = trunc128_256(v27);
            v17 = extract128_256(v27, 128);
            v18 = trunc128_256(v31);
            v19 = extract128_256(v31, 128);
        } while ((v6 + 7) >> 3 << 5 != v20);
    }
    a1->f0x10_32 = 0;
    return;
}
