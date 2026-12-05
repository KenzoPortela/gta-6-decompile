#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bf680.h"
#include "unsorted/1404e8620.h"
#include "unsorted/144d9a260.h"

int32_t sub_1420bf680(struct s_1420bf680_0 *a1, struct s_1420bf680_1 *a2, struct s_1420bf680_2 *a3, uint32_t a4)
{
    bool v1, v18;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v21, v22, v23;
    void *v4, *v12;
    uint128_t v9, v13;
    uint64_t v19, v20;

    v1 = a4 == 4;
    if (v1) {
        v2 = a2->f0x4f0_32;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = (void *)a2->f0x4f8_64;
        } else {
            v5 = a1->f0x20_32;
            v4 = (void *)a2->f0x4f8_64;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v2 - 1);
                v12 = v4 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) == v5) {
                            v3 = v16 | (v11 << 4);
                            goto break_b14;
                        }
                        v17 = (v15 - 1) & v15;
                        v15 = v17;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
        }
    break_b14:
        v18 = v3 == -1;
        v19 = v18 ? 0 : (v18 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            sub_144d9c130(v20);
            *(uint64_u *)v19 = 0;
        }
    } else {
        v21 = a4 & 0xfffffffd;
        if (v21 != 1) {
            if (a4 != 2) {
                if (a4 == 1) {
                    v22 = v21;
                    a1->f0xbf_8 = 1;
                    return v22;
                }
                return v21;
            }
            if (a3->f0x294_8 != 1) {
                v22 = v21;
                a1->f0xbf_8 = 1;
                return v22;
            }
            *(uint128_u *)((void *)a3 + 276) = 0;
            *(uint128_u *)((void *)a3 + 264) = 0;
            *(uint64_u *)((void *)a3 + 292) = 0xbf800000bf800000;
            *(uint64_u *)((void *)a3 + 300) = 0xbf800000bf800000;
            a3->f0x134_64 = 0xbf800000bf800000;
            a3->f0x8_64 = 4;
            a3->f0x140_64 = 0;
            a3->f0xf0_64 = 0;
            a3->f0xf8_64 = 0xffffffff;
            a3->f0x100_32 = 0xbf800000;
            a3->f0x104_8 = 0;
            a3->f0x105_8 = 0;
            *(uint128_u *)((void *)a3 + 584) = 0;
            *(uint128_u *)((void *)a3 + 596) = 0;
            *(uint64_u *)((void *)a3 + 612) = 0xbf800000bf800000;
            *(uint64_u *)((void *)a3 + 620) = 0xbf800000bf800000;
            a3->f0x274_64 = 0xbf800000bf800000;
            a3->f0x148_64 = 4;
            a3->f0x280_64 = 0;
            a3->f0x230_64 = 0;
            a3->f0x238_64 = 0xffffffff;
            a3->f0x240_32 = 0xbf800000;
            a3->f0x244_16 = 0;
            v22 = 4;
            a1->f0xbf_8 = 1;
            return v22;
        }
        *(uint128_u *)((void *)a3 + 696) = 0;
        a3->f0x288_64 = 0xbf800000bf800000;
        a3->f0x290_16 = 0;
        a3->f0x0_64 = 0;
        *(uint128_u *)((void *)a3 + 264) = 0;
        *(uint128_u *)((void *)a3 + 276) = 0;
        *(uint128_u *)((void *)a3 + 672) = 0;
        a3->f0x2b0_64 = 0;
        a3->f0x295_32 = 0;
        *(uint64_u *)((void *)a3 + 292) = 0xbf800000bf800000;
        *(uint64_u *)((void *)a3 + 300) = 0xbf800000bf800000;
        a3->f0x134_64 = 0xbf800000bf800000;
        a3->f0x8_64 = 4;
        a3->f0x140_64 = 0;
        a3->f0xf0_64 = 0;
        a3->f0xf8_64 = 0xffffffff;
        a3->f0x100_32 = 0xbf800000;
        a3->f0x104_16 = 0;
        *(uint128_u *)((void *)a3 + 596) = 0;
        *(uint128_u *)((void *)a3 + 584) = 0;
        *(uint64_u *)((void *)a3 + 612) = 0xbf800000bf800000;
        *(uint64_u *)((void *)a3 + 620) = 0xbf800000bf800000;
        a3->f0x274_64 = 0xbf800000bf800000;
        a3->f0x14c_32 = 0;
        a3->f0x148_32 = 4;
        a3->f0x280_64 = 0;
        a3->f0x230_64 = 0;
        a3->f0x238_64 = 0xffffffff;
        a3->f0x240_32 = 0xbf800000;
        a3->f0x244_16 = 0;
        a3->f0x292_16 = 0;
        a3->f0x294_8 = 1;
        a3->f0x299_16 = 0;
    }
    v23 = a4 - 1;
    if (v23 > 1 && !v1) {
        return v23;
    }
    v22 = v23;
    a1->f0xbf_8 = 1;
    return v22;
}
