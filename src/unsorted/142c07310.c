#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c07310.h"
#include "unsorted/140238170.h"

uint128_t sub_142c07310(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14, v15, v16, v17;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            v2 = 0;
        } else {
            v4 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))), *(uint128_u *)a3), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rcpps(v6);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v10);
            v12 = rcpps(v11);
            v13 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v14 = as_f32((uint32_t)v_select32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v11));
            v15 = v14 * v14;
            v16 = v15 * v15;
            v17 = f32_fma(v16 * v16 * v14, f32_fma(v15, f32_fma(v15, f32_fma(v15, f32_fma(v15, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v15 * v14, f32_fma(v15, f32_fma(v15, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v13 & (((uint32_t)v11 & 0x80000000) | 0x3fc90fdb)) + v14));
            v2 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v10)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v17 + as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v17), 0, 32)));
        }
    }
    return v2;
}

uint128_t sub_142c074e0(struct s_142c074e0_0 *a1, void *a2, void *a3)
{
    v256_t v1, v2, v3;
    void *v4, *v117;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v29,
        v34, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v91, v92, v93, v102, v103, v106, v107, v108,
        v109, v111, v112, v113, v114, v115, v116, v118;
    float v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v35, v36, v37, v39, v40, v41, v90, v94, v95,
        v96, v97, v99, v100, v101, v105, v110;
    uint32_t v38, v89, v98, v104;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    a1->f0x0_8 = 1;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    v3 = *(v256_u *)(a2 + 96);
    v4 = (void *)a1 + 80;
    *(v256_u *)v4 = *(v256_u *)(a2 + 64);
    *(v256_u *)((void *)a1 + 48) = v2;
    *(v256_u *)&a1->f0x70_32 = v3;
    *(v256_u *)((void *)a1 + 16) = v1;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint128_t *)((void *)a1 + 64);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
    v10 = v_shuffle32x4(v9, v9, 0, 1, -1, 4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v15, v13);
    v17 = *(uint128_t *)&g_146dd5290;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    v24 = as_f32((uint32_t)v_fmul32x4(v16, v16));
    v25 = f32_sqrt(as_f32((uint32_t)v22) * (f32_sqrt(f32_fma(v23, v23, v24)) + v23));
    v26 = a1->f0x60_f32;
    if (1.0f >= v26) {
        v27 = a1->f0x70_f32;
        v28 = a1->f0x74_f32;
        *(uint128_t *)local_118 = (uint128_t)as_u32(v27);
        local_130 = as_u32(f32_min_x86(v28, f32_max_x86(v27, v25 * as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))))));
        v29 = insert128(v22, as_u32(v25), 0, 32);
        v30 = v25 * v25;
    } else {
        v31 = v26 + -1.0f;
        *(uint128_t *)local_118 = a1->f0x70_32;
        v32 = a1->f0x74_f32;
        local_130 = as_u32(v32);
        v33 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))), f32_max_x86(v32, v25) - v25, v25);
        v29 = insert128(v22, as_u32(v33), 0, 32);
        v30 = v33 * v33;
    }
    v34 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v10, v15);
    v35 = as_f32((uint32_t)v29) * as_f32((uint32_t)v29);
    v36 = f32_fma(v35, v35, -(as_f32((uint32_t)v22) * f32_fma(v30, v23 + v23, as_f32((uint32_t)v22) * v24)));
    v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) < 0.1f) & as_u32(v36));
    if (!(v37 >= 0.0f)) {
        v38 = 0;
    } else {
        v39 = as_f32((uint32_t)v22) * as_f32((uint32_t)v16);
        v40 = f32_sqrt(v37);
        v41 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v39 != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / v39), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)));
        v42 = atanf((v30 + v40) * v41);
        v43 = atanf((v30 - v40) * v41);
        if (a1->f0x64_32 == 0) {
            v38 = as_u32(f32_max_x86(as_f32((uint32_t)v42), as_f32((uint32_t)v43)));
        } else {
            v38 = as_u32(f32_min_x86(as_f32((uint32_t)v42), as_f32((uint32_t)v43)));
        }
    }
    v44 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    local_12c = as_u32(v30);
    v45 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    local_128 = v34;
    *(uint128_t *)local_f8 = v22;
    v46 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f800000, 0x0)), u128(0x3f800000, 0x0));
    v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v50 = v_fmuladd32x4(v_fneg32x4(v49), v45, v_fmul32x4(v48, v44));
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v54 = rsqrtps(v53);
        v55 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v54, v54)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v56 = v_fmul32x4(v50, v_fmuladd32x4(v55, v54, v54));
    } else {
        v57 = v_fmuladd32x4(u128(0x3f800000, 0x0), v49 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v48));
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v60) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v61 = rsqrtps(v60);
            v62 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v56 = v_fmul32x4(v57, v_fmuladd32x4(v62, v61, v61));
        } else {
            v63 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v45, v_fmul32x4(0x3f800000, v44));
            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v56 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63), 0x3f800000);
        }
    }
    local_108 = v56;
    v68 = v38;
    v69 = (uint128_t)as_u32(as_f32(v38) * 0.63661975f);
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_ftosi_rtz32x4(v_fadd32x4(v70, (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v72 = v_sitof32x4(v71);
    v73 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v68, v68, 0, 0, 0, 0)));
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v76 = v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v73);
    v77 = v71 & u128(0x100000001, 0x100000001);
    v78 = v_select32x4(v_eq32x4(v77, 0), v76, v75);
    v79 = v_select32x4(v_sub32x4(0, v77), v76, v75);
    v80 = v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0);
    v81 = insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < *(float_u *)local_118), 0, 32);
    v82 = v_fmuladd32x4(v47, v_select32x4(v80, v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v71, v_eq32x4(v80, v80)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), v48, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v49))))));
    v83 = (uint32_t)v29;
    v84 = (uint128_t)as_u32(f32_min_x86(as_f32(local_130), as_f32((uint32_t)v29)));
    v85 = v_fmul32x4(v82, v_shuffle32x4(v83, v83, 0, 0, 0, 0));
    v86 = v_shuffle32x4(v_fmul32x4(v85, local_128), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = -(int32_t)(0.0f < as_f32((uint32_t)v88));
    if (!(as_f32(v38) >= 0.0f)) {
        v90 = 0.0f;
    } else {
        v91 = sinf(as_f32(v38) + as_f32(v38));
        v90 = as_f32(v89 & as_u32(as_f32(local_12c) * 0.5f * as_f32((uint32_t)v91) / (as_f32((uint32_t)v88) * *(float_u *)local_f8)));
    }
    v92 = v_select32x4(v81, *(uint128_u *)local_118, v84);
    v93 = v_shuffle64x2(v85, v85, 1, 2);
    if (!(as_f32(v38) > 0.0f)) {
        v94 = 0.0f;
    } else {
        v95 = a1->f0x68_f32;
        v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v95 < -1.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v95) * 0.5f), 0, 32)));
    }
    v96 = as_f32(v89 & as_u32(as_f32((uint32_t)v16) / as_f32((uint32_t)v88)));
    a1->f0xc0_f32 = v90;
    a1->f0xc4_f32 = v96;
    a1->f0xc8_f32 = f32_fma(v94, f32_min_x86(v90, v96 - v90), v90);
    if (!(as_f32((uint32_t)v29) > as_f32((uint32_t)v92))) {
        v97 = as_f32(v38);
        v98 = v93;
        v99 = as_f32((uint32_t)v88);
        v100 = as_f32((uint32_t)v29);
        v101 = as_f32(local_12c);
        v102 = local_108;
        v103 = local_128;
    } else {
        v104 = a1->f0x64_32;
        v101 = as_f32((uint32_t)v92) * as_f32((uint32_t)v92);
        if (v104 == 0) {
            v105 = f32_min_x86(as_f32((uint32_t)v93), as_f32((uint32_t)v92) * 0.95f);
            v106 = (uint128_t)as_u32(f32_sqrt(f32_max_x86(f32_fma(-v105, v105, v101), 0.0f)));
            v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
            v108 = insert128(v93, as_u32(v105), 0, 32);
        } else {
            if (v104 != 1) {
                v109 = (uint32_t)v92;
                v85 = v_fmul32x4(v82, v_shuffle32x4(v109, v109, 0, 0, 0, 0));
                v103 = local_128;
                goto L_b25;
            }
            v110 = f32_min_x86(as_f32((uint32_t)v88), as_f32((uint32_t)v92) * 0.95f);
            v107 = v_shuffle32x4((uint128_t)as_u32(v110), (uint128_t)as_u32(v110), 0, 0, 0, 0);
            v108 = insert128(v88, as_u32(f32_sqrt(f32_max_x86(f32_fma(-v110, v110, v101), 0.0f))), 0, 32);
        }
        v103 = local_128;
        v85 = v_shuffle32x4(v_fmul32x4(v103, v107), v108, 0, 1, 4, 3);
    L_b25:
        local_c8 = v103;
        v102 = local_108;
        v111 = v_shuffle32x4(v_fmul32x4(v85, v103), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        local_e8 = v102;
        v113 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = rsqrtps(v115);
        local_d8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v115) & v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
        v97 = as_f32((uint32_t)sub_142c07310(&local_c8, &local_d8, &local_e8));
        v98 = v_shuffle64x2(v85, v85, 1, 2);
        v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
        v100 = as_f32((uint32_t)v92);
    }
    a1->f0x90_f32 = v97;
    v117 = (void *)a1 + 160;
    *(uint128_t *)v117 = v85;
    a1->f0xb0_32 = v98;
    a1->f0xb4_f32 = v99;
    a1->f0xb8_f32 = v100;
    a1->f0xbc_f32 = v101;
    *(uint128_t *)((void *)a1 + 208) = v102;
    *(uint128_t *)((void *)a1 + 224) = v103;
    v118 = *(uint128_t *)v117;
    *(uint128_t *)(a3 + 80) = v118;
    return v118;
}
