#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1d660.h"
#include "unsorted/140004b40.h"
#include "unsorted/140040120.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417f8520.h"
#include "unsorted/141817e90.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_142a1d660(struct s_142a1d660_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1419fb9e0_0 *v1;
    uint64_t v2, v3, v7, v9, v10, v20, v25;
    uint32_t v4, v5, v11, v13, v14, v17, v18, v19, v21, v27;
    int32_t v6;
    void *v8, *v15, *v24;
    uint128_t v12, v16;
    struct s_142a1d660_34 *v22;
    uint16_t v23;
    bool v26;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_1419fb9e0_0 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v3 = sub_1419fb9e0(v1);
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v4 = a1->f0x130f0_32;
    if (v4 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v5 = *(uint32_u *)v3;
    v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v7 = (int64_t)v6 << 32;
    v8 = (void *)a1->f0x130f8_64;
    v9 = ((v7 >> 33) ^ (v7 + v5)) * 0xff51afd7ed558ccd;
    v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v11 = (v10 >> 33) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & (v4 - 1);
        v15 = v8 + (uint64_t)v14 * 656;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                v20 = (uint64_t)v15 + 16 + (uint64_t)v19 * 40;
                if (*(uint32_u *)v20 != v5) goto continue_142a1d764;
                if (*(uint32_u *)(v20 + 4) != (uint32_t)v6) goto continue_142a1d764;
                v21 = (v14 << 4) | v19;
                if (v21 == -1 || *(uint64_u *)(v8 + (uint64_t)(v21 >> 4) * 656 + (uint64_t)(v19 & 0xf) * 40 + 24) == 0) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                v22 = (struct s_142a1d660_34 *)sub_141817e90(a1, a2, a3, 0);
                if (v22 == NULL) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                v23 = v22->f0x8_16;
                if (v23 == 0) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                v24 = (void *)v22->f0x0_64;
                v25 = 0;
                v2 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(v24 + v25) == a4;
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v26;
                    if (v26) {
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    if (((uint64_t)v23 << 2) - 4 != v25) {
                        v25 = v25 + 4;
                    } else {
                        break;
                    }
                }
                sub_144d9dab0(&g_149df78b0);
                return v2;
            continue_142a1d764:
                v27 = (v18 - 1) & v18;
                v18 = v27;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
