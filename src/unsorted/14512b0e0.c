#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512b0e0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140037f30.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/14026b0d0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/140c0e1c0.h"
#include "unsorted/14231a3b0.h"
#include "unsorted/14257e440.h"
#include "unsorted/143a81410.h"
#include "unsorted/144f048e0.h"
#include "unsorted/14512c0f0.h"

void sub_14512b0e0(struct s_14512b0e0_0 *a1, struct s_14512b0e0_1 *a2, struct s_14512b0e0_2 *a3, struct s_14512b0e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    struct s_14512b0e0_32 *v1, *v120;
    uint64_t v2, v33, v55, v59, v62, v64, v66, v68, v70, v74, v76, v121, v140, v142;
    struct s_14512b0e0_33 *v3;
    void *v4, *v5, *v35, *v37, *v113, *v122, *v141;
    float v6, v8, v9, v10, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v43, v48,
        v49, v50, v51, v52, v84, v85, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104,
        v106, v109, v112, v119, v126, v128, v129, v131, v133, v147;
    bool v7, v30, v61, v63, v75;
    uint128_t v11, v13, v14, v15, v16, v88, v89, v90, v107, v108, v110, v111, v114, v115, v116, v117,
        v118, v123, v124, v125, v127, v130, v132, v139;
    int8_t v29;
    uint32_t v31, v32, v34, v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v53, v54, v56, v57, v58,
        v60, v65, v67, v69, v71, v72, v73, v77, v78, v86, v87, v105, v135, v136, v137, v143, v144, v145,
        v146;
    int32_t v79, v80, v138;
    struct s_14512b0e0_34 *v81;
    struct s_14512b0e0_35 *v82, *v103;
    uint8_t v83;
    struct s_14512b0e0_39 *v134;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14512b0e0_32 *)a1->f0x0_64;
    v2 = a11;
    v3 = (struct s_14512b0e0_33 *)a9;
    v4 = (void *)a5;
    v5 = (void *)a1->f0x8_64;
    v6 = v1->f0x228_f32;
    v7 = f32_lessgreater(v6, 0.0f);
    if (!v7 && !f32_unordered(v6, 0.0f)) {
        v8 = v1->f0x22c_f32;
        if (v8 == 0.0f) goto L_14512b196;
    }
    if ((a2->f0x1b_8 & 0x40) == 0 && (a3->f0x1b_8 & 0x40) == 0) {
        if ((v1->f0xdc_8 & 2) == 0) {
            v9 = 0.0f;
        } else {
            v9 = 0.35f;
        }
        v10 = v3->f0x8_f32 - *(float_u *)((uint64_t)v5 + 0x1dc788);
        v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = f32_max_x86(as_f32((uint32_t)v11), v10);
        if (v12 > v9) {
            v13 = v_select32x4(insert128(0x3eb33333, (uint32_t)-(int32_t)(0.35f < v12), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v11, as_u32(v12 * 2.857143f), 0, 32));
            v14 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((uint64_t)v5 + 0x1df350), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v7 || f32_unordered(v6, 0.0f)) && v10 > 0.0f) {
                v17 = *(float_u *)((uint64_t)v5 + 0x1df11c);
                if (v17 > as_f32((uint32_t)v16)) {
                    v18 = *(float_u *)(v4 + 224);
                    v19 = v17 - as_f32((uint32_t)v16);
                    v20 = f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19);
                    if ((v1->f0xd1_8 & 1) != 0) {
                        v20 = f32_fma(v20 * v20, f32_fma(v20, 0.16667f, 0.5f), v20 + 1.0f);
                    }
                    v21 = v18 * v20;
                    *(float_u *)v2 = f32_fma(v21, as_f32((uint32_t)v13), *(float_u *)v2);
                    goto L_14512b196;
                }
            }
            if (!(0.0f > v10)) {
                v22 = 0.0f;
                *(float_u *)v2 = f32_fma(v22, as_f32((uint32_t)v13), *(float_u *)v2);
            } else {
                v23 = v1->f0x22c_f32;
                if (v23 != 0.0f) {
                    v24 = *(float_u *)((uint64_t)v5 + 0x1df120);
                    if (v24 > as_f32((uint32_t)v16)) {
                        v25 = v24 - as_f32((uint32_t)v16);
                        v26 = f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) * *(float_u *)(v4 + 224);
                        *(float_u *)v2 = f32_fma(v26, as_f32((uint32_t)v13), *(float_u *)v2);
                    } else {
                        v27 = 0.0f;
                        *(float_u *)v2 = f32_fma(v27, as_f32((uint32_t)v13), *(float_u *)v2);
                    }
                } else {
                    v28 = 0.0f;
                    *(float_u *)v2 = f32_fma(v28, as_f32((uint32_t)v13), *(float_u *)v2);
                }
            }
        }
    }
