#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554fd00.h"
#include "unsorted/140014c60.h"
#include "unsorted/14032a610.h"
#include "unsorted/141d82c80.h"
#include "unsorted/141fab100.h"
#include "unsorted/144d9a260.h"

void sub_14554fd00(struct s_14554fd00_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v3, v4, v6, v30, v31;
    void *v5, *v11;
    uint8_t v8;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_1478a9988;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_1478a9990;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v1 - 1);
                v11 = v5 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b22;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b22:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v18;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v9 = v10 + 1;
            }
            v23 = *(uint32_u *)&g_1478a998c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v8;
                *(uint32_u *)&g_1478a998c = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b14;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b14:
                a1->f0x0_64 = (uint64_t)v5;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                v30 = (uint64_t)(v27 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v27 & 0xf) * 24;
                *(uint64_u *)(v30 + 16) = *(uint64_u *)a2;
                *(uint64_u *)(v30 + 24) = *(uint64_u *)a3;
                v31 = sub_144d9c160(4);
                if (v31 != 0) {
                    *(uint32_u *)v31 = 0;
                }
                *(uint64_u *)(v30 + 32) = v31;
                return;
            }
            v2 = v23;
        }
        sub_141d82c80(v2 << 1);
    }
}
