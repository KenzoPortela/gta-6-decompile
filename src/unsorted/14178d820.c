#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14178d820.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140039400.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/14026db50.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140315ab0.h"
#include "unsorted/1405429d0.h"
#include "unsorted/14077b9c0.h"
#include "unsorted/1409b3860.h"
#include "unsorted/140be22c0.h"
#include "unsorted/140be28f0.h"
#include "unsorted/141203010.h"
#include "unsorted/1414fddc0.h"
#include "unsorted/142074140.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/143ad6280.h"
#include "unsorted/143ad8a10.h"
#include "unsorted/143ad8f20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1452445a0.h"
#include "unsorted/145647140.h"

uint128_t sub_14178d820(struct s_14178d820_0 *a1, struct s_143ad8a10_0 *a2, struct s_14178d820_2 *a3, uint32_t a4)
{
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 16) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x7f8000007f800000;
    a1->f0x160_8 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    if ((a3->f0x30510_8 & 2) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_143ad8a10)(a2, a1);
    }
    return sub_14178d8a0(a2, a3, a4, a1);
}

uint128_t sub_14178d8a0(void *a1, void *a2, uint32_t a3, struct s_14178d8a0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v34, v91;
    struct s_14178d8a0_32 *v2;
    struct s_14178d8a0_33 *v3;
    void *v4, *v6, *v36, *v69, *v70, *v71, *v72, *v73, *v75, *v93, *v149, *v152, *v153, *v154, *v155,
        *v157;
    uint64_t v5, v11, v32, v37, v39, v94, v95;
    uint32_t v7, v13, v35, v87, v92;
    struct s_14178d8a0_34 *v8;
    struct s_14026db50_1 *v9;
    uint128_t v10, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v40, v41, v44, v45, v46, v47, v48, v53, v56, v57, v60, v61, v62, v63, v64, v66, v67, v68,
        v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120,
        v121, v124, v126, v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v151, v156, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167;
    struct s_14178d8a0_35 *v19;
    struct s_14178d8a0_36 *v20;
    float v38, v42, v43, v50, v51, v52, v54, v55, v65, v86, v88, v89, v90, v119, v122, v123, v125, v127,
        v131;
    bool v49;
    struct s_14178d8a0_37 *v58;
    struct s_14178d8a0_38 *v59;
    v256_t v150;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(uint16_u *)&g_149a62a58;
    *(ptr_u *)&local_148[48] = a2;
    *(ptr_u *)&local_148[88] = a1;
    if (v1 == 0) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_149a62a50;
        v5 = 0;
        v2 = NULL;
        v3 = NULL;
        do {
            v6 = v4 + v5;
            v7 = *(uint32_u *)(v6 + 16);
            if (v7 == 0x95d341c5) {
                v2 = (struct s_14178d8a0_32 *)sub_143ad8f20(*(uint64_u *)v6, *(uint16_u *)(v6 + 8), a3);
                a1 = (void *)__clobbered_rcx;
            } else if (v7 == 0xfa1e0442) {
                v3 = (struct s_14178d8a0_33 *)sub_143ad8f20(*(uint64_u *)v6, *(uint16_u *)(v6 + 8), a3);
                a1 = (void *)__clobbered_rcx;
            }
            v5 = v5 + 792;
        } while ((uint64_t)v1 * 792 != v5);
    }
    v8 = *(ptr_u *)&local_148[88];
    v9 = (struct s_14026db50_1 *)v8->f0x38_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_1402c5300(local_148, v9);
        v11 = sub_140039400(*(uint64_u *)local_148);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
        v13 = (uint32_t)(uint16_t)v12 | 0x10000;
        if ((uint8_t)v11 == 0) {
            v14 = 0;
        } else {
            sub_1409b4560(local_178, v9, v13);
            v14 = *(uint128_t *)local_178;
        }
        sub_14026db50(local_178, v9, v13);
        v10 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_178, v14), u128(0x4150000041500000, 0x4150000041500000));
        a1 = (void *)__clobbered_rcx;
    }
    v15 = *(uint128_t *)((void *)v8 + 112);
    v16 = *(uint32_u *)&g_14abbef4c;
    *(uint128_t *)&local_148[64] = v10;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
    v19 = (struct s_14178d8a0_35 *)sub_140be2d00(a1);
    v20 = *(ptr_u *)&local_148[48];
    if (v19 == NULL) {
        sub_144f2b0e0(local_148);
        v21 = *(uint128_t *)local_148;
    } else {
        v22 = *(uint128_t *)(((v19->f0x29c_8 & 2) != 0 ? (uint64_t)v19 + 208 : (uint64_t)v19 + 32) + 48);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        *(uint128_t *)local_148 = v21;
    }
    v24 = v_shuffle32x4(v_fsub32x4(v18, v21), 0, 0, 1, 6, 3);
    sub_140be2aa0(&local_228, v8, 0);
    v25 = local_228;
    *(uint128_t *)&local_148[16] = v25;
    v26 = v_shuffle32x4(v25, 0, 0, 1, 6, 3);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    *(uint128_t *)&local_148[32] = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    sub_140be22c0(local_218, v8, 0);
    local_1b8 = *(uint128_t *)((void *)v20 + 0x30690);
    *(uint64_u *)local_1a8 = v20->f0x30570_64;
    *(uint64_u *)&local_1a8[8] = 0;
    v31 = sub_142074140(v8, v2, &local_1b8, local_1a8, v20->f0x305f8_32);
    if (v2 == NULL) {
        v32 = (uint64_t)&local_228;
        v33 = 0;
    } else {
        *(uint32_u *)&local_178[4] = 0;
        v34 = v2->f0x10_16;
        __chkstk();
        v32 = (uint64_t)&local_228 - ((uint32_t)(v34 + ((uint64_t)v34 * 9 + (uint64_t)v34 * 18) + 15) & 0x3ffff0);
        *(uint64_u *)&local_178[8] = v32;
        *(uint32_u *)local_178 = v34;
        sub_143abe5e0(local_178, v2, v31);
        v35 = *(uint32_u *)&local_178[4];
        if (v35 == 0) {
            v33 = 0;
        } else {
            v36 = *(ptr_u *)&local_178[8];
            v37 = 0;
            v38 = 0.0f;
            do {
                v39 = v37 + 28;
                v38 = f32_max_x86(*(float_u *)(v36 + v37 + 8), v38);
                v37 = v39;
            } while ((uint64_t)v35 * 9 + (uint64_t)v35 * 18 + v35 != v37);
            v33 = (uint128_t)as_u32(v38);
        }
    }
    *(uint128_t *)&local_1a8[16] = v24;
    local_1f8 = v24;
    v40 = v_shuffle32x4(v33, sub_143ad6390(1.0f, &local_1f8, v31, 0), 0, 4, 2, 3);
    v41 = v_fmul32x4(v40, v40);
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v43 = as_f32(rsqrtss(as_u32(v42)));
    v44 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_148[32], *(uint128_u *)&local_148[16]), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v46) > -1.0f)) {
        v47 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v46))) {
        v47 = 0;
    } else {
        v48 = acosf(v46);
        v47 = insert128(v48, as_u32(as_f32((uint32_t)v48) * 57.295776f), 0, 32);
    }
    sub_144f7ac60(&local_208);
    *(uint128_t *)&local_1a8[32] = local_208;
    v49 = v3 == NULL;
    if (v49) {
        v50 = *(float_u *)&g_149a62858;
    } else {
        *(uint32_u *)(v32 - 16) = v20->f0x305f8_32;
        v50 = as_f32((uint32_t)sub_142074140(v8, v3, &local_1b8, local_1a8, __unset(stack_28)));
    }
    v51 = as_f32((uint32_t)v47) + -10.0f;
    if (v51 != 0.0f) {
        v52 = v51 * 0.06666667f;
        v53 = ~insert128(v47, (uint32_t)-(int32_t)(v52 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v52) * 0.7853982f), 0, 32);
    } else {
        v53 = 0;
    }
    v54 = as_f32((uint32_t)v47) + -25.0f;
    *(uint128_t *)&local_148[48] = v53;
    if (v54 != 0.0f) {
        v55 = v54 * 0.06666667f;
        v56 = ~insert128(v47, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v55) * 0.7853982f), 0, 32);
    } else {
        v56 = 0;
    }
    v57 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_148[64]);
    v58 = (struct s_14178d8a0_37 *)sub_144d9f7c0(v8->f0x9c_32);
    if (v58 != NULL) {
        v59 = (struct s_14178d8a0_38 *)sub_140543400(v58->f0x1d70_64, v58->f0x1d78_16, 1);
        if ((v59->f0xe0_8 & 1) != 0) {
            v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63);
            v65 = v59->f0xa4_f32;
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)) & as_u32(as_f32((uint32_t)v64) * as_f32((uint32_t)v62))) > v65) {
                v66 = (uint128_t)as_u32(f32_max_x86(v65 + -0.3f, 0.0f));
                v57 = v_fmul32x4(v_fmul32x4(v64, v57), v_shuffle32x4(v66, v66, 0, 0, 0, 0));
            }
        }
    }
    local_1e8 = *(uint128_t *)&local_148[32];
    sub_1452445a0(local_178, &local_1e8);
    v67 = cosf(v56);
    v68 = *(uint128_t *)&local_178[32];
    v69 = (void *)a4 + 64;
    *(v256_u *)v69 = *(v256_u *)local_178;
    v70 = (void *)a4 + 96;
    *(uint128_t *)v70 = v68;
    v71 = (void *)a4 + 112;
    *(uint128_t *)v71 = v_fadd32x4(v57, v18);
    v72 = (void *)a4 + 128;
    *(v256_u *)v72 = *(v256_u *)v69;
    v73 = (void *)a4 + 160;
    *(uint128_u *)v73 = *(uint128_u *)v70;
    *(uint128_u *)&a4->f0xb0_32 = *(uint128_u *)v71;
    v74 = *(uint128_t *)v72;
    v75 = (void *)a4 + 144;
    v76 = *(uint128_t *)v75;
    v77 = *(uint128_t *)v73;
    v78 = v_shuffle32x4(v74, v77, 0, 4, 1, 5);
    v79 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
    v80 = v_shuffle32x4(v78, v79, 0, 4, 1, 5);
    v81 = v_shuffle32x4(v_shuffle32x4(v74, v77, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v82 = v_shuffle32x4(v78, v79, 2, 6, 3, 7);
    *(uint128_t *)v72 = v80;
    *(uint128_t *)v75 = v82;
    *(uint128_t *)v73 = v81;
    v83 = a4->f0xb0_32;
    v84 = a4->f0xb4_32;
    v85 = a4->f0xb8_32;
    *(uint128_t *)&a4->f0xb0_32 = v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v82, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0)))));
    v86 = f32_max_x86(v50 + 1.0f, 1.0f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(-0.5f, v42 * (v43 * v43), 0.5f), v43, v43) * v42)));
    v87 = *(uint32_u *)&g_149a62868;
    v88 = *(float_u *)&g_149a62860;
    v89 = *(float_u *)&g_149a62864;
    *(float_u *)&local_148[64] = v86;
    *(uint32_u *)&local_148[80] = v87;
    v90 = as_f32((uint32_t)v67) * v86;
    *(float_u *)&local_148[88] = v90;
    if (!v49) {
        *(uint32_u *)&local_178[4] = 0;
        v91 = v3->f0x10_16;
        __chkstk();
        *(uint64_u *)&local_178[8] = v32 - ((uint32_t)(v91 + ((uint64_t)v91 * 9 + (uint64_t)v91 * 18) + 15) & 0x3ffff0);
        *(uint32_u *)local_178 = v91;
        sub_143abe5e0(local_178, v3, insert128(v67, as_u32(v90), 0, 32));
        v92 = *(uint32_u *)&local_178[4];
        if (v92 != 0) {
            v93 = *(ptr_u *)&local_178[8];
            v94 = 0;
            do {
                v95 = v94 + 28;
                v89 = f32_max_x86(*(float_u *)(v93 + v94 + 8), v89);
                v94 = v95;
            } while ((uint64_t)v92 * 9 + (uint64_t)v92 * 18 + v92 != v94);
        }
        v80 = *(uint128_t *)v72;
        v82 = *(uint128_t *)v75;
        v81 = *(uint128_t *)v73;
    }
    v96 = *(uint128_t *)&local_1a8[16];
    local_1d8 = v96;
    *(uint32_u *)&local_148[84] = (uint32_t)sub_143ad6390(-1.0f, &local_1d8, v31, 0);
    local_1c8 = v96;
    v97 = sub_143ad6390(0.0f, &local_1c8, v31, 0);
    v98 = sinf(*(uint128_t *)&local_148[48]);
    v99 = *(uint128_t *)&local_148[32];
    v100 = *(uint128_t *)&local_1a8[32];
    v101 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
    v102 = *(uint128_t *)&local_148[16];
    v103 = v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7));
    v104 = v_fmuladd32x4(v103, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v101));
    v105 = v_fmuladd32x4(v103, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v101));
    v106 = (uint32_t)v57;
    v107 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    v111 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v82, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v80, v_shuffle32x4(v106, v106, 0, 0, 0, 0)))));
    v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v115 = rsqrtps(v114);
    v116 = v_shuffle32x4(v33, v97, 0, 4, 2, 3);
    v117 = v_fmul32x4(v116, v116);
    v118 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115)), 0, 0, 1, 2, 7);
    v119 = *(float_u *)&local_148[88];
    v120 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v121 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v122 = as_f32(rsqrtss((uint32_t)v120));
    v123 = as_f32((uint32_t)v98) * *(float_u *)&local_148[64];
    v124 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v120)), 0, 32) & insert128(v120, as_u32(f32_fma(f32_fma(-0.5f, v122 * v122 * as_f32((uint32_t)v120), 0.5f), v122, v122) * as_f32((uint32_t)v120)), 0, 32);
    v125 = f32_max_x86(as_f32((uint32_t)v124) + 1.0f, v89);
    v126 = insert128(v124, as_u32(v125), 0, 32);
    v127 = f32_max_x86(*(float_u *)&local_148[84], *(float_u *)&local_148[80]);
    v128 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
    v129 = insert128(v128, as_u32(f32_min_x86(as_f32((uint32_t)v128), as_f32((uint32_t)v113) - v125)), 0, 32);
    v130 = (uint128_t)as_u32(v127) ^ u128(0x8000000080000000, 0x8000000080000000);
    v131 = as_f32((uint32_t)v_shuffle32x4(v113, v113, 1, 1, 3, 3));
    v132 = insert128(v130, as_u32(f32_min_x86(as_f32((uint32_t)v130), v131 - v127)), 0, 32);
    v133 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v134 = (uint128_t)as_u32(f32_max_x86(v119, v131 + v119));
    v135 = ~insert128(v133, (uint32_t)-(int32_t)(as_f32((uint32_t)v133) < 0.0f), 0, 32) & insert128(v98, as_u32(v123), 0, 32);
    if (!(0.0f > as_f32((uint32_t)v133))) {
        v123 = 0.0f;
    }
    v136 = (uint128_t)as_u32(v88 * -0.5f);
    v137 = insert128(0xbf000000, as_u32(-0.5f * (v88 + v123)), 0, 32);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v129, v132, 0, 4, 2, 3), v136, 0, 1, 4, 3), v129, 0, 1, 2, 4);
    v138 = (uint128_t)as_u32(v88 * 0.5f);
    v139 = insert128(v135, as_u32((as_f32((uint32_t)v135) + v88) * 0.5f), 0, 32);
    v140 = v_shuffle32x4(v_shuffle32x4(v126, v134, 0, 4, 2, 3), v139, 0, 1, 4, 3);
    v141 = v_shuffle32x4(v_shuffle32x4(insert128(v124, as_u32(v125 + as_f32((uint32_t)v113)), 0, 32), v132, 0, 4, 2, 3), v138, 0, 1, 4, 3);
    *(uint128_t *)((void *)a4 + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v129, v134, 0, 4, 2, 3), v137, 0, 1, 4, 3), v129, 0, 1, 2, 4);
    v142 = v_fmax_x86_32x4(v_shuffle32x4(v140, v140, 0, 1, 6, 4), v_shuffle32x4(v141, v141, 0, 1, 6, 4));
    *(uint128_t *)((void *)a4 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v142, v132, 0, 4, 2, 3), v138, 0, 1, 4, 3), v142, 0, 1, 2, 4);
    *(uint128_t *)((void *)a4 + 48) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v142, v134, 0, 4, 2, 3), v139, 0, 1, 4, 3), v142, 0, 1, 2, 4);
    v143 = v_fmin_x86_32x4(v_shuffle32x4(v134, v137, 0, 4, 2, 3), v_shuffle32x4(v132, v136, 0, 4, 2, 3));
    v144 = v_fmul32x4(v_fsub32x4(v142, v_shuffle32x4(v_shuffle32x4(insert128(v129, (uint64_t)v143, 64, 64), v143, 0, 2, 5, 7), v129, 0, 1, 2, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a4 + 320) = v144;
    v145 = v_fsub32x4(v142, v144);
    v146 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    *(uint128_t *)((void *)a4 + 336) = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v148 = (uint32_t)v145;
    v149 = (void *)a4 + 80;
    v150 = *(v256_u *)v149;
    v151 = v_fmuladd32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), *(uint128_u *)v149, v_fmuladd32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), *(uint128_t *)v69, *(uint128_u *)v71)));
    v152 = (void *)a4 + 192;
    *(v256_u *)v152 = *(v256_u *)v69;
    *(v256_u *)((void *)a4 + 208) = v150;
    v153 = (void *)a4 + 240;
    *(uint128_t *)v153 = v151;
    v154 = (void *)a4 + 256;
    *(v256_u *)v154 = *(v256_u *)v152;
    v155 = (void *)a4 + 288;
    *(uint128_u *)v155 = *(uint128_u *)((void *)a4 + 224);
    *(uint128_u *)&a4->f0x130_32 = *(uint128_u *)v153;
    v156 = *(uint128_t *)v154;
    v157 = (void *)a4 + 272;
    v158 = *(uint128_t *)v157;
    v159 = *(uint128_t *)v155;
    v160 = v_shuffle32x4(v156, v159, 0, 4, 1, 5);
    v161 = v_shuffle32x4(v158, 0, 0, 4, 1, 5);
    v162 = v_shuffle32x4(v_shuffle32x4(v156, v159, 2, 6, 3, 7), v_shuffle32x4(v158, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v163 = v_shuffle32x4(v160, v161, 0, 4, 1, 5);
    v164 = v_shuffle32x4(v160, v161, 2, 6, 3, 7);
    *(uint128_t *)v154 = v163;
    *(uint128_t *)v157 = v164;
    *(uint128_t *)v155 = v162;
    v165 = a4->f0x130_32;
    v166 = a4->f0x134_32;
    v167 = a4->f0x138_32;
    *(uint128_t *)&a4->f0x130_32 = v_fmuladd32x4(v_fneg32x4(v162), v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v164, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v163))));
    return v162;
}
