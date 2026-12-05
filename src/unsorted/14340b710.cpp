#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14340b710.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bd40.h"
#include "unsorted/14001bdc0.h"
#include "unsorted/14001bf60.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400b1dd0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14156c390.h"
#include "unsorted/141603540.h"
#include "unsorted/141734500.h"
#include "unsorted/14300cfb0.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145010070.h"
#include "unsorted/1450141d0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/14536b740.h"

void sub_14340b710(struct class_146401f40 *a1, void *a2, struct s_14340b710_2 *a3, void *a4)
{
    uint64_t v1, v5, v9, v13, v26, v28, v29, v39, v49, v81, v88, v91, v94, v100, v102, v105, v107, v110,
        v117, v124, v127, v130, v136, v138, v140, v141, v143, v249;
    struct s_14340b710_33 *v2;
    uint32_t v3, v7, v10, v19, v20, v22, v23, v24, v25, v31, v32, v33, v34, v35, v36, v78, v90, v103,
        v108, v114, v126, v139, v142, v247;
    void *v4, *v16, *v47, *v111, *v144;
    struct s_14340b710_36 *v6;
    struct s_14340b710_38 *v8, *v106;
    struct s_14340b710_39 *v11;
    uint128_t v12, v42, v43, v44, v45, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v79, v80, v82, v83, v84, v85, v86,
        v87, v93, v95, v96, v97, v98, v99, v101, v104, v109, v113, v115, v116, v118, v119, v120, v121,
        v122, v123, v129, v131, v132, v133, v134, v135, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v248, v250, v251, v252,
        v253;
    struct s_14340b710_41 *v14;
    struct s_14300cfb0_0 *v15;
    struct s_14340b710_42 *v17;
    struct s_14340b710_43 *v18;
    struct s_14340b710_45 *v21;
    struct s_14340b710_44 *v27;
    uint8_t v30;
    struct s_14340b710_46 *v37;
    int32_t v38, v46;
    v256_t v40, v41, v50, v51;
    int16_t v48;
    struct s_14340b710_53 *v76;
    struct s_14340b710_55 *v89;
    struct s_14340b710_57 *v92;
    struct s_14340b710_47 *v112;
    struct s_14340b710_49 *v125;
    struct s_14340b710_51 *v128;
    struct s_14340b710_52 *v137;
    float v195;
    struct s_14340b710_58 *v246;
    uint8_t local_1d8[112];
    uint8_t local_160[8];
    uint8_t local_158[32];
    uint8_t local_138[48];
    uint8_t local_100[20];

    v1 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v1, 0);
    *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
    v2 = ((struct s_14340b710_33 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
    v3 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8))) << 2));
    *(uint32_u *)&local_1d8[80] = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v2->f0x10_64 + 128))), v3);
    v4 = (void *)a3->f0x3b30_64;
    *(uint64_u *)&local_1d8[96] = *(uint64_u *)&local_1d8[8];
    v5 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v4)), 3);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v5, 1);
    *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
    v6 = ((struct s_14340b710_36 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
    v7 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8))) << 2));
    *(uint32_u *)&local_1d8[64] = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v6->f0x10_64 + 128))), v7);
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[8]));
    v9 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 1);
    *(ptr_u *)&local_1d8[8] = a3;
    *(uint8_t *)&local_1d8[16] = v9;
    *(ptr_u *)local_1d8 = (void *)&g_14669b2b0;
    sub_14505efe0(((struct class_14669edf0 *)(local_1d8)), ((struct s_144dfbe50_1 *)(local_138)), 0);
    v10 = *(uint32_u *)&local_138[8];
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v12 = u128(0x3f80000000000000, 0x0);
    } else {
        v13 = VCALL(v11, 30)(v11, v10);
        VCALL(v11, 33)(v11, (uint32_t)v13, local_1d8);
        v12 = *(uint128_t *)local_1d8;
    }
    *(uint128_t *)a2 = v12;
    v14 = (struct s_14340b710_41 *)sub_144f3f020(*(uint32_u *)(a1->f0x138_64 + 156));
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_14300cfb0_0 *)v14->f0x30_64;
    v16 = (void *)v14->f0x40_64;
    v17 = (struct s_14340b710_42 *)sub_1406d44d0(v15, v16, 0xbe4e7853);
    v18 = (struct s_14340b710_43 *)sub_1406d44d0(v15, v16, 0xdda3de12);
    if (v17 != NULL) {
        v19 = v17->f0x8_32;
        if (v19 != 0x1ffff) {
            v20 = v19 & 0x1ffff;
            if (v20 == 0x1ffff) {
                return;
            }
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
            if (v21 == NULL) {
                return;
            }
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2));
            v23 = (v22 >> 17) & 0x3ff;
            if (v23 != v19 >> 22) {
                return;
            }
            v24 = v21->f0x30_32;
            v25 = v22 & v24;
            if (v25 != v24) {
                return;
            }
            v26 = v20 * v21->f0x8_32 + v21->f0x0_64;
            v27 = (struct s_14340b710_44 *)(uint64_t)v24;
            v28 = v25;
            v29 = v23;
            v30 = 1;
            goto L_b18;
        }
    }
    if (v18 == NULL) {
        return;
    }
    v31 = v18->f0x8_32;
    if (v31 == 0x1ffff) {
        return;
    }
    v32 = v31 & 0x1ffff;
    if (v32 == 0x1ffff) {
        return;
    }
    v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
    if (v27 == NULL) {
        return;
    }
    v33 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v32 << 2));
    v34 = (v33 >> 17) & 0x3ff;
    if (v34 != v31 >> 22) {
        return;
    }
    v35 = v27->f0x30_32;
    v36 = v33 & v35;
    if (v36 != v35) {
        return;
    }
    v26 = v32 * v27->f0x8_32 + v27->f0x0_64;
    v28 = v36;
    v29 = v34;
    v30 = 0;
