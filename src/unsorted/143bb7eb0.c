#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb7eb0.h"
#include "unsorted/140037f30.h"

void sub_143bb7eb0(void *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint32_t v1, v3, v22, v23, v24, v25;
    uint128_t v2, v7;
    struct s_143bb7eb0_32 *v4, *v21;
    v256_t v5, v6, v8, v10, v11, v14, v16, v19, v20;
    uint64_t v9, v12, v13, v15, v17, v18, v26;
    void *v27;

    v1 = *(uint32_u *)a1;
    v2 = v_eq32x4(xmm4, xmm4);
    v3 = a2 > 32 ? a2 : 32;
    *(uint32_u *)a1 = v3;
    v4 = a1 + 8;
    v5 = zext256_64((uint64_t)v3 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v13 = v_truncsats32to16x4((((uint128_t)v12 << 64) | v12) ^ v2);
        if (((uint8_t)v13 & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 8) = 0xffffffff;
        }
        if (((uint8_t)(v13 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 16) = 0xffffffff;
        }
        v14 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v15 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 24) = 0xffffffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 32) = 0xffffffff;
        }
        v16 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
        v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
        v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v2);
        if (((uint8_t)(v18 >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 40) = 0xffffffff;
        }
        if (((uint8_t)(v18 >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 48) = 0xffffffff;
        }
        v19 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v20 = concat256_128(v_truncsats32to16x8(v19), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 56) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v19, v19, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
            *(uint32_u *)(a1 + (v9 << 3) + 64) = 0xffffffff;
        }
        v9 = v9 + 8;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v9);
    if (v1 == 0) {
        return;
    }
    v21 = v4;
    for (;;) {
        v22 = v21->f0x0_32;
        if (v22 == -1) goto continue_143bb813a;
        v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = *(uint32_u *)a1 - 1;
        v26 = ((v24 >> 16) ^ v24) & v25;
        if (*(uint32_u *)(a1 + (v26 << 3) + 8) != -1) {
            do {
                v26 = (uint32_t)(((uint64_t)a1 + 16 + (v26 << 3) - (uint64_t)v4) >> 3) & v25;
            } while (*(uint32_u *)((void *)v4 + (v26 << 3)) != -1);
        }
        v27 = (void *)v4 + (v26 << 3);
        *(uint32_u *)v27 = v22;
        *(uint16_u *)(v27 + 4) = v21->f0x4_16;
        v21->f0x0_32 = 0xffffffff;
    continue_143bb813a:
        if ((uint64_t)v21 != (uint64_t)a1 + ((uint64_t)v1 << 3)) {
            v21 = (void *)v21 + 8;
        } else {
            break;
        }
    }
    return;
}
