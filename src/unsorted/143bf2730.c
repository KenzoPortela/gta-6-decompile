#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bf2730.h"
#include "unsorted/1401611e0.h"

uint64_t sub_143bf2730(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v18, v20, v21, v24, v25, v26, v27, v29, v30;
    void *v2, *v5, *v8, *v11, *v19, *v22;
    uint128_t v3, v4, v12, v23;
    struct s_143bf2730_32 *v6;
    uint64_t v17, v28;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = v2;
    do {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto L_143bf28ad;
        v7 = v6->f0x188_32;
        if (v7 == 0) goto L_143bf28ad;
        v8 = (void *)v6->f0x190_64;
        v9 = a1 >> 7;
        for (;;) {
            v10 = v9 & (v7 - 1);
            v11 = v8 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != a1) goto continue_143bf27db;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto L_143bf28ad;
                    v17 = (uint64_t)v8 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = *(uint32_u *)(v17 + 24);
                    if (v18 == 0) goto L_143bf28ad;
                    v19 = *(ptr_u *)(v17 + 32);
                    v20 = (uint32_t)a2 >> 7;
                    for (;;) {
                        v21 = v20 & (v18 - 1);
                        v22 = v19 + (uint64_t)v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint64_u *)(v22 + 16 + (v26 << 4)) != a2) goto continue_143bf286b;
                                v27 = (v21 << 4) | v26;
                                if (v27 == -1) goto L_143bf28ad;
                                v28 = *(uint64_u *)(v19 + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                                if (v28 == 0) goto L_143bf28ad;
                                return v28;
                            continue_143bf286b:
                                v29 = (v25 - 1) & v25;
                                v25 = v29;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) goto L_143bf28ad;
                        v20 = v21 + 1;
                    }
                continue_143bf27db:
                    v30 = (v14 - 1) & v14;
                    v14 = v30;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    L_143bf28ad:
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return 0;
}
