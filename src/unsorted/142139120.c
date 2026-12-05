#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142139120.h"
#include "unsorted/140001000.h"
#include "unsorted/1404ab900.h"
#include "unsorted/140a555a0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/14532f100.h"

void sub_142139120(struct s_144fe3470_1 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v19, v22, v24;
    void *v6, *v10;
    uint128_t v7, v11, v18, v20, v21;
    uint64_t v17;
    int64_t v23;
    uint8_t local_38[16];

    sub_14532f100(local_38, a1);
    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)local_38;
    if ((~v2 & 0x7fff) == 0) {
        return;
    }
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e308;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(v10 + 16 + (v14 << 4));
                if (v15 != v2 || (v15 & 0x7fff) == 0x7fff) goto continue_142139292;
                v16 = (v9 << 4) | v14;
                v17 = ((v14 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 272);
                if (v16 == -1) {
                    return;
                }
                sub_144fe3470(local_38, a1, 1);
                v18 = *(uint128_t *)local_38;
                v19 = *(uint32_u *)(v17 + 28);
                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = f32_to_i64_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
                if (v19 * v19 == v22) {
                    return;
                }
                v23 = f32_to_i64_trunc(f32_sqrt((float)(int64_t)(uint64_t)v22));
                if (v19 == (uint32_t)v23) {
                    return;
                }
                sub_140a555a0((v16 != -1 ? v17 + 16 : 0) + 4, v23);
                return;
            continue_142139292:
                v24 = (v13 - 1) & v13;
                v13 = v24;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
