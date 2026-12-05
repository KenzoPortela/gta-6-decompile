#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f59490.h"
#include "unsorted/140007d30.h"
#include "unsorted/140040870.h"
#include "unsorted/1400c11a0.h"
#include "unsorted/1400c17e0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140be15c0.h"
#include "unsorted/141052e30.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144de9000.h"
#include "unsorted/145647140.h"

uint64_t sub_144f59490(struct s_144f59490_0 *a1, struct s_144f59490_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v4, v10, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v27, v34, v37, v48, v51,
        v53, v54, v56, v57, v61, v68, v71, v82, v85, v89, v90, v91, v92, v94, v95, v96, v99, v106, v109,
        v120, v125, v126, v128, v130, v131, v133, v135, v136, v137, v141, v142, v145, v146, v147, v151,
        v152, v155, v156, v157, v158, v159, v160, v161, v162, v165, v166, v167, v168, v169, v171, v199,
        v200;
    uint32_t v3, v20, v25, v28, v29, v55, v59, v62, v63, v93, v97, v100, v101, v163, v164, v170, v198;
    uint8_t v5, v6, v7, v11, v24, v144, v148, v150;
    int64_t v8;
    struct s_144f59490_32 *v9, *v30, *v64, *v102, *v132, *v138, *v143;
    uint16_t v16, v52, v88;
    struct s_144f59490_33 *v26, *v60, *v98;
    struct s_144f59490_35 *v31;
    uint128_t v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v66, v67,
        v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v104, v105, v107, v108,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v201;
    void *v58, *v86, *v87, *v123, *v124, *v139, *v149, *v153, *v196, *v202;
    struct s_144f59490_34 *v65;
    struct s_144f59490_36 *v103;
    v256_t v127, v129, v134, v140, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195;
    struct s_144f59490_1 *v154, *v197;
    uint8_t local_358[736];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (uint64_t)local_358 & 0xffffffffffffffe0;
    v2 = a2->f0x8_16;
    v3 = a1->f0xd4_32;
    v4 = v1 + 32;
    *(uint64_u *)v4 = a3;
    v5 = (a1->f0x94_32 == 0) | (a4 < 2);
    v6 = 1.0f > as_f32(a5);
    v7 = (a1->f0x84_32 != 0) & v5;
    v8 = (rdi & 0xffffffffffffff00) | v7;
    if (v3 != -1) {
        v9 = *(ptr_u *)v4;
        v10 = v1 + 24;
        *(uint8_t *)v10 = v6;
        sub_144f5a1a0(v9, v3, (void *)a1 + 224);
        v11 = *(uint8_t *)v10;
    } else {
        v11 = v6;
    }
    v12 = v1 + 56;
    *(ptr_u *)v12 = a2;
    v13 = v1 + 48;
    *(uint64_u *)v13 = v2;
    v14 = v1 + 64;
    *(uint32_u *)v14 = v3;
    v15 = v1 + 24;
    *(uint8_t *)v15 = v11 & v7;
    if (v5 == 0) {
        v16 = a2->f0x220_16;
        __chkstk();
        v17 = v1 - ((uint32_t)v16 << 6);
        __chkstk();
        v18 = v17 - (((uint32_t)v16 + 15) & 0xfffffff0);
        __chkstk();
        v19 = v18 - 64;
        v20 = a1->f0x94_32;
        v21 = a1->f0x98_64;
        v22 = a2->f0x1f8_64;
        *(ptr_u *)v19 = (void *)a2 + 512;
        *(ptr_u *)(v18 - 56) = (void *)a1 + 192;
        *(uint64_u *)(v18 - 48) = v22;
        *(uint64_u *)(v18 - 40) = v21;
        *(uint64_u *)(v18 - 32) = v17;
        *(uint64_u *)(v18 - 24) = v18;
        *(uint32_u *)(v18 - 16) = v20;
        memset(v18, 0, v16);
        *(uint8_t *)(v18 - 12) = 1;
        if (a2->f0x222_8 != 1) {
            v2 = *(uint64_u *)v13;
            v23 = v19;
            v24 = *(uint8_t *)v15;
        } else {
            *(uint64_u *)(v1 + 40) = v19;
            v25 = a1->f0xc4_32;
            if (v25 == 0) {
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v23 = *(uint64_u *)(v1 + 40);
                v24 = *(uint8_t *)v15;
            } else {
                v26 = *(ptr_u *)(*(uint64_u *)v4 + 8);
                v27 = 0;
                v28 = v25;
                do {
                    v29 = *(uint32_u *)(a1->f0xc8_64 + (v27 << 2));
                    if ((uint32_t)sub_144db6ef0(v26->f0x1d4_32) <= v29) {
                        *(uint64_u *)v17 = 0x3f800000;
                        *(uint64_u *)((void *)v17 + 8) = 0;
                        *(uint64_u *)(v17 + 16) = 0x3f80000000000000;
                        *(uint64_u *)((void *)(v17 + 16) + 8) = 0;
                        *(uint64_u *)(v17 + 32) = 0;
                        *(uint64_u *)((void *)(v17 + 32) + 8) = 0x3f800000;
                        *(uint128_t *)(v17 + 48) = 0;
                    } else {
                        v30 = *(ptr_u *)v4;
                        sub_144f5a1a0(v30, v29, v17);
                        v26 = (struct s_144f59490_33 *)v30->f0x8_64;
                        v31 = (struct s_144f59490_35 *)sub_144f5a0b0(v26, v29);
                        v32 = *(uint128_t *)v17;
                        v33 = v31->f0x0_32;
                        v34 = v17 + 16;
                        v35 = *(uint128_t *)v34;
                        v36 = v31->f0x4_32;
                        v37 = v17 + 32;
                        v38 = *(uint128_t *)v37;
                        v39 = v31->f0x8_32;
                        v40 = v31->f0x18_32;
                        v41 = v31->f0x28_32;
                        v42 = v31->f0x38_32;
                        v43 = v31->f0x10_32;
                        v44 = v31->f0x14_32;
                        v45 = v31->f0x20_32;
                        v46 = v31->f0x24_32;
                        v47 = v31->f0x30_32;
                        v48 = v17 + 48;
                        v49 = v_fmuladd32x4(v32, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v48);
                        v50 = v31->f0x34_32;
                        *(uint128_t *)v17 = v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
                        *(uint128_t *)v34 = v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v32, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
                        *(uint128_t *)v37 = v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v32, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                        *(uint128_t *)v48 = v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v49));
                        v28 = a1->f0xc4_32;
                    }
                    v27 = v27 + 1;
                    v51 = v28;
                    v17 = v17 + 64;
                } while (v27 < v51);
                v8 = v29;
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v23 = *(uint64_u *)(v1 + 40);
                v24 = *(uint8_t *)v15;
            }
        }
    } else {
        v52 = a2->f0x1b0_16;
        __chkstk();
        v53 = v1 - ((uint32_t)v52 << 6);
        __chkstk();
        v54 = v53 - ((uint32_t)((uint64_t)v52 + 15) & 0xfffffff0);
        __chkstk();
        v19 = v54 - 64;
        v55 = a1->f0x74_32;
        v56 = a1->f0x78_64;
        v57 = a2->f0x188_64;
        v58 = (void *)a2 + 400;
        *(ptr_u *)v19 = v58;
        *(ptr_u *)(v54 - 56) = (void *)a1 + 160;
        *(uint64_u *)(v54 - 48) = v57;
        *(uint64_u *)(v54 - 40) = v56;
        *(uint64_u *)(v54 - 32) = v53;
        *(uint64_u *)(v54 - 24) = v54;
        *(uint32_u *)(v54 - 16) = v55;
        if (v52 != 1) {
            memset(v54, 0, v52);
        } else {
            *(uint8_t *)v54 = 0;
        }
        *(uint8_t *)(v54 - 12) = 1;
        v24 = *(uint8_t *)v15;
        if (a2->f0x1b2_8 != 1) {
            v23 = v19;
        } else {
            *(uint64_u *)(v1 + 40) = v19;
            v59 = a1->f0xa4_32;
            if (v59 == 0) {
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v23 = *(uint64_u *)(v1 + 40);
                v24 = *(uint8_t *)v15;
            } else {
                v60 = *(ptr_u *)(*(uint64_u *)v4 + 8);
                v61 = 0;
                v62 = v59;
                do {
                    v63 = *(uint32_u *)(a1->f0xa8_64 + (v61 << 2));
                    if ((uint32_t)sub_144db6ef0(v60->f0x1d4_32) <= v63) {
                        *(uint64_u *)v53 = 0x3f800000;
                        *(uint64_u *)((void *)v53 + 8) = 0;
                        *(uint64_u *)(v53 + 16) = 0x3f80000000000000;
                        *(uint64_u *)((void *)(v53 + 16) + 8) = 0;
                        *(uint64_u *)(v53 + 32) = 0;
                        *(uint64_u *)((void *)(v53 + 32) + 8) = 0x3f800000;
                        *(uint128_t *)(v53 + 48) = 0;
                    } else {
                        v64 = *(ptr_u *)v4;
                        sub_144f5a1a0(v64, v63, v53);
                        v60 = (struct s_144f59490_33 *)v64->f0x8_64;
                        v65 = (struct s_144f59490_34 *)sub_144f5a0b0(v60, v63);
                        v66 = *(uint128_t *)v53;
                        v67 = v65->f0x0_32;
                        v68 = v53 + 16;
                        v69 = *(uint128_t *)v68;
                        v70 = v65->f0x4_32;
                        v71 = v53 + 32;
                        v72 = *(uint128_t *)v71;
                        v73 = v65->f0x8_32;
                        v74 = v65->f0x18_32;
                        v75 = v65->f0x28_32;
                        v76 = v65->f0x38_32;
                        v77 = v65->f0x10_32;
                        v78 = v65->f0x14_32;
                        v79 = v65->f0x20_32;
                        v80 = v65->f0x24_32;
                        v81 = v65->f0x30_32;
                        v82 = v53 + 48;
                        v83 = v_fmuladd32x4(v66, v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)v82);
                        v84 = v65->f0x34_32;
                        *(uint128_t *)v53 = v_fmuladd32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                        *(uint128_t *)v68 = v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
                        *(uint128_t *)v71 = v_fmuladd32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                        *(uint128_t *)v82 = v_fmuladd32x4(v72, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v83));
                        v62 = a1->f0xa4_32;
                    }
                    v61 = v61 + 1;
                    v85 = v62;
                    v53 = v53 + 64;
                } while (v61 < v85);
                v8 = v63;
                a2 = *(ptr_u *)v12;
                v2 = *(uint64_u *)v13;
                v23 = *(uint64_u *)(v1 + 40);
                v24 = *(uint8_t *)v15;
            }
        }
    }
    v86 = (void *)a7;
    v87 = (void *)a6;
    if (v24 != 0) {
        v88 = a2->f0x1e8_16;
        v89 = v1 + 40;
        *(uint64_u *)v89 = v23;
        __chkstk();
        v90 = v19 - ((uint32_t)v88 << 6);
        __chkstk();
        v91 = v90 - (((uint32_t)v88 + 15) & 0xfffffff0);
        __chkstk();
        v92 = v91 - 64;
        v93 = a1->f0x84_32;
        v94 = a1->f0x88_64;
        v95 = a2->f0x1c0_64;
        *(ptr_u *)v92 = (void *)a2 + 456;
        *(ptr_u *)(v91 - 56) = (void *)a1 + 176;
        *(uint64_u *)(v91 - 48) = v95;
        *(uint64_u *)(v91 - 40) = v94;
        *(uint64_u *)(v91 - 32) = v90;
        *(uint64_u *)(v91 - 24) = v91;
        *(uint32_u *)(v91 - 16) = v93;
        v96 = v91 - 96;
        memset(v91, 0, v88);
        *(uint8_t *)(v91 - 12) = 1;
        *(uint64_u *)v15 = v92;
        if (a2->f0x1ea_8 == 1) {
            v97 = a1->f0xb4_32;
            if (v97 != 0) {
                v98 = *(ptr_u *)(*(uint64_u *)v4 + 8);
                v99 = 0;
                v100 = v97;
                do {
                    v101 = *(uint32_u *)(a1->f0xb8_64 + (v99 << 2));
                    if ((uint32_t)sub_144db6ef0(v98->f0x1d4_32) <= v101) {
                        *(uint64_u *)v90 = 0x3f800000;
                        *(uint64_u *)((void *)v90 + 8) = 0;
                        *(uint64_u *)(v90 + 16) = 0x3f80000000000000;
                        *(uint64_u *)((void *)(v90 + 16) + 8) = 0;
                        *(uint64_u *)(v90 + 32) = 0;
                        *(uint64_u *)((void *)(v90 + 32) + 8) = 0x3f800000;
                        *(uint128_t *)(v90 + 48) = 0;
                    } else {
                        v102 = *(ptr_u *)v4;
                        sub_144f5a1a0(v102, v101, v90);
                        v98 = (struct s_144f59490_33 *)v102->f0x8_64;
                        v103 = (struct s_144f59490_36 *)sub_144f5a0b0(v98, v101);
                        v104 = *(uint128_t *)v90;
                        v105 = v103->f0x0_32;
                        v106 = v90 + 16;
                        v107 = *(uint128_t *)v106;
                        v108 = v103->f0x4_32;
                        v109 = v90 + 32;
                        v110 = *(uint128_t *)v109;
                        v111 = v103->f0x8_32;
                        v112 = v103->f0x18_32;
                        v113 = v103->f0x28_32;
                        v114 = v103->f0x38_32;
                        v115 = v103->f0x10_32;
                        v116 = v103->f0x14_32;
                        v117 = v103->f0x20_32;
                        v118 = v103->f0x24_32;
                        v119 = v103->f0x30_32;
                        v120 = v90 + 48;
                        v121 = v_fmuladd32x4(v104, v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)v120);
                        v122 = v103->f0x34_32;
                        *(uint128_t *)v90 = v_fmuladd32x4(v110, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
                        *(uint128_t *)v106 = v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
                        *(uint128_t *)v109 = v_fmuladd32x4(v110, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
                        *(uint128_t *)v120 = v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v121));
                        v100 = a1->f0xb4_32;
                    }
                    v99 = v99 + 1;
                    v90 = v90 + 64;
                } while (v99 < v100);
                v8 = v101;
            }
        }
        v123 = (void *)a6;
        v124 = *(ptr_u *)*(uint64_u *)v12;
        if (*(uint32_u *)v14 != -1) {
            v125 = *(uint64_u *)v15;
            v126 = v1 + 672;
            v127 = *(v256_u *)v125;
            v128 = v1 + 544;
            *(v256_u *)(v1 + 568) = *(v256_u *)(v125 + 24);
            *(v256_t *)v128 = v127;
            v129 = *(v256_u *)((void *)a1 + 256);
            *(v256_t *)v126 = *(v256_u *)((void *)a1 + 224);
            *(v256_t *)(v1 + 704) = v129;
            *(uint64_u *)(v91 - 80) = v126;
            v130 = *(uint64_u *)v89;
            v86 = (void *)a7;
            v131 = *(uint64_u *)v13;
            *(uint64_u *)(v91 - 72) = v128;
            *(uint64_u *)(v91 - 88) = v130;
            v132 = *(ptr_u *)v4;
            *(ptr_u *)v96 = v86;
            sub_1400c17e0(v132, v131, v124, v123, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        } else {
            v133 = *(uint64_u *)v15;
            v134 = *(v256_u *)v133;
            v135 = v1 + 480;
            *(v256_u *)(v1 + 504) = *(v256_u *)(v133 + 24);
            *(v256_t *)v135 = v134;
            v136 = *(uint64_u *)v89;
            v86 = (void *)a7;
            v137 = *(uint64_u *)v13;
            *(uint64_u *)(v91 - 80) = v135;
            *(uint64_u *)(v91 - 88) = v136;
            v138 = *(ptr_u *)v4;
            *(ptr_u *)v96 = v86;
            sub_144f5aa90(v138, v137, v124, v123, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        }
    } else {
        v139 = (void *)a2->f0x0_64;
        if (*(uint32_u *)v14 != -1) {
            v140 = *(v256_u *)((void *)a1 + 224);
            v141 = v1 + 608;
            *(v256_t *)(v1 + 640) = *(v256_u *)((void *)a1 + 256);
            *(v256_t *)v141 = v140;
            v142 = *(uint64_u *)v4;
            *(uint64_u *)(v19 - 16) = v141;
            *(uint64_u *)(v19 - 24) = v23;
            *(ptr_u *)(v19 - 32) = v86;
            sub_1400c11a0(v142, (uint32_t)v2, v139, v87, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        } else {
            v143 = *(ptr_u *)v4;
            *(uint64_u *)(v19 - 8) = v23;
            *(ptr_u *)(v19 - 16) = v86;
            sub_144f5a290(v143, (uint32_t)v2, v139, v87, __unset(stack_28), __unset(stack_30));
        }
    }
    v144 = a1->f0x48_8;
    if (v144 == 255) {
        v145 = 0;
        v146 = 0;
    } else {
        v147 = a1->f0x40_64 + (uint64_t)v144 * 40;
        v145 = (*(uint32_u *)(v147 + 20) * (uint64_t)*(uint32_u *)(v147 + 4) + 31) >> 5;
        v146 = *(uint64_u *)(v147 + 8);
    }
    v148 = a1->f0x49_8;
    if (v148 == 255) {
        v149 = NULL;
    } else {
        v149 = *(ptr_u *)(a1->f0x40_64 + (uint64_t)v148 * 40 + 8);
    }
    v150 = a1->f0x4a_8;
    if (v150 == 255) {
        v151 = 0;
        v152 = v150;
    } else {
        v151 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)v150 * 40 + 8);
        v152 = (uint64_t)v150 * 5;
    }
    if ((uint32_t)v145 == 0) {
        v153 = (void *)a8;
    } else {
        v154 = *(ptr_u *)v12;
        *(uint64_u *)v4 = v145;
        *(uint64_u *)v15 = v146;
        *(uint64_u *)v14 = v151;
        v155 = v154->f0x158_64;
        v156 = v154->f0x168_64;
        v157 = v154->f0x178_64;
        v158 = v1 + 40;
        *(uint64_u *)v158 = v154->f0x148_64;
        v159 = v1 + 88;
        *(uint64_u *)v159 = v155;
        v160 = v1 + 80;
        *(uint64_u *)v160 = v156;
        v161 = v1 + 72;
        *(uint64_u *)v161 = v157;
        v162 = ((uint64_t)v8 & 0xffffffffffff0000) | 1;
        v163 = 0;
        for (;;) {
            v164 = (uint16_t)(v162 - 1);
            v165 = v164 << 4;
            v166 = v1 + 384;
            sub_144f5a0f0(v166, v86, *(uint64_u *)v158 + v165);
            v167 = v1 + 288;
            sub_144f5a0f0(v167, v86, *(uint64_u *)v159 + v165);
            v168 = v1 + 192;
            sub_144f5a0f0(v168, v86, *(uint64_u *)v160 + v165);
            v169 = v1 + 96;
            v152 = sub_144f5a0f0(v169, v86, v165 + *(uint64_u *)v161);
            v153 = (void *)a8;
            v170 = *(uint64_u *)v4;
            v171 = v164 << 5;
            v172 = v_fsub32x8(*(v256_t *)(v1 + 320), *(v256_u *)(v1 + 416));
            v173 = v_fsub32x8(*(v256_t *)(v1 + 160), *(v256_u *)(v1 + 256));
            v174 = v_fsub32x8(*(v256_t *)(v1 + 352), *(v256_u *)(v1 + 448));
            v175 = v_fsub32x8(*(v256_t *)v169, *(v256_u *)v168);
            v176 = v_fsub32x8(*(v256_t *)(v1 + 128), *(v256_u *)(v1 + 224));
            v177 = v_fsub32x8(*(v256_t *)v167, *(v256_u *)v166);
            v178 = v_fmuladd32x8(v_fneg32x8(v174), v176, v_fmul32x8(v173, v172));
            v179 = v_fmuladd32x8(v_fneg32x8(v177), v173, v_fmul32x8(v175, v174));
            v180 = v_fmuladd32x8(v_fneg32x8(v172), v175, v_fmul32x8(v176, v177));
            v181 = v_fmuladd32x8(v180, v180, v_fmuladd32x8(v179, v179, v_fmul32x8(v178, v178)));
            v182 = concat256_128(rsqrtps(extract128_256(v181, 128)), rsqrtps(trunc128_256(v181)));
            v183 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v182, v182), v181), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v182, v182);
            v184 = v_fcmp_oeq32x8(v256(0, 0, 0, 0), v181);
            v185 = v_select32x8(v184, *(v256_u *)(v149 + v171), v_fmul32x8(v183, v179));
            v186 = v_select32x8(v184, *(v256_u *)(*(uint64_u *)v14 + v171), v_fmul32x8(v183, v180));
            v187 = v_select32x8(v184, *(v256_u *)(*(uint64_u *)v15 + v171), v_fmul32x8(v183, v178));
            v188 = v_shuffle32x8(v187, v186, 0, 8, 1, 9, 4, 12, 5, 13);
            v189 = v_shuffle32x8(v185, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v190 = v_shuffle32x8(v187, v186, 2, 10, 3, 11, 6, 14, 7, 15);
            v191 = v_shuffle32x8(v185, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v192 = v_shuffle32x8(v188, v189, 0, 8, 1, 9, 4, 12, 5, 13);
            v193 = v_shuffle32x8(v190, v191, 0, 8, 1, 9, 4, 12, 5, 13);
            v194 = v_shuffle32x8(v188, v189, 2, 10, 3, 11, 6, 14, 7, 15);
            v195 = v_shuffle32x8(v190, v191, 2, 10, 3, 11, 6, 14, 7, 15);
            v196 = v153 + ((uint64_t)(v163 << 3) << 4);
            *(v256_u *)v196 = concat256_128(trunc128_256(v194), trunc128_256(v192));
            *(v256_u *)(v196 + 32) = concat256_128(trunc128_256(v195), trunc128_256(v193));
            *(v256_u *)(v196 + 64) = v_shuffle128x2(v192, v194, 1, 3);
            *(v256_u *)(v196 + 96) = v_shuffle128x2(v193, v195, 1, 3);
            if (v170 > (uint16_t)v162) {
                v163 = (uint16_t)v162;
                v162 = (uint32_t)v162 + 1;
            } else {
                break;
            }
        }
    }
    v197 = *(ptr_u *)v12;
    v198 = *(uint64_u *)v13;
    if (v198 != 0) {
        v199 = 0;
        v200 = 2;
        do {
            v152 = v200 + 22;
            v201 = (uint128_t)as_u32(f32_fma(3.0518044e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v197->f0x138_64 + v200), -1.0f));
            v202 = v86 + v199;
            *(uint128_t *)v202 = v_fmuladd32x4(*(uint128_t *)(v153 + v199), v_shuffle32x4(v201, v201, 0, 0, 0, 0), *(uint128_u *)v202);
            v199 = v199 + 16;
            v200 = v152;
        } while (v198 << 4 != v199);
    }
    return v152;
}

