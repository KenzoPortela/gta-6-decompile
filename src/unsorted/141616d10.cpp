#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141616d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140188d30.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140216b20.h"
#include "unsorted/140358c00.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140752ed0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/141010140.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1414e6290.h"
#include "unsorted/141662d10.h"
#include "unsorted/1416ec890.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/141777260.h"
#include "unsorted/141a1d0a0.h"
#include "unsorted/141a5f530.h"
#include "unsorted/141b8be10.h"
#include "unsorted/141fdae20.h"
#include "unsorted/1424a6e80.h"
#include "unsorted/142cf0230.h"
#include "unsorted/1434e9b90.h"
#include "unsorted/143ba6b30.h"
#include "unsorted/14461b510.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450021b0.h"
#include "unsorted/14501ee50.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145546d60.h"
#include "unsorted/1455b71f0.h"
#include "unsorted/145ca3af0.h"

void sub_141616d10(struct s_141616d10_0 *a1)
{
    if ((a1->f0x41a_8 & 0x10) == 0 || a1->f0x41c_8 != 0) {
        return;
    }
    sub_141616d30(((struct class_1462e68f0 *)(a1->f0x410_64))); return;
}

void sub_141616d30(struct s_141616d30_0 *a1)
{
    uint32_t v1, v36, v38, v40, v41, v50, v61, v62, v81, v183;
    struct s_141616d30_32 *v2;
    struct s_141616d30_33 *v3;
    struct s_141616d30_34 *v4;
    struct s_1405c7460_0 *v5;
    struct s_141616d30_35 *v6;
    void *v7, *v13, *v14, *v46, *v63, *v113, *v141, *v148, *v168, *v193;
    struct s_141616d30_36 *v8;
    uint128_t v9, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v33, v34,
        v48, v49, v51, v53, v54, v55, v56, v57, v58, v59, v60, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v84, v89, v90, v91, v93, v94, v97, v104, v105, v106, v107,
        v109, v110, v111, v112, v114, v116, v117, v121, v123, v128, v129, v130, v131, v132, v133, v134,
        v142, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v166, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181, v182, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v194, v195, v196, v197, v198, v199, v200, v201, v202;
    uint64_t v10, v11, v12, v18, v82, v87, v99, v100, v101, v102, v127, v136, v139, v143, v144;
    uint8_t v29, v32, v124;
    float v35, v44, v45, v52, v80, v92, v95, v96, v103, v108, v118, v119, v120, v122, v140, v167, v169,
        v180;
    struct s_141616d30_43 *v37;
    struct s_141616d30_44 *v39;
    struct s_141616d30_45 *v42;
    struct s_141616d30_46 *v43;
    struct s_141616d30_47 *v47;
    struct s_141616d30_49 *v83;
    struct class_1463fa7c0 *v85, *v125, *v137;
    struct class_146216120 *v86, *v88, *v126, *v135, *v138;
    struct s_141616d30_50 *v98;
    struct s_141616d30_58 *v115;
    struct s_141616d30_52 *v145;
    int32_t v146;
    int64_t v147, v165;
    uint8_t local_3c8[8];
    uint64_t local_3c0;
    uint8_t local_3b8[4];
    uint8_t local_3b0[4];
    uint8_t local_3a8[4];
    uint128_t local_380;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint8_t local_340[4];
    uint32_t local_33c;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[16];
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint64_t local_2e0;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[24];
    uint8_t local_298[83];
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
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141616d30_32 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141616d30_33 *)sub_144fa1860(v1);
    v4 = (struct s_141616d30_34 *)sub_144da10f0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1405c7460_0 *)v4->f0x660_64;
    v6 = (struct s_141616d30_35 *)sub_144f3ea40(v5, 239);
    if (v6 == NULL || (v6->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return;
    }
    v7 = (void *)sub_1405c7460(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141616d30_36 *)VCALL(v7, 52)(v7);
    ((uint64_t (*)(FD_ANYARGS))sub_140929320)(v8,   &v9);
    if (0.1f > as_f32((uint32_t)v9)) {
        return;
    }
    if ((uint8_t)VCALL(v8, 141)(v8, 0.1f)   == 0) {
        return;
    }
    v10 = sub_144e63d10(a1->f0x9c_32);
    local_348 = v10;
    if (v10 == 0) {
        return;
    }
    v11 = sub_1455b71f0(v2->f0x418_32, v2->f0x478_32);
    local_2e0 = v11;
    local_358 = v11;
    if (v11 == 0) {
        return;
    }
    if (*(uint64_u *)(local_358 + 56) == 0) {
        return;
    }
    if ((*(uint8_t *)(local_348 + 2937) & 8) != 0) {
        v12 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(local_348 + 1672))));
        if (local_358 == v12) {
            return;
        }
    }
    v13 = ((char *)((void *)a1)) + 112;
    local_1a8 = *(uint128_t *)v13;
    sub_144dc3790(&local_1a8, local_2f8);
    v14 = (void *)local_358;
    local_1b8 = *(uint128_t *)(((char *)(v14)) + 112);
    sub_144dc3790(&local_1b8, &local_f8);
    v15 = *(uint128_t *)local_2f8;
    v16 = *(uint128_t *)(((char *)(v14)) + 96);
    v17 = v_fsub32x4(v15, local_f8);
    v18 = VCALL(v14, 71)(v14, local_118);
    v19 = v_shuffle32x4(v_fmul32x4(v15, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)&local_118[16]), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(0.5f > as_f32((uint32_t)v23) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
        *(uint32_u *)local_340 = 0;
    } else {
        v24 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_shuffle32x4(v_fmul32x4(v15, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)local_118), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        *(uint32_u *)local_340 = (v18 & 0xffffffffffffff00) | (uint8_t)(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) - as_f32((uint32_t)v23));
    }
    v29 = *(uint8_t *)(local_358 + 250);
    ((int32_t (*)(FD_ANYARGS))sub_143ba6bf0)(v29,   &v30);
    v31 = sub_143ba6c20(v29);
    v32 = v29 - 12;
    v33 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (v32 > 2) {
        v35 = -100000000.0f;
    } else {
        v35 = *(float_u *)(((char *)(sub_144e2a320(*(uint32_u *)(local_358 + 156)))) + 420);
    }
    v36 = a1->f0x9c_32;
    v37 = (struct s_141616d30_43 *)sub_144f03110(v36);
    if (v37 == NULL) {
        local_350 = 0;
    } else {
        v38 = v37->f0x50_32;
        if (v38 == 0x1ffff) {
            local_350 = 0;
        } else {
            v39 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v40 = v38 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0) {
                local_350 = 0;
            } else if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                local_350 = 0;
            } else {
                local_350 = v40 * v39->f0x8_32 + v39->f0x0_64;
            }
        }
    }
    v42 = (struct s_141616d30_45 *)sub_144dd7540(v36);
    v43 = (struct s_141616d30_46 *)sub_144e23bb0(v36);
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    if (((v32 < 3) & *(uint8_t *)local_340 & (as_f32((uint32_t)v31) * as_f32((uint32_t)v31) > v44)) == 1) {
        if (local_350 != 0) {
            v45 = 0.0f;
        } else {
            v45 = 2.0f;
        }
        if (v35 >= v45 && (v43 == NULL || (v43->f0x10_8 & 1) == 0)) {
            v46 = (void *)VCALL(v7, 52)(v7, v23);
            VCALL(v46, 142)(v46, &local_308);
            v47 = (struct s_141616d30_47 *)local_358;
            v48 = local_308;
            local_1c8 = *(uint128_t *)(((char *)((void *)v47)) + 112);
            sub_144dc3790(&local_1c8, &local_328);
            v49 = *(uint128_t *)(((char *)((void *)v47)) + 80);
            *(uint32_u *)local_318 = 0xffffffff;
            local_33c = 0xffffffff;
            v50 = v47->f0x9c_32;
            local_1d8 = v49;
            sub_140a06b20(&local_1d8, v50, local_128);
            local_138 = *(uint128_t *)local_2f8;
            if ((uint8_t)sub_141777260(&local_138, local_128, local_318, &local_33c, 0) == 0) {
                return;
            }
            v51 = *(uint128_t *)local_2f8;
            local_338 = 0;
            local_148 = v51;
            if ((uint8_t)sub_141662d10(&local_148, local_318, &local_33c, &local_338) == 0) {
                return;
            }
            v52 = f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v30));
            v53 = local_338;
            v54 = v_fsub32x4(v15, v53);
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            if (!(v52 * v52 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))))) {
                return;
            }
            v57 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            class_1462e6510__vf70((struct class_1462e6510 *)local_358, local_2b8);
            v61 = local_33c;
            v62 = *(uint32_u *)local_318;
            v63 = *(ptr_u *)&g_14a9e88c0;
            v64 = (uint128_t)as_u32((*(float_u *)&local_2b8[20] - *(float_u *)&local_2b8[4]) * 0.5f);
            v65 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v63)) + ((uint64_t)(v61 & 0xffff) << 3) + 3120) + (uint64_t)(v61 >> 16) * 52), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v63)) + ((uint64_t)(v62 & 0xffff) << 3) + 3120) + (uint64_t)(v62 >> 16) * 52));
            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
            v71 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), 0x3f800000));
            v72 = local_308;
            v73 = v_fadd32x4(v72, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v49), v_fneg32x4(local_328)));
            v74 = v_shuffle32x4(v_fmul32x4(v70, v73), 0, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v_fmul32x4(v71, v73), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v80 = f32_max_x86(as_f32((uint32_t)(v79 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v79));
            if (local_350 != 0) {
                if (as_f32((uint32_t)v78) >= -1.0f && 30.0f >= as_f32((uint32_t)v78)) {
                    if (2.5f >= v80) {
                        v81 = *(uint32_u *)(local_350 + 156);
                        if ((uint8_t)sub_145546d60(((struct s_14044cb70_0 *)(sub_144da10f0(v81))), 215) != 0) {
                            return;
                        }
                        if ((uint8_t)sub_14506d5a0(v81) == 0) {
                            return;
                        }
                        v82 = *(uint64_u *)&g_146df5b88;
                        v83 = (struct s_141616d30_49 *)local_358;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v82 * 0x5cdcfaa7 + (v82 >> 32);
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v83->f0x9c_32))), &local_158);
                        v84 = local_158;
                        v85 = (struct class_1463fa7c0 *)sub_14130ca10();
                        if (v85 == NULL) {
                            v86 = (struct class_146216120 *)sub_140871a00();
                            if (v86 == NULL) {
                                return;
                            }
                            sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                            local_3c0 = (uint64_t)local_298;
                            *(uint8_t *)local_3b8 = 1;
                            *(uint32_u *)local_3c8 = 405;
                            *(uint8_t *)local_3a8 = 0;
                            *(uint8_t *)local_3b0 = 0;
                            v87 = 3;
                            v85 = NULL;
                            v88 = v86;
                        } else {
                            *(uint32_u *)local_298 = 0x3f800000;
                            *(uint64_u *)&local_298[8] = 0x500000000;
                            v89 = v_shuffle32x4(v_fmul32x4(v71, v_fsub32x4(v72, v53)), 0, 0, 1, 2, 7);
                            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                            v92 = as_f32((uint32_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(as_f32((uint32_t)v91) < 0.0f), 0, 32), 0xbf800000, ~insert128(v91, (uint32_t)-(int32_t)(as_f32((uint32_t)v91) == 0.0f), 0, 32) & 0x3f800000));
                            v93 = (uint128_t)as_u32(v92 * 2.5f);
                            v94 = v_fmul32x4(v84, v84);
                            v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                            v96 = as_f32(rsqrtss(as_u32(v95)));
                            v97 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v95) & as_u32(f32_fma(f32_fma(v96 * v96 * v95, -0.5f, 0.5f), v96, v96) * v95)) + -30.0f);
                            local_168 = v_fmuladd32x4(v70, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v71, v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0), v70), u128(0x4007c3b64007c3b6, 0x4007c3b64007c3b6), v_fmuladd32x4(v71, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v53)));
                            sub_1409c7a60(((struct s_140341340_1 *)(local_298)), 1.0f);
                            *(uint32_u *)&local_298[4] = 0x3f000000;
                            local_380 = 0;
                            ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v85))->ctor(((struct s_140007b80_0 *)(local_298)), &local_168, 0, 0, 0x3f000000, 0x104083, 0xbf800000, 0, 0, 0, 0xbf800000, 0x42480000, __unset(stack_70), __unset(stack_78), 0x3f800000, 0);
                            v86 = (struct class_146216120 *)sub_140871a00();
                            if (v86 == NULL) {
                                sub_140216b20(v85);
                                v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                sub_1455060a0(v98, v85);
                                if (v98->f0x18_64 == 0) {
                                    return;
                                }
                                sub_140189080(v98, v85);
                                return;
                            }
                            sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                            local_3c0 = (uint64_t)local_298;
                            *(uint8_t *)local_3b8 = 1;
                            *(uint32_u *)local_3c8 = 405;
                            *(uint8_t *)local_3a8 = 0;
                            *(uint8_t *)local_3b0 = 0;
                            v87 = 3;
                            v88 = v86;
                        }
                        ((struct class_146216120 *)(v86))->ctor(v87, ((struct s_1400016d0_33 *)(v85)), 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
                        v99 = *(uint32_u *)(local_350 + 156);
                        sub_141010140(v99, v88, 0, 1);
                        return;
                    }
                }
            }
            if (local_350 == 0) {
                if (as_f32((uint32_t)v78) >= 0.0f && 40.0f >= as_f32((uint32_t)v78)) {
                    if (2.5f >= v80) {
                        if ((uint8_t)sub_145546d60(v4, 215) != 0) {
                            return;
                        }
                        if ((*(uint8_t *)(local_348 + 566) & 0x10) != 0 || (v3->f0xe42_8 & 3) != 0) {
                            return;
                        }
                        if ((*(uint8_t *)(local_348 + 2937) & 8) != 0) {
                            v100 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(local_348 + 1672))));
                        } else {
                            v100 = 0;
                        }
                        if (v100 == local_358) {
                            return;
                        }
                        v101 = *(uint64_u *)&g_146df5b88;
                        v102 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
                        *(uint64_u *)&g_146df5b88 = v102;
                        v103 = (float)(int32_t)((uint32_t)v102 & 0x7fff) * 2.3969182e-5f;
                        v104 = v_shuffle32x4(v_fmul32x4(v71, v_fsub32x4(v72, v53)), 0, 0, 1, 2, 7);
                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v107);
                        v108 = as_f32((uint32_t)v_select32x4(insert128(v106, (uint32_t)-(int32_t)(as_f32((uint32_t)v106) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v106, (uint32_t)-(int32_t)(as_f32((uint32_t)v106) == 0.0f), 0, 32) & 0x3f800000));
                        v109 = (uint128_t)as_u32(v108 * (as_f32((uint32_t)v107) + 2.5f));
                        v110 = (uint128_t)as_u32(v108 * as_f32((uint32_t)as_u128(cosf(v103))));
                        v111 = (uint32_t)as_u128(sinf(v103));
                        v112 = v_fmuladd32x4(v_fmuladd32x4(v71, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v111, v111, 0, 0, 0, 0))), u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v71, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v53));
                        v113 = (void *)sub_14501ee50(v4);
                        if (v113 == NULL) {
                            v114 = 0x3fa00000;
                        } else {
                            v115 = (struct s_141616d30_58 *)sub_144e2a320(*(uint32_u *)(local_358 + 156));
                            v116 = v_fsub32x4(v112, v15);
                            v117 = v_fmul32x4(v116, v116);
                            v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                            v119 = as_f32(rsqrtss(as_u32(v118)));
                            v120 = f32_fma(f32_fma(v119 * v119 * v118, -0.5f, 0.5f), v119, v119);
                            v121 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v118), 0, 32) & insert128(0xbf000000, as_u32(v120 * v118), 0, 32);
                            v122 = as_f32((uint32_t)v121) * v115->f0x1a4_f32;
                            *(uint32_u *)&local_298[16] = 4;
                            *(uint32_u *)&local_298[36] = 4;
                            *(uint32_u *)&local_298[56] = 4;
                            *(uint32_u *)&local_298[76] = 4;
                            *(uint128_t *)local_298 = 0;
                            *(uint128_u *)&local_298[20] = 0;
                            *(uint128_u *)&local_298[40] = 0;
                            *(uint128_u *)&local_298[60] = 0;
                            *(uint16_u *)&local_298[80] = 0;
                            *(uint8_t *)&local_298[82] = 1;
                            VCALL(v113, 133)(v113, local_298, 1.1754944e-38f, insert128(0xbf000000, as_u32(v120), 0, 32));
                            ((uint64_t (*)(FD_ANYARGS))sub_14461be40)(local_298, insert128(v121, as_u32(v122 / as_f32((uint32_t)v78)), 0, 32),   &v123);
                            v114 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(as_f32((uint32_t)v123) < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v123))), 0, 32));
                        }
                        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                            return;
                        }
                        v124 = *(uint8_t *)(*(uint64_u *)(local_348 + 2344) + 12);
                        if (v124 != 2) {
                            if ((uint8_t)(v124 - 1) > 1) {
                                return;
                            }
                            v125 = (struct class_1463fa7c0 *)sub_14130ca10();
                            if (v125 != NULL) {
                                *(uint32_u *)local_298 = v114;
                                local_178 = v112;
                                *(uint64_u *)&local_298[8] = 0x500000000;
                                sub_1409c7a60(((struct s_140341340_1 *)(local_298)), v114);
                                *(uint32_u *)&local_298[4] = 0x3f000000;
                                local_380 = 0;
                                ((struct class_1466dbe20 *)((struct class_1466dbe20 *)v125))->ctor(((struct s_140007b80_0 *)(local_298)), &local_178, 0, 0, 0x3f000000, 0x104083, 0xbf800000, 0, 0, 0, 0xbf800000, 0x42480000, __unset(stack_70), __unset(stack_78), 0x3f800000, 0);
                            }
                        } else {
                            v125 = (struct class_1463fa7c0 *)sub_14130ca10();
                            if (v125 != NULL) {
                                sub_145224aa0(((struct s_1400ff690_0 *)(local_298)), ((struct s_1400016d0_33 *)(local_358)));
                                ((struct class_146405110 *)((struct class_146405110 *)v125))->ctor(((struct s_14048a690_39 *)(local_298)));
                            }
                        }
                        if (v125 == NULL) {
                            return;
                        }
                        v126 = (struct class_146216120 *)sub_140871a00();
                        if (v126 == NULL) {
                            v125->vt->vf0_deleting_dtor(v125, 1);
                            return;
                        }
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                        local_3c0 = (uint64_t)local_298;
                        *(uint8_t *)local_3b8 = 1;
                        *(uint8_t *)local_3a8 = 0;
                        *(uint8_t *)local_3b0 = 0;
                        *(uint32_u *)local_3c8 = 405;
                        v127 = 3;
                        v88 = v126;
                        ((struct class_146216120 *)(v126))->ctor(v127, ((struct s_1400016d0_33 *)(v125)), 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
                        v99 = a1->f0x9c_32;
                        sub_141010140(v99, v88, 0, 1);
                        return;
                    }
                }
            }
            if (local_350 != 0 || !(9.0f >= v80)) {
                return;
            }
            if (!(as_f32((uint32_t)v78) >= -5.0f) || !(8.0f >= as_f32((uint32_t)v78)) || !(v80 >= 2.5f)) {
                return;
            }
            v128 = v_fsub32x4(v48, v15);
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = rsqrtps(v131);
            v133 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v53, v15), v_fcmp_olt32x4(0, v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v128)), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) >= 0.0f)) {
                return;
            }
            if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                return;
            }
            if ((uint8_t)sub_145546d60(v4, 216) != 0) {
                return;
            }
            v85 = (struct class_1463fa7c0 *)sub_14130ca10();
            if (v85 == NULL) {
                v135 = (struct class_146216120 *)sub_140871a00();
                if (v135 == NULL) {
                    return;
                }
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
                local_3c0 = (uint64_t)local_298;
                *(uint32_u *)local_3c8 = 405;
                *(uint8_t *)local_3a8 = 0;
                *(uint8_t *)local_3b0 = 0;
                *(uint8_t *)local_3b8 = 0;
                v136 = 3;
                v137 = NULL;
                v88 = v135;
                ((struct class_146216120 *)(v135))->ctor(v136, ((struct s_1400016d0_33 *)(v137)), 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
                v99 = a1->f0x9c_32;
                sub_141010140(v99, v88, 0, 1);
                return;
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v85))->ctor_2(((struct s_1400016d0_33 *)(local_358)), 6.0f, 0, 0);
            v138 = (struct class_146216120 *)sub_140871a00();
            if (v138 == NULL) {
                sub_1416ec970(v85);
                v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                sub_1455060a0(v98, v85);
                if (v98->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v98, v85);
                return;
            }
            sub_145ca3af0(((struct s_1403315c0_1 *)(local_298)));
            local_3c0 = (uint64_t)local_298;
            *(uint8_t *)local_3a8 = 0;
            *(uint8_t *)local_3b0 = 0;
            *(uint8_t *)local_3b8 = 0;
            *(uint32_u *)local_3c8 = 405;
            v139 = 3;
            v88 = v138;
            ((struct class_146216120 *)(v138))->ctor(v139, ((struct s_1400016d0_33 *)(v85)), 0, *(uint64_u *)local_3c8, local_3c0, *(uint32_u *)local_3b8, *(uint32_u *)local_3b0, *(uint32_u *)local_3a8);
            v99 = a1->f0x9c_32;
            sub_141010140(v99, v88, 0, 1);
            return;
        }
    }
    if (*(uint8_t *)local_340 == 0) {
        return;
    }
    v140 = as_f32((uint32_t)v30) * as_f32((uint32_t)v30);
    if (v42 == NULL) {
        if (!(v140 > v44)) {
            return;
        }
    } else if (!(v140 > v44)) {
        if ((v42->f0xb08_32 & 0xf00) == 0) {
            return;
        }
    }
    v141 = *(ptr_u *)(local_348 + 2344);
    v142 = VCALL(v141, 8)(v141, v23);
    v143 = local_358;
    *(uint32_u *)local_2b8 = v142;
    sub_141b8c520(((struct s_14521eb60_0 *)(local_298)), ((void *)(v143)), &local_2f8[8], local_2b8, 0, 0);
    v144 = sub_1434e9b90(v6);
    v145 = (struct s_141616d30_52 *)v6->f0x2c0_64;
    if (v145 == NULL) {
        v146 = 0;
    } else {
        v146 = v145->f0x965_8;
    }
    if ((int32_t)v144 >= v146) {
        return;
    }
    v147 = (int32_t)v144;
    v148 = ((char *)((void *)v145)) + (v147 << 4);
    local_338 = *(uint128_t *)v148;
    v149 = local_338;
    v150 = v_fsub32x4(v149, v15);
    v151 = v_fmul32x4(v150, v150);
    v152 = v_shuffle32x4(v151, 0, 0, 1, 2, 7);
    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    v155 = rsqrtps(v154);
    v156 = v_fcmp_olt32x4(0, v154) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v150);
    v157 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    v161 = rsqrtps(v160);
    v162 = v_fmul32x4(v157, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161));
    v163 = v_shuffle32x4(v_fmul32x4(v162, v156), 0, 0, 1, 2, 7);
    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7))) > 0.5f) {
        local_1f8 = *(uint128_t *)v148;
        local_1e8 = v15;
        if ((uint8_t)sub_142cf0b00(local_298, ((struct s_140005030_32 *)(&local_1e8)), &local_1f8, &local_328) == 0) {
            v149 = v15;
            goto L_b65;
        }
    }
    if (0.0f > as_f32((uint32_t)v30)) {
        return;
    }
    v165 = v147 + 1;
    if ((uint32_t)v146 == (uint32_t)v165) {
        return;
    }
    v166 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
    v167 = as_f32(rsqrtss((uint32_t)v166));
    v168 = ((char *)(v148)) + 16;
    v169 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v166)), 0, 32) & insert128(v166, as_u32(f32_fma(f32_fma(-0.5f, v167 * v167 * as_f32((uint32_t)v166), 0.5f), v167, v167) * as_f32((uint32_t)v166)), 0, 32)));
    for (;;) {
        local_338 = *(uint128_t *)v168;
        v170 = local_338;
        v171 = v_fsub32x4(v170, v149);
        v172 = v_fmul32x4(v171, v171);
        v173 = v_shuffle32x4(v172, 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = rsqrtps(v175);
        v156 = v_fcmp_olt32x4(0, v175) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v171);
        if (v165 <= v147) {
            v177 = v_shuffle32x4(v_fmul32x4(v162, v156), 0, 0, 1, 2, 7);
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))) > 0.5f)) goto L_b61;
        }
        local_2d8 = *(uint128_t *)v168;
        local_2c8 = v149;
        if ((uint8_t)sub_142cf0b00(local_298, ((struct s_140005030_32 *)(&local_2c8)), &local_2d8, &local_328) == 0) break;
    L_b61:
        if (v169 > as_f32((uint32_t)v30)) {
            return;
        }
        v179 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v165 = v165 + 1;
        v180 = as_f32(rsqrtss((uint32_t)v179));
        if ((uint32_t)v146 == (uint32_t)v165) {
            return;
        }
        v168 = ((char *)(v168)) + 16;
        v149 = v170;
        v169 = v169 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v179)), 0, 32) & insert128(v179, as_u32(f32_fma(f32_fma(v180 * v180 * as_f32((uint32_t)v179), -0.5f, 0.5f), v180, v180) * as_f32((uint32_t)v179)), 0, 32)));
    }
