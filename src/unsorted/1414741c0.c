#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414741c0.h"
#include "unsorted/145371310.h"
#include "unsorted/145647140.h"

void sub_1414741c0(void *a1, void *a2, void *a3, uint16_t a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm10h;
    uint64_t v1, v10, v18, v19, v20, v24, v25, v26, v28, v37, v38, v39, v40, v44, v45, v46, v48, v56;
    uint128_t v2, v7, v9, v11, v12, v13, v14, v15, v16, v17, v23, v27, v30, v43, v47;
    v256_t v3, v4, v5, v6, v8, v21, v22, v29, v31, v32, v33, v34, v35, v36, v41, v42, v49, v50, v51, v52,
        v53, v54, v55, v57, v58, v59, v60;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_28 = xmm13;
    local_38 = xmm12;
    local_48 = xmm11;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    __chkstk();
    v1 = (uint64_t)&local_98 - ((uint32_t)(((uint64_t)a4 << 1) + 15) & 0xfffffff0);
    if ((uint16_t)__clobbered_r10 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = concat256_128(ymm10h, xmm10);
        v4 = v_eq32x8(v3, v3);
        v5 = zext256_64(__clobbered_r10 - 1);
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
        v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = 0;
        v11 = u128(0x3, 0x2);
        v12 = u128(0x5, 0x4);
        v13 = u128(0x7, 0x6);
        v14 = u128(0x9, 0x8);
        v15 = u128(0xb, 0xa);
        v16 = u128(0xd, 0xc);
        v17 = u128(0xf, 0xe);
        do {
            v18 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v2);
            v20 = v_truncsats16to8x8(((uint128_t)v19 << 64) | v19);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1)) = v10;
            }
            if (((uint8_t)(v20 >> 8) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 2) = v10 + 1;
            }
            v21 = concat256_128(v11, v9);
            v22 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ v2);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 4) = v10 + 2;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 6) = v10 + 3;
            }
            v27 = v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
            v28 = v_truncsats32to16x4(v27);
            v29 = zext256_128((((uint128_t)v28 << 64) | v28) ^ v2);
            v30 = v_truncsats32to16x8(v6);
            v31 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 8) = v10 + 4;
            }
            v32 = zext256_128(v_shuffle16x8(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
            v33 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 10) = v10 + 5;
            }
            v34 = concat256_128(v13, v12);
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v30);
            v36 = concat256_128(v30, v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v4)));
            v37 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 12) = v10 + 6;
            }
            if (((uint8_t)(v37 >> 24) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 14) = v10 + 7;
            }
            v38 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v2);
            v40 = v_truncsats16to8x8(((uint128_t)v39 << 64) | v39);
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 16) = v10 + 8;
            }
            if (((uint8_t)(v40 >> 40) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 18) = v10 + 9;
            }
            v41 = concat256_128(v15, v14);
            v42 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0) ^ v2);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 20) = v10 + 10;
            }
            v45 = v_truncsats32to16x4(extract128_256(v42, 128));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 22) = v10 + 11;
            }
            v47 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
            v48 = v_truncsats32to16x4(v47);
            v49 = zext256_128((((uint128_t)v48 << 64) | v48) ^ v2);
            v50 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v49, v49, 1, 1, 1, 1)), v30);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 24) = v10 + 12;
            }
            v51 = zext256_128(v_shuffle16x8(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
            v52 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)), v30);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 26) = v10 + 13;
            }
            v53 = concat256_128(v17, v16);
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v30);
            v55 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v4)), v30);
            v56 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128));
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 28) = v10 + 14;
            }
            if (((uint8_t)(v56 >> 56) & 1) != 0) {
                *(uint16_u *)(v1 + (v10 << 1) + 30) = v10 + 15;
            }
            v10 = v10 + 16;
            v57 = v_add64x4(v21, v256(0x10, 0x10, 0x10, 0x10));
            v58 = v_add64x4(v34, v256(0x10, 0x10, 0x10, 0x10));
            v59 = v_add64x4(v41, v256(0x10, 0x10, 0x10, 0x10));
            v60 = v_add64x4(v53, v256(0x10, 0x10, 0x10, 0x10));
            v9 = trunc128_256(v57);
            v11 = extract128_256(v57, 128);
            v12 = trunc128_256(v58);
            v13 = extract128_256(v58, 128);
            v14 = trunc128_256(v59);
            v15 = extract128_256(v59, 128);
            v16 = trunc128_256(v60);
            v17 = extract128_256(v60, 128);
        } while (((uint32_t)(__clobbered_r10 + 15) & 0xfffffff0) != v10);
    }
    *(uint32_u *)(v1 - 16) = __clobbered_r10;
    *(uint32_u *)(v1 - 8) = 0;
    sub_145371310(a1, a2, a3, v1, __unset(stack_28), __unset(stack_30));
    return;
}
