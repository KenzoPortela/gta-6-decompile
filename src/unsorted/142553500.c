#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142553500.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401016a0.h"
#include "unsorted/14014b530.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1413395e0.h"
#include "unsorted/141515520.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fd5150.h"
#include "unsorted/145026220.h"
#include "unsorted/1452dd690.h"

void sub_142553500(struct s_142553500_0 *a1, uint32_t a2)
{
    struct s_142553500_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v17, v33;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12, v19;
    struct s_142553500_33 *v7;
    int32_t v8;
    struct s_142553500_34 *v16, *v32;
    struct s_142553500_35 *v18;
    struct s_142553500_37 *v20;
    struct s_142553500_36 *v21;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_108[64];
    uint8_t local_c8[65];
    uint128_t local_78;

    v1 = *(ptr_u *)&g_148568388;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a2) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a2) break;
            if (v15 > a2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return;
    }
    v16 = (struct s_142553500_34 *)v7->f0x10_64;
    v17 = v16->f0x40_32;
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_142553500_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v18 == NULL) {
        v19 = 0;
        v20 = NULL;
    } else {
        v21 = (struct s_142553500_36 *)sub_1452dd690(v18->f0x650_64);
        if (v21 == NULL) {
            v19 = 0;
            v20 = NULL;
        } else {
            v20 = (struct s_142553500_37 *)sub_1413397d0(v21->f0x1a0_32, v21->f0x1f0_8);
            if (v20 == NULL) {
                v19 = 0;
                v20 = NULL;
            } else {
                v19 = sub_141515520(v20->f0x9c_32);
            }
        }
    }
    v22 = *(uint128_t *)((void *)v16 + 80);
    v23 = *(uint128_t *)((void *)v16 + 96);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    if ((uint8_t)sub_142553830(a1, v17, local_108) == 0) {
        return;
    }
    v24 = *(uint128_t *)&local_108[48];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0) {
        v25 = (uint32_t)v22;
        v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_108, v24)));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
        v26 = (uint32_t)v23;
        v27 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_108)));
    } else if (v19 == 0) {
        v27 = *(uint128_t *)&local_108[16];
    } else {
        local_78 = *(uint128_t *)(v19 + 112);
        sub_144dc3790(&local_78, local_c8);
        v27 = v_fsub32x4(*(uint128_t *)local_c8, v24);
    }
    *(uint8_t *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[24] = a2;
    *(ptr_u *)local_c8 = v20;
    *(uint64_u *)&local_c8[16] = v19;
    *(ptr_u *)&local_c8[8] = a1;
    *(uint128_t *)&local_c8[32] = v24;
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    *(uint128_t *)&local_c8[48] = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
    v32 = (struct s_142553500_34 *)v7->f0x10_64;
    v33 = v32->f0x2c_32;
    if ((v32->f0x1c_32 | v33) != 0) {
        sub_14108bc60(v20, 1, local_c8, v7);
    }
    if (v33 != 0) {
        sub_14108bc60(*(uint64_u *)&local_c8[8], 0, local_c8, v7);
    }
    return;
}

int32_t sub_142553830(struct class_1462e6510 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    struct s_1400746e0_0 *v1;
    uint64_t v2, v5;
    uint32_t v3, v7;
    struct s_142553830_32 *v4;
    uint8_t v6;
    v256_t v8;
    uint128_t v9, v10;
    uint32_t local_7c;
    uint8_t local_78[64];

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14014b540(v1, a2) != 0) {
            *(uint32_u *)local_78 = 0xffffffff;
            v2 = sub_1400746e0(v1, a2, local_78);
            v3 = *(uint32_u *)local_78;
            if (((v3 != -1) & (uint8_t)v2) == 1) {
                sub_145026220(v1, v3, a3);
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
    v4 = (struct s_142553830_32 *)class_1462e6510__vf82(a1);
    if (v4 != NULL) {
        sub_14002cac0(v4, local_78, a2);
        if (*(uint8_t *)local_78 == 1) {
            local_7c = 0xffffffff;
            v5 = sub_140047dc0(v4, a2, &local_7c);
            v6 = (local_7c != -1) & (uint8_t)v5;
            v7 = (rbp & 0xffffffffffffff00) | v6;
            if (v6 != 1) {
                return v7;
            }
            v8 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)local_78 = v8;
            v9 = *(uint128_t *)((void *)a1 + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            sub_1401016a0(v4->f0x28_64, v4->f0x38_64, a2, local_78, a3);
            return v7;
        }
    }
    return 0;
}
