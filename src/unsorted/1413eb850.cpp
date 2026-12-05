#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413eb850.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030e40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/14027f120.h"
#include "unsorted/140678010.h"
#include "unsorted/140b3ec00.h"
#include "unsorted/140f1d700.h"
#include "unsorted/1411771a0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/14203a770.h"
#include "unsorted/1430a8600.h"
#include "unsorted/143c8dc80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/145033df0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/145126410.h"
#include "unsorted/1452444e0.h"
#include "unsorted/1452448d0.h"

int8_t class_1463c6900::vf21()
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144eada80_0 *v4;
    struct s_1411b3c40_0 *v5;

    class_1463c2af0__vf21((struct class_1463c2af0 *)this);
    if (this->f0x280_64 == 0) {
        return 1;
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 1;
    }
    v1 = this->f0x10_64 + 156;
    v2 = ((uint64_t)(sub_144e371c0(*(uint32_u *)v1)));
    if ((*(uint8_t *)(v2 + 99) & 2) == 0) {
        sub_1413eb900(this);
        if (this->f0x83b_8 == 1 && this->f0x434_8 == 1) {
            *(uint8_t *)(v2 + 98) = 1;
        }
    }
    v3 = *(uint32_u *)v1;
    v4 = (struct s_144eada80_0 *)sub_144d9f7c0(v3);
    if ((uint8_t)sub_144eada80(v4, 4) != 0 && (this->f0x424_8 & 2) == 0) {
        v5 = (struct s_1411b3c40_0 *)sub_144e63d10(v3);
        if (v5 != NULL) {
            sub_1411b3c40(v5, 1);
        }
    }
    return 1;
}

