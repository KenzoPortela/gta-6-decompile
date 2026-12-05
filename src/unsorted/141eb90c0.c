#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb90c0.h"
#include "unsorted/140095400.h"
#include "unsorted/141081290.h"
#include "unsorted/143c879f0.h"

void sub_141eb90c0(struct s_141eb90c0_0 *a1)
{
    void *v1, *v2, *v6, *v10;
    uint64_t v3, v17, v28;
    uint32_t v4, v5, v7, v9, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t v8;
    uint128_t v11;

    *(uint128_u *)&g_1492dd8c0 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    if ((uint32_t)(v3 >> 3) != 0) {
        sub_143c879f0(v3 >> 3);
        v2 = (void *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    if (v2 == v1) {
        return;
    }
    for (;;) {
        v4 = *(uint32_u *)&g_1492dd8c0;
        if (v4 != 0) {
            v5 = *(uint32_u *)v2;
            v6 = *(ptr_u *)&g_1492dd8c8;
            v7 = v4 - 1;
            v8 = (uint8_t)v5 & 0x7f;
            v9 = (v5 >> 7) & v7;
            for (;;) {
                v10 = v6 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v5) goto continue_141eb916f;
                        v15 = v4 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) goto break_b26;
                        v17 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)((uint32_t)v17 >> 4) * 144 + ((uint32_t)v17 & 0xf)))) goto break_b26;
                            if (v15 - 1 == (uint32_t)v17) goto break_b26;
                            v17 = (uint32_t)(v17 + 1);
                        }
                    continue_141eb916f:
                        v18 = (v13 - 1) & v13;
                        v13 = v18;
                    } while (v13 != 0);
                }
                v19 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v19 == 0) goto continue_141eb9183;
                v20 = *(uint32_u *)&g_1492dd8c4;
                if (v20 == v4 * 1392 / 100) {
                    v21 = v20;
                    goto L_b18;
                }
                v22 = ctz32(v19);
                v23 = v4 << 4;
                v24 = (v9 << 4) | v22;
                *(uint8_t *)(v10 + v22) = v8;
                *(uint32_u *)&g_1492dd8c4 = v20 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b25;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b25:
                v28 = (uint64_t)v6 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3);
                *(uint32_u *)(v28 + 16) = *(uint32_u *)v2;
                *(uint32_u *)(v28 + 20) = *(uint32_u *)(v2 + 4);
                break;
            continue_141eb9183:
                v9 = (v9 + 1) & v7;
            }
        break_b26:
            v2 = v2 + 8;
            if (v2 != v1) continue;
            break;
        }
        v21 = 0;
    L_b18:
        sub_143c879f0(v21 << 1);
    }
    return;
}
