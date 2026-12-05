#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145107100.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/140605a10.h"
#include "unsorted/14075f820.h"
#include "unsorted/14483ba20.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/145106410.h"
#include "unsorted/145108360.h"
#include "unsorted/145108370.h"
#include "unsorted/1451083a0.h"
#include "unsorted/1451084d0.h"

void sub_145107100(struct s_145107100_0 *a1, struct s_145107100_1 *a2, void *a3, float a4)
{
    int32_t v1, v53, v112;
    void *v2, *v16, *v35, *v36, *v72, *v74, *v94, *v95, *v131, *v133;
    uint64_t v3, v5, v6, v9, v10, v14, v56, v66, v115, v125;
    uint128_t v4, v8, v11, v12, v13, v15, v19, v23, v24, v25, v28, v29, v30, v31, v32, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v67, v70, v77, v81, v82, v83, v86, v87, v88, v89, v90, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v126, v129;
    float v7, v17, v18, v20, v21, v22, v26, v27, v33, v34, v54, v55, v68, v69, v71, v73, v75, v76, v78,
        v79, v80, v84, v85, v91, v92, v93, v113, v114, v127, v128, v130, v132, v134, v135;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint64_t local_190;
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

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        sub_145107ca0(a2); return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        sub_145107ca0(a2); return;
    }
    v3 = a2->f0x4_64;
    v4 = a2->f0x0_32;
    local_1ac = as_u32(a4);
    v5 = 0;
    v6 = 0;
    v7 = a4;
    v8 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    for (;;) {
        if (v2 != NULL) {
            v9 = a2->f0x30_64 + v5;
            if (*(uint8_t *)(v9 + 92) == 1) {
                v10 = *(uint64_u *)(v9 + 4);
                v11 = *(uint32_u *)v9;
                v12 = *(uint32_u *)(v9 + 12);
                local_190 = v9;
                v13 = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
                v14 = *(uint64_u *)(v9 + 16);
                local_148 = v13;
                v15 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v12, 0, 1, 2, 4);
                local_138 = v15;
                v16 = v2 + v6;
                v17 = as_f32((uint32_t)sub_145107fb0(*(uint64_u *)(v16 + 8), &local_148, &local_138, a3, v7));
                v18 = 100.0f * v17;
                if (v17 > 1.0f || 0.0f > v17) {
                    local_1a8 = v8;
                    *(uint8_t *)(v9 + 95) = f32_to_i32_trunc(as_f32(-(int32_t)!(v17 < 0.0f) & (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v17), 0, 32), insert128(0x42c80000, as_u32(v18), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000))));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, v13)) & 7) == 0) {
                        v19 = v_fsub32x4(*(uint128_t *)a3, v13);
                        v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
                        v21 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
                        v22 = f32_fma(v21, v21, f32_fma(v20, v20, as_f32((uint32_t)v19) * as_f32((uint32_t)v19)));
                        if (!(v22 > 1e-5f)) {
                            v23 = 0;
                            v24 = 0;
                            v25 = 0;
                        } else {
                            v26 = as_f32(rsqrtss(as_u32(v22)));
                            v27 = v26 * -0.5f * f32_fma(v26, v22 * v26, -3.0f);
                            v23 = insert128(v19, as_u32(v27 * as_f32((uint32_t)v19)), 0, 32);
                            v24 = insert128(v19, as_u32(v27 * v20), 0, 32);
                            v25 = insert128(v19, as_u32(v27 * v21), 0, 32);
                        }
                        *(uint32_u *)(v9 + 24) = v23;
                        *(uint32_u *)(v9 + 28) = v24;
                        v28 = 0x3f800000;
                    } else {
                        v29 = v_fsub32x4(v15, v13);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = as_f32(rsqrtss((uint32_t)v32));
                        v28 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * as_f32((uint32_t)v32), 0.5f), v33, v33) * as_f32((uint32_t)v32)), 0, 32);
                        v34 = 1.0f / as_f32((uint32_t)v28);
                        v23 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v29);
                        *(uint64_u *)(v9 + 24) = v23;
                        v25 = insert128(0x3f800000, as_u32(v34 * as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))), 0, 32);
                        v24 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
                    }
                    *(uint32_u *)(v9 + 32) = v25;
                    v35 = (void *)(v9 + 72);
                    *(uint32_u *)v35 = v28;
                    v36 = (void *)(v9 + 76);
                    *(uint32_u *)v36 = v28;
                    if (a2->f0x38_64 != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, local_1a8)) & 7) == 0) {
                            v37 = v_fsub32x4(*(uint128_t *)a3, local_1a8);
                            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = rsqrtps(v40);
                            v42 = 0x3f800000;
                            v43 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v40), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), 0x3f800000);
                        } else {
                            v44 = v_fsub32x4(v13, local_1a8);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = rsqrtps(v47);
                            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
                            v49 = (uint32_t)v42;
                            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                            v51 = rcpps(v50);
                            v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v44);
                        }
                        v52 = sub_144d9ff70(&g_149e57530, v42);
                        v53 = *(uint8_t *)(*(uint64_u *)(v9 + 56) + 93);
                        local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 4, 2, 3), v25, 0, 1, 4, 3), v23, 0, 1, 2, 4);
                        local_f8 = v43;
                        v54 = f32_fma((float)v53, 0.01f, as_f32((uint32_t)v52) * as_f32((uint32_t)sub_145107c30(&local_f8, &local_108)));
                        *(uint8_t *)(v9 + 93) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54) * 100.0f)));
                        v55 = as_f32((uint32_t)v52) * as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v42));
                        *(uint8_t *)(v9 + 94) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v52, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v55) * 100.0f), 0, 32))));
                    }
                    v56 = *(uint64_u *)v16;
                    if (v56 != 0) {
                        v7 = as_f32(local_1ac);
                        sub_145107100(v56, local_190, a3, insert128(v28, as_u32(as_f32((uint32_t)v28) + v7), 0, 32));
                        v8 = local_1a8;
                    } else {
                        v57 = v_fsub32x4(*(uint128_t *)a3, v15);
                        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = rsqrtps(v60);
                        v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
                        *(float_u *)v35 = as_f32((uint32_t)v28) + as_f32((uint32_t)v62);
                        if (f32_lessgreater(as_f32((uint32_t)v62), 0.0f) || f32_unordered(as_f32((uint32_t)v62), 0.0f)) {
                            v63 = (uint32_t)v62;
                            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                            v65 = rcpps(v64);
                            v66 = *(uint64_u *)(v9 + 28);
                            local_118 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v66, 64, 64), (uint128_t)v66, 0, 2, 5, 7), v23, 0, 1, 2, 4);
                            local_128 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v57);
                            v67 = sub_145107c30(&local_118, &local_128);
                            v68 = as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v62));
                            v69 = as_f32((uint32_t)v67);
                        } else {
                            v69 = 0.0f;
                            v68 = 0.0f;
                        }
                        v70 = sub_144d9ff70(&g_149e57530, insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v62))), 0, 32));
                        *(uint32_u *)v36 = v62;
                        v71 = v69 * as_f32((uint32_t)v70);
                        v8 = local_1a8;
                        v7 = as_f32(local_1ac);
                        v72 = (void *)(v9 + 93);
                        v73 = f32_min_x86(f32_fma(0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)v72, v71), 1.0f);
                        *(uint8_t *)v72 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v73 < 0.0f) & as_u32(100.0f * v73)));
                        v74 = (void *)(v9 + 94);
                        v75 = (float)(int32_t)(uint32_t)*(uint8_t *)v74 * 0.01f;
                        v76 = f32_fma(v68 * v71, 1.0f - v75, v75);
                        *(uint8_t *)v74 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(100.0f * f32_min_x86(1.0f, v76))));
                    }
                } else {
                    *(uint8_t *)(v9 + 95) = f32_to_i32_trunc(v18);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, v13)) & 7) == 0) {
                        v77 = v_fsub32x4(*(uint128_t *)a3, v13);
                        v78 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 3, 3));
                        v79 = as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2));
                        v80 = f32_fma(v79, v79, f32_fma(v78, v78, as_f32((uint32_t)v77) * as_f32((uint32_t)v77)));
                        if (!(v80 > 1e-5f)) {
                            v81 = 0;
                            v82 = 0;
                            v83 = 0;
                        } else {
                            v84 = as_f32(rsqrtss(as_u32(v80)));
                            v85 = v84 * -0.5f * f32_fma(v84, v80 * v84, -3.0f);
                            v81 = insert128(v77, as_u32(v85 * as_f32((uint32_t)v77)), 0, 32);
                            v82 = insert128(v77, as_u32(v85 * v78), 0, 32);
                            v83 = insert128(v77, as_u32(v85 * v79), 0, 32);
                        }
                        *(uint32_u *)(v9 + 24) = v81;
                        *(uint32_u *)(v9 + 28) = v82;
                        *(uint32_u *)(v9 + 32) = v83;
                        v86 = 0x3f800000;
                    } else {
                        v87 = v_fsub32x4(v15, v13);
                        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = as_f32(rsqrtss((uint32_t)v90));
                        v86 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v90)), 0, 32) & insert128(v90, as_u32(f32_fma(f32_fma(v91 * v91 * as_f32((uint32_t)v90), -0.5f, 0.5f), v91, v91) * as_f32((uint32_t)v90)), 0, 32);
                        v92 = 1.0f / as_f32((uint32_t)v86);
                        v93 = v92 * as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2));
                        v81 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0), v87);
                        *(uint64_u *)(v9 + 24) = v81;
                        *(float_u *)(v9 + 32) = v93;
                        v82 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
                        v83 = insert128(0x3f800000, as_u32(v93), 0, 32);
                    }
                    v94 = (void *)(v9 + 72);
                    *(uint32_u *)v94 = v86;
                    v95 = (void *)(v9 + 76);
                    *(uint32_u *)v95 = v86;
                    if (a2->f0x38_64 != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, v13)) & 7) == 0) {
                            v96 = v_fsub32x4(*(uint128_t *)a3, v8);
                            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                            v100 = rsqrtps(v99);
                            v101 = 0x3f800000;
                            v102 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v99), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96), 0x3f800000);
                        } else {
                            v103 = v_fsub32x4(v13, v8);
                            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            v107 = rsqrtps(v106);
                            v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106);
                            v108 = (uint32_t)v101;
                            v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                            v110 = rcpps(v109);
                            v102 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110), v103);
                        }
                        v111 = sub_144d9ff70(&g_149e57530, v101);
                        v112 = *(uint8_t *)(*(uint64_u *)(v9 + 56) + 93);
                        local_168 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v82, 0, 4, 2, 3), v83, 0, 1, 4, 3), v81, 0, 1, 2, 4);
                        local_158 = v102;
                        v113 = f32_fma((float)v112, 0.01f, as_f32((uint32_t)v111) * as_f32((uint32_t)sub_145107c30(&local_158, &local_168)));
                        *(uint8_t *)(v9 + 93) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v113 < 0.0f) & as_u32(100.0f * f32_min_x86(1.0f, v113))));
                        v114 = as_f32((uint32_t)v111) * as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v101));
                        v7 = as_f32(local_1ac);
                        *(uint8_t *)(v9 + 94) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v111, (uint32_t)-(int32_t)(v114 < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(100.0f * f32_min_x86(1.0f, v114)), 0, 32))));
                    }
                    v115 = *(uint64_u *)v16;
                    if (v115 != 0) {
                        sub_145107100(v115, local_190, a3, insert128(v86, as_u32(as_f32((uint32_t)v86) + v7), 0, 32));
                    } else {
                        v116 = v_fsub32x4(*(uint128_t *)a3, v15);
                        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                        v120 = rsqrtps(v119);
                        v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
                        *(float_u *)v94 = as_f32((uint32_t)v86) + as_f32((uint32_t)v121);
                        if (f32_lessgreater(as_f32((uint32_t)v121), 0.0f) || f32_unordered(as_f32((uint32_t)v121), 0.0f)) {
                            v122 = (uint32_t)v121;
                            v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                            v124 = rcpps(v123);
                            v125 = *(uint64_u *)(v9 + 28);
                            local_178 = v_shuffle32x4(v_shuffle32x4(insert128(v81, v125, 64, 64), (uint128_t)v125, 0, 2, 5, 7), v81, 0, 1, 2, 4);
                            local_188 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v124, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124), v116);
                            v126 = sub_145107c30(&local_178, &local_188);
                            v127 = as_f32((uint32_t)sub_144d9ff70(&g_149e57568, v121));
                            v128 = as_f32((uint32_t)v126);
                        } else {
                            v128 = 0.0f;
                            v127 = 0.0f;
                        }
                        v129 = sub_144d9ff70(&g_149e57530, insert128(v86, as_u32(f32_min_x86(as_f32((uint32_t)v86), as_f32((uint32_t)v121))), 0, 32));
                        *(uint32_u *)v95 = v121;
                        v130 = v128 * as_f32((uint32_t)v129);
                        v131 = (void *)(v9 + 93);
                        v132 = f32_min_x86(f32_fma(0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)v131, v130), 1.0f);
                        *(uint8_t *)v131 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v132 < 0.0f) & as_u32(100.0f * v132)));
                        v133 = (void *)(v9 + 94);
                        v134 = (float)(int32_t)(uint32_t)*(uint8_t *)v133 * 0.01f;
                        v135 = f32_fma(v127 * v130, 1.0f - v134, v134);
                        *(uint8_t *)v133 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v135 < 0.0f) & as_u32(100.0f * f32_min_x86(1.0f, v135))));
                    }
                }
            }
        }
        if (((uint64_t)(uint32_t)v1 << 4) - 16 == v6) break;
        v2 = (void *)a1->f0x8_64;
        v5 = v5 + 96;
        v6 = v6 + 16;
    }
    sub_145107ca0(a2); return;
}