L_b18:
    if (v26 == 0) {
        return;
    }
    v37 = (struct s_14340b710_46 *)VCALL(v26, 21)(v26, v27, v28, v29);
    if (v37 == NULL) {
        return;
    }
    sub_14006e840(v37, ((struct s_14002cac0_1 *)(local_160)), 0x5eb11eed);
    if (*(uint8_t *)local_160 != 1) {
        return;
    }
    v38 = *(uint32_u *)&local_160[4];
    if (v38 == -1) {
        v39 = v37->f0x0_64 + (uint64_t)v37->f0x1d8_32 * 48;
        v40 = *(v256_u *)v39;
        v41 = *(v256_u *)(v39 + 16);
        v42 = trunc128_256(v41);
        v43 = extract128_256(v41, 128);
        v44 = trunc128_256(v40);
        v45 = extract128_256(v40, 128);
    } else {
        v46 = v37->f0x1d8_32;
        v47 = (void *)v37->f0x0_64;
        v48 = *(uint16_u *)(((char *)(v47)) + (int64_t)v46 * 96 + ((int64_t)v38 << 1) + 48);
        if (v48 == -1) {
            sub_144da5ae0(v37, local_1d8, (uint32_t)v38);
            goto L_b27;
        }
        v49 = (int64_t)v48 * 48 + ((uint64_t)v47 + (uint64_t)(uint32_t)v46 * 48);
        v50 = *(v256_u *)(v49 + 48);
        v51 = *(v256_u *)(v49 + 64);
        v42 = trunc128_256(v51);
        v43 = extract128_256(v51, 128);
        v44 = trunc128_256(v50);
        v45 = extract128_256(v50, 128);
    }
    *(v256_u *)&local_1d8[16] = concat256_128(v43, v42);
    *(v256_u *)local_1d8 = concat256_128(v45, v44);
