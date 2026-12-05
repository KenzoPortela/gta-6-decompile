#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145584dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140bb07b0.h"
#include "unsorted/14548c0a0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_145584dd0(void *a1, void *a2, struct s_145584dd0_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v20, v21, v23, v24, v27, v28, v31, v32, v33, v34, v39, v40,
        v42, v43, v46, v47, v48, v49, v51, v52, v54, v55, v58, v59, v60, v61, v63, v64, v66, v67, v70,
        v71, v72, v73, v75;
    uint8_t v2;
    struct s_145584dd0_33 *v3;
    void *v4, *v7, *v22, *v25, *v29, *v44, *v56, *v68;
    uint128_t v8, v14, v15, v16, v19, v26, v30, v35, v37, v41, v45, v53, v57, v65, v69, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129;
    uint64_t v13, v38, v50, v62, v74;
    float v17, v18, v98;
    int32_t v36;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a3->f0x230_32;
    v2 = 1;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)a3->f0x240_64;
        v5 = 0xd8623c;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v4 + (uint64_t)v6 * 2832;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, u128(0x3131313131313131, 0x3131313131313131)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 176) != 0x6c311e31) goto continue_145584e8b;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        v3 = NULL;
                        goto break_b10;
                    }
                    v13 = (uint64_t)(v11 & 0xf) * 176 + ((uint64_t)v4 + (uint64_t)(v12 >> 4) * 2832);
                    v14 = v_fsub32x4(*(uint128_t *)(v13 + 48), *(uint128_u *)a2);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                    v18 = as_f32(rsqrtss(as_u32(v17)));
                    v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
                    if (f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > 0.05f) {
                        return 0;
                    }
                    v2 = 0;
                    v3 = (struct s_145584dd0_33 *)(v13 + 16);
                    goto break_b10;
                continue_145584e8b:
                    v20 = (v10 - 1) & v10;
                    v10 = v20;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v5 = v6 + 1;
        }
    }
break_b10:
    if (*(int32_u *)&g_149097258 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149097258);
        if (*(uint32_u *)&g_149097258 == -1) {
            *(uint64_u *)&g_149097248 = 0x9e58b05690421429;
            *(uint64_u *)((void *)&g_149097248 + 8) = 0xba8368abae25cff0;
            sub_1455db934(&g_149097258);
        }
    }
    v21 = a3->f0x230_32;
    v22 = (void *)a5;
    v23 = v21 - 1;
    if (v21 != 0) {
        v24 = *(uint32_u *)&g_149097248;
        v25 = (void *)a3->f0x240_64;
        v26 = (uint8_t)v24 & 0x7f;
        v27 = v24 >> 7;
        for (;;) {
            v28 = v27 & v23;
            v29 = v25 + (uint64_t)v28 * 2832;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 176) != v24) goto continue_145584f57;
                    v34 = (v28 << 4) | v33;
                    if (v34 == -1) {
                        v35 = 0;
                        v36 = 0;
                        v37 = 0;
                        goto break_b20;
                    }
                    v38 = (uint64_t)(v33 & 0xf) * 176 + ((uint64_t)(v34 >> 4) * 2832 + (uint64_t)v25);
                    if (*(uint8_t *)(v38 + 144) != 1) {
                        v37 = 0;
                        v35 = 0;
                        v36 = 0;
                        goto break_b20;
                    }
                    v37 = *(uint128_t *)(v38 + 96);
                    v35 = *(uint128_t *)(v38 + 112);
                    v36 = 1;
                    goto break_b20;
                continue_145584f57:
                    v39 = (v32 - 1) & v32;
                    v32 = v39;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) == 0) goto continue_145585316;
            v35 = 0;
            v36 = 0;
            v37 = 0;
            break;
        continue_145585316:
            v27 = v28 + 1;
        }
    break_b20:
        v40 = *(uint32_u *)&g_14909724c;
        v41 = (uint8_t)v40 & 0x7f;
        v42 = v40 >> 7;
        for (;;) {
            v43 = v42 & v23;
            v44 = v25 + (uint64_t)v43 * 2832;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = (uint16_t)v46;
                do {
                    v48 = ctz32(v47);
                    if (*(uint32_u *)(v44 + 16 + (uint64_t)v48 * 176) != v40) goto continue_145584fd4;
                    v49 = (v43 << 4) | v48;
                    if (v49 == -1) goto break_b26;
                    v50 = (uint64_t)(v48 & 0xf) * 176 + ((uint64_t)(v49 >> 4) * 2832 + (uint64_t)v25);
                    if (*(uint8_t *)(v50 + 144) != 1) goto break_b26;
                    v37 = v_fadd32x4(v37, *(uint128_u *)(v50 + 96));
                    v35 = v_fadd32x4(v35, *(uint128_u *)(v50 + 112));
                    v36 = v36 + 1;
                    goto break_b26;
                continue_145584fd4:
                    v51 = (v47 - 1) & v47;
                    v47 = v51;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
            v42 = v43 + 1;
        }
    break_b26:
        v52 = *(uint32_u *)&g_149097250;
        v53 = (uint8_t)v52 & 0x7f;
        v54 = v52 >> 7;
        for (;;) {
            v55 = v54 & v23;
            v56 = v25 + (uint64_t)v55 * 2832;
            v57 = *(uint128_t *)v56;
            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v58 != 0) {
                v59 = (uint16_t)v58;
                do {
                    v60 = ctz32(v59);
                    if (*(uint32_u *)(v56 + 16 + (uint64_t)v60 * 176) != v52) goto continue_145585047;
                    v61 = (v55 << 4) | v60;
                    if (v61 == -1) goto break_b32;
                    v62 = (uint64_t)(v60 & 0xf) * 176 + ((uint64_t)(v61 >> 4) * 2832 + (uint64_t)v25);
                    if (*(uint8_t *)(v62 + 144) != 1) goto break_b32;
                    v37 = v_fadd32x4(v37, *(uint128_u *)(v62 + 96));
                    v35 = v_fadd32x4(v35, *(uint128_u *)(v62 + 112));
                    v36 = v36 + 1;
                    goto break_b32;
                continue_145585047:
                    v63 = (v59 - 1) & v59;
                    v59 = v63;
                } while (v59 != 0);
            }
            if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
            v54 = v55 + 1;
        }
    break_b32:
        v64 = *(uint32_u *)&g_149097254;
        v65 = (uint8_t)v64 & 0x7f;
        v66 = v64 >> 7;
        for (;;) {
            v67 = v66 & v23;
            v68 = v25 + (uint64_t)v67 * 2832;
            v69 = *(uint128_t *)v68;
            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v70 != 0) {
                v71 = (uint16_t)v70;
                do {
                    v72 = ctz32(v71);
                    if (*(uint32_u *)(v68 + 16 + (uint64_t)v72 * 176) != v64) goto continue_1455850ba;
                    v73 = (v67 << 4) | v72;
                    if (v73 == -1) goto break_b38;
                    v74 = (uint64_t)(v72 & 0xf) * 176 + ((uint64_t)v25 + (uint64_t)(v73 >> 4) * 2832);
                    if (*(uint8_t *)(v74 + 144) != 1) goto break_b38;
                    v36 = v36 + 1;
                    v37 = v_fadd32x4(v37, *(uint128_u *)(v74 + 96));
                    v35 = v_fadd32x4(v35, *(uint128_u *)(v74 + 112));
                    goto break_b38;
                continue_1455850ba:
                    v75 = (v71 - 1) & v71;
                    v71 = v75;
                } while (v71 != 0);
            }
            if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
            v66 = v67 + 1;
        }
    break_b38:
        if (v36 > 2) {
            v76 = (uint128_t)as_u32((float)v36);
            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v78 = rcpps(v77);
            v79 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78);
            v80 = v_fmul32x4(v79, v35);
            *(uint128_t *)a4 = v_fmul32x4(v79, v37);
            *(uint128_t *)v22 = v80;
            goto L_b65;
        }
    }
    if (v2 != 0 || v3->f0x80_8 != 1) {
        return 0;
    }
    *(uint128_t *)a4 = *(uint128_t *)((void *)v3 + 80);
    *(uint128_t *)v22 = *(uint128_t *)((void *)v3 + 96);
    v80 = *(uint128_t *)v22;
