#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e9f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031d50.h"
#include "unsorted/14006bb80.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1407348f0.h"
#include "unsorted/140789fe0.h"
#include "unsorted/140ed2310.h"
#include "unsorted/1418c5930.h"
#include "unsorted/1438e9c20.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/1453c4390.h"
#include "unsorted/145647140.h"

float sub_1438e9f30(struct s_1438e9f30_0 *a1, float a2)
{
    float v1, v2, v3, v4;
    uint8_t v5;
    uint32_t v6;
    uint16_t v7, v11;
    void *v8, *v10, *v12, *v14;
    uint64_t v9, v13;
    uint128_t local_28;

    v1 = a1->f0xa8_f32;
    v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2)));
    v3 = v1 * v2;
    v4 = v3 - a1->f0xa4_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        return v1;
    }
    if (!(1e-6f > v2)) {
        v5 = a1->f0xb9_8;
        if (!(v2 > 0.999999f)) {
            a1->f0xb9_8 = v5 | 2;
            local_28 = *(uint128_t *)((void *)a1 + 128);
            sub_1438ea080(a1, v4, &local_28);
            v6 = as_u32(v3);
        } else {
            a1->f0xb9_8 = v5 & 0xfd;
            v7 = a1->f0x8_16;
            if (v7 == 0) {
                v6 = as_u32(v1);
            } else {
                v8 = (void *)a1->f0x0_64;
                v9 = 0;
                do {
                    v10 = v8 + v9;
                    *(uint128_t *)v10 = v_select32x4(v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v10), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v9 = v9 + 16;
                } while ((uint32_t)v7 << 4 != v9);
                v6 = a1->f0xa8_32;
            }
        }
    } else {
        a1->f0xb9_8 = a1->f0xb9_8 & 0xfd;
        v11 = a1->f0x8_16;
        if (v11 == 0) {
            v6 = 0;
        } else {
            v12 = (void *)a1->f0x0_64;
            v13 = 0;
            do {
                v14 = v12 + v13;
                *(uint128_t *)v14 = v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v14) & u128(0xbf800000bf800000, 0xbf800000bf800000);
                v13 = v13 + 16;
            } while ((uint32_t)v11 << 4 != v13);
            v6 = 0;
        }
    }
    a1->f0xa4_32 = v6;
    return as_f32(v6);
}

