#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e1bb0.h"
#include "unsorted/140018d40.h"
#include "unsorted/141279930.h"

uint64_t sub_1413e1bb0(uint32_t a1)
{
    struct s_1413e1bb0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    if (*(uint8_t *)&g_149e40d54 != 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149e40d38;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a1) goto continue_1413e1c2d;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                return *(uint64_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
            continue_1413e1c2d:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 0;
        }
        v5 = v6 + 1;
    }
}
