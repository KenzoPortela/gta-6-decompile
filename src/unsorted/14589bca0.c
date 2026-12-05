#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589bca0.h"
#include "unsorted/14108ad20.h"
#include "unsorted/141bac8e0.h"

int8_t sub_14589bca0(struct s_14589bca0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[17];

    if ((uint32_t)sub_14589bd30(a1->f0x2a8_32, a1->f0x2b0_64, a2) != -1) {
        return 0;
    }
    if ((uint32_t)sub_14589bd30(a1->f0x298_32, a1->f0x2a0_64, a2) == -1) {
        local_34 = a2;
        ((void (*)(FD_ANYARGS))sub_141bad750)((void *)a1 + 680, local_30, &local_34,   &v1);
        if (*(uint8_t *)&local_30[16] == 1) {
            v2 = *(uint32_u *)&local_30[12];
            v1 = v2 & 0xf;
            *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_30 + (v1 << 2) + 16) = a2;
        }
        return 1;
    }
    return 0;
}

int32_t sub_14589bd30(uint32_t a1, void *a2, uint32_t a3)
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
        v7 = a2 + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) == a3) {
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
