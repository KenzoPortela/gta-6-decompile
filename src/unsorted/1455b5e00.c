#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b5e00.h"
#include "unsorted/140ccd070.h"

void *sub_1455b5e00(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v17;
    void *v3, *v11;
    uint128_t v8, v12;
    bool v16;

    v1 = *(uint32_u *)&g_147c17858;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_147c17860;
    } else {
        v4 = a1 + 1;
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v3 = *(ptr_u *)&g_147c17860;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v3 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) == v4) {
                        v2 = v15 | (v10 << 4);
                        v16 = v2 == -1;
                        return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v16 = v2 == -1;
    return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}
