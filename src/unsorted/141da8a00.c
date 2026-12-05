#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da8a00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"

uint64_t sub_141da8a00(struct s_141da8a00_0 *a1, struct s_141da8a00_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v23, v24;
    uint8_t v2;
    void *v4, *v7, *v21;
    uint128_t v8;
    uint64_t v14, v25, v26;

    v1 = *(uint32_u *)a3;
    v2 = (uint8_t)v1 & 0x7f;
    v3 = a1->f0x0_32;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = (void *)a1->f0x8_64;
    v5 = v3 - 1;
    v6 = (v1 >> 7) & v5;
    for (;;) {
        v7 = v4 + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 12) != v1) goto continue_141da8a8c;
                v12 = v3 << 4;
                v13 = v11 | (v6 << 4);
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) {
                            v14 = v15;
                            goto L_b16;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v12 != v15);
                    v14 = v12;
                }
            L_b16:
                a2->f0x8_32 = v12;
                a2->f0xc_32 = v14;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v4;
                return v14;
            continue_141da8a8c:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_141da8aa1;
        if (a1->f0x4_32 == v3 * 1392 / 100) {
            __trap("bp");
        }
        v19 = ctz32(v18);
        *(uint8_t *)(v7 + v19) = v2;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v20 = (v6 << 4) | v19;
        v21 = (void *)a1->f0x8_64;
        v22 = a1->f0x0_32 << 4;
        if (v20 != v22) {
            v23 = v20;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        } else {
            v23 = v20;
        }
        a2->f0x0_64 = (uint64_t)v21;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        v25 = v23 & 0xf;
        v26 = (uint64_t)(v23 >> 4) * 208 + (uint64_t)v21 + v25 * 12;
        *(uint32_u *)(v26 + 16) = *(uint32_u *)a3;
        *(uint32_u *)(v26 + 20) = *(uint32_u *)a4;
        *(uint32_u *)(v26 + 24) = 0;
        v14 = v25 * 3;
        break;
    continue_141da8aa1:
        v6 = (v6 + 1) & v5;
    }
    return v14;
}
