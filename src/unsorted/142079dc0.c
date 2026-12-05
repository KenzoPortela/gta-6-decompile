#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142079dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/141cd2cc0.h"

void sub_142079dc0(struct s_142079dc0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v11, v12, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26, v27,
        v28;
    struct s_142079dc0_32 *v2;
    uint8_t v8;
    void *v10, *v13, *v25;
    uint128_t v14;
    uint64_t v20;

    if ((int32_t)a1->f0x94_32 <= 0) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 == a1->f0x80_32 * 1392 / 100) {
        sub_141cd2f30((void *)a1 + 128, v1 + 1);
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = a1->f0x80_32;
    if (v9 == 0) {
        __trap("bp");
    }
    v10 = (void *)a1->f0x88_64;
    v11 = v9 - 1;
    v12 = (v7 >> 7) & v11;
    for (;;) {
        v13 = v10 + (uint64_t)v12 * 80;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 2) + 16) == v4) {
                    v18 = v9 << 4;
                    v19 = v17 | (v12 << 4);
                    if (v19 == v18) {
                        a1->f0x90_32 = a1->f0x90_32 + 1;
                        return;
                    }
                    v20 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)((uint32_t)v20 >> 4) * 80 + ((uint32_t)v20 & 0xf)))) {
                            a1->f0x90_32 = a1->f0x90_32 + 1;
                            return;
                        }
                        if (v18 - 1 != (uint32_t)v20) {
                            v20 = (uint32_t)(v20 + 1);
                        } else {
                            break;
                        }
                    }
                    a1->f0x90_32 = a1->f0x90_32 + 1;
                    return;
                }
                v21 = (v16 - 1) & v16;
                if (v21 == 0) break;
                v16 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
        if (v22 == 0) goto continue_142079f72;
        if (a1->f0x84_32 == v9 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v22);
        *(uint8_t *)(v13 + v23) = v8;
        a1->f0x84_32 = a1->f0x84_32 + 1;
        v24 = (v12 << 4) | v23;
        v25 = (void *)a1->f0x88_64;
        v26 = a1->f0x80_32 << 4;
        if (v24 == v26) {
            v27 = v24;
        } else {
            v27 = v24;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v26 == v28) {
                    v27 = v26;
                    break;
                }
                v27 = v28;
            }
        }
        *(uint32_u *)(v25 + (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2) + 16) = v4;
        break;
    continue_142079f72:
        v12 = (v12 + 1) & v11;
    }
    a1->f0x90_32 = a1->f0x90_32 + 1;
    return;
}
