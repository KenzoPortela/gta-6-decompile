#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b6a70.h"
#include "unsorted/1402ad250.h"

int32_t sub_1455b6a70(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v10;
    struct s_1455b6a70_32 *v5;
    uint64_t v11, v15;
    v256_t v12, v13, v14, v17, v18, v21, v23;
    uint128_t v16, v19, v20, v22, v24, v25;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a2 + (uint64_t)(((v4 >> 16) ^ v4) & v2) * 24;
    v6 = *(uint32_u *)v5 & 0x3fffff;
    if (v6 == 0x3fffff) {
        return 0;
    }
    v7 = v6;
    while (v1 != v7) {
        v5 = a2 + (uint64_t)(((uint32_t)(((uint64_t)v5 - (uint64_t)a2 + 24) >> 3) * 0xaaaaaaab) & v2) * 24;
        v8 = *(uint32_u *)v5 & 0x3fffff;
        if (v8 == 0x3fffff) {
            return 0;
        }
        v7 = v8;
    }
    v9 = v5->f0xc_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = v5->f0x10_64;
        v12 = concat256_128(ymm4h, xmm4);
        v13 = v_eq32x8(v12, v12);
        v14 = zext256_64((uint64_t)v9 - 1);
        v15 = 0;
        v16 = 0;
        for (;;) {
            v17 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v18 = xor256(v17, v13);
            __unknown("unlifted vpmaskmovq mem=read",   v11,   v15,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v15 = v15 + 4;
            v21 = xor256(v_eq64x4(concat256_128(v19, v20), v256(0, 0, 0, 0)), v13);
            v22 = v_sub32x4(v16, ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
            if ((((uint64_t)v9 + 3) & 0xfffffffffffffffc) != v15) {
                v16 = v22;
            } else {
                break;
            }
        }
        v23 = not256(v17);
        v24 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)), v22, v16);
        v25 = v_add32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v10 = v_add32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    }
    return v10;
}
