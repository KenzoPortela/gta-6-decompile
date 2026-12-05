#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145576a50.h"
#include "unsorted/1403e2320.h"
#include "unsorted/140f7c7b0.h"
#include "unsorted/141ca0340.h"

void sub_145576a50(void)
{
    uint32_t v1, v22, v23, v28, v30, v31, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v25, *v32, *v41;
    uint64_t v3, v20, v21, v24, v26, v27, v45;
    uint8_t v29;
    uint128_t v33;

    v1 = *(uint32_u *)&g_1484ce090;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1484ce098;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v1 * 272 != v3);
    }
    *(uint32_u *)&g_1484ce094 = 0;
    v20 = 0;
    do {
        v21 = v20 * 336 + (uint64_t)g_1484c58f0;
        if (*(uint64_u *)v21 == 0) goto L_b43;
        for (;;) {
            v22 = *(uint32_u *)&g_1484ce090;
            if (v22 == 0) {
                v23 = 0;
            } else {
                v24 = *(uint64_u *)v21;
                v25 = *(ptr_u *)&g_1484ce098;
                v26 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                v28 = (v27 >> 33) ^ v27;
                v29 = (uint8_t)v28 & 0x7f;
                v30 = v28 >> 7;
                for (;;) {
                    v31 = v30 & (v22 - 1);
                    v32 = v25 + (uint64_t)v31 * 272;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        do {
                            if (*(uint64_u *)(v32 + 16 + (ctz32(v35) << 4)) == v24) goto L_b43;
                            v36 = (v35 - 1) & v35;
                            v35 = v36;
                        } while (v35 != 0);
                    }
                    v37 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    if (v37 == 0) goto continue_145576cfc;
                    v38 = *(uint32_u *)&g_1484ce094;
                    if (v38 == v22 * 1392 / 100) {
                        v23 = v38;
                        break;
                    }
                    v39 = ctz32(v37);
                    *(uint8_t *)(v32 + v39) = v29;
                    *(uint32_u *)&g_1484ce094 = *(uint32_u *)&g_1484ce094 + 1;
                    v40 = (v31 << 4) | v39;
                    v41 = *(ptr_u *)&g_1484ce098;
                    v42 = *(uint32_u *)&g_1484ce090 << 4;
                    if (v40 == v42) {
                        v43 = v40;
                    } else {
                        v43 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
                            v44 = v43 + 1;
                            if (v42 == v44) {
                                v43 = v42;
                                break;
                            }
                            v43 = v44;
                        }
                    }
                    v45 = ((v43 & 0xf) << 4) + ((uint64_t)v41 + (uint64_t)(v43 >> 4) * 272);
                    *(uint64_u *)(v45 + 16) = *(uint64_u *)v21;
                    *(uint32_u *)(v45 + 24) = v20;
                    goto L_b43;
                continue_145576cfc:
                    v30 = v31 + 1;
                }
            }
            sub_141ca0600(&g_1484ce090, v23 << 1);
        }
    L_b43:
        v20 = v20 + 1;
    } while (v20 != 84);
    return;
}
