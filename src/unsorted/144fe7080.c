#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe7080.h"
#include "unsorted/140001000.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140053760.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14011bb20.h"
#include "unsorted/140134770.h"
#include "unsorted/1401348f0.h"
#include "unsorted/140134920.h"
#include "unsorted/140134960.h"
#include "unsorted/140134970.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/140229980.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140ef5820.h"
#include "unsorted/1417f49b0.h"
#include "unsorted/142493550.h"
#include "unsorted/14503f490.h"
#include "unsorted/145edea50.h"

uint64_t sub_144fe7080(struct s_144fe7080_0 *a1, struct s_144fe7080_1 *a2, struct s_144fe7080_2 *a3)
{
    struct s_144fe7080_32 *v1;
    struct s_144fe7080_33 *v2;
    struct s_144fe7080_34 *v3;
    uint32_t v4, v9, v10, v11, v13, v41, v55, v94, v102, v104, v107, v170, v172, v176, v178, v183, v185,
        v190, v192, v196, v201, v212, v213, v215, v224, v228, v231;
    uint64_t v5, v7, v20, v28, v63, v64, v69, v90, v115, v119, v135, v139, v157, v165, v169, v182, v189,
        v194, v197, v202, v203, v226, v232;
    struct s_144fe7080_1 *v6;
    struct s_144fe7080_54 *v8;
    uint8_t v12, v15, v46, v103, v167, v171, v177, v184, v191, v199, v225;
    int8_t v14;
    uint128_t v16, v17, v19, v21, v23, v24, v25, v26, v27, v29, v30, v32, v33, v37, v38, v39, v40, v43,
        v44, v45, v47, v51, v52, v53, v54, v61, v65, v67, v68, v70, v72, v73, v75, v76, v77, v79, v80,
        v81, v82, v84, v85, v86, v92, v117, v118, v122, v123, v124, v126, v127, v128, v129, v130, v131,
        v132, v137, v138, v142, v143, v144, v146, v147, v148, v149, v150, v156, v158, v159, v160, v161,
        v162, v163, v164, v216, v217, v221, v222, v223;
    struct s_144fe7080_55 *v18, *v49;
    v256_t v22, v31, v34, v35, v36, v58, v60, v66, v71, v88, v89;
    void *v42, *v56, *v59, *v74, *v78, *v83, *v87, *v95, *v97, *v100, *v114, *v116, *v121, *v134, *v136,
        *v141, *v214, *v220, *v229, *v230;
    struct s_144fe7080_59 *v48;
    struct s_1401348f0_0 *v50;
    struct s_144fe7080_63 *v57;
    struct s_144fe7080_61 *v62;
    struct s_144fe7080_35 *v91;
    struct s_144fe7080_36 *v93;
    float v96, v98, v105, v108, v109, v110, v111, v112, v120, v140, v154, v155, v173, v179, v186, v193,
        v207, v208, v209, v210, v219;
    struct s_144fe7080_56 *v99;
    struct s_144fe7080_58 *v101;
    struct s_144fe7080_37 *v106;
    uint16_t v113, v133, v211;
    struct s_144fe7080_65 *v125;
    struct s_144fe7080_66 *v145;
    struct s_144fe7080_67 *v151;
    struct s_144fe7080_69 *v152;
    struct s_144fe7080_71 *v153;
    struct s_144fe7080_38 *v166;
    struct s_144fe7080_40 *v168;
    struct s_144fe7080_41 *v174;
    struct s_144fe7080_43 *v175;
    struct s_144fe7080_44 *v180;
    struct s_144fe7080_46 *v181;
    struct s_144fe7080_47 *v187;
    struct s_144fe7080_49 *v188;
    struct s_144fe7080_72 *v195;
    struct s_144fe7080_50 *v198;
    struct s_144fe7080_51 *v200;
    struct s_144fe7080_53 *v204, *v206, *v218;
    struct s_144fe7080_74 *v205;
    struct s_144fe7080_64 *v227;
    uint8_t local_180[40];
    uint8_t local_158[64];
    uint8_t local_118[48];
    uint8_t local_e8[64];

    v1 = (struct s_144fe7080_32 *)a2->f0x0_64;
    v2 = (struct s_144fe7080_33 *)a2->f0x10_64;
    v3 = (struct s_144fe7080_34 *)a2->f0x18_64;
    *(ptr_u *)&local_180[24] = v1;
    if (v1 != NULL) {
        v4 = v1->f0x4_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = a2;
            v7 = v4;
            v8 = NULL;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v7 = v4;
                v8 = NULL;
            } else {
                v9 = v6->f0x30_32;
                v10 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v11 = ((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9);
                v7 = v11;
                v8 = (struct s_144fe7080_54 *)(v11 == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            }
        }
        v12 = v1->f0x0_8;
        v13 = ((uint64_t)v6 & 0xffffffffffffff00) | v12;
        v14 = v1->f0xa4_8;
        *(ptr_u *)&local_180[8] = a3;
        a1->f0x144_64 = 0x3f8000003f800000;
        a1->f0x14c_32 = 0x3f800000;
        v15 = a2->f0xc5_8;
        if (v8 != NULL) {
            if (v15 == 0) {
                if (v12 == 2) {
                    v16 = v8->f0x6c_32;
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = (struct s_144fe7080_55 *)v8->f0x28_64;
                    v19 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)((void *)v8 + 80), v17, 3, 3, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    a1->f0x144_64 = v19;
                    a1->f0x14c_32 = (uint32_t)(v19 >> 64);
                    v20 = *(uint64_u *)(v18->f0x0_64 + 144);
                    if (v20 != (uint64_t)sub_14022ba20) {
                        ((fn_t)v20)(v18, local_158, v17);
                        v21 = *(uint128_t *)&local_158[48];
                    } else {
                        v22 = *(v256_u *)((void *)v18 + 64);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v18 + 80);
                        *(v256_u *)local_158 = v22;
                        v23 = *(uint128_t *)((void *)v18 + 112);
                        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v21 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                    }
                    v25 = *(uint128_t *)local_158;
                    v26 = *(uint128_t *)&local_158[16];
                    v27 = *(uint128_t *)&local_158[32];
                    a3 = *(ptr_u *)&local_180[8];
                    a1->f0x0_64 = v25;
                    a1->f0x8_32 = (uint32_t)(v25 >> 64);
                    a1->f0xc_32 = 0;
                    a1->f0x10_64 = v26;
                    a1->f0x18_32 = (uint32_t)(v26 >> 64);
                    a1->f0x1c_32 = 0;
                    a1->f0x20_64 = v27;
                    a1->f0x28_32 = (uint32_t)(v27 >> 64);
                    a1->f0x2c_32 = 0;
                    a1->f0x30_64 = v21;
                    a1->f0x38_32 = (uint32_t)(v21 >> 64);
                    a1->f0x3c_32 = 0x3f800000;
                    v28 = *(uint64_u *)(v18->f0x0_64 + 152);
                    if (v28 != (uint64_t)sub_145edea50) {
                        v28 = ((fn_t)v28)(v18, local_158, v26, v27);
                        v29 = *(uint128_t *)&local_158[48];
                        v30 = 0;
                    } else {
                        v31 = *(v256_u *)((void *)v18 + 128);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v18 + 144);
                        *(v256_u *)local_158 = v31;
                        v32 = *(uint128_t *)((void *)v18 + 176);
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v29 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
                        v30 = 0;
                    }
                    v34 = v_shuffle128x2(concat256_128(v30, v29), *(v256_u *)&local_158[32], 2, 0);
                    v35 = v_shuffle32x8(v256(0, 0, 0, 0), *(v256_u *)local_158, 8, 9, 10, 3, 12, 13, 14, 7);
                    *(uint32_u *)&local_180[20] = (v28 & 0xffffffffffffff00) | 2;
                    v36 = v_shuffle32x8(v34, *(v256_u *)&g_146175f20, 0, 1, 2, 11, 4, 5, 6, 15);
                    v37 = trunc128_256(v35);
                    v38 = extract128_256(v35, 128);
                    v39 = trunc128_256(v36);
                    v40 = extract128_256(v36, 128);
                    goto L_b8;
                }
                v41 = (uint64_t)v12 - 4;
                if (v41 > 1) {
                    if (v12 == 3) {
                        if ((v14 & 1) == 0) goto L_144fe7b8c;
                        v13 = ((uint64_t)v6 & 0xffffffffffffff00) | 3;
                    }
                    v1 = *(ptr_u *)&local_180[24];
                    a3 = *(ptr_u *)&local_180[8];
                    v42 = (void *)v1 + 80;
                    v43 = *(uint128_t *)((void *)v1 + 32);
                    v44 = *(uint128_t *)((void *)v1 + 48);
                    v45 = *(uint128_t *)((void *)v1 + 64);
                    v46 = 1;
                    v47 = *(uint128_t *)v42;
                    goto L_b4;
                }
            L_144fe7b8c:
                v48 = *(ptr_u *)&local_180[24];
                v49 = (struct s_144fe7080_55 *)v8->f0x28_64;
                *(uint32_u *)&local_180[20] = v13;
                v50 = (struct s_1401348f0_0 *)sub_140134920(v49, v48->f0xa8_32, 0);
                if (v50 == NULL) {
                    v37 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v38 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v51 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v52 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v53 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v54 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v39 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    v40 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    a3 = *(ptr_u *)&local_180[8];
                } else if (v12 != 4) {
                    if (v12 != 3) {
                        v55 = 0;
                    } else {
                        v55 = v14 >> 1;
                    }
                    v56 = (void *)sub_1401348f0(v50, *(uint32_u *)(*(uint64_u *)&local_180[24] + 172));
                    v57 = (struct s_144fe7080_63 *)VCALL(v56, 9)(v56, v55);
                    a3 = *(ptr_u *)&local_180[8];
                    if (v57 == NULL) {
                        VCALL(v49, 18)(v49, local_158);
                        v52 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                        v51 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                        v54 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                        v53 = v_shuffle32x4(*(uint128_t *)&local_158[48], 0x3f800000, 0, 1, 2, 4);
                        VCALL(v49, 19)(v49, local_158);
                        v37 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                        v38 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                        v39 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                        v40 = v_shuffle32x4(*(uint128_t *)&local_158[48], 0x3f800000, 0, 1, 2, 4);
                    } else {
                        v58 = *(v256_u *)((void *)v8 + 96);
                        *(v256_u *)local_e8 = *(v256_u *)((void *)v8 + 64);
                        *(v256_u *)&local_e8[32] = v58;
                        v59 = (void *)v57->f0x48_64;
                        v60 = *(v256_u *)v59;
                        *(v256_u *)&local_118[16] = *(v256_u *)(v59 + 16);
                        *(v256_u *)local_118 = v60;
                        sub_140134970(local_158, local_118, local_e8);
                        v61 = *(uint128_t *)((void *)v57 + 32);
                        a1->f0x144_64 = v61;
                        a1->f0x14c_32 = (uint32_t)(v61 >> 64);
                        v37 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                        v38 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                        v54 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                        v53 = v_shuffle32x4(*(uint128_t *)&local_158[48], 0x3f800000, 0, 1, 2, 4);
                        v51 = v38;
                        v52 = v37;
                        v39 = v54;
                        v40 = v53;
                    }
                } else {
                    v62 = (struct s_144fe7080_61 *)sub_1401348f0(v50, *(uint32_u *)(*(uint64_u *)&local_180[24] + 172));
                    v63 = *(uint64_u *)(v62->f0x0_64 + 104);
                    if (v63 != (uint64_t)sub_14503f490) {
                        if ((uint32_t)((fn_t)v63)(v62)   != 0) goto L_b63;
                    }
                    if ((v62->f0x29c_8 & 1) != 0) {
                        v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 384), 4, 5, 6, 3);
                        v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 400), 4, 5, 6, 3);
                        v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 336), 4, 5, 6, 3);
                        v52 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 320), 4, 5, 6, 3);
                        v53 = v_shuffle32x4(*(uint128_t *)((void *)v62 + 368), 0x3f800000, 0, 1, 2, 4);
                        v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 352), 4, 5, 6, 3);
                        v39 = v_shuffle32x4(0, *(uint128_u *)((void *)v62 + 416), 4, 5, 6, 3);
                        v40 = v_shuffle32x4(*(uint128_t *)((void *)v62 + 432), 0x3f800000, 0, 1, 2, 4);
                        a3 = *(ptr_u *)&local_180[8];
                        goto L_b68;
                    }
                L_b63:
                    a3 = *(ptr_u *)&local_180[8];
                    v64 = *(uint64_u *)(v49->f0x0_64 + 144);
                    if (v64 != (uint64_t)sub_14022ba20) {
                        ((fn_t)v64)(v49, local_158);
                        v65 = *(uint128_t *)&local_158[48];
                    } else {
                        v66 = *(v256_u *)((void *)v49 + 64);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v49 + 80);
                        *(v256_u *)local_158 = v66;
                        v67 = *(uint128_t *)((void *)v49 + 112);
                        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v65 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
                    }
                    v52 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                    v51 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                    v54 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                    v69 = *(uint64_u *)(v49->f0x0_64 + 152);
                    if (v69 != (uint64_t)sub_145edea50) {
                        ((fn_t)v69)(v49, local_158);
                        v70 = *(uint128_t *)&local_158[48];
                    } else {
                        v71 = *(v256_u *)((void *)v49 + 128);
                        *(v256_u *)&local_158[16] = *(v256_u *)((void *)v49 + 144);
                        *(v256_u *)local_158 = v71;
                        v72 = *(uint128_t *)((void *)v49 + 176);
                        v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v70 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72);
                    }
                    v37 = v_shuffle32x4(0, *(uint128_u *)local_158, 4, 5, 6, 3);
                    v38 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                    v53 = v_shuffle32x4(v65, 0x3f800000, 0, 1, 2, 4);
                    v39 = v_shuffle32x4(0, *(uint128_u *)&local_158[32], 4, 5, 6, 3);
                    v40 = v_shuffle32x4(v70, 0x3f800000, 0, 1, 2, 4);
                }
            L_b68:
                *(uint128_u *)&a1->f0x10_64 = v51;
                *(uint128_u *)a1 = v52;
                *(uint128_u *)&a1->f0x30_64 = v53;
                *(uint128_u *)&a1->f0x20_64 = v54;
                goto L_b8;
            }
        }
        a3 = *(ptr_u *)&local_180[8];
        if (v15 == 0) {
            v74 = (void *)v1 + 80;
            v43 = *(uint128_t *)((void *)v1 + 32);
            v44 = *(uint128_t *)((void *)v1 + 48);
            v45 = *(uint128_t *)((void *)v1 + 64);
            v46 = 1;
            v47 = *(uint128_t *)v74;
            goto L_b4;
        }
    } else {
        a1->f0x144_64 = 0x3f8000003f800000;
        a1->f0x14c_32 = 0x3f800000;
        if (a2->f0xc5_8 == 0) {
            v43 = 0x3f800000;
            v44 = 0x3f80000000000000;
            v45 = u128(0x3f800000, 0x0);
            v47 = 0;
            v46 = 1;
            v13 = 0;
            goto L_b4;
        }
        v13 = 0;
    }
    v75 = a2->f0xb0_32;
    v76 = a2->f0xb4_32;
    v77 = a2->f0xb8_32;
    v78 = (void *)a2 + 112;
    v43 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 128));
    v44 = v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 144));
    v45 = v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 160));
    v46 = 0;
    v47 = *(uint128_t *)v78;
