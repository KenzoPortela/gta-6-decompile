#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d43a40.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140052c00.h"
#include "unsorted/140064010.h"
#include "unsorted/140073540.h"
#include "unsorted/1400735c0.h"
#include "unsorted/140084350.h"
#include "unsorted/140086d80.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140275110.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140300240.h"
#include "unsorted/14038e030.h"
#include "unsorted/140470af0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140669c00.h"
#include "unsorted/1406b0020.h"
#include "unsorted/1407fe850.h"
#include "unsorted/14134edf0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1421f8400.h"
#include "unsorted/142760130.h"
#include "unsorted/14315d4d0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da3550.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e3bfb0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144e6f7b0.h"
#include "unsorted/144e6fb30.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145038660.h"
#include "unsorted/1451b4120.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/14530b990.h"
#include "unsorted/145404710.h"

int32_t sub_143d43a40(struct s_144e6f7b0_0 *a1, struct s_143d43a40_1 *a2, uint128_t a3, struct s_144e6f7b0_1 *a4)
{
    uint128_t xmm1;
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v8, v9;
    uint8_t v6, v10;
    float v7;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = v1;
        do {
            v5 = v3 << 3;
            v6 = *(uint8_t *)(*(uint64_u *)(a2->f0x10_64 + v5) + 147);
            if (v6 == 255) goto continue_b6;
            v7 = (float)(int32_t)(uint32_t)v6 * 0.003921569f;
            if (v7 != 1.0f) {
                v8 = sub_144e6f7b0(a1, a4, a3, insert128(xmm1, as_u32(v7), 0, 32));
                v9 = *(uint64_u *)(a2->f0x10_64 + v5) + 146;
                v10 = *(uint8_t *)v9;
                *(uint8_t *)v9 = v8;
                a2->f0xdc_8 = 1;
                v4 = a2->f0xc_32;
                xmm1 = __clobbered_xmm1;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v10 != (uint8_t)v8));
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143d43b20(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4;
    uint8_t v5;
    uint64_t v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(a1 + 1872) != 1) {
        if (*(uint8_t *)(a1 + 1952) != 1) {
            *(uint8_t *)v2 = 1;
            v3 = *(float_u *)v1;
            v4 = *(float_u *)(a2 + ((uint64_t)a4 << 2) + 8);
            v5 = 0;
            goto L_b8;
        }
        local_48 = *(uint128_t *)a3;
        v6 = sub_14038e030(a1 + 1888, &local_48);
    } else {
        local_38 = *(uint128_t *)a3;
        v6 = sub_144e3bfb0(a1 + 32, &local_38);
    }
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    *(uint8_t *)v2 = 1;
    v7 = a4;
    v3 = *(float_u *)v1;
    v4 = *(float_u *)(a2 + (v7 << 2) + 8);
    v5 = 1;
L_b8:
    if (!(v3 > v4)) {
        return v5;
    }
    *(float_u *)v1 = v4;
    return v5;
}

