#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145156df0.h"
#include "unsorted/140280d40.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/141157f70.h"
#include "unsorted/1431c9690.h"
#include "unsorted/145157940.h"
#include "unsorted/145157970.h"
#include "unsorted/1451579d0.h"
#include "unsorted/145157a50.h"
#include "unsorted/145157fe0.h"
#include "unsorted/145158140.h"

void sub_145156df0(struct s_145156df0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    float v1, v23, v81;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v29,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v52, v62, v64, v66, v70, v82, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v110, v120, v123, v128;
    uint64_t v20, v21, v25, v28, v58, v59, v60, v69, v71, v75, v78, v84, v86, v115, v116, v117, v118,
        v127, v129;
    int32_t v22, v27, v30, v31, v51, v54, v72, v80, v85, v88, v89, v109, v112, v131;
    void *v26, *v74, *v77, *v79, *v83, *v134;
    bool v53, v61, v111, v119;
    struct s_145156df0_32 *v55;
    int64_t v56, v57, v113, v114;
    uint8_t v63, v122;
    uint32_t v65, v67, v68, v76, v124, v125, v126;
    v256_t v73, v133;
    struct s_145156df0_34 *v121;
    struct s_145156df0_35 *v130;
    struct s_145156df0_36 *v132;
    uint8_t local_f48[80];
    uint8_t local_ef8[48];
    uint128_t local_ec8;
    uint8_t local_eb8[48];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint128_t local_d68;
    uint128_t local_d58;
    uint128_t local_d48;
    uint128_t local_d38;
    uint8_t local_cd8[3056];

    v1 = a1->f0x94_f32;
    v2 = a1->f0x94_32;
    v3 = *(uint128_t *)a1;
    *(ptr_u *)&local_f48[64] = a2;
    *(ptr_u *)&local_f48[48] = a1;
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
    v19 = v_fadd32x4(v16, v18);
    *(uint128_t *)&local_eb8[32] = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v16), 5, 1, -1, 3);
    if (a3 != 0) {
        *(ptr_u *)&local_f48[56] = a4;
        *(uint64_u *)&local_eb8[16] = a3;
        *(ptr_u *)&local_f48[72] = a4 + 32;
        v20 = 0;
        do {
            *(uint64_u *)&local_eb8[24] = v20;
            v21 = v20 * 208;
            v22 = *(uint32_u *)(a4 + v21 + 4);
            if (v22 < 2) goto continue_b34;
            v23 = a1->f0xf4_f32;
            v24 = *(uint128_t *)(v21 + *(uint64_u *)&local_f48[56] + 16);
            v25 = (uint64_t)local_cd8;
            v26 = *(ptr_u *)&local_f48[72];
            v27 = v22;
            v28 = 1;
            v29 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v30 = v22;
            v31 = v22 - 1;
            do {
                *(uint128_t *)(v25 - 16) = v24;
                v32 = *(uint128_t *)v26;
                v33 = v_fsub32x4(v32, v24);
                *(uint128_t *)v25 = v33;
                if (v23 > -1.0f) {
                    v34 = v_fsub32x4(v24, v3);
                    v35 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                    v36 = v_fmul32x4(v34, v34);
                    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = rsqrtps(v38);
                    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v34);
                    v41 = v_fadd32x4(v33, v40);
                    v42 = v_fmul32x4(v41, v41);
                    v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    v45 = rsqrtps(v44);
                    v46 = *(uint128_t *)&local_eb8[32];
                    v47 = v_fmul32x4(v46, v40);
                    v48 = v_fmul32x4(v_fmul32x4(v46, v41), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
                    v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    if (((v_fcmp_ole32x4(v35, v_shuffle32x4(v49, v49, 0, 0, 0, 0)) | v_fcmp_ole32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint8_t *)(local_f48 + v28 + 543) = 0;
                        v27 = v22;
                        goto continue_b9;
                    }
                }
                local_da8 = v33;
                local_d98 = v_fsub32x4(v3, v24);
                sub_145157940(&local_ec8, &local_d98, &local_da8);
                if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), local_ec8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v28 + 543) = 0;
                    v27 = v22;
                } else {
                    local_d38 = v3;
                    local_dc8 = v33;
                    local_db8 = v24;
                    v51 = v27 >= (int32_t)v28 ? (uint32_t)v28 : (uint32_t)v27;
                    sub_1451579d0(local_eb8, &local_db8, &local_dc8, &local_d38, &local_ec8);
                    v52 = *(uint128_t *)local_eb8;
                    v53 = (v_fcmp_uge32x4(v52, v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (!v53) {
                        v52 = v29;
                    }
                    v54 = v53 ? v51 : v30;
                    *(uint8_t *)(local_f48 + v28 + 543) = 1;
                    v27 = v51;
                    v29 = v52;
                    v30 = v54;
                    v31 = v54 == v51 ? (uint32_t)v28 : (uint32_t)v31;
                }
            continue_b9:
                v28 = v28 + 1;
                v24 = v32;
                v25 = v25 + 48;
                v26 = v26 + 16;
            } while ((uint32_t)v22 != v28);
            v55 = *(ptr_u *)&local_f48[64];
            a1 = *(ptr_u *)&local_f48[48];
            if (v30 > v31) goto continue_b34;
            v56 = v30;
            for (;;) {
                if (*(uint8_t *)(local_f48 + v56 + 543) == 0) {
                    v56 = v56 + 1;
                } else {
                    v57 = v56 + 1;
                    v58 = (uint64_t)local_f48 + (v56 - 1) * 48;
                    v59 = v58 + 608;
                    v60 = v58 + 624;
                    *(uint64_u *)(v58 + 640) = 0;
                    v61 = v57 >= (int64_t)(uint64_t)(uint32_t)v22;
                    v62 = *(uint128_t *)(v61 ? v60 : (uint64_t)local_f48 + v56 * 48 + 624);
                    if (v61) {
                        v63 = 1;
                    } else {
                        v64 = *(uint128_t *)v60;
                        local_d48 = v62;
                        local_d58 = v64;
                        if ((uint8_t)sub_145157970(&local_d58, &local_d48) == 0) {
                            v65 = 0;
                            v63 = 1;
                            *(uint32_u *)(v58 + 644) = v65;
                        } else {
                            v66 = *(uint128_t *)v60;
                            local_de8 = v62;
                            local_dd8 = v66;
                            if ((uint8_t)sub_145157fe0(&local_dd8, &local_de8) == 0) {
                                v67 = 0;
                                v63 = 1;
                            } else {
                                v67 = 3;
                                v63 = 0;
                            }
                            *(uint32_u *)(v58 + 644) = v67;
                        }
                    }
                    v68 = a1->f0x10c_32;
                    if (v68 != 1) {
                        if (v68 != 3) {
                            if (v68 != 2) {
                                a1 = *(ptr_u *)&local_f48[48];
                                v55 = *(ptr_u *)&local_f48[64];
                                v56 = v57;
                                goto continue_b25;
                            }
                            a1 = *(ptr_u *)&local_f48[48];
                            v69 = sub_141157f70(a1, v59, local_ef8);
                            v55 = *(ptr_u *)&local_f48[64];
                        } else {
                            v69 = sub_141157f70(a1, v59, local_ef8);
                        }
                    } else {
                        v69 = sub_145157a50(a1, v59, local_ef8);
                    }
                    if ((uint32_t)v69 != 0) {
                        if (v63 == 0) {
                            v70 = *(uint128_t *)&local_ef8[16];
                            local_e08 = v62;
                            local_df8 = v70;
                            v71 = sub_145157fe0(&local_df8, &local_e08);
                            if (!v61 && (uint8_t)v71 == 0) {
                                v56 = v57;
                                goto continue_b25;
                            }
                        }
                        *(uint32_u *)&local_ef8[8] = 0;
                        *(uint32_u *)&local_ef8[24] = 0;
                        *(uint8_t *)&local_ef8[36] = 8;
                        *(uint32_u *)&local_ef8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v55, local_ef8) == 0) {
                            v56 = v57;
                            goto continue_b25;
                        }
                        v72 = v55->f0x540_32;
                        if (v72 > 27) break;
                        v55->f0x540_32 = v72 + 1;
                        v73 = *(v256_u *)local_ef8;
                        v74 = (void *)v55 + (int64_t)v72 * 48;
                        *(v256_u *)(v74 + 16) = *(v256_u *)&local_ef8[16];
                        *(v256_u *)v74 = v73;
                        v56 = v57;
                    } else {
                        v56 = v57;
                    }
                }
            continue_b25:
                if ((uint32_t)(v31 + 1) == (uint32_t)v56) break;
            }
        continue_b34:
            v75 = *(uint64_u *)&local_eb8[24];
            *(uint64_u *)&local_f48[72] = *(uint64_u *)&local_f48[72] + 208;
            v20 = v75 + 1;
            a4 = *(ptr_u *)&local_f48[56];
        } while (v20 != *(uint64_u *)&local_eb8[16]);
    }
    v76 = a5;
    if (v76 == 0) {
        return;
    }
    v77 = (void *)a6;
    *(uint64_u *)&local_f48[72] = v76;
    *(ptr_u *)&local_f48[56] = v77 + 32;
    v78 = 0;
    do {
        v79 = v77 + v78 * 208;
        v80 = *(uint32_u *)(v79 + 4);
        if (v80 < 2) goto continue_b68;
        v81 = *(float_u *)(*(uint64_u *)&local_f48[48] + 244);
        v82 = *(uint128_t *)(v79 + 16);
        v83 = *(ptr_u *)&local_f48[56];
        v84 = (uint64_t)local_cd8;
        v85 = v80;
        v86 = 1;
        v87 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v88 = v80;
        v89 = v80 - 1;
        do {
            v90 = *(uint128_t *)v83;
            v91 = v_fsub32x4(v82, v90);
            *(uint128_t *)(v84 - 16) = v90;
            *(uint128_t *)v84 = v91;
            if (v81 > -1.0f) {
                v92 = v_fsub32x4(v90, v3);
                v93 = v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0);
                v94 = v_fmul32x4(v92, v92);
                v95 = (uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v97 = rsqrtps(v96);
                v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v92);
                v99 = v_fadd32x4(v91, v98);
                v100 = v_fmul32x4(v99, v99);
                v101 = (uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = rsqrtps(v102);
                v104 = *(uint128_t *)&local_eb8[32];
                v105 = v_fmul32x4(v98, v104);
                v106 = v_fmul32x4(v_fmul32x4(v99, v104), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103));
                v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v108 = (uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                if (((v_fcmp_ole32x4(v93, v_shuffle32x4(v107, v107, 0, 0, 0, 0)) | v_fcmp_ole32x4(v93, v_shuffle32x4(v108, v108, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v86 + 543) = 0;
                    v85 = v80;
                    goto continue_b44;
                }
            }
            local_e28 = v91;
            local_e18 = v_fsub32x4(v3, v90);
            sub_145157940(&local_ec8, &local_e18, &local_e28);
            if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), local_ec8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f48 + v86 + 543) = 0;
                v85 = v80;
            } else {
                local_d68 = v3;
                local_e48 = v91;
                local_e38 = v90;
                v109 = v85 >= (int32_t)v86 ? (uint32_t)v86 : (uint32_t)v85;
                sub_1451579d0(local_eb8, &local_e38, &local_e48, &local_d68, &local_ec8);
                v110 = *(uint128_t *)local_eb8;
                v111 = (v_fcmp_uge32x4(v110, v87) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v112 = v111 ? v109 : v88;
                if (!v111) {
                    v110 = v87;
                }
                *(uint8_t *)(local_f48 + v86 + 543) = 1;
                v85 = v109;
                v87 = v110;
                v88 = v112;
                v89 = v112 == v109 ? (uint32_t)v86 : (uint32_t)v89;
            }
        continue_b44:
            v86 = v86 + 1;
            v82 = v90;
            v83 = v83 + 16;
            v84 = v84 + 48;
        } while ((uint32_t)v80 != v86);
        v77 = (void *)a6;
        if (v88 > v89) goto continue_b68;
        v113 = v88;
        for (;;) {
            if (*(uint8_t *)(local_f48 + v113 + 543) == 0) {
                v113 = v113 + 1;
            } else {
                v114 = v113 + 1;
                v115 = (uint64_t)local_f48 + (v113 - 1) * 48;
                v116 = v115 + 608;
                v117 = v115 + 624;
                v118 = v115 + 640;
                *(uint64_u *)v118 = 0;
                v119 = v114 >= (int64_t)(uint64_t)(uint32_t)v80;
                v120 = *(uint128_t *)(v119 ? v117 : (uint64_t)local_f48 + v113 * 48 + 624);
                if (v119) {
                    v121 = *(ptr_u *)&local_f48[48];
                    v122 = 1;
                } else {
                    v123 = *(uint128_t *)v117;
                    local_d78 = v120;
                    local_d88 = v123;
                    if ((uint8_t)sub_145157970(&local_d88, &local_d78) == 0) {
                        v124 = 0;
                        v122 = 1;
                        v121 = *(ptr_u *)&local_f48[48];
                        *(uint32_u *)v118 = v124;
                    } else {
                        local_e68 = *(uint128_t *)v117;
                        local_e58 = v120;
                        if ((uint8_t)sub_145157fe0(&local_e58, &local_e68) == 0) {
                            v125 = 0;
                            v122 = 1;
                        } else {
                            v125 = 3;
                            v122 = 0;
                        }
                        v121 = *(ptr_u *)&local_f48[48];
                        *(uint32_u *)v118 = v125;
                    }
                }
                v126 = v121->f0x10c_32;
                if (v126 != 1) {
                    if (v126 != 3) {
                        if (v126 != 2) {
                            v113 = v114;
                            goto continue_b59;
                        }
                        v127 = sub_141157f70(*(uint64_u *)&local_f48[48], v116, local_ef8);
                    } else {
                        v127 = sub_141157f70(v121, v116, local_ef8);
                    }
                } else {
                    v127 = sub_145157a50(v121, v116, local_ef8);
                }
                if ((uint32_t)v127 == 0) {
                    v113 = v114;
                    goto continue_b59;
                }
                if (v122 == 0) {
                    v128 = *(uint128_u *)&local_ef8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_e88 = v120;
                    local_e78 = v128;
                    v129 = sub_145157fe0(&local_e78, &local_e88);
                    if (!v119 && (uint8_t)v129 == 0) {
                        v113 = v114;
                        goto continue_b59;
                    }
                }
                v130 = *(ptr_u *)&local_f48[64];
                *(uint32_u *)&local_ef8[8] = 0;
                *(uint32_u *)&local_ef8[24] = 0;
                *(uint8_t *)&local_ef8[36] = 16;
                *(uint32_u *)&local_ef8[32] = 0x3f800000;
                if ((uint8_t)sub_145158140(v130, local_ef8) == 0) {
                    v113 = v114;
                    goto continue_b59;
                }
                v131 = v130->f0x540_32;
                if (v131 > 27) break;
                v132 = *(ptr_u *)&local_f48[64];
                v132->f0x540_32 = v131 + 1;
                v133 = *(v256_u *)local_ef8;
                v134 = (void *)v132 + (int64_t)v131 * 48;
                *(v256_u *)(v134 + 16) = *(v256_u *)&local_ef8[16];
                *(v256_u *)v134 = v133;
                v113 = v114;
            }
        continue_b59:
            if ((uint32_t)(v89 + 1) == (uint32_t)v113) break;
        }
    continue_b68:
        *(uint64_u *)&local_f48[56] = *(uint64_u *)&local_f48[56] + 208;
        v78 = v78 + 1;
    } while (v78 != *(uint64_u *)&local_f48[72]);
    return;
}
