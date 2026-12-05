#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b398f0.h"
#include "unsorted/142ab3d70.h"

void *sub_142b398f0(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_147bd7ae0;
    v2 = *(ptr_u *)&g_147bd7ae8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 608 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 9744) + 16) + 16);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 9744;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 608) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 608 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 9744) + 16) + 16);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 608 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 9744) + 16) + 16);
}

void *sub_142b399c0(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_147bd7ad0;
    v2 = *(ptr_u *)&g_147bd7ad8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}

void *sub_142b39a90(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_147bd7af0;
    v2 = *(ptr_u *)&g_147bd7af8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 280 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 4496) + 16) + 8);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 4496;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 280) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 280 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 4496) + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 280 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 4496) + 16) + 8);
}

void *sub_142b39b60(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13;
    void *v2, *v8;
    bool v4;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_147bd7b00;
    v2 = *(ptr_u *)&g_147bd7b08;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 272 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 4368) + 16) + 8);
    }
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 4368;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 272) == a1) {
                    v3 = v12 | (v7 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 272 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 4368) + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 272 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 4368) + 16) + 8);
}