void sub_1413eb900(struct class_1463c6900 *a1)
{
    struct s_1413eb900_32 *v1;
    uint32_t v2, v23, v24, v25, v28, v29, v30, v31, v36, v107, v118, v122, v130, v149;
    struct s_1413eb900_33 *v3;
    struct s_1413eb900_34 *v4;
    struct s_140066b50_0 *v5;
    uint64_t v6, v7, v9, v56, v102, v108, v114, v128, v134, v142, v144, v151;
    uint128_t v8, v14, v16, v17, v20, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v54, v58, v61,
        v62, v63, v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v87, v89, v92, v97, v100, v111, v113, v119;
    float v10, v11, v12, v13, v15, v18, v19, v21, v27, v38, v47, v51, v53, v57, v60, v64, v66, v85, v86,
        v88, v90, v91, v93, v94, v96, v98, v101, v103, v109, v110, v112, v116, v117, v120, v121, v136;
    void *v22, *v32, *v33;
    uint8_t v26, v37, v50, v52, v67, v95, v99, v104, v105, v106, v126, v131, v132, v133, v135, v137, v139,
        v140, v141, v145, v146, v147, v148, v150, v152;
    struct s_144fb8210_0 *v34;
    struct s_1413eb900_35 *v35;
    struct s_140066b50_0 *v55;
    bool v59, v138;
    struct s_1413eb900_37 *v115;
    struct s_14027f120_0 *v123;
    struct s_1413eb900_36 *v124, *v129;
    struct s_1413eb900_38 *v125;
    struct s_140066b50_0 *v127;
    struct s_1413eb900_40 *v143;
    uint8_t local_290;
    uint8_t local_28f;
    uint8_t local_28e;
    uint8_t local_28d;
    uint8_t local_28c[4];
    uint8_t local_288[4];
    uint8_t local_284[4];
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[8];
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[12];
    uint8_t local_238[16];
    uint8_t local_228[32];
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_108[25];

    if (a1->f0x290_64 == 0) {
        return;
    }
    v1 = (struct s_1413eb900_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1413eb900_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_1413eb900_34 *)v3->f0x28d8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    v6 = sub_140066b50(v5, 0xd74d43bf);
    local_278 = (uint64_t)v5;
    v7 = sub_140066b50(v5, 0x7e4a226);
    local_290 = v6;
    if ((uint8_t)v6 == 0) {
        v8 = *(uint128_t *)(((char *)((void *)v3)) + 0x29e0);
        *(uint128_t *)local_198 = 0;
        *(uint64_u *)local_188 = 0x3f00000000000000;
        *(uint8_t *)&local_188[8] = 2;
        local_1b8 = v8;
        sub_1452444e0(local_198, &local_1b8);
        v9 = (uint64_t)local_198;
    } else {
        v9 = ((uint64_t)(sub_145033e90(v3)));
    }
    sub_1452448d0(((struct s_140030e40_0 *)(v9)), local_208);
    v10 = v4->f0x3c_f32 * 0.017453292f;
    if (v10 >= 0.0f) {
        v11 = a1->f0x7a8_f32;
        v12 = *(float_u *)&local_208[8] - v11;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
        v14 = fmodf(v13 + v12, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
        v17 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v11 + as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < as_f32((uint32_t)v17)), 0, 32), v17, (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v16)))));
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, 0xc0490fdb));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        a1->f0x828_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    } else {
        *(uint128_t *)&a1->f0x820_32 = *(uint128_t *)local_208;
    }
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), local_228);
    v22 = ((char *)((void *)a1)) + 2016;
    *(uint128_t *)v22 = 0;
    *(uint128_t *)local_238 = 0;
    v23 = v3->f0x2980_32;
    v24 = v3->f0x2984_32;
    v25 = v3->f0x2988_32;
    v26 = (uint8_t)sub_144ead850(v1);
    *(uint8_t *)local_284 = v26;
    if (v26 != 0) {
        sub_1430a8600((uint32_t)(int8_t)a1->f0x3d8_8, a1->f0x820_32, *(uint32_u *)local_228, a1->f0x790_32, a1->f0x7d0_32, v23, ((uint64_t)(((char *)((void *)a1)) + 2032)), ((uint64_t)(v22)), ((uint64_t)(local_238)));
        sub_1430a8600((uint32_t)(int8_t)a1->f0x3d9_8, a1->f0x824_32, *(uint32_u *)&local_228[4], a1->f0x794_32, a1->f0x7d4_32, v24, ((uint64_t)(((char *)((void *)a1)) + 2036)), ((uint64_t)(((char *)((void *)a1)) + 2020)), ((uint64_t)(&local_238[4])));
    }
    v27 = *(float_u *)&local_228[8];
    v28 = a1->f0x798_32;
    v29 = a1->f0x7d8_32;
    v30 = a1->f0x828_32;
    v31 = (int8_t)a1->f0x3da_8;
    v32 = ((char *)((void *)a1)) + 2024;
    v33 = ((char *)((void *)a1)) + 2040;
    local_270 = (uint64_t)v22;
    *(ptr_u *)local_268 = v32;
    *(ptr_u *)&local_228[24] = v33;
    sub_1430a8600(v31, v30, v27, v28, v29, v25, ((uint64_t)(v33)), ((uint64_t)(v32)), ((uint64_t)(&local_238[8])));
    v34 = (struct s_144fb8210_0 *)sub_145033e90(v3);
    sub_1452448d0(v34, local_248);
    v35 = (struct s_1413eb900_35 *)sub_144edcaf0(v3);
    v36 = v35->f0xc_32;
    if (v36 == 0) {
        v37 = 1;
    } else {
        if (v36 != 5) goto L_b18;
        v38 = v35->f0x0_f32;
        v37 = 1e-6f >= f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38);
    }
    if (local_290 != 0 || v37 == 0) {
    } else {
        sub_145127700(((struct s_140b3f0b0_0 *)(local_198)));
        if ((uint8_t)sub_140b3f1e0(((struct s_1400f5540_0 *)(((char *)((void *)v3)) + 0x28e0)), ((struct s_140b3f0b0_0 *)(local_198))) == 0) {
        } else {
            sub_144fb81a0(v34, &local_1a8, 1);
            v39 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_140066dc0(((struct s_140066dc0_0 *)(local_188)));
            v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v39)), *(uint128_u *)local_188);
            v42 = local_1a8;
            *(uint128_t *)local_108 = 0;
            *(uint64_u *)&local_108[16] = 0x3f00000000000000;
            *(uint8_t *)&local_108[24] = 2;
            v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            local_1c8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v41), v42);
            sub_1452444e0(local_108, &local_1c8);
            sub_1452448d0(((struct s_140030e40_0 *)(local_108)), local_248);
        }
    }
