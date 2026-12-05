#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a7e880.h"
#include "unsorted/14005c700.h"
#include "unsorted/1402a1900.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/140844220.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/1450de4f0.h"

int8_t sub_143a7e880(struct s_143a7e880_0 *a1, struct s_144e9fbf0_0 *a2)
{
    uint32_t v1;
    struct s_143a7e880_32 *v2;
    struct s_143a7e880_33 *v3;
    uint64_t v4, v26, v27;
    uint8_t v5, v7;
    struct s_143a7e880_34 *v6;
    uint128_t v8, v10, v11, v19, v21, v22, v23, v24, v25;
    float v9, v12, v13, v14, v15, v16, v17, v18;
    bool v20;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[40];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[56];

    *(uint64_u *)&local_e0[32] = 0;
    *(ptr_u *)local_e0 = a1;
    *(ptr_u *)&local_e0[8] = a2;
    local_f0 = 0;
    local_f8 = 0;
    if (a1->f0xf0_32 != -1 && a1->f0xf4_32 != 0xffff) {
        v1 = a1->f0x28_32;
        local_a8 = *(uint128_t *)&a1->f0xd0_64;
        v2 = (struct s_143a7e880_32 *)sub_140845bd0(&local_a8, (void *)a1 + 240, v1);
        local_f8 = (uint64_t)v2;
        if (v2 != NULL) {
            v3 = (struct s_143a7e880_33 *)sub_144f0eb80(v2->f0x0_32, a1->f0x28_32);
            v4 = 0;
            goto L_b5;
        }
    }
    *(uint64_u *)local_90 = 0;
    *(uint16_u *)&local_90[16] = 0;
    *(uint32_u *)&local_90[28] = 0x41200000;
    *(uint64_u *)&local_90[32] = 0;
    *(uint8_t *)&local_90[40] = 1;
    *(uint64_u *)&local_90[41] = 0;
    *(uint64_u *)&local_90[48] = 0xffffffff00000000;
    local_e8 = (uint64_t)a2;
    *(uint64_u *)&local_90[8] = 0x40400000;
    *(uint64_u *)&local_90[20] = 0x3f800000;
    local_b8 = *(uint128_t *)&a1->f0xd0_64;
    v4 = sub_14005c700(&local_e8, &local_b8, &local_f0, &local_f8, 0, local_90);
    v3 = (struct s_143a7e880_33 *)local_f0;
    v2 = (struct s_143a7e880_32 *)local_f8;
L_b5:
    if (((v2 != NULL) & (v3 != NULL) & ((uint32_t)v4 == 0)) == 1) {
        if ((v2->f0x19_8 & 2) == 0) {
            sub_144e9fbf0(a2, v2, 0);
            v5 = v2->f0x8_8;
            a1->f0x104_32 = 1;
            a1->f0x110_32 = v2->f0x18_32 & 0x7f;
            v6 = (struct s_143a7e880_34 *)v3->f0x98_64;
            v7 = v2->f0x24_8;
            a1->f0x170_32 = (uint32_t)sub_1450dead0(v3, (uint32_t)(((uint64_t)v2 - *(uint64_u *)(v6->f0x10_64 + ((uint32_t)v7 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v6->f0x18_64 + ((uint64_t)v7 << 2)));
            a1->f0x3b0_8 = (v5 >> 3) & 1;
            sub_144e9fea0(v3, v2, (void *)a1 + 464);
            v8 = *(uint128_t *)((void *)a1 + 224);
            v9 = a1->f0xfc_f32;
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = a1->f0xd8_f32;
            v14 = as_f32((uint32_t)v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < v12), 0, 32), 0x3fc00000, (uint128_t)as_u32(v9 + 0.5f)));
            v15 = v13 - v14;
            v16 = v14 + v13;
            v17 = f32_round_ceil(v15);
            v18 = f32_round_ceil(v16);
            v19 = a1->f0xd0_64;
            v20 = !(v12 > 0.25f);
            if (v20 || v9 > 0.0f) {
                if (v12 > 0.25f || !(v9 > 0.0f)) {
                    if ((v20 | !(v9 > 0.0f)) != 0) {
                        a1->f0x100_32 = 0;
                        return 1;
                    }
                    a1->f0x100_32 = 3;
                } else {
                    a1->f0x100_32 = 2;
                }
            } else {
                a1->f0x100_32 = 1;
            }
            v21 = v_shuffle32x4(v19, v19, 0, 0, 5, 5);
            v22 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
            v23 = v_shuffle32x4(v_fsub32x4(v21, v22), v_fadd32x4(v21, v22), 0, 5, 2, 7);
            v24 = v_fround_rup32x4(v23);
            v25 = v_fcmp_olt32x4(v23, v24);
            v26 = v_truncsats32to16x4(v_fcmp_olt32x4(v24, v23));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            *(uint64_u *)&local_e0[16] = v_add16x8(v_shuffle16x8(v_shuffle32x4(v25, v25, 0, 2, 6, 7), (((uint128_t)v26 << 64) | v26) & u128(0x1000100010001, 0x1000100010001), 0, 9, 2, 11, 4, 5, 6, 7), ((uint128_t)v27 << 64) | v27);
            *(uint16_u *)&local_e0[24] = f32_to_i32_trunc(v17) - (v17 > v15);
            *(uint16_u *)&local_e0[26] = (v16 > v18) + f32_to_i32_trunc(v18);
            *(ptr_u *)&local_e0[32] = a1;
            sub_1450de4f0(local_e0, v3, v2, 1, a1->f0x108_32);
            return 1;
        }
    }
    a1->f0x104_32 = 0;
    a1->f0x18_32 = v4;
    return 0;
}
