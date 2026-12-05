#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457947b0.h"
#include "unsorted/140040120.h"
#include "unsorted/140266580.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1457947b0(struct s_1457947b0_0 *a1)
{
    uint64_t v1;

    if ((void *)a1 == &g_14a9d7b68) {
        return (uint64_t)&g_14a9d7b68;
    }
    if (*(uint16_u *)&g_14a9d7b70 != a1->f0x8_16 && *(uint16_u *)&g_14a9d7b72 != 0) {
        v1 = *(uint64_u *)&g_14a9d7b68;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return sub_145794810(a1);
}

uint64_t sub_145794810(struct s_145794810_0 *a1)
{
    uint16_t v1, v2, v3;
    void *v4, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v27;
    v256_t v5, v6, v9, v20, v21, v22, v23, v24;
    uint64_t v7, v8, v10, v11, v28;
    uint128_t v25, v26;

    v1 = *(uint16_u *)&g_14a9d7b70;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7b68;
    } else {
        *(uint16_u *)&g_14a9d7b70 = v2;
        *(uint16_u *)&g_14a9d7b72 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7b68 = 0;
            return v2;
        }
        v4 = (void *)sub_144d9c140(4, (uint32_t)v2 << 5);
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = (uint64_t)v2 + 0x7ffffffffffffff;
        v8 = v7 & 0x7ffffffffffffff;
        v9 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = v4 + v10;
            v13 = v12 + 64;
            v14 = v12 + 96;
            v15 = v12 + 32;
            v16 = v12 + 192;
            v17 = v12 + 224;
            v18 = v12 + 128;
            v19 = v12 + 160;
            v20 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v6);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v6);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v26 >> 64) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v26 >> 80) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v26 >> 96) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v26 >> 112) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 256;
        } while (v8 - ((uint32_t)v7 & 7) + 8 != v11);
        *(ptr_u *)&g_14a9d7b68 = v4;
        v3 = *(uint16_u *)&g_14a9d7b70;
    }
    if (v3 == 0) {
        return (uint64_t)v4;
    }
    v27 = (void *)a1->f0x0_64;
    v28 = 0;
    for (;;) {
        *(v256_u *)(v4 + v28) = *(v256_u *)(v27 + v28);
        v28 = v28 + 32;
        if ((uint32_t)v3 << 5 == v28) {
            return (uint64_t)v4;
        }
    }
}
