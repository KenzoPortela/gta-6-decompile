#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399bf60.h"
#include "unsorted/140080df0.h"
#include "unsorted/140263e20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ffa120.h"

void sub_14399bf60(struct s_14399bf60_0 *a1, void *a2)
{
    struct s_144ffa120_0 *v1;
    uint128_t v2, v3, v5;
    float v4;
    struct s_14399bf60_32 *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144ffa120_0 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)a1->f0x8_64;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
        return;
    }
    v6 = (struct s_14399bf60_32 *)sub_144ffa120(v1, a2);
    if (v6 == NULL) {
        return;
    }
    if ((v6->f0x215_8 & 2) != 0 && (int32_t)v6->f0x208_32 <= 2) {
        if ((uint8_t)sub_140263e20(a1->f0x18_64, a2) != 0) {
            *(uint8_t *)a1->f0x20_64 = 1;
        }
    }
    return;
}
