#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423f530.h"
#include "unsorted/1403099a0.h"
#include "unsorted/144a1e5f0.h"
#include "unsorted/144a24b90.h"

void class_146648340::vf14()
{
    struct s_14423f530_32 *v1;
    struct s_14423f530_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t v12;

    v1 = (struct s_14423f530_32 *)this->f0x48_64;
    v2 = (struct s_14423f530_33 *)sub_140309e30(((struct s_140007f80_0 *)(this)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 0xb5c4028c)   == 0) {
        return;
    }
    v3 = v2->f0x38_f32;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), (uint128_t)v2->f0x30_32, (uint128_t)as_u32(v3)));
    this->f0x60_f32 = v4;
    if (v1->f0x23_8 != 0) {
        v5 = v4 * v1->f0x14_f32;
    } else {
        v5 = v4;
    }
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v4 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    v6 = v1->f0x40_f32;
    v7 = v1->f0x44_f32;
    v8 = v1->f0x4c_f32;
    v9 = v1->f0x48_f32;
    v10 = v7 - v6;
    if (v10 >= 1e-6f) {
        v11 = (v5 - v6) / v10;
        v12 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11))), v8 - v9, v9));
    } else {
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= v5), (uint128_t)as_u32(v8), (uint128_t)as_u32(v9));
    }
    sub_144a24b90(((struct s_144a24b90_0 *)(v2)), v12); return;
}
