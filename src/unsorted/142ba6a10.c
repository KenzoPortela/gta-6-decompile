#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba6a10.h"
#include "unsorted/141e03380.h"

void *sub_142ba6a10(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v8, v10, v11, v14, v15, v16, v17;
    void *v2, *v12;
    bool v4;
    uint64_t v5, v6, v7;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_149251b08;
    v2 = *(ptr_u *)&g_149251b10;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = ((uint64_t)a1 << 32) | a2;
    v6 = ((a1 >> 1) ^ v5) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v1 - 1);
        v12 = v2 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) == v5) {
                    v3 = v16 | (v11 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
                }
                v17 = (v15 - 1) & v15;
                if (v17 == 0) break;
                v15 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v10 = v11 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}
