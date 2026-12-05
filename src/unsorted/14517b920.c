#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517b920.h"
#include "unsorted/1402ab5e0.h"

void *sub_14517b920(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v15, v17, v18;
    uint128_t v5, v9;
    uint64_t v8, v16;
    void *v14;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = *(uint32_u *)&g_1487a3980;
    local_2c = a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)v7 * 272;
        v9 = *(uint128_t *)(g_1487a3990 + v8);
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)((void *)&g_1487a39a0 + v8 + (v12 << 4)) == a1) {
                    if ((v12 | (v7 << 4)) == -1) {
                        return NULL;
                    }
                    sub_1402ab5e0(local_28, &local_2c);
                    v13 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)&local_28[16] != 0) {
                        v14 = *(ptr_u *)local_28;
                        v15 = v13 & 0xf;
                        v16 = v13 >> 4;
                        *(uint32_u *)(v14 + v16 * 272 + (v15 << 4) + 16) = a1;
                        v17 = v15;
                    } else {
                        v16 = v13 >> 4;
                        v17 = v13 & 0xf;
                        v14 = *(ptr_u *)local_28;
                    }
                    return *(ptr_u *)(v14 + v16 * 272 + (v17 << 4) + 24);
                }
                v18 = (v11 - 1) & v11;
                if (v18 == 0) break;
                v11 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}
