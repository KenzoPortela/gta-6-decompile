#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3cdd0.h"
#include "unsorted/1412f64c0.h"
#include "unsorted/145c442d0.h"

void *sub_141e3cdd0(struct s_141e3cdd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v18, v29;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30;
    uint8_t v5;
    void *v7, *v10;
    uint128_t v11;

    v1 = sub_1412f64c0(a2);
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = a1->f0xe8_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0xf0_64;
            v8 = v6 - 1;
            v9 = (v4 >> 7) & v8;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != (uint32_t)v1) goto continue_141e3ceed;
                        v15 = v6 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                            v18 = v17 >> 4;
                            return v7 + v18 * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20;
                        }
                        v19 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                v17 = v19;
                                v18 = v17 >> 4;
                                return v7 + v18 * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v15 != v19);
                        v17 = v15;
                        v18 = v17 >> 4;
                        return v7 + v18 * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20;
                    continue_141e3ceed:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v8;
            }
            v23 = a1->f0xec_32;
            if (v23 == v6 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v5;
            a1->f0xec_32 = a1->f0xec_32 + 1;
            v26 = (v9 << 4) | v25;
            v7 = (void *)a1->f0xf0_64;
            v27 = a1->f0xe8_32 << 4;
            if (v26 == v27) {
                v28 = v26;
                v29 = v28 & 0xf;
                v18 = v28 >> 4;
                *(uint32_u *)(v7 + v18 * 144 + (v29 << 3) + 16) = v1;
                return v7 + v18 * 144 + (v29 << 3) + 20;
            }
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                    v29 = v28 & 0xf;
                    v18 = v28 >> 4;
                    *(uint32_u *)(v7 + v18 * 144 + (v29 << 3) + 16) = v1;
                    return v7 + v18 * 144 + (v29 << 3) + 20;
                }
                v30 = v28 + 1;
                v28 = v30;
            } while (v27 != v28);
            v28 = v27;
            v29 = v28 & 0xf;
            v18 = v28 >> 4;
            *(uint32_u *)(v7 + v18 * 144 + (v29 << 3) + 16) = v1;
            return v7 + v18 * 144 + (v29 << 3) + 20;
        }
        v24 = 0;
    continue_b13:
        sub_145c442d0((void *)a1 + 232, v24 << 1);
        v1 = (uint32_t)v1;
    }
}
