#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434ac710.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140140130.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140336270.h"
#include "unsorted/140417f30.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1409622f0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140be3710.h"
#include "unsorted/140df2510.h"
#include "unsorted/140e18c40.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141885e90.h"
#include "unsorted/1430c5910.h"
#include "unsorted/1431f7580.h"
#include "unsorted/143484f10.h"
#include "unsorted/143498c70.h"
#include "unsorted/1434a7490.h"
#include "unsorted/143aa56c0.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/143ada930.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144fb8210.h"
#include "unsorted/145033df0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145170650.h"
#include "unsorted/1451f1f90.h"
#include "unsorted/1452503a0.h"
#include "unsorted/1452be290.h"

void sub_1434ac710(struct class_146412310 *a1, void *a2)
{
    struct s_1434ac710_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v28,
        v32, v33, v34, v35, v36, v37, v39;
    uint32_t v10, v41;
    struct s_1402648b0_0 *v15;
    uint64_t v16, v17;
    uint16_t v18;
    float v26, v27, v29, v30;
    uint8_t v31;
    struct s_1434ac710_34 *v38;
    struct s_1434ac710_33 *v40;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint8_t local_78[16];
    uint8_t local_68[8];

    v1 = (struct s_1434ac710_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0x1f5_8 & 0x40) == 0 || a1->f0x20c_8 != 0) {
        if (a1->f0x5c0_32 != 8) {
            sub_14349f660(a1, local_d8, 0, 0);
            sub_14349f660(a1, &local_b8, 1, 0);
            sub_144fb8210(sub_145033e90(v2), local_78, 1);
            sub_1430c5a00(a1->f0x268_64, v2 + 0x67b0, local_78);
            v3 = *(uint128_t *)local_78;
            v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
            v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
            v6 = v_fmuladd32x4(v5, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v4, u128(0x3f800000, 0x0)));
            v7 = v_fadd32x4(v6, v6);
            v8 = *(uint32_u *)&local_78[12];
            v9 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
            local_e4 = (uint32_t)as_u128(atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3)));
            v10 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (v10 - 5 <= 2) {
                sub_1434acb90(a1, local_88);
                v11 = atan2f((uint128_t)*(uint32_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[4]);
                sub_1434acc40(a1, local_88, &local_dc, &local_e0);
                v12 = local_b8;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                    if (a1->f0x1f0_32 == -1) {
                        if ((a1->f0x1f4_8 & 1) == 0 || a1->f0x20c_8 != 0) {
                            return;
                        }
                        v15 = (struct s_1402648b0_0 *)sub_1452c44c0(v1);
                        if (v15 == NULL) {
                            sub_1434a4840(a1, &local_e4, a2);
                            return;
                        }
                        v16 = sub_1402648b0(v15, 0xfb3384e2);
                        v17 = sub_1402648b0(v15, 0xf6e740bf);
                        if ((uint32_t)v16 == -1 || (uint32_t)v16 == 2 || (uint32_t)v16 != (uint32_t)v17) {
                            sub_1434a4840(a1, &local_e4, a2);
                            return;
                        }
                        return;
                    }
                }
                v18 = a1->f0x430_16;
                if (v18 == 0xffff) {
                    v19 = *(uint128_t *)local_d8;
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = rsqrtps(v22);
                    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
                    v25 = v_fmul32x4(v24, v19);
                    v26 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v19), v24, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v25, v25, 1, 1, 3, 3)))) - as_f32((uint32_t)v11);
                    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v28 = fmodf(v27 + v26, 6.2831855f);
                    v29 = as_f32((uint32_t)v28) - v27;
                    v30 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32)));
                    if (v30 > as_f32(local_dc)) {
                        if (as_f32(local_e0) > v30) {
                            return;
                        }
                    }
                    v31 = a1->f0x20c_8 - 4;
                    sub_14349f660(a1, local_98, 1, 0);
                    sub_1434adce0(a1, &local_c0, local_98);
                    if (v31 < 253 || local_c0 == -1) {
                        sub_1434a4840(a1, &local_e4, a2);
                    }
                    return;
                }
                if (v18 != 0) {
                    v32 = *(uint128_t *)((void *)a1 + 928);
                } else {
                    v32 = *(uint128_u *)((void *)a1 + 928) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                local_e4 = (uint32_t)as_u128(atan2f(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v32, v32, 1, 1, 3, 3)));
                return;
            }
            if (v10 != 1) {
                v33 = local_b8;
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 1.1920929e-7f)) {
                    return;
                }
                v36 = *(uint32_u *)local_d8;
                v37 = *(uint32_u *)&local_d8[4];
            } else {
                v38 = (struct s_1434ac710_34 *)a1->f0x20_64;
                if (((v38 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                    return;
                }
                if (sub_1418874f0(v38) == 0) {
                    return;
                }
                v36 = v38->f0x270_32;
                v37 = v38->f0x274_32;
            }
            v39 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            sub_14349f660(a1, local_68, 1, 0);
            v39 = (uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = *(uint32_u *)&local_68[4];
        }
        atan2f(v39, v37);
    } else {
        v40 = (struct s_1434ac710_33 *)sub_144e2c880(v2);
        v41 = v40->f0x10_32;
        local_a8 = *(uint128_t *)v40;
        sub_144edcc50(&local_a8, v41, 1);
    }
    return;
}

