#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d15bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400546e0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140104a00.h"
#include "unsorted/14010ae60.h"
#include "unsorted/140140f80.h"
#include "unsorted/14019bff0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1405ec360.h"
#include "unsorted/141934090.h"
#include "unsorted/144dab470.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eebc90.h"
#include "unsorted/145073ad0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452eb880.h"
#include "unsorted/1455b5fb0.h"

uint64_t class_14650f240::class_146543760__vf32_off1(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r12;
    void *v1, *v2, *v3, *v5, *v13, *v24, *v28;
    uint64_t v4, v7, v8, v12, v15, v29, v32;
    struct s_143d15bc0_32 *v6;
    uint8_t v9, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v31, v34;
    struct s_143d15bc0_33 *v10;
    uint32_t v11;
    struct s_143d15bc0_34 *v27;
    int32_t v30, v33;
    float v35;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v3 = 0;
    v4 = *(uint64_u *)&g_149e39c50;
    if (v4 != 0) {
        if ((uint8_t)((fn_t)v4)(0x149e39c00, this->f0x8_64 & 0xfffffffffffffff0)   != 0) {
            *(uint8_t *)v2 = 1;
            return (uint64_t)v2;
        }
    }
    v5 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v6 != NULL) {
            v7 = sub_144dd7510(v6->f0x9c_32);
            if (v7 != 0) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                if (v7 == (uint64_t)v5) {
                    v8 = __clobbered_rdx;
                    goto L_b8;
                }
            }
        }
    }
    v9 = *(uint8_t *)(((char *)(v5)) + 48);
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = (uint32_t)(((uint64_t)v5 - v10->f0x0_64) / v10->f0x8_32) << 2;
    v8 = v11 >> 5;
    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + (v8 << 2)) >> (v11 & 0x1f)) & 1);
L_b8:
    v2 = (void *)this->f0x30_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v13 = ((char *)(v2)) + v12;
    v14 = *(uint8_t *)(((char *)(v13)) + 24);
    if (v14 != 30) {
        v15 = (v8 & 0xffffffffffffff00) | v14;
        v12 = (uint8_t)v15;
        v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
    } else {
        v16 = *(uint8_t *)(((char *)(v13)) + 25);
        if (v16 != 30) {
            v15 = (v12 & 0xffffffffffffff00) | v16;
            v12 = (uint8_t)v15;
            v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
        } else {
            v17 = *(uint8_t *)(((char *)(v13)) + 26);
            if (v17 != 30) {
                v15 = (v12 & 0xffffffffffffff00) | v17;
                v12 = (uint8_t)v15;
                v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
            } else {
                v18 = *(uint8_t *)(((char *)(v13)) + 27);
                if (v18 != 30) {
                    v15 = (v12 & 0xffffffffffffff00) | v18;
                    v12 = (uint8_t)v15;
                    v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
                } else {
                    v19 = *(uint8_t *)(((char *)(v13)) + 28);
                    if (v19 != 30) {
                        v15 = (v12 & 0xffffffffffffff00) | v19;
                        v12 = (uint8_t)v15;
                        v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
                    } else {
                        v20 = *(uint8_t *)(((char *)(v13)) + 29);
                        v15 = (v12 & 0xffffffffffffff00) | v20;
                        if (v20 != 30) {
                            v12 = (uint8_t)v15;
                            v2 = *(ptr_u *)(((char *)(v2)) + (v12 << 3) + 160);
                        } else {
                            v2 = NULL;
                        }
                    }
                }
            }
        }
    }
    v21 = *(uint8_t *)(((char *)(v2)) + 281);
    if ((v21 & 0x10) != 0) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(((char *)(v2)) + 278) != 0) {
        v22 = v21;
    } else {
        v22 = v21 | *(uint8_t *)(((char *)(v2)) + 282);
    }
    if ((v22 & 8) == 0) {
        return (uint64_t)v2;
    }
    if ((uint8_t)VCALL(v5, 25)(v5, v15)   == 0) {
        if ((uint8_t)sub_145123fd0(((void *)(this->f0x30_64))) != 0) {
            *(uint8_t *)a3 = 1;
            v23 = *(uint32_u *)(((char *)(v5)) + 232);
            if ((v23 & 0x10) == 0) {
                *(uint8_t *)a4 = ((v23 & 0xc) != 0) | (uint8_t)a2 | (uint8_t)r12;
            }
        }
    }
    if (*(uint8_t *)a4 == 1) {
        sub_143d15ee0(((struct s_1400016d0_33 *)(v5)));
    }
    v24 = (void *)this->f0x30_64;
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v26 = *(uint8_t *)(((char *)(v24)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
        if (v26 == 30) {
            v25 = 0;
        } else {
            v27 = ((struct s_141934680_35 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v26 << 3) + 160)));
            if (v27 == NULL) {
                v25 = 0;
            } else {
                if ((uint8_t)VCALL(v5, 25)(v5)   == 0) {
                    if (*(uint8_t *)a4 == 0) {
                        v28 = (void *)this->f0x30_64;
                        v29 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
                        v30 = 0xff000000;
                        do {
                            v31 = *(uint8_t *)(((char *)(v28)) + ((v30 >> 24) + v29) + 24);
                            v30 = v30 + 16777216;
                        } while (v31 == 30);
                        v25 = ((uint8_t)a2 ^ 1) & (*(uint8_t *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)v31 << 3) + 160) + 152) < 3);
                    } else {
                        v25 = 0;
                    }
                } else {
                    v25 = (uint8_t)r12 & ((uint8_t)a2 ^ 1);
                }
                sub_1455b5fb0(((struct s_140003a10_33 *)(v27->f0x1b8_64)), v25);
                v24 = (void *)this->f0x30_64;
            }
        }
    }
    *(uint8_t *)v3 = v25;
    v32 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v33 = 0xff000000;
    do {
        v34 = *(uint8_t *)(((char *)(v24)) + ((v33 >> 24) + v32) + 24);
        v33 = v33 + 16777216;
    } while (v34 == 30);
    v2 = *(ptr_u *)(((char *)(v24)) + ((uint64_t)v34 << 3) + 160);
    v35 = *(float_u *)v1;
    *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 <= 0.0f), (uint128_t)as_u32(v35), (uint128_t)*(uint32_u *)(((char *)(v2)) + 268));
    return (uint64_t)v2;
}

