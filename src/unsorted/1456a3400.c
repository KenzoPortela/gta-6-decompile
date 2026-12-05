#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a3400.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003a9f0.h"
#include "unsorted/1400554e0.h"

void sub_1456a3400(struct s_1456a3400_0 *a1, struct s_1456a3400_1 *a2, struct s_1456a3400_2 *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28;
    void *v3, *v7, *v25;
    uint8_t v5, v10;
    uint128_t v8;
    uint64_t v13;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x0_32;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = a3->f0x4_8;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        v13 = (uint64_t)v7 + 16 + (v12 << 5);
                        if (*(uint8_t *)(v13 + 4) != v10 || *(uint32_u *)v13 != v2) goto continue_1456a3487;
                        v14 = v1 << 4;
                        v15 = v12 | (v6 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b18;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b18:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1456a3487:
                        v19 = (v11 - 1) & v11;
                        v11 = v19;
                    } while (v11 != 0);
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v21 = a1->f0x4_32;
            if (v21 == v1 * 1392 / 100) {
                v22 = v21;
                goto continue_b21;
            }
            v23 = ctz32(v20);
            *(uint8_t *)(v7 + v23) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v24 = (v6 << 4) | v23;
            v25 = (void *)a1->f0x8_64;
            v26 = a1->f0x0_32 << 4;
            if (v24 == v26) {
                v27 = v24;
            } else {
                v27 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            a2->f0x0_64 = (uint64_t)v25;
            a2->f0x8_32 = v26;
            a2->f0xc_32 = v27;
            a2->f0x10_8 = 1;
            break;
        }
        v22 = 0;
    continue_b21:
        sub_14003a9f0(a1, v22 << 1);
    }
    return;
}
