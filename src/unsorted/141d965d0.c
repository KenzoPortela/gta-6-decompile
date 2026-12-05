#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d965d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1414d8810.h"
#include "unsorted/141921040.h"
#include "unsorted/14194cf40.h"
#include "unsorted/142097b40.h"
#include "unsorted/143dd8f80.h"
#include "unsorted/143dd9e00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457d1ec0.h"

void sub_141d965d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v21;
    uint128_t v7, v11;
    uint64_t v10, v19;
    void *v20;

    sub_140004b40(&g_1498c0e70);
    v1 = *(uint32_u *)&g_1498b2c50;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = v2;
    } else {
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = (uint64_t)v9 * 1808;
            v11 = *(uint128_t *)(g_1498b2c60 + v10);
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)((void *)&g_1498b2c70 + v10 + (uint64_t)v14 * 112) != a1) goto continue_141d96677;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v2 = v1 << 4;
                        v3 = v2;
                        goto L_b16;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        v2 = v15;
                        goto L_b16;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) + 0x51d0))) {
                            v2 = v16;
                            goto L_b16;
                        }
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v2 = v16;
                            v3 = v2;
                            goto L_b16;
                        }
                        v3 = v17;
                    }
                continue_141d96677:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v2 = v1 << 4;
        v3 = v2;
    }
L_b16:
    v19 = (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) * 112;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_1457d1ec0(&g_146c31f30, 5, 1189, 0xd8f0d336);
    } else {
        v20 = (void *)&g_1498b2c78 + v19;
        if (*(uint8_t *)(*(uint64_u *)((void *)&g_1498adaa0 + v19 + (uint64_t)*(uint32_u *)(g_1498b2cd8 + v19) * 24 + 0x5208) + 50) == 0) {
            sub_143dd9c70(v20);
        }
        if ((uint8_t)a2 != 0) {
            sub_144d9dab0(&g_1498c0e70); return;
        }
        sub_142097b40(v20);
        if (v3 == v2) {
            sub_143dd9e00(v2);
            sub_144d9dab0(&g_1498c0e70); return;
        }
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) + 0x51d0))) {
                v2 = v3;
                sub_143dd9e00(v2);
                sub_144d9dab0(&g_1498c0e70); return;
            }
            v21 = v3 + 1;
            v3 = v21;
        } while (v2 != v3);
        sub_143dd9e00(v2);
    }
    sub_144d9dab0(&g_1498c0e70); return;
}
