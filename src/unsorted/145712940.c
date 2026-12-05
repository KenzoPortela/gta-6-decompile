#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145712940.h"
#include "unsorted/140104a00.h"
#include "unsorted/140d572f0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/14544d0c0.h"

void *class_146386070__vf2(uint64_t a1, void *a2, struct s_145712940_2 *a3, uint128_t a4)
{
    uint128_t v1, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    float v2, v3, v4, v5, v6;
    uint32_t v10;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    local_e4 = a4;
    v4 = as_f32((uint32_t)v1) + 200.0f;
    v5 = as_f32((uint32_t)v1) + -200.0f;
    v6 = v2 + 200.0f;
    local_e8 = as_u32(v4);
    local_ec = as_u32(v5);
    local_f0 = as_u32(v6);
    v7 = insert128(v1, as_u32(v5), 0, 32);
    v8 = insert128(v1, as_u32(v4), 0, 32);
    v9 = (uint128_t)as_u32(v6);
    v10 = 10;
    for (;;) {
        v11 = sub_14503ff50(v7, v8);
        v12 = sub_14503ff50(v2 + -200.0f, v9);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v11, v12, __noarg, a4,   &v13);
        v14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 0, 4, 2, 3), insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v3) + 100.0f), 0, 32), 0, 1, 4, 3), v11, 0, 1, 2, 4);
        *(uint128_t *)a2 = v14;
        v15 = sub_14544d0c0(v11, v12, v1, v2, 0x40a00000, &local_dc, &local_e0);
        v16 = local_dc;
        v17 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, (uint128_t)local_e0, 0, 4, 2, 3), v15, 0, 1, 4, 3), v16, 0, 1, 2, 4);
        v18 = v_fsub32x4(v1, v17);
        v19 = v_fmul32x4(v18, v18);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 64.0f) {
            v20 = v_fsub32x4(v17, v14);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = (uint32_t)v22;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = rsqrtps(v24);
            v26 = v_fsub32x4(v1, v14);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = (uint32_t)v28;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v22), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v28), 0, 4, -1, -1);
            a4 = v_fcmp_olt32x4(0, v32);
            v33 = a4 & v_fdiv32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v26, 0, 6, -1, -1), v32);
            if (as_f32((uint32_t)v33) >= 0.0f || as_f32((uint32_t)v33) > as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 7, 7))) goto continue_b5;
        }
        v34 = local_e4;
        local_d8 = *(uint128_t *)a2;
        if ((uint8_t)sub_140d5a3b0(&local_d8, v34) != 0) break;
        a4 = __clobbered_xmm3;
    continue_b5:
        if (v10 == 1) {
            *(uint128_t *)a2 = v1;
            break;
        }
        v7 = local_ec;
        v8 = local_e8;
        v9 = local_f0;
        v10 = v10 - 1;
    }
    return a2;
}
