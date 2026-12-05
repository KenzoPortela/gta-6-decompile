#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142139c90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c30100.h"
#include "unsorted/144d9dab0.h"

void sub_142139c90(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v14, v16, v17;
    uint128_t v5, v9;
    uint64_t v8, v13, v15, v18;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    sub_140004b40(&g_14a04ebe0);
    v1 = *(uint32_u *)&g_14a04d980;
    if (v1 != 0) {
        if ((uint16_t)a1 != 0xffff) {
            v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
            v4 = (v3 >> 16) ^ v3;
            v5 = (uint8_t)v4 & 0x7f;
            v6 = v4 >> 7;
            for (;;) {
                v7 = v6 & (v1 - 1);
                v8 = (uint64_t)v7 * 144 + (uint64_t)g_14a04d990;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        v13 = v8 + ((uint64_t)v12 << 3) + 16;
                        if (*(uint16_u *)v13 != 0xffff && *(uint32_u *)v13 == a1) {
                            v14 = (v7 << 4) | v12;
                            if (v14 == -1) goto break_142139d26;
                            v15 = (uint64_t)(v14 >> 4) * 144 + (uint64_t)g_14a031820 + ((uint64_t)(v12 & 0xf) << 3) + 0x1c184;
                            *(uint8_t *)v15 = *(uint8_t *)v15 - 1;
                            sub_144d9dab0(&g_14a04ebe0); return;
                        }
                        v16 = (v11 - 1) & v11;
                        if (v16 == 0) break;
                        v11 = v16;
                    }
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    }
break_142139d26:
    sub_140c30240(local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] != 1) {
        sub_144d9dab0(&g_14a04ebe0); return;
    }
    v17 = *(uint32_u *)&local_28[12];
    v18 = (uint64_t)(v17 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v17 & 0xf) << 3);
    *(uint32_u *)(v18 + 16) = a1;
    *(uint8_t *)(v18 + 20) = 255;
    sub_144d9dab0(&g_14a04ebe0); return;
}
