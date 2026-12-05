#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144379d20.h"

void sub_144379d20(void *a1, uint32_t a2)
{
    uint32_t v1, v14, v15, v16, v17, v18, v19, v20, v23;
    void *v2, *v10, *v12, *v21, *v25, *v26, *v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v24, v28, v29;
    uint128_t v22;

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
        v9 = v9 + 1424;
    } while ((v8 >> 4) * 1424 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    do {
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b14;
            v13 = (uint64_t)v10 + 16 + v11 * 88;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)a1 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = v18 >> 7;
            for (;;) {
                v20 = v19 & v15;
                v21 = v2 + (uint64_t)v20 * 1424;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + v24 * 88;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v13;
            v26 = v25 + 20;
            *(uint64_u *)v26 = 19;
            v27 = (void *)(v13 + 4);
            v28 = *(uint64_u *)v27;
            if ((((uint32_t)v28 > 19) | ((uint32_t)(v28 >> 32) == 0)) != 0) {
                v29 = v28;
            } else {
                if ((uint32_t)(v28 >> 32) >= 20) {
                    *(uint32_u *)v26 = (uint32_t)(v28 >> 32);
                }
                memcpy(v25 + 28, v13 + 12, (uint64_t)(uint32_t)(v28 >> 32) << 2);
                v29 = *(uint64_u *)v27;
            }
            *(uint64_u *)v26 = v29;
            *(uint8_t *)v12 = 128;
            *(uint64_u *)v27 = 19;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = v10 + 1424;
    } while ((uint64_t)v10 != (uint64_t)v1 * 1424 + (uint64_t)a1 + 16);
    return;
}
