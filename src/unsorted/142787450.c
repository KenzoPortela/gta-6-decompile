#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142787450.h"
#include "unsorted/140067d10.h"

float sub_142787450(struct s_142787450_0 *a1, float a2, uint128_t a3)
{
    float v1;

    v1 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), insert128(a3, as_u32(as_f32((uint32_t)a3) / a2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) + a1->f0x1e8_f32, 1.0f);
    a1->f0x1e8_f32 = v1;
    return v1;
}
