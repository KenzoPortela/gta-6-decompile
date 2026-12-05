#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e92420.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140064630.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/14016a100.h"
#include "unsorted/1402380c0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140341340.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/140fc5030.h"
#include "unsorted/141d50620.h"
#include "unsorted/141fe4cd0.h"
#include "unsorted/14205cd80.h"
#include "unsorted/143be3410.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fbd980.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1453074b0.h"
#include "unsorted/145376d30.h"
#include "unsorted/1455db8cc.h"

int32_t sub_142e92420(struct s_142e92420_0 *a1, struct s_14016a100_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v7;
    int32_t v2, v5;
    void *v3;
    int64_t v4;
    uint32_t v6;
    struct s_142e92420_33 *v8;
    uint8_t v9;
    int16_t v10;
    uint128_t v11;
    float v12;

    v1 = sub_141fe4cd0(a2);
    v2 = a1->f0x3c_32;
    if (v2 < 1) {
        rbp = 0;
        return rbp;
    }
    v3 = (void *)a1 + 8;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(uint32_u *)(v3 - 8);
        if (v6 == 0) goto continue_b13;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
            return rbp;
        }
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) {
            return rbp;
        }
        if (v8->f0x156_8 == 1) {
            if ((uint8_t)sub_142e92580(a2, v8->f0x48_64, v8->f0x154_8, (uint8_t)v1) == 0) {
                return rbp;
            }
        }
        v9 = v8->f0x155_8;
        if ((v9 & 0xfb) != 9 && ((((uint32_t)v9 & 0xfffffffe) != 2) & ((uint32_t)v9 - 17 < 0xfffffffa)) == 0) {
            v10 = *(uint16_u *)(v3 - 4);
            if (v10 >= 1) {
                if ((int16_t)sub_145376d30(v8->f0x170_64, v8->f0x1a8_64) < v10) {
                    return rbp;
                }
            }
        }
        v11 = sub_141d514d0(a2, v8);
        v12 = *(float_u *)v3 - as_f32((uint32_t)v11);
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) > 0.3f) {
            return rbp;
        }
        v5 = a1->f0x3c_32;
    continue_b13:
        v4 = v4 + 1;
        v3 = v3 + 12;
    } while (v4 < v5);
    rbp = 0;
    return rbp;
}

