#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f4a50.h"
#include "unsorted/1433d5bd0.h"

void *sub_1433f4a50(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14875e9a0;
    v2 = *(ptr_u *)&g_14875e9a8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 528) + 16) + 8);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 5)) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 528) + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 528) + 16) + 8);
}
