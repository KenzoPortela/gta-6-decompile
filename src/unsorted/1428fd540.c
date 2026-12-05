#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428fd540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/141505cd0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/1450a5e80.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1455db8cc.h"

void sub_1428fd540(void *a1, struct s_1428fd540_1 *a2, struct s_1428fd540_2 *a3, uint64_t a4)
{
    struct s_1428fd540_34 *v1;
    struct s_1428fd540_35 *v2;
    uint16_t v3, v6, v11, v21, v27;
    struct s_1428fd540_36 *v4;
    uint64_t v5, v7, v8, v10, v12, v13, v19, v20, v22, v23, v25, v26, v28;
    struct s_1428fd540_37 *v9;
    struct s_1428fd540_38 *v14;
    void *v15;
    struct s_1428fd540_39 *v16;
    uint8_t v17, v18;
    uint32_t v24;
    uint8_t local_50[6];
    uint8_t local_48[16];
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_38 = a4;
    v2 = (struct s_1428fd540_35 *)v1->f0x12a8_64;
    sub_144fc6a50(v2, 1, &local_38, 1);
    sub_144fc69b0(v2, 0, 1, 0);
    v2->f0x1237c_8 = 1;
    v2->f0x12522_8 = v2->f0x12522_8 | 0x40;
    v2->f0x121a4_8 = 1;
    sub_1450a5e80(v2, 0, 0, 0, 255);
    *(uint32_u *)&local_48[12] = 0;
    v3 = *(uint16_u *)&g_147b97a6e;
    *(float_u *)local_48 = 1.0f - *(float_u *)a1;
    *(uint64_u *)&local_48[4] = 0x3f800000;
    if (v3 != 0) {
        sub_144da8e20(v2, v3, sub_144e3d460(v2, v3, local_48, 16));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v3 >> 2) << 1) + 0x70c0) = 0;
    }
    v4 = (struct s_1428fd540_36 *)a2->f0x8_64;
    if ((v4->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        v5 = (uint64_t)local_50;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_50[4] = a2->f0x16_16;
        *(uint32_u *)local_50 = a2->f0x12_32;
        v2->f0x121a4_8 = 1;
        v5 = (uint64_t)local_50;
    }
    sub_144dbce00(v2, 0, v4, v5, 259);
L_b10:
    v6 = *(uint16_u *)&g_147b97a6a;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = (uint64_t)v2 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != (uint64_t)a2) {
            *(ptr_u *)v8 = a2;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v2, v6, 0);
            *(uint16_u *)((void *)v2 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = (struct s_1428fd540_37 *)a3->f0x8_64;
    if ((v9->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        v10 = (uint64_t)local_50;
    } else {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        *(uint16_u *)&local_50[4] = a3->f0x16_16;
        *(uint32_u *)local_50 = a3->f0x12_32;
        v2->f0x121a4_8 = 1;
        v10 = (uint64_t)local_50;
    }
    sub_144dbce00(v2, 0, v9, v10, 259);
L_b19:
    v11 = *(uint16_u *)&g_147b97a6c;
    if (v11 != 0) {
        v12 = (uint32_t)v11 >> 2;
        v13 = (uint64_t)v2 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != (uint64_t)a3) {
            *(ptr_u *)v13 = a3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v2, v11, 0);
            *(uint16_u *)((void *)v2 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(ptr_u *)&g_147b97a60;
    sub_14517acd0(v14->f0xc68_64, v14->f0xc70_64, v2, *(uint64_u *)&g_147b97a70, *(uint8_t *)&g_147b97a68, 0);
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_14517acc0(v2, 3, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v15 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v16 = (struct s_1428fd540_39 *)v2->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if ((v17 & 1) != 0) {
                v18 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v18) {
                    v2->f0x1236c_8 = v18;
                    v19 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v18) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v2->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v21) {
                    v2->f0x1236e_16 = v21;
                    v22 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v21) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v2->f0x12520_64 = v23;
                }
            }
            if ((v17 & 8) != 0) {
                v24 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v24) {
                    v2->f0x12368_32 = v24;
                    v25 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v24) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v2->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v27) {
                    v2->f0x12378_16 = v27;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v28 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v28 & 0xfffffff37f46ffff : v28 | 0x480b90000;
    }
    v2->f0x1237c_8 = 0;
    sub_144fc6a50(v2, 0, 0, 0);
    sub_144fc69b0(v2, 0, 0, 0);
    return;
}