L_b65:
    v81 = *(uint128_t *)(a1 + 96);
    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
    v87 = rsqrtps(v86);
    v88 = v_shuffle32x4(v_fmul32x4(v80, v81), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v91 = v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v92 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91);
    v93 = rsqrtps(v92);
    v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92);
    v95 = v_fmul32x4(v90, v90);
    v96 = v_fmuladd32x4(v_fmul32x4(v95, v95), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v97 = v_select32x4(v90, v_fmuladd32x4(v_fneg32x4(v96), v94, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v94, v96));
    v98 = as_f32((uint32_t)v_select32x4(insert128(v97, (uint32_t)-(int32_t)(as_f32((uint32_t)v97) < -0.6981317f), 0, 32), u128(0xbf32b8c2bf32b8c2, 0xbf32b8c2bf32b8c2), insert128(0x3f32b8c2, as_u32(f32_min_x86(0.6981317f, as_f32((uint32_t)v97))), 0, 32)));
    v99 = (uint128_t)as_u32(v98 * 0.5f);
    v100 = (uint128_t)as_u32(v98 * 0.31830987f);
    v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
    v102 = v_ftosi_rtz32x4(v_fadd32x4((v101 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v101));
    v103 = v_sitof32x4(v102);
    v104 = v_fmuladd32x4(v103, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v103, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v99, v99, 0, 0, 0, 0)));
    v105 = v_fmul32x4(v104, v104);
    v106 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
    v107 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v108 = v_fmuladd32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v104);
    v109 = v102 & u128(0x100000001, 0x100000001);
    v110 = v_select32x4(v_eq32x4(v109, 0), v108, v107);
    v111 = v_select32x4(v_sub32x4(0, v109), v108, v107);
    v112 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
    v113 = v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v106);
    v114 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v80, v80, 1, 2, 4, 7), v113);
    v115 = v_select32x4(v_eq32x4(v_sub32x4(v102, v_eq32x4(v113, v113)) & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000));
    v116 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v102 & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v118) & v_fmul32x4(rsqrtps(v118), v114)), v115, 0, 1, 2, 7);
    v120 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
    v121 = v_fneg32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7));
    v122 = v_fmuladd32x4(v121, v106, v_fmul32x4(v112, v120));
    v123 = v_fadd32x4(v122, v122);
    v124 = v_fadd32x4(v_fmuladd32x4(v123, v_shuffle32x4(v115, v115, 3, 3, 7, 7), v81), v_fmuladd32x4(v121, v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v120)));
    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = rsqrtps(v127);
    v129 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v127), v_fmul32x4(v124, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128)), 0x3f800000);
    *(uint128_t *)v22 = v129;
    local_d8 = *(uint128_t *)a2;
    local_e8 = *(uint128_t *)a4;
    local_108 = v81;
    local_f8 = v129;
    sub_140bb07b0(&local_c8, &local_e8, &local_f8, &local_d8, &local_108);
    *(uint128_t *)a4 = local_c8;
    return ((uint64_t)&local_c8 & 0xffffffffffffff00) | 1;
}
