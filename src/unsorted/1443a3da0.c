#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443a3da0.h"
#include "unsorted/145017630.h"

int32_t sub_1443a3da0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint32_t v10;

    v1 = as_f32(a5) - a3;
    v2 = as_f32(a8) - a4;
    v3 = as_f32(a6) - a4;
    v4 = as_f32(a7) - a3;
    v5 = f32_fma(v4, v3, -(v2 * v1));
    if (v5 != 0.0f) {
        v6 = a1 - a3;
        v7 = a2 - a4;
        v8 = 1.0f / v5;
        v9 = v8 * f32_fma(v7, v4, -(v2 * v6));
        if (!(v9 >= 0.0f)) {
            v10 = 0;
        } else {
            v11 = v8 * f32_fma(v3, v6, -(v1 * v7));
            if (!(v11 >= 0.0f)) {
                v10 = 0;
            } else {
                v10 = 1.0f >= v9 + v11;
            }
        }
    } else {
        v10 = 0;
    }
    return v10;
}

int32_t sub_1443a3e80(uint128_t a1, float a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t rax;
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = as_f32(a8);
    v5 = as_f32(a9);
    v6 = as_f32(a10);
    if (v6 >= a2 && a2 >= v4) {
        if (as_f32((uint32_t)a1) >= v3 && v5 >= as_f32((uint32_t)a1)) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    if (v6 >= a4 && a4 >= v4) {
        if (as_f32((uint32_t)a3) >= v3 && v5 >= as_f32((uint32_t)a3)) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    if (v6 >= v2 && v2 >= v4 && v1 >= v3 && v5 >= v1) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    local_ac = a1;
    local_b0 = as_u32(a2);
    local_b4 = a3;
    local_b8 = as_u32(a4);
    v7 = f32_fma(0.5f, v5 - v3, v3);
    v8 = f32_fma(0.5f, v6 - v4, v4);
    v9 = as_f32((uint32_t)a1) - v7;
    v10 = as_f32((uint32_t)a3) - v7;
    v11 = v5 - v7;
    v12 = a2 - v8;
    v13 = a4 - v8;
    v14 = v6 - v8;
    rax = sub_145017630(insert128(a1, as_u32(v9), 0, 32), v12, v10, v13, v11, v14);
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v15 = v2 - v8;
    v16 = v1 - v7;
    rax = sub_145017630(insert128(a3, as_u32(v10), 0, 32), v13, v16, v15, v11, v14);
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = sub_145017630(v16, v15, v9, v12, v11, v14);
    if ((uint8_t)rax == 0) {
        v17 = sub_1443a3da0(v7, v8, (uint32_t)a1, a2, (uint32_t)a3, a4, v1, v2);
        return v17;
    }
    return (rax & 0xffffffffffffff00) | 1;
}
