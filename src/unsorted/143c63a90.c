#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c63a90.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1416f5230.h"
#include "unsorted/14185e930.h"
#include "unsorted/144dc06c0.h"

int8_t sub_143c63a90(void *a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v7;
    int32_t v2;
    float v3;
    uint128_t v4, v5, v6, v10, v11, v12, v13;
    uint32_t v8, v14, v15, v18;
    struct s_143c63a90_32 *v9;
    uint8_t v16, v17;
    uint128_t local_a8;

    v1 = sub_144dc06c0(a3);
    v2 = *(uint32_u *)&g_1492db140;
    if (v2 < 1) {
        return 0;
    }
    v3 = as_f32(a5);
    v4 = *(uint128_t *)a1;
    v5 = (uint128_t)as_u32(a2 * a2);
    v6 = (uint128_t)as_u32(v3 * v3);
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(g_1492db0a0 + v7);
        sub_1416f5230(v9, &local_a8);
        v10 = v_fsub32x4(local_a8, v4);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v13, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = v9->f0xc0_32;
            if ((((uint32_t)v1 < v14) & ((int32_t)v14 > -1)) != 0) goto continue_b9;
            v15 = v9->f0xc4_32;
            v16 = (int32_t)v15 > -1;
            if ((((uint32_t)v1 > v15) & v16) != 0) goto continue_b9;
        }
        v17 = 1;
        if ((v_fcmp_uge32x4(v13, v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v17;
        }
        if ((v_fcmp_uge32x4(v13, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b9;
        v18 = v8 + 1;
        if (v18 >= a4) {
            return v17;
        }
        v8 = v18;
    continue_b9:
        v7 = v7 + 8;
    } while ((uint64_t)((int64_t)v2 << 3) != v7);
    return 0;
}