uint64_t sub_144f5a0b0(struct s_144f5a0c0_0 *a1, int32_t a2)
{
    return sub_144f5a0c0(a1, (uint32_t)a2);
}

uint64_t sub_144f5a0c0(struct s_144f5a0c0_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x1d0_32;
    if ((int32_t)a2 >= v1) {
        a2 = (uint32_t)a2 - v1;
        v2 = (void *)a1 + 416;
    } else {
        v2 = (void *)(a1->f0x18_64 + 48);
    }
    return ((int64_t)(int32_t)a2 << 6) + *(uint64_u *)v2;
}

int32_t sub_144f5a0f0(void *a1, void *a2, struct s_144f5a0f0_2 *a3)
{
    uint32_t v1;
    v256_t v2, v3, v4, v5, v6, v7;

    v1 = (uint32_t)a3->f0xe_16 << 4;
    v2 = concat256_128(*(uint128_u *)(a2 + ((uint32_t)a3->f0x8_16 << 4)), *(uint128_t *)(a2 + ((uint32_t)a3->f0x0_16 << 4)));
    v3 = concat256_128(*(uint128_u *)(a2 + ((uint32_t)a3->f0xc_16 << 4)), *(uint128_t *)(a2 + ((uint32_t)a3->f0x4_16 << 4)));
    v4 = v_shuffle32x8(v2, v3, 0, 8, 1, 9, 4, 12, 5, 13);
    v5 = concat256_128(*(uint128_u *)(a2 + ((uint32_t)a3->f0xa_16 << 4)), *(uint128_t *)(a2 + ((uint32_t)a3->f0x2_16 << 4)));
    v6 = concat256_128(*(uint128_u *)(a2 + v1), *(uint128_t *)(a2 + ((uint32_t)a3->f0x6_16 << 4)));
    v7 = v_shuffle32x8(v5, v6, 0, 8, 1, 9, 4, 12, 5, 13);
    *(v256_t *)a1 = v_shuffle32x8(v4, v7, 0, 8, 1, 9, 4, 12, 5, 13);
    *(v256_t *)(a1 + 32) = v_shuffle32x8(v4, v7, 2, 10, 3, 11, 6, 14, 7, 15);
    *(v256_t *)(a1 + 64) = v_shuffle32x8(v_shuffle32x8(v2, v3, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v5, v6, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
    return v1;
}

void sub_144f5a1a0(struct s_144de9070_0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_68[44];

    sub_144de9000(a1, (uint32_t)a2, local_68);
    v1 = *(uint128_t *)local_68;
    v2 = *(uint32_u *)&local_68[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    *(uint128_t *)(a3 + 48) = *(uint128_t *)&local_68[16];
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = *(uint32_u *)&local_68[32];
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v5, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fneg32x4(v_fmuladd32x4(v5, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = *(uint32_u *)&local_68[36];
    v14 = *(uint32_u *)&local_68[40];
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 16) = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(a3 + 32) = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3));
    return;
}

void sub_144f5a290(struct s_144f5a7f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v52, *v53, *v56, *v62, *v66;
    struct s_144f5a290_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v10, v12, v13, v14, v16, v24, v27, v30, v32, v35, v37, v40, v42, v45,
        v47, v50;
    struct s_144f5a290_33 *v7;
    uint8_t v8, v17, v25, v26, v31, v36, v41, v46, v51, v57, v58, v59;
    uint16_t v11;
    v256_t v15;
    uint128_t v18, v19, v20, v21, v22, v23, v28, v29, v33, v34, v38, v39, v43, v44, v48, v49, v54, v55,
        v60, v61, v63, v64, v65, v67, v68, v69;
    uint8_t local_a8[80];

    v1 = (void *)a5;
    if (a2 != 0) {
        v2 = (struct s_144f5a290_32 *)a6;
        v3 = (uint64_t)a2 << 4;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = (struct s_144f5a290_33 *)v2->f0x0_64;
            v8 = v7->f0x22_8;
            if (v8 != 1) {
                if (v8 != 0) {
                    v9 = v2->f0x18_64;
                    v10 = v2->f0x10_64;
                    *(ptr_u *)&local_a8[64] = v1;
                    sub_144f5a7f0(a1, v10 + v4, v9 + v5, local_a8);
                    v1 = *(ptr_u *)&local_a8[64];
                } else {
                    v11 = *(uint16_u *)(v7->f0x8_64 + v6);
                    if (*(uint8_t *)(v2->f0x28_64 + v11) == 0) {
                        v12 = v2->f0x18_64;
                        v13 = v2->f0x10_64;
                        *(ptr_u *)&local_a8[64] = v1;
                        *(ptr_u *)&local_a8[72] = a1;
                        sub_144f5a7f0(a1, v13 + v4, v12 + v5, ((uint32_t)v11 << 6) + v2->f0x20_64);
                        a1 = *(ptr_u *)&local_a8[72];
                        v1 = *(ptr_u *)&local_a8[64];
                        *(uint8_t *)(v2->f0x28_64 + v11) = 1;
                    }
                    v14 = v2->f0x20_64 + ((uint32_t)v11 << 6);
                    v15 = *(v256_u *)v14;
                    *(v256_u *)&local_a8[32] = *(v256_u *)(v14 + 32);
                    *(v256_u *)local_a8 = v15;
                }
            } else {
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                v16 = v2->f0x10_64 + v4;
                v17 = *(uint8_t *)(v16 + 32);
                if (v17 == 0) {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    v21 = 0;
                } else {
                    v22 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v17 * 0.003921569f);
                    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    v24 = v2->f0x20_64 + ((uint32_t)*(uint16_u *)(v2->f0x18_64 + v5) << 6);
                    v18 = v_fmul32x4(v23, *(uint128_u *)(v24 + 48));
                    v19 = v_fmul32x4(v23, *(uint128_u *)(v24 + 32));
                    v20 = v_fmul32x4(v23, *(uint128_u *)(v24 + 16));
                    v21 = v_fmul32x4(v23, *(uint128_u *)v24);
                    *(uint128_t *)local_a8 = v21;
                    *(uint128_t *)&local_a8[16] = v20;
                    *(uint128_t *)&local_a8[32] = v19;
                    *(uint128_t *)&local_a8[48] = v18;
                }
                v25 = *(uint8_t *)(v16 + 33);
                if (v25 == 0) {
                    v26 = v17 != 0;
                } else {
                    v27 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 2) << 6;
                    v28 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v25 * 0.003921569f);
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = v2->f0x20_64 + v27;
                    v18 = v_fmuladd32x4(v29, *(uint128_u *)(v30 + 48), v18);
                    v19 = v_fmuladd32x4(v29, *(uint128_u *)(v30 + 32), v19);
                    v20 = v_fmuladd32x4(v29, *(uint128_u *)(v30 + 16), v20);
                    v21 = v_fmuladd32x4(v29, *(uint128_u *)v30, v21);
                    *(uint128_t *)local_a8 = v21;
                    *(uint128_t *)&local_a8[16] = v20;
                    *(uint128_t *)&local_a8[32] = v19;
                    *(uint128_t *)&local_a8[48] = v18;
                    v26 = 1;
                }
                v31 = *(uint8_t *)(v16 + 34);
                if (v31 != 0) {
                    v32 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 4) << 6;
                    v33 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v31 * 0.003921569f);
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = v2->f0x20_64 + v32;
                    v18 = v_fmuladd32x4(v34, *(uint128_u *)(v35 + 48), v18);
                    v19 = v_fmuladd32x4(v34, *(uint128_u *)(v35 + 32), v19);
                    v20 = v_fmuladd32x4(v34, *(uint128_u *)(v35 + 16), v20);
                    v21 = v_fmuladd32x4(v34, *(uint128_u *)v35, v21);
                    *(uint128_t *)local_a8 = v21;
                    *(uint128_t *)&local_a8[16] = v20;
                    *(uint128_t *)&local_a8[32] = v19;
                    *(uint128_t *)&local_a8[48] = v18;
                    v26 = 1;
                }
                v36 = *(uint8_t *)(v16 + 35);
                if (v36 != 0) {
                    v37 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 6) << 6;
                    v38 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v36 * 0.003921569f);
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v40 = v2->f0x20_64 + v37;
                    v18 = v_fmuladd32x4(v39, *(uint128_u *)(v40 + 48), v18);
                    v19 = v_fmuladd32x4(v39, *(uint128_u *)(v40 + 32), v19);
                    v20 = v_fmuladd32x4(v39, *(uint128_u *)(v40 + 16), v20);
                    v21 = v_fmuladd32x4(v39, *(uint128_u *)v40, v21);
                    *(uint128_t *)local_a8 = v21;
                    *(uint128_t *)&local_a8[16] = v20;
                    *(uint128_t *)&local_a8[32] = v19;
                    *(uint128_t *)&local_a8[48] = v18;
                    v26 = 1;
                }
                v41 = *(uint8_t *)(v16 + 36);
                if (v41 != 0) {
                    v42 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 8) << 6;
                    v43 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v41 * 0.003921569f);
                    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    v45 = v2->f0x20_64 + v42;
                    v18 = v_fmuladd32x4(v44, *(uint128_u *)(v45 + 48), v18);
                    v19 = v_fmuladd32x4(v44, *(uint128_u *)(v45 + 32), v19);
                    v20 = v_fmuladd32x4(v44, *(uint128_u *)(v45 + 16), v20);
                    v21 = v_fmuladd32x4(v44, *(uint128_u *)v45, v21);
                    *(uint128_t *)local_a8 = v21;
                    *(uint128_t *)&local_a8[16] = v20;
                    *(uint128_t *)&local_a8[32] = v19;
                    *(uint128_t *)&local_a8[48] = v18;
                    v26 = 1;
                }
                v46 = *(uint8_t *)(v16 + 37);
                if (v46 != 0) {
                    v47 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 10) << 6;
                    v48 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v46 * 0.003921569f);
                    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                    v50 = v2->f0x20_64 + v47;
                    v18 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 48), v18);
                    v19 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 32), v19);
                    v20 = v_fmuladd32x4(v49, *(uint128_u *)(v50 + 16), v20);
                    v21 = v_fmuladd32x4(v49, *(uint128_u *)v50, v21);
                    *(uint128_t *)local_a8 = v21;
                    *(uint128_t *)&local_a8[16] = v20;
                    *(uint128_t *)&local_a8[32] = v19;
                    *(uint128_t *)&local_a8[48] = v18;
                    v26 = 1;
                }
                v51 = *(uint8_t *)(v16 + 38);
                if (v51 != 0) {
                    v52 = (void *)v2->f0x18_64;
                    v53 = (void *)v2->f0x20_64;
                    v54 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v51 * 0.003921569f);
                    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                    v56 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 12) << 6);
                    v18 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 48), v18);
                    v19 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 32), v19);
                    v20 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 16), v20);
                    v21 = v_fmuladd32x4(v55, *(uint128_u *)v56, v21);
                    *(uint128_t *)local_a8 = v21;
                    *(uint128_t *)&local_a8[16] = v20;
                    *(uint128_t *)&local_a8[32] = v19;
                    *(uint128_t *)&local_a8[48] = v18;
                    v57 = *(uint8_t *)(v16 + 39);
                    if (v57 == 0) goto continue_b6;
                    v58 = v57;
                } else {
                    v59 = *(uint8_t *)(v16 + 39);
                    if (v59 == 0) {
                        if (v26 != 0) goto continue_b6;
                        *(uint64_u *)local_a8 = 0x3f800000;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_a8[24] = 0;
                        *(uint64_u *)&local_a8[32] = 0;
                        *(uint64_u *)&local_a8[40] = 0x3f800000;
                        *(uint128_t *)&local_a8[48] = 0;
                        goto continue_b6;
                    }
                    v58 = v59;
                    v52 = (void *)v2->f0x18_64;
                    v53 = (void *)v2->f0x20_64;
                }
                v60 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v58 * 0.003921569f);
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 14) << 6);
                v63 = v_fmuladd32x4(v61, *(uint128_u *)(v62 + 48), v18);
                v64 = v_fmuladd32x4(v61, *(uint128_u *)(v62 + 32), v19);
                v65 = v_fmuladd32x4(v61, *(uint128_u *)(v62 + 16), v20);
                *(uint128_t *)local_a8 = v_fmuladd32x4(v61, *(uint128_u *)v62, v21);
                *(uint128_t *)&local_a8[16] = v65;
                *(uint128_t *)&local_a8[32] = v64;
                *(uint128_t *)&local_a8[48] = v63;
            }
        continue_b6:
            v66 = a4 + v5;
            *(uint128_t *)v66 = *(uint128_t *)(a3 + v5);
            v67 = *(uint32_u *)v66;
            v68 = *(uint32_u *)(v66 + 4);
            v69 = *(uint32_u *)(v66 + 8);
            *(uint128_t *)v66 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)&local_a8[48])));
            v5 = v5 + 16;
            if (v3 == v5) {
                memcpy(v1, a4, v3); return;
            }
            v4 = v4 + 40;
            v6 = v6 + 2;
        }
    }
    memcpy(v1, a4, 0); return;
}

