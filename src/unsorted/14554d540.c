#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554d540.h"
#include "unsorted/140369730.h"

int32_t sub_14554d540(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v12, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v11;

    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147895a28;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                v11 = (uint64_t)v6 + 16 + (v10 << 4);
                if (*(uint32_u *)v11 == a1 && *(uint32_u *)(v11 + 4) == a2) {
                    return v10 | (v5 << 4);
                }
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    return v13;
}
