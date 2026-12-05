#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452be290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030e90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400fcfb0.h"
#include "unsorted/140140130.h"
#include "unsorted/140140340.h"
#include "unsorted/1402191e0.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14027f120.h"
#include "unsorted/14027f460.h"
#include "unsorted/140305b30.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14047dbc0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404b8f10.h"
#include "unsorted/1404b8f60.h"
#include "unsorted/1404b9180.h"
#include "unsorted/1404b91d0.h"
#include "unsorted/1404bb220.h"
#include "unsorted/1404bb340.h"
#include "unsorted/1404bb480.h"
#include "unsorted/1406bd310.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/140da58e0.h"
#include "unsorted/141434990.h"
#include "unsorted/1415a68e0.h"
#include "unsorted/1415a6eb0.h"
#include "unsorted/142076a20.h"
#include "unsorted/143091e30.h"
#include "unsorted/1431c4e10.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e6f420.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/1450a1c90.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/145244870.h"
#include "unsorted/1452448d0.h"
#include "unsorted/1452dd700.h"
#include "unsorted/14534a630.h"
#include "unsorted/145419180.h"

void sub_1452be290(struct s_1452be290_0 *a1, struct s_1452be290_1 *a2)
{
    void *v1;

    if (a2 != NULL && a1->f0x0_64 != 0) {
        if ((uint8_t)sub_14501cbf0(a2->f0x9c_32) != 0) {
            v1 = ((char *)((void *)a1)) + 8;
            sub_1452be490(a1, a2, ((struct s_1452be490_2 *)(v1)));
            sub_1452be3a0(a1, a2, ((struct s_1452be3a0_2 *)(v1)));
            sub_1452be300(a1, a2, ((struct s_1452be300_2 *)(v1))); return;
        }
    }
    return;
}

void sub_1452be300(void *a1, struct s_1452be300_1 *a2, struct s_1452be300_2 *a3)
{
    uint64_t v1;
    struct s_1404b91d0_2 *v2;
    uint128_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_1404b91d0_2 *)a3->f0x68_64;
        if (v2 != NULL) {
            if (sub_1450a3ad0(((struct s_140007210_32 *)(v2))) != 0) {
                sub_1404b91d0(((struct s_140007b80_0 *)(local_38)), ((struct s_1404b91d0_1 *)(*(uint64_u *)a1)), v2);
                v3 = *(uint64_u *)local_38;
                local_58 = *(uint64_u *)&local_38[8];
                local_48 = v3;
                sub_145419180(((struct s_140030d60_0 *)(v1 + 5296)), &local_48, &local_58);
                sub_1452bf940(a2, a3, 13);
            }
        }
    }
    return;
}

void sub_1452be3a0(void *a1, struct s_1452be3a0_1 *a2, struct s_1452be3a0_2 *a3)
{
    struct s_1404bb480_1 *v1;
    struct s_1452be3a0_32 *v2;
    uint32_t v3, v4;
    uint128_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1404bb480_1 *)a3->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_1450a3ad0(((struct s_140007210_32 *)(v1))) == 0 || a2 == NULL) {
        return;
    }
    v2 = (struct s_1452be3a0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_1404bb480(((struct s_1404b91d0_1 *)(*(uint64_u *)a1)), v1);
    if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
        sub_14002fc40(v2);
    }
    v4 = v3 - 1;
    if (v4 > 4) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(((char *)((void *)v2)) + *(uint64_u *)(g_1463cba58 + ((uint64_t)v4 << 3)));
    }
    local_48 = insert128(u128(0x200000002, 0x200000002), v3, 32, 32);
    local_38 = v_shuffle32x4(v5, 0x3f00000000000000, 0, 5, 6, 7);
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), &local_38, &local_48);
    sub_1452bf940(a2, a3, 10); return;
}

void sub_1452be490(struct s_1452be490_0 *a1, struct s_1452be490_1 *a2, struct s_1452be490_2 *a3)
{
    struct s_1450a3ad0_0 *v1;
    struct s_1452c2560_1 *v2;
    struct s_1450a3ad0_0 *v3;
    struct s_1452c0480_2 *v4;
    uint128_t v5, v18, v37, v43, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v78, v81, v84, v87, v88,
        v91, v93, v95, v100, v107, v109, v116, v119, v121, v125, v127, v128, v130, v134, v136, v137, v140,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v230;
    uint64_t v6, v8, v9, v17, v24, v33, v35;
    struct s_1452be490_32 *v7;
    struct s_1452be490_33 *v10;
    struct s_1452bfdb0_2 *v11;
    int32_t v12;
    struct s_1452bfdb0_1 *v13;
    uint32_t v14, v15, v20, v23, v38, v42, v44, v75, v83, v97, v225, v229;
    struct s_1452be490_34 *v16;
    struct s_1452be490_35 *v19;
    float v21, v41, v77, v79, v80, v82, v85, v86, v92, v96, v98, v101, v102, v103, v106, v111, v112, v117,
        v118, v120, v122, v123, v124, v126, v129, v131, v132, v133, v135, v138, v139, v141, v152, v153,
        v170, v189;
    uint8_t v22, v25, v30, v39, v40, v74, v89, v104, v108, v110, v113, v115, v151, v226;
    struct s_1452be490_36 *v26;
    struct s_1452be490_37 *v27;
    struct s_140264ac0_0 *v28;
    struct s_1452be490_38 *v29;
    struct s_1452be490_39 *v31, *v32;
    struct s_1452be490_40 *v34;
    struct s_1452be490_41 *v36;
    struct s_1404b8f10_0 *v45;
    struct s_1452be490_43 *v46;
    bool v90, v94, v99, v105, v114;
    struct s_1404b8f10_0 *v224;
    struct s_1452be490_42 *v227;
    void *v228;
    uint8_t local_239[65];
    uint8_t local_1f8[24];
    uint8_t local_1e0[24];
    uint8_t local_1c8[16];
    uint8_t local_1b8[80];
    uint8_t local_168[64];
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1450a3ad0_0 *)a3->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1452c2560_1 *)a3->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (a3->f0x18_64 == 0) {
        return;
    }
    v3 = (struct s_1450a3ad0_0 *)a3->f0x38_64;
    v4 = (struct s_1452c0480_2 *)a3->f0x40_64;
    sub_1452c44f0(&local_118, ((struct s_14004e970_0 *)(a1->f0x0_64)), ((struct s_1400535c0_34 *)(v1)));
    ((uint64_t (*)(FD_ANYARGS))sub_1452c2560)(a1->f0x0_64, v2,   &v5);
    v6 = *(uint64_u *)&g_147f0a438;
    *(ptr_u *)&local_239[33] = a2;
    *(uint64_u *)local_1e0 = v6;
    v7 = (struct s_1452be490_32 *)a1->f0x20_64;
    if (v7 != NULL) {
        v8 = ((uint64_t)(sub_1450a3ad0(((struct s_140007210_32 *)(v7)))));
        v9 = VCALL(v7, 0)(v7, 0x99166d4d);
        if (v8 != 0 && (uint8_t)v9 != 0) {
            v10 = ((struct s_1452be490_33 *)(*(ptr_u *)v8));
            if (v10 != NULL) {
                v11 = (struct s_1452bfdb0_2 *)v10->f0x20_64;
                if (v11 != NULL) {
                    v12 = v10->f0x1c_32;
                    if (v12 > -846331511) {
                        if (v12 > 18916102) {
                            if (v12 < 1567806177) {
                                if (v12 > 836966413) {
                                    if (v12 != 836966414 && v12 != 1138432268) goto L_b11;
                                } else if (v12 != 449148931 && v12 != 18916103) goto L_b11;
                            } else if (v12 > 1567854805) {
                                if (v12 != 1567854806 && v12 != 2005787501 && v12 != 1953999862) goto L_b11;
                            } else if (v12 != 1567806177) goto L_b11;
                        } else if (v12 < -48700163) {
                            if (v12 < -248536847) {
                                if (v12 != -341566580 && v12 != -846331510 && v12 != -808002736) goto L_b11;
                            } else if (v12 != -247605518 && v12 != -248536847) goto L_b11;
                        } else if (v12 != -48700163) goto L_b11;
                    } else if (v12 != -1821685434 && v12 != -1815053427 && v12 != -988198256) goto L_b11;
                    v13 = (struct s_1452bfdb0_1 *)a1->f0x0_64;
                    ((struct class_1463d5530 *)((struct class_1463d5530 *)local_168))->ctor();
                    *(ptr_u *)&local_168[32] = v11;
                    sub_1452bfdb0(((struct s_1452bfdb0_0 *)(local_1e0)), v13, v11);
                    *(uint64_u *)&local_168[32] = 0;
                    a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
                    ((struct class_1463d5530 *)((struct class_1463d5530 *)local_168))->dtor();
                }
            }
        }
    }
L_b11:
    v14 = a1->f0x288_32;
    a1->f0x288_32 = 0;
    *(uint32_u *)&local_168[48] = v14;
    if (a2 == NULL) {
        return;
    }
    v15 = a2->f0x9c_32;
    v16 = (struct s_1452be490_34 *)sub_144d9f7c0(v15);
    if (v16 == NULL) {
        return;
    }
    v17 = ((uint64_t)(sub_144e6e9f0(((void *)(sub_144e6ea40(v15))))));
    v18 = local_118;
    *(uint64_u *)&local_1b8[40] = v17;
    *(uint64_u *)&local_1e0[8] = ((uint64_u)(sub_144e2c880(v16)));
    *(uint64_u *)&local_239[1] = ((uint64_u)(sub_144ecfea0(v16)));
    v19 = (struct s_1452be490_35 *)sub_144edcaf0(v16);
    v20 = v19->f0xc_32;
    if (v20 != 0) {
        if (v20 == 5) {
            v21 = v19->f0x0_f32;
            v22 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21);
        } else {
            v22 = 0;
        }
    } else {
        v22 = 1;
    }
    v23 = a1->f0x284_32;
    *(ptr_u *)&local_1f8[16] = ((char *)((void *)a1)) + 624;
    if (v23 != 1) {
        sub_14004cfa0(((struct class_146400d50 *)(*(uint64_u *)&local_1f8[16])), 0xf03e8f9f, v16);
    }
    v24 = ((uint64_t)(sub_1450a3ad0(v1)));
    if (v24 == 0) {
        v25 = 0;
    } else {
        v26 = ((struct s_1452be490_36 *)(*(ptr_u *)v24));
        if (v26 == NULL) {
            v25 = 0;
        } else {
            v27 = (struct s_1452be490_37 *)v26->f0x20_64;
            if ((uint8_t)VCALL(v27, 1)(v27, 0x9fd172e8)   == 0) {
                v25 = 0;
            } else {
                v25 = v27->f0x8_32 == 0x7e2ebc56;
            }
        }
    }
    v28 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_1b8[40]));
    *(uint8_t *)local_239 = v25;
    sub_140264ac0(v28, 0xb3c4e059, local_239, 2);
    sub_1452c0480(local_1f8, ((struct s_14004e970_0 *)(a1->f0x0_64)), ((struct s_1400535c0_34 *)(v3)));
    sub_1452c0480(local_1c8, ((struct s_14004e970_0 *)(a1->f0x0_64)), v4);
    *(uint128_t *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_1b8[24] = 2;
    v29 = (struct s_1452be490_38 *)sub_1452bfa10(v3);
    if (v29 == NULL) {
        v30 = 0;
        v31 = NULL;
    } else {
        v32 = (struct s_1452be490_39 *)v29->f0x20_64;
        if (v32 == NULL) {
            v30 = 0;
            v31 = NULL;
        } else {
            v33 = VCALL(v32, 1)(v32, 0x81cdc059);
            v30 = v33;
            v31 = (uint8_t)v33 != 0 ? v32 : NULL;
            if ((uint8_t)v33 != 0) {
                v34 = (struct s_1452be490_40 *)v16->f0x1eb0_64;
                if (v34 != NULL) {
                    if (((v31->f0x8_32 == 1) & v25) == 1) {
                        v35 = *(uint64_u *)&local_239[1];
                        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
                        if (v22 == 0) {
                            if ((uint8_t)sub_1452dd700(v36->f0x9c_32) != 0) {
                                sub_1452448d0(((struct s_140030e40_0 *)(*(uint64_u *)&local_1e0[8])), local_168);
                                v37 = *(uint128_t *)local_168;
                                sub_144e2d0f0(local_1b8, v34->f0x3a0_32);
                                v38 = *(uint32_u *)&local_1f8[4];
                                *(uint128_t *)&local_1b8[48] = *(uint32_u *)local_1f8;
                                *(uint32_u *)&local_1b8[64] = v38;
                                v39 = 1;
                                goto L_b86;
                            }
                        }
                        sub_144e2d0f0(local_1b8, v34->f0x3a0_32);
                        v40 = 1;
                        goto L_b27;
                    }
                    v30 = 1;
                    v31 = v32;
                }
            }
        }
    }
    v41 = v16->f0x1490_f32;
    if (!(v41 > 0.001f)) {
        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
        v35 = *(uint64_u *)&local_239[1];
        v40 = 0;
        goto L_b27;
    }
    v42 = v16->f0x149c_32;
    v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
    if (v42 == 0) {
        v35 = *(uint64_u *)&local_239[1];
        v40 = 0;
        goto L_b27;
    }
    if (v42 == 5 && 1e-6f >= v41) {
        v35 = *(uint64_u *)&local_239[1];
        v40 = 0;
        goto L_b27;
    }
    v43 = *(uint128_t *)local_1f8;
    v44 = *(uint32_u *)&local_1f8[4];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1c8)) & 7) == 0) {
            v35 = *(uint64_u *)&local_239[1];
            v40 = 0;
            goto L_b27;
        }
    }
    v45 = ((struct class_146400d50 *)(*(ptr_u *)&local_1f8[16]));
    *(uint128_t *)&local_1b8[48] = v43;
    *(uint32_u *)&local_1b8[64] = v44;
    *(uint8_t *)local_168 = 1;
    sub_1404b8f10(v45, ((uint64_t)(local_168)));
    if (v30 != 0 && v31->f0x8_32 == 2) {
        sub_1452448d0(((struct s_140030e40_0 *)(*(uint64_u *)&local_1e0[8])), local_168);
        v37 = *(uint128_t *)local_168;
        local_f8 = v18;
        sub_145244870(local_1b8, &local_f8);
        v39 = 0;
        v35 = *(uint64_u *)&local_239[1];
    } else {
        v46 = ((struct s_140030e90_1 *)(*(ptr_u *)&local_1e0[8]));
        v47 = v_fmul32x4(v18, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
        v50 = v_fmuladd32x4(v47, v49, v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 4, 4), v_shuffle32x4(v47, v47, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v51 = (uint32_t)v47;
        v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v50, v50)));
        v53 = rsqrtps(v52);
        v54 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v50, v50, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v55 = v_shuffle32x4(0, v54, 4, 1, 2, 3);
        *(uint128_t *)&local_239[49] = v54;
        v56 = v_select32x4(v55, v49, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v48, v_shuffle32x4(v48, v48, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52), 0, 5, 2, 3));
        v57 = v_select32x4(v55, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50);
        v58 = rcpps(v56);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v57);
        v60 = rcpps(v59);
        v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmul32x4(v63, v63);
        v65 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v62)));
        v37 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v56, v65), v_select32x4(v_fcmp_olt32x4(0, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v65), v_fadd32x4(v66, v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v66)), v_select32x4(*(uint128_t *)&local_239[49], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        *(uint128_t *)local_1b8 = *(uint128_t *)v46;
        *(uint64_u *)&local_1b8[16] = v46->f0x10_64;
        *(uint8_t *)&local_1b8[24] = v46->f0x18_8;
        v39 = 0;
        v35 = *(uint64_u *)&local_239[1];
    }
