#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145376080.h"
#include "unsorted/1400685d0.h"

float sub_145376080(struct s_145376080_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    float v5, v6, v9, v15, v18;
    int32_t v7, v8, v10, v11, v12, v13, v16, v17, v19, v20, v21, v22;
    uint32_t v14;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = (void *)a6;
    v5 = as_f32(a5);
    v6 = a1->f0x34_f32;
    v7 = a1->f0xc_32;
    v8 = a1->f0x10_32;
    v9 = f32_round_ceil(v6 * a4);
    v10 = f32_to_i32_trunc(f32_round_floor(v6 * a2));
    v11 = f32_to_i32_trunc(v9) - 1;
    v12 = v7 > v10 ? v7 : v10;
    v13 = v11 >= v8 ? v8 : v11;
    if (v12 > v13) {
        v14 = as_u32(v9);
    } else {
        v15 = a1->f0x38_f32;
        v16 = a1->f0x14_32;
        v17 = a1->f0x18_32;
        v18 = f32_round_floor(v15 * a3);
        v19 = f32_to_i32_trunc(v18);
        v20 = f32_to_i32_trunc(f32_round_ceil(v15 * v5)) - 1;
        v21 = v16 > v19 ? v16 : v19;
        v22 = v20 >= v17 ? v17 : v20;
        if (v21 <= v22) {
            *(uint32_u *)v4 = v12;
            *(uint32_u *)v1 = v21;
            *(uint32_u *)v2 = v13;
            *(uint32_u *)v3 = v22;
            return v18;
        }
        v14 = as_u32(v18);
    }
    return as_f32(v14);
}
