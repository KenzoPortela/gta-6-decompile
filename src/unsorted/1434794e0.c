#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434794e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140280e60.h"
#include "unsorted/1406d8330.h"
#include "unsorted/1409f59d0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14188c450.h"
#include "unsorted/143478fa0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/1450af8d0.h"

void sub_1434794e0(struct class_14640ee90 *a1, uint128_t a2, struct class_1461bf888 *a3)
{
    struct s_1434794e0_32 *v1;
    uint32_t v2, v6, v40;
    uint64_t v3, v31;
    struct s_1450b0320_0 *v4;
    struct s_1434794e0_34 *v5;
    uint128_t v7, v9, v12, v14, v17, v20, v22, v26, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v64, v67, v69, v71, v72, v73;
    void *v8;
    float v10, v11, v13, v16, v18, v19, v21, v23, v24, v25, v27, v61, v62, v63, v65, v66, v68, v70;
    bool v15;
    struct s_1434794e0_35 *v39;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1434794e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144d9f7c0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(sub_144dd79f0(v2) + 4584);
    v5 = (struct s_1434794e0_34 *)sub_144ecfea0(v3);
    v6 = v5->f0x10_32;
    local_128 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v6, 1,   &v7);
    v8 = (void *)a3 + 4;
    v9 = atan2f(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)v8);
    v10 = as_f32((uint32_t)v7) - as_f32((uint32_t)v9);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    v15 = v4 == NULL;
    if (v15) {
        v16 = 0.4f;
    } else {
        if ((uint8_t)sub_1450b0320(v4, 0) != 0) {
            v16 = 0.8f;
        } else {
            v16 = 0.4f;
        }
        v9 = atan2f(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)v8);
    }
    if (f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 3.1415927f - v16) {
        sub_144ff9ee0((void *)a1 + 800, &local_188, 0);
        local_138 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_138, &local_e8);
        v17 = v_fsub32x4(local_188, local_e8);
        v18 = as_f32((uint32_t)as_u128(atan2f(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v17, v17, 1, 1, 3, 3)))) - as_f32((uint32_t)v9);
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, 0xc0490fdb));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
        v23 = as_f32((uint32_t)v22 ^ 0x80000000);
        v24 = f32_fma(f32_min_x86(as_f32((uint32_t)a2), f32_max_x86(v23, as_f32((uint32_t)v22))), as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v23), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == v23), 0, 32) & 0x3f800000)), as_f32((uint32_t)v9));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, 0xc0490fdb));
        v26 = fmodf(v25 + v24, 6.2831855f);
        v27 = as_f32((uint32_t)v26) - v25;
        v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
        v29 = cosf(v28);
        v30 = as_u128(sinf(v28)) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v30, v29, 0, 4, -1, -1), v30, 0, 1, -1, 4);
    }
    v31 = sub_1409f59d0(a1);
    if (v31 == 0) {
        return;
    }
    v32 = *(uint128_t *)(v31 + 1232);
    if (!(f32_max_x86(as_f32((uint32_t)v32 ^ 0x80000000), as_f32((uint32_t)v32)) > 0.1f)) {
        return;
    }
    v33 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
    if (!(0.35f > f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33)))) {
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v34);
    ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v35);
    if (!(0.0f > as_f32((uint32_t)v34)) || !(as_f32((uint32_t)v34) > -1.5f)) {
        return;
    }
    if (!(0.25f > f32_max_x86(as_f32((uint32_t)(v35 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v35)))) {
        return;
    }
    sub_144ff9ee0((void *)a1 + 800, &local_188, 0);
    v36 = *(uint128_t *)((void *)v1 + 112);
    local_148 = v36;
    sub_144dc3790(&local_148, &local_f8);
    v37 = v_fsub32x4(local_188, local_f8);
    v38 = sub_1406d8a90(v1->f0x9c_32);
    v39 = (struct s_1434794e0_35 *)sub_144e2c880(v3);
    v40 = v39->f0x10_32;
    local_158 = *(uint128_t *)v39;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v40, 1,   &v41);
    v42 = cosf(v38);
    v43 = sinf(v38);
    v44 = cosf(v41);
    v45 = v_shuffle32x4(as_u128(sinf(v41)) ^ u128(0x8000000080000000, 0x8000000080000000), v44, 0, 4, -1, -1);
    if (v15) {
        v46 = 0;
    } else {
        v47 = *(uint128_t *)((void *)v4 + 0x27a0);
        local_168 = v36;
        sub_144dc3790(&local_168, &local_108);
        v46 = v_fsub32x4(v47, local_108);
    }
    v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v42, 0, 4, -1, -1), v46), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v45, v37), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    if (((v_fcmp_ugt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v60) | v_fcmp_ugt32x4(u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v61 = as_f32((uint32_t)v60) + -0.5f;
    if (v61 != 0.0f) {
        v62 = v61 * 2.5000002f;
        v63 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62)));
    } else {
        v63 = 0.0f;
    }
    local_178 = v36;
    sub_144dc3790(&local_178, &local_118);
    v64 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1152), local_118);
    v65 = as_f32((uint32_t)as_u128(atan2f(v64 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v64, v64, 1, 1, 3, 3)))) - as_f32((uint32_t)v9);
    v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v65), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v67 = fmodf(v66 + v65, 6.2831855f);
    v68 = as_f32((uint32_t)v67) - v66;
    v69 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v68 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v67, as_u32(v68), 0, 32));
    v70 = f32_fma(v63, as_f32((uint32_t)v69), as_f32((uint32_t)v9));
    v71 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v70), insert128(v69, as_u32(v70), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v70), 0, 32)), insert128(v69, as_u32(v70 + -6.2831855f), 0, 32));
    v72 = cosf(v71);
    v73 = as_u128(sinf(v71)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v73, v72, 0, 4, -1, -1), v73, 0, 1, -1, 4);
    return;
}
