#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143158f80.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/14312b240.h"
#include "unsorted/14312c290.h"

int32_t sub_143158f80(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v13, v14, v15, v17, v19, v21;
    bool v3, v18, v23, v27;
    void *v6, *v10;
    uint128_t v7, v11;
    uint64_t v16;
    int64_t v20, v22, v24, v25, v26;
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
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_1480030d8);
                return v5;
            }
            v6 = *(ptr_u *)&g_148002ec0;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = v6 + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 12) == a1) {
                            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v14 | (v9 << 4)) != -1);
                            sub_140323580(&g_1480030d8);
                            return v5;
                        }
                        v15 = (v13 - 1) & v13;
                        v13 = v15;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
            v5 = 0;
            sub_140323580(&g_1480030d8);
            return v5;
        }
        v16 = v1;
        v17 = *(uint32_u *)&g_1480030d8;
        v18 = v1 == v17;
        *(uint32_u *)&g_1480030d8 = v18 ? v1 + 256 : v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_1480030e0 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_1480030e0;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_1480030e0;
            } else {
                v22 = *(uint64_u *)&g_1480030e0;
                v23 = v20 == v22;
                *(uint64_u *)&g_1480030e0 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b16;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_1480030e0;
        do {
            local_38 = v25;
            for (; v25 <= 4294967295; v25 = local_38) {
                if ((uint8_t)sub_140006180(&g_1480030e0, 1, &local_38) != 0) goto L_b16;
            }
            v26 = *(uint64_u *)&g_1480030e0;
            v27 = v25 == v26;
            *(uint64_u *)&g_1480030e0 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_38 != (uint64_t)v25);
    L_b16:
        v1 = v16;
    }
}