void sub_1438ea080(struct s_1438ea080_0 *a1, uint128_t a2, void *a3)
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
    uint128_t xmm5;
    uint128_t ymm5h;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v16, v17, v20, v21, v24, v25, v28, v29, v32, v33,
        v36, v37, v40, v41, v44, v45, v48, v49, v52, v53, v57, v58, v61, v62, v65, v66, v69, v70, v73,
        v74, v77, v78, v81, v82, v85, v86, v89, v90, v93, v94, v97, v98, v101, v102, v106, v107, v110,
        v111, v112, v113, v123, v124, v128, v136, v138, v148, v153, v154, v155, v180, v181, v187, v189,
        v190, v192, v193, v194, v195, v196, v197, v206, v208, v209, v215, v216;
    float v11, v12, v13, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38, v39, v42, v43,
        v46, v47, v50, v51, v54, v55, v59, v60, v63, v64, v67, v68, v71, v72, v75, v76, v79, v80, v83,
        v84, v87, v88, v91, v92, v95, v96, v99, v100, v103, v104, v108, v109, v114, v167, v169, v171,
        v173, v218, v219, v220, v222, v225;
    uint32_t v56, v105, v118, v141, v143, v145, v147, v149, v150, v151, v152, v175;
    struct s_1438ea080_32 *v115, *v174;
    int32_t v116, v127, v142, v144, v146, v158, v160, v162, v164, v166, v168, v170, v172, v217;
    uint64_t v117, v121, v125, v126, v131, v139, v179, v200, v223, v224;
    v256_t v119, v120, v122, v129, v132, v133, v134, v135, v137, v177, v178, v182, v183, v184, v185, v186,
        v188, v191, v198, v199, v201, v202, v203, v204, v205, v207, v210, v211, v212, v213, v214;
    bool v130, v159, v161, v163, v165;
    int64_t v140;
    uint8_t v156;
    void *v157, *v176, *v221;
    uint8_t local_198[32];
    uint8_t local_178[80];
    uint8_t local_128[48];
    uint8_t local_f8[16];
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
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2))) {
        return;
    }
    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), u128(0x3f800000, 0x0));
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0670), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0680), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)a2)), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * v11;
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) * v11;
    v14 = f32_max_x86(v12, 0.0f);
    v15 = f32_max_x86(v13, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0690), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * v11;
    v19 = f32_max_x86(v18, v15);
    v20 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06a0), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) * v11;
    v23 = f32_max_x86(v22, v19);
    v24 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06b0), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) * v11;
    v27 = f32_max_x86(v26, v23);
    v28 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06c0), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) * v11;
    v31 = f32_max_x86(v30, v27);
    v32 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06d0), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) * v11;
    v35 = f32_max_x86(v34, v31);
    v36 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06e0), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) * v11;
    v39 = f32_max_x86(v38, v35);
    v40 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06f0), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) * v11;
    v43 = f32_max_x86(v42, v39);
    v44 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0700), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) * v11;
    v47 = f32_max_x86(v46, v43);
    v48 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0710), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) * v11;
    v51 = f32_max_x86(v50, v47);
    v52 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0720), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) * v11;
    v55 = f32_max_x86(v54, v51);
    v56 = !(v54 > v51) ? (!(v50 > v47) ? (!(v46 > v43) ? (!(v42 > v39) ? (!(v38 > v35) ? (!(v34 > v31) ? (!(v30 > v27) ? (!(v26 > v23) ? (!(v22 > v19) ? (!(v18 > v15) ? (!(v13 > v14) ? (int32_t)-(int32_t)!(v12 > 0.0f) : 1) : 2) : 3) : 4) : 5) : 6) : 7) : 8) : 9) : 10) : 11;
    v57 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0730), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) * v11;
    v60 = f32_max_x86(v59, v55);
    v61 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0740), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) * v11;
    v64 = f32_max_x86(v63, v60);
    v65 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0750), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) * v11;
    v68 = f32_max_x86(v67, v64);
    v69 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0760), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) * v11;
    v72 = f32_max_x86(v71, v68);
    v73 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0770), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) * v11;
    v76 = f32_max_x86(v75, v72);
    v77 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0780), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) * v11;
    v80 = f32_max_x86(v79, v76);
    v81 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0790), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) * v11;
    v84 = f32_max_x86(v83, v80);
    v85 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07a0), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) * v11;
    v88 = f32_max_x86(v87, v84);
    v89 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07b0), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) * v11;
    v92 = f32_max_x86(v91, v88);
    v93 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07c0), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) * v11;
    v96 = f32_max_x86(v95, v92);
    v97 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07d0), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) * v11;
    v100 = f32_max_x86(v99, v96);
    v101 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07e0), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) * v11;
    v104 = f32_max_x86(v103, v100);
    v105 = !(v103 > v100) ? (!(v99 > v96) ? (!(v95 > v92) ? (!(v91 > v88) ? (!(v87 > v84) ? (!(v83 > v80) ? (!(v79 > v76) ? (!(v75 > v72) ? (!(v71 > v68) ? (!(v67 > v64) ? (!(v63 > v60) ? (!(v59 > v55) ? v56 : 12) : 13) : 14) : 15) : 16) : 17) : 18) : 19) : 20) : 21) : 22) : 23;
    v106 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07f0), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) * v11;
    v109 = f32_max_x86(v108, v104);
    v110 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0800), 0, 0, 1, 2, 7);
    v111 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0810), 0, 0, 1, 2, 7);
    v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) * v11;
    *(uint32_u *)&local_128[28] = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) * v11 > f32_max_x86(v114, v109)) ? (!(v114 > v109) ? (!(v108 > v104) ? v105 : 24) : 25) : 26;
    v115 = (struct s_1438ea080_32 *)a1->f0x90_64;
    v116 = v115->f0x4c_32;
    *(uint64_u *)&local_178[64] = v115->f0x50_32;
    __chkstk();
    v117 = (uint64_t)local_198 - ((uint64_t)(((int64_t)v116 << 2) + 15) & 0xfffffffffffffff0);
    v118 = v116 - 1;
    v119 = concat256_128(ymm5h, xmm5);
    v120 = v_eq32x8(v119, v119);
    *(uint64_u *)&local_178[56] = v116;
    *(uint64_u *)&local_178[16] = 0x8000000080000000;
    *(uint64_u *)&local_178[24] = 0x8000000080000000;
    v121 = (uint32_t)(v116 + 7) & 0xfffffff8;
    *(uint64_u *)&local_178[72] = v117;
    *(uint32_u *)&local_128[32] = v118;
    *(uint64_u *)&local_178[48] = v121;
    v122 = zext256_64((uint64_t)(uint32_t)v116 - 1);
    *(v256_u *)local_198 = v_shuffle64x4(v122, v122, 0, 0, 0, 0);
    v123 = trunc128_256(v120);
    v124 = extract128_256(v120, 128);
    v125 = v117;
    v126 = 0;
    v127 = v118;
    v128 = u128(0x8000000080000000, 0x8000000080000000);
    for (;;) {
        v129 = *(v256_u *)local_198;
        v130 = v116 < 1;
        if (!v130) {
            v131 = 0;
            do {
                v132 = v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0);
                v133 = xor256(v129, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v134 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v132, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v133)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v132, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v133)));
                v135 = xor256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), concat256_128(v124, v123));
                v136 = ((uint128_t)v_truncsats32to16x4(extract128_256(v135, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v135));
                v137 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v136, v136, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v131,   v125,   trunc128_256(v137),   u128(0xbf800000bf800000, 0xbf800000bf800000),   extract128_256(v137, 128),   u128(0xbf800000bf800000, 0xbf800000bf800000));
                v131 = v131 + 8;
            } while (v121 != v131);
        }
        if (*(int32_u *)&local_178[64] < 1) {
            v138 = 0;
        } else {
            *(uint64_u *)&local_178[40] = v126;
            v139 = 0;
            v138 = 0;
            do {
                v140 = v139 << 2;
                *(uint32_u *)local_f8 = (int32_t)v140 < v127 ? (uint32_t)v140 : (uint32_t)v127;
                if (v140 < *(int64_u *)&local_178[56]) {
                    v141 = 0x3f800000;
                } else {
                    v141 = 0;
                }
                v142 = v140 + 1;
                *(uint32_u *)&local_128[36] = v142;
                *(uint32_u *)&local_f8[4] = v142 < v127 ? v142 : v127;
                if (v142 < v116) {
                    v143 = 0x3f800000;
                } else {
                    v143 = 0;
                }
                v144 = v140 + 2;
                *(uint32_u *)&local_128[40] = v144;
                *(uint32_u *)&local_f8[8] = v144 < v127 ? v144 : v127;
                if (v144 < v116) {
                    v145 = 0x3f800000;
                } else {
                    v145 = 0;
                }
                v146 = v140 + 3;
                *(uint32_u *)&local_128[44] = v146;
                *(uint32_u *)&local_f8[12] = v146 < v127 ? v146 : v127;
                if (v146 < v116) {
                    v147 = 0x3f800000;
                } else {
                    v147 = 0;
                }
                *(uint32_u *)local_128 = v141;
                *(uint32_u *)&local_128[4] = v143;
                *(uint32_u *)&local_128[8] = v145;
                *(uint32_u *)&local_128[12] = v147;
                v148 = *(uint128_t *)local_128;
                if ((v_fcmp_une32x4(0, v148) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v125 = *(uint64_u *)&local_178[72];
                } else {
                    *(uint64_u *)&local_178[32] = v139;
                    v149 = 0xffffffff;
                    v150 = 0xffffffff;
                    v151 = 0xffffffff;
                    v152 = 0xffffffff;
                    do {
                        v153 = v_shuffle32x4(v148, v148, 1, 1, 3, 3);
                        v154 = v_shuffle64x2(v148, v148, 1, 2);
                        v155 = v_shuffle32x4(v148, v148, 3, 3, 7, 7);
                        v156 = (f32_lessgreater(as_f32((uint32_t)v148), 0.0f) | f32_unordered(as_f32((uint32_t)v148), 0.0f)) & (v140 < *(int64_u *)&local_178[56]);
                        v157 = (void *)a1->f0x0_64;
                        if (!(as_f32((uint32_t)a2) > 0.0f)) {
                            if (v156 != 0) {
                                v158 = *(uint32_u *)local_f8;
                                v159 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v157 + ((uint64_t)(uint32_t)(v158 / 4) << 4) + ((uint64_t)(uint32_t)(v158 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v149 = v159 ? (uint32_t)v158 : v149;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v153), 0.0f) || f32_unordered(as_f32((uint32_t)v153), 0.0f)) && *(int32_u *)&local_128[36] < v116) {
                                v160 = *(uint32_u *)&local_f8[4];
                                v161 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v157 + ((uint64_t)(uint32_t)(v160 / 4) << 4) + ((uint64_t)(uint32_t)(v160 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v150 = v161 ? (uint32_t)v160 : v150;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v154), 0.0f) || f32_unordered(as_f32((uint32_t)v154), 0.0f)) && *(int32_u *)&local_128[40] < v116) {
                                v162 = *(uint32_u *)&local_f8[8];
                                v163 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v157 + ((uint64_t)(uint32_t)(v162 / 4) << 4) + ((uint64_t)(uint32_t)(v162 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v151 = v163 ? (uint32_t)v162 : v151;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v155), 0.0f) || f32_unordered(as_f32((uint32_t)v155), 0.0f)) && *(int32_u *)&local_128[44] < v116) {
                                v164 = *(uint32_u *)&local_f8[12];
                                v165 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v157 + ((uint64_t)(uint32_t)(v164 / 4) << 4) + ((uint64_t)(uint32_t)(v164 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v152 = v165 ? (uint32_t)v164 : v152;
                            }
                        } else {
                            if (v156 != 0) {
                                v166 = *(uint32_u *)local_f8;
                                v167 = *(float_u *)(v157 + ((uint64_t)(uint32_t)(v166 / 4) << 4) + ((uint64_t)(uint32_t)(v166 % 4) << 2));
                                v149 = !(v167 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v166 : (1e-6f > v167 ? v149 : (uint32_t)v166)) : v149;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v153), 0.0f) || f32_unordered(as_f32((uint32_t)v153), 0.0f)) && *(int32_u *)&local_128[36] < v116) {
                                v168 = *(uint32_u *)&local_f8[4];
                                v169 = *(float_u *)(v157 + ((uint64_t)(uint32_t)(v168 / 4) << 4) + ((uint64_t)(uint32_t)(v168 % 4) << 2));
                                v150 = !(v169 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v168 : (1e-6f > v169 ? v150 : (uint32_t)v168)) : v150;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v154), 0.0f) || f32_unordered(as_f32((uint32_t)v154), 0.0f)) && *(int32_u *)&local_128[40] < v116) {
                                v170 = *(uint32_u *)&local_f8[8];
                                v171 = *(float_u *)(v157 + ((uint64_t)(uint32_t)(v170 / 4) << 4) + ((uint64_t)(uint32_t)(v170 % 4) << 2));
                                v151 = !(v171 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v170 : (1e-6f > v171 ? v151 : (uint32_t)v170)) : v151;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v155), 0.0f) || f32_unordered(as_f32((uint32_t)v155), 0.0f)) && *(int32_u *)&local_128[44] < v116) {
                                v172 = *(uint32_u *)&local_f8[12];
                                v173 = *(float_u *)(v157 + ((uint64_t)(uint32_t)(v172 / 4) << 4) + ((uint64_t)(uint32_t)(v172 % 4) << 2));
                                v152 = !(v173 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v172 : (1e-6f > v173 ? v152 : (uint32_t)v172)) : v152;
                            }
                        }
                        *(ptr_u *)local_178 = local_f8;
                        *(uint32_u *)&local_178[8] = 4;
                        v174 = (struct s_1438ea080_32 *)a1->f0x90_64;
                        v175 = *(uint32_u *)&local_128[28];
                        *(ptr_u *)(v117 - 16) = local_f8;
                        *(ptr_u *)(v117 - 8) = local_128;
                        sub_1453c4390(v157, v174, local_178, v175, __unset(stack_28), __unset(stack_30));
                        v148 = *(uint128_t *)local_128;
                    } while ((v_fcmp_une32x4(0, v148) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
                    v176 = (void *)a1->f0x0_64;
                    v125 = *(uint64_u *)&local_178[72];
                    if ((int32_t)v149 >= 0) {
                        *(uint32_u *)(v125 + ((uint64_t)v149 << 2)) = *(uint32_u *)(v176 + ((uint64_t)(v149 >> 2) << 4) + ((uint64_t)(v149 & 3) << 2));
                    }
                    if ((int32_t)v150 >= 0) {
                        *(uint32_u *)(v125 + ((uint64_t)v150 << 2)) = *(uint32_u *)(v176 + ((uint64_t)(v150 >> 2) << 4) + ((uint64_t)(v150 & 3) << 2));
                    }
                    if ((int32_t)v151 >= 0) {
                        *(uint32_u *)(v125 + ((uint64_t)v151 << 2)) = *(uint32_u *)(v176 + ((uint64_t)(v151 >> 2) << 4) + ((uint64_t)(v151 & 3) << 2));
                    }
                    v127 = *(uint32_u *)&local_128[32];
                    v121 = *(uint64_u *)&local_178[48];
                    v126 = *(uint64_u *)&local_178[40];
                    v139 = *(uint64_u *)&local_178[32];
                    if ((int32_t)v152 < 0) {
                        v138 = __clobbered_ymm7h;
                    } else {
                        *(uint32_u *)(v125 + ((uint64_t)v152 << 2)) = *(uint32_u *)(v176 + ((uint64_t)(v152 >> 2) << 4) + ((uint64_t)(v152 & 3) << 2));
                        v138 = __clobbered_ymm7h;
                    }
                }
                v139 = v139 + 1;
            } while (v139 != *(uint64_u *)&local_178[64]);
        }
        if (v130) {
            return;
        }
        if (!(as_f32((uint32_t)a2) > 0.0f)) {
            v177 = *(v256_u *)local_198;
            v178 = concat256_128(v138, v128);
            v179 = 0;
            v180 = 0;
            v181 = 0;
            for (;;) {
                v182 = v_shuffle64x4(zext256_64(v179), zext256_64(v179), 0, 0, 0, 0);
                v183 = xor256(v177, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v184 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v182, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v183)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v182, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v183)));
                v185 = v_shuffle64x4(v184, v184, 0, 2, 1, 3);
                v186 = xor256(v185, v_eq32x8(v178, v178));
                v187 = ((uint128_t)v_truncsats32to16x4(extract128_256(v186, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v186));
                v188 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v187, v187, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v179,   v125,   trunc128_256(v188),   extract128_256(v188, 128),   &v189,   &v190);
                v179 = v179 + 8;
                v191 = v_sub32x8(concat256_128(v181, v180), v_fcmp_olt32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), concat256_128(v189, v190)));
                if (v121 != v179) {
                    v180 = trunc128_256(v191);
                    v181 = extract128_256(v191, 128);
                } else {
                    v192 = trunc128_256(v185);
                    v193 = extract128_256(v185, 128);
                    v194 = trunc128_256(v177);
                    v195 = extract128_256(v177, 128);
                    v196 = trunc128_256(v191);
                    v197 = extract128_256(v191, 128);
                    break;
                }
            }
        } else {
            v198 = *(v256_u *)local_198;
            v199 = concat256_128(v138, v128);
            v200 = 0;
            v180 = 0;
            v181 = 0;
            for (;;) {
                v201 = v_shuffle64x4(zext256_64(v200), zext256_64(v200), 0, 0, 0, 0);
                v202 = xor256(v198, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v203 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v201, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v202)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v201, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v202)));
                v204 = v_shuffle64x4(v203, v203, 0, 2, 1, 3);
                v205 = xor256(v204, v_eq32x8(v199, v199));
                v206 = ((uint128_t)v_truncsats32to16x4(extract128_256(v205, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v205));
                v207 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v206, v206, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v200,   v125,   trunc128_256(v207),   extract128_256(v207, 128),   &v208,   &v209);
                v200 = v200 + 8;
                v210 = v_sub32x8(concat256_128(v181, v180), v_fcmp_olt32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), concat256_128(v208, v209)));
                if (v121 != v200) {
                    v180 = trunc128_256(v210);
                    v181 = extract128_256(v210, 128);
                } else {
                    break;
                }
            }
            v192 = trunc128_256(v204);
            v193 = extract128_256(v204, 128);
            v194 = trunc128_256(v198);
            v195 = extract128_256(v198, 128);
            v196 = trunc128_256(v210);
            v197 = extract128_256(v210, 128);
        }
        v211 = concat256_128(v193, v192);
        v128 = *(uint128_t *)&local_178[16];
        v212 = concat256_128(v195, v194);
        v213 = v_eq32x8(v212, v212);
        v214 = v_select32x8(v_shuffle64x4(v211, v211, 0, 2, 1, 3), concat256_128(v181, v180), concat256_128(v197, v196));
        v215 = v_add32x4(v_shuffle32x4(extract128_256(v214, 128), trunc128_256(v214), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v214, 128), trunc128_256(v214), 1, 3, 5, 7));
        v216 = v_add32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        v217 = v_add32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        if (v217 == 0) {
            return;
        }
        v218 = as_f32((uint32_t)a2 ^ (uint32_t)v128);
        v219 = f32_max_x86(v218, as_f32((uint32_t)a2));
        v220 = (float)v217;
        v221 = (void *)a1->f0x0_64;
        v222 = f32_min_x86(f32_min_x86(0.1f, v219) * v220, v219) * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v218), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == v218), 0, 32) & 0x3f800000)) / v220;
        v223 = 0;
        do {
            if (*(float_u *)(v125 + (v223 << 2)) > -1.0f) {
                v224 = ((uint64_t)((uint32_t)v223 >> 2) << 4) + (uint64_t)v221 + ((uint64_t)((uint32_t)v223 & 3) << 2);
                *(float_u *)v224 = v222 + *(float_u *)v224;
            }
            v223 = v223 + 1;
        } while ((uint32_t)v116 != v223);
        v225 = f32_fma(-v222, v220, as_f32((uint32_t)a2));
        a2 = insert128(a2, as_u32(v225), 0, 32);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(a2 ^ v128)), v225)) {
            return;
        }
        if ((uint32_t)v126 != 3) {
            v123 = trunc128_256(v213);
            v124 = extract128_256(v213, 128);
            v126 = (uint32_t)v126 + 1;
        } else {
            break;
        }
    }
    return;
}

