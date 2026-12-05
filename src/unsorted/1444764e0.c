#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444764e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417b90d0.h"
#include "unsorted/1417f8520.h"
#include "unsorted/142a1d810.h"
#include "unsorted/144471150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1444764e0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v14, *v24, *v35, *v37;
    struct s_1444764e0_34 *v2, *v8;
    uint8_t v3, v36, v38;
    uint32_t v4, v7, v12, v13, v16, v20, v22, v23, v26, v27, v28, v30;
    uint64_t v5, v11, v17, v18, v19, v29, v33, v34;
    struct s_1444764e0_35 *v6;
    struct s_1444764e0_37 *v9;
    struct s_1444764e0_38 *v10;
    int32_t v15;
    uint128_t v21, v25;
    bool v31;
    struct s_142a1d810_0 *v32;
    uint8_t local_98[16];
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
    v6 = (struct s_1444764e0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    *(uint128_t *)local_98 = 0;
    v9 = (struct s_1444764e0_37 *)sub_14546c500();
    v10 = (struct s_1444764e0_38 *)sub_1417f8520();
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v12 = v9->f0x130f0_32;
        if (v12 == 0) {
            v13 = 0xffffffff;
            v14 = (void *)v9->f0x130f8_64;
        } else {
            v15 = v10->f0x4_32;
            v16 = v10->f0x0_32;
            v17 = (int64_t)v15 << 32;
            v18 = ((v17 >> 33) ^ (v17 + v16)) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v14 = (void *)v9->f0x130f8_64;
            v20 = (v19 >> 33) ^ v19;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = v20 >> 7;
            for (;;) {
                v23 = v22 & (v12 - 1);
                v24 = v14 + (uint64_t)v23 * 656;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        v29 = (uint64_t)v24 + 16 + (uint64_t)v28 * 40;
                        if (*(uint32_u *)v29 == v16 && *(uint32_u *)(v29 + 4) == (uint32_t)v15) {
                            v13 = v28 | (v23 << 4);
                            goto break_b13;
                        }
                        v30 = (v27 - 1) & v27;
                        v27 = v30;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                    v13 = 0xffffffff;
                    break;
                }
                v22 = v23 + 1;
            }
        }
    break_b13:
        v31 = v13 == -1;
        sub_144d9dab0(&g_149df78b0);
        v11 = v31 ? 0 : (v31 ? 0 : (uint64_t)(v13 >> 4) * 656 + (uint64_t)v14 + (uint64_t)(v13 & 0xf) * 40 + 16) + 8;
    }
    v32 = (struct s_142a1d810_0 *)sub_14546c500();
    *(uint32_u *)local_80 = a2;
    *(uint64_u *)&local_80[8] = a3;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_1444729d0;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[16] = local_98;
    *(uint64_u *)&local_80[24] = v11;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_142a1d810(v32, a1, a2, local_60);
    sub_1417b90d0(local_80, local_98);
    v33 = *(uint64_u *)local_80;
    if (v33 != 0) {
        sub_145171ef0(*(uint32_u *)&local_80[8]);
    }
    *(uint32_u *)&local_98[4] = 0;
    v34 = *(uint64_u *)&local_98[8];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = (void *)*(uint64_t __seg_gs *)0x58;
        v36 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v35 + 4528) = v3;
        if (v36 == 0) {
            sub_1455db994();
            v37 = (void *)*(uint64_t __seg_gs *)0x58;
            v38 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v37 + 4532) = v4;
            if (v38 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v33;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v33;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v33;
}
