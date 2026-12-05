#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ee290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400763f0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140301860.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140758390.h"
#include "unsorted/140877700.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/140fdd7d0.h"
#include "unsorted/14107d130.h"
#include "unsorted/14117a350.h"
#include "unsorted/141478700.h"
#include "unsorted/141cc2ad0.h"
#include "unsorted/141dfa5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145034300.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145351650.h"

int8_t sub_1437ee290(struct s_1437ee290_0 *a1, struct s_1437ee290_1 *a2, uint8_t a3)
{
    uint32_t v1, v5;
    void *v2, *v3, *v7, *v76, *v77, *v88;
    struct s_1437ee290_33 *v4;
    uint64_t v6, v21, v23, v36, v44, v97, v102, v115;
    struct s_1437ee290_34 *v8;
    struct s_1437ee290_36 *v9;
    uint16_t v10, v11, v34, v35, v95, v96, v113, v114;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v27, v30, v31, v32, v33, v37, v38,
        v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v89, v90, v91, v92, v98, v99, v100, v101, v103, v104, v105, v106, v107,
        v108, v109, v110;
    struct s_1437ee290_38 *v13;
    struct s_1437ee290_39 *v22;
    struct s_1437ee290_48 *v28;
    struct s_1437ee290_50 *v29;
    struct s_1437ee290_40 *v68;
    float v74, v75;
    struct s_1437ee290_41 *v93;
    struct s_1437ee290_43 *v94;
    struct s_1437ee290_45 *v111;
    struct s_1437ee290_47 *v112;
    uint8_t local_f0[6];
    uint128_t local_e8;

    v1 = a1->f0x98_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return (uint8_t)0 & 1;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return (uint8_t)0 & 1;
    }
    sub_14032bdc0(v4->f0x10_32, local_f0, a1->f0x9c_16);
    v5 = *(uint32_u *)local_f0;
    v6 = (uint32_t)(uint16_t)v5 << 4;
    v7 = v2 + v6;
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
        return (uint8_t)0 & 1;
    }
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return (uint8_t)0 & 1;
    }
    v9 = *(ptr_u *)(v8->f0x8_64 + 32);
    if (v9 == NULL) {
        return (uint8_t)0 & 1;
    }
    if (v9->f0x10_8 == 6) {
        v10 = *(uint16_u *)&local_f0[4];
        if (v10 != 0xfffe) {
            v11 = (uint16_t)sub_1403dc2f0(v8, v10);
            if (v11 == 0xffff || v11 >= v9->f0x9a_16 || *(uint64_u *)(v9->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                return (uint8_t)0 & 1;
            }
        }
    }
    if (a2->f0x155_8 != 9) {
        v12 = *(uint128_t *)((void *)a2 + 128);
        v13 = *(ptr_u *)(a2->f0x8_64 + 32);
        v14 = v13->f0x50_32;
        v15 = v13->f0x58_32;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v13->f0x54_32;
        v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v12))));
    } else {
        v19 = *(uint128_t *)((void *)a2 + 128);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    }
    if ((a1->f0x9e_8 & 4) == 0) {
        local_e8 = v18;
        v21 = sub_1437f1370(a1, &local_e8);
        return (uint8_t)v21 & 1;
    }
    v22 = *(ptr_u *)&g_14abbf348;
    if (a3 == 0) {
        v23 = v22->f0x28_64 + v6;
        if (*(uint16_u *)(v23 + 8) != (uint16_t)(v5 >> 16)) {
            v24 = 0;
            v25 = 0x3f80000000000000;
            v26 = 0x3f800000;
            v27 = u128(0x3f800000, 0x0);
        } else {
            v28 = *(ptr_u *)v23;
            if (v28 == NULL) {
                v24 = 0;
                v25 = 0x3f80000000000000;
                v26 = 0x3f800000;
                v27 = u128(0x3f800000, 0x0);
            } else {
                v29 = *(ptr_u *)(v28->f0x8_64 + 32);
                if (v29 == NULL) {
                    v30 = 0x3f800000;
                    v31 = 0x3f80000000000000;
                    v32 = u128(0x3f800000, 0x0);
                    v33 = 0;
                } else if (v29->f0x10_8 != 6) {
                    v30 = 0x3f800000;
                    v31 = 0x3f80000000000000;
                    v32 = u128(0x3f800000, 0x0);
                    v33 = 0;
                } else {
                    v34 = *(uint16_u *)&local_f0[4];
                    if (v34 != 0xfffe) {
                        v35 = (uint16_t)sub_1403dc2f0(v28, v34);
                        if (v35 == 0xffff) {
                            v30 = 0x3f800000;
                            v31 = 0x3f80000000000000;
                            v32 = u128(0x3f800000, 0x0);
                            v33 = 0;
                        } else if (v35 >= v29->f0x9a_16) {
                            v30 = 0x3f800000;
                            v31 = 0x3f80000000000000;
                            v32 = u128(0x3f800000, 0x0);
                            v33 = 0;
                        } else {
                            v36 = v29->f0x78_64 + ((uint32_t)v35 << 6);
                            v30 = *(uint128_t *)v36;
                            v31 = *(uint128_t *)(v36 + 16);
                            v32 = *(uint128_t *)(v36 + 32);
                            v33 = *(uint128_t *)(v36 + 48);
                        }
                    } else {
                        v30 = 0x3f800000;
                        v31 = 0x3f80000000000000;
                        v32 = u128(0x3f800000, 0x0);
                        v33 = 0;
                    }
                }
                v37 = *(uint128_t *)((void *)v28 + 128);
                v38 = *(uint128_t *)((void *)v28 + 80);
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v37);
                v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
                v43 = v_fround_rtz32x4(v_fmul32x4(v40, v42));
                v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                v45 = ((uint128_t)v44 << 64) | v44;
                v46 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v45, 0, 1, 2, 4);
                v47 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v28 + 96), 4, 5, 6, 3);
                v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
                v53 = rcpps(v52);
                v54 = v_select32x4(v_fcmp_oeq32x4(v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
                v55 = v_fmul32x4(v30, v54);
                v56 = v_fmul32x4(v31, v54);
                v57 = v_fmul32x4(v54, v32);
                v58 = (uint32_t)v55;
                v59 = (uint32_t)v56;
                v60 = (uint32_t)v57;
                v61 = (uint32_t)v33;
                v62 = v_shuffle32x4(0, *(uint128_u *)((void *)v28 + 112), 4, 5, 6, 3);
                v63 = v_fmuladd32x4(v62, v_shuffle32x4(v33, v33, 2, 2, 2, 2), v_fmuladd32x4(v51, v_shuffle32x4(v33, v33, 1, 1, 1, 1), v_fmuladd32x4(v38, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v46)));
                v64 = v_shuffle32x4(v63, v45, 0, 1, 2, 4);
                v65 = v_fround_rtz32x4(v_fmul32x4(v64, v42));
                v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                v24 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                v25 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v38))), 0, 0, 1, 2, 7);
                v26 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v38)));
                v27 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v38))), 0, 0, 1, 2, 7);
            }
        }
        v67 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
        v68 = (struct s_1437ee290_40 *)a1->f0x90_64;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fadd32x4(v18, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v69, v69, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)));
        v71 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
        v72 = (uint32_t)v70;
        v73 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v71, v67, 2, 6, 3, 7), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v71, v67, 0, 4, 1, 5))));
        if (!(v68->f0x20_f32 >= as_f32((uint32_t)v73)) || !(as_f32((uint32_t)v73) >= v68->f0x30_f32)) {
            return (uint8_t)0 & 1;
        }
        v74 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3));
        if (!(v68->f0x24_f32 >= v74) || !(v74 >= v68->f0x34_f32)) {
            return (uint8_t)0 & 1;
        }
        v75 = as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2));
        if (!(v68->f0x28_f32 >= v75)) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(v75 >= v68->f0x38_f32) & 1;
    }
    v76 = (void *)v22->f0x28_64;
    v77 = *(ptr_u *)(v76 + ((uint32_t)a1->f0x98_16 << 4));
    v78 = *(uint128_t *)(v77 + 80);
    v79 = *(uint128_t *)(v77 + 128);
    v80 = *(uint128_t *)(v77 + 96);
    v81 = *(uint128_t *)(v77 + 112);
    v82 = *(uint128_t *)(a1->f0x90_64 + 48);
    v83 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v85 = v_fadd32x4(v18, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v84, v84, 1, 3)), 0x4200000042000000, v_fneg32x4(v79)));
    v86 = v_shuffle32x4(v78, v81, 0, 4, 1, 5);
    v87 = (uint32_t)v85;
    v88 = v76 + v6;
    if (*(uint16_u *)(v88 + 8) != (uint16_t)(v5 >> 16)) {
        v89 = 0x3f800000;
        v90 = 0;
        v91 = 0x3f80000000000000;
        v92 = u128(0x3f800000, 0x0);
    } else {
        v93 = *(ptr_u *)v88;
        if (v93 == NULL) {
            v89 = 0x3f800000;
            v90 = 0;
            v91 = 0x3f80000000000000;
            v92 = u128(0x3f800000, 0x0);
        } else {
            v94 = *(ptr_u *)(v93->f0x8_64 + 32);
            if (v94 == NULL || v94->f0x10_8 != 6) {
                v89 = 0x3f800000;
                v90 = 0;
                v91 = 0x3f80000000000000;
                v92 = u128(0x3f800000, 0x0);
            } else {
                v95 = *(uint16_u *)&local_f0[4];
                if (v95 == 0xfffe) {
                    v89 = 0x3f800000;
                    v90 = 0;
                    v91 = 0x3f80000000000000;
                    v92 = u128(0x3f800000, 0x0);
                } else {
                    v96 = (uint16_t)sub_1403dc2f0(v93, v95);
                    if (v96 == 0xffff || v96 >= v94->f0x9a_16) {
                        v89 = 0x3f800000;
                        v90 = 0;
                        v91 = 0x3f80000000000000;
                        v92 = u128(0x3f800000, 0x0);
                    } else {
                        v97 = v94->f0x78_64 + ((uint32_t)v96 << 6);
                        v89 = *(uint128_t *)v97;
                        v90 = *(uint128_t *)(v97 + 48);
                        v91 = *(uint128_t *)(v97 + 16);
                        v92 = *(uint128_t *)(v97 + 32);
                    }
                }
            }
        }
    }
    v98 = (uint32_t)v82;
    v99 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v78, v81, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v86, v83, 2, 6, 3, 7), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v86, v83, 0, 4, 1, 5))));
    v100 = *(uint128_t *)(a1->f0x90_64 + 32);
    v101 = v_fmuladd32x4(v92, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v89, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v90)));
    v102 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v6;
    if (*(uint16_u *)(v102 + 8) != (uint16_t)(v5 >> 16)) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
        v107 = (uint32_t)v100;
        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
        v109 = v_fmin_x86_32x4(v101, v108);
        v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
        if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) != 0 || ((uint8_t)(v110 >> 32) & 1) != 0) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    v111 = *(ptr_u *)v102;
    if (v111 == NULL) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
        v107 = (uint32_t)v100;
        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
        v109 = v_fmin_x86_32x4(v101, v108);
        v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
        if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) != 0 || ((uint8_t)(v110 >> 32) & 1) != 0) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    v112 = *(ptr_u *)(v111->f0x8_64 + 32);
    if (v112 == NULL || v112->f0x10_8 != 6) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
        v107 = (uint32_t)v100;
        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
        v109 = v_fmin_x86_32x4(v101, v108);
        v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
        if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) != 0 || ((uint8_t)(v110 >> 32) & 1) != 0) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    v113 = *(uint16_u *)&local_f0[4];
    if (v113 == 0xfffe) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
    } else {
        v114 = (uint16_t)sub_1403dc2f0(v111, v113);
        if (v114 == 0xffff || v114 >= v112->f0x9a_16) {
            v103 = 0x3f800000;
            v104 = 0;
            v105 = 0x3f80000000000000;
            v106 = u128(0x3f800000, 0x0);
        } else {
            v115 = v112->f0x78_64 + ((uint32_t)v114 << 6);
            v103 = *(uint128_t *)v115;
            v104 = *(uint128_t *)(v115 + 48);
            v105 = *(uint128_t *)(v115 + 16);
            v106 = *(uint128_t *)(v115 + 32);
        }
    }
    v107 = (uint32_t)v100;
    v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
    v109 = v_fmin_x86_32x4(v101, v108);
    v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
    if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) == 0 && ((uint8_t)(v110 >> 32) & 1) == 0) {
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    return (uint8_t)0 & 1;
}

