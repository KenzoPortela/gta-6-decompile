#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524e470.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140092640.h"
#include "unsorted/1401e5b10.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403dc310.h"
#include "unsorted/140989c90.h"
#include "unsorted/144435b60.h"
#include "unsorted/144442b70.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

void sub_14524e470(struct s_14524e470_0 *a1, uint64_t a2, uint8_t a3)
{
    int8_t v1;
    struct s_14524e470_33 *v2;
    uint8_t v3, v48, v107, v109, v196;
    uint64_t v4, v5, v13, v21, v50, v52, v78, v80, v82, v84, v88, v104, v108, v110, v112, v113, v116,
        v118, v123, v125, v127, v131, v144, v148, v150, v151, v153, v163, v170, v171, v173, v175, v176,
        v178, v188, v198;
    struct s_14524e470_34 *v6;
    struct s_14524e470_36 *v7;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74;
    uint16_t v12, v79, v105, v146, v172;
    struct s_14524e470_37 *v49, *v54, *v197;
    bool v51, v87, v90, v95, v99, v130, v133, v138, v142, v157, v162, v165, v166, v169, v182, v187, v190,
        v191, v194;
    void *v75, *v76, *v83, *v103, *v111, *v114, *v115, *v122, *v126, *v145;
    struct s_14524e470_38 *v77, *v81, *v121, *v124, *v149, *v152, *v174, *v177;
    uint32_t v85, v86, v89, v92, v93, v100, v102, v120, v128, v129, v132, v135, v136, v154, v155, v156,
        v158, v159, v164, v179, v180, v181, v183, v184, v189;
    int64_t v91, v94, v96, v97, v98, v134, v137, v139, v140, v141, v160, v161, v167, v168, v185, v186,
        v192, v193;
    struct s_14524e470_39 *v101, *v143;
    struct s_14524e470_41 *v106;
    struct s_14524e470_45 *v117;
    struct s_14524e470_43 *v119;
    struct s_14524e470_44 *v147;
    struct s_14524e470_40 *v195;
    uint8_t local_164[4];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_118[64];

    v1 = a1->f0xce_8;
    if (v1 < 0) {
        return;
    }
    if (a1->f0x88_64 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = a2;
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    v4 = a1->f0xb0_64;
    v5 = v2->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0;
            } else if ((uint16_t)(v4 >> 32) == 0xfffe) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0;
            } else if (v7->f0x10_8 != 6) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0;
            } else {
                v12 = (uint16_t)sub_1403dc2f0(v6, v4 >> 32);
                if (v12 == 0xffff || v12 >= v7->f0x9a_16) {
                    v8 = 0x3f800000;
                    v9 = 0x3f80000000000000;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = 0;
                } else {
                    v13 = v7->f0x78_64 + ((uint32_t)v12 << 6);
                    v8 = *(uint128_t *)v13;
                    v9 = *(uint128_t *)(v13 + 16);
                    v10 = *(uint128_t *)(v13 + 32);
                    v11 = *(uint128_t *)(v13 + 48);
                }
            }
            v14 = *(uint128_t *)((void *)v6 + 128);
            v15 = *(uint128_t *)((void *)v6 + 80);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
            v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
            v20 = v_fround_rtz32x4(v_fmul32x4(v17, v19));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v22 = ((uint128_t)v21 << 64) | v21;
            v23 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v22, 0, 1, 2, 4);
            v24 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 96), 4, 5, 6, 3);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
            v30 = rcpps(v29);
            v31 = v_select32x4(v_fcmp_oeq32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
            v32 = v_fmul32x4(v8, v31);
            v33 = v_fmul32x4(v9, v31);
            v34 = v_fmul32x4(v31, v10);
            v35 = (uint32_t)v32;
            v36 = (uint32_t)v33;
            v37 = (uint32_t)v34;
            v38 = (uint32_t)v11;
            v39 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 112), 4, 5, 6, 3);
            v40 = v_fmuladd32x4(v39, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v23)));
            v41 = v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v15)));
            v42 = v_shuffle32x4(v40, v22, 0, 1, 2, 4);
            *(uint128_t *)local_118 = v41;
            v43 = v_fround_rtz32x4(v_fmul32x4(v42, v19));
            v44 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            v46 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23), 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_118[48] = v46;
            *(uint128_t *)&local_118[16] = v47;
            *(uint128_t *)&local_118[32] = v44;
            v48 = a1->f0xce_8;
            goto L_b11;
        }
    }
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    v48 = v1;
    v41 = 0x3f800000;
    v46 = 0;
    v47 = 0x3f80000000000000;
    v44 = u128(0x3f800000, 0x0);
