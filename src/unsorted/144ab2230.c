#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab2230.h"
#include "unsorted/142acee80.h"

uint128_t sub_144ab2230(void *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v2, v4, v8;
    void *v3, *v7, *v13;

    v1 = *(uint32_u *)&g_14a922c18;
    if (v1 == 0) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return v2;
    }
    v3 = *(ptr_u *)&g_14a922c20;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a2) goto continue_144ab229d;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    *(uint128_u *)a1 = v2;
                    return v2;
                }
                v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    v2 = 0;
                    *(uint128_u *)a1 = v2;
                    return v2;
                }
                v2 = *(uint128_u *)v13;
                *(uint128_u *)a1 = v2;
                return v2;
            continue_144ab229d:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    *(uint128_u *)a1 = v2;
    return v2;
}
