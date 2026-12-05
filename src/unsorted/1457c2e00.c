#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c2e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140341340.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/145126410.h"

void sub_1457c2e00(struct s_1451280a0_1 *a1, struct s_144e2d5a0_1 *a2, uint128_t a3, struct s_1457c2e00_3 *a4, uint64_t a5)
{
    struct s_1451280a0_0 *v1;
    float v2, v3, v5, v6;
    uint128_t v4;
    uint32_t local_78;
    uint32_t local_68;

    v1 = (struct s_1451280a0_0 *)a5;
    sub_1451280a0(a4, &local_68, a2, 0, 0);
    sub_1451280a0(v1, &local_78, a2, 0, 0);
    v2 = as_f32(local_68);
    v3 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32)));
    if (!(v3 > 0.0f)) {
        v4 = (uint128_t)as_u32(v2);
    } else {
        v5 = as_f32(local_78);
        v6 = f32_fma(v3, v5 - v2, v2);
        if (!(v5 > v2)) {
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v5), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v2, v6)));
        } else {
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v5, v6)));
        }
    }
    sub_1409c7a60(&local_68, v4);
    sub_1451280a0(&local_68, a1, a2, a4->f0x8_32, 0);
    return;
}
