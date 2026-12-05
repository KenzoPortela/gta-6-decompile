#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b1490.h"
#include "unsorted/140001000.h"
#include "unsorted/1404a0870.h"
#include "unsorted/1411ccdd0.h"

struct s_1452b1490_16 *sub_1452b1490(uint32_t a1, void *a2, struct s_1452b1490_2 *a3, uint64_t a4)
{
    struct s_1452b1490_16 *v1;
    uint32_t v2, v4, v6, v8, v10, v11, v12, v14, v15, v18, v19, v22, v23, v24, v25, v27, v30, v32, v34,
        v35, v36;
    uint64_t v3, v5, v7, v9, v13, v26, v31, v33;
    void *v16, *v20;
    uint128_t v17, v21;
    struct s_1452b1490_32 *v28, *v29;

    v1 = (struct s_1452b1490_16 *)sub_1404a0870(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        if ((uint8_t)a4 != 0) {
            v3 = 0;
            v4 = v2;
            for (;;) {
                v5 = v1->f0x18_64 + (v3 << 3);
                if (*(uint8_t *)(v5 + 5) == 1) {
                    if (*(uint8_t *)(v5 + 4) == 0) {
                        v6 = a3->f0x4_32;
                        a3->f0x4_32 = v6 + 1;
                        *(uint32_u *)((void *)a3 + ((uint64_t)v6 << 2) + 8) = *(uint32_u *)v5;
                        v4 = v1->f0x14_32;
                    }
                }
                v3 = v3 + 1;
                if (v3 >= v4) break;
            }
        } else {
            v7 = 0;
            v8 = v2;
            do {
                v9 = v1->f0x18_64 + (v7 << 3);
                if (*(uint8_t *)(v9 + 5) == 1) {
                    v10 = a3->f0x4_32;
                    a3->f0x4_32 = v10 + 1;
                    *(uint32_u *)((void *)a3 + ((uint64_t)v10 << 2) + 8) = *(uint32_u *)v9;
                    v8 = v1->f0x14_32;
                }
                v7 = v7 + 1;
            } while (v7 < v8);
        }
    }
    v11 = v1->f0x0_32;
    if (v11 == 0) {
        return v1;
    }
    v12 = v11;
    v13 = 0;
    v14 = a4;
    for (;;) {
        if (v12 != 0) {
            v15 = *(uint32_u *)(a2 + v13);
            v16 = (void *)v1->f0x8_64;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & (v12 - 1);
                v20 = v16 + (uint64_t)v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + 16 + (uint64_t)v24 * 24) != v15) goto continue_1452b1569;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) goto break_b15;
                        v26 = (uint64_t)v16 + (uint64_t)(v25 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24;
                        v27 = *(uint32_u *)(v26 + 28);
                        if (v27 == 0) goto break_b15;
                        v28 = *(ptr_u *)(v26 + 32);
                        v29 = v28;
                        v30 = a3->f0x4_32;
                        do {
                            if (v29->f0x5_8 != 1) goto continue_b25;
                            if ((uint8_t)v14 == 0 || v29->f0x4_8 == 0) {
                                v31 = (uint64_t)v30 << 2;
                                if (v30 != 0) {
                                    v32 = v29->f0x0_32 & 0x3fffff;
                                    v33 = 0;
                                    do {
                                        v34 = *(uint32_u *)((void *)a3 + v33 + 8) & 0x3fffff;
                                        if ((uint8_t)(v34 != 0x3fffff ? (uint32_t)((v32 == v34) & (v32 != 0x3fffff)) : (uint32_t)(v32 == 0x3fffff)) != 0) goto L_b24;
                                        v33 = v33 + 4;
                                    } while (v31 != v33);
                                }
                                v35 = v30 + 1;
                                a3->f0x4_32 = v35;
                                *(uint32_u *)((void *)a3 + v31 + 8) = v29->f0x0_32;
                                v30 = v35;
                            L_b24:
                                v14 = v14;
                            }
                        continue_b25:
                            v29 = (void *)v29 + 8;
                        } while ((uint64_t)v29 != (uint64_t)v28 + ((uint64_t)v27 << 3));
                        goto break_b15;
                    continue_1452b1569:
                        v36 = (v23 - 1) & v23;
                        v23 = v36;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        }
    break_b15:
        if (v13 == 64) break;
        v12 = v1->f0x0_32;
        v13 = v13 + 8;
    }
    return v1;
}
