#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459941f0.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/141a960c0.h"
#include "unsorted/1441f2a70.h"

void sub_1459941f0(struct s_1459941f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint8_t v6;
    uint64_t v9;
    uint128_t v10;

    v1 = *(uint32_u *)&g_149a54c50;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = (uint64_t)v8 * 80 + (uint64_t)g_149a54c60;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == v2) {
                    v14 = v1 << 4;
                    v15 = v13 | (v8 << 4);
                    if (v15 != v14) {
                        v16 = v15;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf) + 0x8780))) {
                                v17 = v16;
                                goto L_b20;
                            }
                            v18 = v16 + 1;
                            v16 = v18;
                        } while (v14 != v16);
                        v17 = v14;
                    } else {
                        v17 = v14;
                    }
                L_b20:
                    a1->f0x8_32 = v14;
                    a1->f0xc_32 = v17;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)g_149a54c60;
                    return;
                }
                v19 = (v12 - 1) & v12;
                if (v19 == 0) break;
                v12 = v19;
            }
        }
        v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        if (v20 == 0) goto continue_145994365;
        v21 = *(uint32_u *)&g_149a54c54;
        if (v21 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v1 << 4;
        *(uint8_t *)(v9 + v22) = v6;
        v24 = (v8 << 4) | v22;
        *(uint32_u *)&g_149a54c54 = v21 + 1;
        if (v24 == v23) {
            v25 = v23;
        } else {
            v26 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf) + 0x8780))) {
                    v25 = v26;
                    goto L_b9;
                }
                v27 = v26 + 1;
                v26 = v27;
            } while (v23 != v26);
            v25 = v23;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)g_149a54c60;
        a1->f0x8_32 = v23;
        a1->f0xc_32 = v25;
        a1->f0x10_8 = 1;
        break;
    continue_145994365:
        v7 = v8 + 1;
    }
    return;
}
