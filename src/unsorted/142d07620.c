#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d07620.h"
#include "unsorted/1412be990.h"

void sub_142d07620(uint32_t a1)
{
    uint32_t v1, v13, v14, v15, v16, v17, v18, v19, v22;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v20, v23, v27, v28;
    void *v9, *v11, *v24, *v25, *v26;
    uint128_t v21;

    v1 = *(uint32_u *)&g_149e42bb0;
    v2 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    *(uint32_u *)&g_149e42bb0 = (uint32_t)(v7 >> 4);
    v8 = 0;
    do {
        *(uint64_u *)(g_149e42bc0 + v8) = 0x8080808080808080;
        *(uint64_u *)(g_149e42bc0 + v8 + 8) = 0x8080808080808080;
        v8 = v8 + 336;
    } while ((v7 >> 4) * 336 != v8);
    if (v1 == 0) {
        return;
    }
    v9 = (void *)g_149e42bc0;
    do {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b14;
            v12 = (uint64_t)v9 + 16 + v10 * 20;
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_149e42bb0 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = v17 >> 7;
            for (;;) {
                v19 = v18 & v14;
                v20 = (uint64_t)v19 * 336 + (uint64_t)g_149e42bc0;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v18 = v19 + 1;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = (void *)(v20 + v23 * 20);
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v12;
            v25 = v24 + 20;
            *(uint64_u *)v25 = 8;
            v26 = (void *)(v12 + 4);
            v27 = *(uint64_u *)v26;
            if ((((uint32_t)v27 > 8) | ((uint32_t)(v27 >> 32) == 0)) != 0) {
                v28 = v27;
            } else {
                if ((uint32_t)(v27 >> 32) >= 9) {
                    *(uint32_u *)v25 = (uint32_t)(v27 >> 32);
                }
                memcpy(v24 + 28, v12 + 12, (uint32_t)(v27 >> 32));
                v28 = *(uint64_u *)v26;
            }
            *(uint64_u *)v25 = v28;
            *(uint8_t *)v11 = 128;
            *(uint64_u *)v26 = 8;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 336;
    } while ((uint64_t)v9 != (uint64_t)v1 * 336 + (uint64_t)g_149e42bc0);
    return;
}
