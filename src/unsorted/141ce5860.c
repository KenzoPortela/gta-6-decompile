#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce5860.h"
#include "unsorted/140035d60.h"
#include "unsorted/1406b9830.h"
#include "unsorted/14184eec0.h"

void sub_141ce5860(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v4, v9;
    uint64_t v2, v3, v5;
    void *v6;
    uint8_t v7, v8;

    v1 = (uint32_t)sub_141ce5920(a3);
    v2 = v1 != -1 ? (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)&g_149165aa8 + (uint64_t)(v1 & 0xf) * 24 + 16 : 0;
    if (v1 == -1) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + v3);
        if (v4 >> 1 > 0x7ffffffe) goto continue_b7;
        v5 = *(uint64_u *)(v2 + 8) + (uint64_t)v4 * 48;
        v6 = (void *)(v5 + 20);
        v7 = *(uint8_t *)v6;
        if ((uint32_t)((uint64_t)v7 - 3) > 1) {
            if (v7 != 1) goto continue_b7;
            sub_1406b9940(v5 + 40);
            v8 = 0;
        } else {
            v9 = *(uint32_u *)&g_14a9437ac;
            *(uint32_u *)(v5 + 24) = v9;
            v8 = 5;
        }
        *(uint8_t *)v6 = v8;
    continue_b7:
        v3 = v3 + 4;
    } while ((uint32_t)a2 << 2 != v3);
    return;
}

int32_t sub_141ce5920(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_149165aa0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_149165aa8;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}