uint128_t sub_145107c30(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = insert128(0x3f000000, as_u32(f32_fma(-as_f32((uint32_t)v3), 0.5f, 0.5f)), 0, 32);
    if (as_f32((uint32_t)v3) > 1.0f || -1.0f > as_f32((uint32_t)v3)) {
        v4 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) < -1.0f), 0, 32), insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)v3)), 0, 32) & v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return v4;
}

void sub_145107ca0(struct s_145107ca0_0 *a1)
{
    int32_t v1;
    uint128_t v2, v3, v5, v10, v11, v14, v15, v16, v19;
    float v4, v8, v12, v18, v20, v21;
    void *v6, *v9;
    uint64_t v7, v13;
    uint8_t v17;

    if (a1 == NULL) {
        return;
    }
    sub_145107e80(a1);
    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x30_64;
        v7 = 0;
        v2 = 0;
        v3 = 0;
        v8 = 0.0f;
        v5 = 0;
        do {
            v9 = v6 + v7;
            if (*(uint8_t *)(v9 + 92) == 1) {
                v10 = *(uint32_u *)(v9 + 80);
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = as_f32((uint32_t)v11) * 0.01f;
                v13 = *(uint64_u *)(v9 + 4);
                v14 = *(uint32_u *)v9;
                v2 = v_fmuladd32x4(v11, (uint128_t)*(uint64_u *)(v9 + 72), v2);
                v3 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(v9 + 93))), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v3);
                v8 = f32_fma(v12, (float)(int32_t)(uint32_t)*(uint8_t *)(v9 + 95), v8);
                v5 = v_fmuladd32x4(v11, v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4), v5);
            }
            v7 = v7 + 96;
        } while ((uint64_t)(((int64_t)v1 << 5) + ((int64_t)v1 << 6)) != v7);
        v4 = v8;
    }
    a1->f0x48_64 = v_fadd32x4((uint128_t)a1->f0x48_64, v2);
    v15 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a1->f0x5d_16)), v_fmuladd32x4(v_fneg32x4(v3), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v3);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
    v17 = movemask64x2(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
    if ((v17 & 1) != 0) {
        v18 = 100.0f;
    } else {
        v18 = as_f32((uint32_t)v15) * 100.0f;
    }
    v19 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    a1->f0x5d_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f) & as_u32(v18)));
    if ((v17 & 2) != 0) {
        v20 = 100.0f;
    } else {
        v20 = as_f32((uint32_t)v19) * 100.0f;
    }
    a1->f0x5e_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f) & as_u32(v20)));
    v21 = f32_fma(-(float)(int32_t)(uint32_t)a1->f0x5f_8, f32_fma(v4, 0.01f, -0.01f), v4);
    a1->f0x5f_8 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21) * 100.0f)));
    a1->f0xc_64 = v5;
    a1->f0x14_32 = (uint32_t)(v5 >> 64);
    return;
}

