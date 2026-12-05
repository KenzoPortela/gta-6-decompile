#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434051d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bd40.h"
#include "unsorted/14001be40.h"
#include "unsorted/14001bea0.h"
#include "unsorted/14001bf00.h"
#include "unsorted/14001bf60.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402a2b00.h"
#include "unsorted/140dd66b0.h"
#include "unsorted/141035560.h"
#include "unsorted/142020e60.h"
#include "unsorted/142020f00.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/145010070.h"
#include "unsorted/1450141d0.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/145647140.h"

void sub_1434051d0(struct s_1434051d0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v9, v10, v13, v16, v18, v20, v24, v31, v33, v37, v40, v54, v57, v60, v63,
        v66, v69, v71, v80, v81, v91, v100, v102, v111, v113, v115, v133, v138, v139, v142, v145, v159,
        v162, v165, v168, v171, v174, v184;
    uint32_t v3, v8, v30, v36, v53, v59, v65, v74, v76, v78, v110, v141, v158, v164, v170;
    void *v6, *v12, *v21, *v32, *v50, *v155, *v195, *v196;
    uint8_t v7, v70, v73, v189;
    struct s_144f62a80_2 *v11;
    struct s_1434051d0_34 *v14;
    uint128_t v15, v17, v19, v22, v23, v25, v26, v27, v28, v29, v39, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v51, v56, v62, v68, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94,
        v95, v96, v97, v98, v99, v101, v103, v104, v105, v106, v107, v109, v114, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v136,
        v137, v144, v146, v147, v148, v149, v150, v151, v152, v153, v154, v156, v161, v167, v173, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v188, v190, v191, v192, v193,
        v194;
    struct s_1402a2b00_0 *v34;
    struct s_1434051d0_36 *v35;
    struct s_1434051d0_38 *v38;
    struct s_1434051d0_40 *v52;
    struct s_1434051d0_42 *v55;
    struct s_1434051d0_44 *v58;
    struct s_1434051d0_46 *v61;
    struct s_1434051d0_48 *v64;
    struct s_1434051d0_50 *v67;
    struct s_1434051d0_51 *v72, *v75;
    struct s_1434051d0_52 *v77;
    struct s_1434051d0_55 *v108;
    struct s_1434051d0_57 *v112;
    struct s_1434051d0_59 *v140;
    struct s_1434051d0_61 *v143;
    struct s_1434051d0_63 *v157;
    struct s_1434051d0_65 *v160;
    struct s_1434051d0_67 *v163;
    struct s_1434051d0_69 *v166;
    struct s_1434051d0_71 *v169;
    struct s_1434051d0_73 *v172;
    uint8_t local_3d98[28];
    uint8_t local_3d78[48];
    uint8_t local_3d38[80];
    uint8_t local_3ce8[64];
    uint8_t local_3ca8[64];
    uint8_t local_3c68[32];
    uint8_t local_3c48[15192];

    __chkstk();
    a1->f0x380_64 = 0xffffffff00000002;
    a1->f0x38c_8 = 0;
    v1 = a1->f0x2f8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14527f5c0(((void *)(v1)), 0, 0, 0);
    }
    a1->f0x388_8 = v2;
    a1->f0x38a_16 = 0;
    a1->f0x374_64 = 0;
    a1->f0x36c_64 = 0x3f800000bf800000;
    sub_141035780(((struct s_14061c3e0_34 *)(local_3c48)));
    memcpy(((char *)((void *)a1)) + 416, local_3c48, 256);
    sub_144f7ac60(local_3c48);
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)local_3c48;
    v3 = a1->f0x184_32;
    if (v3 != 0) {
        v4 = a1->f0x188_64 + 420;
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            v7 = *(uint8_t *)v6 & 0x20;
            sub_140dd66b0(((struct s_140dd66b0_0 *)(local_3c48)));
            memcpy(((char *)(v6)) - 420, local_3c48, 432);
            v5 = v5 + 432;
            *(uint8_t *)v6 = (*(uint8_t *)v6 & 0x9f) | v7;
        } while ((uint64_t)v3 * 432 != v5);
    }
    v8 = a1->f0x194_32;
    if (v8 != 0) {
        v9 = a1->f0x198_64;
        v10 = 0;
        do {
            sub_142020e60(((struct s_1402af490_44 *)(local_3c48)));
            memcpy(((void *)(v9 + v10)), local_3c48, 176);
            v10 = v10 + 176;
        } while ((uint64_t)v8 * 176 != v10);
    }
    *(uint64_u *)&local_3c48[15184] = 0;
    v11 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v11, 0);
    v13 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3c48[15184])))));
    v14 = ((struct class_146696f80 *)(*(ptr_u *)&local_3c48[15184]));
    if ((uint8_t)v13 == 0) {
        sub_140026c90(v14);
    } else {
        sub_1400e6ce0(a1, v14);
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64))) == 0) {
            v15 = 0;
        } else {
            v16 = VCALL(v14, 30)(v14, 0);
            VCALL(v14, 33)(v14, (uint32_t)v16, local_3d78);
            v15 = *(uint128_t *)&local_3d78[16];
        }
        *(uint128_t *)(((char *)((void *)a1)) + 528) = v15;
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64))) == 0) {
            v17 = u128(0x3f80000000000000, 0x0);
        } else {
            v18 = VCALL(v14, 30)(v14, 0);
            VCALL(v14, 34)(v14, (uint32_t)v18, local_3d78);
            v17 = *(uint128_t *)local_3d78;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 544) = v17;
        *(uint128_t *)(((char *)((void *)a1)) + 576) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 592) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 600) = 0x3f80000000000000;
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64))) == 0) {
            v19 = 0;
        } else {
            v20 = VCALL(v14, 30)(v14, 0);
            VCALL(v14, 33)(v14, (uint32_t)v20, local_3d78);
            v19 = *(uint128_t *)&local_3d78[16];
        }
        v21 = (void *)v14->f0x0_64;
        *(ptr_u *)&local_3ce8[32] = ((char *)((void *)v14)) + 16;
        VTCALL(v21, 17)(v14, local_3d78);
        v22 = *(uint128_t *)&local_3d78[16];
        v23 = v_fmul32x4(v19, v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v22, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v24 = VCALL(v14, 17)(v14, local_3d38);
        v25 = *(uint128_t *)local_3d38;
        v26 = (uint32_t)v23;
        *(ptr_u *)&local_3ce8[48] = a1;
        *(ptr_u *)&local_3ce8[40] = v14;
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        a1->f0x270_32 = (uint32_t)(v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25, *(uint128_u *)&local_3d38[48]))) >> 64);
        v29 = v_fround_rtz32x4(v_fmul32x4(v28, 0));
        v30 = (v24 & 0xffffffffffffff00) | 1;
        v31 = 0;
        do {
            *(uint32_u *)&local_3d38[76] = v30;
            v32 = (void *)(v31 * 432 + a1->f0x188_64);
            v33 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v14->f0x3b30_64)), (uint32_t)v31 | 4);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3d98))->ctor_2(v14, (uint8_t)v33, (uint32_t)v31);
            v34 = ((struct class_146696f80 *)(*(ptr_u *)&local_3ce8[32]));
            *(uint64_u *)&local_3ce8[56] = v31;
            *(ptr_u *)local_3d98 = (void *)&g_14669fee0;
            sub_142020f00(a1, local_3ca8, v34, (uint32_t)v31);
            v35 = ((struct s_1434051d0_36 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v36 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)VCALL(local_3d98, 1)(local_3d98)   << 2));
            v37 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v35->f0x10_64 + 128))), v36);
            v38 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v37 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v38->f0x8_64)))) {
                v39 = 0;
            } else {
                v40 = VCALL(v38, 30)(v38, (uint32_t)v37);
                VCALL(v38, 33)(v38, (uint32_t)v40, local_3d78);
                v39 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v38, 17)(v38, local_3d78);
            v41 = *(uint128_t *)&local_3d78[16];
            v42 = v_fmul32x4(v39, v_fadd32x4(v_shuffle32x4(v41, v_shuffle32x4(v41, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v38, 17)(v38, local_3d38);
            v43 = *(uint128_t *)&local_3d38[48];
            v44 = (uint32_t)v42;
            v45 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)local_3d38, v43)));
            v46 = v_shuffle32x4(v45, v43, 0, 1, 2, 7);
            v47 = v_fround_rtz32x4(v_fmul32x4(v28, v46));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v49 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v47, u128(0xc2000000c2000000, 0xc2000000c2000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v43), 0, 1, 2, 7);
            v50 = ((char *)(v32)) + 176;
            *(uint128_t *)v50 = v49;
            v51 = *(uint128_t *)local_3ca8;
            *(uint128_t *)&local_3c68[16] = v51;
            *(uint128_t *)v50 = v_shuffle32x4(v49, *(uint128_u *)&local_3c68[16], 0, 1, 6, 3);
            *(uint64_u *)(((char *)(v32)) + 192) = 0;
            *(uint64_u *)(((char *)(v32)) + 200) = 0x3f800000;
            v52 = ((struct s_1434051d0_40 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v53 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)VCALL(local_3d98, 1)(local_3d98, v51, v47, v43)   << 2));
            v54 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v52->f0x10_64 + 128))), v53);
            v55 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v54 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v55->f0x8_64)))) {
                v56 = 0;
            } else {
                v57 = VCALL(v55, 30)(v55, (uint32_t)v54);
                VCALL(v55, 33)(v55, (uint32_t)v57, local_3d78);
                v56 = *(uint128_t *)&local_3d78[16];
            }
            *(uint128_t *)(((char *)(v32)) + 208) = v56;
            v58 = ((struct s_1434051d0_44 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v59 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)VCALL(local_3d98, 1)(local_3d98)   << 2));
            v60 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v58->f0x10_64 + 128))), v59);
            v61 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v60 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v61->f0x8_64)))) {
                v62 = u128(0x3f80000000000000, 0x0);
            } else {
                v63 = VCALL(v61, 30)(v61, (uint32_t)v60);
                VCALL(v61, 33)(v61, (uint32_t)v63, local_3d78);
                v62 = *(uint128_t *)local_3d78;
            }
            *(uint128_t *)(((char *)(v32)) + 224) = v62;
            *(uint64_u *)(((char *)(v32)) + 240) = 0;
            *(uint64_u *)(((char *)(v32)) + 248) = 0x3f80000000000000;
            v64 = ((struct s_1434051d0_48 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v65 = *(uint32_u *)(g_14669fec8 + ((int64_t)(int32_t)VCALL(local_3d98, 1)(local_3d98)   << 2));
            v66 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v64->f0x10_64 + 128))), v65);
            v67 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            if ((uint32_t)v66 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v67->f0x8_64)))) {
                v68 = u128(0x3f80000000000000, 0x0);
            } else {
                v69 = VCALL(v67, 30)(v67, (uint32_t)v66);
                VCALL(v67, 34)(v67, (uint32_t)v69, local_3d78);
                v68 = *(uint128_t *)local_3d78;
            }
            *(uint128_t *)(((char *)(v32)) + 256) = v68;
            *(uint128_t *)(((char *)(v32)) + 272) = 0;
            *(uint64_u *)(((char *)(v32)) + 288) = 0;
            *(uint64_u *)(((char *)(v32)) + 296) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v32)) + 304) = 0;
            *(uint64_u *)(((char *)(v32)) + 312) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v32)) + 320) = 0;
            *(uint64_u *)(((char *)(v32)) + 328) = 0x3f80000000000000;
            v70 = 1;
            v71 = 0;
            do {
                v72 = ((struct s_1434051d0_51 *)(*(ptr_u *)&local_3d98[8]));
                v73 = v70 & 1;
                if (v73 == 0) {
                    v74 = (uint32_t)VCALL(v72, 4)(v72, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_3d98[24] << 2)));
                    v75 = v74 != -1 ? v72 : NULL;
                    v76 = v74;
                } else {
                    v77 = (struct s_1434051d0_52 *)v72->f0x3b30_64;
                    v78 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)VCALL(local_3d98, 1)(local_3d98)   << 2));
                    v76 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v77->f0x10_64 + 128))), v78);
                    v75 = ((struct s_1434051d0_51 *)(*(ptr_u *)&local_3d98[8]));
                }
                if (v76 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v75->f0x8_64)))) {
                    v79 = 0;
                } else {
                    v80 = VCALL(v75, 30)(v75, v76);
                    VCALL(v75, 33)(v75, (uint32_t)v80, local_3d78);
                    v79 = *(uint128_t *)&local_3d78[16];
                }
                v81 = v71 * 48 + (uint64_t)v32;
                VCALL(v75, 17)(v75, local_3d78);
                v82 = *(uint128_t *)&local_3d78[16];
                v83 = v_fmul32x4(v79, v_fadd32x4(v_shuffle32x4(v82, v_shuffle32x4(v82, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                VCALL(v75, 17)(v75, local_3d38);
                v84 = *(uint128_t *)&local_3d38[48];
                v85 = (uint32_t)v83;
                v86 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)local_3d38, v84)));
                v87 = v_shuffle32x4(v86, v84, 0, 1, 2, 7);
                v88 = v_fround_rtz32x4(v_fmul32x4(v28, v87));
                v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
                *(uint128_t *)(v81 + 16) = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v88, u128(0xc2000000c2000000, 0xc2000000c2000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v84), 0, 1, 2, 7);
                if (v76 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v75->f0x8_64)))) {
                    v90 = 0;
                } else {
                    v91 = VCALL(v75, 30)(v75, v76, v88, v84);
                    VCALL(v75, 33)(v75, (uint32_t)v91, local_3d78);
                    v90 = *(uint128_t *)&local_3d78[16];
                }
                VCALL(v75, 17)(v75, local_3d78);
                v92 = *(uint128_t *)&local_3d78[16];
                v93 = v_fmul32x4(v90, v_fadd32x4(v_shuffle32x4(v92, v_shuffle32x4(v92, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                VCALL(v75, 17)(v75, local_3d38);
                v94 = *(uint128_t *)&local_3d38[48];
                v95 = (uint32_t)v93;
                v96 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)local_3d38, v94)));
                v97 = v_shuffle32x4(v96, v94, 0, 1, 2, 7);
                v98 = v_fround_rtz32x4(v_fmul32x4(v28, v97));
                v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
                *(uint128_t *)v81 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v98, u128(0xc2000000c2000000, 0xc2000000c2000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v94), 0, 1, 2, 7);
                *(uint128_t *)(v81 + 32) = 0;
                v70 = 0;
                v71 = 1;
            } while (v73 != 0);
            v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            *(uint128_t *)local_3c68 = v_shuffle32x4(v_fmul32x4(v29, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v100 << 64) | v100, 0, 1, -1, 4);
            sub_1400deab0(local_3d78, v32, local_3c68);
            v14 = ((struct class_146696f80 *)(*(ptr_u *)&local_3ce8[40]));
            *(uint128_t *)(((char *)(v32)) + 112) = *(uint128_t *)local_3d78;
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64))) == 0) {
                v101 = 0;
            } else {
                v102 = VCALL(v14, 30)(v14, 0, local_3c68);
                VCALL(v14, 33)(v14, (uint32_t)v102, local_3d78);
                v101 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v14, 17)(v14, local_3d78);
            v103 = *(uint128_t *)&local_3d78[16];
            v104 = v_fmul32x4(v101, v_fadd32x4(v_shuffle32x4(v103, v_shuffle32x4(v103, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v14, 17)(v14, local_3d38);
            v105 = (uint32_t)v104;
            v106 = v_shuffle32x4(v104, v104, 2, 2, 6, 6);
            v107 = *(uint128_t *)&local_3d38[48];
            v108 = ((struct s_1434051d0_55 *)(*(ptr_u *)(*(uint64_u *)&local_3d98[8] + 0x3b30)));
            v109 = v_fmuladd32x4(v106, *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)local_3d38, v107)));
            v110 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)VCALL(local_3d98, 1)(local_3d98, v106)   << 2));
            v111 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v108->f0x10_64 + 128))), v110);
            v112 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d98[8]));
            v113 = sub_144e05fa0(((struct class_146699e40 *)(v112->f0x8_64)));
            a1 = ((struct s_1400c82f0_0 *)(*(ptr_u *)&local_3ce8[48]));
            if ((uint32_t)v111 == (uint32_t)v113) {
                v114 = 0;
            } else {
                v115 = VCALL(v112, 30)(v112, (uint32_t)v111);
                VCALL(v112, 33)(v112, (uint32_t)v115, local_3d78);
                v114 = *(uint128_t *)&local_3d78[16];
            }
            v116 = v_shuffle32x4(v109, v107, 0, 1, 2, 7);
            v117 = v_fround_rtz32x4(v_fmul32x4(v28, v116));
            v118 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
            v119 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v117, u128(0xc2000000c2000000, 0xc2000000c2000000), v116), 4, 5, 2, 3), v_add16x8(v107, v_shuffle32x4(v118, v118, 0, 0, 0, 0)), 0, 1, 2, 7);
            VCALL(v112, 17)(v112, local_3d78);
            v120 = *(uint128_t *)&local_3d78[16];
            v121 = v_fmul32x4(v114, v_fadd32x4(v_shuffle32x4(v120, v_shuffle32x4(v120, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v112, 17)(v112, local_3d38);
            v122 = *(uint128_t *)&local_3d38[48];
            v123 = (uint32_t)v121;
            v124 = v_fmuladd32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), *(uint128_u *)local_3d38, v122)));
            v125 = v_shuffle32x4(v124, v122, 0, 1, 2, 7);
            v126 = v_fround_rtz32x4(v_fmul32x4(v28, v125));
            v127 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
            v128 = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), v125), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v122), 0, 1, 2, 7);
            *(uint128_t *)&local_3ca8[48] = v_sub16x8(v119, v128);
            v129 = v_shuffle32x4(v_fsub32x4(v119, v128), *(uint128_u *)&local_3ca8[48], 0, 1, 2, 7);
            v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v131 = *(uint128_t *)v32;
            *(uint128_t *)&local_3ca8[32] = v131;
            v132 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v129), v131), *(uint128_u *)&local_3ca8[32], 0, 1, 2, 7);
            v133 = *(uint64_u *)&local_3ce8[56];
            v134 = v_fround_rtz32x4(v_fmul32x4(v28, v132));
            v135 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v134));
            v136 = v_shuffle32x4(v132, v_fmuladd32x4(v_fneg32x4(v134), u128(0x4200000042000000, 0x4200000042000000), v132), 4, 5, 2, 3);
            *(uint128_t *)(((char *)(v32)) + 96) = v_shuffle32x4(v136, v_add16x8(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v132), 0, 1, 2, 7);
            v137 = *(uint128_t *)(((char *)(v32)) + 48);
            *(uint128_t *)(((char *)(v32)) + 128) = *(uint128_t *)v32;
            *(uint128_t *)(((char *)(v32)) + 144) = v137;
            v138 = v133 * 176 + a1->f0x198_64;
            v139 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v14->f0x3b30_64)), (uint32_t)v133 | 2);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3ce8))->ctor_2(v14, (uint8_t)v139, (uint32_t)v133);
            *(ptr_u *)local_3ce8 = (void *)&g_14669bc60;
            v140 = ((struct s_1434051d0_59 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v141 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_3ce8))) << 2));
            v142 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v140->f0x10_64 + 128))), v141);
            v143 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v142 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v143->f0x8_64)))) {
                v144 = 0;
            } else {
                v145 = VCALL(v143, 30)(v143, (uint32_t)v142, v136, v122);
                VCALL(v143, 33)(v143, (uint32_t)v145, local_3d78);
                v144 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v143, 17)(v143, local_3d78);
            v146 = *(uint128_t *)&local_3d78[16];
            v147 = v_fmul32x4(v144, v_fadd32x4(v_shuffle32x4(v146, v_shuffle32x4(v146, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v143, 17)(v143, local_3d38);
            v148 = *(uint128_t *)&local_3d38[48];
            v149 = (uint32_t)v147;
            v150 = v_fmuladd32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), *(uint128_u *)local_3d38, v148)));
            v151 = v_shuffle32x4(v150, v148, 0, 1, 2, 7);
            v152 = v_fround_rtz32x4(v_fmul32x4(v28, v151));
            v153 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v152));
            v154 = v_shuffle32x4(v_shuffle32x4(v150, v_fmuladd32x4(v152, u128(0xc2000000c2000000, 0xc2000000c2000000), v151), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v148), 0, 1, 2, 7);
            v155 = (void *)(v138 + 48);
            *(uint128_t *)v155 = v154;
            v156 = *(uint128_t *)local_3ca8;
            *(uint128_t *)&local_3ca8[16] = v156;
            *(uint128_t *)v155 = v_shuffle32x4(v154, *(uint128_u *)&local_3ca8[16], 0, 1, 6, 3);
            *(uint64_u *)(v138 + 64) = 0;
            *(uint64_u *)(((char *)((void *)(v138 + 64))) + 8) = 0x3f800000;
            v157 = ((struct s_1434051d0_63 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v158 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)VCALL(local_3ce8, 1)(local_3ce8, v156, v152, v148)   << 2));
            v159 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v157->f0x10_64 + 128))), v158);
            v160 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v159 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v160->f0x8_64)))) {
                v161 = 0;
            } else {
                v162 = VCALL(v160, 30)(v160, (uint32_t)v159);
                VCALL(v160, 33)(v160, (uint32_t)v162, local_3d78);
                v161 = *(uint128_t *)&local_3d78[16];
            }
            *(uint128_t *)(v138 + 80) = v161;
            v163 = ((struct s_1434051d0_67 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v164 = *(uint32_u *)(g_14669f8d0 + ((int64_t)(int32_t)VCALL(local_3ce8, 1)(local_3ce8)   << 2));
            v165 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v163->f0x10_64 + 128))), v164);
            v166 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v165 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v166->f0x8_64)))) {
                v167 = 0;
            } else {
                v168 = VCALL(v166, 30)(v166, (uint32_t)v165);
                VCALL(v166, 33)(v166, (uint32_t)v168, local_3d78);
                v167 = *(uint128_t *)&local_3d78[16];
            }
            *(uint128_t *)(v138 + 96) = v167;
            *(v256_u *)(v138 + 112) = v256(0, 0, 0, 0);
            v169 = ((struct s_1434051d0_71 *)(*(ptr_u *)(*(uint64_u *)&local_3ce8[8] + 0x3b30)));
            v170 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)VCALL(local_3ce8, 1)(local_3ce8)   << 2));
            v171 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v169->f0x10_64 + 128))), v170);
            v172 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ce8[8]));
            if ((uint32_t)v171 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v172->f0x8_64)))) {
                v173 = 0;
            } else {
                v174 = VCALL(v172, 30)(v172, (uint32_t)v171);
                VCALL(v172, 33)(v172, (uint32_t)v174, local_3d78);
                v173 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v172, 17)(v172, local_3d78);
            v175 = *(uint128_t *)&local_3d78[16];
            v176 = v_fmul32x4(v173, v_fadd32x4(v_shuffle32x4(v175, v_shuffle32x4(v175, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v172, 17)(v172, local_3d38);
            v177 = *(uint128_t *)&local_3d38[48];
            v178 = (uint32_t)v176;
            v179 = v_fmuladd32x4(v_shuffle32x4(v176, v176, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), *(uint128_u *)local_3d38, v177)));
            v180 = v_shuffle32x4(v179, v177, 0, 1, 2, 7);
            v181 = v_fround_rtz32x4(v_fmul32x4(v28, v180));
            v182 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v181));
            *(uint128_t *)(v138 + 16) = v_shuffle32x4(v_shuffle32x4(v179, v_fmuladd32x4(v181, u128(0xc2000000c2000000, 0xc2000000c2000000), v180), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v177), 0, 1, 2, 7);
            if ((uint32_t)v171 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v172->f0x8_64)))) {
                v183 = 0;
            } else {
                v184 = VCALL(v172, 30)(v172, (uint32_t)v171, v181, v177);
                VCALL(v172, 33)(v172, (uint32_t)v184, local_3d78);
                v183 = *(uint128_t *)&local_3d78[16];
            }
            VCALL(v172, 17)(v172, local_3d78);
            v185 = *(uint128_t *)&local_3d78[16];
            v186 = v_fmul32x4(v183, v_fadd32x4(v_shuffle32x4(v185, v_shuffle32x4(v185, *(uint128_u *)&local_3d78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v172, 17)(v172, local_3d38);
            v187 = *(uint128_t *)&local_3d38[48];
            v188 = (uint32_t)v186;
            v189 = *(uint8_t *)&local_3d38[76] & 1;
            v190 = v_fmuladd32x4(v_shuffle32x4(v186, v186, 2, 2, 6, 6), *(uint128_u *)&local_3d38[32], v_fmuladd32x4(v_shuffle32x4(v186, v186, 1, 1, 5, 5), *(uint128_u *)&local_3d38[16], v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), *(uint128_u *)local_3d38, v187)));
            v191 = v_shuffle32x4(v190, v187, 0, 1, 2, 7);
            v192 = v_fround_rtz32x4(v_fmul32x4(v28, v191));
            v193 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v192));
            v194 = v_add16x8(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v187);
            *(uint128_t *)v138 = v_shuffle32x4(v_shuffle32x4(v190, v_fmuladd32x4(v192, u128(0xc2000000c2000000, 0xc2000000c2000000), v191), 4, 5, 2, 3), v194, 0, 1, 2, 7);
            *(uint128_t *)(v138 + 32) = 0;
            v30 = 0;
            v31 = 1;
        } while (v189 != 0);
        v195 = *(ptr_u *)&local_3c48[15184];
        if (v195 == NULL) {
            return;
        }
        if ((uint32_t)VCALL(v195, 1)(v195, v194, v192, v187)   == 2) {
            sub_1400d4250(a1, ((struct class_146696f80 *)(*(uint64_u *)&local_3c48[15184])));
        }
    }
    v196 = *(ptr_u *)&local_3c48[15184];
    if (v196 == NULL) {
        return;
    }
    VCALL(v196, 0)(v196, 0);
    return;
}
