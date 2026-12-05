#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c390b0.h"
#include "unsorted/140350170.h"
#include "unsorted/140b6ab70.h"

int32_t sub_143c390b0(struct s_143c390b0_0 *a1)
{
    uint128_t v1, v5, v21, v23;
    struct s_143c390b0_0 *v2;
    uint64_t v3;
    float v4, v6;
    uint8_t v7, v9, v10, v11;
    bool v8;
    uint32_t v12, v13, v17, v18, v20, v22;
    int32_t v14, v15, v16, v19;
    uint32_t local_e8;
    uint32_t local_e0;
    uint128_t local_d8;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint8_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0;
    uint8_t local_98;
    uint32_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_u *)((void *)a1 + 4);
    if (v1 == 0) {
        v2 = a1;
        v3 = 0;
    } else {
        *(uint64_u *)local_88 = v1;
        *(uint64_u *)&local_88[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = (struct s_143c390b0_0 *)(uint64_t)v1;
            v3 = 0;
        } else {
            v3 = sub_140350170(local_88);
            v2 = (struct s_143c390b0_0 *)__clobbered_rcx;
        }
    }
    v4 = a1->f0x68_f32;
    v5 = a1->f0x60_64;
    v6 = a1->f0x5c_f32;
    v7 = a1->f0x75_8;
    v8 = v3 != 0;
    if (!v8) {
        v2 = (struct s_143c390b0_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | 12);
        if (a1->f0x77_8 != 0) goto L_b10;
    }
    v9 = a1->f0x74_8;
    if (v8) {
        v2 = (struct s_143c390b0_0 *)((uint64_t)(v9 != 0) * 3 + 8);
    } else if (a1->f0x76_8 != 0) {
        v2 = (struct s_143c390b0_0 *)((uint64_t)(v9 != 0) * 3 + 8);
    } else {
        v2 = (struct s_143c390b0_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((v9 << 2) + 6));
    }
L_b10:
    v10 = a1->f0x7a_8;
    v11 = a1->f0x79_8;
    v12 = a1->f0x70_32;
    v13 = a1->f0x50_32;
    v14 = f32_to_i32_trunc(f32_fma(255.0f, v6, 0.5f));
    v15 = v14 > 254 ? 255 : v14;
    v16 = f32_to_i32_trunc(f32_fma(255.0f, v4, 0.5f));
    v17 = a1->f0x6c_32;
    v18 = a1->f0x54_32;
    v19 = v16 < 255 ? v16 : 255;
    v20 = a1->f0x0_32;
    v21 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v5, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
    v22 = a1->f0x58_32;
    local_58 = *(uint128_t *)((void *)a1 + 64);
    v23 = *(uint128_t *)((void *)a1 + 48);
    local_68 = *(uint128_t *)((void *)a1 + 32);
    local_78 = v23;
    local_c0 = v3;
    local_98 = 0;
    local_a0 = 0;
    local_b0 = v10;
    local_b8 = v11;
    local_c8 = v12;
    local_d8 = 0;
    local_e0 = 0;
    local_90 = 0xffffffff;
    local_a8 = 0xbf800000;
    local_e8 = 0x41700000;
    return sub_140b6e2c0(v2, v20, &local_68, &local_78, &local_58, v13, v18, v22, v17, 0, 0x3f800000, 0x3f800000, 0, (uint32_t)v21 | ((uint32_t)(v21 >> 32) | (((~(v19 >> 31) & v19) << 24) | (~(v15 >> 31) & v15))), 0, 0, 0, 1, (v3 == 0) & v7, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
}
