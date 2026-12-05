#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416487f0.h"
#include "unsorted/140447870.h"

void sub_1416487f0(struct s_1416487f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v28, v29, v30,
        v35, v36, v38, v39;
    void *v5, *v9, *v21, *v25, *v33;
    uint128_t v6, v10, v22, v34;
    uint64_t v18, v19, v20, v26, v31, v32, v37;

    v1 = a1->f0x58_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x60_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a2) goto continue_141648923;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = v14 >> 4;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 272;
                    v21 = v5 + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = v21 + 16;
                        v26 = 0;
                        while ((v27 = *(uint32_u *)v25, v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & (uint32_t)(v18 - 1), (v16 < v30 ? (uint32_t)v18 : 0) + (v16 - v30) > (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30))) {
                            v26 = v26 + 1;
                            if (v24 == v26) {
                                v31 = v24;
                                goto L_b11;
                            }
                            v25 = v25 + 16;
                        }
                        v32 = v17;
                        v33 = v5 + (uint64_t)v16 * 272;
                        *(uint8_t *)(v33 + v32) = *(uint8_t *)(v21 + v26);
                        *(uint128_u *)(v33 + (v32 << 4) + 16) = *(uint128_u *)v25;
                        v5 = (void *)a1->f0x60_64;
                        v21 = v5 + v20;
                        v34 = *(uint128_t *)v21;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        v31 = v35 != 0 ? ctz32(v35) : 16;
                    } else {
                        v31 = v24;
                        v26 = v17;
                    }
                    v36 = v31 - 1;
                    if (v36 != (uint32_t)v26) {
                        v37 = (uint32_t)v26;
                        *(uint8_t *)(v21 + v37) = *(uint8_t *)(v21 + v36);
                        *(uint128_u *)(v21 + (v37 << 4) + 16) = *(uint128_u *)(v21 + ((uint64_t)v36 << 4) + 16);
                        v5 = (void *)a1->f0x60_64;
                        v16 = v19;
                        v17 = v36;
                    } else {
                        v16 = v19;
                        v17 = v26;
                    }
                L_b11:
                    if ((uint32_t)v31 != 16) break;
                    v38 = a1->f0x58_32;
                    v15 = (v15 + 1) & (v38 - 1);
                    v18 = v38;
                }
                *(uint8_t *)(v5 + (uint64_t)v16 * 272 + v17) = 128;
                a1->f0x5c_32 = a1->f0x5c_32 - 1;
                return;
            continue_141648923:
                v39 = (v12 - 1) & v12;
                v12 = v39;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