int8_t sub_1434acb90(struct class_146412310 *a1, void *a2)
{
    uint64_t v1;
    struct s_140e1acf0_0 *v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_aa8;
    uint8_t local_a98[16];
    uint8_t local_a88[2664];

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 912);
    v1 = sub_1434a5770(a1->f0x10_64);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_140e1acf0_0 *)a1->f0x10_64;
        sub_1434a7490(local_a88, v2);
        sub_140e1acf0(v2, (void *)a1 + 832, local_a98, &local_aa8, local_a88, 0, 1);
        v3 = movemask32x4(v_fcmp_olt32x4(local_aa8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v4 = ~(uint8_t)v3;
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        if ((v4 & 7) == 0) {
            *(uint128_t *)a2 = local_aa8;
        }
    }
    return v1;
}

void sub_1434acc40(struct class_146412310 *a1, struct s_1434acc40_1 *a2, void *a3, void *a4)
{
    struct s_1434acc40_32 *v1;
    uint32_t v2, v7, v67;
    struct s_1434acc40_33 *v3;
    uint64_t v4, v5, v10, v15, v109, v112, v113, v114, v119, v159, v197, v199, v200;
    struct s_140140130_0 *v6;
    struct s_140066b50_0 *v8;
    bool v9;
    void *v11, *v99, *v160;
    uint128_t v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v40, v44, v64, v66, v75, v76, v78, v79, v80, v83, v85, v86, v91,
        v94, v120, v121, v123, v126, v127, v131, v135, v143, v147, v162, v163, v164, v167, v168, v172,
        v176, v184, v188, v198, v201;
    float v37, v38, v39, v41, v42, v43, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v65, v68, v69, v70, v71, v72, v73, v74, v77, v81, v82, v84, v87, v88,
        v89, v90, v92, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110,
        v111, v116, v117, v118, v122, v124, v125, v128, v129, v130, v132, v133, v134, v136, v137, v138,
        v139, v140, v141, v142, v144, v145, v146, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v161, v165, v166, v169, v170, v171, v173, v174, v175, v177, v178, v179, v180, v181,
        v182, v183, v185, v186, v187, v189, v190, v191, v192, v193, v194, v195, v196;
    struct s_140066b50_0 *v50;
    struct s_1434acc40_34 *v93;
    uint8_t v115;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[16];
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint8_t local_158[24];
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)a3 = 0xbf060a92;
    *(uint32_u *)a4 = 0x3f060a92;
    v1 = (struct s_1434acc40_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434acc40_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x2148_64;
    }
    v5 = sub_144d9f7c0(v2);
    v6 = (struct s_140140130_0 *)sub_1452c44c0(v1);
    if (((v4 == 0) | (v5 == 0)) != 0) {
        return;
    }
    *(ptr_u *)local_1c8 = v6;
    if ((uint8_t)sub_140140130(v6, 0xfb3384e2, local_1a8) == 0) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)local_1a8;
    }
    v8 = *(ptr_u *)local_1c8;
    *(uint64_u *)&local_158[16] = v4;
    if (((v7 != -1) & (uint8_t)sub_140066b50(v8, 0x5588c3b)) == 1) {
        v9 = v7 == 1;
        v10 = v9 ? (uint64_t)a4 : (uint64_t)a3;
        *(float_u *)v10 = *(float_u *)v10 + *(float_u *)(g_146171458 + ((uint64_t)v9 << 2));
    }
    v11 = (void *)a1 + 832;
    *(ptr_u *)&local_178[8] = v11;
    ((__regs_t (*)(FD_ANYARGS))sub_140be3710)(v11,   &v12);
    sub_143aa56c0(&local_f8);
    v13 = (uint32_t)v12;
    v14 = local_f8;
    v15 = *(uint64_u *)atan2f;
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v12) * 0.63661975f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
    v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
    v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v31 = v_fadd32x4(v28, v30);
    v32 = v_fsub32x4(v30, v28);
    local_f8 = v_shuffle32x4(v_shuffle32x4(v32, v31, 0, 4, 1, 5), v_shuffle32x4(v14, v31, 2, 1, 5, 7), 2, 1, 4, 6);
    v33 = ((fn_t)v15)((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32, v30, v27);
    v34 = *(uint128_t *)a2;
    local_1bc = v33;
    *(uint64_u *)&local_178[16] = 0x8000000080000000;
    *(uint64_u *)&local_178[24] = 0x8000000080000000;
    v35 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = ((fn_t)v15)(v_shuffle32x4(v32, v32, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v31);
    v37 = as_f32((uint32_t)((fn_t)v15)(v34, v_shuffle32x4(v35, v35, 1, 1, 7, 7)));
    v38 = v37 + -1.5707964f;
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, 0xc0490fdb));
    v40 = fmodf(v39 + v38, 6.2831855f);
    v41 = as_f32((uint32_t)v40) - v39;
    v42 = as_f32((uint32_t)v36) - v37;
    local_1cc = v36;
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
    v44 = fmodf(v43 + v42, 6.2831855f);
    v45 = as_f32((uint32_t)v44) - v43;
    v46 = as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32)));
    if (-3.1415927f >= v45) {
        v47 = 180.0f;
    } else {
        v47 = as_f32(as_u32(v45) & 0x7fffffff) * 57.295776f;
    }
    local_1c0 = as_u32(v47);
    sub_143adeb20(local_1a8, local_188);
    v48 = *(float_u *)local_1a8;
    v49 = *(float_u *)local_188 - v48;
    if (v49 != 0.0f) {
        v50 = *(ptr_u *)local_1c8;
        v51 = as_f32(local_1c0) - v48;
        if (v51 != 0.0f) {
            v52 = v51 / v49;
            v53 = as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52)));
        } else {
            v53 = 0.0f;
        }
    } else {
        v53 = 0.0f;
        v50 = *(ptr_u *)local_1c8;
    }
    v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v55 = v54 * 0.6981317f * v53;
    v56 = f32_min_x86(v55, 0.0f);
    v57 = f32_max_x86(v55, 0.0f);
    if (!(as_f32((uint32_t)v12) > 0.0f) || !(v46 >= 0.0f)) {
        if (0.0f > as_f32((uint32_t)v12) && 0.0f > v54) {
            v56 = v56 + f32_max_x86(v46, as_f32((uint32_t)v12));
        }
    } else {
        v57 = v57 + f32_min_x86(v46, as_f32((uint32_t)v12));
    }
    *(float_u *)a3 = v56 + *(float_u *)a3;
    *(float_u *)a4 = v57 + *(float_u *)a4;
    sub_143adeb30(local_1a8, local_188);
    v58 = as_f32(local_1cc);
    v59 = v58 - as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32)));
    v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, 0xc0490fdb));
    v61 = as_f32((uint32_t)as_u128(fmodf(v60 + v59, 6.2831855f))) - v60;
    v62 = v58 - as_f32(local_1bc);
    v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62), 0x40490fdb, 0xc0490fdb));
    v64 = fmodf(v63 + v62, 6.2831855f);
    v65 = as_f32((uint32_t)v64) - v63;
    v66 = v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v64, as_u32(v65), 0, 32));
    if (-3.1415927f >= v61 || !(1.5707964f > as_f32(as_u32(v61) & 0x7fffffff))) {
        v67 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v66)), insert128(v66, as_u32(as_f32((uint32_t)v66) + -6.2831855f), 0, 32), v66);
        v68 = -0.6981317f;
    } else {
        v67 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v66)), v66, insert128(v66, as_u32(as_f32((uint32_t)v66) + 6.2831855f), 0, 32));
        v68 = 0.6981317f;
    }
    v69 = *(float_u *)local_1a8;
    v70 = *(float_u *)local_188 - v69;
    if (v70 != 0.0f) {
        v71 = f32_fma(as_f32(v67 & 0x7fffffff), 57.295776f, -v69);
        if (v71 != 0.0f) {
            v72 = v71 / v70;
            v73 = f32_min_x86(1.0f, v72);
            v74 = as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(v73));
            v75 = (uint128_t)as_u32(v72);
            v76 = insert128(0x3f800000, as_u32(v73), 0, 32);
        } else {
            v74 = 0.0f;
            v75 = (uint128_t)as_u32(v71);
            v76 = (uint128_t)as_u32(v70);
        }
    } else {
        v74 = 0.0f;
        v75 = (uint128_t)as_u32(v69);
        v76 = (uint128_t)as_u32(v70);
    }
    v77 = f32_fma(-v74, v68, v68);
    *(float_u *)a3 = f32_min_x86(v77, 0.0f) + *(float_u *)a3;
    *(float_u *)a4 = f32_max_x86(v77, 0.0f) + *(float_u *)a4;
    v78 = ((fn_t)v15)((uint128_t)a1->f0x390_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x394_32, v75, v76);
    v79 = ((fn_t)v15)((uint128_t)a1->f0x3b0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3b4_32);
    v80 = ((fn_t)v15)((uint128_t)a1->f0x3c0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x3c4_32);
    v81 = as_f32((uint32_t)v79) - as_f32((uint32_t)v78);
    v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v83 = fmodf(v82 + v81, 6.2831855f);
    v84 = as_f32((uint32_t)v83) - v82;
    v85 = insert128(v83, as_u32(v84), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v86 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), u128(0x432a0000432a0000, 0x432a0000432a0000), insert128(v85, as_u32(f32_fma(57.295776f, as_f32((uint32_t)v85), -10.0f)), 0, 32));
    if (f32_lessgreater(as_f32((uint32_t)v86), 0.0f) || f32_unordered(as_f32((uint32_t)v86), 0.0f)) {
        v87 = as_f32((uint32_t)v86) * 0.014285714f;
        v88 = as_f32((uint32_t)(~insert128(v86, (uint32_t)-(int32_t)(v87 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v87)), 0, 32)));
    } else {
        v88 = 0.0f;
    }
    v89 = as_f32((uint32_t)v80) - as_f32((uint32_t)v78);
    v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v89), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v91 = fmodf(v90 + v89, 6.2831855f);
    v92 = as_f32((uint32_t)v91) - v90;
    v93 = *(ptr_u *)&local_158[16];
    v94 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 <= -3.1415927f), 0, 32), u128(0x432a0000432a0000, 0x432a0000432a0000), insert128(0x42652ee0, as_u32(f32_fma(as_f32(as_u32(v92) & 0x7fffffff), 57.295776f, -10.0f)), 0, 32));
    if (f32_lessgreater(as_f32((uint32_t)v94), 0.0f) || f32_unordered(as_f32((uint32_t)v94), 0.0f)) {
        v95 = as_f32((uint32_t)v94) * 0.014285714f;
        v96 = as_f32((uint32_t)(~insert128(v94, (uint32_t)-(int32_t)(v95 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v95)), 0, 32)));
    } else {
        v96 = 0.0f;
    }
    *(float_u *)a3 = f32_fma(0.7853982f, v88, *(float_u *)a3);
    *(float_u *)a4 = f32_fma(-0.7853982f, v96, *(float_u *)a4);
    v97 = *(float_u *)a3;
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v97 < -1.2217305f), 0xbf9c61aa, insert128(0x3f9c61aa, as_u32(f32_min_x86(1.2217305f, v97)), 0, 32));
    v98 = *(float_u *)a4;
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v98 < -1.2217305f), 0xbf9c61aa, insert128(0x3f9c61aa, as_u32(f32_min_x86(1.2217305f, v98)), 0, 32));
    if ((uint8_t)sub_140066b50(v50, 0x50a7be76) == 0) {
        v99 = (void *)(v5 + 5264);
        v100 = as_f32((uint32_t)sub_144e2d5a0(v99, v1, local_1a8, 0, 0));
        if (v100 > 0.75f) {
            v101 = v100 + -0.75f;
            if (v101 != 0.0f) {
                v102 = v101 * 4.0f;
                v103 = as_f32((uint32_t)~(int32_t)-(int32_t)(v102 < 0.0f) & as_u32(f32_min_x86(1.0f, v102)));
            } else {
                v103 = 0.0f;
            }
            sub_143adeba0(local_1a8, local_188);
            v104 = *(float_u *)local_1a8;
            v105 = *(float_u *)local_188 - v104;
            if (v105 != 0.0f) {
                v106 = as_f32(local_1c0) - v104;
                if (v106 != 0.0f) {
                    v107 = v106 / v105;
                    v108 = as_f32((uint32_t)~(int32_t)-(int32_t)(v107 < 0.0f) & as_u32(f32_min_x86(1.0f, v107)));
                } else {
                    v108 = 0.0f;
                }
            } else {
                v108 = 0.0f;
            }
            v109 = sub_1434a15d0(a1->f0x10_64);
            v50 = *(ptr_u *)local_1c8;
            if ((uint32_t)v109 == 0) {
                v110 = 1.0f;
            } else {
                v110 = 0.0f;
            }
            if ((uint32_t)v109 == 1) {
                v110 = -1.0f;
            }
            v111 = v108 * v103 * 0.20943952f * v110;
            *(float_u *)a3 = f32_max_x86(v111, 0.0f) + *(float_u *)a3;
            *(float_u *)a4 = f32_min_x86(v111, 0.0f) + *(float_u *)a4;
        }
        v112 = sub_1434a1680(a1->f0x10_64, 512);
        if ((uint32_t)v112 != 0) {
            sub_1405f3dd0(local_1a8, v1);
            sub_143adeac0(&local_140, local_178);
            sub_143adead0(&local_1ac, &local_1b0);
            v113 = sub_1434a15d0(a1->f0x10_64);
            v114 = sub_140140130(v50, 0x42a542e0, local_188);
            v115 = (*(uint32_u *)local_188 == (uint32_t)v113) | ((uint8_t)v114 ^ 1);
            sub_143adeae0(v115, &local_1b4, &local_1b8);
            if (((uint8_t)v112 & 1) != 0) {
                v116 = *(float_u *)local_178;
                v117 = 0.017453292f * as_f32(local_1b8);
                v118 = 0.017453292f * as_f32(local_1b4);
                v119 = sub_1451f1f90(*(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], v93->f0x337a0_64);
                if (v119 != 0) {
                    *(uint128_t *)local_188 = 0;
                    sub_144e2cfb0((void *)v93 + 0x308e0, local_158, local_188);
                    v120 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_178[8], *(uint128_u *)local_158);
                    v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                    v122 = as_f32(local_1b0);
                    v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v124 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
                    if (v122 * v122 > v124) {
                        *(float_u *)local_1c8 = (v118 + v117) * 0.5f;
                        v125 = (v117 - v118) * 0.5f;
                        v126 = *(uint128_t *)(v119 + 160);
                        v127 = v126 ^ *(uint128_u *)&local_178[16];
                        v128 = as_f32((uint32_t)as_u128(atan2f(v126, v_shuffle32x4(v127, v127, 1, 1, 7, 7))));
                        v129 = f32_fma(v116, 0.017453292f, 0.17453292f) + v128;
                        v130 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v129), 0x40490fdb, 0xc0490fdb));
                        v131 = fmodf(v130 + v129, 6.2831855f);
                        v132 = as_f32((uint32_t)v131) - v130;
                        v133 = as_f32((uint32_t)v_select32x4(insert128(v131, (uint32_t)-(int32_t)(v132 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v131, as_u32(v132), 0, 32))) - as_f32(local_1bc);
                        v134 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v133), 0x40490fdb, 0xc0490fdb));
                        v135 = fmodf(v134 + v133, 6.2831855f);
                        v136 = as_f32((uint32_t)v135) - v134;
                        v137 = f32_sqrt(v124) - v122;
                        if (v137 != 0.0f) {
                            v138 = as_f32(local_1ac) - v122;
                            if (v138 != 0.0f) {
                                v139 = v137 / v138;
                                v140 = as_f32((uint32_t)~(int32_t)-(int32_t)(v139 < 0.0f) & as_u32(f32_min_x86(1.0f, v139)));
                            } else {
                                v140 = 0.0f;
                            }
                        } else {
                            v140 = 0.0f;
                        }
                        v141 = v128 + *(float_u *)local_1c8;
                        v142 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v141), 0x40490fdb, 0xc0490fdb));
                        v143 = fmodf(v142 + v141, 6.2831855f);
                        v144 = as_f32((uint32_t)v143) - v142;
                        v145 = as_f32(local_1cc) - as_f32((uint32_t)v_select32x4(insert128(v143, (uint32_t)-(int32_t)(v144 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v143, as_u32(v144), 0, 32)));
                        v146 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v145), 0x40490fdb, 0xc0490fdb));
                        v147 = fmodf(v146 + v145, 6.2831855f);
                        if (v125 != 0.0f) {
                            v148 = as_f32((uint32_t)v147) - v146;
                            v149 = as_f32((uint32_t)v_select32x4(insert128(v147, (uint32_t)-(int32_t)(v148 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v147, as_u32(v148), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            if (v149 != 0.0f) {
                                v150 = v149 / v125;
                                v151 = as_f32((uint32_t)~(int32_t)-(int32_t)(v150 < 0.0f) & as_u32(f32_min_x86(1.0f, v150)));
                            } else {
                                v151 = 0.0f;
                            }
                        } else {
                            v151 = 0.0f;
                        }
                        v152 = f32_max_x86(0.0f, v151) + -1.0f;
                        if (v152 != 0.0f) {
                            v153 = v152 * -5.0000005f;
                            v154 = as_f32((uint32_t)~(int32_t)-(int32_t)(v153 < 0.0f) & as_u32(f32_min_x86(1.0f, v153)));
                        } else {
                            v154 = 0.0f;
                        }
                        v155 = *(float_u *)a3;
                        *(float_u *)a3 = f32_max_x86(f32_fma(f32_max_x86(0.0f, v154) * f32_max_x86(0.0f, v140), as_f32((uint32_t)v_select32x4(insert128(v135, (uint32_t)-(int32_t)(v136 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v135, as_u32(v136), 0, 32))) - v155, v155), v155);
                    }
                }
            }
            if ((uint32_t)v112 >= 2) {
                v156 = *(float_u *)local_178;
                v157 = -0.017453292f * as_f32(local_1b4);
                v158 = -0.017453292f * as_f32(local_1b8);
                v159 = sub_1451f1f90(*(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], v93->f0x337a8_64);
                if (v159 != 0) {
                    v160 = (void *)v93 + (uint64_t)(v93->f0x308d4_32 - 1) * 80 + 0x308e0;
                    *(uint64_u *)local_188 = 0x3f8000003f800000;
                    *(uint64_u *)&local_188[8] = 0x3f8000003f800000;
                    sub_144e2cfb0(v160, local_158, local_188);
                    v161 = as_f32(local_1b0);
                    v162 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_178[8], *(uint128_u *)local_158);
                    v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                    v165 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)));
                    if (v161 * v161 > v165) {
                        *(float_u *)local_1c8 = (v158 + v157) * 0.5f;
                        v166 = (v157 - v158) * 0.5f;
                        v167 = *(uint128_t *)(v159 + 160);
                        v168 = v167 ^ *(uint128_u *)&local_178[16];
                        v169 = as_f32((uint32_t)as_u128(atan2f(v167, v_shuffle32x4(v168, v168, 1, 1, 7, 7))));
                        v170 = v169 + f32_fma(v156, -0.017453292f, -0.17453292f);
                        v171 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v170), 0x40490fdb, 0xc0490fdb));
                        v172 = fmodf(v171 + v170, 6.2831855f);
                        v173 = as_f32((uint32_t)v172) - v171;
                        v174 = as_f32((uint32_t)v_select32x4(insert128(v172, (uint32_t)-(int32_t)(v173 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v172, as_u32(v173), 0, 32))) - as_f32(local_1bc);
                        v175 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v174), 0x40490fdb, 0xc0490fdb));
                        v176 = fmodf(v175 + v174, 6.2831855f);
                        v177 = as_f32((uint32_t)v176) - v175;
                        v178 = f32_sqrt(v165) - v161;
                        if (v178 != 0.0f) {
                            v179 = as_f32(local_1ac) - v161;
                            if (v179 != 0.0f) {
                                v180 = v178 / v179;
                                v181 = as_f32((uint32_t)~(int32_t)-(int32_t)(v180 < 0.0f) & as_u32(f32_min_x86(1.0f, v180)));
                            } else {
                                v181 = 0.0f;
                            }
                        } else {
                            v181 = 0.0f;
                        }
                        v182 = v169 + *(float_u *)local_1c8;
                        v183 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v182), 0x40490fdb, 0xc0490fdb));
                        v184 = fmodf(v183 + v182, 6.2831855f);
                        v185 = as_f32((uint32_t)v184) - v183;
                        v186 = as_f32(local_1cc) - as_f32((uint32_t)v_select32x4(insert128(v184, (uint32_t)-(int32_t)(v185 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v184, as_u32(v185), 0, 32)));
                        v187 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v186), 0x40490fdb, 0xc0490fdb));
                        v188 = fmodf(v187 + v186, 6.2831855f);
                        if (v166 != 0.0f) {
                            v189 = as_f32((uint32_t)v188) - v187;
                            v190 = as_f32((uint32_t)v_select32x4(insert128(v188, (uint32_t)-(int32_t)(v189 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v188, as_u32(v189), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            if (v190 != 0.0f) {
                                v191 = v190 / v166;
                                v192 = as_f32((uint32_t)~(int32_t)-(int32_t)(v191 < 0.0f) & as_u32(f32_min_x86(1.0f, v191)));
                            } else {
                                v192 = 0.0f;
                            }
                        } else {
                            v192 = 0.0f;
                        }
                        v193 = f32_max_x86(0.0f, v192) + -1.0f;
                        if (v193 != 0.0f) {
                            v194 = v193 * -5.0000005f;
                            v195 = as_f32((uint32_t)~(int32_t)-(int32_t)(v194 < 0.0f) & as_u32(f32_min_x86(1.0f, v194)));
                        } else {
                            v195 = 0.0f;
                        }
                        v196 = *(float_u *)a4;
                        *(float_u *)a4 = f32_min_x86(f32_fma(f32_max_x86(0.0f, v195) * f32_max_x86(0.0f, v181), as_f32((uint32_t)v_select32x4(insert128(v176, (uint32_t)-(int32_t)(v177 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v176, as_u32(v177), 0, 32))) - v196, v196), v196);
                    }
                }
            }
        }
        *(uint64_u *)local_188 = 0xffffffffffffffff;
        *(uint64_u *)local_158 = 0xffffffffffffffff;
        v197 = sub_143ac9d00(v1, local_1a8, local_188, local_158);
        v198 = *(uint128_t *)((void *)v1 + 112);
        local_138 = *(uint128_t *)local_1a8;
        local_128 = v198;
        if (0.43560004f >= as_f32((uint32_t)sub_143ac9e70(&local_128, (uint32_t)v197, &local_138))) {
            v199 = *(uint64_u *)local_158;
            v200 = *(uint64_u *)local_188;
            local_108 = *(uint128_t *)local_1a8;
            local_118 = *(uint128_t *)((void *)v93 + 0x30650);
            sub_1434addd0(a1->f0x10_64, &local_140, &local_118, &local_108, (uint32_t)v197, v200, v199);
            if (local_140 != -1) {
                sub_1405f71a0(local_178, v93, v200, v199, (uint32_t)v197);
                v201 = sub_143adea10(*(uint32_u *)&local_178[4], local_1cc);
                if ((uint32_t)v197 == 0) {
                    *(float_u *)a3 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v201), *(float_u *)a3), *(float_u *)a4 + -0.34906584f);
                } else {
                    *(float_u *)a4 = f32_max_x86(f32_min_x86(as_f32((uint32_t)(v201 ^ *(uint128_u *)&local_178[16])), *(float_u *)a4), *(float_u *)a3 + 0.34906584f);
                }
            }
        }
    }
    if ((uint8_t)sub_1434ae4f0(a1->f0x10_64, a1->f0xd0_32) != 0) {
        if ((uint8_t)sub_1434ae500(a1->f0xd0_32, a1->f0x2c4_32) != 0) {
            if ((uint8_t)sub_1434ae540(a1) != 0) {
                return;
            }
        }
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
    }
    return;
}