uint64_t sub_1437eeac0(struct s_1437eeac0_0 *a1)
{
    uint32_t v1, v5, v7, v8, v10;
    struct s_1437eeac0_35 *v2;
    uint64_t v3, v12;
    struct s_1437eeac0_33 *v4;
    struct s_1437eeac0_34 *v6;
    void *v9, *v11;
    struct s_1437eeac0_36 *v13;
    uint8_t v14;

    v1 = a1->f0x4_32;
    v2 = (struct s_1437eeac0_35 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return (uint64_t)v2;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = a1->f0x0_32;
    v2 = (struct s_1437eeac0_35 *)((uint64_t)v5 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v7 >> 17) & 0x3ff) != v5 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) {
        return (uint64_t)v2;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1437eeac0_35 *)sub_141cc2ad0(*(uint32_u *)(v9 + (uint32_t)(uint64_t)v2 * v6->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0xa9_8 == 0) {
        sub_1437eec10(v2);
    }
    v10 = v2->f0x74_32;
    if (v10 == 0) {
        return (uint64_t)v2;
    }
    v11 = (void *)v2->f0x78_64;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(v11 + v12);
        v14 = v4->f0x155_8 & 0xfb;
        if (v14 == 9 && (v13->f0x9e_8 & 4) == 0) {
            v2 = (struct s_1437eeac0_35 *)(((uint64_t)v2 & 0xffffffffffffff00) | v14);
            goto continue_b15;
        }
        v2 = (struct s_1437eeac0_35 *)sub_1437ee290(v13, v4, 0);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return sub_1437efa60(v13, a1->f0x4_32);
        }
    continue_b15:
        v12 = v12 + 8;
    } while ((uint64_t)v10 << 3 != v12);
    return (uint64_t)v2;
}

