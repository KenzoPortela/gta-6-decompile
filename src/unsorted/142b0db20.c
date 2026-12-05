#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b0db20.h"
#include "unsorted/140001000.h"
#include "unsorted/142b0da50.h"

int32_t sub_142b0db20(struct s_142b0db20_0 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = a1->f0x134_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x128_64;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 336;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 20) != v1) goto continue_142b0db9c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v3 + (uint64_t)(v12 >> 4) * 336 + (uint64_t)(v11 & 0xf) * 20 + 28);
            continue_142b0db9c:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}
