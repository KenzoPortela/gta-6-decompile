#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e37860.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/145c3fe90.h"

void sub_141e37860(struct s_141e37860_0 *a1, struct s_141e37860_1 *a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint64_t v3;
    void *v4, *v8;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_147bd79b0;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a2->f0x10_64;
            v4 = *(ptr_u *)&g_147bd79b8;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = ((uint32_t)v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 1168;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 72 + 16) != v3) goto continue_141e3794e;
                        v13 = v1 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 1168 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b10;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b10:
                        a1->f0x8_32 = v13;
                        a1->f0xc_32 = v15;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_141e3794e:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v20 = *(uint32_u *)&g_147bd79b4;
            if (v20 != v1 * 1392 / 100) {
                v21 = ctz32(v19);
                v22 = v1 << 4;
                *(uint8_t *)(v8 + v21) = v6;
                *(uint32_u *)&g_147bd79b4 = v20 + 1;
                v23 = (v7 << 4) | v21;
                if (v23 == v22) {
                    v24 = v22;
                } else {
                    v25 = v23;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v25 >> 4) * 1168 + (v25 & 0xf)))) {
                            v24 = v25;
                            goto L_b21;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v22 != v25);
                    v24 = v22;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v4;
                a1->f0x8_32 = v22;
                a1->f0xc_32 = v24;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v20;
        }
        sub_145c3fe90(v2 << 1);
    }
    return;
}
