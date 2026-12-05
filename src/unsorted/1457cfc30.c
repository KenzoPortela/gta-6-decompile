#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457cfc30.h"
#include "unsorted/14131c000.h"
#include "unsorted/144034c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145503b80.h"
#include "unsorted/145507240.h"

void sub_1457cfc30(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v21, *v23, *v24;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20;
    uint64_t v4, v5, v6, v8, v11, v17, v22;
    uint128_t v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1474f92b8;
    v2 = *(uint32_u *)&g_1474f92b0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 336;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    *(uint64_u *)&g_1474f92b8 = v5;
    *(uint32_u *)&g_1474f92b0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 336;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    local_50 = (uint64_t)v2 * 336 + (uint64_t)v1;
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = *(ptr_u *)&g_1474f92b8;
            v11 = (uint64_t)v7 + 16 + v8 * 20;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_1474f92b0 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            for (;;) {
                v18 = v10 + v17 * 336;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v13;
            }
            v21 = (void *)(v11 + 4);
            v22 = ctz32(v20);
            *(uint8_t *)(v18 + v22) = (uint8_t)v16 & 0x7f;
            v23 = v18 + v22 * 20;
            *(uint32_u *)(v23 + 16) = *(uint32_u *)v11;
            sub_144036090(v23 + 20, v21);
            v24 = (void *)(v11 + 12);
            sub_144036090(v23 + 28, v24);
            *(uint8_t *)v9 = 128;
            sub_14131d9b0(v21);
            sub_14131d9b0(v24);
            sub_14131d9b0(v24);
            sub_14131d9b0(v21);
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 336;
        if ((uint64_t)v7 == local_50) break;
    }
    sub_145507240(v1);
    return;
}
