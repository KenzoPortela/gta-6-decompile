#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417dbf80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401bd830.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/142b21d30.h"
#include "unsorted/1455db8cc.h"

struct s_1417dbf80_0 *sub_1417dbf80(struct s_1417dbf80_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint16_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint16_t a14, uint32_t a15, uint8_t a16, uint8_t a17, uint64_t a18)
{
    uint32_t v1, v3, v4, v18, v19, v21, v22, v23, v30, v31, v32, v37, v38;
    uint64_t v2, v5, v6, v7, v20, v27, v28, v33, v34, v35;
    uint16_t v8, v15;
    struct s_1417dbf80_38 *v9;
    uint8_t v10, v11, v12, v13, v14, v16, v17;
    void *v24, *v29;
    struct s_1417dbf80_40 *v25;
    struct s_1417dbf80_41 *v26;
    int32_t v36;
    uint32_t local_74;
    uint8_t local_70[17];

    v1 = a8;
    v2 = a9;
    v3 = a5;
    v4 = a15;
    a1->f0x0_64 = 2;
    *(uint64_u *)((void *)a1 + 16) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 24) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 96) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 104) = 0x8080808080808080;
    a1->f0xb0_64 = 2;
    a1->f0xc8_64 = 2;
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)a2;
    a1->f0xf0_64 = 0xffffffff00000000;
    a1->f0xf8_32 = a3;
    a1->f0xfc_32 = a4;
    a1->f0x100_32 = v3;
    a1->f0x108_64 = v2;
    sub_14047fe70((void *)a1 + 272);
    a1->f0x118_32 = v4;
    a1->f0x11c_32 = 0xbf800000;
    a1->f0x120_32 = v1;
    a1->f0x124_64 = 0xbf800000bf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        a1->f0x12c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        a1->f0x12d_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        a1->f0x12e_8 = 0;
    }
    v7 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
        v7 = __clobbered_rdx;
    }
    if (v6 == 0) {
        a1->f0x12f_8 = 0;
    }
    v8 = a10;
    v9 = (struct s_1417dbf80_38 *)a18;
    v10 = a13;
    v11 = a12;
    v12 = a11;
    v13 = a7;
    v14 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v15 = a14;
        v16 = a16;
        v17 = a17;
    } else {
        sub_1455db994();
        v15 = a14;
        v16 = a16;
        v17 = a17;
    }
    a1->f0x131_16 = 1;
    a1->f0x12c_8 = v14;
    a1->f0x12d_8 = v13;
    a1->f0x110_16 = v8;
    a1->f0x114_8 = v12;
    a1->f0x12e_8 = v11;
    a1->f0x115_8 = v10;
    a1->f0x112_16 = v15;
    a1->f0x12f_8 = v16;
    a1->f0x130_8 = v17;
    v18 = v9->f0x8_32;
    v19 = a1->f0xb0_32;
    if (((v19 != 0) & (v18 != 0)) == 1) {
        v20 = 1;
        v21 = v18;
        v22 = v19;
        for (;;) {
            v23 = a1->f0xb4_32;
            v24 = (void *)v9->f0x0_64;
            a1->f0xb4_32 = v23 + 1;
            v25 = *(ptr_u *)(v24 + (v20 << 3) - 8);
            *(ptr_u *)((void *)a1 + ((uint64_t)v23 << 3) + 184) = v25;
            if (v25 != NULL) {
                v25->f0x30_32 = v25->f0x30_32 + 1;
                v21 = v9->f0x8_32;
                v22 = a1->f0xb0_32;
            }
            if (v20 >= v21) break;
            if (v20 < v22) {
                v20 = v20 + 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x108_64 == -1) {
        return a1;
    }
    v26 = *(ptr_u *)&g_14a9b33c0;
    v27 = a9 & v26->f0x10_64;
    if (v27 >= v26->f0x18_32) {
        v27 = 0;
    }
    v28 = v26->f0x20_64 + v26->f0x1c_32 * v27;
    v29 = *(ptr_u *)(v28 + 16);
    v30 = *(uint32_u *)(v28 + 8) << 4;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v31 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) break;
            v32 = v31 + 1;
            if (v30 == v32) {
                v31 = v30;
                break;
            }
            v31 = v32;
        }
    }
    v33 = (uint64_t)v30 * 5;
    v34 = (uint64_t)(v31 >> 4) * 80 + ((uint64_t)(v31 & 0xf) << 2);
    if (v34 == v33) {
        return a1;
    }
    v35 = v34 + 16;
    do {
        v36 = *(uint32_u *)(v29 + v35);
        if ((a1->f0x112_8 & 8) == 0) {
            if (v36 > -181098115) {
                if (v36 == -181098114 || v36 == 427632969) goto L_b42;
            } else if (v36 == -1863240303 || v36 == -325721921) goto L_b42;
        }
        local_74 = v36;
        sub_142b224d0(a1, local_70, &local_74);
        if (*(uint8_t *)&local_70[16] == 1) {
            v37 = *(uint32_u *)&local_70[12];
            *(uint32_u *)((uint64_t)(v37 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v37 & 0xf) << 2) + 16) = v36;
        }
    L_b42:
        if (v31 == v30) {
            v38 = v30;
            goto continue_b50;
        }
        v38 = v31 + 1;
        for (;;) {
            if (v38 >= v30) {
                if (v38 == v30) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v38 >> 4) * 80 + (v38 & 0xf)))) goto continue_b50;
            v38 = v38 + 1;
        }
        v38 = v30;
    continue_b50:
        v35 = (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 16;
        v31 = v38;
    } while (v35 != v33 + 16);
    return a1;
}
