#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b5540.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14014b530.h"
#include "unsorted/140cba630.h"
#include "unsorted/144e4c850.h"
#include "unsorted/145647140.h"

void sub_1419b5540(struct s_1419b5540_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1419b5540_34 *v1;
    uint16_t v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v9, v12, v15, v16, v17;
    v256_t v8, v14;
    uint32_t v10;
    void *v11, *v13, *v19, *v20, *v24, *v26, *v37;
    int16_t v18;
    uint128_t v21, v22, v23, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    sub_1419b6170(a1->f0x0_64, local_80, &local_88, local_90);
    v1 = *(ptr_u *)(*(uint64_u *)(local_88 + 24) + 24);
    v2 = v1->f0x6c_16;
    v3 = v2 == 0;
    if (v3) {
        v4 = 0;
    } else {
        __chkstk();
        v4 = (uint64_t)local_98 - (uint32_t)v2 * 48;
    }
    *(uint32_u *)&local_78[4] = 0;
    *(uint64_u *)&local_78[8] = v4;
    *(uint32_u *)local_78 = v2;
    sub_1419b57a0(a1, local_78, __noarg, a4);
    if (!v3) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = v1->f0x28_64 + v5;
            v8 = *(v256_u *)v7;
            v5 = v5 + 80;
            v9 = *(uint64_u *)a2 + v6;
            *(v256_u *)(v9 + 16) = *(v256_u *)(v7 + 16);
            *(v256_u *)v9 = v8;
            v6 = v6 + 48;
        } while ((uint64_t)((uint32_t)v2 << 4) * 5 != v5);
    }
    v10 = *(uint32_u *)&local_78[4];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_78[8];
        v12 = 0;
        do {
            v13 = v11 + v12;
            v14 = *(v256_u *)v13;
            v12 = v12 + 48;
            v15 = *(uint64_u *)a2 + (uint64_t)(uint32_t)*(int16_u *)(v13 + 30) * 48;
            *(v256_u *)(v15 + 16) = *(v256_u *)(v13 + 16);
            *(v256_u *)v15 = v14;
        } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 5) != v12);
    }
    if (v3) {
        return;
    }
    v16 = 0;
    v17 = 32;
    do {
        v18 = *(uint16_u *)(v1->f0x40_64 + (v16 << 1));
        if (v18 != -1) {
            v19 = *(ptr_u *)a2;
            v20 = v19 + (uint64_t)(uint32_t)v18 * 48;
            v21 = *(uint128_t *)(v20 + 32);
            v22 = *(uint128_t *)v20;
            v23 = *(uint32_u *)(v20 + 8);
            v24 = v19 + v17;
            v25 = v_fmul32x4(v21, *(uint128_u *)v24);
            v26 = v24 - 16;
            v27 = v_fmul32x4(v21, *(uint128_u *)v26);
            v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v29 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
            v30 = v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
            v31 = v_fadd32x4(v30, v30);
            v32 = *(uint32_u *)v20;
            v33 = *(uint32_u *)(v20 + 12);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = *(uint32_u *)(v20 + 4);
            v36 = v_fadd32x4(v_fmuladd32x4(v34, v31, v_fadd32x4(v27, *(uint128_u *)(v20 + 16))), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
            v37 = v24 - 32;
            v38 = *(uint128_t *)v37;
            v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
            v40 = v_shuffle32x4(v39, v38, 0, 5, 2, 7);
            v41 = v_shuffle32x4(v39, v38, 4, 1, 2, 7);
            *(uint128_t *)v37 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle64x2(v38, v39, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_fmul32x4(v38, v34))));
            *(uint128_t *)v26 = v36;
            *(uint128_t *)v24 = v25;
        }
        v16 = v16 + 1;
        v17 = v17 + 48;
    } while (v2 != v16);
    return;
}