void class_14650f240::class_146543760__vf37_off1()
{
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        this->f0x1c4_8 = this->f0x1c4_8 | 1;
    }
    return;
}

void sub_143d15ee0(struct s_143d15ee0_0 *a1)
{
    uint64_t v1, v15, v45, v51, v55, v58, v60, v64, v65, v68, v70, v75, v80, v83, v85, v89, v115, v121,
        v127, v133, v137, v140, v142, v146, v149, v152, v154, v158, v161, v164, v166, v170, v171, v174,
        v176, v181, v188, v191, v193, v197, v224;
    struct s_143d15ee0_32 *v2;
    uint8_t v3, v135, v147, v159;
    struct s_143d15ee0_33 *v4;
    int32_t v5, v11, v12, v14;
    uint128_t v6, v7, v8, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v46, v48, v49, v52, v54, v59, v69, v74,
        v76, v77, v78, v79, v84, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v112, v113, v116, v118, v119, v122, v124, v125, v128, v130, v131,
        v134, v136, v141, v148, v153, v160, v165, v175, v180, v182, v183, v184, v185, v186, v187, v192,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222;
    struct s_1400746e0_0 *v9;
    struct s_143d15ee0_34 *v10;
    void *v13, *v110;
    struct s_143d15ee0_36 *v41;
    uint32_t v44, v50, v56, v61, v63, v66, v71, v73, v81, v86, v88, v109, v114, v120, v126, v132, v138,
        v143, v145, v150, v155, v157, v162, v167, v169, v172, v177, v179, v189, v194, v196, v223;
    struct s_143d15ee0_40 *v47;
    bool v53, v57, v62, v67, v72, v82, v87, v139, v144, v151, v156, v163, v168, v173, v178, v190, v195;
    struct s_143d15ee0_35 *v111;
    struct s_143d15ee0_37 *v117;
    struct s_143d15ee0_38 *v123;
    struct s_143d15ee0_39 *v129;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = VCALL(a1, 36)(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
        if (v3 == 255) {
            v2 = NULL;
        } else {
            v2 = ((struct s_140005d90_0 *)(*(ptr_u *)(v1 + ((uint64_t)v3 << 3) + 16)));
        }
    }
    v4 = (struct s_143d15ee0_33 *)sub_14515d910(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x94_32;
    if (v5 < 1 || v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1405ed3e0)(a1, &local_ac, &local_b0,   &v6);
    v7 = v_shuffle32x4(v6, (uint128_t)local_ac, -1, -1, 4, -1);
    v8 = v_shuffle32x4(v6, (uint128_t)local_b0, -1, -1, 4, -1);
    v9 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v9 != NULL) {
        if ((uint8_t)sub_1400746e0(v9, 0xd418625e, &local_b4) != 0) {
            v10 = (struct s_143d15ee0_34 *)VCALL(a1, 21)(a1);
            v11 = local_b4;
            v12 = v10->f0x1d0_32;
            if (v11 >= v12) {
                v13 = ((char *)((void *)v10)) + 416;
                v14 = v11 - v12;
            } else {
                v13 = (void *)(v10->f0x18_64 + 48);
                v14 = v11;
            }
            v15 = *(uint64_u *)v13 + ((int64_t)v14 << 6);
            v16 = *(uint128_t *)(v15 + 16);
            v17 = *(uint128_t *)v15;
            v18 = *(uint128_t *)(v15 + 32);
            v19 = *(uint32_u *)(v15 + 56);
            v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
            v21 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v22 = v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
            v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
            v25 = *(uint32_u *)(v15 + 48);
            v26 = *(uint32_u *)(v15 + 52);
            v27 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
            v28 = v_fsub32x4(v7, v27);
            v29 = v_fsub32x4(v8, v27);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v23), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v28, v24), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v28, v22), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v29, v23), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v29, v24), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
        }
    }
    v40 = v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v5 == 2) {
        v41 = (struct s_143d15ee0_36 *)sub_1452eb880(v4, 30);
        if (v41 != NULL) {
            v42 = v41->f0x1298_32;
            v43 = sub_14518e0c0(v41);
            for (;;) {
                v44 = v2->f0x20_32;
                v2->f0x20_32 = v44 == 0 ? 0xffffffff : v44;
                if (-v44 == 0) break;
                pause();
            }
            v45 = ((uint64_t)(sub_144dab470(v2, 0xdcbdc478, 0)));
            if (v45 != 0) {
                v46 = (uint32_t)v43;
                *(uint128_t *)(v45 + 32) = v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v42, 0, 1, 4, 3);
            }
            v2->f0x20_32 = v2->f0x20_32 + 1;
        }
        v47 = (struct s_143d15ee0_40 *)sub_1452eb880(v4, 32);
        if (v47 != NULL) {
            v48 = v47->f0x1298_32;
            v49 = sub_14518e0c0(v47);
            for (;;) {
                v50 = v2->f0x20_32;
                v2->f0x20_32 = v50 == 0 ? 0xffffffff : v50;
                if (-v50 == 0) break;
                pause();
            }
            v51 = ((uint64_t)(sub_144dab470(v2, 0x19b3bdeb, 0)));
            if (v51 != 0) {
                v52 = (uint32_t)v49;
                *(uint128_t *)(v51 + 32) = v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v48, 0, 1, 4, 3);
            }
            v2->f0x20_32 = v2->f0x20_32 + 1;
        }
        v53 = (uint8_t)sub_14019bff0(v2, 0xfa699139) == 0;
        if (v53) {
            v54 = 0;
        } else {
            for (;;) {
                v55 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v55 == -1) break;
                    v56 = v2->f0x20_32;
                    v57 = (uint32_t)v55 == v56;
                    v2->f0x20_32 = v57 ? (uint32_t)(v55 + 1) : v56;
                    if ((uint32_t)v55 == v56) {
                        v58 = ((uint64_t)(sub_140005d90(v2, 0xfa699139, 0)));
                        if (v58 == 0) {
                            v59 = 0;
                        } else {
                            v59 = *(uint128_t *)(v58 + 16);
                        }
                        v60 = v2->f0x20_32;
                        for (;;) {
                            v61 = v2->f0x20_32;
                            v62 = (uint32_t)v60 == v61;
                            v2->f0x20_32 = v62 ? (uint32_t)(v60 - 1) : v61;
                            if ((uint32_t)v60 != v61) {
                                v60 = v62 ? v60 : (uint64_t)v61;
                            } else {
                                break;
                            }
                        }
                        for (;;) {
                            v63 = v2->f0x20_32;
                            v2->f0x20_32 = v63 == 0 ? 0xffffffff : v63;
                            if (-v63 == 0) break;
                            pause();
                        }
                        v54 = v_shuffle32x4(v59, v7 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                        v64 = ((uint64_t)(sub_144dab470(v2, 0xfa699139, 0)));
                        if (v64 != 0) {
                            *(uint128_t *)(v64 + 16) = v54;
                        }
                        v2->f0x20_32 = v2->f0x20_32 + 1;
                        goto break_b146;
                    }
                    v55 = v57 ? v55 : (uint64_t)v56;
                }
                pause();
            }
        }
    break_b146:
        if ((uint8_t)sub_14019bff0(v2, 0x9d76916e) == 0) {
            return;
        }
        for (;;) {
            v65 = v2->f0x20_32;
            for (;;) {
                if ((uint32_t)v65 == -1) break;
                v66 = v2->f0x20_32;
                v67 = (uint32_t)v65 == v66;
                v2->f0x20_32 = v67 ? (uint32_t)(v65 + 1) : v66;
                if ((uint32_t)v65 != v66) {
                    v65 = v67 ? v65 : (uint64_t)v66;
                } else {
                    v68 = ((uint64_t)(sub_140005d90(v2, 0x9d76916e, 0)));
                    if (v68 == 0) {
                        v69 = 0;
                    } else {
                        v69 = *(uint128_t *)(v68 + 16);
                    }
                    v70 = v2->f0x20_32;
                    for (;;) {
                        v71 = v2->f0x20_32;
                        v72 = (uint32_t)v70 == v71;
                        v2->f0x20_32 = v72 ? (uint32_t)(v70 - 1) : v71;
                        if ((uint32_t)v70 != v71) {
                            v70 = v72 ? v70 : (uint64_t)v71;
                        } else {
                            break;
                        }
                    }
                    for (;;) {
                        v73 = v2->f0x20_32;
                        v2->f0x20_32 = v73 == 0 ? 0xffffffff : v73;
                        if (-v73 == 0) break;
                        pause();
                    }
                    v74 = v_shuffle32x4(v69, v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                    v75 = ((uint64_t)(sub_144dab470(v2, 0x9d76916e, 0)));
                    if (v75 != 0) {
                        *(uint128_t *)(v75 + 16) = v74;
                    }
                    v2->f0x20_32 = v2->f0x20_32 + 1;
                    if (v53) {
                        return;
                    }
                    v76 = v_fsub32x4(v54, v74);
                    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v79) > 0.0f)) {
                        return;
                    }
                    if ((uint8_t)sub_14019bff0(v2, 0xeb676ad) != 0) {
                        for (;;) {
                            v80 = v2->f0x20_32;
                            for (;;) {
                                if ((uint32_t)v80 == -1) break;
                                v81 = v2->f0x20_32;
                                v82 = (uint32_t)v80 == v81;
                                v2->f0x20_32 = v82 ? (uint32_t)(v80 + 1) : v81;
                                if ((uint32_t)v80 == v81) {
                                    v83 = ((uint64_t)(sub_140005d90(v2, 0xeb676ad, 0)));
                                    if (v83 == 0) {
                                        v84 = 0;
                                    } else {
                                        v84 = *(uint128_t *)(v83 + 16);
                                    }
                                    v85 = v2->f0x20_32;
                                    for (;;) {
                                        v86 = v2->f0x20_32;
                                        v87 = (uint32_t)v85 == v86;
                                        v2->f0x20_32 = v87 ? (uint32_t)(v85 - 1) : v86;
                                        if ((uint32_t)v85 != v86) {
                                            v85 = v87 ? v85 : (uint64_t)v86;
                                        } else {
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        v88 = v2->f0x20_32;
                                        v2->f0x20_32 = v88 == 0 ? 0xffffffff : v88;
                                        if (-v88 == 0) break;
                                        pause();
                                    }
                                    v89 = ((uint64_t)(sub_144dab470(v2, 0xeb676ad, 0)));
                                    if (v89 != 0) {
                                        *(uint128_t *)(v89 + 16) = v_shuffle32x4(v84, v40 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                                    }
                                    v2->f0x20_32 = v2->f0x20_32 + 1;
                                    goto break_143d16865;
                                }
                                v80 = v82 ? v80 : (uint64_t)v81;
                            }
                            pause();
                        }
                    }
                break_143d16865:
                    v90 = rsqrtps(v79);
                    v91 = v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v79, v_fmul32x4(v90, v90)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
                    v92 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), 0x3f80000000000000);
                    v94 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = rsqrtps(v96);
                    v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v91);
                    v99 = v_shuffle32x4(v_fmul32x4(v98, v93), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v101, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v102 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v103 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v101, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v98);
                        v104 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7)), v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_shuffle32x4(v93, v93, 1, 2, 4, 7))), v_fadd32x4(v101, 0x3f800000), 0, 1, 2, 4);
                        v105 = v_fmul32x4(v104, v104);
                        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v108 = rsqrtps(v107);
                        v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
                    }
                    for (;;) {
                        v109 = v2->f0x20_32;
                        v2->f0x20_32 = v109 == 0 ? 0xffffffff : v109;
                        if (-v109 == 0) {
                            v110 = ((char *)((void *)v2)) + 32;
                            goto break_b202;
                        }
                        pause();
                    }
                }
            }
            pause();
        }
    } else {
        if (v5 != 4) {
            return;
        }
        v111 = (struct s_143d15ee0_35 *)sub_1452eb880(v4, 30);
        if (v111 != NULL) {
            v112 = v111->f0x1298_32;
            v113 = sub_14518e0c0(v111);
            for (;;) {
                v114 = v2->f0x20_32;
                v2->f0x20_32 = v114 == 0 ? 0xffffffff : v114;
                if (-v114 == 0) break;
                pause();
            }
            v115 = ((uint64_t)(sub_144dab470(v2, 0xdcbdc478, 0)));
            if (v115 != 0) {
                v116 = (uint32_t)v113;
                *(uint128_t *)(v115 + 32) = v_shuffle32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v112, 0, 1, 4, 3);
            }
            v2->f0x20_32 = v2->f0x20_32 + 1;
        }
        v117 = (struct s_143d15ee0_37 *)sub_1452eb880(v4, 32);
        if (v117 != NULL) {
            v118 = v117->f0x1298_32;
            v119 = sub_14518e0c0(v117);
            for (;;) {
                v120 = v2->f0x20_32;
                v2->f0x20_32 = v120 == 0 ? 0xffffffff : v120;
                if (-v120 == 0) break;
                pause();
            }
            v121 = ((uint64_t)(sub_144dab470(v2, 0x19b3bdeb, 0)));
            if (v121 != 0) {
                v122 = (uint32_t)v119;
                *(uint128_t *)(v121 + 32) = v_shuffle32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v118, 0, 1, 4, 3);
            }
            v2->f0x20_32 = v2->f0x20_32 + 1;
        }
        v123 = (struct s_143d15ee0_38 *)sub_1452eb880(v4, 31);
        if (v123 != NULL) {
            v124 = v123->f0x1298_32;
            v125 = sub_14518e0c0(v123);
            for (;;) {
                v126 = v2->f0x20_32;
                v2->f0x20_32 = v126 == 0 ? 0xffffffff : v126;
                if (-v126 == 0) break;
                pause();
            }
            v127 = ((uint64_t)(sub_144dab470(v2, 0xe2ab1cde, 0)));
            if (v127 != 0) {
                v128 = (uint32_t)v125;
                *(uint128_t *)(v127 + 32) = v_shuffle32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v124, 0, 1, 4, 3);
            }
            v2->f0x20_32 = v2->f0x20_32 + 1;
        }
        v129 = (struct s_143d15ee0_39 *)sub_1452eb880(v4, 33);
        if (v129 != NULL) {
            v130 = v129->f0x1298_32;
            v131 = sub_14518e0c0(v129);
            for (;;) {
                v132 = v2->f0x20_32;
                v2->f0x20_32 = v132 == 0 ? 0xffffffff : v132;
                if (-v132 == 0) break;
                pause();
            }
            v133 = ((uint64_t)(sub_144dab470(v2, 0x15cd0341, 0)));
            if (v133 != 0) {
                v134 = (uint32_t)v131;
                *(uint128_t *)(v133 + 32) = v_shuffle32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v130, 0, 1, 4, 3);
            }
            v2->f0x20_32 = v2->f0x20_32 + 1;
        }
        v135 = (uint8_t)sub_14019bff0(v2, 0xc735118);
        if (v135 == 0) {
            v136 = 0;
        } else {
            for (;;) {
                v137 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v137 == -1) break;
                    v138 = v2->f0x20_32;
                    v139 = (uint32_t)v137 == v138;
                    v2->f0x20_32 = v139 ? (uint32_t)(v137 + 1) : v138;
                    if ((uint32_t)v137 == v138) {
                        v140 = ((uint64_t)(sub_140005d90(v2, 0xc735118, 0)));
                        if (v140 == 0) {
                            v141 = 0;
                        } else {
                            v141 = *(uint128_t *)(v140 + 16);
                        }
                        v142 = v2->f0x20_32;
                        for (;;) {
                            v143 = v2->f0x20_32;
                            v144 = (uint32_t)v142 == v143;
                            v2->f0x20_32 = v144 ? (uint32_t)(v142 - 1) : v143;
                            if ((uint32_t)v142 != v143) {
                                v142 = v144 ? v142 : (uint64_t)v143;
                            } else {
                                break;
                            }
                        }
                        for (;;) {
                            v145 = v2->f0x20_32;
                            v2->f0x20_32 = v145 == 0 ? 0xffffffff : v145;
                            if (-v145 == 0) break;
                            pause();
                        }
                        v136 = v_shuffle32x4(v141, v7 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                        v146 = ((uint64_t)(sub_144dab470(v2, 0xc735118, 0)));
                        if (v146 != 0) {
                            *(uint128_t *)(v146 + 16) = v136;
                        }
                        v2->f0x20_32 = v2->f0x20_32 + 1;
                        goto break_b80;
                    }
                    v137 = v139 ? v137 : (uint64_t)v138;
                }
                pause();
            }
        }
    break_b80:
        v147 = (uint8_t)sub_14019bff0(v2, 0x7c4e9ce0);
        if (v147 == 0) {
            v148 = 0;
        } else {
            for (;;) {
                v149 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v149 == -1) break;
                    v150 = v2->f0x20_32;
                    v151 = (uint32_t)v149 == v150;
                    v2->f0x20_32 = v151 ? (uint32_t)(v149 + 1) : v150;
                    if ((uint32_t)v149 == v150) {
                        v152 = ((uint64_t)(sub_140005d90(v2, 0x7c4e9ce0, 0)));
                        if (v152 == 0) {
                            v153 = 0;
                        } else {
                            v153 = *(uint128_t *)(v152 + 16);
                        }
                        v154 = v2->f0x20_32;
                        for (;;) {
                            v155 = v2->f0x20_32;
                            v156 = (uint32_t)v154 == v155;
                            v2->f0x20_32 = v156 ? (uint32_t)(v154 - 1) : v155;
                            if ((uint32_t)v154 != v155) {
                                v154 = v156 ? v154 : (uint64_t)v155;
                            } else {
                                break;
                            }
                        }
                        for (;;) {
                            v157 = v2->f0x20_32;
                            v2->f0x20_32 = v157 == 0 ? 0xffffffff : v157;
                            if (-v157 == 0) break;
                            pause();
                        }
                        v148 = v_shuffle32x4(v153, v7 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                        v158 = ((uint64_t)(sub_144dab470(v2, 0x7c4e9ce0, 0)));
                        if (v158 != 0) {
                            *(uint128_t *)(v158 + 16) = v148;
                        }
                        v2->f0x20_32 = v2->f0x20_32 + 1;
                        goto break_b96;
                    }
                    v149 = v151 ? v149 : (uint64_t)v150;
                }
                pause();
            }
        }
    break_b96:
        v159 = (uint8_t)sub_14019bff0(v2, 0x74e45487);
        if (v159 == 0) {
            v160 = 0;
        } else {
            for (;;) {
                v161 = v2->f0x20_32;
                for (;;) {
                    if ((uint32_t)v161 == -1) break;
                    v162 = v2->f0x20_32;
                    v163 = (uint32_t)v161 == v162;
                    v2->f0x20_32 = v163 ? (uint32_t)(v161 + 1) : v162;
                    if ((uint32_t)v161 == v162) {
                        v164 = ((uint64_t)(sub_140005d90(v2, 0x74e45487, 0)));
                        if (v164 == 0) {
                            v165 = 0;
                        } else {
                            v165 = *(uint128_t *)(v164 + 16);
                        }
                        v166 = v2->f0x20_32;
                        for (;;) {
                            v167 = v2->f0x20_32;
                            v168 = (uint32_t)v166 == v167;
                            v2->f0x20_32 = v168 ? (uint32_t)(v166 - 1) : v167;
                            if ((uint32_t)v166 != v167) {
                                v166 = v168 ? v166 : (uint64_t)v167;
                            } else {
                                break;
                            }
                        }
                        for (;;) {
                            v169 = v2->f0x20_32;
                            v2->f0x20_32 = v169 == 0 ? 0xffffffff : v169;
                            if (-v169 == 0) break;
                            pause();
                        }
                        v160 = v_shuffle32x4(v165, v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                        v170 = ((uint64_t)(sub_144dab470(v2, 0x74e45487, 0)));
                        if (v170 != 0) {
                            *(uint128_t *)(v170 + 16) = v160;
                        }
                        v2->f0x20_32 = v2->f0x20_32 + 1;
                        goto break_b112;
                    }
                    v161 = v163 ? v161 : (uint64_t)v162;
                }
                pause();
            }
        }
    break_b112:
        if ((uint8_t)sub_14019bff0(v2, 0xc3a7be96) == 0) {
            return;
        }
        for (;;) {
            v171 = v2->f0x20_32;
            for (;;) {
                if ((uint32_t)v171 == -1) break;
                v172 = v2->f0x20_32;
                v173 = (uint32_t)v171 == v172;
                v2->f0x20_32 = v173 ? (uint32_t)(v171 + 1) : v172;
                if ((uint32_t)v171 != v172) {
                    v171 = v173 ? v171 : (uint64_t)v172;
                } else {
                    v174 = ((uint64_t)(sub_140005d90(v2, 0xc3a7be96, 0)));
                    if (v174 == 0) {
                        v175 = 0;
                    } else {
                        v175 = *(uint128_t *)(v174 + 16);
                    }
                    v176 = v2->f0x20_32;
                    for (;;) {
                        v177 = v2->f0x20_32;
                        v178 = (uint32_t)v176 == v177;
                        v2->f0x20_32 = v178 ? (uint32_t)(v176 - 1) : v177;
                        if ((uint32_t)v176 != v177) {
                            v176 = v178 ? v176 : (uint64_t)v177;
                        } else {
                            break;
                        }
                    }
                    for (;;) {
                        v179 = v2->f0x20_32;
                        v2->f0x20_32 = v179 == 0 ? 0xffffffff : v179;
                        if (-v179 == 0) break;
                        pause();
                    }
                    v180 = v_shuffle32x4(v175, v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                    v181 = ((uint64_t)(sub_144dab470(v2, 0xc3a7be96, 0)));
                    if (v181 != 0) {
                        *(uint128_t *)(v181 + 16) = v180;
                    }
                    v2->f0x20_32 = v2->f0x20_32 + 1;
                    if ((v135 & v147 & v159) == 0) {
                        return;
                    }
                    v182 = v_fsub32x4(v148, v160);
                    v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) > 0.0f)) {
                        return;
                    }
                    v185 = v_fsub32x4(v136, v180);
                    v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7))) > 0.0f)) {
                        return;
                    }
                    if ((uint8_t)sub_14019bff0(v2, 0xeb676ad) != 0) {
                        for (;;) {
                            v188 = v2->f0x20_32;
                            for (;;) {
                                if ((uint32_t)v188 == -1) break;
                                v189 = v2->f0x20_32;
                                v190 = (uint32_t)v188 == v189;
                                v2->f0x20_32 = v190 ? (uint32_t)(v188 + 1) : v189;
                                if ((uint32_t)v188 == v189) {
                                    v191 = ((uint64_t)(sub_140005d90(v2, 0xeb676ad, 0)));
                                    if (v191 == 0) {
                                        v192 = 0;
                                    } else {
                                        v192 = *(uint128_t *)(v191 + 16);
                                    }
                                    v193 = v2->f0x20_32;
                                    for (;;) {
                                        v194 = v2->f0x20_32;
                                        v195 = (uint32_t)v193 == v194;
                                        v2->f0x20_32 = v195 ? (uint32_t)(v193 - 1) : v194;
                                        if ((uint32_t)v193 != v194) {
                                            v193 = v195 ? v193 : (uint64_t)v194;
                                        } else {
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        v196 = v2->f0x20_32;
                                        v2->f0x20_32 = v196 == 0 ? 0xffffffff : v196;
                                        if (-v196 == 0) break;
                                        pause();
                                    }
                                    v197 = ((uint64_t)(sub_144dab470(v2, 0xeb676ad, 0)));
                                    if (v197 != 0) {
                                        *(uint128_t *)(v197 + 16) = v_shuffle32x4(v192, v40 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                                    }
                                    v2->f0x20_32 = v2->f0x20_32 + 1;
                                    goto break_143d16a00;
                                }
                                v188 = v190 ? v188 : (uint64_t)v189;
                            }
                            pause();
                        }
                    }
                break_143d16a00:
                    v198 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7)), v_shuffle32x4(v185, v185, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v185, v185, 2, 0, 5, 7), v_shuffle32x4(v182, v182, 1, 2, 4, 7)));
                    v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                    v202 = rsqrtps(v201);
                    v203 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202);
                    v204 = v_fmul32x4(v203, v198);
                    v205 = v_shuffle32x4(v_fmul32x4(v204, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)))) {
                        v204 = v_fmuladd32x4(v_fneg32x4(v203), v198, u128(0x8000000080000000, 0x8000000080000000));
                    }
                    v207 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), u128(0x3f800000, 0x0));
                    v209 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                    v212 = rsqrtps(v211);
                    v213 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v204);
                    v214 = v_shuffle32x4(v_fmul32x4(v213, v208), 0, 0, 1, 2, 7);
                    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v216, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v102 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v217 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v216, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v213);
                        v218 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 7)), v_shuffle32x4(v217, v217, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v217, v217, 2, 0, 5, 7), v_shuffle32x4(v208, v208, 1, 2, 4, 7))), v_fadd32x4(v216, 0x3f800000), 0, 1, 2, 4);
                        v219 = v_fmul32x4(v218, v218);
                        v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                        v222 = rsqrtps(v221);
                        v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v218);
                    }
                    for (;;) {
                        v223 = v2->f0x20_32;
                        v2->f0x20_32 = v223 == 0 ? 0xffffffff : v223;
                        if (-v223 == 0) {
                            v110 = ((char *)((void *)v2)) + 32;
                            goto break_b202;
                        }
                        pause();
                    }
                }
            }
            pause();
        }
    }
break_b202:
    v224 = ((uint64_t)(sub_144dab470(v2, 0xeb676ad, 0)));
    if (v224 != 0) {
        *(uint128_t *)v224 = v102;
    }
    *(uint32_u *)v110 = *(uint32_u *)v110 + 1;
    return;
}
