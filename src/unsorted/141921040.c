#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141921040.h"

void *sub_141921040(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v3, v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_1498b2c50;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
        return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
    }
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = (uint64_t)v9 * 1808;
        v11 = *(uint128_t *)(g_1498b2c60 + v10);
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)((void *)&g_1498b2c70 + v10 + (uint64_t)v14 * 112) != a1) goto continue_141921158;
                v15 = v14 | (v9 << 4);
                if (v15 == -1) {
                    v2 = v1 << 4;
                    v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                    return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
                }
                v16 = v1 << 4;
                if (v15 == v16) {
                    v2 = v15;
                    v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                    return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
                }
                v2 = v15;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v2 >> 4) * 1808 + (v2 & 0xf) + 0x51d0))) {
                        v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                        return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
                    }
                    v17 = v2 + 1;
                    v2 = v17;
                } while (v16 != v2);
                v2 = v16;
                v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
                return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
            continue_141921158:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v2 = v1 << 4;
    v3 = (v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808;
    return (void *)(v3 != (uint64_t)(v1 & 0xfffffff) * 1808 ? v3 + (uint64_t)&g_1498b2c78 : 0);
}
