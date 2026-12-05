#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423749c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140b12cc0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1423749c0(uint32_t a1)
{
    uint32_t v1, v17, v18, v19, v20, v23;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v15, v16, v21, v24;
    void *v10, *v12, *v25, *v26;
    uint128_t v22;

    v1 = *(uint32_u *)&g_149ff8320;
    v2 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    *(uint32_u *)&g_149ff8320 = (uint32_t)(v7 >> 4);
    v8 = 0;
    do {
        *(uint64_u *)(g_149ff8330 + v8) = 0x8080808080808080;
        *(uint64_u *)(g_149ff8330 + v8 + 8) = 0x8080808080808080;
        v8 = v8 + 8592;
    } while ((v7 >> 4) * 8592 != v8);
    if (v1 == 0) {
        return v1;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v10 = (void *)g_149ff8330;
    do {
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b14;
            v13 = (uint64_t)v10 + 16 + v11 * 536;
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = *(uint32_u *)&g_149ff8320 - 1;
            v19 = v17 >> 7;
            for (;;) {
                v20 = v19 & v18;
                v21 = (uint64_t)v20 * 8592 + (uint64_t)g_149ff8330;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v17 & 0x7f;
            v25 = (void *)(v21 + v24 * 536);
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = v25 + 24;
            if (*(uint64_u *)v9 == 0) {
                memset(v26, 0, 512);
            }
            memcpy(v26, v13 + 8, 512);
            *(uint64_u *)(v25 + 536) = *(uint64_u *)(v13 + 520);
            *(uint8_t *)(v25 + 544) = *(uint8_t *)(v13 + 528);
            *(uint32_u *)(v25 + 548) = *(uint32_u *)(v13 + 532);
            *(uint8_t *)v12 = 128;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = v10 + 8592;
    } while ((uint64_t)v10 != (uint64_t)v1 * 8592 + (uint64_t)g_149ff8330);
    return 0;
}
