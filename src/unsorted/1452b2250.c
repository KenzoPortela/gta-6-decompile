#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b2250.h"
#include "unsorted/140001000.h"
#include "unsorted/14021c640.h"
#include "unsorted/140f698a0.h"
#include "unsorted/1411ccdd0.h"

void sub_1452b2250(uint32_t a1, void *a2, struct s_1452b2250_2 *a3)
{
    struct s_1452b2250_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v13, v14, v17, v18, v19, v20, v22, v25, v27, v29, v30, v31;
    uint64_t v3, v5, v9, v21, v26, v28;
    void *v11, *v15;
    uint128_t v12, v16;
    struct s_1452b2250_33 *v23, *v24;

    v1 = (struct s_1452b2250_32 *)sub_140f69c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = v1->f0x18_64 + (v3 << 3);
            if (*(uint8_t *)(v5 + 5) == 1) {
                v6 = a3->f0x4_32;
                a3->f0x4_32 = v6 + 1;
                *(uint32_u *)((void *)a3 + ((uint64_t)v6 << 2) + 8) = *(uint32_u *)v5;
                v4 = v1->f0x14_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = v1->f0x0_32;
    if (v7 == 0) {
        return;
    }
    v8 = v7;
    v9 = 0;
    for (;;) {
        if (v8 != 0) {
            v10 = *(uint32_u *)(a2 + v9);
            v11 = (void *)v1->f0x8_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & (v8 - 1);
                v15 = v11 + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 24) != v10) goto continue_1452b2319;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) goto break_b15;
                        v21 = (uint64_t)v11 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                        v22 = *(uint32_u *)(v21 + 28);
                        if (v22 == 0) goto break_b15;
                        v23 = *(ptr_u *)(v21 + 32);
                        v24 = v23;
                        v25 = a3->f0x4_32;
                        do {
                            if (v24->f0x5_8 != 1) goto continue_b25;
                            v26 = (uint64_t)v25 << 2;
                            if (v25 != 0) {
                                v27 = v24->f0x0_32 & 0x3fffff;
                                v28 = 0;
                                do {
                                    v29 = *(uint32_u *)((void *)a3 + v28 + 8) & 0x3fffff;
                                    if ((uint8_t)(v29 != 0x3fffff ? (uint32_t)((v27 == v29) & (v27 != 0x3fffff)) : (uint32_t)(v27 == 0x3fffff)) != 0) goto continue_b25;
                                    v28 = v28 + 4;
                                } while (v26 != v28);
                            }
                            v30 = v25 + 1;
                            a3->f0x4_32 = v30;
                            *(uint32_u *)((void *)a3 + v26 + 8) = v24->f0x0_32;
                            v25 = v30;
                        continue_b25:
                            v24 = (void *)v24 + 8;
                        } while ((uint64_t)v24 != (uint64_t)v23 + ((uint64_t)v22 << 3));
                        goto break_b15;
                    continue_1452b2319:
                        v31 = (v18 - 1) & v18;
                        v18 = v31;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b15:
        if (v9 == 64) break;
        v8 = v1->f0x0_32;
        v9 = v9 + 8;
    }
    return;
}
