#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c3de0.h"
#include "unsorted/140003730.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/1417dc430.h"
#include "unsorted/1417dc4c0.h"
#include "unsorted/144f924c0.h"

void *sub_1457c3de0(struct s_1417dc4c0_0 *a1, struct s_1417dc4c0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1457c3e10(a1, a2);
    if (v1 == NULL) {
        return sub_1417dc4c0(a1, a2);
    }
    return v1;
}

uint64_t sub_1457c3e10(struct s_1457c3e10_0 *a1, struct s_1457c3e10_1 *a2)
{
    struct s_1457c3e10_32 *v1;
    void *v2, *v5;
    uint32_t v3, v6;
    uint64_t v4;
    bool v7;

    v1 = (struct s_1457c3e10_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 45);
    if (v1 != NULL) {
        v2 = (void *)a1->f0x1e8_64;
        v3 = (uint32_t)sub_1417dc430(a1->f0x1e0_32, v2, v1->f0x18_32);
        if (v3 != -1) {
            v4 = sub_1417dca50(v2 + (uint64_t)(v3 >> 4) * 6928 + (uint64_t)(v3 & 0xf) * 432 + 20, a2->f0x14_32, 0);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    v5 = (void *)a1->f0x1f8_64;
    v6 = (uint32_t)sub_1457c3ee0(a1->f0x1f0_32, v5, a2->f0x14_32);
    v7 = v6 == -1;
    return v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 56 + ((uint64_t)(v6 >> 4) * 912 + (uint64_t)v5) + 16) + 4;
}

int32_t sub_1457c3ee0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 912;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 56) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                if (v12 == 0) break;
                v10 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}
