#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a36d50.h"
#include "unsorted/141a36c70.h"

void sub_141a36d50(struct s_141a36d50_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v20;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v29;
    uint64_t v3, v22, v23, v28, v32, v33, v35, v37, v38;
    uint128_t v21, v26;
    v256_t v24, v25, v27, v30, v31, v34, v36, v39, v40;

    a1->f0x24_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x34_32 = 0;
    a1->f0x44_32 = 0;
    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) == v3) break;
        }
    }
    a1->f0x54_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x74_32 = 0;
    a1->f0x84_32 = 0;
    a1->f0x94_32 = 0;
    a1->f0xa4_32 = 0;
    v20 = a1->f0xbc_32;
    if (v20 == 0) {
        a1->f0xbc_32 = 0;
        return;
    }
    v21 = v_eq32x4(xmm4, xmm4);
    v22 = (uint64_t)v20 * 48 - 48;
    v23 = (v22 / 48 + 8) & 0xfffffffffffffff8;
    v24 = zext256_64(mulhi_u64(v22, 0xaaaaaaaaaaaaaaab));
    v25 = v_lshr64x4(v_shuffle64x4(v24, v24, 0, 0, 0, 0), 5);
    v26 = trunc128_256(v25) | u128(0x8000000000000000, 0x8000000000000000);
    v27 = or256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v28 = 0;
    v29 = (void *)(a1->f0xc0_64 + 352);
    do {
        v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
        v31 = or256(v30, v256(0x3, 0x2, 0x1, 0x0));
        v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
        v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v21);
        if (((uint8_t)v33 & 1) != 0) {
            *(uint32_u *)(v29 - 336) = 0x1ffff;
        }
        if (((uint8_t)(v33 >> 16) & 1) != 0) {
            *(uint32_u *)(v29 - 288) = 0x1ffff;
        }
        v34 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
        v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v21);
        if (((uint8_t)v35 & 1) != 0) {
            *(uint32_u *)(v29 - 240) = 0x1ffff;
        }
        if (((uint8_t)(v35 >> 16) & 1) != 0) {
            *(uint32_u *)(v29 - 192) = 0x1ffff;
        }
        v36 = or256(v30, v256(0x7, 0x6, 0x5, 0x4));
        v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
        v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v21);
        if (((uint8_t)(v38 >> 32) & 1) != 0) {
            *(uint32_u *)(v29 - 144) = 0x1ffff;
        }
        if (((uint8_t)(v38 >> 48) & 1) != 0) {
            *(uint32_u *)(v29 - 96) = 0x1ffff;
        }
        v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v40 = concat256_128(v_truncsats32to16x8(v39), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v21) >> 32) & 1) != 0) {
            *(uint32_u *)(v29 - 48) = 0x1ffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v21) >> 48) & 1) != 0) {
            *(uint32_u *)v29 = 0x1ffff;
        }
        v28 = v28 + 8;
        v29 = v29 + 384;
    } while (v23 != v28);
    a1->f0xbc_32 = 0;
    return;
}
