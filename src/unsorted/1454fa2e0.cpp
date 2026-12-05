#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454fa2e0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/141152940.h"
#include "unsorted/1420ad210.h"
#include "unsorted/1420bba80.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144f59490.h"
#include "unsorted/145647140.h"

void sub_1454fa2e0(struct s_1454fa2e0_0 *a1, struct s_1454fa2e0_1 *a2, void *a3)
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
    uint32_t v1, v3, v10, v14, v15, v16;
    uint64_t v2, v5, v6, v7, v12, v38, v44, v45, v48, v57, v59, v64, v65, v70, v71, v76, v77, v82, v83,
        v89, v94, v97, v130, v139, v141, v146, v147, v152, v153, v158, v159, v164, v165, v185, v186;
    uint16_t v4, v98, v182;
    void *v8, *v13, *v21, *v24, *v35, *v40, *v41, *v42, *v43, *v55, *v62, *v68, *v74, *v80, *v86, *v92,
        *v99, *v109, *v112, *v115, *v119, *v137, *v144, *v150, *v156, *v162, *v168, *v174, *v178, *v183,
        *v191;
    uint8_t v9, v46, v47, v56, v58, v63, v69, v75, v81, v87, v88, v93, v129, v138, v140, v145, v151, v157,
        v163, v169, v170, v175;
    struct s_1454fa2e0_33 *v11;
    struct s_1454fa2e0_34 *v17;
    struct s_1454fa2e0_35 *v18;
    uint128_t v19, v20, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v49, v50,
        v51, v52, v53, v54, v60, v61, v66, v67, v72, v73, v78, v79, v84, v85, v90, v91, v95, v96, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v110, v111, v113, v114, v116, v117, v118, v121,
        v122, v123, v124, v125, v126, v127, v128, v131, v132, v133, v134, v135, v136, v142, v143, v148,
        v149, v154, v155, v160, v161, v166, v167, v171, v172, v173, v176, v177, v179, v180, v181, v187,
        v188, v189, v190;
    struct s_1454fa2e0_36 *v39;
    v256_t v120, v184;
    uint8_t local_128[64];
    uint8_t local_e8[112];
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
    v1 = a2->f0x6bc_32;
    *(ptr_u *)&local_e8[72] = a3;
    if (v1 == 0) {
        return;
    }
    ((struct class_14667c180 *)((struct class_14667c180 *)local_128))->ctor_3(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x68_32);
    *(uint32_u *)&local_128[40] = *(uint32_u *)&local_128[40] + 1;
    v2 = *(uint64_u *)&local_128[48];
    v3 = a1->f0x80_32;
    *(uint64_u *)&local_128[56] = a2->f0x590_16;
    if (v3 != -1) {
        sub_144f5a1a0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v3, ((char *)((void *)a1)) + 144);
    }
    v4 = a2->f0x718_16;
    __chkstk();
    v5 = (uint64_t)local_128 - ((uint32_t)v4 << 6);
    *(uint64_u *)&local_e8[104] = v5;
    __chkstk();
    v6 = v5 - ((uint32_t)((uint64_t)v4 + 15) & 0xfffffff0);
    v7 = a1->f0x60_64;
    v8 = (void *)a2->f0x6f0_64;
    *(uint64_u *)&local_e8[64] = v2;
    *(uint64_u *)&local_e8[88] = v6;
    *(uint64_u *)&local_e8[96] = v7;
    if (v4 != 1) {
        memset(((void *)(v6)), 0, v4);
        v6 = __clobbered_rcx;
    } else {
        *(uint8_t *)v6 = 0;
    }
    v9 = a2->f0x71a_8;
    *(ptr_u *)&local_e8[80] = a2;
    if (v9 == 1) {
        v10 = a1->f0x4c_32;
        if (v10 != 0) {
            v11 = ((struct class_146699e40 *)(*(ptr_u *)(*(uint64_u *)&local_e8[72] + 8)));
            v12 = 0;
            v13 = *(ptr_u *)&local_e8[104];
            v14 = v10;
            do {
                v15 = v11->f0x1d4_32;
                v16 = *(uint32_u *)(a1->f0x50_64 + (v12 << 2));
                if ((uint32_t)sub_144db6ef0(v15) <= v16) {
                    *(uint64_u *)v13 = 0x3f800000;
                    *(uint64_u *)(((char *)(v13)) + 8) = 0;
                    *(uint64_u *)(((char *)(v13)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v13)) + 24) = 0;
                    *(uint64_u *)(((char *)(v13)) + 32) = 0;
                    *(uint64_u *)(((char *)(v13)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v13)) + 48) = 0;
                    v6 = v15;
                } else {
                    v17 = ((struct s_1420ad210_0 *)(*(ptr_u *)&local_e8[72]));
                    sub_144f5a1a0(v17, v16, v13);
                    v11 = (struct s_1454fa2e0_33 *)v17->f0x8_64;
                    v18 = (struct s_1454fa2e0_35 *)sub_144f5a0b0(v11, v16);
                    v19 = *(uint128_t *)v13;
                    v20 = v18->f0x0_32;
                    v21 = ((char *)(v13)) + 16;
                    v22 = *(uint128_t *)v21;
                    v23 = v18->f0x4_32;
                    v24 = ((char *)(v13)) + 32;
                    v25 = *(uint128_t *)v24;
                    v26 = v18->f0x8_32;
                    v27 = v18->f0x18_32;
                    v28 = v18->f0x28_32;
                    v29 = v18->f0x38_32;
                    v30 = v18->f0x10_32;
                    v31 = v18->f0x14_32;
                    v32 = v18->f0x20_32;
                    v33 = v18->f0x24_32;
                    v34 = v18->f0x30_32;
                    v35 = ((char *)(v13)) + 48;
                    v36 = v_fmuladd32x4(v19, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v35);
                    v37 = v18->f0x34_32;
                    *(uint128_t *)v13 = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
                    *(uint128_t *)v21 = v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
                    *(uint128_t *)v24 = v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
                    *(uint128_t *)v35 = v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36));
                    v14 = a1->f0x4c_32;
                    v6 = __clobbered_rcx;
                }
                v12 = v12 + 1;
                v13 = ((char *)(v13)) + 64;
            } while (v12 < v14);
        }
    }
    v38 = *(uint64_u *)&local_128[56];
    v39 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
    v40 = *(ptr_u *)&local_e8[64];
    v41 = *(ptr_u *)&local_e8[104];
    v42 = *(ptr_u *)&local_e8[88];
    if (v38 == 0) {
        return;
    }
    v43 = *(ptr_u *)&local_e8[96];
    v44 = (uint32_t)v38 << 1;
    *(uint64_u *)&local_128[56] = v44;
    v45 = 0;
    do {
        v46 = v39->f0x71a_8;
        if (a1->f0x80_32 != -1) {
            if (v46 == 1) {
                v47 = *(uint8_t *)(((char *)(v8)) + 32);
                if (v47 == 0) {
                    v48 = (v6 & 0xffffffffffffff00) | v47;
                    v49 = 0;
                    v50 = 0;
                    v51 = 0;
                    v52 = 0;
                } else {
                    v48 = *(uint64_u *)&local_e8[104];
                    v53 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v47 * 0.003921569f);
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = (void *)(v48 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3)) << 6));
                    v49 = v_fmul32x4(v54, *(uint128_u *)(((char *)(v55)) + 48));
                    v50 = v_fmul32x4(v54, *(uint128_u *)(((char *)(v55)) + 32));
                    v51 = v_fmul32x4(v54, *(uint128_u *)(((char *)(v55)) + 16));
                    v52 = v_fmul32x4(v54, *(uint128_u *)v55);
                }
                v56 = *(uint8_t *)(((char *)(v8)) + 33);
                if (v56 == 0) {
                    v57 = (v48 & 0xffffffffffffff00) | v56;
                    v58 = v47 != 0;
                } else {
                    v57 = *(uint64_u *)&local_e8[104];
                    v59 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 2) << 6;
                    v60 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v56 * 0.003921569f);
                    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    v62 = (void *)(v57 + v59);
                    v49 = v_fmuladd32x4(v61, *(uint128_u *)(((char *)(v62)) + 48), v49);
                    v50 = v_fmuladd32x4(v61, *(uint128_u *)(((char *)(v62)) + 32), v50);
                    v51 = v_fmuladd32x4(v61, *(uint128_u *)(((char *)(v62)) + 16), v51);
                    v52 = v_fmuladd32x4(v61, *(uint128_u *)v62, v52);
                    v58 = 1;
                }
                v63 = *(uint8_t *)(((char *)(v8)) + 34);
                if (v63 == 0) {
                    v64 = (v57 & 0xffffffffffffff00) | v63;
                } else {
                    v64 = *(uint64_u *)&local_e8[104];
                    v65 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 4) << 6;
                    v66 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v63 * 0.003921569f);
                    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                    v68 = (void *)(v64 + v65);
                    v49 = v_fmuladd32x4(v67, *(uint128_u *)(((char *)(v68)) + 48), v49);
                    v50 = v_fmuladd32x4(v67, *(uint128_u *)(((char *)(v68)) + 32), v50);
                    v51 = v_fmuladd32x4(v67, *(uint128_u *)(((char *)(v68)) + 16), v51);
                    v52 = v_fmuladd32x4(v67, *(uint128_u *)v68, v52);
                    v58 = 1;
                }
                v69 = *(uint8_t *)(((char *)(v8)) + 35);
                if (v69 == 0) {
                    v70 = (v64 & 0xffffffffffffff00) | v69;
                } else {
                    v70 = *(uint64_u *)&local_e8[104];
                    v71 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 6) << 6;
                    v72 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v69 * 0.003921569f);
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = (void *)(v70 + v71);
                    v49 = v_fmuladd32x4(v73, *(uint128_u *)(((char *)(v74)) + 48), v49);
                    v50 = v_fmuladd32x4(v73, *(uint128_u *)(((char *)(v74)) + 32), v50);
                    v51 = v_fmuladd32x4(v73, *(uint128_u *)(((char *)(v74)) + 16), v51);
                    v52 = v_fmuladd32x4(v73, *(uint128_u *)v74, v52);
                    v58 = 1;
                }
                v75 = *(uint8_t *)(((char *)(v8)) + 36);
                if (v75 == 0) {
                    v76 = (v70 & 0xffffffffffffff00) | v75;
                } else {
                    v76 = *(uint64_u *)&local_e8[104];
                    v77 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 8) << 6;
                    v78 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v75 * 0.003921569f);
                    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                    v80 = (void *)(v76 + v77);
                    v49 = v_fmuladd32x4(v79, *(uint128_u *)(((char *)(v80)) + 48), v49);
                    v50 = v_fmuladd32x4(v79, *(uint128_u *)(((char *)(v80)) + 32), v50);
                    v51 = v_fmuladd32x4(v79, *(uint128_u *)(((char *)(v80)) + 16), v51);
                    v52 = v_fmuladd32x4(v79, *(uint128_u *)v80, v52);
                    v58 = 1;
                }
                v81 = *(uint8_t *)(((char *)(v8)) + 37);
                if (v81 == 0) {
                    v82 = (v76 & 0xffffffffffffff00) | v81;
                } else {
                    v82 = *(uint64_u *)&local_e8[104];
                    v83 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 10) << 6;
                    v84 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v81 * 0.003921569f);
                    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                    v86 = (void *)(v82 + v83);
                    v49 = v_fmuladd32x4(v85, *(uint128_u *)(((char *)(v86)) + 48), v49);
                    v50 = v_fmuladd32x4(v85, *(uint128_u *)(((char *)(v86)) + 32), v50);
                    v51 = v_fmuladd32x4(v85, *(uint128_u *)(((char *)(v86)) + 16), v51);
                    v52 = v_fmuladd32x4(v85, *(uint128_u *)v86, v52);
                    v58 = 1;
                }
                v87 = *(uint8_t *)(((char *)(v8)) + 38);
                if (v87 == 0) {
                    v88 = *(uint8_t *)(((char *)(v8)) + 39);
                    v6 = (v82 & 0xffffffffffffff00) | v88;
                    if (v88 == 0) {
                        if (v58 != 0) goto L_b60;
                        v52 = 0x3f800000;
                        v51 = 0x3f80000000000000;
                        v50 = u128(0x3f800000, 0x0);
                        v49 = 0;
                        goto L_b60;
                    }
                } else {
                    v89 = *(uint64_u *)&local_e8[104];
                    v90 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v87 * 0.003921569f);
                    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                    v92 = (void *)(v89 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 12) << 6));
                    v49 = v_fmuladd32x4(v91, *(uint128_u *)(((char *)(v92)) + 48), v49);
                    v50 = v_fmuladd32x4(v91, *(uint128_u *)(((char *)(v92)) + 32), v50);
                    v51 = v_fmuladd32x4(v91, *(uint128_u *)(((char *)(v92)) + 16), v51);
                    v52 = v_fmuladd32x4(v91, *(uint128_u *)v92, v52);
                    v93 = *(uint8_t *)(((char *)(v8)) + 39);
                    v6 = (v89 & 0xffffffffffffff00) | v93;
                    if (v93 == 0) goto L_b60;
                }
                v94 = *(uint64_u *)&local_e8[104];
                v95 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v6 * 0.003921569f);
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v97 = v94 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 14) << 6);
                v52 = v_fmuladd32x4(v96, *(uint128_u *)v97, v52);
                v51 = v_fmuladd32x4(v96, *(uint128_u *)(v97 + 16), v51);
                v50 = v_fmuladd32x4(v96, *(uint128_u *)(v97 + 32), v50);
                v49 = v_fmuladd32x4(v96, *(uint128_u *)(v97 + 48), v49);
                v6 = v94;
            } else {
                if (v46 == 0) {
                    v6 = *(uint64_u *)&local_e8[88];
                    v98 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[80] + 1792) + v45);
                    if (*(uint8_t *)(v6 + v98) == 0) {
                        v99 = (void *)(*(uint64_u *)&local_e8[104] + ((uint32_t)v98 << 6));
                        sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v8, v43, v99);
                        v100 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                        v101 = *(uint32_u *)v99;
                        v102 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                        v103 = *(uint32_u *)(((char *)(v99)) + 4);
                        v104 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                        v105 = *(uint32_u *)(((char *)(v99)) + 8);
                        v106 = *(uint32_u *)(((char *)(v99)) + 24);
                        v107 = *(uint32_u *)(((char *)(v99)) + 40);
                        v108 = *(uint32_u *)(((char *)(v99)) + 56);
                        v109 = ((char *)(v99)) + 16;
                        v110 = *(uint32_u *)v109;
                        v111 = *(uint32_u *)(((char *)(v99)) + 20);
                        v112 = ((char *)(v99)) + 32;
                        v113 = *(uint32_u *)v112;
                        v114 = *(uint32_u *)(((char *)(v99)) + 36);
                        v115 = ((char *)(v99)) + 48;
                        v116 = *(uint32_u *)v115;
                        v117 = v_fmuladd32x4(v100, v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192));
                        *(uint8_t *)(*(uint64_u *)&local_e8[88] + v98) = 1;
                        v118 = *(uint32_u *)(((char *)(v99)) + 52);
                        *(uint128_t *)v99 = v_fmuladd32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
                        *(uint128_t *)v109 = v_fmuladd32x4(v104, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
                        *(uint128_t *)v112 = v_fmuladd32x4(v104, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
                        *(uint128_t *)v115 = v_fmuladd32x4(v104, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v117));
                        v6 = __clobbered_rcx;
                    }
                    v41 = *(ptr_u *)&local_e8[104];
                    v40 = *(ptr_u *)&local_e8[64];
                    v44 = *(uint64_u *)&local_128[56];
                    v119 = ((char *)(v41)) + ((uint32_t)v98 << 6);
                    v120 = *(v256_u *)v119;
                    v39 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                    *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)(v119)) + 32);
                    *(v256_u *)local_e8 = v120;
                    v42 = *(ptr_u *)&local_e8[88];
                    goto continue_b16;
                }
                sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v8, v43, local_e8);
                v52 = *(uint128_t *)local_e8;
                v51 = *(uint128_t *)&local_e8[16];
                v50 = *(uint128_t *)&local_e8[32];
                v49 = *(uint128_t *)&local_e8[48];
                v6 = __clobbered_rcx;
            }
        L_b60:
            v121 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v122 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v123 = (uint32_t)v52;
            v124 = *(uint128_t *)(((char *)((void *)a1)) + 176);
            v39 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
            v40 = *(ptr_u *)&local_e8[64];
            v44 = *(uint64_u *)&local_128[56];
            v125 = (uint32_t)v51;
            v126 = (uint32_t)v50;
            v127 = (uint32_t)v49;
            v128 = v_fmuladd32x4(v121, v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 192));
            *(uint128_t *)local_e8 = v_fmuladd32x4(v124, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
            *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v124, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
            *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v124, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
            *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v124, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v128));
            v41 = *(ptr_u *)&local_e8[104];
            v42 = *(ptr_u *)&local_e8[88];
        } else if (v46 != 0) {
            if (v46 != 1) {
                sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v8, v43, local_e8);
                v39 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                v40 = *(ptr_u *)&local_e8[64];
                v6 = __clobbered_rcx;
                v41 = *(ptr_u *)&local_e8[104];
                v42 = *(ptr_u *)&local_e8[88];
            } else {
                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                v129 = *(uint8_t *)(((char *)(v8)) + 32);
                if (v129 == 0) {
                    v130 = (v6 & 0xffffffffffffff00) | v129;
                    v131 = 0;
                    v132 = 0;
                    v133 = 0;
                    v134 = 0;
                } else {
                    v130 = *(uint64_u *)&local_e8[104];
                    v135 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v129 * 0.003921569f);
                    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                    v137 = (void *)(v130 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3)) << 6));
                    v132 = v_fmul32x4(v136, *(uint128_u *)(((char *)(v137)) + 48));
                    v133 = v_fmul32x4(v136, *(uint128_u *)(((char *)(v137)) + 32));
                    v134 = v_fmul32x4(v136, *(uint128_u *)(((char *)(v137)) + 16));
                    v131 = v_fmul32x4(v136, *(uint128_u *)v137);
                    *(uint128_t *)local_e8 = v131;
                    *(uint128_t *)&local_e8[16] = v134;
                    *(uint128_t *)&local_e8[32] = v133;
                    *(uint128_t *)&local_e8[48] = v132;
                }
                v138 = *(uint8_t *)(((char *)(v8)) + 33);
                if (v138 == 0) {
                    v139 = (v130 & 0xffffffffffffff00) | v138;
                    v140 = v129 != 0;
                } else {
                    v139 = *(uint64_u *)&local_e8[104];
                    v141 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 2) << 6;
                    v142 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v138 * 0.003921569f);
                    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
                    v144 = (void *)(v139 + v141);
                    v131 = v_fmuladd32x4(v143, *(uint128_u *)v144, v131);
                    v132 = v_fmuladd32x4(v143, *(uint128_u *)(((char *)(v144)) + 48), v132);
                    v133 = v_fmuladd32x4(v143, *(uint128_u *)(((char *)(v144)) + 32), v133);
                    v134 = v_fmuladd32x4(v143, *(uint128_u *)(((char *)(v144)) + 16), v134);
                    *(uint128_t *)local_e8 = v131;
                    *(uint128_t *)&local_e8[16] = v134;
                    *(uint128_t *)&local_e8[32] = v133;
                    *(uint128_t *)&local_e8[48] = v132;
                    v140 = 1;
                }
                v145 = *(uint8_t *)(((char *)(v8)) + 34);
                if (v145 == 0) {
                    v146 = (v139 & 0xffffffffffffff00) | v145;
                } else {
                    v146 = *(uint64_u *)&local_e8[104];
                    v147 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 4) << 6;
                    v148 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v145 * 0.003921569f);
                    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                    v150 = (void *)(v146 + v147);
                    v131 = v_fmuladd32x4(v149, *(uint128_u *)v150, v131);
                    v132 = v_fmuladd32x4(v149, *(uint128_u *)(((char *)(v150)) + 48), v132);
                    v133 = v_fmuladd32x4(v149, *(uint128_u *)(((char *)(v150)) + 32), v133);
                    v134 = v_fmuladd32x4(v149, *(uint128_u *)(((char *)(v150)) + 16), v134);
                    *(uint128_t *)local_e8 = v131;
                    *(uint128_t *)&local_e8[16] = v134;
                    *(uint128_t *)&local_e8[32] = v133;
                    *(uint128_t *)&local_e8[48] = v132;
                    v140 = 1;
                }
                v151 = *(uint8_t *)(((char *)(v8)) + 35);
                if (v151 == 0) {
                    v152 = (v146 & 0xffffffffffffff00) | v151;
                } else {
                    v152 = *(uint64_u *)&local_e8[104];
                    v153 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 6) << 6;
                    v154 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v151 * 0.003921569f);
                    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                    v156 = (void *)(v152 + v153);
                    v131 = v_fmuladd32x4(v155, *(uint128_u *)v156, v131);
                    v132 = v_fmuladd32x4(v155, *(uint128_u *)(((char *)(v156)) + 48), v132);
                    v133 = v_fmuladd32x4(v155, *(uint128_u *)(((char *)(v156)) + 32), v133);
                    v134 = v_fmuladd32x4(v155, *(uint128_u *)(((char *)(v156)) + 16), v134);
                    *(uint128_t *)local_e8 = v131;
                    *(uint128_t *)&local_e8[16] = v134;
                    *(uint128_t *)&local_e8[32] = v133;
                    *(uint128_t *)&local_e8[48] = v132;
                    v140 = 1;
                }
                v157 = *(uint8_t *)(((char *)(v8)) + 36);
                if (v157 == 0) {
                    v158 = (v152 & 0xffffffffffffff00) | v157;
                } else {
                    v158 = *(uint64_u *)&local_e8[104];
                    v159 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 8) << 6;
                    v160 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v157 * 0.003921569f);
                    v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
                    v162 = (void *)(v158 + v159);
                    v131 = v_fmuladd32x4(v161, *(uint128_u *)v162, v131);
                    v132 = v_fmuladd32x4(v161, *(uint128_u *)(((char *)(v162)) + 48), v132);
                    v133 = v_fmuladd32x4(v161, *(uint128_u *)(((char *)(v162)) + 32), v133);
                    v134 = v_fmuladd32x4(v161, *(uint128_u *)(((char *)(v162)) + 16), v134);
                    *(uint128_t *)local_e8 = v131;
                    *(uint128_t *)&local_e8[16] = v134;
                    *(uint128_t *)&local_e8[32] = v133;
                    *(uint128_t *)&local_e8[48] = v132;
                    v140 = 1;
                }
                v163 = *(uint8_t *)(((char *)(v8)) + 37);
                if (v163 == 0) {
                    v164 = (v158 & 0xffffffffffffff00) | v163;
                } else {
                    v164 = *(uint64_u *)&local_e8[104];
                    v165 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 10) << 6;
                    v166 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v163 * 0.003921569f);
                    v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                    v168 = (void *)(v164 + v165);
                    v131 = v_fmuladd32x4(v167, *(uint128_u *)v168, v131);
                    v132 = v_fmuladd32x4(v167, *(uint128_u *)(((char *)(v168)) + 48), v132);
                    v133 = v_fmuladd32x4(v167, *(uint128_u *)(((char *)(v168)) + 32), v133);
                    v134 = v_fmuladd32x4(v167, *(uint128_u *)(((char *)(v168)) + 16), v134);
                    *(uint128_t *)local_e8 = v131;
                    *(uint128_t *)&local_e8[16] = v134;
                    *(uint128_t *)&local_e8[32] = v133;
                    *(uint128_t *)&local_e8[48] = v132;
                    v140 = 1;
                }
                v169 = *(uint8_t *)(((char *)(v8)) + 38);
                if (v169 == 0) {
                    v170 = *(uint8_t *)(((char *)(v8)) + 39);
                    v6 = (v164 & 0xffffffffffffff00) | v170;
                    v39 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                    v40 = *(ptr_u *)&local_e8[64];
                    v41 = *(ptr_u *)&local_e8[104];
                    v42 = *(ptr_u *)&local_e8[88];
                    if (v170 == 0) {
                        if (v140 != 0) goto continue_b16;
                        *(uint64_u *)local_e8 = 0x3f800000;
                        *(uint64_u *)&local_e8[8] = 0;
                        *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_e8[24] = 0;
                        *(uint64_u *)&local_e8[32] = 0;
                        *(uint64_u *)&local_e8[40] = 0x3f800000;
                        v171 = 0;
                        *(uint128_t *)&local_e8[48] = v171;
                        goto continue_b16;
                    }
                } else {
                    v41 = *(ptr_u *)&local_e8[104];
                    v39 = ((struct s_1420bba80_36 *)(*(ptr_u *)&local_e8[80]));
                    v40 = *(ptr_u *)&local_e8[64];
                    v42 = *(ptr_u *)&local_e8[88];
                    v172 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v169 * 0.003921569f);
                    v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                    v174 = ((char *)(v41)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 12) << 6);
                    v131 = v_fmuladd32x4(v173, *(uint128_u *)v174, v131);
                    v132 = v_fmuladd32x4(v173, *(uint128_u *)(((char *)(v174)) + 48), v132);
                    v133 = v_fmuladd32x4(v173, *(uint128_u *)(((char *)(v174)) + 32), v133);
                    v134 = v_fmuladd32x4(v173, *(uint128_u *)(((char *)(v174)) + 16), v134);
                    *(uint128_t *)local_e8 = v131;
                    *(uint128_t *)&local_e8[16] = v134;
                    *(uint128_t *)&local_e8[32] = v133;
                    *(uint128_t *)&local_e8[48] = v132;
                    v175 = *(uint8_t *)(((char *)(v8)) + 39);
                    if (v175 == 0) {
                        v6 = v175;
                        goto continue_b16;
                    }
                    v6 = v175;
                }
                v176 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v6 * 0.003921569f);
                v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                v178 = ((char *)(v41)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_e8[96] + (v45 << 3) + 14) << 6);
                v179 = v_fmuladd32x4(v177, *(uint128_u *)(((char *)(v178)) + 48), v132);
                v180 = v_fmuladd32x4(v177, *(uint128_u *)(((char *)(v178)) + 32), v133);
                v181 = v_fmuladd32x4(v177, *(uint128_u *)(((char *)(v178)) + 16), v134);
                *(uint128_t *)local_e8 = v_fmuladd32x4(v177, *(uint128_u *)v178, v131);
                *(uint128_t *)&local_e8[16] = v181;
                *(uint128_t *)&local_e8[32] = v180;
                v6 = (uint8_t)v6;
                *(uint128_t *)&local_e8[48] = v179;
            }
        } else {
            v182 = *(uint16_u *)(v39->f0x700_64 + v45);
            if (*(uint8_t *)(((char *)(v42)) + v182) == 0) {
                sub_144f5a7f0(((struct s_1420ad210_0 *)(*(uint64_u *)&local_e8[72])), v8, v43, ((char *)(v41)) + ((uint32_t)v182 << 6));
                v42 = *(ptr_u *)&local_e8[88];
                v41 = *(ptr_u *)&local_e8[104];
                v44 = *(uint64_u *)&local_128[56];
                *(uint8_t *)(((char *)(v42)) + v182) = 1;
                v6 = __clobbered_rcx;
            }
            v183 = ((char *)(v41)) + ((uint32_t)v182 << 6);
            v184 = *(v256_u *)v183;
            *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)(v183)) + 32);
            *(v256_u *)local_e8 = v184;
        }
    continue_b16:
        v185 = v45 << 3;
        v186 = v39->f0x588_64 + v185;
        v187 = *(uint32_u *)v186;
        v188 = *(uint32_u *)(v186 + 4);
        v189 = *(uint32_u *)(v186 + 8);
        v190 = v_fmuladd32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
        v191 = ((char *)(v40)) + v185;
        *(uint128_t *)v191 = v_shuffle32x4(v190, *(uint128_u *)v191, 0, 1, 2, 7);
        *(uint128_t *)(a1->f0x40_64 + v185) = v190;
        v45 = v45 + 2;
        v8 = ((char *)(v8)) + 40;
        v43 = ((char *)(v43)) + 16;
    } while (v44 != v45);
    return;
}
