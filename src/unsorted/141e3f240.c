#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3f240.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

int32_t sub_141e3f240(struct s_141e3f240_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v3, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint64_t v2, v4, v7, v10;
    v256_t v5, v6, v8, v18, v19, v20, v21, v22;
    uint128_t v23, v24;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 3;
    memcpy(v3, v1, v4);
    if (a3 != (uint32_t)a2) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 8;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = v3 + v4;
        v10 = 0;
        do {
            v11 = v9 + 16;
            v12 = v9 + 24;
            v13 = v9 + 8;
            v14 = v9 + 48;
            v15 = v9 + 56;
            v16 = v9 + 32;
            v17 = v9 + 40;
            v18 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v6);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v6);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)v9 = 0;
            }
            v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)v11 = 0;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            if (((uint8_t)(v24 >> 64) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v24 >> 80) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v24 >> 96) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v24 >> 112) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            v10 = v10 + 8;
            v9 = v9 + 64;
        } while ((((v7 >> 3) + 8) & 0xfffffffffffffff8) != v10);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return a2;
}