void sub_1434adce0(struct class_146412310 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    struct s_140a00cb0_0 *v4;
    uint64_t v5, v6, v9, v10;
    struct s_1452c44c0_0 *v7;
    uint32_t v8;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v4 = (struct s_140a00cb0_0 *)a1->f0x10_64;
    local_60 = (uint64_t)v4;
    v5 = sub_145170650(&local_60);
    v6 = sub_143490380(v4);
    if (v5 != 0 && v6 != 0) {
        v7 = (struct s_1452c44c0_0 *)local_60;
        local_68 = 0xffffffffffffffff;
        local_70 = 0xffffffffffffffff;
        v8 = (uint32_t)sub_143ac9d00(v7, &local_58, &local_68, &local_70);
        if (v8 != -1) {
            v9 = local_70;
            v10 = local_68;
            local_38 = local_58;
            local_48 = *(uint128_t *)a3;
            sub_1434addd0(a1->f0x10_64, a2, &local_48, &local_38, v8, v10, v9);
            return;
        }
    }
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return;
}

void sub_1434addd0(struct s_140a00cb0_0 *a1, void *a2, struct s_1434addd0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v5, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    uint32_t v4, v56;
    struct s_1405f71a0_1 *v6;
    uint64_t v7, v10, v11, v12;
    float v9, v57, v58, v84, v86;
    uint8_t v85;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v4 = a5;
    if (v4 == -1) {
        *(uint64_u *)a2 = 0xffffffffffffffff;
        return;
    }
    v5 = a3->f0x4_32;
    v6 = (struct s_1405f71a0_1 *)sub_145170650(0);
    v7 = sub_140a00cb0(a1);
    *(uint64_u *)a2 = 0xffffffffffffffff;
    if (v6 == NULL || v7 == 0) {
        return;
    }
    v8 = *(uint128_t *)((void *)a1 + 112);
    local_f8 = *(uint128_t *)a4;
    local_e8 = v8;
    v9 = as_f32((uint32_t)sub_143ac9e70(&local_e8, v4, &local_f8));
    if (!(0.43560004f >= v9)) {
        return;
    }
    v10 = *(uint64_u *)atan2f;
    v11 = a7;
    v12 = a6;
    local_140 = as_u32(v9);
    ((fn_t)v10)(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v5, &local_f8,   &v13);
    local_13c = v13;
    sub_1405f71a0(local_100, v6, v12, v11, v4);
    v14 = *(uint32_u *)local_100;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fcmp_olt32x4(v15, 0);
    v17 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v15, v_select32x4(v16, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v15);
    v18 = v_fmul32x4(v17, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    local_128 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v19 & u128(0x100000001, 0x100000001);
    local_138 = u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
    v27 = v_select32x4(v_sub32x4(0, v25), v23, v24);
    v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_shuffle32x4(v28, v29, -1, 1, -1, 5);
    v31 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v28, 5, -1, -1, 3));
    v32 = v_fmuladd32x4(v31, 0x3f800000, v_fmul32x4(v30, u128(0x3f800000, 0x0)));
    v33 = v_fadd32x4(v32, v32);
    v34 = *(uint32_u *)&local_100[4];
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_fcmp_olt32x4(v35, 0);
    v37 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v35, v_select32x4(v36, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v35);
    v38 = v_fmul32x4(v37, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v39 & local_138;
    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
    v48 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v50 = v_shuffle32x4(v48, v49, -1, 1, -1, 5);
    v51 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v48, v49, 0, 4, 1, 5), v48, 5, -1, -1, 3));
    v52 = v_fmuladd32x4(v51, 0x3f800000, v_fmul32x4(v50, u128(0x3f800000, 0x0)));
    v53 = v_fadd32x4(v52, v52);
    local_118 = v_fadd32x4(v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50)));
    v54 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)), v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 1, 1, 5, 5), 0x3f80000000000000));
    v55 = sub_143ade9e0(local_140);
    v56 = local_13c;
    local_140 = (uint32_t)sub_143adea10(v35, v56);
    v57 = (float)(int32_t)(((uint64_t)(~v4 & 1) << 1) - 1);
    v58 = as_f32((uint32_t)v55) * (v57 * 0.017453292f);
    v59 = (uint128_t)as_u32(v58 * 0.63661975f);
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | local_128));
    v62 = v_sitof32x4(v61);
    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)));
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
    v66 = v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0);
    v67 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = v61 & local_138;
    v69 = v_select32x4(v_eq32x4(v68, 0), v65, v67);
    v70 = v_select32x4(v_sub32x4(0, v68), v65, v67);
    v71 = v_fmul32x4(v54, v_select32x4(v66, v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v72 = v_fmul32x4(v54, v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v73 = (uint32_t)v72;
    v74 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
    v75 = v_fsub32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71);
    v76 = ((fn_t)v10)(v_shuffle32x4(v75, v75, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(v74, as_u32(as_f32((uint32_t)v74) + as_f32((uint32_t)v71)), 0, 32), v75, v66);
    v77 = sub_1431ffa60(v56, v76);
    v78 = local_118;
    v79 = ((fn_t)v10)(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v78, v78, 1, 1, 3, 3));
    v80 = sub_1431ffa60(insert128(v79, as_u32(f32_fma(v57, as_f32(local_140), as_f32((uint32_t)v79))), 0, 32), v76);
    v81 = v_shuffle32x4(v77, v80, 0, 4, 2, 3);
    v82 = v_fcmp_olt32x4(v81, 0);
    v83 = v_select32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v81) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v84 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v83), v84) || f32_unordered(as_f32((uint32_t)v83), v84)) {
        return;
    }
    v85 = movemask64x2(v_shuffle32x4(v82, v82, 0, 0, 5, 5));
    if ((v85 & 1) == 0) {
        v86 = as_f32((uint32_t)v77);
    } else {
        v86 = as_f32((uint32_t)v77 ^ 0x80000000);
    }
    if ((v85 & 2) != 0) {
        v80 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v80) >= v86)) {
        return;
    }
    *(uint64_u *)a2 = v11;
    return;
}

