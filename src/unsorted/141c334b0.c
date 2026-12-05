#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c334b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144034c40.h"
#include "unsorted/144d9dab0.h"

void sub_141c334b0(struct s_141c334b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x40_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 12) != a2) goto continue_141c33521;
                v12 = v11 | (v6 << 4);
                if (v12 == -1) {
                    sub_144d9dab0(v1); return;
                }
                sub_1440360b0((void *)a1 + 56, v12);
                sub_144d9dab0(v1); return;
            continue_141c33521:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(v1); return;
}
