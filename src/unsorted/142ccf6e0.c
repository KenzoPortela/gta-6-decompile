#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccf6e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14011cb40.h"

void sub_142ccf6e0(struct s_142ccf6e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v30, v31, v35, v36;
    void *v2, *v6, *v18, *v27, *v28, *v33, *v34;
    uint128_t v3, v7, v19, v29;
    uint64_t v15, v16, v17, v23, v25, v26, v32;
    struct s_142ccf6e0_32 *v22;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_142ccf74f;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 400;
                    v18 = v2 + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = v18 + 16;
                        v23 = 0;
                        while ((v24 = (v22->f0x0_32 >> 7) & (uint32_t)(v15 + 0x1ffffff), (v13 < v24 ? (uint32_t)v15 : 0) + (v13 - v24) > v12 - v24 + (v12 < v24 ? (uint32_t)v15 : 0))) {
                            v23 = v23 + 1;
                            if (v21 == v23) {
                                v25 = v21;
                                goto L_b21;
                            }
                            v22 = (void *)v22 + 24;
                        }
                        v26 = v14;
                        v27 = v2 + (uint64_t)v13 * 400;
                        *(uint8_t *)(v27 + v26) = *(uint8_t *)(v18 + v23);
                        v28 = v27 + v26 * 24;
                        *(uint64_u *)(v28 + 32) = v22->f0x10_64;
                        *(uint128_u *)(v28 + 16) = *(uint128_u *)v22;
                        v2 = (void *)a1->f0x8_64;
                        v18 = v2 + v17;
                        v29 = *(uint128_t *)v18;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        v25 = v30 == 0 ? 16 : ctz32(v30);
                    } else {
                        v25 = v21;
                        v23 = v14;
                    }
                    v31 = v25 - 1;
                    if (v31 != (uint32_t)v23) {
                        v32 = (uint32_t)v23;
                        *(uint8_t *)(v18 + v32) = *(uint8_t *)(v18 + v31);
                        v33 = v18 + (uint64_t)v31 * 24;
                        v34 = v18 + v32 * 24;
                        *(uint64_u *)(v34 + 32) = *(uint64_u *)(v33 + 32);
                        *(uint128_u *)(v34 + 16) = *(uint128_u *)(v33 + 16);
                        v2 = (void *)a1->f0x8_64;
                        v13 = v16;
                        v14 = v31;
                    } else {
                        v13 = v16;
                        v14 = v23;
                    }
                L_b21:
                    if ((uint32_t)v25 != 16) break;
                    v35 = a1->f0x0_32;
                    v12 = (v12 + 1) & (v35 - 1);
                    v15 = v35;
                }
                *(uint8_t *)(v2 + (uint64_t)v13 * 400 + v14) = 128;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            continue_142ccf74f:
                v36 = (v9 - 1) & v9;
                v9 = v36;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
