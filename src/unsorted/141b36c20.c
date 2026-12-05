#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b36c20.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140c18350.h"

void *sub_141b36c20(uint32_t a1)
{
    struct s_141b36c20_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(ptr_u *)&g_14a94b7a8;
    v2 = v1->f0x148_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x150_64;
    } else {
        v3 = (void *)v1->f0x150_64;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 5904;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 368) != a1) goto continue_141b36c95;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v13 = v2 << 4;
                        v14 = (v13 & 0xf) * 368 + (uint64_t)(v13 >> 4) * 5904;
                        return (void *)(v14 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v14 + 24 : 0);
                    }
                    v15 = v2 << 4;
                    if (v12 == v15) {
                        v13 = v12;
                        v14 = (v13 & 0xf) * 368 + (uint64_t)(v13 >> 4) * 5904;
                        return (void *)(v14 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v14 + 24 : 0);
                    }
                    v13 = v12;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 5904 + (v13 & 0xf)))) {
                            v14 = (v13 & 0xf) * 368 + (uint64_t)(v13 >> 4) * 5904;
                            return (void *)(v14 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v14 + 24 : 0);
                        }
                        v16 = v13 + 1;
                        v13 = v16;
                    } while (v15 != v13);
                    v13 = v15;
                    v14 = (v13 & 0xf) * 368 + (uint64_t)(v13 >> 4) * 5904;
                    return (void *)(v14 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v14 + 24 : 0);
                continue_141b36c95:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
    v13 = v2 << 4;
    v14 = (v13 & 0xf) * 368 + (uint64_t)(v13 >> 4) * 5904;
    return (void *)(v14 != (uint64_t)(v2 & 0xfffffff) * 5904 ? (uint64_t)v3 + v14 + 24 : 0);
}