L_b11:
    if (((a3 ^ 1) | ((v48 & 0x10) == 0)) == 0) {
        v49 = (struct s_14524e470_37 *)a1->f0x80_64;
        v50 = *(uint64_u *)(v49->f0x0_64 + 896);
        v51 = v50 != (uint64_t)sub_1403dc310;
        if (v51) {
            if (v51) {
                v52 = ((fn_t)v50)(v49, local_118, &local_158, v44);
            } else {
                v52 = sub_1403dc310(v49, local_118, &local_158);
            }
        } else {
            v52 = sub_1403dc310(v49, local_118, &local_158);
        }
        if ((uint8_t)v52 != 0) {
            sub_14524f4f0(a1, &local_158);
            a1->f0xcf_8 = a1->f0xcf_8 | 0xc;
        }
        v44 = *(uint128_t *)&local_118[32];
        v47 = *(uint128_t *)&local_118[16];
        v41 = *(uint128_t *)local_118;
        v46 = *(uint128_t *)&local_118[48];
    }
    v53 = *(uint128_t *)a1;
    v54 = (struct s_14524e470_37 *)a1->f0x80_64;
    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57);
    v60 = rcpps(v59);
    v61 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v47, v_shuffle32x4(v44, v47, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)((void *)a1 + 48));
    v62 = v_select32x4(v_fcmp_oeq32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60));
    v63 = v_fmul32x4(v62, *(uint128_u *)((void *)a1 + 16));
    v64 = v_fmul32x4(v62, v53);
    v65 = v_fmul32x4(v62, *(uint128_u *)((void *)a1 + 32));
    v66 = (uint32_t)v64;
    v67 = (uint32_t)v65;
    v68 = (uint32_t)v63;
    *(uint128_t *)((void *)v54 + 80) = v_fmuladd32x4(v44, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v41)));
    v69 = (uint32_t)v61;
    v70 = v_fmuladd32x4(v44, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v46)));
    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v72 = v_shuffle32x4(v70, v46, 0, 1, 2, 7);
    v73 = v_fround_rtz32x4(v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71)));
    v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    *(uint128_t *)((void *)v54 + 128) = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    v75 = (void *)v54 + 96;
    *(uint128_t *)v75 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v41))), *(uint128_u *)v75, 0, 1, 2, 7);
    v76 = (void *)v54 + 112;
    *(uint128_t *)v76 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v41))), *(uint128_u *)v76, 0, 1, 2, 7);
    v54->f0x1a_8 = v54->f0x1a_8 | 4;
    v77 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v77->f0x12e8_16 == 0) {
        v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v79 = *(uint16_u *)v78;
        if (v79 == 0) {
            v80 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v81 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v81->f0x1440_8 = 1;
                v82 = sub_1400063f0();
                v81->f0x1438_64 = v82;
                v83 = (void *)v81 + 5176;
            } else {
                v83 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v82 = *(uint64_u *)v83;
            }
            if (v82 != v80) {
                v84 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v82 = sub_1400063f0();
                    *(uint64_u *)v83 = v82;
                }
                if (v82 != v84) {
                    v85 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b143:
                        if ((v85 & 0x1ff0000) == 0) {
                            v86 = *(uint32_u *)&g_14a95deb8;
                            v87 = v85 == v86;
                            *(uint32_u *)&g_14a95deb8 = v87 ? v85 + 1 : v86;
                            if (v87) break;
                            v85 = v87 ? (uint64_t)v85 : (uint64_t)v86;
                        } else {
                            v88 = v85;
                            v89 = *(uint32_u *)&g_14a95deb8;
                            v90 = v85 == v89;
                            *(uint32_u *)&g_14a95deb8 = v90 ? v85 + 256 : v89;
                            if (v85 != v89) {
                                v85 = v90 ? v88 : (uint64_t)v89;
                                continue;
                            }
                            v91 = *(uint64_u *)&g_14a95dec0;
                            v92 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v93 = v92;
                            while (v93 != 0) {
                                if (v91 < 4294967296) {
                                    pause();
                                    v91 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v94 = *(uint64_u *)&g_14a95dec0;
                                    v95 = v91 == v94;
                                    *(uint64_u *)&g_14a95dec0 = v95 ? v91 + -4294967296 : v94;
                                    v96 = v95 ? v91 : v94;
                                    if (v91 == v96) {
                                        v85 = v88;
                                        goto continue_b143;
                                    }
                                    v91 = v96;
                                }
                                v93 = v93 - 1;
                            }
                            v97 = *(uint64_u *)&g_14a95dec0;
                            do {
                                local_158 = v97;
                                for (; v97 <= 4294967295; v97 = local_158) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, &local_158) != 0) {
                                        v85 = v88;
                                        goto continue_b143;
                                    }
                                }
                                v98 = *(uint64_u *)&g_14a95dec0;
                                v99 = v97 == v98;
                                *(uint64_u *)&g_14a95dec0 = v99 ? v97 + -4294967296 : v98;
                                v97 = v99 ? v97 : v98;
                            } while (local_158 != (uint64_t)v97);
                            v85 = v88;
                        }
                    }
                }
            }
            v100 = *(uint16_u *)v78;
        } else {
            v100 = v79;
        }
        *(uint16_u *)v78 = v100 + 1;
        v101 = (struct s_14524e470_39 *)v54->f0x38_64;
        if (v101 == NULL) {
            v102 = 0xffffffff;
        } else {
            v103 = (void *)*(uint64_t __seg_gs *)0x58;
            v104 = *(uint64_u *)v103 + 4842;
            v105 = *(uint16_u *)v104;
            v106 = *(ptr_u *)(v103 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v107 = v106->f0x8_8;
            if (v105 == 0) {
                v108 = 0;
                v109 = v107;
            } else {
                v110 = v101->f0xa8_64;
                local_160 = (uint64_t)v77;
                if (v107 != 0) {
                    v111 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v112 = 0;
                    while (*(uint64_u *)v111 != v110) {
                        v112 = v112 + 1;
                        if (v105 == v112) {
                            v77 = (struct s_14524e470_38 *)local_160;
                            *(uint16_u *)v104 = v105 + 1;
                            v108 = v105;
                            goto L_b73;
                        }
                        v111 = v111 + 16;
                    }
                    v113 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v112 << 4) + 4856;
                    *(uint16_u *)v113 = *(uint16_u *)v113 + 1;
                    v77 = (struct s_14524e470_38 *)local_160;
                    v102 = (uint16_t)v112;
                    goto L_b13;
                }
                v114 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)local_164 = a2;
                v109 = 0;
                v115 = (void *)(*(uint64_u *)v114 + 4848);
                v116 = 0;
                do {
                    if (v109 == 0) {
                        sub_1455db994();
                        v117 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v109 = v117->f0x8_8;
                    }
                    if (*(uint64_u *)v115 != v110) goto continue_14524efa8;
                    v3 = *(uint8_t *)local_164;
                    v118 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v116 << 4) + 4856;
                    *(uint16_u *)v118 = *(uint16_u *)v118 + 1;
                    v77 = (struct s_14524e470_38 *)local_160;
                    v102 = (uint16_t)v116;
                    goto L_b13;
                continue_14524efa8:
                    v108 = *(uint16_u *)v104;
                    v116 = v116 + 1;
                    v115 = v115 + 16;
                } while (v116 < v108);
                v77 = (struct s_14524e470_38 *)local_160;
                v3 = *(uint8_t *)local_164;
            }
            *(uint16_u *)v104 = v108 + 1;
            if (v109 == 0) {
                sub_1455db994();
            }
        L_b73:
            v119 = (struct s_14524e470_43 *)v101->f0xa8_64;
            v120 = (uint16_t)v108;
            v102 = (uint16_t)v108;
            v121 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v122 = (void *)v121 + (v120 << 4);
            *(ptr_u *)(v122 + 4848) = v119;
            *(uint16_u *)(v122 + 4856) = 1;
            v123 = v119->f0x20_64;
            if (v121->f0x1440_8 != 1) {
                v124 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v124->f0x1440_8 = 1;
                v125 = sub_1400063f0();
                v124->f0x1438_64 = v125;
                v126 = (void *)v124 + 5176;
            } else {
                v126 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v125 = *(uint64_u *)v126;
            }
            if (v125 != v123) {
                v127 = v119->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v125 = sub_1400063f0();
                    *(uint64_u *)v126 = v125;
                }
                if (v125 != v127) {
                    local_160 = (uint64_t)v77;
                    *(uint32_u *)local_164 = v120;
                    v128 = v119->f0x8_32;
                    for (;;) {
                    continue_b161:
                        if ((v128 & 0x1ff0000) == 0) {
                            v129 = v119->f0x8_32;
                            v130 = v128 == v129;
                            v119->f0x8_32 = v130 ? v128 + 1 : v129;
                            if (v130) break;
                            v128 = v130 ? (uint64_t)v128 : (uint64_t)v129;
                        } else {
                            v131 = v128;
                            v132 = v119->f0x8_32;
                            v133 = v128 == v132;
                            v119->f0x8_32 = v133 ? v128 + 256 : v132;
                            if (v128 != v132) {
                                v128 = v133 ? v131 : (uint64_t)v132;
                                continue;
                            }
                            v134 = v119->f0x10_64;
                            v135 = ((uint32_t)v119->f0x10_64 >> 7) & 0xffffff;
                            v136 = v135;
                            while (v136 != 0) {
                                if (v134 < 4294967296) {
                                    pause();
                                    v134 = v119->f0x10_64;
                                } else {
                                    v137 = v119->f0x10_64;
                                    v138 = v134 == v137;
                                    v119->f0x10_64 = v138 ? v134 + -4294967296 : v137;
                                    v139 = v138 ? v134 : v137;
                                    if (v134 == v139) {
                                        v128 = v131;
                                        goto continue_b161;
                                    }
                                    v134 = v139;
                                }
                                v136 = v136 - 1;
                            }
                            v140 = v119->f0x10_64;
                            do {
                                local_158 = v140;
                                for (; v140 <= 4294967295; v140 = local_158) {
                                    if ((uint8_t)sub_140006180((void *)v119 + 16, 1, &local_158) != 0) {
                                        v128 = v131;
                                        goto continue_b161;
                                    }
                                }
                                v141 = v119->f0x10_64;
                                v142 = v140 == v141;
                                v119->f0x10_64 = v142 ? v140 + -4294967296 : v141;
                                v140 = v142 ? v140 : v141;
                            } while (local_158 != (uint64_t)v140);
                            v128 = v131;
                        }
                    }
                    v77 = (struct s_14524e470_38 *)local_160;
                    v102 = *(uint32_u *)local_164;
                }
            }
        }
    } else {
        v102 = 0xffffffff;
    }
