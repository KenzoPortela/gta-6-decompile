#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145091ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140009010.h"
#include "unsorted/140014c60.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456ab2f0.h"

void sub_145091ff0(struct s_145091ff0_0 *a1, struct s_145091ff0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v6, *v10, *v26, *v31, *v33, *v34, *v35;
    uint8_t v7;
    uint128_t v11;
    uint64_t v30, v32;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v5 = (v4 >> 16) ^ v4;
            v6 = (void *)a1->f0x8_64;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = v5 >> 7;
            for (;;) {
                v9 = v8 & (v1 - 1);
                v10 = v6 + (uint64_t)v9 * 1936;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 120) != v2) goto continue_1450920e2;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v6;
                        return;
                    continue_1450920e2:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v8 = v9 + 1;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b29;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 1936 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            v30 = (uint64_t)(v28 & 0xf) * 120 + ((uint64_t)(v28 >> 4) * 1936 + (uint64_t)v26);
            *(uint32_u *)(v30 + 16) = *(uint32_u *)a3;
            *(v256_u *)(v30 + 24) = v256(0, 0, 0, 0);
            *(uint64_u *)(v30 + 56) = 0;
            *(uint32_u *)(v30 + 64) = *(uint32_u *)&g_149ab14c0;
            v31 = (void *)(v30 + 68);
            *(uint32_u *)v31 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v32 == 0) {
                *(uint32_u *)v31 = 0;
            }
            *(uint64_u *)(v30 + 72) = 9;
            *(uint32_u *)(v30 + 80) = *(uint32_u *)&g_149ab14c0;
            v33 = (void *)(v30 + 84);
            *(uint32_u *)v33 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v32 == 0) {
                *(uint32_u *)v33 = 0;
            }
            *(uint32_u *)(v30 + 88) = 9;
            v34 = (void *)(v30 + 124);
            *(uint64_u *)v34 = 0;
            *(v256_u *)(v30 + 92) = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v32 == 0) {
                *(uint64_u *)v34 = 0;
            }
            v35 = (void *)(v30 + 132);
            *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfc;
            return;
        }
        v23 = 0;
    continue_b29:
        sub_1456ab2f0(a1, v23 << 1);
    }
}