void sub_143d43bd0(struct s_143d43bd0_0 *a1)
{
    uint64_t rdi;
    uint128_t xmm3;
    struct s_143d43bd0_32 *v1;
    uint8_t v2, v3, v14, v15, v16, v17, v18, v19, v20, v41, v47, v71, v72, v151, v157, v160;
    struct s_143d43bd0_34 *v4;
    uint32_t v5, v6, v23, v24, v26, v30, v36, v38, v39, v48, v49, v50, v51, v62, v64, v65, v67, v74, v76,
        v77, v138, v139, v148, v149, v150, v152, v158, v163, v168;
    float v7, v22, v28, v31, v33, v34, v35, v137, v141, v143, v166, v169, v171;
    uint128_t v8, v9, v10, v32, v40, v42, v43, v44, v45, v53, v54, v55, v56, v57, v58, v70, v78, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v142, v144, v164, v170, v172;
    uint64_t v11, v12, v25, v27, v29, v52, v59, v61, v63, v66, v68, v69, v75, v118, v136, v153, v156,
        v159;
    void *v13, *v60, *v79, *v165;
    struct s_143d43bd0_35 *v21;
    int32_t v37, v145, v146, v154, v155;
    struct s_143d43bd0_41 *v46;
    struct s_143d43bd0_42 *v73;
    struct s_143d43bd0_38 *v140, *v167;
    struct s_143d43bd0_44 *v147;
    struct s_143d43bd0_39 *v161;
    struct s_143d43bd0_37 *v162;
    uint8_t local_6a8[68];
    uint32_t local_664;
    uint8_t local_660[40];
    uint8_t local_638[32];
    uint8_t local_618[16];
    uint8_t local_608[128];
    uint128_t local_588;
    uint8_t local_578[28];
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint64_t local_4f0;

    if (a1->f0x4ec_8 == 1) {
        sub_145404710(a1);
        a1->f0x4ec_8 = 0;
        xmm3 = __clobbered_xmm3;
    }
    v1 = (struct s_143d43bd0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(int8_t *)(v1->f0x20_64 + 132) >= 0) {
        v2 = a1->f0x4e8_8;
        if ((v2 & 0x10) == 0) {
            local_528 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_528, &local_548);
            v3 = v1->f0x30_8;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
            v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) << 2;
            v6 = ((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2));
            *(uint32_u *)local_660 = 0;
            local_4f0 = 256;
            if ((v2 & 1) == 0) {
                local_664 = 0x7f7fffff;
                v7 = a1->f0x4c0_f32;
                v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v9);
                v10 = insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v9)), 0, 32);
                local_508 = local_548;
                sub_1451ecde0(a1->f0x8_64, &local_508, v10, &local_664, &local_4f0, local_660, 0);
                v11 = sub_144d9fa40(v1->f0x9c_32);
                if (v11 != 0) {
                    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                    v13 = (void *)(v11 + v12);
                    v14 = *(uint8_t *)(v13 + 24);
                    if (v14 != 30) {
                        v15 = v14;
                    } else {
                        v16 = *(uint8_t *)(v13 + 25);
                        if (v16 != 30) {
                            v15 = v16;
                        } else {
                            v17 = *(uint8_t *)(v13 + 26);
                            if (v17 != 30) {
                                v15 = v17;
                            } else {
                                v18 = *(uint8_t *)(v13 + 27);
                                if (v18 != 30) {
                                    v15 = v18;
                                } else {
                                    v19 = *(uint8_t *)(v13 + 28);
                                    if (v19 != 30) {
                                        v15 = v19;
                                    } else {
                                        v20 = *(uint8_t *)(v13 + 29);
                                        if (v20 == 30) goto L_b16;
                                        v15 = v20;
                                    }
                                }
                            }
                        }
                    }
                    v21 = *(ptr_u *)(v11 + ((uint64_t)v15 << 3) + 160);
                    if (v21 != NULL) {
                        v22 = v21->f0x80_f32;
                        if (as_f32(local_664) > v22) {
                            local_664 = as_u32(v22);
                        }
                    }
                }
            L_b16:
                v23 = a1->f0x4cc_32;
                if (v23 == 0) {
                    xmm3 = __clobbered_xmm3;
                    v24 = v6;
                } else {
                    *(ptr_u *)&local_660[24] = v1;
                    v25 = a1->f0x4d0_64;
                    *(uint32_u *)&local_660[12] = v6;
                    rdi = 0;
                    v26 = *(uint32_u *)local_660;
                    do {
                        *(uint32_u *)local_608 = 0;
                        v27 = v25 + 16 + rdi;
                        v28 = *(float_u *)v27;
                        local_558 = *(uint128_t *)(v27 - 16);
                        ((float (*)(FD_ANYARGS))sub_1451ecde0)(a1->f0x8_64, &local_558, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v28), (uint128_t)as_u32(v28), v10), &local_664, &local_4f0, local_608, 1,   &v29);
                        if ((uint8_t)v29 != 0) {
                            v26 = *(uint32_u *)local_608;
                        }
                        rdi = rdi + 32;
                    } while ((uint64_t)v23 << 5 != rdi);
                    *(uint32_u *)local_660 = v26;
                    v1 = *(ptr_u *)&local_660[24];
                    xmm3 = __clobbered_xmm3;
                    v24 = *(uint32_u *)&local_660[12];
                }
            } else {
                local_664 = a1->f0x4bc_32;
                v24 = v6;
            }
            if (v1->f0x30_8 == 4) {
                *(uint32_u *)local_660 = 6;
            }
            v30 = a1->f0x4a8_32;
            if (v30 == -1) {
                if ((a1->f0x4e8_8 & 2) != 0) {
                    v31 = as_f32(local_664);
                    if (a1->f0x298_64 == 0) {
                        v32 = (uint128_t)as_u32(v31);
                    } else {
                        if (a1->f0x518_8 == 255) {
                            v32 = (uint128_t)as_u32(v31);
                        } else {
                            v33 = f32_min_x86(a1->f0x51c_f32, v31);
                            local_664 = as_u32(v33);
                            v32 = (uint128_t)as_u32(v33);
                        }
                        v34 = as_f32((uint32_t)v32) - a1->f0x4d8_f32;
                        v35 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d020;
                        a1->f0x4dc_f32 = v34;
                        a1->f0x4e0_f32 = v34 / v35;
                        v36 = (uint32_t)sub_144e6f7b0(a1, v1, v32, 1.0f);
                        a1->f0x4e4_32 = 0;
                        a1->f0x528_32 = 0;
                        a1->f0x520_8 = 0;
                        if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v1 || (a1->f0x4e8_8 & 1) != 0) {
                            *(uint32_u *)&local_660[4] = 0;
                            if (v36 != 0) {
                                v37 = v36;
                                goto L_b98;
                            }
                        } else {
                            local_664 = 0;
                            *(uint32_u *)&local_660[4] = 1;
                            v32 = 0;
                        }
                        v38 = v1->f0x9c_32;
                        if ((uint8_t)sub_144e67180(v38) == 0) {
                            v39 = v38;
                        } else {
                            v40 = *(uint128_t *)&g_14ab56f90;
                            rdi = v24;
                            v41 = v1->f0x30_8;
                            if ((uint8_t)sub_144dd12a0(v41, v38, local_608) == 0) {
                                v42 = 0;
                            } else {
                                v42 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v41 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_608 << 4));
                            }
                            v43 = v_fsub32x4(v40, v42);
                            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            a1->f0x4e4_32 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v39 = v1->f0x9c_32;
                            v24 = rdi;
                        }
                        v46 = (struct s_143d43bd0_41 *)sub_144eda390(v39);
                        if (v46 == NULL) {
                            v47 = 0;
                        } else {
                            sub_1400735c0(&g_14ab43058);
                            v47 = (v46->f0x140_8 & 8) >> 3;
                            sub_140073540(&g_14ab43058);
                        }
                        if (v47 != 0) {
                            v48 = 0;
                        } else if ((v1->f0xb4_32 & 0x3e) == 10) {
                            v48 = 0;
                        } else if (!(a1->f0x4e4_f32 > 900.0f) || a1->f0x4ac_32 == 0) {
                            v48 = 0;
                        } else {
                            sub_1451b4120(local_608);
                            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_608[8]) == 0) {
                                v49 = *(uint8_t *)&g_1492e32f0;
                                v48 = v49 ^ 1;
                            } else {
                                if ((uint8_t)sub_14315d4d0(local_608) != 0) {
                                    v50 = 1;
                                } else {
                                    v50 = *(uint8_t *)&g_1492e32f0;
                                }
                                v48 = v50 ^ 1;
                            }
                        }
                        if (*(uint8_t *)&g_1492e32f1 != 1) {
                            v51 = v48;
                        } else {
                            *(uint8_t *)local_618 = 0;
                            *(uint32_u *)local_638 = v32;
                            v52 = v1->f0x0_64;
                            *(uint32_u *)&local_660[8] = *(uint32_u *)local_660;
                            VTCALL(v52, 69)(v1, local_608);
                            if (*(uint32_u *)&g_14ab56fa4 != 0) {
                                v53 = *(uint128_t *)local_608;
                                *(uint32_u *)&local_660[36] = v48;
                                *(uint128_t *)local_578 = v53;
                                v54 = *(uint128_t *)((void *)v1 + 112);
                                v55 = *(uint32_u *)&local_578[4];
                                v56 = *(uint32_u *)&local_578[8];
                                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v58 = *(uint32_u *)local_578;
                                *(uint128_t *)local_578 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v54)))), *(uint128_u *)local_578, 0, 1, 2, 7);
                                v59 = 0;
                                v60 = (void *)g_14ab56fb0;
                                for (;;) {
                                    v61 = *(uint32_u *)&g_14ab56fa4;
                                    if (v59 >= v61) {
                                        *(uint64_u *)&local_660[16] = *(uint32_u *)&local_660[8];
                                        break;
                                    }
                                    v59 = v59 + 1;
                                    if ((uint8_t)sub_143d43b20(v60, &local_4f0, local_578, (uint32_t)v59, local_618, local_638) != 0) {
                                        v61 = *(uint32_u *)&g_14ab56fa4;
                                        *(uint64_u *)&local_660[16] = v59;
                                        break;
                                    }
                                    v60 = v60 + 1968;
                                }
                                v62 = a1->f0x4cc_32;
                                *(uint32_u *)&local_660[12] = v24;
                                *(ptr_u *)&local_660[24] = v1;
                                if ((((uint32_t)v61 == 0) | (v62 == 0)) != 0) {
                                    v52 = (uint64_t)local_578;
                                } else {
                                    v52 = a1->f0x4d0_64;
                                    v63 = ((uint64_t)v62 << 5) + v52;
                                    *(uint64_u *)&local_638[24] = v63;
                                    v64 = 1;
                                    do {
                                        v65 = *(uint32_u *)&g_14ab56fa4;
                                        *(uint128_t *)local_578 = v_shuffle32x4(*(uint128_t *)v52, *(uint128_u *)local_608, 0, 1, 2, 7);
                                        if (v65 == 0) goto continue_b79;
                                        v66 = 0;
                                        v67 = v65;
                                        for (;;) {
                                            v68 = v66 * 1968;
                                            if (*(int32_u *)(g_14ab56fc0 + v68) < 1) {
                                                v66 = v66 + 1;
                                            } else {
                                                v69 = sub_143d43b20(g_14ab56fb0 + v68, &local_4f0, local_578, (uint32_t)(v64 * ((uint32_t)v61 + 1) + 1 + v66), local_618, local_638);
                                                v66 = v66 + 1;
                                                if ((uint8_t)v69 != 0) {
                                                    *(uint64_u *)&local_660[16] = v66;
                                                    break;
                                                }
                                                v67 = *(uint32_u *)&g_14ab56fa4;
                                            }
                                            if (v66 >= v67) break;
                                        }
                                        v63 = *(uint64_u *)&local_638[24];
                                    continue_b79:
                                        v52 = v52 + 32;
                                        v64 = v64 + 1;
                                    } while (v52 != v63);
                                }
                                v1 = *(ptr_u *)&local_660[24];
                                v24 = *(uint32_u *)&local_660[12];
                                v48 = *(uint32_u *)&local_660[36];
                                if ((*(uint8_t *)local_618 & 1) != 0) {
                                    v70 = *(uint32_u *)local_638;
                                    *(uint32_u *)&local_660[8] = *(uint64_u *)&local_660[16];
                                    v71 = 1;
                                    goto L_b83;
                                }
                            }
                            v72 = v1->f0x30_8;
                            v73 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v72 << 3));
                            v74 = (uint32_t)(((uint64_t)v1 - v73->f0x0_64) / v73->f0x8_32) << 2;
                            v70 = v32;
                            v71 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v72 << 4)) + ((uint64_t)(v74 >> 5) << 2)) >> (v74 & 0x1f)) & 1;
                        L_b83:
                            if ((f32_lessgreater(as_f32((uint32_t)v70), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v70), 3.4028235e38f)) && (f32_lessgreater(as_f32((uint32_t)v70), as_f32((uint32_t)v32)) || f32_unordered(as_f32((uint32_t)v70), as_f32((uint32_t)v32)))) {
                                v75 = sub_144e6f7b0(a1, v1, v70, 1.0f);
                                v76 = *(uint32_u *)&local_660[8];
                                local_664 = v70;
                                *(uint32_u *)local_660 = v76;
                                v48 = v75;
                            }
                            v77 = *(uint32_u *)&local_660[4];
                            *(uint32_u *)&local_660[4] = ((uint64_t)v77 & 0xffffffffffffff00) | ((uint8_t)v77 | v71);
                            v51 = v48;
                        }
                        VCALL(v1, 70)(v1, local_578);
                        v78 = *(uint128_t *)((void *)v1 + 96);
                        v79 = (void *)v1 + 112;
                        v80 = *(uint128_t *)v79;
                        v81 = *(uint128_t *)((void *)v1 + 64);
                        v82 = *(uint32_u *)&local_578[16];
                        v83 = *(uint128_t *)((void *)v1 + 80);
                        v84 = *(uint32_u *)&local_578[4];
                        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                        v86 = *(uint32_u *)&local_578[8];
                        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                        v88 = *(uint32_u *)&local_578[20];
                        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                        v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v91 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v80);
                        v92 = *(uint32_u *)local_578;
                        v93 = *(uint32_u *)&local_578[24];
                        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                        v95 = v_fmuladd32x4(v81, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v91);
                        v96 = v_fmuladd32x4(v81, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v91);
                        v97 = v_fmuladd32x4(v85, v83, v95);
                        v98 = v_fmuladd32x4(v83, v85, v96);
                        v99 = v_fmuladd32x4(v89, v83, v96);
                        v100 = v_fmuladd32x4(v89, v83, v95);
                        *(uint128_t *)local_608 = v_fmuladd32x4(v87, v78, v97);
                        *(uint128_t *)&local_608[16] = v_fmuladd32x4(v87, v78, v98);
                        *(uint128_t *)&local_608[32] = v_fmuladd32x4(v87, v78, v99);
                        *(uint128_t *)&local_608[48] = v_fmuladd32x4(v78, v87, v100);
                        *(uint128_t *)&local_608[64] = v_fmuladd32x4(v94, v78, v97);
                        *(uint128_t *)&local_608[80] = v_fmuladd32x4(v94, v78, v98);
                        *(uint128_t *)&local_608[96] = v_fmuladd32x4(v94, v78, v99);
                        *(uint128_t *)&local_608[112] = v_fmuladd32x4(v94, v78, v100);
                        sub_1451fccf0(local_638);
                        local_538 = *(uint128_t *)v79;
                        sub_144dc3790(&local_538, local_618);
                        sub_144f2b0e0(&local_518);
                        v101 = *(uint128_t *)local_638;
                        v102 = v_fsub32x4(*(uint128_t *)local_618, local_518);
                        v103 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                        v105 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                        v106 = v_shuffle32x4(v_fmul32x4(v101, v102), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                        v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v109 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
                        v110 = rsqrtps(v109);
                        v111 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v112 = v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v113 = v_fmul32x4(v111, v111);
                        v114 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v112);
                        v115 = v_fmuladd32x4(v_fmul32x4(v113, v113), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v116 = rsqrtps(v114);
                        v117 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v114);
                        if (*(float_u *)&g_14a02cf90 * 0.017453292f > as_f32((uint32_t)v_select32x4(v111, v_fmuladd32x4(v_fneg32x4(v115), v117, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v117, v115)))) {
                            a1->f0x520_8 = a1->f0x520_8 + 1;
                        }
                        v37 = v51;
                        v118 = 0;
                        do {
                            sub_1451fccf0(local_638);
                            sub_144f2b0e0(&local_588);
                            v119 = *(uint128_t *)local_638;
                            v120 = v_fsub32x4(*(uint128_t *)(local_6a8 + v118 + 160), local_588);
                            v121 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                            v123 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                            v124 = v_shuffle32x4(v_fmul32x4(v119, v120), 0, 0, 1, 2, 7);
                            v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                            v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                            v127 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)));
                            v128 = rsqrtps(v127);
                            v129 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v130 = v129 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v131 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v130);
                            v132 = v_fmul32x4(v129, v129);
                            v133 = v_fmuladd32x4(v_fmul32x4(v132, v132), v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v134 = rsqrtps(v131);
                            v135 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v131);
                            if (0.017453292f * *(float_u *)&g_14a02cf90 > as_f32((uint32_t)v_select32x4(v129, v_fmuladd32x4(v_fneg32x4(v133), v135, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v135, v133)))) {
                                a1->f0x520_8 = a1->f0x520_8 + 1;
                            }
                            v118 = v118 + 16;
                        } while (v118 != 128);
                        v136 = sub_144e76280(a1->f0x298_64, 0);
                        v137 = as_f32(local_664);
                        a1->f0x524_f32 = 1.0f - v137 / (float)(int32_t)v136;
                        if (a1->f0x520_8 == 0) {
                            v138 = 0;
                            a1->f0x528_32 = v138;
                            v32 = (uint128_t)as_u32(v137);
                        } else {
                            v139 = 0x42c80000;
                            a1->f0x528_32 = v139;
                            v32 = (uint128_t)as_u32(v137);
                        }
                    L_b98:
                        a1->f0x504_32 = v32;
                        a1->f0x4d8_32 = v32;
                        v140 = (struct s_143d43bd0_38 *)v1->f0x28_64;
                        if (v140 != NULL) {
                            v140->f0x810_32 = v32;
                            v141 = (float)(int32_t)sub_144e76280(a1->f0x298_64, 0);
                            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v142);
                            v140->f0x814_f32 = as_f32((uint32_t)v142) * v141;
                            v143 = (float)(int32_t)sub_144e76280(a1->f0x298_64, 1);
                            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v144);
                            v140->f0x818_f32 = as_f32((uint32_t)v144) * v143;
                        }
                        v145 = *(uint32_u *)&g_1492e13a0;
                        v146 = v37 < v145 ? v145 : (v37 < 4 ? v37 : 4);
                        v147 = *(ptr_u *)(sub_144e34680(v1->f0x9c_32) + 16);
                        if (v147 == NULL) {
                            v148 = v24;
                            v149 = v146;
                        } else if (v147->f0xc_32 == 0) {
                            v148 = v24;
                            v149 = v146;
                        } else {
                            v150 = v147->f0xc4_32;
                            if (a1->f0x4ac_32 != v150) {
                                a1->f0x4ac_32 = v150;
                            }
                            v151 = a1->f0x4ed_8;
                            v152 = (__clobbered_rdx & 0xffffffffffffff00) | v151;
                            if (v24 == 0 || v146 > 2) {
                                v153 = v150;
                                v148 = v24;
                            } else {
                                v148 = v24;
                                if (v147->f0xdd_8 != 1) {
                                    v153 = v150;
                                } else {
                                    v152 = ((uint64_t)v152 & 0xffffffffffffff00) | (v151 | (uint8_t)sub_143d43a40(a1, v147, a1->f0x504_32, v1));
                                    v153 = a1->f0x4ac_32;
                                }
                            }
                            a1->f0x4ed_8 = 0;
                            a1->f0x4b0_32 = v146;
                            v154 = (uint32_t)v153 != -1 ? v146 : 3;
                            v155 = v154 >= (int32_t)v153 ? (uint32_t)v154 : (uint32_t)(v153 - 1);
                            a1->f0x4b4_32 = v155;
                            if ((uint32_t)v153 == (uint32_t)v155) {
                                v156 = sub_145038660(v147);
                                v157 = v152;
                                if ((((uint32_t)v153 == 0) | ((uint8_t)v156 ^ 1)) != 0) {
                                    v152 = v157;
                                } else {
                                    if ((uint8_t)v152 == 0) {
                                        v149 = 1;
                                        goto L_b116;
                                    }
                                    v152 = v157;
                                }
                            }
                            v158 = v147->f0xbc_32;
                            sub_1451ecc00(v147, (uint32_t)v155, v32, v1->f0xc8_32, a1->f0x528_32, ((a1->f0x4e8_8 >> 3) | *(uint8_t *)&local_660[4]) & 1, (uint8_t)v152, *(uint32_u *)local_660);
                            if (v158 == (uint32_t)v155) {
                                v149 = v155;
                            } else {
                                a1->f0x4f0_32 = *(uint32_u *)&g_14abbef40;
                                v149 = v155;
                            }
                        }
                    L_b116:
                        v159 = sub_144e76280(a1->f0x298_64, 2);
                        if (!(a1->f0x504_f32 > (float)(int32_t)v159 * 1.1f)) {
                            v160 = (v149 == 0) | (v148 != 0);
                            a1->f0x500_32 = v160 ^ 1;
                            a1->f0x4f8_32 = -(uint32_t)v160 | 0x1f4;
                        } else {
                            a1->f0x500_32 = (uint32_t)(v148 == 0) + 1;
                            a1->f0x4f8_32 = v148 != 0 ? (uint32_t)500 : 1000;
                        }
                    }
                } else {
                    v161 = (struct s_143d43bd0_39 *)sub_144e34680(v1->f0x9c_32);
                    sub_1451ecc00(v161->f0x10_64, 4, 0.0, v1->f0xc8_32, 0, 0, 0, 0);
                    v32 = local_664;
                }
            } else {
                v162 = *(ptr_u *)(sub_144e34680(v1->f0x9c_32) + 16);
                v163 = v162->f0xc4_32;
                if (a1->f0x4ac_32 != v163) {
                    a1->f0x4ac_32 = v163;
                }
                v164 = local_664;
                v165 = (void *)a1->f0x298_64;
                v166 = (float)(int32_t)sub_144e76280(v165, v30 - 1) + 0.1f;
                a1->f0x504_f32 = v166;
                v167 = (struct s_143d43bd0_38 *)v1->f0x28_64;
                if (v167 == NULL) {
                    v168 = v30;
                } else {
                    v167->f0x810_f32 = v166;
                    v169 = (float)(int32_t)sub_144e76280(v165, 0);
                    ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v170);
                    v167->f0x814_f32 = v169 * as_f32((uint32_t)v170);
                    v171 = (float)(int32_t)sub_144e76280(a1->f0x298_64, 1);
                    ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v172);
                    v167->f0x818_f32 = v171 * as_f32((uint32_t)v172);
                    v168 = a1->f0x4a8_32;
                }
                if ((((int32_t)v168 > 2) | (v24 == 0)) == 0 && v162->f0xdd_8 == 1) {
                    sub_143d43a40(a1, v162, a1->f0x504_32, v1);
                    v168 = a1->f0x4a8_32;
                }
                sub_1451ecc00(v162, v168, v164, v1->f0xc8_32, 0, 1, 0, 0);
                a1->f0x504_f32 = v166;
                a1->f0x4d8_f32 = v166;
                v32 = insert128(xmm3, as_u32(v166), 0, 32);
            }
            sub_14530b990(a1, v1, v32);
        }
    }
    a1->f0x4cc_32 = 0;
    a1->f0x4e8_8 = a1->f0x4e8_8 & 0xe7;
    a1->f0x4c0_32 = 0x3f800000;
    if ((a1->f0x4ea_8 & 2) != 0) {
        sub_143d44c80(a1);
        a1->f0x4ea_8 = a1->f0x4ea_8 & 0xfd;
    }
    return;
}

void sub_143d44c80(struct s_143d44c80_0 *a1)
{
    a1->f0x4a8_32 = 0xffffffff;
    a1->f0x4e8_8 = a1->f0x4e8_8 | 2;
    VCALL(a1, 5)(a1); return;
}
