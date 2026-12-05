#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141582e70.h"
#include "unsorted/140040120.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141582e70(struct s_141582e70_0 *a1)
{
    uint128_t xmm6;
    uint16_t v1, v2, v4;
    uint64_t v3, v5, v8, v9, v11, v24;
    v256_t v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v12, *v23;
    uint128_t v21, v22;

    if ((void *)a1 == &g_14a9d7570) {
        return (uint64_t)&g_14a9d7570;
    }
    v1 = *(uint16_u *)&g_14a9d7578;
    v2 = a1->f0x8_16;
    if (v1 == v2 || *(uint16_u *)&g_14a9d757a == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = *(uint64_u *)&g_14a9d7570;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = *(uint16_u *)&g_14a9d7578;
            v4 = a1->f0x8_16;
        }
    }
    if ((uint16_t)v3 != v4) {
        *(uint16_u *)&g_14a9d7578 = v4;
        *(uint16_u *)&g_14a9d757a = v4;
        if (v4 == 0) {
            *(uint64_u *)&g_14a9d7570 = 0;
            return v3;
        }
        v3 = sub_144d9c140(4, (uint32_t)v4 << 3);
        v6 = concat256_128(__clobbered_ymm6h, xmm6);
        v7 = v_eq32x8(v6, v6);
        v8 = (uint64_t)v4 + 0x1fffffffffffffff;
        v9 = v8 & 0x1fffffffffffffff;
        v10 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = (void *)v3;
        do {
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = v_shuffle64x4(zext256_64((uint64_t)v12), zext256_64((uint64_t)v12), 0, 0, 0, 0);
            v15 = v_add64x4(v14, v256(0x18, 0x10, 0x8, 0x0));
            v16 = v_add64x4(v14, v256(0x38, 0x30, 0x28, 0x20));
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v7);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(v16, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v15, v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v7);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v21 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v15) + 4) = 0;
            }
            v22 = v_shuffle32x4(v21, v21, 0, 2, 1, 3);
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 64) + 4) = 0;
            }
            if (((uint8_t)(v22 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 128) + 4) = 0;
            }
            if (((uint8_t)(v22 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 192) + 4) = 0;
            }
            if (((uint8_t)(v22 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v16) + 4) = 0;
            }
            if (((uint8_t)(v22 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 64) + 4) = 0;
            }
            if (((uint8_t)(v22 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 128) + 4) = 0;
            }
            if (((uint8_t)(v22 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v16, 192) + 4) = 0;
            }
            v11 = v11 + 8;
            v12 = v12 + 64;
        } while (v9 - ((uint32_t)v8 & 7) + 8 != v11);
        *(uint64_u *)&g_14a9d7570 = v3;
        v4 = *(uint16_u *)&g_14a9d7578;
    } else {
        v3 = *(uint64_u *)&g_14a9d7570;
    }
    if (v4 != 0) {
        v23 = (void *)a1->f0x0_64;
        v24 = 0;
        do {
            *(uint64_u *)(v3 + v24) = *(uint64_u *)(v23 + v24);
            v24 = v24 + 8;
        } while ((uint32_t)v4 << 3 != v24);
    }
    return v3;
}
