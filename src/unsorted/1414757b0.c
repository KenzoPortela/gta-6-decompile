#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414757b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140047dc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1409cb220.h"
#include "unsorted/140a2f550.h"
#include "unsorted/140e16b00.h"
#include "unsorted/142559dc0.h"
#include "unsorted/142559de0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edcff0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451fccf0.h"

void sub_1414757b0(void *a1, struct s_1414757b0_1 *a2)
{
    struct s_1414757b0_32 *v1;
    struct s_1414757b0_33 *v2;
    struct s_1414757b0_34 *v3;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 || (a2->f0xe8_8 & 2) != 0) {
        return;
    }
    sub_141475d20(a2);
    sub_1414758e0(a2);
    sub_141475860(a2->f0x9c_32);
    if ((uint8_t)sub_1450aa5d0(a2->f0x9c_32, 1) == 0) {
        return;
    }
    v1 = (struct s_1414757b0_32 *)sub_144f3a0f0(a1, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414757b0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414757b0_34 *)v1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x4_32 == 9 && v3->f0x4_32 == 1) {
        if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
            sub_1404832e0(v1, v2); return;
        }
    }
    return;
}

void sub_141475860(uint32_t a1)
{
    struct s_141475860_32 *v1;
    struct s_141475860_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_141475860_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141475860_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1450aa5d0(a1, 0);
    v4 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v3 == 0) {
        v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
        return;
    }
    if (v2->f0x4ab_8 != 1) {
        if (v2->f0x468_32 + 400 > v4) {
            v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
            return;
        }
    } else if ((v2->f0x4ac_8 & 1) != 0) {
        v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
        return;
    }
    v2->f0x468_32 = v4;
    v2->f0x4ac_8 = v2->f0x468_32 + 400 > v4;
    return;
}

