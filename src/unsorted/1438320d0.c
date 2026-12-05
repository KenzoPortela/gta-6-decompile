#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438320d0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140270d20.h"
#include "unsorted/140c95930.h"
#include "unsorted/1440a4180.h"
#include "unsorted/14515d910.h"
#include "unsorted/14555f540.h"

void sub_1438320d0(uint128_t a1, uint64_t a2, struct s_1438320e0_2 *a3)
{
    sub_1438320e0(a1, a2, a3); return;
}

uint64_t sub_1438320e0(uint128_t a1, uint32_t a2, struct s_1438320e0_2 *a3)
{
    uint64_t v1, v2;

    v1 = sub_14515d910(a3->f0x9c_32);
    if (v1 == 0) {
        return v1;
    }
    if (a2 > 4) {
        return v1;
    }
    v2 = a2;
    switch (v2) {
    case 0: case 4:
        break;
    case 1:
        sub_1438321a0(a3, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a1)), 0, 32));
        a1 = 0x3f800000;
        break;
    case 2:
        return *(int32_u *)(g_146758fcc + (v2 << 2)) + (uint64_t)g_146758fcc;
    case 3:
        return sub_1438321a0(a3, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a1)), 0, 32));
    default:
        __unreachable();
    }
    return sub_1438325d0(a3, a1);
}

int32_t sub_1438321a0(struct s_1438321a0_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6, v7, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53;
    uint64_t v8, v12;
    uint8_t v9, v10;
    int16_t v11;
    bool v14;
    struct s_1438321a0_34 *v54;
    struct s_14555f540_0 *v55;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[64];

    *(uint128_t *)local_168 = insert128(a2, as_u32(as_f32((uint32_t)a2) * -0.32f), 0, 32);
    *(uint128_t *)local_118 = insert128(0x3e99999a, (uint32_t)-(int32_t)(0.3f < as_f32((uint32_t)a2)), 0, 32) & insert128(0xbedb6db8, as_u32(f32_fma(as_f32((uint32_t)a2), -0.42857146f, 0.12857145f)), 0, 32);
    v1 = f32_min_x86(as_f32((uint32_t)a2) * 0.90000004f, 0.3f);
    v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    local_128 = v2;
    v3 = as_f32((uint32_t)v2 ^ 0x80000000);
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    local_148 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(v3 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    local_158 = v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_138 = v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = 327;
    v9 = 0;
    v10 = 1;
    for (;;) {
        v11 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + (v8 << 1));
        v12 = *(uint64_u *)(VCALL(a1, 22)(a1)   + 40) + (int64_t)v11 * 80;
        v13 = *(uint128_t *)(v12 + 16);
        v14 = (v9 & 1) != 0;
        if (v14) {
            v15 = insert128(v13, as_u32(as_f32((uint32_t)v13) + *(float_u *)local_168), 0, 32);
        } else {
            v15 = insert128(v13, as_u32(as_f32((uint32_t)v13) - *(float_u *)local_168), 0, 32);
        }
        v16 = v_shuffle64x2(v15, v15, 1, 2);
        v17 = *(uint32_u *)(v12 + 12);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint128_t *)v12;
        *(uint128_t *)&local_108[48] = v_shuffle32x4(v15, insert128(v16, as_u32(as_f32((uint32_t)v16) - *(float_u *)local_118), 0, 32), 0, 1, 4, 3);
        v20 = v_fadd32x4(v19, v19);
        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v18));
        v26 = v_fmuladd32x4(v_fneg32x4(v18), v24, v_fmul32x4(v21, v20));
        v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v28 = v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3);
        v29 = v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
        v30 = v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
        if (v14) {
            v31 = local_138;
            v32 = local_128;
        } else {
            v31 = local_158;
            v32 = local_148;
        }
        v33 = v_ftosi_rtz32x4(v31);
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v32));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmuladd32x4(v_fmul32x4(v35, v36), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
        v41 = v_select32x4(v_sub32x4(0, v39), v38, v37);
        v42 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_select32x4(v_eq32x4(v_sub32x4(v33, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v_fmul32x4(v42, v28);
        v45 = v_shuffle32x4(v43, v43, 2, 3, 4, 7);
        v46 = v_fmul32x4(v45, v_shuffle32x4(v28, v28, 2, 3, 4, 7));
        v47 = v_fmul32x4(v42, v29);
        v48 = v_fmul32x4(v42, v30);
        v49 = v_fmul32x4(v45, v_shuffle32x4(v29, v29, 2, 3, 4, 7));
        v50 = v_fmul32x4(v45, v_shuffle32x4(v30, v30, 2, 3, 4, 7));
        v51 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v44, v46), v25, 2, 1, 5, 7), v_fsub32x4(v46, v44), 0, 2, 4, 5);
        *(uint128_t *)local_108 = v51;
        v52 = v_fadd32x4(v48, v50);
        v53 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v47, v49), v27, 2, 1, 5, 7), v_fsub32x4(v49, v47), 0, 2, 4, 5);
        *(uint128_t *)&local_108[16] = v53;
        *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v52, v26, 2, 1, 5, 7), v_fsub32x4(v50, v48), 0, 2, 4, 5);
        v54 = (struct s_1438321a0_34 *)VCALL(a1, 19)(a1, v53, v51, v52);
        sub_1440a9660(v54, (uint32_t)v11, local_108);
        v55 = (struct s_14555f540_0 *)v54->f0x0_64;
        sub_14555f540(v55, (uint32_t)v11, v55);
        if ((v10 & 1) != 0) {
            v8 = 328;
            v9 = 1;
            v10 = 0;
        } else {
            break;
        }
    }
    return 328;
}

