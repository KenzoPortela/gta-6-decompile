#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142944940.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14011d940.h"
#include "unsorted/1403766b0.h"

int8_t class_1461a4b20__vf6(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v7, v9, v13, v23, v27, v28, v32;
    void *v2, *v15, *v33;
    uint64_t v3, v4, v10, v22, v24, v29, v34;
    struct s_142944940_32 *v5;
    uint16_t v6, v12, v26, v31;
    bool v8;
    struct s_142944940_33 *v11;
    uint8_t v14;
    uint128_t v16, v17, v18, v19, v20, v21, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    struct s_142944940_34 *v25;
    struct s_142944940_35 *v30;
    uint8_t local_d8[80];

    v1 = *(uint32_u *)a2;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(v2 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v5->f0x48_16 != 0;
            if (v7 >= v6 || ((v6 != 0) | v8) == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)v7 * 52 + v5->f0x0_64;
            }
        }
    }
    v9 = *(uint32_u *)a3;
    v10 = (uint64_t)v9 & 0xffff;
    if (v10 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v10 > 4799) {
        return 0;
    }
    v11 = *(ptr_u *)(v2 + (v10 << 3) + 3120);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_16;
    v13 = v9 >> 16;
    v14 = v11->f0x48_16 != 0;
    if (v13 >= v12) {
        return 0;
    }
    if (((v12 != 0) | v14) == 0 || v4 == 0) {
        return 0;
    }
    v15 = (void *)v11->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(uint128_u *)v4;
    v17 = v_fsub32x4(*(uint128_u *)(v15 + (uint64_t)v13 * 52), v16);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), v17);
    v21 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), 0x3f800000));
    sub_1403781b0(local_d8);
    *(uint128_t *)local_d8 = v16;
    *(uint128_t *)&local_d8[16] = v21;
    *(uint64_u *)&local_d8[32] = 0x1f41a00000;
    sub_140378120(local_d8);
    if (*(uint16_u *)&local_d8[72] == 0xffff) {
        v22 = 0;
    } else {
        v23 = *(uint32_u *)&local_d8[72];
        v24 = (uint64_t)v23 & 0xffff;
        if (v24 == 0xffff) {
            v22 = 0;
        } else if ((uint32_t)v24 > 4799) {
            v22 = 0;
        } else {
            v25 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v24 << 3) + 3120);
            if (v25 == NULL) {
                v22 = 0;
            } else {
                v26 = v25->f0x48_16;
                if (((v26 != 0) | (v25->f0x8_16 != 0)) != 1) {
                    v22 = 0;
                } else {
                    v27 = v23 >> 16;
                    if (v27 >= v26) {
                        v22 = 0;
                    } else {
                        v22 = (uint64_t)v27 * 44 + v25->f0x40_64;
                    }
                }
            }
        }
    }
    if (*(uint16_u *)&local_d8[76] != 0xffff) {
        v28 = *(uint32_u *)&local_d8[76];
        v29 = (uint64_t)v28 & 0xffff;
        if (v29 != 0xffff && (uint32_t)v29 <= 4799) {
            v30 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v29 << 3) + 3120);
            if (v30 != NULL) {
                v31 = v30->f0x48_16;
                if (((v31 != 0) | (v30->f0x8_16 != 0)) == 1) {
                    v32 = v28 >> 16;
                    if (v32 < v31) {
                        v33 = (void *)v30->f0x40_64;
                        v34 = (uint64_t)v32 * 44 + (uint64_t)v33;
                        if (v22 != 0 && v33 != NULL) {
                            v35 = v_fsub32x4(*(uint128_u *)v34, v16);
                            v36 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v35, rsqrtps(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))), v36), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v35);
                            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = rsqrtps(v44);
                            v46 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
                            v47 = v_fsub32x4(*(uint128_u *)v22, v16);
                            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = v_shuffle32x4(v_fmul32x4(v21, v_fmul32x4(v47, rsqrtps(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v52 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v47);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v56 = rsqrtps(v55);
                            v57 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v58 = u128(0x80000000800000, 0x80000000800000);
                            v59 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v36);
                            goto L_b34;
                        }
                        if (v22 != 0) goto L_142944cdf;
                        if (v33 == NULL) {
                            return 0;
                        }
                        v60 = v_fsub32x4(*(uint128_u *)v34, v16);
                        v61 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v62 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))), v60);
                        v65 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
                        v66 = v_shuffle32x4(v_fmul32x4(v21, v64), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v69 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v60);
                        v70 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v60);
                        v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v72 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v77 = rsqrtps(v75);
                        v78 = rsqrtps(v76);
                        v79 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v76);
                        v80 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v75);
                        v59 = v_fmul32x4(v21, v_shuffle32x4(v79, v79, 0, 0, 0, 0));
                        v81 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v61);
                        goto L_b35;
                    }
                }
            }
        }
    }
    if (v22 == 0) {
        return 0;
    }
L_142944cdf:
    v82 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v83 = v_fsub32x4(*(uint128_u *)v22, v16);
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))), v83);
    v87 = v_shuffle32x4(v_fmul32x4(v86, v82), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v83);
    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
    v95 = v_shuffle32x4(v_fmul32x4(v21, v86), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v83);
    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v58 = u128(0x80000000800000, 0x80000000800000);
    v59 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v82);
L_b34:
    v100 = (uint32_t)v_fcmp_ole32x4(v58, v55) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v57, v56, v56), v55);
    v81 = v_fmul32x4(v21, v_shuffle32x4(v100, v100, 0, 0, 0, 0));
L_b35:
    v101 = v_fadd32x4(v59, v16);
    *(uint128_t *)a4 = v101;
    *(uint128_t *)(a4 + 16) = v_fsub32x4(v_fadd32x4(v81, v16), v101);
    *(uint128_t *)(a4 + 32) = v17;
    return 1;
}
