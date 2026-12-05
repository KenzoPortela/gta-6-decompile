#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae0d90.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/145412610.h"

void sub_144ae0d90(struct s_144ae0d90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    int32_t v11, v12, v13, v15, v17, v19, v20, v21;
    uint64_t v14, v16;
    void *v18, *v22;
    uint32_t v23;

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = *(uint128_t *)a2;
    v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), v1);
    v6 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v7 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v_shuffle32x4(v4, v5, 0, 4, 2, 3)), v_shuffle32x4(v4, v2, 0, 4, -1, -1), v_shuffle32x4(v3, v5, 0, 4, 2, 3)), v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    if ((int32_t)v7 > (int32_t)(uint32_t)(v7 >> 32)) {
        return;
    }
    v8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v1, v1, 1, 2, 6, 7));
    v9 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 1, 2, 6, 7), v_shuffle32x4(v3, v3, 1, 2, 6, 7)), v8)));
    v10 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 1, 2, 6, 7), v_shuffle32x4(v5, v5, 1, 2, 6, 7)), v8)));
    if ((v_sext32to64x2((uint64_t)v_sgt32x4(v9, v10)) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return;
    }
    v11 = f32_to_i32_trunc(a1->f0x10_f32);
    v12 = f32_to_i32_trunc(a1->f0x18_f32);
    v13 = f32_to_i32_trunc(a1->f0x14_f32);
    v14 = (uint32_t)v7;
    for (;;) {
        v15 = ((int32_t)v14 % v11 + v11) % v11;
        v16 = (uint32_t)v9;
        for (;;) {
            v17 = ((int32_t)v16 % v13 + v13) % v11;
            v18 = (void *)a1->f0x50_64;
            v19 = (uint32_t)(v9 >> 32);
            do {
                v20 = (v19 % v12 + v12) % v12;
                v21 = (uint32_t)sub_145412610(a1, (uint32_t)v15, (uint32_t)v17, (uint32_t)v20, 0);
                if (v21 >= 0) {
                    v22 = v18 + (uint64_t)(uint32_t)v21 * 24;
                    *(uint8_t *)v22 = *(uint8_t *)v22 | 0x80;
                }
                v23 = v19 + 1;
                v19 = v23;
            } while ((uint32_t)(v10 >> 32) + 1 != (uint32_t)v19);
            if ((uint32_t)v16 != (uint32_t)v10) {
                v16 = (uint32_t)(v16 + 1);
            } else {
                break;
            }
        }
        if ((uint32_t)v14 != (uint32_t)(v7 >> 32)) {
            v14 = (uint32_t)(v14 + 1);
        } else {
            break;
        }
    }
    return;
}
