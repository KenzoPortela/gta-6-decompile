#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e77a0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140060340.h"
#include "unsorted/140218100.h"
#include "unsorted/1403b4de0.h"

float sub_1438e77a0(struct s_1438e77a0_0 *a1, struct s_1438e77a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v9, v12, v14;
    struct s_1438e77a0_32 *v3;
    void *v4, *v7;
    uint128_t v5, v10, v11, v13, v16, v17, v19, v21, v25, v27, v29, v30, v31, v35, v36, v37, v39;
    v256_t v6;
    float v8, v15, v18, v20, v22, v23, v24, v26, v28, v32, v33, v34, v38, v40;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    if (a1->f0x288_8 == 0) {
        a2->f0x60_32 = 0;
        v1 = 0x3f800000;
    } else {
        v2 = a9;
        v3 = (struct s_1438e77a0_32 *)a7;
        v4 = (void *)a6;
        local_d8 = *(uint128_t *)a5;
        v5 = *(uint128_t *)a4;
        local_108 = *(uint128_t *)(a4 + 16);
        local_f8 = v5;
        sub_1438e7ad0(&local_e8, (void *)a1 + 528, &local_f8, &local_108, v3, &local_d8, v2);
        v6 = *(v256_u *)a3;
        v7 = a3 + 32;
        v8 = a2->f0x20_f32;
        v9 = v3->f0x38_32;
        v10 = *(uint128_t *)v4;
        v11 = local_e8;
        *(v256_u *)&local_c8[32] = *(v256_u *)v7;
        *(v256_u *)local_c8 = v6;
        v12 = a2->f0x60_32;
        v13 = a1->f0x224_32;
        v14 = a1->f0x23c_32;
        local_128 = v10;
        local_118 = v11;
        v15 = as_f32((uint32_t)sub_1438e8080(v12, v13, v14, local_c8, a4, &local_118, &local_128, v9, v2));
        a2->f0x60_f32 = v15;
        v16 = sub_1403bc920(1, v3, 0.0);
        v17 = *(uint128_t *)v4;
        v18 = a1->f0x230_f32;
        v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(a4 + 32)), 0, 0, 1, 2, 7);
        v20 = a1->f0x22c_f32;
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = a1->f0x228_f32;
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v24 = 57.295776f * v23;
        v25 = v_select32x4(insert128(0x42652ee0, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-v23, 57.295776f, -0.0f)), 0, 32), insert128(0x42652ee0, as_u32(v24), 0, 32));
        if (v18 >= 1e-6f) {
            v26 = as_f32((uint32_t)v25) / v18;
            v27 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), v20 - v22, v22));
        } else {
            v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 <= as_f32((uint32_t)v25)), (uint128_t)as_u32(v20), (uint128_t)as_u32(v22));
        }
        v28 = as_f32(a8);
        v29 = (uint32_t)-(int32_t)(v8 < 0.0f);
        v30 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_select32x4(v29, v30, v16);
        v32 = f32_fma(as_f32((uint32_t)v27), as_f32((uint32_t)v31) * 0.001f, v15 + 1.0f);
        v33 = v32;
        if (f32_lessgreater(as_f32((uint32_t)v16), as_f32((uint32_t)v30)) || f32_unordered(as_f32((uint32_t)v16), as_f32((uint32_t)v30))) {
            return v33 + v28;
        }
        v34 = a1->f0x238_f32;
        if (!(v34 > 0.0f)) {
            v35 = 0x3f800000;
        } else {
            v36 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v7), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v39 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < v38), (uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(f32_min_x86(v34, as_f32(as_u32(v38) ^ 0x80000000))));
            v35 = insert128(v39, as_u32(as_f32((uint32_t)v39) / v34), 0, 32);
        }
        v40 = a1->f0x234_f32;
        v33 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v40), (uint128_t)as_u32(v40), v27)), as_f32((uint32_t)v_select32x4(v29, v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35)) * -0.001f, v32);
        v1 = as_u32(v33 + v28);
    }
    return as_f32(v1);
}

