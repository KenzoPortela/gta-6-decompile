#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425079f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002d130.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006ba10.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140115100.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f6780.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/14033c250.h"
#include "unsorted/1404e1e90.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/140682120.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140c7caa0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/141150440.h"
#include "unsorted/1412f1610.h"
#include "unsorted/1413b7360.h"
#include "unsorted/141747600.h"
#include "unsorted/14181d820.h"
#include "unsorted/1418927b0.h"
#include "unsorted/141976a20.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141cacca0.h"
#include "unsorted/14205c4b0.h"
#include "unsorted/1420fdaf0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/1424fb3b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145162950.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1453722e0.h"
#include "unsorted/1453f8770.h"
#include "unsorted/145464ab0.h"

void class_1461f7eb0::vf2()
{
    uint32_t v1, v4, v5, v9, v11;
    uint64_t v2, v7, v10;
    struct s_1425079f0_32 *v3;
    void *v6;
    struct s_1425079f0_33 *v8;
    uint128_t v12, v13;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint128_t local_c28;
    uint8_t local_c18[24];
    uint8_t local_6f8[1680];

    v1 = this->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_c18)), ((struct class_146208640 *)(*(uint64_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 56))));
    v7 = *(uint64_u *)local_c18;
    if (v7 == 0) {
        return;
    }
    if ((uint8_t)sub_144ee9de0(v7, *(uint32_u *)&local_c18[20]) == 0) {
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6f8)), ((struct class_1461bf888 *)(local_c18)), 0);
    *(ptr_u *)local_c48 = local_6f8;
    *(uint64_u *)&local_c48[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
    v8 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c48));
    if (v8 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
        return;
    }
    do {
        v9 = v8->f0x664_32;
        v10 = ((uint64_t)(sub_1451f53e0(v9)));
        if ((uint8_t)sub_141821a20(v9, 3) != 0 || v10 == this->f0x10_64) goto continue_b13;
        v11 = v8->f0x674_32;
        local_c38 = *(uint128_t *)(((char *)((void *)v8)) + 1424);
        sub_140aa8120(&local_c38, v11, &local_c28);
        v12 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_c28), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.9f) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
            sub_142509f30(this);
            return;
        }
    continue_b13:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
        v8 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c48));
    } while (v8 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
    return;
}

void class_1461f7eb0::vf4()
{
    this->f0xaa_8 = 1;
    if (this->f0xab_8 == 0 && this->f0xac_8 == 0) {
        this->f0xab_8 = 1;
        this->f0xa9_8 = 0;
    }
    return;
}

void class_1461f7eb0::vf5(struct s_1401936f0_32 *a2)
{
    uint64_t rbp;
    struct s_142507c10_32 *v1, *v10;
    int32_t v2, v3, v6, v33, v34;
    struct s_142507c10_33 *v4;
    uint128_t v5, v20, v21;
    struct s_142507c10_34 *v7;
    int16_t v8;
    struct s_142507c10_37 *v9;
    uint16_t v11, v17;
    struct s_142507c10_38 *v12;
    uint64_t v13, v25, v27;
    struct s_142507c10_39 *v14;
    uint32_t v15, v16, v24, v28, v29, v32;
    bool v18;
    uint8_t v19, v30, v36, v37, v38;
    struct s_142507c10_41 *v22;
    struct s_142507c10_42 *v23;
    struct s_142507c10_45 *v26;
    struct s_142507c10_44 *v31;
    struct s_142507c10_43 *v35;
    struct s_142507c10_47 *v39;
    struct s_142507c10_46 *v40;

    sub_145464ab0(a2);
    v1 = (struct s_142507c10_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    for (;;) {
        if (v2 < v3) {
            for (;;) {
                v4 = (struct s_142507c10_33 *)a2->f0x38_64;
                if (!(0.0f > v4->f0xc_f32)) {
                    v5 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                    v6 = a2->f0x0_32;
                    if (v6 != 0) {
                        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v7 = (struct s_142507c10_34 *)this->f0x10_64;
                    v8 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v7->f0x20_64 + 248) + 548);
                    v9 = (struct s_142507c10_37 *)sub_144e25990(v7->f0x9c_32);
                    v10 = (struct s_142507c10_32 *)a2->f0x30_64;
                    if (lshr32(v10->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
                        v11 = 0xffff;
                    } else {
                        v11 = *(uint16_u *)(((char *)((void *)v4)) + ((int64_t)v6 << 1) + 240);
                    }
                    v12 = (struct s_142507c10_38 *)v9->f0x18_64;
                    v13 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 32))), *(uint16_u *)(((char *)((void *)v10)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
                    v14 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                    if (v14 == NULL) {
                        v15 = 0;
                    } else {
                        v16 = v14->f0x10_32;
                        v15 = v16 + (v16 == 0);
                    }
                    v17 = (uint16_t)sub_140193d70(v12, v15 | (((uint64_t)(uint16_t)v13 << 32) | ((uint64_t)v11 << 48)), 1);
                    if (v17 == 0xffff) {
                        rbp = ((uint64_t)v6 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        rbp = *(uint16_u *)(*(uint64_u *)(v12->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v17 * 5) << 4) + 72);
                    }
                    v18 = (uint16_t)rbp != (uint16_t)sub_144e25cf0(v12, (uint32_t)v8);
                    if (v18) {
                        v19 = 0;
                    } else if (!(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) > 0.7f)) {
                        v19 = 0;
                    } else {
                        v20 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(this->f0x10_64 + 96)), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.7f)) {
                            v19 = 0;
                        } else {
                            v19 = *(float_u *)(a2->f0x38_64 + 12) > 0.0f;
                        }
                    }
                    if (!v18) {
                        v22 = ((struct s_142507c10_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        v23 = (struct s_142507c10_42 *)v22->f0x48_64;
                        if (((v23 == NULL) | ((v22->f0x154_8 & 1) == 0)) == 0 && v23->f0x20_64 != 0) {
                            if (this->f0xa8_8 == 0) {
                                if ((uint8_t)sub_142509950(this, ((struct s_1400016d0_33 *)(v23))) == 0) goto L_b29;
                            }
                            v24 = this->f0x50_32;
                            v25 = (uint64_t)v24 & 0x1ffff;
                            if (v25 != 0x1ffff) {
                                v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                                if (v26 == NULL) {
                                    v27 = 0;
                                } else {
                                    v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                                    v29 = v26->f0x30_32;
                                    v27 = (((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v29) ^ v29)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64;
                                }
                            } else {
                                v27 = 0;
                            }
                            if (v27 != (uint64_t)v23) {
                                v30 = v23->f0x30_8;
                                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                                v32 = (uint32_t)(((uint64_t)v23 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                                this->f0x50_32 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                                this->f0xa9_8 = 1;
                            } else {
                                this->f0xa9_8 = 1;
                            }
                        }
                    }
                L_b29:
                    if (v19 != 0) {
                        sub_142509f30(this);
                    }
                }
                v33 = a2->f0x8_32;
                v34 = v33 + 1;
                a2->f0x8_32 = v34;
                v1 = (struct s_142507c10_32 *)a2->f0x30_64;
                if (v34 >= (int32_t)a2->f0xc_32) break;
                v35 = (struct s_142507c10_43 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v1)) + ((int64_t)v33 << 1) + 114) * v35->f0x14_32 + v35->f0x8_64;
            }
            if (v1 == NULL) {
                return;
            }
        }
        v1 = (struct s_142507c10_32 *)v1->f0x20_64;
        a2->f0x30_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v36 = v1->f0x8b_8;
        a2->f0xc_32 = v36;
        if (v36 == 0) {
            v1 = (struct s_142507c10_32 *)v1->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v1 == NULL) goto break_142507fc2;
                    v37 = v1->f0x8b_8;
                    rbp = (rbp & 0xffffffffffffff00) | v37;
                    if (v37 != 0) break;
                    v1 = (struct s_142507c10_32 *)v1->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v1 == NULL) goto break_142507fc2;
                    v38 = v1->f0x8b_8;
                    rbp = (rbp & 0xffffffffffffff00) | v38;
                    if (v38 != 0 && v1->f0x4c_8 != 1) break;
                    v1 = (struct s_142507c10_32 *)v1->f0x20_64;
                }
            }
            v39 = (struct s_142507c10_47 *)sub_145165400();
            a2->f0x38_64 = v1->f0x70_16 * v39->f0x14_32 + v39->f0x8_64;
            a2->f0xc_32 = (uint8_t)rbp;
            a2->f0x30_64 = (uint64_t)v1;
            v2 = 0;
            v3 = (uint8_t)rbp;
        } else {
            v40 = (struct s_142507c10_46 *)sub_145165400();
            a2->f0x38_64 = v1->f0x70_16 * v40->f0x14_32 + v40->f0x8_64;
            v2 = 0;
            v3 = v36;
        }
    }
