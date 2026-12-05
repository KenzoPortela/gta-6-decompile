#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fad0c0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140008a30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140030e40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff510.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140acfe80.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140c96050.h"
#include "unsorted/140d8c280.h"
#include "unsorted/142820540.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/145033df0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1452448d0.h"
#include "unsorted/1452f0250.h"
#include "unsorted/14551dd20.h"

void sub_141fad0c0(struct class_1462f70a0 *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint32_t a10, uint64_t a11)
{
    uint64_t v1, v2, v17, v21, v24, v62, v96;
    uint32_t v3, v23, v25, v63;
    void *v4, *v88;
    struct s_141fad0c0_32 *v5;
    struct s_141fad0c0_33 *v6;
    uint8_t v7, v16, v57, v58, v59, v60, v71, v76;
    float v8, v10, v11, v12, v14, v42, v44, v55, v56, v66, v67, v72, v73, v74, v75, v83, v95, v99, v101,
        v104;
    struct s_141fad0c0_34 *v9;
    uint128_t v13, v15, v19, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v61, v64, v65, v70, v78, v79,
        v80, v81, v84, v90, v91, v92, v94, v98, v100, v102, v103, v105, v106;
    struct s_141fad0c0_35 *v18;
    struct s_141fad0c0_36 *v20;
    bool v68, v82, v87, v93;
    struct s_1401ff510_0 *v69;
    struct s_144e40a00_0 *v77;
    struct s_144e40a00_0 *v85;
    struct s_141fad0c0_40 *v86;
    struct s_141fad0c0_41 *v89;
    struct s_141fad0c0_42 *v97;
    uint8_t local_1cc[4];
    uint64_t local_1c8;
    uint8_t local_1bc[4];
    uint8_t local_1b8[16];
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = a1->f0xb0_64;
    local_1c8 = (uint64_t)a3;
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (void *)sub_144e6ea40(v3);
    v5 = (struct s_141fad0c0_32 *)sub_144d9f7c0(v3);
    *(uint8_t *)a2 = 0;
    if (v4 == NULL || v5 == NULL) {
        return;
    }
    v6 = (struct s_141fad0c0_33 *)sub_144e63d10(*(uint32_u *)v2);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = v6->f0x638_f32;
        v7 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) > 1.0f;
    }
    v9 = (struct s_141fad0c0_34 *)sub_144ecfea0(v5);
    sub_1452448d0(v9, local_1b8);
    v10 = *(float_u *)&local_1b8[8];
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v5))), local_198);
    v11 = *(float_u *)&local_198[8] - v10;
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    v16 = (f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) > 2.0943952f) | v7;
    if ((v16 & 1) != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v4))), 0xd907a452);
    }
    if (a4 > 100.0f) {
        return;
    }
    v17 = a1->f0xb0_64;
    v18 = (struct s_141fad0c0_35 *)sub_144e63d10(*(uint32_u *)(v17 + 156));
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = (struct s_141fad0c0_36 *)v18->f0x860_64;
        if (v20 == NULL) {
            sub_144e40a00(v18, local_1b8);
            v19 = v_fsub32x4(*(uint128_t *)local_1b8, *(uint128_u *)(((char *)((void *)v18)) + 2096));
            v17 = (uint64_t)local_1b8;
        } else if ((v20->f0x1d_8 & 2) != 0) {
            v21 = v18->f0x688_64;
            local_1a0 = 0xffffffff00000000;
            *(uint64_u *)local_1b8 = v21;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v22);
            v23 = (uint32_t)(uint16_t)v22 | 0x10000;
            *(uint32_u *)local_1cc = v23;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v18))->vf47(local_1b8, &local_1a0, v23) == 0) {
                sub_144e40a00(v18, local_1b8);
                v19 = v_fsub32x4(*(uint128_t *)local_1b8, *(uint128_u *)(((char *)((void *)v18)) + 2096));
                v17 = (uint64_t)local_1b8;
            } else {
                sub_144e40a00(v18, local_1b8);
                local_138 = *(uint128_t *)(v17 + 112);
                sub_144dc3790(&local_138, &local_d8);
                v24 = local_1a0;
                local_148 = local_d8;
                sub_14551dd20(v24, local_198, &local_148, *(uint32_u *)local_1cc);
                v19 = v_fsub32x4(*(uint128_t *)local_1b8, *(uint128_u *)local_198);
            }
        } else {
            sub_144e40a00(v18, local_1b8);
            v19 = v_fsub32x4(*(uint128_t *)local_1b8, *(uint128_u *)(((char *)((void *)v18)) + 2096));
            v17 = (uint64_t)local_1b8;
        }
    }
    v25 = v9->f0x10_32;
    local_158 = *(uint128_t *)v9;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v25, 1,   &v26);
    v27 = (uint32_t)v26;
    v28 = (uint128_t)as_u32(as_f32((uint32_t)v26) * -0.63661975f);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
    v32 = v_sitof32x4(v31);
    v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v37 = v31 & u128(0x100000001, 0x100000001);
    v38 = v_select32x4(v_eq32x4(v37, 0), v36, v35);
    v39 = v_select32x4(v_sub32x4(0, v37), v36, v35);
    v40 = v_fmul32x4(v19, v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v41 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
    v42 = f32_fma(as_f32((uint32_t)v19), as_f32((uint32_t)v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v41));
    v43 = insert128(v41, as_u32(v42), 0, 32);
    if (0.0f >= v42) {
        return;
    }
    v44 = as_f32(a10);
    v45 = *(uint128_t *)a5;
    v46 = *(uint128_t *)a6;
    v47 = (uint64_t)v45;
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v45), v46);
    v53 = v_fmul32x4(v_shuffle32x4(v52, v52, 1, 0, 6, 7), v46);
    v54 = v_fsub32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)(v54 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v56 = f32_max_x86(v55, as_f32((uint32_t)v54));
    v57 = as_f32((uint32_t)v54) > v55;
    v58 = v57;
    v59 = v56 >= 0.15f;
    v60 = v59;
    if (a1->f0x23e_8 == 1) {
        v61 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, *(uint128_u *)(((char *)((void *)a1)) + 432))) & 7) == 0) {
            *(uint8_t *)local_1cc = v57;
            *(uint32_u *)local_1bc = 0;
            v62 = (uint64_t)local_e8;
            goto L_b15;
        }
    }
    if (a1->f0x23f_8 == 1) {
        v61 = *(uint128_t *)(((char *)((void *)a1)) + 464);
        v63 = movemask32x4(v_fcmp_oeq32x4(v61, *(uint128_u *)(((char *)((void *)a1)) + 432)));
        if ((~(uint8_t)v63 & 7) != 0) goto L_b16;
        *(uint8_t *)local_1cc = v57;
        *(uint32_u *)local_1bc = ((uint64_t)v63 & 0xffffffffffffff00) | 1;
        v62 = (uint64_t)local_f8;
    L_b15:
        local_168 = *(uint128_t *)(a1->f0xb0_64 + 112);
        sub_144dc3790(&local_168, ((void *)(v62)));
        v64 = v_fsub32x4(v61, *(uint128_u *)v62);
        v65 = v_fmul32x4(v64, v64);
        v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
        v67 = as_f32(rsqrtss(as_u32(v66)));
        v68 = 0.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v66), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66), 0, 32))) - (v44 + a4);
        v60 = v68 | v59;
        v58 = v68 ? (uint32_t)*(uint8_t *)local_1bc : (uint32_t)*(uint8_t *)local_1cc;
    }
