#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ace480.h"
#include "unsorted/141d67320.h"

uint64_t sub_142ace480(uint32_t a1)
{
    return sub_142ace490(a1);
}

uint64_t sub_142ace490(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v14, v15, v16;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v13;

    v1 = *(uint32_u *)&g_147bd1c78;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd1c80;
    } else {
        v2 = *(ptr_u *)&g_147bd1c80;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 2576;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + 16 + v10 * 160) != a1) goto continue_142ace4fa;
                    v11 = v10 | (v5 << 4);
                    if (v11 == -1) {
                        v12 = v1 << 4;
                        v13 = (v12 & 0xf) * 160 + (uint64_t)(v12 >> 4) * 2576;
                        return v13 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v13 + 24 : 0;
                    }
                    v14 = v1 << 4;
                    if (v11 == v14) {
                        v12 = v11;
                        v13 = (v12 & 0xf) * 160 + (uint64_t)(v12 >> 4) * 2576;
                        return v13 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v13 + 24 : 0;
                    }
                    v12 = v11;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 2576 + (v12 & 0xf)))) {
                            v13 = (v12 & 0xf) * 160 + (uint64_t)(v12 >> 4) * 2576;
                            return v13 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v13 + 24 : 0;
                        }
                        v15 = v12 + 1;
                        v12 = v15;
                    } while (v14 != v12);
                    v12 = v14;
                    v13 = (v12 & 0xf) * 160 + (uint64_t)(v12 >> 4) * 2576;
                    return v13 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v13 + 24 : 0;
                continue_142ace4fa:
                    v16 = (v9 - 1) & v9;
                    v9 = v16;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
    v12 = v1 << 4;
    v13 = (v12 & 0xf) * 160 + (uint64_t)(v12 >> 4) * 2576;
    return v13 != (uint64_t)(v1 & 0xfffffff) * 2576 ? (uint64_t)v2 + v13 + 24 : 0;
}