uint64_t sub_1414758e0(struct s_1414758e0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v15, v18, v26, v43, v49;
    struct s_1414758e0_32 *v2;
    struct s_1414758e0_33 *v3;
    void *v4, *v23, *v38;
    struct s_1414758e0_34 *v5;
    struct s_1414758e0_35 *v6;
    uint64_t v7, v9, v10, v12, v17, v19, v25, v28, v29, v33, v36;
    struct s_1414758e0_36 *v8;
    uint8_t v11, v32, v34, v35, v37, v41, v45;
    float v13;
    uint128_t v14, v22, v30, v31, v39, v40, v44, v46, v47, v48;
    struct s_1414758e0_37 *v16;
    bool v20;
    struct s_140066b50_0 *v21;
    struct s_1414758e0_39 *v24;
    struct s_1414758e0_40 *v27;
    struct s_1414758e0_42 *v42;
    uint8_t local_116;
    uint8_t local_115;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1414758e0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = (struct s_1414758e0_33 *)v2->f0x1eb0_64;
        v4 = (void *)v2->f0x1f30_64;
    }
    v5 = (struct s_1414758e0_34 *)sub_1450bd950(v1);
    v6 = (struct s_1414758e0_35 *)sub_1450e1520(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_1414758e0_36 *)v6->f0x88_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = v8->f0x20_64;
        }
    }
    v9 = sub_144f3a1d0(v1);
    v10 = sub_144eda820(v1);
    if (v3 == NULL || v4 == NULL || v5 == NULL || v7 == 0 || v9 == 0 || v10 == 0) {
        return v10;
    }
    v10 = sub_144da28f0(v1);
    if ((uint8_t)v10 == 0) {
        v3->f0x528_8 = 0;
    } else {
        v11 = v3->f0x528_8;
        local_116 = v11;
        v3->f0x4ab_8 = v11;
        v12 = sub_142559de0(a1);
        v13 = v5->f0x68_f32;
        local_115 = v12;
        VCALL(v4, 14)(v4, &local_c8);
        v14 = local_c8;
        if (v3->f0x380_64 != 0) {
            if (v3->f0x498_8 != 0) {
                v15 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                goto L_b22;
            }
        }
        sub_1405fb170(a1->f0x9c_32);
        v16 = (struct s_1414758e0_37 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        if (v16 == NULL) {
            v15 = 0;
        } else {
            *(uint32_u *)local_108 = 0xffffffff;
            v17 = sub_144f3a1d0(a1->f0x9c_32);
            if (v17 == 0) {
                v18 = 0;
            } else {
                v18 = (uint32_t)sub_144edcff0(v17 + 5136, 0);
            }
            sub_1405fb2e0(local_e8, 0, v18);
            if ((uint8_t)sub_140047dc0(v16->f0x18_64, *(uint32_u *)local_e8, local_108) == 0) {
                v15 = 0;
            } else {
                sub_144ec0a70(v16, *(uint32_u *)local_108, &local_c8);
                v15 = 0;
            }
        }
    L_b22:
        if (*(uint64_u *)(sub_145073c10() + 2320) == 0) {
            sub_1451fccf0(&local_c8);
        }
        v19 = sub_144e6ea40(a1->f0x9c_32);
        *(uint64_u *)&local_108[24] = v9;
        v20 = v19 == 0;
        if (v20) {
            local_110 = 0;
        } else {
            v21 = (struct s_140066b50_0 *)sub_144e6e9f0(v19);
            local_110 = (uint64_t)v21;
            sub_140066b50(v21, 0x2b4b982a);
        }
        local_114 = v15;
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), (uint128_t)as_u32(f32_max_x86(v13, 0.0f)), (uint128_t)as_u32(v13));
        v23 = (void *)v5 + 32;
        *(uint128_t *)local_108 = 0;
        sub_140e18330(a1, local_108);
        v24 = (struct s_1414758e0_39 *)sub_144da6540(a1->f0x9c_32);
        v25 = (rbp & 0xffffffffffffff00) | 1;
        if (v24 == NULL) {
            v26 = 200;
        } else {
            v27 = (struct s_1414758e0_40 *)v24->f0x10c8_64;
            if (v27 == NULL) {
                v26 = 200;
            } else {
                v28 = sub_144fa2320(a1);
                v29 = sub_14501bbd0(v27->f0xfc0_32, v27->f0x1010_8);
                v25 = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | (((uint8_t)v29 & (uint8_t)v28) ^ 1);
                v26 = v27->f0x1700_32 + 200;
            }
        }
        v30 = sub_1409cb8f0(v23);
        v31 = sub_142559dc0(v30, local_116);
        if ((uint8_t)sub_140a2f550(a1->f0x9c_32) == 0 || !(as_f32((uint32_t)v22) >= as_f32((uint32_t)v31))) {
            v32 = 0;
        } else {
            v32 = (uint8_t)v25 & (v26 < *(uint32_u *)&g_14abbef40);
        }
        ((float (*)(FD_ANYARGS))sub_1405fa660)(v23, 2,   &v33);
        if (v3->f0x40_64 != 0) {
            ((uint128_t (*)(FD_ANYARGS))sub_1409cb8f0)(v23,   &v33);
        }
        v34 = (as_f32((uint32_t)v22) >= as_f32((uint32_t)v31)) & v3->f0x4aa_8;
        v35 = v32 | v34;
        if (v20) {
            v36 = (v33 & 0xffffffffffffff00) | v34;
            v37 = local_115 & v35;
            v3->f0x528_8 = v37;
            return (v36 & 0xffffffffffffff00) | v37;
        }
        v36 = sub_140066b50(local_110, 0x1302c6e84);
        if ((uint8_t)v36 == 0) {
            v37 = local_115 & v35;
            v3->f0x528_8 = v37;
            return (v36 & 0xffffffffffffff00) | v37;
        }
        v38 = *(ptr_u *)&local_108[24];
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v14);
        if (sub_144f3a100(v38, 0, 0) == 0) {
            v41 = 0;
        } else {
            v42 = *(ptr_u *)(sub_144f3a100(v38, 0, 0) + 40);
            if (v42 == NULL) {
                v41 = 0;
            } else {
                v43 = v42->f0x4_32;
                if (v43 > 15) {
                    v41 = 0;
                } else {
                    v41 = (uint32_t)0x8220 >> ((uint8_t)v43 & 0x1f);
                }
            }
        }
        local_d8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_d8, local_e8);
        v44 = *(uint128_t *)local_e8;
        v45 = (uint8_t)(v_fcmp_olt32x4(v40, v44) >> 64);
        if ((v45 & 1) == 0) {
            v36 = v45;
            v35 = 0;
        } else {
            v46 = v_fsub32x4(v40, v44);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if (!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))))) {
                v36 = v45;
                v35 = 0;
            } else {
                v49 = local_114;
                v36 = v45;
                v35 = (uint8_t)v49 & v41;
            }
        }
        v37 = local_115 & v35;
        v3->f0x528_8 = v37;
        v10 = (v36 & 0xffffffffffffff00) | v37;
    }
    return v10;
}

