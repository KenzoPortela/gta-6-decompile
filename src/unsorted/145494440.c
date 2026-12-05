#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145494440.h"
#include "unsorted/140299fc0.h"

void sub_145494440(void *a1, uint128_t a2, uint128_t a3, struct s_145494460_0 *a4)
{
    sub_145494460(a4, a1, a2, a3); return;
}

void sub_145494460(struct s_145494460_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_c8[64];

    sub_145494570(a1, a3, a4, local_c8);
    v1 = *(uint128_t *)local_c8;
    v2 = a1->f0x0_32;
    v3 = *(uint128_t *)&local_c8[16];
    v4 = a1->f0x4_32;
    v5 = *(uint128_t *)&local_c8[32];
    v6 = a1->f0x8_32;
    v7 = a1->f0x18_32;
    v8 = a1->f0x28_32;
    v9 = a1->f0x38_32;
    v10 = a1->f0x10_32;
    v11 = a1->f0x14_32;
    v12 = a1->f0x20_32;
    v13 = a1->f0x24_32;
    v14 = a1->f0x30_32;
    v15 = v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_c8[48]);
    v16 = a1->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    return;
}

void sub_145494570(void *a1, uint128_t a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    v256_t v17;
    uint8_t local_c8[128];

    sub_1454946b0(a1, a2, a3, 1, local_c8);
    v1 = *(uint128_t *)&local_c8[64];
    v2 = *(uint32_u *)local_c8;
    v3 = *(uint128_t *)&local_c8[80];
    v4 = *(uint32_u *)&local_c8[4];
    v5 = *(uint128_t *)&local_c8[96];
    v6 = *(uint32_u *)&local_c8[8];
    v7 = *(uint32_u *)&local_c8[24];
    v8 = *(uint32_u *)&local_c8[40];
    v9 = *(uint32_u *)&local_c8[56];
    v10 = *(uint32_u *)&local_c8[16];
    v11 = *(uint32_u *)&local_c8[20];
    v12 = *(uint32_u *)&local_c8[32];
    v13 = *(uint32_u *)&local_c8[36];
    v14 = *(uint32_u *)&local_c8[48];
    v15 = v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_c8[112]);
    v16 = *(uint32_u *)&local_c8[52];
    *(uint128_t *)local_c8 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    *(uint128_u *)(a4 + 32) = *(uint128_u *)&local_c8[32];
    *(uint128_u *)(a4 + 48) = *(uint128_u *)&local_c8[48];
    *(uint128_u *)a4 = *(uint128_u *)local_c8;
    *(uint128_u *)(a4 + 16) = *(uint128_u *)&local_c8[16];
    v17 = *(v256_u *)&local_c8[64];
    *(v256_u *)(a4 + 96) = *(v256_u *)&local_c8[96];
    *(v256_u *)(a4 + 64) = v17;
    return;
}

