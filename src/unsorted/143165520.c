#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143165520.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1409c9440.h"
#include "unsorted/1414c1780.h"

float sub_143165520(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v22, v24, v26;
    bool v4, v23, v28, v32;
    void *v10, *v14;
    uint128_t v11, v15;
    uint64_t v21;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_50;

    if (*(uint32_u *)a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_148003040;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = *(uint32_u *)&g_148003040;
                v4 = v2 == v3;
                *(uint32_u *)&g_148003040 = v4 ? v2 + 1 : v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = *(uint32_u *)&g_148003058;
                if (v5 == 0) {
                    v1 = 0;
                    sub_140323580(&g_148003040);
                    return as_f32(v1);
                }
                v6 = *(uint32_u *)a1;
                v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v9 = (v8 >> 16) ^ v8;
                v10 = *(ptr_u *)&g_148003060;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & (v5 - 1);
                    v14 = v10 + (uint64_t)v13 * 1936;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 120) != v6) goto continue_1431656b3;
                            v19 = (v13 << 4) | v18;
                            if (v19 == -1) {
                                v1 = 0;
                                sub_140323580(&g_148003040);
                                return as_f32(v1);
                            }
                            v1 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 1936 + (uint64_t)(v18 & 0xf) * 120 + 116);
                            sub_140323580(&g_148003040);
                            return as_f32(v1);
                        continue_1431656b3:
                            v20 = (v17 - 1) & v17;
                            v17 = v20;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        v1 = 0;
                        break;
                    }
                    v12 = v13 + 1;
                }
                sub_140323580(&g_148003040);
                return as_f32(v1);
            }
            v21 = v2;
            v22 = *(uint32_u *)&g_148003040;
            v23 = v2 == v22;
            *(uint32_u *)&g_148003040 = v23 ? v2 + 256 : v22;
            if (v2 != v22) {
                v2 = v23 ? v21 : (uint64_t)v22;
                continue;
            }
            v24 = ((uint32_t)*(uint64_u *)&g_148003048 >> 7) & 0xffffff;
            v25 = *(uint64_u *)&g_148003048;
            v26 = v24;
            while (v26 != 0) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_148003048;
                } else {
                    v27 = *(uint64_u *)&g_148003048;
                    v28 = v25 == v27;
                    *(uint64_u *)&g_148003048 = v28 ? v25 + -4294967296 : v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                v26 = v26 - 1;
            }
            v30 = *(uint64_u *)&g_148003048;
            do {
                local_50 = v30;
                for (; v30 <= 4294967295; v30 = local_50) {
                    if ((uint8_t)sub_140006180(&g_148003048, 1, &local_50) != 0) goto L_b17;
                }
                v31 = *(uint64_u *)&g_148003048;
                v32 = v30 == v31;
                *(uint64_u *)&g_148003048 = v32 ? v30 + -4294967296 : v31;
                v30 = v32 ? v30 : v31;
            } while (local_50 != (uint64_t)v30);
        L_b17:
            v2 = v21;
        }
    }
    return as_f32(v1);
}
