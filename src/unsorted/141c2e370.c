#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2e370.h"
#include "unsorted/140006c10.h"
#include "unsorted/1403d17b0.h"
#include "unsorted/1403d17e0.h"
#include "unsorted/1412fb9a0.h"
#include "unsorted/1412fba60.h"
#include "unsorted/1416e5b00.h"
#include "unsorted/145156dc0.h"

int32_t sub_141c2e370(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v2, v3, v6, v12, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v41, v44, v45,
        v46, v47, v48, v51, v59, v60, v62, v63, v64, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v120, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v16, v29, v30, v34, v37, v39, v40, v42, v43, v49, v52, v57,
        v58, v61, v83, v84, v99;
    bool v13;
    int32_t v19;
    uint32_t v27, v28, v31, v32, v33, v35, v36, v38, v53, v54, v55, v56, v65, v119;
    uint8_t v50, v67, v69;
    void *v66, *v68, *v121;
    struct s_141c2e370_32 *v118;
    uint8_t local_688[96];
    uint128_t local_628;
    uint8_t local_618[32];
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;

    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v2 = *(uint128_t *)a8;
    v3 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v4 = a2 < 16 ? a2 : 16;
    *(ptr_u *)&local_688[56] = a1;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a7;
        *(uint64_u *)&local_688[48] = v4;
        v7 = 0;
        do {
            *(uint128_t *)(local_688 + v7 + 688) = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)(a1 + v7)), v6);
            v7 = v7 + 16;
        } while (v4 << 4 != v7);
        v8 = 0;
        v9 = 1;
        v5 = 0;
        v10 = 0xffffffff;
        do {
            v11 = (uint64_t)local_688 + v8;
            v12 = *(uint128_t *)(v11 + 688);
            v13 = v9 != v4;
            v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = v_fsub32x4(*(uint128_t *)(local_688 + ((v13 ? v9 : 0) << 4) + 688), v12);
            *(uint128_t *)(v11 + 1200) = v15;
            local_578 = v15;
            local_568 = v12;
            sub_1412fb9a0(&local_5c8, &local_568, &local_578);
            v16 = v11 + 944;
            *(uint128_t *)v16 = local_5c8;
            v17 = *(uint128_t *)v16;
            v18 = v_fcmp_olt32x4(v17, *(uint128_u *)(local_688 + ((int64_t)(int32_t)v5 << 4) + 944));
            local_598 = v15;
            local_588 = v14;
            v19 = v9 - 1;
            v5 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v19 : (uint32_t)v5;
            if ((uint8_t)sub_145156dc0(&local_588, &local_598) != 0) {
                *(uint8_t *)(local_688 + v9 + 63) = 1;
                if ((uint32_t)v10 == -1 || (v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v21 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = rcpps(v24), v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), (v_fcmp_ole32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v26) & v_fcmp_olt32x4(v17, *(uint128_u *)(local_688 + ((int64_t)(int32_t)v10 << 4) + 944)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v5 = (uint32_t)v19;
                    v10 = (uint32_t)v19;
                }
            } else {
                *(uint8_t *)(local_688 + v9 + 63) = 0;
            }
            v8 = v8 + 16;
            v9 = v9 + 1;
        } while (v13);
        v4 = *(uint64_u *)&local_688[48];
        if ((int32_t)v10 >= 0) {
            v27 = v10 + 1;
            v28 = v27 % (uint32_t)v4;
            v29 = (uint32_t)(v10 + v4) % (uint32_t)v4;
            if (*(uint8_t *)(local_688 + v29 + 64) != 1) {
                v30 = (uint32_t)v10;
            } else {
                v31 = v4 - 1;
                v32 = v31;
                do {
                    v30 = (uint32_t)v29;
                    v33 = v31 - 1;
                    if (v31 == 0) break;
                    v29 = (v32 + (uint32_t)v10) % (uint32_t)v4;
                    v31 = v33;
                    v32 = v33;
                } while (*(uint8_t *)(local_688 + v29 + 64) != 0);
            }
            v34 = (uint32_t)v10 % (uint32_t)v4;
            if (*(uint8_t *)(local_688 + v34 + 64) == 1) {
                v35 = v4 - 1;
                v36 = v27;
                for (;;) {
                    if (v35 == 0) break;
                    v37 = v36 % (uint32_t)v4;
                    if (*(uint8_t *)(local_688 + v37 + 64) == 1) {
                        v34 = v37;
                        v35 = v35 - 1;
                        v36 = v36 + 1;
                    } else {
                        break;
                    }
                }
                v38 = (uint32_t)v34 + 1;
                v28 = v38 != (uint32_t)v4 ? v38 : 0;
            }
            v39 = (uint64_t)(uint32_t)v30 << 4;
            local_3f8 = v3;
            v40 = (uint64_t)local_688 + v39;
            v41 = *(uint128_t *)(v40 + 688);
            local_468 = v41;
            local_458 = v41;
            sub_1416e5b00(&local_3e8, &local_458, &local_468, &local_3f8, &local_5c8, &local_538);
            v42 = v28;
            *(uint64_u *)&local_688[88] = v42;
            v43 = v42 << 4;
            local_428 = v3;
            v44 = *(uint128_t *)(local_688 + v43 + 688);
            *(uint64_u *)&local_618[16] = v43;
            local_488 = v44;
            local_478 = v44;
            sub_1416e5b00(&local_418, &local_478, &local_488, &local_428, local_408, &local_548);
            v45 = *(uint128_t *)(v40 + 1200);
            v46 = local_418;
            v47 = local_3e8;
            local_448 = v3;
            local_4a8 = v45;
            local_498 = v41;
            sub_1412fba60(local_618, &local_498, &local_4a8, &local_448, &local_5d8, &local_438);
            v48 = local_438;
            if ((v_fcmp_ugt32x4(v48, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v49 = 0;
                v50 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v51 = u128(0x8000000080000000, 0x8000000080000000);
            } else {
                if ((v_fcmp_ugt32x4(local_538, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = ((uint64_t)&local_588 & 0xffffffffffffff00) | 1;
                    v51 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v49 = 0;
                    v51 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v50 = 0;
            }
            v52 = *(uint64_u *)&local_688[48];
            v53 = v30 + 1;
            v54 = *(uint64_u *)&local_688[88] + v52;
            if (v53 >= v54) {
                v55 = v53;
            } else {
                *(uint32_u *)&local_688[48] = v49;
                *(uint64_u *)&local_618[24] = v39;
                *(uint64_u *)&local_688[80] = v30;
                v56 = v53;
                do {
                    v57 = v56 % (uint32_t)v52;
                    if (*(uint8_t *)(local_688 + v57 + 64) != 1) goto continue_b30;
                    local_558 = v3;
                    v58 = (uint64_t)local_688 + (v57 << 4);
                    v59 = *(uint128_t *)(v58 + 1200);
                    v60 = *(uint128_t *)(v58 + 688);
                    local_5b8 = v59;
                    local_5a8 = v60;
                    v61 = sub_1412fba60(&local_5f8, &local_5a8, &local_5b8, &local_558, &local_628, &local_5e8);
                    if ((v_fcmp_olt32x4(local_5f8, *(uint128_u *)local_618) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v62 = v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_5e8);
                        v63 = local_5f8;
                        v64 = local_628;
                        *(uint32_u *)&local_688[48] = 0;
                        *(uint64_u *)&local_688[80] = v57;
                        *(uint128_t *)local_618 = v63;
                        local_5d8 = v64;
                        v50 = (v62 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    } else if ((v50 & 1) != 0 && (v_fcmp_ugt32x4(local_5e8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint32_u *)&local_688[48] = (v61 & 0xffffffffffffff00) | 1;
                        v50 = 0;
                        v51 = v59;
                    } else {
                        v50 = 0;
                    }
                continue_b30:
                    v65 = v56 + 1;
                    v56 = v65;
                } while (v54 != v56);
                v30 = *(uint64_u *)&local_688[80];
                v55 = v30 + 1;
                v49 = *(uint32_u *)&local_688[48];
                v39 = *(uint64_u *)&local_618[24];
            }
            if (v55 % (uint32_t)v52 == *(uint32_u *)&local_688[88] && (v50 & 1) != 0) {
                v66 = (void *)a10;
                if ((v_fcmp_ugt32x4(local_548, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = (v49 & 0xffffffffffffff00) | 1;
                    v51 = v44;
                }
            } else {
                v66 = (void *)a10;
            }
            if ((v_fcmp_olt32x4(v47, v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v67 = 1;
            } else {
                v68 = *(ptr_u *)&local_688[56];
                v67 = *(uint8_t *)(v68 + v39 + 12) | (uint8_t)v49;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_618, v_fmin_x86_32x4(v47, v46)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v69 = ((v_fcmp_olt32x4(v46, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | *(uint8_t *)(*(uint64_u *)&local_688[56] + *(uint64_u *)&local_618[16] + 12) | (uint8_t)v49;
                if ((v67 & v69 & 1) == 0) {
                    if ((v69 & 1) == 0) {
                        v70 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = rsqrtps(v72);
                        v74 = v_fsub32x4(v3, v44);
                        v75 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v77 = v_shuffle32x4(v_fmul32x4(v75, v74), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v81 = rcpps(v80);
                        v82 = rsqrtps(v80);
                        *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v75);
                        local_4c8 = v74;
                        local_4b8 = v75;
                        v83 = (uint64_t)&local_4b8;
                        v84 = (uint64_t)&local_4c8;
                        v85 = v_fmuladd32x4(v75, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))), 0), v44);
                    } else {
                        v86 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = rsqrtps(v88);
                        v90 = v_fsub32x4(v3, v41);
                        v91 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
                        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v93 = v_shuffle32x4(v_fmul32x4(v91, v90), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = rcpps(v96);
                        v98 = rsqrtps(v96);
                        *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v96), u128(0x3f0000003f000000, 0x3f0000003f000000))), v98, v_fneg32x4(v98)), v91);
                        local_4e8 = v91;
                        local_4d8 = v90;
                        v83 = (uint64_t)&local_4d8;
                        v84 = (uint64_t)&local_4e8;
                        v85 = v_fmuladd32x4(v91, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), 0), v41);
                    }
                    v99 = sub_145156dc0(v83, v84);
                    goto L_b43;
                }
            }
            v85 = local_5d8;
            v100 = *(uint128_t *)(local_688 + ((uint64_t)(uint32_t)v30 << 4) + 1200);
            v101 = v_fsub32x4(v3, v85);
            v102 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = rsqrtps(v104);
            v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v100);
            *(uint128_t *)v66 = v106;
            local_508 = v101;
            local_4f8 = v100;
            v99 = sub_145156dc0(&local_4f8, &local_508);
            if (((uint8_t)v49 & 1) != 0) {
                v107 = v_shuffle32x4(v101, 0, 0, 1, 6, 3);
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v110) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v111 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = rsqrtps(v113);
                    *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v106), u128(0x3f0000003f000000, 0x3f0000003f000000));
                } else {
                    v115 = rsqrtps(v110);
                    v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v110), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v107);
                    if ((uint8_t)v99 != 0) {
                        local_528 = v116;
                        sub_1403d17e0(&local_628, &local_528);
                        v117 = local_628;
                        v99 = (v99 & 0xffffffffffffff00) | 1;
                    } else {
                        local_518 = v116;
                        sub_1403d17b0(&local_628, &local_518);
                        v117 = local_628;
                        v99 = 0;
                    }
                    *(uint128_t *)v66 = v117;
                }
            }
        L_b43:
            v118 = (struct s_141c2e370_32 *)a9;
            v119 = (uint8_t)v99;
            goto L_b44;
        }
    }
    v120 = v_fmul32x4(v1, v2);
    v121 = *(ptr_u *)&local_688[56];
    v122 = v_fmuladd32x4(v2, *(uint128_u *)(v121 + ((int64_t)(int32_t)v5 << 4)), v120);
    v118 = (struct s_141c2e370_32 *)a9;
    v123 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v121 + ((uint64_t)((uint32_t)(v5 + 1) % (uint32_t)v4) << 4)), v2, v120), v122);
    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
    v125 = v_shuffle32x4(v_fmul32x4(v123, v122 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = rcpps(v128);
    v130 = rsqrtps(v128);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v128), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v123);
    v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)), v123), v122);
    v119 = 1;
L_b44:
    *(uint128_t *)v118 = v_fsub32x4(v85, v3);
    v118->f0xc_32 = v119;
    return v119;
}
