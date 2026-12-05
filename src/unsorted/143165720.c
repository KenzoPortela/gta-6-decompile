#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143165720.h"
#include "unsorted/140006180.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140465670.h"
#include "unsorted/1409c9440.h"
#include "unsorted/140e28840.h"
#include "unsorted/1414c1780.h"
#include "unsorted/145b28110.h"

void sub_143165720(void *a1, struct s_143165720_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    void *v9, *v13, *v20, *v21, *v24, *v25;
    uint128_t v10, v14;
    uint64_t v19, v23, v27;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_40;

    if (*(uint32_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148003040;
            v3 = v1 == v2;
            *(uint32_u *)&g_148003040 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003058;
            if (v4 == 0) {
                sub_140465670(&g_148003040); return;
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
                        if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 120) != v5) goto continue_1431658b3;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v19 = (uint64_t)(v17 & 0xf) * 120 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 1936);
                        v20 = (void *)(v19 + 32);
                        v21 = (void *)(v19 + 36);
                        v22 = *(uint32_u *)v21;
                        if (v22 == *(uint32_u *)v20) {
                            sub_145b28450(v20, (v22 > 1 ? v22 >> 1 : 1) + v22);
                            v23 = *(uint32_u *)v21;
                        } else {
                            v23 = v22;
                        }
                        v24 = *(ptr_u *)(v19 + 40);
                        *(uint32_u *)v21 = v23 + 1;
                        v25 = v24 + (uint64_t)(uint32_t)v23 * 12;
                        *(uint32_u *)(v25 + 8) = a2->f0x8_32;
                        *(uint64_u *)v25 = a2->f0x0_64;
                        sub_140465670(&g_148003040); return;
                    continue_1431658b3:
                        v26 = (v16 - 1) & v16;
                        v16 = v26;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v27 = v1;
        v28 = *(uint32_u *)&g_148003040;
        v29 = v1 == v28;
        *(uint32_u *)&g_148003040 = v29 ? v1 + 0x10000 : v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_148003050;
        v32 = v30;
        while (v32 != 0) {
            if (v31 < 4294967296) {
                pause();
                v31 = *(uint64_u *)&g_148003050;
            } else {
                v33 = *(uint64_u *)&g_148003050;
                v34 = v31 == v33;
                *(uint64_u *)&g_148003050 = v34 ? v31 + -4294967296 : v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b17;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_148003050;
        do {
            local_40 = v36;
            for (; v36 <= 4294967295; v36 = local_40) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_40) != 0) goto L_b17;
            }
            v37 = *(uint64_u *)&g_148003050;
            v38 = v36 == v37;
            *(uint64_u *)&g_148003050 = v38 ? v36 + -4294967296 : v37;
            v36 = v38 ? v36 : v37;
        } while (local_40 != (uint64_t)v36);
    L_b17:
        v1 = v27;
    }
}
