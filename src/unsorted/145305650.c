#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145305650.h"

uint128_t sub_145305650(float a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v3, v5;
    bool v2;
    uint128_t v4, v6, v7;

    if (!(0.0f > a1)) {
        if (as_f32((uint32_t)a3) >= as_f32((uint32_t)a2)) {
            v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
            v2 = as_f32((uint32_t)a2) > as_f32((uint32_t)a4);
            if (!v2 && !(as_f32((uint32_t)a4) > as_f32((uint32_t)a3)) && v1 != 0.0f) {
                return insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v1), 0, 32);
            }
            if (v2) {
                return 0;
            }
            return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a4)), 0, 32), 0x3f800000, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 == 0.0f), 0, 32), 0x3f800000, insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v1), 0, 32)));
        }
    }
    if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a4))) {
        if (as_f32((uint32_t)a3) >= as_f32((uint32_t)a2) && !(as_f32((uint32_t)a2) > as_f32((uint32_t)a3))) {
            if (as_f32((uint32_t)a4) >= as_f32((uint32_t)a2) && as_f32((uint32_t)a3) >= as_f32((uint32_t)a4)) {
                v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
                if (v1 != 0.0f) {
                    return insert128(a4, as_u32((as_f32((uint32_t)a4) - as_f32((uint32_t)a2)) / v1), 0, 32);
                }
            }
            if ((as_f32((uint32_t)a2) + as_f32((uint32_t)a3) + 1.0f) * 0.5f > as_f32((uint32_t)a4)) {
                return 0x3f800000;
            }
            return 0;
        }
    }
    if (as_f32((uint32_t)a2) > as_f32((uint32_t)a3)) {
        v3 = as_f32((uint32_t)a3) + 1.0f;
        if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a4))) {
            v4 = a4;
        } else {
            v4 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
        }
    } else {
        v4 = a4;
        v3 = as_f32((uint32_t)a3);
    }
    if (as_f32((uint32_t)v4) >= as_f32((uint32_t)a2) && v3 >= as_f32((uint32_t)v4)) {
        v5 = v3 - as_f32((uint32_t)a2);
        if (v5 != 0.0f) {
            return insert128(v4, as_u32((as_f32((uint32_t)v4) - as_f32((uint32_t)a2)) / v5), 0, 32);
        }
    }
    if (!(as_f32((uint32_t)a3) >= as_f32((uint32_t)a2))) {
        v6 = a4;
    } else {
        v6 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
    }
    v7 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < as_f32((uint32_t)a2)), 0, 32), a4, v6);
    return insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= as_f32((uint32_t)a3)), 0, 32), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 1.0f), 0, 32))) + as_f32((uint32_t)a3)) * 0.5f), 0, 32) & 0x3f800000;
}
