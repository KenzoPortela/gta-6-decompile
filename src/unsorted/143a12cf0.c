#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a12cf0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076200.h"
#include "unsorted/140086830.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140645740.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/14151f7c0.h"
#include "unsorted/141761e50.h"

uint64_t sub_143a12cf0(struct s_143a12cf0_0 *a1, struct s_143a12cf0_1 *a2, uint64_t a3, struct s_143a12cf0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct class_1466228f0 *v1;
    uint64_t v2, v3, v4, v6, v15, v22, v58, v60, v100;
    void *v5, *v27, *v29, *v30, *v61, *v62;
    uint32_t v7, v32, v34, v71, v101;
    struct class_1463ce850 *v8;
    struct s_143a12cf0_32 *v9;
    struct s_143a12cf0_33 *v10;
    struct s_143a12cf0_34 *v11;
    uint8_t v12, v13, v20, v21, v33, v99;
    bool v14;
    struct s_143a12cf0_35 *v16;
    struct s_143a12cf0_36 *v17;
    struct s_143a12cf0_37 *v18;
    struct s_143a12cf0_38 *v19;
    struct s_143a12cf0_39 *v23;
    uint16_t v24;
    uint128_t v25, v26, v28, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v59, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98;
    float v56;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = (uint32_t)(uint16_t)a3 << 4;
    v3 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
    v4 = v1->f0x28_64 + v2;
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(a3 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if ((uint16_t)(a3 >> 32) == 0xfffe) {
                v3 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v3 = sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a3 >> 32));
            }
        }
    }
    v6 = (uint16_t)v3;
    if ((a1->f0x70_8 & 4) != 0) {
        v7 = a2->f0xc0_32;
        if (v7 != -1) {
            v8 = *(ptr_u *)&g_14a9b1b48;
            if (v7 == (uint32_t)v8->vt->vf58(v8, a3)) {
                v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2);
                v10 = (struct s_143a12cf0_33 *)v9->f0x8_64;
                v11 = (struct s_143a12cf0_34 *)v10->f0x20_64;
                v12 = v11->f0x10_8;
                v13 = v12;
                v14 = (uint16_t)(a3 >> 32) == 0xfffe;
                if (!v14 && v12 == 6) {
                    v15 = sub_1403dc2f0(v9, (uint16_t)(uint32_t)(a3 >> 32));
                    v16 = *(ptr_u *)(v11->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3));
                    v13 = v16->f0x10_8;
                }
                if (v13 != 4) {
                    v17 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2);
                    v18 = (struct s_143a12cf0_37 *)v17->f0x8_64;
                    v19 = (struct s_143a12cf0_38 *)v18->f0x20_64;
                    v20 = v19->f0x10_8;
                    v21 = v20;
                    if (!v14 && v20 == 6) {
                        v22 = sub_1403dc2f0(v17, (uint16_t)(uint32_t)(a3 >> 32));
                        v23 = *(ptr_u *)(v19->f0x70_64 + ((uint64_t)(uint16_t)v22 << 3));
                        v21 = v23->f0x10_8;
                    }
                    if (v21 != 5) goto L_b31;
                }
                v24 = a2->f0xa8_64;
                if (*(uint32_u *)&g_14abb3284 > v24) {
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v24 << 2)) > 0.0f) goto L_b31;
                }
            }
        }
    }
    v25 = a4->f0x4_32;
    v26 = a4->f0x14_32;
    v27 = (void *)a2 + 32;
    v28 = *(uint128_t *)v27;
    v29 = (void *)a1->f0x0_64;
    v30 = (void *)a4 + 16;
    v31 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v30, 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)a4, 4, 1, 6, 3), v28));
    v32 = movemask32x4(v_fcmp_ole32x4(v31, *(uint128_u *)(v29 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v29, v31));
    v33 = ~(uint8_t)v32;
    if ((v33 & 7) != 0) {
        return ((uint64_t)v32 & 0xffffffffffffff00) | v33;
    }
    v34 = a2->f0xc4_32;
    if (v34 == 11) {
        v35 = *(uint128_t *)((void *)a2 + 48);
    } else {
        if (v34 != 5) goto L_143a12ed6;
        v35 = *(uint128_t *)((void *)a2 + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) goto L_143a12ed6;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, v35)) & 7) != 0) {
        v36 = v_fsub32x4(v28, v35);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
        v42 = rcpps(v41);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v36);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v_fsub32x4(v31, v35)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v31, v_fmuladd32x4(v_fneg32x4(v43), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0), v41), v_fneg32x4(v35)));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
        v52 = v_fmul32x4(v51, v51);
        goto L_b21;
    }