uint64_t sub_1438325d0(struct s_1438325d0_0 *a1, float a2)
{
    struct s_1438325d0_32 *v1;
    int32_t v2;
    uint64_t v3, v10, v11, v12, v23;
    struct s_1438325d0_34 *v4;
    int16_t v5;
    struct s_1440a9240_0 *v6;
    struct s_1438325d0_35 *v7;
    uint8_t v8;
    float v9, v14, v15, v16, v17;
    uint128_t v13, v18, v19, v20;
    struct s_1438325d0_36 *v21;
    struct s_14555f540_0 *v22;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = (struct s_1438325d0_32 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1->f0x98_64 + (v3 << 3));
        v5 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + (v3 << 1) + 60);
        v6 = (struct s_1440a9240_0 *)VCALL(a1, 18)(a1);
        sub_1440a9240(v6, local_a8, (uint32_t)v5);
        v7 = (struct s_1438325d0_35 *)VCALL(a1, 22)(a1);
        v8 = v4->f0x1198_64;
        if ((v8 & 2) == 0) {
            v9 = f32_fma(-a2, 0.2772f, -0.0f);
        } else {
            v9 = a2 * 0.2772f;
        }
        v10 = (int64_t)v5 * 80;
        v11 = (v8 & 4) == 0;
        v12 = v7->f0x28_64 + v10;
        v13 = *(uint128_t *)(v12 + 16);
        v14 = *(float_u *)(v12 + 24);
        v15 = *(float_u *)(g_146173fe8 + (v11 << 2));
        v16 = *(float_u *)&local_a8[8] - v14;
        v17 = v15 * a2;
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v17), (uint128_t)as_u32(f32_fma(1.0f - a2, v16 - v17, v17)), (uint128_t)as_u32(v17));
        v19 = (uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v18));
        v20 = v_select32x4(v19, v18, (uint128_t)as_u32(f32_min_x86(v15, v16)));
        v21 = (struct s_1438325d0_36 *)VCALL(a1, 19)(a1, v10, v11, v19);
        local_b8 = v_shuffle32x4(insert128(v13, as_u32(as_f32((uint32_t)v13) + v9), 0, 32), insert128(v20, as_u32(as_f32((uint32_t)v20) + v14), 0, 32), 0, 1, 4, 3);
        sub_1440a9390(v21, (uint32_t)v5, &local_b8);
        v22 = (struct s_14555f540_0 *)v21->f0x0_64;
        v23 = sub_14555f540(v22, (uint32_t)v5, v22);
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return v23;
}