void sub_1419b57a0(struct s_1419b57a0_0 *a1, struct s_1419b57a0_1 *a2, uint64_t a3, uint128_t a4)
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
    struct s_1419b57a0_34 *v1;
    uint16_t v2;
    bool v3;
    uint64_t v4, v5, v6, v8, v9, v56, v60, v61, v62, v63, v64, v66, v68, v69, v71, v72, v73, v77, v78,
        v94, v95, v96, v97, v104;
    void *v7, *v55, *v57, *v65, *v124, *v125, *v174, *v176;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v100, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172;
    uint32_t v54, v98, v173, v175;
    int32_t v58;
    v256_t v59, v70;
    int16_t v67, v99;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[72];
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
    sub_1419b6170(a1->f0x0_64, local_130, &local_138, local_140);
    v1 = *(ptr_u *)(*(uint64_u *)(local_138 + 24) + 24);
    v2 = v1->f0x6c_16;
    sub_1419b61c0(a1->f0x14_32, v1, a2, a4);
    v3 = v2 == 0;
    if (v3) {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_148;
    } else {
        __chkstk();
        v4 = (uint64_t)local_148 - (uint32_t)v2 * 48;
        __chkstk();
        v5 = v4 - ((uint32_t)((uint64_t)v2 + 15) & 0xfffffff0);
        v7 = (void *)(v1->f0x38_64 + 48);
        v8 = 0;
        v9 = v4 + 32;
        do {
            v10 = *(uint128_t *)(v7 - 32);
            v11 = *(uint128_t *)(v7 - 48);
            v12 = *(uint128_t *)(v7 - 16);
            v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
            v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
            v17 = v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v18 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v16, v16, v_fmul32x4(v15, v15)));
            v19 = rsqrtps(v18);
            v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
            v23 = (uint32_t)v22;
            v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v11);
            v25 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v10);
            v26 = v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v12);
            v27 = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
            v28 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0);
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 6), v_shuffle32x4(v27, v27, 1, 2, 4, 5));
            v30 = v_fadd32x4(v29, v_shuffle32x4(v27, v27, 0, 1, 6, 4));
            v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v27, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = (uint32_t)v_fcmp_olt32x4(0, v30);
            v33 = rsqrtps(v31);
            v34 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v24, 2, 0, 5, 4);
            v35 = (uint32_t)v24;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
            v38 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v26, 0, 5, 2, 3);
            v39 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
            v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
            v41 = v_fadd32x4(v34, v40);
            v42 = v_fsub32x4(v34, v40);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
            v45 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
            v46 = (uint32_t)v43;
            v47 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v39) & v_fcmp_olt32x4(v36, v39), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v37), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v31, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v31, 4, 1, 2, 3), v_shuffle32x4(v46, v46, 0, 0, 0, 0)))));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = rcpps(v22);
            v53 = *(uint128_t *)v7;
            *(uint8_t *)(v5 + v8) = 2;
            v8 = v8 + 1;
            *(uint128_t *)(v9 - 32) = v_select32x4(v28, v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), u128(0x3f80000000000000, 0x0));
            *(uint128_t *)(v9 - 16) = v53;
            *(uint128_t *)v9 = v28 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
            v7 = v7 + 64;
            v9 = v9 + 48;
        } while (v2 != v8);
        v6 = v5;
    }
    v54 = a2->f0x4_32;
    if (v54 != 0) {
        v55 = (void *)a2->f0x8_64;
        v56 = 0;
        do {
            v57 = v55 + v56;
            v58 = *(uint32_u *)(v57 + 28);
            v59 = *(v256_u *)v57;
            v56 = v56 + 48;
            v60 = (uint32_t)(v58 >> 16);
            v61 = v4 + v60 * 48;
            *(v256_u *)(v61 + 16) = *(v256_u *)(v57 + 16);
            *(v256_u *)v61 = v59;
            *(uint8_t *)(v5 + v60) = (uint8_t)((uint32_t)v58 >> 8);
        } while (((uint64_t)v54 << 4) + ((uint64_t)v54 << 5) != v56);
    }
    v62 = (uint64_t)(uint32_t)(((int32_t)((uint64_t)v2 - 1) >> 5) + 1) << 2;
    __chkstk();
    v63 = v6 - ((v62 + 15) & 0xfffffffffffffff0);
    memset(v63, 0, v62);
    if (v3) {
        a2->f0x4_32 = 0;
    } else {
        __chkstk();
        v64 = v63 - (uint32_t)v2 * 48;
        v65 = (void *)v1->f0x40_64;
        *(uint64_u *)&local_130[56] = 0x8000000080000000;
        *(uint64_u *)&local_130[64] = 0x8000000080000000;
        v66 = 0;
        do {
            v67 = *(uint16_u *)v65;
            if (v67 == -1) {
                v68 = v66 << 1;
                v69 = v4 + v68;
                v70 = *(v256_u *)v69;
                v71 = v64 + v68;
                *(v256_u *)(v71 + 16) = *(v256_u *)(v69 + 16);
                *(v256_u *)v71 = v70;
            } else {
                v72 = v63 + ((uint64_t)((uint32_t)v67 >> 5) << 2);
                *(uint32_u *)v72 = *(uint32_u *)v72 | ((uint32_t)1 << ((uint8_t)v67 & 0x1f));
                v73 = v64 + (uint64_t)(uint32_t)v67 * 48;
                v74 = *(uint128_t *)(v73 + 32);
                v75 = *(uint128_t *)v73;
                v76 = *(uint32_u *)(v73 + 8);
                v77 = v66 << 1;
                v78 = v4 + v77;
                v79 = v_fmul32x4(v74, *(uint128_u *)(v78 + 32));
                v80 = v_fmul32x4(v74, *(uint128_u *)(v78 + 16));
                v81 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                v82 = v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7));
                v83 = v_fmuladd32x4(v82, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v81, v_shuffle32x4(v80, v80, 2, 0, 5, 7)));
                v84 = v_fadd32x4(v83, v83);
                v85 = *(uint32_u *)v73;
                v86 = *(uint32_u *)(v73 + 12);
                v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                v88 = *(uint32_u *)(v73 + 4);
                v89 = v_fadd32x4(v_fmuladd32x4(v87, v84, v_fadd32x4(v80, *(uint128_u *)(v73 + 16))), v_fmuladd32x4(v82, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v81)));
                v90 = *(uint128_t *)v78;
                v91 = v90 ^ *(uint128_u *)&local_130[56];
                v92 = v_shuffle32x4(v91, v90, 0, 5, 2, 7);
                v93 = v_shuffle32x4(v91, v90, 4, 1, 2, 7);
                v94 = v64 + v77;
                *(uint128_t *)v94 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle64x2(v90, v91, 1, 2), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 3, 2, 5, 4), v_fmul32x4(v90, v87))));
                *(uint128_t *)(v94 + 16) = v89;
                *(uint128_t *)(v94 + 32) = v79;
            }
            v66 = v66 + 24;
            v65 = v65 + 2;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v66);
        a2->f0x4_32 = 0;
        v95 = 0;
        v96 = v64 + 32;
        v97 = 48;
        v98 = 0;
        do {
            if ((*(uint32_u *)(v63 + ((uint64_t)((uint32_t)v95 >> 5) << 2)) >> ((uint32_t)v95 & 0x1f)) & 1) {
                *(uint64_u *)v96 = 0x3f8000003f800000;
                *(uint64_u *)((void *)v96 + 8) = 0x3f8000003f800000;
            }
            v99 = *(uint16_u *)(v1->f0x40_64 + (v95 << 1));
            if (v99 == -1) {
                v100 = *(uint128_t *)(v96 - 16);
                v101 = *(uint128_t *)(v96 - 32);
                v102 = *(uint128_t *)v96;
            } else {
                v103 = *(uint128_t *)&local_130[56];
                v104 = v64 + (uint64_t)(uint32_t)v99 * 48;
                v105 = *(uint128_t *)v104;
                v106 = *(uint128_t *)(v104 + 32);
                v107 = v_shuffle32x4(v105 ^ v103, v105, 0, 1, 2, 7);
                v108 = rcpps(v106);
                v109 = v_fsub32x4(*(uint128_t *)(v96 - 16), *(uint128_u *)(v104 + 16));
                v110 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108) & v_fcmp_une32x4(v106, v106 ^ v103);
                v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                v112 = *(uint128_t *)(v96 - 32);
                v113 = v_fneg32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7));
                v114 = v_fmuladd32x4(v113, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v111));
                v115 = v_fadd32x4(v114, v114);
                v116 = *(uint32_u *)(v104 + 12);
                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                v118 = *(uint32_u *)(v104 + 8);
                v119 = *(uint32_u *)(v104 + 4);
                v120 = *(uint32_u *)v104;
                v121 = v112 ^ v103;
                v122 = v_shuffle32x4(v121, v112, 0, 5, 2, 7);
                v123 = v_shuffle32x4(v121, v112, 4, 1, 2, 7);
                v100 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v117, v115, v109), v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v111))), v110);
                v101 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0)), v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle64x2(v112, v121, 1, 2), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v122, v122, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v112, v117))))));
                v102 = v_fmul32x4(v110, *(uint128_u *)v96);
            }
            v124 = (void *)v1->f0x38_64;
            *(uint128_t *)&local_130[40] = v100;
            v125 = v124 + v97;
            v126 = *(uint128_t *)v125;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v100, u128(0xba83126fba83126f, 0xba83126fba83126f)), v126) & v_fcmp_ole32x4(v126, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v100))) & 7) == 0) {
                *(uint128_t *)&local_130[24] = v101;
                v127 = *(uint128_t *)(v125 - 48);
                v128 = *(uint128_t *)(v125 - 16);
                v129 = *(uint128_t *)(v125 - 32);
                *(uint128_t *)&local_130[8] = v102;
                v130 = v_shuffle32x4(v127, v128, 0, 4, 1, 5);
                v131 = v_shuffle32x4(v129, 0, 0, 4, 1, 5);
                v132 = v_shuffle32x4(v_shuffle32x4(v127, v128, 2, 6, 3, 7), v_shuffle32x4(v129, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v133 = v_shuffle32x4(v130, v131, 0, 4, 1, 5);
                v134 = v_shuffle32x4(v130, v131, 2, 6, 3, 7);
                v135 = v_fmuladd32x4(v132, v132, v_fmuladd32x4(v134, v134, v_fmul32x4(v133, v133)));
                v136 = rsqrtps(v135);
                v137 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136);
                v138 = (uint32_t)v137;
                v139 = v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v127);
                v140 = v_fmul32x4(v_shuffle32x4(v137, v137, 2, 2, 6, 6), v128);
                v141 = v_fmul32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), v129);
                v142 = v_shuffle32x4(v140, v_shuffle32x4(v139, v141, 0, 5, 2, 3), 4, 5, 2, 3);
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 6), v_shuffle32x4(v142, v142, 1, 2, 4, 5));
                v144 = v_fadd32x4(v143, v_shuffle32x4(v142, v142, 0, 1, 6, 4));
                v145 = v_shuffle32x4(v_shuffle32x4(v141, v140, 4, 5, 2, 3), v139, 2, 0, 5, 4);
                v146 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
                v147 = v_shuffle32x4(v_shuffle32x4(v139, v141, 4, 5, 2, 3), v140, 0, 5, 2, 3);
                v148 = v_shuffle32x4(v147, v147, 1, 2, 4, 4);
                v149 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v142, v143), v144, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v150 = v_fsub32x4(v145, v148);
                v151 = v_fadd32x4(v145, v148);
                v152 = rsqrtps(v149);
                v153 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152));
                v154 = (uint32_t)v139;
                v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                v156 = v_shuffle32x4(v151, v150, 0, 5, 2, 3);
                v157 = (uint32_t)v153;
                v158 = v_shuffle32x4(v151, v150, 4, 1, 2, 3);
                v159 = v_shuffle32x4(v140, v140, 2, 2, 6, 6);
                v101 = *(uint128_t *)&local_130[24];
                v160 = (uint32_t)v_fcmp_olt32x4(0, v144);
                v161 = v_select32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), v_shuffle32x4(v150, v149, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v155, v159) & v_fcmp_olt32x4(v146, v159), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v151, v150, 1, 0, 6, 6), v149, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v155, v146), v_fmul32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v156, v156, 1, 2), v149, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v158, v158, 0, 2, 5, 4), v149, 4, 1, 2, 3)))));
                v162 = v_fmul32x4(v161, v161);
                v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                v165 = rsqrtps(v164);
                v166 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                v168 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)));
                v169 = v_select32x4(v168, v_fmul32x4(v161, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165)), u128(0x3f80000000000000, 0x0));
                v102 = *(uint128_t *)&local_130[8];
                if (~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v101), v169) & v_fcmp_ole32x4(v169, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v101))) == 0) {
                    v170 = rcpps(v137);
                    v171 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v170, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v170, v170) & v168;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v102, u128(0xba83126fba83126f, 0xba83126fba83126f)), v171) & v_fcmp_ole32x4(v171, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v102))) & 7) == 0) goto continue_b21;
                }
            }
            v172 = *(uint128_t *)&local_130[40];
            v173 = a2->f0x4_32;
            v174 = (void *)a2->f0x8_64;
            v175 = ((uint32_t)*(uint8_t *)(v5 + v95) << 8) + v98;
            a2->f0x4_32 = v173 + 1;
            v176 = v174 + (uint64_t)v173 * 48;
            *(uint128_t *)v176 = v101;
            *(uint32_u *)(v176 + 24) = (uint32_t)(v172 >> 64);
            *(uint64_u *)(v176 + 16) = v172;
            *(uint32_u *)(v176 + 28) = v175;
            *(uint128_t *)(v176 + 32) = v102;
        continue_b21:
            v95 = v95 + 1;
            v96 = v96 + 48;
            v97 = v97 + 64;
            v98 = v98 + 0x10000;
        } while (v2 != v95);
    }
    return;
}