L_b4:
    a1->f0x0_64 = v43;
    a1->f0x8_32 = (uint32_t)(v43 >> 64);
    a1->f0xc_32 = 0;
    a1->f0x10_64 = v44;
    a1->f0x18_32 = (uint32_t)(v44 >> 64);
    a1->f0x1c_32 = 0;
    a1->f0x20_64 = v45;
    a1->f0x28_32 = (uint32_t)(v45 >> 64);
    a1->f0x2c_32 = 0;
    a1->f0x30_64 = v47;
    a1->f0x38_32 = (uint32_t)(v47 >> 64);
    a1->f0x3c_32 = 0x3f800000;
    if (v46 != 0) {
        if (v1 == NULL) {
            v79 = u128(0x3f800000, 0x0);
            v80 = 0;
            v81 = 0x3f800000;
            v82 = 0x3f80000000000000;
        } else {
            v83 = (void *)v1 + 144;
            v79 = *(uint128_t *)((void *)v1 + 128);
            v81 = *(uint128_t *)((void *)v1 + 96);
            v82 = *(uint128_t *)((void *)v1 + 112);
            v80 = *(uint128_t *)v83;
        }
    } else {
        v84 = a2->f0xb4_32;
        v85 = a2->f0xb0_32;
        v86 = a2->f0xb8_32;
        v87 = (void *)a2 + 112;
        v79 = v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 160));
        v81 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 128));
        v82 = v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 144));
        v80 = *(uint128_t *)v87;
    }
    v88 = v_shuffle32x8(concat256_128(v80, v79), *(v256_u *)&g_146175f20, 0, 1, 2, 11, 4, 5, 6, 15);
    *(uint32_u *)&local_180[20] = v13;
    v89 = v_shuffle32x8(concat256_128(v82, v81), v256(0, 0, 0, 0), 0, 1, 2, 11, 4, 5, 6, 15);
    v37 = trunc128_256(v89);
    v38 = extract128_256(v89, 128);
    v39 = trunc128_256(v88);
    v40 = extract128_256(v88, 128);
