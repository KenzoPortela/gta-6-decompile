#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143166300.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1409c9440.h"
#include "unsorted/1414c1780.h"

void sub_143166300(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v9, *v13;
    uint128_t v10, v14;
    uint64_t v20;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_40;

    if (*(uint32_u *)a1 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
    continue_b2:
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
                sub_140323580(&g_148003040);
                break;
            }
            v5 = *(uint32_u *)a1;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_148003060;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v9 + (uint64_t)v12 * 1936;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 120) != v5) goto continue_14316648e;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            sub_140323580(&g_148003040);
                            *(uint32_u *)a2 = 0;
                            return;
                        }
                        *(uint32_u *)a2 = *(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 1936 + (uint64_t)(v17 & 0xf) * 120 + 128);
                        sub_140323580(&g_148003040); return;
                    continue_14316648e:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    sub_140323580(&g_148003040);
                    *(uint32_u *)a2 = 0;
                    return;
                }
                v11 = v12 + 1;
            }
        } else {
            v20 = v1;
            v21 = *(uint32_u *)&g_148003040;
            v22 = v1 == v21;
            *(uint32_u *)&g_148003040 = v22 ? v1 + 256 : v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)*(uint64_u *)&g_148003048 >> 7) & 0xffffff;
            v24 = *(uint64_u *)&g_148003048;
            v25 = v23;
            while (v25 != 0) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_148003048;
                } else {
                    v26 = *(uint64_u *)&g_148003048;
                    v27 = v24 == v26;
                    *(uint64_u *)&g_148003048 = v27 ? v24 + -4294967296 : v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) {
                        v1 = v20;
                        goto continue_b2;
                    }
                    v24 = v28;
                }
                v25 = v25 - 1;
            }
            v29 = *(uint64_u *)&g_148003048;
            do {
                local_40 = v29;
                for (; v29 <= 4294967295; v29 = local_40) {
                    if ((uint8_t)sub_140006180(&g_148003048, 1, &local_40) != 0) {
                        v1 = v20;
                        goto continue_b2;
                    }
                }
                v30 = *(uint64_u *)&g_148003048;
                v31 = v29 == v30;
                *(uint64_u *)&g_148003048 = v31 ? v29 + -4294967296 : v30;
                v29 = v31 ? v29 : v30;
            } while (local_40 != (uint64_t)v29);
            v1 = v20;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
