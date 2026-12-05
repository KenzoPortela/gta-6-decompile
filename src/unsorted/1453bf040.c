#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bf040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140773210.h"
#include "unsorted/1453a34f0.h"
#include "unsorted/1453bf950.h"

void sub_1453bf040(struct s_1453bf040_0 *a1, struct s_1453bf040_1 *a2, struct s_1453bf950_1 *a3, struct s_1453bf040_3 *a4, uint64_t a5)
{
    struct s_1453bf040_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22, v24, v25, v27, v28,
        v31, v32, v34, v35, v37, v38, v39, v40, v42, v46, v47, v48, v49, v55, v56, v59, v61, v62, v66,
        v67, v72, v73, v74, v75, v76, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v105, v106, v109, v110, v111, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v132, v133, v135, v136, v137, v138, v139;
    float v5, v8, v19, v20, v23, v26, v29, v30, v33, v36, v41, v43, v44, v45, v50, v57, v58, v60, v63,
        v64, v68, v69, v70, v71, v78, v79, v102, v103, v104, v107, v108, v112, v131, v134;
    uint64_t v13, v14, v53, v54, v65;
    struct s_1453bf040_3 *v51;
    void *v52;

    v1 = (struct s_1453bf040_32 *)a5;
    v2 = a4->f0x0_64;
    v3 = v_fmul32x4((uint128_t)a2->f0x0_64, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v4) + a2->f0xc_f32;
    a4->f0x0_f32 = v5;
    v6 = v_fmul32x4((uint128_t)a2->f0x10_64, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v7) + a2->f0x1c_f32;
    a4->f0x4_f32 = v8;
    v9 = *(uint128_t *)v1;
    v10 = (uint64_t)v_shuffle32x4(insert128(v4, as_u32(v5), 0, 32), insert128(v7, as_u32(v8), 0, 32), 0, 4, 2, 3);
    v11 = v_shuffle64x2(v10, v10, 0, 0);
    *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v11, v9), v_fcmp_olt32x4(v9, v11), 4, 5, 2, 3), v9, v11);
    v12 = a4->f0x0_64;
    for (;;) {
        v13 = *(uint64_u *)(a1->f0x0_64 + 72);
        if (v13 != (uint64_t)class_146636e50__vf9) {
            if (v13 == (uint64_t)class_1466345d0__vf9) {
                v14 = class_1466345d0__vf9((struct class_1466345d0 *)a1, a3, a4);
            } else {
                v14 = ((fn_t)v13)(a1, a3, a4);
            }
        } else {
            ((__regs_t (*)(FD_ANYARGS))class_146636e50__vf9)((struct class_146636e50 *)a1, a3, a4,   &v14);
        }
        if ((uint32_t)v14 != 1) {
            if ((uint32_t)v14 == 2) {
                v15 = a4->f0x0_64;
                v16 = a4->f0x8_64;
                v17 = v_fmul32x4((uint128_t)a2->f0x0_64, v15);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v18) + a2->f0xc_f32;
                a4->f0x0_f32 = v19;
                v20 = v19 - as_f32((uint32_t)v12);
                v21 = v_fmul32x4((uint128_t)a2->f0x10_64, v15);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v22) + a2->f0x1c_f32;
                a4->f0x4_f32 = v23;
                v24 = v_fmul32x4((uint128_t)a2->f0x0_64, v16);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v25) + a2->f0xc_f32;
                a4->f0x8_f32 = v26;
                v27 = v_fmul32x4((uint128_t)a2->f0x10_64, v16);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = as_f32((uint32_t)v28) + a2->f0x1c_f32;
                v30 = f32_fma(v19, 2.0f, -(as_f32((uint32_t)v12) + v26));
                a4->f0xc_f32 = v29;
                v31 = v1->f0x0_64;
                v32 = v1->f0x8_64;
                v33 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v30 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v18, as_u32(v20 / v30), 0, 32)));
                if (!(v33 > 0.0f) || !(1.0f > v33)) {
                    v34 = v_shuffle32x4(insert128(v25, as_u32(v26), 0, 32), insert128(v28, as_u32(v29), 0, 32), 0, 4, 2, 3);
                    v35 = insert128(v22, as_u32(v23), 0, 32);
                    v36 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
                } else {
                    v36 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
                    v37 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
                    v38 = v_fmuladd32x4(v37, v_shuffle32x4(insert128(v18, as_u32(v20), 0, 32), insert128(v22, as_u32(v23 - v36), 0, 32), 0, 4, 2, 3), v12);
                    v39 = v_fmuladd32x4(v37, v_shuffle32x4(insert128(v25, as_u32(f32_fma(v33, v26 - v19, v19) - as_f32((uint32_t)v38)), 0, 32), insert128(v22, as_u32(f32_fma(v33, v29 - v23, v23 - as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3), v38);
                    v31 = v_fmin_x86_32x4(v31, v39);
                    v32 = v_fmax_x86_32x4(v32, v39);
                    *(uint128_t *)v1 = insert128(v31, (uint64_t)v32, 64, 64);
                    v34 = a4->f0x8_64;
                    v35 = a4->f0x4_32;
                }
                v40 = v_fadd32x4(v12, v34);
                v41 = as_f32((uint32_t)v35) - v36;
                v42 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
                v43 = f32_fma(as_f32((uint32_t)v35), 2.0f, -as_f32((uint32_t)v42));
                v44 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v35, as_u32(v41 / v43), 0, 32)));
                if (v44 > 0.0f && 1.0f > v44) {
                    v45 = a4->f0x0_f32;
                    v46 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                    v47 = v_shuffle32x4((uint128_t)as_u32(v45), v35, 0, 4, 2, 3);
                    v48 = v_fmuladd32x4(v46, v_shuffle32x4((uint128_t)as_u32(v45 - as_f32((uint32_t)v12)), insert128(v35, as_u32(v41), 0, 32), 0, 4, 2, 3), v12);
                    v49 = v_fmuladd32x4(v46, v_fsub32x4(v_fmuladd32x4(v46, v_fsub32x4(v34, v47), v47), v48), v48);
                    v31 = v_fmin_x86_32x4(v31, v49);
                    v32 = v_fmax_x86_32x4(v32, v49);
                    *(uint128_t *)v1 = insert128(v31, (uint64_t)v32, 64, 64);
                    v34 = a4->f0x8_64;
                }
                v1->f0x0_64 = v_fmin_x86_32x4(v31, v34);
                v1->f0x8_f32 = f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v34));
                v50 = f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)));
                v51 = (void *)a4 + 8;
                v52 = (void *)a4 + 12;
                goto L_b6;
            }
            if ((uint32_t)v14 == 0) {
                return;
            }
            if ((uint32_t)v14 != 3) continue;
            v53 = a4->f0x0_64;
            v54 = a4->f0x8_64;
            v55 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v53);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = as_f32((uint32_t)v56) + a2->f0xc_f32;
            a4->f0x0_f32 = v57;
            v58 = v57 - as_f32((uint32_t)v12);
            v59 = insert128(v56, as_u32(v58), 0, 32);
            v60 = f32_fma(as_f32((uint32_t)(v53 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v53), a2->f0x10_f32, a2->f0x1c_f32));
            a4->f0x4_f32 = v60;
            v61 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v54);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = as_f32((uint32_t)v62) + a2->f0xc_f32;
            a4->f0x8_f32 = v63;
            v64 = f32_fma(as_f32((uint32_t)(v54 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v54), a2->f0x10_f32, a2->f0x1c_f32));
            a4->f0xc_f32 = v64;
            v65 = a4->f0x10_64;
            v66 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v65);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = as_f32((uint32_t)v67) + a2->f0xc_f32;
            a4->f0x10_f32 = v68;
            v69 = f32_fma(v57 - v63, 3.0f, v68 - as_f32((uint32_t)v12));
            v70 = f32_fma(as_f32((uint32_t)(v65 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v65), a2->f0x10_f32, a2->f0x1c_f32));
            v71 = as_f32((uint32_t)v12) + f32_fma(-v57, 2.0f, v63);
            a4->f0x14_f32 = v70;
            v72 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
            if (!(as_f32(as_u32(v69) & 0x7fffffff) > 0.001f)) {
                if (!(as_f32(as_u32(v71) & 0x7fffffff) > 0.001f)) {
                    v73 = (uint128_t)as_u32(v60);
                    v74 = (uint128_t)as_u32(v64);
                    v75 = (uint128_t)as_u32(v70);
                    goto L_b34;
                }
                v76 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                v77 = insert128(v76, as_u32(as_f32((uint32_t)v76) / (v71 + v71)), 0, 32);
            } else {
                v78 = f32_fma(v71, v71, -(v69 * v58));
                if (v78 > 0.0f) {
                    v79 = f32_sqrt(v78);
                    v80 = (uint128_t)as_u32(1.0f / v69);
                    v81 = v_fmul32x4(v_shuffle32x4(insert128(v12, as_u32(v71 + v79), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(v67, as_u32(v79 - v71), 0, 32), 0, 4, -1, -1), v_shuffle32x4(v80, v80, 0, 0, 0, 0));
                    goto L_b28;
                }
                if (v78 != 0.0f) {
                    v73 = (uint128_t)as_u32(v60);
                    v74 = (uint128_t)as_u32(v64);
                    v75 = (uint128_t)as_u32(v70);
                    goto L_b34;
                }
                v82 = insert128(v12, as_u32(v71), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v77 = insert128(v82, as_u32(as_f32((uint32_t)v82) / v69), 0, 32);
            }
            v81 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v77, 0, 4, 2, 3);
        L_b28:
            v83 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
            if (!(as_f32((uint32_t)v83) > 0.0f) || !(1.0f > as_f32((uint32_t)v83))) {
                v73 = (uint128_t)as_u32(v60);
                v74 = (uint128_t)as_u32(v64);
                v75 = (uint128_t)as_u32(v70);
            } else {
                v84 = v_shuffle32x4(insert128(v62, as_u32(v63), 0, 32), (uint128_t)as_u32(v64), 0, 4, 2, 3);
                v85 = v_shuffle32x4(insert128(v56, as_u32(v57), 0, 32), (uint128_t)as_u32(v60), 0, 4, 2, 3);
                v86 = v_fmuladd32x4(v83, v_fsub32x4(v84, v85), v85);
                v87 = v_fmuladd32x4(v83, v_shuffle32x4(v59, (uint128_t)as_u32(v60 - as_f32((uint32_t)v72)), 0, 4, 2, 3), v12);
                v88 = v_fmuladd32x4(v83, v_fsub32x4(v86, v87), v87);
                v89 = *(uint128_t *)v1;
                v90 = (uint64_t)v_fmuladd32x4(v83, v_fsub32x4(v_fmuladd32x4(v83, v_fsub32x4(v_fmuladd32x4(v83, v_fsub32x4(v_shuffle32x4(insert128(v67, as_u32(v68), 0, 32), (uint128_t)as_u32(v70), 0, 4, 2, 3), v84), v84), v86), v86), v88), v88);
                v91 = v_shuffle64x2(v90, v90, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v91, v89), v_fcmp_olt32x4(v89, v91), 4, 5, 2, 3), v89, v91);
                v73 = a4->f0x4_32;
                v74 = a4->f0xc_32;
                v75 = a4->f0x14_32;
            }
            if (as_f32((uint32_t)v81) > 0.0f && 1.0f > as_f32((uint32_t)v81)) {
                v92 = (uint32_t)v81;
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = v_shuffle32x4((uint128_t)a4->f0x0_32, v73, 0, 4, 2, 3);
                v95 = v_shuffle32x4((uint128_t)a4->f0x8_32, v74, 0, 4, 2, 3);
                v96 = v_fmuladd32x4(v93, v_fsub32x4(v94, v12), v12);
                v97 = v_fmuladd32x4(v93, v_fsub32x4(v95, v94), v94);
                v98 = v_fmuladd32x4(v93, v_fsub32x4(v97, v96), v96);
                v99 = *(uint128_t *)v1;
                v100 = (uint64_t)v_fmuladd32x4(v93, v_fsub32x4(v_fmuladd32x4(v93, v_fsub32x4(v_fmuladd32x4(v93, v_fsub32x4(v_shuffle32x4((uint128_t)a4->f0x10_32, v75, 0, 4, 2, 3), v95), v95), v97), v97), v98), v98);
                v101 = v_shuffle64x2(v100, v100, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v101, v99), v_fcmp_olt32x4(v99, v101), 4, 5, 2, 3), v99, v101);
                v73 = a4->f0x4_32;
                v74 = a4->f0xc_32;
                v75 = a4->f0x14_32;
            }
        L_b34:
            v102 = f32_fma(as_f32((uint32_t)v73) - as_f32((uint32_t)v74), 3.0f, as_f32((uint32_t)v75) - as_f32((uint32_t)v72));
            v103 = as_f32((uint32_t)v72) + f32_fma(-as_f32((uint32_t)v73), 2.0f, as_f32((uint32_t)v74));
            v104 = as_f32((uint32_t)v73) - as_f32((uint32_t)v72);
            v105 = insert128(v73, as_u32(v104), 0, 32);
            if (!(as_f32(as_u32(v102) & 0x7fffffff) > 0.001f)) {
                if (!(as_f32(as_u32(v103) & 0x7fffffff) > 0.001f)) goto L_b46;
                v106 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
                v102 = v103 + v103;
            } else {
                v107 = f32_fma(v103, v103, -(v102 * v104));
                if (v107 > 0.0f) {
                    v108 = f32_sqrt(v107);
                    v109 = (uint128_t)as_u32(1.0f / v102);
                    v110 = v_fmul32x4(v_shuffle32x4(insert128(v72, as_u32(v103 + v108), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(v75, as_u32(v108 - v103), 0, 32), 0, 4, -1, -1), v_shuffle32x4(v109, v109, 0, 0, 0, 0));
                    goto L_b40;
                }
                if (v107 != 0.0f) goto L_b46;
                v106 = insert128(v72, as_u32(v103), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v110 = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v106, as_u32(as_f32((uint32_t)v106) / v102), 0, 32), 0, 4, 2, 3);
        L_b40:
            v111 = v_shuffle32x4(v110, v110, 1, 1, 3, 3);
            if (as_f32((uint32_t)v111) > 0.0f && 1.0f > as_f32((uint32_t)v111)) {
                v112 = a4->f0x0_f32;
                v113 = v_shuffle32x4((uint128_t)a4->f0x8_32, v74, 0, 4, 2, 3);
                v114 = v_shuffle32x4((uint128_t)as_u32(v112), v73, 0, 4, 2, 3);
                v115 = v_fmuladd32x4(v111, v_fsub32x4(v113, v114), v114);
                v116 = v_fmuladd32x4(v111, v_shuffle32x4((uint128_t)as_u32(v112 - as_f32((uint32_t)v12)), v105, 0, 4, 2, 3), v12);
                v117 = v_fmuladd32x4(v111, v_fsub32x4(v115, v116), v116);
                v118 = *(uint128_t *)v1;
                v119 = (uint64_t)v_fmuladd32x4(v111, v_fsub32x4(v_fmuladd32x4(v111, v_fsub32x4(v_fmuladd32x4(v111, v_fsub32x4(v_shuffle32x4((uint128_t)a4->f0x10_32, v75, 0, 4, 2, 3), v113), v113), v115), v115), v117), v117);
                v120 = v_shuffle64x2(v119, v119, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v120, v118), v_fcmp_olt32x4(v118, v120), 4, 5, 2, 3), v118, v120);
                v75 = a4->f0x14_32;
            }
            if (as_f32((uint32_t)v110) > 0.0f && 1.0f > as_f32((uint32_t)v110)) {
                v121 = a4->f0x0_64;
                v122 = a4->f0x8_64;
                v123 = (uint32_t)v110;
                v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                v125 = v_fmuladd32x4(v124, v_fsub32x4(v122, v121), v121);
                v126 = v_fmuladd32x4(v124, v_fsub32x4(v121, v12), v12);
                v127 = v_fmuladd32x4(v124, v_fsub32x4(v125, v126), v126);
                v128 = *(uint128_t *)v1;
                v129 = (uint64_t)v_fmuladd32x4(v124, v_fsub32x4(v_fmuladd32x4(v124, v_fsub32x4(v_fmuladd32x4(v124, v_fsub32x4(v_shuffle32x4((uint128_t)a4->f0x10_32, v75, 0, 4, 2, 3), v122), v122), v125), v125), v127), v127);
                v130 = v_shuffle64x2(v129, v129, 0, 0);
                *(uint128_t *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v130, v128), v_fcmp_olt32x4(v128, v130), 4, 5, 2, 3), v128, v130);
                v75 = a4->f0x14_32;
            }
        L_b46:
            v131 = a4->f0x10_f32;
            v132 = v1->f0x0_64;
            v133 = v_shuffle32x4((uint128_t)as_u32(v131), v75, 0, 4, 2, 3);
            v134 = as_f32((uint32_t)v75);
            v51 = (void *)a4 + 16;
            v52 = (void *)a4 + 20;
        } else {
            v135 = a4->f0x0_64;
            v136 = v_fmul32x4((uint128_t)a2->f0x0_64, v135);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v131 = as_f32((uint32_t)v137) + a2->f0xc_f32;
            a4->f0x0_f32 = v131;
            v138 = v_fmul32x4((uint128_t)a2->f0x10_64, v135);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v134 = as_f32((uint32_t)v139) + a2->f0x1c_f32;
            a4->f0x4_f32 = v134;
            v132 = v1->f0x0_64;
            v133 = v_shuffle32x4(insert128(v137, as_u32(v131), 0, 32), insert128(v139, as_u32(v134), 0, 32), 0, 4, 2, 3);
            v51 = a4;
            v52 = (void *)a4 + 4;
        }
        v1->f0x0_64 = v_fmin_x86_32x4(v132, v133);
        v1->f0x8_f32 = f32_max_x86(v1->f0x8_f32, v131);
        v50 = f32_max_x86(v1->f0xc_f32, v134);
    L_b6:
        v1->f0xc_f32 = v50;
        v12 = v_shuffle32x4((uint128_t)v51->f0x0_32, (uint128_t)*(uint32_u *)v52, 0, 4, 2, 3);
    }
}
