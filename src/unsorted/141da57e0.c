#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da57e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145b91a30.h"
#include "unsorted/145b91aa0.h"

void sub_141da57e0(struct s_141da57e0_0 *a1)
{
    uint32_t v1, v2, v4, v7, v13, v14, v15, v16, v17, v21, v23, v24, v26;
    uint64_t v3, v6, v9, v18, v25;
    void *v5, *v8, *v10, *v11, *v12, *v19, *v27, *v28;
    uint128_t v20, v22;

    v1 = a1->f0x4_32;
    if (v1 <= *(uint32_u *)&g_14983c0c8 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b91a30((uint32_t)v3);
        v4 = *(uint32_u *)&g_14983c0c8;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14983c0d0;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 400;
            } while ((uint64_t)v4 * 400 != v6);
        }
        v2 = a1->f0x4_32;
    }
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)a1->f0x8_64;
        do {
            v9 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b9;
                v10 = *(ptr_u *)&g_14983c0d0;
                v11 = v8 + v9 * 24;
                v12 = v11 + 16;
                v13 = *(uint32_u *)v12;
                v14 = *(uint32_u *)&g_14983c0c8 - 1;
                v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (v16 >> 16) ^ v16;
                v18 = (v17 >> 7) & v14;
                v19 = v10 + v18 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) {
                    for (;;) {
                        v18 = ((uint32_t)v18 + 1) & v14;
                        v19 = v10 + v18 * 400;
                        v22 = *(uint128_t *)v19;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v23 != 0) {
                            v24 = v23;
                            break;
                        }
                    }
                } else {
                    v24 = v21;
                }
                v25 = ctz32(v24);
                *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
                v26 = *(uint32_u *)v12;
                v27 = v19 + v25 * 24;
                v28 = v27 + 24;
                *(uint32_u *)(v27 + 16) = v26;
                *(uint128_u *)v28 = 0;
                sub_141da5980(v28, v11 + 24, v26);
                v2 = v2 - 1;
            continue_b9:
                v9 = v9 + 1;
            } while (v9 != 16);
            v8 = v8 + 400;
        } while (v2 != 0);
        v7 = a1->f0x4_32;
    }
    *(uint32_u *)&g_14983c0cc = v7;
    return;
}

void sub_141da5980(struct s_141da5980_0 *a1, struct s_141da5980_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v7, v12, v13, v14, v15, v16, v20, v22, v23, v24;
    uint64_t v3, v6, v9, v17;
    void *v5, *v8, *v10, *v11, *v18;
    uint128_t v19, v21;

    v1 = a2->f0x4_32;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b91aa0(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 2320;
            } while ((uint64_t)v4 * 2320 != v6);
        }
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)a2->f0x8_64;
        do {
            v9 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b9;
                v10 = (void *)a1->f0x8_64;
                v11 = v8 + 16 + v9 * 144;
                v12 = *(uint32_u *)v11;
                v13 = a1->f0x0_32 - 1;
                v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (v16 >> 7) & v13;
                v18 = v10 + v17 * 2320;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 == 0) {
                    for (;;) {
                        v17 = ((uint32_t)v17 + 1) & v13;
                        v18 = v10 + v17 * 2320;
                        v21 = *(uint128_t *)v18;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v22 != 0) {
                            v23 = v22;
                            break;
                        }
                    }
                } else {
                    v23 = v20;
                }
                v24 = ctz32(v23);
                *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
                memcpy(v18 + v24 * 144 + 16, v11, 144);
                v2 = v2 - 1;
            continue_b9:
                v9 = v9 + 1;
            } while (v9 != 16);
            v8 = v8 + 2320;
        } while (v2 != 0);
        v7 = a2->f0x4_32;
    }
    a1->f0x4_32 = v7;
    return;
}