void sub_1437eec10(struct s_1437eec10_0 *a1)
{
    struct s_1437eec10_33 *v1;
    struct s_1437eec10_34 *v2;
    struct s_1437eec10_35 *v3;
    struct s_1437eec10_36 *v4;
    struct s_1437eec10_37 *v5;
    uint64_t v6, v11, v14, v17, v27, v31, v34, v35, v40, v42, v54, v55, v57, v66, v70, v77, v79, v81,
        v88, v93, v96, v106, v108, v115, v120, v122, v125, v129, v131, v137, v146, v159;
    int16_t v7, v8, v36;
    struct s_1437eec10_38 *v9;
    struct s_1437eec10_39 *v10, *v24;
    uint32_t v12, v15, v16, v26, v29, v30, v32, v43, v45, v52, v53, v65, v68, v69, v71, v78, v87, v90,
        v91, v95, v98, v107, v114, v117, v118, v121, v128, v133, v136, v158;
    struct s_1437eec10_40 *v13;
    uint16_t v18, v19, v21, v22, v39, v51, v58, v59, v61, v62, v76, v80, v82, v84, v105, v109, v110, v111,
        v144, v145;
    void *v20, *v28, *v33, *v38, *v46, *v47, *v48, *v60, *v67, *v89, *v94, *v99, *v100, *v101, *v116,
        *v124, *v148;
    struct s_1437efb00_0 *v23;
    struct s_1437eec10_41 *v25;
    struct s_1437eec10_42 *v37;
    struct s_1437eec10_43 *v41;
    struct s_1437eec10_44 *v44;
    struct s_1437eec10_45 *v49;
    struct s_1437eec10_46 *v50, *v56;
    struct s_1437efb00_0 *v63;
    struct s_1437eec10_49 *v64;
    struct s_1437eec10_51 *v72;
    struct s_1437eec10_52 *v73;
    struct s_1437eec10_53 *v74;
    struct s_1437eec10_54 *v75;
    struct s_1437eec10_56 *v83;
    struct s_1437eec10_60 *v85;
    struct s_1437eec10_61 *v86;
    struct s_1437eec10_63 *v92;
    struct s_1437eec10_64 *v97;
    struct s_1437eec10_65 *v102;
    struct s_1437eec10_66 *v103;
    struct s_1437eec10_67 *v104;
    struct s_1437eec10_71 *v112;
    struct s_1437eec10_72 *v113;
    struct s_1437eec10_74 *v119;
    struct s_1437eec10_75 *v123;
    uint8_t v126, v160;
    struct s_1437eec10_76 *v127;
    struct s_1437eec10_78 *v130;
    uint128_t v132, v134, v138, v139, v140, v141, v147, v149, v150, v151, v152, v153, v154, v155, v156;
    struct s_1437eec10_79 *v135;
    struct s_1437eec10_81 *v142;
    struct s_1437eec10_83 *v143;
    bool v157;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[80];
    uint128_t local_f8;
    uint8_t local_e8[16];

    if (a1->f0xa9_8 != 0) {
        return;
    }
    a1->f0xa9_8 = 1;
    v1 = (struct s_1437eec10_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1437eec10_34 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1437eec10_35 *)v2->f0x1a8_64;
    local_170 = (uint64_t)a1;
    v4 = (struct s_1437eec10_36 *)v3->f0x10_64;
    v5 = (struct s_1437eec10_37 *)v4->f0x20_64;
    v6 = v4->f0x28_64;
    local_168 = v6;
    local_150 = (uint64_t)v5;
    if ((v6 >> 40) & 1) {
        sub_145351650(local_148, v2);
        v7 = *(uint16_u *)&local_148[8];
        v8 = *(uint16_u *)&local_148[10];
        if (v7 < v8) {
            v9 = *(ptr_u *)local_148;
            local_158 = local_170 + 32;
            v10 = (struct s_1437eec10_39 *)v9->f0x170_64;
            v11 = (uint16_t)v7;
            v12 = (uint16_t)v8;
            do {
                v13 = (struct s_1437eec10_40 *)v9->f0x1a8_64;
                if (v10 == NULL) {
                    v14 = (int16_t)v11;
                    if ((*(uint8_t *)(v13->f0x20_64 + v14 * 112 + 2) & 0x40) == 0) {
                        v15 = (uint32_t)v11 + 1;
                        *(uint16_u *)&local_148[8] = v15;
                        v11 = v15;
                        v10 = NULL;
                        continue;
                    }
                } else {
                    v14 = *(int16_u *)(v10->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v11 * 24 + 8);
                    if ((*(uint8_t *)(v13->f0x20_64 + v14 * 112 + 2) & 0x40) == 0) {
                        v16 = (uint32_t)v11 + 1;
                        *(uint16_u *)&local_148[8] = v16;
                        v11 = v16;
                        goto L_b30;
                    }
                }
                v17 = v3->f0x20_64 + v14 * 112;
                v18 = *(uint16_u *)(v17 + 26);
                v19 = *(uint16_u *)(v17 + 32);
                if (v19 > v18) {
                    v20 = (void *)(v3->f0x28_64 + ((uint32_t)((uint64_t)v18 * 5) << 4) + 74);
                    v21 = v19 - (uint32_t)v18;
                    do {
                        v22 = *(uint16_u *)v20;
                        if (v22 != 0xffff) {
                            if (*(uint64_u *)(v5->f0x88_64 + ((uint32_t)v22 << 4)) == 0x10000000000) goto L_b29;
                        }
                        v20 = v20 + 80;
                        v21 = v21 - 1;
                    } while (v21 != 0);
                }
                v23 = (struct s_1437efb00_0 *)sub_144f97130(96);
                if (v23 != NULL) {
                    v24 = (struct s_1437eec10_39 *)v9->f0x170_64;
                    if (v24 != NULL) {
                        v11 = *(uint16_u *)(v24->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v11 * 24 + 8);
                    }
                    sub_1437efb00(v23, v3, v2, v1, (uint16_t)v11);
                }
                v25 = (struct s_1437eec10_41 *)local_170;
                v26 = v25->f0x14_32;
                if (v26 != v25->f0x10_32) {
                    v27 = v26;
                    v28 = (void *)v25->f0x18_64;
                } else {
                    v29 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                    if (v29 < 11) {
                        v30 = v26;
                        v28 = (void *)local_158;
                    } else {
                        v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                        v30 = v25->f0x14_32;
                    }
                    if (v30 != 0) {
                        memcpy(v28, v25->f0x18_64, (uint64_t)v30 << 3);
                    }
                    v31 = v25->f0x18_64;
                    if (((v31 == 0) | (local_158 == v31)) == 0) {
                        sub_144d9c130(v31);
                    }
                    v25->f0x18_64 = (uint64_t)v28;
                    v25->f0x10_32 = v29;
                    v27 = v25->f0x14_32;
                }
                v25->f0x14_32 = v27 + 1;
                *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v27 << 3)) = v23;
                v9 = *(ptr_u *)local_148;
                v11 = *(uint16_u *)&local_148[8];
                v10 = (struct s_1437eec10_39 *)v9->f0x170_64;
                v12 = *(uint16_u *)&local_148[10];
                v5 = (struct s_1437eec10_37 *)local_150;
            L_b29:
                v32 = (uint32_t)v11 + 1;
                *(uint16_u *)&local_148[8] = v32;
                if (v10 == NULL) {
                    v11 = v32;
                    v10 = NULL;
                    continue;
                }
                v11 = v32;
            L_b30:
                if ((int16_t)v11 >= (int16_t)v12) continue;
                v33 = (void *)v10->f0x158_64;
                v34 = (int16_t)v11;
                v35 = (uint32_t)(v11 + 1);
                for (;;) {
                    v11 = (uint32_t)v34;
                    v36 = *(uint16_u *)(v33 + v11 * 24 + 8);
                    if (v36 != -1 && *(uint16_u *)(v10->f0x180_64 + ((uint64_t)(uint32_t)v36 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_148[8] = v35;
                    if ((uint16_t)(-v12 + v35 + 1) == 1) goto break_b39;
                    v34 = v34 + 1;
                    v35 = (uint32_t)v35 + 1;
                }
            } while ((int16_t)v11 < (int16_t)v12);
        }
    break_b39:
        v37 = *(ptr_u *)&local_148[16];
        if (v37 != NULL) {
            v38 = *(ptr_u *)&local_148[24];
            v39 = *(uint16_u *)v38;
            *(uint16_u *)v38 = v39 - 1;
            if (v39 == 1) {
                v40 = v37->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v41->f0x1440_8 = 1;
                    v42 = sub_1400063f0();
                    v41->f0x1438_64 = v42;
                } else {
                    v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v42 != v40) {
                    sub_1402c59f0(v37);
                }
            }
        }
    }
    v43 = v1->f0x9c_32;
    *(ptr_u *)&local_148[72] = v3;
    local_160 = (uint64_t)v2;
    v44 = (struct s_1437eec10_44 *)sub_144e525d0(v43);
    local_158 = (uint64_t)v1;
    if (v44 != NULL) {
        v45 = v44->f0x1c_32;
        if (v45 != 0) {
            v46 = (void *)v44->f0x20_64;
            *(uint64_u *)&local_148[64] = local_170 + 32;
            v47 = v46;
            do {
                v48 = *(ptr_u *)v47;
                if (v48 == NULL) goto L_b78;
                v49 = *(ptr_u *)v48;
                if (v49 == NULL) goto L_b78;
                if ((uint8_t)VCALL(v49, 22)(v49)   == 0) goto L_b78;
                v50 = (struct s_1437eec10_46 *)v49->f0x1a8_64;
                if ((*(uint64_u *)(v50->f0x10_64 + 40) & 0x10000000000) == 0) goto L_b78;
                v51 = v50->f0x36_16;
                if (v51 == 0) {
                    v52 = 0;
                } else {
                    v52 = 0;
                    for (;;) {
                        if ((uint16_t)VCALL(v49, 129)(v49, v52)   != 0xffff) break;
                        v53 = v52 + 1;
                        if (v51 == (uint16_t)v53) goto L_b78;
                        v52 = v53;
                    }
                }
                if ((uint16_t)v52 >= v51) goto L_b78;
                for (;;) {
                    v54 = (uint32_t)((uint64_t)(uint16_t)v52 * 5) << 4;
                    v55 = (int64_t)*(int16_u *)(v50->f0x28_64 + v54 + 72) * 112;
                    if ((*(uint8_t *)(v50->f0x20_64 + v55 + 2) & 0x40) != 0) {
                        v56 = (struct s_1437eec10_46 *)v49->f0x1a8_64;
                        v57 = v56->f0x20_64 + v55;
                        v58 = *(uint16_u *)(v57 + 26);
                        v59 = *(uint16_u *)(v57 + 32);
                        if (v59 > v58) {
                            v60 = (void *)(v56->f0x28_64 + ((uint32_t)((uint64_t)v58 * 5) << 4) + 74);
                            v61 = v59 - (uint32_t)v58;
                            do {
                                v62 = *(uint16_u *)v60;
                                if (v62 != 0xffff) {
                                    if (*(uint64_u *)(*(uint64_u *)(local_150 + 136) + ((uint32_t)v62 << 4)) == 0x10000000000) goto L_b75;
                                }
                                v60 = v60 + 80;
                                v61 = v61 - 1;
                            } while (v61 != 0);
                        }
                        v63 = (struct s_1437efb00_0 *)sub_144f97130(96);
                        if (v63 != NULL) {
                            sub_1437efb00(v63, v49->f0x1a8_64, v49, v1, *(uint16_u *)(v50->f0x28_64 + v54 + 72));
                        }
                        v64 = (struct s_1437eec10_49 *)local_170;
                        v65 = v64->f0x14_32;
                        if (v65 != v64->f0x10_32) {
                            v66 = v65;
                            v67 = (void *)v64->f0x18_64;
                        } else {
                            v67 = *(ptr_u *)&local_148[64];
                            *(ptr_u *)&local_148[56] = v63;
                            v68 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                            if (v68 < 11) {
                                v69 = v65;
                            } else {
                                v67 = (void *)sub_144d9c140(8, (uint64_t)v68 << 3);
                                v69 = *(uint32_u *)(local_170 + 20);
                            }
                            v64 = (struct s_1437eec10_49 *)local_170;
                            *(ptr_u *)&local_148[48] = v67;
                            if (v69 != 0) {
                                memcpy(v67, v64->f0x18_64, (uint64_t)v69 << 3);
                                v67 = *(ptr_u *)&local_148[48];
                            }
                            v70 = v64->f0x18_64;
                            if (((v70 == 0) | (*(uint64_u *)&local_148[64] == v70)) != 0) {
                                v63 = *(ptr_u *)&local_148[56];
                            } else {
                                sub_144d9c130(v70);
                                v67 = *(ptr_u *)&local_148[48];
                                v63 = *(ptr_u *)&local_148[56];
                            }
                            v64->f0x18_64 = (uint64_t)v67;
                            v64->f0x10_32 = v68;
                            v66 = v64->f0x14_32;
                        }
                        v64->f0x14_32 = v66 + 1;
                        v1 = (struct s_1437eec10_33 *)local_158;
                        *(ptr_u *)(v67 + ((uint64_t)(uint32_t)v66 << 3)) = v63;
                    }
                    for (;;) {
                    L_b75:
                        v71 = v52 + 1;
                        if ((uint16_t)v71 >= v51) goto L_b78;
                        if ((uint16_t)VCALL(v49, 129)(v49, v71)   == 0xffff) {
                            v52 = v71;
                        } else {
                            break;
                        }
                    }
                    v52 = v71;
                }
            L_b78:
                v47 = v47 + 8;
            } while ((uint64_t)v47 != (uint64_t)v46 + ((uint64_t)v45 << 3));
        }
    }
    v72 = (struct s_1437eec10_51 *)local_150;
    if (v72->f0x88_64 != 0) {
        v73 = (struct s_1437eec10_52 *)local_158;
        v74 = (struct s_1437eec10_53 *)local_160;
        if ((local_168 & 0x10000000000) != 0) {
            v75 = (struct s_1437eec10_54 *)v74->f0x1a8_64;
            v76 = v75->f0x36_16;
            if (v76 == 0) {
                v77 = 0;
            } else {
                v77 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v74, 129)(v74, (uint32_t)v77)   != 0xffff) break;
                    v78 = (uint32_t)v77 + 1;
                    if (v76 == (uint16_t)v78) goto L_b107;
                    v77 = v78;
                }
            }
            if ((uint16_t)v77 < v76) {
                local_168 = local_170 + 128;
                for (;;) {
                    v79 = v75->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v77 * 5) << 4);
                    v80 = *(uint16_u *)(v79 + 74);
                    if (v80 != 0xffff) {
                        v81 = *(uint64_u *)(v72->f0x88_64 + ((uint32_t)v80 << 4));
                        if ((v81 & 0x10000000000) != 0) {
                            v82 = *(uint16_u *)(v79 + 72);
                            if ((uint8_t)sub_144e3f970(*(uint64_u *)(local_160 + 368), v82) == 0) {
                                v83 = *(ptr_u *)&local_148[72];
                                v84 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v83->f0x10_64 + 32) + 112) + ((uint64_t)v80 << 3)) + 18);
                                v85 = (struct s_1437eec10_60 *)sub_144f97130(160);
                                if (v85 != NULL) {
                                    sub_1437efcc0(v85, v83, local_160, v73, v84, v82, (v81 & 0xfffffeffffffffff) == 0);
                                }
                                v86 = (struct s_1437eec10_61 *)local_170;
                                v87 = v86->f0x74_32;
                                if (v87 != v86->f0x70_32) {
                                    v88 = v87;
                                    v89 = (void *)v86->f0x78_64;
                                } else {
                                    v90 = (v87 < 2 ? 1 : v87 >> 1) + v87;
                                    if (v90 < 5) {
                                        v91 = v87;
                                        v89 = (void *)local_168;
                                    } else {
                                        v89 = (void *)sub_144d9c140(8, (uint64_t)v90 << 3);
                                        v91 = *(uint32_u *)(local_170 + 116);
                                    }
                                    v92 = (struct s_1437eec10_63 *)local_170;
                                    if (v91 != 0) {
                                        memcpy(v89, v92->f0x78_64, (uint64_t)v91 << 3);
                                    }
                                    v93 = v92->f0x78_64;
                                    if (((v93 == 0) | (local_168 == v93)) == 0) {
                                        sub_144d9c130(v93);
                                    }
                                    v86 = (struct s_1437eec10_61 *)local_170;
                                    v73 = (struct s_1437eec10_52 *)local_158;
                                    v86->f0x78_64 = (uint64_t)v89;
                                    v86->f0x70_32 = v90;
                                    v88 = v86->f0x74_32;
                                }
                                v86->f0x74_32 = v88 + 1;
                                *(ptr_u *)(v89 + ((uint64_t)(uint32_t)v88 << 3)) = v85;
                                v72 = (struct s_1437eec10_51 *)local_150;
                                if ((v85->f0x9e_8 & 2) != 0) {
                                    sub_1405d2f10(local_170);
                                }
                            }
                        }
                    }
                    v94 = (void *)local_160;
                    do {
                        v95 = v77 + 1;
                        if ((uint16_t)v95 >= v76) goto L_b107;
                        v96 = VCALL(v94, 129)(v94, v95);
                        v77 = (uint32_t)v77 + 1;
                    } while ((uint16_t)v96 == 0xffff);
                }
            }
        }
    L_b107:
        v97 = (struct s_1437eec10_64 *)sub_144e525d0(v73->f0x9c_32);
        if (v97 != NULL) {
            v98 = v97->f0x1c_32;
            if (v98 != 0) {
                v99 = (void *)v97->f0x20_64;
                local_160 = local_170 + 128;
                v100 = v99;
                do {
                    v101 = *(ptr_u *)v100;
                    if (v101 == NULL) goto L_b138;
                    v102 = *(ptr_u *)v101;
                    if (v102 == NULL) goto L_b138;
                    if ((uint8_t)VCALL(v102, 22)(v102)   == 0) goto L_b138;
                    v103 = (struct s_1437eec10_66 *)v102->f0x1a8_64;
                    v104 = (struct s_1437eec10_67 *)v103->f0x10_64;
                    if ((v104->f0x28_64 & 0x10000000000) == 0) goto L_b138;
                    v105 = v103->f0x36_16;
                    local_150 = v104->f0x20_64;
                    if (v105 == 0) {
                        v106 = 0;
                    } else {
                        v106 = 0;
                        for (;;) {
                            if ((uint16_t)VCALL(v102, 129)(v102, (uint32_t)v106)   != 0xffff) break;
                            v107 = (uint32_t)v106 + 1;
                            if (v105 == (uint16_t)v107) goto L_b138;
                            v106 = v107;
                        }
                    }
                    if ((uint16_t)v106 >= v105) goto L_b138;
                    for (;;) {
                        v108 = v103->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v106 * 5) << 4);
                        v109 = *(uint16_u *)(v108 + 74);
                        if (v109 != 0xffff) {
                            if (*(uint64_u *)(*(uint64_u *)(local_150 + 136) + ((uint32_t)v109 << 4)) == 0x10000000000) {
                                v110 = *(uint16_u *)(v108 + 72);
                                if ((uint8_t)sub_144e3f970(v102->f0x170_64, v110) == 0) {
                                    v111 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v102->f0x1a8_64 + 16) + 32) + 112) + ((uint64_t)v109 << 3)) + 18);
                                    v112 = (struct s_1437eec10_71 *)sub_144f97130(160);
                                    if (v112 != NULL) {
                                        sub_1437efcc0(v112, v102->f0x1a8_64, v102, local_158, v111, v110, 1);
                                    }
                                    v113 = (struct s_1437eec10_72 *)local_170;
                                    v114 = v113->f0x74_32;
                                    if (v114 != v113->f0x70_32) {
                                        v115 = v114;
                                        v116 = (void *)v113->f0x78_64;
                                    } else {
                                        v117 = (v114 < 2 ? 1 : v114 >> 1) + v114;
                                        if (v117 < 5) {
                                            v118 = v114;
                                            v116 = (void *)local_160;
                                        } else {
                                            v116 = (void *)sub_144d9c140(8, (uint64_t)v117 << 3);
                                            v118 = *(uint32_u *)(local_170 + 116);
                                        }
                                        v119 = (struct s_1437eec10_74 *)local_170;
                                        local_168 = (uint64_t)v112;
                                        if (v118 != 0) {
                                            memcpy(v116, v119->f0x78_64, (uint64_t)v118 << 3);
                                            v119 = (struct s_1437eec10_74 *)local_170;
                                            v112 = (struct s_1437eec10_71 *)local_168;
                                        }
                                        v120 = v119->f0x78_64;
                                        if (((v120 == 0) | (local_160 == v120)) == 0) {
                                            sub_144d9c130(v120);
                                            v112 = (struct s_1437eec10_71 *)local_168;
                                        }
                                        v113 = (struct s_1437eec10_72 *)local_170;
                                        v113->f0x78_64 = (uint64_t)v116;
                                        v113->f0x70_32 = v117;
                                        v115 = v113->f0x74_32;
                                    }
                                    v113->f0x74_32 = v115 + 1;
                                    *(ptr_u *)(v116 + ((uint64_t)(uint32_t)v115 << 3)) = v112;
                                    if ((v112->f0x9e_8 & 2) != 0) {
                                        sub_1405d2f10(local_170);
                                    }
                                }
                            }
                        }
                        do {
                            v121 = v106 + 1;
                            if ((uint16_t)v121 >= v105) goto L_b138;
                            v122 = VCALL(v102, 129)(v102, v121);
                            v106 = (uint32_t)v106 + 1;
                        } while ((uint16_t)v122 == 0xffff);
                    }
                L_b138:
                    v100 = v100 + 8;
                } while ((uint64_t)v100 != (uint64_t)v99 + ((uint64_t)v98 << 3));
            }
        }
    }
    v123 = (struct s_1437eec10_75 *)local_170;
    v124 = (void *)v123->f0x78_64;
    v125 = v123->f0x74_32;
    sub_1437effa0(v124, v124 + (v125 << 3), v125);
    if (v123->f0x14_32 == 0) {
        return;
    }
    v126 = 0;
    do {
        v127 = *(ptr_u *)(v123->f0x18_64 + ((uint64_t)v126 << 3));
        v128 = v127->f0x58_32;
        v129 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v128 << 4);
        if (*(uint16_u *)(v129 + 8) != (uint16_t)(v128 >> 16)) goto continue_b160;
        v130 = *(ptr_u *)v129;
        if (v130 == NULL || v123->f0x74_32 == 0) goto continue_b160;
        v131 = 0;
        v132 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v133 = 0xffffffff;
        do {
            v134 = v_fadd32x4(*(uint128_t *)((void *)v127 + 64), *(uint128_u *)((void *)v127 + 48));
            v135 = *(ptr_u *)(v123->f0x78_64 + (v131 << 3));
            sub_14032bdc0(v130->f0x10_32, local_148, v135->f0x9c_16);
            v136 = *(uint32_u *)local_148;
            v137 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v136 << 4);
            if (*(uint16_u *)(v137 + 8) != (uint16_t)(v136 >> 16)) {
                v138 = 0x3f80000000000000;
                v139 = 0;
                v140 = 0x3f800000;
                v141 = u128(0x3f800000, 0x0);
            } else {
                v142 = *(ptr_u *)v137;
                if (v142 == NULL) {
                    v138 = 0x3f80000000000000;
                    v139 = 0;
                    v140 = 0x3f800000;
                    v141 = u128(0x3f800000, 0x0);
                } else {
                    v143 = *(ptr_u *)(v142->f0x8_64 + 32);
                    if (v143 == NULL) {
                        v138 = 0x3f80000000000000;
                        v139 = 0;
                        v140 = 0x3f800000;
                        v141 = u128(0x3f800000, 0x0);
                    } else if (v143->f0x10_8 != 6) {
                        v138 = 0x3f80000000000000;
                        v139 = 0;
                        v140 = 0x3f800000;
                        v141 = u128(0x3f800000, 0x0);
                    } else {
                        v144 = *(uint16_u *)&local_148[4];
                        if (v144 == 0xfffe) {
                            v138 = 0x3f80000000000000;
                            v139 = 0;
                            v140 = 0x3f800000;
                            v141 = u128(0x3f800000, 0x0);
                        } else {
                            v145 = (uint16_t)sub_1403dc2f0(v142, v144);
                            if (v145 == 0xffff || v145 >= v143->f0x9a_16) {
                                v138 = 0x3f80000000000000;
                                v139 = 0;
                                v140 = 0x3f800000;
                                v141 = u128(0x3f800000, 0x0);
                            } else {
                                v146 = v143->f0x78_64 + ((uint32_t)v145 << 6);
                                v138 = *(uint128_t *)(v146 + 16);
                                v139 = *(uint128_t *)(v146 + 48);
                                v140 = *(uint128_t *)v146;
                                v141 = *(uint128_t *)(v146 + 32);
                            }
                        }
                    }
                }
            }
            v147 = v_shuffle32x4(v138, 0, 0, 4, 1, 5);
            v148 = (void *)v135->f0x90_64;
            v149 = v_fsub32x4(v_fmul32x4(v134, u128(0x3f0000003f000000, 0x3f0000003f000000)), v139);
            v150 = v_shuffle32x4(v140, v141, 0, 4, 1, 5);
            v151 = (uint32_t)v149;
            v152 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v140, v141, 2, 6, 3, 7), v_shuffle32x4(v138, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v150, v147, 2, 6, 3, 7), v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v147, 0, 4, 1, 5), v_shuffle32x4(v151, v151, 0, 0, 0, 0))));
            local_f8 = v152;
            if ((uint8_t)VCALL(v148, 21)(v148, &local_f8, local_148, local_e8)   == 0) {
                v153 = 0;
            } else {
                v154 = v_fsub32x4(v152, *(uint128_u *)local_148);
                v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
                v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v153 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            }
            v123 = (struct s_1437eec10_75 *)local_170;
            v157 = v_fcmp_olt32x4(v153, v132) != 0;
            v158 = v157 ? (uint32_t)v131 : v133;
            if (v157) {
                v132 = v153;
            }
            v131 = v131 + 1;
            v133 = v158;
        } while (v131 < v123->f0x74_32);
        if (v158 != -1) {
            v159 = (uint64_t)v158 << 3;
            sub_1437f0d00(*(uint64_u *)(v123->f0x78_64 + v159), v126);
            v127->f0x50_64 = *(uint64_u *)(v123->f0x78_64 + v159);
        }
    continue_b160:
        v160 = v126 + 1;
        v126 = v160;
    } while (v123->f0x14_32 > v126);
    return;
}

