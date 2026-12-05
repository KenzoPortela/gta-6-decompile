#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142365340.h"
#include "unsorted/1404dfad0.h"

void sub_142365340(uint32_t a1)
{
    uint32_t v1, v13, v14, v15, v16, v17, v18, v21;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v19, v22, v23;
    uint128_t v20;

    v1 = *(uint32_u *)&g_14750ced0;
    v2 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    *(uint32_u *)&g_14750ced0 = (uint32_t)(v7 >> 4);
    v8 = 0;
    do {
        *(uint64_u *)(g_14750cee0 + v8) = 0x8080808080808080;
        *(uint64_u *)(g_14750cee0 + v8 + 8) = 0x8080808080808080;
        v8 = v8 + 400;
    } while ((v7 >> 4) * 400 != v8);
    if (v1 == 0) {
        return;
    }
    v9 = (uint64_t)g_14750cee0;
    do {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = v9 + 16 + v10 * 24;
            v13 = *(uint32_u *)&g_14750ced0 - 1;
            v14 = (uint32_t)*(uint16_u *)v12 * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = v16 >> 7;
            for (;;) {
                v18 = v17 & v13;
                v19 = (uint64_t)v18 * 400 + (uint64_t)g_14750cee0;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v17 = v18 + 1;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            v23 = v19 + v22 * 24;
            *(uint16_u *)(v23 + 16) = *(uint16_u *)v12;
            *(uint64_u *)(v23 + 20) = *(uint64_u *)(v12 + 4);
            *(uint32_u *)(v23 + 28) = *(uint32_u *)(v12 + 12);
            *(uint32_u *)(v23 + 32) = *(uint32_u *)(v12 + 16);
            *(uint32_u *)(v23 + 36) = *(uint32_u *)(v12 + 20);
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 400;
    } while (v9 != (uint64_t)v1 * 400 + (uint64_t)g_14750cee0);
    return;
}