break_142507fc2:
    a2->f0x8_32 = v36;
    a2->f0x30_64 = 0;
    return;
}

void class_1461f7eb0::vf7(uint128_t a2)
{
    struct class_1461f7eb0 *self = this;
    struct s_142508000_32 *v1;
    uint128_t v2, v3, v8, v49, v50, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v244;
    float v4, v5, v6, v7, v9, v33, v34, v198;
    struct s_142508000_33 *v10, *v62;
    uint32_t v11, v17, v19, v20, v23, v24, v26, v29, v30, v35, v36, v38, v39, v40, v42, v43, v44, v46,
        v47, v52, v55, v56, v60, v95, v97, v202, v203, v206, v207, v210, v211, v212, v215, v217, v219,
        v220, v222, v223, v225, v228, v229, v233, v234, v235, v239, v240, v242, v243;
    struct s_142508000_37 *v12;
    void *v13, *v14, *v16, *v18, *v25, *v31, *v57, *v58, *v59, *v71, *v96, *v208, *v230, *v231;
    uint64_t v15, v21, v27, v48, v53, v61, v204, v213, v216, v224, v226, v236, v238;
    struct s_142508000_38 *v22;
    struct s_142508000_50 *v28;
    struct s_142508000_51 *v32;
    struct s_142508000_52 *v37;
    struct s_1412f1610_0 *v41;
    struct s_142508000_53 *v45;
    v256_t v51;
    struct s_142508000_44 *v54;
    int16_t v63;
    struct s_142508000_54 *v94;
    struct s_142508000_39 *v199;
    struct s_1450718c0_0 *v200;
    struct s_142508000_40 *v201;
    struct s_142508000_45 *v205;
    struct s_142508000_46 *v209;
    struct s_142508000_47 *v214;
    struct s_142508000_48 *v218;
    struct s_142508000_49 *v221;
    struct s_142508000_41 *v227;
    struct s_1412f1610_0 *v232;
    struct s_142508000_42 *v237;
    struct s_142508000_43 *v241;
    uint8_t local_6f8[80];
    uint128_t local_6a8;
    uint128_t local_698;
    uint8_t local_688[96];
    uint8_t local_628[32];
    uint8_t local_608[24];

    v1 = (struct s_142508000_32 *)sub_140682120(((void *)(self->f0x20_64)), 1);
    if ((uint8_t)self->vt->vf9(self)   == 0) {
        v2 = v1->f0x30_32;
        v3 = 0;
    } else {
        v4 = v1->f0x30_f32;
        v2 = (uint128_t)as_u32(v4);
        v3 = (uint128_t)as_u32((self->f0xb8_f32 - v4) / as_f32((uint32_t)a2));
    }
    v5 = v1->f0x3c_f32;
    v6 = v1->f0x8_f32;
    v7 = v1->f0x38_f32;
    if (v5 + 0.1f >= as_f32((uint32_t)v2)) {
        if (0.0f > v6) {
            v3 = 0;
            v8 = 0;
            goto L_b9;
        }
    }
    if (!(as_f32((uint32_t)v2) >= v7 + -0.1f)) {
        v8 = (uint128_t)as_u32(v6);
    } else if (!(v6 > 0.0f)) {
        v8 = (uint128_t)as_u32(v6);
    } else {
        v3 = 0;
        v8 = 0;
    }
L_b9:
    v9 = (as_f32((uint32_t)v2) - v5) / (v7 - v5);
    sub_1420fdaf0(((struct s_1400016d0_33 *)(self->f0x10_64)), v3, v8, ~insert128(v2, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32));
    self->f0xb8_32 = v1->f0x30_32;
    v10 = (struct s_142508000_33 *)self->f0x10_64;
    v11 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x20_64 + 248) + 548);
    v12 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(sub_144e25990(v10->f0x9c_32))) + 24)));
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), v10);
    if (self->f0xab_8 != 0) {
        v13 = ((char *)((void *)self)) + 176;
        *(uint32_u *)v13 = 0;
    } else if (v12->f0x156_8 != 1) {
        v14 = ((char *)((void *)self)) + 176;
        *(uint32_u *)v14 = 0;
    } else {
        v15 = *(uint64_u *)local_608;
        if (v15 != 0) {
            if ((uint8_t)sub_144ee9de0(v15, *(uint32_u *)&local_608[20]) != 0) {
                v16 = ((char *)((void *)self)) + 176;
                *(uint32_u *)v16 = 0;
                goto L_b15;
            }
        }
        v17 = self->f0xb0_32 + 1;
        self->f0xb0_32 = v17;
        if (v17 >= 11 && self->f0xac_8 == 0) {
            self->f0xab_8 = 1;
            v18 = ((char *)((void *)self)) + 176;
            *(uint32_u *)v18 = 0;
        }
    }
