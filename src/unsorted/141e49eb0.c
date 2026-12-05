#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e49eb0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/140989c90.h"

struct s_141e49eb0_1 *sub_141e49eb0(struct s_141e49eb0_0 *a1, struct s_141e49eb0_1 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint8_t v4;
    uint128_t v8;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v1 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != v3) goto continue_141e49f38;
                v12 = v2 << 4;
                v13 = v11 | (v6 << 4);
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) {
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
                a2->f0x0_64 = (uint64_t)v1;
                return a2;
            continue_141e49f38:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_141e49f4d;
        v19 = a1->f0x4_32;
        if (v19 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v20 = ctz32(v18);
        v21 = v2 << 4;
        *(uint8_t *)(v7 + v20) = v4;
        a1->f0x4_32 = v19 + 1;
        v22 = (v6 << 4) | v20;
        if (v22 == v21) {
            v23 = v21;
        } else {
            v24 = v22;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) {
                    v23 = v24;
                    goto L_b24;
                }
                v25 = v24 + 1;
                v24 = v25;
            } while (v21 != v24);
            v23 = v21;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v21;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        break;
    continue_141e49f4d:
        v5 = v6 + 1;
    }
    return a2;
}
