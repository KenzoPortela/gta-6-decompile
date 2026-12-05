#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c932f0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140030e40.h"
#include "unsorted/1406bd310.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14534a8e0.h"

void sub_143c932f0(struct s_143c932f0_0 *a1, struct s_143c932f0_1 *a2)
{
    uint64_t v1;
    struct s_143c932f0_32 *v2;
    uint32_t v3, v10, v38;
    uint128_t v4, v5, v6, v7, v12, v14, v17, v19, v23, v25, v28, v33, v35, v40, v42, v45, v47, v51, v53,
        v56, v61;
    float v8, v9, v11, v13, v15, v16, v18, v20, v21, v22, v24, v26, v27, v29, v30, v31, v32, v34, v36,
        v37, v39, v41, v43, v44, v46, v48, v49, v50, v52, v54, v55, v57, v58, v59, v60, v62;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_143c932f0_32 *)sub_144ecfea0(a1);
    v3 = v2->f0x10_32;
    local_b8 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v3, 1,   &v4);
    local_c8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_c8, local_d8);
    v5 = *(uint128_t *)local_d8;
    v6 = *(uint128_t *)a2;
    v7 = v_fsub32x4(v6, v5);
    v8 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v5) - as_f32((uint32_t)v6), v_shuffle32x4(v7, v7, 1, 1, 3, 3)))) - as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v4)), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32)));
    v9 = a1->f0x1560_f32;
    v10 = a1->f0x2bb8_32;
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v8, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    if (v10 == 3) {
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), v14, insert128(v14, as_u32(as_f32((uint32_t)v14) + 6.2831855f), 0, 32))) - v9;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), v19, insert128(v19, as_u32(as_f32((uint32_t)v19) + 6.2831855f), 0, 32)));
    } else if (v10 == 2) {
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), insert128(v14, as_u32(as_f32((uint32_t)v14) + -6.2831855f), 0, 32), v14)) - v9;
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), insert128(v25, as_u32(as_f32((uint32_t)v25) + -6.2831855f), 0, 32), v25));
    } else if (v10 == 1) {
        v26 = as_f32((uint32_t)v14) - v9 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), 0xc0c90fdb, 0x40c90fdb));
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v28 = fmodf(v27 + v26, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        v30 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32)));
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0xc0c90fdb, 0x40c90fdb)) + v30;
    } else {
        v31 = as_f32((uint32_t)v14) - v9;
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v20 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32)));
    }
    sub_14534a8e0(a1, v9 + v20);
    sub_144fb81a0(v2, local_d8, 1);
    v35 = asinf(*(uint32_u *)&local_d8[8]);
    sub_145225c60(sub_144fa1020(*(uint32_u *)(v1 + 156)), local_d8, 0);
    v36 = as_f32((uint32_t)as_u128(asinf(a2->f0x8_f32 - *(float_u *)&local_d8[8]))) - as_f32((uint32_t)v35);
    v37 = a1->f0x1564_f32;
    v38 = a1->f0x2b98_32;
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v40 = fmodf(v39 + v36, 6.2831855f);
    v41 = as_f32((uint32_t)v40) - v39;
    v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
    if (v38 == 3) {
        v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), v42, insert128(v42, as_u32(as_f32((uint32_t)v42) + 6.2831855f), 0, 32))) - v37;
        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v45 = fmodf(v44 + v43, 6.2831855f);
        v46 = as_f32((uint32_t)v45) - v44;
        v47 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v47)), v47, insert128(v47, as_u32(as_f32((uint32_t)v47) + 6.2831855f), 0, 32)));
    } else if (v38 == 2) {
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), insert128(v42, as_u32(as_f32((uint32_t)v42) + -6.2831855f), 0, 32), v42)) - v37;
        v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v51 = fmodf(v50 + v49, 6.2831855f);
        v52 = as_f32((uint32_t)v51) - v50;
        v53 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32));
        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v53)), insert128(v53, as_u32(as_f32((uint32_t)v53) + -6.2831855f), 0, 32), v53));
    } else if (v38 == 1) {
        v54 = as_f32((uint32_t)v42) - v37 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42)), 0xc0c90fdb, 0x40c90fdb));
        v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v56 = fmodf(v55 + v54, 6.2831855f);
        v57 = as_f32((uint32_t)v56) - v55;
        v58 = as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v56, as_u32(v57), 0, 32)));
        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0xc0c90fdb, 0x40c90fdb)) + v58;
    } else {
        v59 = as_f32((uint32_t)v42) - v37;
        v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v61 = fmodf(v60 + v59, 6.2831855f);
        v62 = as_f32((uint32_t)v61) - v60;
        v48 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32)));
    }
    sub_1406bd750(a1, v37 + v48); return;
}