void sub_1438e7ad0(void *a1, struct s_1438e7ad0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1438e7ad0_33 *v1;
    struct s_1438e7ad0_32 *v2;
    float v3, v7, v9, v41, v48, v49, v50;
    uint128_t v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44,
        v45, v46, v47, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;

    v1 = (struct s_1438e7ad0_33 *)a6;
    v2 = (struct s_1438e7ad0_32 *)a5;
    v3 = as_f32(a7);
    v4 = sub_1403bc920(5, v2, 0.0);
    v5 = sub_1403bc920(2, v2, 0.0);
    v6 = sub_1403bc920(3, v2, 0.0);
    v7 = v2->f0x38_f32;
    v8 = (uint32_t)v6;
    v9 = v7 * (v3 * 0.017453292f);
    v10 = (uint128_t)as_u32(v9 * 0.5f);
    v11 = (uint128_t)as_u32(v9 * 0.31830987f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v13 & u128(0x100000001, 0x100000001);
    v20 = v_select32x4(v_eq32x4(v19, 0), v17, v18);
    v21 = v_select32x4(v_sub32x4(0, v19), v17, v18);
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = (uint32_t)v5;
    v24 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a3, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a4)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    v30 = v_fmul32x4(v29, 0x3f800000);
    v31 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v34) & v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35))), v22, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v39 = v_fmuladd32x4(v38, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v37, 0x3f800000));
    v40 = v_fadd32x4(v39, v39);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v22, v22, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)));
    if (v7 == 0.0f) {
        v41 = v1->f0x8_f32;
        if (2.0f > f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41) && 0.3f > f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))) {
            v42 = v_shuffle32x4(*(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v45, v_fmul32x4(v46, v46)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46);
            v48 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)) & as_u32(as_f32((uint32_t)v47) * as_f32((uint32_t)v45)));
            v49 = a2->f0x34_f32;
            v50 = a2->f0x10_f32 * 0.017453292f * f32_min_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < a2->f0x30_f32) & as_u32(v48)), v49) / v49;
            v51 = (uint128_t)as_u32(v50 * 0.31830987f);
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = (uint128_t)as_u32(v50 * 0.5f);
            v54 = v_ftosi_rtz32x4(v_fadd32x4((v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v52));
            v55 = v_sitof32x4(v54);
            v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v53, v53, 0, 0, 0, 0)));
            v57 = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v47, v42);
            v58 = v_fmul32x4(v57, 0x3f800000);
            v59 = v_fmul32x4(v56, v56);
            v60 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_shuffle32x4(v58, v58, 2, 0, 5, 7));
            v61 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v62 = v_fmuladd32x4(v_fmul32x4(v59, v56), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
            v63 = v54 & u128(0x100000001, 0x100000001);
            v64 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_select32x4(v_eq32x4(v63, 0), v62, v61);
            v67 = v_select32x4(v_sub32x4(0, v63), v62, v61);
            v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v60);
            v71 = v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
            v72 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v68) & v70), v71, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
            v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
            v75 = v_fmuladd32x4(v74, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v73, 0x3f800000));
            v76 = v_fadd32x4(v75, v75);
            *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v76, v_shuffle32x4(v71, v71, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v73)));
        }
    }
    return;
}

