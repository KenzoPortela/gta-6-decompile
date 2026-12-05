#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14527f5f0.h"

uint128_t sub_14527f5f0(struct s_14527f5f0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v8, v9;
    float v3, v5, v6, v7, v10, v11, v12, v13;
    bool v4;

    v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), 0xbf800000, ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32) & 0x3f800000);
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 0.0f), 0, 32), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000, 0xbf800000);
    if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
        if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
            a2 = 0;
        } else if (as_f32((uint32_t)v1) > 0.0f) {
            a2 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2)));
        } else {
            a2 = (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)a2)));
        }
    } else if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
        a2 = 0;
    }
    v3 = a1->f0x8c_f32;
    v4 = !(v3 > 0.0f);
    if (!v4) {
        if (!(1.0f > v3)) {
            v5 = -0.5f;
            goto L_b6;
        }
    }
    if (v4) {
        v5 = 0.5f;
    } else if (!(1.0f > v3)) {
        v5 = -0.5f;
    } else {
        v5 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
    }
L_b6:
    v6 = a1->f0x74_f32;
    v7 = (0.5f - v5) * (as_f32((uint32_t)a3) - as_f32((uint32_t)a2));
    if ((int32_t)(as_u32(v6) & 0x7fffffff) < 2139095040) {
        v8 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v8)), 0, 32), v8, (uint128_t)as_u32(f32_min_x86(v6, v7)));
        a3 = insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)a2)), 0, 32);
    }
    v10 = a1->f0x70_f32;
    if (((!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) & !f32_unordered(as_f32((uint32_t)a2), 0.0f)) | ((int32_t)(as_u32(v10) & 0x7fffffff) > 2139095039)) == 0) {
        v11 = v7 + as_f32((uint32_t)a2);
        v12 = v10 * f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
        v13 = as_f32((uint32_t)a2) - v12;
        a3 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v11 < v13), 0, 32), insert128(a2, as_u32(v13), 0, 32), (uint128_t)as_u32(f32_min_x86(v12 + as_f32((uint32_t)a2), v11)));
    }
    return a3;
}
