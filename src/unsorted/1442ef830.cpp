#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ef830.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/140295220.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140e77600.h"
#include "unsorted/1413f8920.h"
#include "unsorted/14190a140.h"
#include "unsorted/141cbe260.h"
#include "unsorted/142bf68f0.h"
#include "unsorted/142bf7360.h"
#include "unsorted/1442c1270.h"
#include "unsorted/1442c1e50.h"
#include "unsorted/1442d7cd0.h"
#include "unsorted/1442d9130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452290f0.h"

int8_t class_1465ca9c0::vf1(struct s_1402da0c0_46 *a2, struct s_1442ef830_2 *a3, void *a4)
{
    uint64_t v1, v7, v12, v18, v82, v93, v94, v95, v96, v102, v107, v117, v149, v152;
    struct s_1442ef830_32 *v2, *v13, *v90, *v97;
    struct s_1442ef830_35 *v3, *v14, *v98;
    struct s_1442ef830_36 *v4, *v15, *v99;
    uint32_t v5, v10, v16, v22, v100, v105, v113, v114, v118, v153;
    void *v6, *v11, *v17, *v19, *v20, *v23, *v24, *v25, *v47, *v49, *v101, *v106, *v110, *v147;
    struct s_1442ef830_34 *v8;
    struct s_1442ef830_33 *v9, *v21, *v104;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85,
        v88, v92, v108, v109, v112, v115, v119, v120, v121, v122, v123, v124, v125, v126, v127, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v148, v150, v151;
    struct s_1442ef830_38 *v51;
    struct s_1442ef830_39 *v86;
    float v87, v89, v128, v129;
    struct s_14190c440_2 *v91;
    struct s_1442ef830_42 *v103;
    struct s_1400d0320_1 *v111;
    uint8_t v116;
    struct s_1452290f0_2 *v154;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[32];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0)));
    v2 = (struct s_1442ef830_32 *)a3->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_1442ef830_35 *)a3->f0x38_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1442ef830_36 *)v3->f0x20_64;
        local_248 = v1;
        local_250 = (uint64_t)this;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) goto break_b18;
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_1442ef830_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_1442ef830_33 *)v2->f0x20_64;
        local_248 = v1;
        local_250 = (uint64_t)this;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = 0;
                do {
                    v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                    if (v8 != NULL) {
                        if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) goto break_b18;
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            }
            v9 = (struct s_1442ef830_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b18:
    if (sub_140b961d0(v8->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v8->f0x24_32 < 0) {
        return 0;
    }
    v13 = (struct s_1442ef830_32 *)a3->f0x40_64;
    if (v13 == NULL) {
        v14 = (struct s_1442ef830_35 *)a3->f0x38_64;
        if (v14 == NULL) {
            return 0;
        }
        v15 = (struct s_1442ef830_36 *)v14->f0x20_64;
        for (;;) {
            v16 = v15->f0xc_32;
            if (v16 != 0) {
                v17 = (void *)v15->f0x10_64;
                v18 = (uint64_t)v16 << 3;
                v19 = NULL;
                do {
                    v20 = *(ptr_u *)(((char *)(v17)) + (uint64_t)v19);
                    if (v20 != NULL) {
                        if ((uint8_t)VCALL(v20, 0)(v20, 0x5c496c1e)   != 0) goto break_b40;
                    }
                    v19 = ((char *)(v19)) + 8;
                } while (v18 != (uint64_t)v19);
            }
            v15 = (struct s_1442ef830_36 *)v15->f0x28_64;
            if (v15 == NULL) {
                return 0;
            }
        }
    } else {
        v21 = (struct s_1442ef830_33 *)v13->f0x20_64;
        for (;;) {
            v22 = v21->f0xc_32;
            if (v22 != 0) {
                v23 = (void *)v21->f0x10_64;
                v18 = (uint64_t)v22 << 3;
                v24 = NULL;
                do {
                    v25 = *(ptr_u *)(((char *)(v23)) + (uint64_t)v24);
                    if (v25 != NULL) {
                        if ((uint8_t)VCALL(v25, 0)(v25, 0x5c496c1e)   != 0) goto break_b40;
                    }
                    v24 = ((char *)(v24)) + 8;
                } while (v18 != (uint64_t)v24);
            }
            v21 = (struct s_1442ef830_33 *)v21->f0x28_64;
            if (v21 == NULL) {
                return 0;
            }
        }
    }
break_b40:
    sub_1413f8920(a2, 0, 0xffffffff);
    v26 = *(uint128_t *)(((char *)((void *)v8)) + 128);
    if (*(uint32_u *)(local_250 + 8) != 0x71de4c68) {
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = *(uint128_t *)(((char *)((void *)v8)) + 144);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
        v41 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        v42 = u128(0x3f800000, 0x0);
    } else {
        v41 = *(uint128_t *)(((char *)((void *)v8)) + 144);
        v42 = *(uint128_t *)(((char *)((void *)v8)) + 160);
    }
    v43 = *(uint128_t *)(local_248 + 112);
    *(uint64_u *)&local_238[16] = 0x8000000080000000;
    *(uint64_u *)&local_238[24] = 0x8000000080000000;
    v44 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_108 = v43;
    sub_144dc3790(&local_108, &local_f8);
    local_118 = local_f8;
    ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_118, 1,   &v46);
    v47 = ((char *)((void *)v8)) + 176;
    v48 = *(uint128_t *)v47;
    v49 = ((char *)((void *)v8)) + 160;
    v50 = *(uint128_t *)v49;
    v51 = (struct s_1442ef830_38 *)local_250;
    local_240 = (uint64_t)a2;
    v52 = v_shuffle32x4(v_shuffle32x4(v45, v44, 0, 1, 6, 7), v42, 0, 5, 2, 3);
    v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = (uint128_t)as_u32(as_f32((uint32_t)v46) + 1.0f);
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v50), v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v48));
    v61 = v_shuffle32x4(v42, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
    v63 = v_fadd32x4(v62, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
    v64 = (uint32_t)v_fcmp_olt32x4(0, v63);
    v65 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v61, v62), v63, 0, 1, 2, 7));
    v66 = rsqrtps(v65);
    v67 = v_shuffle32x4(v45, v45, 1, 1, 5, 5);
    v68 = v_shuffle32x4(v_shuffle32x4(v45, v42, 4, 5, 2, 3), v44, 2, 0, 5, 4);
    v69 = (uint32_t)v44;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_fadd32x4(v53, v68);
    v72 = v_fsub32x4(v68, v53);
    v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
    v75 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
    v76 = (uint32_t)v73;
    v77 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v78 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v77) & v_fcmp_olt32x4(v67, v77), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v70, v67), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v65, 4, 1, 2, 3), v_shuffle32x4(v76, v76, 0, 0, 0, 0)))));
    *(uint128_t *)a2 = v78;
    v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v80 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79);
    v81 = v_fround_rtz32x4(v_fmul32x4(v80, v60));
    v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
    v83 = v_fmuladd32x4(v42, v42, v_fmuladd32x4(v41, v41, v_fmul32x4(v26, v26)));
    v84 = rsqrtps(v83);
    v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v85;
    if (v51->f0x8_32 != 0x4c5dd09a) {
        v86 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&g_14a9e88e8));
        if (v86 == NULL) {
            v87 = 1.0f;
        } else {
            v87 = as_f32(v86->f0x28_32);
        }
        if (a4 == NULL) {
            v88 = 0;
            v89 = 0.0f;
        } else if ((uint32_t)VCALL(a4, 2)(a4, &local_118, 1, v84)   != 2) {
            VCALL(a4, 2)(a4);
            v88 = 0;
            v89 = 0.0f;
        } else {
            v90 = (struct s_1442ef830_32 *)a3->f0x40_64;
            if (v90 == NULL) {
                v88 = 0;
                v89 = 0.0f;
            } else if ((uint8_t)VCALL(v90, 0)(v90, 0xa2e57123)   == 0) {
                v88 = 0;
                v89 = 0.0f;
            } else {
                *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_218 = v256(0, 0, 0, 0);
                v91 = (struct s_14190c440_2 *)sub_1442d8b30(((struct s_140054850_0 *)(local_218)), v90);
                if (*(uint8_t *)(local_250 + 12) != 1) {
                    v88 = 0;
                } else {
                    sub_14190c440(local_1d8, ((struct class_1462e6510 *)(local_248)), v91, local_240, 0, ((uint64_t)(local_218)), local_250 + 16);
                    v88 = *(uint128_t *)&local_1d8[48];
                }
                sub_1442d9960(local_1d8, ((struct class_1462e6510 *)(local_248)), ((struct s_140c7e5c0_0 *)(local_218)), v91, 0x3f800000);
                v92 = *(uint32_u *)&local_1d8[8];
                *(uint32_u *)&local_218[52] = 0;
                v93 = *(uint64_u *)&local_218[56];
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
                v94 = *(uint64_u *)&local_218[40];
                if (v94 != 0) {
                    sub_144d9c130(v94);
                }
                v95 = *(uint64_u *)&local_218[24];
                v89 = as_f32((uint32_t)(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                v96 = *(uint64_u *)&local_218[8];
                if (v96 == 0) {
                    v18 = (uint64_t)local_218;
                } else {
                    sub_144d9c130(v96);
                    v18 = (uint64_t)local_218;
                }
            }
        }
        local_128 = *(uint128_t *)(local_248 + 112);
        sub_144dc3790(&local_128, local_218);
        if (*(uint32_u *)(local_250 + 8) == 0x71de4c68) {
            v97 = (struct s_1442ef830_32 *)a3->f0x40_64;
            if (v97 == NULL) {
                v98 = (struct s_1442ef830_35 *)a3->f0x38_64;
                if (v98 == NULL) goto L_b81;
                v99 = (struct s_1442ef830_36 *)v98->f0x20_64;
                for (;;) {
                    v100 = v99->f0xc_32;
                    if (v100 == 0) goto continue_b80;
                    v101 = (void *)v99->f0x10_64;
                    v102 = 0;
                    do {
                        v103 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v101)) + v102)));
                        if (v103 != NULL) {
                            if ((uint8_t)VCALL(v103, 0)(v103, 0x8d3c5cab)   != 0) goto break_b97;
                        }
                        v102 = v102 + 8;
                    } while ((uint64_t)v100 << 3 != v102);
                continue_b80:
                    v99 = (struct s_1442ef830_36 *)v99->f0x28_64;
                    if (v99 == NULL) goto L_b81;
                }
            } else {
                v104 = (struct s_1442ef830_33 *)v97->f0x20_64;
                for (;;) {
                    v105 = v104->f0xc_32;
                    if (v105 != 0) {
                        v106 = (void *)v104->f0x10_64;
                        v107 = 0;
                        do {
                            v103 = ((struct s_140295220_33 *)(*(ptr_u *)(((char *)(v106)) + v107)));
                            if (v103 != NULL) {
                                if ((uint8_t)VCALL(v103, 0)(v103, 0x8d3c5cab)   != 0) goto break_b97;
                            }
                            v107 = v107 + 8;
                        } while ((uint64_t)v105 << 3 != v107);
                    }
                    v104 = (struct s_1442ef830_33 *)v104->f0x28_64;
                    if (v104 == NULL) goto L_b81;
                }
            }
        break_b97:
            v108 = v_fsub32x4(v88, *(uint128_u *)local_218);
            local_138 = *(uint128_t *)(local_248 + 112);
            sub_144dc3790(&local_138, local_238);
            v109 = *(uint128_t *)local_238;
            v110 = (void *)v103->f0x20_64;
            local_158 = v108;
            local_148 = v109;
            sub_1442c3fb0(v110, local_1d8, &local_148, &local_158);
            v88 = *(uint128_t *)local_1d8;
        }
    L_b81:
        if (*(uint8_t *)(local_250 + 12) != 1) {
            local_168 = *(uint128_t *)(local_248 + 112);
            sub_144dc3790(&local_168, local_1d8);
        } else {
            *(uint128_t *)local_1d8 = v88;
        }
        v111 = (struct s_1400d0320_1 *)local_248;
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v111,   &v112);
        if ((uint8_t)sub_142bf68f0(((char *)((void *)v8)) + 32, ((struct s_140014c20_0 *)(local_238)), v111, ((uint64_t)(local_1d8)), (uint32_t)v112, 0x40400000, 0, 1) != 0) {
            if (*(uint8_t *)(local_250 + 20) != 1) {
                v113 = *(uint32_u *)(local_250 + 8);
                if (v113 != 0xeee0a2b6) {
                    v114 = v113;
                    v115 = 0x3fc90fdb;
                    v116 = 0;
                    goto L_b92;
                }
            } else {
                v117 = sub_142bf7360(((struct s_140e77940_0 *)(((char *)((void *)v8)) + 32)));
                v118 = *(uint32_u *)(local_250 + 8);
                if (((v118 != 0xeee0a2b6) | (uint8_t)v117) != 0) {
                    if ((uint8_t)v117 == 0) {
                        v114 = v118;
                        v115 = 0x3fc90fdb;
                        v116 = 0;
                        goto L_b92;
                    }
                    v115 = (uint128_t)as_u32(*(float_u *)&g_1491ad5e8 * 0.017453292f);
                    v114 = v118;
                    v116 = 1;
                    goto L_b92;
                }
            }
            v119 = *(uint128_t *)v47;
            v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v121 = v_fmuladd32x4(v_shuffle64x2(v120, v120, 1, 3), 0x4200000042000000, v119);
            v122 = (uint128_t)as_u32(v89 + v87 + *(float_u *)&local_238[8] - as_f32((uint32_t)v_shuffle64x2(v121, v121, 1, 2)));
            v123 = v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), u128(0x3f800000, 0x0), v121);
            goto L_b95;
        L_b92:
            v124 = sinf(v115);
            v125 = *(uint32_u *)&local_238[8];
            v126 = *(uint128_t *)(((char *)((void *)v8)) + 144);
            v127 = *(uint128_t *)v47;
            local_188 = v127;
            local_178 = v126;
            v128 = v87 + as_f32((uint32_t)sub_1442f0420(&local_178, &local_188, v125)) + v89 / as_f32((uint32_t)v124);
            if (((v116 ^ 1) | (v114 != 0xeee0a2b6)) != 0) {
                v129 = 0.0f;
            } else {
                v130 = cosf(*(float_u *)&g_1491ad5e8 * 0.017453292f);
                local_198 = v126;
                v129 = as_f32((uint32_t)v130) - as_f32((uint32_t)as_u128(cosf(sub_140e786c0(&local_198))));
            }
            v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v132 = *(uint128_t *)v49;
            v133 = (uint128_t)as_u32(v128 * as_f32(as_u32(v129) ^ (uint32_t)*(uint128_u *)&local_238[16]));
            v134 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = rsqrtps(v136);
            v138 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = rsqrtps(v140);
            v142 = (uint64_t)v_fmul32x4(v126, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141));
            v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = rsqrtps(v145);
            v123 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v142), v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v_fmul32x4(v132, v_shuffle32x4((uint128_t)as_u32(v128), (uint128_t)as_u32(v128), 0, 0, 0, 0)), v_fmuladd32x4(v_shuffle64x2(v131, v131, 1, 3), 0x4200000042000000, v127)));
        L_b95:
            v147 = (void *)local_240;
            v148 = v_fround_rtz32x4(v_fmul32x4(v80, v123));
            *(uint128_t *)v147 = v78;
            v149 = v_truncsats32to16x4(v_ftosi_rtz32x4(v148));
            *(uint128_t *)(((char *)(v147)) + 16) = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v148, u128(0xc2000000c2000000, 0xc2000000c2000000), v123), 4, 5, 2, 3), ((uint128_t)v149 << 64) | v149, 0, 1, 2, 4);
            *(uint128_t *)(((char *)(v147)) + 32) = v85;
        }
    } else {
        v150 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        v151 = v_fround_rtz32x4(v_fmul32x4(v80, v150));
        v152 = v_truncsats32to16x4(v_ftosi_rtz32x4(v151));
        *(uint128_t *)(local_240 + 16) = v_shuffle32x4(v_shuffle32x4(v150, v_fmuladd32x4(v151, u128(0xc2000000c2000000, 0xc2000000c2000000), v150), 4, 5, 2, 3), ((uint128_t)v152 << 64) | v152, 0, 1, 2, 4);
    }
    v153 = v8->f0x34_32;
    v154 = (struct s_1452290f0_2 *)sub_140b961d0(v8->f0x20_32);
    sub_1413f8920(((struct s_1402da0c0_46 *)(local_240)), v154, v153);
    return 1;
}

float sub_1442f0420(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3;
    float v4;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = (a3 - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) / as_f32((uint32_t)as_u128(sinf(sub_140e786c0(&local_28))));
    return v4;
}