void sub_1419b6170(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_1419b6170_32 *v1;
    struct s_1419b6170_33 *v2;
    uint64_t v3;

    v1 = (struct s_1419b6170_32 *)sub_1400bf810(a1, 0, 0);
    *(ptr_u *)a4 = v1;
    v2 = (struct s_1419b6170_33 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
    *(ptr_u *)a3 = v2;
    if (v2 == NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)a4 + 8);
    } else {
        v3 = v2->f0x10_64;
    }
    *(uint64_u *)a2 = v3;
    return;
}

void sub_1419b61c0(int32_t a1, struct s_1419b61c0_1 *a2, struct s_1419b61c0_2 *a3, uint128_t a4)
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
    uint128_t xmm2;
    struct s_1419b61c0_32 *v1;
    int32_t v2, v3, v7, v16, v17, v23, v29, v33, v111, v126;
    uint64_t v4, v8, v9, v12, v13, v20, v31, v37, v38, v65, v76, v78, v89, v90, v101, v102, v114, v115,
        v125, v131, v132, v161, v184, v207, v230;
    void *v5, *v6, *v11, *v14, *v34, *v67, *v68, *v77, *v79, *v80, *v127, *v164, *v165, *v187, *v188,
        *v209, *v210, *v233, *v234;
    uint32_t v10, v18, v21, v22, v24, v32, v66, v69, v129, v162, v169, v185, v189, v208, v212, v231;
    v256_t v15;
    uint128_t v19, v27, v35, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v72, v73, v85, v88, v91, v92, v93, v94, v95,
        v96, v97, v100, v103, v104, v105, v106, v107, v108, v109, v113, v116, v117, v118, v119, v120,
        v121, v122, v128, v133, v134, v135, v136, v137, v138, v139, v141, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v163, v166, v167,
        v168, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v186,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v211, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v232;
    float v25, v26, v28, v30, v70, v71, v74, v75, v82, v83, v84, v86, v124, v142;
    struct s_1419b61c0_33 *v36;
    int16_t v46, v98, v110, v123, v140;
    bool v81;
    struct s_1419b61c0_34 *v87;
    struct s_1419b61c0_35 *v99;
    struct s_1419b61c0_36 *v112;
    struct s_1419b61c0_37 *v130;
    uint8_t local_138[32];
    uint32_t local_118;
    uint8_t local_114[28];
    uint8_t local_f4[8];
    uint32_t local_ec;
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
    v1 = *(ptr_u *)&g_1471276e8;
    v2 = *(uint32_u *)&g_1471276f0;
    v3 = a1 / v2;
    v4 = (uint32_t)(a1 % v2);
    v5 = (void *)v1->f0x8_64;
    v6 = (void *)v1->f0x18_64;
    v7 = v1->f0x4_32 - 1;
    v8 = (uint32_t)a2->f0x6c_16 * 48;
    __chkstk();
    v9 = (uint64_t)local_138 - v8;
    v10 = __clobbered_r10;
    if (v10 != 0) {
        v11 = (void *)a2->f0x28_64;
        v12 = 0;
        v13 = v9;
        do {
            v14 = v11 + v12;
            v15 = *(v256_u *)v14;
            v12 = v12 + 80;
            *(v256_u *)(v13 + 16) = *(v256_u *)(v14 + 16);
            *(v256_u *)v13 = v15;
            v13 = v13 + 48;
        } while ((uint64_t)(v10 << 4) * 5 != v12);
    }
    v16 = *(uint32_u *)(v6 + (v4 << 2));
    v17 = *(uint32_u *)(v5 + ((uint64_t)(uint32_t)(v3 < v7 ? v3 : v7) << 2));
    if ((uint8_t)sub_140047dc0(a2, v1->f0x20_32, &local_118) == 0) {
        return;
    }
    v18 = v1->f0x2c_32;
    v19 = insert128(xmm2, as_u32((float)v17 * 0.017453292f), 0, 32);
    v20 = v9 + (uint64_t)local_118 * 48;
    v21 = *(uint32_u *)(v20 + 16);
    *(float_u *)&local_f4[4] = (float)v16;
    v22 = *(uint32_u *)(v20 + 24);
    v23 = -v17;
    *(uint64_u *)&local_138[8] = (uint32_t)(v23 < 0 ? v17 : v23);
    v24 = v1->f0x40_16;
    *(uint32_u *)&local_114[20] = v21;
    *(uint128_t *)&local_138[16] = v19;
    *(uint32_u *)&local_114[4] = v24;
    *(uint32_u *)&local_114[16] = v22;
    if (v18 != 0) {
        v25 = *(float_u *)&local_f4[4] * -0.017453292f;
        v26 = *(float_u *)&local_114[16] * 0.5f;
        v27 = *(uint128_u *)&local_138[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        v28 = 1.0f / *(float_u *)&local_114[20];
        v29 = mulhi_s32((uint32_t)v16, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v16 * 715827883) >> 63);
        v30 = (float)(v17 / 30 * v29) * 0.02f;
        v31 = 0;
        v19 = (uint128_t)as_u32(v25);
        v32 = v18;
        do {
            if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(v1->f0x30_64 + (v31 << 2)), &local_ec) == 0) goto continue_b7;
            v33 = local_ec;
            v34 = (void *)a2->f0x28_64;
            if (v34 == NULL) {
                v35 = 0;
            } else {
                v36 = v34 + (int64_t)v33 * 80;
                v35 = 0;
                for (;;) {
                    v37 = v36->f0x48_16;
                    v38 = v9 + ((uint32_t)(v37 * 3) << 4);
                    v39 = v_fmul32x4(v35, *(uint128_u *)(v38 + 32));
                    v40 = *(uint128_t *)v38;
                    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    v42 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
                    v43 = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
                    v44 = v_fadd32x4(v43, v43);
                    v45 = *(uint32_u *)(v38 + 12);
                    v46 = v36->f0x46_16;
                    v35 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fadd32x4(v39, *(uint128_u *)(v38 + 16))), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
                    if (v46 < 0) break;
                    if (v36 != NULL) {
                        v36 = (void *)v36 + (v46 - v37) * 80;
                    } else {
                        break;
                    }
                }
            }
            v47 = insert128(v35, as_u32(f32_fma(v25 * v28, as_f32((uint32_t)v35), -v30)), 0, 32);
            v48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, v27, 0, 4, 2, 3), insert128(a4, as_u32((float)v29 * -0.1f * v28 * (as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) - v26)), 0, 32), 0, 1, 4, 3), v47, 0, 1, 2, 4);
            v49 = v_fmul32x4(v48, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v50 = v_ftosi_rtz32x4(v_fadd32x4(v49, (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v51 = v_sitof32x4(v50);
            v52 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v51, v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v48, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
            v55 = v50 & u128(0x100000001, 0x100000001);
            v56 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v57 = v_select32x4(v_eq32x4(v55, 0), v54, v56);
            v58 = v_select32x4(v_sub32x4(0, v55), v54, v56);
            v59 = v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
            v60 = v_select32x4(v_eq32x4(v_sub32x4(v50, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
            v61 = (uint32_t)v59;
            v62 = (uint32_t)v60;
            v63 = v_shuffle32x4(v59, v60, 2, 2, 6, 6);
            v64 = v_shuffle32x4(v60, v59, 2, 2, 6, 6);
            v65 = v9 + (uint64_t)(uint32_t)v33 * 48;
            *(uint128_t *)v65 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v60, 1, 1, 5, 5), v_shuffle32x4(v62, v62, 0, 0, 0, 0)), v_shuffle32x4(v63, v63, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v60, v59, 1, 1, 5, 5)), v_shuffle32x4(v64, v64, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v66 = a3->f0x4_32;
            v19 = *(uint128_t *)(v65 + 32);
            v67 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v66 + 1;
            v68 = v67 + (uint64_t)v66 * 48;
            *(uint128_u *)(v68 + 12) = *(uint128_u *)(v65 + 12);
            *(uint128_t *)v68 = *(uint128_t *)v65;
            *(uint32_u *)(v68 + 28) = (uint32_t)(v33 << 16) | 0x400;
            *(uint128_t *)(v68 + 32) = v19;
            v32 = v1->f0x2c_32;
        continue_b7:
            v31 = v31 + 1;
        } while (v31 < v32);
    }
    v69 = *(uint32_u *)&local_114[4];
    if (v69 != 1) {
        v70 = f32_fma((float)(int32_t)((*(uint64_u *)&local_138[8] * 0x88888889) >> 36), 0.133238f, 1.0f);
        v71 = *(float_u *)&local_f4[4] * 0.017453292f;
        v72 = *(uint128_t *)&local_138[16];
        *(uint64_u *)&local_114[4] = v69 - 1;
        v73 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
        v74 = -1.0f / *(float_u *)&local_114[20];
        v75 = v71 * v74;
        v76 = 0;
        v19 = insert128(0xbf800000, as_u32(v74), 0, 32);
        do {
            v77 = (void *)v1->f0x38_64;
            *(uint64_u *)&local_114[20] = v76;
            v78 = v76 * 24;
            v79 = v77 + v78;
            if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v79, &local_ec) == 0) goto continue_b43;
            v80 = (void *)a2->f0x28_64;
            v81 = v80 == NULL;
            if (v81) {
                *(uint32_u *)local_f4 = 0xffffffff;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(v79 + 24), local_f4) == 0) {
                    v82 = v75 * 0.0f;
                    *(uint32_u *)&local_f4[4] = local_ec;
                    v83 = 0.0f;
                    v84 = 0.0f;
                    v85 = (uint128_t)as_u32(v82);
                    goto L_b30;
                }
                v86 = 0.0f;
                v83 = 0.0f;
            } else {
                v87 = v80 + (int64_t)(int32_t)local_ec * 80;
                v88 = 0;
                for (;;) {
                    v89 = v87->f0x48_16;
                    v90 = v9 + ((uint32_t)(v89 * 3) << 4);
                    v91 = v_fmul32x4(v88, *(uint128_u *)(v90 + 32));
                    v92 = *(uint128_t *)v90;
                    v93 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                    v94 = v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7));
                    v95 = v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v93, v_shuffle32x4(v91, v91, 2, 0, 5, 7)));
                    v96 = v_fadd32x4(v95, v95);
                    v97 = *(uint32_u *)(v90 + 12);
                    v98 = v87->f0x46_16;
                    v88 = v_fadd32x4(v_fmuladd32x4(v96, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fadd32x4(v91, *(uint128_u *)(v90 + 16))), v_fmuladd32x4(v94, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v93)));
                    if (v98 < 0) break;
                    if (v87 != NULL) {
                        v87 = (void *)v87 + (v98 - v89) * 80;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)local_f4 = 0xffffffff;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(v79 + 24), local_f4) == 0) {
                    v86 = as_f32((uint32_t)v88);
                    v83 = 0.0f;
                } else if (v81) {
                    v86 = as_f32((uint32_t)v88);
                    v83 = 0.0f;
                } else {
                    v99 = v80 + (int64_t)*(int32_u *)local_f4 * 80;
                    v100 = 0;
                    for (;;) {
                        v101 = v99->f0x48_16;
                        v102 = v9 + ((uint32_t)(v101 * 3) << 4);
                        v103 = v_fmul32x4(v100, *(uint128_u *)(v102 + 32));
                        v104 = *(uint128_t *)v102;
                        v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                        v106 = v_fneg32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7));
                        v107 = v_fmuladd32x4(v106, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v105, v_shuffle32x4(v103, v103, 2, 0, 5, 7)));
                        v108 = v_fadd32x4(v107, v107);
                        v109 = *(uint32_u *)(v102 + 12);
                        v110 = v99->f0x46_16;
                        v100 = v_fadd32x4(v_fmuladd32x4(v108, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fadd32x4(v103, *(uint128_u *)(v102 + 16))), v_fmuladd32x4(v106, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v105)));
                        if (v110 < 0) {
                            v86 = as_f32((uint32_t)v88);
                            v83 = as_f32((uint32_t)v100);
                            break;
                        }
                        if (v99 == NULL) {
                            v86 = as_f32((uint32_t)v88);
                            v83 = as_f32((uint32_t)v100);
                            break;
                        }
                        v99 = (void *)v99 + (v110 - v101) * 80;
                    }
                }
            }
            v111 = local_ec;
            v85 = (uint128_t)as_u32(v75 * v86);
            v82 = v75 * v83;
            *(uint32_u *)&local_f4[4] = v111;
            if (v81) {
                v84 = 0.0f;
            } else {
                v112 = v80 + (int64_t)v111 * 80;
                v113 = 0;
                for (;;) {
                    v114 = v112->f0x48_16;
                    v115 = v9 + ((uint32_t)(v114 * 3) << 4);
                    v116 = v_fmul32x4(v113, *(uint128_u *)(v115 + 32));
                    v117 = *(uint128_t *)v115;
                    v118 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
                    v119 = v_fneg32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7));
                    v120 = v_fmuladd32x4(v119, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v118, v_shuffle32x4(v116, v116, 2, 0, 5, 7)));
                    v121 = v_fadd32x4(v120, v120);
                    v122 = *(uint32_u *)(v115 + 12);
                    v123 = v112->f0x46_16;
                    v113 = v_fadd32x4(v_fmuladd32x4(v121, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fadd32x4(v116, *(uint128_u *)(v115 + 16))), v_fmuladd32x4(v119, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v118)));
                    if (v123 < 0) {
                        v84 = as_f32((uint32_t)v113);
                        break;
                    }
                    if (v112 == NULL) {
                        v84 = as_f32((uint32_t)v113);
                        break;
                    }
                    v112 = (void *)v112 + (v123 - v114) * 80;
                }
            }
        L_b30:
            if (*(uint32_u *)(v79 + 12) != 0) {
                v124 = v70 * (as_f32((uint32_t)v85) + (as_f32((uint32_t)v85) - v82));
                v125 = 0;
                do {
                    if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(*(uint64_u *)(v77 + v78 + 16) + (v125 << 2)), local_114) == 0) goto continue_1419b6983;
                    v126 = *(uint32_u *)local_114;
                    v127 = (void *)a2->f0x28_64;
                    if (v127 == NULL) {
                        v128 = 0;
                        v129 = *(uint64_u *)&local_114[20];
                    } else {
                        v129 = *(uint64_u *)&local_114[20];
                        v130 = v127 + (int64_t)v126 * 80;
                        v128 = 0;
                        for (;;) {
                            v131 = v130->f0x48_16;
                            v132 = v9 + ((uint32_t)(v131 * 3) << 4);
                            v133 = v_fmul32x4(v128, *(uint128_u *)(v132 + 32));
                            v134 = *(uint128_t *)v132;
                            v135 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
                            v136 = v_fneg32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7));
                            v137 = v_fmuladd32x4(v136, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v135, v_shuffle32x4(v133, v133, 2, 0, 5, 7)));
                            v138 = v_fadd32x4(v137, v137);
                            v139 = *(uint32_u *)(v132 + 12);
                            v140 = v130->f0x46_16;
                            v128 = v_fadd32x4(v_fmuladd32x4(v138, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fadd32x4(v133, *(uint128_u *)(v132 + 16))), v_fmuladd32x4(v136, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v135)));
                            if (v140 < 0) break;
                            if (v130 != NULL) {
                                v130 = (void *)v130 + (v140 - v131) * 80;
                            } else {
                                break;
                            }
                        }
                    }
                    v141 = v_shuffle64x2(v128, v128, 1, 2);
                    if (v129 != 0) {
                        if (v129 != 1) goto continue_1419b6983;
                        v142 = *(float_u *)&local_114[16] * 0.5f;
                        v143 = insert128(0x3e086f8b, as_u32(v124 * (v142 / v142 - as_f32((uint32_t)v141))), 0, 32);
                    } else {
                        v143 = insert128(0x3f800000, as_u32(1.0f / (v83 - v84) * (v124 * as_f32((uint32_t)v141))), 0, 32);
                    }
                    v144 = v_shuffle32x4(v_shuffle32x4(v72, v72, -1, 4, -1, -1), v143, 0, 1, 4, 3);
                    v145 = v_fmul32x4(v144, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v146 = v_ftosi_rtz32x4(v_fadd32x4(v145, (v145 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v147 = v_sitof32x4(v146);
                    v148 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v147, v_fmuladd32x4(v147, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v144, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v149 = v_fmul32x4(v148, v148);
                    v150 = v_fmuladd32x4(v_fmul32x4(v149, v148), v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v148);
                    v151 = v146 & u128(0x100000001, 0x100000001);
                    v152 = v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v153 = v_select32x4(v_eq32x4(v151, 0), v150, v152);
                    v154 = v_select32x4(v_sub32x4(0, v151), v150, v152);
                    v155 = v_select32x4(v_eq32x4(v146 & u128(0x200000002, 0x200000002), 0), v153, v153 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v156 = v_select32x4(v_eq32x4(v_sub32x4(v146, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v154, v154 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v157 = (uint32_t)v155;
                    v158 = (uint32_t)v156;
                    v159 = v_shuffle32x4(v155, v156, 2, 2, 6, 6);
                    v160 = v_shuffle32x4(v156, v155, 2, 2, 6, 6);
                    v161 = v9 + (uint64_t)(uint32_t)v126 * 48;
                    *(uint128_t *)v161 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v155, v156, 1, 1, 5, 5), v_shuffle32x4(v158, v158, 0, 0, 0, 0)), v_shuffle32x4(v159, v159, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_shuffle32x4(v156, v155, 1, 1, 5, 5)), v_shuffle32x4(v160, v160, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                    v162 = a3->f0x4_32;
                    v163 = *(uint128_t *)(v161 + 32);
                    v164 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v162 + 1;
                    v165 = v164 + (uint64_t)v162 * 48;
                    *(uint128_u *)(v165 + 12) = *(uint128_u *)(v161 + 12);
                    *(uint128_t *)v165 = *(uint128_t *)v161;
                    *(uint32_u *)(v165 + 28) = (uint32_t)(v126 << 16) | 0x400;
                    *(uint128_t *)(v165 + 32) = v163;
                continue_1419b6983:
                    v77 = (void *)v1->f0x38_64;
                    v125 = v125 + 1;
                } while (v125 < *(uint32_u *)(v77 + v78 + 12));
            }
            v166 = v_shuffle32x4(v_shuffle32x4(v85, v73, 0, 4, -1, -1), v85, 0, 1, -1, 4);
            v167 = v_fmul32x4(v166, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v168 = v_ftosi_rtz32x4(v_fadd32x4(v167, (v167 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v169 = *(uint32_u *)&local_f4[4];
            v170 = v_sitof32x4(v168);
            v171 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v170, v_fmuladd32x4(v170, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v166, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v172 = v_fmul32x4(v171, v171);
            v173 = v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v174 = v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v171);
            v175 = v168 & u128(0x100000001, 0x100000001);
            v176 = v_select32x4(v_eq32x4(v175, 0), v174, v173);
            v177 = v_select32x4(v_sub32x4(0, v175), v174, v173);
            v178 = v_select32x4(v_eq32x4(v168 & u128(0x200000002, 0x200000002), 0), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000));
            v179 = v_select32x4(v_eq32x4(v_sub32x4(v168, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000));
            v180 = (uint32_t)v178;
            v181 = (uint32_t)v179;
            v182 = v_shuffle32x4(v178, v179, 2, 2, 6, 6);
            v183 = v_shuffle32x4(v179, v178, 2, 2, 6, 6);
            v184 = v9 + (uint64_t)v169 * 48;
            *(uint128_t *)v184 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v178, v179, 1, 1, 5, 5), v_shuffle32x4(v181, v181, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v179, v178, 1, 1, 5, 5), v_shuffle32x4(v180, v180, 0, 0, 0, 0)), v_shuffle32x4(v183, v183, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v185 = a3->f0x4_32;
            v186 = *(uint128_t *)(v184 + 32);
            v187 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v185 + 1;
            v188 = v187 + (uint64_t)v185 * 48;
            *(uint128_u *)(v188 + 12) = *(uint128_u *)(v184 + 12);
            *(uint128_t *)v188 = *(uint128_t *)v184;
            *(uint32_u *)(v188 + 28) = (v169 << 16) | 0x400;
            *(uint128_t *)(v188 + 32) = v186;
            v189 = *(uint32_u *)local_f4;
            if (v189 == -1) {
                v19 = u128(0x100000001, 0x100000001);
            } else {
                v190 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v71), v73, 0, 4, -1, -1), (uint128_t)as_u32(v71), 0, 1, -1, 4);
                v191 = v_fmul32x4(v190, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v192 = v_ftosi_rtz32x4(v_fadd32x4(v191, (v191 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v193 = v_sitof32x4(v192);
                v194 = v192 & u128(0x100000001, 0x100000001);
                v195 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v193, v_fmuladd32x4(v193, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v190, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v196 = v_fmul32x4(v195, v195);
                v197 = v_fmuladd32x4(v_fmul32x4(v196, v195), v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v195);
                v198 = v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v199 = v_select32x4(v_eq32x4(v194, 0), v197, v198);
                v200 = v_select32x4(v_sub32x4(0, v194), v197, v198);
                v201 = v_select32x4(v_eq32x4(v192 & u128(0x200000002, 0x200000002), 0), v199, v199 ^ u128(0x8000000080000000, 0x8000000080000000));
                v202 = v_select32x4(v_eq32x4(v_sub32x4(v192, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v200, v200 ^ u128(0x8000000080000000, 0x8000000080000000));
                v203 = (uint32_t)v201;
                v204 = (uint32_t)v202;
                v205 = v_shuffle32x4(v201, v202, 2, 2, 6, 6);
                v206 = v_shuffle32x4(v202, v201, 2, 2, 6, 6);
                v207 = v9 + (uint64_t)v189 * 48;
                *(uint128_t *)v207 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v201, v202, 1, 1, 5, 5), v_shuffle32x4(v204, v204, 0, 0, 0, 0)), v_shuffle32x4(v205, v205, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_shuffle32x4(v202, v201, 1, 1, 5, 5)), v_shuffle32x4(v206, v206, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v208 = a3->f0x4_32;
                v19 = *(uint128_t *)(v207 + 32);
                v209 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v208 + 1;
                v210 = v209 + (uint64_t)v208 * 48;
                *(uint128_u *)(v210 + 12) = *(uint128_u *)(v207 + 12);
                *(uint128_t *)v210 = *(uint128_t *)v207;
                *(uint32_u *)(v210 + 28) = (v189 << 16) | 0x400;
                *(uint128_t *)(v210 + 32) = v19;
            }
        continue_b43:
            v76 = *(uint64_u *)&local_114[20] + 1;
        } while (v76 != *(uint64_u *)&local_114[4]);
    }
    if ((uint8_t)sub_140047dc0(a2, v1->f0x24_32, &local_ec) != 0) {
        v211 = v_shuffle32x4(v19, (uint128_t)*(uint32_u *)&local_138[16], -1, 4, -1, -1);
        v212 = local_ec;
        v213 = v_fmul32x4(v211, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v214 = (v213 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v215 = v_ftosi_rtz32x4(v_fadd32x4(v213, v214));
        v216 = v_sitof32x4(v215);
        v217 = v_fmuladd32x4(v216, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v216, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v211, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v218 = v_fmul32x4(v217, v217);
        v219 = v_fmuladd32x4(v_fmul32x4(v218, v217), v_fmuladd32x4(v218, v_fmuladd32x4(v218, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v217);
        v220 = v215 & u128(0x100000001, 0x100000001);
        v221 = v_fmuladd32x4(v218, v_fmuladd32x4(v218, v_fmuladd32x4(v218, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v222 = v_select32x4(v_eq32x4(v220, 0), v219, v221);
        v223 = v_select32x4(v_sub32x4(0, v220), v219, v221);
        v224 = v_select32x4(v_eq32x4(v_sub32x4(v215, v_eq32x4(v214, v214)) & u128(0x200000002, 0x200000002), 0), v223, v223 ^ u128(0x8000000080000000, 0x8000000080000000));
        v225 = v_select32x4(v_eq32x4(v215 & u128(0x200000002, 0x200000002), 0), v222, v222 ^ u128(0x8000000080000000, 0x8000000080000000));
        v226 = (uint32_t)v224;
        v227 = (uint32_t)v225;
        v228 = v_shuffle32x4(v225, v224, 2, 2, 6, 6);
        v229 = v_shuffle32x4(v224, v225, 2, 2, 6, 6);
        v230 = v9 + (uint64_t)v212 * 48;
        *(uint128_t *)v230 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v225, v224, 1, 1, 5, 5), v_shuffle32x4(v226, v226, 0, 0, 0, 0)), v_shuffle32x4(v228, v228, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_shuffle32x4(v224, v225, 1, 1, 5, 5)), v_shuffle32x4(v229, v229, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v231 = a3->f0x4_32;
        v232 = *(uint128_t *)(v230 + 32);
        v233 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v231 + 1;
        v234 = v233 + (uint64_t)v231 * 48;
        *(uint128_u *)(v234 + 12) = *(uint128_u *)(v230 + 12);
        *(uint128_t *)v234 = *(uint128_t *)v230;
        *(uint32_u *)(v234 + 28) = (v212 << 16) | 0x400;
        *(uint128_t *)(v234 + 32) = v232;
    }
    return;
}