L_b27:
    v52 = *(uint128_t *)(((char *)(a4)) + 48);
    v53 = *(uint32_u *)&local_1d8[16];
    v54 = *(uint32_u *)&local_1d8[20];
    v55 = *(uint32_u *)&local_1d8[24];
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v58 = v_fmuladd32x4(v56, *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)a4, v52)));
    v59 = v_shuffle32x4(v58, v52, 0, 1, 2, 7);
    v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v59));
    v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
    v62 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v52), 0, 1, 2, 7);
    VCALL(a3, 17)(a3, local_1d8, v56, v52);
    v63 = *(uint128_t *)&local_1d8[48];
    *(uint128_t *)&local_138[32] = v_sub16x8(v62, v63);
    v64 = v_shuffle32x4(v_fsub32x4(v62, v63), *(uint128_u *)&local_138[32], 0, 1, 2, 7);
    v65 = *(uint128_t *)&local_1d8[16];
    v66 = *(uint128_t *)&local_1d8[32];
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v64);
    v69 = *(uint128_t *)local_1d8;
    v70 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
    v71 = v_fadd32x4(v_shuffle32x4(v65, v_shuffle32x4(v66, v65, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v_shuffle32x4(v69, v66, 0, 4, 1, 5);
    v73 = v_shuffle32x4(v72, v70, 2, 6, 3, 7);
    v74 = (uint32_t)v68;
    v75 = rcpps(v71);
    if (v30 == 0) {
        VCALL(a3, 12)(a3, local_100, 0x32c444de, v73);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_1d8)));
        v76 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_100));
        v77 = *(uint128_t *)&local_1d8[48];
        v78 = *(uint32_u *)&local_100[16];
        if (v78 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v76->f0x8_64)))) {
            v79 = u128(0x3f80000000000000, 0x0);
            v80 = 0;
        } else {
            v81 = VCALL(v76, 30)(v76, v78);
            VCALL(v76, 33)(v76, (uint32_t)v81, local_158);
            v79 = *(uint128_t *)local_158;
            v80 = *(uint128_t *)&local_158[16];
        }
        v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
        v83 = v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7));
        v84 = v_fmuladd32x4(v83, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
        v85 = v_fadd32x4(v84, v84);
        v86 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
        v87 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
        v88 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_158))->ctor_2(a3, (uint8_t)v88, 0);
        *(ptr_u *)local_158 = (void *)&g_14669bc60;
        v89 = ((struct s_14340b710_55 *)(*(ptr_u *)(*(uint64_u *)&local_158[8] + 0x3b30)));
        v90 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_158))) << 2));
        v91 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v89->f0x10_64 + 128))), v90);
        v92 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_158[8]));
        if ((uint32_t)v91 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v92->f0x8_64)))) {
            v93 = 0;
        } else {
            v94 = VCALL(v92, 30)(v92, (uint32_t)v91, v86, v87);
            VCALL(v92, 33)(v92, (uint32_t)v94, local_1d8);
            v93 = *(uint128_t *)&local_1d8[16];
        }
        v95 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7)), v85, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v83, v87, v_fmul32x4(v86, v82)), v_fadd32x4(v77, v80)))), v93);
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v100, 0);
        *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
        sub_144e48af0(((struct s_14212dc80_1 *)(local_1d8)), local_158);
        v101 = v_fmuladd32x4(u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148), *(uint128_u *)local_158, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98));
        v102 = sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)));
        v103 = *(uint32_u *)&local_1d8[64];
        if (v103 == (uint32_t)v102) {
            v104 = 0;
        } else {
            v105 = VCALL(v8, 30)(v8, v103);
            VCALL(v8, 33)(v8, (uint32_t)v105, local_1d8);
            v104 = *(uint128_t *)&local_1d8[16];
        }
        v106 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[96]));
        v107 = sub_144e05fa0(((struct class_146699e40 *)(v106->f0x8_64)));
        v108 = *(uint32_u *)&local_1d8[80];
        if (v108 == (uint32_t)v107) {
            v109 = 0;
        } else {
            VCALL(v106, 30)(v106, v108,   &v110);
            v111 = (void *)v106->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v111)) + 264))(v106, (uint32_t)v110, local_1d8, v111);
            v109 = *(uint128_t *)&local_1d8[16];
        }
    } else {
        VCALL(a3, 12)(a3, local_100, 0x3b8c0938, v73);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_1d8)));
        v112 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_100));
        v113 = *(uint128_t *)&local_1d8[48];
        v114 = *(uint32_u *)&local_100[16];
        if (v114 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v112->f0x8_64)))) {
            v115 = u128(0x3f80000000000000, 0x0);
            v116 = 0;
        } else {
            v117 = VCALL(v112, 30)(v112, v114);
            VCALL(v112, 33)(v112, (uint32_t)v117, local_158);
            v115 = *(uint128_t *)local_158;
            v116 = *(uint128_t *)&local_158[16];
        }
        v118 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
        v119 = v_fneg32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7));
        v120 = v_fmuladd32x4(v119, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v118, v_shuffle32x4(v113, v113, 2, 0, 5, 7)));
        v121 = v_fadd32x4(v120, v120);
        v122 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
        v123 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
        v124 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 3);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_158))->ctor_2(a3, (uint8_t)v124, 1);
        *(ptr_u *)local_158 = (void *)&g_14669bc60;
        v125 = ((struct s_14340b710_49 *)(*(ptr_u *)(*(uint64_u *)&local_158[8] + 0x3b30)));
        v126 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_158))) << 2));
        v127 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v125->f0x10_64 + 128))), v126);
        v128 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_158[8]));
        if ((uint32_t)v127 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v128->f0x8_64)))) {
            v129 = 0;
        } else {
            v130 = VCALL(v128, 30)(v128, (uint32_t)v127, v122, v123);
            VCALL(v128, 33)(v128, (uint32_t)v130, local_1d8);
            v129 = *(uint128_t *)&local_1d8[16];
        }
        v131 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v115, v115, 3, 3, 7, 7)), v121, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v119, v123, v_fmul32x4(v122, v118)), v_fadd32x4(v113, v116)))), v129);
        v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = rsqrtps(v134);
        v136 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 3);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a3, (uint8_t)v136, 1);
        *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
        sub_144e48af0(((struct s_14212dc80_1 *)(local_1d8)), local_158);
        v101 = v_fmuladd32x4(u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148), *(uint128_u *)local_158, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v134));
        v137 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[96]));
        v138 = sub_144e05fa0(((struct class_146699e40 *)(v137->f0x8_64)));
        v139 = *(uint32_u *)&local_1d8[80];
        if (v139 == (uint32_t)v138) {
            v104 = 0;
        } else {
            v140 = VCALL(v137, 30)(v137, v139);
            VCALL(v137, 33)(v137, (uint32_t)v140, local_1d8);
            v104 = *(uint128_t *)&local_1d8[16];
        }
        v141 = sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)));
        v142 = *(uint32_u *)&local_1d8[64];
        if (v142 == (uint32_t)v141) {
            v109 = 0;
        } else {
            VCALL(v8, 30)(v8, v142,   &v143);
            v144 = (void *)v8->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v144)) + 264))(v8, (uint32_t)v143, local_1d8, v144);
            v109 = *(uint128_t *)&local_1d8[16];
        }
    }
    v145 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v69, v66, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v73, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v72, v70, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v75, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75))), v104);
    v146 = v_fsub32x4(v109, v104);
    *(uint128_t *)&local_1d8[80] = v146;
    v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
    v150 = rsqrtps(v149);
    v151 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150);
    v152 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v149) & v_fmul32x4(v151, v149);
    v153 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v156 = rsqrtps(v155);
    v157 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156);
    v158 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v157, v155);
    v159 = v_fmul32x4(v152, v_fadd32x4(v158, v158));
    v160 = rcpps(v159);
    v161 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v159, u128(0xbf800000bf800000, 0xbf800000bf800000))), v160, v160), v_fmuladd32x4(v158, v158, v_fneg32x4(v_fmuladd32x4(v101, v101, v_fneg32x4(v_fmul32x4(v152, v152)))))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v162 = v_fmul32x4(v161, v161);
    v163 = v161 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v164 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163);
    v165 = v_fmuladd32x4(v_fmul32x4(v162, v162), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v166 = rsqrtps(v164);
    v167 = v_fmul32x4(v157, v145);
    v168 = v_shuffle32x4(v167, v167, 1, 2, 4, 7);
    v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v164) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164);
    v170 = v_fmul32x4(v146, v151);
    v171 = v_shuffle32x4(v_fmul32x4(v170, v167), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1d8[64] = v167;
    *(uint128_t *)&local_1d8[96] = v145;
    v172 = v_select32x4(v161, v_fmuladd32x4(v_fneg32x4(v165), v169, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v165, v169));
    v173 = v_shuffle32x4(v167, v167, 2, 0, 5, 7);
    v174 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
    v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v175, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v176 = u128(0x3f80000000000000, 0x0);
    } else {
        v177 = v145 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v178 = (uint32_t)v177;
        v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
        v180 = v_shuffle32x4(v177, v177, 1, 1, 5, 5);
        v181 = v_shuffle32x4(v177, v177, 2, 2, 6, 6);
        v182 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v175, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v179, v180), v_select32x4(v_fcmp_olt32x4(v179, v181), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v180, v181), 0x3f80000000000000, u128(0x3f800000, 0x0))), v170);
        v183 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v173), v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v168, v_shuffle32x4(v182, v182, 2, 0, 5, 7))), v_fadd32x4(v175, 0x3f800000), 0, 1, 2, 4);
        v184 = v_fmul32x4(v183, v183);
        v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
        v187 = rsqrtps(v186);
        v176 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v183);
    }
    v188 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v176, v176, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v189 = v188 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v190 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v189);
    v191 = v_fmul32x4(v188, v188);
    v192 = v_fmuladd32x4(v_fmul32x4(v191, v191), v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v193 = rsqrtps(v190);
    v194 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v190) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v190);
    v195 = as_f32((uint32_t)v_select32x4(v188, v_fmuladd32x4(v_fneg32x4(v192), v194, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v192, v194)));
    if (!(v195 + v195 > as_f32((uint32_t)v172))) {
        return;
    }
    *(uint128_t *)&local_138[16] = v170;
    v196 = v_fmul32x4(v172, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v197 = v_fadd32x4(v196, (v196 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v198 = v_ftosi_rtz32x4(v197);
    v199 = v_sitof32x4(v198);
    v200 = v_fmuladd32x4(v199, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v199, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v172, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v201 = v_fmul32x4(v200, v200);
    v202 = v_fmuladd32x4(v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v201, v200), v200);
    v203 = v_fmuladd32x4(v201, v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v204 = v198 & u128(0x100000001, 0x100000001);
    v205 = v_select32x4(v_sub32x4(0, v204), v202, v203);
    v206 = v_select32x4(v_eq32x4(v204, 0), v202, v203);
    v207 = *(uint128_t *)&local_1d8[96];
    v208 = v_select32x4(v_eq32x4(v_sub32x4(v198, v_eq32x4(v197, v197)) & u128(0x200000002, 0x200000002), 0), v205, v205 ^ u128(0x8000000080000000, 0x8000000080000000));
    v209 = *(uint128_t *)&local_1d8[80];
    v210 = *(uint128_t *)&local_138[16];
    v211 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v209, v209, 1, 2, 4, 7)), v_shuffle32x4(v207, v207, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7), v_shuffle32x4(v207, v207, 1, 2, 4, 7)));
    v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
    v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
    v215 = rsqrtps(v214);
    v216 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215), v211), v_select32x4(v_eq32x4(v198 & u128(0x200000002, 0x200000002), 0), v206, v206 ^ u128(0x8000000080000000, 0x8000000080000000))), v208, 0, 1, 2, 7);
    v217 = v_shuffle32x4(v216, v216, 1, 2, 4, 7);
    v218 = v_fneg32x4(v_shuffle32x4(v216, v216, 2, 0, 5, 7));
    v219 = v_fmuladd32x4(v218, v168, v_fmul32x4(v217, v173));
    v220 = v_fadd32x4(v219, v219);
    v221 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
    v223 = v_fadd32x4(v_fmuladd32x4(v220, v_shuffle32x4(v208, v208, 3, 3, 7, 7), *(uint128_u *)&local_1d8[64]), v_fmuladd32x4(v218, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v220, v220, 2, 0, 5, 7), v217)));
    v224 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v225 = rsqrtps(v224);
    v226 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v229 = rsqrtps(v228);
    v230 = v_fmul32x4(v210, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225));
    v231 = v_fmul32x4(v223, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v228), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229));
    v232 = v_shuffle32x4(v_fmul32x4(v231, v230), 0, 0, 1, 2, 7);
    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v234) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v235 = u128(0x3f80000000000000, 0x0);
    } else {
        v236 = v210 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v237 = (uint32_t)v236;
        v238 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
        v239 = v_shuffle32x4(v236, v236, 1, 1, 5, 5);
        v240 = v_shuffle32x4(v236, v236, 2, 2, 6, 6);
        v241 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v234, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v238, v239), v_select32x4(v_fcmp_olt32x4(v238, v240), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v239, v240), 0x3f80000000000000, u128(0x3f800000, 0x0))), v231);
        v242 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v230, v230, 2, 0, 5, 7)), v_shuffle32x4(v241, v241, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v241, v241, 2, 0, 5, 7), v_shuffle32x4(v230, v230, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v234), 0, 1, 2, 4);
        v243 = v_fmul32x4(v242, v242);
        v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
        v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
        v234 = rsqrtps(v245);
        v230 = v_fmul32x4(v_fmul32x4(v234, v234), v245);
        v235 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v230, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v242);
    }
    v246 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
    v247 = *(uint32_u *)&local_138[8];
    if (v247 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v246->f0x8_64)))) {
        v248 = u128(0x3f80000000000000, 0x0);
    } else {
        v249 = VCALL(v246, 30)(v246, v247, v230, v234);
        VCALL(v246, 33)(v246, (uint32_t)v249, local_1d8);
        v248 = *(uint128_t *)local_1d8;
    }
    v250 = v248 ^ u128(0x8000000080000000, 0x8000000080000000);
    v251 = (uint32_t)v235;
    v252 = v_shuffle32x4(v250, v248, 0, 5, 2, 7);
    v253 = v_shuffle32x4(v250, v248, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v235, v235, 2, 2, 6, 6), v_shuffle32x4(v253, v253, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v235, v235, 1, 1, 5, 5), v_shuffle64x2(v248, v250, 1, 2), v_fmuladd32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_shuffle32x4(v252, v252, 3, 2, 5, 4), v_fmul32x4(v248, v_shuffle32x4(v235, v235, 3, 3, 7, 7)))));
    return;
}
