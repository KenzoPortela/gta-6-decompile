#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f5a20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403e2d30.h"
#include "unsorted/1405e2810.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1453a9440.h"

uint64_t sub_1440f5a20(struct s_1440f5a20_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v4, v5, v8, v10, v11, v12, v13, v14, v15, v16, v18;
    uint32_t v3, v6;
    struct s_1440f5a20_33 *v7;
    float v9, v17;
    uint128_t local_78;

    v1 = (void *)sub_1453aaf60(1);
    v2 = *(uint128_t *)(v1 + 48);
    v3 = a2 - 1;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)a3 = v5;
    if (v3 > 3) {
        v6 = 0x41700000;
        v7 = (struct s_1440f5a20_33 *)v1;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 16), v5);
        return (uint64_t)v7;
    }
    switch ((uint64_t)v3) {
    case 0:
        v7 = (struct s_1440f5a20_33 *)((uint64_t (*)(FD_ANYARGS))sub_1405e2e60)(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0,   &v8);
        v6 = v8;
        v5 = *(uint128_t *)a3;
        break;
    case 1:
        v6 = 0x41f00000;
        v7 = (struct s_1440f5a20_33 *)&g_146764dc4;
        break;
    case 2:
        v7 = *(ptr_u *)(sub_144da6540(a1->f0x9c_32) + 4296);
        v9 = v7->f0x17ac_f32;
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), u128(0x4170000041700000, 0x4170000041700000));
        break;
    case 3:
        v10 = v_fmuladd32x4(u128(0x4170000041700000, 0x4170000041700000), *(uint128_u *)(v1 + 16), v5);
        *(uint128_t *)a4 = v10;
        v11 = *(uint128_t *)a3;
        v12 = v_fsub32x4(v10, v11);
        v7 = (struct s_1440f5a20_33 *)sub_1403e2d30(sub_144fa1020(a1->f0x9c_32), 0x216b0232, &local_78);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(local_78, v11)), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
        v5 = v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11);
        *(uint128_t *)a3 = v5;
        v6 = 0x41700000;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 16), v5);
    return (uint64_t)v7;
}
