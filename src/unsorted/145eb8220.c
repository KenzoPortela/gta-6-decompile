#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb8220.h"
#include "unsorted/141702e30.h"

int32_t sub_145eb8220(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v4, *v13;
    bool v5;
    uint128_t v10, v14;

    v1 = *(uint32_u *)&g_1476d50a0;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a1 & 0x3fffff;
        v4 = *(ptr_u *)&g_1476d50a8;
        v5 = v3 != 0x3fffff;
        v6 = v5 ? v3 : 0xffffffff;
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v1 - 1);
            v13 = v4 + (uint64_t)v12 * 2832;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    v18 = *(uint32_u *)(v13 + 16 + (uint64_t)v17 * 176) & 0x3fffff;
                    if ((uint8_t)(v18 != 0x3fffff ? (uint32_t)((v3 == v18) & v5) : (uint32_t)(v3 == 0x3fffff)) != 0) {
                        return v17 | (v12 << 4);
                    }
                    v19 = (v16 - 1) & v16;
                    if (v19 == 0) break;
                    v16 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
    return v2;
}
