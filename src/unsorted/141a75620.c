#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a75620.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/142e8bab0.h"
#include "unsorted/142e8bc60.h"
#include "unsorted/142e8bcd0.h"
#include "unsorted/142e8bd20.h"

void sub_141a75620(struct s_141a75650_0 *a1, uint32_t a2, uint32_t a3, struct s_141a75650_2 *a4)
{
    uint128_t xmm3;

    sub_141a75730(a1, a2, a3, xmm3);
    sub_141a75650(a1, a3, a4, __noarg); return;
}

void sub_141a75650(struct s_141a75650_0 *a1, uint64_t a2, struct s_141a75650_2 *a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6;
    struct s_141a75650_32 *v7;

    v1 = a1->f0xb4_32;
    v2 = a3->f0x4_32;
    if (a1->f0xb0_32 < (uint32_t)a2) {
        sub_142e8bab0((void *)a1 + 176, (uint32_t)a2, a3, a4);
        v3 = a2;
    } else {
        v3 = a2;
    }
    if ((((uint32_t)a2 != v1) & (v2 != 0)) != 1) {
        return;
    }
    v4 = 1;
    v5 = (uint32_t)a2 - v1;
    for (;;) {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(a3->f0x8_64 + v6 - 8);
        if (v2 <= v3 || *(uint16_u *)(v7->f0x8_64 + 248) != a1->f0xac_16) {
            if ((uint8_t)sub_1408d2580(a1, v7) == 0) {
                sub_142e8bc60(a1, *(uint64_u *)(a3->f0x8_64 + v6 - 8));
                v5 = v5 - 1;
            }
        }
        if (v4 >= v2) break;
        if (v5 == 0) break;
        v3 = v3;
        v4 = v4 + 1;
    }
    return;
}

uint64_t sub_141a75730(struct s_141a75730_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v6, v10, v11;
    uint64_t v4, v5, v8, v9, v13, v14, v16, v19, v20, v24, v25, v27, v28, v31;
    struct s_141a75730_32 *v7;
    void *v12, *v15, *v17, *v18, *v21, *v22, *v23, *v32;
    uint128_t v26, v30, v35, v37;
    v256_t v29, v33, v34, v36;

    v1 = a1->f0xb4_32;
    v2 = v1 - a3;
    v3 = a2 > v2 ? a2 : v2;
    if (((v3 == 0) | (v1 == 0)) == 0) {
        v4 = 0;
        v5 = 0;
        v6 = v3;
        do {
            v7 = *(ptr_u *)(a1->f0xb8_64 + v4);
            if (v7 == NULL) {
                v6 = v6 - 1;
            } else if (v7->f0x10_32 != 0x933ccbb) {
                sub_142e8bcd0(a1, (uint32_t)v5);
                a4 = __clobbered_xmm3;
                v6 = v6 - 1;
            }
            v5 = v5 + 1;
            if (v5 >= v1) break;
            v4 = v4 + 16;
        } while (v6 != 0);
    } else {
        v5 = 0;
    }
    if ((uint32_t)v5 < v1) {
        v8 = ((uint64_t)(uint32_t)v5 << 4) | 8;
        for (;;) {
            v9 = a1->f0xb8_64 + v8;
            if ((uint8_t)sub_142e8bd20(*(uint64_u *)(v9 - 8), *(uint32_u *)v9) != 0) {
                sub_142e8bcd0(a1, (uint32_t)v5);
                a4 = __clobbered_xmm3;
            }
            v10 = (uint32_t)v5 + 1;
            if (v1 == v10) break;
            v8 = v8 + 16;
            v5 = v10;
        }
    }
    v11 = a1->f0xb4_32;
    v12 = (void *)a1->f0xb8_64;
    v13 = (uint64_t)v11 << 4;
    if (v11 != 0) {
        v14 = 0;
        for (;;) {
            v15 = v12 + v14;
            if (*(uint64_u *)v15 == 0) break;
            v14 = v14 + 16;
            if (v13 == v14) {
                return (uint64_t)v12;
            }
        }
        if (v13 - 16 != v14) {
            v16 = v14 + 16;
            do {
                v17 = v12 + v16;
                if (*(uint64_u *)v17 != 0) {
                    *(uint128_u *)v15 = *(uint128_u *)v17;
                    v15 = v15 + 16;
                }
                v16 = v16 + 16;
            } while (v13 != v16);
        }
    } else {
        v15 = v12;
    }
    v12 = v12 + v13;
    if (v15 == v12) {
        return (uint64_t)v12;
    }
    v18 = (void *)a1->f0xb8_64;
    v19 = a1->f0xb4_32;
    v20 = (v19 << 4) + (uint64_t)v18;
    if ((uint64_t)v12 != v20) {
        v21 = v12;
        v22 = v15;
        do {
            v23 = v21 + 16;
            *(uint128_u *)v22 = *(uint128_u *)v21;
            v21 = v23;
            v22 = v22 + 16;
        } while ((uint64_t)v21 != v20);
        v19 = a1->f0xb4_32;
        v18 = (void *)a1->f0xb8_64;
    }
    v24 = (uint64_t)v12 - (uint64_t)v15;
    v12 = (void *)(v24 >> 4);
    v25 = (uint64_t)v12 & 0xffffffff;
    if (v25 == 0) {
        a1->f0xb4_32 = (uint32_t)v19 - (uint32_t)(v24 >> 4);
        return (uint64_t)v12;
    }
    v26 = v_eq32x4(a4, a4);
    v27 = v25 + 0xfffffffffffffff;
    v28 = v27 & 0xfffffffffffffff;
    v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
    v30 = trunc128_256(v29) | u128(0x8000000000000000, 0x8000000000000000);
    v31 = 0;
    v32 = v18 + ((v19 << 4) - (v25 << 4)) + 48;
    do {
        v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v30) & 1) != 0) {
            *(uint64_u *)(v32 - 48) = 0;
        }
        v34 = or256(v33, v256(0x3, 0x2, 0x1, 0x0));
        v35 = v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v30);
        if (((uint8_t)((v_shuffle32x4(v35, v35, 2, 2, 2, 2) ^ v26) >> 32) & 1) != 0) {
            *(uint64_u *)(v32 - 32) = 0;
        }
        v36 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v37 = extract64_256(v36, 128);
        if (((uint8_t)((v_shuffle64x2(v37, v37, 0, 0) ^ v26) >> 64) & 1) != 0) {
            *(uint64_u *)(v32 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v36, 128), extract128_256(v36, 128), 2, 2, 2, 2) ^ v26) >> 96) & 1) != 0) {
            *(uint64_u *)v32 = 0;
        }
        v31 = v31 + 4;
        v32 = v32 + 64;
    } while (v28 - ((uint32_t)v27 & 3) + 4 != v31);
    a1->f0xb4_32 = (uint32_t)v19 - (uint32_t)(v24 >> 4);
    return (uint64_t)v12;
}
