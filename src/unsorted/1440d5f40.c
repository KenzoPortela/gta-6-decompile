#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d5f40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140090ca0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/141f81290.h"
#include "unsorted/142094400.h"
#include "unsorted/14506d5f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"

void sub_1440d5f40(struct s_1440d5f40_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v9;
    struct s_1440d5f40_32 *v3;
    void *v7, *v8;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 != NULL) {
        v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
        if (a1->f0x4_8 != 1) {
            v9 = v6;
        } else {
            sub_14031ebd0(v8, 0);
            v9 = __clobbered_r9;
        }
        sub_1440d6010(v8, (void *)a1 + 16, a1->f0x40_8, (v9 & 0xffffffffffffff00) | a1->f0x41_8, a1->f0x42_8, a1->f0x43_8, a1->f0x44_8, a1->f0x45_8);
    }
    return;
}

void sub_1440d6010(struct s_1440d6010_0 *a1, struct s_1440d6010_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    void *v1, *v3, *v32, *v34;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v66, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v139,
        v140, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v164, v165, v166, v167;
    uint8_t v63, v67, v72;
    uint64_t v64, v137, v141, v152, v163;
    struct s_1440d6010_32 *v65;
    struct s_142094400_0 *v119;
    int32_t v131;
    struct s_1440d6010_33 *v138;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (void *)a1 + 96;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 80;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    local_1f8 = v4;
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    *(uint128_t *)local_1e8 = v5;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v11, u128(0x3f800000, 0x0));
    v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v6, v_fmul32x4(v13, v5));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    } else {
        v21 = v_fmuladd32x4(u128(0x3f800000, 0x0), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v13, 0x3f800000));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v25 = rsqrtps(v24);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        } else {
            v26 = local_1f8;
            v27 = v_fmuladd32x4(v_fneg32x4(v6), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 0, 3), 0x3f800000));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
        }
    }
    v32 = (void *)a1 + 112;
    v33 = *(uint128_t *)v32;
    v34 = (void *)a2 + 16;
    v35 = *(uint128_t *)v34;
    local_198 = v_sub16x8(v33, v35);
    v36 = v_shuffle32x4(v_fsub32x4(v33, v35), local_198, 0, 1, 2, 7);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
        local_1d8 = v6;
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7)), v13, v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v14));
        v39 = v_shuffle32x4(v12, v_shuffle32x4(v20, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
        v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
        v42 = (uint32_t)v_fcmp_olt32x4(0, v41);
        local_1c8 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v43 = v_shuffle32x4(v_shuffle32x4(v38, v12, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v44 = (uint32_t)v20;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
        v47 = v_shuffle32x4(v_shuffle32x4(v20, v38, 4, 5, 2, 3), v12, 0, 5, 2, 3);
        v48 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
        v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
        v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v_fsub32x4(v43, v49);
        v52 = v_fadd32x4(v43, v49);
        v53 = rsqrtps(v50);
        v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v55 = v_shuffle32x4(v52, v51, 0, 5, 2, 3);
        v56 = v_shuffle32x4(v52, v51, 4, 1, 2, 3);
        v57 = (uint32_t)v54;
        v6 = local_1d8;
        v58 = v_select32x4(local_1c8, v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v51, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v48) & v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v51, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v46), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v50, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v50, 4, 1, 2, 3)))));
        v59 = *(uint128_t *)a2;
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v58, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v59) & v_fcmp_ole32x4(v59, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58))) & v_eq32x4(v59, v59)) == 0) {
            v60 = local_1f8;
            v61 = *(uint128_t *)((void *)a2 + 32);
            v62 = v_shuffle32x4(v60, v_shuffle32x4(v2, v60, 3, 0, 7, 4), 3, 3, 4, 6);
            if ((((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v62, u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef)), v61) & v_fcmp_ole32x4(v61, v_fadd32x4(v62, u128(0x3f8000083f800008, 0x3f8000083f800008)))) & 7) == 0) & (a3 ^ 1)) != 0) {
                return;
            }
        }
    }
    v63 = (a1->f0x30_8 == 2) & a5;
    if (v63 == 0) {
        v64 = 0;
        v65 = NULL;
        v66 = *(uint128_t *)local_1e8;
    } else {
        v65 = (struct s_1440d6010_32 *)sub_14515d910(a1->f0x9c_32);
        v67 = v65 != NULL;
        if ((v67 & a3) != 1) {
            v64 = (__clobbered_rcx & 0xffffffffffffff00) | v67;
            v66 = *(uint128_t *)local_1e8;
        } else {
            v65->f0x181_8 = 1;
            v2 = *(uint128_t *)v1;
            v68 = *(uint128_t *)v3;
            local_1f8 = v68;
            v69 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v71 = rsqrtps(v9);
            v64 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v11 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
            v66 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
            v6 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        }
    }
    v72 = a7;
    *(uint64_u *)local_1e8 = v64;
    v73 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v11, u128(0x3f800000, 0x0));
    v74 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v75 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v76 = v_fmuladd32x4(v_fneg32x4(v75), v6, v_fmul32x4(v74, v66));
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v79) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v80 = rsqrtps(v79);
        v81 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80);
        v82 = v_fmul32x4(v81, v76);
    } else {
        v83 = v_fmuladd32x4(u128(0x3f800000, 0x0), v75 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v74, 0x3f800000));
        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v86) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v87 = rsqrtps(v86);
            v88 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87);
            v82 = v_fmul32x4(v88, v83);
        } else {
            v89 = local_1f8;
            v90 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v6, v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 0, 3), 0x3f800000));
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = rsqrtps(v93);
            v82 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v93), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v90), 0x3f800000);
        }
    }
    v95 = *(uint128_t *)v32;
    sub_14506dd20(local_128, a2, a1, v72);
    VCALL(a1, 46)(a1, local_128, 1, a6, a3);
    if ((uint8_t)a4 != 0) {
        a1->f0xec_32 = (a1->f0xec_32 & 0xfffbffff) | ((uint32_t)a8 << 18);
        sub_140090ca0(a1, 0, 0);
    }
    if ((v63 & a3) != 1) {
        return;
    }
    local_1d8 = u128(0x8000000080000000, 0x8000000080000000);
    v96 = v_shuffle32x4(v73, v73, 2, 2, 6, 6);
    v97 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7)), v74, v_fmul32x4(v75, v_shuffle32x4(v82, v82, 2, 0, 5, 7)));
    v98 = v_shuffle32x4(v73, v_shuffle32x4(v82, v97, 0, 5, 2, 3), 4, 5, 2, 3);
    v99 = v_shuffle32x4(v_shuffle32x4(v82, v97, 4, 5, 2, 3), v73, 0, 5, 2, 3);
    v100 = v_shuffle32x4(v_shuffle32x4(v97, v73, 4, 5, 2, 3), v82, 2, 0, 5, 4);
    v101 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
    v102 = v_fadd32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 6), v_shuffle32x4(v98, v98, 1, 2, 4, 5));
    v103 = v_fadd32x4(v100, v101);
    v104 = v_fsub32x4(v100, v101);
    v105 = v_fadd32x4(v102, v_shuffle32x4(v98, v98, 0, 1, 6, 4));
    v106 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
    v107 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v98, v102), v105, 0, 1, 2, 7));
    v108 = rsqrtps(v107);
    v109 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
    v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v111 = (uint32_t)v110;
    v112 = local_1f8;
    v113 = (uint32_t)v82;
    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    v115 = v_shuffle32x4(v97, v97, 1, 1, 5, 5);
    v116 = (uint32_t)v_fcmp_olt32x4(0, v105);
    v117 = v_select32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v_shuffle32x4(v104, v107, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v96) & v_fcmp_olt32x4(v115, v96), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v107, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v115), v_fmul32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v106, v106, 1, 2), v107, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v109, v109, 0, 2, 5, 4), v107, 4, 1, 2, 3)))));
    v118 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v112, v_shuffle32x4(v2, v112, 3, 0, 7, 4), 3, 3, 4, 6));
    v119 = (struct s_142094400_0 *)sub_14518cf60(*(uint32_u *)((v63 != 0 ? (uint64_t)a1 : 0) + 156));
    if (v119 != NULL) {
        v120 = v_fadd32x4(v117, v117);
        v121 = v_shuffle32x4(v117, v117, 3, 3, 7, 7);
        v122 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
        v123 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
        v124 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
        v125 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
        v126 = v_fmuladd32x4(v123, v120, v_fmul32x4(v124, v121));
        v127 = v_fmuladd32x4(v_fneg32x4(v121), v125, v_fmul32x4(v122, v120));
        v128 = v_fmuladd32x4(v_fneg32x4(v125), v123, v_fneg32x4(v_fmuladd32x4(v122, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_168 = v_fmul32x4(v_shuffle32x4(v127, v_shuffle32x4(v128, v126, 0, 5, 2, 3), 4, 5, 2, 3), v118);
        *(uint128_t *)&local_168[16] = v_fmul32x4(v_shuffle32x4(v126, v_shuffle32x4(v127, v128, 0, 5, 2, 3), 4, 5, 2, 3), v118);
        *(uint128_t *)&local_168[32] = v_fmul32x4(v_shuffle32x4(v128, v_shuffle32x4(v126, v127, 0, 5, 2, 3), 4, 5, 2, 3), v118);
        v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v129, v129, 1, 3), 0x4200000042000000, v95);
        sub_142094400(v119, local_168);
    }
    v130 = local_1d8;
    if (*(uint8_t *)local_1e8 == 0) {
        return;
    }
    v131 = v65->f0x94_32;
    if (v131 < 1) {
        sub_1402c34a0(v65, 1);
        return;
    }
    v132 = v_shuffle32x4(v117 ^ v130, v117, 0, 1, 2, 7);
    v133 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
    v134 = v_shuffle32x4(v132, v132, 2, 0, 5, 7) ^ v130;
    v135 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v136 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v135, v135);
    v137 = 0;
    do {
        v138 = *(ptr_u *)(v65->f0x98_64 + (v137 << 3));
        if (v138 == NULL) goto continue_b29;
        v139 = *(uint128_t *)((void *)v138 + 176);
        v140 = v_fround_rtz32x4(v_fmul32x4(v136, v139));
        v141 = v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
        v142 = v_shuffle32x4(v_shuffle32x4(v139, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v139), 4, 5, 2, 3), ((uint128_t)v141 << 64) | v141, 0, 1, 2, 4);
        local_1a8 = v_sub16x8(v142, v95);
        v143 = v_shuffle32x4(v_fsub32x4(v142, v95), local_1a8, 0, 1, 2, 7);
        v144 = *(uint128_t *)v34;
        v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v143, v143, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v146 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v145, v145, 1, 3), v143);
        v147 = v_fmuladd32x4(v134, v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fmul32x4(v133, v_shuffle32x4(v146, v146, 2, 0, 5, 7)));
        v148 = v_fadd32x4(v147, v147);
        v149 = rcpps(v118);
        v150 = v_fmul32x4(v_fmuladd32x4(v134, v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmuladd32x4(v133, v_shuffle32x4(v148, v148, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v148, v146))), v_fmuladd32x4(v_fmuladd32x4(v118 ^ v130, v149, u128(0x3f8000003f800000, 0x3f8000003f800000)), v149, v149));
        v151 = v_fround_rtz32x4(v_fmul32x4(v136, v150));
        v152 = v_truncsats32to16x4(v_ftosi_rtz32x4(v151));
        v153 = v_shuffle32x4(v_shuffle32x4(v150, v_fmuladd32x4(v_fneg32x4(v151), u128(0x4200000042000000, 0x4200000042000000), v150), 4, 5, 2, 3), ((uint128_t)v152 << 64) | v152, 0, 1, 2, 4);
        v154 = *(uint128_t *)a2;
        v155 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v153, v153, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v156 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v155, v155, 1, 3), v153), *(uint128_u *)((void *)a2 + 32));
        v157 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
        v158 = v_fneg32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 7));
        v159 = v_fmuladd32x4(v158, v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v157));
        v160 = v_fadd32x4(v159, v159);
        v161 = a2->f0xc_32;
        local_1b8 = v144;
        v162 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v160, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fadd32x4(v156, v144)), v_fmuladd32x4(v158, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), v157))), local_1b8, 0, 1, 2, 7);
        if (v138->f0xa0_32 != 0) {
            v163 = v138->f0x118_64;
            v164 = v_fround_rtz32x4(v_fmul32x4(v136, v162));
            v165 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v164));
            v166 = v_shuffle32x4(v_shuffle32x4(v162, v_fmuladd32x4(v164, u128(0xc2000000c2000000, 0xc2000000c2000000), v162), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v162), 0, 1, 2, 7);
            local_178 = *(uint128_t *)((void *)v138 + 240);
            v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_188 = v_fmuladd32x4(v_shuffle64x2(v167, v167, 1, 3), 0x4200000042000000, v166);
            sub_141f81290(v138, v138->f0x80_32, &local_188, &local_178, v163, 0);
        }
    continue_b29:
        v137 = v137 + 1;
    } while ((uint64_t)v131 != v137);
    sub_1402c34a0(v65, 1);
    return;
}