void *sub_1437efa60(struct s_1437efa60_0 *a1, uint32_t a2)
{
    struct s_1437efa60_32 *v1, *v3, *v9;
    uint32_t v2;
    uint64_t v4, v10;
    int64_t v5;
    void *v6, *v8;
    uint16_t v7;

    v1 = (struct s_1437efa60_32 *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        v5 = v2;
        do {
            v4 = v4 >> 1;
            v6 = (void *)v3 + (v4 << 3);
            v7 = *(uint16_u *)v6;
            if ((uint8_t)(v7 == (uint16_t)a2 ? (uint32_t)(*(uint16_u *)(v6 + 2) < (uint16_t)(a2 >> 16)) : (uint32_t)(v7 < (uint16_t)a2)) != 0) {
                v4 = ~v4 + v5;
                v3 = v6 + 8;
            }
            v5 = v4;
        } while (v5 > 0);
    }
    v8 = (void *)v1 + ((uint64_t)v2 << 3);
    if (v3 == v8 || v3->f0x0_32 != a2) {
        sub_14117a350(a1, a2, 0);
        v9 = (struct s_1437efa60_32 *)a1->f0x30_64;
        v10 = a1->f0x2c_32;
        return sub_141dfa5e0(v9, (void *)v9 + (v10 << 3), v10);
    }
    return v8;
}