int32_t sub_144f5a7f0(struct s_144f5a7f0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v8;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    uint8_t v9, v11;
    uint16_t v10;
    struct s_144f5a7f0_33 *v16;
    uint8_t local_108[64];

    v1 = a4 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (uint64_t)a2 + v2 + 32;
        v9 = *(uint8_t *)v8;
        if (v9 == 0) {
            if (v2 != 7) {
                v2 = v2 + 1;
                continue;
            }
            if (((uint8_t)v3 & 1) != 0) break;
            *(uint64_u *)a4 = 0x3f800000;
            *(uint64_u *)(a4 + 8) = 0;
            *(uint64_u *)(a4 + 16) = 0x3f80000000000000;
            *(uint64_u *)(a4 + 24) = 0;
            *(uint64_u *)v1 = 0;
            *(uint64_u *)(v1 + 8) = 0x3f800000;
            *(uint128_t *)(a4 + 48) = 0;
            break;
        }
        v10 = *(uint16_u *)(a3 + (v2 << 1));
        if ((uint32_t)sub_144db6ef0(*(uint32_u *)(a1->f0x8_64 + 468)) <= v10) {
            v11 = v9;
            v12 = 0x3f800000;
            v13 = 0;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0x3f80000000000000;
        } else {
            sub_144f5a1a0(a1, v10, local_108);
            v16 = (struct s_144f5a7f0_33 *)sub_144f5a0b0(a1->f0x8_64, v10);
            v17 = *(uint128_t *)local_108;
            v18 = v16->f0x0_32;
            v19 = *(uint128_t *)&local_108[16];
            v20 = v16->f0x4_32;
            v21 = *(uint128_t *)&local_108[32];
            v22 = v16->f0x8_32;
            v23 = v16->f0x18_32;
            v24 = v16->f0x24_32;
            v25 = v16->f0x28_32;
            v26 = v16->f0x10_32;
            v27 = v16->f0x14_32;
            v28 = v16->f0x20_32;
            v29 = v16->f0x30_32;
            v30 = v16->f0x34_32;
            v31 = v16->f0x38_32;
            v11 = *(uint8_t *)v8;
            v4 = *(uint128_t *)a4;
            v12 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
            v5 = *(uint128_t *)(a4 + 48);
            v13 = v_fmuladd32x4(v21, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
            v6 = *(uint128_t *)v1;
            v14 = v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v7 = *(uint128_t *)(a4 + 16);
            v15 = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        }
        v32 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v11);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v4 = v_fmuladd32x4(v33, v12, v4);
        v5 = v_fmuladd32x4(v33, v13, v5);
        v6 = v_fmuladd32x4(v33, v14, v6);
        v7 = v_fmuladd32x4(v33, v15, v7);
        *(uint128_t *)a4 = v4;
        *(uint128_t *)(a4 + 16) = v7;
        *(uint128_t *)v1 = v6;
        *(uint128_t *)(a4 + 48) = v5;
        if (v2 == 7) {
            v3 = 1;
            break;
        }
        v2 = v2 + 1;
        v3 = 1;
    }
    return v3;
}

