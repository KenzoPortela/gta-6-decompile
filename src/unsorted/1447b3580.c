#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b3580.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14006e840.h"
#include "unsorted/140796ea0.h"
#include "unsorted/1407d39d0.h"
#include "unsorted/1407d3ba0.h"
#include "unsorted/1437ebe40.h"

void sub_1447b3580(struct s_1447b3580_0 *a1, struct s_1447b3580_1 *a2, void *a3, uint32_t a4)
{
    struct s_1447b3580_33 *v1;
    bool v2;
    struct s_1447b3580_34 *v3, *v79;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v89, v90, v91,
        v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114;
    uint64_t v62, v80, v95;
    int64_t v81;
    uint32_t v82, v83, v84, v85, v86, v87, v88;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = *(ptr_u *)(a1->f0x8_64 + 128);
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_1447b3580_34 *)v1->f0x40_64;
    }
    if ((a2->f0x3e_8 & 1) != 0) {
        v4 = (void *)v3->f0x8_64;
        v5 = *(uint128_t *)(v4 + 32);
        v6 = *(uint128_t *)(v4 + 16);
        v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5), u128(0x3f800000, 0x0));
        v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v15), v8, v_fmul32x4(v7, v14));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmul32x4(v20, v20), v19);
            v22 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v21, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        } else {
            v23 = v_fmuladd32x4(u128(0x3f800000, 0x0), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v14));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v27 = rsqrtps(v26);
                v28 = v_fmul32x4(v_fmul32x4(v27, v27), v26);
                v22 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v28, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
            } else {
                v29 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v8, v_fmul32x4(v7, 0x3f800000));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), 0x3f800000);
            }
        }
        v34 = *(uint128_t *)a2;
        v35 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7)), v14, v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v15));
        v36 = v_shuffle32x4(v13, v_shuffle32x4(v22, v35, 0, 5, 2, 3), 4, 5, 2, 3);
        v37 = v_shuffle32x4(v_shuffle32x4(v22, v35, 4, 5, 2, 3), v13, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
        v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
        v40 = v_fadd32x4(v39, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
        v41 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v39), v40, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v5, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v43 = rsqrtps(v41);
        v44 = v_shuffle32x4(v35, v35, 1, 1, 5, 5);
        v45 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v46 = v_shuffle32x4(v_shuffle32x4(v35, v13, 4, 5, 2, 3), v22, 2, 0, 5, 4);
        v47 = (uint32_t)v22;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_fadd32x4(v46, v38);
        v50 = v_fsub32x4(v46, v38);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
        v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
        v54 = (uint32_t)v51;
        v55 = *(uint128_t *)((void *)a2 + 16);
        v56 = *(uint128_t *)(v4 + 48);
        v57 = (uint32_t)v_fcmp_olt32x4(0, v40);
        v58 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v41, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v45) & v_fcmp_olt32x4(v48, v45), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v41, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v44), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v41, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v41, 4, 1, 2, 3)))));
        local_108 = v56;
        v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v60 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59);
        v61 = v_fround_rtz32x4(v_fmul32x4(v60, v55));
        v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        v63 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v65 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63), v42);
        v66 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v67 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
        v68 = v_fmuladd32x4(v67, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v66, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
        v69 = v_fadd32x4(v68, v68);
        v70 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
        v71 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v66)), v_fmuladd32x4(v70, v69, v_fadd32x4(v65, v56))), local_108, 0, 1, 2, 7);
        v72 = v_fround_rtz32x4(v_fmul32x4(v71, v60));
        v73 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
        v75 = v_shuffle32x4(v73, v34, 0, 5, 2, 7);
        *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v71), 0, 1, 2, 7);
        v76 = (uint32_t)v58;
        v77 = v_shuffle32x4(v73, v34, 4, 1, 2, 7);
        v78 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle64x2(v34, v73, 1, 2), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fmul32x4(v70, v34))));
    } else {
        if ((a2->f0x3d_8 & 2) != 0) {
            if (!v2) {
                v79 = (struct s_1447b3580_34 *)v1->f0x40_64;
                if (v79 != NULL) {
                    v80 = v79->f0x1b8_64;
                    if (a1->f0xa8_64 == v80) {
                        v81 = a2->f0x38_32;
                        goto L_b26;
                    }
                    sub_1407d39d0((void *)a1 + 32, v79);
                    sub_1407d39d0((void *)a1 + 56, v79);
                    sub_1407d39d0((void *)a1 + 80, v79);
                    a1->f0xa8_64 = v80;
                    v81 = a2->f0x38_32;
                    goto L_b26;
                }
            }
            v82 = a1->f0x20_32;
            a1->f0x20_32 = v82 == 0 ? 0xffffffff : v82;
            if (-v82 != 0) {
                do {
                    pause();
                    v83 = a1->f0x20_32;
                    a1->f0x20_32 = v83 == 0 ? 0xffffffff : v83;
                } while (-v83 != 0);
            }
            sub_1407d3ba0((void *)a1 + 32);
            a1->f0x20_32 = a1->f0x20_32 + 1;
            v84 = a1->f0x38_32;
            a1->f0x38_32 = v84 == 0 ? 0xffffffff : v84;
            if (-v84 != 0) {
                do {
                    pause();
                    v85 = a1->f0x38_32;
                    a1->f0x38_32 = v85 == 0 ? 0xffffffff : v85;
                } while (-v85 != 0);
            }
            sub_1407d3ba0((void *)a1 + 56);
            a1->f0x38_32 = a1->f0x38_32 + 1;
            v86 = a1->f0x50_32;
            a1->f0x50_32 = v86 == 0 ? 0xffffffff : v86;
            if (-v86 != 0) {
                do {
                    pause();
                    v87 = a1->f0x50_32;
                    a1->f0x50_32 = v87 == 0 ? 0xffffffff : v87;
                } while (-v87 != 0);
            }
            sub_1407d3ba0((void *)a1 + 80);
            a1->f0x50_32 = a1->f0x50_32 + 1;
            a1->f0xa8_64 = 0;
            v81 = a2->f0x38_32;
        } else {
            v88 = a2->f0x34_32;
            sub_14006e840(v1->f0x40_64, local_f8, v88 != 0 ? v88 : a4);
            if (*(uint8_t *)local_f8 == 0) {
                v81 = 0xffffffff;
            } else {
                v81 = *(uint32_u *)&local_f8[4];
            }
        }
    L_b26:
        sub_140797890(v3, v81, local_f8);
        v89 = *(uint128_t *)((void *)a2 + 16);
        v90 = *(uint128_t *)a2;
        v91 = *(uint128_t *)&local_f8[16];
        v92 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v93 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v92, v92);
        v94 = v_fround_rtz32x4(v_fmul32x4(v93, v89));
        v95 = v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
        v96 = *(uint128_t *)local_f8;
        v97 = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), ((uint128_t)v95 << 64) | v95, 0, 1, 2, 4);
        v42 = *(uint128_t *)&local_f8[32];
        v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v99 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v97), v42);
        v100 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
        v101 = v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7));
        v102 = v_fmuladd32x4(v101, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v100));
        v103 = v_fadd32x4(v102, v102);
        v104 = *(uint32_u *)&local_f8[12];
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        local_118 = v91;
        v106 = *(uint32_u *)local_f8;
        v107 = *(uint32_u *)&local_f8[4];
        v108 = *(uint32_u *)&local_f8[8];
        v109 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v105, v103, v_fadd32x4(v99, v91)), v_fmuladd32x4(v101, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v100))), local_118, 0, 1, 2, 7);
        v110 = v_fround_rtz32x4(v_fmul32x4(v109, v93));
        v111 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
        *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v109), 0, 1, 2, 7);
        v112 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
        v113 = v_shuffle32x4(v112, v90, 0, 5, 2, 7);
        v114 = v_shuffle32x4(v112, v90, 4, 1, 2, 7);
        v78 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle64x2(v90, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fmul32x4(v105, v90))));
    }
    *(uint128_t *)a3 = v78;
    *(uint128_t *)(a3 + 32) = v42;
    return;
}
