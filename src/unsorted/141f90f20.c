#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f90f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140075480.h"
#include "unsorted/140229980.h"
#include "unsorted/140cba630.h"
#include "unsorted/144db7900.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/1455db8cc.h"

void sub_141f90f20(void)
{
    float v1, v8, v9, v10;
    uint32_t v2, v4, v5, v6, v13, v14, v15, v17, v18;
    uint64_t v3;
    struct s_141f90f20_33 *v7;
    struct s_141f90f20_35 *v11;
    struct s_141f90f20_36 *v12;
    struct s_141f90f20_37 *v16;
    struct s_144e6cf90_0 *v19;
    struct s_141f90f20_40 *v20;
    struct s_141f90f20_41 *v21;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_10e[6];
    uint8_t local_108[80];

    v1 = *(float_u *)&g_1468bd130;
    v2 = *(uint32_u *)&g_1468bd154;
    v3 = *(uint128_t *)&g_1468bd160;
    v4 = *(uint32_u *)&g_1468bd168;
    v5 = *(uint32_u *)&g_147676710;
    v6 = *(uint32_u *)&g_1468bd170;
    v7 = *(ptr_u *)&g_1485644c0;
    v8 = f32_max_x86(0.0001f, *(float_u *)&g_146b4e140 - v1);
    v9 = *(float_u *)&g_1468bd14c;
    *(uint128_t *)&local_108[64] = *(uint128_t *)&g_147676750;
    local_118 = *(uint32_u *)&g_147676758;
    local_114 = *(uint32_u *)&g_1468bd148;
    v10 = 1.0f / (*(float_u *)&g_1468bd150 - v9);
    local_11c = *(uint32_u *)&g_1468bd158;
    local_120 = as_u32(1.0f / *(float_u *)&g_1468bd174);
    *(uint128_u *)&local_108[12] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[32] = 0;
    *(uint128_u *)&local_108[44] = 0;
    *(uint8_t *)&local_108[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v7, local_108) != 0) {
        v12 = (struct s_141f90f20_36 *)v7->f0x0_64;
        v13 = ((uint32_t)v12->f0xc_16 & 0xfff) * v12->f0x8_32;
        *(uint32_u *)&local_108[12] = v13;
        *(uint32_u *)&local_108[8] = v13;
    }
    v14 = local_118;
    v15 = local_11c;
    v16 = *(ptr_u *)local_108;
    v16->f0x0_64 = *(uint128_t *)&local_108[64];
    v16->f0x8_32 = v14;
    v16->f0xc_32 = 0x40000000;
    v16->f0x10_f32 = v10;
    v16->f0x14_f32 = v10 * as_f32(as_u32(v9) ^ 0x80000000);
    v16->f0x18_32 = v2;
    v16->f0x1c_32 = v15;
    v17 = local_120;
    v18 = local_114;
    v16->f0x20_64 = v3;
    v16->f0x28_32 = v4;
    v16->f0x2c_32 = v5;
    v16->f0x30_32 = v6;
    v16->f0x34_32 = v17;
    v16->f0x38_f32 = v1;
    v16->f0x3c_f32 = 1.0f / v8;
    v16->f0x40_64 = 0x3f8000003f800000;
    v16->f0x48_32 = v18;
    v16->f0x4c_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_108);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v19 = *(ptr_u *)&g_1485644c0;
    v20 = (struct s_141f90f20_40 *)v11->f0x12a8_64;
    v21 = *(ptr_u *)((void *)v19 + ((uint64_t)(uint32_t)sub_144e6cf90(v19) << 3));
    if (v21 != NULL) {
        if ((uint16_t)((uint32_t)v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v20->f0x121a4_8 = 1;
            *(uint32_u *)local_10e = 0xffffffff;
            *(uint16_u *)&local_10e[4] = 0xffff;
            sub_144dbce00(v20, 0, v21, local_10e, 263);
        }
    }
    return;
}