L_b15:
    v19 = self->f0x30_32;
    if (v19 > 4) {
        return;
    }
    switch ((uint64_t)v19) {
    case 0:
        if (self->f0xa9_8 != 1) {
            return;
        }
        v20 = self->f0x50_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            return;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            return;
        }
        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
        if (((v23 >> 17) & 0x3ff) == v20 >> 22 && (v24 = v22->f0x30_32, (v23 & v24) == v24)) {
            v25 = (void *)v22->f0x0_64;
            if (v25 != NULL) {
                sub_1425095c0(self, ((struct class_1462e6510 *)(((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32)));
            }
        }
        break;
    case 1:
        if (self->f0xa9_8 == 0 && self->f0xa8_8 != 1) {
            return;
        }
        v26 = self->f0x50_32;
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 == 0x1ffff) {
            return;
        }
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
        if (v28 == NULL) {
            return;
        }
        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
        if (((v29 >> 17) & 0x3ff) != v26 >> 22 || (v30 = v28->f0x30_32, (v29 & v30) != v30)) {
            return;
        }
        v31 = (void *)v28->f0x0_64;
        if (v31 == NULL) {
            return;
        }
        if (*(uint8_t *)(((char *)(v31)) + v28->f0x8_32 * (uint32_t)v27 + 48) != 4) {
            return;
        }
        *(ptr_u *)local_6f8 = ((char *)(v31)) + (uint32_t)v27 * v28->f0x8_32;
        *(ptr_u *)&local_6f8[8] = self;
        *(uint32_u *)&local_6f8[16] = v11;
        *(ptr_u *)local_688 = local_6f8;
        *(ptr_u *)&local_688[8] = (void *)sub_1425096c0;
        *(ptr_u *)&local_688[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_688[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_688)));
        if (self->f0xa8_8 == 0) {
            v32 = (struct s_142508000_51 *)sub_140682120(((void *)(self->f0x20_64)), 1);
            v33 = v32->f0x30_f32 + 0.4f;
            self->f0xa4_f32 = v33;
            v34 = v1->f0x3c_f32;
            v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 < v34), (uint128_t)as_u32(v34), (uint128_t)as_u32(f32_min_x86(v1->f0x38_f32 + -0.05f, v33)));
            self->f0xa4_32 = v35;
            v32->f0x34_32 = v35;
        }
        v36 = self->f0x50_32;
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        v38 = v36 & 0x1ffff;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        v40 = v37->f0x30_32;
        v41 = (struct s_1412f1610_0 *)sub_1450bb780(*(uint32_u *)(((((v36 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v40) ^ v40)) == 0 ? v37->f0x8_32 * v38 + v37->f0x0_64 : 0) + 156));
        if (v41 == NULL) {
            v42 = v36;
            v43 = v38;
        } else {
            sub_1412f1610(v41, 0x61ed65e5);
            sub_1413b7360(v41, ((struct s_1400016d0_33 *)(self->f0x10_64)), 0, 0x61ed65e5);
            v44 = self->f0x50_32;
            v42 = v44;
            v43 = v44 & 0x1ffff;
        }
        self->f0xa8_8 = 0;
        self->f0xa0_32 = 0;
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
        v46 = v45->f0x30_32;
        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v43 << 2));
        v48 = (((v42 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46)) == 0 ? v43 * v45->f0x8_32 + v45->f0x0_64 : 0;
        v49 = *(uint128_t *)(v48 + 112);
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = *(v256_u *)(v48 + 64);
        self->f0x80_64 = *(uint64_u *)(v48 + 96);
        self->f0x88_64 = *(uint64_u *)(v48 + 104);
        *(v256_u *)&self->f0x60_32 = v51;
        *(uint128_t *)(((char *)((void *)self)) + 144) = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
        self->f0x30_32 = 2;
        break;
    case 2:
        self->f0xab_8 = 0;
        v52 = self->f0x50_32;
        v53 = (uint64_t)v52 & 0x1ffff;
        if (v53 != 0x1ffff) {
            v54 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
            if (v54 != NULL) {
                v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                if (((v55 >> 17) & 0x3ff) == v52 >> 22) {
                    v56 = v54->f0x30_32;
                    if ((v55 & v56) == v56) {
                        v57 = (void *)v54->f0x0_64;
                        if (v57 != NULL) {
                            v58 = ((char *)(v57)) + (uint32_t)v53 * v54->f0x8_32;
                            v59 = ((char *)(v58)) + 156;
                            v60 = *(uint32_u *)v59;
                            if ((uint8_t)sub_144dd11b0(v60) == 0) {
                                self->f0x30_32 = 4;
                            } else {
                                v61 = ((uint64_t)(sub_144de6230(v60)));
                                v62 = (struct s_142508000_33 *)self->f0x10_64;
                                if (v61 == (uint64_t)v62) {
                                    v63 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v62->f0x20_64 + 248) + 548);
                                    if (v63 < 0) {
                                        v64 = __clobbered_xmm2;
                                        v65 = __clobbered_xmm3;
                                        v66 = __clobbered_xmm4;
                                    } else {
                                        v67 = *(uint128_t *)(((char *)((void *)v62)) + 112);
                                        v68 = *(uint128_t *)(((char *)((void *)v62)) + 80);
                                        v69 = *(uint128_t *)(((char *)((void *)v62)) + 64);
                                        v70 = *(uint128_t *)(((char *)((void *)v62)) + 96);
                                        v71 = (void *)v62->f0x0_64;
                                        v72 = v_fmul32x4(v68, *(uint128_u *)(((char *)(v58)) + 64));
                                        v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)&local_6f8[64] = v_shuffle64x2(v73, v73, 1, 3);
                                        VTCALL(v71, 26)(v62, (uint32_t)v63, local_6f8);
                                        v74 = v_shuffle32x4(v72, 0, 0, 1, 2, 7);
                                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                        v76 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v77 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v78 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77);
                                        v79 = rsqrtps(v78);
                                        v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
                                        v81 = v_fmul32x4(v76, v76);
                                        v82 = v_fmuladd32x4(v_fmul32x4(v81, v81), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        v83 = v_fmuladd32x4(v_fneg32x4(v82), v80, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                                        if (!(as_f32((uint32_t)v_select32x4(v76, v83, v_fmul32x4(v80, v82))) > 1.5707964f)) {
                                            v84 = u128(0x100000001, 0x100000001);
                                            v85 = u128(0x200000002, 0x200000002);
                                            v86 = u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e);
                                        } else {
                                            v84 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                            v85 = v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v83, v83));
                                            v86 = u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e);
                                        }
                                        v87 = v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v88 = *(uint128_t *)&local_6f8[16];
                                        v89 = *(uint128_t *)local_6f8;
                                        v90 = v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                                        v91 = v_fmuladd32x4(v_fneg32x4(v89), v90, v_fmul32x4(v87, v88));
                                        v92 = v_fmuladd32x4(v88, v90, v_fmul32x4(v87, v89));
                                        v93 = v_fmuladd32x4(*(uint128_t *)&local_6f8[64], 0x4200000042000000, v67);
                                        *(uint128_t *)local_6f8 = v92;
                                        *(uint128_t *)&local_6f8[16] = v91;
                                        v94 = (struct s_142508000_54 *)sub_144dc3fe0(*(uint32_u *)v59);
                                        if (v94 != NULL) {
                                            v95 = v94->f0x18_32;
                                            v96 = (void *)v94->f0x20_64;
                                            sub_1418927b0(v95, v96, local_628, 8, 0);
                                            v97 = *(uint32_u *)local_628;
                                            if (v97 != 0) {
                                                if ((uint8_t)sub_140c7caa0(v95, v96, ((void *)(*(uint64_u *)(((char *)(v58)) + 32))), local_688, v97, 0) != 0) {
                                                    *(uint128_t *)&local_6f8[48] = v_fadd32x4(*(uint128_t *)&local_6f8[48], *(uint128_u *)local_688);
                                                }
                                            }
                                        }
                                        v98 = (uint32_t)v92;
                                        v99 = *(uint32_u *)&local_6f8[48];
                                        v100 = *(uint32_u *)&local_6f8[40];
                                        v101 = (uint32_t)v91;
                                        v64 = v_fmuladd32x4(v70, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
                                        v102 = *(uint32_u *)&local_6f8[32];
                                        v103 = *(uint32_u *)&local_6f8[36];
                                        v65 = v_fmuladd32x4(v70, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
                                        v104 = *(uint32_u *)&local_6f8[52];
                                        v66 = v_fmuladd32x4(v70, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
                                        v105 = *(uint32_u *)&local_6f8[56];
                                        *(uint128_t *)local_6f8 = v64;
                                        *(uint128_t *)&local_6f8[16] = v65;
                                        *(uint128_t *)&local_6f8[32] = v66;
                                        *(uint128_t *)&local_6f8[48] = v_fmuladd32x4(v70, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v93)));
                                    }
                                    v106 = v_shuffle32x4(v66, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v107 = v_shuffle32x4(v_shuffle32x4(v64, v65, 4, 5, 2, 3), v66, 0, 5, 2, 3);
                                    v108 = v_shuffle32x4(v107, v107, 1, 2, 4, 4);
                                    v109 = v_fadd32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 6), v_shuffle32x4(v106, v106, 1, 2, 4, 5));
                                    v110 = v_fadd32x4(v109, v_shuffle32x4(v106, v106, 0, 1, 6, 4));
                                    v111 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v106, v109), v110, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v112 = rsqrtps(v111);
                                    v113 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
                                    v114 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
                                    v115 = v_shuffle32x4(v_shuffle32x4(v65, v66, 4, 5, 2, 3), v64, 2, 0, 5, 4);
                                    v116 = (uint32_t)v64;
                                    v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                                    v118 = v_fadd32x4(v115, v108);
                                    v119 = v_fsub32x4(v115, v108);
                                    v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v111, v_fmul32x4(v112, v112)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v121 = v_shuffle32x4(v118, v119, 4, 1, 2, 3);
                                    v122 = v_shuffle32x4(v118, v119, 0, 5, 2, 3);
                                    v123 = (uint32_t)v120;
                                    v124 = self->f0x88_32;
                                    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
                                    v126 = *(uint128_t *)&self->f0x60_32;
                                    v127 = (uint32_t)v_fcmp_olt32x4(0, v110);
                                    v128 = *(uint128_t *)&self->f0x80_64;
                                    v129 = v_select32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v120, 3, 3, 7, 7), v_shuffle32x4(v119, v111, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v117, v114) & v_fcmp_olt32x4(v113, v114), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v118, v119, 1, 0, 6, 6), v111, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v117, v113), v_fmul32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v122, v122, 1, 2), v111, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v121, v121, 0, 2, 5, 4), v111, 4, 1, 2, 3)))));
                                    v130 = *(uint128_t *)(((char *)((void *)self)) + 112);
                                    v131 = v_shuffle32x4(v128, v_shuffle32x4(v126, v130, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 6), v_shuffle32x4(v131, v131, 1, 2, 4, 5));
                                    v133 = v_fadd32x4(v132, v_shuffle32x4(v131, v131, 0, 1, 6, 4));
                                    v134 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v131, v132), v133, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v135 = (uint32_t)v_fcmp_olt32x4(0, v133);
                                    v136 = rsqrtps(v134);
                                    v137 = v_shuffle32x4(v_shuffle32x4(v130, v128, 4, 5, 2, 3), v126, 2, 0, 5, 4);
                                    v138 = v_shuffle32x4(v_shuffle32x4(v126, v130, 4, 5, 2, 3), v128, 0, 5, 2, 3);
                                    v139 = v_shuffle32x4(v138, v138, 1, 2, 4, 4);
                                    v140 = v_fadd32x4(v137, v139);
                                    v141 = v_fsub32x4(v137, v139);
                                    v142 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v143 = v_shuffle32x4(v140, v141, 4, 1, 2, 3);
                                    v144 = v_shuffle32x4(v140, v141, 0, 5, 2, 3);
                                    v145 = (uint32_t)v142;
                                    v146 = self->f0x60_32;
                                    v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
                                    v148 = self->f0x74_32;
                                    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                                    v150 = v_select32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v142, v142, 3, 3, 7, 7), v_shuffle32x4(v141, v134, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v147, v125) & v_fcmp_olt32x4(v149, v125), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v140, v141, 1, 0, 6, 6), v134, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v147, v149), v_fmul32x4(v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v144, v144, 1, 2), v134, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v143, v143, 0, 2, 5, 4), v134, 4, 1, 2, 3)))));
                                    v151 = v_fmul32x4(v150, v129);
                                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                    v153 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)), 0), v150 ^ u128(0x8000000080000000, 0x8000000080000000), v150);
                                    v154 = v_fmul32x4(v153, v129);
                                    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                                    v157 = rcpps(v156);
                                    v158 = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v159 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v156), v156, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                    v160 = rsqrtps(v159);
                                    v161 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v159);
                                    v162 = v_fmul32x4(v161, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v156, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))), v157, v157));
                                    v163 = rcpps(v162);
                                    v164 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v162 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                    v165 = v_select32x4(v164, v_fmuladd32x4(v_fmuladd32x4(v162, v163, u128(0xbf800000bf800000, 0xbf800000bf800000)), v163, v_fneg32x4(v163)), v162);
                                    v166 = v_fmul32x4(v165, v165);
                                    v167 = v_fmul32x4(v166, v166);
                                    v168 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v167, v167), v165), v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v166, v165), v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v164 & ((v162 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v165)));
                                    v169 = v161 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v170 = self->f0xa0_32;
                                    v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                                    v172 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v171));
                                    v173 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v156, v158), v_select32x4(v_fcmp_olt32x4(v169, v161), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v156, v158), v_fadd32x4(v168, v_select32x4(v_fcmp_olt32x4(v161, v169), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v168)), v_shuffle32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v171, 0, 4, 1, 5));
                                    v174 = v_fround_rne32x4(v_fmul32x4(v173, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                                    v175 = v_fmuladd32x4(v174, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v173);
                                    v176 = v_fmul32x4(v175, v175);
                                    v177 = v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v178 = rcpps(v161);
                                    v179 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v161, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), v178, v178), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v174) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v177, v175), v_fmuladd32x4(v_fneg32x4(v175), v177, u128(0x8000000080000000, 0x8000000080000000))));
                                    v180 = (uint32_t)v179;
                                    v181 = v_fmuladd32x4(v129, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v153));
                                    v182 = v_fmul32x4(v181, v181);
                                    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                                    v185 = rsqrtps(v184);
                                    v186 = v_select32x4(v_fcmp_oeq32x4(v161, v169), v153, v_fmul32x4(v181, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185)));
                                    v187 = v_fadd32x4(v186, v186);
                                    v188 = v_shuffle32x4(v186, v186, 3, 3, 7, 7);
                                    v189 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
                                    v190 = v_shuffle32x4(v187, v187, 1, 2, 4, 7);
                                    v191 = v_shuffle32x4(v186, v186, 2, 0, 5, 7);
                                    v192 = *(uint128_t *)&local_6f8[48];
                                    v193 = v_fmuladd32x4(v191, v187, v_fmul32x4(v190, v188));
                                    v194 = v_shuffle32x4(v187, v187, 2, 0, 5, 7);
                                    v195 = v_fmuladd32x4(v_fneg32x4(v188), v194, v_fmul32x4(v189, v187));
                                    v196 = v_fmuladd32x4(v_fneg32x4(v194), v191, v_fneg32x4(v_fmuladd32x4(v189, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    v197 = *(uint128_t *)(((char *)((void *)self)) + 144);
                                    v198 = as_f32((uint32_t)v171) + as_f32((uint32_t)a2);
                                    self->f0xa0_32 = (uint32_t)~(int32_t)-(int32_t)(v198 < 0.0f) & as_u32(f32_min_x86(1.0f, v198));
                                    *(ptr_u *)local_628 = local_688;
                                    *(ptr_u *)&local_628[8] = (void *)sub_142509790;
                                    *(ptr_u *)local_688 = self;
                                    *(uint32_u *)&local_688[8] = v63;
                                    *(ptr_u *)&local_688[16] = v58;
                                    *(uint128_t *)&local_688[32] = v_shuffle32x4(v195, v_shuffle32x4(v196, v193, 0, 5, 2, 3), 4, 5, 2, 3);
                                    *(uint128_t *)&local_688[48] = v_shuffle32x4(v193, v_shuffle32x4(v195, v196, 0, 5, 2, 3), 4, 5, 2, 3);
                                    *(uint128_t *)&local_688[64] = v_shuffle32x4(v196, v_shuffle32x4(v193, v195, 0, 5, 2, 3), 4, 5, 2, 3);
                                    *(ptr_u *)&local_628[16] = (void *)sub_1424f6b80;
                                    *(uint128_t *)&local_688[80] = v_shuffle32x4(v_fmuladd32x4(v171, v_fsub32x4(v192, v197), v197), v192, 0, 1, 6, 3);
                                    *(ptr_u *)&local_628[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_628)));
                                } else {
                                    self->f0x30_32 = 4;
                                }
                            }
                        }
                    }
                }
            }
        }
        v199 = (struct s_142508000_39 *)sub_140682120(((void *)(self->f0x20_64)), 1);
        if (v199->f0x30_f32 >= self->f0xa4_f32 + -0.02f) {
            if (self->f0xa0_f32 >= 1.0f) {
                self->f0x30_32 = 3;
            }
        }
        break;
    case 3:
        v200 = (struct s_1450718c0_0 *)sub_144eb3750(*(uint32_u *)(self->f0x10_64 + 156));
        if (v200 != NULL) {
            v201 = (struct s_142508000_40 *)sub_1450718b0(v200, 1);
            if (v201 != NULL) {
                sub_14501bda0(v201->f0x308_64, v201->f0x2a45_8, local_688, v201->f0x2cbc_16, v201->f0x2cbe_8);
                v202 = *(uint32_u *)&g_14a9b3f50;
                if (0.0f >= as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_688))))), v202))) {
                    self->f0xab_8 = 1;
                }
            }
        }
        v203 = self->f0x50_32;
        v204 = (uint64_t)v203 & 0x1ffff;
        if (v204 == 0x1ffff) {
            self->f0x30_32 = 4;
            return;
        }
        v205 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v203 >> 17) & 0x1f) << 3))));
        if (v205 == NULL) {
            self->f0x30_32 = 4;
            return;
        }
        v206 = *(uint32_u *)(v205->f0x28_64 + (v204 << 2));
        if (((v206 >> 17) & 0x3ff) != v203 >> 22 || (v207 = v205->f0x30_32, (v206 & v207) != v207)) {
            self->f0x30_32 = 4;
            return;
        }
        v208 = (void *)v205->f0x0_64;
        if (v208 == NULL) {
            self->f0x30_32 = 4;
            return;
        }
        v209 = (struct s_142508000_46 *)sub_144dd11e0(*(uint32_u *)(((char *)(v208)) + v205->f0x8_32 * (uint32_t)v204 + 156));
        if (v209 == NULL) {
            v210 = v203;
        } else {
            v209->f0x305_8 = v209->f0x305_8 | 0x80;
            v211 = self->f0x50_32;
            v204 = v211 & 0x1ffff;
            v210 = v211;
        }
        v212 = v210 >> 22;
        v213 = ((uint64_t)((v210 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v214 = ((struct s_140001440_34 *)(*(ptr_u *)v213));
        v215 = v214->f0x30_32;
        v216 = (uint64_t)(uint32_t)v204 << 2;
        v217 = *(uint32_u *)(v214->f0x28_64 + v216);
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)((((((v217 >> 17) & 0x3ff) ^ v212) | ((v217 & v215) ^ v215)) == 0 ? v214->f0x8_32 * (uint32_t)v204 + v214->f0x0_64 : 0) + 156)) != 0) {
            v218 = ((struct s_140001440_34 *)(*(ptr_u *)v213));
            v219 = v218->f0x30_32;
            v220 = *(uint32_u *)(v218->f0x28_64 + v216);
            if ((uint8_t)sub_144dd11b0(*(uint32_u *)((((((v220 >> 17) & 0x3ff) ^ v212) | ((v220 & v219) ^ v219)) == 0 ? v218->f0x8_32 * (uint32_t)v204 + v218->f0x0_64 : 0) + 156)) == 0) break;
            v221 = ((struct s_140001440_34 *)(*(ptr_u *)v213));
            v222 = v221->f0x30_32;
            v223 = *(uint32_u *)(v221->f0x28_64 + v216);
            v224 = ((uint64_t)(sub_144de6230(*(uint32_u *)((((((v223 >> 17) & 0x3ff) ^ v212) | ((v223 & v222) ^ v222)) == 0 ? (uint32_t)v204 * v221->f0x8_32 + v221->f0x0_64 : 0) + 156))));
            if (v224 == self->f0x10_64) break;
        }
        self->f0x30_32 = 4;
        break;
    case 4:
        v225 = self->f0x50_32;
        v226 = (uint64_t)v225 & 0x1ffff;
        if (v226 != 0x1ffff) {
            v227 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v225 >> 17) & 0x1f) << 3))));
            if (v227 != NULL) {
                v228 = *(uint32_u *)(v227->f0x28_64 + (v226 << 2));
                if (((v228 >> 17) & 0x3ff) == v225 >> 22 && (v229 = v227->f0x30_32, (v228 & v229) == v229)) {
                    v230 = (void *)v227->f0x0_64;
                    if (v230 != NULL) {
                        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v230)) + v227->f0x8_32 * (uint32_t)v226 + 48) & 0x1f)) & 1) {
                            v231 = ((char *)(v230)) + (uint32_t)v226 * v227->f0x8_32;
                            v232 = (struct s_1412f1610_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v231)) + 156));
                            if (v232 != NULL) {
                                sub_1412f1610(v232, 0x61ed65e5);
                            }
                            *(ptr_u *)local_688 = local_6f8;
                            *(ptr_u *)&local_688[8] = (void *)sub_1424ff560;
                            *(ptr_u *)&local_688[16] = (void *)sub_1401167b0;
                            *(ptr_u *)local_6f8 = v231;
                            *(ptr_u *)&local_688[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_688)));
                            v233 = self->f0x50_32;
                            v226 = v233 & 0x1ffff;
                            v234 = v233;
                        } else {
                            v234 = v225;
                        }
                        v235 = v234 >> 22;
                        v236 = ((uint64_t)((v234 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                        v237 = ((struct s_140001440_34 *)(*(ptr_u *)v236));
                        v238 = (uint64_t)(uint32_t)v226 << 2;
                        v239 = *(uint32_u *)(v237->f0x28_64 + v238);
                        v240 = v237->f0x30_32;
                        if (*(uint64_u *)((((((v239 >> 17) & 0x3ff) ^ v235) | ((v239 & v240) ^ v240)) == 0 ? v237->f0x8_32 * (uint32_t)v226 + v237->f0x0_64 : 0) + 56) != 0) {
                            v241 = ((struct s_140001440_34 *)(*(ptr_u *)v236));
                            v242 = *(uint32_u *)(v241->f0x28_64 + v238);
                            v243 = v241->f0x30_32;
                            sub_1453f8770(((struct s_14002cd70_0 *)(*(uint64_u *)((((((v242 >> 17) & 0x3ff) ^ v235) | ((v242 & v243) ^ v243)) == 0 ? (uint32_t)v226 * v241->f0x8_32 + v241->f0x0_64 : 0) + 56))), ((struct s_140003c30_33 *)(&g_14ab440c8)));
                        }
                        self->f0x50_32 = 0x1ffff;
                        v244 = self->f0x54_32;
                        local_6a8 = 0;
                        local_698 = v244;
                        if ((uint8_t)sub_144fdb1a0(&local_698, &local_6a8) == 0) {
                            self->f0x54_32 = 0;
                        }
                    }
                }
            }
        }
        self->f0xab_8 = 1;
        self->f0x30_32 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}

