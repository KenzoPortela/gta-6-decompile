#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b85510.h"
#include "unsorted/1405780c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141b85510(uint32_t a1)
{
    void *v1, *v7, *v9, *v14;
    uint32_t v2, v3, v11, v12, v13, v16, v17;
    uint64_t v4, v5, v6, v8, v10;
    uint128_t v15;

    v1 = *(ptr_u *)&g_1499fef48;
    v2 = *(uint32_u *)&g_1499fef40;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1499fef48 = v5;
    *(uint32_u *)&g_1499fef40 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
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
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint64_u *)v10;
            v12 = v11 >> 7;
            for (;;) {
                v13 = v12 & (v3 - 1);
                v14 = (void *)(v5 + (uint64_t)v13 * 272);
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v16 != 0) break;
                v12 = v13 + 1;
            }
            v17 = ctz32(v16);
            *(uint8_t *)(v14 + v17) = (uint8_t)v11 & 0x7f;
            *(uint128_u *)(v14 + (v17 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
