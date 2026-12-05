#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eddab0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_145eddab0(void *a1, void *a2, uint8_t a3, struct s_145eddab0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145eddab0_32 *v1;
    struct s_145eddab0_33 *v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8, v9, v10, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 != 0) {
        v1 = (struct s_145eddab0_32 *)a5;
        v2 = (struct s_145eddab0_33 *)v1->f0x10_64;
        *(uint32_u *)a1 = v2->f0x26c_32;
        *(uint32_u *)a2 = 0x3f800000;
        if (a4 == NULL) {
            return (uint64_t)v1;
        }
        if (a4->f0x30_8 != 3) {
            return (uint64_t)v1;
        }
        v1 = (struct s_145eddab0_32 *)a6;
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)a4 + 112);
        sub_144dc3790(&local_68, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v6) * v2->f0x274_f32;
        v8 = f32_fma(v2->f0x278_f32, as_f32((uint32_t)v6), -v7);
        if (v8 != 0.0f) {
            v9 = as_f32((uint32_t)v6) - v7;
            if (v9 != 0.0f) {
                v10 = v9 / v8;
                v11 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
            } else {
                v11 = 0.0f;
            }
        } else {
            v11 = 0.0f;
        }
        v12 = v2->f0x26c_f32;
        *(float_u *)a1 = f32_fma(v11, v2->f0x270_f32 - v12, v12);
    } else {
        *(uint32_u *)a1 = 0x3f800000;
        *(uint32_u *)a2 = 0x3f800000;
        v1 = (struct s_145eddab0_32 *)0x3f800000;
    }
    return (uint64_t)v1;
}