int8_t class_1461f7eb0::vf9()
{
    int16_t v1;
    uint8_t v2;
    struct s_142509510_32 *v3;
    struct s_142509510_33 *v4;
    uint64_t v5;
    float v6;

    v1 = this->f0x18_16;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (struct s_142509510_32 *)this->f0x20_64;
        v2 = 1;
        if (as_f32(v3->f0x8_32 & 0x7fffffff) > 0.001f) {
            return v2 & 1;
        }
        v4 = ((struct s_142509510_33 *)(((char *)((void *)v3)) + 40));
        v5 = 1;
        for (;;) {
            if (v4->f0x0_8 != 1) {
                v6 = v4->f0x10_f32 - v4->f0xc_f32;
            } else {
                v6 = v4->f0xc_f32 - v4->f0x8_f32;
            }
            if (as_f32(as_u32(v6) & 0x7fffffff) > 0.001f) {
                return v2 & 1;
            }
            v2 = v5 < (uint64_t)v1;
            if (v5 == (uint64_t)v1) {
                return v2 & 1;
            }
            if (!(as_f32(v4->f0x28_32 & 0x7fffffff) > 0.001f)) {
                v4 = ((struct s_142509510_33 *)(((char *)((void *)v4)) + 72));
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

void class_1461f7eb0::vf22(struct s_1400016d0_33 *a2)
{
    sub_141976a20(((struct class_1461f7c90 *)(this)), a2);
    *(uint8_t *)(this->f0x20_64 + 136) = 0;
    return;
}

int32_t sub_1425095c0(struct class_1461f7eb0 *a1, struct s_1425095c0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v11;
    uint64_t v2, v4;
    struct s_1425095c0_33 *v3;
    uint8_t v9;
    struct s_1425095c0_32 *v10;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
            sub_14031ebd0(a2, 0);
        }
    }
    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
            v5 = v1;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = v8 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v5 = v1;
    }
    if (v4 != (uint64_t)a2) {
        v9 = a2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x50_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        v5 = v11;
    }
    a1->f0xa9_8 = 1;
    a1->f0x30_32 = 1;
    return v5;
}

