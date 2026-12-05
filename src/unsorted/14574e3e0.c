#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574e3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d8c0.h"
#include "unsorted/1451ae870.h"

void sub_14574e3e0(struct s_14574e3e0_0 *a1, struct s_14574e3e0_1 *a2, struct s_144f4a750_0 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v14, v18;
    float v5, v10, v15, v16;
    struct s_1451b12d0_0 *v12;
    struct s_1451afd90_0 *v13;
    struct s_14574e3e0_32 *v17;
    uint64_t v19;
    uint128_t local_98;
    uint128_t local_88;

    sub_144eb3690(&local_98, a1->f0x9c_32);
    v1 = local_98;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    sub_144eb3690(&local_98, a2->f0x9c_32);
    v6 = local_98;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
    if (as_f32((uint32_t)v11) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * as_f32((uint32_t)v4), 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32)))) {
        return;
    }
    v12 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1451afd90_0 *)sub_1451b12d0(v12);
    if (v13 == NULL) {
        return;
    }
    VCALL(a2, 138)(a2, &local_98, 1);
    local_88 = local_98;
    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a3, &local_88, 1,   &v14);
    v15 = f32_fma(as_f32((uint32_t)v11), 0.033333335f, -0.33333334f);
    v16 = as_f32((uint32_t)v14) - as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x41500000, as_u32(f32_fma(f32_min_x86(1.0f, v15), 13.0f, 2.0f)), 0, 32)));
    v17 = (struct s_14574e3e0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v17 == NULL) {
        v18 = insert128(v14, as_u32(v16), 0, 32);
    } else {
        v18 = insert128(v14, as_u32(v16 * v17->f0xcd0_f32), 0, 32);
    }
    if (!(0.0f >= as_f32((uint32_t)v18))) {
        v19 = sub_14515d8c0(a1);
        sub_1451afd90(v13, v11, v18, (uint8_t)v19);
    }
    return;
}
