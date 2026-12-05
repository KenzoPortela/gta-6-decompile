#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a0e00.h"
#include "unsorted/140064f50.h"
#include "unsorted/14504c250.h"

__regs_t sub_1455a0e00(uint64_t a1, struct s_1455a0e00_1 *a2, uint32_t a3, struct s_1455a0e00_3 *a4, uint32_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint128_t xmm1;
    uint128_t xmm11;
    uint64_t v1, v23, v35, v47, v59, v82, v83, v84, v97, v108, v109, v117, v126, v134, v135, v136, v140,
        v141, v166, v167;
    int64_t v2, v3, v12, v16, v58, v60, v71, v76;
    uint32_t v4, v5, v6, v7, v14, v15, v17, v18, v21, v24, v26, v27, v29, v30, v31, v32, v41, v42, v45,
        v48, v49, v51, v52, v53, v54, v55, v57, v61, v62, v63, v64, v65, v66, v74, v75, v77, v78, v81,
        v85, v86, v88, v90, v91, v92, v93, v94, v103, v104, v107, v110, v111, v114, v115, v116, v118,
        v120, v121, v122, v124, v125, v129, v131, v132, v137, v138, v139, v145, v146, v147, v148, v149,
        v152, v154, v156, v160, v162, v164, v168, v169, v170, v172, v173;
    uint128_t v8, v9, v10, v11, v33, v34, v36, v37, v38, v39, v67, v68, v69, v70, v95, v96, v98, v99,
        v100, v101, v127;
    uint8_t v13, v22, v40, v46, v72, v102;
    bool v19, v20, v25, v28, v43, v44, v50, v56, v79, v80, v87, v89, v105, v106, v112, v113, v119;
    float v73, v142, v143, v144, v150, v151, v153, v155, v157, v158, v159, v161, v163, v165;
    void *v123, *v128, *v130, *v133, *v171, *v174;
    uint8_t local_158[192];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a2->f0x8_64;
    *(uint64_u *)&local_158[48] = a1;
    *(uint32_u *)&local_158[180] = a3;
    v2 = (uint32_t)(v1 >> 32);
    v3 = (uint32_t)v1;
    v4 = (uint32_t)(v1 >> 32) * (uint32_t)v1 - 1;
    v5 = v4 < a3 ? v4 : a3;
    v6 = v5 / (uint32_t)v1;
    v7 = v5 % (uint32_t)v1;
    v8 = a2->f0x0_64;
    v9 = a2->f0x10_64;
    *(uint32_u *)&local_158[44] = (uint32_t)(v1 >> 32);
    v10 = v_fdiv32x4(v_fmuladd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(insert128(xmm1, as_u32((float)(int64_t)(uint64_t)(v4 >= v7 ? v7 : v4)), 0, 32), insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(v4 < v6 ? v4 : v6)), 0, 32), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8), u128(0x42c8000042c80000, 0x42c8000042c80000))), v8) ^ u128(0x8000000080000000, 0x8000000080000000), v9);
    v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    v12 = f32_to_i64_trunc(as_f32((uint32_t)v10));
    v13 = (uint32_t)v_fcmp_ole32x4(0, v10) & (uint32_t)v_fcmp_ole32x4(0, v11);
    v14 = !(as_f32((uint32_t)v10) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v12 - 1);
    v15 = !((float)v3 > as_f32((uint32_t)v10) + 1.0f) ? 0xffffffff : (uint32_t)(v12 + 1);
    if ((uint32_t)v1 > v14 && (uint32_t)v1 > v15 && (uint32_t)v1 > (uint32_t)v12) {
        if ((v13 & 1) != 0) {
            v16 = f32_to_i64_trunc(as_f32((uint32_t)v11));
            v17 = !(as_f32((uint32_t)v11) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v16 - 1);
            v18 = !((float)v2 > as_f32((uint32_t)v11) + 1.0f) ? 0xffffffff : (uint32_t)(v16 + 1);
            v19 = v14 == -1;
            v20 = v17 == -1;
            if ((v20 | v19) != 0) {
                *(uint32_u *)&local_158[168] = 0xffffffff;
                if (v17 == -1) {
                    *(uint32_u *)&local_158[164] = 0xffffffff;
                    v21 = 0xffffffff;
                    v22 = v15 == -1;
                    goto L_b9;
                }
                v23 = v17 * (uint32_t)v1;
            } else {
                v24 = v17 * (uint32_t)v1;
                *(uint32_u *)&local_158[168] = (uint32_t)(v1 >> 32) > v17 ? v14 + v24 : 0xffffffff;
                v23 = v24;
            }
            v25 = v15 == -1;
            v22 = v25;
            *(uint32_u *)&local_158[164] = (uint32_t)(v1 >> 32) <= v17 ? 0xffffffff : (uint32_t)(v23 + v12);
            if (v20) {
                v21 = 0xffffffff;
                v2 = *(uint32_u *)&local_158[44];
            } else {
                v26 = *(uint32_u *)&local_158[44];
                if (v25) {
                    v21 = 0xffffffff;
                    v2 = v26;
                } else {
                    v21 = v26 > v17 ? (uint32_t)v23 + v15 : 0xffffffff;
                    v2 = v26;
                    v22 = 0;
                }
            }
        L_b9:
            *(uint32_u *)&local_158[160] = v21;
            v27 = (uint32_t)v1 * (uint32_t)v16;
            v28 = (uint32_t)v2 <= (uint32_t)v16;
            *(uint32_u *)&local_158[172] = v19 ? v14 : (v28 ? 0xffffffff : v14 + v27);
            *(uint32_u *)&local_158[156] = (v22 & 1) != 0 ? 0xffffffff : (v28 ? 0xffffffff : v27 + v15);
            if (v19 || v18 == -1) {
                *(uint32_u *)&local_158[176] = 0xffffffff;
                if (v18 == -1) {
                    *(uint32_u *)&local_158[148] = 0xffffffff;
                    v29 = 0xffffffff;
                    *(uint32_u *)&local_158[152] = v29;
                    goto L_b15;
                }
                v16 = v18 * (uint32_t)v1;
            } else {
                v30 = v18 * (uint32_t)v1;
                *(uint32_u *)&local_158[176] = (uint32_t)v2 > v18 ? v14 + v30 : 0xffffffff;
                v16 = v30;
            }
            *(uint32_u *)&local_158[148] = (uint32_t)v2 <= v18 ? 0xffffffff : (uint32_t)v12 + (uint32_t)v16;
            if ((((v18 == -1) | v22) & 1) != 0) {
                v31 = 0xffffffff;
                *(uint32_u *)&local_158[152] = v31;
                goto L_b15;
            }
            v32 = (uint32_t)v2 > v18 ? v15 + (uint32_t)v16 : 0xffffffff;
            *(uint32_u *)&local_158[152] = v32;
            goto L_b15;
        }
    }
    if ((v13 & 1) == 0) {
        v16 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 > (uint32_t)v12);
    } else {
        v33 = v_ftosi_rtz32x4(v10);
        v34 = v33 | (v_ashr32x4(v33, 31) & v_ftosi_rtz32x4(v_fsub32x4(v10, u128(0x4f0000004f000000, 0x4f0000004f000000))));
        v35 = (uint32_t)v34;
        v36 = v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v37 = v_eq32x4(v36, v36);
        v38 = v_add32x4(v34, v37) | v_fcmp_ugt32x4(0, v36);
        v39 = v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v1) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v40 = movemask64x2(v_shuffle32x4(v39, v39, 0, 0, 5, 5));
        v41 = (v40 & 1) == 0 ? 0xffffffff : (uint32_t)v34 + 1;
        v42 = (v40 & 2) == 0 ? 0xffffffff : (uint32_t)(v34 >> 32) + 1;
        v43 = (uint32_t)v38 == -1;
        v44 = (uint32_t)(v38 >> 32) == -1;
        if ((v44 | v43) == 1) {
            *(uint32_u *)&local_158[168] = 0xffffffff;
            if ((uint32_t)(v38 >> 32) == -1) {
                *(uint32_u *)&local_158[164] = 0xffffffff;
                v45 = 0xffffffff;
                v46 = v41 == -1;
                goto L_b50;
            }
            v47 = (uint32_t)(v38 >> 32) * (uint32_t)v1;
        } else {
            v48 = (uint32_t)(v38 >> 32) * (uint32_t)v1;
            v49 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1, v_umin32x4((uint128_t)v1, v38)) ^ (uint64_t)v37) & v37 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v38 + v48 : 0xffffffff;
            *(uint32_u *)&local_158[168] = v49;
            v47 = v48;
        }
        v50 = v41 == -1;
        v46 = v50;
        *(uint32_u *)&local_158[164] = (uint32_t)v1 <= (uint32_t)v34 ? 0xffffffff : (*(uint32_u *)&local_158[44] <= (uint32_t)(v38 >> 32) ? 0xffffffff : (uint32_t)(v47 + v35));
        if (v44) {
            v45 = 0xffffffff;
            v2 = *(uint32_u *)&local_158[44];
        } else {
            v51 = *(uint32_u *)&local_158[44];
            if (v50) {
                v45 = 0xffffffff;
                v2 = v51;
            } else {
                v45 = (uint32_t)v1 <= v41 ? 0xffffffff : (v51 <= (uint32_t)(v38 >> 32) ? 0xffffffff : (uint32_t)v47 + v41);
                v2 = v51;
                v46 = 0;
            }
        }
    L_b50:
        *(uint32_u *)&local_158[160] = v45;
        if (v43) {
            v52 = 0xffffffff;
        } else {
            v52 = (uint32_t)v1 <= (uint32_t)v38 ? 0xffffffff : ((uint32_t)v2 <= (uint32_t)(v34 >> 32) ? 0xffffffff : (uint32_t)v1 * (uint32_t)(v34 >> 32) + (uint32_t)v38);
        }
        *(uint32_u *)&local_158[172] = v52;
        if (v46 != 0) {
            v53 = 0xffffffff;
        } else {
            v53 = (uint32_t)v1 <= v41 ? 0xffffffff : ((uint32_t)v2 <= (uint32_t)(v34 >> 32) ? 0xffffffff : (uint32_t)v1 * (uint32_t)(v34 >> 32) + v41);
        }
        *(uint32_u *)&local_158[156] = v53;
        if (v43 || v42 == -1) {
            *(uint32_u *)&local_158[176] = 0xffffffff;
            if (v42 == -1) {
                v16 = (uint32_t)(v34 >> 32);
                xmm10 = u128(0x4330000000000000, 0x4330000000000000);
                *(uint32_u *)&local_158[148] = 0xffffffff;
                v54 = 0xffffffff;
                *(uint32_u *)&local_158[152] = v54;
                goto L_b15;
            }
            v16 = v42 * (uint32_t)v1;
        } else {
            v55 = v42 * (uint32_t)v1;
            *(uint32_u *)&local_158[176] = (uint32_t)v1 <= (uint32_t)v38 ? 0xffffffff : ((uint32_t)v2 <= v42 ? 0xffffffff : (uint32_t)v38 + v55);
            v16 = v55;
        }
        v56 = (uint32_t)v2 <= v42;
        *(uint32_u *)&local_158[148] = (uint32_t)v1 <= (uint32_t)v34 ? 0xffffffff : (v56 ? 0xffffffff : (uint32_t)(v16 + v35));
        if (((v42 == -1) | v46) != 0) {
            v57 = 0xffffffff;
            xmm10 = u128(0x4330000000000000, 0x4330000000000000);
            *(uint32_u *)&local_158[152] = v57;
        } else {
            v58 = (uint32_t)v1 <= v41 ? 0xffffffff : (v56 ? 0xffffffff : (uint32_t)v16 + v41);
            v16 = v58;
            xmm10 = u128(0x4330000000000000, 0x4330000000000000);
            *(uint32_u *)&local_158[152] = v58;
        }
    }