float sub_1438eae50(struct s_1438eae50_0 *a1, void *a2)
{
    uint128_t v1, v5, v7, v8, v9, v10;
    struct s_1438eae50_32 *v2;
    uint64_t v3;
    uint32_t v4;
    float v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1438eae50_32 *)a1->f0x90_64;
    local_68 = v1;
    v3 = sub_1438e9c20(v2, &local_68, 0);
    if ((int32_t)v3 < 0 || (int32_t)v3 >= (int32_t)v2->f0x4c_32) {
        v4 = 0xccbebc20;
    } else {
        sub_140ed2310(v2, &local_58, (uint32_t)v3);
        v5 = *(uint128_t *)((void *)a1 + 128);
        v6 = *(float_u *)(((uint64_t)((uint32_t)v3 >> 2) << 4) + a1->f0x10_64 + ((uint64_t)((uint32_t)v3 & 3) << 2));
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        local_78 = v_fsub32x4(v1, local_58);
        local_88 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5), u128(0x3f800000, 0x0));
        v4 = as_u32(v6 - as_f32((uint32_t)sub_1438eaf70(v2, &local_78, (uint32_t)v3, &local_88)));
    }
    return as_f32(v4);
}

uint128_t sub_1438eaf70(struct s_1438eaf70_0 *a1, void *a2, int32_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    float v3;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0xc_f32;
    if (a3 < 0 || (int32_t)a1->f0x4c_32 <= a3) {
        v4 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_sitof32x4((uint128_t)a1->f0x44_64));
        v5 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(insert128((uint128_t)as_u32(v3 * (float)(int32_t)a1->f0x40_32), (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), v_fadd32x4(v_fmuladd32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 112)), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96)), v2)), v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    } else {
        v8 = (uint128_t)as_u32(v3 * -0.5f);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), v1), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v7 = insert128(v11, as_u32(as_f32((uint32_t)v11) / v3), 0, 32);
    }
    return v7;
}