void sub_1425096c0(struct s_1425096c0_0 *a1)
{
    struct s_1425096c0_33 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_a8[136];

    v1 = (struct s_1425096c0_33 *)a1->f0x8_64;
    v2 = (void *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
    VCALL(v2, 59)(v2, 0, 0, 0);
    v3 = v1->f0x10_64;
    *(uint32_u *)&local_a8[100] = 0;
    *(uint64_u *)local_a8 = v3;
    *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_a8[105] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[128] = 0xbf800000;
    *(uint32_u *)&local_a8[16] = a1->f0x10_32;
    *(uint8_t *)&local_a8[104] = 1;
    *(uint32_u *)&local_a8[96] = 1024;
    *(uint64_u *)&local_a8[112] = 0x43fa000000000000;
    *(uint64_u *)&local_a8[120] = 0x3e80000000000000;
    sub_140adf130(((void *)(a1->f0x0_64)), local_a8);
    return;
}

void sub_142509790(struct s_142509790_0 *a1)
{
    struct s_142509790_32 *v1;
    uint64_t v2, v15;
    uint32_t v3, v5, v7, v8;
    struct s_142509790_33 *v4;
    uint128_t v6, v11, v12, v13, v14;
    void *v9;
    v256_t v10;
    uint8_t local_f8[64];
    uint8_t local_b8[136];

    v1 = (struct s_142509790_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    *(uint32_u *)&local_b8[100] = 0;
    *(uint64_u *)local_b8 = v2;
    *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_b8[105] = 0;
    *(uint32_u *)&local_b8[20] = 0xffffffff;
    *(uint64_u *)&local_b8[128] = 0xbf800000;
    *(uint32_u *)&local_b8[16] = a1->f0x8_32;
    *(uint8_t *)&local_b8[104] = 1;
    *(uint32_u *)&local_b8[96] = 1024;
    *(uint64_u *)&local_b8[112] = 0x43fa000000000000;
    *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
    sub_14031ebd0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    v3 = v1->f0x50_32;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    v5 = v3 & 0x1ffff;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v9 = (void *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0 ? 0 : v5 * v4->f0x8_32 + v4->f0x0_64);
    v10 = *(v256_u *)(((char *)(v9)) + 64);
    *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)(v9)) + 96);
    *(v256_u *)local_f8 = v10;
    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v11));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v12, *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v13, *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
    VCALL(v9, 46)(v9, local_f8, 1, 1, 1);
    sub_140adf130(((void *)(a1->f0x10_64)), local_b8);
    return;
}