L_b15:
    v59 = a4->f0x8_64;
    *(uint64_u *)&local_158[184] = v3;
    v60 = (uint32_t)v59;
    v61 = (uint32_t)(v59 >> 32) * (uint32_t)v59;
    *(uint64_u *)&local_158[32] = v61;
    v62 = v61 - 1;
    v63 = a5;
    v64 = v62 < v63 ? v62 : v63;
    v65 = v64 / (uint32_t)v59;
    v66 = v64 % (uint32_t)v59;
    v67 = a4->f0x10_64;
    v68 = a4->f0x0_64;
    v69 = v_fdiv32x4(v_fmuladd32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v67, v_fadd32x4(v_shuffle32x4(insert128(xmm11, as_u32((float)(int64_t)(uint64_t)(v62 < v66 ? v62 : v66)), 0, 32), insert128(xmm11, as_u32((float)(int64_t)(uint64_t)(v62 < v65 ? v62 : v65)), 0, 32), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68), u128(0x42c8000042c80000, 0x42c8000042c80000))), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v68) ^ u128(0x8000000080000000, 0x8000000080000000), v67);
    v70 = v_shuffle32x4(v69, v69, 1, 1, 3, 3);
    v71 = f32_to_i64_trunc(as_f32((uint32_t)v69));
    v72 = v_fcmp_ole32x4(0, v69) & v_fcmp_ole32x4(0, v70);
    v73 = (float)v60;
    v74 = !(as_f32((uint32_t)v69) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v71 - 1);
    v75 = !(v73 > as_f32((uint32_t)v69) + 1.0f) ? 0xffffffff : (uint32_t)(v71 + 1);
    if ((uint32_t)v59 > v74 && (uint32_t)v59 > v75 && (uint32_t)v59 > (uint32_t)v71) {
        if ((v72 & 1) != 0) {
            v76 = f32_to_i64_trunc(as_f32((uint32_t)v70));
            v77 = !(as_f32((uint32_t)v70) + -1.0f >= 0.0f) ? 0xffffffff : (uint32_t)(v76 - 1);
            v78 = !((float)(int64_t)(uint64_t)(uint32_t)(v59 >> 32) > as_f32((uint32_t)v70) + 1.0f) ? 0xffffffff : (uint32_t)(v76 + 1);
            v79 = v74 == -1;
            v80 = v77 == -1;
            if ((v80 | v79) != 0) {
                *(uint32_u *)&local_158[136] = 0xffffffff;
                if (v77 == -1) {
                    *(uint32_u *)&local_158[132] = 0xffffffff;
                    v81 = 0xffffffff;
                    v82 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | (uint8_t)(v75 == -1);
                    goto L_b24;
                }
                v83 = v77 * (uint32_t)v59;
                v84 = 0xffffffff;
            } else {
                v85 = v77 * (uint32_t)v59;
                v86 = (uint32_t)(v59 >> 32) > v77 ? v74 + v85 : 0xffffffff;
                *(uint32_u *)&local_158[136] = v86;
                v83 = v85;
                v84 = v86;
            }
            v87 = v75 == -1;
            v82 = (v84 & 0xffffffffffffff00) | (uint8_t)v87;
            *(uint32_u *)&local_158[132] = (uint32_t)(v59 >> 32) <= v77 ? 0xffffffff : (uint32_t)(v83 + v71);
            if (v80 || v87) {
                v81 = 0xffffffff;
            } else {
                v81 = (uint32_t)(v59 >> 32) > v77 ? (uint32_t)v83 + v75 : 0xffffffff;
                v82 = 0;
            }
        L_b24:
            *(uint32_u *)&local_158[128] = v81;
            v88 = (uint32_t)v59 * (uint32_t)v76;
            v89 = (uint32_t)(v59 >> 32) <= (uint32_t)v76;
            *(uint32_u *)&local_158[140] = v79 ? v74 : (v89 ? 0xffffffff : v74 + v88);
            *(uint32_u *)&local_158[124] = ((uint8_t)v82 & 1) != 0 ? 0xffffffff : (v89 ? 0xffffffff : v88 + v75);
            if (v79 || v78 == -1) {
                *(uint32_u *)&local_158[144] = 0xffffffff;
                if (v78 == -1) {
                    *(uint32_u *)&local_158[116] = 0xffffffff;
                    v90 = 0xffffffff;
                    *(uint32_u *)&local_158[120] = v90;
                    goto L_b30;
                }
                v91 = v78 * (uint32_t)v59;
            } else {
                v92 = v78 * (uint32_t)v59;
                *(uint32_u *)&local_158[144] = (uint32_t)(v59 >> 32) > v78 ? v74 + v92 : 0xffffffff;
                v91 = v92;
            }
            *(uint32_u *)&local_158[116] = (uint32_t)(v59 >> 32) <= v78 ? 0xffffffff : (uint32_t)v71 + v91;
            if ((((v78 == -1) | (uint8_t)v82) & 1) != 0) {
                v93 = 0xffffffff;
                *(uint32_u *)&local_158[120] = v93;
                goto L_b30;
            }
            v94 = (uint32_t)(v59 >> 32) > v78 ? v75 + v91 : 0xffffffff;
            *(uint32_u *)&local_158[120] = v94;
            goto L_b30;
        }
    }
    if ((v72 & 1) == 0) {
        v82 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v59 > v75);
    } else {
        v95 = v_ftosi_rtz32x4(v69);
        v96 = v95 | (v_ftosi_rtz32x4(v_fsub32x4(v69, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v95, 31));
        v97 = (uint32_t)v96;
        v98 = v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v99 = v_eq32x4(v98, v98);
        v100 = v_fcmp_ugt32x4(0, v98) | v_add32x4(v96, v99);
        v101 = v_fcmp_olt32x4(v_fadd32x4(v69, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v59) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v102 = movemask64x2(v_shuffle32x4(v101, v101, 0, 0, 5, 5));
        v103 = (v102 & 1) == 0 ? 0xffffffff : (uint32_t)v96 + 1;
        v104 = (v102 & 2) == 0 ? 0xffffffff : (uint32_t)(v96 >> 32) + 1;
        v105 = (uint32_t)v100 == -1;
        v106 = (uint32_t)(v100 >> 32) == -1;
        if ((v106 | v105) == 1) {
            *(uint32_u *)&local_158[136] = 0xffffffff;
            if ((uint32_t)(v100 >> 32) == -1) {
                *(uint32_u *)&local_158[132] = 0xffffffff;
                v107 = 0xffffffff;
                v82 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | (uint8_t)(v103 == -1);
                goto L_b65;
            }
            v108 = (uint32_t)(v100 >> 32) * (uint32_t)v59;
            v109 = 0xffffffff;
        } else {
            v110 = (uint32_t)(v100 >> 32) * (uint32_t)v59;
            v111 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v59, v_umin32x4((uint128_t)v59, v100)) ^ (uint64_t)v99) & v99 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v100 + v110 : 0xffffffff;
            *(uint32_u *)&local_158[136] = v111;
            v108 = v110;
            v109 = v111;
        }
        v112 = (uint32_t)(v59 >> 32) <= (uint32_t)(v100 >> 32);
        v113 = v103 == -1;
        v82 = (v109 & 0xffffffffffffff00) | (uint8_t)v113;
        *(uint32_u *)&local_158[132] = (uint32_t)v59 <= (uint32_t)v96 ? 0xffffffff : (v112 ? 0xffffffff : (uint32_t)(v108 + v97));
        if (v106 || v113) {
            v107 = 0xffffffff;
        } else {
            v107 = (uint32_t)v59 <= v103 ? 0xffffffff : (v112 ? 0xffffffff : (uint32_t)v108 + v103);
            v82 = 0;
        }
    L_b65:
        *(uint32_u *)&local_158[128] = v107;
        if (v105) {
            v114 = 0xffffffff;
        } else {
            v114 = (uint32_t)v59 <= (uint32_t)v100 ? 0xffffffff : ((uint32_t)(v59 >> 32) <= (uint32_t)(v96 >> 32) ? 0xffffffff : (uint32_t)v59 * (uint32_t)(v96 >> 32) + (uint32_t)v100);
        }
        *(uint32_u *)&local_158[140] = v114;
        if ((uint8_t)v82 != 0) {
            v115 = 0xffffffff;
        } else {
            v115 = (uint32_t)v59 <= v103 ? 0xffffffff : ((uint32_t)(v59 >> 32) <= (uint32_t)(v96 >> 32) ? 0xffffffff : (uint32_t)v59 * (uint32_t)(v96 >> 32) + v103);
        }
        *(uint32_u *)&local_158[124] = v115;
        if (v105 || v104 == -1) {
            *(uint32_u *)&local_158[144] = 0xffffffff;
            if (v104 == -1) {
                *(uint32_u *)&local_158[116] = 0xffffffff;
                v116 = 0xffffffff;
                *(uint32_u *)&local_158[120] = v116;
                goto L_b30;
            }
            v117 = v104 * (uint32_t)v59;
        } else {
            v118 = v104 * (uint32_t)v59;
            *(uint32_u *)&local_158[144] = (uint32_t)v59 <= (uint32_t)v100 ? 0xffffffff : ((uint32_t)(v59 >> 32) <= v104 ? 0xffffffff : (uint32_t)v100 + v118);
            v117 = v118;
        }
        v119 = (uint32_t)(v59 >> 32) <= v104;
        *(uint32_u *)&local_158[116] = (uint32_t)v59 <= (uint32_t)v96 ? 0xffffffff : (v119 ? 0xffffffff : (uint32_t)(v117 + v97));
        if (((v104 == -1) | (uint8_t)v82) != 0) {
            v120 = 0xffffffff;
            *(uint32_u *)&local_158[120] = v120;
        } else {
            v121 = (uint32_t)v59 <= v103 ? 0xffffffff : (v119 ? 0xffffffff : (uint32_t)v117 + v103);
            *(uint32_u *)&local_158[120] = v121;
        }
    }
