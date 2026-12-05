#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459033d0.h"
#include "unsorted/141c19cb0.h"
#include "unsorted/143cdd050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1459033d0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v15, *v19, *v20, *v21, *v22;
    uint32_t v2, v3, v12, v13, v17;
    uint64_t v4, v5, v6, v8, v11, v14, v18, v23;
    uint128_t v16;

    v1 = *(ptr_u *)&g_1492dfab8;
    v2 = *(uint32_u *)&g_1492dfab0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1492dfab8 = v5;
    *(uint32_u *)&g_1492dfab0 = v3;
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
            v10 = *(ptr_u *)&g_1492dfab8;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = *(uint64_u *)v11;
            v13 = *(uint32_u *)&g_1492dfab0 - 1;
            v14 = (v12 >> 7) & v13;
            for (;;) {
                v15 = v10 + v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v13;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
            v19 = v15 + v18 * 24;
            v20 = v19 + 24;
            v21 = (void *)(v11 + 8);
            *(uint64_u *)(v19 + 16) = *(uint64_u *)v11;
            *(uint128_u *)v20 = 0;
            sub_143cdd050(v20, v21);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v11 + 12) = 0;
            v22 = (void *)(v11 + 16);
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)v21 = 0;
            *(uint64_u *)v22 = 0;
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
