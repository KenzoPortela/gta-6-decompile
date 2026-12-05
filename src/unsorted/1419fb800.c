#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419fb800.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1419fb800(struct s_1419fb800_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v13, *v20;
    uint64_t v3, v7, v12, v14, v15, v23, v25;
    int64_t v5;
    uint32_t v8, v9, v10, v16, v18, v19, v22, v24, v26, v28;
    int32_t v11;
    uint128_t v17, v21;
    struct s_1419fb800_34 *v27;

    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13110_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x13108_64;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v3 = v3 >> 1;
            v6 = v4 + v3 * 112;
            if (*(int32_u *)v6 < a2) {
                v3 = ~v3 + v5;
                v4 = v6 + 112;
            }
            v5 = v3;
        } while (v5 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 112 && *(uint32_u *)v4 == (uint32_t)a2) {
            sub_144d9dab0(&g_149df78b0);
            v7 = sub_1419fb9e0(v4 + 8);
            if (v7 == 0) {
                v8 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v8;
            }
            v9 = *(uint32_u *)v7;
            if (v9 == 0) {
                v8 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v8;
            }
            v10 = a1->f0x130f0_32;
            if (v10 == 0) {
                v8 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v8;
            }
            v11 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
            v12 = (int64_t)v11 << 32;
            v13 = (void *)a1->f0x130f8_64;
            v14 = ((v12 >> 33) ^ (v12 + v9)) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & (v10 - 1);
                v20 = v13 + (uint64_t)v19 * 656;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32((uint32_t)v23);
                        v25 = (uint64_t)v20 + 16 + (uint64_t)v24 * 40;
                        if (*(uint32_u *)v25 != v9 || *(uint32_u *)(v25 + 4) != (uint32_t)v11) goto continue_1419fb9bb;
                        v26 = (v19 << 4) | v24;
                        if (v26 == -1) {
                            v8 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v8;
                        }
                        v27 = *(ptr_u *)(v13 + (uint64_t)(v26 >> 4) * 656 + (uint64_t)(v24 & 0xf) * 40 + 24);
                        if (v27 == NULL) {
                            v8 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v8;
                        }
                        v8 = (v23 & 0xffffffffffffff00) | v27->f0x14_8;
                        sub_144d9dab0(&g_149df78b0);
                        return v8;
                    continue_1419fb9bb:
                        v28 = ((uint32_t)v23 - 1) & (uint32_t)v23;
                        v23 = v28;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                    v8 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v8;
                }
                v18 = v19 + 1;
            }
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v8 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v8;
}
