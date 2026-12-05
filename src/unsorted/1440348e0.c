#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440348e0.h"
#include "unsorted/140005570.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/14031f700.h"
#include "unsorted/141010e60.h"
#include "unsorted/141f6aeb0.h"

void sub_1440348e0(struct s_1440348e0_0 *a1, uint32_t a2)
{
    struct s_1440348e0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = (struct s_1440348e0_32 *)sub_14014a7b0(a1->f0x0_32, a1->f0x8_64, a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_32 != 1) {
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    } else {
        sub_141f6aeb0(v1);
        if (v1->f0x10_32 != 0) {
            return;
        }
        v3 = v1->f0x18_32;
        v1->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        v4 = a1->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)a1->f0x8_64;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & (v4 - 1);
            v9 = v5 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a2) goto continue_14403499b;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        return;
                    }
                    sub_141010e60(a1, v14); return;
                continue_14403499b:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
    return;
}
