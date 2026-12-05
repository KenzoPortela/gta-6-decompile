#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d7b00.h"

void sub_1455d7b00(void *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v11, *v21, *v27, *v32;
    float v3, v5, v7, v12, v15, v20, v22, v25, v28, v33, v37;
    uint64_t v4, v8, v14, v16, v24, v26, v29, v31, v35;
    int32_t v6, v13, v17, v23, v30, v34, v36;
    uint32_t v9, v10, v18, v19;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = as_f32(a5);
    v4 = f32_to_i32_trunc(*(float_u *)v2);
    v5 = f32_min_x86(f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4), 256.0f);
    v6 = f32_to_i32_trunc(v5);
    v7 = v5 - (float)v6;
    if (v7 != 0.0f) {
        if (v6 == 0) {
            v8 = 0;
            do {
                v9 = (((~((int32_t)v4 >> 31) & (uint32_t)v4) - (uint32_t)v4 + 255) & 0xffffff00) + (uint32_t)v4;
                if (v9 == 0) {
                    v10 = 255;
                } else {
                    v10 = v9 - 1;
                }
                v11 = a1 + (v8 << 2);
                v12 = *(float_u *)v11;
                v13 = v4 + 1;
                v14 = (uint32_t)(v4 + -((v13 > -1 ? (uint32_t)v13 : (uint32_t)(v4 + 256)) & 0xffffff00) + 1);
                v15 = f32_fma(v7, *(float_u *)(v1 + ((uint64_t)v10 << 2)) - v12, v12);
                *(float_u *)(v1 + ((int64_t)(int32_t)v4 << 2)) = f32_fma(v15, v3, v12);
                *(float_u *)v11 = f32_fma(a3, v15, v12 * a2);
                v4 = v14;
                v8 = v8 + 1;
            } while (v8 != 256);
            v4 = v14;
        } else {
            v16 = 0;
            do {
                v17 = (uint32_t)v4 - v6;
                v18 = (((~(v17 >> 31) & v17) + (v6 + 255) - (uint32_t)v4) & 0xffffff00) + v17;
                if (v18 == 0) {
                    v19 = 255;
                } else {
                    v19 = v18 - 1;
                }
                v20 = *(float_u *)(v1 + ((uint64_t)v18 << 2));
                v21 = a1 + (v16 << 2);
                v22 = *(float_u *)v21;
                v23 = v4 + 1;
                v24 = (uint32_t)(v4 + -((v23 > -1 ? (uint32_t)v23 : (uint32_t)(v4 + 256)) & 0xffffff00) + 1);
                v25 = f32_fma(v7, *(float_u *)(v1 + ((uint64_t)v19 << 2)) - v20, v20);
                *(float_u *)(v1 + ((int64_t)(int32_t)v4 << 2)) = f32_fma(v25, v3, v22);
                *(float_u *)v21 = f32_fma(a3, v25, v22 * a2);
                v4 = v24;
                v16 = v16 + 1;
            } while (v16 != 256);
            v4 = v24;
        }
    } else {
        if (v6 == 0) {
            v26 = 0;
            for (;;) {
                v27 = a1 + (v26 << 2);
                v28 = *(float_u *)v27;
                v29 = (int32_t)v4;
                v30 = (uint32_t)v4 + 1;
                *(float_u *)(v1 + (v29 << 2)) = f32_fma(v3, v28, v28);
                *(float_u *)v27 = (a3 + a2) * v28;
                v4 = (uint32_t)(v29 + -((v30 > -1 ? (uint32_t)v30 : (uint32_t)v4 + 256) & 0xffffff00) + 1);
                if (v26 == 255) {
                    *(float_u *)v2 = (float)(int32_t)v4;
                    return;
                }
                v26 = v26 + 1;
            }
        }
        v31 = 0;
        do {
            v32 = a1 + (v31 << 2);
            v33 = *(float_u *)v32;
            v34 = (uint32_t)v4 - v6;
            v35 = (int32_t)v4;
            v36 = (uint32_t)v4 + 1;
            v37 = *(float_u *)(v1 + ((uint64_t)((((~(v34 >> 31) & v34) + (v6 + 255) - (uint32_t)v4) & 0xffffff00) + v34) << 2));
            *(float_u *)(v1 + (v35 << 2)) = f32_fma(v37, v3, v33);
            v4 = (uint32_t)(v35 + -((v36 > -1 ? (uint32_t)v36 : (uint32_t)v4 + 256) & 0xffffff00) + 1);
            *(float_u *)v32 = f32_fma(a3, v37, v33 * a2);
            v31 = v31 + 1;
        } while (v31 != 256);
    }
    *(float_u *)v2 = (float)(int32_t)v4;
    return;
}
