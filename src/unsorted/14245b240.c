#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14245b240.h"
#include "unsorted/140126f60.h"

double sub_14245b240(struct class_1461da120 *a1)
{
    uint128_t v1, v12;
    double v2, v13;
    uint32_t v3, v4, v5, v6, v7, v11;
    void *v8, *v10;
    uint64_t v9;
    float v14, v15, v16, v17, v18;

    v1 = a1->vt->vf17(a1);
    v2 = as_f64((uint64_t)v1) * 1000.0;
    v3 = a1->f0xcc_32;
    v4 = f64_to_i64_trunc(v2);
    if (v3 == 0) {
        v5 = 0xffffffff;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)a1->f0xd0_64;
        v9 = 0;
        v6 = 0;
        v5 = 0xffffffff;
        v7 = 0;
        do {
            v10 = v8 + (v9 << 3);
            v11 = *(uint32_u *)v10;
            if (v11 < v6 || v11 > v4) {
                v5 = v11 > v4 ? (v11 < v5 ? v11 : v5) : v5;
            } else {
                v6 = v11;
                v7 = *(uint32_u *)(v10 + 4);
            }
            v9 = v9 + 1;
        } while (v3 != v9);
        if (v6 == v5) {
            return v2;
        }
    }
    v12 = a1->vt->vf18(a1);
    v13 = as_f64((uint64_t)v12) * 1000.0;
    if (v5 > (uint32_t)f64_to_i64_trunc(v13)) {
        return v13;
    }
    v14 = (float)(int64_t)(uint64_t)(v5 - v6) / ((float)(int64_t)(uint64_t)(v7 != 0 ? v7 : 8) * 1000.0f);
    v15 = 1.0f / v14;
    v16 = ((float)(int32_t)v4 - (float)(int64_t)(uint64_t)v6) * 0.001f * v15;
    v17 = f32_round_floor(v16);
    a1->f0x360_f32 = v15 * 60.0f;
    v18 = f32_fma(v14, v17 - v16, v14);
    a1->f0x36c_32 = ((uint32_t)f32_to_i64_trunc(v17) & 3) + 1;
    a1->f0x364_f32 = v18;
    return as_f64((uint64_t)insert128(__clobbered_xmm1, as_u32(v18), 0, 32));
}
