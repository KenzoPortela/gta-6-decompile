#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423642a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140369730.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/142362640.h"
#include "unsorted/14547ce30.h"

int32_t sub_1423642a0(uint32_t a1, struct s_142362640_2 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13, v15;
    uint128_t v4, v8;
    uint64_t v7;
    struct s_1423642a0_32 *v14;
    uint32_t local_24;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    sub_142362640(&local_24, a1, a2, a3, 0);
    if (local_24 == 0) {
        return 0;
    }
    sub_1406fd720();
    v2 = *(uint32_u *)&g_1474fc2b0;
    if (v2 == 0) {
        v3 = 0;
        sub_1406fd8c0();
        return v3;
    }
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (uint64_t)v6 * 272;
        v8 = *(uint128_t *)(g_1474fc2c0 + v7);
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                v12 = *(uint32_u *)((void *)&g_1474fc2d0 + v7 + (v11 << 4)) & 0x3fffff;
                if (v12 == 0x3fffff || v1 != v12) goto continue_142364359;
                v13 = (v6 << 4) | v11;
                if (v13 == -1) {
                    v3 = 0;
                    sub_1406fd8c0();
                    return v3;
                }
                v14 = *(ptr_u *)(g_1474fc280 + (uint64_t)(v13 >> 4) * 272 + ((v11 & 0xf) << 4) + 88);
                if ((uint8_t)sub_14547ce30(v14->f0x4_32, v14->f0x8_64, &local_24) == 0) {
                    v3 = 0;
                    sub_1406fd8c0();
                    return v3;
                }
                v3 = (uint32_t)sub_140369730(&local_24);
                sub_1406fd8c0();
                return v3;
            continue_142364359:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v3 = 0;
    sub_1406fd8c0();
    return v3;
}
