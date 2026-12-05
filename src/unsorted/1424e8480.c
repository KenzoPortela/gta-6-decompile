#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e8480.h"
#include "unsorted/1400602a0.h"
#include "unsorted/14006bee0.h"
#include "unsorted/1410872a0.h"

void sub_1424e8480(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13;
    void *v2, *v6, *v15;
    uint128_t v3, v7;
    uint64_t v14, v16;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = *(uint32_u *)&g_14763b510;
    local_34 = a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14763b518;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) == a1) {
                        if ((v10 | (v5 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b9:
    v12 = *(uint32_u *)&g_14763b514;
    sub_1410872a0(&g_14763b510, local_30, &local_34);
    v13 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v14 = v13 >> 4;
        v15 = *(ptr_u *)local_30;
        v16 = v13 & 0xf;
    } else {
        v15 = *(ptr_u *)local_30;
        v16 = v13 & 0xf;
        v14 = v13 >> 4;
        *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 16) = a1;
    }
    *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 20) = v12;
    *(uint32_u *)(*(uint64_u *)&g_14763b528 + ((uint64_t)v12 << 2)) = a1;
    return;
}
