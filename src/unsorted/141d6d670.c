#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6d670.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140196350.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020a340.h"
#include "unsorted/14049de50.h"
#include "unsorted/140a21470.h"
#include "unsorted/141234fa0.h"
#include "unsorted/141921e10.h"
#include "unsorted/1433e2b60.h"
#include "unsorted/143788540.h"
#include "unsorted/143789ca0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/145311e80.h"
#include "unsorted/145744a60.h"
#include "unsorted/1458d14b0.h"
#include "unsorted/145b8f8e0.h"
#include "unsorted/145b90b70.h"

void sub_141d6d670(struct s_141d6d670_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12)
{
    uint128_t v1, v6, v83, v84, v85, v86, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133;
    struct s_141d6d670_32 *v2;
    float v3, v7, v9, v10, v11, v15, v66, v68, v69, v81, v82, v87, v91;
    uint32_t v4, v17, v18, v20, v21, v22, v33, v40, v41, v42, v44, v45, v46, v49, v51, v52, v53, v61,
        v63, v64, v65, v70, v72, v73, v74, v88, v114, v115, v118, v119, v142, v149;
    struct s_141d6d670_33 *v5;
    struct s_141d6d670_34 *v8;
    uint64_t v12, v13, v23, v25, v26, v30, v34, v35, v36, v38, v55, v78, v79, v116, v136, v137, v139,
        v143, v147;
    int64_t v14;
    struct s_141d6d670_35 *v16;
    void *v19, *v27, *v31, *v47, *v54, *v67, *v75, *v120;
    struct s_141d6d670_38 *v24;
    uint8_t v28, v77;
    struct s_141d6d670_39 *v29;
    bool v32, v80, v138;
    struct s_145b8f8e0_1 *v37;
    struct s_141d6d670_46 *v39;
    struct s_141d6d670_40 *v43;
    struct s_141d6d670_41 *v48;
    struct s_141d6d670_42 *v50;
    struct s_141d6d670_43 *v56;
    struct s_141d6d670_44 *v57;
    uint16_t v58;
    struct s_141d6d670_45 *v59;
    struct s_141d6d670_52 *v60;
    struct s_141d6d670_53 *v62;
    struct s_141d6d670_49 *v71;
    struct s_141d6d670_47 *v76;
    v256_t v89, v140, v141, v146;
    struct s_141d6d670_54 *v90;
    struct s_141d6d670_50 *v117;
    struct s_1437886e0_1 *v134;
    struct s_141d6d670_51 *v135;
    struct s_141d6d670_36 *v144;
    struct s_141d6d670_37 *v145;
    struct s_14378bb10_1 *v148;
    uint8_t local_339[129];
    uint128_t local_2b8;
    uint8_t local_2a8[80];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(uint128_t *)(a4 + 112);
    v2 = (struct s_141d6d670_32 *)a6;
    *(ptr_u *)&local_339[25] = a3;
    *(ptr_u *)&local_339[41] = a4;
    local_1c8 = v1;
    sub_144dc3790(&local_1c8, &local_228);
    if (v2 == NULL) {
        v3 = as_f32(a12);
        v4 = 2;
    } else {
        v3 = as_f32(v2->f0x8_32);
        v4 = v2->f0x10_32;
    }
    v5 = *(ptr_u *)&local_339[25];
    v6 = *(uint128_t *)((void *)v5 + 112);
    *(uint64_u *)&local_339[97] = *(uint64_u *)&g_14ab56e38;
    local_1d8 = v6;
    sub_144dc3790(&local_1d8, local_218);
    v7 = *(float_u *)&local_218[8];
    v8 = (struct s_141d6d670_34 *)sub_144e63cf0(v5->f0x20_64, v5->f0x9c_32);
    if ((int32_t)a1->f0x58_32 < 1) {
        *(uint64_u *)a2 = 0;
    } else {
        v9 = as_f32(a7);
        v10 = v7 - v8->f0x28_f32;
        v11 = as_f32(a9);
        v12 = a5;
        v13 = *(uint64_u *)&local_339[41];
        *(uint32_u *)&local_339[77] = v4;
        *(ptr_u *)&local_339[113] = a2;
        *(uint64_u *)&local_339[57] = 0;
        *(uint32_u *)&local_339[53] = 0;
        *(uint64_u *)&local_339[81] = 0;
        *(ptr_u *)&local_339[65] = a1;
        *(uint64_u *)&local_339[89] = v13 + 112;
        *(uint64_u *)&local_339[105] = v12 == 0 ? v12 : v12 + 16;
        v14 = 0;
        v15 = 0.0f;
        do {
            v16 = *(ptr_u *)((void *)a1 + (v14 << 3) + 24);
            *(uint64_u *)&local_339[121] = v14;
            if (v16 == NULL) goto continue_b14;
            v17 = (uint32_t)VCALL(v16, 10)(v16);
            if (!((*(uint32_u *)(a8 + ((uint64_t)(v17 >> 5) << 2)) >> (v17 & 0x1f)) & 1)) goto continue_b14;
            v18 = v16->f0x20_32;
            v19 = (void *)v16->f0x28_64;
            v20 = v18 << 4;
            if (v20 == 0) {
                v21 = 0;
            } else {
                v21 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 3088 + (v21 & 0xf)))) break;
                    v22 = v21 + 1;
                    if (v20 == v22) {
                        v21 = v20;
                        break;
                    }
                    v21 = v22;
                }
            }
            v23 = (uint64_t)(v21 >> 4) * 3088 + (v21 & 0xf) * 192;
            if (v23 == (uint64_t)(v18 & 0xfffffff) * 3088) goto continue_b14;
            *(ptr_u *)&local_339[1] = v16;
            v24 = v19 + (v23 + 16);
            v25 = 0;
            do {
                if ((uint8_t)sub_145311e80((void *)v24 + 112) != 0) {
                    v26 = *(uint64_u *)&local_339[41];
                    *(ptr_u *)&local_339[17] = (void *)v24 + 16;
                    if (v12 == 0) {
                        *(uint8_t *)local_339 = 0;
                        v27 = (void *)v24 + 16;
                        v28 = 1;
                        v29 = NULL;
                    } else {
                        v29 = *(ptr_u *)(v12 + 240);
                        if (v29 == NULL) {
                            *(uint8_t *)local_339 = 0;
                            v27 = (void *)v24 + 16;
                            v28 = 1;
                            v29 = NULL;
                        } else {
                            if (v29->f0x160_64 == v26) {
                                *(uint8_t *)local_339 = 0;
                            } else {
                                v30 = v29->f0x2d8_64;
                                *(uint8_t *)local_339 = 0;
                                if (v30 != v26) {
                                    v27 = (void *)v24 + 16;
                                    v28 = 1;
                                    v29 = NULL;
                                    goto L_b25;
                                }
                                v29 = (void *)v29 + 376;
                            }
                            if ((uint8_t)sub_141235800(v29->f0x150_32, v29->f0x158_64, v24->f0x10_32, local_339) != 0) goto L_b26;
                            v27 = *(ptr_u *)&local_339[17];
                            v26 = *(uint64_u *)&local_339[41];
                            v28 = 0;
                        }
                    }
                L_b25:
                    v31 = *(ptr_u *)&local_339[1];
                    v32 = (uint32_t)VCALL(v31, 11)(v31, v27, v26)   == 0;
                    *(uint8_t *)local_339 = v32;
                    v12 = a5;
                    if (v28 == 0) {
                        sub_145744a60(v29, *(uint64_u *)&local_339[17], v32);
                    }
                L_b26:
                    if (*(uint8_t *)local_339 == 1) {
                        v33 = v24->f0x14_32;
                        v16 = *(ptr_u *)&local_339[1];
                        if (v33 <= 63) {
                            v34 = (uint64_t)1 << ((uint8_t)v33 & 0x3f);
                            v35 = v34 & v25;
                            v25 = (v35 == 0 ? v34 : 0) | v25;
                            if (v35 != 0) goto L_b33;
                        }
                        v36 = VCALL(v16, 10)(v16);
                        if (a11 == 0 || (uint32_t)v36 != 3) {
                            v37 = *(ptr_u *)&local_339[17];
                            if ((uint32_t)v36 != 3) {
                                v38 = 0;
                                v39 = NULL;
                                goto L_b71;
                            }
                            v40 = v24->f0xb8_32;
                            if (v40 == 0x1ffff) {
                                v16 = *(ptr_u *)&local_339[1];
                                v38 = 0;
                                v39 = NULL;
                                goto L_b71;
                            }
                            v41 = v40;
                        } else {
                            v42 = v24->f0xb8_32;
                            if (v42 == 0x1ffff) goto L_b32;
                            v43 = *(ptr_u *)&g_14ab7f648;
                            v44 = v42 & 0x1ffff;
                            v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
                            if ((v45 ^ v42) > 0x1ffff || (v46 = v43->f0x30_32, (v45 & v46) != v46)) goto L_b32;
                            v47 = (void *)v43->f0x0_64;
                            if (v47 == NULL) goto L_b32;
                            v48 = (struct s_141d6d670_41 *)sub_144f1b9b0(*(uint16_u *)(v47 + v44 * v43->f0x8_32 + 76));
                            if (v48 == NULL) {
                                v49 = 0;
                            } else {
                                v49 = v48->f0x8_32;
                            }
                            if (v49 != a11) goto L_b32;
                            v41 = v42;
                            v37 = *(ptr_u *)&local_339[17];
                        }
                        v50 = *(ptr_u *)&g_14ab7f648;
                        *(uint64_u *)&local_339[9] = v25;
                        v51 = v41 & 0x1ffff;
                        v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                        if ((v52 ^ v41) <= 0x1ffff && (v53 = v50->f0x30_32, (v52 & v53) == v53)) {
                            v54 = (void *)v50->f0x0_64;
                            if (v54 != NULL) {
                                v55 = v51 * v50->f0x8_32;
                                v56 = *(ptr_u *)&local_339[65];
                                if ((uint8_t)sub_14378b930(v56->f0x68_32, v56->f0x70_64, v41) != 0) {
                                    v57 = (struct s_141d6d670_44 *)a6;
                                    if (v57 == NULL || (v57->f0x31_8 & 1) == 0) {
                                        v12 = a5;
                                        v16 = *(ptr_u *)&local_339[1];
                                        v25 = *(uint64_u *)&local_339[9];
                                        goto L_b33;
                                    }
                                }
                                v58 = *(uint16_u *)(v54 + v55 + 76);
                                if ((uint8_t)sub_1433e2c10(v58) == 0) {
                                    v16 = *(ptr_u *)&local_339[1];
                                    v25 = *(uint64_u *)&local_339[9];
                                    v37 = *(ptr_u *)&local_339[17];
                                    v12 = a5;
                                    v38 = 0;
                                    v39 = NULL;
                                    goto L_b71;
                                }
                                v59 = (struct s_141d6d670_45 *)sub_144f1b9b0(v58);
                                if (v59 == NULL) {
                                    v38 = 0;
                                } else {
                                    v38 = (__clobbered_r10 & 0xffffffffffffff00) | ((v59->f0x32_8 & 0x20) >> 5);
                                }
                                v60 = (struct s_141d6d670_52 *)a6;
                                v12 = a5;
                                v16 = *(ptr_u *)&local_339[1];
                                v25 = *(uint64_u *)&local_339[9];
                                v37 = *(ptr_u *)&local_339[17];
                                if (v60 == NULL) {
                                    v39 = NULL;
                                    goto L_b71;
                                }
                                if ((v60->f0x30_8 & 8) == 0) {
                                    v39 = NULL;
                                    goto L_b71;
                                }
                                if (v59->f0xe8_8 != 1) goto L_b33;
                                v61 = v24->f0xb8_32;
                                if (v61 != 0x1ffff) {
                                    v62 = *(ptr_u *)&g_14ab7f648;
                                    *(uint64_u *)&local_339[33] = v38;
                                    v63 = v61 & 0x1ffff;
                                    v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
                                    if ((v61 ^ v64) > 0x1ffff) {
                                        v38 = *(uint64_u *)&local_339[33];
                                        v39 = NULL;
                                    } else {
                                        v65 = v62->f0x30_32;
                                        v38 = *(uint64_u *)&local_339[33];
                                        if ((v64 & v65) != v65) {
                                            v39 = NULL;
                                            v66 = v59->f0xf4_f32;
                                            v15 = v66 * v66;
                                            goto L_b71;
                                        }
                                        v67 = (void *)v62->f0x0_64;
                                        if (v67 != NULL) {
                                            v39 = v67 + v63 * v62->f0x8_32;
                                            if ((*(uint8_t *)((void *)v39 + 94) & 1) != 0) goto L_b33;
                                            v68 = v59->f0xf4_f32;
                                            v15 = v68 * v68;
                                            goto L_b71;
                                        }
                                        v39 = NULL;
                                    }
                                } else {
                                    v39 = NULL;
                                }
                                v69 = v59->f0xf4_f32;
                                v15 = v69 * v69;
                                goto L_b71;
                            }
                            v12 = a5;
                        }
                        v39 = NULL;
                        v38 = 0;
                        v16 = *(ptr_u *)&local_339[1];
                        v25 = *(uint64_u *)&local_339[9];
                    L_b71:
                        if (*(uint8_t *)&g_148fe3aa0 == 1) {
                            if (v39 == NULL) {
                                v70 = v24->f0xb8_32;
                                if (v70 == 0x1ffff) goto L_b79;
                                v71 = *(ptr_u *)&g_14ab7f648;
                                v72 = v70 & 0x1ffff;
                                v73 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2));
                                if ((v70 ^ v73) > 0x1ffff || (v74 = v71->f0x30_32, (v73 & v74) != v74)) goto L_b79;
                                v75 = (void *)v71->f0x0_64;
                                if (v75 == NULL) goto L_b79;
                                v39 = v75 + v72 * v71->f0x8_32;
                            }
                            if (*(uint64_u *)&local_339[97] == *(uint64_u *)&local_339[25] && (v39->f0x50_32 & 0x100) != 0) goto L_b33;
                            if (*(uint64_u *)&local_339[97] != *(uint64_u *)&local_339[25]) {
                                if ((v39->f0x58_32 & 0x200) != 0) goto L_b33;
                            }
                        }
                    L_b79:
                        v76 = (struct s_141d6d670_47 *)a6;
                        *(uint64_u *)&local_339[33] = v38;
                        if (v76 == NULL || (v76->f0x30_8 & 8) == 0 || v24->f0x18_32 == 3) {
                            *(uint64_u *)&local_339[9] = v25;
                            v77 = 0;
                        } else {
                            if ((uint8_t)sub_144da28f0(*(uint32_u *)(*(uint64_u *)&local_339[25] + 156)) == 0) goto L_b33;
                            v37 = *(ptr_u *)&local_339[17];
                            *(uint64_u *)&local_339[9] = v25;
                            v77 = 1;
                        }
                        v78 = a6;
                        v79 = *(uint64_u *)&local_339[25];
                        local_238 = *(uint128_t *)*(uint64_u *)&local_339[89];
                        sub_145b8f8e0(local_1a8, v37, &local_238, v78, v79, local_168);
                        if ((uint8_t)sub_141921e10(local_1a8) == 0) {
                            v16 = *(ptr_u *)&local_339[1];
                            v25 = *(uint64_u *)&local_339[9];
                            goto L_b33;
                        }
                        v80 = v24->f0x18_32 != 4;
                        if (!v80) {
                            if ((uint8_t)sub_141921e10(local_168) == 0) {
                                v16 = *(ptr_u *)&local_339[1];
                                v25 = *(uint64_u *)&local_339[9];
                                goto L_b33;
                            }
                        }
                        if (v77 != 0) {
                            v81 = *(float_u *)&g_148fe3a9c;
                            v82 = v81 * v81;
                        } else {
                            v82 = v3 * v3;
                        }
                        v83 = *(uint128_t *)&local_1a8[48];
                        v16 = *(ptr_u *)&local_339[1];
                        v84 = v_fsub32x4(local_228, v83);
                        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                        if (v87 > v82) {
                            v25 = *(uint64_u *)&local_339[9];
                            goto L_b33;
                        }
                        if (!(v15 > 0.0f)) {
                            if (v9 * v9 > v87) {
                                v25 = *(uint64_u *)&local_339[9];
                                goto L_b33;
                            }
                        } else if (v15 > v87) {
                            v25 = *(uint64_u *)&local_339[9];
                            goto L_b33;
                        }
                        v88 = *(uint32_u *)a10;
                        if (v88 != 0) {
                            v89 = *(v256_u *)local_1a8;
                            v90 = (struct s_141d6d670_54 *)a6;
                            *(v256_u *)&local_2a8[32] = *(v256_u *)&local_1a8[32];
                            *(v256_u *)local_2a8 = v89;
                            if (v90 != NULL) {
                                v91 = v90->f0xc_f32;
                                v92 = (uint128_t)as_u32(-0.017453292f * v91);
                                v93 = (uint128_t)as_u32(v91 * -0.01111111f);
                                v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                                v95 = v_ftosi_rtz32x4(v_fadd32x4(v94, (v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                v96 = v_sitof32x4(v95);
                                *(uint64_u *)&local_2a8[64] = 0x100000001;
                                *(uint64_u *)&local_2a8[72] = 0x100000001;
                                v97 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v96, v_fmuladd32x4(v96, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v92, v92, 0, 0, 0, 0)));
                                v98 = v_fmul32x4(v97, v97);
                                v99 = v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v100 = v_fmuladd32x4(v_fmul32x4(v98, v97), v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v97);
                                v101 = v95 & *(uint128_u *)&local_2a8[64];
                                v102 = v_select32x4(v_eq32x4(v101, 0), v100, v99);
                                v103 = v_select32x4(v_sub32x4(0, v101), v100, v99);
                                v104 = *(uint128_t *)&local_2a8[16];
                                v105 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v95, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000)), v104);
                                v106 = v_fmul32x4(v_select32x4(v_eq32x4(v95 & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000)), v104);
                                v107 = v_shuffle32x4(v105, v105, 1, 0, 7, 7);
                                v108 = v_fsub32x4(v107, v106);
                                v109 = v_fadd32x4(v106, v107);
                                v110 = v_shuffle32x4(v_shuffle32x4(v108, v109, 0, 4, 1, 5), v_shuffle32x4(v104, v109, 2, 1, 5, 7), 2, 1, 4, 6);
                                v111 = v_shuffle32x4(v_shuffle32x4(0, v109, 4, 1, 2, 3), v_shuffle32x4(v108, v108, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                                *(uint128_t *)local_2a8 = v111;
                                *(uint128_t *)&local_2a8[16] = v110;
                                if ((v90->f0x30_8 & 0x10) != 0) {
                                    *(uint128_t *)&local_2a8[16] = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    *(uint128_t *)local_2a8 = v111 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                            }
                            v112 = sub_14378b9e0(local_2a8);
                            if ((uint8_t)sub_1458d14b0(*(uint64_u *)&local_339[25], v112, v88, 1) == 0) {
                                v16 = *(ptr_u *)&local_339[1];
                                v25 = *(uint64_u *)&local_339[9];
                                goto L_b33;
                            }
                        }
                        v25 = *(uint64_u *)&local_339[9];
                        if (!v80) {
                            v113 = v24->f0x30_32;
                            local_248 = *(uint128_t *)((void *)v24 + 32);
                            v114 = *(uint32_u *)&local_339[77];
                            if ((uint8_t)sub_14378b830(v10, &local_248, v114, v113) == 0) goto L_b32;
                            if (v114 == 0) {
                                v115 = v24->f0x98_32;
                                v116 = (uint64_t)v115 & 0x1ffff;
                                if (v116 != 0x1ffff) {
                                    v117 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v115 >> 17) & 0x1f) << 3));
                                    if (v117 != NULL) {
                                        v118 = *(uint32_u *)(v117->f0x28_64 + (v116 << 2));
                                        if (((v118 >> 17) & 0x3ff) == v115 >> 22 && (v119 = v117->f0x30_32, (v118 & v119) == v119)) {
                                            v120 = (void *)v117->f0x0_64;
                                            if (v120 != NULL && ((uint32_t)28 >> (*(uint32_u *)(v120 + (uint32_t)v116 * v117->f0x8_32 + 48) & 0x1f)) & 1) goto L_b32;
                                        }
                                    }
                                }
                            }
                        }
                        local_258 = *(uint128_t *)*(uint64_u *)&local_339[89];
                        sub_144dc3790(&local_258, local_1b8);
                        sub_145b90b70(a6, local_2a8, &local_2b8, *(uint64_u *)&local_339[25], local_1b8);
                        v121 = v_shuffle32x4(0, local_2b8, 4, 5, 2, 7);
                        v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                        v125 = rsqrtps(v124);
                        v126 = v_fcmp_olt32x4(0, v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v121);
                        v127 = v_fsub32x4(v83, *(uint128_u *)local_2a8);
                        local_2b8 = v126;
                        v128 = v_shuffle32x4(v127, 0, 0, 1, 6, 3);
                        v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                        v132 = rsqrtps(v131);
                        v133 = v_fmul32x4(v_fcmp_olt32x4(0, v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v127), v126);
                        if (!(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))))) {
                            v134 = *(ptr_u *)&local_339[57];
                            v135 = (struct s_141d6d670_51 *)a6;
                            if (v134 == NULL) {
                                v136 = *(uint64_u *)&local_339[17];
                                if (v135 != NULL && (v135->f0x30_8 & 8) != 0) {
                                    v16 = *(ptr_u *)&local_339[1];
                                    v137 = *(uint64_u *)&local_339[33];
                                    goto L_b143;
                                }
                                v138 = v24->f0x18_32 == 4;
                                v16 = *(ptr_u *)&local_339[1];
                            } else {
                                v139 = sub_14378ba70(*(uint64_u *)&local_339[65], *(uint64_u *)&local_339[17], v134, *(uint64_u *)&local_339[25], *(uint64_u *)&local_339[41], *(uint64_u *)&local_339[105], v135);
                                v16 = *(ptr_u *)&local_339[1];
                                if ((int32_t)v139 < 0) goto L_b33;
                                v135 = (struct s_141d6d670_51 *)a6;
                                v136 = *(uint64_u *)&local_339[17];
                                if (v135 != NULL && (v135->f0x30_8 & 8) != 0) {
                                    v137 = *(uint64_u *)&local_339[33];
                                    goto L_b143;
                                }
                                v138 = v24->f0x18_32 == 4;
                            }
                            if (v138) {
                                v137 = ((uint64_t)v135 & 0xffffffffffffff00) | 1;
                            } else {
                                v137 = *(uint64_u *)&local_339[33];
                            }
                        L_b143:
                            v140 = *(v256_u *)local_168;
                            v141 = *(v256_u *)&local_168[32];
                            *(uint64_u *)&local_339[81] = v137;
                            *(uint64_u *)&local_339[57] = v136;
                            *(v256_u *)&local_218[32] = v141;
                            *(v256_u *)local_218 = v140;
                            *(uint32_u *)&local_339[53] = v24->f0x0_32;
                            goto L_b33;
                        }
                    }
                L_b32:
                    v16 = *(ptr_u *)&local_339[1];
                }
            L_b33:
                if (v21 == v20) {
                    v142 = v20;
                    goto continue_b41;
                }
                v142 = v21 + 1;
                for (;;) {
                    if (v142 >= v20) {
                        if (v142 == v20) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v142 >> 4) * 3088 + (v142 & 0xf)))) goto continue_b41;
                    v142 = v142 + 1;
                }
                v142 = v20;
            continue_b41:
                v143 = (v142 & 0xf) * 192 + ((uint64_t)(v142 >> 4) * 3088 + (uint64_t)v19);
                v24 = (struct s_141d6d670_38 *)(v143 + 16);
                v21 = v142;
            } while (v143 != (uint64_t)(v16->f0x20_32 & 0xfffffff) * 3088 + v16->f0x28_64);
        continue_b14:
            a1 = *(ptr_u *)&local_339[65];
            v14 = *(uint64_u *)&local_339[121] + 1;
        } while (v14 < (int32_t)a1->f0x58_32);
        v144 = *(ptr_u *)&local_339[113];
        v145 = *(ptr_u *)&local_339[57];
        v144->f0x0_64 = 0;
        if (v145 != NULL) {
            if ((*(uint8_t *)&local_339[81] & 1) != 0) {
                v146 = *(v256_u *)local_218;
                v147 = *(uint64_u *)&local_339[25];
                v148 = *(ptr_u *)&local_339[41];
                *(v256_u *)&local_128[32] = *(v256_u *)&local_218[32];
                *(v256_u *)local_128 = v146;
                if ((uint8_t)sub_14378bb10(v147, v148, local_128) == 0) {
                    return;
                }
            }
            v149 = *(uint32_u *)&local_339[53];
            v144->f0x0_32 = v145->f0x8_32;
            v144->f0x4_32 = v149;
        }
    }
    return;
}