struct s_1437efb00_0 *sub_1437efb00(struct s_1437efb00_0 *a1, struct s_1437efb00_1 *a2, struct s_1437efb00_2 *a3, void *a4, uint16_t a5)
{
    int16_t v1, v11, v12;
    void *v2, *v4, *v5, *v10, *v19;
    uint64_t v3, v13, v14;
    uint16_t v6, v7, v15, v16;
    uint32_t v8, v9, v17, v18;
    uint64_t local_c0;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_48 = (uint64_t)a4;
    local_50 = (uint64_t)a3;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x28_64 = (uint64_t)a4;
    v2 = (void *)a1 + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    a1->f0x5c_16 = v1;
    v3 = (int64_t)v1 * 112;
    a1->f0x58_32 = a3->f0x10_32;
    *(ptr_u *)local_98 = &local_48;
    *(ptr_u *)&local_98[8] = &local_50;
    *(ptr_u *)&local_98[16] = &local_68;
    local_78 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    *(ptr_u *)&local_98[24] = &local_78;
    local_68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v4 = (void *)a2->f0x20_64;
    v5 = v4 + v3;
    v6 = *(uint16_u *)(v5 + 26);
    v7 = *(uint16_u *)(v5 + 28);
    if (v6 < v7) {
        v8 = v6;
        do {
            *(ptr_u *)local_a8 = a2;
            *(uint16_u *)&local_a8[8] = v8;
            *(uint16_u *)&local_a8[10] = v7;
            sub_1437f0d20(local_98, local_a8);
            v9 = v8 + 1;
            v8 = v9;
        } while (v7 != (uint16_t)v8);
        v4 = (void *)a2->f0x20_64;
    }
    v10 = v4 + v3;
    v11 = *(uint16_u *)(v10 + 20);
    local_c0 = (uint64_t)v2;
    v12 = *(uint16_u *)(v10 + 24) + v11;
    if (v11 < v12) {
        v13 = v11;
        do {
            v14 = a2->f0x20_64 + v13 * 112;
            v15 = *(uint16_u *)(v14 + 26);
            v16 = *(uint16_u *)(v14 + 32);
            if (v15 < v16) {
                v17 = v15;
                do {
                    *(ptr_u *)local_b8 = a2;
                    *(uint16_u *)&local_b8[8] = v17;
                    *(uint16_u *)&local_b8[10] = v16;
                    sub_1437f0d20(local_98, local_b8);
                    v18 = v17 + 1;
                    v17 = v18;
                } while (v16 != (uint16_t)v17);
            }
            v13 = v13 + 1;
        } while (v13 != (uint64_t)v12);
    }
    v19 = (void *)local_c0;
    *(uint128_t *)((void *)a1 + 64) = local_68;
    *(uint128_t *)v19 = local_78;
    return a1;
}

struct s_1437efcc0_0 *sub_1437efcc0(struct s_1437efcc0_0 *a1, struct s_1437efcc0_1 *a2, struct s_1437efcc0_2 *a3, struct s_144e8f3d0_0 *a4, uint16_t a5, uint16_t a6, uint8_t a7)
{
    uint16_t v1, v18, v19;
    uint8_t v2, v4, v5;
    uint64_t v3, v11, v20;
    struct s_145034810_0 *v6;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v21, v22, v23, v24;
    uint32_t v10;
    struct s_1437efcc0_35 *v16;
    struct s_1437efcc0_37 *v17;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = a5;
    v2 = a7;
    v3 = (int16_t)a6;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x38_64 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_32 = 20;
    a1->f0x58_64 = (uint64_t)a4;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x9c_16 = v1;
    a1->f0x9e_8 = (a1->f0x9e_8 & 0xfb) | (v2 << 2);
    a1->f0x98_32 = a3->f0x10_32;
    v4 = (uint8_t)sub_144e8f2f0(a4, &g_149e714b0);
    v5 = (a1->f0x9e_8 & 0xfe) | v4;
    a1->f0x9e_8 = v5;
    a1->f0x9e_8 = (v5 & 0xfd) | (uint8_t)((*(uint32_u *)(a2->f0x20_64 + v3 * 112) >> 22) & 1 ? 2 : (uint32_t)(uint8_t)(v4 << 1));
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 32) + 112) + ((uint64_t)*(uint16_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)v1 * 5) << 4) + 74) << 3));
    a1->f0x90_64 = sub_145034810(v6);
    v7 = *(uint128_t *)((void *)v6 + 32);
    v8 = v_fmul32x4(v_fadd32x4(v7, *(uint128_u *)((void *)v6 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_fsub32x4(v7, v8);
    local_a8 = v_fadd32x4(v9, v9);
    sub_140877970(local_b8, &local_a8);
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)local_b8;
    a1->f0x54_32 = 0;
    sub_14032bdc0(a3->f0x10_32, local_b8, v1);
    v10 = *(uint32_u *)local_b8;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = 0x3f800000;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
        v15 = 0;
    } else {
        v16 = *(ptr_u *)v11;
        if (v16 == NULL) {
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0;
        } else {
            v17 = *(ptr_u *)(v16->f0x8_64 + 32);
            if (v17 == NULL) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v17->f0x10_8 != 6) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                v18 = *(uint16_u *)&local_b8[4];
                if (v18 == 0xfffe) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else {
                    v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                    if (v19 == 0xffff || v19 >= v17->f0x9a_16) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else {
                        v20 = v17->f0x78_64 + ((uint32_t)v19 << 6);
                        v12 = *(uint128_t *)v20;
                        v13 = *(uint128_t *)(v20 + 16);
                        v14 = *(uint128_t *)(v20 + 32);
                        v15 = *(uint128_t *)(v20 + 48);
                    }
                }
            }
        }
    }
    v21 = (uint32_t)v9;
    v22 = v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
    v23 = (uint32_t)v8;
    v24 = v_fmuladd32x4(v14, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15)));
    *(uint128_t *)((void *)a1 + 128) = v_fsub32x4(v24, v22);
    *(uint128_t *)((void *)a1 + 112) = v_fadd32x4(v22, v24);
    return a1;
}