void sub_1438eb030(struct s_1438eb030_0 *a1)
{
    int32_t v1;
    uint128_t v2, v6, v10, v11, v13, v16;
    void *v3, *v5, *v7;
    uint64_t v4;
    float v8, v9, v12, v14, v15;
    uint128_t local_28;

    v1 = *(uint32_u *)(a1->f0x90_64 + 80);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v3 + v4;
            v6 = *(uint128_t *)v5;
            *(uint128_t *)v5 = v_select32x4(v_fcmp_olt32x4(v6, 0), v_fcmp_oeq32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0xbf800000bf800000, 0xbf800000bf800000), v6);
            v3 = (void *)a1->f0x0_64;
            v7 = v3 + v4;
            v8 = *(float_u *)v7;
            v9 = *(float_u *)(v7 + 4);
            v10 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v8), 0, 32), (uint128_t)as_u32(v8 + as_f32((uint32_t)v2)), v2);
            v11 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v9), 0, 32), (uint128_t)as_u32(v9 + as_f32((uint32_t)v10)), v10);
            v12 = *(float_u *)(v7 + 8);
            v13 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v12), 0, 32), (uint128_t)as_u32(v12 + as_f32((uint32_t)v11)), v11);
            v14 = *(float_u *)(v7 + 12);
            v4 = v4 + 16;
            v2 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v14), 0, 32), (uint128_t)as_u32(v14 + as_f32((uint32_t)v13)), v13);
        } while ((uint64_t)((int64_t)v1 << 4) != v4);
    }
    v15 = as_f32((uint32_t)v2) - a1->f0xa4_f32;
    v16 = insert128(v2, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)v16), v15))) {
        local_28 = *(uint128_t *)((void *)a1 + 128);
        sub_1438ea080(a1, v16, &local_28);
    }
    return;
}

