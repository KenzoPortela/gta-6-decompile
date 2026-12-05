#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d3f880.h"
#include "unsorted/140196e10.h"
#include "unsorted/14571fe80.h"

void sub_141d3f880(struct s_141d3f880_0 *a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    v256_t v3, v4, v7, v11, v12, v13, v14, v15, v17;
    uint64_t v5, v6, v8, v9, v10;
    uint128_t v16;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 < (uint32_t)a2) {
        sub_14571fe80(a1, (uint32_t)a2);
        v2 = a1->f0x4_32;
        a2 = (uint32_t)a2;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        v2 = v1;
    }
    if (v2 != (uint32_t)a2) {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint64_t)v2 << 2;
        v6 = ((uint64_t)(uint32_t)a2 << 2) - v5 - 4;
        v7 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = a1->f0x8_64 + v5;
        v9 = 0;
        do {
            v10 = v9 + 8;
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v8 + 24), (uint128_t)(v8 + 28), 0, 2), v_shuffle64x2((uint128_t)(v8 + 16), (uint128_t)(v8 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v8 + 8), (uint128_t)(v8 + 12), 0, 2), v_shuffle64x2((uint128_t)v8, (uint128_t)(v8 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v4);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v4);
            v16 = (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13)));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v17),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v17, 128));
            v8 = v8 + 32;
            v9 = v10;
        } while ((((v6 >> 2) + 8) & 0xfffffffffffffff8) != v9);
    }
    a1->f0x4_32 = a2;
    return;
}
