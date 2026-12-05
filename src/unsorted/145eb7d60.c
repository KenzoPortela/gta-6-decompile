#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb7d60.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_145eb7d60(struct s_145eb7d60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    void *v1, *v6, *v7, *v14;
    uint64_t v2, v3, v4, v5, v8, v11, v13;
    v256_t v9, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t v23, v24;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = sub_144d9c140(4, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint32_u *)(v6 + 4) = *(uint32_u *)(v7 + 4);
            }
            v5 = v5 + 8;
            if (v4 << 3 == v5) break;
        }
    }
    if (a3 != a2) {
        v8 = v4 << 3;
        v9 = concat256_128(__clobbered_ymm6h, xmm6);
        v10 = v_eq32x8(v9, v9);
        v11 = v2 - v8 - 8;
        v12 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = (void *)(v3 + v8);
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = v_shuffle64x4(zext256_64((uint64_t)v14), zext256_64((uint64_t)v14), 0, 0, 0, 0);
            v17 = v_add64x4(v16, v256(0x18, 0x10, 0x8, 0x0));
            v18 = v_add64x4(v16, v256(0x38, 0x30, 0x28, 0x20));
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(v18, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v17, v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v17) + 4) = 0x1ffff;
            }
            v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 64) + 4) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 128) + 4) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v17, 192) + 4) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v18) + 4) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 64) + 4) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 128) + 4) = 0x1ffff;
            }
            if (((uint8_t)(v24 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v18, 192) + 4) = 0x1ffff;
            }
            v13 = v13 + 8;
            v14 = v14 + 64;
        } while ((((v11 >> 3) + 8) & 0xfffffffffffffff8) != v13);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
