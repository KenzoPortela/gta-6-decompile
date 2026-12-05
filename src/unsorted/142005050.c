#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142005050.h"
#include "unsorted/14067a900.h"
#include "unsorted/144fbd980.h"

float sub_142005050(struct class_1463d6d70 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v3, v5, v6, v7, v8, v9;
    uint128_t v2, v4;
    uint8_t local_38[12];

    v1 = as_f32((uint32_t)a2) * a4;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (a1->f0xb8_8 == 1) {
        v3 = as_f32((uint32_t)a3) * 1.2f;
        v4 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), insert128(0x3f99999a, as_u32(f32_fma(-as_f32((uint32_t)a3), 1.2f, -0.0f)), 0, 32), insert128(a3, as_u32(v3), 0, 32));
        v2 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), v1)), 0, 32);
    } else {
        v5 = a1->f0xac_f32;
        if (v5 == -1.0f) {
            return as_f32((uint32_t)v2);
        }
        sub_144fbe900(a1, local_38);
        v6 = *(float_u *)&local_38[8];
        if (!(v1 > v6)) {
            if (v5 != 0.0f) {
                v7 = v5 * 0.5f;
                if (!(0.0f > v7)) {
                    v8 = f32_min_x86(1.0f, v7);
                    if (v8 > 0.0f) {
                        v9 = f32_fma(v1 - v6, v8, v6);
                        return as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v9 < v1), 0, 32), v2, (uint128_t)as_u32(f32_min_x86(v6, v9))));
                    }
                }
            }
            v2 = (uint128_t)as_u32(v6);
        }
    }
    return as_f32((uint32_t)v2);
}
