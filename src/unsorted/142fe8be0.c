#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fe8be0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401e5630.h"
#include "unsorted/1401e6890.h"
#include "unsorted/1406ae160.h"
#include "unsorted/142f75220.h"
#include "unsorted/142f77e70.h"
#include "unsorted/144d9a260.h"

void sub_142fe8be0(void)
{
    uint128_t xmm4;
    void *v1, *v10;
    uint32_t v2;
    uint128_t v3, v7;
    uint64_t v4, v5, v9, v13, v14, v16, v18, v19, v22, v23, v24, v25, v26;
    v256_t v6, v8, v11, v12, v15, v17, v20, v21;

    v1 = *(ptr_u *)&g_149e24ca0;
    v2 = *(uint32_u *)&g_149e24c9c;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 + 0x3ffffffffffffff;
        v5 = v4 & 0x3ffffffffffffff;
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = v1 + 448;
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
            v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
            if (((uint8_t)v14 & 1) != 0) {
                *(uint32_u *)(v10 - 448) = 0x1ffff;
            }
            if (((uint8_t)(v14 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 384) = 0x1ffff;
            }
            v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v16 & 1) != 0) {
                *(uint32_u *)(v10 - 320) = 0x1ffff;
            }
            if (((uint8_t)(v16 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 256) = 0x1ffff;
            }
            v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
            v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v3);
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 192) = 0x1ffff;
            }
            if (((uint8_t)(v19 >> 48) & 1) != 0) {
                *(uint32_u *)(v10 - 128) = 0x1ffff;
            }
            v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 64) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v10 = 0x1ffff;
            }
            v9 = v9 + 8;
            v10 = v10 + 512;
        } while (v5 - ((uint32_t)v4 & 7) + 8 != v9);
    }
    *(uint32_u *)&g_149e24c9c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e24ca0 = 0;
    *(uint32_u *)&g_147f00b84 = 0;
    *(uint32_u *)&g_149e24c98 = 0;
    v22 = *(uint64_u *)&g_147f00b88;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&g_147f00bb4 = 0;
    *(uint64_u *)&g_147f00b88 = 0;
    *(uint32_u *)&g_147f00b80 = 0;
    v23 = *(uint64_u *)&g_147f00bb8;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint64_u *)&g_147f00bb8 = 0;
    *(uint32_u *)&g_147f00c1c = 0;
    *(uint32_u *)&g_147f00bb0 = 0;
    v24 = *(uint64_u *)&g_147f00c20;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_147f00c4c = 0;
    *(uint64_u *)&g_147f00c20 = 0;
    *(uint32_u *)&g_147f00c18 = 0;
    v25 = *(uint64_u *)&g_147f00c50;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint64_u *)&g_147f00c50 = 0;
    *(uint32_u *)&g_147f00c7c = 0;
    *(uint32_u *)&g_147f00c48 = 0;
    v26 = *(uint64_u *)&g_147f00c80;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint64_u *)&g_147f00c80 = 0;
    *(uint32_u *)&g_147f00c78 = 0;
    return;
}