void sub_145107e80(struct s_145107e80_0 *a1)
{
    int32_t v1;
    void *v2, *v6, *v7, *v15, *v16, *v18;
    uint64_t v3, v4, v14, v17;
    float v5, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = ((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 6);
    v4 = 0;
    v5 = 0.0f;
    do {
        v6 = v2 + v4;
        if (*(uint8_t *)(v6 + 92) == 1) {
            v7 = v6 + 72;
            v8 = f32_max_x86(1e-6f, *(float_u *)v7);
            *(float_u *)v7 = v8;
            v9 = f32_fma(-0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)(v6 + 93), 1.0f);
            v10 = v9 * v9;
            v11 = f32_fma(-0.01f, (float)(int32_t)(uint32_t)*(uint8_t *)(v6 + 95), 1.0f);
            v12 = v11 * v11;
            v13 = f32_max_x86(1e-12f, v12 * v12 * v11 * (v9 * (v10 * v10)) / v8);
            *(float_u *)(v6 + 80) = v13;
            v5 = v13 + v5;
        }
        v4 = v4 + 96;
    } while (v3 != v4);
    if (!(0.0f >= v5)) {
        v14 = 0;
        for (;;) {
            v15 = v2 + v14;
            if (*(uint8_t *)(v15 + 92) == 1) {
                v16 = v15 + 80;
                *(float_u *)v16 = 1.0f / v5 * *(float_u *)v16;
            }
            v14 = v14 + 96;
            if (v3 == v14) {
                return;
            }
        }
    }
    v17 = 0;
    do {
        v18 = v2 + v17;
        if (*(uint8_t *)(v18 + 92) == 1) {
            *(float_u *)(v18 + 80) = 1.0f / (float)v1;
        }
        v17 = v17 + 96;
    } while (v3 != v17);
    return;
}

