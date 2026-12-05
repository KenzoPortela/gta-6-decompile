#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aff910.h"
#include "unsorted/140004b40.h"
#include "unsorted/1405f2df0.h"
#include "unsorted/141224220.h"
#include "unsorted/142b002f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7780.h"

int32_t sub_142aff910(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v6, v7, v8, v9, v23, v26;
    uint32_t v2, v4, v5, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v28;
    void *v3, *v14;
    uint128_t v11, v15;

    v1 = a1;
    sub_140004b40(&g_147bd6148);
    v2 = *(uint32_u *)&g_147bd6130;
    v3 = *(ptr_u *)&g_147bd6138;
    if (v2 == 0) {
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v6 = ((uint64_t)a2 << 8) | (v1 << 16);
        v7 = a3 | v6;
        v8 = ((v6 >> 33) ^ v7) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v2 - 1);
            v14 = v3 + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v14 + 16 + (v18 << 4)) == v7) {
                        v19 = v18 | (v13 << 4);
                        if (v19 == -1) {
                            v4 = v2 << 4;
                            v5 = v4;
                            goto L_b14;
                        }
                        v20 = v2 << 4;
                        if (v19 == v20) {
                            v5 = v19;
                            v4 = v19;
                            goto L_b14;
                        }
                        v5 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) {
                                v4 = v20;
                                goto L_b14;
                            }
                            v21 = v5 + 1;
                            if (v20 == v21) {
                                v4 = v20;
                                v5 = v4;
                                goto L_b14;
                            }
                            v5 = v21;
                        }
                    }
                    v22 = (v17 - 1) & v17;
                    if (v22 == 0) break;
                    v17 = v22;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b14:
    v23 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v23 == (uint64_t)(v2 & 0xfffffff) * 272) {
        v24 = 0;
        sub_144d9dab0(&g_147bd6148);
        return v24;
    }
    v24 = (v1 & 0xffffffffffffff00) | 1;
    v25 = *(uint32_u *)(v3 + (v23 + 16) + 8);
    if (v25 == -1) {
        sub_144d9dab0(&g_147bd6148);
        return v24;
    }
    v26 = sub_1405f2ef0();
    if ((uint8_t)sub_144db7780(v25, (uint32_t)v26) == 0) {
        sub_144d9dab0(&g_147bd6148);
        return v24;
    }
    if (v5 == v4) {
        sub_142b002f0(v4);
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) goto continue_142affa8a;
            v27 = v5;
            sub_142b002f0(v27);
            v24 = 0;
            sub_144d9dab0(&g_147bd6148);
            return v24;
        continue_142affa8a:
            v28 = v5 + 1;
            v5 = v28;
        } while (v4 != v5);
        sub_142b002f0(v4);
    }
    v24 = 0;
    sub_144d9dab0(&g_147bd6148);
    return v24;
}

int32_t sub_142affaf0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142aff910(a1, 0, 0);
    if ((uint8_t)v1 == 0) {
        v1 = sub_142aff910(a1, 1, a2);
        if ((uint8_t)v1 == 0) {
            return sub_142aff910(a1, 2, a3);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
