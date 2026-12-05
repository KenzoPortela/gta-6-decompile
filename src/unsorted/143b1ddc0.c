#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b1ddc0.h"
#include "unsorted/143b1e570.h"

void *sub_143b1ddc0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v16;
    void *v2, *v6, *v14;
    uint128_t v3, v7;
    uint64_t v12, v13, v15;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = *(uint32_u *)&g_1492e1dc8;
    local_2c = a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492e1dd0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_143b1de2e;
                if ((v10 | (v5 << 4)) == -1) {
                    return NULL;
                }
                sub_143b1e570(local_28, &local_2c);
                v11 = *(uint32_u *)&local_28[12];
                if (*(uint8_t *)&local_28[16] == 0) {
                    v12 = v11 >> 4;
                    v13 = v11 & 0xf;
                    v14 = *(ptr_u *)local_28;
                } else {
                    v14 = *(ptr_u *)local_28;
                    v13 = v11 & 0xf;
                    v12 = v11 >> 4;
                    v15 = v12 * 400 + (uint64_t)v14 + v13 * 24;
                    *(uint32_u *)(v15 + 16) = a1;
                    *(uint128_u *)(v15 + 24) = 0;
                }
                return v14 + v12 * 400 + v13 * 24 + 24;
            continue_143b1de2e:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