L_143a12ed6:
    v53 = v_fsub32x4(v31, v28);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
L_b21:
    if ((a1->f0x70_8 & 4) != 0) {
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v52)) == 0 && (v56 = *(float_u *)&g_1499a3c6c, v57 = (uint128_t)as_u32(v56 * v56), (v_fcmp_ugt32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) goto L_b31;
    }
    local_b8 = v31;
    v58 = sub_1410ce890(a2, &local_98, &local_b8, 0);
    v59 = local_98;
    if ((v_fcmp_uge32x4(v_fmul32x4(v59, v59), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v58;
    }
    if (a2->f0xc4_32 != 6) {
        v58 = v6 << 1;
        v60 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v3 >> 4) << 2) + 116;
        *(uint32_u *)v60 = (~((uint32_t)3 << ((uint8_t)v58 & 0x1f)) & *(uint32_u *)v60) | ((uint32_t)1 << ((uint32_t)v58 & 0x1f));
        return v58;
    }
    v61 = (void *)a7;
    v62 = (void *)a6;
    v63 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v30, *(uint128_u *)a4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v64 = v_fsub32x4(v28, v63);
    v65 = *(uint32_u *)(a5 + 12);
    v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v64)), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v63);
    local_c8 = v70;
    sub_1410ce890(a2, &local_a8, &local_c8, 1);
    v71 = a2->f0xc4_32;
    v72 = v_fmax_x86_32x4(local_a8, 0);
    v73 = a2->f0xe0_32;
    v74 = *(uint128_t *)v62;
    v75 = rcpps(v74);
    v76 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)v61)), v_fcmp_une32x4(v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v72), v72);
    if (v71 == 11) {
        v77 = *(uint128_t *)((void *)a2 + 48);
    } else {
        if (v71 != 5) goto L_143a13075;
        v77 = *(uint128_t *)((void *)a2 + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, 0)) & 7) == 0) goto L_143a13075;
    }
    v78 = *(uint128_t *)v27;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v78, v77)) & 7) != 0) {
        v79 = v_fsub32x4(v78, v77);
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v82) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82);
        v85 = rcpps(v84);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v79);
        v87 = v_shuffle32x4(v_fmul32x4(v86, v_fsub32x4(v70, v77)), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v70, v_fmuladd32x4(v_fneg32x4(v86), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), 0), v84), v_fneg32x4(v77)));
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
        v95 = v_fmul32x4(v94, v94);
        goto L_b29;
    }
L_143a13075:
    v96 = v_fsub32x4(v70, *(uint128_u *)v27);
    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
L_b29:
    if ((v_fcmp_uge32x4(v95, v_fmul32x4(v76, v76)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v58 = v6 << 1;
        v60 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v3 >> 4) << 2) + 116;
        *(uint32_u *)v60 = (~((uint32_t)3 << ((uint8_t)v58 & 0x1f)) & *(uint32_u *)v60) | ((uint32_t)1 << ((uint32_t)v58 & 0x1f));
        return v58;
    }
L_b31:
    v99 = (uint8_t)(v6 << 1) & 0x1f;
    v100 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v3 >> 4) << 2) + 116;
    v101 = shl32(2, v99) | (~shl32(3, v99) & *(uint32_u *)v100);
    *(uint32_u *)v100 = v101;
    a1->f0x60_32 = a1->f0x60_32 - 1;
    return v101;
}
