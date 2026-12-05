#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f527c0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400bfa50.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401128b0.h"
#include "unsorted/14014b530.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140629aa0.h"
#include "unsorted/1424e8890.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e34fb0.h"
#include "unsorted/144e35030.h"
#include "unsorted/144e35050.h"
#include "unsorted/144e73460.h"
#include "unsorted/144f47bd0.h"

void sub_144f527c0(struct s_144f527c0_0 *a1, struct s_144f527c0_1 *a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    void *v1, *v8, *v17, *v36, *v52, *v60;
    uint32_t v2, v3, v4, v58, v131;
    struct s_144f527c0_34 *v5;
    struct s_144e25940_0 *v6;
    uint64_t v7, v10, v11, v13, v14, v42, v44, v46, v62, v77, v101, v102, v106, v111;
    struct s_144f527c0_35 *v9;
    int16_t v12, v57, v99, v130;
    v256_t v15, v63;
    uint8_t v16, v45, v51, v104, v133;
    struct s_144f527c0_42 *v18;
    bool v19, v61, v75;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v47,
        v48, v49, v50, v53, v54, v55, v56, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98,
        v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v134;
    float v38, v39;
    struct s_144e25cf0_0 *v40;
    struct s_144f527c0_36 *v41, *v100;
    uint16_t v43, v59, v103, v105;
    struct s_144f527c0_39 *v76;
    struct s_144f53350_0 *v94;
    struct s_144f527c0_45 *v132;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[128];

    v1 = (void *)a1 + 3072;
    v2 = (uint32_t)sub_144f53320(v1, (uint8_t)a3);
    if (v2 == -1) {
        v3 = (uint32_t)sub_144f53320(v1, 0);
        v4 = 0;
    } else {
        v3 = v2;
        v4 = a3;
    }
    v5 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)) + 24);
    v6 = (struct s_144e25940_0 *)v5->f0x170_64;
    v7 = v5->f0x1a0_64;
    local_188 = (uint64_t)v5;
    v8 = (void *)sub_144e25940(v6, v7);
    local_180 = v3;
    v9 = (struct s_144f527c0_35 *)sub_144da1090(v8, v3, local_168);
    v10 = sub_144f53320(v1, 2);
    v11 = sub_144f53320(v1, 1);
    v12 = v9->f0x46_16;
    v13 = v9->f0x48_16;
    local_17c = v11;
    v14 = sub_144f533a0(v1, (uint8_t)v4);
    v15 = *(v256_u *)(v14 + 32);
    v16 = a5;
    *(v256_u *)a2 = *(v256_u *)v14;
    v17 = (void *)a2 + 32;
    *(v256_u *)v17 = v15;
    if (v16 != 0) {
        v18 = *(ptr_u *)(local_188 + 368);
        sub_144f53570(v18->f0x144_32, v18->f0x148_64, local_180, a2);
    }
    v19 = f32_lessgreater(as_f32((uint32_t)a4), 0.0f);
    if ((v19 || f32_unordered(as_f32((uint32_t)a4), 0.0f)) && (uint32_t)v10 == local_180) {
        v20 = (uint32_t)a4;
        v21 = (uint128_t)as_u32(as_f32((uint32_t)a4) * 0.63661975f);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v24 & u128(0x100000001, 0x100000001);
        v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
        v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
        v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = *(uint128_t *)a2;
        v36 = (void *)a2 + 16;
        v37 = *(uint128_t *)v36;
        *(uint128_t *)a2 = v_fmuladd32x4(v37, v33, v_fmul32x4(v34, v35));
        *(uint128_t *)v36 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fmul32x4(v34, v37));
        if ((uint8_t)v4 != 1) goto L_b8;
    } else if ((uint8_t)v4 != 1) goto L_b8;
    v38 = a1->f0x12b4_f32;
    if (v38 != 0.0f) {
        if ((a1->f0x1198_8 & 2) == 0) {
            v39 = v38;
        } else {
            v39 = as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000)));
        }
        a2->f0x30_f32 = v39 + a2->f0x30_f32;
    }
