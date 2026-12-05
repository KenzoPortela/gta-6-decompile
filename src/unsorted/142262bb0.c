#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142262bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/14031f740.h"
#include "unsorted/141010e60.h"
#include "unsorted/142261740.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_142262bb0(struct s_142262bb0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v9;
    struct s_142262bb0_35 *v2;
    uint64_t v3;
    uint32_t v4, v7, v8, v11, v12, v13, v14, v15;
    uint128_t v6, v10;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if (sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2) == 0) {
        sub_144d9dab0(v1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x8_64 + 840);
    }
    if ((uint8_t)sub_142262a00(a1, a2, v3) == 0) {
        sub_144d9dab0(v1); return;
    }
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        sub_144d9dab0(v1); return;
    }
    v5 = (void *)a1->f0x10_64;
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
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a2) goto continue_142262c97;
                v14 = v13 | (v8 << 4);
                if (v14 == -1) {
                    sub_144d9dab0(v1); return;
                }
                sub_141010e60((void *)a1 + 8, v14);
                sub_144d9dab0(v1); return;
            continue_142262c97:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(v1); return;
}
