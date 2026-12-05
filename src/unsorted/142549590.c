#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142549590.h"
#include "unsorted/141a91180.h"
#include "unsorted/142511ab0.h"
#include "unsorted/144d9a260.h"

void sub_142549590(uint32_t a1)
{
    uint32_t v1, v16, v18, v19, v24;
    void *v2, *v10, *v12, *v14, *v17, *v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v20, v21, v25;
    uint128_t v23;

    v1 = *(uint32_u *)&g_147645690;
    v2 = *(ptr_u *)&g_1476456a0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v8 < 79) {
        v10 = (void *)&g_1476456b0;
    } else {
        v10 = (void *)sub_144d9c140(16, (v9 & 0xfffffffffffffff0) * 5);
    }
    *(ptr_u *)&g_1476456a0 = v10;
    *(uint32_u *)&g_147645690 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(v10 + v11 + 8) = 0x8080808080808080;
        v11 = v11 + 80;
    } while ((v9 & 0xfffffffffffffff0) * 5 != v11);
    if (v1 == 0) {
        if (((v2 == NULL) | ((void *)v2 == &g_1476456b0)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v12 = v2;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
            v15 = (uint64_t)v12 + (v13 << 2) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(ptr_u *)&g_1476456a0;
            v18 = *(uint32_u *)&g_147645690 - 1;
            v19 = (v16 >> 7) & v18;
            v20 = v19 * 80;
            v21 = v19;
            for (;;) {
                v22 = v17 + v20;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v18;
                v20 = v21 * 80;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v16 & 0x7f;
            *(uint32_u *)(v22 + (v25 << 2) + 16) = *(uint32_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 80;
    } while ((uint64_t)v12 != (uint64_t)v1 * 80 + (uint64_t)v2);
    if (((v2 == NULL) | ((void *)v2 == &g_1476456b0)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
