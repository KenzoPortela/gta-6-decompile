#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145506c10.h"
#include "unsorted/141259440.h"

void *sub_145506c10(uint32_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26;
    void *v2, *v8, *v21;
    bool v3, v18;
    uint128_t v5, v9, v22;
    uint32_t local_14;

    sub_14125b4a0(&local_14, a1);
    v1 = *(uint32_u *)&g_1487651e8;
    v2 = *(ptr_u *)&g_1487651f0;
    v3 = v1 == 0;
    if (!v3) {
        v4 = local_14;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 2192;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + ((v12 << 7) + ((uint64_t)v12 << 3))) != v4) goto continue_145506c94;
                    v13 = (v7 << 4) | v12;
                    v14 = v12 & 0xf;
                    if (v13 == -1) goto break_b7;
                    return (void *)((v13 != -1 ? (v14 << 7) + ((uint64_t)v14 << 3) + ((uint64_t)(v13 >> 4) * 2192 + (uint64_t)v2) + 16 : 0) + 8);
                continue_145506c94:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b7:
    if (v3) {
        v16 = 0xffffffff;
        v17 = v16 & 0xf;
        v18 = v16 == -1;
        return (void *)(v18 ? 0 : (v18 ? 0 : (v17 << 7) + ((uint64_t)v17 << 3) + ((uint64_t)v2 + (uint64_t)(v16 >> 4) * 2192) + 16) + 8);
    }
    v19 = 0x1c9be8d;
    for (;;) {
        v20 = v19 & (v1 - 1);
        v21 = v2 + (uint64_t)v20 * 2192;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, u128(0x5555555555555555, 0x5555555555555555)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(v21 + 16 + ((v25 << 7) + ((uint64_t)v25 << 3))) == 0xe4df46d5) {
                    v16 = v25 | (v20 << 4);
                    v17 = v16 & 0xf;
                    v18 = v16 == -1;
                    return (void *)(v18 ? 0 : (v18 ? 0 : (v17 << 7) + ((uint64_t)v17 << 3) + ((uint64_t)v2 + (uint64_t)(v16 >> 4) * 2192) + 16) + 8);
                }
                v26 = (v24 - 1) & v24;
                v24 = v26;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v19 = v20 + 1;
    }
    v17 = v16 & 0xf;
    v18 = v16 == -1;
    return (void *)(v18 ? 0 : (v18 ? 0 : (v17 << 7) + ((uint64_t)v17 << 3) + ((uint64_t)v2 + (uint64_t)(v16 >> 4) * 2192) + 16) + 8);
}
