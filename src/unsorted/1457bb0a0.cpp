#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457bb0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140350610.h"
#include "unsorted/14050c850.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140c96050.h"
#include "unsorted/141737fb0.h"
#include "unsorted/1417380e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fe4920.h"
#include "unsorted/14501ee50.h"
#include "unsorted/145033df0.h"
#include "unsorted/145404590.h"
#include "unsorted/14551d6b0.h"
#include "unsorted/14551dd20.h"

uint64_t sub_1457bb0a0(struct class_1466d7820 *a1, uint128_t a2)
{
    struct s_1457bb0a0_32 *v1, *v29;
    uint32_t v2, v5, v12, v20, v25, v46, v55, v58, v64, v80, v103;
    struct s_1457bb0a0_33 *v3;
    struct s_1457bb0a0_34 *v4;
    bool v6;
    struct s_1457bb0a0_36 *v7, *v16;
    uint128_t v8, v11, v13, v15, v19, v22, v24, v27, v30, v33, v34, v35, v37, v38, v39, v41, v45, v48,
        v49, v51, v54, v56, v60, v63, v65, v68, v69, v71, v73, v74, v75, v78, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105,
        v106, v107, v108, v109, v110;
    struct s_1457bb0a0_37 *v9, *v17;
    uint64_t v10, v14, v18, v21, v44, v47, v53, v57, v62, v66, v67;
    void *v23, *v32;
    float v26, v28, v40, v70, v72, v76, v77, v79, v81;
    struct s_1457bb0a0_40 *v31;
    uint8_t v36;
    struct s_1457bb0a0_43 *v42;
    struct s_1457bb0a0_44 *v43;
    struct s_1457bb0a0_45 *v50;
    struct s_1457bb0a0_46 *v52;
    struct s_1457bb0a0_41 *v59;
    struct s_1457bb0a0_42 *v61;
    uint8_t local_2a9;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint128_t local_278;
    uint8_t local_268[48];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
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

    v1 = (struct s_1457bb0a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1457bb0a0_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1457bb0a0_34 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    if (v4->f0x24a2_8 != 1 || v4->f0x276c_8 == 0) {
        if (a1->f0x257_8 == 1) {
            return sub_1457bbc90(a1, a2);
        }
        v3 = (struct s_1457bb0a0_33 *)sub_144e63d10(v2);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v5 = *(uint32_u *)(((char *)((void *)v3)) + 552);
        v6 = (*(uint32_u *)(((char *)((void *)v3)) + 564) & 0xa0) == 32;
        if ((v5 >> 25) & 1) {
            v7 = (struct s_1457bb0a0_36 *)sub_144e63d10(v2);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = (struct s_1457bb0a0_37 *)v7->f0x860_64;
                if (v9 != NULL) {
                    if ((v9->f0x1d_8 & 2) != 0) {
                        v10 = v7->f0x688_64;
                        *(uint64_u *)local_268 = 0xffffffff00000000;
                        *(uint64_u *)local_2a8 = v10;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
                        v12 = (uint32_t)(uint16_t)v11 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v7))->vf47(local_2a8, local_268, v12) != 0) {
                            v13 = *(uint128_t *)(((char *)((void *)v7)) + 1568);
                            local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_118, &local_278);
                            v14 = *(uint64_u *)local_268;
                            local_128 = local_278;
                            sub_14551dd20(v14, local_2a8, &local_128, v12);
                            v8 = v_fsub32x4(v13, *(uint128_u *)local_2a8);
                            goto L_b11;
                        }
                    }
                }
                v15 = *(uint128_t *)(((char *)((void *)v7)) + 1568);
                v8 = v_fsub32x4(v15, *(uint128_u *)(((char *)((void *)v7)) + 2096));
            }
        } else {
            v16 = (struct s_1457bb0a0_36 *)sub_144e63d10(v2);
            if (v16 == NULL) {
                v8 = 0;
            } else {
                v17 = (struct s_1457bb0a0_37 *)v16->f0x860_64;
                if (v17 != NULL) {
                    if ((v17->f0x1d_8 & 2) != 0) {
                        v18 = v16->f0x688_64;
                        *(uint64_u *)local_298 = 0xffffffff00000000;
                        *(uint64_u *)local_2a8 = v18;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v19);
                        v20 = (uint32_t)(uint16_t)v19 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v16))->vf47(local_2a8, local_298, v20) != 0) {
                            sub_144e40a00(v16, local_2a8);
                            local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_f8, local_268);
                            v21 = *(uint64_u *)local_298;
                            local_108 = *(uint128_t *)local_268;
                            sub_14551dd20(v21, &local_278, &local_108, v20);
                            v8 = v_fsub32x4(*(uint128_t *)local_2a8, local_278);
                            goto L_b11;
                        }
                    }
                }
                sub_144e40a00(v16, local_2a8);
                v22 = *(uint128_t *)local_2a8;
                v8 = v_fsub32x4(v22, *(uint128_u *)(((char *)((void *)v16)) + 2096));
            }
        }
    L_b11:
        v23 = ((char *)((void *)v1)) + 112;
        local_138 = *(uint128_t *)v23;
        sub_144dc3790(&local_138, local_268);
        v24 = *(uint128_t *)&a1->f0x200_32;
        v25 = a1->f0x218_32;
        v26 = v4->f0x2820_f32;
        v27 = *(uint128_t *)local_268;
        v28 = *(float_u *)&local_268[4];
        v29 = (struct s_1457bb0a0_32 *)a1->f0x10_64;
        local_148 = v24;
        v30 = sub_1417380e0(v29, &local_148, v25);
        v3 = (struct s_1457bb0a0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v31 = (struct s_1457bb0a0_40 *)sub_1405a3360(((struct s_1401645b0_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v3)) + 1640) + 32))));
        *(uint128_t *)&local_268[32] = a2;
        if (v31 == NULL) {
            v31 = (struct s_1457bb0a0_40 *)sub_14501ee50(((struct s_14044cb70_0 *)(v3)));
            if (v31 == NULL) {
                return (uint64_t)v31;
            }
        }
        if ((v31->f0xd0_32 & 0x7ff) != 269) {
            local_2a9 = 0;
            v32 = (void *)v31->f0x0_64;
            v33 = -((uint32_t)((uint8_t)(v5 >> 25) | v6) & 1);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            *(uint128_t *)&local_268[16] = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            v35 = VTCALL(v32, 146)(v31, &local_2a9);
            sub_145404590(v1->f0x9c_32, local_298);
            v36 = local_2a9;
            *(float_u *)&local_288[12] = v26;
            *(uint32_u *)&local_298[8] = 0;
            *(uint32_u *)&local_288[8] = v30;
            if (v36 == 1) {
                v37 = ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) == 0.0f), 0, 32) & insert128(v30, as_u32(as_f32((uint32_t)v30) / as_f32((uint32_t)v35)), 0, 32);
                v38 = *(uint128_t *)local_298;
                v39 = v_fmul32x4(v38, v38);
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                if (1e-6f > f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40)) {
                    a1->f0x257_8 = 1;
                }
                v41 = (uint32_t)v38;
                *(uint128_t *)local_298 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64))));
                v42 = (struct s_1457bb0a0_43 *)sub_144e63d10(v1->f0x9c_32);
                if (v42 != NULL) {
                    v43 = (struct s_1457bb0a0_44 *)v42->f0x860_64;
                    if (v43 != NULL && (v43->f0x1d_8 & 2) != 0) {
                        v44 = v42->f0x688_64;
                        *(uint64_u *)local_288 = 0xffffffff00000000;
                        *(uint64_u *)local_2a8 = v44;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v45);
                        v46 = (uint32_t)(uint16_t)v45 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v42))->vf47(local_2a8, local_288, v46) != 0) {
                            local_158 = *(uint128_t *)v23;
                            sub_144dc3790(&local_158, &local_278);
                            v47 = *(uint64_u *)local_288;
                            local_168 = local_278;
                            sub_14551dd20(v47, local_2a8, &local_168, v46);
                        }
                    }
                }
                v48 = (uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v37))), 0, 32));
                v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)local_298);
                v50 = (struct s_1457bb0a0_45 *)sub_144e63d10(v1->f0x9c_32);
                if (v50 == NULL) {
                    v51 = 0;
                } else {
                    v52 = (struct s_1457bb0a0_46 *)v50->f0x860_64;
                    if (v52 == NULL) {
                        v51 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v50)) + 1568), *(uint128_u *)(((char *)((void *)v50)) + 2096));
                    } else if ((v52->f0x1d_8 & 2) == 0) {
                        v51 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v50)) + 1568), *(uint128_u *)(((char *)((void *)v50)) + 2096));
                    } else {
                        v53 = v50->f0x688_64;
                        *(uint64_u *)local_288 = 0xffffffff00000000;
                        *(uint64_u *)local_2a8 = v53;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v54);
                        v55 = (uint32_t)(uint16_t)v54 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v50))->vf47(local_2a8, local_288, v55) == 0) {
                            v51 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v50)) + 1568), *(uint128_u *)(((char *)((void *)v50)) + 2096));
                        } else {
                            v56 = *(uint128_t *)(((char *)((void *)v50)) + 1568);
                            local_178 = *(uint128_t *)v23;
                            sub_144dc3790(&local_178, &local_278);
                            v57 = *(uint64_u *)local_288;
                            local_188 = local_278;
                            sub_14551dd20(v57, local_2a8, &local_188, v55);
                            v51 = v_fsub32x4(v56, *(uint128_u *)local_2a8);
                        }
                    }
                }
                v58 = v1->f0x9c_32;
                local_1a8 = v34;
                local_198 = v_shuffle32x4(v49, v51, 0, 1, 6, 3);
                local_1b8 = *(uint128_t *)&local_268[16];
                sub_141737fb0(v58, &local_198, &local_1a8, &local_1b8);
            }
            v59 = (struct s_1457bb0a0_41 *)sub_144e63d10(v1->f0x9c_32);
            if (v59 == NULL) {
                v60 = 0;
            } else {
                v61 = (struct s_1457bb0a0_42 *)v59->f0x860_64;
                if (v61 == NULL) {
                    v60 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v59)) + 1568), *(uint128_u *)(((char *)((void *)v59)) + 2096));
                } else if ((v61->f0x1d_8 & 2) != 0) {
                    v62 = v59->f0x688_64;
                    *(uint64_u *)local_298 = 0xffffffff00000000;
                    *(uint64_u *)local_2a8 = v62;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v63);
                    v64 = (uint32_t)(uint16_t)v63 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v59))->vf47(local_2a8, local_298, v64) != 0) {
                        v65 = *(uint128_t *)(((char *)((void *)v59)) + 1568);
                        local_1c8 = *(uint128_t *)v23;
                        sub_144dc3790(&local_1c8, &local_278);
                        v66 = *(uint64_u *)local_298;
                        local_1d8 = local_278;
                        sub_14551dd20(v66, local_2a8, &local_1d8, v64);
                        v60 = v_fsub32x4(v65, *(uint128_u *)local_2a8);
                    } else {
                        v60 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v59)) + 1568), *(uint128_u *)(((char *)((void *)v59)) + 2096));
                    }
                } else {
                    v60 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v59)) + 1568), *(uint128_u *)(((char *)((void *)v59)) + 2096));
                }
            }
            v67 = *(uint64_u *)atan2f;
            v68 = v_fsub32x4(v24, v27);
            v69 = ((fn_t)v67)(insert128(v27, as_u32(as_f32((uint32_t)v27) - a1->f0x200_f32), 0, 32), a1->f0x204_f32 - v28);
            v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), 0x40490fdb, 0xc0490fdb));
            v71 = fmodf(v70 + as_f32((uint32_t)v69), 6.2831855f);
            v72 = as_f32((uint32_t)v71) - v70;
            v73 = insert128(v69, (uint32_t)-(int32_t)(as_f32((uint32_t)v69) <= 3.1415927f), 0, 32);
            v74 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32));
            v75 = ((fn_t)v67)(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v60, v60, 1, 1, 3, 3), v73);
            v76 = as_f32((uint32_t)v_select32x4(v73, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69) + 3.1415927f), v69, v74), v74)) - as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v75) + 3.1415927f), v75, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v75)), 0, 32)), insert128(v75, as_u32(as_f32((uint32_t)v75) + -6.2831855f), 0, 32)));
            v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, 0xc0490fdb));
            v78 = fmodf(v77 + v76, 6.2831855f);
            v79 = as_f32((uint32_t)v78) - v77;
            v80 = v1->f0x9c_32;
            local_1f8 = v34;
            v81 = as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v79), 0, 32)));
            v82 = (uint128_t)as_u32(v81 * 0.63661975f);
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = (v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v85 = v_ftosi_rtz32x4(v_fadd32x4(v83, v84));
            v86 = v_sitof32x4(v85);
            v87 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0)));
            v88 = v_fmul32x4(v87, v87);
            v89 = v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v87);
            v90 = v85 & u128(0x100000001, 0x100000001);
            v91 = v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v92 = v_select32x4(v_eq32x4(v90, 0), v89, v91);
            v93 = v_select32x4(v_sub32x4(0, v90), v89, v91);
            v94 = v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
            v95 = v_select32x4(v_eq32x4(v_sub32x4(v85, v_eq32x4(v84, v84)) & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
            v96 = *(uint128_t *)&local_268[16];
            v97 = (uint32_t)v60;
            v98 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v94 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v95, 0, 4, 1, 5), v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v95, 4, 1, 2, 3), v94, 0, 4, 1, 5), v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
            local_208 = v96;
            local_1e8 = v98;
            v31 = (struct s_1457bb0a0_40 *)sub_141737fb0(v80, &local_1e8, &local_1f8, &local_208);
            v26 = *(float_u *)&local_288[12];
            if (0.01f > *(float_u *)&local_288[8] || (v99 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fadd32x4(v68, v98), *(uint128_u *)(((char *)((void *)a1)) + 480)), 0, 0, 1, 2, 7), v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))) > 0.0f)) {
                v101 = *(uint32_u *)&local_268[32];
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = v1->f0x9c_32;
                local_228 = v34;
                local_238 = v96;
                v104 = rcpps(v102);
                v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104), v_fmul32x4(v_shuffle32x4(v68, 0, 0, 1, 6, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = rsqrtps(v108);
                v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v105);
                local_218 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x4180000041800000, 0x4180000041800000), v108), v_fmul32x4(v110, u128(0x4080000040800000, 0x4080000040800000)), v_select32x4(v_fcmp_olt32x4(v108, 0), v_fmul32x4(v110, 0), v105)), v60, 0, 1, 6, 3);
                v31 = (struct s_1457bb0a0_40 *)sub_141737fb0(v103, &local_218, &local_228, &local_238);
            }
        }
        if (0.01f > v26) {
            a1->f0x257_8 = 1;
            v3 = (struct s_1457bb0a0_33 *)v31;
        } else {
            v3 = (struct s_1457bb0a0_33 *)v31;
        }
    }
    return (uint64_t)v3;
}

