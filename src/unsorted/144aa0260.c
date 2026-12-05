#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa0260.h"
#include "unsorted/141f903c0.h"
#include "unsorted/141fc21f0.h"
#include "unsorted/142608700.h"

void sub_144aa0260(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16, v17;
    void *v3, *v10;
    uint128_t v7, v11;
    uint64_t local_30;
    uint8_t local_28[17];

    v1 = ((uint64_t)a1 << 32) | a2;
    local_30 = v1;
    if (a3 == 0) {
        v2 = *(uint32_u *)&g_14a922eb8;
        if (v2 == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_14a922ec0;
        v4 = ((a1 >> 1) ^ v1) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v3 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v1) {
                        v15 = v14 | (v9 << 4);
                        if (v15 == -1) {
                            return;
                        }
                        sub_14260c2f0(&g_14a922eb8, v15); return;
                    }
                    v16 = (v13 - 1) & v13;
                    if (v16 == 0) break;
                    v13 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    } else {
        sub_141f903c0(&g_14a922eb8, local_28, &local_30);
        if (*(uint8_t *)&local_28[16] == 1) {
            v17 = *(uint32_u *)&local_28[12];
            *(uint64_u *)((uint64_t)(v17 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v17 & 0xf) << 3) + 16) = v1;
        }
    }
    return;
}
