#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418262a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1418262a0(uint32_t a1)
{
    void *v1, *v8, *v11, *v13;
    struct s_1418262a0_34 *v2, *v9;
    uint8_t v3, v12, v14;
    uint32_t v4, v7;
    uint64_t v5, v10;
    struct s_1418262a0_35 *v6;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_1418262a0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v10 = sub_141826440(sub_14546c500(), a1);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = (uint32_t)v10;
        v12 = *(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v11 + 4528) = v3;
        if (v12 == 0) {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v13 + 4532) = v4;
            if (v14 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v10;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v10;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v10;
}

int32_t sub_141826440(struct s_141826440_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7, v8, v18;
    uint32_t v2, v3, v9, v11, v12, v15, v16, v17, v19, v20;
    int32_t v4;
    void *v6, *v13;
    uint128_t v10, v14;

    v1 = a2;
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v3;
    }
    v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v5 = (int64_t)v4 << 32;
    v6 = (void *)a1->f0x130f8_64;
    v7 = ((v5 >> 33) ^ (v1 | v5)) * 0xff51afd7ed558ccd;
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
                if (*(uint32_u *)v18 != a2 || *(uint32_u *)(v18 + 4) != (uint32_t)v4) goto continue_141826516;
                v19 = (v12 << 4) | v17;
                if (v19 == -1) {
                    v3 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v3;
                }
                v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v6 + (uint64_t)(v19 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40 + 52) == 3);
                sub_144d9dab0(&g_149df78b0);
                return v3;
            continue_141826516:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    v3 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v3;
}