L_b30:
    v122 = a5;
    v123 = *(ptr_u *)&local_158[48];
    v124 = v62 >= v122 ? v122 : v62;
    v125 = (uint32_t)(v59 >> 32) - 1;
    *(uint32_u *)&local_158[60] = (uint32_t)v59 - 1;
    v126 = 0;
    v127 = insert128(xmm11, as_u32(v73), 0, 32);
    do {
        v128 = v123 + v126 * 24;
        v129 = *(uint32_u *)(local_158 + (v126 << 2) + 116);
        if (v129 != -1) {
            v130 = v128 + 4;
            v131 = *(uint32_u *)v130;
            v132 = *(uint32_u *)&local_158[180];
            *(uint32_u *)v130 = v131 + 1;
            v133 = v128 + ((uint64_t)v131 << 3);
            *(uint32_u *)(v133 + 8) = v132;
            *(uint32_u *)(v133 + 12) = v129;
            v134 = v129;
            goto continue_b86;
        }
        if (a5 == -1) {
            v135 = 0;
            v136 = 0;
        } else {
            v135 = v124 % (uint32_t)v59;
            v136 = v124 / (uint32_t)v59;
        }
        v137 = v126 - 1;
        if (v137 > 6) {
            v138 = v126;
        } else {
            switch ((uint64_t)v137) {
            case 0:
                if ((uint32_t)v135 != *(uint32_u *)&local_158[60]) {
                    v138 = 0;
                } else {
                    v138 = (uint64_t)((uint32_t)v136 != v125) + 1;
                }
                break;
            case 1: case 3: case 5:
                v138 = v126;
                break;
            case 2:
                v138 = (uint32_t)v135 != *(uint32_u *)&local_158[60] ? 4 : (uint64_t)((uint32_t)v136 == 0) + 2;
                break;
            case 4:
                v138 = ((uint32_t)v135 | (uint32_t)v136) == 0 ? 5 : ((uint64_t)((uint32_t)v135 == 0) << 1) + 4;
                break;
            case 6:
                if ((uint32_t)v135 != 0) {
                    v138 = 0;
                } else {
                    v138 = (uint64_t)((uint32_t)v136 == v125) | 6;
                }
                break;
            default:
                __unreachable();
            }
        }
        v134 = v138;
        v139 = *(uint32_u *)(local_158 + (v134 << 2) + 148);
        if (v139 == -1) goto continue_b86;
        v134 = sub_14504cb50(*(uint64_u *)&local_158[184], *(uint32_u *)&local_158[44], v139);
        v140 = (uint32_t)v126;
        v141 = *(int32_u *)(g_14676e010 + (v140 << 2)) + (uint64_t)g_14676e010;
        v142 = (float)(int32_t)v134 * (1.0f / v73);
        v127 = insert128(xmm10, as_u32(v142), 0, 32);
        switch (v140) {
        case 0: case 4:
            if (v126 == 0) {
                v143 = 0.0f;
            } else {
                v143 = (float)(int32_t)(v134 - 1);
            }
            *(float_u *)&local_158[84] = v143;
            v123 = *(ptr_u *)&local_158[48];
            v144 = f32_round_floor(v142 * (float)(int64_t)(uint64_t)(uint32_t)v135);
            *(float_u *)&local_158[80] = v144;
            if ((uint32_t)v134 * (uint32_t)v134 <= *(uint32_u *)&local_158[32]) {
                v145 = 1;
                v127 = insert128(xmm10, as_u32(v144), 0, 32);
                goto L_b117;
            }
            v127 = *(uint128_t *)&local_158[80];
            *(float_u *)&local_158[96] = as_f32((uint32_t)v127) + 1.0f;
            *(uint32_u *)&local_158[100] = (uint32_t)(v127 >> 32);
            v145 = 2;
            goto L_b117;
        case 1:
            if ((uint32_t)v135 != *(uint32_u *)&local_158[60]) {
                v123 = *(ptr_u *)&local_158[48];
                v146 = (uint32_t)v134 * (uint32_t)v134;
                if (((uint8_t)v135 & 1) == 0 && v146 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(uint32_u *)&local_158[84] = 0;
                v127 = insert128(xmm10, as_u32(f32_round_ceil(v142 * (float)(int64_t)(uint64_t)(uint32_t)v135)), 0, 32);
                v147 = v146;
                goto L_b133;
            }
            v123 = *(ptr_u *)&local_158[48];
            if ((uint32_t)v136 == v125) {
                *(uint64_u *)&local_158[80] = 0;
                v145 = 1;
                goto L_b117;
            }
            v148 = (uint32_t)v134 * (uint32_t)v134;
            if (((uint8_t)v136 & 1) == 0 && v148 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(uint32_u *)&local_158[80] = 0;
            v149 = v148;
            goto L_b136;
        case 2: case 6:
            if (v126 == 2) {
                v150 = 0.0f;
            } else {
                v150 = (float)(int32_t)(v134 - 1);
            }
            *(float_u *)&local_158[80] = v150;
            v123 = *(ptr_u *)&local_158[48];
            v151 = f32_round_floor(v142 * (float)(int64_t)(uint64_t)(uint32_t)v136);
            *(float_u *)&local_158[84] = v151;
            if ((uint32_t)v134 * (uint32_t)v134 <= *(uint32_u *)&local_158[32]) {
                v145 = 1;
                v127 = insert128(xmm10, as_u32(v151), 0, 32);
                goto L_b117;
            }
            v152 = *(uint32_u *)&local_158[80];
            v153 = *(float_u *)&local_158[84] + 1.0f;
            *(uint32_u *)&local_158[96] = v152;
            *(float_u *)&local_158[100] = v153;
            v145 = 2;
            v127 = v152;
            goto L_b117;
        case 3:
            if ((uint32_t)v136 == 0 && (uint32_t)v135 == *(uint32_u *)&local_158[60]) {
                *(uint32_u *)&local_158[80] = 0;
                v127 = insert128(xmm10, as_u32((float)(int32_t)(v134 - 1)), 0, 32);
                v123 = *(ptr_u *)&local_158[48];
                break;
            }
            v123 = *(ptr_u *)&local_158[48];
            v154 = (uint32_t)v134 * (uint32_t)v134;
            if ((uint32_t)v135 != *(uint32_u *)&local_158[60]) {
                if (((uint8_t)v135 & 1) == 0 && v154 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(float_u *)&local_158[84] = (float)(int32_t)(v134 - 1);
                v127 = insert128(xmm10, as_u32(f32_round_floor(v142 * (float)(int64_t)(uint64_t)(uint32_t)v135)), 0, 32);
                v147 = v154;
                goto L_b133;
            }
            if (((uint8_t)v136 & 1) != 0 && v154 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(uint32_u *)&local_158[80] = 0;
            v127 = insert128(0xbf800000, as_u32(-1.0f + f32_round_floor(v142 * (float)(int64_t)(uint64_t)(uint32_t)v136)), 0, 32);
            *(uint32_u *)&local_158[84] = v127;
            goto L_b192;
        case 5:
            if (((uint32_t)v135 | (uint32_t)v136) == 0) {
                v155 = (float)(int32_t)(v134 - 1);
                *(float_u *)&local_158[80] = v155;
                v127 = insert128(xmm10, as_u32(v155), 0, 32);
                v123 = *(ptr_u *)&local_158[48];
                break;
            }
            v123 = *(ptr_u *)&local_158[48];
            v156 = (uint32_t)v134 * (uint32_t)v134;
            if ((uint32_t)v135 == 0) {
                if (((uint8_t)v136 & 1) != 0 && v156 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(float_u *)&local_158[80] = (float)(int32_t)(v134 - 1);
                v127 = insert128(0xbf800000, as_u32(-1.0f + f32_round_floor(v142 * (float)(int64_t)(uint64_t)(uint32_t)v136)), 0, 32);
                *(uint32_u *)&local_158[84] = v127;
                goto L_b192;
            }
            if (((uint8_t)v135 & 1) != 0 && v156 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(float_u *)&local_158[84] = (float)(int32_t)(v134 - 1);
            v157 = f32_round_floor(v142 * (float)(int64_t)(uint64_t)(uint32_t)v135);
            v127 = insert128(0xbf800000, as_u32(-1.0f + v157), 0, 32);
            *(uint32_u *)&local_158[80] = v127;
            v145 = 1;
            goto L_b117;
        case 7:
            if ((uint32_t)v135 != 0) {
                v123 = *(ptr_u *)&local_158[48];
                if (((uint8_t)v135 & 1) != 0 && (uint32_t)v134 * (uint32_t)v134 < *(uint32_u *)&local_158[32]) goto continue_b86;
                *(uint32_u *)&local_158[84] = 0;
                v158 = f32_round_ceil(v142 * (float)(int64_t)(uint64_t)(uint32_t)v135);
                v127 = insert128(0xbf800000, as_u32(-1.0f + v158), 0, 32);
                *(uint32_u *)&local_158[80] = v127;
                goto L_b186;
            }
            v123 = *(ptr_u *)&local_158[48];
            if ((uint32_t)v136 == v125) {
                v159 = (float)(int32_t)(v134 - 1);
                *(float_u *)&local_158[80] = v159;
                *(uint32_u *)&local_158[84] = 0;
                v127 = insert128(xmm10, as_u32(v159), 0, 32);
                v145 = 1;
                goto L_b117;
            }
            v160 = (uint32_t)v134 * (uint32_t)v134;
            if (((uint8_t)v136 & 1) == 0 && v160 < *(uint32_u *)&local_158[32]) goto continue_b86;
            *(float_u *)&local_158[80] = (float)(int32_t)(v134 - 1);
            v149 = v160;
            goto L_b136;
        default:
            __indirect_jump(__undef64(),   v134,   v141,   g_14676e010,   v128,   v126,   v60,   v125,   v82,   v123,   v136,   v135,   v124,   v139);
        }
        *(uint32_u *)&local_158[84] = v127;
        v145 = 1;
        goto L_b117;
    L_b192:
        v145 = 1;
        goto L_b117;
    L_b136:
        v161 = f32_round_ceil(v142 * (float)(int64_t)(uint64_t)(uint32_t)v136);
        *(float_u *)&local_158[84] = v161;
        v162 = *(uint32_u *)&local_158[32];
        if (v149 <= v162) {
            if (v149 != v162) {
                v145 = 1;
                v127 = insert128(xmm10, as_u32(v161), 0, 32);
                goto L_b117;
            }
            v163 = v161 + 1.0f;
            *(float_u *)&local_158[84] = v163;
            v145 = 1;
            v127 = insert128(xmm10, as_u32(v163), 0, 32);
            goto L_b117;
        }
        v127 = insert128(0x40000000, as_u32(2.0f + v161), 0, 32);
        *(uint32_u *)&local_158[84] = v127;
        v145 = 1;
        goto L_b117;
    L_b133:
        *(uint32_u *)&local_158[80] = v127;
        v164 = *(uint32_u *)&local_158[32];
        if (v147 <= v164) {
            if (v147 != v164) {
                v145 = 1;
                goto L_b117;
            }
            v165 = as_f32((uint32_t)v127) + 1.0f;
            *(float_u *)&local_158[80] = v165;
            v145 = 1;
            v127 = insert128(v127, as_u32(v165), 0, 32);
            goto L_b117;
        }
        v127 = insert128(0x40000000, as_u32(2.0f + as_f32((uint32_t)v127)), 0, 32);
        *(uint32_u *)&local_158[80] = v127;
    L_b186:
        v145 = 1;
    L_b117:
        v166 = 0;
        for (;;) {
            v167 = (uint64_t)local_158 + v166;
            v168 = f32_to_i64_trunc(*(float_u *)(v167 + 80));
            if ((uint32_t)v134 > v168) {
                v169 = f32_to_i64_trunc(*(float_u *)(v167 + 84));
                if ((uint32_t)v134 > v169) {
                    v170 = v169 * (uint32_t)v134 + v168;
                    if (v170 != -1) {
                        v171 = v128 + 4;
                        v172 = *(uint32_u *)v171;
                        v173 = v172 + 1;
                        *(uint32_u *)v171 = v173;
                        v174 = v128 + ((uint64_t)v172 << 3);
                        *(uint32_u *)(v174 + 8) = v139;
                        *(uint32_u *)(v174 + 12) = v170;
                        v82 = v173;
                    }
                }
            }
            v166 = v166 + 16;
            if (v145 << 4 == v166) break;
        }
    continue_b86:
        v126 = v126 + 1;
    } while (v126 != 8);
    return __regs(  v134,   v127);
}