uint64_t sub_1457bbc90(struct class_1466d7820 *a1, float a2)
{
    struct s_1457bbc90_32 *v1, *v26;
    void *v2, *v3;
    uint128_t v4, v10, v13, v15, v17, v21, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v40, v43,
        v44, v45, v46, v47, v48, v49, v52, v54, v55, v56, v58, v60, v63, v65, v66, v70, v73, v74, v76,
        v77, v78, v79, v80;
    uint32_t v5, v7, v14, v22, v25, v36, v39, v42, v64, v81;
    struct s_1457bbc90_33 *v6;
    uint8_t v8;
    struct s_1457bbc90_34 *v9, *v18;
    struct s_1457bbc90_35 *v11, *v19;
    uint64_t v12, v16, v20, v23, v37, v57, v62, v71;
    struct s_1457bbc90_36 *v38;
    struct s_1457bbc90_37 *v41;
    float v50, v51, v53, v67, v68, v69, v72, v75;
    struct s_1457bbc90_38 *v59;
    struct s_1457bbc90_39 *v61;
    uint32_t local_1ec;
    uint8_t local_1e8[32];
    uint8_t local_1c8[16];
    uint64_t local_1b0;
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
    uint128_t local_e8;

    v1 = (struct s_1457bbc90_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + 112;
    local_f8 = *(uint128_t *)v2;
    sub_144dc3790(&local_f8, &local_e8);
    v3 = ((char *)((void *)a1)) + 512;
    v4 = v_fsub32x4(*(uint128_t *)v3, local_e8);
    v5 = v1->f0x9c_32;
    v6 = (struct s_1457bbc90_33 *)sub_144e63d10(v5);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = v6->f0x228_32;
    v8 = ((v6->f0x234_32 & 0xa0) == 32) | (uint8_t)(v7 >> 25);
    if ((v7 >> 25) & 1) {
        v9 = (struct s_1457bbc90_34 *)sub_144e63d10(v5);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = (struct s_1457bbc90_35 *)v9->f0x860_64;
            if (v11 != NULL) {
                if ((v11->f0x1d_8 & 2) != 0) {
                    v12 = v9->f0x688_64;
                    *(uint64_u *)local_1c8 = 0xffffffff00000000;
                    *(uint64_u *)local_1e8 = v12;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
                    v14 = (uint32_t)(uint16_t)v13 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v9))->vf47(local_1e8, local_1c8, v14) != 0) {
                        v15 = *(uint128_t *)(((char *)((void *)v9)) + 1568);
                        local_128 = *(uint128_t *)v2;
                        sub_144dc3790(&local_128, &local_1a8);
                        v16 = *(uint64_u *)local_1c8;
                        local_138 = local_1a8;
                        sub_14551dd20(v16, local_1e8, &local_138, v14);
                        v10 = v_fsub32x4(v15, *(uint128_u *)local_1e8);
                        goto L_b8;
                    }
                }
            }
            v17 = *(uint128_t *)(((char *)((void *)v9)) + 1568);
            v10 = v_fsub32x4(v17, *(uint128_u *)(((char *)((void *)v9)) + 2096));
        }
    } else {
        v18 = (struct s_1457bbc90_34 *)sub_144e63d10(v5);
        if (v18 == NULL) {
            v10 = 0;
        } else {
            v19 = (struct s_1457bbc90_35 *)v18->f0x860_64;
            if (v19 != NULL) {
                if ((v19->f0x1d_8 & 2) != 0) {
                    v20 = v18->f0x688_64;
                    local_1b0 = 0xffffffff00000000;
                    *(uint64_u *)local_1e8 = v20;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v21);
                    v22 = (uint32_t)(uint16_t)v21 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v18))->vf47(local_1e8, &local_1b0, v22) != 0) {
                        sub_144e40a00(v18, local_1e8);
                        local_108 = *(uint128_t *)v2;
                        sub_144dc3790(&local_108, local_1c8);
                        v23 = local_1b0;
                        local_118 = *(uint128_t *)local_1c8;
                        sub_14551dd20(v23, &local_1a8, &local_118, v22);
                        v10 = v_fsub32x4(*(uint128_t *)local_1e8, local_1a8);
                        goto L_b8;
                    }
                }
            }
            sub_144e40a00(v18, local_1e8);
            v24 = *(uint128_t *)local_1e8;
            v10 = v_fsub32x4(v24, *(uint128_u *)(((char *)((void *)v18)) + 2096));
        }
    }
