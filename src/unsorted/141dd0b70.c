#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd0b70.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/145ed0990.h"

void sub_141dd0b70(void *a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    void *v2, *v4, *v8, *v12;
    uint64_t v5;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_147efe964;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147efe968;
        v3 = *(uint32_u *)a1;
        v4 = v2 + 24;
        v5 = 0;
        do {
            if (*(uint32_u *)v4 == v3) {
                sub_145ed0990(v2 + v5 * 48);
                break;
            }
            v5 = v5 + 1;
            v4 = v4 + 48;
        } while (v1 != v5);
    }
    v6 = *(uint32_u *)&g_147efe970;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint32_u *)a1;
    v8 = *(ptr_u *)&g_147efe978;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v6 - 1);
        v12 = v8 + (uint64_t)v11 * 80;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) != v7) goto continue_141dd0c00;
                v17 = v16 | (v11 << 4);
                if (v17 == -1) {
                    return;
                }
                sub_141dd0c50(v17); return;
            continue_141dd0c00:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_141dd0c50(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v19, v20;
    void *v2, *v7, *v17;
    uint64_t v5, v6, v12, v13, v15, v16, v21;
    uint128_t v8, v18;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147efe978;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 80;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147efe970;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 2) + 16;
                v14 = (*(uint32_u *)v13 >> 7) & (v11 + 0x1ffffff);
                if (v3 - v14 + (v3 < v14 ? v11 : 0) <= (v1 < v14 ? v11 : 0) + (v1 - v14)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v15 = v10;
                    goto L_b12;
                }
            }
            v16 = v4;
            v17 = v2 + (uint64_t)v3 * 80;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v12);
            *(uint32_u *)(v17 + (v16 << 2) + 16) = *(uint32_u *)v13;
            v2 = *(ptr_u *)&g_147efe978;
            v7 = v2 + v6;
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v15 = v19 == 0 ? 16 : ctz32(v19);
        } else {
            v15 = v10;
            v12 = v4;
        }
        v20 = v15 - 1;
        if (v20 != (uint32_t)v12) {
            v21 = (uint32_t)v12;
            *(uint8_t *)(v7 + v21) = *(uint8_t *)(v7 + v20);
            *(uint32_u *)(v7 + (v21 << 2) + 16) = *(uint32_u *)(v7 + ((uint64_t)v20 << 2) + 16);
            v2 = *(ptr_u *)&g_147efe978;
            v3 = v5;
            v4 = v20;
        } else {
            v3 = v5;
            v4 = v12;
        }
    L_b12:
        if ((uint32_t)v15 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147efe970 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 80 + v4) = 128;
    *(uint32_u *)&g_147efe974 = *(uint32_u *)&g_147efe974 - 1;
    return;
}
