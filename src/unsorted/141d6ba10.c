#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6ba10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402ab5e0.h"

void sub_141d6ba10(struct s_141d6ba10_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint8_t v3;
    uint64_t v6;
    uint128_t v7;

    v1 = *(uint32_u *)g_149fee010;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = (uint8_t)v2 & 0x7f;
    v4 = v2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = (uint64_t)v5 * 144 + (uint64_t)g_149fee020;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != v2) goto continue_141d6baa6;
                v11 = v1 << 4;
                v12 = v10 | (v5 << 4);
                if (v12 == v11) {
                    v13 = v11;
                } else {
                    v14 = v12;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149fee010 + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf) + 16))) {
                            v13 = v14;
                            goto L_b16;
                        }
                        v15 = v14 + 1;
                        v14 = v15;
                    } while (v11 != v14);
                    v13 = v11;
                }
            L_b16:
                a1->f0x8_32 = v11;
                a1->f0xc_32 = v13;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_149fee020;
                return;
            continue_141d6baa6:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        v17 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        if (v17 == 0) goto continue_141d6babb;
        v18 = *(uint32_u *)&g_149fee014;
        if (v18 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v19 = ctz32(v17);
        v20 = v1 << 4;
        *(uint8_t *)(v6 + v19) = v3;
        v21 = (v5 << 4) | v19;
        *(uint32_u *)&g_149fee014 = v18 + 1;
        if (v21 == v20) {
            v22 = v20;
        } else {
            v23 = v21;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149fee010 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf) + 16))) {
                    v22 = v23;
                    goto L_b24;
                }
                v24 = v23 + 1;
                v23 = v24;
            } while (v20 != v23);
            v22 = v20;
        }
    L_b24:
        a1->f0x0_64 = (uint64_t)g_149fee020;
        a1->f0x8_32 = v20;
        a1->f0xc_32 = v22;
        a1->f0x10_8 = 1;
        break;
    continue_141d6babb:
        v4 = v5 + 1;
    }
    return;
}
