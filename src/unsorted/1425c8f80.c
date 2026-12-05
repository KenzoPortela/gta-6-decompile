#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c8f80.h"
#include "unsorted/1419ce6d0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/144d9a260.h"

void sub_1425c8f80(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v25;
    void *v2, *v10, *v12, *v14, *v21, *v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v22, v26;
    uint128_t v24;

    v1 = *(uint32_u *)&g_14765da20;
    v2 = *(ptr_u *)&g_14765da30;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v8 < 527) {
        v10 = (void *)&g_14765da40;
    } else {
        v10 = (void *)sub_144d9c140(16, (v9 & 0xfffffffffffffff0) * 9);
    }
    *(ptr_u *)&g_14765da30 = v10;
    *(uint32_u *)&g_14765da20 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(v10 + v11 + 8) = 0x8080808080808080;
        v11 = v11 + 144;
    } while ((v9 & 0xfffffffffffffff0) * 9 != v11);
    if (v1 == 0) {
        if (((v2 == NULL) | ((void *)v2 == &g_14765da40)) == 0) {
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
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_14765da20 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = *(ptr_u *)&g_14765da30;
            v22 = (v20 >> 7) & v17;
            for (;;) {
                v23 = v21 + v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != (uint64_t)v1 * 144 + (uint64_t)v2);
    if (((v2 == NULL) | ((void *)v2 == &g_14765da40)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
