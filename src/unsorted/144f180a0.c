#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f180a0.h"

void sub_144f180a0(void *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint16_t v2, v6;
    void *v3, *v5, *v8;
    uint32_t v4, v12, v13, v14;
    uint64_t v7, v9, v10, v11;

    v1 = a6;
    if (a5 != 0) {
        memcpy(a1, a2, a4); return;
    }
    if (v1 == 0) {
        sub_144f181e0(a1, a4);
    }
    v2 = *(uint16_u *)a3;
    v3 = a3 + 2;
    if (v2 != 0) {
        v4 = v2;
        for (;;) {
            *(uint128_u *)(a1 + ((uint64_t)*(uint16_u *)(v3 + 2) << 2)) = *(uint128_u *)(a2 + ((uint64_t)*(uint16_u *)v3 << 2));
            *(uint128_u *)(a1 + ((uint64_t)*(uint16_u *)(v3 + 6) << 2)) = *(uint128_u *)(a2 + ((uint64_t)*(uint16_u *)(v3 + 4) << 2));
            *(uint128_u *)(a1 + ((uint64_t)*(uint16_u *)(v3 + 10) << 2)) = *(uint128_u *)(a2 + ((uint64_t)*(uint16_u *)(v3 + 8) << 2));
            v5 = v3 + 16;
            *(uint128_u *)(a1 + ((uint64_t)*(uint16_u *)(v3 + 14) << 2)) = *(uint128_u *)(a2 + ((uint64_t)*(uint16_u *)(v3 + 12) << 2));
            if (v4 != 1) {
                v3 = v5;
                v4 = v4 - 1;
            } else {
                v3 = v5;
                break;
            }
        }
    }
    v6 = *(uint16_u *)v3;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = v3 + v7;
            v9 = *(uint16_u *)(v8 + 8);
            v10 = *(uint16_u *)(v8 + 12);
            v11 = *(uint16_u *)(v8 + 16);
            v7 = v7 + 16;
            v12 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v8 + 6) << 2));
            v13 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v8 + 10) << 2));
            v14 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v8 + 14) << 2));
            *(uint32_u *)(a1 + ((uint64_t)*(uint16_u *)(v8 + 4) << 2)) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v8 + 2) << 2));
            *(uint32_u *)(a1 + (v9 << 2)) = v12;
            *(uint32_u *)(a1 + (v10 << 2)) = v13;
            *(uint32_u *)(a1 + (v11 << 2)) = v14;
        } while ((uint32_t)v6 << 4 != (uint32_t)v7);
    }
    return;
}

uint128_t sub_144f181e0(void *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v2, v5;
    v256_t v3, v4;

    if (a2 < 16) {
        sfence();
        return xmm0;
    }
    v1 = a2 >> 4;
    if (((uint8_t)(uint64_t)a1 & 0x1f) == 0) {
        v2 = v1;
    } else {
        xmm0 = v_eq32x4(xmm0, xmm0);
        *(uint128_t *)a1 = xmm0;
        v2 = v1 - 1;
        ymm0h = 0;
        a1 = a1 + 16;
    }
    if (v2 >= 16) {
        v3 = concat256_128(ymm0h, xmm0);
        v4 = v_eq32x8(v3, v3);
        for (;;) {
            *(v256_t *)a1 = v4;
            *(v256_t *)(a1 + 32) = v4;
            *(v256_t *)(a1 + 64) = v4;
            *(v256_t *)(a1 + 96) = v4;
            *(v256_t *)(a1 + 128) = v4;
            *(v256_t *)(a1 + 160) = v4;
            *(v256_t *)(a1 + 192) = v4;
            *(v256_t *)(a1 + 224) = v4;
            v5 = v2 - 16;
            a1 = a1 + 256;
            if (v5 > 15) {
                v2 = v5;
            } else {
                v2 = v5;
                xmm0 = trunc128_256(v4);
                break;
            }
        }
    }
    if (v2 != 0) {
        xmm0 = v_eq32x4(xmm0, xmm0);
        do {
            *(uint128_t *)a1 = xmm0;
            a1 = a1 + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    sfence();
    return xmm0;
}
