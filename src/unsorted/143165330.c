#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143165330.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1409c9440.h"
#include "unsorted/1414c1780.h"

int32_t sub_143165330(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v10, *v14;
    uint128_t v11, v15;
    uint64_t v19, v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_38;

    if (*(uint32_u *)a1 != 0) {
        v1 = *(uint32_u *)&g_148003040;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = *(uint32_u *)&g_148003040;
                v3 = v1 == v2;
                *(uint32_u *)&g_148003040 = v3 ? v1 + 1 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&g_148003058;
                if (v4 == 0) {
                    v5 = 0;
                    sub_140323580(&g_148003040);
                    return v5;
                }
                v6 = *(uint32_u *)a1;
                v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v9 = (v8 >> 16) ^ v8;
                v10 = *(ptr_u *)&g_148003060;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & (v4 - 1);
                    v14 = v10 + (uint64_t)v13 * 1936;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            v19 = (uint64_t)v18 * 120;
                            if (*(uint32_u *)(v14 + 16 + v19) != v6) goto continue_1431654b9;
                            v20 = (v13 << 4) | v18;
                            if (v20 == -1) {
                                v5 = 0;
                                sub_140323580(&g_148003040);
                                return v5;
                            }
                            v5 = (v19 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v10 + (uint64_t)(v20 >> 4) * 1936 + (uint64_t)(v18 & 0xf) * 120 + 24) == 10);
                            sub_140323580(&g_148003040);
                            return v5;
                        continue_1431654b9:
                            v21 = (v17 - 1) & v17;
                            v17 = v21;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v5 = 0;
                sub_140323580(&g_148003040);
                return v5;
            }
            v22 = v1;
            v23 = *(uint32_u *)&g_148003040;
            v24 = v1 == v23;
            *(uint32_u *)&g_148003040 = v24 ? v1 + 256 : v23;
            if (v1 != v23) {
                v1 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)*(uint64_u *)&g_148003048 >> 7) & 0xffffff;
            v26 = *(uint64_u *)&g_148003048;
            v27 = v25;
            while (v27 != 0) {
                if (v26 < 4294967296) {
                    pause();
                    v26 = *(uint64_u *)&g_148003048;
                } else {
                    v28 = *(uint64_u *)&g_148003048;
                    v29 = v26 == v28;
                    *(uint64_u *)&g_148003048 = v29 ? v26 + -4294967296 : v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b17;
                    v26 = v30;
                }
                v27 = v27 - 1;
            }
            v31 = *(uint64_u *)&g_148003048;
            do {
                local_38 = v31;
                for (; v31 <= 4294967295; v31 = local_38) {
                    if ((uint8_t)sub_140006180(&g_148003048, 1, &local_38) != 0) goto L_b17;
                }
                v32 = *(uint64_u *)&g_148003048;
                v33 = v31 == v32;
                *(uint64_u *)&g_148003048 = v33 ? v31 + -4294967296 : v32;
                v31 = v33 ? v31 : v32;
            } while (local_38 != (uint64_t)v31);
        L_b17:
            v1 = v22;
        }
    }
    return 0;
}
