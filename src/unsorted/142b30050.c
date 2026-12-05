#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b30050.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404dacd0.h"
#include "unsorted/142acee80.h"
#include "unsorted/145258940.h"
#include "unsorted/1452d2e60.h"

int32_t sub_142b30050(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6, *v12;
    uint128_t v3, v7;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14a922c18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922c20;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 4)) != a1) goto continue_142b300bf;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                if (v12 == NULL) {
                    return 0;
                }
                local_28 = *(uint128_u *)v12;
                sub_145258940(&local_28, &local_30);
                return sub_142b30140(local_30, v12);
            continue_142b300bf:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

int32_t sub_142b30140(uint64_t a1, void *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14, v17, v18, v21, v22, v23, v24, v26, v27;
    void *v2, *v6, *v15, *v19;
    uint128_t v3, v7, v16, v20;
    struct s_142b30140_32 *v12;
    struct s_142b30140_33 *v25;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    if ((uint8_t)sub_1452d2e60(&local_28) != 0) {
        return 9;
    }
    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922d10;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = (uint32_t)a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                for (;;) {
                    v10 = ctz32(v9);
                    if (*(uint64_u *)(v6 + 16 + (v10 << 4)) == a1) {
                        v11 = (v5 << 4) | v10;
                        if (v11 == -1) goto break_b14;
                        v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                        if (v12 == NULL) goto break_b14;
                        return v12->f0x40_32;
                    }
                    v13 = (v9 - 1) & v9;
                    if (v13 == 0) break;
                    v9 = v13;
                }
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b14:
    v14 = *(uint32_u *)&g_14a922d90;
    if (v14 == 0) {
        return 0;
    }
    v15 = *(ptr_u *)&g_14a922d98;
    v16 = (uint8_t)a1 & 0x7f;
    v17 = (uint32_t)a1 >> 7;
    for (;;) {
        v18 = v17 & (v14 - 1);
        v19 = v15 + (uint64_t)v18 * 272;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = (uint16_t)v21;
            do {
                v23 = ctz32(v22);
                if (*(uint64_u *)(v19 + 16 + (v23 << 4)) != a1) goto continue_142b3028b;
                v24 = (v18 << 4) | v23;
                if (v24 == -1) {
                    return 0;
                }
                v25 = *(ptr_u *)(v15 + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
                if (v25 == NULL) {
                    return 0;
                }
                return v25->f0xc_32;
            continue_142b3028b:
                v26 = (v22 - 1) & v22;
                v22 = v26;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
            v27 = 0;
            break;
        }
        v17 = v18 + 1;
    }
    return v27;
}