void sub_1454946b0(void *a1, float a2, float a3, uint8_t a4, uint64_t a5)
{
    v256_t v1, v2, v194, v195;
    uint8_t v3, v7, v8, v50, v51;
    bool v4;
    float v5, v6, v46;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v48, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193;
    uint64_t v22, v23, v27, v41, v43, v44, v45, v49, v66, v67, v71, v86, v87, v101, v102, v106;
    uint32_t v47;
    void *v135;
    uint8_t local_d8[128];

    v1 = *(v256_u *)(a1 + 64);
    *(v256_u *)&local_d8[32] = *(v256_u *)(a1 + 96);
    *(v256_u *)local_d8 = v1;
    v2 = *(v256_u *)(a1 + 128);
    *(v256_u *)&local_d8[96] = *(v256_u *)(a1 + 160);
    *(v256_u *)&local_d8[64] = v2;
    v3 = *(uint8_t *)(a1 + 248);
    v4 = (v3 & 2) == 0;
    if (v4 || (v3 & 1) == 0) {
        if ((v3 & 1) != 0) {
            v5 = a2;
        } else {
            v5 = 0.0f;
        }
        if (v4) {
            v6 = 0.0f;
        } else {
            v6 = a3;
        }
        if (!f32_lessgreater(v5, 0.0f) && !f32_unordered(v5, 0.0f) && v6 == 0.0f) goto L_14549474f;
        v7 = *(uint8_t *)(a1 + 245);
        v8 = *(uint8_t *)(a1 + 244);
        if (v7 > v8) {
            v9 = (uint128_t)as_u32(v5 * -0.63661975f);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0))));
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
            v17 = v12 & u128(0x100000001, 0x100000001);
            v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
            v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
            v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = (uint64_t)local_d8 + ((uint32_t)v8 << 6);
            v23 = v22 + 32;
            v24 = *(uint128_t *)v23;
            v25 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v26 = *(uint128_t *)v22;
            v27 = v22 + 16;
            v28 = *(uint128_t *)v27;
            v29 = v_fmul32x4(v25, v26);
            v30 = v_fmul32x4(v21, v26);
            v31 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
            v32 = v_fadd32x4(v30, v31);
            v33 = v_fmul32x4(v21, v28);
            v34 = v_fmul32x4(v21, v24);
            *(uint128_t *)v22 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v31, v30), v32, 0, 4, 1, 5), v_shuffle32x4(v26, v32, 2, 1, 5, 7), 2, 1, 4, 6);
            v35 = v_fmul32x4(v25, v28);
            v36 = v_fmul32x4(v24, v25);
            v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
            v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
            v39 = v_fadd32x4(v33, v37);
            v40 = v_fadd32x4(v34, v38);
            *(uint128_t *)v27 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v33), v39, 0, 4, 1, 5), v_shuffle32x4(v28, v39, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)v23 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v38, v34), v40, 0, 4, 1, 5), v_shuffle32x4(v24, v40, 2, 1, 5, 7), 2, 1, 4, 6);
            v41 = (uint32_t)v7 << 6;
            v42 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v43 = (uint64_t)local_d8 + v41;
            v44 = v43 + 16;
            v45 = v43 + 32;
            goto L_b13;
        }
        v46 = v6 * -0.63661975f;
        v47 = v8;
        v48 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        v49 = (uint32_t)v7 << 6;
    } else {
        if (a2 == 0.0f) {
            if (a3 == 0.0f) goto L_14549474f;
        }
        v50 = *(uint8_t *)(a1 + 245);
        v51 = *(uint8_t *)(a1 + 244);
        if (v50 > v51) {
            v52 = (uint128_t)as_u32(a2);
            v53 = (uint128_t)as_u32(a2 * -0.63661975f);
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v56 = v_ftosi_rtz32x4(v_fadd32x4(v54, v55));
            v57 = v_sitof32x4(v56);
            v58 = v_fmuladd32x4(v57, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            v59 = v_fmul32x4(v58, v58);
            v60 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
            v61 = v56 & u128(0x100000001, 0x100000001);
            v62 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = v_select32x4(v_eq32x4(v61, 0), v60, v62);
            v64 = v_select32x4(v_sub32x4(0, v61), v60, v62);
            v65 = v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
            v66 = (uint64_t)local_d8 + ((uint32_t)v51 << 6);
            v67 = v66 + 32;
            v68 = *(uint128_t *)v67;
            v69 = v_select32x4(v_eq32x4(v_sub32x4(v56, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
            v70 = *(uint128_t *)v66;
            v71 = v66 + 16;
            v72 = *(uint128_t *)v71;
            v73 = v_fmul32x4(v69, v70);
            v74 = v_fmul32x4(v65, v70);
            v75 = v_shuffle32x4(v73, v73, 1, 0, 7, 7);
            v76 = v_fadd32x4(v74, v75);
            v77 = v_fmul32x4(v65, v72);
            v78 = v_fmul32x4(v65, v68);
            *(uint128_t *)v66 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v75, v74), v76, 0, 4, 1, 5), v_shuffle32x4(v70, v76, 2, 1, 5, 7), 2, 1, 4, 6);
            v79 = v_fmul32x4(v69, v72);
            v80 = v_fmul32x4(v68, v69);
            v81 = v_shuffle32x4(v79, v79, 1, 0, 7, 7);
            v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
            v83 = v_fadd32x4(v77, v81);
            v84 = v_fadd32x4(v78, v82);
            *(uint128_t *)v71 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v81, v77), v83, 0, 4, 1, 5), v_shuffle32x4(v72, v83, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)v67 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v82, v78), v84, 0, 4, 1, 5), v_shuffle32x4(v68, v84, 2, 1, 5, 7), 2, 1, 4, 6);
            v85 = (uint128_t)as_u32(a3);
            v86 = (uint32_t)v50 << 6;
            v42 = v_shuffle32x4(v85, v85, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v87 = (uint64_t)local_d8 + v86;
            v44 = v87 + 16;
            v45 = v87 + 32;
            goto L_b13;
        }
        v88 = (uint128_t)as_u32(a3);
        v46 = a3 * -0.63661975f;
        v5 = a2;
        v47 = v51;
        v48 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v49 = (uint32_t)v50 << 6;
    }
    v89 = v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0);
    v90 = (v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v91 = v_ftosi_rtz32x4(v_fadd32x4(v89, v90));
    v92 = v_sitof32x4(v91);
    v93 = v_fmuladd32x4(v92, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v92), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v48)));
    v94 = v_fmul32x4(v93, v93);
    v95 = v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
    v96 = v91 & u128(0x100000001, 0x100000001);
    v97 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v98 = v_select32x4(v_eq32x4(v96, 0), v95, v97);
    v99 = v_select32x4(v_sub32x4(0, v96), v95, v97);
    v100 = v_select32x4(v_eq32x4(v91 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
    v101 = (uint64_t)local_d8 + v49;
    v102 = v101 + 32;
    v103 = *(uint128_t *)v102;
    v104 = v_select32x4(v_eq32x4(v_sub32x4(v91, v_eq32x4(v90, v90)) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
    v105 = *(uint128_t *)v101;
    v106 = v101 + 16;
    v107 = *(uint128_t *)v106;
    v108 = v_fmul32x4(v104, v105);
    v109 = v_fmul32x4(v100, v105);
    v110 = v_shuffle32x4(v108, v108, 3, 2, 5, 7);
    v111 = v_fmul32x4(v100, v107);
    v112 = v_fmul32x4(v100, v103);
    v113 = v_shuffle32x4(insert128(v105, (uint64_t)v_fadd32x4(v109, v110), 64, 64), v_fsub32x4(v110, v109), 0, 1, 6, 3);
    *(uint128_t *)v101 = v_shuffle32x4(v113, v113, 0, 2, 7, 7);
    v114 = v_fmul32x4(v104, v107);
    v115 = v_fmul32x4(v103, v104);
    v116 = v_shuffle32x4(v114, v114, 3, 2, 5, 7);
    v117 = v_shuffle32x4(v115, v115, 3, 2, 5, 7);
    v118 = v_shuffle32x4(insert128(v107, (uint64_t)v_fadd32x4(v111, v116), 64, 64), v_fsub32x4(v116, v111), 0, 1, 6, 3);
    *(uint128_t *)v106 = v_shuffle32x4(v118, v118, 0, 2, 7, 7);
    v119 = v_shuffle32x4(insert128(v103, (uint64_t)v_fadd32x4(v112, v117), 64, 64), v_fsub32x4(v117, v112), 0, 1, 6, 3);
    *(uint128_t *)v102 = v_shuffle32x4(v119, v119, 0, 2, 7, 7);
    v44 = (uint64_t)local_d8 + (v47 << 6);
    v42 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = v44 + 16;
L_b13:
    v120 = v_fmul32x4(v42, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v121 = (v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v122 = v_ftosi_rtz32x4(v_fadd32x4(v120, v121));
    v123 = v_sitof32x4(v122);
    v124 = v_fmuladd32x4(v123, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v123, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v42));
    v125 = v_fmul32x4(v124, v124);
    v126 = v_fmuladd32x4(v_fmul32x4(v125, v124), v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v124);
    v127 = v122 & u128(0x100000001, 0x100000001);
    v128 = v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v129 = v_select32x4(v_eq32x4(v127, 0), v126, v128);
    v130 = v_select32x4(v_sub32x4(0, v127), v126, v128);
    v131 = v_select32x4(v_eq32x4(v122 & u128(0x200000002, 0x200000002), 0), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000));
    v132 = v_select32x4(v_eq32x4(v_sub32x4(v122, v_eq32x4(v121, v121)) & u128(0x200000002, 0x200000002), 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
    v133 = *(uint128_t *)v44;
    v134 = *(uint128_t *)v45;
    *(uint128_t *)v44 = v_fmuladd32x4(v134, v131, v_fmul32x4(v132, v133));
    *(uint128_t *)v45 = v_fmuladd32x4(v_fneg32x4(v133), v131, v_fmul32x4(v132, v134));
L_14549474f:
    v135 = (void *)a5;
    if (a4 != 0) {
        v136 = *(uint128_t *)(a1 + 192);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v136, 0)) & 7) != 0) {
            v137 = v_fmul32x4(v136, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v138 = (v137 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v139 = v_ftosi_rtz32x4(v_fadd32x4(v137, v138));
            v140 = v_sitof32x4(v139);
            v141 = v_fmuladd32x4(v140, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v140, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v136));
            v142 = v_fmul32x4(v141, v141);
            v143 = v_fmuladd32x4(v_fmul32x4(v142, v141), v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v141);
            v144 = v139 & u128(0x100000001, 0x100000001);
            v145 = v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v146 = v_select32x4(v_eq32x4(v144, 0), v143, v145);
            v147 = v_select32x4(v_sub32x4(0, v144), v143, v145);
            v148 = v_select32x4(v_eq32x4(v139 & u128(0x200000002, 0x200000002), 0), v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000));
            v149 = v_select32x4(v_eq32x4(v_sub32x4(v139, v_eq32x4(v138, v138)) & u128(0x200000002, 0x200000002), 0), v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000));
            v150 = v_shuffle32x4(v148, v148, 1, 1, 5, 5);
            v151 = v_shuffle32x4(v149, v149, 1, 1, 5, 5);
            v152 = v_shuffle32x4(v149, v148, 2, 6, 3, 7);
            v153 = v_shuffle32x4(v152, 0x3f800000, 1, 0, 4, 4);
            v154 = v_fmul32x4(v_shuffle32x4(v148, v149, 0, 0, 4, 4), v153);
            v155 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v149, v148, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v153);
            v156 = *(uint128_t *)local_d8;
            v157 = v_fmuladd32x4(v154, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v150), (uint128_t)(uint64_t)v_fmul32x4(v152, v151));
            v158 = v_fmuladd32x4(v_fneg32x4(v154), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v151), (uint128_t)(uint64_t)v_fmul32x4(v150, v152));
            v159 = *(uint128_t *)&local_d8[16];
            v160 = *(uint128_t *)&local_d8[32];
            v161 = (uint32_t)v157;
            v162 = (uint32_t)v155;
            v163 = (uint32_t)v158;
            v164 = v_fmuladd32x4(0, v156, *(uint128_u *)&local_d8[48]);
            *(uint128_t *)local_d8 = v_fmuladd32x4(v160, v_shuffle32x4(v157, v157, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v157, v157, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v156)));
            *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v160, v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v156)));
            *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v160, v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v156)));
            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_fneg32x4(v160), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(0, v159, v164));
        }
        v165 = *(uint128_t *)(a1 + 208);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v165, 0)) & 7) != 0) {
            v166 = *(uint128_t *)&local_d8[64];
            v167 = v_fmul32x4(v165, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v168 = (v167 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v169 = v_ftosi_rtz32x4(v_fadd32x4(v167, v168));
            v170 = v_sitof32x4(v169);
            v171 = v_fmuladd32x4(v170, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v170, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v165));
            v172 = v_fmul32x4(v171, v171);
            v173 = v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v171);
            v174 = v169 & u128(0x100000001, 0x100000001);
            v175 = v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v176 = v_select32x4(v_eq32x4(v174, 0), v173, v175);
            v177 = v_select32x4(v_sub32x4(0, v174), v173, v175);
            v178 = v_select32x4(v_eq32x4(v169 & u128(0x200000002, 0x200000002), 0), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000));
            v179 = v_select32x4(v_eq32x4(v_sub32x4(v169, v_eq32x4(v168, v168)) & u128(0x200000002, 0x200000002), 0), v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000));
            v180 = v_shuffle32x4(v178, v178, 1, 1, 5, 5);
            v181 = v_shuffle32x4(v179, v179, 1, 1, 5, 5);
            v182 = v_shuffle32x4(v179, v178, 2, 6, 3, 7);
            v183 = v_shuffle32x4(v182, 0x3f800000, 1, 0, 4, 4);
            v184 = v_fmul32x4(v_shuffle32x4(v178, v179, 0, 0, 4, 4), v183);
            v185 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v179, v178, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v183);
            v186 = v_fmuladd32x4(v184, v_fmul32x4(v180, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v182, v181));
            v187 = v_fmuladd32x4(v_fneg32x4(v184), v_fmul32x4(v181, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v180, v182));
            v188 = *(uint128_t *)&local_d8[80];
            v189 = *(uint128_t *)&local_d8[96];
            v190 = (uint32_t)v186;
            v191 = (uint32_t)v185;
            v192 = (uint32_t)v187;
            v193 = v_fmuladd32x4(0, v166, *(uint128_u *)&local_d8[112]);
            *(uint128_t *)&local_d8[64] = v_fmuladd32x4(v189, v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_fmul32x4(v166, v_shuffle32x4(v190, v190, 0, 0, 0, 0))));
            *(uint128_t *)&local_d8[80] = v_fmuladd32x4(v189, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v166, v_shuffle32x4(v191, v191, 0, 0, 0, 0))));
            *(uint128_t *)&local_d8[96] = v_fmuladd32x4(v189, v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmul32x4(v166, v_shuffle32x4(v192, v192, 0, 0, 0, 0))));
            *(uint128_t *)&local_d8[112] = v_fmuladd32x4(v_fneg32x4(v189), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(0, v188, v193));
        }
    }
    v194 = *(v256_u *)local_d8;
    *(v256_u *)(v135 + 32) = *(v256_u *)&local_d8[32];
    *(v256_u *)v135 = v194;
    v195 = *(v256_u *)&local_d8[96];
    *(v256_u *)(v135 + 64) = *(v256_u *)&local_d8[64];
    *(v256_u *)(v135 + 96) = v195;
    return;
}
