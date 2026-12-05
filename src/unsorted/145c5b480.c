#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c5b480.h"
#include "unsorted/140984280.h"
#include "unsorted/141d4ee70.h"
#include "unsorted/141e81850.h"
#include "unsorted/143e974a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145434ae0.h"
#include "unsorted/145996880.h"

void sub_145c5b480(uint32_t a1)
{
    void *v1, *v4, *v22, *v27, *v28, *v29;
    uint32_t v2, v3, v25;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v24, v26;
    uint16_t v23;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_b8[32];

    v1 = *(ptr_u *)&g_1498f7820;
    v2 = *(uint32_u *)&g_1498f7818;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_1498f7820 = v4;
    *(uint32_u *)&g_1498f7818 = v3;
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
            *(uint32_u *)v4 = 0xffff;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 24) = 0xffff;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + 48) = 0xffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 72) = 0xffff;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 96) = 0xffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0xffff;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 144) = 0xffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 168) = 0xffff;
        }
        v10 = v10 + 8;
        v4 = v4 + 192;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v22 = v1;
    for (;;) {
        v23 = *(uint16_u *)v22;
        if (v23 != 0xffff) {
            v24 = *(uint64_u *)&g_1498f7820;
            local_cc = v23;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            sub_145434ae0(local_b8, &local_cc, 4);
            sub_140985590(local_b8, &local_c8);
            v25 = *(uint32_u *)&g_1498f7818 - 1;
            v26 = local_c8 & v25;
            v27 = (void *)(v24 + v26 * 24);
            if (*(uint16_u *)v27 != 0xffff) {
                do {
                    v26 = ((uint32_t)((v24 + 24 + v26 * 24 - v24) >> 3) * 0xaaaaaaab) & v25;
                    v27 = (void *)(v24 + v26 * 24);
                } while (*(uint16_u *)v27 != 0xffff);
            }
            sub_141d4ee70(v27, v22);
            v28 = v22 + 8;
            v29 = v27 + 8;
            *(uint128_u *)v29 = 0;
            sub_143e97e60(v29, v28);
            sub_145996880(v28);
            *(uint32_u *)v22 = 0xffff;
        }
        v22 = v22 + 24;
        if ((uint64_t)v22 == (uint64_t)v1 + (uint64_t)v2 * 24) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
