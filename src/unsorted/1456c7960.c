#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c7960.h"
#include "unsorted/142675540.h"
#include "unsorted/142676030.h"

int32_t sub_1456c7960(uint64_t a1)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v2, v4;
    void *v3, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_1477ae3e8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_1477ae3f0;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v3 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 4)) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                if (v14 == 0) break;
                v12 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}
