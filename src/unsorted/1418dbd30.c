#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418dbd30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144d9a260.h"

void sub_1418dbd30(struct s_1418dbd30_0 *a1)
{
    uint16_t v1, v5, v12, v17;
    void *v2, *v3, *v6, *v8, *v13, *v15, *v19, *v21, *v22;
    uint64_t v4, v7, v9, v10, v14, v16, v20;
    uint32_t v11, v18;
    v256_t v23, v24, v25, v26, v28, v29, v30, v32;
    uint128_t v27, v31;

    v1 = a1->f0x20_16;
    v2 = (void *)a1->f0x18_64;
    if (v1 == a1->f0x22_16) {
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        if (v1 != 0) {
            memcpy(v3, v2, (uint32_t)v1 << 3);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x22_16 = v1 + 16;
        a1->f0x18_64 = (uint64_t)v3;
        v4 = a1->f0x20_16;
        v2 = v3;
    } else {
        v4 = v1;
    }
    a1->f0x20_16 = v4 + 1;
    *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v4 << 3)) = 0;
    v5 = a1->f0x10_16;
    if (v5 == a1->f0x12_16) {
        v6 = (void *)a1->f0x8_64;
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, (v7 + 128) * 5);
        if (v5 != 0) {
            memcpy(v8, v6, v7 + ((uint64_t)v5 << 5));
        }
        v9 = 0;
        do {
            v10 = (uint64_t)v8 + (uint64_t)v5 * 40 + v9;
            if (v10 != 0) {
                *(v256_u *)v10 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
                *(uint32_u *)(v10 + 32) = 0;
                *(uint16_u *)(v10 + 36) = 0;
            }
            v9 = v9 + 40;
        } while (v9 != 640);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x12_16 = v5 + 16;
        a1->f0x8_64 = (uint64_t)v8;
        v11 = a1->f0x10_16;
    } else {
        v11 = v5;
    }
    a1->f0x10_16 = v11 + 1;
    v12 = a1->f0x30_16;
    v13 = (void *)a1->f0x28_64;
    if (v12 == a1->f0x32_16) {
        v14 = (uint64_t)v12 + 16;
        v15 = (void *)sub_144d9c140(1, v14);
        if (v12 != 0) {
            memcpy(v15, v13, v12);
        }
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        a1->f0x32_16 = v14;
        a1->f0x28_64 = (uint64_t)v15;
        v16 = a1->f0x30_16;
        v13 = v15;
    } else {
        v16 = v12;
    }
    a1->f0x30_16 = v16 + 1;
    *(uint8_t *)(v13 + (uint16_t)v16) = 0;
    v17 = a1->f0x40_16;
    if (v17 != a1->f0x42_16) {
        v18 = v17;
        a1->f0x40_16 = v18 + 1;
        return;
    }
    v19 = (void *)a1->f0x38_64;
    v20 = (uint64_t)v17 << 2;
    v21 = (void *)sub_144d9c140(4, v20 + 64);
    if (v17 != 0) {
        memcpy(v21, v19, v20);
    }
    v22 = v21 + v20;
    v23 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0));
    v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v23));
    v25 = v_eq32x8(v23, v23);
    v26 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v25);
    v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
    v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
    v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 56), (uint128_t)((uint64_t)v22 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 48), (uint128_t)((uint64_t)v22 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 40), (uint128_t)((uint64_t)v22 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 32), (uint128_t)((uint64_t)v22 + 36), 0, 2)), v256(0, 0, 0, 0))));
    v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v25);
    v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
    __unknown("unlifted vpmaskmovd mem=rw",   v21,   v17,   trunc128_256(v28),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v28, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
    __unknown("unlifted vpmaskmovd mem=rw",   v21,   v17,   trunc128_256(v32),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v32, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0x42_16 = v17 + 16;
    a1->f0x38_64 = (uint64_t)v21;
    v18 = a1->f0x40_16;
    a1->f0x40_16 = v18 + 1;
    return;
}