void sub_1437effa0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v25, v37, v67, v69, v72, v80, v92, v114, v183, v194, v195, v197, v198, v199;
    void *v2, *v7, *v10, *v11, *v12, *v18, *v23, *v30, *v31, *v32, *v39, *v44, *v45, *v47, *v48, *v56,
        *v57, *v58, *v61, *v62, *v68, *v70, *v71, *v81, *v82, *v83, *v84, *v87, *v93, *v94, *v102, *v103,
        *v104, *v105, *v108, *v109, *v115, *v116, *v117, *v125, *v126, *v127, *v130, *v131, *v136, *v137,
        *v145, *v146, *v147, *v150, *v155, *v156, *v157, *v164, *v165, *v166, *v173, *v174, *v175, *v176,
        *v184, *v185, *v186, *v193, *v196, *v200, *v201, *v202, *v203, *v204, *v206, *v212, *v214, *v215,
        *v219;
    int64_t v3, v5, v8, v9, v17, v24, v26, v27, v28, v29, v38, v46;
    uint128_t v13, v14, v15, v16, v19, v20, v21, v22, v33, v34, v35, v36, v40, v41, v42, v43, v49, v50,
        v51, v52, v53, v54, v55, v59, v60, v63, v64, v65, v66, v73, v74, v75, v76, v77, v78, v79, v85,
        v86, v88, v89, v90, v91, v95, v96, v97, v98, v99, v100, v101, v106, v107, v110, v111, v112, v113,
        v118, v119, v120, v121, v122, v123, v124, v128, v129, v132, v133, v134, v135, v138, v139, v140,
        v141, v142, v143, v144, v148, v149, v151, v152, v153, v154, v158, v159, v160, v161, v162, v163,
        v167, v168, v169, v170, v171, v172, v177, v178, v179, v180, v181, v182, v187, v188, v189, v190,
        v191, v192, v205, v207, v208, v209, v210, v211, v213, v216, v217, v218;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = *(ptr_u *)(v10 + 16);
                            v13 = v_fsub32x4(*(uint128_t *)(v12 + 112), *(uint128_u *)(v12 + 128));
                            v14 = (uint32_t)v13;
                            v15 = v_fsub32x4(*(uint128_t *)(v11 + 112), *(uint128_u *)(v11 + 128));
                            v16 = (uint32_t)v15;
                            if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 1, 5, 5)), v_shuffle32x4(v13, v13, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_shuffle32x4(v15, v15, 2, 2, 6, 6))) != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v17 = (v8 - 1) >> 1;
                            v18 = *(ptr_u *)(a1 + (v17 << 3));
                            v19 = v_fsub32x4(*(uint128_t *)(v18 + 112), *(uint128_u *)(v18 + 128));
                            v20 = (uint32_t)v19;
                            v21 = v_fsub32x4(*(uint128_t *)(v7 + 112), *(uint128_u *)(v7 + 128));
                            v22 = (uint32_t)v21;
                            if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 2, 2, 6, 6))) == 0) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v18;
                            if (v17 < v3) {
                                v8 = v17;
                                break;
                            }
                            v8 = v17;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v23 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v24 = (uint64_t)a2 - (uint64_t)a1;
                    v25 = v24 >> 3;
                    v26 = v25 - 1;
                    v27 = v26 >> 1;
                    if (v27 < 1) {
                        v28 = 0;
                    } else {
                        v29 = 0;
                        do {
                            v30 = a1 + (v29 << 4);
                            v31 = *(ptr_u *)(v30 + 8);
                            v32 = *(ptr_u *)(v30 + 16);
                            v33 = v_fsub32x4(*(uint128_t *)(v32 + 112), *(uint128_u *)(v32 + 128));
                            v34 = (uint32_t)v33;
                            v35 = v_fsub32x4(*(uint128_t *)(v31 + 112), *(uint128_u *)(v31 + 128));
                            v36 = (uint32_t)v35;
                            if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 1, 5, 5)), v_shuffle32x4(v33, v33, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 1, 1, 5, 5)), v_shuffle32x4(v35, v35, 2, 2, 6, 6))) != 0) {
                                v28 = (v29 << 1) + 1;
                            } else {
                                v28 = (v29 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v29 << 3)) = *(uint64_u *)(a1 + (v28 << 3));
                            v29 = v28;
                        } while (v29 < v27);
                    }
                    if (((uint8_t)v24 & 8) == 0 && v28 == v27) {
                        *(uint64_u *)(a1 + (v27 << 3)) = *(uint64_u *)(a1 + (v25 << 3) - 8);
                        v28 = v26;
                    }
                    if (v28 < 1) goto continue_b109;
                    for (;;) {
                        v37 = v28 - 1;
                        v38 = v37 >> 1;
                        v39 = *(ptr_u *)(a1 + (v38 << 3));
                        v40 = v_fsub32x4(*(uint128_t *)(v39 + 112), *(uint128_u *)(v39 + 128));
                        v41 = (uint32_t)v40;
                        v42 = v_fsub32x4(*(uint128_t *)(v23 + 112), *(uint128_u *)(v23 + 128));
                        v43 = (uint32_t)v42;
                        if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_shuffle32x4(v40, v40, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_shuffle32x4(v42, v42, 2, 2, 6, 6))) == 0) break;
                        *(ptr_u *)(a1 + (v28 << 3)) = v39;
                        if (v37 <= 1) {
                            v28 = 0;
                            break;
                        }
                        v28 = v38;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v28 << 3)) = v23;
                    if (v24 <= 8) {
                        return;
                    }
                }
            }
            v44 = a2 - 8;
            v45 = a1 + (v3 << 3);
            v46 = (int64_t)((uint64_t)v44 - (uint64_t)a1) >> 3;
            if (v46 < 41) {
                v47 = *(ptr_u *)v45;
                v48 = *(ptr_u *)a1;
                v49 = v_fsub32x4(*(uint128_t *)(v47 + 112), *(uint128_u *)(v47 + 128));
                v50 = (uint32_t)v49;
                v51 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 1, 1, 5, 5)), v_shuffle32x4(v49, v49, 2, 2, 6, 6));
                v52 = v_fsub32x4(*(uint128_t *)(v48 + 112), *(uint128_u *)(v48 + 128));
                v53 = (uint32_t)v52;
                if (v_fcmp_olt32x4(v51, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), v_shuffle32x4(v52, v52, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v45 = v48;
                    *(ptr_u *)a1 = v47;
                    v47 = *(ptr_u *)v45;
                    v54 = v_fsub32x4(*(uint128_t *)(v47 + 112), *(uint128_u *)(v47 + 128));
                    v55 = (uint32_t)v54;
                    v51 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 1, 1, 5, 5)), v_shuffle32x4(v54, v54, 2, 2, 6, 6));
                }
                v56 = *(ptr_u *)v44;
                v57 = v56 + 112;
                v58 = v56 + 128;
                v59 = v_fsub32x4(*(uint128_t *)v57, *(uint128_u *)v58);
                v60 = (uint32_t)v59;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 2, 2, 6, 6)), v51) == 0) {
                    v61 = v45;
                } else {
                    *(ptr_u *)v44 = v47;
                    *(ptr_u *)v45 = v56;
                    v62 = *(ptr_u *)a1;
                    v63 = v_fsub32x4(*(uint128_t *)v57, *(uint128_u *)v58);
                    v64 = (uint32_t)v63;
                    v65 = v_fsub32x4(*(uint128_t *)(v62 + 112), *(uint128_u *)(v62 + 128));
                    v66 = (uint32_t)v65;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 1, 1, 5, 5)), v_shuffle32x4(v63, v63, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_shuffle32x4(v65, v65, 2, 2, 6, 6))) == 0) {
                        v61 = v45;
                    } else {
                        *(ptr_u *)v45 = v62;
                        *(ptr_u *)a1 = v56;
                        v61 = v45;
                    }
                }
            } else {
                v67 = v46 + 1;
                v68 = *(ptr_u *)a1;
                v69 = v67 & 0xfffffffffffffff8;
                v70 = a1 + v69;
                v71 = *(ptr_u *)v70;
                v72 = v67 >> 3;
                v73 = v_fsub32x4(*(uint128_t *)(v71 + 112), *(uint128_u *)(v71 + 128));
                v74 = (uint32_t)v73;
                v75 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 1, 1, 5, 5)), v_shuffle32x4(v73, v73, 2, 2, 6, 6));
                v76 = v_fsub32x4(*(uint128_t *)(v68 + 112), *(uint128_u *)(v68 + 128));
                v77 = (uint32_t)v76;
                if (v_fcmp_olt32x4(v75, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_shuffle32x4(v76, v76, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v70 = v68;
                    *(ptr_u *)a1 = v71;
                    v71 = *(ptr_u *)v70;
                    v78 = v_fsub32x4(*(uint128_t *)(v71 + 112), *(uint128_u *)(v71 + 128));
                    v79 = (uint32_t)v78;
                    v75 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 1, 5, 5)), v_shuffle32x4(v78, v78, 2, 2, 6, 6));
                }
                v80 = v72 << 4;
                v81 = a1 + v80;
                v82 = *(ptr_u *)v81;
                v83 = v82 + 112;
                v84 = v82 + 128;
                v85 = v_fsub32x4(*(uint128_t *)v83, *(uint128_u *)v84);
                v86 = (uint32_t)v85;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 1, 1, 5, 5)), v_shuffle32x4(v85, v85, 2, 2, 6, 6)), v75) != 0) {
                    *(ptr_u *)v81 = v71;
                    *(ptr_u *)v70 = v82;
                    v87 = *(ptr_u *)a1;
                    v88 = v_fsub32x4(*(uint128_t *)v83, *(uint128_u *)v84);
                    v89 = (uint32_t)v88;
                    v90 = v_fsub32x4(*(uint128_t *)(v87 + 112), *(uint128_u *)(v87 + 128));
                    v91 = (uint32_t)v90;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 1, 1, 5, 5)), v_shuffle32x4(v88, v88, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 1, 1, 5, 5)), v_shuffle32x4(v90, v90, 2, 2, 6, 6))) != 0) {
                        *(ptr_u *)v70 = v87;
                        *(ptr_u *)a1 = v82;
                    }
                }
                v92 = -v72;
                v93 = *(ptr_u *)(v45 - v69);
                v94 = *(ptr_u *)v45;
                v95 = v_fsub32x4(*(uint128_t *)(v94 + 112), *(uint128_u *)(v94 + 128));
                v96 = (uint32_t)v95;
                v97 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 1, 1, 5, 5)), v_shuffle32x4(v95, v95, 2, 2, 6, 6));
                v98 = v_fsub32x4(*(uint128_t *)(v93 + 112), *(uint128_u *)(v93 + 128));
                v99 = (uint32_t)v98;
                if (v_fcmp_olt32x4(v97, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 1, 1, 5, 5)), v_shuffle32x4(v98, v98, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v45 = v93;
                    *(ptr_u *)(v45 + (v92 << 3)) = v94;
                    v94 = *(ptr_u *)v45;
                    v100 = v_fsub32x4(*(uint128_t *)(v94 + 112), *(uint128_u *)(v94 + 128));
                    v101 = (uint32_t)v100;
                    v97 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 1, 1, 5, 5)), v_shuffle32x4(v100, v100, 2, 2, 6, 6));
                }
                v102 = v45 + v69;
                v103 = *(ptr_u *)v102;
                v104 = v103 + 112;
                v105 = v103 + 128;
                v106 = v_fsub32x4(*(uint128_t *)v104, *(uint128_u *)v105);
                v107 = (uint32_t)v106;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 1, 1, 5, 5)), v_shuffle32x4(v106, v106, 2, 2, 6, 6)), v97) != 0) {
                    *(ptr_u *)v102 = v94;
                    *(ptr_u *)v45 = v103;
                    v108 = v45 + (v92 << 3);
                    v109 = *(ptr_u *)v108;
                    v110 = v_fsub32x4(*(uint128_t *)v104, *(uint128_u *)v105);
                    v111 = (uint32_t)v110;
                    v112 = v_fsub32x4(*(uint128_t *)(v109 + 112), *(uint128_u *)(v109 + 128));
                    v113 = (uint32_t)v112;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v110, v110, 1, 1, 5, 5)), v_shuffle32x4(v110, v110, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v112, v112, 1, 1, 5, 5)), v_shuffle32x4(v112, v112, 2, 2, 6, 6))) != 0) {
                        *(ptr_u *)v45 = v109;
                        *(ptr_u *)v108 = v103;
                    }
                }
                v114 = -(v72 << 1);
                v115 = *(ptr_u *)(v44 - v80);
                v116 = v44 + (v92 << 3);
                v117 = *(ptr_u *)v116;
                v118 = v_fsub32x4(*(uint128_t *)(v117 + 112), *(uint128_u *)(v117 + 128));
                v119 = (uint32_t)v118;
                v120 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 1, 1, 5, 5)), v_shuffle32x4(v118, v118, 2, 2, 6, 6));
                v121 = v_fsub32x4(*(uint128_t *)(v115 + 112), *(uint128_u *)(v115 + 128));
                v122 = (uint32_t)v121;
                if (v_fcmp_olt32x4(v120, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v121, v121, 1, 1, 5, 5)), v_shuffle32x4(v121, v121, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v116 = v115;
                    *(ptr_u *)(v44 + (v114 << 3)) = v117;
                    v117 = *(ptr_u *)v116;
                    v123 = v_fsub32x4(*(uint128_t *)(v117 + 112), *(uint128_u *)(v117 + 128));
                    v124 = (uint32_t)v123;
                    v120 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v123, v123, 1, 1, 5, 5)), v_shuffle32x4(v123, v123, 2, 2, 6, 6));
                }
                v125 = *(ptr_u *)v44;
                v126 = v125 + 112;
                v127 = v125 + 128;
                v128 = v_fsub32x4(*(uint128_t *)v126, *(uint128_u *)v127);
                v129 = (uint32_t)v128;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_shuffle32x4(v128, v128, 1, 1, 5, 5)), v_shuffle32x4(v128, v128, 2, 2, 6, 6)), v120) != 0) {
                    *(ptr_u *)v44 = v117;
                    *(ptr_u *)v116 = v125;
                    v130 = v44 + (v114 << 3);
                    v131 = *(ptr_u *)v130;
                    v132 = v_fsub32x4(*(uint128_t *)v126, *(uint128_u *)v127);
                    v133 = (uint32_t)v132;
                    v134 = v_fsub32x4(*(uint128_t *)(v131 + 112), *(uint128_u *)(v131 + 128));
                    v135 = (uint32_t)v134;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle32x4(v132, v132, 1, 1, 5, 5)), v_shuffle32x4(v132, v132, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v134, v134, 1, 1, 5, 5)), v_shuffle32x4(v134, v134, 2, 2, 6, 6))) != 0) {
                        *(ptr_u *)v116 = v131;
                        *(ptr_u *)v130 = v125;
                    }
                }
                v136 = *(ptr_u *)v45;
                v137 = *(ptr_u *)v70;
                v138 = v_fsub32x4(*(uint128_t *)(v136 + 112), *(uint128_u *)(v136 + 128));
                v139 = (uint32_t)v138;
                v140 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v138, v138, 1, 1, 5, 5)), v_shuffle32x4(v138, v138, 2, 2, 6, 6));
                v141 = v_fsub32x4(*(uint128_t *)(v137 + 112), *(uint128_u *)(v137 + 128));
                v142 = (uint32_t)v141;
                if (v_fcmp_olt32x4(v140, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 1, 1, 5, 5)), v_shuffle32x4(v141, v141, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v45 = v137;
                    *(ptr_u *)v70 = v136;
                    v136 = *(ptr_u *)v45;
                    v143 = v_fsub32x4(*(uint128_t *)(v136 + 112), *(uint128_u *)(v136 + 128));
                    v144 = (uint32_t)v143;
                    v140 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 1, 1, 5, 5)), v_shuffle32x4(v143, v143, 2, 2, 6, 6));
                }
                v145 = *(ptr_u *)v116;
                v146 = v145 + 112;
                v147 = v145 + 128;
                v148 = v_fsub32x4(*(uint128_t *)v146, *(uint128_u *)v147);
                v149 = (uint32_t)v148;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 1, 1, 5, 5)), v_shuffle32x4(v148, v148, 2, 2, 6, 6)), v140) == 0) {
                    v61 = v45;
                } else {
                    *(ptr_u *)v116 = v136;
                    *(ptr_u *)v45 = v145;
                    v150 = *(ptr_u *)v70;
                    v151 = v_fsub32x4(*(uint128_t *)v146, *(uint128_u *)v147);
                    v152 = (uint32_t)v151;
                    v153 = v_fsub32x4(*(uint128_t *)(v150 + 112), *(uint128_u *)(v150 + 128));
                    v154 = (uint32_t)v153;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v151, v151, 1, 1, 5, 5)), v_shuffle32x4(v151, v151, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_shuffle32x4(v153, v153, 1, 1, 5, 5)), v_shuffle32x4(v153, v153, 2, 2, 6, 6))) == 0) {
                        v61 = v45;
                    } else {
                        *(ptr_u *)v45 = v150;
                        *(ptr_u *)v70 = v145;
                        v61 = v45;
                    }
                }
            }
            while ((uint64_t)v61 > (uint64_t)a1) {
                v155 = v61 - 8;
                v156 = *(ptr_u *)v155;
                v157 = *(ptr_u *)v61;
                v158 = v_fsub32x4(*(uint128_t *)(v156 + 112), *(uint128_u *)(v156 + 128));
                v159 = (uint32_t)v158;
                v160 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v158, v158, 1, 1, 5, 5)), v_shuffle32x4(v158, v158, 2, 2, 6, 6));
                v161 = v_fsub32x4(*(uint128_t *)(v157 + 112), *(uint128_u *)(v157 + 128));
                v162 = (uint32_t)v161;
                v163 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v161, v161, 1, 1, 5, 5)), v_shuffle32x4(v161, v161, 2, 2, 6, 6));
                if (v_fcmp_olt32x4(v160, v163) != 0) break;
                if (v_fcmp_olt32x4(v163, v160) != 0) break;
                v61 = v155;
            }
            v164 = v45 + 8;
            while ((uint64_t)v164 < (uint64_t)a2) {
                v165 = *(ptr_u *)v164;
                v166 = *(ptr_u *)v61;
                v167 = v_fsub32x4(*(uint128_t *)(v165 + 112), *(uint128_u *)(v165 + 128));
                v168 = (uint32_t)v167;
                v169 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v167, v167, 1, 1, 5, 5)), v_shuffle32x4(v167, v167, 2, 2, 6, 6));
                v170 = v_fsub32x4(*(uint128_t *)(v166 + 112), *(uint128_u *)(v166 + 128));
                v171 = (uint32_t)v170;
                v172 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v170, v170, 1, 1, 5, 5)), v_shuffle32x4(v170, v170, 2, 2, 6, 6));
                if (v_fcmp_olt32x4(v169, v172) != 0) break;
                if (v_fcmp_olt32x4(v172, v169) != 0) break;
                v164 = v164 + 8;
            }
            v173 = v164;
            v174 = v61;
            for (;;) {
                if ((uint64_t)v164 < (uint64_t)a2) {
                    v175 = *(ptr_u *)v61;
                    v176 = *(ptr_u *)v164;
                    v177 = v_fsub32x4(*(uint128_t *)(v175 + 112), *(uint128_u *)(v175 + 128));
                    v178 = (uint32_t)v177;
                    v179 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v177, v177, 1, 1, 5, 5)), v_shuffle32x4(v177, v177, 2, 2, 6, 6));
                    v180 = v_fsub32x4(*(uint128_t *)(v176 + 112), *(uint128_u *)(v176 + 128));
                    v181 = (uint32_t)v180;
                    v182 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v180, v180, 1, 1, 5, 5)), v_shuffle32x4(v180, v180, 2, 2, 6, 6));
                    if (v_fcmp_olt32x4(v179, v182) == 0) {
                        if (v_fcmp_olt32x4(v182, v179) != 0) goto L_b44;
                        if (v164 != v173) {
                            v183 = *(uint64_u *)v173;
                            *(ptr_u *)v173 = v176;
                            *(uint64_u *)v164 = v183;
                        }
                        v173 = v173 + 8;
                    }
                    v164 = v164 + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v174 <= (uint64_t)a1) {
                    v184 = v174;
                } else {
                    do {
                        v185 = *(ptr_u *)v61;
                        v184 = v174 - 8;
                        v186 = *(ptr_u *)v184;
                        v187 = v_fsub32x4(*(uint128_t *)(v186 + 112), *(uint128_u *)(v186 + 128));
                        v188 = (uint32_t)v187;
                        v189 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle32x4(v187, v187, 1, 1, 5, 5)), v_shuffle32x4(v187, v187, 2, 2, 6, 6));
                        v190 = v_fsub32x4(*(uint128_t *)(v185 + 112), *(uint128_u *)(v185 + 128));
                        v191 = (uint32_t)v190;
                        v192 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_shuffle32x4(v190, v190, 1, 1, 5, 5)), v_shuffle32x4(v190, v190, 2, 2, 6, 6));
                        if (v_fcmp_olt32x4(v189, v192) == 0) {
                            if (v_fcmp_olt32x4(v192, v189) != 0) {
                                v184 = v174;
                                goto L_b54;
                            }
                            v193 = v61 - 8;
                            if (v174 == v61) {
                                v61 = v193;
                            } else {
                                v194 = *(uint64_u *)v193;
                                *(ptr_u *)v193 = v186;
                                *(uint64_u *)v184 = v194;
                                v61 = v193;
                            }
                        }
                        v174 = v184;
                    } while ((uint64_t)v174 > (uint64_t)a1);
                }
            L_b54:
                if (v164 == a2 && v184 == a1) break;
                if (v184 == a1) {
                    v195 = *(uint64_u *)v61;
                    if (v173 != v164) {
                        *(uint64_u *)v61 = *(uint64_u *)v173;
                        *(uint64_u *)v173 = v195;
                        v195 = *(uint64_u *)v61;
                    }
                    *(uint64_u *)v61 = *(uint64_u *)v164;
                    *(uint64_u *)v164 = v195;
                    v164 = v164 + 8;
                    v61 = v61 + 8;
                    v173 = v173 + 8;
                    v174 = v184;
                } else {
                    v174 = v184 - 8;
                    if (v164 == a2) {
                        v196 = v61 - 8;
                        v197 = *(uint64_u *)v196;
                        if (v184 != v61) {
                            v198 = *(uint64_u *)v174;
                            *(uint64_u *)v174 = v197;
                            *(uint64_u *)v196 = v198;
                            v197 = v198;
                        }
                        v173 = v173 - 8;
                        *(uint64_u *)v196 = *(uint64_u *)v173;
                        *(uint64_u *)v173 = v197;
                        v61 = v196;
                    } else {
                        v199 = *(uint64_u *)v164;
                        *(uint64_u *)v164 = *(uint64_u *)v174;
                        *(uint64_u *)v174 = v199;
                        v164 = v164 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v61 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v173)) {
                sub_1437effa0(v173, a2, a3);
                v2 = v61;
                a2 = v61;
                v173 = a1;
            } else {
                sub_1437effa0(a1, v61, a3);
                v2 = a2;
                a1 = v173;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v173;
    }
    if (a1 == a2) {
        return;
    }
    v200 = a1 + 8;
    if (v200 == a2) {
        return;
    }
    v201 = a1;
    do {
        v202 = *(ptr_u *)(v201 + 8);
        v203 = *(ptr_u *)a1;
        v204 = v202 + 112;
        v205 = *(uint128_t *)v204;
        v206 = v202 + 128;
        v207 = *(uint128_t *)v206;
        v208 = v_fsub32x4(v205, v207);
        v209 = (uint32_t)v208;
        v210 = v_fsub32x4(*(uint128_t *)(v203 + 112), *(uint128_u *)(v203 + 128));
        v211 = (uint32_t)v210;
        if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_shuffle32x4(v208, v208, 1, 1, 5, 5)), v_shuffle32x4(v208, v208, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_shuffle32x4(v210, v210, 1, 1, 5, 5)), v_shuffle32x4(v210, v210, 2, 2, 6, 6))) != 0) {
            sub_140301860(a1, v200, v201 + 16);
            v212 = a1;
        } else {
            v212 = v200;
            for (;;) {
                v213 = v_fsub32x4(v205, v207);
                v214 = v212 - 8;
                v215 = *(ptr_u *)v214;
                v216 = (uint32_t)v213;
                v217 = v_fsub32x4(*(uint128_t *)(v215 + 112), *(uint128_u *)(v215 + 128));
                v218 = (uint32_t)v217;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_shuffle32x4(v213, v213, 1, 1, 5, 5)), v_shuffle32x4(v213, v213, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_shuffle32x4(v217, v217, 1, 1, 5, 5)), v_shuffle32x4(v217, v217, 2, 2, 6, 6))) == 0) break;
                *(ptr_u *)v212 = v215;
                v205 = *(uint128_t *)v204;
                v207 = *(uint128_t *)v206;
                v212 = v214;
            }
        }
        *(ptr_u *)v212 = v202;
        v219 = v200 + 8;
        v201 = v200;
        v200 = v219;
    } while (v200 != a2);
    return;
}

