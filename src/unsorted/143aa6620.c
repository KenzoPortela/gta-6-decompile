#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143aa6620.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140040480.h"
#include "unsorted/1405f39c0.h"
#include "unsorted/140be28f0.h"
#include "unsorted/140be3710.h"
#include "unsorted/140c2b090.h"
#include "unsorted/1416b92a0.h"
#include "unsorted/1432083b0.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/143ad6090.h"
#include "unsorted/143ad6280.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1452444e0.h"
#include "unsorted/1452445a0.h"

void sub_143aa6620(struct s_143aa6620_0 *a1, struct s_143aa6620_1 *a2, struct s_143aa6620_2 *a3)
{
    struct s_143aa6620_32 *v1;
    struct s_143aa6620_33 *v2;
    uint8_t v3;
    struct s_143aa6620_34 *v4;
    int32_t v5, v13, v18;
    uint64_t v6, v8, v10, v15, v23, v24, v32, v183;
    uint32_t v7, v14, v26, v81;
    void *v9, *v11, *v16, *v17, *v20, *v22;
    uint128_t v12, v19, v21, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v45, v49, v50, v51, v53, v54, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v82, v85, v88, v89, v92, v93, v95, v96, v98, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v126, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v184, v185, v186, v187, v188, v189, v190, v191, v192, v195, v197, v198;
    struct s_143aa6620_35 *v25;
    float v43, v44, v46, v47, v48, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v83, v84,
        v86, v90, v91, v94, v97, v99, v100, v124, v125, v127, v128, v129, v130, v131, v132, v133, v134,
        v193, v194, v196;
    struct s_144e2d5a0_1 *v87;
    uint32_t local_234;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[128];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_143ad6090(a1, a2, a3) != 0) {
        return;
    }
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_1405f39c0(a1, a3, &local_f8);
    v1 = (struct s_143aa6620_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143aa6620_33 *)sub_1450bd950(a2->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_143aa6620_34 *)v2->f0x2148_64;
        if (v4 != NULL) {
            v5 = v1->f0x13c0_32;
            if (v5 != 0) {
                v6 = (int64_t)v5 * 1008;
                v7 = v4->f0x35ae0_32;
                if (v7 == 0) {
                    v8 = 0;
                    do {
                        v9 = (void *)v1 + v8;
                        if (*(uint32_u *)(v9 + 32) == 0xfa1e0442) {
                            *(uint16_u *)(v9 + 36) = 1;
                        }
                        v8 = v8 + 1008;
                    } while (v6 != v8);
                } else if (v7 == 1) {
                    v10 = 0;
                    do {
                        v11 = (void *)v1 + v10;
                        if (*(uint32_u *)(v11 + 32) == 0xfa1e0442) {
                            *(uint16_u *)(v11 + 36) = 256;
                        }
                        v10 = v10 + 1008;
                    } while (v6 != v10);
                }
            }
            v3 = 0;
        }
    }
    v12 = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)local_178 = *(uint128_t *)((void *)a3 + 192);
    v13 = v1->f0x13c0_32;
    if (v13 != 0) {
        v14 = *(uint32_u *)&local_178[8];
        v15 = 0;
        do {
            v16 = (void *)v1 + v15;
            *(uint32_u *)(v16 + 948) = v14;
            *(uint128_t *)(v16 + 816) = v12;
            v15 = v15 + 1008;
        } while ((uint64_t)((int64_t)v13 * 1008) != v15);
    }
    sub_140be28f0(&local_188, a2, 1, 1);
    local_234 = (uint32_t)sub_140c2dc50(a3->f0x15c_32);
    if (v3 == 0) {
        sub_1432083b0(local_218, a2, (void *)a3 + 328);
        *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)local_218;
        v17 = (void *)v4 + 0x30760;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            local_188 = *(uint128_t *)v17;
        }
        a1->f0x4a_8 = (v4->f0x35c15_8 >> 5) & 1;
    }
    v18 = v1->f0x13c0_32;
    local_228 = (uint64_t)a1;
    local_220 = (uint64_t)a2;
    if (v18 == 0) {
        return;
    }
    v19 = local_188;
    v20 = (void *)local_228;
    v21 = (uint32_t)v12;
    *(uint128_t *)&local_168[32] = v12;
    *(uint128_t *)&local_218[112] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_218[96] = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    *(uint128_t *)&local_218[80] = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v22 = v20 + 128;
    *(uint64_u *)&local_218[72] = (int64_t)v18 * 1008;
    local_230 = (uint64_t)v22;
    v23 = 0;
    do {
        v24 = (uint64_t)v1 + 968 + v23;
        *(uint32_u *)v24 = local_234;
        *(uint128_t *)(v24 - 72) = *(uint128_t *)&a3->f0x1f0_64;
        *(uint64_u *)(v24 - 56) = a3->f0xd0_64;
        *(uint64_u *)((void *)(v24 - 56) + 8) = 0;
        *(uint32_u *)(v24 - 4) = a3->f0x158_32;
        *(uint128_t *)(v24 - 40) = *(uint128_t *)v22;
        v25 = (struct s_143aa6620_35 *)sub_143abe140((void *)v1 + 16 + v23);
        if (v25 == NULL) goto continue_b70;
        v26 = *(uint32_u *)(v24 - 936);
        if (v26 == 0x95d341c5) {
            v27 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v29) > 1.1920929e-7f)) {
                *(uint128_t *)(v24 - 152) = v12;
                *(uint128_t *)(v24 - 136) = 0;
                *(uint128_t *)(v24 - 88) = 0;
            } else {
                v30 = rsqrtps(v29);
                v31 = a3->f0x1f0_64;
                v32 = *(uint64_u *)atan2f;
                v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v29, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
                v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fmul32x4(v37, v37);
                v39 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v38, v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
                v40 = v_fmul32x4(v39, v31);
                v41 = ((fn_t)v32)(v_fmuladd32x4(v_fneg32x4(v31), v39, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v40, v40, 1, 1, 3, 3), v31, v38);
                v42 = v_fmul32x4(v33, v19);
                v43 = as_f32((uint32_t)((fn_t)v32)(v_fmuladd32x4(v_fneg32x4(v33), v19, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v42, v42, 1, 1, 3, 3))) - as_f32((uint32_t)v41);
                *(uint32_u *)&local_218[48] = v41;
                v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v45 = fmodf(v44 + v43, 6.2831855f);
                v46 = as_f32((uint32_t)v45) - v44;
                v47 = v46 * 57.295776f;
                if (-3.1415927f >= v46) {
                    v48 = 180.0f;
                } else {
                    v48 = as_f32(as_u32(v47) & 0x7fffffff);
                }
                v49 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & (uint32_t)v_fmul32x4(v29, v33);
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                if (25.0f > v48) {
                    v42 = v_fmul32x4(v40, v50);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_140be3710)(local_178,   &v51);
                v52 = as_f32((uint32_t)v51) * 57.295776f;
                v53 = v_shuffle32x4(insert128(v51, as_u32(v52), 0, 32), v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x43340000, insert128(v45, as_u32(v47), 0, 32)), 0, 4, 2, 3);
                v54 = v_select32x4(v_fcmp_olt32x4(v53, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v53) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v55 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3));
                v56 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) != v55), 0, 32), insert128(v51, as_u32(v52 + 75.0f), 0, 32), u128(0x4296000042960000, 0x4296000042960000)));
                if (!(v48 > v56 + -10.0f)) {
                    v22 = (void *)local_230;
                } else {
                    v22 = (void *)local_230;
                    if (v56 + 45.0f > v48) {
                        if (!(v56 > v48)) {
                            v57 = v48 - v56;
                            v58 = v57 + -25.0f;
                            if (v58 != 0.0f) {
                                v59 = v58 * 0.05f;
                                v60 = as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59)));
                            } else {
                                v60 = 0.0f;
                            }
                            v61 = v60 * v57;
                        } else {
                            v62 = v56 - v48;
                            if (v62 != 0.0f) {
                                v63 = v62 * 0.1f;
                                v64 = as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63)));
                            } else {
                                v64 = 0.0f;
                            }
                            v61 = v64 * (v48 - v56);
                        }
                        v65 = v55 * 0.017453292f * (v61 + v56);
                        v66 = (uint128_t)as_u32(v65 * 0.63661975f);
                        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                        v68 = v_ftosi_rtz32x4(v_fadd32x4(v67, (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v69 = v_sitof32x4(v68);
                        v70 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v69, v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0)));
                        v71 = v_fmul32x4(v70, v70);
                        v72 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v73 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
                        v74 = v68 & u128(0x100000001, 0x100000001);
                        v75 = v_select32x4(v_eq32x4(v74, 0), v73, v72);
                        v76 = v_select32x4(v_sub32x4(0, v74), v73, v72);
                        v77 = v_fmul32x4(v40, v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v78 = v_fmul32x4(v40, v_select32x4(v_eq32x4(v_sub32x4(v68, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v79 = v_shuffle32x4(v78, v78, 1, 0, 7, 7);
                        v80 = v_fadd32x4(v77, v79);
                        v42 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v79, v77), v80, 0, 4, 1, 5), v_shuffle32x4(v40, v80, 2, 1, 5, 7), 2, 1, 4, 6), v50);
                    }
                }
                *(uint128_t *)local_218 = 0;
                *(uint32_u *)&local_218[16] = 0;
                local_108 = v42;
                sub_1452444e0(local_218, &local_108);
                v81 = *(uint32_u *)&local_218[16];
                local_118 = *(uint128_t *)local_218;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v81, 1,   &v82);
                v83 = as_f32((uint32_t)v82) - a3->f0x138_f32;
                v84 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v85 = fmodf(v84 + v83, 6.2831855f);
                v86 = as_f32((uint32_t)v85) - v84;
                v87 = (struct s_144e2d5a0_1 *)local_220;
                v88 = v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v86 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v85, as_u32(v86), 0, 32));
                *(uint64_u *)local_168 = a3->f0x148_64;
                *(uint64_u *)&local_168[8] = a3->f0x150_64;
                v89 = sub_144e2d5a0(local_168, v87, local_218, 0, 0);
                v90 = as_f32((uint32_t)v89) + -0.55f;
                if (v90 != 0.0f) {
                    v91 = v90 * 0.8333333f;
                    v92 = ~insert128(v89, (uint32_t)-(int32_t)(v91 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v91)), 0, 32);
                } else {
                    v92 = 0;
                }
                v93 = insert128(v88, as_u32(as_f32((uint32_t)v88) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint64_u *)&local_168[16] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_168[24] = 0x7fffffff7fffffff;
                if (!(82.5f > as_f32((uint32_t)v93))) {
                    v94 = as_f32((uint32_t)v93) + -110.0f;
                    if (v94 != 0.0f) {
                        v95 = insert128(v93, as_u32(v94 * -0.05f), 0, 32);
                        v96 = ~insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v95))), 0, 32);
                    } else {
                        v96 = 0;
                    }
                } else {
                    v97 = as_f32((uint32_t)v93) + -45.0f;
                    if (v97 != 0.0f) {
                        v98 = insert128(v93, as_u32(v97 * 0.033333335f), 0, 32);
                        v96 = ~insert128(v98, (uint32_t)-(int32_t)(as_f32((uint32_t)v98) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v98))), 0, 32);
                    } else {
                        v96 = 0;
                    }
                }
                v99 = as_f32((uint32_t)v92) * 0.7853982f;
                v100 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v88)), insert128(v96, as_u32(f32_fma(-v99, as_f32((uint32_t)v96), -0.0f)), 0, 32), insert128(v92, as_u32(v99 * as_f32((uint32_t)v96)), 0, 32)));
                v101 = (uint128_t)as_u32(v100 * 0.63661975f);
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = v_ftosi_rtz32x4(v_fadd32x4(v102, (v102 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v104 = v_sitof32x4(v103);
                v105 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v104, v_fmuladd32x4(v104, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v100), (uint128_t)as_u32(v100), 0, 0, 0, 0)));
                v106 = v_fmul32x4(v105, v105);
                v107 = v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v108 = v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v105);
                v109 = v103 & u128(0x100000001, 0x100000001);
                v110 = v_select32x4(v_eq32x4(v109, 0), v108, v107);
                v111 = v_select32x4(v_sub32x4(0, v109), v108, v107);
                v112 = v_fmul32x4(v42, v_select32x4(v_eq32x4(v103 & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v113 = v_fmul32x4(v42, v_select32x4(v_eq32x4(v_sub32x4(v103, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v114 = v_shuffle32x4(v113, v113, 1, 0, 7, 7);
                v115 = v_fadd32x4(v112, v114);
                v19 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v114, v112), v115, 0, 4, 1, 5), v_shuffle32x4(v42, v115, 2, 1, 5, 7), 2, 1, 4, 6), v50);
                v116 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = rsqrtps(v118);
                v120 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119);
                v121 = v_fmul32x4(v120, v19);
                ((void (*)(FD_ANYARGS))sub_143ad6280)(local_220, v25->f0x24_32, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(local_228 + 74),   &v122);
                v123 = atan2f(v_fmuladd32x4(v_fneg32x4(v19), v120, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v121, v121, 1, 1, 3, 3));
                v124 = as_f32((uint32_t)v123) - *(float_u *)&local_218[48];
                v125 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v124), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v126 = fmodf(v125 + v124, 6.2831855f);
                v127 = as_f32((uint32_t)v126) - v125;
                v128 = as_f32((uint32_t)v_select32x4(insert128(v126, (uint32_t)-(int32_t)(v127 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v126, as_u32(v127), 0, 32)));
                v129 = as_f32(as_u32(v128 * 57.295776f) & (uint32_t)*(uint128_u *)&local_168[16]);
                if (!(82.5f > v129)) {
                    v130 = v129 + -130.0f;
                    if (v130 != 0.0f) {
                        v131 = v130 * -0.05f;
                        v132 = as_f32((uint32_t)~(int32_t)-(int32_t)(v131 < 0.0f) & as_u32(f32_min_x86(1.0f, v131)));
                    } else {
                        v132 = 0.0f;
                    }
                } else {
                    v133 = v129 + -35.0f;
                    if (v133 != 0.0f) {
                        v134 = v133 * 0.05f;
                        v132 = as_f32((uint32_t)~(int32_t)-(int32_t)(v134 < 0.0f) & as_u32(f32_min_x86(1.0f, v134)));
                    } else {
                        v132 = 0.0f;
                    }
                }
                local_128 = v121;
                v135 = (uint128_t)as_u32(v132 * 0.25f);
                v136 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v40, v12);
                sub_1452445a0(local_218, &local_128);
                v137 = *(uint128_t *)&local_218[16];
                v138 = *(uint128_t *)local_218;
                v139 = *(uint128_t *)&local_218[32];
                *(float_u *)(v24 - 24) = v128;
                *(uint128_t *)(v24 - 152) = v12;
                v140 = v_shuffle32x4(v138, v139, 0, 4, 1, 5);
                v141 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
                v142 = v_shuffle32x4(v140, v141, 0, 4, 1, 5);
                v143 = v_shuffle32x4(v140, v141, 2, 6, 3, 7);
                v144 = v_shuffle32x4(v_shuffle32x4(v138, v139, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v145 = (uint32_t)v122;
                v146 = v_fmuladd32x4(v143, *(uint128_u *)&local_218[96], v_fmul32x4(v142, *(uint128_u *)&local_218[112]));
                *(uint128_t *)(v24 - 136) = v_fmul32x4(v121, v_shuffle32x4(v145, v145, 0, 0, 0, 0));
                v147 = (uint32_t)v136;
                *(uint128_t *)(v24 - 88) = v_fmuladd32x4(v144, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v143), v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v142), v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmuladd32x4(v144, *(uint128_u *)&local_218[80], v146)))));
            }
        } else if (v26 == 0xfa1e0442) {
            v148 = a3->f0x1f0_64;
            *(uint128_t *)&local_218[48] = v19;
            v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = rsqrtps(v151);
            v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v148);
            v154 = v25->f0x24_32;
            v155 = v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 448));
            *(uint128_t *)(v24 - 152) = v12;
            *(uint128_t *)(v24 - 136) = v155;
            v156 = a3->f0x1d0_32;
            v157 = a3->f0x1d4_32;
            v158 = a3->f0x1d8_32;
            local_198 = v153;
            sub_1452445a0(local_218, &local_198);
            v159 = *(uint128_t *)&local_218[16];
            v160 = *(uint128_t *)local_218;
            v161 = *(uint128_t *)&local_218[32];
            v162 = v_shuffle32x4(v160, v161, 0, 4, 1, 5);
            v163 = v_shuffle32x4(v159, 0, 0, 4, 1, 5);
            v164 = v_shuffle32x4(v_shuffle32x4(v160, v161, 2, 6, 3, 7), v_shuffle32x4(v159, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v165 = v_shuffle32x4(v162, v163, 0, 4, 1, 5);
            v166 = v_shuffle32x4(v162, v163, 2, 6, 3, 7);
            v167 = (uint128_t)as_u32(5.0f * *(float_u *)&g_14abbef4c * a3->f0x148_f32);
            v168 = v_fmul32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), *(uint128_u *)&a3->f0xd0_64);
            v169 = (uint32_t)v168;
            v170 = (uint32_t)v_fmuladd32x4(v164, *(uint128_u *)&local_218[80], v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v166), *(uint128_u *)&local_218[96], v_fmuladd32x4(v_fneg32x4(v165), *(uint128_u *)&local_218[112], v_fmuladd32x4(v164, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v166, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmul32x4(v165, v_shuffle32x4(v156, v156, 0, 0, 0, 0))))))));
            v171 = (uint32_t)v_fmuladd32x4(v164, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v166, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v165, v_shuffle32x4(v169, v169, 0, 0, 0, 0))));
            v172 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v161, v_fneg32x4(v_fmuladd32x4(v159, 0, v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v160))));
            v173 = v_fmuladd32x4(0, v161, v_fmuladd32x4(0, v159, v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v160)));
            v174 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = rsqrtps(v176);
            v178 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177);
            v179 = v_fmul32x4(v178, v155);
            local_138 = v179;
            sub_1452445a0(local_218, &local_138);
            v180 = *(uint128_t *)&local_218[16];
            v181 = *(uint128_t *)local_218;
            v182 = *(uint128_t *)&local_218[32];
            v183 = *(uint64_u *)atan2f;
            v184 = v_shuffle32x4(v181, v182, 0, 4, 1, 5);
            v185 = v_shuffle32x4(v180, 0, 0, 4, 1, 5);
            v186 = v_shuffle32x4(v_shuffle32x4(v181, v182, 2, 6, 3, 7), v_shuffle32x4(v180, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v187 = v_shuffle32x4(v184, v185, 0, 4, 1, 5);
            v188 = v_shuffle32x4(v184, v185, 2, 6, 3, 7);
            v189 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = rsqrtps(v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)));
            v192 = ((fn_t)v183)(local_218, &local_138, v_fmul32x4(v191, v191), u128(0xbf000000bf000000, 0xbf000000bf000000));
            v193 = as_f32((uint32_t)((fn_t)v183)(v_fmuladd32x4(v_fneg32x4(v155), v178, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v179, v179, 1, 1, 3, 3))) - as_f32((uint32_t)v192);
            v194 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v193), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v195 = fmodf(v194 + v193, 6.2831855f);
            v196 = as_f32((uint32_t)v195) - v194;
            v19 = *(uint128_t *)&local_218[48];
            v197 = (uint32_t)v172;
            *(uint32_u *)(v24 - 24) = v_select32x4(insert128(v195, (uint32_t)-(int32_t)(v196 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v195, as_u32(v196), 0, 32));
            v198 = (uint32_t)v173;
            v12 = *(uint128_t *)&local_168[32];
            *(uint128_t *)(v24 - 88) = v_fmuladd32x4(v186, v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v173, v173, 1, 1, 5, 5), v_fmuladd32x4(v187, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmuladd32x4(v186, v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v187, v_shuffle32x4(v197, v197, 0, 0, 0, 0)))))));
        }
    continue_b70:
        v23 = v23 + 1008;
    } while (*(uint64_u *)&local_218[72] != v23);
    return;
}