L_b13:
    v143 = (struct s_14524e470_39 *)v54->f0x38_64;
    if (v143 != NULL) {
        v143->f0xcf_8 = v143->f0xcf_8 | 2;
    }
    if (v77->f0x12e8_16 == 0) {
        if ((int32_t)v102 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v144 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v102 << 4);
            v145 = (void *)(v144 + 4856);
            v146 = *(uint16_u *)v145;
            *(uint16_u *)v145 = v146 - 1;
            if (v146 == 1) {
                v147 = *(ptr_u *)(v144 + 4848);
                v148 = v147->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v149 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v149->f0x1440_8 = 1;
                    v150 = sub_1400063f0();
                    v149->f0x1438_64 = v150;
                } else {
                    v150 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v150 != v148) {
                    v151 = v147->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v152 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v152->f0x1440_8 = 1;
                        v153 = sub_1400063f0();
                        v152->f0x1438_64 = v153;
                    } else {
                        v153 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v153 != v151) {
                        v154 = v147->f0x8_32 - 1;
                        v147->f0x8_32 = v154;
                        if ((uint8_t)v154 == 0) {
                            if ((v154 & 0xff0000) == 0) {
                                if ((v154 & 0xff00) != 0) {
                                    v155 = v147->f0x8_32;
                                    for (;;) {
                                        v156 = v147->f0x8_32;
                                        v157 = v155 == v156;
                                        v147->f0x8_32 = v157 ? v155 & 0xffff00ff : v156;
                                        v158 = v157 ? (uint64_t)v155 : (uint64_t)v156;
                                        if (v155 != v156) {
                                            v155 = v158;
                                        } else {
                                            break;
                                        }
                                    }
                                    v159 = (v158 >> 8) & 0xff;
                                    if (v159 != 0) {
                                        v160 = v147->f0x10_64;
                                        local_158 = v160;
                                        for (;;) {
                                            if (v160 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v147 + 16, v159, &local_158) != 0) break;
                                                v160 = local_158;
                                            } else {
                                                v161 = v147->f0x10_64;
                                                v162 = v160 == v161;
                                                v147->f0x10_64 = v162 ? v160 + ((uint64_t)v159 << 32) : (uint64_t)v161;
                                                v160 = v162 ? v160 : v161;
                                                if (local_158 == (uint64_t)v160) break;
                                                local_158 = v160;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v163 = v154;
                                for (;;) {
                                    if (((uint32_t)v163 & 0xff0000) == 0) break;
                                    v164 = v147->f0x8_32;
                                    v165 = (uint32_t)v163 == v164;
                                    v147->f0x8_32 = v165 ? (uint32_t)(v163 - 0x10000) : v164;
                                    v166 = (uint32_t)v163 != v164;
                                    if (v166) {
                                        v163 = v165 ? (uint64_t)(uint32_t)v163 : (uint64_t)v164;
                                    } else {
                                        v167 = v147->f0x18_64;
                                        for (;;) {
                                            local_158 = v167;
                                            for (;;) {
                                                if (v167 > -1) {
                                                    v168 = v147->f0x18_64;
                                                    v169 = v167 == v168;
                                                    v147->f0x18_64 = v169 ? v167 + 4294967296 : v168;
                                                    v167 = v169 ? v167 : v168;
                                                    if (local_158 == (uint64_t)v167) goto break_b110;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v147 + 24, 1, &local_158) != 0) goto break_b110;
                                                v167 = local_158;
                                            }
                                        }
                                    }
                                break_b110:
                                    if (!v166) break;
                                }
                            }
                        }
                    }
                }
                v170 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v170 = *(uint16_u *)v170 - 1;
            }
        }
        v171 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v172 = *(uint16_u *)v171;
        *(uint16_u *)v171 = v172 - 1;
        if (v172 == 1) {
            v173 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v174 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v174->f0x1440_8 = 1;
                v175 = sub_1400063f0();
                v174->f0x1438_64 = v175;
            } else {
                v175 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v175 != v173) {
                v176 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v177 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v177->f0x1440_8 = 1;
                    v178 = sub_1400063f0();
                    v177->f0x1438_64 = v178;
                } else {
                    v178 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v178 != v176) {
                    v179 = *(uint32_u *)&g_14a95deb8 - 1;
                    *(uint32_u *)&g_14a95deb8 = v179;
                    if ((uint8_t)v179 == 0) {
                        if ((v179 & 0xff0000) == 0) {
                            if ((v179 & 0xff00) != 0) {
                                v180 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                    v181 = *(uint32_u *)&g_14a95deb8;
                                    v182 = v180 == v181;
                                    *(uint32_u *)&g_14a95deb8 = v182 ? v180 & 0xffff00ff : v181;
                                    v183 = v182 ? (uint64_t)v180 : (uint64_t)v181;
                                    if (v180 != v181) {
                                        v180 = v183;
                                    } else {
                                        break;
                                    }
                                }
                                v184 = (v183 >> 8) & 0xff;
                                if (v184 != 0) {
                                    v185 = *(uint64_u *)&g_14a95dec0;
                                    local_158 = v185;
                                    for (;;) {
                                        if (v185 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec0, v184, &local_158) != 0) break;
                                            v185 = local_158;
                                        } else {
                                            v186 = *(uint64_u *)&g_14a95dec0;
                                            v187 = v185 == v186;
                                            *(uint64_u *)&g_14a95dec0 = v187 ? v185 + ((uint64_t)v184 << 32) : (uint64_t)v186;
                                            v185 = v187 ? v185 : v186;
                                            if (local_158 == (uint64_t)v185) break;
                                            local_158 = v185;
                                        }
                                    }
                                }
                            }
                        } else {
                            v188 = v179;
                            for (;;) {
                                if (((uint32_t)v188 & 0xff0000) == 0) break;
                                v189 = *(uint32_u *)&g_14a95deb8;
                                v190 = (uint32_t)v188 == v189;
                                *(uint32_u *)&g_14a95deb8 = v190 ? (uint32_t)(v188 - 0x10000) : v189;
                                v191 = (uint32_t)v188 != v189;
                                if (v191) {
                                    v188 = v190 ? (uint64_t)(uint32_t)v188 : (uint64_t)v189;
                                } else {
                                    v192 = *(uint64_u *)&g_14a95dec8;
                                    for (;;) {
                                        local_158 = v192;
                                        for (;;) {
                                            if (v192 > -1) {
                                                v193 = *(uint64_u *)&g_14a95dec8;
                                                v194 = v192 == v193;
                                                *(uint64_u *)&g_14a95dec8 = v194 ? v192 + 4294967296 : v193;
                                                v192 = v194 ? v192 : v193;
                                                if (local_158 == (uint64_t)v192) goto break_b54;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, &local_158) != 0) goto break_b54;
                                            v192 = local_158;
                                        }
                                    }
                                }
                            break_b54:
                                if (!v191) break;
                            }
                        }
                    }
                }
            }
        }
    }
    v195 = (struct s_14524e470_40 *)a1->f0x88_64;
    if (v195 != NULL) {
        v196 = v195->f0xcf_8;
        if ((v196 & 8) == 0) {
            if ((v196 & 1) == 0) goto L_b19;
            if ((uint64_t)a1->f0xb4_16 << 32 == 0xfffe00000000) goto L_b19;
        }
        a1->f0xcf_8 = a1->f0xcf_8 | 8;
        if (v3 != 0) goto L_14524ea05;
        return;
    }