L_b18:
    v47 = *(float_u *)&local_248[8];
    v48 = a1->f0x790_64;
    v49 = *(uint64_u *)local_248;
    v50 = v3->f0x1d14_8;
    v51 = v47 - a1->f0x798_f32;
    v52 = (1 << ((uint8_t)v7 & 7)) & *(uint8_t *)(a1->f0x290_64 + ((uint32_t)(uint8_t)v7 >> 3) + 369);
    local_28d = v52;
    v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, 0xc0490fdb));
    v54 = fmodf(v53 + v51, 6.2831855f);
    v55 = (struct s_140066b50_0 *)local_278;
    *(uint32_u *)local_28c = a1->f0xd8_32;
    a1->f0x836_8 = (uint8_t)sub_140066b50(v55, 0x6f2fa08);
    v56 = sub_140066b50(v55, 0x8ac8df38);
    v57 = as_f32((uint32_t)v54) - v53;
    v58 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v57 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v57), 0, 32));
    v59 = local_290 == 0;
    *(uint128_t *)local_258 = v58;
    if (v59) {
        v60 = as_f32((uint32_t)v58) - a1->f0x7d8_f32;
    } else {
        v60 = v47 - v27;
    }
    v61 = v_fsub32x4(v49, v48);
    v62 = v_select32x4(v_fcmp_ole32x4(0, v61), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v63 = v_fadd32x4(v62, v61);
    *(uint128_t *)&local_208[48] = v62;
    *(uint128_t *)&local_208[32] = as_u128(fmodf(v63, 6.2831855f));
    *(uint128_t *)&local_208[16] = as_u128(fmodf(v_shuffle32x4(v63, v63, 1, 1, 3, 3), 6.2831855f));
    a1->f0x837_8 = v56;
    a1->f0x890_16 = 0;
    v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, 0xc0490fdb));
    v65 = fmodf(v64 + v60, 6.2831855f);
    v66 = as_f32((uint32_t)v65) - v64;
    v67 = a1->f0x3da_8;
    v68 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v65, as_u32(v66), 0, 32));
    v69 = *(uint128_t *)(((char *)((void *)v3)) + 0x2910);
    v70 = v_fmul32x4(v69, v69);
    v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v71, v71, 0, 0, 0, 0));
    v73 = rsqrtps(v72);
    v74 = (uint64_t)v69;
    v75 = v_fmul32x4(v_shuffle64x2(v74, v74, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v76 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), 0x3f800000)));
    v77 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v79 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78);
    v80 = rsqrtps(v79);
    v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79);
    v82 = v_fmul32x4(v77, v77);
    v83 = v_fmuladd32x4(v_fmul32x4(v82, v82), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v84 = v_select32x4(v77, v_fmuladd32x4(v_fneg32x4(v83), v81, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v83, v81));
    v85 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v76, v76, 1, 3), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000))) - a1->f0x798_f32;
    v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, 0xc0490fdb));
    v87 = fmodf(v86 + v85, 6.2831855f);
    v88 = as_f32((uint32_t)v87) - v86;
    v89 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32));
    if (v67 == 3) {
        v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v89)), v89, insert128(v89, as_u32(as_f32((uint32_t)v89) + 6.2831855f), 0, 32)));
        v91 = *(float_u *)local_28c;
        v92 = *(uint128_t *)local_258;
    } else {
        v91 = *(float_u *)local_28c;
        if (v67 == 2) {
            v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v89)), insert128(v89, as_u32(as_f32((uint32_t)v89) + -6.2831855f), 0, 32), v89));
            v92 = *(uint128_t *)local_258;
        } else {
            v92 = *(uint128_t *)local_258;
            if (v67 == 1) {
                v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v89)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v89);
            } else {
                v90 = as_f32((uint32_t)v89);
            }
        }
    }
    v93 = v90 - a1->f0x808_f32;
    v94 = f32_max_x86(as_f32((uint32_t)(v68 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v68));
    v95 = (v52 != 0) | v50;
    *(uint8_t *)local_28c = v59 | v50;
    v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v93), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v97 = fmodf(v96 + v93, 6.2831855f);
    v98 = as_f32((uint32_t)v97) - v96;
    v99 = v3->f0x13fc_8;
    local_280 = (uint64_t)v3;
    v100 = v_select32x4(insert128(v97, (uint32_t)-(int32_t)(v98 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v97, as_u32(v98), 0, 32));
    if (v99 != 1) {
        *(uint32_u *)local_288 = 0;
    } else {
        v101 = a1->f0x3e8_f32;
        *(uint32_u *)local_288 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v101) ^ u128(0x8000000080000000, 0x8000000080000000))), v101));
    }
    v102 = sub_14203a770(v1);
    v103 = v4->f0x24_f32;
    v104 = (uint8_t)v102 ^ 1;
    local_28f = v104;
    v105 = v95 & v104 & (v94 > v103);
    v106 = v105;
    local_28e = f32_max_x86(as_f32((uint32_t)(v100 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v100)) > v103;
    if (*(uint8_t *)local_28c == 0) {
        v107 = 0;
        a1->f0x818_32 = v92;
    } else {
        v108 = sub_140066b50(((struct s_14004d4a0_0 *)(local_278)), 0x16791bbec);
        v107 = v108;
        if (*(uint8_t *)local_288 == 0) {
            a1->f0x818_32 = v92;
        } else {
            v109 = a1->f0x818_f32 - as_f32((uint32_t)v92);
            v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v111 = fmodf(v110 + v109, 6.2831855f);
            v112 = as_f32((uint32_t)v111) - v110;
            v113 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v111, as_u32(v112), 0, 32));
            v106 = (uint8_t)v108 != 0 ? (uint32_t)v105 : ((uint8_t)v102 != 0 ? (uint32_t)v105 : (!(f32_max_x86(as_f32((uint32_t)(v113 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v113)) > 0.05f) ? (uint32_t)v105 : (v95 == 0 ? (uint32_t)v105 : 1)));
        }
    }
    local_25c = v107;
    if ((v59 & v50) == 0) {
        v114 = 0;
        v115 = (struct s_1413eb900_37 *)local_280;
    } else {
        v115 = (struct s_1413eb900_37 *)local_280;
        v116 = *(float_u *)*(uint64_u *)local_268;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v116) ^ u128(0x8000000080000000, 0x8000000080000000))), v116)) {
            v114 = 0;
        } else {
            v117 = *(float_u *)*(uint64_u *)&local_228[24];
            if (!(0.3926991f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v117) ^ u128(0x8000000080000000, 0x8000000080000000))), v117))) {
                v114 = 0;
            } else {
                v118 = v_fcmp_olt32x4(v92, 0) ^ v_fcmp_olt32x4((uint128_t)as_u32(v117), 0);
                v114 = ((uint64_t)v118 & 0xffffffffffffff00) | ((uint8_t)v118 & (v94 > 0.17453292f));
            }
        }
        if (*(uint8_t *)local_284 != 0) {
            v119 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)&local_208[32], (uint128_t)*(uint32_u *)&local_208[16], 0, 4, 2, 3), *(uint128_u *)&local_208[48]);
            v120 = *(float_u *)local_270;
            if (!(0.01f >= f32_max_x86(as_f32(as_u32(v120) ^ 0x80000000), v120))) {
                if (((uint8_t)(v_fcmp_ugt32x4(v119, 0xc0490fdb) & v_fcmp_olt32x4(v119, 0)) & 1) == (uint8_t)!(0.0f > a1->f0x7f0_f32)) {
                    v114 = (v114 & 0xffffffffffffff00) | 1;
                    goto L_b44;
                }
            }
            v121 = a1->f0x7e4_f32;
            if (!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v121) ^ u128(0x8000000080000000, 0x8000000080000000))), v121))) {
                if (((uint8_t)(v_fcmp_olt32x4(v119, 0) >> 32) & !(-3.1415927f >= as_f32((uint32_t)v_shuffle32x4(v119, v119, 1, 1, 3, 3)))) == (uint8_t)!(0.0f > a1->f0x7f4_f32)) {
                    v114 = (v114 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
L_b44:
    v122 = v4->f0x28_32;
    v123 = (struct s_14027f120_0 *)local_278;
    *(uint32_u *)local_268 = v114;
    local_270 = (uint64_t)v1;
    *(uint32_u *)local_198 = v122;
    sub_14027f120(v123, 0x1ce58be41, local_198);
    v124 = (struct s_1413eb900_36 *)a1->f0x290_64;
    *(uint8_t *)local_258 = (uint8_t)VCALL(v124, 11)(v124);
    v125 = (struct s_1413eb900_38 *)v115->f0x27a0_64;
    if (v125 == NULL) {
        v126 = 0;
    } else {
        v126 = v125->f0x30_32 == 4096;
    }
    v127 = (struct s_140066b50_0 *)local_278;
    v128 = sub_1402648b0(v127, 0x8d0239c3);
    v129 = (struct s_1413eb900_36 *)a1->f0x290_64;
    v130 = (uint32_t)sub_141178210(v129->f0x78_32, v129->f0x7c_32, (uint32_t)v128);
    *(uint32_u *)local_284 = v130;
    v131 = v4->f0x30_8;
    v132 = v4->f0x31_8;
    v133 = a1->f0x83c_8;
    if (v133 != 0) {
        v134 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        v135 = v133;
    } else {
        v134 = sub_140066b50(v127, 0xb63ff4cc);
        v135 = a1->f0x83c_8;
    }
    v136 = *(float_u *)local_198;
    v137 = v131 | *(uint8_t *)(local_280 + 0x2a27);
    v138 = v136 > v91;
    v139 = !(v136 > v91) ? 0 : ((uint32_t)v128 == 1 ? 0 : (uint32_t)v106);
    a1->f0x890_8 = v139;
    v140 = (uint8_t)(v126 != 0 ? (uint32_t)(v130 == 0) : (uint32_t)(v130 != 1)) & (v138 & ((uint32_t)v128 != 1));
    a1->f0x891_8 = v140;
    v141 = v140 & v132;
    a1->f0x838_8 = ((((uint8_t)v134 ^ 1) & v141) | (v137 & v139)) & 1;
    a1->f0x83c_8 = (v141 & (uint8_t)v134) | v135;
    a1->f0x839_8 = (v91 > v4->f0x2c_f32) & v4->f0x38_8;
    if ((uint8_t)sub_140066b50(v127, 0x14005a3e0) != 0 && (a1->f0x420_8 & 1) == 0) {
        a1->f0x838_8 = 0;
    }
    sub_140264ac0(v127, 0x493a686d, ((char *)((void *)a1)) + 2104, 0x8000);
    sub_140264ac0(v127, 0x10f8e330, ((char *)((void *)a1)) + 2105, 0x8000);
    v142 = sub_140066b50(v127, 0x1cc2bec3c);
    v143 = (struct s_1413eb900_40 *)local_280;
    if ((uint8_t)v142 == 0) {
        v144 = sub_140066b50(v127, 0xcc2bec3c);
        if (((uint8_t)v144 | *(uint8_t *)local_258) == 0) {
            if (*(uint8_t *)local_268 == 0) {
                v145 = local_28e & local_28f;
                if (((v106 | v145) & 1) != 0) {
                    if (a1->f0x83a_8 != 0) {
                        v146 = 1;
                    } else {
                        v147 = a1->f0x421_8 & 0x20;
                        v148 = (uint8_t)*(uint32_u *)local_288 & (v147 == 0);
                        if ((*(uint8_t *)local_28c & v148) != 1) {
                            v146 = v148 == 0 ? (uint32_t)(v147 >> 5) : 0;
                        } else {
                            v149 = local_25c;
                            v146 = (uint8_t)v149 ^ 1;
                        }
                    }
                    v150 = local_290;
                    a1->f0x834_8 = v146;
                    if (v150 == 0) {
                        v151 = 0;
                    } else if (v145 != 1) {
                        v151 = 0;
                    } else if (a1->f0x893_8 != 1) {
                        v151 = 0;
                    } else {
                        v151 = sub_1450a0e20(((struct s_1400016d0_33 *)(local_270)), 0);
                        v146 = a1->f0x834_8;
                    }
                    a1->f0x834_8 = v146 | (uint8_t)v151;
                }
            } else {
                a1->f0x834_8 = 1;
            }
        }
    }
    if (local_28d == 0) {
        if (v143->f0x1d14_8 != 1) {
            a1->f0x83b_8 = a1->f0x83b_8 | (uint8_t)((a1->f0x421_8 & 0x20) == 0 ? (uint32_t)((a1->f0x420_8 >> 3) & 1) : 1);
        } else {
            a1->f0x83b_8 = 1;
        }
    }
    if (*(uint32_u *)local_284 == 1 || v138) {
        return;
    }
    if (*(uint8_t *)local_258 != 0 && v143->f0x40_8 == 1) {
        if (!(as_f32((uint32_t)sub_143c8dc80(v143->f0x18_32, v143->f0x50_32)) >= 0.65f)) {
            v152 = 0;
            a1->f0x835_8 = v152;
            return;
        }
    }
    v152 = *(uint8_t *)(a1->f0x290_64 + 365) != 0 ? 1 : (((a1->f0x422_8 & 2) | (a1->f0x421_8 & 0x40)) != 0 ? 1 : ((v4->f0x32_8 & 1) != 0 ? 1 : (uint32_t)a1->f0x83a_8));
    a1->f0x835_8 = v152;
    return;
}
