#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e5070.h"
#include "unsorted/140006c10.h"
#include "unsorted/1403d17b0.h"
#include "unsorted/1403d17e0.h"
#include "unsorted/1412fb9a0.h"
#include "unsorted/1412fba60.h"
#include "unsorted/1416e5b00.h"
#include "unsorted/145156dc0.h"

int32_t sub_1416e5070(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v3, v4, v6, v12, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v41, v44, v45,
        v46, v47, v48, v50, v58, v59, v60, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v118, v120,
        v121, v122, v123, v124, v125, v126, v127, v128;
    uint32_t v2, v27, v28, v31, v32, v33, v35, v36, v38, v52, v53, v54, v55, v62, v117;
    uint64_t v5, v7, v8, v9, v10, v11, v16, v29, v30, v34, v37, v39, v40, v42, v43, v56, v57, v63, v65,
        v80, v81, v96;
    bool v13, v61;
    int32_t v19;
    uint8_t v49, v51, v64, v66;
    void *v97, *v119;
    struct s_1416e5070_32 *v116;
    uint8_t local_4f8[80];
    uint128_t local_4a8;
    uint8_t local_498[32];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;

    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v2 = a2 < 8 ? a2 : 8;
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    *(ptr_u *)&local_4f8[64] = a1;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a7;
        v7 = 0;
        do {
            *(uint128_t *)(local_4f8 + v7 + 672) = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)(a1 + v7)), v6);
            v7 = v7 + 16;
        } while ((uint64_t)v2 << 4 != v7);
        v8 = 0;
        v9 = 1;
        v5 = 0;
        v10 = 0xffffffff;
        do {
            v11 = (uint64_t)local_4f8 + v8;
            v12 = *(uint128_t *)(v11 + 672);
            v13 = v9 != v2;
            v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = v_fsub32x4(*(uint128_t *)(local_4f8 + ((v13 ? v9 : 0) << 4) + 672), v12);
            *(uint128_t *)(v11 + 928) = v15;
            local_3f8 = v15;
            local_3e8 = v12;
            sub_1412fb9a0(&local_448, &local_3e8, &local_3f8);
            v16 = v11 + 800;
            *(uint128_t *)v16 = local_448;
            v17 = *(uint128_t *)v16;
            v18 = v_fcmp_olt32x4(v17, *(uint128_u *)(local_4f8 + ((int64_t)(int32_t)v5 << 4) + 800));
            local_418 = v15;
            local_408 = v14;
            v19 = v9 - 1;
            v5 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v19 : (uint32_t)v5;
            if ((uint8_t)sub_145156dc0(&local_408, &local_418) != 0) {
                *(uint8_t *)(local_4f8 + v9 + 55) = 1;
                if ((uint32_t)v10 == -1 || (v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v21 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = rcpps(v24), v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), (v_fcmp_ole32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v26) & v_fcmp_olt32x4(v17, *(uint128_u *)(local_4f8 + ((int64_t)(int32_t)v10 << 4) + 800)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v5 = (uint32_t)v19;
                    v10 = (uint32_t)v19;
                }
            } else {
                *(uint8_t *)(local_4f8 + v9 + 55) = 0;
            }
            v8 = v8 + 16;
            v9 = v9 + 1;
        } while (v13);
        if ((int32_t)v10 >= 0) {
            v27 = v10 + 1;
            v28 = v27 % v2;
            v29 = (uint32_t)(v10 + v2) % v2;
            if (*(uint8_t *)(local_4f8 + v29 + 56) != 1) {
                v30 = (uint32_t)v10;
            } else {
                v31 = v2 - 1;
                v32 = v31;
                do {
                    v30 = (uint32_t)v29;
                    v33 = v31 - 1;
                    if (v31 == 0) break;
                    v29 = (v32 + (uint32_t)v10) % v2;
                    v31 = v33;
                    v32 = v33;
                } while (*(uint8_t *)(local_4f8 + v29 + 56) != 0);
            }
            v34 = (uint32_t)v10 % v2;
            if (*(uint8_t *)(local_4f8 + v34 + 56) == 1) {
                v35 = v2 - 1;
                v36 = v27;
                for (;;) {
                    if (v35 == 0) break;
                    v37 = v36 % v2;
                    if (*(uint8_t *)(local_4f8 + v37 + 56) == 1) {
                        v34 = v37;
                        v35 = v35 - 1;
                        v36 = v36 + 1;
                    } else {
                        break;
                    }
                }
                v38 = (uint32_t)v34 + 1;
                v28 = v38 != v2 ? v38 : 0;
            }
            v39 = (uint64_t)(uint32_t)v30 << 4;
            local_278 = v4;
            v40 = (uint64_t)local_4f8 + v39;
            v41 = *(uint128_t *)(v40 + 672);
            local_2e8 = v41;
            local_2d8 = v41;
            sub_1416e5b00(&local_268, &local_2d8, &local_2e8, &local_278, &local_448, &local_3b8);
            v42 = v28;
            *(uint64_u *)&local_4f8[72] = v42;
            v43 = v42 << 4;
            local_2a8 = v4;
            v44 = *(uint128_t *)(local_4f8 + v43 + 672);
            *(uint64_u *)&local_498[24] = v43;
            local_308 = v44;
            local_2f8 = v44;
            sub_1416e5b00(&local_298, &local_2f8, &local_308, &local_2a8, local_288, &local_3c8);
            v45 = *(uint128_t *)(v40 + 928);
            v46 = local_268;
            v47 = local_298;
            local_2c8 = v4;
            local_328 = v45;
            local_318 = v41;
            sub_1412fba60(local_498, &local_318, &local_328, &local_2c8, &local_458, &local_2b8);
            v48 = local_2b8;
            *(uint64_u *)&local_498[16] = v39;
            if ((v_fcmp_ugt32x4(v48, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_3b8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = 1;
                    v50 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v49 = 0;
                    v50 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v51 = 0;
            } else {
                v51 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v49 = 0;
                v50 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v52 = v30 + 1;
            v53 = *(uint64_u *)&local_4f8[72] + v2;
            if (v52 >= v53) {
                v54 = v52;
            } else {
                v55 = v52;
                do {
                    v56 = v55 % v2;
                    if (*(uint8_t *)(local_4f8 + v56 + 56) != 1) goto continue_b28;
                    local_3d8 = v4;
                    v57 = (uint64_t)local_4f8 + (v56 << 4);
                    v58 = *(uint128_t *)(v57 + 928);
                    v59 = *(uint128_t *)(v57 + 672);
                    local_438 = v58;
                    local_428 = v59;
                    sub_1412fba60(&local_478, &local_428, &local_438, &local_3d8, &local_4a8, &local_468);
                    if ((v_fcmp_olt32x4(local_478, *(uint128_u *)local_498) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v60 = local_4a8;
                        v61 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_468) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_498 = local_478;
                        local_458 = v60;
                        v51 = v61;
                        v49 = 0;
                        v30 = v56;
                    } else if ((v51 & 1) != 0 && (v_fcmp_ugt32x4(local_468, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v51 = 0;
                        v49 = 1;
                        v50 = v58;
                    } else {
                        v51 = 0;
                    }
                continue_b28:
                    v62 = v55 + 1;
                    v55 = v62;
                } while (v53 != v55);
                v54 = v30 + 1;
            }
            if (v54 % v2 == *(uint32_u *)&local_4f8[72]) {
                v63 = *(uint64_u *)&local_4f8[64];
                if ((v51 & 1) != 0 && (v_fcmp_ugt32x4(local_3c8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = 1;
                    v50 = v44;
                }
            } else {
                v63 = *(uint64_u *)&local_4f8[64];
            }
            if ((v_fcmp_olt32x4(v46, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v64 = 1;
            } else {
                v65 = *(uint64_u *)&local_498[16];
                v64 = *(uint8_t *)(v63 + v65 + 12) | v49;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_498, v_fmin_x86_32x4(v46, v47)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v66 = ((v_fcmp_olt32x4(v47, v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | *(uint8_t *)(v63 + *(uint64_u *)&local_498[24] + 12) | v49;
                if ((v64 & v66 & 1) == 0) {
                    if ((v66 & 1) == 0) {
                        v67 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = rsqrtps(v69);
                        v71 = v_fsub32x4(v4, v44);
                        v72 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70));
                        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v74 = v_shuffle32x4(v_fmul32x4(v72, v71), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v78 = rcpps(v77);
                        v79 = rsqrtps(v77);
                        *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v72);
                        local_348 = v71;
                        local_338 = v72;
                        v80 = (uint64_t)&local_338;
                        v81 = (uint64_t)&local_348;
                        v82 = v_fmuladd32x4(v72, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))), 0), v44);
                    } else {
                        v83 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        v86 = rsqrtps(v85);
                        v87 = v_fsub32x4(v4, v41);
                        v88 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86));
                        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v90 = v_shuffle32x4(v_fmul32x4(v88, v87), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v94 = rcpps(v93);
                        v95 = rsqrtps(v93);
                        *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v93), u128(0x3f0000003f000000, 0x3f0000003f000000))), v95, v_fneg32x4(v95)), v88);
                        local_368 = v88;
                        local_358 = v87;
                        v80 = (uint64_t)&local_358;
                        v81 = (uint64_t)&local_368;
                        v82 = v_fmuladd32x4(v88, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))), 0), v41);
                    }
                    v96 = sub_145156dc0(v80, v81);
                    goto L_b42;
                }
            }
            v82 = local_458;
            v97 = (void *)a10;
            v98 = *(uint128_t *)(local_4f8 + ((uint64_t)(uint32_t)v30 << 4) + 928);
            v99 = v_fsub32x4(v4, v82);
            v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rsqrtps(v102);
            v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v98);
            *(uint128_t *)v97 = v104;
            local_388 = v99;
            local_378 = v98;
            v96 = sub_145156dc0(&local_378, &local_388);
            if ((v49 & 1) != 0) {
                v105 = v_shuffle32x4(v99, 0, 0, 1, 6, 3);
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v108) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v109 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = rsqrtps(v111);
                    *(uint128_t *)v97 = v_fmul32x4(v_fmuladd32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
                } else {
                    v113 = rsqrtps(v108);
                    v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v108), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v105);
                    if ((uint8_t)v96 != 0) {
                        local_3a8 = v114;
                        sub_1403d17e0(&local_4a8, &local_3a8);
                        v115 = local_4a8;
                        v96 = (v96 & 0xffffffffffffff00) | 1;
                    } else {
                        local_398 = v114;
                        sub_1403d17b0(&local_4a8, &local_398);
                        v115 = local_4a8;
                        v96 = 0;
                    }
                    *(uint128_t *)v97 = v115;
                }
            }
        L_b42:
            v116 = (struct s_1416e5070_32 *)a9;
            v117 = (uint8_t)v96;
            goto L_b43;
        }
    }
    v118 = v_fmul32x4(v1, v3);
    v119 = *(ptr_u *)&local_4f8[64];
    v120 = v_fmuladd32x4(v3, *(uint128_u *)(v119 + ((int64_t)(int32_t)v5 << 4)), v118);
    v116 = (struct s_1416e5070_32 *)a9;
    v121 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v119 + ((uint64_t)((uint32_t)(v5 + 1) % v2) << 4)), v3, v118), v120);
    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
    v123 = v_shuffle32x4(v_fmul32x4(v121, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = rcpps(v126);
    v128 = rsqrtps(v126);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v126), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v121);
    v82 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v126, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), v121), v120);
    v117 = 1;
L_b43:
    *(uint128_t *)v116 = v_fsub32x4(v82, v4);
    v116->f0xc_32 = v117;
    return v117;
}
