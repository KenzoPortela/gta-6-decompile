#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b88750.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/140229980.h"
#include "unsorted/1410a39e0.h"
#include "unsorted/141b89c10.h"
#include "unsorted/141b89d10.h"
#include "unsorted/141b89e10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145883400.h"

void sub_141b88750(struct s_141b88750_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v50, v94, v95, v97, v122, v166;
    uint32_t v3, v98, v123, v140, v168, v173, v179;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v51, v52, v53, v54, v56, v57, v58, v59, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v88, v89, v90, v92,
        v93, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v115, v116, v117, v118,
        v119, v120, v121, v127, v128, v129, v130, v139, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v159, v160, v161, v162, v163, v164, v165, v172, v174, v175, v176, v177, v178;
    uint8_t v48, v49;
    bool v55, v60, v61, v62;
    void *v86, *v87, *v124, *v125, *v126, *v167, *v169, *v170, *v171;
    struct s_141b88750_42 *v91;
    struct s_141b88750_46 *v96;
    float v110, v111, v112, v113, v114, v154, v155, v156, v157, v158;
    int32_t v131, v132, v133, v134, v135, v136, v137, v138, v141, v142;
    uint32_t local_104;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f4[12];

    sub_145883400(a1);
    v1 = *(uint64_u *)&g_14a943aa8;
    a1->f0x0_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455a8 + 40) + 24) - v1) >> 5);
    a1->f0x4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455b0 + 40) + 24) - v1) >> 5);
    a1->f0x8_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455b8 + 40) + 24) - v1) >> 5);
    a1->f0xc_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455c0 + 40) + 24) - v1) >> 5);
    *(uint64_u *)&local_f4[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    v3 = 0xffffffff;
    do {
        v4 = sub_141b89e10(0x424ec6e2);
        v5 = sub_141b89e10(0x521acac3);
        v6 = (uint64_t)a1 + 16 + v2;
        *(uint32_u *)v6 = (uint32_t)v5 | (uint32_t)v4;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x27b9b2fa,   &v7);
        *(uint32_u *)(v6 + 4) = v7;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6c75b6b2,   &v8);
        *(uint32_u *)(v6 + 8) = v8;
        *(uint32_u *)(v6 + 12) = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xba09f178,   &v9);
        *(uint32_u *)(v6 + 128) = v9;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xfb7f02d8,   &v10);
        *(uint32_u *)(v6 + 132) = v10;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5eebed48,   &v11);
        *(uint32_u *)(v6 + 136) = v11;
        *(uint32_u *)(v6 + 140) = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x545a21f2,   &v12);
        *(uint32_u *)(v6 + 256) = v12;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x58645355,   &v13);
        *(uint32_u *)(v6 + 260) = v13;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x2830b00c,   &v14);
        *(uint32_u *)(v6 + 264) = v14;
        *(uint32_u *)(v6 + 268) = 0;
        *(uint128_u *)(v6 + 384) = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8bbce09b,   &v15);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x1ae45d3,   &v16);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9dfe6abf,   &v17);
        if (f32_lessgreater(as_f32((uint32_t)v16), 1.0f) || f32_unordered(as_f32((uint32_t)v16), 1.0f)) {
            v18 = v_shuffle32x4(v16, v16, 0, -1, -1, 4);
            v19 = v_shuffle32x4(v17, v16, -1, 4, -1, -1);
            v20 = v_fmul32x4(v18, 0);
            v21 = v_fmuladd32x4(v19, 0, v18);
            v22 = v_fadd32x4(v20, v19);
            v23 = v_fadd32x4(v_fmuladd32x4(v19, 0, v20), u128(0x3f800000, 0x0));
        } else {
            v21 = 0x3f800000;
            v22 = 0x3f80000000000000;
            v23 = u128(0x3f800000, 0x0);
        }
        if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || f32_unordered(as_f32((uint32_t)v17), 0.0f)) {
            v24 = (uint32_t)v21;
            v25 = (uint32_t)v17;
            v26 = v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
            v27 = (uint32_t)v22;
            v28 = (uint32_t)v23;
            v21 = v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            v22 = v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
            v23 = v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        }
        if (f32_lessgreater(as_f32((uint32_t)v15), 0.0f) || f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
            v29 = (uint32_t)v21;
            v30 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v31 = (uint32_t)v22;
            v32 = (uint32_t)v23;
            v33 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
            v34 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
            v35 = cosf(v15);
            v36 = sinf(v15);
            v37 = v_shuffle32x4(v_shuffle32x4(v36, v35, 0, 4, -1, -1), v36, 0, 1, -1, 4);
            v38 = (uint32_t)v30;
            v39 = v_shuffle32x4(v_shuffle32x4(v35, v36 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v35, 0, 1, -1, 4);
            v40 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v39)));
            v41 = (uint32_t)v33;
            v42 = (uint32_t)v34;
            v43 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v39)));
            v44 = (uint32_t)v40;
            v45 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v39)));
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v45;
            v22 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
            v21 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v23 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        }
        *(uint32_u *)(v6 + 512) = v21;
        *(uint32_u *)(v6 + 516) = v22;
        *(uint32_u *)(v6 + 520) = v23;
        *(uint64_u *)(v6 + 640) = v_shuffle32x4(v22, v21, 5, 1, -1, -1);
        *(uint32_u *)(v6 + 648) = (uint32_t)(v23 >> 32);
        *(uint32_u *)(v6 + 524) = v15;
        *(uint32_u *)(v6 + 652) = v16;
        v48 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v48 == 0) {
            sub_1455db994();
            v49 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v49 = v48;
        }
        v50 = sub_141b89e10(0x59303da7);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x3c72fd1c,   &v51);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5bb20a63,   &v52);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xb3643800,   &v53);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x568fd269,   &v54);
        if (v49 == 0) {
            sub_1455db994();
        }
        v55 = ((uint8_t)v50 & 1) == 0;
        if (v55) {
            v56 = 0x3f800000;
        } else {
            v56 = u128(0x3f80000000000000, 0x3f800000);
        }
        if (v55) {
            v57 = 0x3f80000000000000;
        } else {
            v57 = 0xbf80000000000000;
        }
        if (((uint8_t)v50 & 2) != 0) {
            v58 = (uint32_t)v56;
            v59 = (uint32_t)v57;
            v56 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
            v57 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
        }
        v60 = f32_unordered(as_f32((uint32_t)v51), 0.0f);
        v61 = f32_lessgreater(as_f32((uint32_t)v51), 0.0f);
        v62 = (((uint8_t)((uint32_t)v_fcmp_une32x4(v52, 0x3f800000) | (uint32_t)v_fcmp_une32x4(0, v53)) | (v61 | v60)) & 1) != 0;
        if (v62) {
            v63 = (uint32_t)v56;
            v64 = (uint32_t)v57;
            v56 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v57 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v65 = u128(0xbf0000003f800000, 0xbf000000bf000000);
        } else {
            v65 = u128(0x3f800000, 0x0);
        }
        if (f32_lessgreater(as_f32((uint32_t)v52), 1.0f) || f32_unordered(as_f32((uint32_t)v52), 1.0f)) {
            v66 = v_shuffle32x4(v52, v52, 0, -1, -1, 4);
            v67 = (uint32_t)v56;
            v68 = v_shuffle32x4(v54, v52, -1, 4, -1, -1);
            v69 = (uint32_t)v57;
            v70 = (uint32_t)v65;
            v56 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v66)));
            v57 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v66)));
            v65 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v66)));
        }
        if (f32_lessgreater(as_f32((uint32_t)v53), 0.0f) || f32_unordered(as_f32((uint32_t)v53), 0.0f)) {
            v71 = (uint32_t)v56;
            v72 = (uint32_t)v53;
            v73 = v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
            v74 = (uint32_t)v57;
            v75 = (uint32_t)v65;
            v56 = v_fmuladd32x4(v73, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v57 = v_fmuladd32x4(v73, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v65 = v_fmuladd32x4(v73, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
        }
        if (v61 || v60) {
            v76 = cosf(v51);
            v77 = sinf(v51);
            v78 = v_shuffle32x4(v_shuffle32x4(v77, v76, 0, 4, -1, -1), v77, 0, 1, -1, 4);
            v79 = (uint32_t)v56;
            v80 = v_shuffle32x4(v_shuffle32x4(v76, v77 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v76, 0, 1, -1, 4);
            v81 = (uint32_t)v57;
            v82 = (uint32_t)v65;
            v56 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v80)));
            v57 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v80)));
            v65 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v80)));
        } else if (!v62) goto L_b23;
        v83 = (uint32_t)v56;
        v84 = (uint32_t)v57;
        v85 = (uint32_t)v65;
        v57 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
        v56 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
        v65 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
    L_b23:
        v86 = (void *)(v6 + 768);
        *(uint32_u *)v86 = v56;
        *(uint32_u *)(v6 + 772) = v57;
        *(uint32_u *)(v6 + 776) = v65;
        *(uint32_u *)(v6 + 780) = v50;
        *(uint32_u *)&local_100[4] = v3;
        v87 = (void *)(v6 + 896);
        *(uint64_u *)v87 = v_shuffle32x4(v57, v56, 5, 1, -1, -1);
        *(uint32_u *)(v6 + 904) = (uint32_t)(v65 >> 32);
        *(uint32_u *)(v6 + 908) = v54;
        v88 = *(uint128_u *)v86;
        *(uint128_u *)(v6 + 1024) = v88;
        v89 = *(uint128_u *)v87;
        *(uint128_u *)(v6 + 1152) = v89;
        *(uint128_u *)(v6 + 1280) = v88;
        *(uint128_u *)(v6 + 1408) = v89;
        *(uint128_u *)(v6 + 1536) = v88;
        *(uint128_u *)(v6 + 1664) = v89;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6f235650,   &v90);
        v91 = *(ptr_u *)&g_149f361d0;
        v92 = (uint32_t)v90;
        *(uint128_u *)(v6 + 1792) = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v93 = *(uint32_u *)&g_148d47528;
        v94 = *(uint64_u *)&g_14a943aa8;
        v95 = v91->f0x28_64 + 24;
        *(uint32_u *)(v6 + 1920) = (uint32_t)((*(uint64_u *)v95 - v94) >> 5);
        *(uint32_u *)(v6 + 1924) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v94) >> 5);
        *(uint32_u *)(v6 + 1928) = (uint32_t)((*(uint64_u *)v95 - v94) >> 5);
        v96 = *(ptr_u *)&g_14a958670;
        *(uint32_u *)(v6 + 1932) = 0;
        v97 = v96->f0x28_64 + 24;
        *(uint32_u *)(v6 + 2048) = (uint32_t)((*(uint64_u *)v97 - v94) >> 5);
        *(uint32_u *)(v6 + 2052) = (uint32_t)((*(uint64_u *)v97 - v94) >> 5);
        *(uint32_u *)(v6 + 2056) = (uint32_t)((*(uint64_u *)v97 - v94) >> 5);
        *(uint32_u *)(v6 + 2060) = (uint32_t)((*(uint64_u *)v97 - v94) >> 5);
        *(uint128_u *)(v6 + 2176) = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        sub_141b89d10(local_f4, 0xf574261b);
        v98 = *(uint32_u *)local_f4;
        local_104 = 0;
        if (v98 > 0xffffff) {
            v99 = v_sitof32x4(v_zext8to32x4(v98));
            v100 = v_fmuladd32x4(v99, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v101 = (v100 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v102 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v100, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v101, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v100, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v103 = v_ftosi_rne32x4(v_fadd32x4(v102, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v104 = v_fsub32x4(v102, v_sitof32x4(v103));
            v105 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v99, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v99, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v103, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            v106 = v_fcmp_olt32x4(v105, v_shuffle32x4(v105, v105, 2, 2, 6, 6));
            v107 = v_select32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_shuffle32x4(v105, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v105, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
            v108 = (uint32_t)v_fcmp_olt32x4(v105, v107);
            v109 = v_select32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v107, v_shuffle32x4(v105, v107, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v105, v107, 0, 0, 5, 4), v107, 0, 2, 6, 4));
            v110 = as_f32((uint32_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3));
            v111 = as_f32((uint32_t)v_shuffle32x4(v109, v109, 3, 3, 7, 7));
            v112 = as_f32((uint32_t)v109) - f32_min_x86(v111, v110);
            v113 = v112 / (as_f32((uint32_t)v109) + 1e-10f);
            v114 = as_f32((uint32_t)v_shuffle64x2(v109, v109, 1, 2)) + (v111 - v110) / f32_fma(v112, 6.0f, 1e-10f);
            v115 = (uint128_t)as_u32(v113 * 0.55f);
            v116 = (uint32_t)v109;
            v117 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v114) ^ 0x80000000), v114));
            v118 = (uint128_t)as_u32(as_f32((uint32_t)v109) * 0.1f);
            v119 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v120 = v_fmuladd32x4(v119, v_shuffle32x4((uint128_t)as_u32(v113), (uint128_t)as_u32(v113), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v121 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v109), 0.55f, 0.45f));
            v122 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v120, v_shuffle32x4(v118, v118, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v120, v_shuffle32x4(v116, v116, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v98 & 0xff000000), 32, 32);
            v123 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v119, v_shuffle32x4(v115, v115, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v121, v121, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        } else {
            v122 = 0;
            v123 = 0;
        }
        v124 = (void *)(v6 + 2304);
        *(uint64_u *)v124 = v122;
        v125 = (void *)(v6 + 2312);
        *(uint32_u *)v125 = v123;
        v126 = (void *)(v6 + 2316);
        *(uint32_u *)v126 = 0;
        *(uint64_u *)(v6 + 2432) = *(uint64_u *)v124;
        *(uint32_u *)(v6 + 2440) = *(uint32_u *)v125;
        *(uint32_u *)(v6 + 2444) = *(uint32_u *)v126;
        sub_141b89d10(&local_f8, 0x587b7f6d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa1d5d6a,   &v127);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x43e7be80,   &v128);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x349d273f,   &v129);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa63a0631,   &v130);
        v131 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v130), 0.5f));
        v132 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v129), 0.5f));
        v133 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v128), 0.5f));
        v134 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v127), 0.5f));
        v135 = v131 > 254 ? 255 : v131;
        v136 = v132 > 254 ? 255 : v132;
        v137 = v133 > 254 ? 255 : v133;
        v138 = v134 > 254 ? 255 : v134;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe15c39ae,   &v139);
        v140 = local_f8;
        v141 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v139), 0.5f));
        v142 = v141 > 254 ? 255 : v141;
        if (v140 > 0xffffff) {
            v143 = v_sitof32x4(v_zext8to32x4(v140));
            v144 = v_fmuladd32x4(v143, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v145 = (v144 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v146 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v144, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v144, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v147 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v146));
            v148 = v_fsub32x4(v146, v_sitof32x4(v147));
            v149 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v143, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v143, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v147, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            v150 = v_fcmp_olt32x4(v149, v_shuffle32x4(v149, v149, 2, 2, 6, 6));
            v151 = v_select32x4(v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_shuffle32x4(v149, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v149, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
            v152 = (uint32_t)v_fcmp_olt32x4(v149, v151);
            v153 = v_select32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v151, v_shuffle32x4(v149, v151, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v149, v151, 0, 0, 5, 4), v151, 0, 2, 6, 4));
            v154 = as_f32((uint32_t)v_shuffle32x4(v153, v153, 1, 1, 3, 3));
            v155 = as_f32((uint32_t)v_shuffle32x4(v153, v153, 3, 3, 7, 7));
            v156 = as_f32((uint32_t)v153) - f32_min_x86(v155, v154);
            v157 = v156 / (as_f32((uint32_t)v153) + 1e-10f);
            v158 = as_f32((uint32_t)v_shuffle64x2(v153, v153, 1, 2)) + (v155 - v154) / f32_fma(v156, 6.0f, 1e-10f);
            v159 = (uint128_t)as_u32(v157 * 0.55f);
            v160 = (uint32_t)v153;
            v161 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v158) ^ 0x80000000), v158));
            v162 = (uint128_t)as_u32(as_f32((uint32_t)v153) * 0.1f);
            v163 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v164 = v_fmuladd32x4(v163, v_shuffle32x4((uint128_t)as_u32(v157), (uint128_t)as_u32(v157), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v165 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v153), 0.55f, 0.45f));
            local_104 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v163, v_shuffle32x4(v159, v159, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v165, v165, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            v166 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v164, v_shuffle32x4(v162, v162, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v164, v_shuffle32x4(v160, v160, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v140 & 0xff000000), 32, 32);
        } else {
            v166 = 0;
        }
        v167 = (void *)(v6 + 2560);
        *(uint64_u *)v167 = v166;
        v168 = *(uint32_u *)&local_100[4];
        v169 = (void *)(v6 + 2568);
        *(uint32_u *)v169 = local_104;
        v170 = (void *)(v6 + 2572);
        *(uint32_u *)v170 = ((~(v135 >> 31) & v135) << 24) | ((~(v136 >> 31) & v136) << 16) | (((~(v137 >> 31) & v137) << 8) | (~(v138 >> 31) & v138));
        *(uint64_u *)(v6 + 2688) = *(uint64_u *)v167;
        *(uint32_u *)(v6 + 2696) = *(uint32_u *)v169;
        *(uint32_u *)(v6 + 2700) = *(uint32_u *)v170;
        *(uint64_u *)(v6 + 2816) = *(uint64_u *)v167;
        *(uint32_u *)(v6 + 2824) = *(uint32_u *)v169;
        *(uint32_u *)(v6 + 2828) = *(uint32_u *)v170;
        *(uint64_u *)(v6 + 2944) = *(uint64_u *)v167;
        *(uint32_u *)(v6 + 2952) = *(uint32_u *)v169;
        *(uint32_u *)(v6 + 2956) = *(uint32_u *)v170;
        *(uint32_u *)(v6 + 3080) = *(uint32_u *)v169;
        v171 = (void *)(v6 + 3072);
        *(uint64_u *)v171 = *(uint64_u *)v167;
        *(uint32_u *)(v6 + 3084) = ~(v142 >> 31) & v142;
        v172 = *(uint128_u *)v171;
        *(uint128_u *)(v6 + 3200) = v172;
        *(uint128_u *)(v6 + 3328) = v172;
        *(uint128_u *)(v6 + 3456) = v172;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v173 = *(uint64_u *)*(uint64_u *)&local_f4[4] == 0 ? 32 : v168;
        a1->f0xe10_32 = v173;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x913f3671,   &v174);
        a1->f0xe14_32 = v174;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8d9c4984,   &v175);
        a1->f0xe18_32 = v175;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x7d578005,   &v176);
        a1->f0xe1c_32 = v176;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8dffd2cd,   &v177);
        a1->f0xe20_32 = v177;
        a1->f0xe24_64 = 0;
        a1->f0xe2c_32 = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x83d9ae8b,   &v178);
        a1->f0xe30_32 = v178;
        sub_141b89d10(local_100, 0x4a7be614);
        v179 = *(uint32_u *)local_100;
        a1->f0xe34_32 = v179;
        a1->f0xe38_32 = v179;
        sub_141b89d10(local_100, 0xb5b4d917);
        a1->f0xe3c_32 = *(uint32_u *)local_100;
        v2 = v2 + 16;
        v3 = v173;
    } while (v2 != 128);
    return;
}
