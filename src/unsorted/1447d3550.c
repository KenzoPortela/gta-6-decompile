#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d3550.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403b4de0.h"

float sub_1447d3550(struct s_1447d3550_0 *a1, struct s_1447d3550_1 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v19, v21, v25, v27;
    uint128_t v15, v16, v18, v20, v22, v23, v26, v28, v29;
    uint32_t v24;

    v1 = a1->f0x70_f32;
    v2 = a1->f0x74_f32;
    v3 = *(float_u *)a3;
    v4 = f32_max_x86(v1, v2);
    if (v3 > v4) {
        return v4;
    }
    v5 = a1->f0x78_f32;
    v6 = f32_min_x86(v1, v2);
    v7 = v5 * 0.5f;
    if (!(v3 > v6)) {
        v8 = a2->f0x4_f32;
    } else {
        v9 = f32_max_x86(v2, v1);
        v10 = (v9 - v3) * v5 / (v9 - v6);
        v11 = a2->f0x4_f32;
        if (!(v2 > v1)) {
            if (v7 - v10 > v11) {
                return v7;
            }
            v8 = v11;
        } else {
            if (v11 > v10 - v7) {
                return v7;
            }
            v8 = v11;
        }
    }
    v12 = v1 - v3;
    if (v8 > v12 + v7) {
        return v7;
    }
    if (!(v8 > v7)) {
        v13 = v2 - v3;
        v14 = as_f32(as_u32(v7) ^ 0x80000000);
        if (v8 > v14) {
            v15 = *(uint128_t *)a2;
            v16 = v_fmul32x4(v15, v15);
            v17 = (v1 - v2) * 0.5f * (v7 - v8) / v7 + v13;
            v18 = v_shuffle32x4(v16, v16, 0, 2, 4, 6);
            v19 = v17 * v17;
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v19) {
                return v19;
            }
            return v19;
        }
        if (!(v8 >= v14 - v13)) {
            return v7;
        }
        v20 = *(uint128_t *)a2;
        v21 = v8 + v7;
        v22 = v_fmul32x4(v20, v20);
        v23 = v_shuffle32x4(v22, v22, 0, 2, 4, 6);
        v24 = as_u32(f32_fma(v21, v21, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))));
        v25 = v13 * v13;
    } else {
        v26 = *(uint128_t *)a2;
        v27 = v8 - v7;
        v28 = v_fmul32x4(v26, v26);
        v29 = v_shuffle32x4(v28, v28, 0, 2, 4, 6);
        v24 = as_u32(f32_fma(v27, v27, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))));
        v25 = v12 * v12;
    }
    if (!(as_f32(v24) > v25)) {
        return as_f32(v24);
    }
    return as_f32(v24);
}
