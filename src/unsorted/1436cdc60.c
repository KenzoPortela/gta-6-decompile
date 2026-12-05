#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cdc60.h"
#include "unsorted/140001000.h"

void sub_1436cdc60(struct s_1436cdc60_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v10, v11, v12, v14, v15, v18, v19, v20;
    uint128_t v2, v6, v13, v17;
    uint64_t v5, v9, v16;

    if ((*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 8) != 0) {
        v1 = a1->f0x3a0_32;
        if (v1 == 0) {
            return;
        }
        v2 = (uint8_t)a2 & 0x7f;
        v3 = a2 >> 7;
        for (;;) {
            v4 = v3 & (v1 - 1);
            v5 = (uint64_t)a1 + 944 + (uint64_t)v4 * 144;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + (v9 << 3) + 16) == a2) {
                        v10 = v4 << 4;
                        if ((v10 | (uint32_t)v9) == -1) {
                            return;
                        }
                        return;
                    }
                    v11 = (v8 - 1) & v8;
                    v8 = v11;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
                return;
            }
            v3 = v4 + 1;
        }
    } else {
        v12 = a1->f0x300_32;
        if (v12 == 0) {
            return;
        }
        v13 = (uint8_t)a2 & 0x7f;
        v14 = a2 >> 7;
        for (;;) {
            v15 = v14 & (v12 - 1);
            v16 = (uint64_t)a1 + 784 + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v9 = ctz32(v19);
                    if (*(uint32_u *)(v16 + (v9 << 3) + 16) == a2) {
                        v10 = v15 << 4;
                        if ((v10 | (uint32_t)v9) == -1) {
                            return;
                        }
                        return;
                    }
                    v20 = (v19 - 1) & v19;
                    v19 = v20;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                return;
            }
            v14 = v15 + 1;
        }
    }
}