L_b8:
    *(v256_u *)((void *)a1 + 64) = concat256_128(v38, v37);
    *(v256_u *)((void *)a1 + 96) = concat256_128(v40, v39);
    v90 = v2->f0x70_32;
    a1->f0xc4_32 = (uint32_t)sub_144fe86f0(a2);
    if ((v2->f0x99_8 & 1) != 0) {
        v90 = a2->f0x284_8;
    }
    v91 = (struct s_144fe7080_35 *)v2->f0x8_64;
    v92 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a2->f0xc0_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_u *)((void *)a1 + 128) = v92;
    a1->f0x8c_f32 = as_f32((uint32_t)v_shuffle32x4(v92, v92, 3, 3, 7, 7)) * a2->f0xe0_f32;
    a1->f0xd4_32 = a2->f0xf8_32;
    a1->f0xd8_32 = v2->f0x80_32;
    a1->f0x90_32 = a2->f0x258_32;
    *(uint64_u *)local_180 = 0;
    a1->f0x130_32 = 0xffffffff;
    v93 = (struct s_144fe7080_36 *)v2->f0x10_64;
    if (v93 != NULL) {
        v94 = a3->f0x28_32;
        v95 = (void *)a3->f0x20_64;
        a3->f0x28_32 = v94 + 1;
        a1->f0x130_32 = v94;
        v96 = a2->f0x164_f32;
        v97 = v95 + ((uint64_t)v94 << 5);
        *(uint32_u *)(v97 + 4) = a2->f0x160_32;
        v98 = v96 + -1.1920929e-7f;
        *(uint32_u *)(v97 + 8) = (uint32_t)~(int32_t)-(int32_t)(v98 < 0.0f) & as_u32(f32_min_x86(1.0f, v98));
        *(uint32_u *)(v97 + 12) = v93->f0x34_32;
        v99 = (struct s_144fe7080_56 *)sub_140134770(v93->f0x0_64, local_180);
        if (v99 == NULL) {
            v99 = *(ptr_u *)&g_14a92da38;
        }
        *(uint32_u *)v97 = (uint32_t)((*(uint64_u *)(v99->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v100 = v97 + 16;
        *(uint64_u *)v100 = 0;
        *(uint64_u *)(v100 + 8) = 0x3f8000003f800000;
        v101 = *(ptr_u *)local_180;
        if (v101 != NULL) {
            if (v101->f0xc_16 != 1 || v101->f0x8_16 != 1) {
                v102 = popcnt64(((uint32_t)v90 > 62 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f))) & v101->f0x0_64);
                v103 = v101->f0x10_8;
                v104 = (v102 > 1 ? v102 : 1) - 1;
                v105 = (float)(int32_t)(v104 >> (v103 & 0x1f)) * v101->f0x1c_f32;
                *(float_u *)v100 = (float)(int32_t)(v103 > 31 ? v104 : v104 & (shl32(1, v103) - 1)) * v101->f0x18_f32;
                *(float_u *)(v97 + 20) = v105;
                *(uint64_u *)(v97 + 24) = v101->f0x18_64;
            }
        }
    }
    a1->f0x128_32 = 0xffffffff;
    v106 = (struct s_144fe7080_37 *)v2->f0x20_64;
    if (v106 != NULL) {
        v107 = a3->f0x8_32;
        *(ptr_u *)&local_180[8] = a3;
        *(uint64_u *)&local_180[32] = (uint64_t)v107 * 88 + a3->f0x0_64;
        a3->f0x8_32 = v107 + 1;
        a1->f0x128_32 = v107;
        v108 = v106->f0xd0_f32;
        v109 = (float)(int32_t)(*(uint32_u *)&g_14abbef40 % 0x1e8480);
        v110 = v106->f0xd4_f32 - v108;
        if (!(v110 > 0.0f)) {
            v111 = 0.0f;
        } else {
            v112 = (a2->f0xd4_f32 - v108) / v110;
            v111 = as_f32((uint32_t)~(int32_t)-(int32_t)(v112 < 0.0f) & as_u32(f32_min_x86(1.0f, v112)));
        }
        v113 = v106->f0x18_16;
        if (v113 == 0) {
            v114 = (void *)v106->f0x28_64;
            if (v114 == NULL) {
                v115 = 0;
            } else {
                v115 = *(uint128_t *)v114;
            }
        } else {
            v116 = (void *)v106->f0x10_64;
            v115 = *(uint128_t *)(v116 + ((uint64_t)(uint32_t)((uint64_t)v113 + 0xffffffff) << 5) + 16);
            if (v113 != 1) {
                v117 = *(uint128_t *)(v116 + 32);
                v118 = *(uint128_t *)(v116 + 48);
                if (!(as_f32((uint32_t)v117) > v111)) {
                    v119 = (uint64_t)v113 - 1;
                    v120 = as_f32((uint32_t)v117);
                    v121 = v116 + 80;
                    for (;;) {
                        if (v119 == 1) goto L_b98;
                        v117 = *(uint128_t *)(v121 - 16);
                        v122 = *(uint128_t *)v121;
                        if (as_f32((uint32_t)v117) > v111) {
                            v123 = v118;
                            v118 = v122;
                            break;
                        }
                        v119 = v119 - 1;
                        v120 = as_f32((uint32_t)v117);
                        v121 = v121 + 32;
                        v118 = v122;
                    }
                } else {
                    v120 = as_f32((uint32_t)*(uint128_t *)v116);
                    v123 = *(uint128_t *)(v116 + 16);
                }
                v124 = (uint128_t)as_u32(v111 - v120);
                v115 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_shuffle32x4(v124, v124, 0, 0, 0, 0)), v_fsub32x4(v118, v123), v123);
            }
        }
    L_b98:
        v125 = *(ptr_u *)&local_180[32];
        v126 = (uint128_t)as_u32(v109 * 0.001f);
        v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
        v125->f0x8_64 = v115;
        v128 = *(uint128_t *)((void *)v106 + 144);
        v129 = rcpps(v128);
        v130 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129);
        v131 = v_fmul32x4(v_fmul32x4(v127, *(uint128_u *)((void *)v106 + 112)), v130);
        v125->f0x18_64 = v131;
        v132 = v106->f0xb0_32;
        v125->f0x20_64 = v_fmul32x4(v131, v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_shuffle32x4(v132, v132, 0, 0, 0, 0)));
        v125->f0x38_64 = v130;
        v125->f0x48_f32 = v106->f0xb4_f32 * 0.01f;
        v133 = v106->f0x38_16;
        if (v133 == 0) {
            v134 = (void *)v106->f0x48_64;
            if (v134 == NULL) {
                v135 = 0;
            } else {
                v135 = *(uint128_t *)v134;
            }
        } else {
            v136 = (void *)v106->f0x30_64;
            v135 = *(uint128_t *)(v136 + ((uint64_t)((uint32_t)v133 - 1) << 5) + 16);
            if (v133 != 1) {
                v137 = *(uint128_t *)(v136 + 32);
                v138 = *(uint128_t *)(v136 + 48);
                if (!(as_f32((uint32_t)v137) > v111)) {
                    v139 = (uint64_t)v133 - 1;
                    v140 = as_f32((uint32_t)v137);
                    v141 = v136 + 80;
                    for (;;) {
                        if (v139 == 1) goto L_b100;
                        v137 = *(uint128_t *)(v141 - 16);
                        v142 = *(uint128_t *)v141;
                        if (as_f32((uint32_t)v137) > v111) {
                            v143 = v138;
                            v138 = v142;
                            break;
                        }
                        v139 = v139 - 1;
                        v140 = as_f32((uint32_t)v137);
                        v141 = v141 + 32;
                        v138 = v142;
                    }
                } else {
                    v140 = as_f32((uint32_t)*(uint128_t *)v136);
                    v143 = *(uint128_t *)(v136 + 16);
                }
                v144 = (uint128_t)as_u32(v111 - v140);
                v135 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_shuffle32x4(v144, v144, 0, 0, 0, 0)), v_fsub32x4(v138, v143), v143);
            }
        }
    L_b100:
        v145 = *(ptr_u *)&local_180[32];
        v145->f0x10_64 = v135;
        v146 = *(uint128_t *)((void *)v106 + 160);
        v147 = rcpps(v146);
        v148 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v147, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147);
        v149 = v_fmul32x4(v_fmul32x4(v127, *(uint128_u *)((void *)v106 + 128)), v148);
        v145->f0x28_64 = v149;
        v150 = v106->f0xc0_32;
        v145->f0x30_64 = v_fmul32x4(v149, v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_shuffle32x4(v150, v150, 0, 0, 0, 0)));
        v145->f0x40_64 = v148;
        v145->f0x4c_f32 = v106->f0xc4_f32 * 0.01f;
        v151 = (struct s_144fe7080_67 *)sub_140134770(v106->f0x0_64, local_180);
        if (v151 == NULL) {
            v151 = *(ptr_u *)&g_14a958678;
        }
        *(uint32_u *)*(uint64_u *)&local_180[32] = (uint32_t)((*(uint64_u *)(v151->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v152 = (struct s_144fe7080_69 *)sub_140134770(v106->f0x8_64, local_180);
        if (v152 == NULL) {
            v152 = *(ptr_u *)&g_14a92da38;
        }
        v153 = *(ptr_u *)&local_180[32];
        a3 = *(ptr_u *)&local_180[8];
        v153->f0x4_32 = (uint32_t)((*(uint64_u *)(v152->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v154 = a2->f0x174_f32;
        v153->f0x50_32 = a2->f0x170_32;
        v155 = v154 + -1.1920929e-7f;
        v153->f0x54_32 = (uint32_t)~(int32_t)-(int32_t)(v155 < 0.0f) & as_u32(f32_min_x86(1.0f, v155));
    }
    a1->f0x94_32 = (int16_t)a2->f0x260_16;
    a1->f0x98_32 = a2->f0x264_32;
    v156 = *(uint128_t *)((void *)a2 + 624);
    a1->f0x9c_64 = v156;
    a1->f0xa4_32 = (uint32_t)(v156 >> 64);
    v157 = ((uint32_t)(a2->f0xc5_8 == 1) << 6) + (uint64_t)a2;
    v158 = *(uint128_t *)(v157 + 48);
    a1->f0xc_32 = v158;
    a1->f0x1c_32 = (uint32_t)(v158 >> 32);
    a1->f0x2c_32 = (uint32_t)(v158 >> 64);
    v159 = *(uint128_t *)(v157 + 64);
    a1->f0x150_64 = v159;
    a1->f0x158_32 = (uint32_t)(v159 >> 64);
    v160 = *(uint128_t *)(v157 + 80);
    a1->f0x15c_64 = v160;
    a1->f0x164_32 = (uint32_t)(v160 >> 64);
    v161 = *(uint128_t *)(v157 + 96);
    a1->f0x168_64 = v161;
    a1->f0x170_32 = (uint32_t)(v161 >> 64);
    v162 = *(uint128_t *)&a2->f0xb0_32;
    v163 = rcpps(v162);
    v164 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v163, v162, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163);
    a1->f0x174_64 = v164;
    a1->f0x17c_32 = (uint32_t)(v164 >> 64);
    v165 = v2->f0x54_64;
    *(uint128_u *)((void *)a1 + 168) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v2->f0x50_32, v165, 64, 64), (uint128_t)v165, 0, 2, 5, 7), (uint128_t)v3->f0x4_32, 0, 1, 2, 4);
    a1->f0xbc_32 = v2->f0x60_32;
    a1->f0xc0_32 = v3->f0x8_32;
    a1->f0xc8_64 = v2->f0x64_64;
    a1->f0xd0_32 = v2->f0x6c_32;
    v166 = (struct s_144fe7080_38 *)sub_140134770(v91->f0x0_64, local_180);
    if (v166 == NULL) {
        v166 = *(ptr_u *)&g_14a92da38;
    }
    v167 = 1;
    a1->f0x10c_32 = (uint32_t)((*(uint64_u *)(v166->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xdc_32 = 0;
    a1->f0xe4_64 = 0x3f8000003f800000;
    v168 = *(ptr_u *)local_180;
    if (v168 != NULL) {
        if (v168->f0xc_16 != 1 || v168->f0x8_16 != 1) {
            if ((uint32_t)v90 > 62) {
                v169 = 0xffffffffffffffff;
            } else {
                v169 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f));
            }
            v170 = popcnt64(v169 & v168->f0x0_64);
            v171 = v168->f0x10_8;
            v172 = (v170 > 1 ? v170 : 1) - 1;
            v173 = (float)(int32_t)(v172 >> (v171 & 0x1f)) * v168->f0x1c_f32;
            a1->f0xdc_f32 = (float)(int32_t)(v171 > 31 ? v172 : v172 & (shl32(1, v171) - 1)) * v168->f0x18_f32;
            a1->f0xe0_f32 = v173;
            a1->f0xe4_64 = v168->f0x18_64;
            v167 = 0;
        }
    }
    *(uint64_u *)local_180 = 0;
    v174 = (struct s_144fe7080_41 *)sub_140134770(v91->f0x8_64, local_180);
    if (v174 == NULL) {
        v174 = *(ptr_u *)&g_14a958678;
    }
    a1->f0x110_32 = (uint32_t)((*(uint64_u *)(v174->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    v175 = *(ptr_u *)local_180;
    if ((v167 & (v175 != NULL)) == 1) {
        v176 = popcnt64(((uint32_t)v90 > 62 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f))) & v175->f0x0_64);
        v177 = v175->f0x10_8;
        v178 = (v176 > 1 ? v176 : 1) - 1;
        v179 = (float)(int32_t)(v178 >> (v177 & 0x1f)) * v175->f0x1c_f32;
        a1->f0xdc_f32 = (float)(int32_t)(v177 > 31 ? v178 : v178 & (shl32(1, v177) - 1)) * v175->f0x18_f32;
        a1->f0xe0_f32 = v179;
        a1->f0xe4_64 = v175->f0x18_64;
    }
    *(uint64_u *)local_180 = 0;
    v180 = (struct s_144fe7080_44 *)sub_140134770(v91->f0x10_64, local_180);
    if (v180 == NULL) {
        v180 = *(ptr_u *)&g_1490c7260;
    }
    a1->f0x114_32 = (uint32_t)((*(uint64_u *)(v180->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xec_32 = 0;
    a1->f0xf4_64 = 0x3f8000003f800000;
    v181 = *(ptr_u *)local_180;
    if (v181 != NULL) {
        if (v181->f0xc_16 != 1 || v181->f0x8_16 != 1) {
            if ((uint32_t)v90 > 62) {
                v182 = 0xffffffffffffffff;
            } else {
                v182 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v90 + 1) & 0x3f));
            }
            v183 = popcnt64(v182 & v181->f0x0_64);
            v184 = v181->f0x10_8;
            v185 = (v183 > 1 ? v183 : 1) - 1;
            v186 = (float)(int32_t)(v185 >> (v184 & 0x1f)) * v181->f0x1c_f32;
            a1->f0xec_f32 = (float)(int32_t)(v184 > 31 ? v185 : v185 & (shl32(1, v184) - 1)) * v181->f0x18_f32;
            a1->f0xf0_f32 = v186;
            a1->f0xf4_64 = v181->f0x18_64;
        }
    }
    *(uint64_u *)local_180 = 0;
    v187 = (struct s_144fe7080_47 *)sub_140134770(v91->f0x18_64, local_180);
    if (v187 == NULL) {
        v187 = *(ptr_u *)&g_14a92da38;
    }
    a1->f0x118_32 = (uint32_t)((*(uint64_u *)(v187->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xfc_32 = 0;
    a1->f0x104_64 = 0x3f8000003f800000;
    v188 = *(ptr_u *)local_180;
    if (v188 != NULL) {
        if (v188->f0xc_16 != 1 || v188->f0x8_16 != 1) {
            if ((uint32_t)v90 > 62) {
                v189 = 0xffffffffffffffff;
            } else {
                v189 = ~((uint64_t)0xffffffffffffffff << (((uint8_t)v90 + 1) & 0x3f));
            }
            v190 = popcnt64(v189 & v188->f0x0_64);
            v191 = v188->f0x10_8;
            v192 = (v190 > 1 ? v190 : 1) - 1;
            v193 = (float)(int32_t)(v192 >> (v191 & 0x1f)) * v188->f0x1c_f32;
            a1->f0xfc_f32 = (float)(int32_t)(v191 > 31 ? v192 : v192 & (shl32(1, v191) - 1)) * v188->f0x18_f32;
            a1->f0x100_f32 = v193;
            a1->f0x104_64 = v188->f0x18_64;
        }
    }
    a1->f0x11c_32 = 0;
    v194 = v91->f0x20_64;
    if (v194 != 0) {
        *(uint64_u *)local_180 = 0;
        v195 = (struct s_144fe7080_72 *)sub_140134770(v194, local_180);
        if (v195 == NULL) {
            v196 = 0;
        } else {
            v196 = (*(uint64_u *)(v195->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
        }
        a1->f0x11c_32 = v196;
    }
    v197 = v91->f0x28_64;
    v198 = *(ptr_u *)&local_180[24];
    v199 = *(uint32_u *)&local_180[20];
    if (v197 != 0) {
        *(uint64_u *)local_180 = 0;
        v200 = (struct s_144fe7080_51 *)sub_140134770(v197, local_180);
        if (v200 == NULL) {
            v200 = *(ptr_u *)&g_149f361d0;
        }
    } else {
        v200 = *(ptr_u *)&g_149f361d0;
    }
    a1->f0x124_32 = (uint32_t)((*(uint64_u *)(v200->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    a1->f0x12c_32 = 0xffffffff;
    if ((a2->f0x259_8 & 2) != 0) {
        v201 = a3->f0x18_32;
        v202 = a3->f0x10_64;
        a3->f0x18_32 = v201 + 1;
        a1->f0x12c_32 = v201;
        v203 = v202 + ((uint64_t)v201 * 9 + (uint64_t)v201 * 18 + v201);
        *(uint64_u *)v203 = a2->f0x110_64;
        *(float_u *)(v203 + 12) = 1.0f - f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a2->f0x150_32) * 0.001f);
        *(uint32_u *)(v203 + 8) = a2->f0x120_32;
        *(uint64_u *)(v203 + 16) = a2->f0x128_64;
        *(uint32_u *)(v203 + 24) = a2->f0x130_32;
    }
    a1->f0x138_64 = v2->f0x84_64;
    a1->f0x140_32 = v2->f0x8c_32;
    a1->f0xb8_32 = 0;
    v204 = (struct s_144fe7080_53 *)v2->f0x18_64;
    if (v204 != NULL) {
        v205 = (struct s_144fe7080_74 *)sub_140134770(v204->f0x0_64, local_158);
        if (v205 == NULL) {
            v205 = *(ptr_u *)&g_14a958678;
        }
        a1->f0x120_32 = (uint32_t)((*(uint64_u *)(v205->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v206 = (struct s_144fe7080_53 *)v2->f0x18_64;
        v207 = v206->f0x8_f32;
        v208 = v206->f0xc_f32 - v207;
        if (!(v208 > 0.0f)) {
            v209 = 0.0f;
        } else {
            v210 = (a2->f0xd4_f32 - v207) / v208;
            v209 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v210 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v210)), 0, 32)));
        }
        v211 = v206->f0x18_16;
        if (v211 == 0) {
            v204 = (struct s_144fe7080_53 *)v206->f0x28_64;
            if (v204 == NULL) {
                v212 = 0;
                v199 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v212;
            } else {
                v213 = *(uint128_t *)v204;
                v199 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v213;
            }
        } else {
            v214 = (void *)v206->f0x10_64;
            v215 = *(uint128_t *)(v214 + ((uint64_t)((uint32_t)v211 - 1) << 5) + 16);
            if (v211 != 1) {
                v216 = *(uint128_t *)(v214 + 32);
                v217 = *(uint128_t *)(v214 + 48);
                if (!(as_f32((uint32_t)v216) > v209)) {
                    v218 = (struct s_144fe7080_53 *)((uint64_t)v211 - 1);
                    v219 = as_f32((uint32_t)v216);
                    v220 = v214 + 80;
                    for (;;) {
                        v204 = (void *)v218 - 1;
                        if ((uint64_t)v218 == 1) break;
                        v216 = *(uint128_t *)(v220 - 16);
                        v221 = *(uint128_t *)v220;
                        if (as_f32((uint32_t)v216) > v209) {
                            v222 = v217;
                            v217 = v221;
                            goto L_b134;
                        }
                        v218 = v204;
                        v219 = as_f32((uint32_t)v216);
                        v220 = v220 + 32;
                        v217 = v221;
                    }
                    v199 = *(uint32_u *)&local_180[20];
                    a1->f0xb8_32 = v215;
                    goto L_b39;
                }
                v219 = as_f32((uint32_t)*(uint128_t *)v214);
                v222 = *(uint128_t *)(v214 + 16);
                v204 = (struct s_144fe7080_53 *)(uint64_t)v211;
            L_b134:
                v223 = (uint128_t)as_u32(v209 - v219);
                v224 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_shuffle32x4(v223, v223, 0, 0, 0, 0)), v_fsub32x4(v217, v222), v222);
                v199 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v224;
            } else {
                v204 = (struct s_144fe7080_53 *)(uint64_t)v211;
                v199 = *(uint32_u *)&local_180[20];
                a1->f0xb8_32 = v215;
            }
        }
    }
L_b39:
    a1->f0x134_32 = 0xffffffff;
    v225 = v198 == NULL;
    v226 = ((uint64_t)v204 & 0xffffffffffffff00) | v225;
    if (((v199 != 6) | v225) != 0) {
        return v226;
    }
    v227 = (struct s_144fe7080_64 *)v198->f0x8_64;
    if (v227 == NULL) {
        return v226;
    }
    v228 = a3->f0x38_32;
    v229 = (void *)a3->f0x30_64;
    a3->f0x38_32 = v228 + 1;
    a1->f0x134_32 = v228;
    sub_140134960(v227, local_158);
    v230 = v229 + (uint64_t)v228 * 92;
    *(uint128_u *)v230 = *(uint128_t *)local_158;
    *(uint32_u *)(v230 + 84) = *(uint32_u *)&g_14aaec118;
    *(uint32_u *)(v230 + 88) = *(uint32_u *)&g_14aaec120;
    v231 = v227->f0x164_32;
    *(uint32_u *)(v230 + 80) = v231;
    if (v231 == 0) {
        v226 = v231;
    } else {
        v226 = (uint64_t)v231 << 4;
        v232 = 0;
        for (;;) {
            *(uint128_u *)(v230 + 16 + v232) = *(uint128_t *)((void *)v227 + v232 + 368);
            v232 = v232 + 16;
            if (v226 == v232) break;
        }
    }
    return v226;
}

float sub_144fe86f0(struct s_144fe86f0_0 *a1)
{
    float v1, v2, v3, v4, v5;
    uint32_t v6;

    if ((a1->f0x259_8 & 2) != 0) {
        v1 = a1->f0xec_f32;
    } else {
        v2 = a1->f0xf4_f32;
        if (v2 != 0.0f) {
            v3 = a1->f0xd4_f32 / v2;
            v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        } else {
            v4 = 1.0f;
        }
        v5 = a1->f0xec_f32;
        v1 = f32_fma(v4, a1->f0xf0_f32 - v5, v5);
    }
    if (v1 != 0.0f) {
        v6 = as_u32(1.0f / v1);
    } else {
        v6 = 0;
    }
    return as_f32(v6);
}
