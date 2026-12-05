#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144358db0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140086830.h"
#include "unsorted/140095400.h"
#include "unsorted/140218100.h"
#include "unsorted/140301860.h"
#include "unsorted/140411110.h"
#include "unsorted/1404128b0.h"
#include "unsorted/14086aad0.h"
#include "unsorted/14154dfb0.h"
#include "unsorted/144357e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/145647140.h"

void class_1465e3740::vf10()
{
    struct class_1465e3740 *self = this;
    struct class_1463ce850 *v1;
    uint64_t v2, v4, v14, v33, v34, v42, v44, v48, v61, v62, v63, v65, v66, v90, v91, v97, v132, v137,
        v168, v179, v186, v187, v188, v190, v219;
    struct class_1463ce850 *v3;
    uint8_t v5, v111, v154;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v41, v46, v47, v52, v53, v55, v56, v57, v58, v59, v60, v68,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v92, v93,
        v94, v96, v98, v99, v100, v101, v103, v104, v105, v107, v108, v109, v110, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v131, v136, v139, v140,
        v141, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v165, v166, v169, v170, v171, v172, v173, v174, v175, v176, v178,
        v181, v183, v184, v185, v189, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v214, v215, v216, v217, v218, v220,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v235, v236, v242, v243,
        v244, v245, v246, v249, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263;
    struct s_144358db0_32 *v35;
    uint32_t v36, v43, v95, v102, v129, v130, v133, v134, v135, v138, v167, v177, v180, v182, v213, v221,
        v237, v238, v248, v250;
    uint16_t v37;
    struct s_144358db0_33 *v38, *v39, *v51, *v64, *v69, *v82, *v89, *v106, *v142;
    void *v40, *v45, *v54, *v67, *v239, *v240, *v241, *v247;
    float v49, v50;
    bool v70;
    struct s_144f65500_0 *v126;
    struct s_144f65500_0 *v164;
    struct s_144f65500_0 *v210;
    struct s_144f65500_0 *v234;
    uint8_t local_28d8[32];
    uint8_t local_28b8[48];
    uint128_t local_2888;
    uint8_t local_2878[416];
    uint128_t local_26d8;
    uint8_t local_26c8[48];
    uint8_t local_2698[8];
    uint8_t local_2678[8];
    uint8_t local_2670[1112];
    uint8_t local_20e8[32];
    uint8_t local_20c8[8];
    uint8_t local_20c0[1112];

    __chkstk();
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = v1->vt->vf39(v1, 13);
    v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v4 = v3->vt->vf39(v3, 0);
    self->f0xe4_32 = 0;
    if ((self->f0x7fd_8 & 2) == 0) {
        return;
    }
    v5 = self->f0x7fc_8;
    if (v5 == 0) {
        return;
    }
    v6 = self->f0xd0_64;
    *(ptr_u *)&local_2878[72] = self;
    *(uint64_u *)&local_2878[120] = v2;
    *(uint64_u *)&local_2878[112] = v4;
    *(uint128_t *)&local_2878[80] = v_shuffle64x2((uint128_t)v4, (uint128_t)v2, 0, 2);
    *(ptr_u *)&local_28b8[40] = ((char *)((void *)self)) + 1008;
    *(ptr_u *)&local_28b8[32] = ((char *)((void *)self)) + 1016;
    *(ptr_u *)&local_2878[136] = ((char *)((void *)self)) + 240;
    v7 = (uint128_t)as_u32(6.2831855f / (float)(int32_t)(uint32_t)v5);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_2878[192] = v8;
    v9 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    *(uint64_u *)&local_2878[96] = 0x8000000080000000;
    *(uint64_u *)&local_2878[104] = 0x8000000080000000;
    v10 = v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v13 = v_ftosi_rtz32x4(v10);
    *(uint128_t *)&local_2878[176] = v13;
    *(uint128_t *)&local_2878[160] = v_sub32x4(v13, v_eq32x4(v10, v10));
    v14 = 0;
    do {
        v15 = *(uint128_t *)(((char *)((void *)self)) + 192);
        *(uint64_u *)&local_2878[128] = v14;
        *(uint128_t *)&local_26c8[32] = v15;
        v16 = v_shuffle32x4(v_fadd32x4(v15, u128(0x40000000, 0x0)), *(uint128_u *)&local_26c8[32], 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v12, v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        *(uint128_t *)&local_26c8[16] = v19;
        v20 = v_shuffle32x4(v_fmuladd32x4(v6, u128(0x4040000040400000, 0x4040000040400000), v19), *(uint128_u *)&local_26c8[16], 0, 1, 2, 7);
        v21 = v_fround_rtz32x4(v_fmul32x4(v12, v20));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v19);
        *(uint128_t *)local_2878 = v27;
        v28 = v_fsub32x4(v27, v25);
        *(uint128_t *)&local_2878[16] = v25;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = 40;
        do {
            v34 = (uint64_t)local_28d8 + v33;
            *(v256_u *)(v34 + 2008) = v256(0, 0, 0, 0);
            *(v256_u *)(v34 + 1992) = v256(0, 0, 0, 0);
            *(uint64_u *)(v34 + 2024) = 0xffffffff00000000;
            *(uint16_u *)(v34 + 2032) = 0xffff;
            v33 = v33 + 64;
        } while (v33 != 8232);
        sub_14086ba80(((struct s_140095710_0 *)(local_2698)));
        v35 = (struct s_144358db0_32 *)sub_144febb80(local_2698);
        local_26d8 = 0;
        *(uint64_u *)local_26c8 = 0x8000000080000000;
        *(uint64_u *)&local_26c8[8] = 0x80000000c0800000;
        sub_14086bb70(v35, local_2878, local_26c8, &local_26d8);
        sub_144f65500(v35, local_20e8, 128, 0);
        *(uint64_u *)&local_2670[1104] = v2;
        *(uint64_u *)&local_2670[1096] = v4;
        if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_2678) {
            *(uint32_u *)&local_2678[4] = 0;
            v36 = self->f0x3f4_32;
            if (v36 != 0) {
                if (*(uint32_u *)local_2678 < v36) {
                    *(uint32_u *)local_2678 = v36;
                }
                memcpy(local_2670, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v36 << 2);
                *(uint32_u *)&local_2678[4] = v36;
            }
        }
        *(uint64_u *)local_28b8 = 0;
        *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
        sub_1451ae490(((struct s_140095710_0 *)(local_2698)), local_28b8);
        v35->f0xf4_32 = 0x3d4ccccd;
        sub_1404128b0(((struct s_140095710_0 *)(local_2698)));
        v37 = v35->f0x1a_16;
        if (v37 == 0) {
            v38 = NULL;
            v39 = NULL;
            sub_14435a780(v38, v39, 0);
        } else {
            v40 = (void *)v35->f0x0_64;
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v38 = NULL;
            do {
                v45 = ((char *)(v40)) + v42;
                if (*(uint32_u *)(((char *)(v45)) + 32) == 0) goto continue_b20;
                v46 = *(uint32_u *)(((char *)(v45)) + 52);
                v47 = *(uint32_u *)(((char *)(v45)) + 56);
                v48 = v43;
                v49 = -4.0f * *(float_u *)(((char *)(v45)) + 44);
                v50 = -4.0f * *(float_u *)(((char *)(v45)) + 48);
                if (v43 != (uint32_t)v44) {
                    v51 = v38;
                } else {
                    v44 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                    v51 = (struct s_144358db0_33 *)sub_144d9c140(16, v44 << 6);
                    if (v43 != 0) {
                        memcpy(v51, v38, v48 << 6);
                    }
                    if (v38 != NULL) {
                        sub_144d9c130(((uint64_t)(v38)));
                    }
                }
                v52 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v41);
                v53 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v41);
                v54 = ((char *)((void *)v51)) + (v48 << 6);
                *(uint128_t *)v54 = v_shuffle32x4(v52, v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), 0, 4, 1, 5);
                *(uint128_t *)(((char *)(v54)) + 16) = v_shuffle32x4(v53, v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), 0, 4, 1, 5);
                v55 = v_shuffle32x4(insert128(0xc0800000, as_u32(v49 - v50), 0, 32), v_fsub32x4(v53, v52), 0, 0, 4, 4);
                v56 = v_shuffle32x4(v55, v55, 0, 2, 5, 7);
                v57 = v_fmul32x4(v56, v56);
                v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                v60 = rsqrtps(v59);
                *(uint128_t *)(((char *)(v54)) + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
                *(uint16_u *)(((char *)(v54)) + 48) = 0;
                v61 = *(uint64_u *)&local_28b8[6];
                *(uint64_u *)(((char *)(v54)) + 50) = *(uint64_u *)local_28b8;
                *(uint64_u *)(((char *)(v54)) + 56) = v61;
                v43 = v43 + 1;
                v38 = v51;
            continue_b20:
                v42 = v42 + 64;
            } while ((uint32_t)v37 << 6 != v42);
            v62 = v43;
            v63 = v62 << 6;
            v64 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + v63));
            if (v43 == 0) {
                self = ((struct class_1465e3740 *)(*(ptr_u *)&local_2878[72]));
                sub_14435a780(v38, v64, 0);
                v39 = v64;
            } else {
                self = ((struct class_1465e3740 *)(*(ptr_u *)&local_2878[72]));
                v65 = 0;
                do {
                    v66 = (uint64_t)&v38->f0x10_32 + v65;
                    v67 = (void *)(v66 - 16);
                    v68 = *(uint128_t *)v67;
                    if (as_f32((uint32_t)v68) > *(float_u *)v66) {
                        *(uint128_t *)v67 = *(uint128_t *)v66;
                        *(uint128_t *)v66 = v68;
                    }
                    v65 = v65 + 64;
                } while (v63 != v65);
                sub_14435a780(v38, v64, v62);
                v69 = v38;
                do {
                    v70 = v69 == v38;
                    if (!v70) {
                        if (*(uint8_t *)(((char *)((void *)v69)) - 15) == 1) {
                            v69->f0x30_8 = 1;
                        }
                    }
                    v39 = ((struct s_144358db0_33 *)(((char *)((void *)v69)) + 64));
                    if (v39 == v64) {
                        v71 = *(uint128_t *)&v69->f0x10_32;
                        if (3.0f > as_f32((uint32_t)v71) + 0.1f && (v72 = v_shuffle32x4(v71, v71, 1, 1, 5, 5), ((v_fcmp_uge32x4(v72, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)) | v_fcmp_uge32x4(u128(0xc07f5c29c07f5c29, 0xc07f5c29c07f5c29), v72)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                            v69->f0x31_8 = 1;
                        }
                    } else {
                        v71 = *(uint128_t *)&v69->f0x10_32;
                        v73 = v_fsub32x4(v71, *(uint128_u *)v39);
                        v74 = v_fmul32x4(v73, v73);
                        v75 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                        v77 = rsqrtps(v76);
                        if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v78 = v69->f0x60_64;
                            v79 = v69->f0x20_64;
                            v80 = v_fmul32x4(v_shuffle64x2(v79, v79, 0, 0), v_shuffle64x2(v78, v78, 0, 0));
                            if ((v_fcmp_uge32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                *(uint128_t *)v39 = *(uint128_t *)v69;
                                memmove(v69, v39, ((uint64_t)(((char *)((void *)v64)) - (uint64_t)v39)));
                                v71 = *(uint128_t *)&v69->f0x10_32;
                                v81 = *(uint128_t *)v69;
                                v43 = v43 - 1;
                                v39 = v69;
                                goto continue_b44;
                            }
                            *(uint128_t *)v39 = *(uint128_t *)&v69->f0x10_32;
                        } else {
                            v69->f0x31_8 = 1;
                        }
                    }
                    v81 = *(uint128_t *)v69;
                    if (!(as_f32((uint32_t)v71) >= as_f32((uint32_t)v81) + -0.04f) || !(as_f32((uint32_t)v81) + 0.04f >= as_f32((uint32_t)v71))) goto continue_b44;
                    if (v70) {
                        v82 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + ((uint64_t)v43 << 6)));
                    } else {
                        *(uint8_t *)(((char *)((void *)v69)) - 15) = 1;
                        v82 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + ((uint64_t)v43 << 6)));
                    }
                    memmove(v69, v39, ((uint64_t)(((char *)((void *)v82)) - (uint64_t)v39)));
                    v71 = *(uint128_t *)&v69->f0x10_32;
                    v81 = *(uint128_t *)v69;
                    v43 = v43 - 1;
                    v39 = v69;
                continue_b44:
                    v64 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + ((uint64_t)v43 << 6)));
                    v83 = v_shuffle32x4(v_fsub32x4(v71, v81), v_fsub32x4(v81, v71), 0, 5, 2, 3);
                    v84 = v_shuffle32x4(v83, v83, 1, 0, 5, 4);
                    v85 = v_fmul32x4(v84, v84);
                    v86 = (uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                    v88 = rsqrtps(v87);
                    *(uint128_t *)&v69->f0x20_64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84);
                    v69 = v39;
                } while (v69 != v64);
            }
        }
        *(uint64_u *)local_2698 = 16;
        if (v38 != v39) {
            v89 = v38;
            v90 = 0;
            for (;;) {
                if (v89 == v38) {
                    v91 = (uint32_t)v90;
                } else if (v89->f0x30_8 == 0) {
                    v91 = (uint32_t)v90;
                } else {
                    v92 = *(uint128_u *)(((char *)((void *)v89)) - 64);
                    v93 = *(uint128_u *)&v89->f0x10_32;
                    v94 = v_fsub32x4(v_shuffle32x4(v93, v93, 1, 1, 1, 1), v_shuffle32x4(v92, v92, 1, 1, 1, 1));
                    if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v94) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v95 = v90 + 1;
                        *(uint32_u *)&local_2698[4] = v95;
                        v96 = *(uint128_t *)v89;
                        v97 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v90 * 48;
                        *(uint16_u *)(v97 - 16) = 1;
                        *(uint128_t *)v97 = v96;
                        *(uint64_u *)(v97 + 16) = 0xbf800000;
                        *(uint64_u *)(((char *)((void *)(v97 + 16))) + 8) = 0xbf800000bf800000;
                        if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v94) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v91 = v95;
                            break;
                        }
                        if (v95 == 16) {
                            v91 = 16;
                            break;
                        }
                        v91 = v95;
                    } else {
                        v91 = (uint32_t)v90;
                    }
                }
                v98 = *(uint128_t *)&v89->f0x10_32;
                v99 = *(uint128_u *)v89;
                v100 = *(uint128_t *)&v89->f0x20_64;
                v101 = v_fcmp_olt32x4(v100, u128(0x3f48f5c33f48f5c3, 0x3f48f5c33f48f5c3));
                v102 = (v_shuffle32x4(v101, v101, 1, 1, 5, 5) == 0) | (uint32_t)(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fsub32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle32x4(v99, v99, 1, 1, 1, 1)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) == 0);
                if (v102 == 0) {
                    if (as_f32((uint32_t)v100) > 0.0f) {
                        v103 = v_fadd32x4(v98, u128(0x3f0000003e19999a, 0x3f0000003e19999a));
                        v104 = (uint32_t)v103;
                        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                        v106 = v89;
                        while (v106 != v39) {
                            v107 = v106->f0x0_32;
                            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                            if ((v_fcmp_ugt32x4(v108, v105) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359746;
                            v109 = v106->f0x10_32;
                            v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                            if ((v_fcmp_uge32x4(v105, v110) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359746;
                            if ((v_fcmp_uge32x4(v108, v105) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fsub32x4(v110, v108) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v111 = 0;
                                goto L_b74;
                            }
                            v112 = *(uint128_t *)v106;
                            v113 = v_fsub32x4(*(uint128_t *)&v106->f0x10_32, v112);
                            v114 = v_fsub32x4(v112, v103);
                            v115 = (uint32_t)v113;
                            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                            v117 = rcpps(v116);
                            v111 = (v_fcmp_uge32x4(u128(0xbf666666bf666666, 0xbf666666bf666666), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v_fmul32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fsub32x4(v108, v105)), v_shuffle32x4(v114, v114, 1, 1, 5, 5))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            goto L_b74;
                        continue_144359746:
                            v106 = ((struct s_144358db0_33 *)(((char *)((void *)v106)) + 64));
                        }
                        *(uint128_t *)&local_2878[400] = v19;
                        v118 = v_shuffle32x4(v_fadd32x4(v19, v_shuffle32x4(v_fmul32x4(v6, v105), v103, 0, 1, 5, 5)), *(uint128_u *)&local_2878[400], 0, 1, 2, 7);
                        v119 = v_fround_rtz32x4(v_fmul32x4(v12, v118));
                        v120 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
                        v121 = v_shuffle32x4(v_shuffle32x4(v118, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v118), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v118), 0, 1, 2, 7);
                        *(uint128_t *)&local_2878[384] = v121;
                        v122 = v_shuffle32x4(v_fadd32x4(v121, u128(0x80000000bf666666, 0x8000000080000000)), *(uint128_u *)&local_2878[384], 0, 1, 2, 7);
                        v123 = v_fround_rtz32x4(v_fmul32x4(v12, v122));
                        v124 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v123));
                        v125 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v122), 0, 1, 2, 7);
                        *(uint128_t *)&local_2878[368] = v_sub16x8(v125, v121);
                        *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                        *(uint16_u *)&local_2878[40] = 0xffff;
                        sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                        v126 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                        local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                        v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v128 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v128, v128, 1, 3), v121);
                        *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v127, v127, 1, 3), v125);
                        sub_1453159b0(v126, local_28b8, &local_2888);
                        sub_144f65500(v126, local_2878, 1, 0);
                        *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                        if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                            *(uint32_u *)&local_20c8[4] = 0;
                            v129 = self->f0x3f4_32;
                            if (v129 != 0) {
                                if (*(uint32_u *)local_20c8 < v129) {
                                    *(uint32_u *)local_20c8 = v129;
                                }
                                memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v129 << 2);
                                *(uint32_u *)&local_20c8[4] = v129;
                            }
                        }
                        *(uint64_u *)local_28b8 = 0;
                        *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                        sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                        v111 = (uint32_t)sub_140411110(((struct s_140095710_0 *)(local_20e8))) != 0;
                        v100 = *(uint128_t *)&v89->f0x20_64;
                    L_b74:
                        v130 = v91 + 1;
                        *(uint32_u *)&local_2698[4] = v130;
                        v131 = *(uint128_t *)v89;
                        v132 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v91 * 48;
                        *(uint8_t *)(v132 - 16) = 0;
                        *(uint8_t *)(v132 - 15) = v111 ^ 1;
                        *(uint128_t *)v132 = v131;
                        *(uint128_t *)(v132 + 16) = v100;
                        if (v111 == 0) {
                            v133 = v130;
                            v91 = v133;
                            break;
                        }
                        v134 = v130;
                    } else {
                        v135 = v91 + 1;
                        *(uint32_u *)&local_2698[4] = v135;
                        v136 = *(uint128_t *)v89;
                        v137 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v91 * 48;
                        *(uint16_u *)(v137 - 16) = 1;
                        *(uint128_t *)v137 = v136;
                        *(uint128_t *)(v137 + 16) = v100;
                        if (v89->f0x14_f32 - v89->f0x4_f32 > 0.4f) {
                            v138 = v135;
                            v91 = v138;
                            break;
                        }
                        v134 = v135;
                    }
                    if (v134 == 16) {
                        v91 = 16;
                        break;
                    }
                    v91 = v134;
                }
                if (v89->f0x31_8 == 0) {
                    v89 = ((struct s_144358db0_33 *)(((char *)((void *)v89)) + 64));
                } else {
                    v139 = v_fadd32x4(u128(0x3f0000003e19999a, 0x3f0000003e19999a), *(uint128_u *)&v89->f0x10_32);
                    v140 = (uint32_t)v139;
                    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                    v142 = v89;
                    while (v142 != v39) {
                        v143 = v142->f0x0_32;
                        v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                        if ((v_fcmp_ugt32x4(v144, v141) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359a03;
                        v145 = v142->f0x10_32;
                        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                        if ((v_fcmp_uge32x4(v141, v146) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359a03;
                        if ((v_fcmp_uge32x4(v144, v141) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fsub32x4(v146, v144) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v147 = *(uint128_t *)v142;
                                v148 = v_fsub32x4(*(uint128_t *)&v142->f0x10_32, v147);
                                v149 = v_fsub32x4(v147, v139);
                                v150 = (uint32_t)v148;
                                v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                                v152 = rcpps(v151);
                                v153 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v152, v151, u128(0xbf800000bf800000, 0xbf800000bf800000)), v152, v_fneg32x4(v152)), v_fmul32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fsub32x4(v144, v141)), v_shuffle32x4(v149, v149, 1, 1, 5, 5));
                                if ((v_fcmp_uge32x4(u128(0xbf666666bf666666, 0xbf666666bf666666), v153) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    *(uint128_t *)&local_2878[144] = v153 ^ *(uint128_u *)&local_2878[96];
                                    v154 = 1;
                                    goto L_b94;
                                }
                            }
                        }
                        v154 = 0;
                        goto L_b94;
                    continue_144359a03:
                        v142 = ((struct s_144358db0_33 *)(((char *)((void *)v142)) + 64));
                    }
                    *(uint128_t *)&local_2878[352] = v19;
                    v155 = v_shuffle32x4(v_fadd32x4(v19, v_shuffle32x4(v_fmul32x4(v6, v141), v139, 0, 1, 5, 5)), *(uint128_u *)&local_2878[352], 0, 1, 2, 7);
                    v156 = v_fround_rtz32x4(v_fmul32x4(v12, v155));
                    v157 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v156));
                    v158 = v_shuffle32x4(v_shuffle32x4(v155, v_fmuladd32x4(v_fneg32x4(v156), u128(0x4200000042000000, 0x4200000042000000), v155), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v155), 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[336] = v158;
                    v159 = v_shuffle32x4(v_fadd32x4(v158, u128(0x80000000bf666666, 0x8000000080000000)), *(uint128_u *)&local_2878[336], 0, 1, 2, 7);
                    v160 = v_fround_rtz32x4(v_fmul32x4(v12, v159));
                    v161 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v160));
                    v162 = v_shuffle32x4(v_shuffle32x4(v159, v_fmuladd32x4(v_fneg32x4(v160), u128(0x4200000042000000, 0x4200000042000000), v159), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v159), 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[320] = v_sub16x8(v162, v158);
                    v163 = v_shuffle32x4(v_fsub32x4(v162, v158), *(uint128_u *)&local_2878[320], 0, 1, 2, 7);
                    *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_2878[40] = 0xffff;
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                    v164 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                    local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                    v165 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v162, v162, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v158, v158, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v166, v166, 1, 3), v158);
                    *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v165, v165, 1, 3), v162);
                    sub_1453159b0(v164, local_28b8, &local_2888);
                    sub_144f65500(v164, local_2878, 1, 0);
                    *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                    if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                        *(uint32_u *)&local_20c8[4] = 0;
                        v167 = self->f0x3f4_32;
                        if (v167 != 0) {
                            if (*(uint32_u *)local_20c8 < v167) {
                                *(uint32_u *)local_20c8 = v167;
                            }
                            memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v167 << 2);
                            *(uint32_u *)&local_20c8[4] = v167;
                        }
                    }
                    *(uint64_u *)local_28b8 = 0;
                    *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                    sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                    v168 = sub_140411110(((struct s_140095710_0 *)(local_20e8)));
                    v154 = (uint32_t)v168 != 0;
                    if ((uint32_t)v168 != 0) {
                        v169 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v163, v163, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v170 = v_fmuladd32x4(v_shuffle64x2(v169, v169, 1, 3), 0x4200000042000000, v163);
                        v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                        v174 = rsqrtps(v173);
                        v175 = *(uint32_u *)&local_2878[44];
                        *(uint128_t *)&local_2878[144] = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173), v_shuffle32x4(v175, v175, 0, 0, 0, 0), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                    }
                L_b94:
                    if (v154 != 0) {
                        v176 = v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_2878[144]);
                    } else {
                        v176 = u128(0xbecccccdbecccccd, 0xbecccccdbecccccd);
                    }
                    if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v176) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    if ((v_fcmp_uge32x4(v176, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v177 = v91 + 1;
                        *(uint32_u *)&local_2698[4] = v177;
                        v178 = *(uint128_t *)&v89->f0x10_32;
                        v179 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v91 * 48;
                        *(uint8_t *)(v179 - 16) = 0;
                        *(uint8_t *)(v179 - 15) = v154 ^ 1;
                        *(uint128_t *)v179 = v178;
                        *(uint64_u *)(v179 + 16) = 0x3f800000;
                        *(uint64_u *)(((char *)((void *)(v179 + 16))) + 8) = 0x3f8000003f800000;
                        if (v154 == 0) {
                            v91 = v177;
                            break;
                        }
                        v180 = v177;
                    } else {
                        v180 = v91;
                    }
                    if (v180 == 16) {
                        v91 = 16;
                        break;
                    }
                    v91 = v180;
                    v89 = ((struct s_144358db0_33 *)(((char *)((void *)v89)) + ((uint32_t)(v180 != 16) << 6)));
                }
                if (v89 == v39) break;
                v90 = (uint32_t)v91;
            }
            if ((uint32_t)v91 != 0) {
                v181 = v_fmul32x4(v6, v6);
                v182 = (uint32_t)v91 > 15 ? 16 : (uint32_t)v91;
                v183 = (uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
                v185 = rsqrtps(v184);
                *(uint128_t *)&local_2878[208] = v6 ^ *(uint128_u *)&local_2878[96];
                v186 = 0;
                do {
                    v187 = (uint64_t)local_28d8 + v186;
                    v188 = v187 + 592;
                    if (*(uint8_t *)v188 != 0) {
                        v189 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    } else {
                        v189 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    }
                    v190 = v187 + 608;
                    v191 = *(uint32_u *)v190;
                    v192 = v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), *(uint128_u *)v190);
                    *(uint128_t *)&local_2878[304] = v19;
                    v193 = v_shuffle32x4(v_fadd32x4(v19, v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v189), v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185))), v192, 0, 1, 5, 5)), *(uint128_u *)&local_2878[304], 0, 1, 2, 7);
                    v194 = v_fround_rtz32x4(v_fmul32x4(v12, v193));
                    v195 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
                    v196 = *(uint32_u *)(v187 + 624);
                    v197 = v_shuffle32x4(v_shuffle32x4(v193, v_fmuladd32x4(v_fneg32x4(v194), u128(0x4200000042000000, 0x4200000042000000), v193), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v193), 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[288] = v197;
                    v198 = (uint64_t)v_fmul32x4(v6, v_shuffle32x4(v196, v196, 0, 0, 0, 0));
                    v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v201 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7))), v_fmul32x4(v198, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
                    v202 = v_shuffle32x4(v_fadd32x4(v201, v197), *(uint128_u *)&local_2878[288], 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[272] = v197;
                    v203 = v_fround_rtz32x4(v_fmul32x4(v12, v202));
                    v204 = v_shuffle32x4(v_fsub32x4(v197, v201), *(uint128_u *)&local_2878[272], 0, 1, 2, 7);
                    v205 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v203));
                    v206 = v_fround_rtz32x4(v_fmul32x4(v12, v204));
                    v207 = v_shuffle32x4(v_shuffle32x4(v202, v_fmuladd32x4(v_fneg32x4(v203), u128(0x4200000042000000, 0x4200000042000000), v202), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v202), 0, 1, 2, 7);
                    v208 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v206));
                    v209 = v_shuffle32x4(v_shuffle32x4(v204, v_fmuladd32x4(v_fneg32x4(v206), u128(0x4200000042000000, 0x4200000042000000), v204), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v204), 0, 1, 2, 7);
                    *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_2878[40] = 0xffff;
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                    v210 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                    local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                    v211 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v209, v209, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v212 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v207, v207, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v212, v212, 1, 3), v207);
                    *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v211, v211, 1, 3), v209);
                    sub_1453159b0(v210, local_28b8, &local_2888);
                    sub_144f65500(v210, local_2878, 1, 0);
                    *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                    if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                        *(uint32_u *)&local_20c8[4] = 0;
                        v213 = self->f0x3f4_32;
                        if (v213 != 0) {
                            if (*(uint32_u *)local_20c8 < v213) {
                                *(uint32_u *)local_20c8 = v213;
                            }
                            memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v213 << 2);
                            *(uint32_u *)&local_20c8[4] = v213;
                        }
                    }
                    *(uint64_u *)local_28b8 = 0;
                    *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                    sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                    if ((uint32_t)sub_140411110(((struct s_140095710_0 *)(local_20e8))) != 0) {
                        v214 = *(uint128_t *)&local_2878[48];
                        v215 = v_shuffle32x4(v_fmul32x4(v214, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                        if (v_fcmp_olt32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) != 0) {
                            if (*(uint8_t *)v188 != 0) {
                                v214 = *(uint128_t *)&local_2878[208];
                            } else {
                                v214 = v6;
                            }
                        }
                        v217 = *(uint128_t *)local_2878;
                        v218 = v_fround_rtz32x4(v_fmul32x4(v12, v217));
                        v219 = v_truncsats32to16x4(v_ftosi_rtz32x4(v218));
                        v220 = v_shuffle32x4(v_shuffle32x4(v217, v_fmuladd32x4(v218, u128(0xc2000000c2000000, 0xc2000000c2000000), v217), 4, 5, 2, 3), ((uint128_t)v219 << 64) | v219, 0, 1, 2, 4);
                        if (*(uint8_t *)(v187 + 593) != 1) {
                            v221 = 0;
                        } else {
                            v222 = v_fmul32x4(v214, v214);
                            *(uint128_t *)&local_2878[256] = v220;
                            v223 = (uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                            v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
                            v225 = rsqrtps(v224);
                            v226 = v_shuffle32x4(v_fadd32x4(v220, v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmul32x4(v214, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225)), 4, 5, 2, 3)), *(uint128_u *)&local_2878[256], 0, 1, 2, 7);
                            v227 = v_fround_rtz32x4(v_fmul32x4(v12, v226));
                            v228 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v227));
                            v229 = v_shuffle32x4(v_shuffle32x4(v226, v_fmuladd32x4(v_fneg32x4(v227), u128(0x4200000042000000, 0x4200000042000000), v226), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v226), 0, 1, 2, 7);
                            *(uint128_t *)&local_2878[240] = v229;
                            v230 = v_shuffle32x4(v_fadd32x4(v229, u128(0x80000000bf666666, 0x8000000080000000)), *(uint128_u *)&local_2878[240], 0, 1, 2, 7);
                            v231 = v_fround_rtz32x4(v_fmul32x4(v12, v230));
                            v232 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v231));
                            v233 = v_shuffle32x4(v_shuffle32x4(v230, v_fmuladd32x4(v_fneg32x4(v231), u128(0x4200000042000000, 0x4200000042000000), v230), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v230), 0, 1, 2, 7);
                            *(uint128_t *)&local_2878[224] = v_sub16x8(v233, v229);
                            *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                            *(uint16_u *)&local_2878[40] = 0xffff;
                            sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                            v234 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                            local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                            v235 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v233, v233, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v236 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v229, v229, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v236, v236, 1, 3), v229);
                            *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v235, v235, 1, 3), v233);
                            sub_1453159b0(v234, local_28b8, &local_2888);
                            sub_144f65500(v234, local_2878, 1, 0);
                            *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                            if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                                *(uint32_u *)&local_20c8[4] = 0;
                                v237 = self->f0x3f4_32;
                                if (v237 != 0) {
                                    if (*(uint32_u *)local_20c8 < v237) {
                                        *(uint32_u *)local_20c8 = v237;
                                    }
                                    memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v237 << 2);
                                    *(uint32_u *)&local_20c8[4] = v237;
                                }
                            }
                            *(uint64_u *)local_28b8 = 0;
                            *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                            sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                            v221 = (uint32_t)sub_140411110(((struct s_140095710_0 *)(local_20e8))) == 0;
                        }
                        v238 = self->f0xe4_32;
                        v239 = *(ptr_u *)&local_2878[136];
                        self->f0xe4_32 = v238 + 1;
                        v240 = ((char *)(v239)) + (uint64_t)v238 * 48;
                        sub_14154dfb0(v240);
                        *(uint128_t *)v240 = v220;
                        v241 = ((char *)(v240)) + 32;
                        *(uint128_t *)v241 = v_shuffle32x4(v214, *(uint128_u *)v241, 0, 1, 2, 7);
                        v242 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v214, v214, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v214, v214, 1, 2, 4, 7), 0x3f800000));
                        v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                        v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                        v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                        v246 = rsqrtps(v245);
                        v247 = ((char *)(v240)) + 16;
                        *(uint128_t *)v247 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v242), *(uint128_u *)v247, 0, 1, 2, 7);
                        *(uint32_u *)(((char *)(v240)) + 28) = v221;
                        *(uint32_u *)(((char *)(v240)) + 44) = (uint32_t)*(uint8_t *)v188 ^ 1;
                    }
                    if (self->f0xe4_32 != 16) goto continue_14435a56c;
                    if (v38 == NULL) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v38)));
                    return;
                continue_14435a56c:
                    v186 = v186 + 48;
                } while ((uint64_t)((v182 + (v182 == 0)) << 4) * 3 != v186);
            }
        }
        v248 = *(uint64_u *)&local_2878[128];
        if (v38 != NULL) {
            sub_144d9c130(((uint64_t)(v38)));
        }
        v249 = *(uint128_t *)&local_2878[176];
        v250 = v248 + 1;
        v251 = v_sitof32x4(v249);
        v252 = v249 & u128(0x100000001, 0x100000001);
        v253 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v251, v_fmuladd32x4(v251, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_2878[192]));
        v254 = v_fmul32x4(v253, v253);
        v255 = v_fmuladd32x4(v254, v_fmuladd32x4(v254, v_fmuladd32x4(v254, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v256 = *(uint128_t *)&local_2878[96];
        v257 = v_fmuladd32x4(v_fmul32x4(v254, v253), v_fmuladd32x4(v254, v_fmuladd32x4(v254, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v253);
        v258 = v_select32x4(v_eq32x4(v252, 0), v257, v255);
        v259 = v_select32x4(v_sub32x4(0, v252), v257, v255);
        v260 = v_fmul32x4(v6, v_select32x4(v_eq32x4(v249 & u128(0x200000002, 0x200000002), 0), v258, v258 ^ v256));
        v261 = v_fmul32x4(v6, v_select32x4(v_eq32x4(*(uint128_u *)&local_2878[160] & u128(0x200000002, 0x200000002), 0), v259, v259 ^ v256));
        v262 = v_shuffle32x4(v261, v261, 1, 0, 7, 7);
        v263 = v_fadd32x4(v260, v262);
        v14 = v250;
        v6 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v262, v260), v263, 0, 4, 1, 5), v_shuffle32x4(v6, v263, 2, 1, 5, 7), 2, 1, 4, 6);
        v2 = *(uint64_u *)&local_2878[120];
        v4 = *(uint64_u *)&local_2878[112];
    } while (v250 < self->f0x7fc_8);
    return;
}

