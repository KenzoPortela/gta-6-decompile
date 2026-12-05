#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cb7f0.h"

int8_t sub_1455cb7f0(uint32_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v9;
    uint64_t v2, v3, v4, v14, v16;
    uint32_t v5, v7, v8, v11, v12, v13, v15, v17;
    uint128_t v6, v10;

    v1 = (void *)a5;
    if (a1 == 0) {
        *(uint8_t *)v1 = 0;
        return 0 & 1;
    }
    v2 = a4;
    v3 = ((a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = a2 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = (uint64_t)v9 + 16 + (v13 << 5);
                if (*(uint32_u *)(v14 + 16) == a4 && *(uint64_u *)(v14 + 8) == a3) {
                    v15 = (v8 << 4) | v13;
                    if (v15 != -1) {
                        v16 = ((v13 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v15 >> 4) * 528);
                        *(uint8_t *)v1 = *(uint8_t *)(v16 + 40);
                        return *(uint8_t *)(v16 + 41) & 1;
                    }
                    *(uint8_t *)v1 = 0;
                    return 0 & 1;
                }
                v17 = (v12 - 1) & v12;
                if (v17 == 0) break;
                v12 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    *(uint8_t *)v1 = 0;
    return 0 & 1;
}
