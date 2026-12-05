#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142365a60.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1409ab5e0.h"

uint64_t sub_142365a60(uint32_t a1)
{
    uint32_t v1, v13, v14, v15, v16, v17, v20, v21;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v18;
    uint128_t v19;

    v1 = *(uint32_u *)&g_1474fc2b0;
    v2 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    *(uint32_u *)&g_1474fc2b0 = (uint32_t)(v7 >> 4);
    v8 = 0;
    do {
        *(uint64_u *)(g_1474fc2c0 + v8) = 0x8080808080808080;
        *(uint64_u *)(g_1474fc2c0 + v8 + 8) = 0x8080808080808080;
        v8 = v8 + 272;
    } while ((v7 >> 4) * 272 != v8);
    if (v1 == 0) {
        return (uint64_t)&g_1474fc280;
    }
    v9 = (uint64_t)g_1474fc2c0;
    do {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = v9 + 16 + (v10 << 4);
            v13 = *(uint32_u *)v12 & 0x3fffff;
            v14 = v13 == 0x3fffff ? 0xffffffff : v13;
            v15 = *(uint32_u *)&g_1474fc2b0 - 1;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v15;
                v18 = (uint64_t)v17 * 272 + (uint64_t)g_1474fc2c0;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v16 = v17 + 1;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v14 & 0x7f;
            *(uint128_u *)(v18 + (v21 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 272;
    } while (v9 != (uint64_t)v1 * 272 + (uint64_t)g_1474fc2c0);
    return (uint64_t)&g_1474fc280;
}