int32_t sub_142509950(struct class_1461f7eb0 *a1, struct s_142509950_1 *a2)
{
    struct s_142509950_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v22, v26, v29, v32;
    float v11;
    uint32_t v12, v21;
    v256_t v13, v14, v15, v16, v17, v18;
    struct s_142509950_33 *v19, *v24, *v27, *v30;
    int16_t v20, v25, v28, v31;
    struct s_140f0a560_0 *v23;
    uint64_t v33;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[1264];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_142509950_32 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1418927b0(v1->f0x18_32, ((void *)(v1->f0x20_64)), local_8e8, 8, 0);
    if (*(uint32_u *)local_8e8 == 0) {
        return 0;
    }
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), *(uint128_u *)(a1->f0x10_64 + 96)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v9 = v_fmul32x4(v4, v4);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v9), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v11 = as_f32((uint32_t)v_select32x4(v4, v_fmuladd32x4(v_fneg32x4(v10), v8, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v10, v8)) & 0x7fffffff);
    if (v11 > 0.62831855f && 2.5132742f > v11) {
        return 0;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v12 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v12 != 0) {
            if (v12 >= 257) {
                *(uint32_u *)&local_8e8[32] = v12;
            }
            memcpy(local_8c0, &local_dd8[40], (uint64_t)v12 << 2);
            *(uint32_u *)&local_8e8[36] = v12;
        }
        v13 = *(v256_u *)&local_dd8[1064];
        v14 = *(v256_u *)&local_dd8[1141];
        v15 = *(v256_u *)&local_dd8[1128];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dd8[1096];
        v16 = *(v256_u *)&local_dd8[1184];
        *(v256_u *)&local_8c0[1101] = v14;
        *(v256_u *)&local_8c0[1088] = v15;
        *(v256_u *)&local_8c0[1024] = v13;
        v17 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)local_448 = v16;
        v18 = *(v256_u *)&local_dd8[1232];
        *(v256_u *)&local_448[32] = v17;
        *(v256_u *)&local_448[48] = v18;
    }
    *(ptr_u *)local_8e8 = local_448;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), a2, 0);
    *(uint32_u *)&local_448[368] = 1;
    v19 = (struct s_142509950_33 *)a1->f0x10_64;
    v20 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v19->f0x20_64 + 248) + 554);
    if (v20 < 0) {
        v21 = 0;
    } else {
        VCALL(v19, 29)(v19, (uint32_t)v20, local_dd8);
        v22 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_dd8[16], v_fmuladd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_t *)local_dd8, *(uint128_u *)&local_dd8[48])));
        v23 = (struct s_140f0a560_0 *)sub_144febb80(local_8e8);
        local_df8 = v22;
        local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
        sub_140f0a560(v23, &local_df8, &local_de8);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
            v21 = 0;
        } else {
            v24 = (struct s_142509950_33 *)a1->f0x10_64;
            v25 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v24->f0x20_64 + 248) + 558);
            if (v25 < 0) {
                v21 = 0;
            } else {
                VCALL(v24, 29)(v24, (uint32_t)v25, local_dd8);
                v26 = v_fmuladd32x4(u128(0xbf400000bf400000, 0xbf400000bf400000), *(uint128_t *)local_dd8, *(uint128_u *)&local_dd8[48]);
                local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                local_df8 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_dd8[16], v26));
                sub_140f0a560(v23, &local_df8, &local_de8);
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
                    v21 = 0;
                } else {
                    v27 = (struct s_142509950_33 *)a1->f0x10_64;
                    v28 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v27->f0x20_64 + 248) + 552);
                    if (v28 < 0) {
                        v21 = 0;
                    } else {
                        VCALL(v27, 29)(v27, (uint32_t)v28, local_dd8);
                        v29 = v_fmuladd32x4(*(uint128_t *)local_dd8, u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_u *)&local_dd8[48]);
                        local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                        local_df8 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_dd8[16], v29));
                        sub_140f0a560(v23, &local_df8, &local_de8);
                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
                            v21 = 0;
                        } else {
                            v30 = (struct s_142509950_33 *)a1->f0x10_64;
                            v31 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v30->f0x20_64 + 248) + 556);
                            if (v31 < 0) {
                                v21 = 0;
                            } else {
                                VCALL(v30, 29)(v30, (uint32_t)v31, local_dd8);
                                v32 = v_fmuladd32x4(*(uint128_t *)local_dd8, u128(0xbf400000bf400000, 0xbf400000bf400000), *(uint128_u *)&local_dd8[48]);
                                local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                                local_df8 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_dd8[16], v32));
                                sub_140f0a560(v23, &local_df8, &local_de8);
                                v21 = (uint32_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v33 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v21;
}

void sub_142509f30(struct class_1461f7eb0 *a1)
{
    struct s_142509f30_32 *v1;

    v1 = (struct s_142509f30_32 *)sub_140682120(((void *)(a1->f0x20_64)), 1);
    a1->f0xab_8 = 0;
    v1->f0x34_f32 = v1->f0x30_f32 + 0.01f;
    return;
}