void sub_1437f0d00(struct s_1437f0d00_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x3c_32;
    if (v1 <= 19) {
        a1->f0x3c_32 = v1 + 1;
        *(uint8_t *)((void *)a1 + v1 + 64) = a2;
    }
    return;
}

void sub_1437f0d20(struct s_1437f0d20_0 *a1, struct s_1437f0d20_1 *a2)
{
    uint16_t v1, v21, v22;
    struct s_1437f0d20_33 *v2;
    uint64_t v3, v9, v23, v31;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100;
    uint32_t v8;
    struct s_1437f0d20_38 *v14;
    struct s_1437f0d20_39 *v15;
    struct s_1437f0d20_40 *v16;
    void *v55, *v57, *v71, *v101;
    uint8_t local_110[72];

    v1 = *(uint16_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + ((uint32_t)((uint64_t)a2->f0x8_16 * 5) << 4) + 74);
    if (v1 == 0xffff) {
        return;
    }
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 16) + 32) + 120) + ((uint32_t)v1 << 6);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(v3 + 16);
    v6 = *(uint128_t *)(v3 + 32);
    v7 = *(uint128_t *)(v3 + 48);
    sub_1451986d0(v2, local_110);
    v8 = *(uint32_u *)local_110;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
        v11 = 0x3f800000;
        v12 = 0x3f80000000000000;
        v13 = u128(0x3f800000, 0x0);
    } else {
        v14 = *(ptr_u *)v9;
        if (v14 == NULL) {
            v10 = 0;
            v11 = 0x3f800000;
            v12 = 0x3f80000000000000;
            v13 = u128(0x3f800000, 0x0);
        } else {
            v15 = (struct s_1437f0d20_39 *)v14->f0x8_64;
            *(uint128_t *)&local_110[56] = v7;
            *(uint128_t *)&local_110[40] = v6;
            v16 = (struct s_1437f0d20_40 *)v15->f0x20_64;
            if (v16 == NULL) {
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else if (v16->f0x10_8 != 6) {
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else {
                v21 = *(uint16_u *)&local_110[4];
                if (v21 == 0xfffe) {
                    v17 = 0;
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = u128(0x3f800000, 0x0);
                } else {
                    v22 = (uint16_t)sub_1403dc2f0(v14, v21);
                    if (v22 == 0xffff) {
                        v17 = 0;
                        v18 = 0x3f800000;
                        v19 = 0x3f80000000000000;
                        v20 = u128(0x3f800000, 0x0);
                    } else if (v22 >= v16->f0x9a_16) {
                        v17 = 0;
                        v18 = 0x3f800000;
                        v19 = 0x3f80000000000000;
                        v20 = u128(0x3f800000, 0x0);
                    } else {
                        v23 = v16->f0x78_64 + ((uint32_t)v22 << 6);
                        v17 = *(uint128_t *)(v23 + 48);
                        v18 = *(uint128_t *)v23;
                        v19 = *(uint128_t *)(v23 + 16);
                        v20 = *(uint128_t *)(v23 + 32);
                    }
                }
            }
            v24 = *(uint128_t *)((void *)v14 + 128);
            v25 = *(uint128_t *)((void *)v14 + 80);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v24);
            v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
            v30 = v_fround_rtz32x4(v_fmul32x4(v28, v29));
            v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = ((uint128_t)v31 << 64) | v31;
            *(uint128_t *)&local_110[24] = v32;
            *(uint128_t *)&local_110[8] = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v32, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 96), 4, 5, 6, 3);
            v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v18, v40);
            v42 = v_fmul32x4(v40, v19);
            v43 = v_fmul32x4(v20, v40);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v17;
            v48 = *(uint128_t *)&local_110[8];
            v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 112), 4, 5, 6, 3);
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v48)));
            v51 = v_shuffle32x4(v50, (uint128_t)*(uint32_u *)&local_110[24], 0, 1, 2, 4);
            v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v10 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), 0, 1, 2, 7);
            v6 = *(uint128_t *)&local_110[40];
            v11 = v_fmuladd32x4(v49, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v25)));
            v12 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v7 = *(uint128_t *)&local_110[56];
        }
    }
    v54 = (uint32_t)v4;
    v55 = (void *)a1->f0x10_64;
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = *(ptr_u *)a1->f0x0_64;
    v58 = (uint32_t)v5;
    v59 = v_fmuladd32x4(v13, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
    v60 = v_fmuladd32x4(v13, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v61 = (uint32_t)v6;
    v62 = (uint32_t)v7;
    v63 = *(uint128_t *)(v57 + 64);
    v64 = *(uint128_t *)(v57 + 112);
    v65 = *(uint128_t *)(v57 + 96);
    v66 = v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v11)));
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = *(uint128_t *)(v57 + 80);
    v69 = v_shuffle32x4(v_fmul32x4(v66, v63), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v63, v59), 0, 0, 1, 2, 7);
    v71 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + ((uint32_t)((uint64_t)a2->f0x8_16 * 5) << 4) + 48);
    v72 = v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v10)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v67, v67, 1, 3), v_fneg32x4(v64)));
    v73 = v_shuffle32x4(v_fmul32x4(v68, v60), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v66, v68), 0, 0, 1, 2, 7);
    v75 = v_shuffle32x4(v_fmul32x4(v66, v65), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v68, v59), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v65, v59), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v63, v60), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v65, v60), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(v72, v63), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v70, v76, 0, 2, 4, 6), v_shuffle32x4(v70, v76, 1, 3, 5, 7));
    v82 = v_shuffle32x4(v_fmul32x4(v72, v68), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v78, v73, 0, 2, 4, 6), v_shuffle32x4(v78, v73, 1, 3, 5, 7));
    v84 = v_shuffle32x4(v_fmul32x4(v72, v65), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v69, v74, 0, 2, 4, 6), v_shuffle32x4(v69, v74, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v84, v82, 0, 2, 4, 6), v_shuffle32x4(v84, v82, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v81, v85, 0, 2, 4, 6), v_shuffle32x4(v81, v85, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v79, v73, 0, 2, 4, 6), v_shuffle32x4(v79, v73, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v83, v89, 0, 2, 4, 6), v_shuffle32x4(v83, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v86, v91, 0, 2, 4, 6), v_shuffle32x4(v86, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v80, v82, 0, 2, 4, 6), v_shuffle32x4(v80, v82, 1, 3, 5, 7));
    v94 = *(uint128_t *)(v71 + 32);
    v95 = v_fmul32x4(v_fadd32x4(v94, *(uint128_u *)(v71 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v96 = v_fsub32x4(v94, v95);
    v97 = (uint32_t)v96;
    v98 = (uint32_t)v95;
    v99 = v_fmuladd32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v96, v96, 1, 1, 5, 5), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29))));
    v100 = v_fmuladd32x4(v92, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmuladd32x4(v88, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v93, v87, 0, 2, 4, 6), v_shuffle32x4(v93, v87, 1, 3, 5, 7)))));
    *(uint128_t *)v55 = v_fmin_x86_32x4(*(uint128_t *)v55, v_fsub32x4(v100, v99));
    v101 = (void *)a1->f0x18_64;
    *(uint128_t *)v101 = v_fmax_x86_32x4(*(uint128_t *)v101, v_fadd32x4(v99, v100));
    return;
}

