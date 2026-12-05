#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e18960.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/141dbd480.h"
#include "unsorted/144d9a260.h"

void sub_141e18960(struct s_141e18960_0 *a1, struct s_141e18960_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v21, v22, v26;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23, v27;
    void *v14, *v17, *v19, *v24, *v28, *v29;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(v14 + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 400;
        } while (v11 * 400 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v17 + v18))) goto continue_b22;
                v19 = (void *)a1->f0x8_64;
                v20 = (uint64_t)v17 + 16 + v18 * 24;
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = (v21 >> 7) & v22;
                for (;;) {
                    v24 = v19 + v23 * 400;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
                v28 = v24 + v27 * 24;
                v29 = v28 + 24;
                *(uint32_u *)(v28 + 16) = *(uint32_u *)v20;
                if (*(int8_t *)(v20 + 23) < 0) {
                    *(uint128_u *)v29 = *(uint128_u *)(v20 + 8);
                } else {
                    sub_1401bd1f0(v29, *(uint64_u *)(v20 + 8), *(uint16_u *)(v20 + 16));
                }
                v3 = v3 - 1;
            continue_b22:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = v17 + 400;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}
