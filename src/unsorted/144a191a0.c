#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a191a0.h"
#include "unsorted/142b461b0.h"

int8_t sub_144a191a0(struct s_144a191a0_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10;
    uint64_t v6;
    void *v7;

    v1 = a1->f0x4c4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1296), v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    v6 = 0;
    v7 = (void *)a1 + 1376;
    for (;;) {
        if ((uint64_t)((int64_t)v1 - 1) == v6) {
            v6 = v1;
            break;
        }
        v6 = v6 + 1;
        v8 = v_fsub32x4(*(uint128_t *)v7, v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        v7 = v7 + 80;
    }
    return v6 < (uint64_t)v1;
}
