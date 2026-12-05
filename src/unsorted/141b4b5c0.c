#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b4b5c0.h"
#include "unsorted/14160bca0.h"
#include "unsorted/144d9a260.h"

void sub_141b4b5c0(uint32_t a1)
{
    void *v1, *v13, *v15, *v16, *v17, *v19, *v22, *v26;
    uint32_t v2, v18, v20, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v21, v25;
    uint128_t v23;

    v1 = *(ptr_u *)&g_14ab77c50;
    v2 = *(uint32_u *)&g_14ab77c48;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_14ab77c50 = v11;
    *(uint32_u *)&g_14ab77c48 = (uint32_t)(v9 >> 4);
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
            v16 = v13 + (v14 << 3);
            v17 = v16 + 16;
            v18 = *(uint32_u *)v17;
            v19 = *(ptr_u *)&g_14ab77c50;
            v20 = *(uint32_u *)&g_14ab77c48 - 1;
            v21 = (v18 >> 7) & v20;
            for (;;) {
                v22 = v19 + v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
            v26 = v22 + (v25 << 3);
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v17;
            *(uint16_u *)(v26 + 20) = *(uint16_u *)(v16 + 20);
            *(uint8_t *)(v26 + 22) = *(uint8_t *)(v16 + 22);
            *(uint8_t *)(v26 + 23) = 0;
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
