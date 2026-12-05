#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145451f70.h"
#include "unsorted/1404ab900.h"
#include "unsorted/140a555a0.h"
#include "unsorted/1452b43a0.h"

void sub_145451f70(struct s_145451f70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v19;
    void *v6, *v10;
    uint128_t v7, v11;
    int64_t v17;
    uint64_t v18;
    uint32_t local_14;

    sub_1452b6580(&local_14, a1);
    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    v2 = local_14;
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
                if (v15 != v2 || (v15 & 0x7fff) == 0x7fff) goto continue_145452089;
                v16 = (v9 << 4) | v14;
                if (v16 == -1) {
                    return;
                }
                v17 = f32_to_i64_trunc(a1->f0xc84_f32);
                v18 = ((v14 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 272);
                if (*(uint32_u *)(v18 + 28) == (uint32_t)v17) {
                    return;
                }
                sub_140a555a0(v18 + 20, v17); return;
            continue_145452089:
                v19 = (v13 - 1) & v13;
                v13 = v19;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
