#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6d9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140be3690.h"
#include "unsorted/140bf8e30.h"
#include "unsorted/14139ca90.h"
#include "unsorted/141a57a40.h"
#include "unsorted/142039950.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"

float sub_141b6d9c0(struct class_14640b970 *a1)
{
    float v1, v2, v4;
    uint128_t v3, v5;
    uint128_t local_48;

    sub_141b6da70(a1, &local_48);
    *(uint128_t *)&a1->f0x230_32 = local_48;
    v1 = as_f32((uint32_t)as_u128(atan2f((uint128_t)a1->f0x230_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x234_32)));
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    a1->f0x254_32 = v5;
    return as_f64(v5);
}

void sub_141b6da70(struct class_14640b970 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v24, v25, v35;
    struct s_1450718c0_0 *v2;
    struct s_141b6da70_32 *v4;
    void *v7, *v26;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29,
        v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    struct s_141b6da70_33 *v23;
    struct s_141b6da70_34 *v34;
    float v42;
    uint128_t local_178;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x220_32;
    v2 = (struct s_1450718c0_0 *)a1->f0x10_64;
    v3 = v1 & 0x1ffff;
    if (*(uint8_t *)&g_14a9510c9 != 1 || v3 == 0x1ffff) {
        if (v3 == 0x1ffff) goto L_141b6dcf9;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL && (a1->f0x1f2_8 & 0x10) != 0) {
                    local_e8 = *(uint128_t *)(v7 + v4->f0x8_32 * v3 + 112);
                    sub_144dc3790(&local_e8, &local_c8);
                    v8 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1360), local_c8);
                    local_f8 = *(uint128_t *)((void *)v2 + 112);
                    sub_144dc3790(&local_f8, &local_178);
                    local_108 = *(uint128_t *)(v7 + v4->f0x8_32 * v3 + 112);
                    sub_144dc3790(&local_108, &local_d8);
                    v9 = v_fsub32x4(local_178, local_d8);
                    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), 0x3f800000);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v14), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v9), 0, 0, 1, 6, 3);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), 0x3f800000);
                    goto L_b15;
                }
            }
        }
    }
    v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v23 != NULL) {
        v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v3 << 2));
        if (((v24 >> 17) & 0x3ff) == v1 >> 22 && (v25 = v23->f0x30_32, (v24 & v25) == v25)) {
            v26 = (void *)v23->f0x0_64;
            if (v26 != NULL && ((uint32_t)a1->f0x1f0_16 & 0x220) == 0) {
                local_118 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_118, local_158);
                local_128 = *(uint128_t *)(v26 + v23->f0x8_32 * v3 + 112);
                sub_142039950(&local_178, &local_128, local_158, (void *)a1 + 832);
                v22 = local_178;
                goto L_b15;
            }
        }
    }
L_141b6dcf9:
    local_138 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_138, &local_178);
    sub_14139d240(a1, local_158);
    v27 = v_shuffle32x4(v_fsub32x4(local_178, *(uint128_u *)local_158), 0, 0, 1, 6, 3);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
L_b15:
    v32 = *(uint128_t *)((void *)a1 + 688);
    v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    a1->f0x280_32 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
    local_15c = 0;
    sub_141a57a40(a1, &local_178, &local_15c);
    *(uint128_t *)a2 = v22;
    v34 = (struct s_141b6da70_34 *)sub_1450718b0(v2, 1);
    if (v34 != NULL) {
        sub_14501bda0(v34->f0x308_64, v34->f0x2a45_8, local_158, v34->f0x2b58_16, v34->f0x2b5a_8);
        v35 = *(uint32_u *)&g_14a9b3f50;
        v36 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_158), v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v34->f0x308_64, v34->f0x2a45_8, &local_140, v34->f0x2b54_16, v34->f0x2b56_8);
        v37 = sub_14501bc80(sub_14501bc50(local_140), v35);
        v38 = v_shuffle32x4(v_shuffle32x4(v37, v36, 0, 4, 1, 5), v37, 0, 1, -1, 4);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 1e-6f) {
            ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v41);
            v42 = as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41) + 3.1415927f), v41, insert128(v41, as_u32(as_f32((uint32_t)v41) + 6.2831855f), 0, 32)), insert128(v41, as_u32(as_f32((uint32_t)v41) + -6.2831855f), 0, 32)));
            v43 = (uint128_t)as_u32(v42 * 0.63661975f);
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, v45));
            v47 = v_sitof32x4(v46);
            v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0)));
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
            v51 = v46 & u128(0x100000001, 0x100000001);
            v52 = *(uint32_u *)&g_14a9511ac;
            v53 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v_select32x4(v_eq32x4(v51, 0), v50, v53);
            v55 = v_select32x4(v_sub32x4(0, v51), v50, v53);
            v56 = v_fmul32x4(v38, v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v57 = v_fmul32x4(v38, v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v58 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
            v59 = v_fadd32x4(v56, v58);
            v60 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 0, 6, 5), v_fsub32x4(v58, v56), 5, 1, -1, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v22);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            *(uint128_t *)a2 = v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
        }
    }
    return;
}
