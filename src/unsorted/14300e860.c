#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14300e860.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14300e070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_14300e860_0 *sub_14300e860(struct s_14300e860_0 *a1, struct s_14300e860_1 *a2)
{
    uint32_t v1, v2, v3, v13, v21, v22, v26;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v20, v23, v27, v31;
    void *v14, *v16, *v18, *v19, *v24, *v28, *v29, *v30;
    uint128_t v25;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 656;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 656;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v16 = v14;
            do {
                v17 = 0;
                do {
                    v18 = v16 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b20;
                    v19 = (void *)a1->f0x8_64;
                    v20 = (uint64_t)v16 + 16 + v17 * 40;
                    v21 = *(uint32_u *)v20;
                    v22 = a1->f0x0_32 - 1;
                    v23 = (v21 >> 7) & v22;
                    for (;;) {
                        v24 = v19 + v23 * 656;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        if (v26 != 0) break;
                        v23 = ((uint32_t)v23 + 1) & v22;
                    }
                    v27 = ctz32(v26);
                    *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
                    v28 = v24 + v27 * 40;
                    *(uint32_u *)(v28 + 16) = *(uint32_u *)v20;
                    *(uint32_u *)(v28 + 24) = *(uint32_u *)(v20 + 8);
                    v29 = (void *)(v20 + 16);
                    *(uint64_u *)(v28 + 32) = *(uint64_u *)v29;
                    v30 = (void *)(v20 + 24);
                    *(uint32_u *)(v28 + 40) = *(uint32_u *)v30;
                    *(uint64_u *)v29 = 0;
                    *(uint32_u *)v30 = 0;
                    *(uint16_u *)(v28 + 48) = *(uint16_u *)(v20 + 32);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v15 == 0) {
                        *(uint32_u *)(v28 + 52) = 0;
                    }
                    *(uint32_u *)(v28 + 52) = *(uint32_u *)(v20 + 36);
                    *(uint8_t *)v18 = 128;
                    if (*(uint16_u *)(v20 + 26) == 0) goto continue_b20;
                    v31 = *(uint64_u *)v29;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                continue_b20:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v16 = v16 + 656;
            } while ((uint64_t)v16 != (uint64_t)v13 * 656 + (uint64_t)v14);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
