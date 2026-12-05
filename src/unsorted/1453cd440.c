#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cd440.h"
#include "unsorted/14119c8f0.h"
#include "unsorted/1412316b0.h"
#include "unsorted/1456d8940.h"

int32_t sub_1453cd440(struct s_1453cd440_0 *a1, struct s_1453cd440_1 *a2, struct s_1453cd440_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    void *v6, *v10;
    uint8_t v7;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x38_32;
        if (v1 != 0) {
            v2 = a3->f0x0_32;
            v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v5 = (v4 >> 16) ^ v4;
            v6 = (void *)a1->f0x40_64;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = v5 >> 7;
            for (;;) {
                v9 = v8 & (v1 - 1);
                v10 = v6 + (uint64_t)v9 * 4176;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + ((v14 << 8) + ((uint64_t)v14 << 2))) != v2) goto continue_1453cd5bf;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                            goto break_b10;
                        }
                        v18 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v18 >> 4) * 4176 + (v18 & 0xf)))) {
                                v17 = v18;
                                goto break_b10;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v15 != v18);
                        v17 = v15;
                        goto break_b10;
                    continue_1453cd5bf:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v8 = v9 + 1;
            }
            v22 = a1->f0x3c_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b12;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v7;
            a1->f0x3c_32 = a1->f0x3c_32 + 1;
            v25 = (v9 << 4) | v24;
            v6 = (void *)a1->f0x40_64;
            v26 = a1->f0x38_32 << 4;
            if (v25 == v26) {
                v17 = v25;
            } else {
                v17 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 4176 + (v17 & 0xf)))) break;
                    v27 = v17 + 1;
                    if (v26 == v27) {
                        v17 = v26;
                        break;
                    }
                    v17 = v27;
                }
            }
            v28 = v17 & 0xf;
            *(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 4176 + ((v28 << 8) + ((uint64_t)v28 << 2)) + 16) = a3->f0x0_32;
            break;
        }
        v23 = 0;
    continue_b12:
        sub_1456d8940((void *)a1 + 56, v23 << 1);
    }
break_b10:
    v29 = v17 & 0xf;
    v30 = *(uint32_u *)(v6 + ((v29 << 8) + ((uint64_t)v29 << 2)) + (uint64_t)(v17 >> 4) * 4176 + ((a3->f0x8_8 + ((uint64_t)a3->f0x9_8 << 3)) << 2) + 20);
    a2->f0x8_32 = a3->f0x8_32;
    v31 = v30 >> 20;
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0xc_64 = ((uint64_t)((v30 >> 8) & 0xfff) << 32) | v31;
    a2->f0x14_32 = (uint8_t)v30;
    return v31;
}