int32_t sub_142e92580(struct s_142e92580_0 *a1, struct s_142e92580_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t r15;
    struct s_142e92580_32 *rbp;
    struct s_142e92580_1 *v1;
    bool v2, v5;
    struct s_142e92580_34 *v3;
    uint32_t v4, v36, v59, v129, v133;
    struct s_142e92580_35 *v6;
    struct s_142e92580_32 *v7;
    struct s_142e92580_36 *v8;
    void *v9, *v15, *v26, *v31, *v48, *v57, *v60, *v62, *v120, *v127;
    uint64_t v10, v11, v13, v14, v27, v56, v61, v80, v89, v119, v123, v125, v126, v128, v132, v134, v136;
    struct s_142e92580_39 *v12, *v28;
    struct s_142e92580_37 *v16, *v124, *v135;
    struct s_142e92580_47 *v17;
    uint8_t v18, v130;
    struct s_142e92580_48 *v19;
    struct s_142e92580_49 *v20;
    uint16_t v21, v23, v25, v66, v67, v78, v79, v121, v131;
    struct s_142e92580_50 *v22;
    struct s_142e92580_52 *v24;
    uint128_t v29, v30, v32, v33, v34, v35, v38, v39, v40, v42, v43, v44, v49, v50, v52, v53, v54, v55,
        v58, v68, v69, v70, v71, v74, v75, v76, v77, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v112, v113, v114, v115, v116, v117, v118;
    struct s_144e40a00_0 *v37;
    float v41, v51, v65, v111;
    struct s_142e92580_56 *v45;
    struct s_142e92580_57 *v46;
    int32_t v47;
    struct s_142e92580_59 *v63;
    struct s_142e92580_61 *v64;
    struct s_142e92580_62 *v72;
    struct s_142e92580_63 *v73;
    struct s_142e92580_42 *v122;
    uint32_t local_148;
    uint8_t local_144[4];
    uint64_t local_140;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (a3 & 1) != 0 ? a2 : NULL;
    v2 = v1 == NULL;
    if (!v2) {
        rbp = (struct s_142e92580_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        if (v1->f0x30_8 == 3) {
            return (uint64_t)rbp;
        }
    }
    v3 = (struct s_142e92580_34 *)sub_1450f21c0(a1->f0x9c_32);
    v4 = (r15 & 0xffffffffffffff00) | 1;
    v5 = v3 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_142e92580_35 *)v3->f0x28_64;
        if (v6 != NULL) {
            if ((v6->f0x19_8 & 8) != 0) {
                rbp = (struct s_142e92580_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                return (uint64_t)rbp;
            }
            v4 = 0;
        }
    }
    v7 = (struct s_142e92580_32 *)a1->f0x38_64;
    if ((v7->f0x1a_8 & 0x40) == 0) {
        rbp = NULL;
        return (uint64_t)rbp;
    }
    *(uint8_t *)local_144 = a4;
    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_138[16] = v6;
    local_148 = v4;
    if (v8->f0x8_8 == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = (struct s_142e92580_32 *)a1->f0x38_64;
        v10 = *(uint64_u *)v9 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v10 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v11 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
        v12 = (struct s_142e92580_39 *)v7->f0x38_64;
        if (v12 == NULL) {
            v13 = 0xffffffff;
        } else {
            local_140 = v10;
            *(ptr_u *)&local_138[40] = v12;
            v14 = v12->f0xa8_64;
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(ptr_u *)v15;
            v17 = *(ptr_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = v17->f0x8_8;
            v13 = 0;
            v19 = (void *)v16 + 4848;
            for (;;) {
                if (v18 == 0) {
                    sub_1455db994();
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v20->f0x8_8;
                }
                v21 = v16->f0x12ea_16;
                if (v13 >= v21) break;
                if (v18 == 0) {
                    sub_1455db994();
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v22->f0x8_8;
                }
                if (v19->f0x0_64 == v14) {
                    v19->f0x8_16 = v19->f0x8_16 + 1;
                    v7 = (void *)v16 + 4842;
                    v10 = local_140;
                    goto L_b14;
                }
                v13 = v13 + 1;
                v19 = (void *)v19 + 16;
            }
            if (v18 == 0) {
                sub_1455db994();
                v23 = v16->f0x12ea_16;
                v10 = local_140;
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v16->f0x12ea_16 = v23 + 1;
                if (v24->f0x8_8 != 0) {
                    v25 = v23;
                } else {
                    sub_1455db994();
                    v25 = v23;
                }
            } else {
                v10 = local_140;
                v16->f0x12ea_16 = v21 + 1;
                v25 = v21;
            }
            v26 = *(ptr_u *)(*(uint64_u *)&local_138[40] + 168);
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v25 << 4);
            *(ptr_u *)(v27 + 4848) = v26;
            *(uint16_u *)(v27 + 4856) = 1;
            sub_1400716e0(v26 + 8);
            v7 = (void *)v16 + 4842;
            v13 = v25;
        }
    } else {
        v13 = 0xffffffff;
    }
L_b14:
    v28 = *(ptr_u *)(a1->f0x38_64 + 56);
    if (v28 == NULL) {
        rbp = (struct s_142e92580_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
    } else if ((v28->f0xce_8 & 4) != 0) {
        v29 = v28->f0xb8_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (void *)v28->f0x80_64;
        v32 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v30, u128(0xa, 0x15)), 21), v_ashr32x4(v30, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
        v33 = (uint32_t)v32;
        v34 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)(v31 + 112), v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)(v31 + 96), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(v31 + 80)))), *(uint128_u *)&g_146d82770), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), u128(0x3f6666663f666666, 0x3f6666663f666666)));
        rbp = (struct s_142e92580_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v36 != 0));
        if (!v2 && (uint8_t)v36 != 0) {
            if (*(uint8_t *)local_144 == 0) {
                v37 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
                if (v37 != NULL) {
                    if (v5) {
                        rbp = NULL;
                    } else {
                        rbp = (struct s_142e92580_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v3->f0x4d8_32 != 0));
                    }
                    sub_144e40a00(v37, local_138);
                    sub_144fbe900(v37, &local_f8);
                    v38 = v_fsub32x4(*(uint128_t *)local_138, local_f8);
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    if (((uint8_t)(uint64_t)rbp & 1) != 0) {
                        v41 = 5.0f;
                    } else {
                        v41 = 2.5f;
                    }
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > v41)) {
                        sub_144fe4920(v37, local_138);
                        sub_143be3410(v37, &local_108);
                        v42 = v_fsub32x4(*(uint128_t *)local_138, local_108);
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v41)) goto L_b74;
                    }
                    rbp = NULL;
                    goto L_b17;
                }
            }
        L_b74:
            if (((uint8_t)local_148 | (v1->f0x30_8 != 2)) != 0) {
                rbp = (struct s_142e92580_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
            } else {
                v45 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_138[16] + 8) + 32);
                if (v45 == NULL) {
                    rbp = (struct s_142e92580_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                } else {
                    v46 = (struct s_142e92580_57 *)sub_144f1bf10(v1->f0x9c_32);
                    if (v46 == NULL) {
                        rbp = (struct s_142e92580_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                    } else {
                        v47 = v46->f0x24_32;
                        if (v47 < 1) {
                            rbp = (struct s_142e92580_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                        } else {
                            v48 = *(ptr_u *)&local_138[16];
                            v49 = v45->f0x40_32;
                            v50 = v45->f0x48_32;
                            v51 = v45->f0x14_f32;
                            local_140 = v10;
                            v52 = *(uint128_t *)(v48 + 128);
                            local_148 = as_u32(v51);
                            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v54 = v45->f0x44_32;
                            v55 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(v48 + 112), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(v48 + 96), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(v48 + 80), v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52))));
                            *(uint128_t *)&local_138[16] = v55;
                            v56 = 0;
                            for (;;) {
                                v57 = (void *)(v46->f0x30_64 + v56);
                                ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(v57,   &v58);
                                if (!(f32_max_x86(as_f32((uint32_t)(v58 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v58)) > 0.1f)) goto continue_b97;
                                sub_14205cd80(v57, local_138);
                                v59 = *(uint32_u *)local_138;
                                v60 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                rbp = (struct s_142e92580_32 *)(uint64_t)(v59 >> 16);
                                v61 = (uint32_t)(uint16_t)v59 << 4;
                                v62 = v60 + v61;
                                if (*(uint16_u *)(v62 + 8) != (uint16_t)(v59 >> 16)) goto continue_b97;
                                v63 = *(ptr_u *)v62;
                                if (v63 == NULL) goto continue_b97;
                                v64 = *(ptr_u *)(v63->f0x8_64 + 32);
                                if (v64 == NULL) goto continue_b97;
                                if (v64->f0x10_8 != 6) {
                                    v65 = as_f32(v64->f0x14_32);
                                } else {
                                    v66 = *(uint16_u *)&local_138[4];
                                    if (v66 != 0xfffe) {
                                        v67 = (uint16_t)sub_1403dc2f0(v63, v66);
                                        if (v67 == 0xffff || v67 >= v64->f0x9a_16) goto continue_b97;
                                        v64 = *(ptr_u *)(v64->f0x70_64 + ((uint64_t)v67 << 3));
                                        if (v64 == NULL) goto continue_b97;
                                        v65 = as_f32(v64->f0x14_32);
                                        v60 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                        if (*(uint16_u *)(v60 + v61 + 8) != (uint16_t)(v59 >> 16)) {
                                            v68 = 0;
                                            v69 = 0x3f800000;
                                            v70 = 0x3f80000000000000;
                                            v71 = u128(0x3f800000, 0x0);
                                            goto L_b96;
                                        }
                                    } else {
                                        v65 = as_f32(v64->f0x14_32);
                                    }
                                }
                                v72 = *(ptr_u *)(v60 + v61);
                                if (v72 == NULL) {
                                    v68 = 0;
                                    v69 = 0x3f800000;
                                    v70 = 0x3f80000000000000;
                                    v71 = u128(0x3f800000, 0x0);
                                } else {
                                    v73 = (struct s_142e92580_63 *)v72->f0x8_64;
                                    *(float_u *)local_144 = v65;
                                    rbp = (struct s_142e92580_32 *)v73->f0x20_64;
                                    if (rbp == NULL) {
                                        v74 = 0x3f800000;
                                        v75 = 0x3f80000000000000;
                                        v76 = u128(0x3f800000, 0x0);
                                        v77 = 0;
                                    } else if (rbp->f0x10_8 != 6) {
                                        v74 = 0x3f800000;
                                        v75 = 0x3f80000000000000;
                                        v76 = u128(0x3f800000, 0x0);
                                        v77 = 0;
                                    } else {
                                        v78 = *(uint16_u *)&local_138[4];
                                        if (v78 == 0xfffe) {
                                            v74 = 0x3f800000;
                                            v75 = 0x3f80000000000000;
                                            v76 = u128(0x3f800000, 0x0);
                                            v77 = 0;
                                        } else {
                                            v79 = (uint16_t)sub_1403dc2f0(v72, v78);
                                            if (v79 == 0xffff) {
                                                v74 = 0x3f800000;
                                                v75 = 0x3f80000000000000;
                                                v76 = u128(0x3f800000, 0x0);
                                                v77 = 0;
                                            } else if (v79 >= rbp->f0x9a_16) {
                                                v74 = 0x3f800000;
                                                v75 = 0x3f80000000000000;
                                                v76 = u128(0x3f800000, 0x0);
                                                v77 = 0;
                                            } else {
                                                v80 = rbp->f0x78_64 + ((uint32_t)v79 << 6);
                                                v74 = *(uint128_t *)v80;
                                                v75 = *(uint128_t *)(v80 + 16);
                                                v76 = *(uint128_t *)(v80 + 32);
                                                v77 = *(uint128_t *)(v80 + 48);
                                            }
                                        }
                                    }
                                    v81 = *(uint128_t *)((void *)v72 + 128);
                                    v82 = v_shuffle32x4(0, *(uint128_u *)((void *)v72 + 96), 4, 5, 6, 3);
                                    v83 = *(uint128_t *)((void *)v72 + 80);
                                    v84 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v81);
                                    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84);
                                    v88 = v_fround_rtz32x4(v_fmul32x4(v86, v87));
                                    v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
                                    v90 = ((uint128_t)v89 << 64) | v89;
                                    v91 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                    v92 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v90, 0, 1, 2, 4);
                                    v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                                    v95 = rsqrtps(v94);
                                    v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94);
                                    v97 = rcpps(v96);
                                    v98 = v_select32x4(v_fcmp_oeq32x4(v96 ^ u128(0x8000000080000000, 0x8000000080000000), v96), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97));
                                    v99 = v_fmul32x4(v98, v74);
                                    v100 = v_fmul32x4(v98, v75);
                                    v101 = v_fmul32x4(v98, v76);
                                    v102 = (uint32_t)v99;
                                    v103 = (uint32_t)v100;
                                    v104 = (uint32_t)v101;
                                    v105 = (uint32_t)v77;
                                    v106 = v_shuffle32x4(0, *(uint128_u *)((void *)v72 + 112), 4, 5, 6, 3);
                                    v107 = v_fmuladd32x4(v106, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmuladd32x4(v83, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v92)));
                                    v108 = v_shuffle32x4(v107, v90, 0, 1, 2, 4);
                                    v109 = v_fround_rtz32x4(v_fmul32x4(v108, v87));
                                    v110 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
                                    v68 = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v92), 0, 1, 2, 7);
                                    v65 = *(float_u *)local_144;
                                    v51 = as_f32(local_148);
                                    v69 = v_fmuladd32x4(v106, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v83)));
                                    v70 = v_shuffle32x4(v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
                                    v71 = v_shuffle32x4(v_fmuladd32x4(v106, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v83))), 0, 0, 1, 2, 7);
                                    v55 = *(uint128_t *)&local_138[16];
                                }
                            L_b96:
                                v111 = v65 + v51;
                                v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v113 = v64->f0x40_32;
                                v114 = v64->f0x44_32;
                                v115 = v64->f0x48_32;
                                v116 = v_fsub32x4(v_fmuladd32x4(v71, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v68)))), v55);
                                v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                if (v111 * v111 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)))) {
                                    rbp = NULL;
                                    break;
                                }
                            continue_b97:
                                v56 = v56 + 192;
                                if ((uint64_t)(((int64_t)v47 << 6) + ((int64_t)v47 << 7)) == v56) {
                                    rbp = (struct s_142e92580_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                                    break;
                                }
                            }
                            v10 = local_140;
                        }
                    }
                }
            }
        }
    } else {
        rbp = (struct s_142e92580_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
    }
L_b17:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v10 != 0) {
        return (uint64_t)rbp;
    }
    if ((int32_t)v13 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v119 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v13 << 4);
        v120 = (void *)(v119 + 4856);
        v121 = *(uint16_u *)v120;
        *(uint16_u *)v120 = v121 - 1;
        if (v121 == 1) {
            v122 = *(ptr_u *)(v119 + 4848);
            v123 = v122->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v124 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v124->f0x1440_8 = 1;
                v125 = sub_1400063f0();
                v124->f0x1438_64 = v125;
            } else {
                v125 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v125 != v123) {
                sub_1402c59f0((void *)v122 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v126 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v126 = *(uint16_u *)v126 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v127 = (void *)*(uint64_t __seg_gs *)0x58;
        v128 = *(uint64_u *)v127 + 4976;
        v129 = (uint32_t)*(uint16_u *)v128 - 1;
        v130 = *(uint8_t *)(*(uint64_u *)(v127 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v128 = v129;
        if (v130 != 0) {
            v131 = v129;
        } else {
            sub_1455db994();
            v131 = *(uint16_u *)v128;
        }
    } else {
        v132 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v133 = (uint32_t)*(uint16_u *)v132 - 1;
        *(uint16_u *)v132 = v133;
        v131 = v133;
    }
    if (v131 != 0) {
        return (uint64_t)rbp;
    }
    v134 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v135 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v135->f0x1440_8 = 1;
        v136 = sub_1400063f0();
        v135->f0x1438_64 = v136;
    } else {
        v136 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v136 == v134) {
        return (uint64_t)rbp;
    }
    sub_1402c59f0(&g_14a95deb8);
    return (uint64_t)rbp;
}
