#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141892950.h"
#include "unsorted/140007d30.h"
#include "unsorted/140092e40.h"
#include "unsorted/140266500.h"
#include "unsorted/140930920.h"
#include "unsorted/140c7caa0.h"
#include "unsorted/1415372d0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ebf810.h"

int32_t sub_141892950(struct s_141892950_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v5, *v11, *v20, *v22, *v25, *v27, *v35, *v100, *v151, *v153;
    uint64_t v3, v17, v18, v19, v21, v34;
    uint32_t v4, v6, v9, v10, v13, v14, v15, v16, v24, v26, v29, v30, v31, v33, v65, v66, v67, v157;
    uint128_t v7, v8, v12, v28, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v152, v154, v155, v156;
    struct s_140266500_0 *v23;
    struct s_141892950_32 *v32;
    struct s_141892950_33 *v36;
    struct s_141892950_34 *v68;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    v3 = VCALL(v1, 21)(v1);
    if (((a3 == 0) | (v2 == NULL) | (v3 == 0)) != 0) {
        return 0;
    }
    v4 = a1->f0x18_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)a1->f0x20_64;
    v6 = a3 >> 7;
    v7 = (uint8_t)a3 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v4 - 1);
        v11 = v5 + (uint64_t)v10 * 1808;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 112) != a3) goto continue_141892a5a;
                if ((int32_t)a4 < 0) {
                    return 0;
                }
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = (uint64_t)(v15 & 0xf) * 112 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 1808);
                if (*(uint16_u *)(v17 + 48) <= a4) {
                    return 0;
                }
                v18 = a4;
                local_150 = v3;
                local_140 = v18;
                v19 = v18 * 80 + *(uint64_u *)(v17 + 40);
                v20 = (void *)sub_144e258f0(v1);
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = *(ptr_u *)v20;
                    v21 = VTCALL(v22, 53)(v20, v22);
                }
                v23 = (struct s_140266500_0 *)local_150;
                v24 = a1->f0x1c8_32;
                if (v24 != 0) {
                    v25 = (void *)a1->f0x1d0_64;
                    local_148 = v21;
                    for (;;) {
                        v26 = v6 & (v24 - 1);
                        v27 = v25 + (uint64_t)v26 * 400;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v8));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(v27 + 16 + (uint64_t)v31 * 24) != a3) goto continue_141892b4f;
                                v32 = (struct s_141892950_32 *)local_148;
                                if (v32 == NULL) goto break_141892de4;
                                v33 = (v26 << 4) | v31;
                                if (v33 == -1) goto break_141892de4;
                                if (v32->f0x98_16 == 0xffff) goto break_141892de4;
                                v34 = (uint64_t)v25 + (uint64_t)(v33 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24;
                                if (*(uint32_u *)(v34 + 28) == 0) goto break_141892de4;
                                v35 = (void *)(*(uint64_u *)(v34 + 32) + (local_140 << 6));
                                if (*(uint16_u *)(v35 + 60) == 0xffff || *(uint16_u *)(v35 + 62) == 0xffff) goto break_141892de4;
                                v36 = (struct s_141892950_33 *)v32->f0x78_64;
                                sub_144e76940(v36->f0x30_64, v36->f0x60_64, v32->f0x140_64, v35, 1, local_118);
                                v37 = *(uint128_t *)local_118;
                                v38 = *(uint128_t *)(v1 + 80);
                                v39 = *(uint128_t *)(v1 + 96);
                                v40 = *(uint128_t *)(v1 + 64);
                                v41 = *(uint128_t *)&local_118[16];
                                v42 = *(uint128_t *)(v1 + 112);
                                v43 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v38, v_shuffle32x4(v39, v38, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_118[48]);
                                v44 = *(uint128_t *)&local_118[32];
                                v45 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = rsqrtps(v47);
                                v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
                                v50 = rcpps(v49);
                                v51 = v_select32x4(v_fcmp_oeq32x4(v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
                                v52 = v_fmul32x4(v51, v37);
                                v53 = v_fmul32x4(v51, v41);
                                v54 = v_fmul32x4(v51, v44);
                                v55 = (uint32_t)v52;
                                v56 = (uint32_t)v53;
                                *(uint128_t *)a2 = v_fmuladd32x4(v39, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40)));
                                v57 = (uint32_t)v54;
                                v58 = (uint32_t)v43;
                                v59 = v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v42)));
                                v60 = v_shuffle32x4(v59, v42, 0, 1, 2, 7);
                                v61 = v_fadd32x4(v49, u128(0xbf800000bf800000, 0xbf800000bf800000));
                                *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v40))), v61, 0, 1, 2, 4);
                                *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v40))), v61, 0, 1, 2, 6);
                                v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v63 = v_fround_rtz32x4(v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62)));
                                v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
                                *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v42), 0, 1, 2, 7);
                                goto L_b34;
                            continue_141892b4f:
                                v65 = (v30 - 1) & v30;
                                v30 = v65;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v6 = v26 + 1;
                    }
                }
            break_141892de4:
                v66 = *(uint32_u *)v19;
                if (v66 == 0) {
                    v67 = 0;
                } else {
                    v68 = (struct s_141892950_34 *)sub_140266500(v23, v66);
                    if (v68 == NULL) {
                        v67 = 0;
                    } else {
                        v67 = v68->f0x48_16;
                    }
                }
                sub_140c7caa0(a1->f0x18_32, a1->f0x20_64, v2, local_128, a3, a4);
                sub_144ec0a70(local_150, v67, local_118);
                v69 = *(uint128_t *)local_118;
                v70 = *(uint128_t *)(v1 + 80);
                v71 = *(uint128_t *)(v1 + 96);
                v72 = *(uint128_t *)(v1 + 64);
                v41 = *(uint128_t *)&local_118[16];
                v73 = *(uint128_t *)(v1 + 112);
                v44 = *(uint128_t *)&local_118[32];
                v74 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = rsqrtps(v76);
                v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
                v79 = rcpps(v78);
                v80 = v_select32x4(v_fcmp_oeq32x4(v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79));
                v81 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v70, v_shuffle32x4(v71, v70, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_118[48]);
                v82 = v_fmul32x4(v80, v69);
                v83 = v_fmul32x4(v80, v41);
                v84 = v_fmul32x4(v80, v44);
                v85 = (uint32_t)v82;
                v86 = v_fmuladd32x4(v71, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v72)));
                v87 = (uint32_t)v83;
                *(uint128_t *)a2 = v86;
                v88 = (uint32_t)v84;
                v89 = (uint32_t)v81;
                v90 = v_fmuladd32x4(v71, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v72, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v73)));
                v91 = v_fadd32x4(v78, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v92 = v_shuffle32x4(v90, v73, 0, 1, 2, 7);
                v93 = v_shuffle32x4(v_fmuladd32x4(v71, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v72))), v91, 0, 1, 2, 4);
                v94 = v_shuffle32x4(v_fmuladd32x4(v71, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v72))), v91, 0, 1, 2, 6);
                *(uint128_t *)(a2 + 16) = v93;
                *(uint128_t *)(a2 + 32) = v94;
                v95 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v96 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v95, v95);
                v97 = v_fround_rtz32x4(v_fmul32x4(v92, v96));
                v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                v99 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v92), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v73), 0, 1, 2, 7);
                v100 = a2 + 48;
                *(uint128_t *)v100 = v99;
                v101 = *(uint32_u *)local_128;
                v102 = *(uint32_u *)&local_128[4];
                v103 = *(uint32_u *)&local_128[8];
                local_138 = v99;
                v104 = v_shuffle32x4(v_fmuladd32x4(v94, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v99))), local_138, 0, 1, 2, 7);
                v105 = v_fround_rtz32x4(v_fmul32x4(v104, v96));
                v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                *(uint128_t *)v100 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v104), 0, 1, 2, 7);
                v37 = *(uint128_t *)local_118;
            L_b34:
                v107 = *(uint128_t *)(v19 + 32);
                v108 = v_fmul32x4(v107, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                v109 = (v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v110 = v_ftosi_rtz32x4(v_fadd32x4(v108, v109));
                v111 = v_sitof32x4(v110);
                v112 = v110 & u128(0x100000001, 0x100000001);
                v113 = v_fmuladd32x4(v111, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v111, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v107, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                v114 = v_fmul32x4(v113, v113);
                v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v116 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
                v117 = v_select32x4(v_eq32x4(v112, 0), v116, v115);
                v118 = v_select32x4(v_sub32x4(0, v112), v116, v115);
                v119 = v_select32x4(v_eq32x4(v_sub32x4(v110, v_eq32x4(v109, v109)) & u128(0x200000002, 0x200000002), 0), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000));
                v120 = v_select32x4(v_eq32x4(v110 & u128(0x200000002, 0x200000002), 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000));
                v121 = (uint32_t)v119;
                v122 = (uint32_t)v120;
                v123 = v_shuffle32x4(v120, v119, 2, 2, 6, 6);
                v124 = v_shuffle32x4(v119, v120, 2, 2, 6, 6);
                v125 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v120, v119, 1, 1, 5, 5), v_shuffle32x4(v121, v121, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v119, v120, 1, 1, 5, 5), v_shuffle32x4(v122, v122, 0, 0, 0, 0)), v_shuffle32x4(v124, v124, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v126 = v_fadd32x4(v125, v125);
                v127 = v_shuffle32x4(v125, v125, 3, 3, 7, 7);
                v128 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
                v129 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
                v130 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
                v131 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
                v132 = v_fmuladd32x4(v129, v126, v_fmul32x4(v130, v127));
                v133 = v_fmuladd32x4(v_fneg32x4(v127), v131, v_fmul32x4(v128, v126));
                v134 = v_fmuladd32x4(v_fneg32x4(v131), v129, v_fneg32x4(v_fmuladd32x4(v128, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v135 = v_shuffle32x4(v133, v_shuffle32x4(v134, v132, 0, 5, 2, 3), 4, 5, 2, 3);
                v136 = v_shuffle32x4(v132, v_shuffle32x4(v133, v134, 0, 5, 2, 3), 4, 5, 2, 3);
                v137 = v_shuffle32x4(v134, v_shuffle32x4(v132, v133, 0, 5, 2, 3), 4, 5, 2, 3);
                v138 = (uint32_t)v37;
                v139 = v_fmuladd32x4(v137, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v136, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v135, v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
                v140 = (uint32_t)v41;
                v141 = v_fmuladd32x4(v137, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v136, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v135, v_shuffle32x4(v140, v140, 0, 0, 0, 0))));
                v142 = (uint32_t)v44;
                v143 = *(uint128_t *)(v1 + 64);
                v144 = *(uint128_t *)(v1 + 80);
                v145 = v_fmuladd32x4(v137, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v136, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v135, v_shuffle32x4(v142, v142, 0, 0, 0, 0))));
                v146 = (uint32_t)v139;
                v147 = *(uint128_t *)(v1 + 96);
                v148 = v_fmuladd32x4(v147, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v143)));
                v149 = (uint32_t)v141;
                *(uint128_t *)a2 = v148;
                v150 = (uint32_t)v145;
                v151 = a2 + 16;
                v152 = v_shuffle32x4(v_fmuladd32x4(v147, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v143))), *(uint128_u *)v151, 0, 1, 2, 7);
                *(uint128_t *)v151 = v152;
                v153 = a2 + 32;
                v154 = v_shuffle32x4(v_fmuladd32x4(v147, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v143))), *(uint128_u *)v153, 0, 1, 2, 7);
                *(uint128_t *)v153 = v154;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v154 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v155 = *(uint128_t *)(a2 + 48), v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v156, v156, 1, 3), 0x4200000042000000, v155) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)) {
                    return 0;
                }
                return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v148, 0)) & 7) != 0);
            continue_141892a5a:
                v157 = (v14 - 1) & v14;
                v14 = v157;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
