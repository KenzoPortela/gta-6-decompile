#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddf370.h"
#include "unsorted/1409ce280.h"
#include "unsorted/1457b7230.h"

void sub_141ddf370(struct s_141ddf370_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    v256_t v3, v4, v7, v17, v18, v19, v20, v21;
    uint64_t v5, v6, v8, v9;
    void *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint128_t v22, v23;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1457b7230(a1, a2);
        v2 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = concat256_128(ymm4h, xmm4);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v2 << 3;
    v6 = ((uint64_t)a2 << 3) - v5 - 8;
    v7 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = a1->f0x8_64 + v5;
    v9 = 0;
    do {
        v10 = (void *)(v8 + 16);
        v11 = (void *)(v8 + 24);
        v12 = (void *)(v8 + 8);
        v13 = (void *)(v8 + 48);
        v14 = (void *)(v8 + 56);
        v15 = (void *)(v8 + 32);
        v16 = (void *)(v8 + 40);
        v17 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)v8, (uint128_t)(uint64_t)v12, 0, 2)), v256(0, 0, 0, 0))));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v4);
        v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v4);
        v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
        if (((uint8_t)v22 & 1) != 0) {
            *(uint32_u *)v8 = 0x1ffff;
        }
        v23 = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
        if (((uint8_t)(v23 >> 16) & 1) != 0) {
            *(uint32_u *)v12 = 0x1ffff;
        }
        if (((uint8_t)(v23 >> 32) & 1) != 0) {
            *(uint32_u *)v10 = 0x1ffff;
        }
        if (((uint8_t)(v23 >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0x1ffff;
        }
        if (((uint8_t)(v23 >> 64) & 1) != 0) {
            *(uint32_u *)v15 = 0x1ffff;
        }
        if (((uint8_t)(v23 >> 80) & 1) != 0) {
            *(uint32_u *)v16 = 0x1ffff;
        }
        if (((uint8_t)(v23 >> 96) & 1) != 0) {
            *(uint32_u *)v13 = 0x1ffff;
        }
        if (((uint8_t)(v23 >> 112) & 1) != 0) {
            *(uint32_u *)v14 = 0x1ffff;
        }
        v9 = v9 + 8;
        v8 = v8 + 64;
    } while ((((v6 >> 3) + 8) & 0xfffffffffffffff8) != v9);
    a1->f0x4_32 = a2;
    return;
}
