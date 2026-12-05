#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d68170.h"
#include "unsorted/14388a4d0.h"

void sub_143d68170(struct s_143d68170_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1;
    void *v2;
    uint128_t v3, v6, v8, v10, v11, v12, v17;
    v256_t v4, v5, v7, v15, v16, v18, v22, v23, v24, v25;
    uint64_t v9, v13, v14, v19, v20, v21;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x1c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1c8_64;
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = zext256_64((uint64_t)v1 - 1);
    v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    v6 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
    v7 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = u128(0x1, 0x0);
    v9 = 0;
    v10 = u128(0x3, 0x2);
    v11 = u128(0x5, 0x4);
    v12 = u128(0x7, 0x6);
    do {
        v13 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v6));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 332) = 0x3f800000;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 988) = 0x3f800000;
        }
        v15 = concat256_128(v10, v8);
        v16 = concat256_128(v12, v11);
        v17 = v_truncsats32to16x8(v16);
        v18 = concat256_128(v17, v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v19 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 1644) = 0x3f800000;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 2300) = 0x3f800000;
        }
        v20 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v6));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v3);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 2956) = 0x3f800000;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 3612) = 0x3f800000;
        }
        v22 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
        v23 = concat256_128(v_truncsats32to16x8(v22), v17);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 4268) = 0x3f800000;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(uint32_u *)(v2 + v9 + 4924) = 0x3f800000;
        }
        v24 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
        v25 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
        v9 = v9 + 5248;
        v8 = trunc128_256(v24);
        v10 = extract128_256(v24, 128);
        v11 = trunc128_256(v25);
        v12 = extract128_256(v25, 128);
    } while ((((uint64_t)v1 + 7) >> 3) * 5248 != v9);
    return;
}
