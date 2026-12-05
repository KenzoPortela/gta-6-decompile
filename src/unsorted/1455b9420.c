#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b9420.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/141ff94d0.h"

void sub_1455b9420(struct s_1455b9420_0 *a1, struct s_1455b9420_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32;
    void *v6, *v10, *v29, *v34;
    uint8_t v7, v17;
    uint128_t v11;
    uint64_t v15, v33;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v5 = (v4 >> 16) ^ v4;
            v6 = (void *)a1->f0x10_64;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = v5 >> 7;
            for (;;) {
                v9 = v8 & (v1 - 1);
                v10 = v6 + (uint64_t)v9 * 5392;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        v15 = (uint64_t)v14 * 336;
                        v16 = *(uint32_u *)(v10 + 16 + v15);
                        if (v16 == -49152) {
                            v17 = 0;
                        } else {
                            v17 = v16 == v2;
                        }
                        if (v17 == 0) goto continue_1455b9528;
                        v18 = v1 << 4;
                        v19 = v14 | (v9 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 5392 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b11;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b11:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v6;
                        return;
                    continue_1455b9528:
                        v23 = (v13 - 1) & v13;
                        v13 = v23;
                    } while (v13 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = a1->f0x4_32;
            if (v25 == v1 * 1392 / 100) {
                v26 = v25;
                goto continue_b23;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v10 + v27) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v28 = (v9 << 4) | v27;
            v29 = (void *)a1->f0x10_64;
            v30 = a1->f0x0_32 << 4;
            if (v28 == v30) {
                v31 = v28;
            } else {
                v31 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 5392 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            a2->f0x0_64 = (uint64_t)v29;
            a2->f0x8_32 = v30;
            a2->f0xc_32 = v31;
            a2->f0x10_8 = 1;
            v33 = (uint64_t)(v31 & 0xf) * 336 + ((uint64_t)(v31 >> 4) * 5392 + (uint64_t)v29);
            v34 = (void *)(v33 + 64);
            *(uint32_u *)(v33 + 16) = *(uint32_u *)a3;
            *(ptr_u *)(v33 + 48) = v34;
            *(uint64_u *)(v33 + 32) = 2;
            *(uint64_u *)v34 = 0x8080808080808080;
            *(uint64_u *)(v34 + 8) = 0x8080808080808080;
            *(uint64_u *)(v33 + 208) = 0x8080808080808080;
            *(uint64_u *)((void *)(v33 + 208) + 8) = 0x8080808080808080;
            break;
        }
        v26 = 0;
    continue_b23:
        sub_141ff9910(a1, v26 << 1);
    }
    return;
}
