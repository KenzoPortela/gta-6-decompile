#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1c190.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/1417f8520.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/142a19910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_142a1c190(struct s_142a1c190_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_142a1c190_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v15, v16, v17, v20, v22, v23, v26, v27, v29;
    int32_t v3;
    uint64_t v5, v7, v8, v18, v21, v24, v28;
    void *v6, *v13, *v25;
    uint128_t v10, v14;
    struct s_142a1c190_33 *v19;
    uint8_t local_49;
    uint64_t local_48;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1c190_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = v1->f0x4_32;
    v4 = v1->f0x0_32;
    v5 = (int64_t)v3 << 32;
    v6 = (void *)a1->f0x130f8_64;
    v7 = ((v5 >> 33) ^ (v5 + v4)) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (v2 - 1);
        v13 = v6 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 40;
                if (*(uint32_u *)v18 != v4 || *(uint32_u *)(v18 + 4) != (uint32_t)v3) goto continue_142a1c285;
                sub_144d9dab0(&g_149df78b0);
                if ((v17 | (v12 << 4)) == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v19 = (struct s_142a1c190_33 *)sub_1419fb9e0(v1);
                if (v19 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = v19->f0xc_32;
                local_48 = (uint64_t)a1;
                local_49 = a3;
                if (v20 != 0) {
                    v21 = 0;
                    do {
                        v22 = *(uint32_u *)(v19->f0x10_64 + (v21 << 3));
                        v23 = v19->f0x1c_32;
                        if (v23 != v19->f0x18_32) {
                            v24 = v23;
                            v25 = (void *)v19->f0x20_64;
                        } else {
                            v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                            v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                            v27 = v19->f0x1c_32;
                            if (v27 != 0) {
                                memcpy(v25, v19->f0x20_64, (uint64_t)v27 << 2);
                            }
                            v28 = v19->f0x20_64;
                            if (v28 != 0) {
                                sub_144d9c130(v28);
                            }
                            v19->f0x20_64 = (uint64_t)v25;
                            v19->f0x18_32 = v26;
                            v24 = v19->f0x1c_32;
                        }
                        v21 = v21 + 1;
                        v19->f0x1c_32 = v24 + 1;
                        *(uint32_u *)(v25 + ((uint64_t)(uint32_t)v24 << 2)) = v22;
                    } while (v21 < v19->f0xc_32);
                }
                v19->f0xc_32 = 0;
                if ((a2 | a3) == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_142a19910(a1, v19, v1->f0x4_32, a3);
                sub_144d9dab0(&g_149df78b0); return;
            continue_142a1c285:
                v29 = (v16 - 1) & v16;
                v16 = v29;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
