#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f23c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1402d96d0.h"
#include "unsorted/1405f2d20.h"
#include "unsorted/1406e1a80.h"
#include "unsorted/1408064a0.h"
#include "unsorted/140b793c0.h"
#include "unsorted/140be3690.h"
#include "unsorted/143a402d0.h"
#include "unsorted/1442edf40.h"
#include "unsorted/1442f2350.h"
#include "unsorted/1442f3250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f7b090.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/1452444e0.h"

uint64_t class_1465ca8c0::vf3(struct s_1408064a0_1 *a2, struct s_1442edf40_2 *a3)
{
    struct s_1442f23c0_32 *v1;
    uint64_t v2, v12, v16, v62, v66, v69, v73, v74, v76, v84, v134, v138, v142, v145, v146, v147, v150;
    struct s_1442f23c0_33 *v3;
    struct s_1442f23c0_34 *v4;
    uint8_t v5;
    uint32_t v6, v8, v14, v15, v43, v44, v58, v61, v64, v65, v68, v71, v72, v86, v88, v118, v133, v136,
        v137, v140, v141, v143, v144, v148, v149;
    uint128_t v7, v9, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v48, v50, v54, v56, v59, v60, v80, v82,
        v83, v89, v90, v91, v92, v93, v94, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v115, v117, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132;
    float v10, v11, v47, v49, v51, v52, v53, v55, v77, v78, v79, v81, v95, v96, v113, v114, v116;
    void *v13, *v17, *v63, *v67, *v70, *v75, *v135, *v139;
    struct s_1442f23c0_35 *v57;
    struct s_1442f23c0_36 *v85;
    struct s_1442f23c0_37 *v87;
    struct s_1442f23c0_38 *v119;
    struct s_1442f23c0_39 *v120;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[92];

    ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf3(a2, a3);
    v1 = (struct s_1442f23c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = sub_140b79480(0);
    v3 = (struct s_1442f23c0_33 *)sub_1405f2d20(((struct s_14002dec0_36 *)(a2->f0x20_64)));
    v4 = (struct s_1442f23c0_34 *)sub_1406e1a80(((struct s_14002dec0_36 *)(a2->f0x20_64)));
    v5 = v3 == NULL;
    if (((v4 == NULL) | v5) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = v1->f0x9c_32;
    if ((uint8_t)sub_1450e1ac0(v6) == 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6))), local_158);
        v7 = *(uint128_t *)local_158;
        v8 = a3->f0x174_32;
        v9 = v_fmul32x4(v7, v7);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (v8 != a3->f0x170_32) {
            v12 = v8;
            v13 = (void *)a3->f0x178_64;
        } else {
            v14 = (v8 > 1 ? v8 >> 1 : 1) + v8;
            v13 = (void *)sub_144d9c140(4, ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3));
            v15 = a3->f0x174_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a3->f0x178_64)), ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
            }
            v16 = a3->f0x178_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a3->f0x178_64 = (uint64_t)v13;
            a3->f0x170_32 = v14;
            v12 = a3->f0x174_32;
        }
        a3->f0x174_32 = v12 + 1;
        v17 = ((char *)(v13)) + (uint64_t)(uint32_t)v12 * 12;
        *(uint32_u *)v17 = 0xe8a6fff9;
        *(uint32_u *)(((char *)(v17)) + 4) = (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10);
        *(uint8_t *)(((char *)(v17)) + 8) = 1;
        v18 = *(uint128_t *)(((char *)((void *)v3)) + 176);
        v19 = *(uint128_t *)(((char *)((void *)v3)) + 128);
        v20 = *(uint128_t *)(((char *)((void *)v3)) + 144);
        v21 = *(uint128_t *)(((char *)((void *)v3)) + 160);
        v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v29 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v24, v24, 1, 3), v_fneg32x4(v18)));
        v30 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v32 = v_fmuladd32x4(v_fneg32x4(v28), v31, v_fmul32x4(v27, v30));
        v33 = v_fmuladd32x4(v_fneg32x4(v30), v23, v_fmul32x4(v22, v31));
        v34 = v_fmuladd32x4(v_fneg32x4(v22), v27, v_fmul32x4(v23, v28));
        v35 = v_shuffle32x4(v_fmul32x4(v32, v21), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rcpps(v37);
        v39 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v34, v32, 0, 4, 1, 5);
        v41 = (uint32_t)v29;
        v42 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38) & v_fcmp_une32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v3->f0x84_32;
        v44 = v3->f0x94_32;
        v45 = v_fmuladd32x4(v_fmul32x4(v42, v_shuffle32x4(v_shuffle32x4(v34, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v42, v_shuffle32x4(v40, v39, 2, 6, 3, 7)), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v_fmul32x4(v42, v_shuffle32x4(v40, v39, 0, 4, 1, 5)), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v29, (uint128_t)this->f0x48_32, -1, 4, -1, -1))));
        v46 = sub_144f7b090(v45, v_shuffle32x4(v45, v45, 1, 1, 3, 3));
        v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v46)), 0x40490fdb, 0xc0490fdb));
        v48 = fmodf(v47 + as_f32((uint32_t)v46), 6.2831855f);
        v49 = as_f32((uint32_t)v48) - v47;
        v50 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
        v51 = as_f32((uint32_t)as_u128(atan2f(v43, v44)));
        v52 = 3.1415927f + v51;
        v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, 0xc0490fdb));
        v54 = fmodf(v53 + v52, 6.2831855f);
        v55 = as_f32((uint32_t)v54) - v53;
        v56 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
        v57 = (struct s_1442f23c0_35 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
        v58 = v57->f0x10_32;
        local_178 = *(uint128_t *)v57;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v58, 1,   &v59);
        v60 = sub_1442f3250(v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v52 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51 + 6.2831855f), insert128(0x40490fdb, as_u32(v52), 0, 32), v56), v56), v59);
        v61 = a3->f0x174_32;
        if (v61 != a3->f0x170_32) {
            v62 = v61;
            v63 = (void *)a3->f0x178_64;
        } else {
            v64 = (v61 > 1 ? v61 >> 1 : 1) + v61;
            v63 = (void *)sub_144d9c140(4, ((uint64_t)v64 << 2) + ((uint64_t)v64 << 3));
            v65 = a3->f0x174_32;
            if (v65 != 0) {
                memcpy(v63, ((void *)(a3->f0x178_64)), ((uint64_t)v65 << 2) + ((uint64_t)v65 << 3));
            }
            v66 = a3->f0x178_64;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            a3->f0x178_64 = (uint64_t)v63;
            a3->f0x170_32 = v64;
            v62 = a3->f0x174_32;
        }
        a3->f0x174_32 = v62 + 1;
        v67 = ((char *)(v63)) + (uint64_t)(uint32_t)v62 * 12;
        *(uint32_u *)v67 = 0x772452c5;
        *(uint32_u *)(((char *)(v67)) + 4) = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v46) + 3.1415927f), v46, v50), v50);
        *(uint8_t *)(((char *)(v67)) + 8) = 1;
        v68 = a3->f0x174_32;
        if (v68 != a3->f0x170_32) {
            v69 = v68;
            v70 = (void *)a3->f0x178_64;
        } else {
            v71 = (v68 > 1 ? v68 >> 1 : 1) + v68;
            v70 = (void *)sub_144d9c140(4, ((uint64_t)v71 << 2) + ((uint64_t)v71 << 3));
            v72 = a3->f0x174_32;
            if (v72 != 0) {
                memcpy(v70, ((void *)(a3->f0x178_64)), ((uint64_t)v72 << 2) + ((uint64_t)v72 << 3));
            }
            v73 = a3->f0x178_64;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            a3->f0x178_64 = (uint64_t)v70;
            a3->f0x170_32 = v71;
            v69 = a3->f0x174_32;
        }
        v74 = (uint32_t)v69;
        a3->f0x174_32 = v69 + 1;
        v75 = ((char *)(v70)) + v74 * 12;
        *(uint32_u *)v75 = 0x6f50198b;
        *(uint32_u *)(((char *)(v75)) + 4) = (uint32_t)v60 ^ 0x80000000;
        v76 = v74 * 3;
    } else {
        v77 = as_f32((uint32_t)as_u128(atan2f(v3->f0x84_32, v3->f0x94_32)));
        v78 = 3.1415927f + v77;
        v79 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v80 = fmodf(v79 + v78, 6.2831855f);
        v81 = as_f32((uint32_t)v80) - v79;
        v82 = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(v81 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v80, as_u32(v81), 0, 32));
        ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v83);
        if ((v4->f0x60_8 & 4) != 0) {
            v83 = v4->f0x58_32;
        } else {
            if ((uint8_t)v2 == 0) {
                v84 = ((uint64_t)(sub_144d9f7c0(v6)));
                if (v84 != 0) {
                    v85 = (struct s_1442f23c0_36 *)sub_144e2c880(((void *)(v84)));
                    v86 = v85->f0x10_32;
                    local_188 = *(uint128_t *)v85;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v86, 1,   &v83);
                }
                v87 = (struct s_1442f23c0_37 *)sub_1450718b0(v1, 1);
                if (v87 != NULL) {
                    sub_14501bda0(v87->f0x308_64, v87->f0x2a45_8, local_158, v87->f0x2b58_16, v87->f0x2b5a_8);
                    v88 = *(uint32_u *)&g_14a9b3f50;
                    v89 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_158))))), v88) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_14501bda0(v87->f0x308_64, v87->f0x2a45_8, &local_1b0, v87->f0x2b54_16, v87->f0x2b56_8);
                    v90 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_1b0))))), v88);
                    v91 = v_shuffle32x4(v_shuffle32x4(v90, v89, 0, 4, 1, 5), v90, 0, 1, -1, 4);
                    v92 = v_fmul32x4(v91, v91);
                    v93 = v_shuffle32x4(v92, 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                    if (v95 > 0.010000001f) {
                        if (0.01f > v95) {
                            v96 = 0.0f;
                        } else {
                            v97 = (uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                            v98 = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v99 = rsqrtps(v98);
                            v100 = v_fmul32x4(v91, 0x3f800000);
                            v101 = (uint64_t)v91;
                            v102 = v_fmul32x4(v_shuffle64x2(v101, v101, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                            v103 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_shuffle32x4(v100, v100, 1, 2, 4, 7)));
                            v104 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v105 = v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v106 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105);
                            v107 = rsqrtps(v106);
                            v108 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106);
                            v109 = v_fmul32x4(v104, v104);
                            v110 = v_fmuladd32x4(v_fmul32x4(v109, v109), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v111 = v_select32x4(v104, v_fmuladd32x4(v_fneg32x4(v110), v108, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v110, v108));
                            v96 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v103, v103, 1, 3), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v112);
                        v113 = as_f32((uint32_t)v112) - v96;
                        v114 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v113), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v115 = fmodf(v114 + v113, 6.2831855f);
                        v116 = as_f32((uint32_t)v115) - v114;
                        v83 = v_select32x4(insert128(v115, (uint32_t)-(int32_t)(v116 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v115, as_u32(v116), 0, 32));
                    }
                }
            } else {
                sub_1451fccf0(&local_168);
                v117 = local_168;
                *(uint128_t *)local_158 = 0;
                *(uint32_u *)&local_158[16] = 0;
                local_198 = v117;
                sub_1452444e0(local_158, &local_198);
                v118 = *(uint32_u *)&local_158[16];
                local_1a8 = *(uint128_t *)local_158;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v118, 1,   &v83);
            }
            if (v4->f0x34_32 != 0x4c5dd09a) {
                v119 = (struct s_1442f23c0_38 *)sub_144dd79f0(v1->f0x9c_32);
                if (v119 != NULL) {
                    v120 = (struct s_1442f23c0_39 *)v119->f0x11e8_64;
                    if (v120 != NULL) {
                        class_1461bf888__ctor_5((struct class_1461bf888 *)local_158);
                        if ((uint8_t)sub_145156580(v120->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v120->f0x2760_8, *(uint32_u *)&local_158[64], *(uint32_u *)&local_158[88]) != 0) {
                            v121 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v123 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v122, v122, 1, 3)), 0x4200000042000000, v_fneg32x4(v121)), *(uint128_u *)(((char *)((void *)v120)) + 0x27a0));
                            v124 = v_fmul32x4(v123, v123);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > 0.001f)) {
                                v125 = atan2f(v3->f0x84_32, v3->f0x94_32);
                                v83 = insert128(v125, as_u32(as_f32((uint32_t)v125) + 3.1415927f), 0, 32);
                            } else {
                                v126 = v_shuffle32x4(v123, 0, 0, 1, 6, 3);
                                v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                v130 = rsqrtps(v129);
                                v131 = v_fcmp_olt32x4(0, v129) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v123);
                                v83 = atan2f(v131 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v131, v131, 1, 1, 7, 7));
                            }
                        }
                    }
                }
            }
        }
        v132 = sub_1442f3250(v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v78 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77 + 6.2831855f), insert128(0x40490fdb, as_u32(v78), 0, 32), v82), v82), v83);
        v133 = a3->f0x174_32;
        if (v133 != a3->f0x170_32) {
            v134 = v133;
            v135 = (void *)a3->f0x178_64;
        } else {
            v136 = (v133 > 1 ? v133 >> 1 : 1) + v133;
            v135 = (void *)sub_144d9c140(4, ((uint64_t)v136 << 2) + ((uint64_t)v136 << 3));
            v137 = a3->f0x174_32;
            if (v137 != 0) {
                memcpy(v135, ((void *)(a3->f0x178_64)), ((uint64_t)v137 << 2) + ((uint64_t)v137 << 3));
            }
            v138 = a3->f0x178_64;
            if (v138 != 0) {
                sub_144d9c130(v138);
            }
            a3->f0x178_64 = (uint64_t)v135;
            a3->f0x170_32 = v136;
            v134 = a3->f0x174_32;
        }
        a3->f0x174_32 = v134 + 1;
        v139 = ((char *)(v135)) + (uint64_t)(uint32_t)v134 * 12;
        *(uint32_u *)v139 = 0x6f50198b;
        *(uint32_u *)(((char *)(v139)) + 4) = v132;
        *(uint8_t *)(((char *)(v139)) + 8) = 1;
        v140 = a3->f0x1a0_32;
        v141 = a3->f0x1a4_32;
        if ((v3->f0xfc_8 & 0x20) != 0) {
            if (v141 != v140) {
                v142 = v141;
                v70 = (void *)a3->f0x1a8_64;
            } else {
                v143 = (v141 > 1 ? v141 >> 1 : 1) + v141;
                v70 = (void *)sub_144d9c140(4, ((uint64_t)v143 << 2) + ((uint64_t)v143 << 3));
                v144 = a3->f0x1a4_32;
                if (v144 != 0) {
                    memcpy(v70, ((void *)(a3->f0x1a8_64)), ((uint64_t)v144 << 2) + ((uint64_t)v144 << 3));
                }
                v145 = a3->f0x1a8_64;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                a3->f0x1a8_64 = (uint64_t)v70;
                a3->f0x1a0_32 = v143;
                v142 = a3->f0x1a4_32;
            }
            a3->f0x1a4_32 = v142 + 1;
            v146 = 0x72a2f48de60f652b;
            v76 = (uint64_t)(uint32_t)v142 * 3;
        } else {
            if (v141 != v140) {
                v147 = v141;
                v70 = (void *)a3->f0x1a8_64;
            } else {
                v148 = (v141 > 1 ? v141 >> 1 : 1) + v141;
                v70 = (void *)sub_144d9c140(4, ((uint64_t)v148 << 2) + ((uint64_t)v148 << 3));
                v149 = a3->f0x1a4_32;
                if (v149 != 0) {
                    memcpy(v70, ((void *)(a3->f0x1a8_64)), ((uint64_t)v149 << 2) + ((uint64_t)v149 << 3));
                }
                v150 = a3->f0x1a8_64;
                if (v150 != 0) {
                    sub_144d9c130(v150);
                }
                a3->f0x1a8_64 = (uint64_t)v70;
                a3->f0x1a0_32 = v148;
                v147 = a3->f0x1a4_32;
            }
            a3->f0x1a4_32 = v147 + 1;
            v146 = 0x7454e642e60f652b;
            v76 = (uint64_t)(uint32_t)v147 * 3;
        }
        *(uint64_u *)(((char *)(v70)) + (v76 << 2)) = v146;
    }
    *(uint8_t *)(((char *)(v70)) + (v76 << 2) + 8) = 1;
    return v76;
}
