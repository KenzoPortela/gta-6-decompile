#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e9e1f0.h"
#include "unsorted/1400607c0.h"

void sub_144e9e1f0(struct s_144e9e1f0_0 *a1)
{
    int32_t v1, v7, v21;
    void *v2, *v8, *v10, *v12, *v23;
    uint64_t v3, v6, v22;
    uint32_t v4;
    int64_t v5, v24;
    float v9, v11, v13, v14, v15, v16, v17, v18, v19, v20;
    v256_t v25;

    v1 = a1->f0x14cf0_32;
    if (v1 < 3) {
        return;
    }
    v2 = (void *)a1 + 0x128f0;
    v3 = 0;
    v4 = 2;
    v5 = (uint32_t)v1;
    do {
        v6 = (uint32_t)v3;
        v7 = v3 + 1;
        v8 = v2 + v6 * 48;
        v9 = *(float_u *)(v8 + 32);
        v10 = v2 + (uint64_t)v4 * 48;
        v11 = *(float_u *)(v8 + 36);
        v12 = v2 + (uint64_t)(uint32_t)v7 * 48;
        v13 = *(float_u *)(v12 + 36);
        v14 = (*(float_u *)(v12 + 32) - v9) / (*(float_u *)(v10 + 32) - v9);
        v15 = f32_fma(v14, *(float_u *)(v10 + 36) - v11, v11);
        v16 = v15 - v13;
        if (2.0f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) {
            v17 = *(float_u *)(v8 + 40);
            v18 = f32_fma(*(float_u *)(v10 + 40) - v17, v14, v17);
            v19 = *(float_u *)(v12 + 40);
            if (v19 > v18 + -0.1f && v13 > v15 + -0.1f && (v20 = v18 - v19, 2.0f >= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20))) {
                v21 = (uint32_t)v5 - 1;
                if (v7 >= v21) {
                    v5 = (uint32_t)v21;
                } else {
                    v22 = (int32_t)v3;
                    v23 = (void *)a1 + 0x12950 + v22 * 48;
                    v24 = v22 + 1;
                    do {
                        v25 = *(v256_u *)v23;
                        v24 = v24 + 1;
                        *(v256_u *)(v23 - 32) = *(v256_u *)(v23 + 16);
                        *(v256_u *)(v23 - 48) = v25;
                        v5 = (int64_t)(int32_t)a1->f0x14cf0_32 - 1;
                        v23 = v23 + 48;
                    } while (v24 < v5);
                }
                a1->f0x14cf0_32 = v5;
                goto continue_b10;
            }
        }
        v6 = (uint32_t)v7;
        v4 = v4 + 1;
    continue_b10:
        v3 = (uint32_t)v6;
    } while ((int32_t)v4 < (int32_t)v5);
    return;
}
