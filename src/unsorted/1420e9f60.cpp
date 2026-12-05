#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e9f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/145033df0.h"

int32_t class_146607af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9f60_32 *v1;
    uint64_t v2, v3;
    struct s_1420e9f60_33 *v4;
    uint32_t v5, v8;
    uint128_t v6, v9, v15, v17, v18;
    struct s_1420e9f60_34 *v7;
    float v10, v12, v13, v14, v16;
    uint8_t v11, v19;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1420e9f60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1420e9f60_33 *)sub_144ecfea0(((void *)(v3)));
    v5 = v4->f0x10_32;
    local_88 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v5, 1,   &v6);
    v7 = (struct s_1420e9f60_34 *)sub_145033e90(((void *)(v3)));
    v8 = v7->f0x10_32;
    local_98 = *(uint128_t *)v7;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v8, 1,   &v9);
    v10 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32))) - as_f32((uint32_t)v9);
    v11 = this->f0x1a_8;
    v12 = this->f0x10_f32 + -0.001f;
    v13 = this->f0x14_f32 + 0.001f;
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v10, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    if (v11 == 1) {
        v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v17))), 0, 32);
    }
    v19 = this->f0x19_8;
    if (this->f0x18_8 == 1) {
        if (v19 == 0) {
            v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v17) >= v12);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v12), v17) & v_fcmp_ole32x4(v17, (uint128_t)as_u32(v13)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v19 != 0) {
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v13 >= as_f32((uint32_t)v17));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
