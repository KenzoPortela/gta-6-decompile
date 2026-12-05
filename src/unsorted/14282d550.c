#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282d550.h"
#include "unsorted/140040120.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/1414c5330.h"
#include "unsorted/144d9a260.h"

void sub_14282d550(struct s_14282d550_0 *a1, struct s_14282d550_1 *a2)
{
    uint16_t v1, v2, v19;
    uint64_t v3, v6, v7, v9, v10, v21;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16;
    void *v11, *v20;
    uint128_t v17, v18;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(4, (uint64_t)v2 << 3);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x1fffffffffffffff;
        v7 = v6 & 0x1fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = (void *)(v3 + v9);
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 48), (uint128_t)((uint64_t)v11 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3)) = 0;
            }
            v18 = v_shuffle32x4(v17, v17, 0, 2, 1, 3);
            if (((uint8_t)(v18 >> 16) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 8) = 0;
            }
            if (((uint8_t)(v18 >> 32) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 16) = 0;
            }
            if (((uint8_t)(v18 >> 48) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 24) = 0;
            }
            if (((uint8_t)(v18 >> 64) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 32) = 0;
            }
            if (((uint8_t)(v18 >> 80) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 40) = 0;
            }
            if (((uint8_t)(v18 >> 96) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 48) = 0;
            }
            if (((uint8_t)(v18 >> 112) & 1) != 0) {
                *(uint32_u *)(v3 + (v10 << 3) + 56) = 0;
            }
            v10 = v10 + 8;
            v9 = v9 + 64;
        } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
        a1->f0x0_64 = v3;
        v19 = a1->f0x8_16;
    } else {
        v19 = v1;
        v3 = a1->f0x0_64;
    }
    if (v19 == 0) {
        return;
    }
    v20 = (void *)a2->f0x0_64;
    v21 = 0;
    do {
        *(uint64_u *)(v3 + v21) = *(uint64_u *)(v20 + v21);
        v21 = v21 + 8;
    } while ((uint32_t)v19 << 3 != v21);
    return;
}