L_14512b196:
    v29 = a3->f0x8_32;
    v30 = v29 < 0;
    if (v30) {
        v31 = (a3->f0x18_32 >> 17) & 7;
        v32 = v31 < 4 ? v31 : 4;
    } else {
        v32 = 0;
    }
    v33 = a10;
    v34 = *(uint32_u *)((uint64_t)v5 + 0x1df0c0);
    if (v32 >= v34 && (v1->f0xd6_8 & 8) == 0) {
        if ((int8_t)a2->f0x8_8 > -1) {
            v35 = v4 + 68;
            if (v29 > -1) {
                v36 = 0;
                v37 = (void *)v33;
            } else {
                v38 = (a3->f0x18_32 >> 17) & 7;
                v36 = v38 < 4 ? v38 : 4;
                v37 = (void *)v33;
            }
        } else if (v29 > -1) {
            v36 = 0;
            v37 = (void *)v2;
            v35 = v4 + 88;
        } else {
            v39 = (a3->f0x18_32 >> 17) & 7;
            v40 = v39 < 4 ? v39 : 4;
            if (((a2->f0x18_32 >> 17) & 7) < v40) {
                v36 = v40;
                v35 = v4 + 68;
                v37 = (void *)v33;
            } else {
                v36 = v40;
                v37 = (void *)v2;
                v35 = v4 + 88;
            }
        }
        *(float_u *)v37 = *(float_u *)v37 + *(float_u *)(v35 + ((uint64_t)v36 << 2));
        if ((v1->f0xd1_8 & 4) != 0) {
            if ((int8_t)a3->f0x8_8 > -1) {
                v41 = 0;
            } else {
                v42 = (a3->f0x18_32 >> 17) & 7;
                v41 = v42 < 4 ? v42 : 4;
            }
            v43 = *(float_u *)(g_1465261d0 + ((uint64_t)v41 << 2)) * 10.0f;
            *(float_u *)v2 = v43 + *(float_u *)v2;
        }
    } else {
        if (v30) {
            v44 = (a3->f0x18_32 >> 17) & 7;
            v45 = v44 < 4 ? v44 : 4;
        } else {
            v45 = 0;
        }
        if (v45 < v34) {
            if ((int8_t)a2->f0x8_8 < 0) {
                v46 = (a2->f0x18_32 >> 17) & 7;
                v47 = v46 < 4 ? v46 : 4;
            } else {
                v47 = 0;
            }
            if (v47 >= v34) {
                if ((v1->f0xd1_8 & 1) == 0) {
                    v48 = 1.0f;
                } else {
                    v49 = *(float_u *)((uint64_t)v5 + 0x1df12c);
                    if (!(1600.0f > v49)) {
                        v48 = 1.0f;
                    } else {
                        v50 = f32_sqrt(v49) * 0.025f;
                        v51 = v50 * v50;
                        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 < 0.25f), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32)));
                    }
                }
                *(float_u *)v33 = f32_fma(v48, *(float_u *)(v4 + 108), *(float_u *)v33);
            }
            if ((v1->f0xd6_8 & 8) != 0) {
                v52 = *(float_u *)(v4 + 112);
                *(float_u *)v2 = v52 + *(float_u *)v2;
            }
        }
    }
    v53 = a3->f0x18_32;
    if ((v53 & 0x4000) != 0) {
        v54 = a2->f0x18_32 & 0x4000;
        v55 = v54 == 0 ? v33 : v2;
        *(float_u *)v55 = *(float_u *)v55 + *(float_u *)(v4 + ((uint64_t)(v54 >> 14) << 2) + 116);
        v56 = a3->f0x18_32;
    } else {
        v56 = v53;
    }
    v57 = v1->f0xd8_32;
    if ((v57 & 0x4000) != 0 && (v56 >> 23) & 1) {
        v58 = a2->f0x18_32 & 0x800000;
        v59 = v58 == 0 ? v33 : v2;
        *(float_u *)v59 = *(float_u *)v59 + *(float_u *)(v4 + ((uint64_t)(v58 >> 23) << 2) + 124);
        v60 = v1->f0xd8_32;
        v56 = a3->f0x18_32;
    } else {
        v60 = v57;
    }
    if ((int16_t)v60 <= -1 && (v56 & 0x2000) != 0) {
        v61 = !((a3->f0x28_32 >> 18) & 1);
        v62 = (uint32_t)v61 << 3;
        v63 = (a2->f0x18_32 >> 13) & 1;
        v64 = v63 ? v2 : v33;
        *(float_u *)v64 = f32_fma(*(float_u *)(g_146176a18 + ((uint64_t)v61 << 2)), *(float_u *)(v4 + (v63 ? v62 + 136 : v62 + 132)), *(float_u *)v64);
        v60 = v1->f0xd8_32;
        v56 = a3->f0x18_32;
    }
    if ((v60 & 0x10000) != 0 && (v56 >> 30) & 1) {
        v65 = a2->f0x18_32 & 0x40000000;
        v66 = v65 == 0 ? v33 : v2;
        *(float_u *)v66 = *(float_u *)v66 + *(float_u *)(v4 + ((uint64_t)(v65 >> 30) << 2) + 148);
        v60 = v1->f0xd8_32;
        v56 = a3->f0x18_32;
    }
    if ((v60 & 0x100000) != 0) {
        if ((v56 & 0x2000000) != 0) {
            v67 = a2->f0x18_32 & 0x2000000;
            v68 = v67 == 0 ? v33 : v2;
            *(float_u *)v68 = *(float_u *)v68 + *(float_u *)(v4 + ((uint64_t)(v67 >> 25) << 2) + 176);
            v56 = a3->f0x18_32;
        }
    }
    if ((v56 & 0x4000000) != 0) {
        v69 = a2->f0x18_32 & 0x4000000;
        v70 = v69 == 0 ? v33 : v2;
        *(float_u *)v70 = *(float_u *)v70 + *(float_u *)(v4 + ((uint64_t)(v69 >> 26) << 2) + 216);
    }
    v71 = v1->f0xd8_32;
    if ((v71 & 0x40000) != 0) {
        if ((a3->f0x19_8 & 2) == 0) {
            v72 = v71;
        } else {
            v73 = a2->f0x18_32 & 0x200;
            v74 = v73 == 0 ? v33 : v2;
            *(float_u *)v74 = *(float_u *)v74 + *(float_u *)(v4 + ((uint64_t)(v73 >> 9) << 2) + 160);
            v72 = v1->f0xd8_32;
        }
    } else {
        v72 = v71;
    }
    if ((v72 & 0x80000) != 0) {
        if ((a3->f0x19_8 & 2) == 0) {
            v75 = (a2->f0x18_32 >> 9) & 1;
            v76 = v75 ? v33 : v2;
            *(float_u *)v76 = *(float_u *)v76 + *(float_u *)(v4 + ((uint64_t)!v75 << 2) + 168);
        }
    }
    v77 = v1->f0xd0_32;
    if ((v77 & 0x80000) != 0) {
        *(float_u *)v33 = f32_max_x86((v3->f0x8_f32 - *(float_u *)((uint64_t)v5 + 0x1dc788)) * 50.0f, 0.0f) + *(float_u *)v33;
        v78 = v1->f0xd0_32;
    } else {
        v78 = v77;
    }
    if ((v78 & 0x200) != 0) {
        v79 = (a2->f0x18_32 >> 20) & 7;
        v80 = (a3->f0x18_32 >> 20) & 7;
        if (v79 > v80) {
            *(float_u *)v2 = (float)(int32_t)((v79 - v80) * *(uint32_u *)(v4 + 204)) + *(float_u *)v2;
            v78 = v1->f0xd0_32;
        }
    }
    if (((uint8_t)v78 & 6) != 0) {
        if ((a3->f0x1b_8 & 8) == 0) {
            *(float_u *)v2 = *(float_u *)v2 + *(float_u *)((uint64_t)v5 + 0x1df0d4);
            if ((a2->f0x1b_8 & 8) != 0) {
                *(float_u *)v33 = *(float_u *)v33 + 50.0f;
            }
        }
    }
    v81 = (struct s_14512b0e0_34 *)a14;
    if ((v1->f0xd9_8 & 0x10) != 0) {
        v82 = *(ptr_u *)((uint64_t)v5 + 0x1dc810);
        if (v82 == NULL) {
            if ((a3->f0x1b_8 & 8) != 0) {
                v83 = 0;
                v84 = 1.0f;
                goto L_b72;
            }
            v85 = *(float_u *)v2;
            v84 = 1.0f;
        } else {
            v86 = v82->f0x18_32;
            v87 = (v86 >> 27) & 1;
            if (v87 != 0) {
                v84 = 1.0f;
            } else {
                v88 = v_fsub32x4(*(uint128_t *)((void *)v1 + 304), *(uint128_u *)v3);
                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = *(float_u *)((uint64_t)v5 + 0x1df0e8);
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                if (v91 * v91 > v92) {
                    v84 = f32_sqrt(v92) / v91;
                } else {
                    v84 = 1.0f;
                }
            }
            if ((a3->f0x1b_8 & 8) != 0) {
                v83 = v87;
                goto L_b72;
            }
            v85 = *(float_u *)v2;
            if ((v86 >> 27) & 1) {
                *(float_u *)v2 = f32_fma(v84, *(float_u *)((uint64_t)v5 + 0x1df0d8), v85);
                if ((a2->f0x1b_8 & 8) == 0) goto L_14512b2b0;
                v93 = *(float_u *)((uint64_t)v5 + 0x1df0e0);
                v94 = f32_fma(v93, v84, *(float_u *)v33);
                *(float_u *)v33 = v94;
                goto L_14512b2b0;
            }
        }
        *(float_u *)v2 = f32_fma(v84, *(float_u *)((uint64_t)v5 + 0x1df0dc), v85);
        if ((a2->f0x1b_8 & 8) == 0) goto L_14512b2b0;
        v95 = *(float_u *)((uint64_t)v5 + 0x1df0e4);
        v96 = f32_fma(v95, v84, *(float_u *)v33);
        *(float_u *)v33 = v96;
        goto L_14512b2b0;
    L_b72:
        if ((int32_t)v1->f0x6460_32 >= 2) {
            if ((v81->f0x10_8 & 0x10) == 0) {
                *(float_u *)v2 = f32_fma(v84, *(float_u *)((uint64_t)v5 + ((uint64_t)(v83 ^ 1) << 2) + 0x1df0d8), *(float_u *)v2);
                if ((a2->f0x1b_8 & 8) != 0 && (*(uint8_t *)(a13 + 16) & 0x10) != 0) {
                    v97 = *(float_u *)v33;
                    if (v83 == 0) {
                        v98 = f32_fma(v84, *(float_u *)((uint64_t)v5 + 0x1df0e4), v97);
                        *(float_u *)v33 = v98;
                    } else {
                        v99 = f32_fma(v84, *(float_u *)((uint64_t)v5 + 0x1df0e0), v97);
                        *(float_u *)v33 = v99;
                    }
                }
            } else {
                v100 = *(float_u *)((uint64_t)v5 + 0x1df0ec);
                v101 = 1.0f - as_f32(a8);
                v102 = f32_fma(v101, v100, *(float_u *)v33);
                *(float_u *)v33 = v102;
            }
        }
    }