L_b8:
    if (v12 < 0) {
        return;
    }
    v40 = (struct s_144e25cf0_0 *)local_188;
    local_178 = (uint64_t)a1;
    v41 = (void *)v9 + (v12 - v13) * 80;
    v42 = sub_144e25cf0(v40, v41->f0x48_16);
    v43 = v41->f0x48_16;
    local_190 = (uint64_t)v1;
    v44 = sub_144f53350(v1, v43);
    if ((uint32_t)v44 == -1) {
        v45 = 0;
    } else if ((*(uint64_u *)(local_178 + 4496) & 0x800000000) != 0) {
        v46 = sub_144e2b880(local_190, 2);
        v45 = (uint32_t)v44 != (uint32_t)v46;
    } else {
        v45 = 1;
    }
    v47 = *(uint128_t *)a2;
    local_16c = v4;
    if (v43 == 0) {
        v48 = *(uint128_t *)((void *)a2 + 16);
        v49 = *(uint128_t *)v17;
        v50 = *(uint128_t *)&a2->f0x30_32;
        v51 = 0;
    } else {
        v52 = (void *)a2 + 16;
        v48 = *(uint128_t *)v52;
        v49 = *(uint128_t *)v17;
        v50 = *(uint128_t *)&a2->f0x30_32;
        v53 = (uint128_t)as_u32(as_f32((uint32_t)a4) * 0.63661975f);
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v56 = v_ftosi_rtz32x4(v55);
        *(uint128_t *)&local_168[112] = v_sub32x4(v56, v_eq32x4(v55, v55));
        *(uint128_t *)&local_168[96] = v_sitof32x4(v56);
        *(uint128_t *)&local_168[80] = v56 & u128(0x100000001, 0x100000001);
        v57 = v42;
        v58 = v44;
        v59 = v43;
        v60 = (void *)v41 + 72;
        v51 = 0;
        do {
            if (v57 != -1 && (v45 & 1) == 0) {
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(local_188 + 424) + 32) + (int64_t)v57 * 112 + 1) <= -1) goto L_b37;
            }
            v61 = v58 != -1;
            if (v61) {
                v62 = sub_144e2a4f0(local_190, v58);
                v63 = *(v256_u *)(v62 + 32);
                *(v256_u *)local_168 = *(v256_u *)v62;
                *(v256_u *)&local_168[32] = v63;
            } else {
                v64 = *(uint128_t *)v41;
                v65 = v41->f0xc_32;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_fadd32x4(v64, v64);
                v68 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
                v69 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
                v70 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                v71 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
                v72 = v_fmuladd32x4(v69, v67, v_fmul32x4(v70, v66));
                v73 = v_fmuladd32x4(v_fneg32x4(v66), v71, v_fmul32x4(v68, v67));
                v74 = v_fmuladd32x4(v_fneg32x4(v71), v69, v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_168 = v_shuffle32x4(v73, v_shuffle32x4(v74, v72, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_168[16] = v_shuffle32x4(v72, v_shuffle32x4(v73, v74, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_168[32] = v_shuffle32x4(v74, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_168[48] = *(uint128_t *)((void *)v41 + 16);
            }
            v75 = local_17c == v59;
            if (a5 != 0) {
                v76 = *(ptr_u *)(local_188 + 368);
                sub_144f53570(v76->f0x144_32, v76->f0x148_64, v59, local_168);
            }
            if ((v19 || f32_unordered(as_f32((uint32_t)a4), 0.0f)) && v61) {
                v77 = sub_144e2b880(local_190, 2);
                v78 = *(uint128_t *)local_168;
                v79 = *(uint128_t *)&local_168[16];
                if (v58 == (uint32_t)v77) {
                    v80 = *(uint128_t *)&local_168[96];
                    v81 = (uint32_t)a4;
                    v82 = v_fmuladd32x4(v80, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v81, v81, 0, 0, 0, 0)));
                    v83 = v_fmul32x4(v82, v82);
                    *(uint128_t *)&local_168[64] = v_fmul32x4(v83, v82);
                    v84 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v85 = *(uint128_t *)&local_168[80];
                    v86 = v_fmuladd32x4(v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), *(uint128_u *)&local_168[64], v82);
                    v87 = v_select32x4(v_eq32x4(v85, 0), v86, v84);
                    v88 = v_select32x4(v_sub32x4(0, v85), v86, v84);
                    v89 = v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v90 = v_select32x4(v_eq32x4(*(uint128_u *)&local_168[112] & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v91 = v_fmuladd32x4(v79, v89, v_fmul32x4(v90, v78));
                    v79 = v_fmuladd32x4(v_fneg32x4(v78), v89, v_fmul32x4(v90, v79));
                    v78 = v91;
                }
            } else {
                v78 = *(uint128_t *)local_168;
                v79 = *(uint128_t *)&local_168[16];
            }
            v92 = (uint32_t)v47;
            v93 = *(uint128_t *)&local_168[32];
            v94 = (struct s_144f53350_0 *)local_190;
            v95 = (uint32_t)v48;
            v47 = v_fmuladd32x4(v93, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
            v96 = (uint32_t)v49;
            *(uint128_t *)a2 = v47;
            v48 = v_fmuladd32x4(v93, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
            *(uint128_t *)v52 = v48;
            v49 = v_fmuladd32x4(v93, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
            v97 = (uint32_t)v50;
            v98 = v_fmuladd32x4(v78, v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)&local_168[48]);
            *(uint128_t *)v17 = v49;
            v50 = v_fmuladd32x4(v93, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v98));
            *(uint128_t *)&a2->f0x30_32 = v50;
            v99 = v41->f0x46_16;
            v41 = (void *)v41 + (v99 - (uint64_t)*(uint16_u *)v60) * 80;
            if (v99 < 0) {
                v100 = NULL;
            } else {
                v100 = v41;
            }
            v57 = (uint16_t)sub_144e25cf0(local_188, v100->f0x48_16);
            v101 = sub_144f53350(v94, v100->f0x48_16);
            if ((uint32_t)v101 != -1) {
                if ((*(uint64_u *)(local_178 + 4496) & 0x800000000) == 0) {
                    v45 = 1;
                } else {
                    v102 = sub_144e2b880(local_190, 2);
                    v45 = (uint32_t)v101 != (uint32_t)v102;
                }
            } else {
                v45 = 0;
            }
            v51 = v51 | v75;
            v103 = v41->f0x48_16;
            v58 = v101;
            v59 = v103;
            v60 = (void *)v41 + 72;
        } while (v59 != 0);
    }
L_b37:
    v104 = local_16c;
    do {
        sub_144e25cf0(local_188, v41->f0x48_16);
        v105 = v41->f0x48_16;
        v106 = sub_144f53350(local_190, v105);
        if ((uint32_t)v106 != -1) {
            if ((*(uint64_u *)(local_178 + 4496) & 0x800000000) == 0) {
                if (v105 == 0) {
                    v107 = 0x3f800000;
                    v108 = 0x3f80000000000000;
                    v109 = u128(0x3f800000, 0x0);
                    v110 = 0;
                    goto continue_b40;
                }
            } else {
                if (v105 == 0) {
                    v107 = 0x3f800000;
                    v108 = 0x3f80000000000000;
                    v109 = u128(0x3f800000, 0x0);
                    v110 = 0;
                    goto continue_b40;
                }
                if ((uint32_t)v106 == (uint32_t)sub_144e2b880(local_190, 2)) goto L_144f531e8;
            }
            v111 = sub_1424e8890(local_190, (uint32_t)v106);
            v107 = *(uint128_t *)v111;
            v108 = *(uint128_t *)(v111 + 16);
            v109 = *(uint128_t *)(v111 + 32);
            v110 = *(uint128_t *)(v111 + 48);
            goto continue_b40;
        }
        if (v105 == 0) {
            v107 = 0x3f800000;
            v108 = 0x3f80000000000000;
            v109 = u128(0x3f800000, 0x0);
            v110 = 0;
            goto continue_b40;
        }
    L_144f531e8:
        sub_144f53410(local_188, v105, local_168, u128(0x3f800000, 0x0));
        v112 = *(uint128_t *)local_168;
        v113 = *(uint32_u *)&local_168[12];
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = v_fadd32x4(v112, v112);
        v116 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
        v117 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
        v118 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
        v119 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
        v120 = v_fmuladd32x4(v117, v115, v_fmul32x4(v118, v114));
        v121 = v_fmuladd32x4(v_fneg32x4(v114), v119, v_fmul32x4(v116, v115));
        v122 = v_fmuladd32x4(v_fneg32x4(v119), v117, v_fneg32x4(v_fmuladd32x4(v116, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v123 = *(uint32_u *)&local_168[32];
        v124 = *(uint32_u *)&local_168[36];
        v125 = *(uint32_u *)&local_168[40];
        v107 = v_fmul32x4(v_shuffle32x4(v121, v_shuffle32x4(v122, v120, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v123, v123, 0, 0, 0, 0));
        v108 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v120, v_shuffle32x4(v121, v122, 0, 5, 2, 3), 4, 5, 2, 3));
        v109 = v_fmul32x4(v_shuffle32x4(v122, v_shuffle32x4(v120, v121, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v125, v125, 0, 0, 0, 0));
        v110 = *(uint128_t *)&local_168[16];
    continue_b40:
        v126 = (uint32_t)v47;
        v127 = (uint32_t)v48;
        v47 = v_fmuladd32x4(v109, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v108, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v107)));
        v128 = (uint32_t)v49;
        *(uint128_t *)a2 = v47;
        v48 = v_fmuladd32x4(v109, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v108, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v107)));
        *(uint128_t *)((void *)a2 + 16) = v48;
        v49 = v_fmuladd32x4(v109, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v108, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v107)));
        v129 = (uint32_t)v50;
        *(uint128_t *)v17 = v49;
        v50 = v_fmuladd32x4(v109, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v108, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v107, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v110)));
        *(uint128_t *)&a2->f0x30_32 = v50;
        v130 = v41->f0x46_16;
        v41 = (void *)v41 + (v130 - (uint64_t)v41->f0x48_16) * 80;
    } while (v130 > -1);
    v131 = local_17c;
    v132 = (struct s_144f527c0_45 *)local_178;
    v133 = a5;
    if ((((v104 != 0) | v51 | ((v131 == local_180) | (v131 == -1))) & 1) == 0) {
        sub_144f527c0(v132, local_168, (__clobbered_r8 & 0xffffffffffffff00) | 1, a4, v133);
        v134 = v132->f0x10a0_32;
        *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0)), *(uint128_u *)&local_168[32], v50);
    }
    return;
}

