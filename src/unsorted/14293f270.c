#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14293f270.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/142236690.h"
#include "unsorted/14293f1e0.h"

uint64_t sub_14293f270(struct class_1463012d0 *a1, struct s_14293f270_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11;
    void *v2, *v5, *v8;
    uint128_t v6;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a2->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x38_64;
    v3 = 0x1bef61d;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = v2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x4545454545454545, 0x4545454545454545)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (v10 << 4)) != 0xdf7b0ec5) goto continue_14293f2e2;
                if ((v10 | (v4 << 4)) == -1) {
                    return 0;
                }
                return a1->vt->vf9(a1, &g_1463011e4, v2, v8);
            continue_14293f2e2:
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
