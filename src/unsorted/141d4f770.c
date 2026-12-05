#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4f770.h"
#include "unsorted/140106fd0.h"

uint64_t sub_141d4f770(void *a1, struct s_141d4f770_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v10, v11, v12, v13, v14;
    void *v3, *v7;
    uint128_t v4, v8, v9;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a2->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)a3;
    v3 = (void *)a2->f0x38_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
        v10 = movemask8x16(v9);
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v7 + 16 + (v12 << 4)) != v2) goto continue_141d4f7ea;
                v13 = v6 << 4;
                if ((v12 | v13) == -1) {
                    return 0;
                }
                return VCALL(a1, 10)(a1, a3, v9, v13);
            continue_141d4f7ea:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
