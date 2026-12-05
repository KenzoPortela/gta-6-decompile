#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145024900.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140168e20.h"

void sub_145024900(struct s_145024900_0 *a1, struct s_145024900_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    bool v3;
    void *v5, *v9, *v27;
    uint8_t v7, v12;
    uint128_t v10;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3 & 0x3fffff;
            v3 = v2 == 0x3fffff;
            if (v3) {
                v4 = 0xffffffff;
            } else {
                v4 = v2;
            }
            v5 = (void *)a1->f0x8_64;
            v6 = v1 - 1;
            v7 = (uint8_t)v4 & 0x7f;
            v8 = (v4 >> 7) & v6;
            for (;;) {
                v9 = v5 + (uint64_t)v8 * 80;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v11;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        v15 = *(uint32_u *)(v9 + ((uint64_t)v14 << 2) + 16) & 0x3fffff;
                        if (v15 == 0x3fffff) {
                            v12 = v3;
                        } else {
                            v12 = (v2 == v15) & (v2 != 0x3fffff);
                        }
                        if (v12 == 0) goto continue_145024a1c;
                        v16 = v1 << 4;
                        v17 = v14 | (v8 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b14;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b14:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_145024a1c:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b25;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v9 + v25) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v8 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b25:
        sub_140168e20(a1, v24 << 1);
    }
    return;
}