void sub_1438eb150(struct s_1438eb150_0 *a1, struct s_1438eb150_1 *a2)
{
    uint32_t v1, v12;
    struct s_1400746e0_0 *v2;
    struct s_1438eb150_33 *v3;
    struct s_1438eb150_34 *v4;
    struct s_1438eb150_35 *v5;
    struct s_1438eb150_36 *v6;
    int16_t v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52;
    uint32_t local_13c;
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = *(uint32_u *)(a1->f0x90_64 + 4);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1400746e0_0 *)VCALL(a2, 20)(a2);
    if (v2 == NULL) {
        return;
    }
    local_13c = 0xffffffff;
    if ((uint8_t)sub_1400746e0(v2, v1, &local_13c) == 0) {
        return;
    }
    v3 = (struct s_1438eb150_33 *)sub_144e258f0(a2);
    if (v3 != NULL) {
        v4 = (struct s_1438eb150_34 *)v3->f0x170_64;
        if (v4 != NULL) {
            v5 = (struct s_1438eb150_35 *)a2->f0x20_64;
            v6 = (struct s_1438eb150_36 *)sub_144e4c850(v5->f0x58_32, v5->f0x84_8);
            v7 = (uint16_t)sub_14006bb80(v6->f0x20_64, v6->f0x34_16, v1);
            if (v7 != -1) {
                if (*(uint16_u *)(v4->f0x180_64 + ((uint64_t)(uint32_t)v7 << 1)) == 0xffff) {
                    return;
                }
            }
        }
    }
    sub_1438eb520(a1, local_108);
    v8 = *(uint128_t *)local_108;
    v9 = *(uint128_t *)&local_108[32];
    v10 = *(uint128_t *)&local_108[16];
    v11 = *(uint128_t *)&local_108[48];
    v12 = (local_13c << 16) | 0x200;
    v13 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v18 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v17, v17, v_fmul32x4(v16, v16)));
    v19 = rsqrtps(v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    v21 = (uint32_t)v20;
    v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v8);
    v23 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v10);
    v24 = v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v9);
    v25 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v24, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
    v30 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
    v31 = v_fadd32x4(v30, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
    v32 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0);
    v33 = (uint32_t)v_fcmp_olt32x4(0, v31);
    v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
    v37 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v22, 2, 0, 5, 4);
    v39 = (uint32_t)v22;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v38, v29);
    v42 = v_fsub32x4(v38, v29);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
    v45 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
    v46 = (uint32_t)v43;
    v47 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v37) & v_fcmp_olt32x4(v36, v37), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v36), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = rcpps(v20);
    *(uint128_t *)local_138 = v_select32x4(v32, v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)&local_138[16] = v11;
    *(uint128_t *)&local_138[32] = v32 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
    *(uint32_u *)&local_138[28] = v12;
    sub_144e2a370(v3, 1, local_138, 1, 0);
    return;
}