L_b86:
    sub_1452448d0(((struct s_140030e40_0 *)(local_1b8)), local_128);
    v67 = *(uint64_u *)local_128;
    *(uint128_t *)&local_1e0[8] = v37;
    v68 = v_fsub32x4(v37, v67);
    v69 = v_select32x4(v_fcmp_ole32x4(0, v68), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v70 = v_fadd32x4(v69, v68);
    v71 = fmodf(v70, 6.2831855f);
    v72 = v_fsub32x4(v_shuffle32x4(v71, as_u128(fmodf(v_shuffle32x4(v70, v70, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v69);
    v73 = v_fcmp_ole32x4(v72, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v74 = movemask64x2(v_shuffle32x4(v73, v73, 0, 0, 5, 5));
    if ((v74 & 1) != 0) {
        v75 = 0x40490fdb;
    } else {
        v75 = v72;
    }
    *(uint32_u *)&local_239[49] = v75;
    if ((v74 & 2) != 0) {
        v76 = 0x40490fdb;
    } else {
        v76 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
    }
    *(uint128_t *)&local_239[1] = v76;
    v77 = *(float_u *)&local_128[8];
    v78 = *(uint128_u *)&local_1e0[8];
    v79 = as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 0)) - v77;
    *(float_u *)&local_239[29] = v77;
    v80 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v79), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v81 = fmodf(v80 + v79, 6.2831855f);
    v82 = as_f32((uint32_t)v81) - v80;
    v83 = *(uint32_u *)&local_168[48];
    v84 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v81, as_u32(v82), 0, 32));
    v85 = as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < 0.0f), 0, 32), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)v84);
    v86 = f32_max_x86(as_f32((uint32_t)v84), v85);
    v87 = insert128(v84, as_u32(v86), 0, 32);
    v88 = insert128(v84, as_u32(f32_min_x86(as_f32((uint32_t)v84), v85)), 0, 32);
    v89 = v83 == 0 ? (uint32_t)(v86 == as_f32((uint32_t)v84)) : (uint32_t)(v83 == 1);
    v90 = v89 != 0;
    if (v90) {
        v91 = v88;
    } else {
        v91 = v87;
    }
    v92 = *(float_u *)&local_239[49];
    v93 = *(uint128_t *)&local_1b8[48];
    if (!v90) {
        v87 = v88;
    }
    v94 = 2.7925267f > as_f32((uint32_t)v91 & 0x7fffffff);
    if (!v94) {
        v91 = v87;
    }
    v95 = *(uint128_t *)&local_239[1];
    v96 = *(float_u *)&local_1b8[64];
    v97 = 2 - (uint32_t)(v89 ^ v94);
    a1->f0x288_32 = v97;
    v98 = *(float_u *)local_1c8;
    v99 = v98 > v92;
    if (v99) {
        v100 = (uint128_t)as_u32(v98);
    } else {
        v100 = insert128(v93, as_u32(f32_min_x86(as_f32((uint32_t)v93), v92)), 0, 32);
    }
    v101 = *(float_u *)&local_1c8[4];
    *(uint128_t *)&local_168[48] = v100;
    if (as_f32((uint32_t)v95) > v96 || v101 > as_f32((uint32_t)v95)) {
        v102 = *(float_u *)&local_1c8[8];
        v95 = v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < v101), 0, 32), (uint128_t)as_u32(v101), (uint128_t)as_u32(f32_min_x86(v96, as_f32((uint32_t)v95))));
        v103 = *(float_u *)&local_1f8[8];
        v104 = as_f32((uint32_t)v91) > v103;
        v105 = v102 > as_f32((uint32_t)v91);
        if ((v104 | v105) == 0) {
            *(uint128_t *)&local_239[1] = v95;
            v106 = as_f32((uint32_t)v91);
            goto L_b108;
        }
        v107 = (uint128_t)as_u32(v103);
        v108 = v104;
        v109 = (uint128_t)as_u32(v102);
        v110 = v105;
    } else {
        v111 = *(float_u *)&local_1f8[8];
        v112 = *(float_u *)&local_1c8[8];
        v113 = as_f32((uint32_t)v91) > v111;
        v114 = v112 > as_f32((uint32_t)v91);
        if ((v113 | v114) == 0) {
            v115 = v39 | ((v92 > as_f32((uint32_t)v93)) | v99);
            v39 = v115;
            if ((v115 & 1) == 0) {
                v40 = 1;
                goto L_b27;
            }
            v106 = as_f32((uint32_t)v91);
            goto L_b108;
        }
        v107 = (uint128_t)as_u32(v111);
        v108 = v113;
        v109 = (uint128_t)as_u32(v112);
        v110 = v114;
    }
    if (v108 != 0) {
        v116 = v107;
    } else {
        v116 = v91;
    }
    *(uint128_t *)&local_1b8[64] = v107;
    *(uint128_t *)&local_239[1] = v95;
    if (v110 != 0) {
        v116 = v109;
    }
    v117 = as_f32((uint32_t)v116) + *(float_u *)&local_239[29];
    *(uint128_t *)&local_239[49] = v116;
    v118 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v117), 0x40490fdb, 0xc0490fdb));
    v119 = fmodf(v118 + v117, 6.2831855f);
    v120 = as_f32((uint32_t)v119) - v118;
    v121 = v_select32x4(insert128(v119, (uint32_t)-(int32_t)(v120 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v119, as_u32(v120), 0, 32));
    sub_1452448d0(((struct s_140030e40_0 *)(v35)), local_168);
    v122 = *(float_u *)&local_168[8];
    *(uint128_t *)&local_1b8[48] = v121;
    v123 = as_f32((uint32_t)v121) - v122;
    v124 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v123), 0x40490fdb, 0xc0490fdb));
    v125 = fmodf(v124 + v123, 6.2831855f);
    v126 = as_f32((uint32_t)v125) - v124;
    if (-3.1415927f >= v126 || as_f32(as_u32(v126) & 0x7fffffff) > 1.5707964f) {
        v127 = *(uint128_t *)&local_1b8[64];
        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
        v128 = v_select32x4(insert128(v125, (uint32_t)-(int32_t)(v126 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v125, as_u32(v126), 0, 32));
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v127, v91) ^ (uint32_t)v_fcmp_olt32x4(v128, 0)) & 1) == 0) {
            v129 = *(float_u *)&local_239[29];
            v130 = v_select32x4(insert128(v128, (uint32_t)-(int32_t)(as_f32((uint32_t)v128) < 0.0f), 0, 32), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
            v131 = as_f32((uint32_t)v130) + as_f32((uint32_t)v128);
            v132 = v122 + as_f32((uint32_t)v_select32x4(insert128(v130, (uint32_t)-(int32_t)(v131 < -2.3561945f), 0, 32), u128(0xc016cbe4c016cbe4, 0xc016cbe4c016cbe4), insert128(0x4016cbe4, as_u32(f32_min_x86(2.3561945f, v131)), 0, 32))) - v129;
            v133 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v132), 0x40490fdb, 0xc0490fdb));
            v134 = fmodf(v133 + v132, 6.2831855f);
            v135 = as_f32((uint32_t)v134) - v133;
            v136 = v_select32x4(insert128(v134, (uint32_t)-(int32_t)(v135 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v134, as_u32(v135), 0, 32));
            v137 = v_select32x4(insert128(v136, (uint32_t)-(int32_t)(as_f32((uint32_t)v136) < as_f32((uint32_t)v109)), 0, 32), v109, insert128(v127, as_u32(f32_min_x86(as_f32((uint32_t)v127), as_f32((uint32_t)v136))), 0, 32));
            v138 = as_f32((uint32_t)v137) + v129;
            v139 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v138), 0x40490fdb, 0xc0490fdb));
            v140 = fmodf(v139 + v138, 6.2831855f);
            v141 = as_f32((uint32_t)v140) - v139;
            v142 = *(uint128_u *)&local_1e0[8];
            v143 = v_fsub32x4(v_shuffle32x4(v142, v142, 2, 2, 2, 2), v_shuffle32x4(*(uint128_t *)&local_1b8[48], v_select32x4(insert128(v140, (uint32_t)-(int32_t)(v141 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v140, as_u32(v141), 0, 32)), 0, 4, 2, 3));
            v144 = v_select32x4(v_fcmp_ole32x4(0, v143), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v145 = v_fadd32x4(v144, v143);
            v146 = fmodf(v145, 6.2831855f);
            v147 = v_fsub32x4(v_shuffle32x4(v146, as_u128(fmodf(v_shuffle32x4(v145, v145, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v144);
            v148 = v_select32x4(v_fcmp_ole32x4(v147, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v147);
            v149 = v_fcmp_olt32x4(v148, 0);
            v150 = v_shuffle32x4(v148, v148, 1, 1, 3, 3);
            v151 = movemask64x2(v_shuffle32x4(v149, v149, 0, 0, 5, 5));
            if ((v151 & 2) != 0) {
                v150 = v150 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if ((v151 & 1) == 0) {
                v152 = as_f32((uint32_t)v148);
                v106 = as_f32((uint32_t)v_select32x4(insert128(v150, (uint32_t)-(int32_t)!(as_f32((uint32_t)v150) <= v152 + -10.0f), 0, 32), *(uint128_u *)&local_239[49], v137));
            } else {
                v153 = as_f32((uint32_t)v148 ^ 0x80000000);
                v106 = as_f32((uint32_t)v_select32x4(insert128(v150, (uint32_t)-(int32_t)!(as_f32((uint32_t)v150) <= v153 + -10.0f), 0, 32), *(uint128_u *)&local_239[49], v137));
            }
        } else {
            v106 = as_f32((uint32_t)*(uint128_t *)&local_239[49]);
        }
    } else {
        v106 = as_f32((uint32_t)*(uint128_t *)&local_239[49]);
        v36 = ((struct s_140001440_32 *)(*(ptr_u *)&local_239[33]));
    }
L_b108:
    sub_144e2dff0(((struct s_140030e40_0 *)(local_1b8)), ((struct s_140118050_0 *)(local_168)));
    v154 = *(uint128_t *)local_168;
    *(uint64_u *)&local_239[33] = 0x100000001;
    *(uint64_u *)&local_239[41] = 0x100000001;
    v155 = (uint128_t)as_u32(v106 * 0.63661975f);
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v156 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v158 = v_sitof32x4(v157);
    v159 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v158, v_fmuladd32x4(v158, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v106), 0, 0, 0, 0)));
    v160 = v_fmul32x4(v159, v159);
    v161 = v_fmuladd32x4(v_fmul32x4(v160, v159), v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v159);
    v162 = v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v163 = v157 & u128(0x100000001, 0x100000001);
    v164 = v_select32x4(v_eq32x4(v163, 0), v161, v162);
    v165 = v_select32x4(v_sub32x4(0, v163), v161, v162);
    v166 = v_select32x4(v_eq32x4(v157 & u128(0x200000002, 0x200000002), 0), v164, v164 ^ u128(0x8000000080000000, 0x8000000080000000));
    v167 = v_select32x4(v_eq32x4(v_sub32x4(v157, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000));
    v168 = *(uint128_t *)&local_168[16];
    v169 = v_fmuladd32x4(v168, v166, v_fmul32x4(v154, v167));
    v170 = as_f32((uint32_t)*(uint128_t *)&local_239[1]);
    v171 = v_fmuladd32x4(v_fneg32x4(v154), v166, v_fmul32x4(v167, v168));
    v172 = (uint128_t)as_u32(v170 * 0.63661975f);
    v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
    v174 = v_ftosi_rtz32x4(v_fadd32x4(v173, (v173 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v175 = v_sitof32x4(v174);
    v176 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v175, v_fmuladd32x4(v175, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v170), (uint128_t)as_u32(v170), 0, 0, 0, 0)));
    v177 = v_fmul32x4(v176, v176);
    v178 = v_fmuladd32x4(v_fmul32x4(v177, v176), v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v176);
    v179 = v_fmuladd32x4(v177, v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v180 = v174 & u128(0x100000001, 0x100000001);
    v181 = v_select32x4(v_eq32x4(v180, 0), v178, v179);
    v182 = v_select32x4(v_sub32x4(0, v180), v178, v179);
    v183 = v_select32x4(v_eq32x4(v174 & u128(0x200000002, 0x200000002), 0), v181, v181 ^ u128(0x8000000080000000, 0x8000000080000000));
    v184 = v_eq32x4(v181, v181);
    v185 = v_select32x4(v_eq32x4(v_sub32x4(v174, v184) & u128(0x200000002, 0x200000002), 0), v182, v182 ^ u128(0x8000000080000000, 0x8000000080000000));
    v186 = *(uint128_t *)&local_168[32];
    v187 = v_fmuladd32x4(v_fneg32x4(v186), v183, v_fmul32x4(v169, v185));
    v188 = v_fmuladd32x4(v183, v169, v_fmul32x4(v185, v186));
    v189 = as_f32((uint32_t)*(uint128_t *)&local_168[48]);
    v190 = (uint128_t)as_u32(v189 * 0.63661975f);
    v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
    v192 = v_ftosi_rtz32x4(v_fadd32x4(v191, (v191 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v193 = v_sitof32x4(v192);
    v194 = v_fmuladd32x4(v193, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v193, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v189), (uint128_t)as_u32(v189), 0, 0, 0, 0)));
    v195 = v_fmul32x4(v194, v194);
    v196 = v_fmuladd32x4(v_fmul32x4(v195, v194), v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v194);
    v197 = v192 & *(uint128_u *)&local_239[33];
    v198 = v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v199 = v_select32x4(v_eq32x4(v197, 0), v196, v198);
    v200 = v_select32x4(v_sub32x4(0, v197), v196, v198);
    v201 = v_select32x4(v_eq32x4(v192 & u128(0x200000002, 0x200000002), 0), v199, v199 ^ u128(0x8000000080000000, 0x8000000080000000));
    v202 = v_select32x4(v_eq32x4(v_sub32x4(v192, v184) & u128(0x200000002, 0x200000002), 0), v200, v200 ^ u128(0x8000000080000000, 0x8000000080000000));
    v203 = v_fmuladd32x4(v188, v201, v_fmul32x4(v202, v171));
    v204 = v_fmuladd32x4(v_fneg32x4(v201), v171, v_fmul32x4(v188, v202));
    v205 = v_shuffle32x4(v204, v_shuffle32x4(v187, v203, 0, 5, 2, 3), 4, 5, 2, 3);
    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 6), v_shuffle32x4(v205, v205, 1, 2, 4, 5));
    v207 = v_fadd32x4(v206, v_shuffle32x4(v205, v205, 0, 1, 6, 4));
    v208 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v205, v206), v207, 0, 1, 2, 7));
    v209 = (uint32_t)v_fcmp_olt32x4(0, v207);
    v210 = rsqrtps(v208);
    v211 = v_shuffle32x4(v_shuffle32x4(v187, v203, 4, 5, 2, 3), v204, 0, 5, 2, 3);
    v212 = v_shuffle32x4(v211, v211, 1, 2, 4, 4);
    v213 = v_shuffle32x4(v203, v203, 1, 1, 5, 5);
    v214 = v_shuffle32x4(v204, v204, 2, 2, 6, 6);
    v215 = v_shuffle32x4(v_shuffle32x4(v203, v204, 4, 5, 2, 3), v187, 2, 0, 5, 4);
    v216 = (uint32_t)v187;
    v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
    v218 = v_fadd32x4(v215, v212);
    v219 = v_fsub32x4(v215, v212);
    v220 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v221 = v_shuffle32x4(v218, v219, 4, 1, 2, 3);
    v222 = v_shuffle32x4(v218, v219, 0, 5, 2, 3);
    v223 = (uint32_t)v220;
    v18 = v_select32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v220, v220, 3, 3, 7, 7), v_shuffle32x4(v219, v208, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v217, v214) & v_fcmp_olt32x4(v213, v214), v_fmul32x4(v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v218, v219, 1, 0, 6, 6), v208, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v217, v213), v_fmul32x4(v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v222, v222, 1, 2), v208, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v221, v221, 0, 2, 5, 4), v208, 4, 1, 2, 3)))));
    v40 = 1;
