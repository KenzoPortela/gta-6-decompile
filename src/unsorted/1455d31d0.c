#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d31d0.h"

int32_t sub_1455d31d0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1, *v7;
    uint32_t v2, v3, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    uint64_t v13;

    if (a2 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        v4 = (uint8_t)v3 & 0x7f;
        v5 = v3 >> 7;
        for (;;) {
            v6 = v5 & (a3 - 1);
            v7 = a4 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                for (;;) {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == v3) {
                        v12 = (v6 << 4) | v11;
                        if (v12 == -1) goto break_b6;
                        v13 = (uint64_t)(v12 >> 4) * 144 + (uint64_t)a4;
                        v2 = v2 | ((uint32_t)1 << ((uint32_t)((v13 & 0xffffffffffffff00) | *(uint8_t *)(v13 + ((uint64_t)(v11 & 0xf) << 3) + 20)) & 0x1f));
                        goto break_b6;
                    }
                    v14 = (v10 - 1) & v10;
                    if (v14 == 0) break;
                    v10 = v14;
                }
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    break_b6:
        v1 = v1 + 4;
    } while ((uint64_t)v1 != (uint64_t)a1 + ((uint64_t)a2 << 2));
    return v2;
}
