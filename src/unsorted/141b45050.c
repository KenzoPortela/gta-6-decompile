#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b45050.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/140462140.h"
#include "unsorted/140465670.h"
#include "unsorted/142655480.h"

void sub_141b45050(struct s_141b45050_0 *a1)
{
    uint32_t v1, v2, v14, v17, v20, v21, v24, v25, v26, v27, v28, v30, v32, v34;
    bool v3, v31, v36, v40;
    int16_t v4;
    int64_t v5, v33, v35, v37, v38, v39;
    uint16_t v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v29;
    void *v18, *v22;
    uint128_t v19, v23;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_1476d47dc - 1;
            if (v4 < 0) {
                sub_140465670(&g_14a9ec910); return;
            }
            v5 = (uint16_t)v4;
            for (;;) {
                v6 = *(uint16_u *)(*(uint64_u *)&g_1476d4840 + (v5 << 1));
                if (v6 == 0xffff) goto L_b23;
                v7 = (uint32_t)v6 << 3;
                v8 = a1->f0x0_64;
                v9 = v5 * 24 + *(uint64_u *)&g_1476d47e0;
                v10 = *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v7);
                v11 = v7 + *(uint64_u *)&g_1476d47f0;
                v12 = a1->f0x8_64;
                if (v8 == 0) {
                    v13 = ((fn_t)v12)(v10, v9, v11);
                } else {
                    v13 = ((fn_t)v12)(v8, v10, v9, v11);
                }
                if ((uint8_t)v13 != 0) goto L_b23;
                v14 = *(uint32_u *)&g_14a9ec900;
                if (v14 == 0) goto L_b23;
                v15 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (v16 >> 33) ^ v16;
                v18 = *(ptr_u *)&g_14a9ec908;
                v19 = (uint8_t)v17 & 0x7f;
                v20 = v17 >> 7;
                for (;;) {
                    v21 = v20 & (v14 - 1);
                    v22 = v18 + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        for (;;) {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(v22 + 16 + (v26 << 4)) == v10) {
                                v27 = (v21 << 4) | v26;
                                if (v27 == -1) goto L_b23;
                                sub_142656450(v10, v18 + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                                goto L_b23;
                            }
                            v28 = (v25 - 1) & v25;
                            if (v28 == 0) break;
                            v25 = v28;
                        }
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            L_b23:
                if (v5 > 0) {
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
            sub_140465670(&g_14a9ec910); return;
        }
        v29 = v1;
        v30 = *(uint32_u *)&g_14a9ec910;
        v31 = v1 == v30;
        *(uint32_u *)&g_14a9ec910 = v31 ? v1 + 0x10000 : v30;
        if (v1 != v30) {
            v1 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v33 = *(uint64_u *)&g_14a9ec920;
        v34 = v32;
        while (v34 != 0) {
            if (v33 < 4294967296) {
                pause();
                v33 = *(uint64_u *)&g_14a9ec920;
            } else {
                v35 = *(uint64_u *)&g_14a9ec920;
                v36 = v33 == v35;
                *(uint64_u *)&g_14a9ec920 = v36 ? v33 + -4294967296 : v35;
                v37 = v36 ? v33 : v35;
                if (v33 == v37) goto L_b16;
                v33 = v37;
            }
            v34 = v34 - 1;
        }
        v38 = *(uint64_u *)&g_14a9ec920;
        do {
            local_38 = v38;
            for (; v38 <= 4294967295; v38 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_38) != 0) goto L_b16;
            }
            v39 = *(uint64_u *)&g_14a9ec920;
            v40 = v38 == v39;
            *(uint64_u *)&g_14a9ec920 = v40 ? v38 + -4294967296 : v39;
            v38 = v40 ? v38 : v39;
        } while (local_38 != (uint64_t)v38);
    L_b16:
        v1 = v29;
    }
}
