#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e45870.h"
#include "unsorted/1412f64c0.h"
#include "unsorted/141e3cdd0.h"
#include "unsorted/145c49390.h"

void sub_141e45870(struct s_141e45870_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v18;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    uint8_t v5;
    void *v7, *v10;
    uint128_t v11;

    v1 = sub_1412f64c0(a2);
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = a1->f0xd8_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0xe0_64;
            v8 = v6 - 1;
            v9 = (v4 >> 7) & v8;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != (uint32_t)v1) goto continue_141e459b0;
                        v15 = v6 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                            v18 = v17 >> 4;
                            v19 = v17 & 0xf;
                            *(ptr_u *)(v7 + v18 * 272 + (v19 << 4) + 24) = a3;
                            return;
                        }
                        v20 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                                v17 = v20;
                                v18 = v17 >> 4;
                                v19 = v17 & 0xf;
                                *(ptr_u *)(v7 + v18 * 272 + (v19 << 4) + 24) = a3;
                                return;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v15 != v20);
                        v17 = v15;
                        v18 = v17 >> 4;
                        v19 = v17 & 0xf;
                        *(ptr_u *)(v7 + v18 * 272 + (v19 << 4) + 24) = a3;
                        return;
                    continue_141e459b0:
                        v22 = (v13 - 1) & v13;
                        v13 = v22;
                    } while (v13 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v9 = (v9 + 1) & v8;
            }
            v24 = a1->f0xdc_32;
            if (v24 == v6 * 1392 / 100) {
                v25 = v24;
                goto continue_b13;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v10 + v26) = v5;
            a1->f0xdc_32 = a1->f0xdc_32 + 1;
            v27 = (v9 << 4) | v26;
            v7 = (void *)a1->f0xe0_64;
            v28 = a1->f0xd8_32 << 4;
            if (v27 == v28) {
                v29 = v27;
            } else {
                v29 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            v31 = v29 & 0xf;
            v18 = v29 >> 4;
            *(uint32_u *)(v7 + v18 * 272 + (v31 << 4) + 16) = v1;
            v19 = v31;
            break;
        }
        v25 = 0;
    continue_b13:
        sub_145c49390((void *)a1 + 216, v25 << 1);
        v1 = (uint32_t)v1;
    }
    *(ptr_u *)(v7 + v18 * 272 + (v19 << 4) + 24) = a3;
    return;
}