L_b8:
    *(uint128_t *)&local_1e8[16] = v10;
    v25 = a1->f0x218_32;
    v26 = (struct s_1457bbc90_32 *)a1->f0x10_64;
    local_148 = *(uint128_t *)v3;
    v27 = sub_1417380e0(v26, &local_148, v25);
    v28 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.0001f)) {
        v29 = 0;
    } else {
        v30 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = (uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < a2 * 1.3f), 0, 32), insert128(v27, as_u32(as_f32((uint32_t)v27) / a2), 0, 32), u128(0x3fa666663fa66666, 0x3fa666663fa66666));
        v29 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v33) & v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v4, 0, 1, 6, 3);
    }
    v36 = v1->f0x9c_32;
    local_1ec = as_u32(a2);
    v37 = ((uint64_t)(sub_144d9f7c0(v36)));
    v38 = (struct s_1457bbc90_36 *)sub_144ecfea0(((void *)(v37)));
    v39 = v38->f0x10_32;
    local_158 = *(uint128_t *)v38;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v39, 1,   &v40);
    v41 = (struct s_1457bbc90_37 *)sub_145033e90(((void *)(v37)));
    v42 = v41->f0x10_32;
    local_168 = *(uint128_t *)v41;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v42, 1,   &v43);
    v44 = v_shuffle32x4(v43, v40, 0, 4, 2, 3);
    v45 = v_select32x4(v_fcmp_ole32x4(0, v44), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v46 = v_fadd32x4(v44, v45);
    v47 = fmodf(v46, 6.2831855f);
    v48 = v_fsub32x4(v_shuffle32x4(v47, as_u128(fmodf(v_shuffle32x4(v46, v46, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v45);
    v49 = v_select32x4(v_fcmp_ole32x4(v44, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v44, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44, v_select32x4(v_fcmp_ole32x4(v48, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v48));
    v50 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v52 = fmodf(v51 + v50, 6.2831855f);
    v53 = as_f32((uint32_t)v52) - v51;
    v54 = insert128(v52, as_u32(v53), 0, 32);
    v55 = insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32);
    v56 = v_select32x4(v55, 0x40490fdb, v54);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)v56 ^ 0x80000000), as_f32((uint32_t)v56))) {
        v57 = sub_144e63d10(v36);
        if (v57 != 0) {
            v58 = *(uint128_t *)(v57 + 2112);
            *(uint128_t *)(v57 + 1584) = v58;
        }
    } else {
        v59 = (struct s_1457bbc90_38 *)sub_144e63d10(v36);
        if (v59 == NULL) {
            v60 = 0;
        } else {
            v61 = (struct s_1457bbc90_39 *)v59->f0x860_64;
            if (v61 == NULL) {
                sub_144fe4920(v59, local_1e8);
                v60 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v59)) + 2112));
            } else if ((v61->f0x1d_8 & 2) == 0) {
                sub_144fe4920(v59, local_1e8);
                v60 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v59)) + 2112));
            } else {
                v62 = v59->f0x688_64;
                *(uint64_u *)local_1c8 = 0xffffffff00000000;
                *(uint64_u *)local_1e8 = v62;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v63);
                v64 = (uint32_t)(uint16_t)v63 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v59))->vf47(local_1e8, local_1c8, v64) != 0) {
                    sub_144fe4920(v59, local_1e8);
                    sub_14551d6b0(*(uint64_u *)local_1c8, &local_1a8, v64);
                    v60 = v_fsub32x4(*(uint128_t *)local_1e8, local_1a8);
                } else {
                    sub_144fe4920(v59, local_1e8);
                    v60 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v59)) + 2112));
                }
            }
        }
        v65 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
        v68 = as_f32(rsqrtss(as_u32(v67)));
        v69 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67));
        v70 = v_select32x4(v55, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (0.01f > v69) {
            if (0.45f > as_f32((uint32_t)v70)) {
                v71 = sub_144e63d10(v1->f0x9c_32);
                v72 = as_f32(local_1ec);
                if (v71 == 0) goto L_1457bc17a;
                v73 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) < v72 + v72), 0, 32), insert128(v70, as_u32(as_f32((uint32_t)v70) / v72), 0, 32), u128(0x4000000040000000, 0x4000000040000000));
                v74 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < 0.0f), 0, 32), v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73);
                goto L_b20;
            }
        }
        v75 = as_f32(local_1ec);
        if (!(v69 * v75 > as_f32((uint32_t)v70))) goto L_1457bc17a;
        v71 = sub_144e63d10(v1->f0x9c_32);
        if (v71 == 0) goto L_1457bc17a;
        v74 = insert128(v56, as_u32(as_f32((uint32_t)v56) / v75), 0, 32);
    L_b20:
        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, -1, -1, 4, -1), *(uint128_u *)(v71 + 2112));
        *(uint128_t *)(v71 + 1584) = v76;
    }
L_1457bc17a:
    v77 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    if (0.0004f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))) {
        v29 = 0;
    }
    v79 = -((uint32_t)v8 & 1);
    v80 = *(uint128_u *)&local_1e8[16];
    v81 = v1->f0x9c_32;
    if (0.01f > as_f32((uint32_t)v27)) {
        v29 = 0;
    }
    local_188 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    local_198 = v_shuffle32x4(v80, v80, 2, 2, 2, 2);
    local_178 = v29;
    v6 = (struct s_1457bbc90_33 *)sub_141737fb0(v81, &local_178, &local_188, &local_198);
    return (uint64_t)v6;
}
