#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d1070.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144ff9ee0.h"

int32_t sub_1457d1070(struct class_14640ee90 *a1, void *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1;
    void *v2, *v12;
    uint128_t v3, v4, v6, v10, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v33,
        v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v84, v85, v86, v87, v88, v89, v90, v93, v94, v95, v96, v97, v98, v99, v100;
    float v5, v7, v8, v9, v29, v30, v31, v32, v40, v55, v56, v57, v58, v66, v82, v83, v91, v92;
    uint32_t v11, v41;
    uint64_t v15;
    bool v16;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a7;
    v2 = (void *)a5;
    sub_144ff9ee0((void *)a1 + 800, local_c8, 0);
    v3 = *(uint128_t *)v2;
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3));
    if (v1 != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0x3f266666;
    }
    v7 = as_f32(a6);
    if (!(0.1f > v5)) {
        v8 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f266666, as_u32(f32_min_x86(0.65f, v5)), 0, 32)));
    } else {
        v8 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 0.1f), 0, 32), v6, u128(0x3f2666663f266666, 0x3f2666663f266666)));
    }
    v9 = f32_max_x86(v7, v8);
    v10 = *(uint128_t *)local_c8;
    v11 = *(uint32_u *)&local_c8[4];
    v12 = (void *)a8;
    v13 = (uint128_t)as_u32(f32_max_x86(a4 + 1.25f, 2.0f));
    v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)a2);
    local_98 = *(uint128_t *)a2;
    local_a8 = v14;
    v15 = sub_1457d1630(v10, v11, v9, &local_98, &local_a8, &local_d8, &local_b8);
    v16 = (uint32_t)v15 != 0;
    if (v16) {
        v17 = *(uint128_t *)a2;
        if ((uint32_t)v15 != 1) {
            v18 = local_b8;
            v19 = local_d8;
            v20 = v_fsub32x4(v17, v18);
            v21 = v_fsub32x4(v17, v19);
            v22 = v_fmul32x4(v20, v20);
            v23 = v_fmul32x4(v21, v21);
            v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v27 = v_fsub32x4(v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v18, v19), v17);
            v28 = v_fmul32x4(v27, v27);
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            v30 = as_f32(rsqrtss(as_u32(v29)));
            v31 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32)));
            if (!(0.0001f > v29)) {
                v32 = f32_min_x86(a4, v31);
                if (0.1f > v32) {
                    v32 = 0.1f;
                }
            } else {
                v27 = *(uint128_t *)a3;
                v32 = 0.1f;
            }
            v33 = v_shuffle32x4(v27, 0, 0, 1, 6, 3);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v33);
            v39 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
            v40 = v31;
            *(uint128_t *)v12 = v_fmuladd32x4(v39, v38, v17);
            v41 = (v15 & 0xffffffffffffff00) | (uint8_t)(a4 + 0.25f > v40);
        } else {
            v42 = local_d8;
            v43 = v_fsub32x4(v17, v10);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fsub32x4(v17, v42);
            v46 = v_fmul32x4(v45, v45);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) {
                v47 = *(uint128_t *)a3;
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = (uint128_t)as_u32(a4);
                *(uint128_t *)v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_fmul32x4(v47, v_shuffle32x4(v52, v52, 0, 0, 0, 0)), v17);
                v41 = 0;
            } else {
                v53 = v_fsub32x4(v42, v17);
                v54 = v_fmul32x4(v53, v53);
                v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                v56 = as_f32(rsqrtss(as_u32(v55)));
                v57 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32)));
                if (!(0.0001f > v55)) {
                    v58 = f32_min_x86(a4, v57);
                    if (0.1f > v58) {
                        v58 = 0.1f;
                    }
                } else {
                    v58 = 0.1f;
                    v53 = *(uint128_t *)a3;
                }
                v59 = v_shuffle32x4(v53, 0, 0, 1, 6, 3);
                v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rsqrtps(v62);
                v64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v59);
                v65 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63);
                v66 = v57;
                *(uint128_t *)v12 = v_fmuladd32x4(v65, v64, v17);
                v41 = (v15 & 0xffffffffffffff00) | (uint8_t)(a4 + 0.25f > v66);
            }
        }
        v67 = *(uint128_t *)a2;
        v68 = v_fsub32x4(v67, v10);
        v69 = v_fmul32x4(v68, v68);
        if (!(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))))) {
            return v41;
        }
        v70 = *(uint128_t *)a3;
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = (uint128_t)as_u32(a4);
        v76 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v_fmul32x4(v70, v_shuffle32x4(v75, v75, 0, 0, 0, 0)), v67);
        *(uint128_t *)v12 = v76;
        v77 = *(uint128_t *)a2;
        v78 = v_fsub32x4(v77, v10);
        v79 = v_fsub32x4(v77, v76);
        v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
        v83 = as_f32(rsqrtss(as_u32(v82)));
        v84 = *(uint128_t *)a3;
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
        v92 = as_f32(rsqrtss(as_u32(v91)));
        v93 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v91) & as_u32(f32_fma(f32_fma(-0.5f, v92 * v92 * v91, 0.5f), v92, v92) * v91)), f32_max_x86(0.1f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v82) & as_u32(f32_fma(f32_fma(-0.5f, v83 * v83 * v82, 0.5f), v83, v83) * v82)) + -0.65f)));
        v94 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v84), v_shuffle32x4(v93, v93, 0, 0, 0, 0), v77);
    } else {
        v95 = *(uint128_t *)a3;
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = (uint128_t)as_u32(a4);
        v94 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v_fmul32x4(v95, v_shuffle32x4(v100, v100, 0, 0, 0, 0)), *(uint128_u *)a2);
    }
    *(uint128_t *)v12 = v94;
    return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v16;
}

int32_t sub_1457d1630(float a1, float a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v14, v15, v16, v17, v19;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v18;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = *(uint64_u *)a4;
    v4 = v_fsub32x4(*(uint128_t *)a5, (uint128_t)v3);
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v6 = f32_fma(v5, v5, as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    if (1e-7f >= v6) {
        return 0;
    }
    v7 = as_f32((uint32_t)v3) - a1;
    v8 = as_f32((uint32_t)(v3 >> 32)) - a2;
    v9 = f32_fma(v8, v5, v7 * as_f32((uint32_t)v4));
    v10 = v9 + v9;
    v11 = f32_fma(v10, v10, v6 * -4.0f * f32_fma(v8, v8, -f32_fma(-v7, v7, a3 * a3)));
    if (0.0f > v11) {
        return 0;
    }
    if (v11 != 0.0f) {
        v12 = f32_sqrt(v11);
        v13 = 1.0f / (v6 + v6);
        v14 = (uint128_t)as_u32((v12 - v10) * v13);
        v15 = v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), (uint128_t)v3);
        v16 = (uint128_t)as_u32(as_f32(as_u32(v12 + v10) ^ 0x80000000) * v13);
        *(uint128_t *)v2 = v_shuffle32x4(v15, v15, 0, 1, -1, 4);
        v17 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), (uint128_t)*(uint64_u *)a4);
        v2 = v1;
        v18 = 2;
    } else {
        v19 = (uint128_t)as_u32(as_f32(as_u32(v10) ^ 0x80000000) / (v6 + v6));
        v17 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v4, (uint128_t)v3);
        v18 = 1;
    }
    *(uint128_t *)v2 = v_shuffle32x4(v17, v17, 0, 1, -1, 4);
    return v18;
}
