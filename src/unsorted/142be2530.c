#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be2530.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1452b9690.h"
#include "unsorted/1455cb900.h"

void sub_142be2530(struct s_142be2530_0 *a1)
{
    int32_t v1, v24;
    uint32_t v2, v4, v7, v11, v14, v15, v18, v19, v20, v21, v23;
    struct s_142be2530_32 *v3;
    uint64_t v5, v8, v9, v10, v22;
    struct s_1452b9690_0 *v6;
    void *v12, *v16;
    uint128_t v13, v17;
    uint64_t local_48;

    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x20_32;
    v3 = (struct s_142be2530_32 *)a1->f0x0_64;
    v4 = v2;
    do {
        v5 = v3->f0xc0_64 + ((uint64_t)v4 << 4);
        v6 = *(ptr_u *)(v5 + 8);
        if ((a1->f0x18_8 & 0x10) != 0) goto continue_b6;
        v7 = v3->f0x68_32;
        if (v7 != 0) {
            v8 = *(uint64_u *)v5;
            v9 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = (v10 >> 33) ^ v10;
            v12 = (void *)v3->f0x70_64;
            local_48 = (uint64_t)v12;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & (v7 - 1);
                v16 = v12 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v16 + 16 + (v20 << 4)) != v8) goto continue_142be263e;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) goto break_b4;
                        v22 = *(uint64_u *)(v12 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                        goto L_b5;
                    continue_142be263e:
                        v23 = (v19 - 1) & v19;
                        v19 = v23;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b4:
        v22 = 0;
    L_b5:
        sub_1455cb900(v6, v22);
    continue_b6:
        sub_1452b9690(v6, (void *)a1 + 8);
        v24 = v4 + 1;
        v4 = v24;
    } while ((int32_t)v4 < (int32_t)(v1 + v2));
    return;
}
