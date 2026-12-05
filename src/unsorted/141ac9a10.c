#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac9a10.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1409c9440.h"
#include "unsorted/140d85f50.h"
#include "unsorted/140e28840.h"
#include "unsorted/141ffd550.h"

void sub_141ac9a10(struct s_141ac9a10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        sub_141ac9a40(v1, 0);
        a1->f0x4_32 = 0;
    }
    return;
}

void sub_141ac9a40(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v23, v26, v27, v28, v29,
        v30, v31, v33, v35, v37;
    bool v3, v34, v39, v43;
    void *v5, *v14, *v22, *v24;
    uint128_t v10, v11, v15, v25;
    uint64_t v32;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_50;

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
            v4 = *(uint32_u *)&g_148003068;
            if (v4 == 0) {
                sub_140465670(&g_148003040); return;
            }
            v5 = *(ptr_u *)&g_148003070;
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = v8 >> 7;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v9;
            for (;;) {
                v13 = v12 & (v4 - 1);
                v14 = v5 + (uint64_t)v13 * 4496;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v11));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 280) != a1) goto continue_141ac9bcf;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        if (a2 == 0) {
                            v20 = v4;
                        } else {
                            v21 = *(uint32_u *)(v5 + (uint64_t)(v19 >> 4) * 4496 + (uint64_t)(v18 & 0xf) * 280 + 288);
                            if (v21 == 0) {
                                v20 = v4;
                            } else {
                                sub_140d85f50(v21);
                                v20 = *(uint32_u *)&g_148003068;
                            }
                        }
                        if (v20 == 0) {
                            sub_140465670(&g_148003040); return;
                        }
                        v22 = *(ptr_u *)&g_148003070;
                        for (;;) {
                            v23 = v9 & (v20 - 1);
                            v24 = v22 + (uint64_t)v23 * 4496;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v25, v11));
                            if (v26 != 0) {
                                v27 = (uint16_t)v26;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(v24 + 16 + (uint64_t)v28 * 280) != a1) goto continue_141ac9c73;
                                    v29 = v28 | (v23 << 4);
                                    if (v29 == -1) {
                                        sub_140465670(&g_148003040); return;
                                    }
                                    sub_141ffd550(v29);
                                    sub_140465670(&g_148003040); return;
                                continue_141ac9c73:
                                    v30 = (v27 - 1) & v27;
                                    v27 = v30;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                                sub_140465670(&g_148003040); return;
                            }
                            v9 = v23 + 1;
                        }
                    continue_141ac9bcf:
                        v31 = (v17 - 1) & v17;
                        v17 = v31;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v32 = v1;
        v33 = *(uint32_u *)&g_148003040;
        v34 = v1 == v33;
        *(uint32_u *)&g_148003040 = v34 ? v1 + 0x10000 : v33;
        if (v1 != v33) {
            v1 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v36 = *(uint64_u *)&g_148003050;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = *(uint64_u *)&g_148003050;
            } else {
                v38 = *(uint64_u *)&g_148003050;
                v39 = v36 == v38;
                *(uint64_u *)&g_148003050 = v39 ? v36 + -4294967296 : v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) goto L_b16;
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = *(uint64_u *)&g_148003050;
        do {
            local_50 = v41;
            for (; v41 <= 4294967295; v41 = local_50) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_50) != 0) goto L_b16;
            }
            v42 = *(uint64_u *)&g_148003050;
            v43 = v41 == v42;
            *(uint64_u *)&g_148003050 = v43 ? v41 + -4294967296 : v42;
            v41 = v43 ? v41 : v42;
        } while (local_50 != (uint64_t)v41);
    L_b16:
        v1 = v32;
    }
}
