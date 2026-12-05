#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eab6c0.h"

int32_t sub_145eab6c0(void *a1, uint64_t a2)
{
    uint32_t v1, v6, v7, v10, v11, v12, v16, v17;
    uint64_t v2, v3, v4, v8, v13, v14, v15;
    uint128_t v5, v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = (uint32_t)v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)a1 + 16 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                v13 = *(uint64_u *)(v8 + 16 + (uint64_t)v12 * 24);
                v14 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
                v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                if (((v15 >> 33) ^ v15) == v4) {
                    return v12 | (v7 << 4);
                }
                v16 = (v11 - 1) & v11;
                if (v16 == 0) break;
                v11 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v17;
}