int32_t sub_144f53320(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 1040);
    if (v1 == -1) {
        return 0xffffffff;
    }
    return *(uint32_u *)(a1 + (uint64_t)v1 * 144 + 32);
}

int32_t sub_144f53350(struct s_144f53350_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 32;
    v3 = v2;
    v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 144) {
            return 0xffffffff;
        }
        v3 = v3 + 144;
        v4 = v4 - 144;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 4) * 0x38e38e39;
}

void *sub_144f533a0(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 1040);
    if (v1 == -1) {
        *(uint64_u *)&g_147641220 = 0x3f800000;
        *(uint64_u *)((void *)&g_147641220 + 8) = 0;
        *(uint64_u *)&g_147641230 = 0x3f80000000000000;
        *(uint64_u *)((void *)&g_147641230 + 8) = 0;
        *(uint64_u *)&g_147641240 = 0;
        *(uint64_u *)((void *)&g_147641240 + 8) = 0x3f800000;
        *(uint128_t *)&g_147641250 = 0;
        return (void *)&g_147641220;
    }
    return a1 + (uint64_t)v1 * 144 + 48;
}

void sub_144f53410(struct s_144f53410_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_144f53410_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    struct s_144f53410_33 *v5;
    struct s_144f53410_34 *v6;
    v256_t v7;

    v1 = (struct s_144f53410_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        sub_144e73460(sub_144f485a0(a1), a2, a3, a4); return;
    }
    v2 = (void *)v1->f0x1d8_64;
    if (v2 != NULL) {
        v3 = v2 + (uint64_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)a2 * 6) * 10;
        if ((uint32_t)*(int16_u *)(v3 + 6) == a2) {
            v4 = sub_144e34fb0(v1, 0, v3);
            goto L_b4;
        }
    }
    if ((uint8_t)sub_144e2a590(v1) == 0) {
        if ((uint8_t)sub_144f53550(v1) == 0) {
            v5 = (struct s_144f53410_33 *)v1->f0x100_64;
            if (v5->f0x1a0_64 == 0) {
                v6 = (struct s_144f53410_34 *)v1->f0x468_64;
                if (v6 == NULL) {
                    v6 = (struct s_144f53410_34 *)v1->f0x4a0_64;
                }
                v5 = (struct s_144f53410_33 *)v6->f0x100_64;
            }
            v4 = sub_144e35030(v5->f0x178_64, a2);
            goto L_b4;
        }
    }
    sub_144e73460(sub_144f485a0(a1), a2, a3, a4);
    if ((uint8_t)sub_1400bfa50(a1->f0x170_64) != 0) {
        sub_144f538f0(v1->f0x144_32, v1->f0x148_64, a2, a3); return;
    }
    return;
