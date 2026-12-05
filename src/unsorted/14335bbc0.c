#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335bbc0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140f6c8d0.h"

int32_t sub_14335bbc0(struct s_14335bbc0_0 *a1)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v5, v7, v11, v12;
    bool v6, v14;
    uint16_t v9, v13;
    void *v10;

    v1 = *(uint32_u *)&g_1492ab534;
    v2 = *(uint64_u *)&g_1492ab528;
    v3 = *(uint64_u *)&g_1492ab520;
    if ((~v3 & 0xffff00000000) == 0) {
        return 0;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_1492ab520;
        v6 = v3 == v5;
        *(uint64_u *)&g_1492ab520 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v3 = v6 ? v3 : v5;
        if (v6) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return 0;
        }
    }
    v7 = *(uint64_u *)&g_1492ab528;
    v8 = *(uint32_u *)&g_1492ab534;
    v9 = ((uint32_t)v2 + v4 - (uint32_t)v7) / v8;
    if (v9 == 0xffff) {
        return 0;
    }
    if (v7 != 0) {
        v10 = (void *)(v7 + v8 * v9);
        *(uint32_u *)(v10 + 8) = a1->f0x8_32;
        *(uint64_u *)v10 = a1->f0x0_64;
    }
    v11 = *(uint16_u *)&g_1492ab538;
    for (;;) {
        v12 = *(uint64_u *)&g_1492ab540;
        *(uint16_u *)(v12 + ((uint64_t)v9 << 1)) = v11;
        v13 = *(uint16_u *)&g_1492ab538;
        v14 = (uint16_t)v11 == v13;
        *(uint16_u *)&g_1492ab538 = v14 ? v9 : v13;
        if ((uint16_t)v11 != v13) {
            v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
        } else {
            break;
        }
    }
    return (v12 & 0xffffffffffffff00) | 1;
}
