#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e8680.h"
#include "unsorted/1424db8d0.h"

void *sub_1424e8680(uint64_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16;
    void *v2, *v8;
    uint64_t v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14763b560;
    v2 = *(ptr_u *)&g_14763b568;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
        return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v8 + 16 + v12 * 48) != a1) goto continue_1424e86ee;
                v13 = v12 | (v7 << 4);
                if (v13 == -1) {
                    v3 = v1 << 4;
                    v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                    return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
                }
                v14 = v1 << 4;
                if (v13 == v14) {
                    v3 = v13;
                    v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                    return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
                }
                v3 = v13;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf)))) {
                        v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                        return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
                    }
                    v15 = v3 + 1;
                    v3 = v15;
                } while (v14 != v3);
                v3 = v14;
                v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
                return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
            continue_1424e86ee:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v3 = v1 << 4;
    v4 = (v3 & 0xf) * 48 + (uint64_t)(v3 >> 4) * 784;
    return (void *)(v4 != (uint64_t)(v1 & 0xfffffff) * 784 ? (uint64_t)v2 + v4 + 24 : 0);
}
