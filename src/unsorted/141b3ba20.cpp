#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3ba20.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034db0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140047f30.h"
#include "unsorted/140068c00.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/141196b90.h"
#include "unsorted/141371a30.h"
#include "unsorted/1415a3df0.h"
#include "unsorted/1415a4070.h"
#include "unsorted/1416700e0.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/141b3cc20.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144efb7e0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145162950.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b190.h"
#include "unsorted/14536b740.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"

void class_1466988f0::vf9(struct s_141b3ba20_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v24, v27, v28, v46, v50, v72, v85, v90, v91, v92, v94, v96, v143, v145, v147, v151, v165,
        v177, v178;
    void *v2, *v6, *v33, *v34, *v35, *v37, *v44, *v47, *v48, *v51, *v100, *v137, *v144, *v148, *v149,
        *v152, *v154, *v157, *v166;
    uint64_t v3, v4, v14, v17, v20, v21, v23, v29, v30, v32, v36, v45, v49, v52, v58, v62, v81, v95, v97,
        v146, v150, v153, v155, v158, v161, v162, v164, v171, v172;
    struct s_144f62a80_2 *v5;
    uint128_t v7, v10, v12, v42, v55, v56, v57, v59, v60, v61, v63, v64, v65, v66, v67, v69, v73, v74,
        v75, v76, v77, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v138, v139, v140, v141, v142;
    struct s_141b3ba20_37 *v8, *v38, *v83, *v159, *v168, *v173, *v175;
    float v9, v11, v15, v16, v18, v68, v70, v78, v93, v99, v105;
    struct s_141b3ba20_42 *v13;
    int32_t v19, v25, v54, v79, v80, v160, v167;
    struct s_141b3ba20_43 *v22;
    struct s_141b3ba20_44 *v26;
    struct class_1463ce850 *v31;
    struct s_141b3ba20_46 *v39;
    struct s_141b3ba20_47 *v40;
    uint8_t v41, v43, v84, v86, v176;
    struct s_141b3ba20_38 *v53, *v71, *v170;
    struct s_141b3ba20_48 *v82;
    struct s_141b3ba20_67 *v87;
    struct s_141b3ba20_45 *v88;
    struct s_141b3ba20_49 *v89;
    struct s_141b3ba20_54 *v98;
    struct s_141b3ba20_60 *v116;
    struct s_141b3ba20_64 *v136;
    struct s_144f62a80_2 *v156;
    struct s_141b3ba20_39 *v163;
    struct s_141b3ba20_65 *v169;
    struct s_141b3ba20_66 *v174;
    struct s_141b3ba20_68 *v179;
    struct s_141b3ba20_40 *v180;
    uint64_t local_3d30;
    uint64_t local_3d28;
    uint64_t local_3d20;
    uint8_t local_3d18[16];
    uint8_t local_3d08[16];
    uint128_t local_3cf8;
    uint8_t local_3ce8[64];
    uint8_t local_3ca8[64];
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 != 0) {
        if (v1 != 11) {
            return;
        }
        v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v3 == 0) {
            return;
        }
        if (this->f0x60_8 != 0) {
            return;
        }
        v4 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v4 != 0 && v4 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return;
        }
        v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        VCALL(&local_3c38, 17)(&local_3c38, local_3ce8);
        v7 = *(uint128_t *)&local_3ce8[48];
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v8 = (struct s_141b3ba20_37 *)a2->f0x38_64;
        if (v8 == NULL) {
            *(uint64_u *)local_3d18 = 0;
            local_3d30 = 0;
            local_3d28 = 0;
            v9 = 0.0f;
            v10 = 0;
            v11 = 0.0f;
            v12 = 0;
        } else {
            local_3d28 = 0;
            v13 = ((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8));
            v14 = 0;
            v10 = 0;
            v12 = 0;
            v15 = -1.0f;
            v16 = 0.0f;
            v17 = 0;
            v18 = 0.0f;
            for (;;) {
                v19 = v13->f0x0_32;
                if (lshr32(v8->f0x8c_32, (uint32_t)(v19 != 0)) & 1) {
                    v20 = 0xffff000000000000;
                } else {
                    v20 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v19 << 1) + 240) << 48;
                }
                v21 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v19 << 3) + 40))), *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v19 << 1) + 40));
                v22 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v24 = v22->f0x10_32;
                    v23 = v24 + (v24 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3ce8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v21 << 32) | (v23 | v20));
                v25 = a2->f0xc_32;
                sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v25 << 3) + 40))), *(uint16_u *)(a2->f0x38_64 + ((uint64_t)(uint32_t)v25 << 1) + 40));
                v26 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                if (v26 == NULL) {
                    v27 = 0;
                } else {
                    v28 = v26->f0x10_32;
                    v27 = v28 + (v28 == 0);
                }
                v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
                if (*(uint16_u *)(v29 + 8) != (uint16_t)(v27 >> 16)) {
                    v30 = 0;
                } else {
                    v30 = *(uint64_u *)v29;
                }
                v31 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v32 = v31->vt->vf32(v31, v30, v27 >> 16);
                if ((uint32_t)v32 == 3) {
                    v33 = *(ptr_u *)local_3ce8;
                    v32 = (uint32_t)v32;
                    if (((uint64_t)0x4400 >> ((uint64_t)(uint32_t)VCALL(v33, 52)(v33, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1) {
                        rbp = v32;
                        goto L_b38;
                    }
                    rbp = v32;
                }
                if ((this->f0x1ec_8 & 2) != 0) {
                    if ((uint32_t)v32 - 1 >= 2) {
                        rbp = 0;
                        goto L_b36;
                    }
                } else {
                    if ((uint32_t)v32 - 1 > 1 || (this->f0x1f0_32 & 0x20) != 0) {
                        rbp = 0;
                        goto L_b36;
                    }
                    rbp = 0;
                }
                v34 = *(ptr_u *)local_3ce8;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(((uint64_t)0x4f9981 >> (VCALL(v34, 52)(v34, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1);
            L_b36:
                v35 = *(ptr_u *)local_3ce8;
                v36 = VCALL(v35, 52)(v35, *(uint32_u *)&local_3ce8[8]);
                v37 = *(ptr_u *)local_3ce8;
                v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | !(((uint64_t)72 >> (VCALL(v37, 52)(v37, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1));
                if ((uint8_t)rbp == 0) {
                    if ((uint32_t)v36 != 22) goto L_b38;
                    if ((this->f0x1e9_8 & 0x10) != 0) goto L_b38;
                }
                a2->f0x10_32 = 0;
                local_3d20 = (uint64_t)v13;
                if ((int32_t)a2->f0x14_32 >= 1) {
                    v38 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                    v39 = (struct s_141b3ba20_46 *)sub_145165400();
                    a2->f0x40_64 = v38->f0x70_16 * v39->f0x14_32 + v39->f0x8_64;
                    for (;;) {
                        if ((uint8_t)rbp != 0) {
                            v40 = ((struct s_141b3ba20_47 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                            if (v40->f0x156_8 == 1) {
                                v41 = v40->f0x1a_8;
                                if ((v41 & 0x10) == 0) {
                                    if ((((v41 & 0x20) == 0) | ((v40->f0x1c_8 & 8) >> 3)) != 0 && v40->f0x28_64 == 0) goto L_b49;
                                }
                            }
                            v42 = *(uint128_t *)(a2->f0x40_64 + 64);
                            if (a2->f0x8_32 != 0) {
                                v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v43 = this->f0x1ec_8 & 1;
                                *(uint64_u *)local_3d18 = 0x8000000080000000;
                                *(uint64_u *)&local_3d18[8] = 0x8000000080000000;
                                if (v43 != 0) {
                                    v44 = *(ptr_u *)local_3ce8;
                                    v45 = VCALL(v44, 52)(v44, *(uint32_u *)&local_3ce8[8], u128(0x8000000080000000, 0x8000000080000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    if (v30 != 0 && ((uint32_t)((uint64_t)1 << ((uint8_t)v45 & 0x3f)) & 0x8001) != 0) {
                                        v46 = this->f0x94_32;
                                        if (v46 != 0) {
                                            v47 = (void *)this->f0x98_64;
                                            v48 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                            v49 = 0;
                                            do {
                                                v50 = *(uint32_u *)(((char *)(v47)) + (v49 << 2));
                                                v51 = ((char *)(v48)) + ((uint32_t)(uint16_t)v50 << 4);
                                                if (*(uint16_u *)(((char *)(v51)) + 8) != (uint16_t)(v50 >> 16)) {
                                                    v52 = 0;
                                                } else {
                                                    v52 = *(uint64_u *)v51;
                                                }
                                                if (v52 == v30) goto L_b49;
                                                v49 = v49 + 1;
                                            } while (v46 != v49);
                                        }
                                    }
                                }
                                v53 = (struct s_141b3ba20_38 *)a2->f0x40_64;
                                v54 = a2->f0x8_32;
                                v55 = *(uint128_t *)(((char *)((void *)v53)) + 64);
                                v56 = *(uint128_t *)(((char *)((void *)v53)) + 96);
                                local_3d30 = v54;
                                local_3c68 = v56;
                                local_3c58 = v55;
                                sub_141b3cc20(&local_3c58, ((struct s_140005a50_0 *)(&local_3c68)), local_3d08, (uint32_t)v54);
                                v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v58 = local_3d30;
                                v59 = *(uint128_t *)local_3d08;
                                v60 = *(uint128_t *)(((char *)((void *)v53)) + (v58 << 4));
                                v61 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v60));
                                v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
                                v63 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
                                *(uint128_t *)&local_3ca8[48] = v_sub16x8(v63, v7);
                                v64 = v_shuffle32x4(v_fsub32x4(v63, v7), *(uint128_u *)&local_3ca8[48], 0, 1, 2, 7);
                                v65 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                v68 = as_f32(rsqrtss((uint32_t)v67));
                                v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                if (v58 != 0) {
                                    v55 = v55 ^ *(uint128_u *)local_3d18;
                                }
                                local_3d28 = (uint32_t)local_3d28 + 1;
                                v70 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v67)), 0, 32) & insert128(v67, as_u32(f32_fma(f32_fma(v68 * v68 * as_f32((uint32_t)v67), -0.5f, 0.5f), v68, v68) * as_f32((uint32_t)v67)), 0, 32)));
                                v17 = v70 > v15 ? v30 : v17;
                                v10 = v_fadd32x4(v55, v10);
                                v12 = v_fadd32x4(v12, v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v64));
                                v15 = f32_max_x86(v70, v15);
                                v16 = v16 + v70;
                            }
                        }
                    L_b49:
                        if ((uint32_t)v36 == 22 && (this->f0x1e9_8 & 0x10) == 0) {
                            v71 = (struct s_141b3ba20_38 *)a2->f0x40_64;
                            v72 = a2->f0x8_32;
                            v73 = *(uint128_t *)(((char *)((void *)v71)) + 64);
                            *(uint128_t *)local_3ca8 = *(uint128_t *)(((char *)((void *)v71)) + 96);
                            local_3cf8 = v73;
                            sub_141b3cc20(&local_3cf8, ((struct s_140005a50_0 *)(local_3ca8)), local_3d08, v72);
                            v74 = *(uint128_t *)local_3d08;
                            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                            v78 = as_f32(rsqrtss((uint32_t)v77));
                            v18 = v18 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v77)), 0, 32) & insert128(v77, as_u32(f32_fma(f32_fma(v78 * v78 * as_f32((uint32_t)v77), -0.5f, 0.5f), v78, v78) * as_f32((uint32_t)v77)), 0, 32)));
                        }
                        v79 = a2->f0x10_32;
                        v80 = v79 + 1;
                        a2->f0x10_32 = v80;
                        if (v80 >= (int32_t)a2->f0x14_32) break;
                        v81 = a2->f0x38_64;
                        local_3d30 = v17;
                        *(uint64_u *)local_3d18 = v14;
                        *(uint64_u *)&local_3ca8[24] = v81;
                        v82 = (struct s_141b3ba20_48 *)sub_145165400();
                        v14 = *(uint64_u *)local_3d18;
                        v17 = local_3d30;
                        a2->f0x40_64 = *(uint16_u *)(*(uint64_u *)&local_3ca8[24] + ((int64_t)v79 << 1) + 114) * v82->f0x14_32 + v82->f0x8_64;
                    }
                }
                v13 = (struct s_141b3ba20_42 *)local_3d20;
            L_b38:
                v83 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                if (v83 == NULL) break;
                v8 = (struct s_141b3ba20_37 *)v83->f0x20_64;
                a2->f0x38_64 = (uint64_t)v8;
                if (v8 == NULL) break;
                a2->f0x10_32 = 0;
                v84 = v8->f0x8b_8;
                a2->f0x14_32 = v84;
                if (v84 == 0) {
                    local_3d30 = v17;
                    *(uint64_u *)local_3d18 = v14;
                    v85 = 1;
                    for (;;) {
                        v86 = v8->f0x8b_8;
                        if (v85 < v86) break;
                        v8 = (struct s_141b3ba20_37 *)v8->f0x20_64;
                        if (v8 == NULL || a2->f0x18_8 == 0) goto continue_b114;
                        while (v8->f0x8b_8 == 0 || v8->f0x4c_8 == 1) {
                            v8 = (struct s_141b3ba20_37 *)v8->f0x20_64;
                            if (v8 == NULL) break;
                        }
                    continue_b114:
                        if (v8 == NULL) {
                            a2->f0x10_32 = v84;
                            a2->f0x38_64 = 0;
                            v9 = v18;
                            v11 = v16;
                            goto L_b55;
                        }
                        v85 = 0;
                    }
                    a2->f0x10_32 = v85;
                    v87 = (struct s_141b3ba20_67 *)sub_145165400();
                    v14 = *(uint64_u *)local_3d18;
                    v17 = local_3d30;
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)v85 << 1) + 112) * v87->f0x14_32 + v87->f0x8_64;
                    a2->f0x14_32 = v86;
                    a2->f0x38_64 = (uint64_t)v8;
                    rbp = v86;
                } else {
                    v88 = (struct s_141b3ba20_45 *)sub_145165400();
                    a2->f0x40_64 = v8->f0x70_16 * v88->f0x14_32 + v88->f0x8_64;
                }
            }
            local_3d30 = v17;
            *(uint64_u *)local_3d18 = v14;
            v9 = v18;
            v11 = v16;
        }
    L_b55:
        v89 = ((struct s_140cf3050_37 *)(*(ptr_u *)&local_3c28[15136]));
        local_3d20 = this->f0x20_64;
        sub_144f62e80(((struct class_146696f80 *)(v89->f0x8_64)));
        v90 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 136);
        v91 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(&local_3c38)), v90);
        v92 = 0;
        v93 = 0.0f;
        while (v91 != v92) {
            sub_1451e9330(((struct class_146696f80 *)(&local_3c38)), v90, ((struct s_14031f560_33 *)(local_3ce8)), v92);
            sub_14536b780(*(uint64_u *)&local_3ce8[8], local_3d08);
            v93 = v93 + *(float_u *)local_3d08;
            v94 = v92 + 1;
            v92 = v94;
        }
        if ((this->f0x1e9_8 & 0x10) == 0) {
            if ((uint8_t)sub_1415a4070(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) == 0) {
                if (v9 > v93 * *(float_u *)(local_3d20 + 108)) {
                    this->f0x1ed_8 = this->f0x1ed_8 | 3;
                }
            }
        }
        v95 = sub_141b3cbd0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v96 = local_3d28;
        if (((v96 == 0) | (uint8_t)v95) == 0) {
            v97 = sub_1415a4000(this);
            v98 = (struct s_141b3ba20_54 *)sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 16))));
            if (v98 == NULL) {
                v99 = 0.0f;
            } else {
                v100 = *(ptr_u *)(v98->f0x1a8_64 + 16);
                v101 = VCALL(v100, 6)(v100);
                v102 = *(uint128_t *)(((char *)((void *)v98)) + 96);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v_shuffle32x4(v102, *(uint128_u *)(((char *)((void *)v98)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v104 = (uint128_t)as_u32(as_f32((uint32_t)v103) * as_f32((uint32_t)v101));
                v99 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_shuffle32x4(v103, v103, 2, 2, 6, 6))));
            }
            sub_140047fb0(&local_3c38, local_3ce8);
            v105 = v99 + *(float_u *)local_3ce8;
            v106 = *(uint32_u *)(local_3d20 + 104);
            VCALL(&local_3c38, 17)(&local_3c38, local_3ce8);
            v107 = *(uint128_t *)&local_3ce8[16];
            v108 = *(uint128_t *)local_3ce8;
            v109 = *(uint128_t *)&local_3ce8[32];
            v110 = v_shuffle32x4(v108, v109, 0, 4, 1, 5);
            v111 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
            v112 = v_shuffle32x4(v110, v111, 2, 6, 3, 7);
            v113 = (uint32_t)v10;
            v114 = v_fmuladd32x4(v112, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v111, 0, 4, 1, 5), v_shuffle32x4(v113, v113, 0, 0, 0, 0)));
            VCALL(&local_3c38, 22)(&local_3c38, local_3d08, v112, v114);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 123) != 1) {
                v115 = *(uint128_t *)local_3d08;
            } else {
                v116 = (struct s_141b3ba20_60 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
                v117 = v116->f0x40_32;
                v118 = v116->f0x44_32;
                v119 = v116->f0x48_32;
                VCALL(&local_3c38, 17)(&local_3c38, local_3ce8);
                v120 = *(uint128_t *)local_3ce8;
                v121 = *(uint128_t *)&local_3ce8[32];
                v122 = *(uint128_t *)&local_3ce8[16];
                v123 = v_shuffle32x4(v120, v121, 0, 4, 1, 5);
                v124 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
                v115 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v120, v121, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_shuffle32x4(v123, v124, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v123, v124, 0, 4, 1, 5))))), *(uint128_u *)local_3d08);
            }
            v125 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v114), v115), 0, 0, 1, 2, 7);
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            if ((uint8_t)v97 == 0) {
                if (v11 > v105 * *(float_u *)(local_3d20 + 100)) goto L_141b3c61c;
            }
            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v_shuffle32x4(v106, v106, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b60;
            if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) == 0) {
                if ((uint8_t)sub_141196b90(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) == 0 && (this->f0x1ed_8 & 1) == 0) goto L_b60;
            }
        L_141b3c61c:
            *(uint128_t *)&local_3ca8[32] = v7;
            v127 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v128 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v96);
            v129 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v12, v7), *(uint128_u *)&local_3ca8[32], 0, 1, 2, 7);
            v130 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v127, v127), v129));
            v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
            *(uint128_t *)(((char *)((void *)this)) + 320) = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v_fneg32x4(v130), u128(0x4200000042000000, 0x4200000042000000), v129), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v129), 0, 1, 2, 7);
            v132 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            *(uint64_u *)local_3d08 = 0;
            *(uint64_u *)&local_3d08[8] = 0x3f800000;
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = rsqrtps(v134);
            local_3c48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v134), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v10), 0x3f800000);
            sub_1416700e0(local_3ce8, &local_3c48, local_3d08);
            v136 = (struct s_141b3ba20_64 *)local_3d30;
            v137 = ((char *)((void *)this)) + 336;
            *(uint128_t *)v137 = *(uint128_t *)local_3ce8;
            v138 = *(uint128_t *)v137;
            v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = rsqrtps(v141);
            *(uint128_t *)v137 = v_fcmp_olt32x4(0, v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138);
            this->f0x160_64 = 0x7f7fffff7f7fffff;
            this->f0x104_32 = 0;
            if (v136 != NULL) {
                v143 = v136->f0x10_32;
                v144 = (void *)this->f0x108_64;
                this->f0x104_32 = 1;
                *(uint32_u *)v144 = v143;
            }
            this->f0x1f0_8 = this->f0x1f0_8 | 4;
        }
    L_b60:
        v145 = this->f0x1f0_32;
        if (((uint8_t)v145 & 0x20) == 0) {
            if ((this->f0x1ec_8 & 1) != 0 && (*(uint8_t *)local_3d18 & 1) != 0) {
                v146 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40);
                if (v146 != 0) {
                    v147 = this->f0x94_32;
                    if (v147 != 0) {
                        v148 = (void *)this->f0x98_64;
                        v149 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v150 = 0;
                        do {
                            v151 = *(uint32_u *)(((char *)(v148)) + (v150 << 2));
                            v152 = ((char *)(v149)) + ((uint32_t)(uint16_t)v151 << 4);
                            if (*(uint16_u *)(((char *)(v152)) + 8) != (uint16_t)(v151 >> 16)) {
                                v153 = 0;
                            } else {
                                v153 = *(uint64_u *)v152;
                            }
                            if (v153 == v146) {
                                this->f0x1f0_32 = v145 | 0x20;
                                goto L_b62;
                            }
                            v150 = v150 + 1;
                        } while (v147 != v150);
                    }
                }
            }
        }
    } else {
        v154 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v155 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v154)) + ((uint64_t)*(uint8_t *)(((char *)(v154)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v155 == 0) {
            return;
        }
        if (this->f0x60_8 != 0) {
            return;
        }
        v156 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v157 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v157)) + ((uint64_t)*(uint8_t *)(((char *)(v157)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v156);
        v158 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v158 == 0 || v158 != *(uint64_u *)(a2->f0x30_64 + 32)) {
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v159 = (struct s_141b3ba20_37 *)a2->f0x38_64;
            if (v159 != NULL) {
                for (;;) {
                    v160 = a2->f0x8_32;
                    if (lshr32(v159->f0x8c_32, (uint32_t)(v160 != 0)) & 1) {
                        v161 = 0xffff000000000000;
                    } else {
                        v161 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v160 << 1) + 240) << 48;
                    }
                    v162 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v160 << 3) + 40))), *(uint16_u *)(((char *)((void *)v159)) + ((uint64_t)(uint32_t)v160 << 1) + 40));
                    v163 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v163 == NULL) {
                        v164 = 0;
                    } else {
                        v165 = v163->f0x10_32;
                        v164 = v165 + (v165 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3ce8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v162 << 32) | (v164 | v161));
                    if ((this->f0x1ed_8 & 2) != 0) {
                        v166 = *(ptr_u *)local_3ce8;
                        if (((uint64_t)72 >> (VCALL(v166, 52)(v166, *(uint32_u *)&local_3ce8[8])   & 0x3f)) & 1) {
                            a2->f0x10_32 = 0;
                            v167 = a2->f0x14_32;
                            local_3d28 = v167;
                            if (v167 >= 1) {
                                v168 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                                v169 = (struct s_141b3ba20_65 *)sub_145165400();
                                v170 = (struct s_141b3ba20_38 *)(v168->f0x70_16 * v169->f0x14_32 + v169->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v170;
                                v171 = 0;
                                do {
                                    v172 = v171 + 1;
                                    v170->f0x2c_32 = 0x3e4ccccd;
                                    a2->f0x10_32 = v172;
                                    if (v172 < local_3d28) {
                                        v173 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                                        v174 = (struct s_141b3ba20_66 *)sub_145165400();
                                        v170 = (struct s_141b3ba20_38 *)(*(uint16_u *)(((char *)((void *)v173)) + (v171 << 1) + 114) * v174->f0x14_32 + v174->f0x8_64);
                                        a2->f0x40_64 = (uint64_t)v170;
                                    }
                                    v171 = v172;
                                } while (v171 < local_3d28);
                            }
                        }
                    }
                    v175 = (struct s_141b3ba20_37 *)a2->f0x38_64;
                    if (v175 == NULL) break;
                    v159 = (struct s_141b3ba20_37 *)v175->f0x20_64;
                    a2->f0x38_64 = (uint64_t)v159;
                    if (v159 == NULL) break;
                    a2->f0x10_32 = 0;
                    v176 = v159->f0x8b_8;
                    a2->f0x14_32 = v176;
                    if (v176 == 0) {
                        v177 = 1;
                        for (;;) {
                            v178 = v159->f0x8b_8;
                            if (v177 < v178) break;
                            v159 = (struct s_141b3ba20_37 *)v159->f0x20_64;
                            if (v159 == NULL || a2->f0x18_8 == 0) goto continue_b123;
                            do {
                                if (v159->f0x8b_8 != 0 && v159->f0x4c_8 != 1) goto continue_b123;
                                v159 = (struct s_141b3ba20_37 *)v159->f0x20_64;
                            } while (v159 != NULL);
                        L_141b3ca15:
                            a2->f0x10_32 = v176;
                            a2->f0x38_64 = 0;
                            goto L_b62;
                        continue_b123:
                            if (v159 == NULL) goto L_141b3ca15;
                            v177 = 0;
                        }
                        a2->f0x10_32 = v177;
                        v179 = (struct s_141b3ba20_68 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v159)) + ((uint64_t)v177 << 1) + 112) * v179->f0x14_32 + v179->f0x8_64;
                        a2->f0x14_32 = v178;
                        a2->f0x38_64 = (uint64_t)v159;
                    } else {
                        v180 = (struct s_141b3ba20_40 *)sub_145165400();
                        a2->f0x40_64 = v159->f0x70_16 * v180->f0x14_32 + v180->f0x8_64;
                    }
                }
            }
        }
    }
L_b62:
    local_3c38 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return;
}

int8_t sub_141b3cbd0(void *a1)
{
    struct s_141b3cbd0_33 *v1;
    void *v2;

    v1 = (struct s_141b3cbd0_33 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v2 = (void *)v1->f0x90_64;
    if (*(uint8_t *)(((char *)(v2)) + 1772) != 255) {
        if ((uint8_t)(*(uint8_t *)(((char *)(v2)) + 1773) - 3) >= 2) {
            return 1;
        }
    }
    return 0;
}
