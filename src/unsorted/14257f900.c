#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257f900.h"

void sub_14257f900(void *a1, uint64_t a2, int32_t a3)
{
    uint128_t xmm7;
    uint128_t xmm4;
    uint128_t ymm4h;
    v256_t v1, v3, v4, v5, v12, v13, v14, v17, v18, v21, v26, v30, v31, v32;
    uint128_t v2, v6, v7, v8, v9, v10, v15, v16, v20, v22, v23, v25;
    uint64_t v11, v19, v24, v27, v28, v29;

    if (a3 < 1) {
        return;
    }
    v1 = concat256_128(ymm4h, xmm4);
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = zext256_64((uint64_t)(uint32_t)a3 - 1);
    v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    v5 = xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v6 = trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000);
    v7 = u128(0x1, 0x0);
    v8 = u128(0x3, 0x2);
    v9 = u128(0x5, 0x4);
    v10 = u128(0x7, 0x6);
    v11 = 0;
    do {
        v12 = concat256_128(v8, v7);
        v13 = concat256_128(v10, v9);
        v14 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5);
        v15 = v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5));
        v16 = v_truncsats32to16x8(v14);
        v17 = concat256_128(v16, v15);
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v1, v1));
        v19 = v_truncsats32to16x4(trunc128_256(v18));
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v19;
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v11,   a2,   trunc128_256(v21),   extract128_256(v21, 128),   &v22,   &v23);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint16_u *)(a1 + v11) = v23;
        }
        v24 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v6));
        if (((uint8_t)(v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v2) >> 16) & 1) != 0) {
            *(uint16_u *)(a1 + v11 + 2) = (uint16_t)(v23 >> 32);
        }
        v25 = v_truncsats32to16x8(v13);
        v26 = concat256_128(v25, v15);
        v27 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)v27 & 1) != 0) {
            *(uint16_u *)(a1 + v11 + 4) = (uint16_t)(v23 >> 64);
        }
        if (((uint8_t)(v27 >> 16) & 1) != 0) {
            *(uint16_u *)(a1 + v11 + 6) = (uint16_t)(v23 >> 96);
        }
        v28 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v6));
        v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v2);
        if (((uint8_t)(v29 >> 32) & 1) != 0) {
            *(uint16_u *)(a1 + v11 + 8) = v22;
        }
        if (((uint8_t)(v29 >> 48) & 1) != 0) {
            *(uint16_u *)(a1 + v11 + 10) = (uint16_t)(v22 >> 32);
        }
        v30 = concat256_128(v16, v25);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
            *(uint16_u *)(a1 + v11 + 12) = (uint16_t)(v22 >> 64);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v14, v14, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
            *(uint16_u *)(a1 + v11 + 14) = (uint16_t)(v22 >> 96);
        }
        v31 = v_add64x4(v12, v256(0x8, 0x8, 0x8, 0x8));
        v32 = v_add64x4(v13, v256(0x8, 0x8, 0x8, 0x8));
        v11 = v11 + 16;
        v7 = trunc128_256(v31);
        v8 = extract128_256(v31, 128);
        v9 = trunc128_256(v32);
        v10 = extract128_256(v32, 128);
    } while ((uint64_t)((uint32_t)(a3 + 7) >> 3) << 4 != v11);
    return;
}
