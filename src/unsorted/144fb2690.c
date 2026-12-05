#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb2690.h"
#include "unsorted/1400c7c00.h"

int32_t sub_144fb2690(struct s_144fb2690_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v17, v19, v20, v22, v23, v24, v25, v27, v28, v31,
        v32, v33, v34;
    void *v3, *v10, *v21, *v29;
    uint128_t v7, v11, v26, v30;
    uint64_t v15, v16;
    uint8_t v18;
    bool v35;

    if (a2 != 0) {
        v1 = a1->f0x30_32;
        if (v1 == 0) {
            v2 = 0xffffffff;
            v3 = (void *)a1->f0x38_64;
        } else {
            v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v3 = (void *)a1->f0x38_64;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = v8 & (v1 - 1);
                v10 = v3 + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (v14 << 5)) == a3) {
                            v2 = v14 | (v9 << 4);
                            v15 = v2 >> 4;
                            v16 = v2 != -1 ? ((v2 & 0xf) << 5) + (v15 * 528 + (uint64_t)v3) + 16 : 0;
                            return *(uint32_u *)(((uint8_t)(v2 == -1) == 0 ? v16 + 8 : 0) + 20);
                        }
                        v17 = (v13 - 1) & v13;
                        v13 = v17;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v2 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v15 = v2 >> 4;
        v16 = v2 != -1 ? ((v2 & 0xf) << 5) + (v15 * 528 + (uint64_t)v3) + 16 : 0;
        v18 = v2 == -1;
    } else {
        v19 = a1->f0x20_32;
        if (v19 == 0) {
            v20 = 0xffffffff;
            v21 = (void *)a1->f0x28_64;
        } else {
            v22 = v19 - 1;
            v23 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v21 = (void *)a1->f0x28_64;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & v22;
                v29 = v21 + (uint64_t)v28 * 656;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 40) == a3) {
                            v20 = v33 | (v28 << 4);
                            goto break_b7;
                        }
                        v34 = (v32 - 1) & v32;
                        v32 = v34;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                    v20 = 0xffffffff;
                    break;
                }
                v27 = v28 + 1;
            }
        }
    break_b7:
        v35 = v20 == -1;
        v18 = v35;
        if (v35) {
            v16 = 0;
        } else {
            v16 = (uint64_t)v21 + (uint64_t)(v20 >> 4) * 656 + (uint64_t)(v20 & 0xf) * 40 + 16;
        }
    }
    return *(uint32_u *)((v18 == 0 ? v16 + 8 : 0) + 20);
}
