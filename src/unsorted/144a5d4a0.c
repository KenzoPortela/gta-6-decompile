#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a5d4a0.h"

void sub_144a5d4a0(void *a1, uint32_t a2)
{
    uint32_t v1, v14, v15, v16, v17, v18, v19, v24;
    void *v2, *v10, *v12, *v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v20, v21, v25;
    uint128_t v23;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(a1 + v9 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v9 + 24) = 0x8080808080808080;
        v9 = v9 + 80;
    } while ((v8 & 0xfffffffffffffff0) * 5 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    do {
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = (uint64_t)v10 + (v11 << 2) + 16;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)a1 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v19 * 80;
            v21 = v19;
            for (;;) {
                v22 = v2 + v20;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v15;
                v20 = v21 * 80;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
            *(uint32_u *)(v22 + (v25 << 2) + 16) = *(uint32_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = v10 + 80;
    } while ((uint64_t)v10 != (uint64_t)v1 * 80 + (uint64_t)a1 + 16);
    return;
}
