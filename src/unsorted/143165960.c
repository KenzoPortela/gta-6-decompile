#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143165960.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1409c9440.h"
#include "unsorted/140e28840.h"
#include "unsorted/1414c1780.h"
#include "unsorted/144d9a260.h"

void sub_143165960(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22, v25, v26, v29, v31, v33, v35;
    bool v3, v32, v37, v41;
    void *v9, *v13, *v20, *v21, *v24, *v27;
    uint128_t v10, v14;
    uint64_t v19, v23, v28, v30;
    int64_t v34, v36, v38, v39, v40;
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
                        if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 120) != v5) goto continue_143165af3;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v19 = (uint64_t)(v17 & 0xf) * 120 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 1936);
                        v20 = (void *)(v19 + 48);
                        v21 = (void *)(v19 + 52);
                        v22 = *(uint32_u *)v21;
                        if (v22 != *(uint32_u *)v20) {
                            v23 = v22;
                            v24 = *(ptr_u *)(v19 + 56);
                        } else {
                            v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                            v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 5);
                            v26 = *(uint32_u *)v21;
                            if (v26 != 0) {
                                memcpy(v24, *(uint64_u *)(v19 + 56), (uint64_t)v26 << 5);
                            }
                            v27 = (void *)(v19 + 56);
                            v28 = *(uint64_u *)v27;
                            if (v28 != 0) {
                                sub_144d9c130(v28);
                            }
                            *(ptr_u *)v27 = v24;
                            *(uint32_u *)v20 = v25;
                            v23 = *(uint32_u *)v21;
                        }
                        *(uint32_u *)v21 = v23 + 1;
                        *(v256_u *)(v24 + ((uint64_t)(uint32_t)v23 << 5)) = *(v256_u *)a2;
                        sub_140465670(&g_148003040); return;
                    continue_143165af3:
                        v29 = (v16 - 1) & v16;
                        v16 = v29;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v30 = v1;
        v31 = *(uint32_u *)&g_148003040;
        v32 = v1 == v31;
        *(uint32_u *)&g_148003040 = v32 ? v1 + 0x10000 : v31;
        if (v1 != v31) {
            v1 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v34 = *(uint64_u *)&g_148003050;
        v35 = v33;
        while (v35 != 0) {
            if (v34 < 4294967296) {
                pause();
                v34 = *(uint64_u *)&g_148003050;
            } else {
                v36 = *(uint64_u *)&g_148003050;
                v37 = v34 == v36;
                *(uint64_u *)&g_148003050 = v37 ? v34 + -4294967296 : v36;
                v38 = v37 ? v34 : v36;
                if (v34 == v38) goto L_b17;
                v34 = v38;
            }
            v35 = v35 - 1;
        }
        v39 = *(uint64_u *)&g_148003050;
        do {
            local_40 = v39;
            for (; v39 <= 4294967295; v39 = local_40) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_40) != 0) goto L_b17;
            }
            v40 = *(uint64_u *)&g_148003050;
            v41 = v39 == v40;
            *(uint64_u *)&g_148003050 = v41 ? v39 + -4294967296 : v40;
            v39 = v41 ? v39 : v40;
        } while (local_40 != (uint64_t)v39);
    L_b17:
        v1 = v30;
    }
}
