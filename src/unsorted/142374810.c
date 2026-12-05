#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142374810.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140b0bec0.h"

uint64_t sub_142374810(uint32_t a1)
{
    uint32_t v1, v14, v17, v18, v19, v22, v23;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v20;
    uint128_t v21;

    v1 = *(uint32_u *)&g_14a019c30;
    v2 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    *(uint32_u *)&g_14a019c30 = (uint32_t)(v7 >> 4);
    v8 = 0;
    do {
        *(uint64_u *)(g_14a019c40 + v8) = 0x8080808080808080;
        *(uint64_u *)(g_14a019c40 + v8 + 8) = 0x8080808080808080;
        v8 = v8 + 272;
    } while ((v7 >> 4) * 272 != v8);
    if (v1 == 0) {
        return (uint64_t)&g_149feffb0;
    }
    v9 = (uint64_t)g_14a019c40;
    do {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = v9 + 16 + (v10 << 4);
            v13 = *(uint64_u *)v12;
            v14 = *(uint32_u *)&g_14a019c30 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = v17 >> 7;
            for (;;) {
                v19 = v18 & v14;
                v20 = (uint64_t)v19 * 272 + (uint64_t)g_14a019c40;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v18 = v19 + 1;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v20 + (v23 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 272;
    } while (v9 != (uint64_t)v1 * 272 + (uint64_t)g_14a019c40);
    return (uint64_t)&g_149feffb0;
}