L_b27:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1f8)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1c8)) & 7) == 0) {
            v224 = ((struct class_146400d50 *)(*(ptr_u *)&local_1f8[16]));
            *(uint8_t *)local_168 = 0;
            sub_1404b8f10(v224, ((uint64_t)(local_168)));
        }
    }
    v225 = *(uint32_u *)&local_1e0[4];
    v226 = *(uint8_t *)local_1e0;
    *(uint32_u *)&local_168[16] = v5;
    *(uint128_t *)local_1b8 = v18;
    *(uint32_u *)&local_168[20] = v225;
    *(uint8_t *)&local_168[24] = v226;
    sub_145244870(local_168, local_1b8);
    sub_1452bf8e0(v16, as_f32((uint32_t)v5) != 0.0f);
    v227 = (struct s_1452be490_42 *)sub_1450ed6c0(v36->f0x9c_32);
    if (v227 == NULL || v227->f0x14c_8 == 0 || (v16->f0x16e_8 & 0x40) != 0) {
        v35 = (uint64_t)local_168;
    }
    sub_144e2c700(v16, ((struct s_144e2c710_1 *)(v35)));
    v228 = ((char *)((void *)a1)) + 592;
    if ((void *)v228 != local_168) {
        *(uint128_t *)v228 = *(uint128_t *)local_168;
        a1->f0x260_64 = *(uint64_u *)&local_168[16];
        a1->f0x268_8 = *(uint8_t *)&local_168[24];
    }
    sub_1452bf940(v36, a3, 1);
    sub_1452bf940(v36, a3, 2);
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        v229 = *(uint32_u *)&local_168[16];
        local_108 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v229, 0,   &v230);
        sub_14534a630(v16, v230);
        sub_1406bd840(v16, 4);
        sub_1406bd7c0(((struct s_140030d60_0 *)(((char *)((void *)v16)) + 5296)), -3.1415927f, 3.1415927f);
    }
    sub_1452bfbc0(((struct s_141435150_0 *)(a1)), v36, ((struct s_14004d4a0_0 *)(*(uint64_u *)&local_1b8[40])), v40);
    return;
}

int8_t sub_1452bf8e0(void *a1, uint8_t a2)
{
    return sub_1452bf8f0(((struct s_142076a20_34 *)(((char *)(a1)) + 5296)), a2);
}

int8_t sub_1452bf8f0(struct s_1452bf8f0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x16b_8 & 0xef) | (a2 << 4);
    a1->f0x16b_8 = v1;
    return v1;
}

void class_1463d5530::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d5530_vtbl *)((void *)&g_1463d5530));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

void sub_1452bf940(struct s_1452bf940_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v5;
    struct s_1404b8950_0 *v2;
    struct s_1450a3ad0_0 *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
        v3 = a3;
        v4 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(a2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_1452bfa10(v4)));
            if (v5 != 0) {
                sub_1404b8950(v2, (uint64_t)*(uint32_u *)(g_1463c9af0 + (v3 << 2)) | 0x600000000, ((void *)(v5 + 24)), 0x8000); return;
            }
        }
    }
    return;
}

struct class_1463d5530 *class_1463d5530::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d5530_vtbl *)((void *)&g_1463d5530));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_1463d52f0 *class_1463d52f0::ctor()
{
    this->vt = ((struct class_1463d52f0_vtbl *)((void *)&g_1463d52f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

void *sub_1452bfa10(struct s_1450a3ad0_0 *a1)
{
    uint64_t v1;
    struct s_1452bfa10_32 *v2;
    int32_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = ((uint64_t)(sub_1450a3ad0(a1)));
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057c80_38 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x1c_32;
    if (v3 > -846331511) {
        if (v3 > 18916102) {
            if (v3 < 1567806177) {
                if (v3 > 836966413) {
                    if (v3 != 836966414 && v3 != 1138432268) {
                        return NULL;
                    }
                } else if (v3 != 449148931 && v3 != 18916103) {
                    return NULL;
                }
            } else if (v3 > 1567854805) {
                if (v3 != 1567854806 && v3 != 2005787501 && v3 != 1953999862) {
                    return NULL;
                }
            } else if (v3 != 1567806177) {
                return NULL;
            }
        } else if (v3 < -48700163) {
            if (v3 < -248536847) {
                if (v3 != -341566580 && v3 != -846331510 && v3 != -808002736) {
                    return NULL;
                }
            } else if (v3 != -247605518 && v3 != -248536847) {
                return NULL;
            }
        } else if (v3 != -48700163) {
            return NULL;
        }
    } else if (v3 != -1821685434 && v3 != -1815053427 && v3 != -988198256) {
        return NULL;
    }
    return (void *)v2;
}

uint64_t sub_1452bfb50(struct s_1452bfb50_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v1 = *(ptr_u *)v1;
        if (v1 != NULL) {
            v1 = (void *)sub_144e6ea40(*(uint32_u *)(((char *)(v1)) + 156));
            if (v1 != NULL) {
                sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v1))), (uint64_t)v2 | 0x500000000, ((void *)(a2)), 0x8000);
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x14_32 = v3;
                v1 = (void *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1452bfbc0(struct s_1452bfbc0_0 *a1, struct s_1452bfbc0_1 *a2, struct s_1402191e0_0 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_1452bfbc0_32 *v2;
    struct s_1452bfbc0_33 *v3;
    uint8_t v4, v8;
    uint32_t v5, v9, v12;
    float v6, v14, v15, v17;
    struct s_1452bfbc0_34 *v7;
    uint128_t v10, v13, v16, v18;
    struct s_1452bfbc0_35 *v11;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    if (a4 == 0) {
        sub_1402191e0(a3, 0x8a9ad0a2); return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        sub_1402191e0(a3, 0x8a9ad0a2); return;
    }
    v1 = sub_1402648b0(a3, 0xc303d231);
    v2 = (struct s_1452bfbc0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v3 = (struct s_1452bfbc0_33 *)sub_144edcaf0(v2);
    if ((uint32_t)v1 != 1) {
        v4 = 0;
    } else {
        v5 = v3->f0xc_32;
        if (v5 != 0) {
            if (v5 == 5) {
                v6 = v3->f0x0_f32;
                v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
            } else {
                v4 = 1;
            }
        } else {
            v4 = 0;
        }
    }
    v7 = (struct s_1452bfbc0_34 *)v2->f0x2688_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x171_8 & 1;
    }
    if ((v4 | v8) == 1) {
        v9 = a1->f0x260_32;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 592);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v9, 1,   &v10);
        v11 = (struct s_1452bfbc0_35 *)sub_144e2c880(v2);
        v12 = v11->f0x10_32;
        local_68 = *(uint128_t *)v11;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v12, 1,   &v13);
        v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)v10);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        if (!(f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > 0.01f)) {
            local_69 = 0;
            sub_140264ac0(a3, 0x8a9ad0a2, &local_69, 2);
            return;
        }
    }
    sub_1402191e0(a3, 0x8a9ad0a2); return;
}

void sub_1452bfdb0(struct s_1452bfdb0_0 *a1, struct s_1452bfdb0_1 *a2, struct s_1452bfdb0_2 *a3)
{
    struct s_1452bfdb0_32 *v1;
    struct s_1452bfdb0_33 *v2;
    struct s_14004d4a0_0 *v3;
    uint32_t v4, v6, v8, v9, v11, v13, v18, v19, v20;
    bool v5, v12;
    uint64_t v7, v14, v15, v16, v17, v21, v22, v23, v24, v25;
    struct s_14027f120_0 *v10;
    uint8_t local_34[4];

    a1->f0x0_64 = *(uint64_u *)&g_147f0a438;
    VCALL(a3, 2)(a3, local_34);
    if (*(uint32_u *)local_34 != 0xa65e0fd7) {
        return;
    }
    v1 = (struct s_1452bfdb0_32 *)a3->f0x8_64;
    v2 = (struct s_1452bfdb0_33 *)a3->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, local_34);
        if (*(uint32_u *)local_34 != 0x9fd172e8) {
            VCALL(v1, 2)(v1, local_34);
            if (*(uint32_u *)local_34 != 0xe28aec63) {
                sub_14047dbc0(((struct s_14047dbc0_0 *)(v1)), a1);
            } else {
                v3 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
                if (v3 != NULL && v1->f0xc_32 == 1) {
                    v4 = v1->f0x10_32;
                    v5 = v4 == 0xdf3407b5;
                    if (!v5 && v4 != 0x45835226) {
                        if (v4 != 0x36c1f20f) {
                            v6 = v4;
                            goto L_b21;
                        }
                    }
                    if ((uint8_t)sub_14004d4a0(v3, v1->f0x8_32, local_34) != 0) goto L_b5;
                    if (!v5 && v4 != 0x45835226) {
                        v6 = v1->f0x10_32;
                    L_b21:
                        if (v6 != 0xe7a8cdf1) {
                            v7 = 0;
                            goto L_b44;
                        }
                    }
                    v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x200000000, local_34);
                    if ((uint8_t)v7 != 0) goto L_b5;
                    if (!v5 && v4 != 0x45835226) {
                        v6 = v1->f0x10_32;
                    L_b44:
                        if (v6 != 0xcd67d489) goto L_b46;
                    }
                    v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x300000000, local_34);
                    if ((uint8_t)v7 != 0) goto L_b5;
                L_b46:
                    if (!v5 && v4 != 0x45835226) {
                        v8 = v1->f0x10_32;
                        if (v8 != 0xdb982272) {
                            v9 = v8;
                            goto L_b53;
                        }
                    }
                    v7 = sub_14004d6b0(v1->f0x8_32, local_34);
                    if ((uint8_t)v7 == 0) {
                        if (!v5 && v4 != 0x45835226) {
                            v9 = v1->f0x10_32;
                        L_b53:
                            if (v9 != 0x461e92af) {
                                if ((uint8_t)v7 != 0) goto L_b60;
                                goto L_b98;
                            }
                        }
                        v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x100000000, local_34);
                    }
                    if ((uint8_t)v7 == 0) {
                        if (!v5 && v4 != 0x45835226) {
                            v9 = v1->f0x10_32;
                        L_b98:
                            if (v9 != 0xbfd10c1e) goto L_b104;
                        }
                        v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x500000000, local_34);
                    }
                    if ((uint8_t)v7 == 0) {
                        if (!v5 && v4 != 0x45835226) {
                            v9 = v1->f0x10_32;
                        L_b104:
                            if (v9 != 0x77861f9e) goto L_b60;
                        }
                        v7 = sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x600000000, local_34);
                    }
                L_b60:
                    if ((uint8_t)v7 == 0 && (v5 || v4 == 0x45835226 || v1->f0x10_32 == 0x5ce90019)) {
                        sub_14004d4a0(v3, (uint64_t)v1->f0x8_32 | 0x700000000, local_34);
                    }
                }
            }
        } else if ((uint8_t)sub_1452c0370(a2, v1->f0x8_32, ((uint64_t)(local_34))) != 0) {
            a1->f0x0_8 = *(uint8_t *)local_34;
        }
    }
