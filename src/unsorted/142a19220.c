#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a19220.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140047d40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417f8520.h"
#include "unsorted/144d9dab0.h"

int32_t sub_142a19220(struct s_142a19270_0 *a1, uint32_t a2)
{
    struct s_142a19270_1 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a19270_1 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_142a19270(a1, v1, a2);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

uint64_t sub_142a19270(struct s_142a19270_0 *a1, struct s_142a19270_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v8, v10, v11, v14, v15, v16, v18, v20, v23;
    int32_t v2;
    void *v4, *v12, *v21;
    uint64_t v5, v6, v7, v17, v22;
    uint128_t v9, v13;
    struct s_142a19270_32 *v19;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return 0;
    }
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    v4 = (void *)a1->f0x130f8_64;
    v5 = (int64_t)v2 << 32;
    v6 = ((v5 >> 33) ^ (v5 + v3)) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v1 - 1);
        v12 = v4 + (uint64_t)v11 * 656;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                v17 = (uint64_t)v12 + 16 + (uint64_t)v16 * 40;
                if (*(uint32_u *)v17 != v3 || *(uint32_u *)(v17 + 4) != (uint32_t)v2) goto continue_142a1933e;
                v18 = (v11 << 4) | v16;
                if (v18 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return 0;
                }
                sub_144d9dab0(&g_149df78b0);
                v19 = *(ptr_u *)(v4 + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v16 & 0xf) * 40 + 24);
                if (v19 == NULL) {
                    return 0;
                }
                v20 = v19->f0x44_32;
                if (v20 == 0) {
                    return 0;
                }
                v21 = (void *)v19->f0x48_64;
                v22 = 0;
                do {
                    if (*(uint32_u *)(v21 + (v22 << 2)) == a3) {
                        return v22;
                    }
                    v22 = v22 + 1;
                } while (v20 != v22);
                return 0;
            continue_142a1933e:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return 0;
}
