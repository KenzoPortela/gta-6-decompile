#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd6d40.h"
#include "unsorted/140040120.h"
#include "unsorted/141c99d10.h"
#include "unsorted/144d9a260.h"

void sub_141dd6d40(struct s_141dd6d40_0 *a1)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v9, v10, v12, v13, v30;
    v256_t v7, v8, v11, v22, v23, v24, v25, v26;
    void *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v29;
    uint128_t v27, v28;

    if ((void *)a1 == &g_148008a50) {
        return;
    }
    v1 = *(uint16_u *)&g_148008a58;
    v2 = a1->f0x8_16;
    if (v1 == v2 || *(uint16_u *)&g_148008a5a == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = *(uint64_u *)&g_148008a50;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = *(uint16_u *)&g_148008a58;
            v4 = a1->f0x8_16;
        }
    }
    if (v3 != v4) {
        *(uint16_u *)&g_148008a58 = v4;
        *(uint16_u *)&g_148008a5a = v4;
        if (v4 == 0) {
            *(uint64_u *)&g_148008a50 = 0;
            return;
        }
        v6 = sub_144d9c140(8, (uint32_t)v4 << 4);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0xfffffffffffffff;
        v10 = v9 & 0xfffffffffffffff;
        v11 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)(v6 + v12);
            v15 = v14 + 32;
            v16 = v14 + 48;
            v17 = v14 + 16;
            v18 = v14 + 96;
            v19 = v14 + 112;
            v20 = v14 + 64;
            v21 = v14 + 80;
            v22 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v8);
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v8);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            v28 = v_shuffle32x4(v27, v27, 0, 2, 1, 3);
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v28 >> 64) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v28 >> 80) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            if (((uint8_t)(v28 >> 96) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v28 >> 112) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            v13 = v13 + 8;
            v12 = v12 + 128;
        } while (v10 - ((uint32_t)v9 & 7) + 8 != v13);
        *(uint64_u *)&g_148008a50 = v6;
        v4 = *(uint16_u *)&g_148008a58;
    } else {
        v6 = *(uint64_u *)&g_148008a50;
    }
    if (v4 != 0) {
        v29 = (void *)a1->f0x0_64;
        v30 = 0;
        do {
            *(uint128_u *)(v6 + v30) = *(uint128_u *)(v29 + v30);
            v30 = v30 + 16;
        } while ((uint32_t)v4 << 4 != v30);
    }
    return;
}