void class_1465e3740__vf14(void)
{
    return;
}

void sub_14435a780(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v10, v15, v16, v36, v44;
    void *v2, *v3, *v4, *v11, *v17, *v19, *v22, *v24, *v25, *v27, *v28, *v38, *v40, *v41, *v43, *v46,
        *v48, *v49, *v51, *v52, *v54, *v55, *v57;
    int64_t v6, v9, v13, v14, v21, v31, v32, v33, v34, v35, v37, v45;
    uint128_t v12, v29, v53;
    v256_t v18, v20, v23, v26, v30, v39, v42, v47, v50, v56;
    uint8_t local_78[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14435abb0(((struct s_140095400_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14435a780(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14435a780(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) - 1;
        v6 = v5 >> 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v8 = (v6 << 6) + (uint64_t)a1;
        v9 = v1 >> 7;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)(a1)) + (v10 << 6);
            v12 = *(uint128_t *)v11;
            *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(v11)) + 32);
            *(v256_u *)local_78 = *(v256_u *)(((char *)(v11)) + 16);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v13 = v15 + 1;
                    v16 = v15 + 2;
                    if (!(*(float_u *)(((char *)(a1)) + (v13 << 6)) > *(float_u *)(((char *)(a1)) + (v16 << 6)))) {
                        v13 = v16;
                    }
                    v17 = ((char *)(a1)) + (v13 << 6);
                    v18 = *(v256_u *)v17;
                    v19 = ((char *)(a1)) + (v14 << 6);
                    *(v256_u *)(((char *)(v19)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
                    *(v256_u *)v19 = v18;
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v13 == v6) {
                v20 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v20;
                v13 = v5;
            }
            if (v13 >= v9) {
                for (;;) {
                    v21 = (v13 - 1) >> 1;
                    v22 = ((char *)(a1)) + (v21 << 6);
                    if (!(as_f32((uint32_t)v12) > *(float_u *)v22)) break;
                    v23 = *(v256_u *)v22;
                    v24 = ((char *)(a1)) + (v13 << 6);
                    *(v256_u *)(((char *)(v24)) + 32) = *(v256_u *)(((char *)(v22)) + 32);
                    *(v256_u *)v24 = v23;
                    if (v21 < v9) {
                        v13 = v21;
                        break;
                    }
                    v13 = v21;
                }
            }
            v25 = ((char *)(a1)) + (v13 << 6);
            *(uint128_t *)v25 = v12;
            v26 = *(v256_u *)&local_78[16];
            *(v256_u *)(((char *)(v25)) + 16) = *(v256_u *)local_78;
            *(v256_u *)(((char *)(v25)) + 32) = v26;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
            return;
        }
        for (;;) {
            v27 = ((char *)(a2)) - 32;
            v28 = ((char *)(a2)) - 64;
            v29 = *(uint128_t *)v28;
            *(v256_u *)&local_78[16] = *(v256_u *)v27;
            *(v256_u *)local_78 = *(v256_u *)(((char *)(a2)) - 48);
            v30 = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v28 = *(v256_u *)a1;
            *(v256_u *)v27 = v30;
            v31 = (uint64_t)v28 - (uint64_t)a1;
            v32 = (v31 >> 6) - 1;
            v33 = v32 >> 1;
            if (v33 < 1) {
                v34 = 0;
            } else {
                v35 = 0;
                do {
                    v36 = v35 << 1;
                    v34 = v36 + 1;
                    v37 = v36 + 2;
                    if (!(*(float_u *)(((char *)(a1)) + (v34 << 6)) > *(float_u *)(((char *)(a1)) + (v37 << 6)))) {
                        v34 = v37;
                    }
                    v38 = ((char *)(a1)) + (v34 << 6);
                    v39 = *(v256_u *)v38;
                    v40 = ((char *)(a1)) + (v35 << 6);
                    *(v256_u *)(((char *)(v40)) + 32) = *(v256_u *)(((char *)(v38)) + 32);
                    *(v256_u *)v40 = v39;
                    v35 = v34;
                } while (v35 < v33);
            }
            if (((uint8_t)v31 & 0x40) == 0 && v34 == v33) {
                v41 = ((char *)(a1)) + (v32 << 6);
                v42 = *(v256_u *)v41;
                v43 = ((char *)(a1)) + (v33 << 6);
                *(v256_u *)(((char *)(v43)) + 32) = *(v256_u *)(((char *)(v41)) + 32);
                *(v256_u *)v43 = v42;
                v34 = v32;
            }
            if (v34 < 1) goto continue_b46;
            for (;;) {
                v44 = v34 - 1;
                v45 = v44 >> 1;
                v46 = ((char *)(a1)) + (v45 << 6);
                if (!(as_f32((uint32_t)v29) > *(float_u *)v46)) break;
                v47 = *(v256_u *)v46;
                v48 = ((char *)(a1)) + (v34 << 6);
                *(v256_u *)(((char *)(v48)) + 32) = *(v256_u *)(((char *)(v46)) + 32);
                *(v256_u *)v48 = v47;
                if (v44 <= 1) {
                    v34 = 0;
                    break;
                }
                v34 = v45;
            }
        continue_b46:
            v49 = ((char *)(a1)) + (v34 << 6);
            *(uint128_t *)v49 = v29;
            v50 = *(v256_u *)&local_78[16];
            *(v256_u *)(((char *)(v49)) + 16) = *(v256_u *)local_78;
            *(v256_u *)(((char *)(v49)) + 32) = v50;
            if (v31 <= 64) {
                return;
            }
            a2 = v28;
        }
    }
L_b1:
    v51 = ((char *)(a1)) + 64;
    if (((v51 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v52 = a1;
    do {
        v53 = *(uint128_t *)(((char *)(v52)) + 64);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(v52)) + 96);
        *(v256_u *)local_78 = *(v256_u *)(((char *)(v52)) + 80);
        if (!(*(float_u *)a1 > as_f32((uint32_t)v53))) {
            if (!(*(float_u *)(((char *)(v51)) - 64) > as_f32((uint32_t)v53))) {
                v54 = v51;
                goto continue_b8;
            }
            v55 = v51;
            for (;;) {
                v54 = ((char *)(v55)) - 64;
                *(v256_u *)(((char *)(v55)) + 32) = *(v256_u *)(((char *)(v55)) - 32);
                *(v256_u *)v55 = *(v256_u *)v54;
                if (*(float_u *)(((char *)(v55)) - 128) > as_f32((uint32_t)v53)) {
                    v55 = v54;
                } else {
                    break;
                }
            }
        } else {
            sub_140301860(a1, v51, ((char *)(v52)) + 128);
            v54 = a1;
        }
    continue_b8:
        *(uint128_t *)v54 = v53;
        v56 = *(v256_u *)&local_78[16];
        *(v256_u *)(((char *)(v54)) + 16) = *(v256_u *)local_78;
        *(v256_u *)(((char *)(v54)) + 32) = v56;
        v57 = ((char *)(v51)) + 64;
        v52 = v51;
        v51 = v57;
    } while (v51 != a2);
    return;
}

void sub_14435abb0(struct s_14435abb0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v10, *v11, *v13, *v16, *v20, *v24, *v28, *v31, *v33, *v36, *v40, *v42, *v43,
        *v45, *v48, *v50, *v53, *v57, *v58, *v59, *v62, *v65, *v67, *v70, *v74, *v78, *v81, *v83, *v86,
        *v90, *v91, *v92, *v93, *v94, *v98, *v101, *v102, *v105, *v107, *v110, *v112, *v115, *v117, *v120,
        *v121, *v123, *v126, *v128, *v130, *v132, *v134, *v137;
    int64_t v2;
    float v4, v5, v25, v41, v60, v75, v76, v95, v96, v103, v104;
    v256_t v6, v8, v9, v12, v14, v15, v17, v18, v19, v27, v29, v30, v32, v34, v35, v37, v38, v39, v44,
        v46, v47, v49, v51, v52, v54, v55, v56, v61, v63, v64, v66, v68, v69, v71, v72, v73, v77, v79,
        v80, v82, v84, v85, v87, v88, v89, v97, v99, v100, v106, v108, v109, v111, v113, v114, v116, v118,
        v119, v122, v124, v125, v127, v129, v131, v133, v135, v136;
    uint64_t v21, v22, v23, v26;

    v1 = ((char *)(a3)) - 64;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7 << 6);
    if (v2 < 41) {
        v4 = *(float_u *)v3;
        if (!(*(float_u *)a2 > v4)) {
            v5 = v4;
        } else {
            v6 = *(v256_u *)v3;
            v7 = ((char *)(v3)) + 32;
            v8 = *(v256_u *)v7;
            v9 = *(v256_u *)a2;
            v10 = ((char *)(a2)) + 32;
            *(v256_u *)v7 = *(v256_u *)v10;
            *(v256_u *)v3 = v9;
            *(v256_u *)v10 = v8;
            *(v256_u *)a2 = v6;
            v5 = *(float_u *)v3;
        }
        if (!(v5 > *(float_u *)v1)) {
            v11 = v3;
        } else {
            v12 = *(v256_u *)v1;
            v13 = ((char *)(a3)) - 32;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)v3;
            v16 = ((char *)(v3)) + 32;
            *(v256_u *)v13 = *(v256_u *)v16;
            *(v256_u *)v1 = v15;
            *(v256_u *)v16 = v14;
            *(v256_u *)v3 = v12;
            if (!(*(float_u *)a2 > *(float_u *)v3)) {
                v11 = v3;
            } else {
                v17 = *(v256_u *)v3;
                v18 = *(v256_u *)v16;
                v19 = *(v256_u *)a2;
                v20 = ((char *)(a2)) + 32;
                *(v256_u *)v16 = *(v256_u *)v20;
                *(v256_u *)v3 = v19;
                *(v256_u *)v20 = v18;
                *(v256_u *)a2 = v17;
                v11 = v3;
            }
        }
    } else {
        v21 = (uint64_t)(v2 + 1) >> 3;
        v22 = v21 << 6;
        v23 = v21 << 7;
        v24 = ((char *)(a2)) + v22;
        v25 = *(float_u *)v24;
        v26 = v23 + (uint64_t)a2;
        if (*(float_u *)a2 > v25) {
            v27 = *(v256_u *)v24;
            v28 = ((char *)(v24)) + 32;
            v29 = *(v256_u *)v28;
            v30 = *(v256_u *)a2;
            v31 = ((char *)(a2)) + 32;
            *(v256_u *)v28 = *(v256_u *)v31;
            *(v256_u *)v24 = v30;
            *(v256_u *)v31 = v29;
            *(v256_u *)a2 = v27;
            v25 = *(float_u *)v24;
        }
        if (v25 > *(float_u *)v26) {
            v32 = *(v256_u *)v26;
            v33 = (void *)(v26 + 32);
            v34 = *(v256_u *)v33;
            v35 = *(v256_u *)v24;
            v36 = ((char *)(v24)) + 32;
            *(v256_u *)v33 = *(v256_u *)v36;
            *(v256_u *)v26 = v35;
            *(v256_u *)v36 = v34;
            *(v256_u *)v24 = v32;
            if (*(float_u *)a2 > *(float_u *)v24) {
                v37 = *(v256_u *)v24;
                v38 = *(v256_u *)v36;
                v39 = *(v256_u *)a2;
                v40 = ((char *)(a2)) + 32;
                *(v256_u *)v36 = *(v256_u *)v40;
                *(v256_u *)v24 = v39;
                *(v256_u *)v40 = v38;
                *(v256_u *)a2 = v37;
            }
        }
        v41 = *(float_u *)v3;
        v42 = ((char *)(v3)) + v22;
        v43 = ((char *)(v3)) - v22;
        if (*(float_u *)v43 > v41) {
            v44 = *(v256_u *)v3;
            v45 = ((char *)(v3)) + 32;
            v46 = *(v256_u *)v45;
            v47 = *(v256_u *)v43;
            v48 = ((char *)(v43)) + 32;
            *(v256_u *)v45 = *(v256_u *)v48;
            *(v256_u *)v3 = v47;
            *(v256_u *)v48 = v46;
            *(v256_u *)v43 = v44;
            v41 = *(float_u *)v3;
        }
        if (v41 > *(float_u *)v42) {
            v49 = *(v256_u *)v42;
            v50 = ((char *)(v42)) + 32;
            v51 = *(v256_u *)v50;
            v52 = *(v256_u *)v3;
            v53 = ((char *)(v3)) + 32;
            *(v256_u *)v50 = *(v256_u *)v53;
            *(v256_u *)v42 = v52;
            *(v256_u *)v53 = v51;
            *(v256_u *)v3 = v49;
            if (*(float_u *)v43 > *(float_u *)v3) {
                v54 = *(v256_u *)v3;
                v55 = *(v256_u *)v53;
                v56 = *(v256_u *)v43;
                v57 = ((char *)(v43)) + 32;
                *(v256_u *)v53 = *(v256_u *)v57;
                *(v256_u *)v3 = v56;
                *(v256_u *)v57 = v55;
                *(v256_u *)v43 = v54;
            }
        }
        v58 = ((char *)(v1)) - v23;
        v59 = ((char *)(v1)) + (-v21 << 6);
        v60 = *(float_u *)v59;
        if (*(float_u *)v58 > v60) {
            v61 = *(v256_u *)v59;
            v62 = ((char *)(v59)) + 32;
            v63 = *(v256_u *)v62;
            v64 = *(v256_u *)v58;
            v65 = ((char *)(v58)) + 32;
            *(v256_u *)v62 = *(v256_u *)v65;
            *(v256_u *)v59 = v64;
            *(v256_u *)v65 = v63;
            *(v256_u *)v58 = v61;
            v60 = *(float_u *)v59;
        }
        if (v60 > *(float_u *)v1) {
            v66 = *(v256_u *)v1;
            v67 = ((char *)(a3)) - 32;
            v68 = *(v256_u *)v67;
            v69 = *(v256_u *)v59;
            v70 = ((char *)(v59)) + 32;
            *(v256_u *)v67 = *(v256_u *)v70;
            *(v256_u *)v1 = v69;
            *(v256_u *)v70 = v68;
            *(v256_u *)v59 = v66;
            if (*(float_u *)v58 > *(float_u *)v59) {
                v71 = *(v256_u *)v59;
                v72 = *(v256_u *)v70;
                v73 = *(v256_u *)v58;
                v74 = ((char *)(v58)) + 32;
                *(v256_u *)v70 = *(v256_u *)v74;
                *(v256_u *)v59 = v73;
                *(v256_u *)v74 = v72;
                *(v256_u *)v58 = v71;
            }
        }
        v75 = *(float_u *)v3;
        if (!(*(float_u *)v24 > v75)) {
            v76 = v75;
        } else {
            v77 = *(v256_u *)v3;
            v78 = ((char *)(v3)) + 32;
            v79 = *(v256_u *)v78;
            v80 = *(v256_u *)v24;
            v81 = ((char *)(v24)) + 32;
            *(v256_u *)v78 = *(v256_u *)v81;
            *(v256_u *)v3 = v80;
            *(v256_u *)v81 = v79;
            *(v256_u *)v24 = v77;
            v76 = *(float_u *)v3;
        }
        if (!(v76 > *(float_u *)v59)) {
            v11 = v3;
        } else {
            v82 = *(v256_u *)v59;
            v83 = ((char *)(v59)) + 32;
            v84 = *(v256_u *)v83;
            v85 = *(v256_u *)v3;
            v86 = ((char *)(v3)) + 32;
            *(v256_u *)v83 = *(v256_u *)v86;
            *(v256_u *)v59 = v85;
            *(v256_u *)v86 = v84;
            *(v256_u *)v3 = v82;
            if (!(*(float_u *)v24 > *(float_u *)v3)) {
                v11 = v3;
            } else {
                v87 = *(v256_u *)v3;
                v88 = *(v256_u *)v86;
                v89 = *(v256_u *)v24;
                v90 = ((char *)(v24)) + 32;
                *(v256_u *)v86 = *(v256_u *)v90;
                *(v256_u *)v3 = v89;
                *(v256_u *)v90 = v88;
                *(v256_u *)v24 = v87;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v91 = ((char *)(v11)) - 64;
        if (f32_lessgreater(*(float_u *)v91, *(float_u *)v11)) break;
        v11 = v91;
    }
    v92 = ((char *)(v3)) + 64;
    while ((uint64_t)v92 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v92, *(float_u *)v11)) break;
        v92 = ((char *)(v92)) + 64;
    }
    v93 = v92;
    v94 = v11;
    for (;;) {
        if ((uint64_t)v92 < (uint64_t)a3) {
            v95 = as_f32((uint32_t)*(uint128_t *)v92);
            v96 = as_f32((uint32_t)*(uint128_t *)v11);
            if (!(v95 > v96)) {
                if (v96 > v95) goto L_b39;
                if (v92 != v93) {
                    v97 = *(v256_u *)v93;
                    v98 = ((char *)(v93)) + 32;
                    v99 = *(v256_u *)v98;
                    v100 = *(v256_u *)v92;
                    v101 = ((char *)(v92)) + 32;
                    *(v256_u *)v98 = *(v256_u *)v101;
                    *(v256_u *)v93 = v100;
                    *(v256_u *)v101 = v99;
                    *(v256_u *)v92 = v97;
                }
                v93 = ((char *)(v93)) + 64;
            }
            v92 = ((char *)(v92)) + 64;
            continue;
        }
    L_b39:
        if ((uint64_t)v94 > (uint64_t)a2) {
            for (;;) {
                v102 = ((char *)(v94)) - 64;
                v103 = as_f32((uint32_t)*(uint128_t *)v11);
                v104 = as_f32((uint32_t)*(uint128_t *)v102);
                if (!(v103 > v104)) {
                    if (v104 > v103) break;
                    v105 = ((char *)(v11)) - 64;
                    if (v94 == v11) {
                        v11 = v105;
                    } else {
                        v106 = *(v256_u *)v105;
                        v107 = ((char *)(v11)) - 32;
                        v108 = *(v256_u *)v107;
                        v109 = *(v256_u *)v102;
                        v110 = ((char *)(v94)) - 32;
                        *(v256_u *)v107 = *(v256_u *)v110;
                        *(v256_u *)v105 = v109;
                        *(v256_u *)v110 = v108;
                        *(v256_u *)v102 = v106;
                        v11 = v105;
                    }
                }
                if ((uint64_t)v102 <= (uint64_t)a2) goto L_b49;
                v94 = v102;
            }
        }
        v102 = v94;
    L_b49:
        if (v92 == a3 && v102 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v93;
            return;
        }
        if (v102 == a2) {
            if (v93 != v92) {
                v111 = *(v256_u *)v11;
                v112 = ((char *)(v11)) + 32;
                v113 = *(v256_u *)v112;
                v114 = *(v256_u *)v93;
                v115 = ((char *)(v93)) + 32;
                *(v256_u *)v112 = *(v256_u *)v115;
                *(v256_u *)v11 = v114;
                *(v256_u *)v115 = v113;
                *(v256_u *)v93 = v111;
            }
            v116 = *(v256_u *)v11;
            v117 = ((char *)(v11)) + 32;
            v118 = *(v256_u *)v117;
            v119 = *(v256_u *)v92;
            v120 = ((char *)(v92)) + 32;
            *(v256_u *)v117 = *(v256_u *)v120;
            *(v256_u *)v11 = v119;
            *(v256_u *)v120 = v118;
            *(v256_u *)v92 = v116;
            v92 = ((char *)(v92)) + 64;
            v11 = ((char *)(v11)) + 64;
            v93 = ((char *)(v93)) + 64;
            v94 = a2;
        } else {
            v94 = ((char *)(v102)) - 64;
            if (v92 == a3) {
                v121 = ((char *)(v11)) - 64;
                if (v102 != v11) {
                    v122 = *(v256_u *)v94;
                    v123 = ((char *)(v102)) - 32;
                    v124 = *(v256_u *)v123;
                    v125 = *(v256_u *)v121;
                    v126 = ((char *)(v11)) - 32;
                    *(v256_u *)v123 = *(v256_u *)v126;
                    *(v256_u *)v94 = v125;
                    *(v256_u *)v126 = v124;
                    *(v256_u *)v121 = v122;
                }
                v127 = *(v256_u *)v121;
                v128 = ((char *)(v11)) - 32;
                v129 = *(v256_u *)v128;
                v130 = ((char *)(v93)) - 64;
                v131 = *(v256_u *)v130;
                v132 = ((char *)(v93)) - 32;
                *(v256_u *)v128 = *(v256_u *)v132;
                *(v256_u *)v121 = v131;
                *(v256_u *)v132 = v129;
                *(v256_u *)v130 = v127;
                v11 = v121;
                v93 = v130;
            } else {
                v133 = *(v256_u *)v92;
                v134 = ((char *)(v92)) + 32;
                v135 = *(v256_u *)v134;
                v136 = *(v256_u *)v94;
                v137 = ((char *)(v102)) - 32;
                *(v256_u *)v134 = *(v256_u *)v137;
                *(v256_u *)v92 = v136;
                *(v256_u *)v137 = v135;
                *(v256_u *)v94 = v133;
                v92 = ((char *)(v92)) + 64;
            }
        }
    }
}