L_b19:
    if (v3 == 0) {
        return;
    }
L_14524ea05:
    v197 = (struct s_14524e470_37 *)a1->f0x80_64;
    v198 = *(uint64_u *)(v197->f0x0_64 + 712);
    if (v198 != (uint64_t)sub_144e89130) {
        ((fn_t)v198)(v197, sub_144e89130);
    }
    return;
}

uint128_t sub_14524f4f0(void *a1, void *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_b8[64];

    v1 = *(v256_u *)(a2 + 32);
    *(v256_u *)local_b8 = *(v256_u *)a2;
    *(v256_u *)&local_b8[32] = v1;
    v2 = *(uint128_t *)&local_b8[32];
    v3 = *(uint128_t *)local_b8;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = *(uint128_t *)&local_b8[16];
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = rsqrtps(v10);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v3);
    v17 = rsqrtps(v6);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v2);
    v20 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    sub_144443900(local_b8);
                    goto L_b7;
                }
            }
        }
        *(uint64_u *)local_b8 = 0x3f800000;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
    L_b7:;
    }
    v26 = *(uint128_u *)local_b8;
    v27 = *(uint128_u *)&local_b8[16];
    *(uint128_u *)(a1 + 32) = *(uint128_u *)&local_b8[32];
    v28 = *(uint128_u *)&local_b8[48];
    *(uint128_u *)a1 = v26;
    *(uint128_u *)(a1 + 16) = v27;
    *(uint128_u *)(a1 + 48) = v28;
    return v26;
}
