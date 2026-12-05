#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bba80.h"
#include "unsorted/140007d30.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/140ef42f0.h"
#include "unsorted/140ef4340.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144f59490.h"
#include "unsorted/145088850.h"
#include "unsorted/145647140.h"

void sub_1420bba80(struct s_1420bba80_0 *a1, struct s_1420bba80_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v7, v8, v10, v13, v46, v47, v50, v59, v61, v66, v67, v72, v73, v78, v79, v84,
        v85, v91, v121, v134, v141, v142, v146, v155, v157, v162, v163, v168, v169, v174, v175, v180,
        v181, v201;
    uint16_t v2, v6, v100, v198;
    uint32_t v5, v11, v15, v16, v17, v39, v143;
    void *v9, *v14, *v22, *v25, *v32, *v40, *v42, *v43, *v44, *v45, *v57, *v64, *v70, *v76, *v82, *v88,
        *v94, *v96, *v99, *v101, *v110, *v114, *v117, *v138, *v140, *v153, *v160, *v166, *v172, *v178,
        *v184, *v190, *v194, *v199, *v206;
    struct s_1420bba80_33 *v12;
    struct s_1420bba80_34 *v18;
    struct s_1420bba80_35 *v19;
    uint128_t v20, v21, v23, v24, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v51, v52,
        v53, v54, v55, v56, v62, v63, v68, v69, v74, v75, v80, v81, v86, v87, v92, v93, v97, v98, v102,
        v103, v104, v105, v106, v107, v108, v109, v111, v112, v113, v115, v116, v118, v119, v120, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v135, v136, v137, v139, v147, v148,
        v149, v150, v151, v152, v158, v159, v164, v165, v170, v171, v176, v177, v182, v183, v187, v188,
        v189, v192, v193, v195, v196, v197, v202, v203, v204, v205;
    struct s_1420bba80_36 *v41;
    uint8_t v48, v49, v58, v60, v65, v71, v77, v83, v89, v90, v95, v144, v145, v154, v156, v161, v167,
        v173, v179, v185, v186, v191;
    v256_t v122, v200;
    uint8_t local_168[64];
    uint8_t local_128[96];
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a1->f0x0_64;
    *(ptr_u *)&local_168[48] = a3;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    v2 = a2->f0x590_16;
    *(ptr_u *)&local_168[32] = a4;
    *(uint64_u *)&local_168[24] = v2;
    v3 = (uint32_t)v2 << 4;
    *(uint64_u *)&local_168[8] = v3;
    __chkstk();
    v4 = (uint64_t)local_168 - v3;
    v5 = a1->f0x80_32;
    *(uint64_u *)&local_168[40] = v4;
    *(ptr_u *)&local_128[72] = a2;
    if (v5 != -1) {
        sub_144f5a1a0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v5, ((char *)((void *)a1)) + 144);
        a2 = ((struct s_1420bba80_1 *)(*(ptr_u *)&local_128[72]));
    }
    v6 = a2->f0x718_16;
    __chkstk();
    v7 = v4 - ((uint32_t)v6 << 6);
    *(uint64_u *)&local_128[88] = v7;
    __chkstk();
    v8 = v7 - (((uint32_t)v6 + 15) & 0xfffffff0);
    v9 = (void *)a2->f0x6f0_64;
    *(uint64_u *)&local_128[80] = a1->f0x60_64;
    *(uint64_u *)&local_168[56] = v8;
    memset(((void *)(v8)), 0, v6);
    if (a2->f0x71a_8 != 1) {
        v10 = __clobbered_rcx;
    } else {
        v11 = a1->f0x4c_32;
        if (v11 == 0) {
            v10 = __clobbered_rcx;
        } else {
            v12 = ((struct class_146699e40 *)(*(ptr_u *)(*(uint64_u *)&local_168[48] + 8)));
            v13 = 0;
            v14 = *(ptr_u *)&local_128[88];
            v15 = v11;
            do {
                v16 = v12->f0x1d4_32;
                v17 = *(uint32_u *)(a1->f0x50_64 + (v13 << 2));
                if ((uint32_t)sub_144db6ef0(v16) <= v17) {
                    *(uint64_u *)v14 = 0x3f800000;
                    *(uint64_u *)(((char *)(v14)) + 8) = 0;
                    *(uint64_u *)(((char *)(v14)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v14)) + 24) = 0;
                    *(uint64_u *)(((char *)(v14)) + 32) = 0;
                    *(uint64_u *)(((char *)(v14)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v14)) + 48) = 0;
                    v10 = v16;
                } else {
                    v18 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_168[48]));
                    sub_144f5a1a0(v18, v17, v14);
                    v12 = (struct s_1420bba80_33 *)v18->f0x8_64;
                    v19 = (struct s_1420bba80_35 *)sub_144f5a0b0(v12, v17);
                    v20 = *(uint128_t *)v14;
                    v21 = v19->f0x0_32;
                    v22 = ((char *)(v14)) + 16;
                    v23 = *(uint128_t *)v22;
                    v24 = v19->f0x4_32;
                    v25 = ((char *)(v14)) + 32;
                    v26 = *(uint128_t *)v25;
                    v27 = v19->f0x8_32;
                    v28 = v19->f0x24_32;
                    v29 = v19->f0x28_32;
                    v30 = v19->f0x30_32;
                    v31 = v19->f0x18_32;
                    v32 = ((char *)(v14)) + 48;
                    v33 = v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v32);
                    v34 = v19->f0x10_32;
                    v35 = v19->f0x14_32;
                    v36 = v19->f0x20_32;
                    v37 = v19->f0x38_32;
                    v38 = v19->f0x34_32;
                    *(uint128_t *)v14 = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
                    *(uint128_t *)v22 = v_fmuladd32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                    *(uint128_t *)v25 = v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
                    *(uint128_t *)v32 = v_fmuladd32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v33));
                    v15 = a1->f0x4c_32;
                    v10 = __clobbered_rcx;
                }
                v13 = v13 + 1;
                v14 = ((char *)(v14)) + 64;
            } while (v13 < v15);
        }
    }
    v39 = *(uint64_u *)&local_168[24];
    v40 = *(ptr_u *)&local_168[32];
    v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
    v42 = *(ptr_u *)&local_168[40];
    v43 = *(ptr_u *)&local_128[88];
    v44 = *(ptr_u *)&local_168[56];
    if (v39 != 0) {
        if (a1->f0x80_32 != -1) {
            v45 = *(ptr_u *)&local_128[88];
            *(uint64_u *)&local_168[16] = v39 << 4;
            v46 = 0;
            v47 = 0;
            do {
                v48 = v41->f0x71a_8;
                if (v48 == 1) {
                    v49 = *(uint8_t *)(((char *)(v9)) + 32);
                    if (v49 == 0) {
                        v50 = (v10 & 0xffffffffffffff00) | v49;
                        v51 = 0;
                        v52 = 0;
                        v53 = 0;
                        v54 = 0;
                    } else {
                        v50 = *(uint64_u *)&local_128[88];
                        v55 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v49 * 0.003921569f);
                        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                        v57 = (void *)(v50 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47) << 6));
                        v52 = v_fmul32x4(v56, *(uint128_u *)(((char *)(v57)) + 48));
                        v51 = v_fmul32x4(v56, *(uint128_u *)(((char *)(v57)) + 32));
                        v53 = v_fmul32x4(v56, *(uint128_u *)(((char *)(v57)) + 16));
                        v54 = v_fmul32x4(v56, *(uint128_u *)v57);
                        *(uint128_t *)local_128 = v54;
                        *(uint128_t *)&local_128[16] = v53;
                        *(uint128_t *)&local_128[32] = v51;
                        *(uint128_t *)&local_128[48] = v52;
                    }
                    v58 = *(uint8_t *)(((char *)(v9)) + 33);
                    if (v58 == 0) {
                        v59 = (v50 & 0xffffffffffffff00) | v58;
                        v60 = v49 != 0;
                    } else {
                        v59 = *(uint64_u *)&local_128[88];
                        v61 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47 + 2) << 6;
                        v62 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v58 * 0.003921569f);
                        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                        v64 = (void *)(v59 + v61);
                        v51 = v_fmuladd32x4(v63, *(uint128_u *)(((char *)(v64)) + 32), v51);
                        v52 = v_fmuladd32x4(v63, *(uint128_u *)(((char *)(v64)) + 48), v52);
                        v53 = v_fmuladd32x4(v63, *(uint128_u *)(((char *)(v64)) + 16), v53);
                        v54 = v_fmuladd32x4(v63, *(uint128_u *)v64, v54);
                        *(uint128_t *)&local_128[32] = v51;
                        *(uint128_t *)&local_128[48] = v52;
                        v60 = 1;
                    }
                    v65 = *(uint8_t *)(((char *)(v9)) + 34);
                    if (v65 == 0) {
                        v66 = (v59 & 0xffffffffffffff00) | v65;
                    } else {
                        v66 = *(uint64_u *)&local_128[88];
                        v67 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47 + 4) << 6;
                        v68 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v65 * 0.003921569f);
                        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                        v70 = (void *)(v66 + v67);
                        v54 = v_fmuladd32x4(v69, *(uint128_u *)v70, v54);
                        v52 = v_fmuladd32x4(v69, *(uint128_u *)(((char *)(v70)) + 48), v52);
                        v51 = v_fmuladd32x4(v69, *(uint128_u *)(((char *)(v70)) + 32), v51);
                        v53 = v_fmuladd32x4(v69, *(uint128_u *)(((char *)(v70)) + 16), v53);
                        *(uint128_t *)local_128 = v54;
                        *(uint128_t *)&local_128[16] = v53;
                        v60 = 1;
                    }
                    v71 = *(uint8_t *)(((char *)(v9)) + 35);
                    if (v71 == 0) {
                        v72 = (v66 & 0xffffffffffffff00) | v71;
                    } else {
                        v72 = *(uint64_u *)&local_128[88];
                        v73 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47 + 6) << 6;
                        v74 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v71 * 0.003921569f);
                        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                        v76 = (void *)(v72 + v73);
                        v52 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 48), v52);
                        v51 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 32), v51);
                        v53 = v_fmuladd32x4(v75, *(uint128_u *)(((char *)(v76)) + 16), v53);
                        v54 = v_fmuladd32x4(v75, *(uint128_u *)v76, v54);
                        v60 = 1;
                    }
                    v77 = *(uint8_t *)(((char *)(v9)) + 36);
                    if (v77 == 0) {
                        v78 = (v72 & 0xffffffffffffff00) | v77;
                    } else {
                        v78 = *(uint64_u *)&local_128[88];
                        v79 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47 + 8) << 6;
                        v80 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v77 * 0.003921569f);
                        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                        v82 = (void *)(v78 + v79);
                        v52 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 48), v52);
                        v51 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 32), v51);
                        v53 = v_fmuladd32x4(v81, *(uint128_u *)(((char *)(v82)) + 16), v53);
                        v54 = v_fmuladd32x4(v81, *(uint128_u *)v82, v54);
                        *(uint128_t *)&local_128[48] = v52;
                        v60 = 1;
                    }
                    v83 = *(uint8_t *)(((char *)(v9)) + 37);
                    if (v83 == 0) {
                        v84 = (v78 & 0xffffffffffffff00) | v83;
                    } else {
                        v84 = *(uint64_u *)&local_128[88];
                        v85 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47 + 10) << 6;
                        v86 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v83 * 0.003921569f);
                        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                        v88 = (void *)(v84 + v85);
                        v51 = v_fmuladd32x4(v87, *(uint128_u *)(((char *)(v88)) + 32), v51);
                        v52 = v_fmuladd32x4(v87, *(uint128_u *)(((char *)(v88)) + 48), v52);
                        v53 = v_fmuladd32x4(v87, *(uint128_u *)(((char *)(v88)) + 16), v53);
                        v54 = v_fmuladd32x4(v87, *(uint128_u *)v88, v54);
                        *(uint128_t *)&local_128[32] = v51;
                        v60 = 1;
                    }
                    v89 = *(uint8_t *)(((char *)(v9)) + 38);
                    if (v89 == 0) {
                        v90 = *(uint8_t *)(((char *)(v9)) + 39);
                        v10 = (v84 & 0xffffffffffffff00) | v90;
                        if (v90 == 0) {
                            if (v60 != 0) goto L_b64;
                            v54 = 0x3f800000;
                            v53 = 0x3f80000000000000;
                            v51 = u128(0x3f800000, 0x0);
                            v52 = 0;
                            goto L_b64;
                        }
                    } else {
                        v91 = *(uint64_u *)&local_128[88];
                        v92 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v89 * 0.003921569f);
                        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                        v94 = (void *)(v91 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47 + 12) << 6));
                        v54 = v_fmuladd32x4(v93, *(uint128_u *)v94, v54);
                        v53 = v_fmuladd32x4(v93, *(uint128_u *)(((char *)(v94)) + 16), v53);
                        v52 = v_fmuladd32x4(v93, *(uint128_u *)(((char *)(v94)) + 48), v52);
                        v51 = v_fmuladd32x4(v93, *(uint128_u *)(((char *)(v94)) + 32), v51);
                        *(uint128_t *)local_128 = v54;
                        *(uint128_t *)&local_128[16] = v53;
                        v95 = *(uint8_t *)(((char *)(v9)) + 39);
                        v10 = (v91 & 0xffffffffffffff00) | v95;
                        if (v95 == 0) goto L_b64;
                    }
                    v96 = *(ptr_u *)&local_128[88];
                    v97 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v10 * 0.003921569f);
                    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                    v99 = ((char *)(v96)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v47 + 14) << 6);
                    v54 = v_fmuladd32x4(v98, *(uint128_u *)v99, v54);
                    v53 = v_fmuladd32x4(v98, *(uint128_u *)(((char *)(v99)) + 16), v53);
                    v51 = v_fmuladd32x4(v98, *(uint128_u *)(((char *)(v99)) + 32), v51);
                    v52 = v_fmuladd32x4(v98, *(uint128_u *)(((char *)(v99)) + 48), v52);
                    v10 = (uint64_t)v96;
                } else {
                    if (v48 == 0) {
                        v10 = *(uint64_u *)&local_168[56];
                        v100 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_128[72] + 1792) + v46);
                        if (*(uint8_t *)(v10 + v100) == 0) {
                            v101 = ((char *)(v45)) + ((uint32_t)v100 << 6);
                            sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v9, ((void *)(*(uint64_u *)&local_128[80] + v47)), v101);
                            v102 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                            v103 = *(uint32_u *)v101;
                            v104 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                            v105 = *(uint32_u *)(((char *)(v101)) + 4);
                            v106 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                            v107 = *(uint32_u *)(((char *)(v101)) + 8);
                            v108 = *(uint32_u *)(((char *)(v101)) + 36);
                            v109 = *(uint32_u *)(((char *)(v101)) + 40);
                            v110 = ((char *)(v101)) + 48;
                            v111 = *(uint32_u *)v110;
                            v112 = *(uint32_u *)(((char *)(v101)) + 24);
                            v113 = v_fmuladd32x4(v102, v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192));
                            *(uint8_t *)(*(uint64_u *)&local_168[56] + v100) = 1;
                            v114 = ((char *)(v101)) + 16;
                            v115 = *(uint32_u *)v114;
                            v116 = *(uint32_u *)(((char *)(v101)) + 20);
                            v117 = ((char *)(v101)) + 32;
                            v118 = *(uint32_u *)v117;
                            v119 = *(uint32_u *)(((char *)(v101)) + 56);
                            v120 = *(uint32_u *)(((char *)(v101)) + 52);
                            *(uint128_t *)v101 = v_fmuladd32x4(v106, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
                            *(uint128_t *)v114 = v_fmuladd32x4(v106, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
                            *(uint128_t *)v117 = v_fmuladd32x4(v106, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
                            *(uint128_t *)v110 = v_fmuladd32x4(v106, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v113));
                            v10 = __clobbered_rcx;
                        }
                        v121 = *(uint64_u *)&local_128[88] + ((uint32_t)v100 << 6);
                        v122 = *(v256_u *)(v121 + 32);
                        *(v256_u *)local_128 = *(v256_u *)v121;
                        *(v256_u *)&local_128[32] = v122;
                        v123 = *(uint128_t *)local_128;
                        v124 = *(uint128_t *)&local_128[48];
                        v125 = *(uint128_t *)&local_128[16];
                        v126 = *(uint128_t *)&local_128[32];
                        goto continue_b65;
                    }
                    sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v9, ((void *)(*(uint64_u *)&local_128[80] + v47)), local_128);
                    v54 = *(uint128_t *)local_128;
                    v53 = *(uint128_t *)&local_128[16];
                    v51 = *(uint128_t *)&local_128[32];
                    v52 = *(uint128_t *)&local_128[48];
                    v10 = __clobbered_rcx;
                }
            L_b64:
                v127 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v128 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                v129 = (uint32_t)v54;
                v130 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                v131 = (uint32_t)v53;
                v132 = (uint32_t)v51;
                v133 = (uint32_t)v52;
                v123 = v_fmuladd32x4(v130, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v127, v_shuffle32x4(v129, v129, 0, 0, 0, 0))));
                v124 = v_fmuladd32x4(v130, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v127, v_shuffle32x4(v133, v133, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192))));
                v125 = v_fmuladd32x4(v130, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v127, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
                v126 = v_fmuladd32x4(v130, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v128, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v127, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
            continue_b65:
                v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                v42 = *(ptr_u *)&local_168[40];
                v39 = *(uint64_u *)&local_168[24];
                v134 = v41->f0x588_64 + v47;
                v135 = *(uint32_u *)v134;
                v136 = *(uint32_u *)(v134 + 4);
                v137 = *(uint32_u *)(v134 + 8);
                v138 = *(ptr_u *)&local_168[32];
                v139 = v_fmuladd32x4(v126, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v125, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v124)));
                *(uint128_t *)(((char *)(v42)) + v47) = v139;
                v47 = v47 + 16;
                *(uint128_t *)v138 = v_fmin_x86_32x4(v139, *(uint128_u *)v138);
                v140 = ((char *)(v138)) + 16;
                *(uint128_t *)v140 = v_fmax_x86_32x4(v139, *(uint128_u *)v140);
                v46 = v46 + 2;
                v9 = ((char *)(v9)) + 40;
            } while (*(uint64_u *)&local_168[16] != v47);
        } else {
            v141 = 0;
            v142 = 0;
            v143 = v39;
            do {
                v144 = v41->f0x71a_8;
                if (v144 != 0) {
                    if (v144 != 1) {
                        sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v9, ((void *)(*(uint64_u *)&local_128[80] + v142)), local_128);
                        v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                        v42 = *(ptr_u *)&local_168[40];
                        v40 = *(ptr_u *)&local_168[32];
                        v44 = *(ptr_u *)&local_168[56];
                        v43 = *(ptr_u *)&local_128[88];
                        v10 = __clobbered_rcx;
                        v143 = *(uint64_u *)&local_168[24];
                    } else {
                        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_128 = v256(0, 0, 0, 0);
                        v145 = *(uint8_t *)(((char *)(v9)) + 32);
                        if (v145 == 0) {
                            v146 = (v10 & 0xffffffffffffff00) | v145;
                            v147 = 0;
                            v148 = 0;
                            v149 = 0;
                            v150 = 0;
                        } else {
                            v146 = *(uint64_u *)&local_128[88];
                            v151 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v145 * 0.003921569f);
                            v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                            v153 = (void *)(v146 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142) << 6));
                            v148 = v_fmul32x4(v152, *(uint128_u *)(((char *)(v153)) + 48));
                            v149 = v_fmul32x4(v152, *(uint128_u *)(((char *)(v153)) + 32));
                            v150 = v_fmul32x4(v152, *(uint128_u *)(((char *)(v153)) + 16));
                            v147 = v_fmul32x4(v152, *(uint128_u *)v153);
                            *(uint128_t *)local_128 = v147;
                            *(uint128_t *)&local_128[16] = v150;
                            *(uint128_t *)&local_128[32] = v149;
                            *(uint128_t *)&local_128[48] = v148;
                        }
                        v154 = *(uint8_t *)(((char *)(v9)) + 33);
                        if (v154 == 0) {
                            v155 = (v146 & 0xffffffffffffff00) | v154;
                            v156 = v145 != 0;
                        } else {
                            v155 = *(uint64_u *)&local_128[88];
                            v157 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142 + 2) << 6;
                            v158 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v154 * 0.003921569f);
                            v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
                            v160 = (void *)(v155 + v157);
                            v147 = v_fmuladd32x4(v159, *(uint128_u *)v160, v147);
                            v148 = v_fmuladd32x4(v159, *(uint128_u *)(((char *)(v160)) + 48), v148);
                            v149 = v_fmuladd32x4(v159, *(uint128_u *)(((char *)(v160)) + 32), v149);
                            v150 = v_fmuladd32x4(v159, *(uint128_u *)(((char *)(v160)) + 16), v150);
                            *(uint128_t *)local_128 = v147;
                            *(uint128_t *)&local_128[16] = v150;
                            *(uint128_t *)&local_128[32] = v149;
                            *(uint128_t *)&local_128[48] = v148;
                            v156 = 1;
                        }
                        v161 = *(uint8_t *)(((char *)(v9)) + 34);
                        if (v161 == 0) {
                            v162 = (v155 & 0xffffffffffffff00) | v161;
                        } else {
                            v162 = *(uint64_u *)&local_128[88];
                            v163 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142 + 4) << 6;
                            v164 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v161 * 0.003921569f);
                            v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                            v166 = (void *)(v162 + v163);
                            v147 = v_fmuladd32x4(v165, *(uint128_u *)v166, v147);
                            v148 = v_fmuladd32x4(v165, *(uint128_u *)(((char *)(v166)) + 48), v148);
                            v149 = v_fmuladd32x4(v165, *(uint128_u *)(((char *)(v166)) + 32), v149);
                            v150 = v_fmuladd32x4(v165, *(uint128_u *)(((char *)(v166)) + 16), v150);
                            *(uint128_t *)local_128 = v147;
                            *(uint128_t *)&local_128[16] = v150;
                            *(uint128_t *)&local_128[32] = v149;
                            *(uint128_t *)&local_128[48] = v148;
                            v156 = 1;
                        }
                        v167 = *(uint8_t *)(((char *)(v9)) + 35);
                        if (v167 == 0) {
                            v168 = (v162 & 0xffffffffffffff00) | v167;
                        } else {
                            v168 = *(uint64_u *)&local_128[88];
                            v169 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142 + 6) << 6;
                            v170 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v167 * 0.003921569f);
                            v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                            v172 = (void *)(v168 + v169);
                            v147 = v_fmuladd32x4(v171, *(uint128_u *)v172, v147);
                            v148 = v_fmuladd32x4(v171, *(uint128_u *)(((char *)(v172)) + 48), v148);
                            v149 = v_fmuladd32x4(v171, *(uint128_u *)(((char *)(v172)) + 32), v149);
                            v150 = v_fmuladd32x4(v171, *(uint128_u *)(((char *)(v172)) + 16), v150);
                            *(uint128_t *)local_128 = v147;
                            *(uint128_t *)&local_128[16] = v150;
                            *(uint128_t *)&local_128[32] = v149;
                            *(uint128_t *)&local_128[48] = v148;
                            v156 = 1;
                        }
                        v173 = *(uint8_t *)(((char *)(v9)) + 36);
                        if (v173 == 0) {
                            v174 = (v168 & 0xffffffffffffff00) | v173;
                        } else {
                            v174 = *(uint64_u *)&local_128[88];
                            v175 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142 + 8) << 6;
                            v176 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v173 * 0.003921569f);
                            v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                            v178 = (void *)(v174 + v175);
                            v147 = v_fmuladd32x4(v177, *(uint128_u *)v178, v147);
                            v148 = v_fmuladd32x4(v177, *(uint128_u *)(((char *)(v178)) + 48), v148);
                            v149 = v_fmuladd32x4(v177, *(uint128_u *)(((char *)(v178)) + 32), v149);
                            v150 = v_fmuladd32x4(v177, *(uint128_u *)(((char *)(v178)) + 16), v150);
                            *(uint128_t *)local_128 = v147;
                            *(uint128_t *)&local_128[16] = v150;
                            *(uint128_t *)&local_128[32] = v149;
                            *(uint128_t *)&local_128[48] = v148;
                            v156 = 1;
                        }
                        v179 = *(uint8_t *)(((char *)(v9)) + 37);
                        if (v179 == 0) {
                            v180 = (v174 & 0xffffffffffffff00) | v179;
                        } else {
                            v180 = *(uint64_u *)&local_128[88];
                            v181 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142 + 10) << 6;
                            v182 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v179 * 0.003921569f);
                            v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                            v184 = (void *)(v180 + v181);
                            v147 = v_fmuladd32x4(v183, *(uint128_u *)v184, v147);
                            v148 = v_fmuladd32x4(v183, *(uint128_u *)(((char *)(v184)) + 48), v148);
                            v149 = v_fmuladd32x4(v183, *(uint128_u *)(((char *)(v184)) + 32), v149);
                            v150 = v_fmuladd32x4(v183, *(uint128_u *)(((char *)(v184)) + 16), v150);
                            *(uint128_t *)local_128 = v147;
                            *(uint128_t *)&local_128[16] = v150;
                            *(uint128_t *)&local_128[32] = v149;
                            *(uint128_t *)&local_128[48] = v148;
                            v156 = 1;
                        }
                        v185 = *(uint8_t *)(((char *)(v9)) + 38);
                        if (v185 == 0) {
                            v186 = *(uint8_t *)(((char *)(v9)) + 39);
                            v10 = (v180 & 0xffffffffffffff00) | v186;
                            v143 = *(uint64_u *)&local_168[24];
                            v40 = *(ptr_u *)&local_168[32];
                            v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                            v42 = *(ptr_u *)&local_168[40];
                            v43 = *(ptr_u *)&local_128[88];
                            v44 = *(ptr_u *)&local_168[56];
                            if (v186 == 0) {
                                if (v156 != 0) goto continue_b15;
                                *(uint64_u *)local_128 = 0x3f800000;
                                *(uint64_u *)&local_128[8] = 0;
                                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_128[24] = 0;
                                *(uint64_u *)&local_128[32] = 0;
                                *(uint64_u *)&local_128[40] = 0x3f800000;
                                v187 = 0;
                                *(uint128_t *)&local_128[48] = v187;
                                goto continue_b15;
                            }
                        } else {
                            v43 = *(ptr_u *)&local_128[88];
                            v143 = *(uint64_u *)&local_168[24];
                            v40 = *(ptr_u *)&local_168[32];
                            v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                            v42 = *(ptr_u *)&local_168[40];
                            v44 = *(ptr_u *)&local_168[56];
                            v188 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v185 * 0.003921569f);
                            v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                            v190 = ((char *)(v43)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142 + 12) << 6);
                            v147 = v_fmuladd32x4(v189, *(uint128_u *)v190, v147);
                            v148 = v_fmuladd32x4(v189, *(uint128_u *)(((char *)(v190)) + 48), v148);
                            v149 = v_fmuladd32x4(v189, *(uint128_u *)(((char *)(v190)) + 32), v149);
                            v150 = v_fmuladd32x4(v189, *(uint128_u *)(((char *)(v190)) + 16), v150);
                            *(uint128_t *)local_128 = v147;
                            *(uint128_t *)&local_128[16] = v150;
                            *(uint128_t *)&local_128[32] = v149;
                            *(uint128_t *)&local_128[48] = v148;
                            v191 = *(uint8_t *)(((char *)(v9)) + 39);
                            if (v191 == 0) {
                                v10 = v191;
                                goto continue_b15;
                            }
                            v10 = v191;
                        }
                        v192 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v10 * 0.003921569f);
                        v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
                        v194 = ((char *)(v43)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_128[80] + v142 + 14) << 6);
                        v195 = v_fmuladd32x4(v193, *(uint128_u *)(((char *)(v194)) + 48), v148);
                        v196 = v_fmuladd32x4(v193, *(uint128_u *)(((char *)(v194)) + 32), v149);
                        v197 = v_fmuladd32x4(v193, *(uint128_u *)(((char *)(v194)) + 16), v150);
                        *(uint128_t *)local_128 = v_fmuladd32x4(v193, *(uint128_u *)v194, v147);
                        *(uint128_t *)&local_128[16] = v197;
                        *(uint128_t *)&local_128[32] = v196;
                        v10 = (uint8_t)v10;
                        *(uint128_t *)&local_128[48] = v195;
                    }
                } else {
                    v198 = *(uint16_u *)(v41->f0x700_64 + v141);
                    if (*(uint8_t *)(((char *)(v44)) + v198) == 0) {
                        sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_168[48])), v9, ((void *)(*(uint64_u *)&local_128[80] + v142)), ((char *)(v43)) + ((uint32_t)v198 << 6));
                        v44 = *(ptr_u *)&local_168[56];
                        v43 = *(ptr_u *)&local_128[88];
                        v42 = *(ptr_u *)&local_168[40];
                        v41 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_128[72]));
                        v40 = *(ptr_u *)&local_168[32];
                        *(uint8_t *)(((char *)(v44)) + v198) = 1;
                        v10 = __clobbered_rcx;
                    }
                    v199 = ((char *)(v43)) + ((uint32_t)v198 << 6);
                    v200 = *(v256_u *)v199;
                    *(v256_u *)&local_128[32] = *(v256_u *)(((char *)(v199)) + 32);
                    *(v256_u *)local_128 = v200;
                }
            continue_b15:
                v201 = v41->f0x588_64 + v142;
                v202 = *(uint32_u *)v201;
                v203 = *(uint32_u *)(v201 + 4);
                v204 = *(uint32_u *)(v201 + 8);
                v205 = v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), *(uint128_t *)local_128, *(uint128_u *)&local_128[48])));
                *(uint128_t *)(((char *)(v42)) + v142) = v205;
                v142 = v142 + 16;
                *(uint128_t *)v40 = v_fmin_x86_32x4(v205, *(uint128_u *)v40);
                v206 = ((char *)(v40)) + 16;
                *(uint128_t *)v206 = v_fmax_x86_32x4(v205, *(uint128_u *)v206);
                v141 = v141 + 2;
                v9 = ((char *)(v9)) + 40;
            } while (v39 << 4 != v142);
            v39 = v143;
        }
    }
    sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32, v42, v39);
    sub_140ef42f0(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32, v39);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_128))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32);
    *(uint32_u *)&local_128[40] = *(uint32_u *)&local_128[40] + 1;
    memset(((void *)(*(uint64_u *)&local_128[48])), 0, *(uint64_u *)&local_168[8]);
    return;
}
