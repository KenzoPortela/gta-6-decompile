#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421c2e60.h"
#include "unsorted/140141810.h"

void sub_1421c2e60(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v6, v8, v9, v12;
    v256_t v4, v5, v10, v11, v13;
    uint64_t v7;

    v1 = *(uint32_u *)&g_1471277cc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1471277d0;
    v3 = v_eq32x4(a4, a4);
    v4 = zext256_64((uint64_t)v1 - 1);
    v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    v6 = u128(0x1, 0x0);
    v7 = 0;
    v8 = u128(0x3, 0x2);
    do {
        v9 = v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v9 & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v7) + 1147) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(v9, v9, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v7 + 8) + 1147) = 0;
        }
        v10 = concat256_128(v8, v6);
        v11 = v_sgt64x4(xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v12 = extract64_256(v11, 128);
        if (((uint8_t)((v_shuffle64x2(v12, v12, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v7 + 16) + 1147) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v11, 128), extract128_256(v11, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint8_t *)(*(uint64_u *)(v2 + v7 + 24) + 1147) = 0;
        }
        v13 = v_add64x4(v10, v256(0x4, 0x4, 0x4, 0x4));
        v7 = v7 + 32;
        v6 = trunc128_256(v13);
        v8 = extract128_256(v13, 128);
    } while (((uint64_t)v1 + 3) >> 2 << 5 != v7);
    return;
}
