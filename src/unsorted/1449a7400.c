#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449a7400.h"
#include "unsorted/140001000.h"
#include "unsorted/14032cf30.h"
#include "unsorted/141713c10.h"
#include "unsorted/141806640.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e24640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/1455db8cc.h"

void sub_1449a7400(struct class_1466bf8f0 *a1, struct s_1449a7400_1 *a2, void *a3)
{
    struct s_1449a7400_34 *v1;
    int32_t v2;
    uint64_t v3, v6;
    void *v4, *v10, *v11, *v23, *v24;
    uint32_t v5, v8, v9, v12;
    struct s_1449a7400_37 *v7;
    struct s_1449a7400_38 *v13;
    uint128_t v14, v15, v16, v17, v22, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55;
    float v18, v19, v20, v21, v27, v28, v52, v53, v54;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)(sub_144eb3640(a2->f0x9c_32) + 0x3e88);
    if (v1 == NULL) {
        return;
    }
    VCALL(a2, 138)(a2, &local_138, (a1->f0x140_32 >> 10) & 1);
    VCALL(a2, 142)(a2, &local_f8, (a1->f0x140_32 >> 10) & 1);
    if (*(int32_u *)&g_14a01e554 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01e554);
        if (*(uint32_u *)&g_14a01e554 == -1) {
            *(uint32_u *)&g_14a01e550 = 0x3f7746ea;
            sub_1455db934(&g_14a01e554);
        }
    }
    *(ptr_u *)&local_158[24] = a3;
    if (*(int32_u *)&g_14a01e55c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01e55c);
        if (*(uint32_u *)&g_14a01e55c == -1) {
            *(uint32_u *)&g_14a01e558 = 0x3f7c1c5c;
            sub_1455db934(&g_14a01e55c);
        }
    }
    v2 = v1->f0x13874_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1 + v3;
        v5 = *(uint32_u *)(v4 + 0x13880);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b23;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b23;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b23;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b23;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b23;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        if (*(uint8_t *)(v11 + 48) != 2) goto continue_b23;
        if (*(uint8_t *)(v4 + 0x13884) != 0) goto continue_b23;
        if ((uint8_t)sub_141807620(v11) == 0) goto continue_b23;
        v12 = *(uint32_u *)(v11 + 156);
        if ((uint8_t)sub_144e24610(v12, 44) != 0) goto continue_b23;
        v13 = (struct s_1449a7400_38 *)sub_144e24640(v12);
        if (v13 == NULL) goto continue_b23;
        local_128 = *(uint128_t *)(v11 + 112);
        sub_144dc3790(&local_128, &local_108);
        v14 = local_108;
        v15 = v_fsub32x4(local_138, v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = v13->f0x7b4_f32;
        sub_144fe3470(local_158, v11, 1);
        v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18));
        if (!(v21 > 20.0f)) {
            v22 = *(uint128_t *)local_158;
            v23 = *(ptr_u *)&local_158[24];
            v24 = *(ptr_u *)v11;
            v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            local_168 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(v20, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27))), *(float_u *)v23));
            VTCALL(v24, 138)(v11, local_158, 0);
            VCALL(v11, 138)(v11, &local_118, 1);
            v29 = local_138;
            v30 = v_fsub32x4(v14, v29);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fsub32x4(*(uint128_t *)local_158, v29);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fsub32x4(local_118, v29);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = local_f8;
            v46 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v45, v40), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v_fmul32x4(v30, v45)), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v_fmul32x4(v35, v45)), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))));
            if (7.0f > v21) {
                if (!(*(float_u *)&g_14a01e550 > v52)) {
                    *(uint32_u *)v23 = local_168;
                    goto continue_b23;
                }
                goto continue_b23;
            }
            v53 = f32_fma(0.07692308f, v21, -0.53846157f);
            v54 = *(float_u *)&g_14a01e550;
            if (f32_fma(v53, *(float_u *)&g_14a01e558 - v54, v54) > v52) goto continue_b23;
            v55 = local_168;
            local_168 = insert128(v55, as_u32(f32_fma(*(float_u *)v23 - as_f32((uint32_t)v55), v53, as_f32((uint32_t)v55))), 0, 32);
            *(uint32_u *)v23 = local_168;
        }
    continue_b23:
        v3 = v3 + 2896;
    } while ((uint64_t)((int64_t)v2 * 2896) != v3);
    return;
}
