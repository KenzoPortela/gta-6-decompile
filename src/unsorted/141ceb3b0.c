#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ceb3b0.h"
#include "unsorted/140001000.h"
#include "unsorted/141ceb440.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/145304dc0.h"

int32_t sub_141ceb3b0(struct s_141ceb3b0_0 *a1, struct s_1450e1ce0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_28;

    v1 = sub_1450e1ce0(a1->f0x9c_32, a2, 1, 1, 0);
    if ((uint32_t)v1 != -1) {
        if ((uint8_t)sub_145304dc0(a1, (uint32_t)v1, 7) != 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    sub_141ceb440(&local_28, a1->f0x38_64);
    v2 = local_28;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14abbe1f8;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4);
}