int32_t sub_1434ae4f0(struct s_1434ae6c0_0 *a1, uint32_t a2)
{
    return sub_1434ae6c0(a1, (uint32_t)((int32_t)(a2 << 7) >> 25));
}

int8_t sub_1434ae500(uint32_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_14abbef40 > ((a1 & 0x1fc0000) == 0x180000 ? (uint32_t)200 : 400) + a2) & (a2 != 0);
}

int32_t sub_1434ae540(struct class_146412310 *a1)
{
    uint64_t rdi;
    uint64_t v1, v7;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v14, v15;
    uint32_t v6;
    float v12, v13;
    uint128_t local_58;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x4a1_8 & 2) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_14349f660(a1, &local_58, 1, 0);
    v2 = local_58;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(1.1920929e-7f > as_f32((uint32_t)v5))) {
        v6 = a1->f0x2c4_32;
        if ((uint8_t)sub_1434ae500(a1->f0xd0_32, v6) == 0) {
            v1 = (rdi & 0xffffffffffffff00) | ((a1->f0x4a1_8 & 2) >> 1);
        } else {
            v7 = *(uint64_u *)atan2f;
            v8 = ((fn_t)v7)((uint128_t)a1->f0x390_32 ^ u128(0x8000000080000000, 0x8000000080000000), v6, u128(0x8000000080000000, 0x8000000080000000));
            v9 = rsqrtps(v5);
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v5, v_fmul32x4(v9, v9)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
            v11 = v_fmul32x4(v10, v2);
            v12 = as_f32((uint32_t)((fn_t)v7)(v_fmuladd32x4(v_fneg32x4(v2), v10, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v11, v11, 1, 1, 3, 3), v10)) - as_f32((uint32_t)v8);
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
            v14 = fmodf(v13 + v12, 6.2831855f);
            v15 = insert128(v14, as_u32(as_f32((uint32_t)v14) - v13), 0, 32);
            v1 = (uint32_t)(v_fcmp_ole32x4(v15, 0xc0490fdb) | v_fcmp_uge32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3f91361e));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1434ae6c0(struct s_1434ae6c0_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1434ae6c0_32 *v2;
    uint8_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)(a2 - 5) > 1) {
        if ((uint32_t)a2 == 4) {
            return v1;
        }
    } else {
        v2 = (struct s_1434ae6c0_32 *)sub_1452503a0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x420_8;
            if ((v3 & 4) != 0) {
                return v1;
            }
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((v3 & 8) >> 3);
        }
    }
    return 0;
}
