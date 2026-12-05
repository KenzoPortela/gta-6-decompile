#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bf3f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void *sub_1420bf3f0(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13, v15, v18, v19, v20, v21, v22, v26;
    uint128_t v6, v7, v17;
    void *v10, *v16;
    struct s_1420bf3f0_32 *v14;
    bool v23;
    uint64_t v24, v25;

    v1 = a2 - 1;
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v1;
        v10 = a3 + (uint64_t)v9 * 400;
        v11 = movemask8x16(v_eq8x16(v7, *(uint128_u *)v10));
        if (v11 == 0) goto continue_1420bf4a2;
        v12 = (uint16_t)v11;
        do {
            v13 = ctz32(v12);
            if (*(uint32_u *)(v10 + 16 + (uint64_t)v13 * 24) != a1) goto continue_1420bf49b;
            v14 = *(ptr_u *)(a3 + (uint64_t)(((v9 << 4) | v13) >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 24);
            if (((a4 ^ 1) | (v14 != NULL)) != 0) {
                return (void *)v14;
            }
            for (;;) {
                v15 = v5 & v1;
                v16 = a3 + (uint64_t)v15 * 400;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v7));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 24) == a1) {
                            v21 = v20 | (v15 << 4);
                            goto break_b12;
                        }
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v21 = 0xffffffff;
                    break;
                }
                v5 = v15 + 1;
            }
        break_b12:
            v23 = v21 == -1;
            v24 = v23 ? 0 : (v23 ? 0 : (uint64_t)a3 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24 + 16) + 8;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
                *(uint64_u *)v24 = 0;
            }
            v14 = (struct s_1420bf3f0_32 *)sub_144f97130(712);
            if (v14 != NULL) {
                *(uint128_u *)((void *)v14 + 696) = 0;
                v14->f0x288_64 = 0xbf800000bf800000;
                v14->f0x290_16 = 0;
                v14->f0x0_64 = 0;
                *(uint128_u *)((void *)v14 + 264) = 0;
                *(uint128_u *)((void *)v14 + 276) = 0;
                *(uint128_u *)((void *)v14 + 672) = 0;
                v14->f0x2b0_64 = 0;
                v14->f0x295_32 = 0;
                *(uint64_u *)((void *)v14 + 292) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v14 + 300) = 0xbf800000bf800000;
                v14->f0x134_64 = 0xbf800000bf800000;
                v14->f0x8_64 = 4;
                v14->f0x140_64 = 0;
                v14->f0xf0_64 = 0;
                v14->f0xf8_64 = 0xffffffff;
                v14->f0x100_32 = 0xbf800000;
                v14->f0x104_16 = 0;
                *(uint128_u *)((void *)v14 + 596) = 0;
                *(uint128_u *)((void *)v14 + 584) = 0;
                *(uint64_u *)((void *)v14 + 612) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v14 + 620) = 0xbf800000bf800000;
                v14->f0x274_64 = 0xbf800000bf800000;
                v14->f0x14c_32 = 0;
                v14->f0x148_32 = 4;
                v14->f0x280_64 = 0;
                v14->f0x230_64 = 0;
                v14->f0x238_64 = 0xffffffff;
                v14->f0x240_32 = 0xbf800000;
                v14->f0x244_16 = 0;
                v14->f0x292_16 = 0;
                v14->f0x294_8 = 1;
                v14->f0x299_16 = 0;
            }
            *(ptr_u *)v24 = v14;
            return (void *)v14;
        continue_1420bf49b:
            v26 = (v12 - 1) & v12;
            v12 = v26;
        } while (v12 != 0);
    continue_1420bf4a2:
        v8 = v9 + 1;
    }
}
