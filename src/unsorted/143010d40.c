#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143010d40.h"
#include "unsorted/140358c00.h"
#include "unsorted/14300df40.h"

void sub_143010d40(struct s_143010d40_0 *a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14;
    uint64_t v2;
    void *v4, *v8;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_147f02a88;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x10_64 = v2;
        return;
    }
    v3 = a1->f0x8_32;
    v4 = *(ptr_u *)&g_147f02a90;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != v3) goto continue_143010db0;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = 0;
                    a1->f0x10_64 = v2;
                    return;
                }
                v2 = *(uint64_u *)(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                a1->f0x10_64 = v2;
                return;
            continue_143010db0:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v6 = v7 + 1;
    }
}