float sub_145107fb0(struct s_145107fb0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1402538c0_0 *v1;
    float v2, v7, v8, v16, v17, v27, v28;
    struct s_1402538c0_0 *v3;
    uint32_t v4, v9, v10, v12, v21, v23;
    bool v5;
    uint8_t v6, v11, v22;
    uint128_t v13, v14, v15, v24, v25, v26;
    struct s_1451084d0_2 *v18;
    uint64_t v19, v20, v30;
    struct s_1451084d0_2 *v29;
    struct s_145107fb0_32 *v31;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint64_t local_70;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = (struct s_1402538c0_0 *)sub_145108370(a1->f0x20_64);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = as_f32(a5);
    local_a8 = 0;
    local_b0 = 0;
    sub_145108360(a1->f0x7c_32, local_90);
    sub_140253970(v1, a1->f0x80_32, *(uint32_u *)local_90, &local_70, &local_9c, 0);
    v3 = (struct s_1402538c0_0 *)local_70;
    v4 = local_9c;
    v5 = (void *)v1 != v3;
    if (v5 || v4 == -1) {
        if (v3 == NULL || v4 == -1) {
            v6 = 0;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = as_u32(f32_fma(f32_max_x86(v7, as_f32((uint32_t)sub_1451083a0(a1, local_a8, local_b0, v6))), 1.0f - v8, v8));
            return as_f32(v9);
        }
        if (!v5) {
            v10 = a1->f0x80_32;
            if (v10 == 0) {
                sub_1402538c0(v3, v4, &local_a8, &local_b0);
                v6 = 1;
            } else {
                if (v4 != 0) goto L_145108261;
                sub_1402538c0(v1, v10, &local_a8, &local_b0);
                if (*(uint8_t *)(a4 + 194) == 1) {
                    v11 = *(uint8_t *)(a4 + 195);
                    if (v11 != 1) {
                        v12 = 0;
                    } else {
                        v13 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                        v17 = as_f32(rsqrtss(as_u32(v16)));
                        v12 = (uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16);
                    }
                    v18 = (struct s_1451084d0_2 *)local_b0;
                    v19 = local_a8;
                    local_88 = *(uint128_t *)a2;
                    v8 = as_f32((uint32_t)sub_1451084d0(&local_88, v19, v18, (void *)a1 + 48, v2, v12, v11, 0, 0));
                    v6 = 1;
                    goto L_b27;
                }
                v6 = 1;
            }
            v8 = 0.0f;
            goto L_b27;
        }
    L_145108261:
        v6 = 0;
        v8 = 0.0f;
    L_b27:
        v20 = a1->f0x80_32;
        v7 = 0.0f;
    } else {
        v21 = a1->f0x80_32;
        if (v21 == 0) {
            sub_1402538c0(v3, v4, &local_a8, &local_b0);
            v6 = 1;
            v8 = 0.0f;
        } else if (v4 == 0) {
            sub_1402538c0(v1, v21, &local_a8, &local_b0);
            v6 = 1;
            if (*(uint8_t *)(a4 + 194) != 1) {
                v8 = 0.0f;
            } else {
                v22 = *(uint8_t *)(a4 + 195);
                if (v22 != 1) {
                    v23 = 0;
                } else {
                    v24 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    v28 = as_f32(rsqrtss(as_u32(v27)));
                    v23 = (uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27);
                }
                v29 = (struct s_1451084d0_2 *)local_b0;
                v30 = local_a8;
                local_88 = *(uint128_t *)a2;
                v8 = as_f32((uint32_t)sub_1451084d0(&local_88, v30, v29, (void *)a1 + 48, v2, v23, v22, 0, 0));
            }
        } else {
            v6 = 0;
            v8 = 0.0f;
        }
        v20 = a1->f0x80_32;
        v7 = 0.0f;
    }
    if ((uint32_t)v20 != 0 && local_9c != 0) {
        *(uint64_u *)local_90 = 0;
        local_98 = 0;
        sub_1402538c0(v1, v20, local_90, &local_98);
        if (!(v2 > 0.0f)) {
            v7 = 0.0f;
        } else {
            v31 = (struct s_145107fb0_32 *)local_98;
            if (v31 == NULL) {
                v7 = 0.0f;
            } else {
                v7 = v31->f0x44_f32;
            }
        }
    }
    v9 = as_u32(f32_fma(f32_max_x86(v7, as_f32((uint32_t)sub_1451083a0(a1, local_a8, local_b0, v6))), 1.0f - v8, v8));
    return as_f32(v9);
}
