#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e97c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408302a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/1451b8d90.h"

uint64_t class_146607f10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e97c0_32 *v1;
    uint64_t v2, v3;
    struct s_1420e97c0_33 *v4;
    struct s_1420e97c0_34 *v5;
    uint32_t v6;
    uint128_t v7, v10, v14, v16, v17;
    float v8, v9, v11, v12, v13, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[8];
    uint8_t local_88[8];

    v1 = (struct s_1420e97c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_1420e97c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v4 != NULL) {
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, local_88);
        local_b8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_b8, local_98);
        v5 = (struct s_1420e97c0_34 *)sub_144ecfea0(v4);
        v6 = v5->f0x10_32;
        local_c8 = *(uint128_t *)v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v6, 1,   &v7);
        v8 = as_f32((uint32_t)sub_1451b8f90((uint8_t)v4->f0x174_32, v4->f0x1560_32)) + as_f32((uint32_t)v7);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_88 - *(float_u *)local_98, *(float_u *)&local_98[4] - *(float_u *)&local_88[4]))) - as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32)));
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
        v14 = fmodf(v13 + v12, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v14, as_u32(v15 * 57.295776f), 0, 32));
        if (this->f0x20_8 != 0) {
            v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v16))), 0, 32);
        }
        v3 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x18_32, v16) & v_fcmp_ole32x4(v16, (uint128_t)this->f0x1c_32));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
