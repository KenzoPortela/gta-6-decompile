#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14337c5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032520.h"
#include "unsorted/140038430.h"
#include "unsorted/140075480.h"
#include "unsorted/140b28820.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141184770.h"
#include "unsorted/144db7900.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/145003f30.h"
#include "unsorted/145338c90.h"
#include "unsorted/1455db8cc.h"

void sub_14337c5d0(uint64_t a1, uint64_t a2)
{
    sub_145003f30(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, (a2 & 0xffffffffffffff00) | 1);
    sub_140b28820();
    sub_145338ca0(0);
    sub_14337c610(); return;
}

void sub_14337c610(void)
{
    struct s_14337c610_33 *v1;
    struct s_14337c610_35 *v2;
    struct s_14337c610_36 *v3;
    uint32_t v4, v15, v16, v21;
    void *v5, *v10, *v14, *v23;
    float v6, v7, v8, v9, v22;
    uint64_t v11, v13;
    int32_t v12;
    uint128_t v17, v18, v19, v20, v24;
    struct s_144e6cf90_0 *v25;
    struct s_14337c610_40 *v26;
    struct s_14337c610_41 *v27;
    uint8_t local_11e[6];
    uint8_t local_118[61];

    *(uint32_u *)&g_148618300 = 0;
    v1 = *(ptr_u *)&g_1486181b8;
    *(uint128_u *)&local_118[12] = 0;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)&local_118[32] = 0;
    *(uint128_u *)&local_118[44] = 0;
    *(uint8_t *)&local_118[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v1, local_118) != 0) {
        v3 = (struct s_14337c610_36 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_118[12] = v4;
        *(uint32_u *)&local_118[8] = v4;
    }
    v5 = *(ptr_u *)local_118;
    if (v5 != NULL) {
        if (*(uint16_u *)&g_14999f318 != 0) {
            v6 = *(float_u *)&g_146b164b0;
            v7 = *(float_u *)&g_146b1649c;
            v8 = *(float_u *)&g_146b16498 * *(float_u *)&g_146b164ac;
            v9 = *(float_u *)&g_146b164b4 - v6;
            v10 = *(ptr_u *)&g_14999f310;
            v11 = 28;
            v12 = *(uint32_u *)&g_148618300;
            v13 = 0;
            do {
                v14 = v10 + v11;
                if (*(float_u *)v14 > 0.0f) {
                    v15 = *(uint32_u *)(v14 - 12);
                    v16 = *(uint32_u *)(v14 - 8);
                    v17 = cosf(v15);
                    v18 = sinf(v15);
                    v19 = sinf(v16);
                    v20 = cosf(v16);
                    v21 = v12 + 1;
                    v22 = *(float_u *)&g_14ab4ba70;
                    v23 = v5 + ((int64_t)v12 << 5);
                    *(uint128_t *)v23 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18)), 0, 32), insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v18)), 0, 32), 0, 4, 2, 3), v17, 0, 1, 4, 3), u128(0x469c4000469c4000, 0x469c4000469c4000)), (uint128_t)as_u32(v8 * *(float_u *)(v14 - 4)), 0, 1, 2, 4);
                    v24 = (uint128_t)as_u32(v7 * f32_fma(v9, v22, v6) * *(float_u *)v14);
                    *(uint128_t *)(v23 + 16) = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(v14 - 28)), 0, 0, 1, 2, 7);
                    *(uint32_u *)&g_148618300 = v21;
                    v12 = v21;
                    v10 = *(ptr_u *)&g_14999f310;
                }
                if (v12 > 1349) break;
                v13 = v13 + 1;
                v11 = v11 + 48;
            } while (v13 < *(uint16_u *)&g_14999f318);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_118);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b17;
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
L_b17:
    v25 = *(ptr_u *)&g_1486181b8;
    v26 = (struct s_14337c610_40 *)v2->f0x12a8_64;
    v27 = *(ptr_u *)((void *)v25 + ((uint64_t)(uint32_t)sub_144e6cf90(v25) << 3));
    if (v27 != NULL) {
        if ((uint16_t)((uint32_t)v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v26->f0x121a4_8 = 1;
            *(uint32_u *)local_11e = 0xffffffff;
            *(uint16_u *)&local_11e[4] = 0xffff;
            sub_144dbce00(v26, 0, v27, local_11e, 257);
        }
    }
    return;
}
