#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422384b0.h"
#include "unsorted/14003aff0.h"

void sub_1422384b0(struct s_1422384b0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    uint128_t v2, v6, v10, v12;
    uint64_t v3, v4, v7;
    v256_t v5, v8, v9, v11;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(a4, a4);
    v3 = (int64_t)v1 + 2305843009213693951;
    v4 = v3 & 0x1fffffffffffffff;
    v5 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
    v6 = trunc128_256(v5) | u128(0x8000000000000000, 0x8000000000000000);
    v7 = 0;
    do {
        v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000), v6) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v7 << 3)) + 3032) = 0;
        }
        v9 = or256(v8, v256(0x3, 0x2, 0x1, 0x0));
        v10 = v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), v6);
        if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v7 << 3) + 8) + 3032) = 0;
        }
        v11 = v_sgt64x4(xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v12 = extract64_256(v11, 128);
        if (((uint8_t)((v_shuffle64x2(v12, v12, 0, 0) ^ v2) >> 64) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v7 << 3) + 16) + 3032) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v11, 128), extract128_256(v11, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)((void *)a1 + (v7 << 3) + 24) + 3032) = 0;
        }
        v7 = v7 + 4;
    } while (v4 - ((uint32_t)v3 & 3) + 4 != v7);
    return;
}
