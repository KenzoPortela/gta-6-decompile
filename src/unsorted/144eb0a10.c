#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb0a10.h"
#include "unsorted/1406f8640.h"
#include "unsorted/144eb0b10.h"

void *sub_144eb0a10(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    uint128_t v5, v9;
    void *v8;
    bool v14;
    uint64_t v15;
    struct s_144eb0b10_0 *v16;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (a1 - 1);
            v8 = a2 + (uint64_t)v7 * 656;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 40) == a3) {
                        v1 = v12 | (v7 << 4);
                        goto break_b6;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b6:
    v14 = v1 == -1;
    if (v14) {
        v15 = 0;
    } else {
        v15 = (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16;
    }
    if (v14) {
        v16 = NULL;
    } else {
        v16 = (struct s_144eb0b10_0 *)(v15 + 8);
    }
    return *(ptr_u *)sub_144eb0b10(v16, a4);
}
