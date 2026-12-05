#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b16590.h"
#include "unsorted/142a58930.h"

void sub_141b16590(struct s_141b16590_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    void *v3, *v6;
    uint128_t v7;
    uint64_t v14, v15;

    v1 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v2 = a1->f0x118_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x120_64;
            v4 = v2 - 1;
            v5 = (a2 >> 7) & v4;
            for (;;) {
                v6 = v3 + (uint64_t)v5 * 144;
                v7 = *(uint128_t *)v6;
                v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v8 != 0) {
                    v9 = (uint16_t)v8;
                    do {
                        v10 = ctz32(v9);
                        if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_141b16610;
                        v11 = v2 << 4;
                        v12 = v10 | (v5 << 4);
                        if (v12 == v11) {
                            v13 = v11;
                            v14 = v13 >> 4;
                            v15 = v13 & 0xf;
                            *(uint32_u *)(v3 + v14 * 144 + (v15 << 3) + 20) = a3;
                            return;
                        }
                        v16 = v12;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) {
                                v13 = v16;
                                v14 = v13 >> 4;
                                v15 = v13 & 0xf;
                                *(uint32_u *)(v3 + v14 * 144 + (v15 << 3) + 20) = a3;
                                return;
                            }
                            v17 = v16 + 1;
                            v16 = v17;
                        } while (v11 != v16);
                        v13 = v11;
                        v14 = v13 >> 4;
                        v15 = v13 & 0xf;
                        *(uint32_u *)(v3 + v14 * 144 + (v15 << 3) + 20) = a3;
                        return;
                    continue_141b16610:
                        v18 = (v9 - 1) & v9;
                        v9 = v18;
                    } while (v9 != 0);
                }
                v19 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
                if (v19 != 0) break;
                v5 = (v5 + 1) & v4;
            }
            v20 = a1->f0x11c_32;
            if (v20 == v2 * 1392 / 100) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v6 + v22) = v1;
            a1->f0x11c_32 = a1->f0x11c_32 + 1;
            v23 = (v5 << 4) | v22;
            v3 = (void *)a1->f0x120_64;
            v24 = a1->f0x118_32 << 4;
            if (v23 == v24) {
                v25 = v23;
            } else {
                v25 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            v15 = v25 & 0xf;
            v14 = v25 >> 4;
            *(uint32_u *)(v3 + v14 * 144 + (v15 << 3) + 16) = a2;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_142a5c820((void *)a1 + 280, v21 << 1);
    }
    *(uint32_u *)(v3 + v14 * 144 + (v15 << 3) + 20) = a3;
    return;
}