uint64_t sub_141475d20(struct s_141475d20_0 *a1)
{
    struct s_141475d20_32 *v1;
    struct s_141475d20_33 *v2;
    void *v3;
    uint128_t v4, v7, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71,
        v72, v73;
    uint32_t v5, v8, v35, v74;
    uint8_t v6, v9, v13, v75;
    uint64_t v12, v15, v33, v45, v70;
    struct s_141475d20_34 *v69;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141475d20_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141475d20_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x1f30_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = *(uint128_t *)((void *)v2 + 560);
    v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) == 0) {
        v1 = (struct s_141475d20_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
        v2->f0x4aa_8 = 0;
        return (uint64_t)v1;
    }
    v7 = *(uint128_t *)((void *)v2 + 544);
    v8 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
    v9 = ~(uint8_t)v8;
    if ((v9 & 7) == 0) {
        v1 = (struct s_141475d20_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
        v2->f0x4aa_8 = 0;
        return (uint64_t)v1;
    }
    VCALL(v3, 14)(v3, &local_a8);
    v10 = local_a8;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = sub_144e6ea40(a1->f0x9c_32);
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = (uint8_t)sub_140066b50(sub_144e6e9f0(v12), 0x2b4b982a);
    }
    v14 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    local_a8 = 0;
    v15 = sub_140e18330(a1, &local_a8);
    if (v13 != 0 || (uint8_t)v15 == 0) {
        v16 = *(uint128_t *)((void *)a1 + 64);
        v17 = *(uint128_t *)((void *)a1 + 112);
        v18 = *(uint128_t *)((void *)a1 + 80);
        v19 = (uint32_t)v4;
        v20 = *(uint128_t *)((void *)a1 + 96);
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17)));
        v22 = v_shuffle32x4(v21, v17, 0, 1, 2, 7);
        v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
        v25 = v_fround_rtz32x4(v_fmul32x4(v24, v22));
        v26 = (uint32_t)v7;
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v28 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v17), 0, 1, 2, 7);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v17))), v17, 0, 1, 2, 7);
        v31 = v_fmul32x4(v24, v30);
        v32 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
        v33 = a1->f0x9c_32;
    } else {
        v34 = local_a8;
        v35 = a1->f0x9c_32;
        v36 = *(uint32_u *)(sub_144e63cf0(a1->f0x20_64, v35) + 40);
        v37 = *(uint128_t *)((void *)a1 + 64);
        v38 = *(uint128_t *)((void *)a1 + 80);
        v39 = *(uint128_t *)((void *)a1 + 96);
        v40 = v_fadd32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0));
        v41 = v_shuffle32x4(v34, v40, 0, 1, 6, 3);
        v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
        v44 = v_fround_rtz32x4(v_fmul32x4(v43, v41));
        v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
        v46 = ((uint128_t)v45 << 64) | v45;
        v47 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v46, 0, 1, 2, 4);
        v48 = (uint32_t)v4;
        v49 = v_fmuladd32x4(v39, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47)));
        v50 = v_shuffle32x4(v49, v46, 0, 1, 2, 4);
        v51 = v_fround_rtz32x4(v_fmul32x4(v50, v43));
        v52 = (uint32_t)v7;
        v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v54 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v47), 0, 1, 2, 7);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v47))), v46, 0, 1, 2, 4);
        v31 = v_fmul32x4(v30, v43);
        v32 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        v33 = v35;
    }
    v56 = v_fround_rtz32x4(v31);
    v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    v58 = v_shuffle32x4(v30, v_fmuladd32x4(v56, u128(0xc2000000c2000000, 0xc2000000c2000000), v30), 4, 5, 2, 3);
    v59 = v_shuffle32x4(v58, v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v30), 0, 1, 2, 7);
    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59);
    v62 = v_fsub32x4(v14, v32);
    v63 = v_fsub32x4(v61, v32);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = (struct s_141475d20_34 *)sub_144eda820(v33);
    if (v69 == NULL) {
        v70 = 1;
    } else {
        v70 = (v69->f0x10_8 & 0x40) == 0;
    }
    VCALL(v3, 7)(v3, &local_98, v70, v58);
    v71 = local_98;
    v72 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v71), v_fsub32x4(v61, v71)), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    if (v2->f0x4aa_8 != 0) {
        v68 = insert128(v68, as_u32(as_f32((uint32_t)v68) + -0.02f), 0, 32);
    }
    v74 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), 0x3f800000) | v_fcmp_olt32x4(v68, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v75 = (uint8_t)v74 & 1;
    v2->f0x4aa_8 = v75;
    return ((uint64_t)v74 & 0xffffffffffffff00) | v75;
}
