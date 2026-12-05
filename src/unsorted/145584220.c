#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145584220.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145584220(void)
{
    int32_t v1, v2;
    uint64_t v3, v18, v21, v25, v27, v28, v29, v31;
    uint32_t v4, v24;
    bool v5, v33;
    void *v6, *v8, *v15, *v16, *v39;
    uint8_t v7, v10, v11, v13, v14, v20, v23, v35, v37, v40;
    struct s_145584220_34 *v9, *v12, *v19, *v22, *v36, *v38, *v41, *v42;
    struct s_145584220_40 *v17;
    uint16_t v26, v30, v32, v34;

    v1 = *(uint16_u *)&g_1499759d6;
    v2 = *(uint16_u *)&g_1499759d2 - (uint32_t)*(uint16_u *)&g_1499759d0 + v1;
    v3 = (uint32_t)(v2 / v1);
    if (v2 % v1 == 0) {
        return v3;
    }
    v4 = *(uint32_u *)&g_149975a10;
    v5 = v4 == 0;
    *(uint32_u *)&g_149975a10 = v5 ? 1 : v4;
    if (-v4 != 0) {
        return v5 ? 0 : (uint64_t)v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = *(uint32_u *)(*(uint64_u *)v6 + 4824);
    sub_144fab4b0(1);
    if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(ptr_u *)v8;
        v10 = v9->f0x1416_8;
        v11 = v10 & 1;
        if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v13 = v12->f0x1418_8;
            v12->f0x1416_8 = v10 | 1;
            v14 = v13 & 1;
        } else {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint8_t *)(*(uint64_u *)v15 + 5144) & 1;
            if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = *(uint64_u *)v16 + 5142;
                *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
                if (v17->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v20 = v19->f0x1416_8;
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5142) = v20 | 1;
            }
        }
    } else {
        v21 = *(uint64_t __seg_gs *)0x58;
        v22 = *(ptr_u *)v21;
        v23 = v22->f0x1416_8;
        v24 = (v21 & 0xffffffffffffff00) | v23;
        v11 = v23 & 1;
        v14 = v22->f0x1418_8 & 1;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5142) = (uint8_t)v24 | 1;
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144;
    *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
    v26 = *(uint16_u *)&g_1499759d0;
    if (v26 != *(uint16_u *)&g_1499759d4) {
        v27 = v26;
        do {
            v28 = *(uint64_u *)&g_1499759c0 + (uint64_t)(uint16_t)v27 * 168;
            ((fn_t)*(uint64_u *)(v28 + 144))((v28 + 15) & 0xfffffffffffffff0, v27);
            v29 = *(uint16_u *)&g_1499759d6;
            v30 = *(uint16_u *)&g_1499759d0;
            for (;;) {
                v31 = v30;
                v27 = (v31 + 1) % v29;
                v32 = *(uint16_u *)&g_1499759d0;
                v33 = v30 == v32;
                *(uint16_u *)&g_1499759d0 = v33 ? (uint16_t)v27 : v32;
                v34 = v33 ? v31 : (uint64_t)v32;
                if (v30 != v34) {
                    v30 = v34;
                } else {
                    break;
                }
            }
        } while (*(uint16_u *)&g_1499759d4 != (uint16_t)v27);
    }
    v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v11 != 0) {
        if (v35 == 0) {
            sub_1455db994();
        }
        v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v37 = v36->f0x1418_8 | 1;
    } else {
        if (v35 == 0) {
            sub_1455db994();
        }
        v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v37 = v38->f0x1418_8 & 0xfe;
    }
    v39 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(*(uint64_u *)v39 + 5144) = v37;
    v40 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v14 != 0) {
        if (v40 == 0) {
            sub_1455db994();
        }
        v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = ((uint64_t)v41 & 0xffffffffffffff00) | (v41->f0x1416_8 | 1);
    } else {
        if (v40 == 0) {
            sub_1455db994();
        }
        v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = ((uint64_t)v42 & 0xffffffffffffff00) | (v42->f0x1416_8 & 0xfe);
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5142) = v3;
    if ((v7 & 1) == 0) {
        v3 = sub_144da28d0(1);
    }
    *(uint32_u *)&g_149975a10 = 0;
    return v3;
}
