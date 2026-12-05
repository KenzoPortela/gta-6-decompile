#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144478460.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417f8520.h"
#include "unsorted/141817dd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

int32_t sub_144478460(struct s_144478460_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144478460_32 *v1;
    struct s_144478460_33 *v2;
    uint32_t v3, v5, v10, v12, v13, v16, v17, v18, v20, v22;
    int32_t v4;
    void *v6, *v14;
    uint64_t v7, v8, v9, v19, v21;
    uint128_t v11, v15;
    uint8_t local_50[32];

    v1 = (struct s_144478460_32 *)sub_14546c500();
    v2 = (struct s_144478460_33 *)sub_1417f8520();
    if (v2 == NULL) {
        return 0;
    }
    sub_140004b40(&g_149df78b0);
    v3 = v1->f0x130f0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return 0;
    }
    v4 = v2->f0x4_32;
    v5 = v2->f0x0_32;
    v6 = (void *)v1->f0x130f8_64;
    v7 = (int64_t)v4 << 32;
    v8 = ((v7 >> 33) ^ (v7 + v5)) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = (v9 >> 33) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & (v3 - 1);
        v14 = v6 + (uint64_t)v13 * 656;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                v19 = (uint64_t)v14 + 16 + (uint64_t)v18 * 40;
                if (*(uint32_u *)v19 != v5 || *(uint32_u *)(v19 + 4) != (uint32_t)v4) goto continue_14447854e;
                v20 = (v13 << 4) | v18;
                sub_144d9dab0(&g_149df78b0);
                if (v20 == -1) {
                    return 0;
                }
                *(uint64_u *)local_50 = a1->f0x8_64;
                *(uint32_u *)&local_50[8] = a1->f0x4_32;
                *(uint32_u *)&local_50[12] = 4;
                *(uint64_u *)&local_50[16] = a1->f0x18_64;
                *(uint32_u *)&local_50[24] = a1->f0x14_32;
                *(uint32_u *)&local_50[28] = 4;
                v21 = sub_141817dd0(a2, a3, local_50, v6 + (uint64_t)(v20 >> 4) * 656 + (uint64_t)(v18 & 0xf) * 40 + 24);
                return v21;
            continue_14447854e:
                v22 = (v17 - 1) & v17;
                v17 = v22;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return 0;
}
