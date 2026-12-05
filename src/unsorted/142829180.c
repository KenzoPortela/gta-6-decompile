#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142829180.h"
#include "unsorted/1407a6400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453c60b0.h"

uint64_t sub_142829180(uint32_t a1)
{
    void *v1, *v5, *v6, *v7, *v9, *v17, *v18, *v20, *v21, *v22, *v24, *v36, *v44;
    uint32_t v2, v3, v4;
    uint16_t v8, v10, v11, v12, v23, v25, v27;
    uint64_t v13, v14, v15, v16, v19, v26, v28, v31, v32, v34, v35, v45, v46;
    v256_t v29, v30, v33, v37, v38, v39, v40, v41, v48;
    uint128_t v42, v43;
    uint8_t v47;

    v1 = *(ptr_u *)&g_149e44d98;
    v2 = a1 & 0xffff;
    v3 = *(uint32_u *)&g_149e44da0 - 1;
    *(uint16_u *)&g_149e44da0 = v3;
    v4 = v3 & 0xffff;
    v5 = v1 + (uint64_t)v2 * 304;
    v6 = v1 + (uint64_t)v4 * 304;
    *(uint32_u *)v5 = *(uint32_u *)v6;
    *(uint64_u *)(v5 + 29) = *(uint64_u *)(v6 + 29);
    *(uint128_t *)(v5 + 16) = *(uint128_t *)(v6 + 16);
    sub_1453c60b0(v5 + 40, v6 + 40);
    *(uint64_u *)(v5 + 64) = *(uint64_u *)(v6 + 64);
    *(uint128_u *)(v5 + 95) = *(uint128_u *)(v6 + 95);
    *(uint128_t *)(v5 + 80) = *(uint128_t *)(v6 + 80);
    *(v256_u *)(v5 + 112) = *(v256_u *)(v6 + 112);
    *(uint64_u *)(v5 + 143) = *(uint64_u *)(v6 + 143);
    if (v2 != v4) {
        sub_145302dc0(v5 + 152, *(uint64_u *)(v6 + 152));
        *(uint64_u *)(v5 + 176) = *(uint64_u *)(v6 + 176);
        *(uint128_t *)(v5 + 160) = *(uint128_t *)(v6 + 160);
        *(uint8_t *)(v5 + 184) = *(uint8_t *)(v6 + 184);
        v7 = v5 + 200;
        v8 = *(uint16_u *)v7;
        v9 = v6 + 200;
        v10 = *(uint16_u *)v9;
        if (v8 == v10 || *(uint16_u *)(v5 + 202) == 0) {
            v11 = v8;
            v12 = v10;
        } else {
            v13 = *(uint64_u *)(v5 + 192);
            if (v13 == 0) {
                v11 = v8;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = *(uint16_u *)v7;
                v12 = *(uint16_u *)v9;
            }
        }
        if (v11 != v12) {
            *(uint16_u *)v7 = v12;
            *(uint16_u *)(v5 + 202) = v12;
            if (v12 == 0) {
                *(uint64_u *)(v5 + 192) = 0;
                goto L_b19;
            }
            v14 = (uint64_t)((uint32_t)v12 << 2) * 5;
            v15 = sub_144d9c140(4, v14);
            v16 = 0;
            do {
                v17 = (void *)(v15 + v16);
                if (v17 != NULL) {
                    *(uint64_u *)v17 = 0x1ffff;
                    *(uint64_u *)(v17 + 8) = 0x1ffff;
                    *(uint8_t *)(v17 + 16) = 0;
                }
                v16 = v16 + 20;
            } while (v14 != v16);
            *(uint64_u *)(v5 + 192) = v15;
            v12 = *(uint16_u *)v7;
        } else {
            v15 = *(uint64_u *)(v5 + 192);
        }
        if (v12 != 0) {
            v18 = *(ptr_u *)(v6 + 192);
            v19 = 0;
            for (;;) {
                v20 = v18 + v19;
                v21 = (void *)(v15 + v19);
                *(uint32_u *)(v21 + 16) = *(uint32_u *)(v20 + 16);
                *(uint128_u *)v21 = *(uint128_u *)v20;
                v19 = v19 + 20;
                if ((uint64_t)((uint32_t)v12 << 2) * 5 == v19) break;
            }
        }
    L_b19:
        *(uint8_t *)(v5 + 208) = *(uint8_t *)(v6 + 208);
        v22 = v5 + 224;
        v23 = *(uint16_u *)v22;
        v24 = v6 + 224;
        v25 = *(uint16_u *)v24;
        if (v23 == v25 || *(uint16_u *)(v5 + 226) == 0) {
            v26 = v23;
            v27 = v25;
        } else {
            v28 = *(uint64_u *)(v5 + 216);
            if (v28 == 0) {
                v26 = v23;
                v27 = v25;
            } else {
                sub_144d9c130(v28);
                v26 = *(uint16_u *)v22;
                v27 = *(uint16_u *)v24;
            }
        }
        if ((uint16_t)v26 != v27) {
            *(uint16_u *)v22 = v27;
            *(uint16_u *)(v5 + 226) = v27;
            if (v27 == 0) {
                *(uint64_u *)(v5 + 216) = 0;
                goto L_b50;
            }
            v26 = sub_144d9c140(4, (uint32_t)v27 << 3);
            v29 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v30 = v_eq32x8(v29, v29);
            v31 = (uint64_t)v27 + 0x1fffffffffffffff;
            v32 = v31 & 0x1fffffffffffffff;
            v33 = or256(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v34 = 0;
            v35 = 0;
            do {
                v36 = (void *)(v26 + v34);
                v37 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 48), (uint128_t)((uint64_t)v36 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 32), (uint128_t)((uint64_t)v36 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 16), (uint128_t)((uint64_t)v36 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)((uint64_t)v36 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v30);
                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v30);
                v42 = (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)));
                if (((uint8_t)v42 & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3)) = 0;
                }
                v43 = v_shuffle32x4(v42, v42, 0, 2, 1, 3);
                if (((uint8_t)(v43 >> 16) & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3) + 8) = 0;
                }
                if (((uint8_t)(v43 >> 32) & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3) + 16) = 0;
                }
                if (((uint8_t)(v43 >> 48) & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3) + 24) = 0;
                }
                if (((uint8_t)(v43 >> 64) & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3) + 32) = 0;
                }
                if (((uint8_t)(v43 >> 80) & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3) + 40) = 0;
                }
                if (((uint8_t)(v43 >> 96) & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3) + 48) = 0;
                }
                if (((uint8_t)(v43 >> 112) & 1) != 0) {
                    *(uint32_u *)(v26 + (v35 << 3) + 56) = 0;
                }
                v35 = v35 + 8;
                v34 = v34 + 64;
            } while (v32 - ((uint32_t)v31 & 7) + 8 != v35);
            *(uint64_u *)(v5 + 216) = v26;
            v27 = *(uint16_u *)v22;
        } else {
            v26 = *(uint64_u *)(v5 + 216);
        }
        if (v27 != 0) {
            v44 = *(ptr_u *)(v6 + 216);
            v45 = 0;
            do {
                *(uint64_u *)(v26 + v45) = *(uint64_u *)(v44 + v45);
                v45 = v45 + 8;
            } while ((uint32_t)v27 << 3 != v45);
        }
    } else {
        v46 = *(uint64_u *)(v6 + 176);
        *(uint64_u *)(v5 + 176) = v46;
        *(uint128_t *)(v5 + 160) = *(uint128_t *)(v6 + 160);
        *(uint8_t *)(v5 + 184) = *(uint8_t *)(v6 + 184);
        v47 = *(uint8_t *)(v6 + 208);
        *(uint8_t *)(v5 + 208) = v47;
        v26 = (v46 & 0xffffffffffffff00) | v47;
    }
L_b50:
    v48 = *(v256_u *)(v6 + 240);
    *(v256_u *)(v5 + 272) = *(v256_u *)(v6 + 272);
    *(v256_u *)(v5 + 240) = v48;
    return v26;
}
