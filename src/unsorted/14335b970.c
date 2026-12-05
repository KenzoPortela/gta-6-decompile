#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335b970.h"
#include "unsorted/140f6c8d0.h"

int32_t sub_14335b970(void *a1)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v5, v7, v10, v11;
    bool v6, v13;
    uint16_t v9, v12;

    v1 = *(uint32_u *)&g_149fd6844;
    v2 = *(uint64_u *)&g_149fd6838;
    v3 = *(uint64_u *)&g_149fd6830;
    if ((~v3 & 0xffff00000000) == 0) {
        return 0;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_149fd6830;
        v6 = v3 == v5;
        *(uint64_u *)&g_149fd6830 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v3 = v6 ? v3 : v5;
        if (v6) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return 0;
        }
    }
    v7 = *(uint64_u *)&g_149fd6838;
    v8 = *(uint32_u *)&g_149fd6844;
    v9 = ((uint32_t)v2 + v4 - (uint32_t)v7) / v8;
    if (v9 == 0xffff) {
        return 0;
    }
    if (v7 != 0) {
        *(uint128_u *)(v7 + v8 * v9) = *(uint128_u *)a1;
    }
    v10 = *(uint16_u *)&g_149fd6848;
    for (;;) {
        v11 = *(uint64_u *)&g_149fd6850;
        *(uint16_u *)(v11 + ((uint64_t)v9 << 1)) = v10;
        v12 = *(uint16_u *)&g_149fd6848;
        v13 = (uint16_t)v10 == v12;
        *(uint16_u *)&g_149fd6848 = v13 ? v9 : v12;
        if ((uint16_t)v10 != v12) {
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
        } else {
            break;
        }
    }
    return (v11 & 0xffffffffffffff00) | 1;
}
