#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b0da50.h"
#include "unsorted/140001000.h"

int32_t sub_142b0da50(struct s_142b0da50_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6, *v12;
    uint128_t v3, v7;

    if (a1->f0x134_32 != a2) {
        v1 = a1->f0x120_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x128_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 336;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 20) != a2) goto continue_142b0dad3;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        return 0;
                    }
                    v12 = v2 + (uint64_t)(v11 >> 4) * 336 + (uint64_t)(v10 & 0xf) * 20 + 28;
                    return *(uint32_u *)v12;
                continue_142b0dad3:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                return 0;
            }
            v4 = v5 + 1;
        }
    } else {
        v12 = (void *)&g_14abbef40;
    }
    return *(uint32_u *)v12;
}
