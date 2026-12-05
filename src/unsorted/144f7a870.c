#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f7a870.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/144f7ab60.h"
#include "unsorted/144f7ac70.h"
#include "unsorted/144f7b3a0.h"

void sub_144f7a870(struct s_144f7b3a0_0 *a1, struct s_144f7a870_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v12, v14, v16;
    float v3, v8, v10;
    struct s_144f7a870_32 *v4;
    uint128_t v5, v6, v7, v9, v11, v13, v15;
    uint8_t local_428[44];
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[8];

    *(uint64_u *)a3 = 0;
    if (a1 == NULL) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    local_3fc = 0xccbebc20;
    *(uint64_u *)local_3d8 = 101;
    sub_144f7b3a0(a1, local_3d8);
    v1 = *(uint32_u *)&local_3d8[4];
    if (v1 != 0) {
        v2 = 0;
        v3 = -100000000.0f;
        do {
            v4 = *(ptr_u *)(local_428 + v2 + 88);
            if (v4 == NULL) goto continue_b7;
            if (v4->f0x50_32 != 0) goto continue_b7;
            if ((uint8_t)sub_144f7aac0(v4, a2->f0x8_64 + 80) == 0) goto continue_b7;
            local_3f8 = *(uint128_t *)(a2->f0x8_64 + 80);
            sub_144f7ac70(v4, &local_3e8, &local_3f8);
            v5 = v_fsub32x4(local_3e8, *(uint128_u *)(a2->f0x8_64 + 80));
            v6 = v_fmul32x4(v5, v5);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32(rsqrtss((uint32_t)v7));
            v9 = insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32);
            v10 = 1.0f + *(float_u *)&g_14929bc60;
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & v9;
            if (as_f32((uint32_t)v11) > v10) goto continue_b7;
            v12 = a2->f0x18_64;
            if (v12 == 0) {
                v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            } else {
                v13 = ((fn_t)v12)(v11, v9, insert128(0x3f800000, as_u32(v10), 0, 32));
            }
            v14 = a2->f0x20_64;
            if (v14 != 0) {
                v15 = ((fn_t)v14)(v4, a2);
                v13 = insert128(v15, as_u32(as_f32((uint32_t)v15) + as_f32((uint32_t)v13)), 0, 32);
            }
            if (as_f32((uint32_t)v13) > v3) {
                local_3fc = v13;
                *(ptr_u *)a3 = v4;
                v3 = as_f32((uint32_t)v13);
            }
        continue_b7:
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    v16 = a2->f0x28_64;
    if (v16 != 0) {
        ((fn_t)v16)(a1, a2, &local_3fc);
    }
    return;
}

int8_t sub_144f7aac0(struct s_144f7ab60_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    uint8_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144f7ab60(a1, &local_38);
    local_58 = *(uint128_t *)a2;
    sub_144f7ac70(a1, &local_48, &local_58);
    v1 = local_38;
    v2 = v_fadd32x4(v_fmuladd32x4(v1, u128(0x3e8000003e800000, 0x3e8000003e800000), v_fneg32x4(local_48)), *(uint128_u *)a2);
    v3 = v_fmul32x4(v1, v2);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f) {
        v4 = 1;
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v4 = 0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v4;
}
