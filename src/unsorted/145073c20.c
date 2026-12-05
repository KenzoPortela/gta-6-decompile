#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145073c20.h"
#include "unsorted/140d9c530.h"

uint64_t sub_145073c20(void)
{
    if ((uint8_t)sub_145073cd0() == 0) {
        return 0;
    }
    return sub_145073c40();
}

uint64_t sub_145073c40(void)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x572bd4;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
        if (v6 == 0) goto continue_145073c60;
        v7 = (uint16_t)v6;
        do {
            v8 = ctz32(v7);
            if (*(uint32_u *)(v5 + 16 + (v8 << 4)) == 0x2b95ea5e) {
                return *(uint64_u *)(v1 + (uint64_t)(((v4 << 4) | v8) >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
            }
            v9 = (v7 - 1) & v7;
            v7 = v9;
        } while (v7 != 0);
    continue_145073c60:
        v3 = v4 + 1;
    }
}

int8_t sub_145073cd0(void)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10;
    void *v2, *v5;
    uint128_t v6;

    v1 = *(uint32_u *)&g_14ab83cb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab83cc0;
    v3 = 0x572bd4;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = v2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (v9 << 4)) == 0x2b95ea5e) {
                    return (v9 | (v4 << 4)) != -1;
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
