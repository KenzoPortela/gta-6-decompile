#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d8d40.h"
#include "unsorted/1407b00b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1456d8d40(uint32_t a1)
{
    void *v1, *v7, *v9, *v17, *v21;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v16, v19;
    uint64_t v4, v5, v6, v8, v10, v20;
    uint128_t v18;

    v1 = *(ptr_u *)&g_149e58410;
    v2 = *(uint32_u *)&g_149e58408;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 208;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149e58410 = v5;
    *(uint32_u *)&g_149e58408 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 208;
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
            v10 = (uint64_t)v7 + 16 + v8 * 12;
            v11 = *(uint32_u *)v10;
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & (v3 - 1);
                v17 = (void *)(v5 + (uint64_t)v16 * 208);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v21 = v17 + v20 * 12;
            *(uint32_u *)(v21 + 24) = *(uint32_u *)(v10 + 8);
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 208;
        if ((uint64_t)v7 == (uint64_t)v2 * 208 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