L_b65:
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v181 = (uint32_t)v30;
    v182 = v_fmuladd32x4(v156, v_shuffle32x4(v181, v181, 0, 0, 0, 0), v149);
    local_208 = v149;
    v183 = (uint32_t)sub_141a1d890(local_298, &local_208);
    local_218 = v182;
    if (v183 == (uint32_t)sub_141a1d890(local_298, &local_218)) {
        return;
    }
    local_188 = v156;
    local_198 = v149;
    if ((uint8_t)sub_142cf0cf0(local_298, &local_198, &local_188, &local_308, ((uint64_t)(local_2b8))) == 0) {
        return;
    }
    v184 = local_308;
    v185 = v_fsub32x4(*(uint128_t *)local_2b8, v182);
    v186 = v_fsub32x4(v184, v182);
    v187 = v_fmul32x4(v186, v186);
    v188 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
    v189 = v_shuffle32x4(v187, 0, 0, 1, 2, 7);
    v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7))) >= as_f32((uint32_t)v192)) {
        v193 = *(ptr_u *)(local_348 + 2344);
        v194 = (uint128_t)as_u32(as_f32((uint32_t)VCALL(v193, 8)(v193, v192, v187)) + 3.5f);
        v195 = v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v156, v184);
        v196 = v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), local_328);
        local_338 = v195;
        if ((v196 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v197 = v_fsub32x4(v195, v15);
            v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
            v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
            v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
            v201 = rsqrtps(v200);
            *(uint128_t *)local_318 = v_fcmp_olt32x4(0, v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v197);
            local_228 = *(uint128_t *)v13;
            if ((uint8_t)sub_1424a6e80(&local_228, local_358, local_318) == 0) {
                ((void (*)(FD_ANYARGS))sub_141fdae20)(v4,   &v202);
                local_33c = v202;
                sub_143ba6c40(a1, &local_2e0, &local_33c, &local_338);
            }
        }
    }
    return;
}
