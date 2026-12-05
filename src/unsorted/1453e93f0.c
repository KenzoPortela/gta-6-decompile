#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e93f0.h"
#include "unsorted/140804d00.h"
#include "unsorted/140804d40.h"
#include "unsorted/141375c80.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144f677a0.h"
#include "unsorted/144fc23a0.h"
#include "unsorted/1452232e0.h"

int8_t sub_1453e93f0(struct s_1453e93f0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t xmm0;
    void *v1, *v2, *v3, *v16, *v70, *v80, *v85, *v92, *v94, *v97, *v101, *v103, *v105, *v108, *v112, *v115;
    uint32_t v4, v11, v82, v117;
    float v5, v18, v43, v45, v69, v77;
    int32_t v6, v8, v9, v10, v71, v78, v79, v84, v87, v95, v99, v100, v118, v119, v120, v121, v122, v123,
        v124, v125, v126;
    uint64_t v7, v44, v81, v88, v89, v90, v93, v104, v106, v107, v109, v110, v111, v114, v116;
    uint128_t v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72, v73, v74, v75, v76;
    struct s_1453e93f0_0 *v17;
    int64_t v83, v86, v91, v96, v98, v102, v113;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint32_t local_208;
    uint8_t local_1f8[48];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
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

    v1 = (void *)a8;
    v2 = (void *)a9;
    v3 = (void *)a10;
    *(uint32_u *)v1 = a1->f0xc4_32;
    v4 = a1->f0xc8_32;
    *(uint32_u *)v2 = v4;
    v5 = (float)(int32_t)(v4 + a1->f0xc4_32) * 0.5f;
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v5);
    *(uint32_u *)v3 = v6;
    if (a2 < 0) {
        local_f8 = *(uint128_t *)a3;
        v7 = (uint32_t)sub_141376f60(a1, &local_f8);
    } else {
        v8 = a2 + a1->f0xd0_32;
        v9 = a1->f0xc8_32;
        v10 = a1->f0xc4_32;
        v7 = (uint32_t)(v8 < v10 ? v10 : (v8 < v9 ? v8 : v9));
    }
    v11 = v7;
    sub_140804d40(a1, &local_108, (uint32_t)v7);
    v12 = *(uint128_t *)a3;
    v13 = local_108;
    local_21c = v6;
    v14 = v_fsub32x4(v13, v12);
    v15 = v_fmul32x4(v14, v14);
    if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
        v16 = (void *)a9;
        *(uint32_u *)v1 = v7;
        *(uint32_u *)v16 = v7;
        *(uint32_u *)v3 = v7;
        v17 = a1;
    } else {
        v18 = as_f32(a6);
        *(uint64_u *)&local_1f8[16] = 0x100000001;
        *(uint64_u *)&local_1f8[24] = 0x100000001;
        v19 = (uint128_t)as_u32(v18 * 0.63661975f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v22 = v_sitof32x4(v21);
        v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
        v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v21 & u128(0x100000001, 0x100000001);
        v28 = *(uint128_t *)a4;
        v29 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
        v30 = v_select32x4(v_sub32x4(0, v27), v25, v26);
        v31 = v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0);
        v32 = v_fmul32x4(v_select32x4(v31, v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
        v33 = *(uint128_t *)((void *)a1 + 48);
        v34 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
        v35 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
        v36 = *(uint128_t *)((void *)a1 + 32);
        local_118 = v12;
        v37 = v_shuffle32x4(v_fsub32x4(v35, v32), v_fadd32x4(v32, v35), 4, 1, 2, 3);
        *(uint128_t *)&local_1f8[32] = v33;
        v38 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
        *(uint128_t *)local_218 = v36;
        local_128 = v36;
        local_178 = v33;
        local_188 = v_fadd32x4(v38, v12);
        if ((uint8_t)sub_1452232e0(local_1f8, &local_208, &local_128, &local_178, &local_118, &local_188) == 0 || !(as_f32(local_208) > 0.0f)) {
            v39 = a1->f0x50_64;
            v40 = (uint64_t)v38;
            v41 = v_fmul32x4(v_shuffle64x2(v39, v39, 0, 0), v_shuffle64x2(v40, v40, 0, 0));
            v42 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) & 0x3f800000;
        } else {
            v43 = *(float_u *)local_1f8;
            v42 = ~(uint128_t)(uint32_t)-(int32_t)(v43 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32);
        }
        v16 = (void *)a9;
        v44 = sub_140804d00(a1->f0xc4_32, a1->f0xcc_32, v42);
        v45 = as_f32(a7);
        v46 = *(uint128_t *)local_218;
        *(uint32_u *)v1 = v44;
        local_138 = v12;
        local_148 = v46;
        v47 = (uint128_t)as_u32(v45 * 0.63661975f);
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v50 = v_sitof32x4(v49);
        v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0)));
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0);
        v55 = v_fmuladd32x4(v_fmul32x4(v51, v52), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
        v56 = v49 & *(uint128_u *)&local_1f8[16];
        v57 = v_select32x4(v_eq32x4(v56, 0), v55, v53);
        v58 = v_select32x4(v_sub32x4(0, v56), v55, v53);
        v59 = *(uint128_t *)&local_1f8[32];
        v60 = v_fmul32x4(v_select32x4(v54, v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
        v61 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
        v62 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
        local_198 = v59;
        v63 = v_shuffle32x4(v_fsub32x4(v62, v60), v_fadd32x4(v60, v62), 4, 1, 2, 3);
        v64 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
        local_1a8 = v_fadd32x4(v64, v12);
        if ((uint8_t)sub_1452232e0(local_1f8, &local_208, &local_148, &local_198, &local_138, &local_1a8) == 0 || !(as_f32(local_208) > 0.0f)) {
            v65 = a1->f0x50_64;
            v66 = (uint64_t)v64;
            v67 = v_fmul32x4(v_shuffle64x2(v65, v65, 0, 0), v_shuffle64x2(v66, v66, 0, 0));
            v68 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))) & 0x3f800000;
        } else {
            v69 = *(float_u *)local_1f8;
            v68 = ~(uint128_t)(uint32_t)-(int32_t)(v69 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v69)), 0, 32);
        }
        v70 = (void *)a5;
        v71 = (uint32_t)sub_140804d00(a1->f0xc4_32, a1->f0xcc_32, v68);
        *(uint32_u *)v16 = v71;
        if (*(int32_u *)v1 > v71) {
            sub_144f67a40(v1, v16);
        }
        v72 = *(uint128_t *)v70;
        local_158 = v12;
        local_168 = v46;
        local_1b8 = v59;
        local_1c8 = v_fadd32x4(v72, v12);
        if ((uint8_t)sub_1452232e0(local_1f8, &local_208, &local_168, &local_1b8, &local_158, &local_1c8) == 0 || !(as_f32(local_208) > 0.0f)) {
            v73 = a1->f0x50_64;
            v74 = (uint64_t)v72;
            v75 = v_fmul32x4(v_shuffle64x2(v73, v73, 0, 0), v_shuffle64x2(v74, v74, 0, 0));
            v76 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) & 0x3f800000;
        } else {
            v77 = *(float_u *)local_1f8;
            v76 = ~(uint128_t)(uint32_t)-(int32_t)(v77 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v77)), 0, 32);
        }
        *(uint32_u *)v3 = (uint32_t)sub_140804d00(a1->f0xc4_32, a1->f0xcc_32, v76);
        v17 = (struct s_1453e93f0_0 *)__clobbered_rcx;
    }
    v78 = *(uint32_u *)v1;
    v79 = *(uint32_u *)v16;
    if (v78 <= v79) {
        v80 = (void *)a1 + ((int64_t)v78 << 4) + 300;
        v81 = v78;
        v82 = v78 - 1;
        do {
            v17 = (struct s_1453e93f0_0 *)(((uint64_t)v17 & 0xffffffffffffff00) | *(uint8_t *)v80);
            if ((uint8_t)sub_144da4370(v17) != 0) goto continue_1453e99cb;
            v83 = (int32_t)v81;
            if (v79 < (int32_t)v81) {
                v84 = v79;
            } else {
                v85 = (void *)a1 + ((int64_t)v79 << 4) + 300;
                v86 = v79;
                for (;;) {
                    v17 = (struct s_1453e93f0_0 *)(((uint64_t)v17 & 0xffffffffffffff00) | *(uint8_t *)v85);
                    if ((uint8_t)sub_144da4370(v17) == 0) break;
                    if (v86 <= v83) {
                        v84 = v79;
                        goto L_b26;
                    }
                    v85 = v85 - 16;
                    v86 = v86 - 1;
                }
                v84 = v86;
            }
        L_b26:
            v87 = (int32_t)v7 < (int32_t)v81 ? (uint32_t)v81 : ((int32_t)v7 < v84 ? (uint32_t)v7 : (uint32_t)v84);
            *(uint32_u *)a8 = v81;
            v88 = (int64_t)v87 << 4;
            *(uint32_u *)a9 = v84;
            v89 = ((uint64_t)v17 & 0xffffffffffffff00) | *(uint8_t *)((void *)a1 + 296 + v88 + 4);
            if ((uint8_t)sub_144fc2800(v89) != 0) {
                v90 = v88 + (uint64_t)a1;
                v91 = v87;
                v92 = (void *)(v90 + 284);
                do {
                    if (v91 <= v83) {
                        v91 = v11;
                        break;
                    }
                    v89 = (v89 & 0xffffffffffffff00) | *(uint8_t *)v92;
                    *(uint64_u *)local_218 = v91 - 1;
                    v93 = sub_144fc2800(v89);
                    v91 = *(uint64_u *)local_218;
                    v92 = v92 - 16;
                } while ((uint8_t)v93 != 0);
                v94 = (void *)a9;
                v95 = v87 <= v84 ? v84 : v87;
                *(uint64_u *)local_218 = v95;
                v96 = v87;
                v97 = (void *)(v90 + 316);
                v98 = (uint32_t)v95;
                for (;;) {
                    if (*(uint64_u *)local_218 == (uint64_t)v96) {
                        v96 = v11;
                        break;
                    }
                    v89 = (v89 & 0xffffffffffffff00) | *(uint8_t *)v97;
                    v96 = v96 + 1;
                    if ((uint8_t)sub_144fc2800(v89) != 0) {
                        v98 = v91;
                        break;
                    }
                    v97 = v97 + 16;
                    v98 = v91;
                }
                v99 = (int32_t)v91 >= (int32_t)v7 ? (uint32_t)v7 : ((int32_t)v96 <= (int32_t)v7 ? (uint32_t)v7 : local_21c);
                v100 = v99 - (uint32_t)v91;
                v101 = (void *)a8;
                if (v100 < (int32_t)((uint32_t)v96 - v99)) {
                    v102 = (int32_t)v91;
                    *(uint32_u *)v94 = v91;
                    v103 = (void *)a1 + (v102 << 4) + 284;
                    v104 = (uint32_t)v100;
                    for (;;) {
                        v98 = ((uint64_t)v98 & 0xffffffffffffff00) | 1;
                        if (v102 <= v83) break;
                        v104 = (v104 & 0xffffffffffffff00) | *(uint8_t *)v103;
                        if ((uint8_t)sub_144fc2800(v104) != 0) {
                            v105 = (void *)a8;
                            *(uint32_u *)v105 = v102;
                            goto L_b50;
                        }
                        v102 = v102 - 1;
                        v103 = v103 - 16;
                    }
                } else {
                    *(uint32_u *)v101 = v96;
                    v106 = (int32_t)v96;
                    v107 = v106 - 1;
                    v108 = (void *)a1 + (v106 << 4) + 316;
                    v109 = (uint32_t)v100;
                    for (;;) {
                        v98 = ((uint64_t)v98 & 0xffffffffffffff00) | 1;
                        if (v107 - (int32_t)((int32_t)v96 > v84 ? (uint32_t)v96 : (uint32_t)v84) == -1) break;
                        v109 = (v109 & 0xffffffffffffff00) | *(uint8_t *)v108;
                        v110 = sub_144fc2800(v109);
                        v107 = v107 + 1;
                        if ((uint8_t)v110 != 0) {
                            *(uint32_u *)v94 = v107;
                            break;
                        }
                        v108 = v108 + 16;
                    }
                }
            } else {
                v111 = v88 + (uint64_t)a1;
                v98 = v87;
                v112 = (void *)(v111 + 284);
                while (v98 > v83) {
                    v89 = (v89 & 0xffffffffffffff00) | *(uint8_t *)v112;
                    v113 = v98 - 1;
                    if ((uint8_t)sub_144fc2800(v89) != 0) {
                        *(uint32_u *)a8 = v98;
                        v98 = v113;
                        break;
                    }
                    v98 = v113;
                    v112 = v112 - 16;
                }
                v94 = (void *)a9;
                v114 = (int64_t)v87 - 1;
                v115 = (void *)(v111 + 316);
                for (;;) {
                    v98 = ((uint64_t)v98 & 0xffffffffffffff00) | 1;
                    if (v114 - (v87 > v84 ? v87 : v84) == -1) break;
                    v89 = (v89 & 0xffffffffffffff00) | *(uint8_t *)v115;
                    v116 = sub_144fc2800(v89);
                    v114 = v114 + 1;
                    if ((uint8_t)v116 != 0) {
                        *(uint32_u *)v94 = v114;
                        break;
                    }
                    v115 = v115 + 16;
                }
            }
            v105 = (void *)a8;
            goto L_b50;
        continue_1453e99cb:
            v117 = v82 + 1;
            v80 = v80 + 16;
            v81 = v81 + 1;
            v82 = v117;
        } while ((uint32_t)v79 != v82);
    }
    v118 = a1->f0xc4_32;
    v105 = (void *)a8;
    v119 = v7 - 2;
    v94 = (void *)a9;
    v120 = (uint32_t)v7 + 2;
    *(uint32_u *)v105 = v118 > v119 ? v118 : v119;
    v121 = a1->f0xc8_32;
    *(uint32_u *)v94 = v121 < v120 ? v121 : v120;
    v98 = 0;
L_b50:
    v122 = a1->f0xc4_32;
    v123 = *(uint32_u *)v105;
    *(uint32_u *)v105 = v123 > v122 ? v123 : v122;
    v124 = a1->f0xc8_32;
    v125 = *(uint32_u *)v94;
    v126 = v125 < v124 ? v125 : v124;
    *(uint32_u *)v94 = v126;
    return (*(int32_u *)v105 <= v126) & (uint8_t)v98;
}