float sub_1438e8080(float a1, uint128_t a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v35, v36, v37, v38, v48, v57, v62, v63, v64, v67, v68, v71, v72, v73, v74, v75;
    void *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v60, v61, v65, v69;
    uint64_t v5, v58, v59, v66;
    uint8_t v70;
    uint32_t v76;
    uint128_t local_b8;

    v1 = as_f32(a9);
    v2 = (void *)a5;
    v3 = *(uint128_t *)a7;
    v4 = *(uint128_t *)a6;
    local_b8 = *(uint128_t *)(a4 + 48);
    v5 = sub_1438e8640(&local_b8, v2);
    v6 = *(uint128_t *)(v2 + 32);
    v7 = *(uint128_t *)v2;
    v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = v_fmul32x4(v16, v16);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v21 = rsqrtps(v18);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v18);
    v23 = *(uint128_t *)(v2 + 16);
    v24 = v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v20), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20));
    v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v7), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v23, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(0, v27, 0, 2, 4, 6), v_shuffle32x4(0, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = as_f32((uint32_t)v24) * 57.295776f;
    v36 = as_f32((uint32_t)a2) * 0.017453292f;
    if (v1 >= 1e-6f) {
        v37 = v35 / v1;
        v38 = v36 * as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37)));
    } else {
        v38 = as_f32((uint32_t)-(int32_t)(v1 <= v35) & as_u32(v36));
    }
    v39 = v_shuffle32x4(v_fmul32x4(v3, v7), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v23, v3), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(0, v40, 0, 2, 4, 6), v_shuffle32x4(0, v40, 1, 3, 5, 7));
    v43 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), v_fneg32x4(v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7))));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46));
    if (v48 == 0.0f) {
        return 0.0f;
    }
    v49 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0);
    v50 = rcpps(v49);
    v51 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
    v52 = v_fmul32x4(v51, v43);
    v53 = v_fmuladd32x4(v_fneg32x4(v43), v51, u128(0x8000000080000000, 0x8000000080000000));
    v54 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
    v55 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(as_f32((uint32_t)v53) > as_f32((uint32_t)v52))) {
        v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v52)), v52, v53);
        if (!(0.0f > as_f32((uint32_t)v54))) {
            v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v54)), v54, v55));
            if (!(as_f32((uint32_t)v56) > v57)) {
                v58 = 2;
                v59 = 3;
                v60 = insert128(v56, as_u32(as_f32((uint32_t)v56) + (1.0f - v57)), 0, 32);
            } else {
                v58 = 3;
                v59 = 4;
                v60 = insert128(v56, as_u32(as_f32((uint32_t)v56) - v57), 0, 32);
            }
        } else if (!(as_f32((uint32_t)v56) > as_f32((uint32_t)v55))) {
            v58 = 5;
            v59 = 6;
            v60 = insert128(v55, as_u32(as_f32((uint32_t)v55) - as_f32((uint32_t)v56)), 0, 32);
        } else {
            v58 = 4;
            v59 = 5;
            v60 = insert128(0x3f800000, as_u32(1.0f - (as_f32((uint32_t)v54) + as_f32((uint32_t)v56))), 0, 32);
        }
    } else if (!(0.0f > as_f32((uint32_t)v54))) {
        v61 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v54)), v54, v55);
        if (!(as_f32((uint32_t)v53) > as_f32((uint32_t)v61))) {
            v58 = 1;
            v59 = 2;
            v60 = insert128(v61, as_u32(as_f32((uint32_t)v61) + as_f32((uint32_t)v52)), 0, 32);
        } else {
            v62 = as_f32((uint32_t)v52) + 1.0f;
            v58 = 0;
            v59 = 1;
            v60 = insert128(v61, as_u32(as_f32((uint32_t)v61) + v62), 0, 32);
        }
    } else if (!(as_f32((uint32_t)v54) > as_f32((uint32_t)v52))) {
        v63 = 1.0f - as_f32((uint32_t)v52);
        v58 = 6;
        v59 = 7;
        v60 = insert128(v54, as_u32(as_f32((uint32_t)v54) + v63), 0, 32);
    } else {
        v58 = 7;
        v59 = 0;
        v60 = insert128(v54, as_u32(as_f32((uint32_t)v54) - as_f32((uint32_t)v52)), 0, 32);
    }
    v64 = as_f32(a8);
    v65 = v_fdiv32x4(v_shuffle32x4(v49, insert128(v24, as_u32(v35), 0, 32), 4, 1, 2, 3), v_shuffle32x4((uint128_t)as_u32(v1), insert128(a2, as_u32(v36), 0, 32), 0, 4, 2, 3));
    v66 = ((uint32_t)v5 << 5) + (uint64_t)g_14651c2c0;
    v67 = *(float_u *)(v66 + (v58 << 2));
    v68 = *(float_u *)(v66 + (v59 << 2)) - v67;
    v69 = v_fcmp_olt32x4(v65, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = movemask64x2(v_shuffle32x4(v69, v69, 0, 0, 5, 5));
    if ((v70 & 2) != 0) {
        v71 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
    } else {
        v71 = 1.0f;
    }
    if ((v70 & 1) != 0) {
        v72 = as_f32((uint32_t)v65) + -1.0f;
    } else {
        v72 = 0.0f;
    }
    v73 = *(float_u *)&g_14abbef4c * 5.0f;
    v74 = f32_fma(v68, as_f32((uint32_t)v60), v67) * (v71 * a3 * f32_fma(v72, f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64), 1.0f));
    v75 = v74 - a1;
    if (!(f32_max_x86(as_f32(as_u32(v75) ^ 0x80000000), v75) > v73)) {
        v76 = as_u32(v74);
    } else {
        v76 = as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v75 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v60, (uint32_t)-(int32_t)(v75 == 0.0f), 0, 32) & 0x3f800000)), v73, a1));
    }
    return as_f32(v76);
}

int32_t sub_1438e8640(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(uint128_t *)(a2 + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v2, v2, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v4, v4, 1, 3), v_fneg32x4(v3)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a2 + 16)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        if (as_f32((uint32_t)v11) > 0.0f) {
            return 0;
        }
    }
    if (as_f32((uint32_t)v10) > 0.0f) {
        if (as_f32((uint32_t)v11) > 0.0f) {
            return 1;
        }
    }
    return 2 - (uint32_t)(v_fcmp_olt32x4(0, v10) | v_fcmp_olt32x4(0, v11));
}
