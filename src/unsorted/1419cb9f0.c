#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cb9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/144dc06e0.h"

__regs_t sub_1419cb9f0(struct s_14096d100_1 *a1, struct s_14096d100_0 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    local_28 = u128(0x3f80000000000000, 0x0);
    ((void (*)(FD_ANYARGS))sub_14096d100)(a2, a1, local_48, &local_28, a3, 0,   &v1);
    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, local_58);
    if (a4 != 0) {
        *(uint32_u *)&local_58[8] = 0;
        *(uint32_u *)&local_48[8] = 0;
        v1 = 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return __regs(  v1,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}
