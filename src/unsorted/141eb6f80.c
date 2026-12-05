#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb6f80.h"
#include "unsorted/144d9a260.h"

void sub_141eb6f80(uint32_t a1)
{
    uint32_t v1, v7, v9, v28, v30;
    uint64_t v2, v3, v4, v5, v6, v10, v15, v18, v19, v21, v23, v24, v29, v31;
    void *v8, *v27, *v32;
    uint128_t v11, v13;
    v256_t v12, v14, v16, v17, v20, v22, v25, v26;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab76128;
    v2 = mulhi_u64((uint64_t)a1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (uint32_t)(v6 >> 16) | (uint32_t)v6;
    if (v1 > v7) {
        return;
    }
    v8 = *(ptr_u *)&g_14ab76130;
    v9 = v7 > 31 ? v7 : 31;
    v10 = sub_144d9c140(4, ((uint64_t)v9 << 3) + 8);
    v11 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_14ab76130 = v10;
    *(uint32_u *)&g_14ab76128 = v9 + 1;
    v12 = v_shuffle64x4(zext256_32(v9), zext256_32(v9), 0, 0, 0, 0);
    v13 = trunc128_256(v12) | u128(0x8000000000000000, 0x8000000000000000);
    v14 = or256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = 0;
    do {
        v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
        v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v11);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3)) = 0;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3) + 8) = 0;
        }
        v20 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v11);
        if (((uint8_t)v21 & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3) + 16) = 0;
        }
        if (((uint8_t)(v21 >> 16) & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3) + 24) = 0;
        }
        v22 = or256(v16, v256(0x7, 0x6, 0x5, 0x4));
        v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
        v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v11);
        if (((uint8_t)(v24 >> 32) & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3) + 32) = 0;
        }
        if (((uint8_t)(v24 >> 48) & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3) + 40) = 0;
        }
        v25 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
        v26 = concat256_128(v_truncsats32to16x8(v25), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
            *(uint32_u *)(v10 + (v15 << 3) + 56) = 0;
        }
        v15 = v15 + 8;
    } while (((v9 + 8) & 0xfffffff8) != v15);
    if (v1 == 0) {
        if (v8 == NULL) {
            return;
        }
        sub_144d9c130(v8); return;
    }
    v27 = v8;
    do {
        v28 = *(uint32_u *)v27;
        if (v28 == 0) goto continue_b27;
        v29 = *(uint64_u *)&g_14ab76130;
        v30 = *(uint32_u *)&g_14ab76128 - 1;
        v31 = v30 & v28;
        while (*(uint32_u *)(v29 + (v31 << 3)) != 0) {
            v31 = (uint32_t)((v29 + 8 + (v31 << 3) - v29) >> 3) & v30;
        }
        v32 = (void *)(v29 + (v31 << 3));
        *(uint32_u *)v32 = v28;
        *(uint32_u *)(v32 + 4) = *(uint32_u *)(v27 + 4);
        *(uint32_u *)v27 = 0;
    continue_b27:
        v27 = v27 + 8;
    } while ((uint64_t)v27 != (uint64_t)v8 + ((uint64_t)v1 << 3));
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