L_b16:
    v69 = (struct s_1401ff510_0 *)sub_144e6e9f0(v4);
    v70 = sub_1401ff510(v69, 0xc2499d5a);
    if (v60 == 0) {
        v71 = 0;
    } else if (f32_lessgreater(as_f32((uint32_t)v70), 0.0f) || f32_unordered(as_f32((uint32_t)v70), 0.0f)) {
        v71 = (0.0f > as_f32((uint32_t)v70)) ^ v58;
    } else {
        v71 = 0;
    }
    if (0.0f >= a4 && v71 == 0) {
        return;
    }
    v72 = a4 / v42;
    v73 = as_f32(a8);
    if ((uint8_t)!(0.0f > as_f32((uint32_t)v54)) != v58) {
        v74 = 0.0f;
    } else {
        v74 = v56 * 0.5f;
    }
    v75 = f32_min_x86(0.2f, f32_fma(v44, v44, 0.01f) + v74 + a1->f0x238_f32);
    *(uint8_t *)a2 = v75 >= v73;
    if (v72 > 0.3f || !(v75 >= v73)) {
        return;
    }
    v76 = a9;
    if (((v76 ^ 1) | (v42 >= 4.0f)) == 0) {
        if (local_1c8 == 0) {
            return;
        }
        if (*(uint8_t *)(local_1c8 + 48) != 3) {
            return;
        }
        v77 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(local_1c8 + 156));
        if (v77 == NULL) {
            v78 = 0;
        } else {
            sub_144e40a00(v77, local_1b8);
            v79 = *(uint128_t *)local_1b8;
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        }
        sub_142821270(((struct s_140acfe80_0 *)(a1)), ((struct s_1400016d0_33 *)(local_1c8)), v78, __noarg);
    } else if (v42 > 0.8f) {
        v82 = v76 == 0;
        if (v82) {
            v83 = 0.2f;
        } else {
            v83 = 0.7f;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v84);
        if (!(a1->f0x13c_f32 >= v83 * as_f32((uint32_t)v84))) {
            return;
        }
        if ((((uint8_t)((uint32_t)v_fcmp_ole32x4(0x40800000, v43) | (uint32_t)v_fcmp_ugt32x4(v43, 0x40000000)) | v16) & 1) == 0) {
            local_178 = *(uint128_t *)(a1->f0xb0_64 + 112);
            sub_144dc3790(&local_178, local_108);
            if ((uint8_t)sub_1428215c0(local_108) == 0) {
                local_118 = *(uint128_t *)a11;
                if ((uint8_t)sub_1428215c0(&local_118) == 0) {
                    sub_140c5aec0(v4, 0xd907a452, 1, 500);
                }
            }
        }
        if (0.15f > v72 && (v16 & !(v42 >= 4.0f)) == 0) {
            if (local_1c8 != 0) {
                v85 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(local_1c8 + 156));
                if (v85 != NULL) {
                    v86 = (struct s_141fad0c0_40 *)sub_1450ed6c0(*(uint32_u *)(a1->f0xb0_64 + 156));
                    v87 = v86 == NULL;
                    if (v87) {
                        v88 = NULL;
                    } else {
                        v88 = (void *)v86->f0x10_64;
                    }
                    v89 = (struct s_141fad0c0_41 *)local_1c8;
                    if (v89->f0x30_8 == 2 && (v87 | (v88 != v89)) != 0) {
                        sub_144e40a00(v85, local_1b8);
                        v90 = *(uint128_t *)local_1b8;
                        v91 = v_fmul32x4(v90, v90);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > 1.0f) {
                            v92 = v_fmul32x4(v19, v90);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 0.0f) {
                                v58 = v58 ^ 1;
                            }
                        }
                    }
                }
            }
            v93 = v58 != 0;
            if (v93) {
                v94 = 0xbf800000;
            } else {
                v94 = 0x3f800000;
            }
            if (a1->f0x23d_8 == 1) {
                v95 = a1->f0x138_f32;
                if (v95 > 0.0f) {
                    v96 = v76 != 0 ? a7 : (uint64_t)a1 + 432;
                    local_188 = *(uint128_t *)(a1->f0xb0_64 + 112);
                    sub_144dc3790(&local_188, &local_128);
                    v97 = (struct s_141fad0c0_42 *)a6;
                    v98 = v_fsub32x4(*(uint128_t *)v96, local_128);
                    v99 = as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3)) * v97->f0x0_f32;
                    if (v93) {
                        v100 = 0x3dcccccd;
                    } else {
                        v100 = 0xbdcccccd;
                    }
                    v101 = f32_fma(as_f32((uint32_t)v98), v97->f0x4_f32, -v99);
                    if (v93) {
                        v102 = 0;
                        v103 = (uint128_t)as_u32(v95) ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v102 = (uint128_t)as_u32(v95);
                        v103 = 0;
                    }
                    v104 = as_f32((uint32_t)v100) + v101;
                    v105 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v104 < as_f32((uint32_t)v103)), 0, 32), v103, insert128(v102, as_u32(f32_min_x86(as_f32((uint32_t)v102), v104)), 0, 32));
                    v94 = insert128(v105, as_u32(as_f32((uint32_t)v105) / v95), 0, 32);
                }
            }
            sub_140917780(v4, 0xc2499d5a, v94, 250);
            if (!v82) {
                *(uint32_u *)local_1b8 = 0x34d90761;
                sub_1404b8950(v69, 0xc5a1d00e, local_1b8, 1);
            }
            if (v71 != 0) {
                *(uint8_t *)local_1b8 = 1;
                sub_140264ac0(v69, 0x97bef93a, local_1b8, 1);
            }
        }
        sub_140bd3520(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0xb0_64 + 156)))) + 8144)));
    } else {
        if (!(v42 > 0.0f)) {
            return;
        }
        if (!(0.15f > v72)) {
            return;
        }
        if (v58 != 0) {
            v106 = 0x3f000000;
        } else {
            v106 = 0xbf000000;
        }
        sub_140917780(v4, 0x216dc3c, v106, 500);
    }
    return;
}
