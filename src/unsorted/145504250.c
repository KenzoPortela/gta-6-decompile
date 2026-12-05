#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145504250.h"
#include "unsorted/1400554e0.h"
#include "unsorted/141208150.h"
#include "unsorted/144e7e1b0.h"

int32_t sub_145504250(struct s_145504250_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;
    uint8_t local_20[5];

    sub_1400554e0(local_20, a1->f0xac_32);
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v2;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x90_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_1455042ed;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0xffffffff;
                    sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
                    return v2;
                }
                v2 = *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
                return v2;
            continue_1455042ed:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
    return v2;
}
