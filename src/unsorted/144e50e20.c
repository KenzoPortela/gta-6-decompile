#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e50e20.h"
#include "unsorted/140008b80.h"

float sub_144e50e20(struct s_144e50e20_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v3, v7, v8;
    uint128_t v2, v4, v5, v9, v10;
    uint32_t v6;

    v1 = f32_min_x86(89.0f, as_f32((uint32_t)a3));
    if (a4 > 1.0f || 0.0f > a4 || 1.0f > as_f32((uint32_t)a3)) {
        v2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) < 1.0f), 0, 32), insert128(0x42b20000, as_u32(v1), 0, 32), 0x3f800000);
        v3 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), 0x3f800000, insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) + -1.0f, as_f32((uint32_t)a2))), 0, 32)));
        v4 = cosf(v3 * 0.017453292f);
        v5 = cosf(as_f32((uint32_t)v2) * 0.017453292f);
        v1 = as_f32((uint32_t)v2);
        v6 = v4;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(a4 < 0.0f) & as_u32(f32_min_x86(1.0f, a4)));
    } else {
        v8 = v1 + -1.0f;
        if (as_f32((uint32_t)a2) > v8) {
            v9 = insert128(0x42b20000, as_u32(v8), 0, 32);
        } else {
            v9 = a2;
        }
        v3 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v9));
        v10 = cosf(v3 * 0.017453292f);
        v5 = cosf(v1 * 0.017453292f);
        v6 = v10;
        v7 = a4;
    }
    a1->f0x58_f32 = v3;
    a1->f0x5c_f32 = v1;
    a1->f0x50_32 = v6;
    a1->f0x54_32 = v5;
    a1->f0x68_f32 = v7;
    return as_f32((uint32_t)v5);
}