void sub_144f5aa90(struct s_144f5a7f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144f5aa90_32 *v1;
    struct s_144f5aa90_33 *v2;
    void *v3, *v12, *v13, *v52, *v53, *v56, *v60, *v64, *v69, *v70, *v71, *v73, *v75, *v77, *v85, *v91,
        *v96, *v101, *v106, *v111, *v118, *v122, *v126;
    uint64_t v4, v5, v6, v10, v21, v24, v27, v29, v32, v34, v37, v39, v42, v44, v47, v88, v93, v98, v103,
        v108;
    struct s_144f5aa90_34 *v7;
    uint8_t v8, v14, v22, v23, v28, v33, v38, v43, v48, v49, v51, v57, v72, v78, v86, v87, v92, v97, v102,
        v107, v112, v113, v115, v119;
    uint16_t v9, v74;
    v256_t v11, v76;
    uint128_t v15, v16, v17, v18, v19, v20, v25, v26, v30, v31, v35, v36, v40, v41, v45, v46, v50, v54,
        v55, v58, v59, v61, v62, v63, v65, v66, v67, v79, v80, v81, v82, v83, v84, v89, v90, v94, v95,
        v99, v100, v104, v105, v109, v110, v114, v116, v117, v120, v121, v123, v124, v125, v127, v128,
        v129;
    struct s_144f5aa90_35 *v68;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint8_t local_a8[80];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_144f5aa90_32 *)a7;
    v2 = (struct s_144f5aa90_33 *)a6;
    v3 = (void *)a5;
    *(uint64_u *)&local_a8[72] = (uint64_t)a2 << 4;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_144f5aa90_34 *)v2->f0x0_64;
        v8 = v7->f0x22_8;
        if (v8 != 1) {
            local_100 = (uint64_t)a1;
            local_f0 = (uint64_t)a3;
            local_f8 = (uint64_t)a4;
            if (v8 != 0) {
                a1 = (struct s_144f5a7f0_0 *)local_100;
                sub_144f5a7f0(a1, v2->f0x10_64 + v4, v2->f0x18_64 + v5, local_e8);
                a3 = (void *)local_f0;
                a4 = (void *)local_f8;
            } else {
                v9 = *(uint16_u *)(v7->f0x8_64 + v6);
                if (*(uint8_t *)(v2->f0x28_64 + v9) == 0) {
                    sub_144f5a7f0(local_100, v2->f0x10_64 + v4, v2->f0x18_64 + v5, ((uint32_t)v9 << 6) + v2->f0x20_64);
                    *(uint8_t *)(v2->f0x28_64 + v9) = 1;
                }
                a4 = (void *)local_f8;
                a3 = (void *)local_f0;
                a1 = (struct s_144f5a7f0_0 *)local_100;
                v10 = v2->f0x20_64 + ((uint32_t)v9 << 6);
                v11 = *(v256_u *)v10;
                *(v256_u *)&local_e8[32] = *(v256_u *)(v10 + 32);
                *(v256_u *)local_e8 = v11;
            }
        } else {
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            v12 = (void *)v2->f0x10_64;
            v13 = v12 + v4;
            v14 = *(uint8_t *)(v13 + 32);
            if (v14 == 0) {
                v15 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
            } else {
                v19 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v14 * 0.003921569f);
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v2->f0x20_64 + ((uint32_t)*(uint16_u *)(v2->f0x18_64 + v5) << 6);
                v15 = v_fmul32x4(v20, *(uint128_u *)(v21 + 48));
                v16 = v_fmul32x4(v20, *(uint128_u *)(v21 + 32));
                v17 = v_fmul32x4(v20, *(uint128_u *)(v21 + 16));
                v18 = v_fmul32x4(v20, *(uint128_u *)v21);
                *(uint128_t *)local_e8 = v18;
                *(uint128_t *)&local_e8[16] = v17;
                *(uint128_t *)&local_e8[32] = v16;
                *(uint128_t *)&local_e8[48] = v15;
            }
            v22 = *(uint8_t *)(v13 + 33);
            if (v22 == 0) {
                v23 = v14 != 0;
            } else {
                v24 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 2) << 6;
                v25 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v22 * 0.003921569f);
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = v2->f0x20_64 + v24;
                v15 = v_fmuladd32x4(v26, *(uint128_u *)(v27 + 48), v15);
                v16 = v_fmuladd32x4(v26, *(uint128_u *)(v27 + 32), v16);
                v17 = v_fmuladd32x4(v26, *(uint128_u *)(v27 + 16), v17);
                v18 = v_fmuladd32x4(v26, *(uint128_u *)v27, v18);
                *(uint128_t *)local_e8 = v18;
                *(uint128_t *)&local_e8[16] = v17;
                *(uint128_t *)&local_e8[32] = v16;
                *(uint128_t *)&local_e8[48] = v15;
                v23 = 1;
            }
            v28 = *(uint8_t *)(v13 + 34);
            if (v28 != 0) {
                v29 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 4) << 6;
                v30 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v28 * 0.003921569f);
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = v2->f0x20_64 + v29;
                v15 = v_fmuladd32x4(v31, *(uint128_u *)(v32 + 48), v15);
                v16 = v_fmuladd32x4(v31, *(uint128_u *)(v32 + 32), v16);
                v17 = v_fmuladd32x4(v31, *(uint128_u *)(v32 + 16), v17);
                v18 = v_fmuladd32x4(v31, *(uint128_u *)v32, v18);
                *(uint128_t *)local_e8 = v18;
                *(uint128_t *)&local_e8[16] = v17;
                *(uint128_t *)&local_e8[32] = v16;
                *(uint128_t *)&local_e8[48] = v15;
                v23 = 1;
            }
            v33 = *(uint8_t *)(v13 + 35);
            if (v33 != 0) {
                v34 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 6) << 6;
                v35 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v33 * 0.003921569f);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = v2->f0x20_64 + v34;
                v15 = v_fmuladd32x4(v36, *(uint128_u *)(v37 + 48), v15);
                v16 = v_fmuladd32x4(v36, *(uint128_u *)(v37 + 32), v16);
                v17 = v_fmuladd32x4(v36, *(uint128_u *)(v37 + 16), v17);
                v18 = v_fmuladd32x4(v36, *(uint128_u *)v37, v18);
                *(uint128_t *)local_e8 = v18;
                *(uint128_t *)&local_e8[16] = v17;
                *(uint128_t *)&local_e8[32] = v16;
                *(uint128_t *)&local_e8[48] = v15;
                v23 = 1;
            }
            v38 = *(uint8_t *)(v13 + 36);
            if (v38 != 0) {
                v39 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 8) << 6;
                v40 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v38 * 0.003921569f);
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = v2->f0x20_64 + v39;
                v15 = v_fmuladd32x4(v41, *(uint128_u *)(v42 + 48), v15);
                v16 = v_fmuladd32x4(v41, *(uint128_u *)(v42 + 32), v16);
                v17 = v_fmuladd32x4(v41, *(uint128_u *)(v42 + 16), v17);
                v18 = v_fmuladd32x4(v41, *(uint128_u *)v42, v18);
                *(uint128_t *)local_e8 = v18;
                *(uint128_t *)&local_e8[16] = v17;
                *(uint128_t *)&local_e8[32] = v16;
                *(uint128_t *)&local_e8[48] = v15;
                v23 = 1;
            }
            v43 = *(uint8_t *)(v13 + 37);
            if (v43 != 0) {
                v44 = (uint32_t)*(uint16_u *)(v2->f0x18_64 + v5 + 10) << 6;
                v45 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v43 * 0.003921569f);
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                v47 = v2->f0x20_64 + v44;
                v15 = v_fmuladd32x4(v46, *(uint128_u *)(v47 + 48), v15);
                v16 = v_fmuladd32x4(v46, *(uint128_u *)(v47 + 32), v16);
                v17 = v_fmuladd32x4(v46, *(uint128_u *)(v47 + 16), v17);
                v18 = v_fmuladd32x4(v46, *(uint128_u *)v47, v18);
                *(uint128_t *)local_e8 = v18;
                *(uint128_t *)&local_e8[16] = v17;
                *(uint128_t *)&local_e8[32] = v16;
                *(uint128_t *)&local_e8[48] = v15;
                v23 = 1;
            }
            v48 = *(uint8_t *)(v13 + 38);
            if (v48 == 0) {
                v49 = *(uint8_t *)(v13 + 39);
                if (v49 == 0) {
                    if (v23 != 0) goto L_b21;
                    *(uint64_u *)local_e8 = 0x3f800000;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_e8[24] = 0;
                    *(uint64_u *)&local_e8[32] = 0;
                    *(uint64_u *)&local_e8[40] = 0x3f800000;
                    v50 = 0;
                    *(uint128_t *)&local_e8[48] = v50;
                    goto L_b21;
                }
                v51 = v49;
                v52 = (void *)v2->f0x18_64;
                v53 = (void *)v2->f0x20_64;
            } else {
                v52 = (void *)v2->f0x18_64;
                v53 = (void *)v2->f0x20_64;
                v54 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v48 * 0.003921569f);
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 12) << 6);
                v15 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 48), v15);
                v16 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 32), v16);
                v17 = v_fmuladd32x4(v55, *(uint128_u *)(v56 + 16), v17);
                v18 = v_fmuladd32x4(v55, *(uint128_u *)v56, v18);
                *(uint128_t *)local_e8 = v18;
                *(uint128_t *)&local_e8[16] = v17;
                *(uint128_t *)&local_e8[32] = v16;
                *(uint128_t *)&local_e8[48] = v15;
                v57 = *(uint8_t *)(v13 + 39);
                if (v57 == 0) goto L_b21;
                v51 = v57;
            }
            v58 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v51 * 0.003921569f);
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = v53 + ((uint32_t)*(uint16_u *)(v52 + v5 + 14) << 6);
            v61 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 48), v15);
            v62 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 32), v16);
            v63 = v_fmuladd32x4(v59, *(uint128_u *)(v60 + 16), v17);
            *(uint128_t *)local_e8 = v_fmuladd32x4(v59, *(uint128_u *)v60, v18);
            *(uint128_t *)&local_e8[16] = v63;
            *(uint128_t *)&local_e8[32] = v62;
            *(uint128_t *)&local_e8[48] = v61;
        }
    L_b21:
        v64 = a4 + v5;
        *(uint128_t *)v64 = *(uint128_t *)(a3 + v5);
        v65 = *(uint32_u *)v64;
        v66 = *(uint32_u *)(v64 + 4);
        v67 = *(uint32_u *)(v64 + 8);
        *(uint128_t *)v64 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
        v68 = (struct s_144f5aa90_35 *)v1->f0x0_64;
        v69 = (void *)v1->f0x10_64;
        v70 = (void *)v1->f0x18_64;
        v71 = (void *)v1->f0x20_64;
        v72 = v68->f0x22_8;
        if (v72 != 1) {
            local_100 = (uint64_t)a1;
            local_f0 = (uint64_t)a3;
            local_f8 = (uint64_t)a4;
            if (v72 != 0) {
                a1 = (struct s_144f5a7f0_0 *)local_100;
                sub_144f5a7f0(a1, v69 + v4, v70 + v5, local_a8);
                a3 = (void *)local_f0;
                a4 = (void *)local_f8;
            } else {
                v73 = (void *)v1->f0x28_64;
                v74 = *(uint16_u *)(v68->f0x8_64 + v6);
                *(ptr_u *)&local_a8[64] = v73;
                if (*(uint8_t *)(v73 + v74) == 0) {
                    sub_144f5a7f0(local_100, v69 + v4, v70 + v5, v71 + ((uint32_t)v74 << 6));
                    *(uint8_t *)(*(uint64_u *)&local_a8[64] + v74) = 1;
                }
                a4 = (void *)local_f8;
                a3 = (void *)local_f0;
                a1 = (struct s_144f5a7f0_0 *)local_100;
                v75 = v71 + ((uint32_t)v74 << 6);
                v76 = *(v256_u *)v75;
                *(v256_u *)&local_a8[32] = *(v256_u *)(v75 + 32);
                *(v256_u *)local_a8 = v76;
            }
        } else {
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            v77 = v69 + v4;
            v78 = *(uint8_t *)(v77 + 32);
            if (v78 == 0) {
                v79 = 0;
                v80 = 0;
                v81 = 0;
                v82 = 0;
            } else {
                v83 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v78 * 0.003921569f);
                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                v85 = v71 + ((uint32_t)*(uint16_u *)(v70 + v5) << 6);
                v79 = v_fmul32x4(v84, *(uint128_u *)(v85 + 48));
                v80 = v_fmul32x4(v84, *(uint128_u *)(v85 + 32));
                v81 = v_fmul32x4(v84, *(uint128_u *)(v85 + 16));
                v82 = v_fmul32x4(v84, *(uint128_u *)v85);
                *(uint128_t *)local_a8 = v82;
                *(uint128_t *)&local_a8[16] = v81;
                *(uint128_t *)&local_a8[32] = v80;
                *(uint128_t *)&local_a8[48] = v79;
            }
            v86 = *(uint8_t *)(v77 + 33);
            if (v86 == 0) {
                v87 = v78 != 0;
            } else {
                v88 = (uint32_t)*(uint16_u *)(v70 + v5 + 2) << 6;
                v89 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v86 * 0.003921569f);
                v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                v91 = v71 + v88;
                v79 = v_fmuladd32x4(v90, *(uint128_u *)(v91 + 48), v79);
                v80 = v_fmuladd32x4(v90, *(uint128_u *)(v91 + 32), v80);
                v81 = v_fmuladd32x4(v90, *(uint128_u *)(v91 + 16), v81);
                v82 = v_fmuladd32x4(v90, *(uint128_u *)v91, v82);
                *(uint128_t *)local_a8 = v82;
                *(uint128_t *)&local_a8[16] = v81;
                *(uint128_t *)&local_a8[32] = v80;
                *(uint128_t *)&local_a8[48] = v79;
                v87 = 1;
            }
            v92 = *(uint8_t *)(v77 + 34);
            if (v92 != 0) {
                v93 = (uint32_t)*(uint16_u *)(v70 + v5 + 4) << 6;
                v94 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v92 * 0.003921569f);
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = v71 + v93;
                v79 = v_fmuladd32x4(v95, *(uint128_u *)(v96 + 48), v79);
                v80 = v_fmuladd32x4(v95, *(uint128_u *)(v96 + 32), v80);
                v81 = v_fmuladd32x4(v95, *(uint128_u *)(v96 + 16), v81);
                v82 = v_fmuladd32x4(v95, *(uint128_u *)v96, v82);
                *(uint128_t *)local_a8 = v82;
                *(uint128_t *)&local_a8[16] = v81;
                *(uint128_t *)&local_a8[32] = v80;
                *(uint128_t *)&local_a8[48] = v79;
                v87 = 1;
            }
            v97 = *(uint8_t *)(v77 + 35);
            if (v97 != 0) {
                v98 = (uint32_t)*(uint16_u *)(v70 + v5 + 6) << 6;
                v99 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v97 * 0.003921569f);
                v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                v101 = v71 + v98;
                v79 = v_fmuladd32x4(v100, *(uint128_u *)(v101 + 48), v79);
                v80 = v_fmuladd32x4(v100, *(uint128_u *)(v101 + 32), v80);
                v81 = v_fmuladd32x4(v100, *(uint128_u *)(v101 + 16), v81);
                v82 = v_fmuladd32x4(v100, *(uint128_u *)v101, v82);
                *(uint128_t *)local_a8 = v82;
                *(uint128_t *)&local_a8[16] = v81;
                *(uint128_t *)&local_a8[32] = v80;
                *(uint128_t *)&local_a8[48] = v79;
                v87 = 1;
            }
            v102 = *(uint8_t *)(v77 + 36);
            if (v102 != 0) {
                v103 = (uint32_t)*(uint16_u *)(v70 + v5 + 8) << 6;
                v104 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v102 * 0.003921569f);
                v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                v106 = v71 + v103;
                v79 = v_fmuladd32x4(v105, *(uint128_u *)(v106 + 48), v79);
                v80 = v_fmuladd32x4(v105, *(uint128_u *)(v106 + 32), v80);
                v81 = v_fmuladd32x4(v105, *(uint128_u *)(v106 + 16), v81);
                v82 = v_fmuladd32x4(v105, *(uint128_u *)v106, v82);
                *(uint128_t *)local_a8 = v82;
                *(uint128_t *)&local_a8[16] = v81;
                *(uint128_t *)&local_a8[32] = v80;
                *(uint128_t *)&local_a8[48] = v79;
                v87 = 1;
            }
            v107 = *(uint8_t *)(v77 + 37);
            if (v107 != 0) {
                v108 = (uint32_t)*(uint16_u *)(v70 + v5 + 10) << 6;
                v109 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v107 * 0.003921569f);
                v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                v111 = v71 + v108;
                v79 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 48), v79);
                v80 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 32), v80);
                v81 = v_fmuladd32x4(v110, *(uint128_u *)(v111 + 16), v81);
                v82 = v_fmuladd32x4(v110, *(uint128_u *)v111, v82);
                *(uint128_t *)local_a8 = v82;
                *(uint128_t *)&local_a8[16] = v81;
                *(uint128_t *)&local_a8[32] = v80;
                *(uint128_t *)&local_a8[48] = v79;
                v87 = 1;
            }
            v112 = *(uint8_t *)(v77 + 38);
            if (v112 == 0) {
                v113 = *(uint8_t *)(v77 + 39);
                if (v113 == 0) {
                    if (v87 != 0) goto continue_b3;
                    *(uint64_u *)local_a8 = 0x3f800000;
                    *(uint64_u *)&local_a8[8] = 0;
                    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_a8[24] = 0;
                    *(uint64_u *)&local_a8[32] = 0;
                    *(uint64_u *)&local_a8[40] = 0x3f800000;
                    v114 = 0;
                    *(uint128_t *)&local_a8[48] = v114;
                    goto continue_b3;
                }
                v115 = v113;
            } else {
                v116 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v112 * 0.003921569f);
                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                v118 = v71 + ((uint32_t)*(uint16_u *)(v70 + v5 + 12) << 6);
                v79 = v_fmuladd32x4(v117, *(uint128_u *)(v118 + 48), v79);
                v80 = v_fmuladd32x4(v117, *(uint128_u *)(v118 + 32), v80);
                v81 = v_fmuladd32x4(v117, *(uint128_u *)(v118 + 16), v81);
                v82 = v_fmuladd32x4(v117, *(uint128_u *)v118, v82);
                *(uint128_t *)local_a8 = v82;
                *(uint128_t *)&local_a8[16] = v81;
                *(uint128_t *)&local_a8[32] = v80;
                *(uint128_t *)&local_a8[48] = v79;
                v119 = *(uint8_t *)(v77 + 39);
                if (v119 == 0) goto continue_b3;
                v115 = v119;
            }
            v120 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v115 * 0.003921569f);
            v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
            v122 = v71 + ((uint32_t)*(uint16_u *)(v70 + v5 + 14) << 6);
            v123 = v_fmuladd32x4(v121, *(uint128_u *)(v122 + 48), v79);
            v124 = v_fmuladd32x4(v121, *(uint128_u *)(v122 + 32), v80);
            v125 = v_fmuladd32x4(v121, *(uint128_u *)(v122 + 16), v81);
            *(uint128_t *)local_a8 = v_fmuladd32x4(v121, *(uint128_u *)v122, v82);
            *(uint128_t *)&local_a8[16] = v125;
            *(uint128_t *)&local_a8[32] = v124;
            *(uint128_t *)&local_a8[48] = v123;
        }
    continue_b3:
        v126 = v3 + v5;
        *(uint128_t *)v126 = *(uint128_t *)(a3 + v5);
        v127 = *(uint32_u *)v126;
        v128 = *(uint32_u *)(v126 + 4);
        v129 = *(uint32_u *)(v126 + 8);
        *(uint128_t *)v126 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)&local_a8[48])));
        v5 = v5 + 16;
        v4 = v4 + 40;
        v6 = v6 + 2;
    } while (*(uint64_u *)&local_a8[72] != v5);
    return;
}
