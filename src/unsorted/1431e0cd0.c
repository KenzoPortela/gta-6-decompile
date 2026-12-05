#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431e0cd0.h"
#include "unsorted/14067a900.h"

void sub_1431e0cd0(struct class_1463d6d70 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    uint8_t v18;

    if (!(a2 > 0.0f)) {
        v1 = a1->f0x48_f32;
    } else {
        v2 = a1->f0x50_f32;
        v3 = a1->f0x58_f32;
        v1 = a1->f0x48_f32;
        v4 = a1->f0x4c_f32;
        v5 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
        if (1e-6f > v2) {
            v6 = v1 - v3;
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), v5) * 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) || !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
                a1->f0x48_f32 = v3;
                a1->f0x4c_32 = 0;
                v4 = 0.0f;
            } else {
                a1->f0x48_f32 = v3;
            }
            v7 = a2 + -0.05f;
            if (v7 > 0.0f) {
                v8 = v3 - v3;
                for (;;) {
                    if (!(f32_max_x86(1.0f, v5) * 1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) || !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
                        a1->f0x48_f32 = v3;
                        a1->f0x4c_32 = 0;
                        v4 = 0.0f;
                    } else {
                        a1->f0x48_f32 = v3;
                    }
                    v7 = -0.05f + v7;
                    if (!(v7 > 0.0f)) break;
                }
            }
            v1 = v3;
        } else {
            v9 = a1->f0x54_f32;
            v10 = a2;
            for (;;) {
                v11 = v1 - v3;
                v12 = f32_min_x86(v10, 0.05f);
                if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), v5) * 1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) || !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
                    v13 = v2 * v2 * v12;
                    v14 = f32_fma(v12, v2 * (v9 + v9), 1.0f);
                    v15 = v13 * v12;
                    v16 = 1.0f / (v15 + v14);
                    v17 = f32_fma(v1, v14, f32_fma(v4, v12, v15 * v3)) * v16;
                    v4 = v16 * f32_fma(v13, v3 - v1, v4);
                    a1->f0x48_f32 = v17;
                    a1->f0x4c_f32 = v4;
                    v1 = v17;
                } else {
                    a1->f0x48_f32 = v3;
                    v1 = v3;
                }
                v10 = -0.05f + v10;
                if (!(v10 > 0.0f)) break;
            }
        }
    }
    if (!(0.01f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v18 = 1;
    } else {
        v19 = a1->f0x4c_f32;
        v18 = !(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19));
    }
    a1->f0xb9_8 = v18;
    return;
}
