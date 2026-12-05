#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144478ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140826460.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/1417f8520.h"
#include "unsorted/141e68090.h"
#include "unsorted/144479010.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

void sub_144478ca0(uint32_t a1, uint32_t a2, struct s_144478ca0_2 *a3, uint64_t a4)
{
    void *v1, *v13, *v23, *v33, *v35;
    struct s_144478ca0_34 *v2, *v7;
    uint8_t v3, v34, v36;
    uint32_t v4, v6, v11, v12, v15, v19, v21, v22, v25, v26, v27, v29, v32;
    struct s_144478ca0_35 *v5;
    struct s_144478ca0_37 *v8;
    struct s_144478ca0_38 *v9;
    uint64_t v10, v16, v17, v18, v28;
    int32_t v14;
    uint128_t v20, v24;
    bool v30;
    struct s_141e68090_0 *v31;
    uint64_t local_80;
    uint8_t local_78[7];
    uint8_t local_70[16];
    uint8_t local_60[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    local_80 = v2->f0x11b8_64;
    v5 = (struct s_144478ca0_35 *)sub_140aedd90(sub_14546c500());
    v6 = v5->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7->f0x11b0_8 = 1;
    v7->f0x11b4_32 = v6;
    v7->f0x11b8_64 = (uint64_t)v5;
    sub_144d9dab0(&g_149df78b0);
    v8 = (struct s_144478ca0_37 *)sub_14546c500();
    v9 = (struct s_144478ca0_38 *)sub_1417f8520();
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v11 = v8->f0x130f0_32;
        if (v11 == 0) {
            v12 = 0xffffffff;
            v13 = (void *)v8->f0x130f8_64;
        } else {
            v14 = v9->f0x4_32;
            v15 = v9->f0x0_32;
            v16 = (int64_t)v14 << 32;
            v17 = ((v16 >> 33) ^ (v16 + v15)) * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v13 = (void *)v8->f0x130f8_64;
            v19 = (v18 >> 33) ^ v18;
            v20 = (uint8_t)v19 & 0x7f;
            v21 = v19 >> 7;
            for (;;) {
                v22 = v21 & (v11 - 1);
                v23 = v13 + (uint64_t)v22 * 656;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        v28 = (uint64_t)v23 + 16 + (uint64_t)v27 * 40;
                        if (*(uint32_u *)v28 == v15 && *(uint32_u *)(v28 + 4) == (uint32_t)v14) {
                            v12 = v27 | (v22 << 4);
                            goto break_b13;
                        }
                        v29 = (v26 - 1) & v26;
                        v26 = v29;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                    v12 = 0xffffffff;
                    break;
                }
                v21 = v22 + 1;
            }
        }
    break_b13:
        v30 = v12 == -1;
        sub_144d9dab0(&g_149df78b0);
        v10 = v30 ? 0 : (v30 ? 0 : (uint64_t)(v12 >> 4) * 656 + (uint64_t)v13 + (uint64_t)(v12 & 0xf) * 40 + 16) + 8;
    }
    *(uint64_u *)local_70 = a4;
    *(uint64_u *)&local_70[8] = v10;
    v31 = (struct s_141e68090_0 *)sub_14546c500();
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_144479010;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v32 = a3->f0x3_32;
    *(uint32_u *)local_78 = a3->f0x0_32;
    *(uint32_u *)&local_78[3] = v32;
    sub_141e68090(v31, a1, a2, local_78, local_60);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v33 + 4528) = v3;
        if (v34 == 0) {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v35 + 4532) = v4;
            if (v36 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = local_80;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = local_80;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = local_80;
    return;
}
