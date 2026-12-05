#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14290ac10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140118560.h"
#include "unsorted/1411a2940.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/141e0e650.h"
#include "unsorted/142493550.h"
#include "unsorted/14290aa20.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14290ac10(struct s_14290ac10_0 *a1, struct s_14290ac10_1 *a2)
{
    uint64_t v1, v4, v16, v17, v19, v20, v22, v23, v25;
    uint128_t v2;
    void *v3;
    struct s_14290ac10_35 *v5, *v26;
    struct s_14290ac10_36 *v6, *v10;
    uint8_t v7, v11, v14, v15;
    uint32_t v8, v9, v21, v27;
    struct s_14290ac10_38 *v12;
    struct s_14290ac10_39 *v13;
    uint16_t v18, v24;
    uint8_t local_40[6];
    uint64_t local_38;

    if (a1->f0x62_8 == 0 && (a1->f0x61_8 & 1) == 0) {
        return 0;
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_140118b80)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    v5 = (struct s_14290ac10_35 *)a2->f0x8_64;
    v6 = *(ptr_u *)v4;
    v7 = (a2->f0x12_8 >> 1) & 0xf;
    v8 = lshr32((uint32_t)v5->f0x3a_16, v7);
    v9 = lshr32((uint32_t)v5->f0x38_16, v7);
    sub_14290aa20(insert128(v2, as_u32((float)(int32_t)(v9 + (v9 == 0))), 0, 32), (float)(int32_t)(v8 + (v8 == 0)), a1);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v4;
    local_38 = (uint64_t)a2;
    sub_1453b60f0(v10, 1, &local_38, 0, 0, 0, 0);
    v11 = a2->f0x13_8;
    if (v11 == 24) {
        v12 = *(ptr_u *)&g_149164f28;
    } else if (v11 == 26) {
        v12 = *(ptr_u *)&g_149164f30;
    } else if (v11 != 87) {
        v12 = NULL;
    } else {
        v12 = *(ptr_u *)&g_149164f20;
    }
    sub_142494a40(v12);
    sub_1454793f0(*(uint64_u *)&g_149164e10, v6, *(uint8_t *)&g_149164e33, 0);
    if (v6->f0x1237d_8 != 4) {
        v6->f0x1237d_8 = 4;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 4) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v6->f0x12320_64 != 0) {
        v6->f0x12320_64 = 0;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    if (v6->f0x12530_32 != 0) {
        *(v256_t *)((void *)v6 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v6 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v6 + 0x12618) = v256(0, 0, 0, 0);
        v6->f0x12523_8 = v6->f0x12523_8 | 0x20;
    }
    v6->f0x12530_32 = 0;
    sub_14517acc0(v6, 3, 0);
    if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v6) != 0) {
            v12 = (struct s_14290ac10_38 *)v6->f0x12198_64;
            while ((v12->f0x0_32 & 0xe000000) != 0x2000000) {
                sub_140037a50(v12, 0, 1);
            }
            sub_140056cb0(v6, __noarg, __noarg);
        }
    }
    v13 = (struct s_14290ac10_39 *)v6->f0x12748_64;
    if (v13 != NULL) {
        v14 = v13->f0xa_8;
        if ((v14 & 0xf) != 0) {
            if ((v14 & 1) != 0) {
                v15 = v6->f0x12750_8;
                if (v6->f0x1236c_8 != v15) {
                    v6->f0x1236c_8 = v15;
                    v16 = v6->f0x12520_64;
                    if (v6->f0x123ec_8 == v15) {
                        v17 = v16 & 0xfffffffffff7ffff;
                    } else {
                        v17 = v16 | 0x80000;
                    }
                    v6->f0x12520_64 = v17;
                }
            }
            if ((v14 & 2) != 0) {
                v18 = v6->f0x12752_16;
                if (v6->f0x1236e_16 != v18) {
                    v6->f0x1236e_16 = v18;
                    v19 = v6->f0x12520_64;
                    if (v6->f0x123ee_16 == v18) {
                        v20 = v19 & 0xffffffffffefffff;
                    } else {
                        v20 = v19 | 0x100000;
                    }
                    v6->f0x12520_64 = v20;
                }
            }
            if ((v14 & 8) != 0) {
                v21 = v6->f0x12758_32;
                if (v6->f0x12368_32 != v21) {
                    v6->f0x12368_32 = v21;
                    v22 = v6->f0x12520_64;
                    if (v6->f0x123e8_32 == v21) {
                        v23 = v22 & 0xfffffffffdffffff;
                    } else {
                        v23 = v22 | 0x2000000;
                    }
                    v6->f0x12520_64 = v23;
                }
            }
            if ((v14 & 4) != 0) {
                v24 = v6->f0x12754_16;
                if (v6->f0x12378_16 != v24) {
                    v6->f0x12378_16 = v24;
                    v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v6->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)v4 + 0x1237c;
    if (*(uint8_t *)v25 == 1) {
        *(uint8_t *)v25 = 0;
    }
    sub_142494a60();
    v26 = (struct s_14290ac10_35 *)a2->f0x8_64;
    v27 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    if ((uint16_t)(v26->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return v27;
    }
    *(uint16_u *)&local_40[4] = a2->f0x1c_16;
    *(uint32_u *)local_40 = a2->f0x18_32;
    v6->f0x121a4_8 = 1;
    sub_144dbce00(v6, 0, v26, local_40, 259);
    return v27;
}