L_b5:
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 2)(v2, local_34);
    if (*(uint32_u *)local_34 != 0x9fd172e8) {
        VCALL(v2, 2)(v2, local_34);
        if (*(uint32_u *)local_34 != 0xe28aec63) {
            sub_143091ef0(v2, ((char *)((void *)a1)) + 4);
            return;
        }
        v10 = (struct s_14027f120_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
        if (v10 == NULL || v2->f0xc_32 != 3) {
            return;
        }
        v11 = v2->f0x10_32;
        v12 = v11 == 0xdf3407b5;
        if (!v12 && v11 != 0x45835226) {
            if (v11 != 0x36c1f20f) {
                v13 = v11;
                goto L_b36;
            }
        }
        v14 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        if ((uint8_t)sub_14027f120(v10, v14, local_34) != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
        if (!v12 && v11 != 0x45835226) {
            v13 = v2->f0x10_32;
        L_b36:
            if (v13 != 0xe7a8cdf1) {
                v15 = 0;
                goto L_b66;
            }
        }
        v16 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v15 = sub_14027f120(v10, v16 | 0x200000000, local_34);
        if ((uint8_t)v15 != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
        if (!v12 && v11 != 0x45835226) {
            v13 = v2->f0x10_32;
        L_b66:
            if (v13 != 0xcd67d489) goto L_b68;
        }
        v17 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v15 = sub_14027f120(v10, v17 | 0x300000000, local_34);
        if ((uint8_t)v15 != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
    L_b68:
        if (!v12 && v11 != 0x45835226) {
            v18 = v2->f0x10_32;
            if (v18 != 0xdb982272) {
                v19 = v18;
                goto L_b75;
            }
        }
        v20 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v15 = sub_14027f460(v20, local_34);
        if ((uint8_t)v15 == 0) {
            if (!v12 && v11 != 0x45835226) {
                v19 = v2->f0x10_32;
            L_b75:
                if (v19 != 0x461e92af) {
                    if ((uint8_t)v15 != 0) goto L_b82;
                    goto L_b101;
                }
            }
            v21 = v2->f0x8_32;
            *(uint32_u *)local_34 = 0;
            v15 = sub_14027f120(v10, v21 | 0x100000000, local_34);
        }
        if ((uint8_t)v15 == 0) {
            if (!v12 && v11 != 0x45835226) {
                v19 = v2->f0x10_32;
            L_b101:
                if (v19 != 0xbfd10c1e) goto L_b107;
            }
            v22 = v2->f0x8_32;
            *(uint32_u *)local_34 = 0;
            v15 = sub_14027f120(v10, v22 | 0x500000000, local_34);
        }
        if ((uint8_t)v15 == 0) {
            if (!v12 && v11 != 0x45835226) {
                v19 = v2->f0x10_32;
            L_b107:
                if (v19 != 0x77861f9e) goto L_b82;
            }
            v23 = v2->f0x8_32;
            *(uint32_u *)local_34 = 0;
            v15 = sub_14027f120(v10, v23 | 0x600000000, local_34);
        }
    L_b82:
        if ((uint8_t)v15 != 0) {
            a1->f0x4_32 = *(uint32_u *)local_34;
            return;
        }
        if (!v12 && v11 != 0x45835226 && v2->f0x10_32 != 0x5ce90019) {
            return;
        }
        v24 = v2->f0x8_32;
        *(uint32_u *)local_34 = 0;
        v25 = sub_14027f120(v10, v24 | 0x700000000, local_34);
    } else {
        v25 = sub_1452c43b0(a2, v2->f0x8_32, ((uint64_t)(local_34)));
    }
    if ((uint8_t)v25 != 0) {
        a1->f0x4_32 = *(uint32_u *)local_34;
    }
    return;
}

int32_t sub_1452c0370(struct s_1452c0370_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14004d4a0_0 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_1452c0370_32 *v13;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a2) goto continue_1452c03f1;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                if (v13 == NULL) {
                    return 0;
                }
                if (v13->f0x1a_8 == 0 && v13->f0x18_16 == 0) {
                    return 0;
                }
                return sub_14004d4a0(v1, (uint64_t)a2 | 0x500000000, ((void *)(a3)));
            continue_1452c03f1:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

uint64_t sub_1452c0480(void *a1, struct s_1452c0480_1 *a2, struct s_1452c0480_2 *a3)
{
    void *rax;
    int32_t v1;
    struct s_1452c0480_33 *v2;
    struct s_14004d4a0_0 *v3;
    uint32_t v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v27,
        v28, v29, v30, v32, v33, v34, v35, v37, v38, v39, v40, v42, v43, v44, v45, v47, v48, v49, v50,
        v52, v56, v57, v58, v62, v64, v65, v66, v67, v69, v70, v71, v72, v74, v75, v76, v77, v79, v80,
        v81;
    bool v6, v11, v16, v21, v26, v31, v36, v41, v46, v51, v63, v68, v73, v78;
    uint64_t v53, v54, v55, v59, v60, v61, v82;
    uint8_t local_38[16];

    *(uint128_t *)a1 = *(uint128_t *)&g_147f0a400;
    if (a3 == NULL) {
        return (uint64_t)rax;
    }
    rax = (void *)VCALL(a3, 0)(a3, 0x61a17b7f);
    if ((uint8_t)(uint64_t)rax == 0) {
        return (uint64_t)rax;
    }
    rax = (void *)sub_1450a3ad0(((struct s_140007210_32 *)(a3)));
    if (rax == NULL) {
        return (uint64_t)rax;
    }
    rax = *(ptr_u *)rax;
    if (rax == NULL) {
        return (uint64_t)rax;
    }
    v1 = *(uint32_u *)(((char *)(rax)) + 28);
    if (v1 > -846331511) {
        if (v1 > 18916102) {
            if (v1 < 1567806177) {
                if (v1 > 836966413) {
                    if (v1 != 836966414 && v1 != 1138432268) {
                        return (uint64_t)rax;
                    }
                } else if (v1 != 449148931 && v1 != 18916103) {
                    return (uint64_t)rax;
                }
            } else if (v1 > 1567854805) {
                if (v1 != 1567854806 && v1 != 2005787501 && v1 != 1953999862) {
                    return (uint64_t)rax;
                }
            } else if (v1 != 1567806177) {
                return (uint64_t)rax;
            }
        } else if (v1 < -48700163) {
            if (v1 < -248536847) {
                if (v1 != -341566580 && v1 != -846331510 && v1 != -808002736) {
                    return (uint64_t)rax;
                }
            } else if (v1 != -247605518 && v1 != -248536847) {
                return (uint64_t)rax;
            }
        } else if (v1 != -48700163) {
            return (uint64_t)rax;
        }
    } else if (v1 != -1821685434 && v1 != -1815053427 && v1 != -988198256) {
        return (uint64_t)rax;
    }
    v2 = ((struct s_1452c0480_33 *)(*(ptr_u *)(((char *)(rax)) + 32)));
    if (v2 == NULL) {
        return (uint64_t)rax;
    }
    VCALL(v2, 2)(v2, local_38);
    if (*(uint32_u *)local_38 != 0x9fd172e8) {
        VCALL(v2, 2)(v2, local_38);
        if (*(uint32_u *)local_38 == 0xe28aec63) {
            v3 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
            if (v3 == NULL) {
                rax = (void *)v3;
                return (uint64_t)rax;
            }
            v4 = v2->f0xc_32;
            if (v4 > 13) {
                rax = (void *)(uint64_t)v4;
                return (uint64_t)rax;
            }
            switch ((uint64_t)v4) {
            case 0:
                v5 = v2->f0x10_32;
                v6 = v5 == 0xdf3407b5;
                if (!v6 && v5 != 0x45835226) {
                    if (v5 != 0x36c1f20f) {
                        v7 = v5;
                        goto L_b56;
                    }
                }
                rax = (void *)sub_14004d4a0(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v6 && v5 != 0x45835226) {
                    v7 = v2->f0x10_32;
                L_b56:
                    if (v7 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b218;
                    }
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v6 && v5 != 0x45835226) {
                    v7 = v2->f0x10_32;
                L_b218:
                    if (v7 != 0xcd67d489) goto L_b220;
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b220:
                if (!v6 && v5 != 0x45835226) {
                    v8 = v2->f0x10_32;
                    if (v8 != 0xdb982272) {
                        v9 = v8;
                        goto L_b227;
                    }
                }
                rax = (void *)sub_14004d6b0(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v6 && v5 != 0x45835226) {
                        v9 = v2->f0x10_32;
                    L_b227:
                        if (v9 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b234;
                            goto L_b596;
                        }
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v6 && v5 != 0x45835226) {
                        v9 = v2->f0x10_32;
                    L_b596:
                        if (v9 != 0xbfd10c1e) goto L_b638;
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v6 && v5 != 0x45835226) {
                        v9 = v2->f0x10_32;
                    L_b638:
                        if (v9 != 0x77861f9e) goto L_b234;
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b234:
                if ((uint8_t)(uint64_t)rax != 0 || (!v6 && v5 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 1:
                v10 = v2->f0x10_32;
                v11 = v10 == 0xdf3407b5;
                if (!v11 && v10 != 0x45835226) {
                    if (v10 != 0x36c1f20f) {
                        v12 = v10;
                        goto L_b68;
                    }
                }
                rax = (void *)sub_14004d4a0(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v11 && v10 != 0x45835226) {
                    v12 = v2->f0x10_32;
                L_b68:
                    if (v12 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b240;
                    }
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v11 && v10 != 0x45835226) {
                    v12 = v2->f0x10_32;
                L_b240:
                    if (v12 != 0xcd67d489) goto L_b242;
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b242:
                if (!v11 && v10 != 0x45835226) {
                    v13 = v2->f0x10_32;
                    if (v13 != 0xdb982272) {
                        v14 = v13;
                        goto L_b249;
                    }
                }
                rax = (void *)sub_14004d6b0(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v11 && v10 != 0x45835226) {
                        v14 = v2->f0x10_32;
                    L_b249:
                        if (v14 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b256;
                            goto L_b599;
                        }
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v11 && v10 != 0x45835226) {
                        v14 = v2->f0x10_32;
                    L_b599:
                        if (v14 != 0xbfd10c1e) goto L_b641;
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v11 && v10 != 0x45835226) {
                        v14 = v2->f0x10_32;
                    L_b641:
                        if (v14 != 0x77861f9e) goto L_b256;
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b256:
                if ((uint8_t)(uint64_t)rax != 0 || (!v11 && v10 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 2:
                v15 = v2->f0x10_32;
                v16 = v15 == 0xdf3407b5;
                if (!v16 && v15 != 0x45835226) {
                    if (v15 != 0x36c1f20f) {
                        v17 = v15;
                        goto L_b80;
                    }
                }
                rax = (void *)sub_14004d4a0(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v16 && v15 != 0x45835226) {
                    v17 = v2->f0x10_32;
                L_b80:
                    if (v17 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b262;
                    }
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v16 && v15 != 0x45835226) {
                    v17 = v2->f0x10_32;
                L_b262:
                    if (v17 != 0xcd67d489) goto L_b264;
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b264:
                if (!v16 && v15 != 0x45835226) {
                    v18 = v2->f0x10_32;
                    if (v18 != 0xdb982272) {
                        v19 = v18;
                        goto L_b271;
                    }
                }
                rax = (void *)sub_14004d6b0(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v16 && v15 != 0x45835226) {
                        v19 = v2->f0x10_32;
                    L_b271:
                        if (v19 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b278;
                            goto L_b602;
                        }
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v16 && v15 != 0x45835226) {
                        v19 = v2->f0x10_32;
                    L_b602:
                        if (v19 != 0xbfd10c1e) goto L_b644;
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v16 && v15 != 0x45835226) {
                        v19 = v2->f0x10_32;
                    L_b644:
                        if (v19 != 0x77861f9e) goto L_b278;
                    }
                    rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b278:
                if ((uint8_t)(uint64_t)rax != 0 || (!v16 && v15 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_14004d4a0(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 3:
                v20 = v2->f0x10_32;
                v21 = v20 == 0xdf3407b5;
                if (!v21 && v20 != 0x45835226) {
                    if (v20 != 0x36c1f20f) {
                        v22 = v20;
                        goto L_b92;
                    }
                }
                rax = (void *)sub_14027f120(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v21 && v20 != 0x45835226) {
                    v22 = v2->f0x10_32;
                L_b92:
                    if (v22 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b284;
                    }
                }
                rax = (void *)sub_14027f120(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v21 && v20 != 0x45835226) {
                    v22 = v2->f0x10_32;
                L_b284:
                    if (v22 != 0xcd67d489) goto L_b286;
                }
                rax = (void *)sub_14027f120(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b286:
                if (!v21 && v20 != 0x45835226) {
                    v23 = v2->f0x10_32;
                    if (v23 != 0xdb982272) {
                        v24 = v23;
                        goto L_b293;
                    }
                }
                rax = (void *)sub_14027f460(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v21 && v20 != 0x45835226) {
                        v24 = v2->f0x10_32;
                    L_b293:
                        if (v24 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b300;
                            goto L_b605;
                        }
                    }
                    rax = (void *)sub_14027f120(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v21 && v20 != 0x45835226) {
                        v24 = v2->f0x10_32;
                    L_b605:
                        if (v24 != 0xbfd10c1e) goto L_b647;
                    }
                    rax = (void *)sub_14027f120(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v21 && v20 != 0x45835226) {
                        v24 = v2->f0x10_32;
                    L_b647:
                        if (v24 != 0x77861f9e) goto L_b300;
                    }
                    rax = (void *)sub_14027f120(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b300:
                if ((uint8_t)(uint64_t)rax != 0 || (!v21 && v20 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_14027f120(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 4:
                v25 = v2->f0x10_32;
                v26 = v25 == 0xdf3407b5;
                if (!v26 && v25 != 0x45835226) {
                    if (v25 != 0x36c1f20f) {
                        v27 = v25;
                        goto L_b104;
                    }
                }
                rax = (void *)sub_140140130(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v2->f0x10_32;
                L_b104:
                    if (v27 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b306;
                    }
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v26 && v25 != 0x45835226) {
                    v27 = v2->f0x10_32;
                L_b306:
                    if (v27 != 0xcd67d489) goto L_b308;
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b308:
                if (!v26 && v25 != 0x45835226) {
                    v28 = v2->f0x10_32;
                    if (v28 != 0xdb982272) {
                        v29 = v28;
                        goto L_b315;
                    }
                }
                rax = (void *)sub_140140340(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v29 = v2->f0x10_32;
                    L_b315:
                        if (v29 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b322;
                            goto L_b608;
                        }
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v29 = v2->f0x10_32;
                    L_b608:
                        if (v29 != 0xbfd10c1e) goto L_b650;
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v26 && v25 != 0x45835226) {
                        v29 = v2->f0x10_32;
                    L_b650:
                        if (v29 != 0x77861f9e) goto L_b322;
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b322:
                if ((uint8_t)(uint64_t)rax != 0 || (!v26 && v25 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 5:
                v30 = v2->f0x10_32;
                v31 = v30 == 0xdf3407b5;
                if (!v31 && v30 != 0x45835226) {
                    if (v30 != 0x36c1f20f) {
                        v32 = v30;
                        goto L_b116;
                    }
                }
                rax = (void *)sub_140140130(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v31 && v30 != 0x45835226) {
                    v32 = v2->f0x10_32;
                L_b116:
                    if (v32 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b328;
                    }
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v31 && v30 != 0x45835226) {
                    v32 = v2->f0x10_32;
                L_b328:
                    if (v32 != 0xcd67d489) goto L_b330;
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b330:
                if (!v31 && v30 != 0x45835226) {
                    v33 = v2->f0x10_32;
                    if (v33 != 0xdb982272) {
                        v34 = v33;
                        goto L_b337;
                    }
                }
                rax = (void *)sub_140140340(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v31 && v30 != 0x45835226) {
                        v34 = v2->f0x10_32;
                    L_b337:
                        if (v34 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b344;
                            goto L_b611;
                        }
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v31 && v30 != 0x45835226) {
                        v34 = v2->f0x10_32;
                    L_b611:
                        if (v34 != 0xbfd10c1e) goto L_b653;
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v31 && v30 != 0x45835226) {
                        v34 = v2->f0x10_32;
                    L_b653:
                        if (v34 != 0x77861f9e) goto L_b344;
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b344:
                if ((uint8_t)(uint64_t)rax != 0 || (!v31 && v30 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 6:
                v35 = v2->f0x10_32;
                v36 = v35 == 0xdf3407b5;
                if (!v36 && v35 != 0x45835226) {
                    if (v35 != 0x36c1f20f) {
                        v37 = v35;
                        goto L_b128;
                    }
                }
                rax = (void *)sub_1415a6b70(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v36 && v35 != 0x45835226) {
                    v37 = v2->f0x10_32;
                L_b128:
                    if (v37 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b350;
                    }
                }
                rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v36 && v35 != 0x45835226) {
                    v37 = v2->f0x10_32;
                L_b350:
                    if (v37 != 0xcd67d489) goto L_b352;
                }
                rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b352:
                if (!v36 && v35 != 0x45835226) {
                    v38 = v2->f0x10_32;
                    if (v38 != 0xdb982272) {
                        v39 = v38;
                        goto L_b359;
                    }
                }
                rax = (void *)sub_1415a6eb0(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v39 = v2->f0x10_32;
                    L_b359:
                        if (v39 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b366;
                            goto L_b614;
                        }
                    }
                    rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v39 = v2->f0x10_32;
                    L_b614:
                        if (v39 != 0xbfd10c1e) goto L_b656;
                    }
                    rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v36 && v35 != 0x45835226) {
                        v39 = v2->f0x10_32;
                    L_b656:
                        if (v39 != 0x77861f9e) goto L_b366;
                    }
                    rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b366:
                if ((uint8_t)(uint64_t)rax != 0 || (!v36 && v35 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 7:
                v40 = v2->f0x10_32;
                v41 = v40 == 0xdf3407b5;
                if (!v41 && v40 != 0x45835226) {
                    if (v40 != 0x36c1f20f) {
                        v42 = v40;
                        goto L_b140;
                    }
                }
                rax = (void *)sub_1415a6b70(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v41 && v40 != 0x45835226) {
                    v42 = v2->f0x10_32;
                L_b140:
                    if (v42 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b372;
                    }
                }
                rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v41 && v40 != 0x45835226) {
                    v42 = v2->f0x10_32;
                L_b372:
                    if (v42 != 0xcd67d489) goto L_b374;
                }
                rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b374:
                if (!v41 && v40 != 0x45835226) {
                    v43 = v2->f0x10_32;
                    if (v43 != 0xdb982272) {
                        v44 = v43;
                        goto L_b381;
                    }
                }
                rax = (void *)sub_1415a6eb0(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v44 = v2->f0x10_32;
                    L_b381:
                        if (v44 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b388;
                            goto L_b617;
                        }
                    }
                    rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v44 = v2->f0x10_32;
                    L_b617:
                        if (v44 != 0xbfd10c1e) goto L_b659;
                    }
                    rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v41 && v40 != 0x45835226) {
                        v44 = v2->f0x10_32;
                    L_b659:
                        if (v44 != 0x77861f9e) goto L_b388;
                    }
                    rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b388:
                if ((uint8_t)(uint64_t)rax != 0 || (!v41 && v40 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_1415a6b70(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 8:
                v45 = v2->f0x10_32;
                v46 = v45 == 0xdf3407b5;
                if (!v46 && v45 != 0x45835226) {
                    if (v45 != 0x36c1f20f) {
                        v47 = v45;
                        goto L_b152;
                    }
                }
                rax = (void *)sub_1431d52e0(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v46 && v45 != 0x45835226) {
                    v47 = v2->f0x10_32;
                L_b152:
                    if (v47 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b394;
                    }
                }
                rax = (void *)sub_1431d52e0(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v46 && v45 != 0x45835226) {
                    v47 = v2->f0x10_32;
                L_b394:
                    if (v47 != 0xcd67d489) goto L_b396;
                }
                rax = (void *)sub_1431d52e0(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b396:
                if (!v46 && v45 != 0x45835226) {
                    v48 = v2->f0x10_32;
                    if (v48 != 0xdb982272) {
                        v49 = v48;
                        goto L_b403;
                    }
                }
                rax = (void *)sub_1431d5c50(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v46 && v45 != 0x45835226) {
                        v49 = v2->f0x10_32;
                    L_b403:
                        if (v49 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b410;
                            goto L_b620;
                        }
                    }
                    rax = (void *)sub_1431d52e0(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v46 && v45 != 0x45835226) {
                        v49 = v2->f0x10_32;
                    L_b620:
                        if (v49 != 0xbfd10c1e) goto L_b662;
                    }
                    rax = (void *)sub_1431d52e0(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v46 && v45 != 0x45835226) {
                        v49 = v2->f0x10_32;
                    L_b662:
                        if (v49 != 0x77861f9e) goto L_b410;
                    }
                    rax = (void *)sub_1431d52e0(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b410:
                if ((uint8_t)(uint64_t)rax != 0 || (!v46 && v45 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_1431d52e0(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 9:
                v50 = v2->f0x10_32;
                v51 = v50 == 0xdf3407b5;
                if (!v51 && v50 != 0x45835226) {
                    if (v50 != 0x36c1f20f) {
                        v52 = v50;
                        goto L_b164;
                    }
                }
                v53 = v2->f0x8_32;
                *(uint128_t *)local_38 = 0;
                rax = (void *)sub_1404b8f60(v3, v53, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return (uint64_t)rax;
                }
                if (!v51 && v50 != 0x45835226) {
                    v52 = v2->f0x10_32;
                L_b164:
                    if (v52 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b416;
                    }
                }
                v54 = v2->f0x8_32;
                *(uint128_t *)local_38 = 0;
                rax = (void *)sub_1404b8f60(v3, v54 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return (uint64_t)rax;
                }
                if (!v51 && v50 != 0x45835226) {
                    v52 = v2->f0x10_32;
                L_b416:
                    if (v52 != 0xcd67d489) goto L_b418;
                }
                v55 = v2->f0x8_32;
                *(uint128_t *)local_38 = 0;
                rax = (void *)sub_1404b8f60(v3, v55 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return (uint64_t)rax;
                }
            L_b418:
                if (!v51 && v50 != 0x45835226) {
                    v56 = v2->f0x10_32;
                    if (v56 != 0xdb982272) {
                        v57 = v56;
                        goto L_b425;
                    }
                }
                v58 = v2->f0x8_32;
                *(uint128_t *)local_38 = 0;
                rax = (void *)sub_1431d7640(v58, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v51 && v50 != 0x45835226) {
                        v57 = v2->f0x10_32;
                    L_b425:
                        if (v57 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) break;
                            goto L_b623;
                        }
                    }
                    v59 = v2->f0x8_32;
                    *(uint128_t *)local_38 = 0;
                    rax = (void *)sub_1404b8f60(v3, v59 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v51 && v50 != 0x45835226) {
                        v57 = v2->f0x10_32;
                    L_b623:
                        if (v57 != 0xbfd10c1e) goto L_b665;
                    }
                    v60 = v2->f0x8_32;
                    *(uint128_t *)local_38 = 0;
                    rax = (void *)sub_1404b8f60(v3, v60 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax != 0) break;
                if (!v51 && v50 != 0x45835226) {
                    v57 = v2->f0x10_32;
                L_b665:
                    if (v57 != 0x77861f9e) break;
                }
                v61 = v2->f0x8_32;
                *(uint128_t *)local_38 = 0;
                rax = (void *)sub_1404b8f60(v3, v61 | 0x600000000, local_38);
                break;
            case 10:
                v62 = v2->f0x10_32;
                v63 = v62 == 0xdf3407b5;
                if (!v63 && v62 != 0x45835226) {
                    if (v62 != 0x36c1f20f) {
                        v64 = v62;
                        goto L_b176;
                    }
                }
                rax = (void *)sub_1404b8f60(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v63 && v62 != 0x45835226) {
                    v64 = v2->f0x10_32;
                L_b176:
                    if (v64 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b438;
                    }
                }
                rax = (void *)sub_1404b8f60(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v63 && v62 != 0x45835226) {
                    v64 = v2->f0x10_32;
                L_b438:
                    if (v64 != 0xcd67d489) goto L_b440;
                }
                rax = (void *)sub_1404b8f60(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b440:
                if (!v63 && v62 != 0x45835226) {
                    v65 = v2->f0x10_32;
                    if (v65 != 0xdb982272) {
                        v66 = v65;
                        goto L_b447;
                    }
                }
                rax = (void *)sub_1431d7640(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v66 = v2->f0x10_32;
                    L_b447:
                        if (v66 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b454;
                            goto L_b626;
                        }
                    }
                    rax = (void *)sub_1404b8f60(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v66 = v2->f0x10_32;
                    L_b626:
                        if (v66 != 0xbfd10c1e) goto L_b668;
                    }
                    rax = (void *)sub_1404b8f60(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v63 && v62 != 0x45835226) {
                        v66 = v2->f0x10_32;
                    L_b668:
                        if (v66 != 0x77861f9e) goto L_b454;
                    }
                    rax = (void *)sub_1404b8f60(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b454:
                if ((uint8_t)(uint64_t)rax != 0 || (!v63 && v62 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_1404b8f60(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 11:
                v67 = v2->f0x10_32;
                v68 = v67 == 0xdf3407b5;
                if (!v68 && v67 != 0x45835226) {
                    if (v67 != 0x36c1f20f) {
                        v69 = v67;
                        goto L_b188;
                    }
                }
                rax = (void *)sub_1404bb220(v3, v2->f0x8_32, ((uint64_t)(local_38)));
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v68 && v67 != 0x45835226) {
                    v69 = v2->f0x10_32;
                L_b188:
                    if (v69 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b460;
                    }
                }
                rax = (void *)sub_1404bb220(v3, (uint64_t)v2->f0x8_32 | 0x200000000, ((uint64_t)(local_38)));
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v68 && v67 != 0x45835226) {
                    v69 = v2->f0x10_32;
                L_b460:
                    if (v69 != 0xcd67d489) goto L_b462;
                }
                rax = (void *)sub_1404bb220(v3, (uint64_t)v2->f0x8_32 | 0x300000000, ((uint64_t)(local_38)));
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b462:
                if (!v68 && v67 != 0x45835226) {
                    v70 = v2->f0x10_32;
                    if (v70 != 0xdb982272) {
                        v71 = v70;
                        goto L_b469;
                    }
                }
                rax = (void *)sub_1404bb340((uint64_t)v2->f0x8_32 | 0x400000000, ((struct s_140007b80_0 *)(local_38)));
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v71 = v2->f0x10_32;
                    L_b469:
                        if (v71 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b476;
                            goto L_b629;
                        }
                    }
                    rax = (void *)sub_1404bb220(v3, (uint64_t)v2->f0x8_32 | 0x100000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v71 = v2->f0x10_32;
                    L_b629:
                        if (v71 != 0xbfd10c1e) goto L_b671;
                    }
                    rax = (void *)sub_1404bb220(v3, (uint64_t)v2->f0x8_32 | 0x500000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v68 && v67 != 0x45835226) {
                        v71 = v2->f0x10_32;
                    L_b671:
                        if (v71 != 0x77861f9e) goto L_b476;
                    }
                    rax = (void *)sub_1404bb220(v3, (uint64_t)v2->f0x8_32 | 0x600000000, ((uint64_t)(local_38)));
                }
            L_b476:
                if ((uint8_t)(uint64_t)rax != 0 || (!v68 && v67 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_1404bb220(v3, (uint64_t)v2->f0x8_32 | 0x700000000, ((uint64_t)(local_38)));
                return (uint64_t)rax;
            case 12:
                v72 = v2->f0x10_32;
                v73 = v72 == 0xdf3407b5;
                if (!v73 && v72 != 0x45835226) {
                    if (v72 != 0x36c1f20f) {
                        v74 = v72;
                        goto L_b200;
                    }
                }
                rax = (void *)sub_1431d8f80(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v73 && v72 != 0x45835226) {
                    v74 = v2->f0x10_32;
                L_b200:
                    if (v74 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b482;
                    }
                }
                rax = (void *)sub_1431d8f80(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v73 && v72 != 0x45835226) {
                    v74 = v2->f0x10_32;
                L_b482:
                    if (v74 != 0xcd67d489) goto L_b484;
                }
                rax = (void *)sub_1431d8f80(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b484:
                if (!v73 && v72 != 0x45835226) {
                    v75 = v2->f0x10_32;
                    if (v75 != 0xdb982272) {
                        v76 = v75;
                        goto L_b491;
                    }
                }
                rax = (void *)sub_1431d9880((uint64_t)v2->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v73 && v72 != 0x45835226) {
                        v76 = v2->f0x10_32;
                    L_b491:
                        if (v76 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b498;
                            goto L_b632;
                        }
                    }
                    rax = (void *)sub_1431d8f80(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v73 && v72 != 0x45835226) {
                        v76 = v2->f0x10_32;
                    L_b632:
                        if (v76 != 0xbfd10c1e) goto L_b674;
                    }
                    rax = (void *)sub_1431d8f80(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v73 && v72 != 0x45835226) {
                        v76 = v2->f0x10_32;
                    L_b674:
                        if (v76 != 0x77861f9e) goto L_b498;
                    }
                    rax = (void *)sub_1431d8f80(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b498:
                if ((uint8_t)(uint64_t)rax != 0 || (!v73 && v72 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_1431d8f80(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            case 13:
                v77 = v2->f0x10_32;
                v78 = v77 == 0xdf3407b5;
                if (!v78 && v77 != 0x45835226) {
                    if (v77 != 0x36c1f20f) {
                        v79 = v77;
                        goto L_b212;
                    }
                }
                rax = (void *)sub_140140130(v3, v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v2->f0x10_32;
                L_b212:
                    if (v79 != 0xe7a8cdf1) {
                        rax = NULL;
                        goto L_b504;
                    }
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
                if (!v78 && v77 != 0x45835226) {
                    v79 = v2->f0x10_32;
                L_b504:
                    if (v79 != 0xcd67d489) goto L_b506;
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return (uint64_t)rax;
                }
            L_b506:
                if (!v78 && v77 != 0x45835226) {
                    v80 = v2->f0x10_32;
                    if (v80 != 0xdb982272) {
                        v81 = v80;
                        goto L_b513;
                    }
                }
                rax = (void *)sub_140140340(v2->f0x8_32, local_38);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v81 = v2->f0x10_32;
                    L_b513:
                        if (v81 != 0x461e92af) {
                            if ((uint8_t)(uint64_t)rax != 0) goto L_b520;
                            goto L_b635;
                        }
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v81 = v2->f0x10_32;
                    L_b635:
                        if (v81 != 0xbfd10c1e) goto L_b677;
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)(uint64_t)rax == 0) {
                    if (!v78 && v77 != 0x45835226) {
                        v81 = v2->f0x10_32;
                    L_b677:
                        if (v81 != 0x77861f9e) goto L_b520;
                    }
                    rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x600000000, local_38);
                }
            L_b520:
                if ((uint8_t)(uint64_t)rax != 0 || (!v78 && v77 != 0x45835226 && v2->f0x10_32 != 0x5ce90019)) {
                    return (uint64_t)rax;
                }
                rax = (void *)sub_140140130(v3, (uint64_t)v2->f0x8_32 | 0x700000000, local_38);
                return (uint64_t)rax;
            default:
                __unreachable();
            }
            if ((uint8_t)(uint64_t)rax != 0) {
                *(uint128_t *)a1 = *(uint128_t *)local_38;
                return (uint64_t)rax;
            }
            if (v51 || v50 == 0x45835226 || v2->f0x10_32 == 0x5ce90019) {
                v82 = v2->f0x8_32;
                *(uint128_t *)local_38 = 0;
                rax = (void *)sub_1404b8f60(v3, v82 | 0x700000000, local_38);
                goto L_b9;
            }
            return (uint64_t)rax;
        }
        VCALL(v2, 2)(v2, local_38);
        if (*(uint32_u *)local_38 != 0x81cdc059) {
            ((void (*)(FD_ANYARGS))sub_1404b9180)(v2, a1,   &rax);
            return (uint64_t)rax;
        }
        v2 = (struct s_1452c0480_33 *)v2->f0x10_64;
        VCALL(v2, 2)(v2, local_38);
        if (*(uint32_u *)local_38 != 0x9fd172e8) {
            ((void (*)(FD_ANYARGS))sub_1404b9180)(v2, a1,   &rax);
            return (uint64_t)rax;
        }
    }
    rax = (void *)sub_1452c2450(a2, v2->f0x8_32, ((uint64_t)(local_38)));
L_b9:
    if ((uint8_t)(uint64_t)rax != 0) {
        *(uint128_t *)a1 = *(uint128_t *)local_38;
    }
    return (uint64_t)rax;
}

int32_t sub_1452c2450(struct s_1452c2450_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1404b8f60_0 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_1452c2450_32 *v13;

    v1 = (struct s_1404b8f60_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a2) goto continue_1452c24d1;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                if (v13 == NULL) {
                    return 0;
                }
                if (v13->f0x1a_8 == 0 && v13->f0x18_16 == 0) {
                    return 0;
                }
                return sub_1404b8f60(v1, (uint64_t)a2 | 0x500000000, ((void *)(a3)));
            continue_1452c24d1:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

uint64_t sub_1452c2560(struct s_1452c2560_0 *a1, struct s_1452c2560_1 *a2)
{
    uint64_t v1, v9, v10, v11, v15, v16, v17, v18;
    int32_t v2;
    struct s_1452c2560_33 *v3;
    struct s_14004d4a0_0 *v4;
    uint32_t v5, v6, v8, v12, v13, v14, v19, v21, v22, v23, v24, v26, v27, v28, v29, v31, v32, v33, v34,
        v36, v37, v38, v39, v41, v42, v43, v44, v46, v47, v48, v49, v51, v52, v53, v54, v56, v57, v58,
        v59, v61, v62, v63, v64, v66, v67, v68, v69, v71, v72, v73, v74, v76, v77, v78, v79, v81, v82,
        v83;
    bool v7, v20, v25, v30, v35, v40, v45, v50, v55, v60, v65, v70, v75, v80;
    uint32_t local_38;
    uint32_t local_1c;

    local_1c = *(uint32_u *)&g_147f0a3f4;
    v1 = VCALL(a2, 0)(a2, 0x3124ec53);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = ((uint64_t)(sub_1450a3ad0(((struct s_140007210_32 *)(a2)))));
    if (v1 == 0) {
        return v1;
    }
    v1 = *(uint64_u *)v1;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 > -846331511) {
        if (v2 > 18916102) {
            if (v2 < 1567806177) {
                if (v2 > 836966413) {
                    if (v2 != 836966414 && v2 != 1138432268) {
                        return v1;
                    }
                } else if (v2 != 449148931 && v2 != 18916103) {
                    return v1;
                }
            } else if (v2 > 1567854805) {
                if (v2 != 1567854806 && v2 != 2005787501 && v2 != 1953999862) {
                    return v1;
                }
            } else if (v2 != 1567806177) {
                return v1;
            }
        } else if (v2 < -48700163) {
            if (v2 < -248536847) {
                if (v2 != -341566580 && v2 != -846331510 && v2 != -808002736) {
                    return v1;
                }
            } else if (v2 != -247605518 && v2 != -248536847) {
                return v1;
            }
        } else if (v2 != -48700163) {
            return v1;
        }
    } else if (v2 != -1821685434 && v2 != -1815053427 && v2 != -988198256) {
        return v1;
    }
    v3 = ((struct s_1452c2560_33 *)(*(ptr_u *)(v1 + 32)));
    if (v3 == NULL) {
        return v1;
    }
    VCALL(v3, 2)(v3, &local_38);
    if (local_38 != 0x9fd172e8) {
        VCALL(v3, 2)(v3, &local_38);
        if (local_38 == 0xe28aec63) {
            v4 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v5 = v3->f0xc_32;
            if (v5 == 3) {
                v6 = v3->f0x10_32;
                v7 = v6 == 0xdf3407b5;
                if (!v7 && v6 != 0x45835226) {
                    if (v6 != 0x36c1f20f) {
                        v8 = v6;
                        goto L_b51;
                    }
                }
                v9 = v3->f0x8_32;
                local_38 = 0;
                v1 = sub_14027f120(v4, v9, &local_38);
                if ((uint8_t)v1 != 0) {
                    local_1c = local_38;
                    return v1;
                }
                if (!v7 && v6 != 0x45835226) {
                    v8 = v3->f0x10_32;
                L_b51:
                    if (v8 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b57;
                    }
                }
                v10 = v3->f0x8_32;
                local_38 = 0;
                v1 = sub_14027f120(v4, v10 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    local_1c = local_38;
                    return v1;
                }
                if (!v7 && v6 != 0x45835226) {
                    v8 = v3->f0x10_32;
                L_b57:
                    if (v8 != 0xcd67d489) goto L_b59;
                }
                v11 = v3->f0x8_32;
                local_38 = 0;
                v1 = sub_14027f120(v4, v11 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    local_1c = local_38;
                    return v1;
                }
            L_b59:
                if (!v7 && v6 != 0x45835226) {
                    v12 = v3->f0x10_32;
                    if (v12 != 0xdb982272) {
                        v13 = v12;
                        goto L_b96;
                    }
                }
                v14 = v3->f0x8_32;
                local_38 = 0;
                v1 = sub_14027f460(v14, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v13 = v3->f0x10_32;
                    L_b96:
                        if (v13 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b65;
                            goto L_b245;
                        }
                    }
                    v15 = v3->f0x8_32;
                    local_38 = 0;
                    v1 = sub_14027f120(v4, v15 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v13 = v3->f0x10_32;
                    L_b245:
                        if (v13 != 0xbfd10c1e) goto L_b248;
                    }
                    v16 = v3->f0x8_32;
                    local_38 = 0;
                    v1 = sub_14027f120(v4, v16 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v13 = v3->f0x10_32;
                    L_b248:
                        if (v13 != 0x77861f9e) goto L_b65;
                    }
                    v17 = v3->f0x8_32;
                    local_38 = 0;
                    v1 = sub_14027f120(v4, v17 | 0x600000000, &local_38);
                }
            L_b65:
                if ((uint8_t)v1 != 0) {
                    local_1c = local_38;
                    return v1;
                }
                if (v7 || v6 == 0x45835226 || v3->f0x10_32 == 0x5ce90019) {
                    v18 = v3->f0x8_32;
                    local_38 = 0;
                    v1 = sub_14027f120(v4, v18 | 0x700000000, &local_38);
                    goto L_b8;
                }
                return v1;
            }
            if (v5 > 13) {
                return v5;
            }
            switch ((uint64_t)v5) {
            case 0:
                v19 = v3->f0x10_32;
                v20 = v19 == 0xdf3407b5;
                if (!v20 && v19 != 0x45835226) {
                    if (v19 != 0x36c1f20f) {
                        v21 = v19;
                        goto L_b82;
                    }
                }
                v1 = sub_14004d4a0(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v3->f0x10_32;
                L_b82:
                    if (v21 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b251;
                    }
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v20 && v19 != 0x45835226) {
                    v21 = v3->f0x10_32;
                L_b251:
                    if (v21 != 0xcd67d489) goto L_b253;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b253:
                if (!v20 && v19 != 0x45835226) {
                    v22 = v3->f0x10_32;
                    if (v22 != 0xdb982272) {
                        v23 = v22;
                        goto L_b260;
                    }
                }
                v1 = sub_14004d6b0(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v23 = v3->f0x10_32;
                    L_b260:
                        if (v23 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b467;
                            goto L_b459;
                        }
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v23 = v3->f0x10_32;
                    L_b459:
                        if (v23 != 0xbfd10c1e) goto L_b465;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v20 && v19 != 0x45835226) {
                        v23 = v3->f0x10_32;
                    L_b465:
                        if (v23 != 0x77861f9e) goto L_b467;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b467:
                if ((uint8_t)v1 != 0 || (!v20 && v19 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 1:
                v24 = v3->f0x10_32;
                v25 = v24 == 0xdf3407b5;
                if (!v25 && v24 != 0x45835226) {
                    if (v24 != 0x36c1f20f) {
                        v26 = v24;
                        goto L_b107;
                    }
                }
                v1 = sub_14004d4a0(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v25 && v24 != 0x45835226) {
                    v26 = v3->f0x10_32;
                L_b107:
                    if (v26 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b267;
                    }
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v25 && v24 != 0x45835226) {
                    v26 = v3->f0x10_32;
                L_b267:
                    if (v26 != 0xcd67d489) goto L_b269;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b269:
                if (!v25 && v24 != 0x45835226) {
                    v27 = v3->f0x10_32;
                    if (v27 != 0xdb982272) {
                        v28 = v27;
                        goto L_b276;
                    }
                }
                v1 = sub_14004d6b0(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v25 && v24 != 0x45835226) {
                        v28 = v3->f0x10_32;
                    L_b276:
                        if (v28 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b481;
                            goto L_b473;
                        }
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v25 && v24 != 0x45835226) {
                        v28 = v3->f0x10_32;
                    L_b473:
                        if (v28 != 0xbfd10c1e) goto L_b479;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v25 && v24 != 0x45835226) {
                        v28 = v3->f0x10_32;
                    L_b479:
                        if (v28 != 0x77861f9e) goto L_b481;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b481:
                if ((uint8_t)v1 != 0 || (!v25 && v24 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 2:
                v29 = v3->f0x10_32;
                v30 = v29 == 0xdf3407b5;
                if (!v30 && v29 != 0x45835226) {
                    if (v29 != 0x36c1f20f) {
                        v31 = v29;
                        goto L_b119;
                    }
                }
                v1 = sub_14004d4a0(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v30 && v29 != 0x45835226) {
                    v31 = v3->f0x10_32;
                L_b119:
                    if (v31 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b283;
                    }
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v30 && v29 != 0x45835226) {
                    v31 = v3->f0x10_32;
                L_b283:
                    if (v31 != 0xcd67d489) goto L_b285;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b285:
                if (!v30 && v29 != 0x45835226) {
                    v32 = v3->f0x10_32;
                    if (v32 != 0xdb982272) {
                        v33 = v32;
                        goto L_b292;
                    }
                }
                v1 = sub_14004d6b0(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v33 = v3->f0x10_32;
                    L_b292:
                        if (v33 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b495;
                            goto L_b487;
                        }
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v33 = v3->f0x10_32;
                    L_b487:
                        if (v33 != 0xbfd10c1e) goto L_b493;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v30 && v29 != 0x45835226) {
                        v33 = v3->f0x10_32;
                    L_b493:
                        if (v33 != 0x77861f9e) goto L_b495;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b495:
                if ((uint8_t)v1 != 0 || (!v30 && v29 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 3:
                return *(int32_u *)(g_146754e94 + ((uint64_t)v5 << 2)) + (uint64_t)g_146754e94;
            case 4:
                v34 = v3->f0x10_32;
                v35 = v34 == 0xdf3407b5;
                if (!v35 && v34 != 0x45835226) {
                    if (v34 != 0x36c1f20f) {
                        v36 = v34;
                        goto L_b131;
                    }
                }
                v1 = sub_140140130(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v35 && v34 != 0x45835226) {
                    v36 = v3->f0x10_32;
                L_b131:
                    if (v36 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b299;
                    }
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v35 && v34 != 0x45835226) {
                    v36 = v3->f0x10_32;
                L_b299:
                    if (v36 != 0xcd67d489) goto L_b301;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b301:
                if (!v35 && v34 != 0x45835226) {
                    v37 = v3->f0x10_32;
                    if (v37 != 0xdb982272) {
                        v38 = v37;
                        goto L_b308;
                    }
                }
                v1 = sub_140140340(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v38 = v3->f0x10_32;
                    L_b308:
                        if (v38 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b509;
                            goto L_b501;
                        }
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v38 = v3->f0x10_32;
                    L_b501:
                        if (v38 != 0xbfd10c1e) goto L_b507;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v35 && v34 != 0x45835226) {
                        v38 = v3->f0x10_32;
                    L_b507:
                        if (v38 != 0x77861f9e) goto L_b509;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b509:
                if ((uint8_t)v1 != 0 || (!v35 && v34 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 5:
                v39 = v3->f0x10_32;
                v40 = v39 == 0xdf3407b5;
                if (!v40 && v39 != 0x45835226) {
                    if (v39 != 0x36c1f20f) {
                        v41 = v39;
                        goto L_b143;
                    }
                }
                v1 = sub_140140130(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v40 && v39 != 0x45835226) {
                    v41 = v3->f0x10_32;
                L_b143:
                    if (v41 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b315;
                    }
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v40 && v39 != 0x45835226) {
                    v41 = v3->f0x10_32;
                L_b315:
                    if (v41 != 0xcd67d489) goto L_b317;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b317:
                if (!v40 && v39 != 0x45835226) {
                    v42 = v3->f0x10_32;
                    if (v42 != 0xdb982272) {
                        v43 = v42;
                        goto L_b324;
                    }
                }
                v1 = sub_140140340(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v40 && v39 != 0x45835226) {
                        v43 = v3->f0x10_32;
                    L_b324:
                        if (v43 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b523;
                            goto L_b515;
                        }
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v40 && v39 != 0x45835226) {
                        v43 = v3->f0x10_32;
                    L_b515:
                        if (v43 != 0xbfd10c1e) goto L_b521;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v40 && v39 != 0x45835226) {
                        v43 = v3->f0x10_32;
                    L_b521:
                        if (v43 != 0x77861f9e) goto L_b523;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b523:
                if ((uint8_t)v1 != 0 || (!v40 && v39 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 6:
                v44 = v3->f0x10_32;
                v45 = v44 == 0xdf3407b5;
                if (!v45 && v44 != 0x45835226) {
                    if (v44 != 0x36c1f20f) {
                        v46 = v44;
                        goto L_b155;
                    }
                }
                v1 = sub_1415a6b70(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v45 && v44 != 0x45835226) {
                    v46 = v3->f0x10_32;
                L_b155:
                    if (v46 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b331;
                    }
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v45 && v44 != 0x45835226) {
                    v46 = v3->f0x10_32;
                L_b331:
                    if (v46 != 0xcd67d489) goto L_b333;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b333:
                if (!v45 && v44 != 0x45835226) {
                    v47 = v3->f0x10_32;
                    if (v47 != 0xdb982272) {
                        v48 = v47;
                        goto L_b340;
                    }
                }
                v1 = sub_1415a6eb0(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v45 && v44 != 0x45835226) {
                        v48 = v3->f0x10_32;
                    L_b340:
                        if (v48 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b537;
                            goto L_b529;
                        }
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v45 && v44 != 0x45835226) {
                        v48 = v3->f0x10_32;
                    L_b529:
                        if (v48 != 0xbfd10c1e) goto L_b535;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v45 && v44 != 0x45835226) {
                        v48 = v3->f0x10_32;
                    L_b535:
                        if (v48 != 0x77861f9e) goto L_b537;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b537:
                if ((uint8_t)v1 != 0 || (!v45 && v44 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 7:
                v49 = v3->f0x10_32;
                v50 = v49 == 0xdf3407b5;
                if (!v50 && v49 != 0x45835226) {
                    if (v49 != 0x36c1f20f) {
                        v51 = v49;
                        goto L_b167;
                    }
                }
                v1 = sub_1415a6b70(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v3->f0x10_32;
                L_b167:
                    if (v51 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b347;
                    }
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v50 && v49 != 0x45835226) {
                    v51 = v3->f0x10_32;
                L_b347:
                    if (v51 != 0xcd67d489) goto L_b349;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b349:
                if (!v50 && v49 != 0x45835226) {
                    v52 = v3->f0x10_32;
                    if (v52 != 0xdb982272) {
                        v53 = v52;
                        goto L_b356;
                    }
                }
                v1 = sub_1415a6eb0(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v53 = v3->f0x10_32;
                    L_b356:
                        if (v53 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b551;
                            goto L_b543;
                        }
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v53 = v3->f0x10_32;
                    L_b543:
                        if (v53 != 0xbfd10c1e) goto L_b549;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v50 && v49 != 0x45835226) {
                        v53 = v3->f0x10_32;
                    L_b549:
                        if (v53 != 0x77861f9e) goto L_b551;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b551:
                if ((uint8_t)v1 != 0 || (!v50 && v49 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 8:
                v54 = v3->f0x10_32;
                v55 = v54 == 0xdf3407b5;
                if (!v55 && v54 != 0x45835226) {
                    if (v54 != 0x36c1f20f) {
                        v56 = v54;
                        goto L_b179;
                    }
                }
                v1 = sub_1431d52e0(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v55 && v54 != 0x45835226) {
                    v56 = v3->f0x10_32;
                L_b179:
                    if (v56 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b363;
                    }
                }
                v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v55 && v54 != 0x45835226) {
                    v56 = v3->f0x10_32;
                L_b363:
                    if (v56 != 0xcd67d489) goto L_b365;
                }
                v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b365:
                if (!v55 && v54 != 0x45835226) {
                    v57 = v3->f0x10_32;
                    if (v57 != 0xdb982272) {
                        v58 = v57;
                        goto L_b372;
                    }
                }
                v1 = sub_1431d5c50(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v55 && v54 != 0x45835226) {
                        v58 = v3->f0x10_32;
                    L_b372:
                        if (v58 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b565;
                            goto L_b557;
                        }
                    }
                    v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v55 && v54 != 0x45835226) {
                        v58 = v3->f0x10_32;
                    L_b557:
                        if (v58 != 0xbfd10c1e) goto L_b563;
                    }
                    v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v55 && v54 != 0x45835226) {
                        v58 = v3->f0x10_32;
                    L_b563:
                        if (v58 != 0x77861f9e) goto L_b565;
                    }
                    v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b565:
                if ((uint8_t)v1 != 0 || (!v55 && v54 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 9:
                v59 = v3->f0x10_32;
                v60 = v59 == 0xdf3407b5;
                if (!v60 && v59 != 0x45835226) {
                    if (v59 != 0x36c1f20f) {
                        v61 = v59;
                        goto L_b191;
                    }
                }
                v1 = sub_1404b8f60(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v60 && v59 != 0x45835226) {
                    v61 = v3->f0x10_32;
                L_b191:
                    if (v61 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b379;
                    }
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v60 && v59 != 0x45835226) {
                    v61 = v3->f0x10_32;
                L_b379:
                    if (v61 != 0xcd67d489) goto L_b381;
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b381:
                if (!v60 && v59 != 0x45835226) {
                    v62 = v3->f0x10_32;
                    if (v62 != 0xdb982272) {
                        v63 = v62;
                        goto L_b388;
                    }
                }
                v1 = sub_1431d7640(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v63 = v3->f0x10_32;
                    L_b388:
                        if (v63 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b579;
                            goto L_b571;
                        }
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v63 = v3->f0x10_32;
                    L_b571:
                        if (v63 != 0xbfd10c1e) goto L_b577;
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v60 && v59 != 0x45835226) {
                        v63 = v3->f0x10_32;
                    L_b577:
                        if (v63 != 0x77861f9e) goto L_b579;
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b579:
                if ((uint8_t)v1 != 0 || (!v60 && v59 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 10:
                v64 = v3->f0x10_32;
                v65 = v64 == 0xdf3407b5;
                if (!v65 && v64 != 0x45835226) {
                    if (v64 != 0x36c1f20f) {
                        v66 = v64;
                        goto L_b203;
                    }
                }
                v1 = sub_1404b8f60(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v65 && v64 != 0x45835226) {
                    v66 = v3->f0x10_32;
                L_b203:
                    if (v66 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b395;
                    }
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v65 && v64 != 0x45835226) {
                    v66 = v3->f0x10_32;
                L_b395:
                    if (v66 != 0xcd67d489) goto L_b397;
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b397:
                if (!v65 && v64 != 0x45835226) {
                    v67 = v3->f0x10_32;
                    if (v67 != 0xdb982272) {
                        v68 = v67;
                        goto L_b404;
                    }
                }
                v1 = sub_1431d7640(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v65 && v64 != 0x45835226) {
                        v68 = v3->f0x10_32;
                    L_b404:
                        if (v68 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b593;
                            goto L_b585;
                        }
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v65 && v64 != 0x45835226) {
                        v68 = v3->f0x10_32;
                    L_b585:
                        if (v68 != 0xbfd10c1e) goto L_b591;
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v65 && v64 != 0x45835226) {
                        v68 = v3->f0x10_32;
                    L_b591:
                        if (v68 != 0x77861f9e) goto L_b593;
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b593:
                if ((uint8_t)v1 != 0 || (!v65 && v64 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 11:
                v69 = v3->f0x10_32;
                v70 = v69 == 0xdf3407b5;
                if (!v70 && v69 != 0x45835226) {
                    if (v69 != 0x36c1f20f) {
                        v71 = v69;
                        goto L_b215;
                    }
                }
                v1 = sub_1404bb220(v4, v3->f0x8_32, ((uint64_t)(&local_38)));
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v70 && v69 != 0x45835226) {
                    v71 = v3->f0x10_32;
                L_b215:
                    if (v71 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b411;
                    }
                }
                v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x200000000, ((uint64_t)(&local_38)));
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v70 && v69 != 0x45835226) {
                    v71 = v3->f0x10_32;
                L_b411:
                    if (v71 != 0xcd67d489) goto L_b413;
                }
                v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x300000000, ((uint64_t)(&local_38)));
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b413:
                if (!v70 && v69 != 0x45835226) {
                    v72 = v3->f0x10_32;
                    if (v72 != 0xdb982272) {
                        v73 = v72;
                        goto L_b420;
                    }
                }
                v1 = sub_1404bb340((uint64_t)v3->f0x8_32 | 0x400000000, ((struct s_140007b80_0 *)(&local_38)));
                if ((uint8_t)v1 == 0) {
                    if (!v70 && v69 != 0x45835226) {
                        v73 = v3->f0x10_32;
                    L_b420:
                        if (v73 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b607;
                            goto L_b599;
                        }
                    }
                    v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x100000000, ((uint64_t)(&local_38)));
                }
                if ((uint8_t)v1 == 0) {
                    if (!v70 && v69 != 0x45835226) {
                        v73 = v3->f0x10_32;
                    L_b599:
                        if (v73 != 0xbfd10c1e) goto L_b605;
                    }
                    v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x500000000, ((uint64_t)(&local_38)));
                }
                if ((uint8_t)v1 == 0) {
                    if (!v70 && v69 != 0x45835226) {
                        v73 = v3->f0x10_32;
                    L_b605:
                        if (v73 != 0x77861f9e) goto L_b607;
                    }
                    v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x600000000, ((uint64_t)(&local_38)));
                }
            L_b607:
                if ((uint8_t)v1 != 0 || (!v70 && v69 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x700000000, ((uint64_t)(&local_38)));
                return v1;
            case 12:
                v74 = v3->f0x10_32;
                v75 = v74 == 0xdf3407b5;
                if (!v75 && v74 != 0x45835226) {
                    if (v74 != 0x36c1f20f) {
                        v76 = v74;
                        goto L_b227;
                    }
                }
                v1 = sub_1431d8f80(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v75 && v74 != 0x45835226) {
                    v76 = v3->f0x10_32;
                L_b227:
                    if (v76 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b427;
                    }
                }
                v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v75 && v74 != 0x45835226) {
                    v76 = v3->f0x10_32;
                L_b427:
                    if (v76 != 0xcd67d489) goto L_b429;
                }
                v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b429:
                if (!v75 && v74 != 0x45835226) {
                    v77 = v3->f0x10_32;
                    if (v77 != 0xdb982272) {
                        v78 = v77;
                        goto L_b436;
                    }
                }
                v1 = sub_1431d9880((uint64_t)v3->f0x8_32 | 0x400000000, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v75 && v74 != 0x45835226) {
                        v78 = v3->f0x10_32;
                    L_b436:
                        if (v78 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b621;
                            goto L_b613;
                        }
                    }
                    v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v75 && v74 != 0x45835226) {
                        v78 = v3->f0x10_32;
                    L_b613:
                        if (v78 != 0xbfd10c1e) goto L_b619;
                    }
                    v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v75 && v74 != 0x45835226) {
                        v78 = v3->f0x10_32;
                    L_b619:
                        if (v78 != 0x77861f9e) goto L_b621;
                    }
                    v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b621:
                if ((uint8_t)v1 != 0 || (!v75 && v74 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            case 13:
                v79 = v3->f0x10_32;
                v80 = v79 == 0xdf3407b5;
                if (!v80 && v79 != 0x45835226) {
                    if (v79 != 0x36c1f20f) {
                        v81 = v79;
                        goto L_b239;
                    }
                }
                v1 = sub_140140130(v4, v3->f0x8_32, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v80 && v79 != 0x45835226) {
                    v81 = v3->f0x10_32;
                L_b239:
                    if (v81 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b443;
                    }
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x200000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v80 && v79 != 0x45835226) {
                    v81 = v3->f0x10_32;
                L_b443:
                    if (v81 != 0xcd67d489) goto L_b445;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x300000000, &local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b445:
                if (!v80 && v79 != 0x45835226) {
                    v82 = v3->f0x10_32;
                    if (v82 != 0xdb982272) {
                        v83 = v82;
                        goto L_b452;
                    }
                }
                v1 = sub_140140340(v3->f0x8_32, &local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v80 && v79 != 0x45835226) {
                        v83 = v3->f0x10_32;
                    L_b452:
                        if (v83 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b635;
                            goto L_b627;
                        }
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x100000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v80 && v79 != 0x45835226) {
                        v83 = v3->f0x10_32;
                    L_b627:
                        if (v83 != 0xbfd10c1e) goto L_b633;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x500000000, &local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v80 && v79 != 0x45835226) {
                        v83 = v3->f0x10_32;
                    L_b633:
                        if (v83 != 0x77861f9e) goto L_b635;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x600000000, &local_38);
                }
            L_b635:
                if ((uint8_t)v1 != 0 || (!v80 && v79 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x700000000, &local_38);
                return v1;
            default:
                __unreachable();
            }
        }
        VCALL(v3, 2)(v3, &local_38);
        if (local_38 != 0x81cdc059) {
            ((void (*)(FD_ANYARGS))sub_143091ef0)(v3, &local_1c,   &v1);
            return v1;
        }
        v3 = (struct s_1452c2560_33 *)v3->f0x10_64;
        VCALL(v3, 2)(v3, &local_38);
        if (local_38 != 0x9fd172e8) {
            ((void (*)(FD_ANYARGS))sub_143091ef0)(v3, &local_1c,   &v1);
            return v1;
        }
    }
    v1 = sub_1452c43b0(a1, v3->f0x8_32, ((uint64_t)(&local_38)));
L_b8:
    if ((uint8_t)v1 != 0) {
        local_1c = local_38;
    }
    return v1;
}

int32_t sub_1452c43b0(struct s_1452c43b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14027f120_0 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    struct s_1452c43b0_32 *v13;

    v1 = (struct s_14027f120_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a2) goto continue_1452c4431;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                if (v13 == NULL) {
                    return 0;
                }
                if (v13->f0x1a_8 == 0 && v13->f0x18_16 == 0) {
                    return 0;
                }
                return sub_14027f120(v1, (uint64_t)a2 | 0x500000000, ((void *)(a3)));
            continue_1452c4431:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

uint64_t sub_1452c44c0(struct s_1452c44c0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return ((uint64_t)(sub_144e6e9f0(((void *)(v1)))));
        }
    }
    return 0;
}

uint64_t sub_1452c44f0(void *a1, struct s_1452c44f0_1 *a2, struct s_1452c44f0_2 *a3)
{
    uint64_t v1, v59, v60, v61, v65, v66, v67, v83;
    int32_t v2;
    struct s_1452c44f0_33 *v3;
    struct s_14004d4a0_0 *v4;
    uint32_t v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v28,
        v29, v30, v31, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v45, v46, v48, v49, v50, v51,
        v53, v54, v55, v56, v58, v62, v63, v64, v68, v70, v71, v72, v73, v75, v76, v77, v78, v80, v81,
        v82;
    bool v7, v12, v17, v22, v27, v32, v37, v42, v47, v52, v57, v69, v74, v79;
    uint8_t local_38[16];

    *(uint128_t *)a1 = *(uint128_t *)&g_147f0a410;
    v1 = VCALL(a3, 0)(a3, 0x2a19b9b6);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = ((uint64_t)(sub_1450a3ad0(((struct s_140007210_32 *)(a3)))));
    if (v1 == 0) {
        return v1;
    }
    v1 = *(uint64_u *)v1;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)(v1 + 28);
    if (v2 > -846331511) {
        if (v2 > 18916102) {
            if (v2 < 1567806177) {
                if (v2 > 836966413) {
                    if (v2 != 836966414 && v2 != 1138432268) {
                        return v1;
                    }
                } else if (v2 != 449148931 && v2 != 18916103) {
                    return v1;
                }
            } else if (v2 > 1567854805) {
                if (v2 != 1567854806 && v2 != 2005787501 && v2 != 1953999862) {
                    return v1;
                }
            } else if (v2 != 1567806177) {
                return v1;
            }
        } else if (v2 < -48700163) {
            if (v2 < -248536847) {
                if (v2 != -341566580 && v2 != -846331510 && v2 != -808002736) {
                    return v1;
                }
            } else if (v2 != -247605518 && v2 != -248536847) {
                return v1;
            }
        } else if (v2 != -48700163) {
            return v1;
        }
    } else if (v2 != -1821685434 && v2 != -1815053427 && v2 != -988198256) {
        return v1;
    }
    v3 = ((struct s_1452c44f0_33 *)(*(ptr_u *)(v1 + 32)));
    if (v3 == NULL) {
        return v1;
    }
    VCALL(v3, 2)(v3, local_38);
    if (*(uint32_u *)local_38 != 0x9fd172e8) {
        VCALL(v3, 2)(v3, local_38);
        if (*(uint32_u *)local_38 == 0xe28aec63) {
            v4 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a2->f0x0_64)));
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v5 = v3->f0xc_32;
            if (v5 > 13) {
                return v5;
            }
            switch ((uint64_t)v5) {
            case 0:
                v6 = v3->f0x10_32;
                v7 = v6 == 0xdf3407b5;
                if (!v7 && v6 != 0x45835226) {
                    if (v6 != 0x36c1f20f) {
                        v8 = v6;
                        goto L_b52;
                    }
                }
                v1 = sub_14004d4a0(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v7 && v6 != 0x45835226) {
                    v8 = v3->f0x10_32;
                L_b52:
                    if (v8 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b217;
                    }
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v7 && v6 != 0x45835226) {
                    v8 = v3->f0x10_32;
                L_b217:
                    if (v8 != 0xcd67d489) goto L_b219;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b219:
                if (!v7 && v6 != 0x45835226) {
                    v9 = v3->f0x10_32;
                    if (v9 != 0xdb982272) {
                        v10 = v9;
                        goto L_b226;
                    }
                }
                v1 = sub_14004d6b0(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v10 = v3->f0x10_32;
                    L_b226:
                        if (v10 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b233;
                            goto L_b595;
                        }
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v10 = v3->f0x10_32;
                    L_b595:
                        if (v10 != 0xbfd10c1e) goto L_b637;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v7 && v6 != 0x45835226) {
                        v10 = v3->f0x10_32;
                    L_b637:
                        if (v10 != 0x77861f9e) goto L_b233;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b233:
                if ((uint8_t)v1 != 0 || (!v7 && v6 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 1:
                v11 = v3->f0x10_32;
                v12 = v11 == 0xdf3407b5;
                if (!v12 && v11 != 0x45835226) {
                    if (v11 != 0x36c1f20f) {
                        v13 = v11;
                        goto L_b67;
                    }
                }
                v1 = sub_14004d4a0(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v12 && v11 != 0x45835226) {
                    v13 = v3->f0x10_32;
                L_b67:
                    if (v13 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b239;
                    }
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v12 && v11 != 0x45835226) {
                    v13 = v3->f0x10_32;
                L_b239:
                    if (v13 != 0xcd67d489) goto L_b241;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b241:
                if (!v12 && v11 != 0x45835226) {
                    v14 = v3->f0x10_32;
                    if (v14 != 0xdb982272) {
                        v15 = v14;
                        goto L_b248;
                    }
                }
                v1 = sub_14004d6b0(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v12 && v11 != 0x45835226) {
                        v15 = v3->f0x10_32;
                    L_b248:
                        if (v15 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b255;
                            goto L_b598;
                        }
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v12 && v11 != 0x45835226) {
                        v15 = v3->f0x10_32;
                    L_b598:
                        if (v15 != 0xbfd10c1e) goto L_b640;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v12 && v11 != 0x45835226) {
                        v15 = v3->f0x10_32;
                    L_b640:
                        if (v15 != 0x77861f9e) goto L_b255;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b255:
                if ((uint8_t)v1 != 0 || (!v12 && v11 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 2:
                v16 = v3->f0x10_32;
                v17 = v16 == 0xdf3407b5;
                if (!v17 && v16 != 0x45835226) {
                    if (v16 != 0x36c1f20f) {
                        v18 = v16;
                        goto L_b79;
                    }
                }
                v1 = sub_14004d4a0(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v17 && v16 != 0x45835226) {
                    v18 = v3->f0x10_32;
                L_b79:
                    if (v18 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b261;
                    }
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v17 && v16 != 0x45835226) {
                    v18 = v3->f0x10_32;
                L_b261:
                    if (v18 != 0xcd67d489) goto L_b263;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b263:
                if (!v17 && v16 != 0x45835226) {
                    v19 = v3->f0x10_32;
                    if (v19 != 0xdb982272) {
                        v20 = v19;
                        goto L_b270;
                    }
                }
                v1 = sub_14004d6b0(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v17 && v16 != 0x45835226) {
                        v20 = v3->f0x10_32;
                    L_b270:
                        if (v20 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b277;
                            goto L_b601;
                        }
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v17 && v16 != 0x45835226) {
                        v20 = v3->f0x10_32;
                    L_b601:
                        if (v20 != 0xbfd10c1e) goto L_b643;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v17 && v16 != 0x45835226) {
                        v20 = v3->f0x10_32;
                    L_b643:
                        if (v20 != 0x77861f9e) goto L_b277;
                    }
                    v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b277:
                if ((uint8_t)v1 != 0 || (!v17 && v16 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_14004d4a0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 3:
                v21 = v3->f0x10_32;
                v22 = v21 == 0xdf3407b5;
                if (!v22 && v21 != 0x45835226) {
                    if (v21 != 0x36c1f20f) {
                        v23 = v21;
                        goto L_b91;
                    }
                }
                v1 = sub_14027f120(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v22 && v21 != 0x45835226) {
                    v23 = v3->f0x10_32;
                L_b91:
                    if (v23 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b283;
                    }
                }
                v1 = sub_14027f120(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v22 && v21 != 0x45835226) {
                    v23 = v3->f0x10_32;
                L_b283:
                    if (v23 != 0xcd67d489) goto L_b285;
                }
                v1 = sub_14027f120(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b285:
                if (!v22 && v21 != 0x45835226) {
                    v24 = v3->f0x10_32;
                    if (v24 != 0xdb982272) {
                        v25 = v24;
                        goto L_b292;
                    }
                }
                v1 = sub_14027f460(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v22 && v21 != 0x45835226) {
                        v25 = v3->f0x10_32;
                    L_b292:
                        if (v25 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b299;
                            goto L_b604;
                        }
                    }
                    v1 = sub_14027f120(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v22 && v21 != 0x45835226) {
                        v25 = v3->f0x10_32;
                    L_b604:
                        if (v25 != 0xbfd10c1e) goto L_b646;
                    }
                    v1 = sub_14027f120(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v22 && v21 != 0x45835226) {
                        v25 = v3->f0x10_32;
                    L_b646:
                        if (v25 != 0x77861f9e) goto L_b299;
                    }
                    v1 = sub_14027f120(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b299:
                if ((uint8_t)v1 != 0 || (!v22 && v21 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_14027f120(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 4:
                v26 = v3->f0x10_32;
                v27 = v26 == 0xdf3407b5;
                if (!v27 && v26 != 0x45835226) {
                    if (v26 != 0x36c1f20f) {
                        v28 = v26;
                        goto L_b103;
                    }
                }
                v1 = sub_140140130(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v27 && v26 != 0x45835226) {
                    v28 = v3->f0x10_32;
                L_b103:
                    if (v28 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b305;
                    }
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v27 && v26 != 0x45835226) {
                    v28 = v3->f0x10_32;
                L_b305:
                    if (v28 != 0xcd67d489) goto L_b307;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b307:
                if (!v27 && v26 != 0x45835226) {
                    v29 = v3->f0x10_32;
                    if (v29 != 0xdb982272) {
                        v30 = v29;
                        goto L_b314;
                    }
                }
                v1 = sub_140140340(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v27 && v26 != 0x45835226) {
                        v30 = v3->f0x10_32;
                    L_b314:
                        if (v30 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b321;
                            goto L_b607;
                        }
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v27 && v26 != 0x45835226) {
                        v30 = v3->f0x10_32;
                    L_b607:
                        if (v30 != 0xbfd10c1e) goto L_b649;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v27 && v26 != 0x45835226) {
                        v30 = v3->f0x10_32;
                    L_b649:
                        if (v30 != 0x77861f9e) goto L_b321;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b321:
                if ((uint8_t)v1 != 0 || (!v27 && v26 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 5:
                v31 = v3->f0x10_32;
                v32 = v31 == 0xdf3407b5;
                if (!v32 && v31 != 0x45835226) {
                    if (v31 != 0x36c1f20f) {
                        v33 = v31;
                        goto L_b115;
                    }
                }
                v1 = sub_140140130(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v3->f0x10_32;
                L_b115:
                    if (v33 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b327;
                    }
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v32 && v31 != 0x45835226) {
                    v33 = v3->f0x10_32;
                L_b327:
                    if (v33 != 0xcd67d489) goto L_b329;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b329:
                if (!v32 && v31 != 0x45835226) {
                    v34 = v3->f0x10_32;
                    if (v34 != 0xdb982272) {
                        v35 = v34;
                        goto L_b336;
                    }
                }
                v1 = sub_140140340(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v35 = v3->f0x10_32;
                    L_b336:
                        if (v35 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b343;
                            goto L_b610;
                        }
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v35 = v3->f0x10_32;
                    L_b610:
                        if (v35 != 0xbfd10c1e) goto L_b652;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v32 && v31 != 0x45835226) {
                        v35 = v3->f0x10_32;
                    L_b652:
                        if (v35 != 0x77861f9e) goto L_b343;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b343:
                if ((uint8_t)v1 != 0 || (!v32 && v31 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 6:
                v36 = v3->f0x10_32;
                v37 = v36 == 0xdf3407b5;
                if (!v37 && v36 != 0x45835226) {
                    if (v36 != 0x36c1f20f) {
                        v38 = v36;
                        goto L_b127;
                    }
                }
                v1 = sub_1415a6b70(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v37 && v36 != 0x45835226) {
                    v38 = v3->f0x10_32;
                L_b127:
                    if (v38 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b349;
                    }
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v37 && v36 != 0x45835226) {
                    v38 = v3->f0x10_32;
                L_b349:
                    if (v38 != 0xcd67d489) goto L_b351;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b351:
                if (!v37 && v36 != 0x45835226) {
                    v39 = v3->f0x10_32;
                    if (v39 != 0xdb982272) {
                        v40 = v39;
                        goto L_b358;
                    }
                }
                v1 = sub_1415a6eb0(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v37 && v36 != 0x45835226) {
                        v40 = v3->f0x10_32;
                    L_b358:
                        if (v40 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b365;
                            goto L_b613;
                        }
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v37 && v36 != 0x45835226) {
                        v40 = v3->f0x10_32;
                    L_b613:
                        if (v40 != 0xbfd10c1e) goto L_b655;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v37 && v36 != 0x45835226) {
                        v40 = v3->f0x10_32;
                    L_b655:
                        if (v40 != 0x77861f9e) goto L_b365;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b365:
                if ((uint8_t)v1 != 0 || (!v37 && v36 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 7:
                v41 = v3->f0x10_32;
                v42 = v41 == 0xdf3407b5;
                if (!v42 && v41 != 0x45835226) {
                    if (v41 != 0x36c1f20f) {
                        v43 = v41;
                        goto L_b139;
                    }
                }
                v1 = sub_1415a6b70(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v3->f0x10_32;
                L_b139:
                    if (v43 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b371;
                    }
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v42 && v41 != 0x45835226) {
                    v43 = v3->f0x10_32;
                L_b371:
                    if (v43 != 0xcd67d489) goto L_b373;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b373:
                if (!v42 && v41 != 0x45835226) {
                    v44 = v3->f0x10_32;
                    if (v44 != 0xdb982272) {
                        v45 = v44;
                        goto L_b380;
                    }
                }
                v1 = sub_1415a6eb0(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v45 = v3->f0x10_32;
                    L_b380:
                        if (v45 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b387;
                            goto L_b616;
                        }
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v45 = v3->f0x10_32;
                    L_b616:
                        if (v45 != 0xbfd10c1e) goto L_b658;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v42 && v41 != 0x45835226) {
                        v45 = v3->f0x10_32;
                    L_b658:
                        if (v45 != 0x77861f9e) goto L_b387;
                    }
                    v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b387:
                if ((uint8_t)v1 != 0 || (!v42 && v41 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1415a6b70(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 8:
                v46 = v3->f0x10_32;
                v47 = v46 == 0xdf3407b5;
                if (!v47 && v46 != 0x45835226) {
                    if (v46 != 0x36c1f20f) {
                        v48 = v46;
                        goto L_b151;
                    }
                }
                v1 = sub_1431d52e0(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v47 && v46 != 0x45835226) {
                    v48 = v3->f0x10_32;
                L_b151:
                    if (v48 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b393;
                    }
                }
                v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v47 && v46 != 0x45835226) {
                    v48 = v3->f0x10_32;
                L_b393:
                    if (v48 != 0xcd67d489) goto L_b395;
                }
                v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b395:
                if (!v47 && v46 != 0x45835226) {
                    v49 = v3->f0x10_32;
                    if (v49 != 0xdb982272) {
                        v50 = v49;
                        goto L_b402;
                    }
                }
                v1 = sub_1431d5c50(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v47 && v46 != 0x45835226) {
                        v50 = v3->f0x10_32;
                    L_b402:
                        if (v50 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b409;
                            goto L_b619;
                        }
                    }
                    v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v47 && v46 != 0x45835226) {
                        v50 = v3->f0x10_32;
                    L_b619:
                        if (v50 != 0xbfd10c1e) goto L_b661;
                    }
                    v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v47 && v46 != 0x45835226) {
                        v50 = v3->f0x10_32;
                    L_b661:
                        if (v50 != 0x77861f9e) goto L_b409;
                    }
                    v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b409:
                if ((uint8_t)v1 != 0 || (!v47 && v46 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1431d52e0(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 9:
                v51 = v3->f0x10_32;
                v52 = v51 == 0xdf3407b5;
                if (!v52 && v51 != 0x45835226) {
                    if (v51 != 0x36c1f20f) {
                        v53 = v51;
                        goto L_b163;
                    }
                }
                v1 = sub_1404b8f60(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v52 && v51 != 0x45835226) {
                    v53 = v3->f0x10_32;
                L_b163:
                    if (v53 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b415;
                    }
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v52 && v51 != 0x45835226) {
                    v53 = v3->f0x10_32;
                L_b415:
                    if (v53 != 0xcd67d489) goto L_b417;
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b417:
                if (!v52 && v51 != 0x45835226) {
                    v54 = v3->f0x10_32;
                    if (v54 != 0xdb982272) {
                        v55 = v54;
                        goto L_b424;
                    }
                }
                v1 = sub_1431d7640(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v52 && v51 != 0x45835226) {
                        v55 = v3->f0x10_32;
                    L_b424:
                        if (v55 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b431;
                            goto L_b622;
                        }
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v52 && v51 != 0x45835226) {
                        v55 = v3->f0x10_32;
                    L_b622:
                        if (v55 != 0xbfd10c1e) goto L_b664;
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v52 && v51 != 0x45835226) {
                        v55 = v3->f0x10_32;
                    L_b664:
                        if (v55 != 0x77861f9e) goto L_b431;
                    }
                    v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b431:
                if ((uint8_t)v1 != 0 || (!v52 && v51 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1404b8f60(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 10:
                v56 = v3->f0x10_32;
                v57 = v56 == 0xdf3407b5;
                if (!v57 && v56 != 0x45835226) {
                    if (v56 != 0x36c1f20f) {
                        v58 = v56;
                        goto L_b175;
                    }
                }
                v59 = v3->f0x8_32;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v1 = sub_1404b8f60(v4, v59, local_38);
                if ((uint8_t)v1 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return v1;
                }
                if (!v57 && v56 != 0x45835226) {
                    v58 = v3->f0x10_32;
                L_b175:
                    if (v58 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b437;
                    }
                }
                v60 = (uint64_t)v3->f0x8_32 | 0x200000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v1 = sub_1404b8f60(v4, v60, local_38);
                if ((uint8_t)v1 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return v1;
                }
                if (!v57 && v56 != 0x45835226) {
                    v58 = v3->f0x10_32;
                L_b437:
                    if (v58 != 0xcd67d489) goto L_b439;
                }
                v61 = (uint64_t)v3->f0x8_32 | 0x300000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v1 = sub_1404b8f60(v4, v61, local_38);
                if ((uint8_t)v1 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)local_38;
                    return v1;
                }
            L_b439:
                if (!v57 && v56 != 0x45835226) {
                    v62 = v3->f0x10_32;
                    if (v62 != 0xdb982272) {
                        v63 = v62;
                        goto L_b446;
                    }
                }
                v64 = v3->f0x8_32;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v1 = sub_1431d7640(v64, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v57 && v56 != 0x45835226) {
                        v63 = v3->f0x10_32;
                    L_b446:
                        if (v63 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) break;
                            goto L_b625;
                        }
                    }
                    v65 = (uint64_t)v3->f0x8_32 | 0x100000000;
                    *(uint64_u *)local_38 = 0;
                    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                    v1 = sub_1404b8f60(v4, v65, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v57 && v56 != 0x45835226) {
                        v63 = v3->f0x10_32;
                    L_b625:
                        if (v63 != 0xbfd10c1e) goto L_b667;
                    }
                    v66 = (uint64_t)v3->f0x8_32 | 0x500000000;
                    *(uint64_u *)local_38 = 0;
                    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                    v1 = sub_1404b8f60(v4, v66, local_38);
                }
                if ((uint8_t)v1 != 0) break;
                if (!v57 && v56 != 0x45835226) {
                    v63 = v3->f0x10_32;
                L_b667:
                    if (v63 != 0x77861f9e) break;
                }
                v67 = (uint64_t)v3->f0x8_32 | 0x600000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v1 = sub_1404b8f60(v4, v67, local_38);
                break;
            case 11:
                v68 = v3->f0x10_32;
                v69 = v68 == 0xdf3407b5;
                if (!v69 && v68 != 0x45835226) {
                    if (v68 != 0x36c1f20f) {
                        v70 = v68;
                        goto L_b187;
                    }
                }
                v1 = sub_1404bb220(v4, v3->f0x8_32, ((uint64_t)(local_38)));
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v69 && v68 != 0x45835226) {
                    v70 = v3->f0x10_32;
                L_b187:
                    if (v70 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b459;
                    }
                }
                v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x200000000, ((uint64_t)(local_38)));
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v69 && v68 != 0x45835226) {
                    v70 = v3->f0x10_32;
                L_b459:
                    if (v70 != 0xcd67d489) goto L_b461;
                }
                v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x300000000, ((uint64_t)(local_38)));
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b461:
                if (!v69 && v68 != 0x45835226) {
                    v71 = v3->f0x10_32;
                    if (v71 != 0xdb982272) {
                        v72 = v71;
                        goto L_b468;
                    }
                }
                v1 = sub_1404bb340((uint64_t)v3->f0x8_32 | 0x400000000, ((struct s_140007b80_0 *)(local_38)));
                if ((uint8_t)v1 == 0) {
                    if (!v69 && v68 != 0x45835226) {
                        v72 = v3->f0x10_32;
                    L_b468:
                        if (v72 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b475;
                            goto L_b628;
                        }
                    }
                    v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x100000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)v1 == 0) {
                    if (!v69 && v68 != 0x45835226) {
                        v72 = v3->f0x10_32;
                    L_b628:
                        if (v72 != 0xbfd10c1e) goto L_b670;
                    }
                    v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x500000000, ((uint64_t)(local_38)));
                }
                if ((uint8_t)v1 == 0) {
                    if (!v69 && v68 != 0x45835226) {
                        v72 = v3->f0x10_32;
                    L_b670:
                        if (v72 != 0x77861f9e) goto L_b475;
                    }
                    v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x600000000, ((uint64_t)(local_38)));
                }
            L_b475:
                if ((uint8_t)v1 != 0 || (!v69 && v68 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1404bb220(v4, (uint64_t)v3->f0x8_32 | 0x700000000, ((uint64_t)(local_38)));
                return v1;
            case 12:
                v73 = v3->f0x10_32;
                v74 = v73 == 0xdf3407b5;
                if (!v74 && v73 != 0x45835226) {
                    if (v73 != 0x36c1f20f) {
                        v75 = v73;
                        goto L_b199;
                    }
                }
                v1 = sub_1431d8f80(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v74 && v73 != 0x45835226) {
                    v75 = v3->f0x10_32;
                L_b199:
                    if (v75 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b481;
                    }
                }
                v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v74 && v73 != 0x45835226) {
                    v75 = v3->f0x10_32;
                L_b481:
                    if (v75 != 0xcd67d489) goto L_b483;
                }
                v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b483:
                if (!v74 && v73 != 0x45835226) {
                    v76 = v3->f0x10_32;
                    if (v76 != 0xdb982272) {
                        v77 = v76;
                        goto L_b490;
                    }
                }
                v1 = sub_1431d9880((uint64_t)v3->f0x8_32 | 0x400000000, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v74 && v73 != 0x45835226) {
                        v77 = v3->f0x10_32;
                    L_b490:
                        if (v77 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b497;
                            goto L_b631;
                        }
                    }
                    v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v74 && v73 != 0x45835226) {
                        v77 = v3->f0x10_32;
                    L_b631:
                        if (v77 != 0xbfd10c1e) goto L_b673;
                    }
                    v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v74 && v73 != 0x45835226) {
                        v77 = v3->f0x10_32;
                    L_b673:
                        if (v77 != 0x77861f9e) goto L_b497;
                    }
                    v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b497:
                if ((uint8_t)v1 != 0 || (!v74 && v73 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_1431d8f80(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            case 13:
                v78 = v3->f0x10_32;
                v79 = v78 == 0xdf3407b5;
                if (!v79 && v78 != 0x45835226) {
                    if (v78 != 0x36c1f20f) {
                        v80 = v78;
                        goto L_b211;
                    }
                }
                v1 = sub_140140130(v4, v3->f0x8_32, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v79 && v78 != 0x45835226) {
                    v80 = v3->f0x10_32;
                L_b211:
                    if (v80 != 0xe7a8cdf1) {
                        v1 = 0;
                        goto L_b503;
                    }
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x200000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
                if (!v79 && v78 != 0x45835226) {
                    v80 = v3->f0x10_32;
                L_b503:
                    if (v80 != 0xcd67d489) goto L_b505;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x300000000, local_38);
                if ((uint8_t)v1 != 0) {
                    return v1;
                }
            L_b505:
                if (!v79 && v78 != 0x45835226) {
                    v81 = v3->f0x10_32;
                    if (v81 != 0xdb982272) {
                        v82 = v81;
                        goto L_b512;
                    }
                }
                v1 = sub_140140340(v3->f0x8_32, local_38);
                if ((uint8_t)v1 == 0) {
                    if (!v79 && v78 != 0x45835226) {
                        v82 = v3->f0x10_32;
                    L_b512:
                        if (v82 != 0x461e92af) {
                            if ((uint8_t)v1 != 0) goto L_b519;
                            goto L_b634;
                        }
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x100000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v79 && v78 != 0x45835226) {
                        v82 = v3->f0x10_32;
                    L_b634:
                        if (v82 != 0xbfd10c1e) goto L_b676;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x500000000, local_38);
                }
                if ((uint8_t)v1 == 0) {
                    if (!v79 && v78 != 0x45835226) {
                        v82 = v3->f0x10_32;
                    L_b676:
                        if (v82 != 0x77861f9e) goto L_b519;
                    }
                    v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x600000000, local_38);
                }
            L_b519:
                if ((uint8_t)v1 != 0 || (!v79 && v78 != 0x45835226 && v3->f0x10_32 != 0x5ce90019)) {
                    return v1;
                }
                v1 = sub_140140130(v4, (uint64_t)v3->f0x8_32 | 0x700000000, local_38);
                return v1;
            default:
                __unreachable();
            }
            if ((uint8_t)v1 != 0) {
                *(uint128_t *)a1 = *(uint128_t *)local_38;
                return v1;
            }
            if (v57 || v56 == 0x45835226 || v3->f0x10_32 == 0x5ce90019) {
                v83 = (uint64_t)v3->f0x8_32 | 0x700000000;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = 0x3f80000000000000;
                v1 = sub_1404b8f60(v4, v83, local_38);
                goto L_b8;
            }
            return v1;
        }
        v1 = VCALL(v3, 2)(v3, local_38);
        if (*(uint32_u *)local_38 != 0x81cdc059) {
            return v1;
        }
        v3 = (struct s_1452c44f0_33 *)v3->f0x10_64;
        v1 = VCALL(v3, 2)(v3, local_38);
        if (*(uint32_u *)local_38 != 0x9fd172e8) {
            return v1;
        }
    }
    v1 = sub_1452c2450(a2, v3->f0x8_32, ((uint64_t)(local_38)));
L_b8:
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)local_38;
    }
    return v1;
}
