#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6e0e0.h"
#include "unsorted/1406da2f0.h"
#include "unsorted/141b9f860.h"
#include "unsorted/144da2360.h"

void *sub_141f6e0e0(struct s_141f6e0e0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v27, v28, v29,
        v32, v37, v38;
    void *v2, *v8, *v22, *v25, *v35;
    uint128_t v5, v9, v26, v36;
    uint64_t v17, v23, v24, v30, v31, v33, v34, v39;

    sub_1406da2f0(a1, a2, a3);
    v1 = a1->f0xc8_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0xd0_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0xd0_64;
        v5 = (uint8_t)a3 & 0x7f;
        v6 = a3 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 80;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) == a3) {
                        v13 = v12 | (v7 << 4);
                        if (v13 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v14 = v1 << 4;
                        if (v13 == v14) {
                            v4 = v13;
                            v3 = v13;
                            goto L_b6;
                        }
                        v4 = v13;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) {
                                v3 = v14;
                                goto L_b6;
                            }
                            v15 = v4 + 1;
                            if (v14 == v15) {
                                v3 = v14;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v15;
                        }
                    }
                    v16 = (v11 - 1) & v11;
                    if (v16 == 0) break;
                    v11 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    if ((uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2) == (uint64_t)(v1 << 4) * 5) {
        return a2;
    }
    v17 = sub_144da24a0(a1, *(uint32_u *)a2) + 12;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b22;
        }
        v18 = v4 + 1;
        v4 = v18;
    }
L_b22:
    v19 = v3 >> 4;
    v20 = v19;
    v21 = v3 & 0xf;
    for (;;) {
        v22 = (void *)a1->f0xd0_64;
        v23 = v19;
        v24 = v23 * 80;
        v25 = v22 + v24;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
        v28 = v27 == 0 ? 16 : ctz32(v27);
        if (v19 != v20) {
            if (v28 == 0) break;
            v29 = a1->f0xc8_32;
            v30 = 0;
            for (;;) {
                v31 = (uint64_t)v25 + (v30 << 2) + 16;
                v32 = (*(uint32_u *)v31 >> 7) & (v29 + 0x1ffffff);
                if (v20 - v32 + (v20 < v32 ? v29 : 0) <= v19 - v32 + (v19 < v32 ? v29 : 0)) break;
                v30 = v30 + 1;
                if (v28 == v30) {
                    v33 = v28;
                    goto L_b33;
                }
            }
            v34 = v21;
            v35 = v22 + (uint64_t)v20 * 80;
            *(uint8_t *)(v35 + v34) = *(uint8_t *)(v25 + v30);
            *(uint32_u *)(v35 + (v34 << 2) + 16) = *(uint32_u *)v31;
            v25 = (void *)(a1->f0xd0_64 + v24);
            v36 = *(uint128_t *)v25;
            v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
            v33 = v37 == 0 ? 16 : ctz32(v37);
        } else {
            v33 = v28;
            v30 = v21;
        }
        v38 = v33 - 1;
        if (v38 != (uint32_t)v30) {
            v39 = (uint32_t)v30;
            *(uint8_t *)(v25 + v39) = *(uint8_t *)(v25 + v38);
            *(uint32_u *)(v25 + (v39 << 2) + 16) = *(uint32_u *)(v25 + ((uint64_t)v38 << 2) + 16);
            v20 = v23;
            v21 = v38;
        } else {
            v20 = v23;
            v21 = v30;
        }
    L_b33:
        if ((uint32_t)v33 != 16) {
            v22 = (void *)a1->f0xd0_64;
            break;
        }
        v19 = (v19 + 1) & (a1->f0xc8_32 - 1);
    }
    *(uint8_t *)(v22 + (uint64_t)v20 * 80 + v21) = 128;
    a1->f0xcc_32 = a1->f0xcc_32 - 1;
    return a2;
}
