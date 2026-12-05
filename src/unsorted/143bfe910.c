#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfe910.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_143bfe910(struct s_143bfe910_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_143bfe910_32 *v2;
    uint64_t v5, v9;
    void *v6;
    uint8_t v8;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        if (v1 != 0) {
            v5 = 0;
            do {
                if (*(uint32_u *)((void *)a1 + v5 + 8) == v4) goto L_143bfe987;
                v5 = v5 + 4;
            } while ((uint64_t)v1 << 2 != v5);
        }
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8) = v4;
    }
L_143bfe987:
    v6 = (void *)a1 + 32;
    v7 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6));
    v8 = ~(uint8_t)v7;
    if ((v8 & 7) != 0) {
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    } else {
        local_38 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)v6 = local_28;
        v9 = (uint64_t)&local_38;
    }
    return v9;
}
