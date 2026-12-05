#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142139fe0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/144d9dab0.h"

void sub_142139fe0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32;
    uint8_t v5;
    uint64_t v10, v18, v21, v33;
    uint128_t v11, v24;

    v1 = *(uint32_u *)&g_14abbef44;
    sub_140004b40(&g_14a15dfa8);
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = *(uint32_u *)&g_14a15ccb0;
    if (v6 == 0) {
        __trap("bp");
    }
    v7 = v6 - 1;
    v8 = v4 >> 7;
    if ((a1 & 0x7fff) != 0x7fff) {
        for (;;) {
            v9 = v8 & v7;
            v10 = (uint64_t)v9 * 144 + (uint64_t)g_14a15ccc0;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16);
                    if (((v15 != a1) | ((~v15 & 0x7fff) == 0)) == 0) {
                        v16 = v6 << 4;
                        v17 = v14 | (v9 << 4);
                        if (v17 == v16) {
                            sub_144d9dab0(&g_14a15dfa8); return;
                        }
                        v18 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v18 & 0xf) + ((uint64_t)((uint32_t)v18 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                                sub_144d9dab0(&g_14a15dfa8); return;
                            }
                            if (v16 - 1 != (uint32_t)v18) {
                                v18 = (uint32_t)(v18 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_144d9dab0(&g_14a15dfa8); return;
                    }
                    v19 = (v13 - 1) & v13;
                    if (v19 == 0) break;
                    v13 = v19;
                }
            }
            v20 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
            if (v20 != 0) {
                v21 = v9;
                v22 = v20;
                break;
            }
            v8 = v9 + 1;
        }
    } else {
        for (;;) {
            v23 = v8 & v7;
            v24 = *(uint128_t *)(g_14a15ccc0 + (uint64_t)v23 * 144);
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            if (v25 != 0) {
                v21 = v23;
                v22 = v25;
                break;
            }
            v8 = v23 + 1;
        }
    }
    v26 = *(uint32_u *)&g_14a15ccb4;
    if (v26 == v6 * 1392 / 100) {
        __trap("bp");
    }
    v27 = ctz32(v22);
    v28 = v6 << 4;
    v29 = ((uint32_t)v21 << 4) | v27;
    *(uint8_t *)(v27 + (v21 * 144 + (uint64_t)g_14a04ec30) + 0x10e090) = v5;
    *(uint32_u *)&g_14a15ccb4 = v26 + 1;
    if (v29 == v28) {
        v30 = v28;
    } else {
        v31 = v29;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)((v31 & 0xf) + ((uint64_t)(v31 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                v30 = v31;
                goto L_b12;
            }
            v32 = v31 + 1;
            v31 = v32;
        } while (v28 != v31);
        v30 = v28;
    }
L_b12:
    v33 = (uint64_t)(v30 >> 4) * 144 + (uint64_t)g_14a04ec30 + ((uint64_t)(v30 & 0xf) << 3);
    *(uint32_u *)(v33 + 0x10e0a0) = a1;
    *(uint32_u *)(v33 + 0x10e0a4) = v1;
    sub_144d9dab0(&g_14a15dfa8); return;
}