L_14512b2b0:
    if ((v1->f0xde_8 & 0x40) != 0) {
        v103 = *(ptr_u *)((uint64_t)v5 + 0x1dc810);
        if (v103 == NULL) {
            if ((a3->f0x26_8 & 0x40) != 0) goto L_14512b2bd;
            v104 = 1.0f;
        } else {
            v105 = a3->f0x24_32;
            if ((v103->f0x26_8 & 0x40) != 0) {
                if ((v105 >> 22) & 1) goto L_14512b2bd;
                *(float_u *)v2 = *(float_u *)v2 + *(float_u *)((uint64_t)v5 + 0x1df13c);
                if ((a2->f0x26_8 & 0x40) == 0) goto L_14512b2bd;
                v106 = *(float_u *)((uint64_t)v5 + 0x1df144);
                *(float_u *)v33 = v106 + *(float_u *)v33;
                goto L_14512b2bd;
            }
            if ((v105 >> 22) & 1) goto L_14512b2bd;
            v107 = v_fsub32x4(*(uint128_t *)((void *)v1 + 304), *(uint128_u *)v3);
            v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            v109 = *(float_u *)((uint64_t)v5 + 0x1df14c);
            v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v104 = as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < v109 * v109), 0, 32), insert128(v111, as_u32(f32_sqrt(as_f32((uint32_t)v111)) / v109), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        *(float_u *)v2 = f32_fma(v104, *(float_u *)((uint64_t)v5 + 0x1df140), *(float_u *)v2);
        if ((a2->f0x26_8 & 0x40) != 0) {
            v112 = v104 * *(float_u *)((uint64_t)v5 + 0x1df148);
            *(float_u *)v33 = v112 + *(float_u *)v33;
        }
    }
