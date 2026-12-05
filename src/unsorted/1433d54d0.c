#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d54d0.h"
#include "unsorted/1404be430.h"
#include "unsorted/144d9a260.h"

void sub_1433d54d0(void)
{
    uint128_t xmm4;
    void *v1;
    uint32_t v2;
    uint128_t v3, v7;
    uint64_t v4, v5, v9, v12, v13, v15, v17, v18;
    v256_t v6, v8, v10, v11, v14, v16, v19, v20;

    v1 = *(ptr_u *)&g_14875c068;
    v2 = *(uint32_u *)&g_14875c064;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 + 0x1fffffffffffffff;
        v5 = v4 & 0x1fffffffffffffff;
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v3);
            if (((uint8_t)v13 & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v13 >> 16) & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3) + 8) = 0x1ffff;
            }
            v14 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3) + 24) = 0x1ffff;
            }
            v16 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v3);
            if (((uint8_t)(v18 >> 32) & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3) + 32) = 0x1ffff;
            }
            if (((uint8_t)(v18 >> 48) & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3) + 40) = 0x1ffff;
            }
            v19 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v20 = concat256_128(v_truncsats32to16x8(v19), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3) + 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)(v1 + (v9 << 3) + 56) = 0x1ffff;
            }
            v9 = v9 + 8;
        } while (v5 - ((uint32_t)v4 & 7) + 8 != v9);
    }
    *(uint32_u *)&g_14875c064 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14875c060 = 0;
    *(uint64_u *)&g_14875c068 = 0;
    return;
}
