#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145488f90.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140835770.h"
#include "unsorted/140bb6770.h"
#include "unsorted/140bb6790.h"
#include "unsorted/14180e110.h"
#include "unsorted/141d02bb0.h"
#include "unsorted/141d03830.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144de6410.h"
#include "unsorted/144e63040.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1456f5230.h"

void sub_145488f90(void)
{
    uint64_t v1, v3;
    struct s_144da31b0_0 *v2;
    void *v4, *v9, *v10;
    struct s_145488f90_34 *v5;
    uint128_t v6;
    struct s_145488f90_32 *v7;
    uint32_t v8;
    struct s_145488f90_33 *v11;
    float v12, v13;
    uint32_t local_47c;
    uint128_t local_478;
    uint8_t local_468[888];
    uint8_t local_ee[30];

    v1 = sub_145110600();
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144da31b0_0 *)&g_14a9f3fa8;
    v3 = 0;
    v4 = (void *)(v1 + 800);
    do {
        if (sub_144da31b0(v2) == 0) {
            sub_1452b3070(local_468);
            *(uint16_u *)&local_ee[8] = (uint16_t)sub_144de75c0(*(uint16_u *)&g_14aa36924, 0);
            *(uint64_u *)&local_468[880] = *(uint64_u *)&local_468[880] | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
            *(uint8_t *)&local_ee[29] = *(uint8_t *)&local_ee[29] | 3;
            sub_1456f5230(&local_47c, (uint32_t)v3);
            sub_140bb6790(&g_14a9ecd60, local_47c, v2, local_468);
            v5 = (struct s_145488f90_34 *)sub_144da31b0(v2);
            if (v5 != NULL) {
                sub_140bb6770(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
            }
            sub_144de1380(local_ee);
        }
        if (sub_144da31b0(v2) == 0) goto continue_b5;
        v6 = *(uint128_t *)v4;
        v7 = (struct s_145488f90_32 *)sub_144da31b0(v2);
        v8 = *(uint32_u *)&g_14ab73a8c;
        v9 = *(ptr_u *)&g_14ab73aa0;
        v10 = (void *)(v7->f0xd4_16 * v8 + *(uint64_u *)(v9 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_478 = v6;
        sub_145020110(v10, &local_478, 1);
        if (v3 == 8) {
            v11 = (struct s_145488f90_33 *)sub_144da31b0(&g_14a9f3fe8);
            v12 = *(float_u *)(g_149e713a4 + ((uint64_t)*(uint8_t *)&g_149e713b0 << 2));
            v13 = as_f32((as_u32(v12) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v8 * v11->f0xd4_16 + *(uint64_u *)(v9 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v12), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v13, f32_fma(v13, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v12) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
    continue_b5:
        v2 = (void *)v2 + 8;
        v3 = v3 + 1;
        v4 = v4 + 192;
    } while (v3 != 10);
    return;
}
