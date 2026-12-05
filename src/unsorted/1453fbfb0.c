#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453fbfb0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/144d9a260.h"

int32_t sub_1453fbfb0(struct s_1453fbfb0_0 *a1)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint32_t v1, v2, v3, v6, v8;
    void *v4, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30;
    uint64_t v5, v7, v11, v12, v15, v46, v48, v49;
    v256_t v9, v10, v13, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint128_t v44, v45;
    int32_t v47;

    v1 = a1->f0x4_32;
    v2 = v1 + 16;
    if (v1 <= 0xffffffef) {
        if (a1->f0x0_32 >= v2) {
            v3 = v1;
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v2 << 3;
        } else {
            v5 = (uint64_t)v2 << 3;
            v4 = (void *)sub_144d9c140(2, v5);
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                memcpy(v4, a1->f0x8_64, (uint64_t)v6 << 3);
            }
            v7 = a1->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = v2;
            v8 = a1->f0x4_32;
            if (v8 == v2) goto L_b39;
            v3 = v8;
            ymm6h = __clobbered_ymm6h;
        }
        v9 = concat256_128(ymm6h, xmm6);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v3 << 3;
        v12 = v5 - v11 - 8;
        v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = v4 + v11;
        v15 = 0;
        do {
            v16 = v14 + 16;
            v17 = v14 + 24;
            v18 = v14 + 8;
            v19 = v14 + 32;
            v20 = v14 + 48;
            v21 = v14 + 56;
            v22 = v14 + 80;
            v23 = v14 + 88;
            v24 = v14 + 64;
            v25 = v14 + 72;
            v26 = v14 + 96;
            v27 = v14 + 112;
            v28 = v14 + 40;
            v29 = v14 + 104;
            v30 = v14 + 120;
            v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v28, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))));
            v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
            v33 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v30, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2)), v256(0, 0, 0, 0))));
            v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
            v36 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v10)), v_truncsats32to16x8(xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v10)));
            v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
            v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0xf, 0xe, 0xd, 0xc)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0xb, 0xa, 0x9, 0x8)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
            v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
            v42 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v10)), v_truncsats32to16x8(xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v10)));
            v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
            v44 = (((uint128_t)v_truncsats16to8x8(extract128_256(v43, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v43))) & (((uint128_t)v_truncsats16to8x8(extract128_256(v37, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v37)));
            if (((uint8_t)v44 & 1) != 0) {
                *(uint16_u *)v14 = 0;
            }
            v45 = v_shuffle32x4(v44, v44, 0, 2, 1, 3);
            if (((uint8_t)(v45 >> 8) & 1) != 0) {
                *(uint16_u *)v18 = 0;
            }
            if (((uint8_t)(v45 >> 16) & 1) != 0) {
                *(uint16_u *)v16 = 0;
            }
            if (((uint8_t)(v45 >> 24) & 1) != 0) {
                *(uint16_u *)v17 = 0;
            }
            if (((uint8_t)(v45 >> 32) & 1) != 0) {
                *(uint16_u *)v19 = 0;
            }
            if (((uint8_t)(v45 >> 40) & 1) != 0) {
                *(uint16_u *)v28 = 0;
            }
            if (((uint8_t)(v45 >> 48) & 1) != 0) {
                *(uint16_u *)v20 = 0;
            }
            if (((uint8_t)(v45 >> 56) & 1) != 0) {
                *(uint16_u *)v21 = 0;
            }
            if (((uint8_t)(v45 >> 64) & 1) != 0) {
                *(uint16_u *)v24 = 0;
            }
            if (((uint8_t)(v45 >> 72) & 1) != 0) {
                *(uint16_u *)v25 = 0;
            }
            if (((uint8_t)(v45 >> 80) & 1) != 0) {
                *(uint16_u *)v22 = 0;
            }
            if (((uint8_t)(v45 >> 88) & 1) != 0) {
                *(uint16_u *)v23 = 0;
            }
            if (((uint8_t)(v45 >> 96) & 1) != 0) {
                *(uint16_u *)v26 = 0;
            }
            if (((uint8_t)(v45 >> 104) & 1) != 0) {
                *(uint16_u *)v29 = 0;
            }
            if (((uint8_t)(v45 >> 112) & 1) != 0) {
                *(uint16_u *)v27 = 0;
            }
            if (((uint8_t)(v45 >> 120) & 1) != 0) {
                *(uint16_u *)v30 = 0;
            }
            v15 = v15 + 16;
            v14 = v14 + 128;
        } while ((((v12 >> 3) + 16) & 0xfffffffffffffff0) != v15);
    }
L_b39:
    a1->f0x4_32 = v2;
    v46 = 0;
    for (;;) {
        v47 = v46 + 15;
        v48 = a1->f0x8_64 + ((uint64_t)(uint32_t)(v1 + v46) << 3);
        *(uint16_u *)v48 = 0;
        *(uint16_u *)(v48 + 4) = (uint32_t)(v46 + -((v47 > -1 ? (uint32_t)v47 : (uint32_t)(v46 + 30)) & 0xfffffff0) + 15) + v1;
        v49 = v46 + 1;
        *(uint16_u *)(v48 + 2) = (v46 == 15 ? 0 : (uint32_t)v49) + v1;
        if (v46 != 15) {
            v46 = v49;
        } else {
            break;
        }
    }
    a1->f0x10_16 = 16;
    a1->f0x12_16 = v1;
    a1->f0x14_16 = v1 + 15;
    return 0;
}
