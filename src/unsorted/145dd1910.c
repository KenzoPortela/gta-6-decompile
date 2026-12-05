#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dd1910.h"
#include "unsorted/1420a1c50.h"
#include "unsorted/143eceb10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145dd1910(uint32_t a1)
{
    void *v1, *v7, *v9, *v15, *v19;
    uint32_t v2, v3, v11, v12, v13, v14, v16, v21;
    uint64_t v4, v5, v6, v8, v10, v17, v18, v22;
    uint128_t v20;

    v1 = *(ptr_u *)&g_149930418;
    v2 = *(uint32_u *)&g_149930410;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149930418 = v5;
    *(uint32_u *)&g_149930410 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 48;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + (v8 << 1) + 16;
            v11 = (uint32_t)*(uint8_t *)v10 * 0x85ebca6b;
            v12 = *(uint32_u *)&g_149930410 - 1;
            v13 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = *(ptr_u *)&g_149930418;
            v16 = (v14 >> 7) & v12;
            v17 = v16 * 48;
            v18 = v16;
            for (;;) {
                v19 = v15 + v17;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v12;
                v17 = v18 * 48;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v14 & 0x7f;
            *(uint16_u *)(v19 + (v22 << 1) + 16) = *(uint16_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 48;
        if ((uint64_t)v7 == (uint64_t)v2 * 48 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
