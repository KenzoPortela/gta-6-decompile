#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9ac30.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141338700.h"
#include "unsorted/142b26690.h"
#include "unsorted/1452588f0.h"
#include "unsorted/145258940.h"
#include "unsorted/145258af0.h"
#include "unsorted/1455db8cc.h"

void sub_144a9ac30(void)
{
    struct s_144a9ac30_33 *v1;
    uint32_t v2, v5, v6, v8, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v26;
    uint64_t v3, v9;
    void *v4, *v7, *v10, *v14;
    uint128_t v11, v15;
    struct s_144a9ac30_34 *v20;
    uint8_t v21;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b0[8];
    uint8_t local_98[88];

    sub_140410080(local_98);
    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    for (;;) {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        local_c8 = *(uint128_u *)(v7 + 8);
        sub_145258940(&local_c8, local_b0);
        v8 = *(uint32_u *)&g_14a922c08;
        if (v8 != 0) {
            v9 = *(uint64_u *)local_b0;
            v10 = *(ptr_u *)&g_14a922c10;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = (uint32_t)v9 >> 7;
            for (;;) {
                v13 = v12 & (v8 - 1);
                v14 = v10 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v14 + 16 + (v18 << 4)) != v9) goto continue_144a9ad35;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b29;
                        v20 = *(ptr_u *)(v10 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                        if (v20 == NULL) goto break_b29;
                        if (*(uint8_t *)(v7 + 84) != 0) goto break_b29;
                        v21 = v20->f0x20_8;
                        if (v21 <= 1 && *(uint32_u *)v7 == 2) goto break_b29;
                        if (v21 == 1) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            sub_1452588f0(local_98, v20, 0);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            local_cc = 24;
                            sub_145258af0(local_b0, local_98, &local_cc);
                            if (*(uint8_t *)local_b0 != 0) goto break_b29;
                        }
                        sub_142b2da30(v7);
                        goto break_b29;
                    continue_144a9ad35:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b29:
        v23 = v1->f0xc_32;
        v24 = v3 + 1;
        v25 = v23 > v24 ? v23 : v24;
        for (;;) {
            if (v25 - 1 == (uint32_t)v3) {
                v3 = v25;
                break;
            }
            v26 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v26 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v26;
                break;
            }
            v3 = v26;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
}
