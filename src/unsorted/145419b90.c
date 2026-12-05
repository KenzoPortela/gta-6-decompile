#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145419b90.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14063af30.h"
#include "unsorted/1410ac9f0.h"
#include "unsorted/143537530.h"
#include "unsorted/144e9c050.h"

int32_t sub_145419b90(struct s_145419b90_0 *a1, struct s_145419b90_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t xmm0;
    uint32_t v1, v2, v5, v12, v13, v14, v26, v53, v134, v137, v139, v141, v143, v147, v149, v150;
    void *v3, *v4, *v10, *v15, *v36, *v63, *v90, *v93, *v94;
    int32_t v6, v7, v8, v9, v20, v22, v39;
    uint64_t v11, v17, v27, v31, v35, v38, v44, v55, v56, v140, v142, v144, v145, v146, v148, v151, v152;
    uint128_t v16, v18, v23, v24, v25, v28, v29, v30, v32, v33, v34, v37, v40, v42, v43, v45, v46, v49,
        v54, v57, v58, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v91, v92, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v136, v153, v154, v155, v156;
    float v19, v21, v41, v47, v48, v50, v51, v52, v62, v89, v138;
    uint8_t v132;
    bool v133, v135;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a6;
        v4 = (void *)a5;
        if (v1 == 1) {
            if (a4 != NULL) {
                sub_143537530(a1, &local_f8, 0, 0.0f);
                *(uint128_t *)a4 = local_f8;
            }
            if (v4 != NULL) {
                *(uint64_u *)v4 = 0x3f8000003f800000;
                *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
            }
            if (v3 != NULL) {
                *(uint32_u *)v3 = 0;
            }
            v2 = 0;
        } else {
            v5 = a7;
            v6 = v1 - 1;
            local_1e0 = v1;
            v7 = v6 < a3 ? v6 : a3;
            v8 = v7 + v5;
            v9 = v5 == -1 ? v6 : (v6 < v8 ? v6 : v8);
            v10 = (void *)a1 + 32;
            if (v9 <= a3) {
                v11 = (uint32_t)v7;
                v12 = v6;
            } else {
                local_1f0 = (uint64_t)a4;
                v13 = ((uint64_t)a4 & 0xffffffffffffff00) | a8;
                local_1f4 = v6;
                local_1d8 = (uint64_t)a2;
                local_1d0 = (uint64_t)v10;
                v14 = v7 - v9;
                v15 = v10 + ((uint64_t)(uint32_t)v7 << 6);
                v16 = *(uint128_t *)v15;
                v17 = (uint32_t)*(uint8_t *)(v15 + 50) << 4;
                v18 = *(uint128_t *)(g_1466dea90 + v17);
                v19 = *(float_u *)(g_1466dea94 + v17);
                v20 = *(uint8_t *)(v15 + 47);
                v21 = as_f32((uint32_t)v18) * *(float_u *)(v15 + 4);
                v22 = *(uint8_t *)(v15 + 46);
                local_168 = u128(0x8000000080000000, 0x8000000080000000);
                v23 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                v24 = (uint128_t)as_u32((float)v20 * 0.0625f);
                v25 = (uint128_t)as_u32((float)v22 * 0.0625f);
                v26 = v7 - v1 + 1;
                v27 = 0;
                v28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v18, 0, 4, 1, 5), insert128(v18, as_u32(f32_fma(as_f32((uint32_t)v16), v19, -v21)), 0, 32), 0, 1, 4, 3), v23, 0, 1, 2, 4);
                v29 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v30 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16);
                v11 = (uint32_t)v7;
                v31 = (uint32_t)v7;
                v32 = v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16);
                for (;;) {
                    if (v26 + (uint32_t)v27 == 0) {
                        xmm0 = local_1a8;
                        v33 = v32;
                        v34 = local_1b8;
                        break;
                    }
                    v35 = (uint32_t)v7 + v27;
                    local_1f8 = v35;
                    v36 = v10 + ((uint64_t)(uint32_t)(v35 + 1) << 6);
                    v37 = *(uint128_t *)v36;
                    v38 = (uint32_t)*(uint8_t *)(v36 + 50) << 4;
                    v39 = *(uint8_t *)(v36 + 47);
                    v40 = *(uint128_t *)(g_1466dea90 + v38);
                    v41 = as_f32((uint32_t)v40) * *(float_u *)(v36 + 4);
                    v42 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v36 + 46) * 0.0625f);
                    v43 = v_fmul32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                    local_188 = v_fsub32x4(v37, v43);
                    v44 = a2->f0x0_64;
                    v45 = (uint128_t)as_u32((float)v39 * 0.0625f);
                    v46 = v_fmul32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0));
                    local_198 = v_fadd32x4(v46, v37);
                    v47 = *(float_u *)(g_1466dea94 + v38);
                    *(uint128_t *)local_178 = (uint128_t)as_u32(v47);
                    v48 = f32_fma(v47, as_f32((uint32_t)v37), -v41);
                    v49 = v_fmul32x4((uint128_t)v44, v28);
                    v50 = as_f32((uint32_t)v49) + as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) + as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3));
                    if ((uint32_t)v27 == 0 || v50 > -0.05f) {
                        v51 = f32_fma(as_f32((uint32_t)v40), as_f32((uint32_t)(v44 >> 32)), -f32_fma(as_f32((uint32_t)v44), *(float_u *)local_178, -v48));
                        v52 = *(float_u *)(g_146171ac0 + ((uint64_t)((uint32_t)(v14 + v27) == -1) << 2));
                        if ((uint8_t)v13 == 0 || !(v52 > v51)) {
                            if (!(v52 > v51)) goto L_b11;
                        } else if ((uint32_t)v27 == 0 && -2.5f > v50) goto L_b11;
                        v53 = a2->f0x4_32;
                        v54 = *(uint128_t *)a2;
                        v55 = local_188;
                        local_1e4 = (uint32_t)sub_144e9caa0(v54, v53, v30, v_shuffle32x4(v30, v30, 1, 1, 3, 3), (uint32_t)v55, (uint32_t)(v55 >> 32));
                        v56 = local_198;
                        local_1c8 = v54;
                        v57 = sub_144e9caa0(v54, v53, v32, v_shuffle32x4(v32, v32, 1, 1, 3, 3), (uint32_t)v56, (uint32_t)(v56 >> 32));
                        v58 = v_fsub32x4(v30, v37);
                        v26 = v26;
                        v10 = (void *)local_1d0;
                        a2 = (struct s_145419b90_1 *)local_1d8;
                        v13 = v13;
                        v59 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v58, v58, 1, 2, 4, 7))));
                        v60 = v_fsub32x4(v32, v37);
                        v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
                        v62 = as_f32(local_1e4);
                        if ((uint8_t)(as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2)) > 0.0f ? (uint32_t)!(v62 >= 0.0f) : (uint32_t)!(0.0f >= v62)) == 0 && (uint8_t)(as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2)) > 0.0f ? (uint32_t)!(0.0f >= as_f32((uint32_t)v57)) : (uint32_t)!(as_f32((uint32_t)v57) >= 0.0f)) == 0) {
                            v63 = v10 + ((uint64_t)local_1f8 << 6);
                            v64 = *(uint128_t *)v63;
                            v65 = v_fsub32x4(v37, v64);
                            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v68) > 1e-6f) {
                                v69 = rsqrtps(v68);
                                v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
                                v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                                v72 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                                v73 = v_fmuladd32x4(v72, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v71, 0x3f800000));
                                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                v77 = rsqrtps(v76);
                                v78 = v_fcmp_olt32x4(0, v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
                                v79 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v72));
                                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                v83 = rsqrtps(v82);
                                v84 = v_fcmp_olt32x4(0, v82) & v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
                                v85 = v_shuffle32x4(v_fmul32x4(v84, v64), 0, 0, 1, 2, 7);
                                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                v87 = v_shuffle32x4(v_fmul32x4(v84, local_1c8), 0, 0, 1, 2, 7);
                                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                                if (2.0f > v89 && v89 > -1.0f) {
                                    v90 = (void *)a6;
                                    if (v90 != NULL) {
                                        v91 = local_1c8;
                                        local_108 = v65;
                                        local_138 = v91;
                                        local_128 = v64;
                                        v92 = sub_144e9cad0(&local_128, &local_108, &local_138);
                                        a2 = (struct s_145419b90_1 *)local_1d8;
                                        *(uint32_u *)v90 = v92;
                                    }
                                    v93 = (void *)local_1f0;
                                    v94 = (void *)a5;
                                    if (v93 != NULL) {
                                        v95 = rcpps(v68);
                                        v96 = *(uint128_t *)v63;
                                        v97 = v_shuffle32x4(v_fmul32x4(v65, v_fsub32x4(*(uint128_t *)a2, v96)), 0, 0, 1, 2, 7);
                                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                        *(uint128_t *)v93 = v_fmuladd32x4(v65, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v68) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96);
                                    }
                                    if (v94 != NULL) {
                                        *(uint128_t *)v94 = v65;
                                    }
                                    return local_1f8;
                                }
                            }
                        }
                    }
                L_b11:
                    v99 = local_188;
                    v100 = *(uint128_t *)a2;
                    v33 = local_198;
                    v101 = v_fsub32x4(v99, v30);
                    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v105 = rcpps(v104);
                    v106 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v100, v30), v101), 0, 0, 1, 2, 7);
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    v108 = v_fsub32x4(v33, v32);
                    v34 = v_fmuladd32x4(v101, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v104) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105), v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30);
                    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = rcpps(v111);
                    v113 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v100, v32), v108), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    xmm0 = v_fmuladd32x4(v108, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v111) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112), v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32);
                    v115 = v_fsub32x4(v34, v100);
                    v116 = v_fmul32x4(v115, v115);
                    v117 = v_fsub32x4(xmm0, v100);
                    v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v119 = v_fmul32x4(v117, v117);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v121 = (uint32_t)v118;
                    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                    v123 = rsqrtps(v122);
                    v124 = (uint32_t)v120;
                    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
                    v126 = rsqrtps(v125);
                    v127 = local_168;
                    v128 = a2->f0x8_32;
                    v129 = v_fsub32x4(v_shuffle32x4(v_shuffle64x2(xmm0, xmm0, 1, 2), v34, 0, 6, -1, -1), v_shuffle32x4(v128, v128, 0, 0, 0, 0));
                    v130 = v_fmuladd32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), v_fmax_x86_32x4(v129 ^ v127, v129), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v120), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v118), 0, 4, -1, -1));
                    v131 = v_fcmp_olt32x4(v130, v29);
                    v132 = movemask64x2(v_shuffle32x4(v131, v131, 0, 0, 5, 5));
                    v133 = (v132 & 2) != 0;
                    if (!v133) {
                        v34 = local_1b8;
                    }
                    v134 = local_1f8;
                    v31 = v133 ? v134 : (uint32_t)v31;
                    v135 = (v132 & 1) != 0;
                    if (!v135) {
                        xmm0 = local_1a8;
                    }
                    v136 = v127 ^ *(uint128_u *)local_178;
                    v11 = v135 ? v134 : (uint32_t)v11;
                    v137 = (uint32_t)v27 + 1;
                    v29 = v_fmin_x86_32x4(v130, v29);
                    local_1b8 = v34;
                    local_1a8 = xmm0;
                    if (v14 + v137 == 0) break;
                    v27 = v137;
                    v28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v136, v40, 0, 4, 1, 5), insert128(v40, as_u32(v48), 0, 32), 0, 1, 4, 3), v136, 0, 1, 2, 4);
                    v30 = v99;
                    v32 = v33;
                }
                v138 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
                if (as_f32((uint32_t)v29) > v138) {
                    v139 = local_1f4;
                    v4 = (void *)a5;
                    a4 = (void *)local_1f0;
                    v3 = (void *)a6;
                    if ((uint32_t)v31 == v139) {
                        v140 = v139;
                        v141 = local_1e0;
                        v12 = v139;
                        v142 = (v140 << 6) + (uint64_t)v10;
                        v143 = v141 - 2;
                        v33 = v_fsub32x4(*(uint128_t *)v142, *(uint128_u *)(v10 + ((uint64_t)v143 << 6)));
                        xmm0 = v34;
                        goto L_b40;
                    }
                    v144 = (uint32_t)(v31 + 1);
                    v12 = v31;
                    v145 = (v144 << 6) + (uint64_t)v10;
                    v33 = v_fsub32x4(*(uint128_t *)v145, *(uint128_u *)(v10 + ((uint64_t)(uint32_t)v31 << 6)));
                    xmm0 = v34;
                    goto L_b40;
                }
                v4 = (void *)a5;
                a4 = (void *)local_1f0;
                v3 = (void *)a6;
                v12 = local_1f4;
                if (!(v138 >= as_f32((uint32_t)v29))) {
                    if (v138 == 3.4028235e38f) {
                        xmm0 = v34;
                        v12 = 0xffffffff;
                        goto L_b40;
                    }
                }
            }
            if ((uint32_t)v11 == v12) {
                v146 = v12;
                v147 = local_1e0;
                v148 = (v146 << 6) + (uint64_t)v10;
                v149 = v147 - 2;
                v33 = v_fsub32x4(*(uint128_t *)v148, *(uint128_u *)(v10 + ((uint64_t)v149 << 6)));
            } else {
                v150 = v11;
                v151 = (uint32_t)(v11 + 1);
                v12 = v150;
                v152 = (v151 << 6) + (uint64_t)v10;
                v33 = v_fsub32x4(*(uint128_t *)v152, *(uint128_u *)(v10 + ((uint64_t)v150 << 6)));
            }
        L_b40:
            if (v3 != NULL) {
                v153 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > 1e-6f)) {
                    v155 = 0;
                } else {
                    v156 = *(uint128_t *)a2;
                    local_118 = v33;
                    local_158 = v156;
                    local_148 = xmm0;
                    v155 = sub_144e9cad0(&local_148, &local_118, &local_158);
                }
                *(uint32_u *)v3 = v155;
            }
            if ((int32_t)v12 < 0) {
                return v7;
            }
            if (a4 != NULL) {
                *(uint128_t *)a4 = xmm0;
            }
            if (v4 != NULL) {
                *(uint128_t *)v4 = v33;
            }
            v2 = v12;
        }
    }
    return v2;
}
