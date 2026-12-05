#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428eb6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140633770.h"
#include "unsorted/140d02b40.h"
#include "unsorted/1411a2940.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/141fb3f90.h"
#include "unsorted/14326ef00.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1455db8cc.h"

struct s_1428eb6c0_16 *sub_1428eb6c0(void)
{
    uint16_t v1, v18, v24;
    uint64_t v2, v4, v5, v16, v17, v19, v20, v22, v23, v25;
    struct s_1428eb6c0_16 *v3, *v10, *v12;
    struct s_1453b60f0_3 *v6;
    struct s_1428eb6c0_36 *v7;
    uint8_t v8, v14, v15;
    struct s_14517acd0_3 *v9;
    void *v11;
    struct s_1428eb6c0_40 *v13;
    uint32_t v21;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint32_u *)local_48 = (uint32_t)sub_143272ce0();
    *(uint32_u *)&local_48[4] = (uint32_t)sub_143272cf0();
    *(uint32_u *)&local_48[8] = (uint32_t)sub_143272d00();
    *(uint32_u *)&local_48[12] = *(uint8_t *)sub_1428ebb80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b94414;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, local_48, 16));
        *(uint16_u *)((void *)v3 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x70c0) = 0;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)&g_149188c38;
    }
    *(uint64_u *)local_38 = v4;
    if ((uint8_t)sub_140633770() == 0) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)&g_148527e68;
    }
    *(uint64_u *)&local_38[8] = v5;
    v6 = *(ptr_u *)&g_1487598d0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(*(uint64_u *)v2, 2, local_38, v6, 0, 0, 1);
    v7 = *(ptr_u *)&g_147b94408;
    v8 = *(uint8_t *)&g_14693dbf4;
    v9 = *(ptr_u *)&g_147b94418;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v7->f0xc68_64, v7->f0xc70_64, *(uint64_u *)v2, v9, v8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v2;
    if (v10->f0x12320_64 != 0) {
        v10->f0x12320_64 = 0;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x80;
    }
    if (v10->f0x12530_32 != 0) {
        *(v256_t *)((void *)v10 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v10 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 0x12618) = v256(0, 0, 0, 0);
        v10->f0x12523_8 = v10->f0x12523_8 | 0x20;
    }
    v10->f0x12530_32 = 0;
    sub_14517acc0(v10, 3, 0);
    if ((*(uint32_u *)v10->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v10) != 0) {
            v11 = (void *)v10->f0x12198_64;
            while ((*(uint32_u *)v11 & 0xe000000) != 0x2000000) {
                sub_140037a50(v11, 0, 1);
            }
            sub_140056cb0(v10, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v2;
    v13 = (struct s_1428eb6c0_40 *)v12->f0x12748_64;
    if (v13 != NULL) {
        v14 = v13->f0xa_8;
        if ((v14 & 0xf) != 0) {
            if ((v14 & 1) != 0) {
                v15 = v12->f0x12750_8;
                if (v12->f0x1236c_8 != v15) {
                    v12->f0x1236c_8 = v15;
                    v16 = v12->f0x12520_64;
                    if (v12->f0x123ec_8 == v15) {
                        v17 = v16 & 0xfffffffffff7ffff;
                    } else {
                        v17 = v16 | 0x80000;
                    }
                    v12->f0x12520_64 = v17;
                }
            }
            if ((v14 & 2) != 0) {
                v18 = v12->f0x12752_16;
                if (v12->f0x1236e_16 != v18) {
                    v12->f0x1236e_16 = v18;
                    v19 = v12->f0x12520_64;
                    if (v12->f0x123ee_16 == v18) {
                        v20 = v19 & 0xffffffffffefffff;
                    } else {
                        v20 = v19 | 0x100000;
                    }
                    v12->f0x12520_64 = v20;
                }
            }
            if ((v14 & 8) != 0) {
                v21 = v12->f0x12758_32;
                if (v12->f0x12368_32 != v21) {
                    v12->f0x12368_32 = v21;
                    v22 = v12->f0x12520_64;
                    if (v12->f0x123e8_32 == v21) {
                        v23 = v22 & 0xfffffffffdffffff;
                    } else {
                        v23 = v22 | 0x2000000;
                    }
                    v12->f0x12520_64 = v23;
                }
            }
            if ((v14 & 4) != 0) {
                v24 = v12->f0x12754_16;
                if (v12->f0x12378_16 != v24) {
                    v12->f0x12378_16 = v24;
                    v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v12->f0x12748_64 = 0;
    if (v12->f0x12330_64 != 0) {
        v12->f0x12330_64 = 0;
        v25 = v12->f0x12520_64;
        v12->f0x12520_64 = v12->f0x123b0_64 == 0 ? v25 & 0xfffffff37f46ffff : v25 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v2;
    }
    v12->f0x1237c_8 = 0;
    return v12;
}

void *sub_1428ebb80(void)
{
    return (void *)&g_147b94405 - *(uint32_u *)&g_147b94420;
}
