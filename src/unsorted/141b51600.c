#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b51600.h"

uint64_t sub_141b51600(struct s_141b51600_0 *a1)
{
    uint32_t v1, v4, v9, v10;
    uint64_t v2, v3, v5, v7, v8, v13;
    bool v6, v15;
    void *v11;
    uint128_t v12;
    uint16_t v14;

    v1 = *(uint32_u *)&g_14a9b05a4;
    v2 = *(uint64_u *)&g_14a9b0598;
    v3 = *(uint64_u *)&g_14a9b0590;
    if ((~v3 & 0xffff00000000) == 0) {
        return v3;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_14a9b0590;
        v6 = v3 == v5;
        *(uint64_u *)&g_14a9b0590 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v7 = v6 ? v3 : v5;
        if (v3 == v5) break;
        if ((~v7 & 0xffff00000000) == 0) {
            return v7;
        }
        v3 = v7;
    }
    v8 = *(uint64_u *)&g_14a9b0598;
    v9 = *(uint32_u *)&g_14a9b05a4;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if ((uint16_t)v10 == 0xffff) {
        return v10;
    }
    if (v8 != 0) {
        v11 = (void *)(v8 + v9 * (uint16_t)v10);
        *(uint32_u *)v11 = a1->f0x0_32;
        *(uint32_u *)(v11 + 4) = a1->f0x4_32;
        *(v256_u *)(v11 + 8) = *(v256_u *)((void *)a1 + 8);
        *(uint64_u *)(v11 + 40) = a1->f0x28_64;
        *(uint32_u *)(v11 + 48) = a1->f0x30_32;
        v12 = *(uint128_u *)((void *)a1 + 52);
        *(uint128_u *)(v11 + 66) = *(uint128_u *)((void *)a1 + 66);
        *(uint128_u *)(v11 + 52) = v12;
    }
    v13 = *(uint16_u *)&g_14a9b05a8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14a9b05b0 + ((uint64_t)(uint16_t)v10 << 1)) = v13;
        v14 = *(uint16_u *)&g_14a9b05a8;
        v15 = (uint16_t)v13 == v14;
        *(uint16_u *)&g_14a9b05a8 = v15 ? (uint16_t)v10 : v14;
        v3 = v15 ? v13 : (v13 & 0xffffffffffff0000) | v14;
        if ((uint16_t)v13 != v14) {
            v13 = v3;
        } else {
            break;
        }
    }
    return v3;
}