L_14512b2bd:
    v113 = (void *)a6;
    if ((v1->f0xd7_8 & 0x10) != 0) {
        if ((a3->f0x1a_8 & 1) != 0) {
            *(float_u *)v2 = *(float_u *)v2 + *(float_u *)(a5 + 208);
            if ((a2->f0x1a_8 & 1) == 0) {
                *(float_u *)v33 = *(float_u *)v33 + 20000.0f;
            }
        }
    }
    v114 = *(uint128_t *)v113;
    v115 = *(uint128_t *)(v113 + 16);
    v116 = v_fsub32x4(v114, v115);
    v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > 0.001f) {
        local_a8 = v115;
        local_98 = v114;
        v119 = as_f32((uint32_t)sub_14512bec0(v1, &local_98, &local_a8, a3));
        if (v119 == 3.4028235e38f) {
            *(uint32_u *)v33 = 0x7f7fffff;
            return;
        }
        if (v119 > 0.0f) {
            v81->f0x10_8 = v81->f0x10_8 | 0x40;
            *(float_u *)v2 = v119 + *(float_u *)v2;
        }
    }
    v120 = (struct s_14512b0e0_32 *)a1->f0x0_64;
    if ((v120->f0xd4_8 & 0x40) != 0) {
        v121 = sub_143a87b30(v3->f0x0_32, v3->f0x4_32, v120->f0x1d0_32, v120->f0x1d4_32);
        if (((uint32_t)v121 & a3->f0x1e_8) == 0) {
            *(float_u *)v2 = *(float_u *)v2 + *(float_u *)(a5 + 196);
        }
    }
    v122 = (void *)a12;
    if ((v120->f0xd8_8 & 0x20) != 0) {
        v123 = *(uint128_t *)((uint64_t)v5 + 0x1dc7a0);
        v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) > 1e-6f)) {
            *(uint32_u *)v122 = 0;
        } else {
            v126 = as_f32(a7);
            v127 = atan2f(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v123, v123, 1, 1, 3, 3));
            v128 = as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)((uint64_t)v5 + 0x1dc7b0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)((uint64_t)v5 + 0x1dc7b4)))) - as_f32((uint32_t)v127);
            v129 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v128), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v130 = fmodf(v129 + v128, 6.2831855f);
            v131 = as_f32((uint32_t)v130) - v129;
            v132 = v_select32x4(insert128(v130, (uint32_t)-(int32_t)(v131 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v130, as_u32(v131), 0, 32));
            v133 = f32_max_x86(as_f32((uint32_t)(v132 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v132));
            *(float_u *)v122 = v133;
            *(float_u *)v33 = f32_fma(v133, 100.0f, v126 + *(float_u *)v33);
        }
    } else {
        *(uint32_u *)v122 = 0;
    }
    if ((v120->f0xd5_8 & 1) == 0) {
        return;
    }
    if ((a3->f0x9_8 & 0x10) != 0) {
        v134 = (struct s_14512b0e0_39 *)sub_14257e450(a1->f0x8_64 + 0x168060, a3);
        a4 = (struct s_14512b0e0_3 *)sub_144f0eb80(v134->f0x0_32, *(uint32_u *)(a1->f0x0_64 + 40));
        v135 = v134->f0x4_16;
        v136 = ((v135 >> 2) * 0x5817) >> 21;
        a3 = (struct s_14512b0e0_2 *)((uint64_t)(v136 * 0xfffffe8c + v135) * 44 + *(uint64_u *)(*(uint64_u *)(a4->f0x98_64 + 16) + (v136 << 4)));
    }
    v137 = a3->f0x4_32;
    v138 = v137 & 0xf;
    if (v138 == 0) {
        v139 = 0;
    } else {
        v140 = (v137 >> 4) & 0xfffff;
        v141 = *(ptr_u *)(a4->f0x88_64 + 16);
        v142 = v140 * 12 + 4;
        v143 = v138;
        v139 = 0;
        do {
            v144 = *(uint32_u *)(*(uint64_u *)(v141 + (((uint32_t)v140 / 1365) << 4)) + (v142 - v140 / 1365 * 0x3ffc));
            v145 = (v144 >> 16) & 0xff;
            v146 = v144 >> 24;
            v139 = insert128(v139, as_u32(f32_fma((float)(int32_t)(v145 < v146 ? v145 : v146), 0.03125f, as_f32((uint32_t)v139))), 0, 32);
            v140 = v140 + 1;
            v142 = v142 + 12;
            v143 = v143 - 1;
        } while (v143 != 0);
    }
    v147 = as_f32((uint32_t)v139) / ((float)v138 * 3.984375f);
    *(float_u *)v2 = as_f32((uint32_t)v_select32x4(insert128(v139, (uint32_t)-(int32_t)(v147 < 0.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x42c80000, as_u32(f32_fma(-f32_min_x86(1.0f, v147), 100.0f, 100.0f)), 0, 32))) + *(float_u *)v2;
    return;
}

