#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141791cf0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1410c2720.h"
#include "unsorted/141791ec0.h"
#include "unsorted/144dd1900.h"

void sub_141791cf0(struct s_141791cf0_0 *a1, struct s_141791cf0_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27;
    uint64_t v3;
    void *v4, *v8, *v24;
    uint8_t v6;
    uint128_t v9, v11;
    uint128_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b16;
        }
        local_48 = *(uint128_u *)a3;
        v3 = sub_144dd1900(&local_48, 16, 0);
        v4 = (void *)a1->f0x8_64;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = ((uint32_t)v3 >> 7) & v5;
        for (;;) {
            v8 = v4 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = *(uint128_u *)a3;
                v12 = (uint16_t)v10;
                for (;;) {
                    v13 = ctz32(v12);
                    if (v11 == *(uint128_u *)(v8 + 16 + (uint64_t)v13 * 24)) {
                        v14 = v1 << 4;
                        v15 = v13 | (v7 << 4);
                        if (v15 != v14) {
                            v16 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                                    v17 = v16;
                                    goto L_b20;
                                }
                                v18 = v16 + 1;
                                v16 = v18;
                            } while (v14 != v16);
                            v17 = v14;
                        } else {
                            v17 = v14;
                        }
                    L_b20:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v4;
                        return;
                    }
                    v19 = (v12 - 1) & v12;
                    if (v19 == 0) break;
                    v12 = v19;
                }
            }
            v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
            if (v20 != 0) break;
            v7 = (v7 + 1) & v5;
        }
        v21 = a1->f0x4_32;
        if (v21 == v1 * 1392 / 100) {
            v2 = v21;
            goto continue_b16;
        }
        v22 = ctz32(v20);
        *(uint8_t *)(v8 + v22) = v6;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v23 = (v7 << 4) | v22;
        v24 = (void *)a1->f0x8_64;
        v25 = a1->f0x0_32 << 4;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v25 == v27) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a2->f0x0_64 = (uint64_t)v24;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_b16:
        sub_141791ec0(a1, v2 << 1);
    }
    return;
}
