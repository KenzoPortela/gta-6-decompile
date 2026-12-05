#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14152de20.h"
#include "unsorted/140794d70.h"

void sub_14152de20(uint32_t a1)
{
    sub_14152de30(a1); return;
}

void sub_14152de30(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v18, v23;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t v16, v17, v19, v21, v22, v25;
    bool v20, v27;
    uint16_t v24, v26;

    v1 = *(uint32_u *)&g_14a1e78c0;
    if (v1 != 0) {
        v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = *(ptr_u *)&g_14a1e78c8;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + (v13 << 4)) == a1) {
                        if ((v13 | (v8 << 4)) == -1) goto break_b6;
                        return;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b6:
    v15 = *(uint32_u *)&g_14a1e7904;
    v16 = *(uint64_u *)&g_14a1e78f8;
    v17 = *(uint64_u *)&g_14a1e78f0;
    if ((~v17 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v18 = (uint16_t)(v17 >> 32) * v15;
        v19 = *(uint64_u *)&g_14a1e78f0;
        v20 = v17 == v19;
        *(uint64_u *)&g_14a1e78f0 = v20 ? (uint32_t)(v17 + 1) | ((v17 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v16 + v18) << 32) : v19;
        v21 = v20 ? v17 : v19;
        if (v17 == v19) break;
        if ((~v21 & 0xffff00000000) == 0) {
            return;
        }
        v17 = v21;
    }
    v22 = *(uint64_u *)&g_14a1e78f8;
    v23 = *(uint32_u *)&g_14a1e7904;
    v24 = ((uint32_t)v16 + v18 - (uint32_t)v22) / v23;
    if (v24 == 0xffff) {
        return;
    }
    if (v22 != 0) {
        *(uint32_u *)(v22 + v23 * v24) = a1;
    }
    v25 = *(uint16_u *)&g_14a1e7908;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14a1e7910 + ((uint64_t)v24 << 1)) = v25;
        v26 = *(uint16_u *)&g_14a1e7908;
        v27 = (uint16_t)v25 == v26;
        *(uint16_u *)&g_14a1e7908 = v27 ? v24 : v26;
        if ((uint16_t)v25 == v26) {
            return;
        }
        v25 = v27 ? v25 : (v25 & 0xffffffffffff0000) | v26;
    }
}
