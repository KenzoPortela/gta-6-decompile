#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454faf30.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140280d40.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/141157f70.h"
#include "unsorted/1431c9690.h"
#include "unsorted/145157940.h"
#include "unsorted/145157970.h"
#include "unsorted/1451579d0.h"
#include "unsorted/145157a50.h"
#include "unsorted/145157fe0.h"
#include "unsorted/145158140.h"

void sub_1454faf30(struct s_1454faf30_0 *a1, void *a2, struct s_1454faf30_2 *a3, uint64_t a4)
{
    float v1, v22, v80;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v51, v60, v63, v65, v70, v81, v86, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v109, v120, v122, v128;
    int32_t v4, v26, v29, v30, v50, v53, v73, v78, v84, v87, v88, v108, v111, v131;
    void *v21, *v25, *v75, *v79, *v82, *v133;
    uint64_t v24, v27, v56, v57, v58, v69, v71, v83, v85, v115, v116, v117, v118, v127, v129;
    bool v52, v59, v110, v119;
    int64_t v54, v55, v113, v114;
    struct s_1454faf30_33 *v61;
    uint8_t v62, v121;
    uint32_t v64, v66, v67, v68, v123, v124, v125, v126;
    struct s_1454faf30_34 *v72;
    v256_t v74, v132;
    struct s_1454faf30_35 *v76;
    struct s_1454faf30_36 *v77;
    struct s_1454faf30_37 *v112;
    struct s_1454faf30_38 *v130;
    uint8_t local_f38[48];
    uint8_t local_f08[64];
    uint8_t local_ec8[48];
    uint128_t local_e98;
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
    v4 = a3->f0x8_32;
    *(uint64_u *)&local_ec8[24] = a4;
    *(ptr_u *)&local_f08[56] = a2;
    *(ptr_u *)&local_f38[40] = a1;
    v5 = (uint128_t)as_u32(v1 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 7), 0x3f800000);
    v20 = v_fadd32x4(v17, v19);
    *(uint128_t *)&local_ec8[32] = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 5), v_fsub32x4(v19, v17), 5, 1, -1, 3);
    if (v4 >= 2) {
        v21 = (void *)a3->f0x0_64;
        v22 = *(float_u *)(*(uint64_u *)&local_f38[40] + 244);
        v23 = *(uint128_t *)v21;
        v24 = (uint64_t)local_cd8;
        v25 = v21 + 16;
        v26 = v4;
        v27 = 1;
        v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v29 = v4;
        v30 = v4 - 1;
        do {
            *(uint128_t *)(v24 - 16) = v23;
            v31 = *(uint128_t *)v25;
            v32 = v_fsub32x4(v31, v23);
            *(uint128_t *)v24 = v32;
            if (v22 > -1.0f) {
                v33 = v_fsub32x4(v23, v3);
                v34 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
                v35 = v_fmul32x4(v33, v33);
                v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = rsqrtps(v37);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33);
                v40 = v_fadd32x4(v32, v39);
                v41 = v_fmul32x4(v40, v40);
                v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = rsqrtps(v43);
                v45 = *(uint128_t *)&local_ec8[32];
                v46 = v_fmul32x4(v39, v45);
                v47 = v_fmul32x4(v_fmul32x4(v40, v45), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
                v48 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (((v_fcmp_ole32x4(v34, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) | v_fcmp_ole32x4(v34, v_shuffle32x4(v49, v49, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f38 + v27 + 527) = 0;
                    v26 = v4;
                    goto continue_b7;
                }
            }
            local_db8 = v32;
            local_da8 = v_fsub32x4(v3, v23);
            sub_145157940(local_f08, &local_da8, &local_db8);
            if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_f08) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f38 + v27 + 527) = 0;
                v26 = v4;
            } else {
                local_d38 = v3;
                local_dd8 = v32;
                local_dc8 = v23;
                v50 = v26 >= (int32_t)v27 ? (uint32_t)v27 : (uint32_t)v26;
                sub_1451579d0(local_ec8, &local_dc8, &local_dd8, &local_d38, local_f08);
                v51 = *(uint128_t *)local_ec8;
                v52 = (v_fcmp_uge32x4(v51, v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if (!v52) {
                    v51 = v28;
                }
                v53 = v52 ? v50 : v29;
                *(uint8_t *)(local_f38 + v27 + 527) = 1;
                v26 = v50;
                v28 = v51;
                v29 = v53;
                v30 = v53 == v50 ? (uint32_t)v27 : (uint32_t)v30;
            }
        continue_b7:
            v27 = v27 + 1;
            v23 = v31;
            v24 = v24 + 48;
            v25 = v25 + 16;
        } while ((uint32_t)v4 != v27);
        if (v29 <= v30) {
            v54 = v29;
            for (;;) {
                if (*(uint8_t *)(local_f38 + v54 + 527) == 0) {
                    v54 = v54 + 1;
                } else {
                    v55 = v54 + 1;
                    v56 = (uint64_t)local_f38 + (v54 - 1) * 48;
                    v57 = v56 + 592;
                    v58 = v56 + 608;
                    *(uint64_u *)(v56 + 624) = 0;
                    v59 = v55 >= (int64_t)(uint64_t)(uint32_t)v4;
                    v60 = *(uint128_t *)(v59 ? v58 : (uint64_t)local_f38 + v54 * 48 + 608);
                    if (v59) {
                        v61 = *(ptr_u *)&local_f38[40];
                        v62 = 1;
                    } else {
                        v63 = *(uint128_t *)v58;
                        local_d48 = v60;
                        local_d58 = v63;
                        if ((uint8_t)sub_145157970(&local_d58, &local_d48) == 0) {
                            v64 = 0;
                            v62 = 1;
                            v61 = *(ptr_u *)&local_f38[40];
                            *(uint32_u *)(v56 + 628) = v64;
                        } else {
                            v65 = *(uint128_t *)v58;
                            local_df8 = v60;
                            local_de8 = v65;
                            if ((uint8_t)sub_145157fe0(&local_de8, &local_df8) != 0) {
                                v66 = 3;
                                v62 = 0;
                                v61 = *(ptr_u *)&local_f38[40];
                                *(uint32_u *)(v56 + 628) = v66;
                            } else {
                                v67 = 0;
                                v62 = 1;
                                v61 = *(ptr_u *)&local_f38[40];
                                *(uint32_u *)(v56 + 628) = v67;
                            }
                        }
                    }
                    v68 = v61->f0x10c_32;
                    if (v68 != 1) {
                        if (v68 != 3) {
                            if (v68 != 2) {
                                v54 = v55;
                                goto continue_b21;
                            }
                            v69 = sub_141157f70(*(uint64_u *)&local_f38[40], v57, local_f08);
                        } else {
                            v69 = sub_141157f70(v61, v57, local_f08);
                        }
                    } else {
                        v69 = sub_145157a50(v61, v57, local_f08);
                    }
                    if ((uint32_t)v69 == 0) {
                        v54 = v55;
                        goto continue_b21;
                    }
                    if (v62 == 0) {
                        v70 = *(uint128_t *)&local_f08[16];
                        local_e18 = v60;
                        local_e08 = v70;
                        v71 = sub_145157fe0(&local_e08, &local_e18);
                        if (!v59 && (uint8_t)v71 == 0) {
                            v54 = v55;
                            goto continue_b21;
                        }
                    }
                    v72 = *(ptr_u *)&local_f08[56];
                    *(uint32_u *)&local_f08[8] = 0;
                    *(uint32_u *)&local_f08[24] = 0;
                    *(uint8_t *)&local_f08[36] = 8;
                    *(uint32_u *)&local_f08[32] = 0x3f800000;
                    if ((uint8_t)sub_145158140(v72, local_f08) == 0) {
                        v54 = v55;
                        goto continue_b21;
                    }
                    v73 = v72->f0x540_32;
                    if (v73 > 27) break;
                    v72->f0x540_32 = v73 + 1;
                    v74 = *(v256_u *)local_f08;
                    v75 = (void *)v72 + (int64_t)v73 * 48;
                    *(v256_u *)(v75 + 16) = *(v256_u *)&local_f08[16];
                    *(v256_u *)v75 = v74;
                    v54 = v55;
                }
            continue_b21:
                if ((uint32_t)(v30 + 1) == (uint32_t)v54) break;
            }
        }
    }
    v76 = *(ptr_u *)&local_ec8[24];
    v77 = *(ptr_u *)&local_f38[40];
    v78 = v76->f0x8_32;
    if (v78 < 2) {
        return;
    }
    v79 = (void *)v76->f0x0_64;
    v80 = v77->f0xf4_f32;
    v81 = *(uint128_t *)v79;
    v82 = v79 + 16;
    v83 = (uint64_t)local_cd8;
    v84 = v78;
    v85 = 1;
    v86 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v87 = v78;
    v88 = v78 - 1;
    do {
        v89 = *(uint128_t *)v82;
        v90 = v_fsub32x4(v81, v89);
        *(uint128_t *)(v83 - 16) = v89;
        *(uint128_t *)v83 = v90;
        if (v80 > -1.0f) {
            v91 = v_fsub32x4(v89, v3);
            v92 = v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0);
            v93 = v_fmul32x4(v91, v91);
            v94 = (uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
            v96 = rsqrtps(v95);
            v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v91);
            v98 = v_fadd32x4(v90, v97);
            v99 = v_fmul32x4(v98, v98);
            v100 = (uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            v102 = rsqrtps(v101);
            v103 = *(uint128_t *)&local_ec8[32];
            v104 = v_fmul32x4(v97, v103);
            v105 = v_fmul32x4(v_fmul32x4(v98, v103), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102));
            v106 = (uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            if (((v_fcmp_ole32x4(v92, v_shuffle32x4(v106, v106, 0, 0, 0, 0)) | v_fcmp_ole32x4(v92, v_shuffle32x4(v107, v107, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f38 + v85 + 527) = 0;
                v84 = v78;
                goto continue_b40;
            }
        }
        local_e38 = v90;
        local_e28 = v_fsub32x4(v3, v89);
        sub_145157940(local_ec8, &local_e28, &local_e38);
        if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_ec8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint8_t *)(local_f38 + v85 + 527) = 0;
            v84 = v78;
        } else {
            local_d78 = v3;
            local_e58 = v90;
            local_e48 = v89;
            v108 = v84 >= (int32_t)v85 ? (uint32_t)v85 : (uint32_t)v84;
            sub_1451579d0(&local_d68, &local_e48, &local_e58, &local_d78, local_ec8);
            v109 = local_d68;
            v110 = (v_fcmp_uge32x4(v109, v86) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v111 = v110 ? v108 : v87;
            if (!v110) {
                v109 = v86;
            }
            *(uint8_t *)(local_f38 + v85 + 527) = 1;
            v84 = v108;
            v86 = v109;
            v87 = v111;
            v88 = v111 == v108 ? (uint32_t)v85 : (uint32_t)v88;
        }
    continue_b40:
        v112 = *(ptr_u *)&local_f38[40];
        v85 = v85 + 1;
        v81 = v89;
        v82 = v82 + 16;
        v83 = v83 + 48;
    } while ((uint32_t)v78 != v85);
    if (v87 > v88) {
        return;
    }
    v113 = v87;
    do {
        if (*(uint8_t *)(local_f38 + v113 + 527) == 0) {
            v113 = v113 + 1;
        } else {
            v114 = v113 + 1;
            v115 = (uint64_t)local_f38 + (v113 - 1) * 48;
            v116 = v115 + 592;
            v117 = v115 + 608;
            v118 = v115 + 624;
            *(uint64_u *)v118 = 0;
            v119 = v114 >= (int64_t)(uint64_t)(uint32_t)v78;
            v120 = *(uint128_t *)(v119 ? v117 : (uint64_t)local_f38 + v113 * 48 + 608);
            if (v119) {
                v121 = 1;
            } else {
                v122 = *(uint128_t *)v117;
                local_d88 = v120;
                local_d98 = v122;
                if ((uint8_t)sub_145157970(&local_d98, &local_d88) == 0) {
                    v123 = 0;
                    v121 = 1;
                    v112 = *(ptr_u *)&local_f38[40];
                    *(uint32_u *)v118 = v123;
                } else {
                    local_e78 = *(uint128_t *)v117;
                    local_e68 = v120;
                    if ((uint8_t)sub_145157fe0(&local_e68, &local_e78) != 0) {
                        v124 = 3;
                        v121 = 0;
                        v112 = *(ptr_u *)&local_f38[40];
                        *(uint32_u *)v118 = v124;
                    } else {
                        v125 = 0;
                        v121 = 1;
                        v112 = *(ptr_u *)&local_f38[40];
                        *(uint32_u *)v118 = v125;
                    }
                }
            }
            v126 = v112->f0x10c_32;
            if (v126 != 1) {
                if (v126 != 3) {
                    if (v126 != 2) {
                        v113 = v114;
                        continue;
                    }
                    v127 = sub_141157f70(v112, v116, local_f08);
                } else {
                    v127 = sub_141157f70(v112, v116, local_f08);
                }
            } else {
                v127 = sub_145157a50(v112, v116, local_f08);
            }
            if ((uint32_t)v127 == 0) {
                v113 = v114;
                v112 = *(ptr_u *)&local_f38[40];
                continue;
            }
            if (v121 == 0) {
                v128 = *(uint128_u *)&local_f08[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                local_e98 = v120;
                local_e88 = v128;
                v129 = sub_145157fe0(&local_e88, &local_e98);
                if (!v119 && (uint8_t)v129 == 0) {
                    v113 = v114;
                    v112 = *(ptr_u *)&local_f38[40];
                    continue;
                }
            }
            v130 = *(ptr_u *)&local_f08[56];
            *(uint32_u *)&local_f08[8] = 0;
            *(uint32_u *)&local_f08[24] = 0;
            *(uint8_t *)&local_f08[36] = 16;
            *(uint32_u *)&local_f08[32] = 0x3f800000;
            if ((uint8_t)sub_145158140(v130, local_f08) == 0) {
                v113 = v114;
                v112 = *(ptr_u *)&local_f38[40];
            } else {
                v131 = v130->f0x540_32;
                v112 = *(ptr_u *)&local_f38[40];
                if (v131 > 27) {
                    return;
                }
                v130->f0x540_32 = v131 + 1;
                v132 = *(v256_u *)local_f08;
                v133 = (void *)v130 + (int64_t)v131 * 48;
                *(v256_u *)(v133 + 16) = *(v256_u *)&local_f08[16];
                *(v256_u *)v133 = v132;
                v113 = v114;
            }
        }
    } while ((uint32_t)(v88 + 1) != (uint32_t)v113);
    return;
}