L_b4:
    v7 = *(v256_u *)(v4 + 16);
    *(v256_u *)a3 = *(v256_u *)v4;
    *(v256_u *)(a3 + 16) = v7;
    return;
}

int8_t sub_144f53550(struct s_144f53550_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x51c_8 & 0x20) >> 5;
}

void sub_144f53570(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61;
    void *v2, *v4, *v6;
    uint8_t local_d8[48];

    v1 = *(uint128_t *)a4;
    v2 = a4 + 32;
    v3 = *(uint128_t *)v2;
    v4 = a4 + 16;
    v5 = *(uint128_t *)v4;
    v6 = a4 + 48;
    v7 = *(uint128_t *)v6;
    v8 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
    v13 = v_fmuladd32x4(v10, v10, v_fmuladd32x4(v12, v12, v_fmul32x4(v11, v11)));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = (uint32_t)v15;
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1);
    v18 = v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v5);
    v19 = v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v3);
    v20 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
    v27 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v26);
    v29 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v32 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v33 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
    v34 = (uint32_t)v17;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_fadd32x4(v33, v24);
    v37 = v_fsub32x4(v33, v24);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v39 = v_shuffle32x4(v36, v37, 4, 1, 2, 3);
    v40 = v_shuffle32x4(v36, v37, 0, 5, 2, 3);
    v41 = (uint32_t)v38;
    v42 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v37, v29, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v32) & v_fcmp_olt32x4(v31, v32), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v36, v37, 1, 0, 6, 6), v29, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v31), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v40, v40, 1, 2), v29, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 2, 5, 4), v29, 4, 1, 2, 3)))));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = rcpps(v15);
    *(uint128_t *)local_d8 = v_select32x4(v27, v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)&local_d8[16] = v7;
    *(uint128_t *)&local_d8[32] = v27 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
    sub_144e35050(a1, a2, a3, local_d8);
    v48 = *(uint128_t *)local_d8;
    v49 = *(uint32_u *)&local_d8[12];
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_fadd32x4(v48, v48);
    v52 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    *(uint128_t *)v6 = *(uint128_t *)&local_d8[16];
    v53 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v54 = *(uint32_u *)&local_d8[32];
    v55 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v57 = v_fmuladd32x4(v53, v51, v_fmul32x4(v55, v50));
    v58 = v_fmuladd32x4(v_fneg32x4(v50), v56, v_fmul32x4(v52, v51));
    v59 = v_fmuladd32x4(v_fneg32x4(v56), v53, v_fneg32x4(v_fmuladd32x4(v52, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v60 = *(uint32_u *)&local_d8[36];
    v61 = *(uint32_u *)&local_d8[40];
    *(uint128_t *)a4 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)v4 = v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3));
    return;
}

void sub_144f538f0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    void *v1, *v2, *v14;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22;

    if (a1 > a3) {
        v1 = a4 + 16;
        v2 = a2 + ((uint64_t)a3 << 5);
        v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)(v2 + 16));
        v4 = *(uint128_t *)v2;
        v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v6 = *(uint128_t *)a4;
        v7 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v10 = v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v8));
        v11 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_fadd32x4(v10, v10);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
        v14 = a4 + 32;
        v15 = v_fmul32x4(v13, *(uint128_u *)v14);
        v16 = v_shuffle32x4(v11, v6, 0, 5, 2, 7);
        v17 = *(uint32_u *)(v2 + 12);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint32_u *)v2;
        v20 = v_shuffle32x4(v11, v6, 4, 1, 2, 7);
        v21 = *(uint32_u *)(v2 + 4);
        v22 = *(uint32_u *)(v2 + 8);
        *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle64x2(v6, v11, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v6, v18))))));
        *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v18, v12, v3), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v8))), v13);
        *(uint128_t *)v14 = v15;
    }
    return;
}
