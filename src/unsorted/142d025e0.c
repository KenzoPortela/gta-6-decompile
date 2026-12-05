#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d025e0.h"
#include "unsorted/144e523e0.h"

void sub_142d025e0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v20;
    uint128_t v5, v9;
    void *v8;
    uint64_t v14, v16, v17;
    int32_t v15;
    int64_t v18, v19;
    uint64_t local_28;

    if (a1 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v1 = a5;
    v2 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a1 - 1);
        v8 = a2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a4) goto continue_142d0266d;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                v14 = (uint64_t)a2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    *(uint32_u *)a3 = 0;
                    return;
                }
                sub_144e523e0(&local_28, v1);
                v16 = local_28;
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                local_28 = v17;
                v18 = (uint32_t)v17 & 0x7fffffff;
                v19 = v18 / v15;
                if ((int32_t)v19 != v19) __trap("de");
                *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)(v14 + 32) + ((uint64_t)(uint32_t)(v18 % v15) << 2));
                return;
            continue_142d0266d:
                v20 = (v11 - 1) & v11;
                v11 = v20;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    *(uint32_u *)a3 = 0;
    return;
}
