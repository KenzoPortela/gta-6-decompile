#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127a770.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1410e6690.h"
#include "unsorted/1441c5e80.h"

void sub_14127a770(struct s_14127a770_0 *a1, uint32_t a2, struct s_14127a8a0_2 *a3)
{
    uint32_t v1, v9, v13;
    void *v2, *v6, *v7, *v8, *v10, *v12, *v14;
    uint8_t v3;
    uint64_t v4, v5, v11, v15;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint8_t)a2 & 0x1f;
        v4 = 0;
        do {
            v5 = *(uint64_u *)&g_14ab77bd8 + (uint64_t)*(uint16_u *)(v2 + v4) * 352;
            v6 = (void *)(v5 + ((uint64_t)(a2 >> 5) << 2));
            v7 = v6 + 304;
            *(uint32_u *)v7 = *(uint32_u *)v7 | shl32(1, v3);
            v8 = v6 + 320;
            *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, v3);
            sub_14127a8a0(*(uint32_u *)(v5 + 28), *(uint64_u *)(v5 + 32), a3);
            v4 = v4 + 2;
        } while ((uint64_t)v1 << 1 != v4);
    }
    v9 = a1->f0x34_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x38_64;
        v11 = 0;
        for (;;) {
            v12 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v10 + v11) * 3) << 4) + *(uint64_u *)&g_14ab77c60);
            sub_14127aa80(v12, a2);
            sub_1410e6e60(v12, a2, 0);
            v11 = v11 + 2;
            if ((uint64_t)v9 << 1 == v11) break;
        }
    }
    v13 = a1->f0x64_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x68_64;
        v15 = 0;
        do {
            sub_14127a770((uint64_t)*(uint16_u *)(v14 + v15) * 152 + *(uint64_u *)&g_14ab7a0a8, a2, a3);
            v15 = v15 + 2;
        } while ((uint64_t)v13 << 1 != v15);
    }
    return;
}

void sub_14127a8a0(uint32_t a1, void *a2, struct s_14127a8a0_2 *a3)
{
    void *v1, *v8, *v11, *v26;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    uint8_t v6;
    uint128_t v12;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = *(uint32_u *)v1;
        v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        for (;;) {
            v7 = a3->f0x0_32;
            if (v7 != 0) {
                v8 = (void *)a3->f0x10_64;
                v9 = v7 - 1;
                v10 = (v5 >> 7) & v9;
                for (;;) {
                    v11 = v8 + (uint64_t)v10 * 80;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) != v2) goto continue_14127a9c0;
                            v16 = v7 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) goto break_b10;
                            v18 = v17;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) goto break_b10;
                                v19 = v18 + 1;
                                if (v16 == v19) goto break_b10;
                                v18 = v19;
                            }
                        continue_14127a9c0:
                            v20 = (v14 - 1) & v14;
                            v14 = v20;
                        } while (v14 != 0);
                    }
                    v21 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v21 != 0) break;
                    v10 = (v10 + 1) & v9;
                }
                v22 = a3->f0x4_32;
                if (v22 == v7 * 1392 / 100) {
                    v23 = v22;
                    goto continue_b13;
                }
                v24 = ctz32(v21);
                *(uint8_t *)(v11 + v24) = v6;
                a3->f0x4_32 = a3->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a3->f0x10_64;
                v27 = a3->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                *(uint32_u *)(v26 + (uint64_t)(v28 >> 4) * 80 + ((uint64_t)(v28 & 0xf) << 2) + 16) = v2;
                break;
            }
            v23 = 0;
        continue_b13:
            sub_1441c6750(a3, v23 << 1);
        }
    break_b10:
        v1 = v1 + 4;
    } while ((uint64_t)v1 != (uint64_t)a2 + ((uint64_t)a1 << 2));
    return;
}

int32_t sub_14127aa80(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = a1 + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | v1;
    return v1;
}
