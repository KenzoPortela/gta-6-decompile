#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446ff60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417f8520.h"
#include "unsorted/142a1db20.h"
#include "unsorted/14446f6f0.h"
#include "unsorted/1444702b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

void sub_14446ff60(uint32_t a1, uint64_t a2)
{
    void *v1, *v14, *v22, *v30, *v32;
    struct s_14446ff60_34 *v2, *v8;
    uint8_t v3, v31, v33;
    uint32_t v4, v7, v11, v13, v18, v20, v21, v24, v25, v26, v28, v29;
    uint64_t v5, v15, v16, v17, v27;
    struct s_14446ff60_35 *v6;
    struct s_14446ff60_37 *v9;
    struct s_14446ff60_38 *v10;
    int32_t v12;
    uint128_t v19, v23;
    uint8_t local_91[1];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_14446ff60_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v9 = (struct s_14446ff60_37 *)sub_14546c500();
    v10 = (struct s_14446ff60_38 *)sub_1417f8520();
    if (v10 != NULL) {
        sub_140004b40(&g_149df78b0);
        v11 = v9->f0x130f0_32;
        if (v11 != 0) {
            v12 = v10->f0x4_32;
            v13 = v10->f0x0_32;
            v14 = (void *)v9->f0x130f8_64;
            v15 = (int64_t)v12 << 32;
            v16 = ((v15 >> 33) ^ (v15 + v13)) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (uint8_t)v18 & 0x7f;
            v20 = v18 >> 7;
            for (;;) {
                v21 = v20 & (v11 - 1);
                v22 = v14 + (uint64_t)v21 * 656;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        v27 = (uint64_t)v22 + 16 + (uint64_t)v26 * 40;
                        if (*(uint32_u *)v27 != v13 || *(uint32_u *)(v27 + 4) != (uint32_t)v12) goto continue_1444700ed;
                        v28 = (v21 << 4) | v26;
                        sub_144d9dab0(&g_149df78b0);
                        if (v28 == -1) goto L_b14;
                        local_88 = a2;
                        sub_14546c500();
                        *(ptr_u *)local_60 = &local_90;
                        *(ptr_u *)&local_60[8] = (void *)sub_1444702b0;
                        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                        local_90 = (uint64_t)&local_88;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        *(ptr_u *)local_80 = local_91;
                        *(ptr_u *)&local_80[8] = (void *)sub_14446f6f0;
                        *(ptr_u *)&local_80[16] = (void *)sub_140004380;
                        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                        sub_142a1dcb0(v14 + (uint64_t)(v28 >> 4) * 656 + (uint64_t)(v26 & 0xf) * 40 + 24, a1, local_80, local_60);
                        goto L_b14;
                    continue_1444700ed:
                        v29 = (v25 - 1) & v25;
                        v25 = v29;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
        sub_144d9dab0(&g_149df78b0);
    }
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = (void *)*(uint64_t __seg_gs *)0x58;
        v31 = *(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v30 + 4528) = v3;
        if (v31 == 0) {
            sub_1455db994();
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            v33 = *(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v32 + 4532) = v4;
            if (v33 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}