int32_t sub_1437f1370(struct s_1437f1370_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v22, v30, v59;
    struct s_1437f1370_34 *v5;
    struct s_1437f1370_36 *v6;
    uint128_t v7, v10, v11, v12, v13, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v55, v56, v57, v58;
    uint16_t v8, v9, v20, v21;
    struct s_1437f1370_37 *v14;
    struct s_1437f1370_39 *v15;
    struct s_141478700_1 *v53;
    uint8_t local_f0[6];
    uint128_t local_e8;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    sub_14032bdc0(*(uint32_u *)(*(uint64_u *)(v1 + ((uint32_t)a1->f0x98_16 << 4)) + 16), local_f0, a1->f0x9c_16);
    v2 = *(uint32_u *)local_f0;
    v3 = (uint32_t)(uint16_t)v2 << 4;
    v4 = v1 + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
        return 0;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x10_8 != 6) {
        v7 = *(uint128_t *)a2;
    } else {
        v8 = *(uint16_u *)&local_f0[4];
        if (v8 != 0xfffe) {
            v9 = (uint16_t)sub_1403dc2f0(v5, v8);
            if (v9 == 0xffff || v9 >= v6->f0x9a_16 || *(uint64_u *)(v6->f0x70_64 + ((uint64_t)v9 << 3)) == 0) {
                return 0;
            }
            v7 = *(uint128_t *)a2;
            v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(v1 + v3 + 8) != (uint16_t)(v2 >> 16)) {
                v10 = 0;
                v11 = 0x3f800000;
                v12 = u128(0x3f800000, 0x0);
                v13 = 0x3f80000000000000;
                goto L_b20;
            }
        } else {
            v7 = *(uint128_t *)a2;
        }
    }
    v14 = *(ptr_u *)(v1 + v3);
    if (v14 == NULL) {
        v10 = 0;
        v11 = 0x3f800000;
        v12 = u128(0x3f800000, 0x0);
        v13 = 0x3f80000000000000;
    } else {
        v15 = *(ptr_u *)(v14->f0x8_64 + 32);
        if (v15 == NULL) {
            v16 = 0x3f800000;
            v17 = 0x3f80000000000000;
            v18 = u128(0x3f800000, 0x0);
            v19 = 0;
        } else if (v15->f0x10_8 != 6) {
            v16 = 0x3f800000;
            v17 = 0x3f80000000000000;
            v18 = u128(0x3f800000, 0x0);
            v19 = 0;
        } else {
            v20 = *(uint16_u *)&local_f0[4];
            if (v20 == 0xfffe) {
                v16 = 0x3f800000;
                v17 = 0x3f80000000000000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0;
            } else {
                v21 = (uint16_t)sub_1403dc2f0(v14, v20);
                if (v21 == 0xffff) {
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v19 = 0;
                } else if (v21 >= v15->f0x9a_16) {
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v19 = 0;
                } else {
                    v22 = v15->f0x78_64 + ((uint32_t)v21 << 6);
                    v16 = *(uint128_t *)v22;
                    v17 = *(uint128_t *)(v22 + 16);
                    v18 = *(uint128_t *)(v22 + 32);
                    v19 = *(uint128_t *)(v22 + 48);
                }
            }
        }
        v23 = *(uint128_t *)((void *)v14 + 128);
        v24 = *(uint128_t *)((void *)v14 + 80);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = ((uint128_t)v30 << 64) | v30;
        v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
        v33 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 96), 4, 5, 6, 3);
        v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
        v39 = rcpps(v38);
        v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
        v41 = v_fmul32x4(v16, v40);
        v42 = v_fmul32x4(v17, v40);
        v43 = v_fmul32x4(v18, v40);
        v44 = (uint32_t)v41;
        v45 = (uint32_t)v42;
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v19;
        v48 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 112), 4, 5, 6, 3);
        v49 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
        v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
        v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
        v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v10 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
        v11 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
        v12 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
    }
L_b20:
    v53 = (struct s_141478700_1 *)a1->f0x90_64;
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v54, v54, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)));
    v56 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v57 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v58 = (uint32_t)v55;
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v56, v57, 0, 4, 1, 5))));
    v59 = sub_141478700(&local_e8, v53);
    return v59;
}
