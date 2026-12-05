#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142787490.h"
#include "unsorted/140067d10.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"

float sub_142787490(uint32_t a1, float a2, float a3, uint128_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    float v4;

    if (!(1.0f > a2) || !(f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a3), insert128(a4, as_u32(as_f32((uint32_t)a4) / a3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a2, 1.0f) >= 1.0f)) {
        v1 = 0x3f800000;
    } else {
        v2 = sub_144fd53c0();
        v3 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v2);
        if (v3 > 0x240c83ff) {
            v1 = 0x3f800000;
        } else {
            v4 = (float)(int64_t)(uint64_t)v3 * 0.001f;
            v1 = as_u32(v4);
        }
    }
    return as_f32(v1);
}

uint64_t sub_142787510(struct s_142787510_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0x1f4_f32;
    ((float (*)(FD_ANYARGS))sub_142787490)(a1->f0x1a0_32, v1, a2, a3,   &v2);
    if ((uint8_t)v2 != 0) {
        a1->f0x1f4_f32 = f32_min_x86(v1 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), insert128(a3, as_u32(as_f32((uint32_t)a3) / as_f32((uint32_t)a2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), 1.0f);
    }
    return v2;
}
