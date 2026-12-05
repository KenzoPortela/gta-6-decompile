#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c57fb0.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/142bc2aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145c57fb0(uint32_t a1)
{
    void *v1, *v7, *v9, *v15, *v17, *v21, *v22, *v23, *v24;
    uint32_t v2, v3, v11, v12, v13, v14, v19;
    uint64_t v4, v5, v6, v8, v10, v16, v20, v25;
    uint128_t v18;

    v1 = *(ptr_u *)&g_149a62e80;
    v2 = *(uint32_u *)&g_149a62e78;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149a62e80 = v5;
    *(uint32_u *)&g_149a62e78 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b15;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint32_u *)&g_149a62e78 - 1;
            v12 = (uint32_t)*(uint8_t *)v10 * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = *(ptr_u *)&g_149a62e80;
            v16 = (v14 >> 7) & v11;
            for (;;) {
                v17 = v15 + v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v11;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v21 = v17 + v20 * 24;
            v22 = v21 + 24;
            v23 = (void *)(v10 + 8);
            *(uint8_t *)(v21 + 16) = *(uint8_t *)v10;
            *(uint128_u *)v22 = 0;
            sub_142bc2b30(v22, v23);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v10 + 12) = 0;
            v24 = (void *)(v10 + 16);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)v24 = 0;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
