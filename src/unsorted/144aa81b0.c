#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa81b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"
#include "unsorted/145258af0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_144aa81b0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v14, v15;
    uint64_t v2;
    void *v3, *v7, *v13;
    uint128_t v4, v8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_80[8];
    uint8_t local_68[80];

    *(uint32_u *)a3 = 0;
    local_98 = *(uint128_u *)a1;
    sub_145258940(&local_98, &local_a0);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_a0;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_144aa8248;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    return 0;
                }
                sub_14040f6d0(local_68, v13, a2);
                local_a4 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_a4 = 0;
                }
                sub_145258af0(local_80, local_68, &local_a4);
                v14 = *(uint32_u *)&local_80[4];
                *(uint32_u *)a3 = v14;
                return *(uint8_t *)local_80;
            continue_144aa8248:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
