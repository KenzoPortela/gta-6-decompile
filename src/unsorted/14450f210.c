#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450f210.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141e03e70.h"
#include "unsorted/142b36d20.h"
#include "unsorted/14450d4e0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14450f210(uint64_t a1, struct s_14450f210_1 *a2)
{
    struct s_14450f210_34 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v16, v21, v33;
    void *v3, *v7, *v19, *v22, *v24, *v29, *v32;
    uint128_t v4, v8;
    uint64_t v13, v17, v18, v20, v25, v26, v27, v28, v30, v31;
    struct s_14450f210_35 *v14;
    struct s_1451a42f0_0 *v23;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (*(int32_u *)&g_149e24f10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_149e24f10 == -1) {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
        }
    }
    v1 = *(ptr_u *)&g_149e24e78;
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        *(uint128_u *)a2 = 0;
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 5)) != (uint32_t)a1) goto continue_14450f2b7;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    *(uint128_u *)a2 = 0;
                    return 0;
                }
                *(uint128_u *)a2 = 0;
                v13 = ((v11 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 528);
                a2->f0x0_32 = *(uint32_u *)(v13 + 24);
                a2->f0x4_32 = *(uint32_u *)(v13 + 28);
                sub_144f61f00(&local_44);
                v14 = (struct s_14450f210_35 *)sub_144f61f30(local_44);
                local_50 = 0x193e733a91e00a7d;
                v15 = v14->f0x248_32;
                if (v15 != 0) {
                    v16 = v15 - 1;
                    v17 = v14->f0x250_64;
                    v18 = v16 & 0x91e00a7d;
                    v19 = (void *)(v17 + (v18 << 4));
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0 && v20 != 0x193e733a91e00a7d) {
                        do {
                            v18 = (uint32_t)(((v18 << 4) + (v17 + 16) - v17) >> 4) & v16;
                            v19 = (void *)(v17 + (v18 << 4));
                            v20 = *(uint64_u *)v19;
                        } while (v20 != 0x193e733a91e00a7d && v20 != 0);
                    }
                    if (v20 != 0) {
                        v21 = ((uint64_t)v19 - v17) >> 4;
                        for (;;) {
                            if (v15 == v21) break;
                            v22 = (void *)(v17 + ((uint64_t)v21 << 4));
                            if (*(uint64_u *)v22 == 0) goto continue_14450f3ca;
                            if (v21 == v15) break;
                            v23 = *(ptr_u *)(v22 + 8);
                            goto L_b30;
                        continue_14450f3ca:
                            v21 = v21 + 1;
                        }
                    }
                }
                v23 = (struct s_1451a42f0_0 *)sub_140c275f0(v14->f0x270_64, 0x193e733a91e00a7d);
                if (v23 != NULL) {
                    sub_140c27880((void *)v14 + 584, local_40, &local_50);
                    if (*(uint8_t *)&local_40[16] == 1) {
                        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v23;
                    }
                }
            L_b30:
                v24 = (void *)(v13 + 36);
                v25 = sub_140aeb590(*(uint32_u *)v24, 0, v23);
                a2->f0x8_64 = v25;
                v26 = *(uint64_u *)&g_14abce178;
                if (v26 <= v25 && v26 + 0x1fffff >= v25) {
                    v27 = *(uint64_u *)&g_14abce1e8;
                    v25 = (uint64_t)&a2->f0x8_64 - v27;
                    if (((v25 > 0xffffff) | ((uint64_t)&a2->f0x8_64 < v27)) == 0) {
                        v25 = v25 >> 9;
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v25) = 1;
                    }
                }
                if (*(uint32_u *)v24 != 0) {
                    v25 = 0;
                    v28 = 0;
                    do {
                        v29 = (void *)a2->f0x8_64;
                        v30 = *(uint64_u *)(v13 + 40) + v25;
                        v31 = v28 + 1;
                        v32 = v29 + *(uint32_u *)(v29 + 16) * (uint32_t)v28;
                        *(uint32_u *)(v32 + 48) = *(uint32_u *)(v30 + 8);
                        v25 = v25 + 12;
                        *(uint64_u *)(v32 + 40) = *(uint64_u *)v30;
                        v28 = v31;
                    } while (v28 < *(uint32_u *)v24);
                }
                return 1;
            continue_14450f2b7:
                v33 = (v10 - 1) & v10;
                v10 = v33;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint128_u *)a2 = 0;
    return 0;
}
