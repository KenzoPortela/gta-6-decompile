#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f79f10.h"
#include "unsorted/144d9a260.h"

void sub_141f79f10(uint32_t a1)
{
    void *v1, *v23, *v29;
    uint32_t v2, v3, v22, v24, v25, v26;
    uint64_t v4, v10, v13, v14, v16, v18, v19, v27, v28;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;

    v1 = *(ptr_u *)&g_14760e0e8;
    v2 = *(uint32_u *)&g_14760e0e0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(4, (uint64_t)v3 << 3);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_14760e0e8 = v4;
    *(uint32_u *)&g_14760e0e0 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3)) = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 8) = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 16) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 24) = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 32) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 40) = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + (v10 << 3) + 56) = 0;
        }
        v10 = v10 + 8;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v22 = v3 - 1;
    v23 = v1;
    do {
        v24 = *(uint32_u *)v23;
        if (v24 == 0) goto continue_b25;
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = ((v26 >> 16) ^ v26) & v22;
        for (;;) {
            v28 = v27 << 3;
            v29 = (void *)(v4 + v28);
            if (*(uint32_u *)v29 == 0) break;
            v27 = v22 & (uint32_t)((v4 + 8 + v28 - v4) >> 3);
        }
        *(uint32_u *)v29 = v24;
        *(uint32_u *)(v29 + 4) = *(uint32_u *)(v23 + 4);
        *(uint32_u *)v23 = 0;
    continue_b25:
        v23 = v23 + 8;
    } while ((uint64_t)v23 != (uint64_t)v1 + ((uint64_t)v2 << 3));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
