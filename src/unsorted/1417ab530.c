#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ab530.h"
#include "unsorted/140006180.h"
#include "unsorted/140196350.h"
#include "unsorted/140465670.h"
#include "unsorted/141231740.h"

void sub_1417ab530(uint32_t a1, uint32_t a2)
{
    sub_1417ab540(a1, a2); return;
}

void sub_1417ab540(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v9, v12, v13, v16, v18, v19, v22, v23, v24, v25, v26, v28, v29, v31, v33,
        v35;
    bool v3, v15, v32, v37, v41;
    struct s_1417ab540_32 *v5, *v7;
    uint64_t v8, v10, v27, v30;
    void *v11, *v14, *v20;
    uint128_t v17, v21;
    int64_t v34, v36, v38, v39, v40;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a210be8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a210be8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a210be8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a210bdc;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14a210be0;
                v6 = a1 & 0x3fffff;
                v7 = v5;
                v8 = (uint64_t)v4 << 3;
                do {
                    v9 = v7->f0x0_32 & 0x3fffff;
                    if ((uint8_t)(v9 == 0x3fffff ? (uint32_t)(v6 == 0x3fffff) : (uint32_t)((v6 == v9) & (v6 != 0x3fffff))) != 1 || v7->f0x4_32 != a2) goto continue_1417ab6a7;
                    v10 = v4 - 1;
                    v11 = (void *)v5 + (v10 << 3);
                    if (v11 != v7) {
                        v7->f0x0_64 = *(uint64_u *)v11;
                        v10 = *(uint32_u *)&g_14a210bdc - 1;
                    }
                    *(uint32_u *)&g_14a210bdc = v10;
                    break;
                continue_1417ab6a7:
                    v7 = (void *)v7 + 8;
                    v8 = v8 - 8;
                } while (v8 != 0);
            }
            v12 = *(uint32_u *)&g_14a210bc8;
            if (v12 == 0) {
                sub_140465670(&g_14a210be8); return;
            }
            v13 = a1 & 0x3fffff;
            v14 = *(ptr_u *)&g_14a210bd0;
            v15 = v13 != 0x3fffff;
            v16 = v15 ? v13 : 0xffffffff;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & (v12 - 1);
                v20 = v14 + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        v25 = *(uint32_u *)(v20 + 16 + (v24 << 4)) & 0x3fffff;
                        if ((uint8_t)(v25 != 0x3fffff ? (uint32_t)((v13 == v25) & v15) : (uint32_t)(v13 == 0x3fffff)) == 0) goto continue_1417ab774;
                        v26 = (v19 << 4) | v24;
                        if (v26 == -1) {
                            sub_140465670(&g_14a210be8); return;
                        }
                        v27 = ((v24 & 0xf) << 4) + ((uint64_t)v14 + (uint64_t)(v26 >> 4) * 272) + 28;
                        v28 = *(uint32_u *)v27;
                        if (v28 == 0) {
                            sub_140465670(&g_14a210be8); return;
                        }
                        *(uint32_u *)v27 = v28 - 1;
                        sub_140465670(&g_14a210be8); return;
                    continue_1417ab774:
                        v29 = (v23 - 1) & v23;
                        v23 = v29;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            sub_140465670(&g_14a210be8); return;
        }
        v30 = v1;
        v31 = *(uint32_u *)&g_14a210be8;
        v32 = v1 == v31;
        *(uint32_u *)&g_14a210be8 = v32 ? v1 + 0x10000 : v31;
        if (v1 != v31) {
            v1 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
        v34 = *(uint64_u *)&g_14a210bf8;
        v35 = v33;
        while (v35 != 0) {
            if (v34 < 4294967296) {
                pause();
                v34 = *(uint64_u *)&g_14a210bf8;
            } else {
                v36 = *(uint64_u *)&g_14a210bf8;
                v37 = v34 == v36;
                *(uint64_u *)&g_14a210bf8 = v37 ? v34 + -4294967296 : v36;
                v38 = v37 ? v34 : v36;
                if (v34 == v38) goto L_b16;
                v34 = v38;
            }
            v35 = v35 - 1;
        }
        v39 = *(uint64_u *)&g_14a210bf8;
        do {
            local_48 = v39;
            for (; v39 <= 4294967295; v39 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_48) != 0) goto L_b16;
            }
            v40 = *(uint64_u *)&g_14a210bf8;
            v41 = v39 == v40;
            *(uint64_u *)&g_14a210bf8 = v41 ? v39 + -4294967296 : v40;
            v39 = v41 ? v39 : v40;
        } while (local_48 != (uint64_t)v39);
    L_b16:
        v1 = v30;
    }
}
