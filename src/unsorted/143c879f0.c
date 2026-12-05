#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c879f0.h"
#include "unsorted/141081290.h"
#include "unsorted/144d9a260.h"

void sub_143c879f0(uint32_t a1)
{
    void *v1, *v13, *v15, *v19;
    uint32_t v2, v17, v21;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v18, v22;
    uint128_t v20;

    v1 = *(ptr_u *)&g_1492dd8c8;
    v2 = *(uint32_u *)&g_1492dd8c0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_1492dd8c8 = v11;
    *(uint32_u *)&g_1492dd8c0 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16;
            v18 = (v17 >> 7) & (uint32_t)((v9 >> 4) + 0x1ffffff);
            for (;;) {
                v19 = (void *)(v11 + v18 * 144);
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & ((uint32_t)(v9 >> 4) - 1);
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(v19 + (v22 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 144;
    } while ((uint64_t)v13 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
