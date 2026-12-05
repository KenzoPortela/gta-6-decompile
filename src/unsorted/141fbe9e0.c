#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbe9e0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_141fbe9e0(struct s_141fbe9e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    void *v1, *v3;
    uint64_t v2, v4, v7, v9, v10;
    v256_t v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t v19, v20;
    uint64_t local_b0;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    sub_144fc9930(&local_b0, 0);
    v3 = (void *)sub_144d9c140(8, v2);
    sub_144fd9d80(local_b0);
    v4 = (uint64_t)a3 << 5;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm6h, xmm6);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 32;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = v4 + (uint64_t)v3;
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = v_add64x4(v12, v256(0x60, 0x40, 0x20, 0x0));
            v14 = v_add64x4(v12, v256(0xe0, 0xc0, 0xa0, 0x80));
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(v14, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v13, v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
            v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            if (((uint8_t)v19 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v13) + 4) = 0;
            }
            v20 = v_shuffle32x4(v19, v19, 0, 2, 1, 3);
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v13, 64) + 4) = 0;
            }
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v13, 128) + 4) = 0;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v13, 192) + 4) = 0;
            }
            if (((uint8_t)(v20 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v14) + 4) = 0;
            }
            if (((uint8_t)(v20 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 64) + 4) = 0;
            }
            if (((uint8_t)(v20 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 128) + 4) = 0;
            }
            if (((uint8_t)(v20 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 192) + 4) = 0;
            }
            v9 = v9 + 8;
            v10 = v10 + 256;
        } while ((((v7 >> 5) + 8) & 0xfffffffffffffff8) != v9);
    }
    sub_144fc9930(&local_b0, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_b0);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