float sub_14512bec0(struct s_14512bec0_0 *a1, void *a2, void *a3, struct s_14512bec0_3 *a4)
{
    int32_t v1;
    uint128_t v2, v3;
    struct s_14512bec0_32 *v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t v7;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0xa80_32;
    if (v1 <= 0) {
        return 0.0f;
    }
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = (void *)a1 + 2704;
    v5 = 0;
    v6 = v1;
    for (;;) {
        v7 = v4->f0x42_16;
        if ((v7 & 0xf) == 0) {
            if ((v7 & 0x20) == 0 || (a4->f0x19_8 & 2) != 0) {
                if ((v7 & 0x10) == 0) goto L_b9;
                if ((a4->f0x19_8 & 2) == 0) goto L_b9;
            }
            local_b8 = v2;
            local_a8 = v3;
            if ((uint8_t)sub_14512c030(v4, &local_a8, &local_b8) != 0) {
                v5 = 0x7f7fffff;
                break;
            }
            local_dc = 0;
            local_d8 = v2;
            local_c8 = v3;
            if ((uint8_t)sub_14512c0f0(v4, &local_c8, &local_d8, &local_dc, 0) != 0) {
                v5 = as_u32(as_f32(v5) + f32_max_x86(as_f32(local_dc), 0.0f));
            }
        }
    L_b9:
        if (v6 == 1) break;
        v4 = (void *)v4 + 96;
        v6 = v6 - 1;
    }
    return as_f32(v5);
}

uint64_t sub_14512c030(struct s_14512c030_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint128_t local_38;

    if (!(0.0f >= a1->f0x3c_f32)) {
        v1 = *(uint128_t *)a2;
        v2 = v_fsub32x4(*(uint128_t *)a3, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_shuffle32x4(v_fmul32x4(v2, v_fsub32x4(*(uint128_t *)a1, v1)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = rcpps(v7);
        local_38 = v_fmuladd32x4(v2, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
        v9 = sub_14026b0d0(a1, &local_38);
    } else {
        v9 = 0;
    }
    return v9;
}
