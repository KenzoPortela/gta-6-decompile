#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5fd0.h"

int32_t sub_145ed5fd0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7, v10, v11, v12, v14, v15;
    uint128_t v5, v9;
    void *v8, *v13;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a4;
    v2 = (((uint64_t)a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3) * 0xeb382d69;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a1 - 1);
        v8 = a2 + (uint64_t)v7 * 464;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                v13 = v8 + ((uint64_t)v12 * 9 + (uint64_t)v12 * 18 + v12);
                if (*(uint32_u *)(v13 + 20) == a4 && *(uint32_u *)(v13 + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v14 = (v11 - 1) & v11;
                if (v14 == 0) break;
                v11 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}
