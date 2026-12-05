#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428f9ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140118560.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/140465a70.h"
#include "unsorted/141505be0.h"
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

void sub_1428f9ef0(struct s_1428f9ef0_0 *a1, struct s_1428f9ef0_1 *a2, struct s_1428f9ef0_2 *a3)
{
    struct s_1428f9ef0_34 *v1;
    struct s_1428f9ef0_35 *v2;
    uint16_t v3, v7, v17, v23;
    uint64_t v4, v5, v6, v9, v15, v16, v18, v19, v21, v22, v24;
    bool v8;
    struct s_1428f9ef0_36 *v10;
    void *v11;
    struct s_1428f9ef0_37 *v12;
    uint8_t v13, v14;
    uint32_t v20;
    uint8_t local_48[16];
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_38 = (uint64_t)a3;
    v2 = (struct s_1428f9ef0_35 *)v1->f0x12a8_64;
    sub_144fc6a50(v2, 1, &local_38, 1);
    sub_144fc69b0(v2, 0, 1, 0);
    v2->f0x1237c_8 = 1;
    v2->f0x12522_8 = v2->f0x12522_8 | 0x40;
    v2->f0x121a4_8 = 1;
    sub_1450a5e80(v2, 0, 0, 0, 255);
    if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        sub_144dbce00(v2, 0, a2, local_48, 259);
    }
    v3 = *(uint16_u *)&g_147b9590a;
    if (v3 != 0) {
        v4 = a2->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v2 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v2, v3, 0);
            *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
        }
    }
    *(uint32_u *)&local_48[12] = 0;
    *(uint32_u *)local_48 = a1->f0x8_32;
    v7 = *(uint16_u *)&g_147b9590c;
    *(float_u *)&local_48[4] = (float)(int32_t)(uint32_t)a2->f0x3a_16 / (float)(int32_t)(uint32_t)a2->f0x38_16;
    *(uint32_u *)&local_48[8] = a1->f0xc_32;
    if (v7 != 0) {
        sub_144da8e20(v2, v7, sub_144e3d460(v2, v7, local_48, 16));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x70c0) = 0;
    }
    v8 = a1->f0x4_32 != 0;
    v9 = sub_1428fa3d0(a3->f0x13_8);
    v10 = *(ptr_u *)g_147b95900;
    sub_14517acd0(v10->f0xc68_64, v10->f0xc70_64, v2, *(uint64_u *)(g_147b95900 + (uint64_t)v8 * 24 + ((uint64_t)(uint32_t)v9 << 3) + 16), *(uint8_t *)&g_147b95908, v8);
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
            v11 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v11 & 0xe000000) != 0x2000000) {
                sub_140037a50(v11, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v12 = (struct s_1428f9ef0_37 *)v2->f0x12748_64;
    if (v12 != NULL) {
        v13 = v12->f0xa_8;
        if ((v13 & 0xf) != 0) {
            if ((v13 & 1) != 0) {
                v14 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v14) {
                    v2->f0x1236c_8 = v14;
                    v15 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v14) {
                        v16 = v15 & 0xfffffffffff7ffff;
                    } else {
                        v16 = v15 | 0x80000;
                    }
                    v2->f0x12520_64 = v16;
                }
            }
            if ((v13 & 2) != 0) {
                v17 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v17) {
                    v2->f0x1236e_16 = v17;
                    v18 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v17) {
                        v19 = v18 & 0xffffffffffefffff;
                    } else {
                        v19 = v18 | 0x100000;
                    }
                    v2->f0x12520_64 = v19;
                }
            }
            if ((v13 & 8) != 0) {
                v20 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v20) {
                    v2->f0x12368_32 = v20;
                    v21 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v20) {
                        v22 = v21 & 0xfffffffffdffffff;
                    } else {
                        v22 = v21 | 0x2000000;
                    }
                    v2->f0x12520_64 = v22;
                }
            }
            if ((v13 & 4) != 0) {
                v23 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v23) {
                    v2->f0x12378_16 = v23;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (v2->f0x12330_64 != 0) {
        v2->f0x12330_64 = 0;
        v24 = v2->f0x12520_64;
        v2->f0x12520_64 = v2->f0x123b0_64 == 0 ? v24 & 0xfffffff37f46ffff : v24 | 0x480b90000;
    }
    v2->f0x1237c_8 = 0;
    sub_144fc6a50(v2, 0, 0, 0);
    sub_144fc69b0(v2, 0, 0, 0);
    return;
}

int32_t sub_1428fa3d0(uint8_t a1)
{
    return a1 != 26 ? (uint32_t)(a1 == 28) : 2;
}
