#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335cd70.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/14335cc60.h"

int32_t sub_14335cd70(struct s_14335cd70_0 *a1)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v5, v7, v12, v13;
    bool v6, v15;
    uint16_t v9, v14;
    v256_t v10;
    void *v11;

    v1 = *(uint32_u *)&g_14a95e394;
    v2 = *(uint64_u *)&g_14a95e388;
    v3 = *(uint64_u *)&g_14a95e380;
    if ((~v3 & 0xffff00000000) == 0) {
        return 0;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_14a95e380;
        v6 = v3 == v5;
        *(uint64_u *)&g_14a95e380 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v3 = v6 ? v3 : v5;
        if (v6) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return 0;
        }
    }
    v7 = *(uint64_u *)&g_14a95e388;
    v8 = *(uint32_u *)&g_14a95e394;
    v9 = ((uint32_t)v2 + v4 - (uint32_t)v7) / v8;
    if (v9 == 0xffff) {
        return 0;
    }
    if (v7 != 0) {
        v10 = *(v256_u *)a1;
        v11 = (void *)(v7 + v8 * v9);
        *(v256_u *)(v11 + 16) = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)v11 = v10;
        *(uint32_u *)(v11 + 48) = a1->f0x30_32;
        *(uint8_t *)(v11 + 64) = a1->f0x40_8;
        *(uint64_u *)(v11 + 56) = a1->f0x38_64;
    }
    v12 = *(uint16_u *)&g_14a95e398;
    for (;;) {
        v13 = *(uint64_u *)&g_14a95e3a0;
        *(uint16_u *)(v13 + ((uint64_t)v9 << 1)) = v12;
        v14 = *(uint16_u *)&g_14a95e398;
        v15 = (uint16_t)v12 == v14;
        *(uint16_u *)&g_14a95e398 = v15 ? v9 : v14;
        if ((uint16_t)v12 != v14) {
            v12 = v15 ? v12 : (v12 & 0xffffffffffff0000) | v14;
        } else {
            break;
        }
    }
    return (v13 & 0xffffffffffffff00) | 1;
}
