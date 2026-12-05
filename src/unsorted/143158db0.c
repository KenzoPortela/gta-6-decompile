#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143158db0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/14312b240.h"
#include "unsorted/14312c290.h"

void *sub_143158db0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v10, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v7, v19, v24, v28;
    void *v5, *v11;
    uint128_t v8, v12;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1480030d8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1480030d8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1480030d8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148002eb8;
            v5 = *(ptr_u *)&g_148002ec0;
            if (v4 == 0) {
                v6 = 0xffffffff;
                v7 = v6 == -1;
                sub_140323580(&g_1480030d8);
                return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 208 + (uint64_t)(v6 & 0xf) * 12 + 16) + 4);
            }
            v8 = (uint8_t)a1 & 0x7f;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & (v4 - 1);
                v11 = v5 + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 12) == a1) {
                            v6 = v15 | (v10 << 4);
                            v7 = v6 == -1;
                            sub_140323580(&g_1480030d8);
                            return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 208 + (uint64_t)(v6 & 0xf) * 12 + 16) + 4);
                        }
                        v16 = (v14 - 1) & v14;
                        v14 = v16;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v6 = 0xffffffff;
                    break;
                }
                v9 = v10 + 1;
            }
            v7 = v6 == -1;
            sub_140323580(&g_1480030d8);
            return (void *)(v7 ? 0 : (v7 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 208 + (uint64_t)(v6 & 0xf) * 12 + 16) + 4);
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_1480030d8;
        v19 = v1 == v18;
        *(uint32_u *)&g_1480030d8 = v19 ? v1 + 256 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_1480030e0 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_1480030e0;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_1480030e0;
            } else {
                v23 = *(uint64_u *)&g_1480030e0;
                v24 = v21 == v23;
                *(uint64_u *)&g_1480030e0 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_1480030e0;
        do {
            local_38 = v26;
            for (; v26 <= 4294967295; v26 = local_38) {
                if ((uint8_t)sub_140006180(&g_1480030e0, 1, &local_38) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_1480030e0;
            v28 = v26 == v27;
            *(uint64_u *)&g_1480030e0 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_38 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}