void sub_1438eb520(struct s_1438eb520_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    struct s_1438eb520_32 *v2;
    float v23, v47, v48, v49, v50, v51, v52, v53, v54;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = (struct s_1438eb520_32 *)a1->f0x90_64;
    v3 = *(uint128_t *)((void *)v2 + 128);
    v4 = *(uint128_t *)((void *)v2 + 96);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f800000, 0x0));
    v10 = *(uint128_t *)((void *)v2 + 112);
    v11 = v_fmul32x4(v_fsub32x4(v3, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = v2->f0x74_32;
    v18 = v_shuffle32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0, 5, 2, 7);
    v19 = v2->f0x84_32;
    v20 = v_shuffle32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 5, 2, 7);
    v21 = v_fmin_x86_32x4(v20, v_fmax_x86_32x4(v18, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v10), v_fneg32x4(v_fmul32x4(v9, v_shuffle32x4(v16, v16, 3, 3, 7, 7))))));
    local_c8 = v_fadd32x4(v21, v4);
    v22 = sub_1438eae50(a1, &local_c8);
    v23 = as_f32((uint32_t)v22) * v2->f0xc_f32;
    if (v23 != -100000000.0f) {
        v24 = v_shuffle32x4(v_fmul32x4(v9, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v26, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_d8 = v4;
            v28 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
            v30 = rsqrtps(v29);
            v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
            v32 = v_fmul32x4(v26, v26);
            v33 = v_fmuladd32x4(v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v34 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v28), 0x3f800000, v9);
            v35 = v_fmul32x4(v34, 0x3f800000);
            v36 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_shuffle32x4(v35, v35, 2, 0, 5, 7));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v27)), 0, 32) & v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v31)));
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
            v43 = v_shuffle32x4(v42, v42, 1, 1, 3, 3);
            v44 = v_shuffle64x2(v42, v42, 1, 2);
            v45 = cosf(v41);
            v46 = sinf(v41);
            v47 = 1.0f - as_f32((uint32_t)v45);
            v48 = as_f32((uint32_t)v44) * as_f32((uint32_t)v46);
            *(uint128_t *)local_e8 = insert128(v44, as_u32(f32_fma(v47, as_f32((uint32_t)v44) * as_f32((uint32_t)v44), as_f32((uint32_t)v45))), 0, 32);
            v49 = as_f32((uint32_t)v42) * v47;
            v50 = as_f32((uint32_t)v43) * v49;
            v51 = v49 * as_f32((uint32_t)v44);
            v52 = as_f32((uint32_t)v43) * v47 * as_f32((uint32_t)v44);
            v53 = as_f32((uint32_t)v43) * as_f32((uint32_t)v46);
            v54 = as_f32((uint32_t)v42) * as_f32((uint32_t)v46);
            v55 = v_shuffle32x4(v_shuffle32x4(insert128(v42, as_u32(f32_fma(v47, as_f32((uint32_t)v42) * as_f32((uint32_t)v42), as_f32((uint32_t)v45))), 0, 32), insert128(v43, as_u32(v50 + v48), 0, 32), 0, 4, -1, -1), insert128(v42, as_u32(v51 - v53), 0, 32), 0, 1, 4, -1);
            v4 = local_d8;
            v56 = v_shuffle32x4(v_shuffle32x4(insert128(v43, as_u32(v50 - v48), 0, 32), insert128(v43, as_u32(f32_fma(v47, as_f32((uint32_t)v43) * as_f32((uint32_t)v43), as_f32((uint32_t)v45))), 0, 32), 0, 4, -1, -1), insert128(v43, as_u32(v52 + v54), 0, 32), 0, 1, 4, -1);
            v57 = v_shuffle32x4(v_shuffle32x4(insert128(v42, as_u32(v51 + v53), 0, 32), insert128(v43, as_u32(v52 - v54), 0, 32), 0, 4, -1, -1), (uint128_t)*(uint32_u *)local_e8, 0, 1, 4, -1);
        } else {
            v55 = 0x3f800000;
            v56 = 0x3f80000000000000;
            v57 = u128(0x3f800000, 0x0);
        }
        v58 = *(uint128_t *)((void *)a1 + 48);
        v59 = *(uint128_t *)((void *)a1 + 64);
        v60 = (uint32_t)v55;
        v61 = v_fadd32x4(v4, v_fmin_x86_32x4(v20, v_fmax_x86_32x4(v18, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v9, v21))));
        v62 = *(uint128_t *)((void *)a1 + 80);
        v63 = (uint32_t)v61;
        v64 = v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96));
        v65 = (uint32_t)v56;
        *(uint128_t *)a2 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
        v66 = (uint32_t)v57;
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v62, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v64));
    } else {
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
    }
    return;
}
