#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e12910.h"
#include "unsorted/1404b2270.h"
#include "unsorted/144d9a260.h"

void sub_141e12910(uint32_t a1)
{
    void *v1, *v14, *v16, *v21;
    uint32_t v2, v18, v19, v20, v23, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17;
    uint128_t v22;

    v1 = *(ptr_u *)&g_1476d47d0;
    v2 = *(uint32_u *)&g_1476d47c8;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = v9 >> 4;
    v11 = v10 * 272;
    v12 = sub_144d9c140(16, v11);
    *(uint64_u *)&g_1476d47d0 = v12;
    *(uint32_u *)&g_1476d47c8 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)((void *)(v12 + v13) + 8) = 0x8080808080808080;
        v13 = v13 + 272;
    } while (v11 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (uint64_t)v14 + 16 + (v15 << 4);
            v18 = *(uint64_u *)v17;
            v19 = v18 >> 7;
            for (;;) {
                v20 = v19 & (uint32_t)(v10 - 1);
                v21 = (void *)(v12 + (uint64_t)v20 * 272);
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(v21 + (v24 << 4) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 272;
    } while ((uint64_t)v14 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
