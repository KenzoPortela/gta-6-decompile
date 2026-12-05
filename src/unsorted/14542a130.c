#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542a130.h"
#include "unsorted/14094f5e0.h"

void *sub_14542a130(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v17, v18, v19;
    void *v2, *v9;
    uint128_t v6, v10;
    uint64_t v16;

    v1 = *(uint32_u *)&g_14a952330;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14a952338;
    } else {
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v2 = *(ptr_u *)&g_14a952338;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 112) != a1) goto continue_14542a231;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v15 = v1 << 4;
                        v16 = (v15 & 0xf) * 112 + (uint64_t)(v15 >> 4) * 1808;
                        return (void *)(v16 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v16 + 20 : 0);
                    }
                    v17 = v1 << 4;
                    if (v14 == v17) {
                        v15 = v14;
                        v16 = (v15 & 0xf) * 112 + (uint64_t)(v15 >> 4) * 1808;
                        return (void *)(v16 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v16 + 20 : 0);
                    }
                    v15 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 1808 + (v15 & 0xf)))) {
                            v16 = (v15 & 0xf) * 112 + (uint64_t)(v15 >> 4) * 1808;
                            return (void *)(v16 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v16 + 20 : 0);
                        }
                        v18 = v15 + 1;
                        v15 = v18;
                    } while (v17 != v15);
                    v15 = v17;
                    v16 = (v15 & 0xf) * 112 + (uint64_t)(v15 >> 4) * 1808;
                    return (void *)(v16 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v16 + 20 : 0);
                continue_14542a231:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
    v15 = v1 << 4;
    v16 = (v15 & 0xf) * 112 + (uint64_t)(v15 >> 4) * 1808;
    return (void *)(v16 != (uint64_t)(v1 & 0xfffffff) * 1808 ? (uint64_t)v2 + v16 + 20 : 0);
}
