#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437d5cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006000.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d130.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140049600.h"
#include "unsorted/140064630.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/14061b860.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/140735f40.h"
#include "unsorted/140d95330.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/1424e2930.h"
#include "unsorted/14274f7a0.h"
#include "unsorted/1437d4f00.h"
#include "unsorted/143956620.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144e34fb0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450023a0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145221f40.h"
#include "unsorted/1452e79e0.h"
#include "unsorted/1452f71a0.h"
#include "unsorted/145314670.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_1437d5cf0(struct s_1437d5cf0_0 *a1)
{
    uint64_t v1;
    struct s_1437d5cf0_32 *v2;
    void *v3;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return 0;
    }
    sub_1437d5d50(a1);
    v3 = (void *)(v1 + 238);
    if ((*(uint8_t *)v3 & 0x40) != 0) {
        sub_1437d5d80(a1);
    }
    if (a1->f0x128_8 != 0) {
        return 1;
    }
    return (*(uint8_t *)v3 & 0x40) >> 6;
}

void sub_1437d5d50(struct s_1437d5d50_0 *a1)
{
    if (a1->f0x128_8 == 1) {
        sub_1437d6130(a1, 1);
        a1->f0x128_8 = 0;
    }
    return;
}

void sub_1437d5d80(struct s_1437d5d80_0 *a1)
{
    uint128_t xmm3;
    uint64_t v1, v23;
    void *v2;
    float v3, v9, v10, v11, v16, v17, v18, v20, v25, v26, v28, v33, v34, v35, v36, v37, v40;
    uint32_t v4, v8;
    struct s_1437d5d80_33 *v5;
    struct s_1403dd960_0 *v6;
    struct s_1437d5d80_34 *v7;
    uint128_t v12, v13, v14, v15, v19, v21, v22, v24, v27, v29, v30, v31, v32, v38, v39;
    struct s_1437d5d80_32 *v41;

    v1 = a1->f0x8_64;
    if (a1->f0x111_8 == 0) {
        sub_1437d60c0(a1);
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (a1->f0x11d_8 != 1) {
        v3 = a1->f0x10c_f32;
        if (v3 == 1.0f) {
            VCALL(v2, 102)(v2, 1); return;
        }
        if (*(uint8_t *)(v2 + 48) == 2) {
            v4 = *(uint32_u *)(v2 + 156);
            v5 = (struct s_1437d5d80_33 *)sub_145048680(v4);
            if (v5 != NULL) {
                if (sub_144eb3750(v4) == 0 && (v5->f0x10_8 & 2) == 0) {
                    VCALL(v2, 102)(v2, 1); return;
                }
            }
        }
        if (a1->f0x11c_8 == 1) {
            v6 = (struct s_1403dd960_0 *)sub_1403ddb40(*(uint32_u *)(v2 + 156));
            if (v6 != NULL) {
                sub_1403dd960(v6, 4, 1);
            }
        }
        v7 = *(ptr_u *)(v2 + 56);
        if (v7 == NULL || v7->f0x156_8 != 1) {
            return;
        }
        v8 = a1->f0x114_32;
        if (v8 == 0) {
            v9 = a1->f0x108_f32 + *(float_u *)&g_14abbef4c;
            v10 = a1->f0x118_f32 + 1e-6f;
            a1->f0x108_f32 = v9;
            v11 = v9 / v10;
            v12 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
            ((void (*)(FD_ANYARGS))sub_1437d6100)(~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & v12, v12, 0.0, xmm3,   &v13);
            a1->f0x10c_32 = v13;
            return;
        }
        if (v8 != 1) {
            return;
        }
        v14 = v_fsub32x4(*(uint128_t *)((void *)a1 + 144), *(uint128_u *)((void *)a1 + 80));
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17);
        v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(v18 * v16), 0, 32);
        v20 = (as_f32((uint32_t)v19) + -0.05f) / (a1->f0x118_f32 + 1e-6f);
        v21 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
        ((void (*)(FD_ANYARGS))sub_1437d6100)(~insert128(v19, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & v21, v21, 1.1754944e-38f, insert128(0xbf000000, as_u32(v18), 0, 32),   &v22);
        v23 = *(uint64_u *)atan2f;
        v24 = ((fn_t)v23)(a1->f0x24_32, a1->f0x34_32);
        v25 = as_f32((uint32_t)((fn_t)v23)(a1->f0x64_32, a1->f0x74_32)) - as_f32((uint32_t)v24);
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        fmodf(v26 + v25, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v29 = insert128(0x3f22f97d, as_u32(f32_fma(as_f32(as_u32(v28) & 0x7fffffff), 0.6366194f, -3.183097f)), 0, 32);
        v30 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), u128(0xbf976fc2bf976fc2, 0xbf976fc2bf976fc2), v29);
        v31 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v30))), 0, 32);
        ((void (*)(FD_ANYARGS))sub_1437d6100)(~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32) & v31, v31, v29,   &v32);
        v33 = a1->f0x10c_f32;
        if (!(v33 > 0.0f)) {
            v34 = 0.0f;
            v35 = v33;
        } else {
            v36 = a1->f0x108_f32 + *(float_u *)&g_14abbef4c;
            a1->f0x108_f32 = v36;
            v37 = v36 * 0.2f;
            v38 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
            ((void (*)(FD_ANYARGS))sub_1437d6100)(~(uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f) & v38, v38, 0.0,   &v39);
            v34 = as_f32((uint32_t)v39);
            v35 = a1->f0x10c_f32;
        }
        v40 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v32)), v34);
        if (!(v40 > v35)) {
            return;
        }
        a1->f0x10c_f32 = v40;
        return;
    }
    v41 = (struct s_1437d5d80_32 *)a1->f0x120_64;
    if (v41 != NULL && (v41->f0xee_8 & 0x40) != 0) {
        return;
    }
    VCALL(v2, 102)(v2, 1); return;
}

void sub_1437d60c0(struct s_1437d60c0_0 *a1)
{
    struct s_1437d60c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1437d60c0_32 *)sub_1452f71a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 >> 4) & 1;
    }
    a1->f0x110_8 = v2;
    a1->f0x111_8 = 1;
    return;
}

void sub_1437d6100(void)
{
    ((fn_t)sub_14061b860(2, 2))(__noarg, 2); return;
}

void sub_1437d6130(struct s_1437d6130_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v6, *v13, *v42, *v51, *v53, *v59, *v65, *v77, *v85, *v90, *v97;
    struct s_1437d6130_33 *v3, *v60, *v79;
    struct s_1437d6130_34 *v4;
    uint64_t v5, v12, v26, v32, v33, v36, v37, v38, v39, v40, v41, v52, v61, v62, v64, v66, v78, v81,
        v82, v89, v93, v95, v96, v98, v102, v104, v106, v107;
    uint128_t v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v56, v58;
    uint32_t v11, v35, v48, v50, v86, v99, v103;
    struct s_144e2b9f0_0 *v34;
    v256_t v43;
    struct s_1437d6130_35 *v44;
    int32_t v45, v47;
    int64_t v46;
    struct s_1437d6130_36 *v49;
    float v54, v55, v57;
    struct s_1437d6130_40 *v63;
    struct s_1437d6130_38 *v67, *v94, *v105;
    struct s_1437d6130_47 *v68;
    uint8_t v69, v100;
    struct s_1437d6130_48 *v70;
    struct s_1437d6130_49 *v71;
    uint16_t v72, v74, v76, v80, v91, v101;
    struct s_1437d6130_50 *v73;
    struct s_1437d6130_58 *v75;
    struct s_1437d6130_41 *v83;
    struct s_1437d6130_42 *v84;
    struct s_1437d6130_43 *v87;
    struct s_1437d6130_44 *v88;
    struct s_1437d6130_53 *v92;
    struct s_1437d6130_57 *v108;
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1437d4f00(v1) == 0) {
        return;
    }
    v2 = v1 + 56;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL && (v3->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v4 = (struct s_1437d6130_34 *)a1->f0x120_64;
    if (v4 == NULL) {
        v5 = a2;
        v6 = (void *)a1 + (v5 << 6);
        v7 = *(uint128_t *)(v6 + 32);
        v8 = *(uint128_t *)(v6 + 80);
        v9 = *(uint128_t *)(v6 + 48);
        v10 = *(uint128_t *)(v6 + 64);
    } else {
        v11 = v4->f0x9c_32;
        if ((uint8_t)sub_1450023a0(v11) == 0) {
            return;
        }
        v5 = a2;
        v12 = v5 << 6;
        v13 = (void *)a1 + v12;
        v14 = *(uint32_u *)(v13 + 84);
        v15 = *(uint32_u *)(v13 + 88);
        v16 = *(uint32_u *)(v13 + 80);
        v17 = *(uint32_u *)(v13 + 32);
        v18 = *(uint32_u *)(v13 + 36);
        v19 = *(uint32_u *)(v13 + 40);
        v20 = *(uint32_u *)(v13 + 48);
        v21 = *(uint32_u *)(v13 + 52);
        v22 = *(uint32_u *)(v13 + 56);
        v23 = *(uint32_u *)(v13 + 64);
        v24 = *(uint32_u *)(v13 + 68);
        v25 = *(uint32_u *)(v13 + 72);
        *(uint128_t *)&local_148[64] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        *(uint128_t *)&local_148[80] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v26 = sub_1424e2930(v11) + v12;
        v27 = *(uint128_t *)(v26 + 32);
        v28 = *(uint128_t *)(v26 + 48);
        v29 = *(uint128_t *)(v26 + 64);
        v7 = v_fmuladd32x4(v29, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
        v8 = v_fmuladd32x4(v29, *(uint128_u *)&local_148[80], v_fmuladd32x4(v28, *(uint128_u *)&local_148[64], v_fmuladd32x4(v27, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v26 + 80))));
        v9 = v_fmuladd32x4(v29, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v27)));
        v10 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v27)));
    }
    *(uint128_t *)local_148 = v7;
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v8));
    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_148[32] = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    sub_145221f40(v3, local_148, 1, 0.0, 1);
    if (a1->f0xe0_8 != 1) {
        v33 = (uint64_t)local_148;
    } else {
        v34 = (struct s_144e2b9f0_0 *)sub_144e258f0(v1);
        if (v34 == NULL) {
            v33 = (uint64_t)local_148;
        } else {
            v35 = a1->f0xec_32;
            if (v35 == 0) {
                v33 = (uint64_t)local_148;
                v36 = 0;
                v37 = 0;
            } else {
                v38 = (uint64_t)v35 << 4;
                __chkstk();
                v33 = (uint64_t)local_148 - (v38 + ((uint64_t)v35 << 5));
                v39 = v5 * 48 + a1->f0xf0_64;
                v40 = 0;
                v37 = 0;
                v41 = v33;
                do {
                    v42 = (void *)(v39 + v40);
                    v43 = *(v256_u *)v42;
                    v37 = v37 + 1;
                    v40 = v40 + 144;
                    *(v256_u *)(v41 + 16) = *(v256_u *)(v42 + 16);
                    *(v256_u *)v41 = v43;
                    v41 = v41 + 48;
                } while (v38 + ((uint64_t)v35 << 7) != v40);
                v36 = v33;
            }
            *(uint8_t *)(v33 - 16) = 1;
            sub_144e2a370(v34, 1, v36, v37, __unset(stack_28));
        }
    }
    v44 = (struct s_1437d6130_35 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v44 != NULL) {
        v45 = v44->f0x94_32;
        if (v45 >= 1) {
            v46 = 0;
            v47 = v45;
            do {
                v48 = a1->f0xfc_32;
                if (v48 == 0) goto continue_b24;
                v49 = *(ptr_u *)(v44->f0x98_64 + (v46 << 3));
                v50 = v49->f0x11a4_32;
                v51 = (void *)a1->f0x100_64;
                v52 = (uint64_t)v48 * 44;
                while (*(uint32_u *)v51 != v50) {
                    if (v52 == 44) goto continue_b24;
                    v51 = v51 + 44;
                    v52 = v52 - 44;
                }
                v53 = v51 + v5 * 12;
                v49->f0x84_32 = *(uint32_u *)(v53 + 4);
                v54 = *(float_u *)(v53 + 8);
                v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v56 = fmodf(v55 + v54, 6.2831855f);
                v57 = as_f32((uint32_t)v56) - v55;
                v58 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v56, as_u32(v57), 0, 32));
                v49->f0x1280_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54 + 3.1415927f), (uint128_t)as_u32(v54), v58), v58);
                sub_14518ec10(v49->f0x1188_64, v49->f0x11a8_16, *(uint32_u *)(v53 + 12));
                v47 = v44->f0x94_32;
            continue_b24:
                v46 = v46 + 1;
            } while (v46 < v47);
        }
    }
    VCALL(v1, 103)(v1, *(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = (void *)*(uint64_t __seg_gs *)0x58;
        v60 = *(ptr_u *)v2;
        v61 = *(uint64_u *)v59 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v60 = *(ptr_u *)v2;
    }
    if (*(uint16_u *)v61 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v62 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v62 = *(uint16_u *)v62 + 1;
        v63 = (struct s_1437d6130_40 *)v60->f0x38_64;
        if (v63 == NULL) {
            v64 = 0xffffffff;
        } else {
            *(uint64_u *)&local_148[80] = v61;
            v65 = (void *)*(uint64_t __seg_gs *)0x58;
            v66 = v63->f0xa8_64;
            v67 = *(ptr_u *)v65;
            v68 = *(ptr_u *)(v65 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v69 = v68->f0x8_8;
            v64 = 0;
            v70 = (void *)v67 + 4848;
            for (;;) {
                if (v69 == 0) {
                    sub_1455db994();
                    v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v69 = v71->f0x8_8;
                }
                v72 = v67->f0x12ea_16;
                if (v64 >= v72) break;
                if (v69 == 0) {
                    sub_1455db994();
                    v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v69 = v73->f0x8_8;
                }
                if (v70->f0x0_64 == v66) {
                    v70->f0x8_16 = v70->f0x8_16 + 1;
                    v61 = *(uint64_u *)&local_148[80];
                    goto L_b30;
                }
                v64 = v64 + 1;
                v70 = (void *)v70 + 16;
            }
            if (v69 == 0) {
                sub_1455db994();
                v74 = v67->f0x12ea_16;
                v61 = *(uint64_u *)&local_148[80];
                v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67->f0x12ea_16 = v74 + 1;
                if (v75->f0x8_8 != 0) {
                    v76 = v74;
                } else {
                    sub_1455db994();
                    v76 = v74;
                }
            } else {
                v61 = *(uint64_u *)&local_148[80];
                v67->f0x12ea_16 = v72 + 1;
                v76 = v72;
            }
            v77 = (void *)v63->f0xa8_64;
            v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v76 << 4);
            *(ptr_u *)(v78 + 4848) = v77;
            *(uint16_u *)(v78 + 4856) = 1;
            sub_1400716e0(v77 + 8);
            v64 = v76;
        }
    } else {
        v64 = 0xffffffff;
    }
L_b30:
    v79 = *(ptr_u *)v2;
    v80 = (uint16_t)sub_1452e79e0(v79->f0x38_64);
    if (v80 == 0) {
        v81 = 0;
        v82 = 0;
    } else {
        __chkstk();
        v82 = v33 - ((uint32_t)(((uint64_t)v80 << 3) + 15) & 0xfffffff0);
        sub_1450f0720(local_148, v79);
        v83 = *(ptr_u *)&local_148[16];
        if (v83 == NULL) {
            v81 = 0;
        } else {
            *(uint64_u *)&local_148[80] = v61;
            v84 = (struct s_1437d6130_42 *)v83->f0xa0_64;
            for (;;) {
                v85 = (void *)v83->f0x98_64;
                if (v85 != NULL) break;
                v83 = (struct s_1437d6130_41 *)v83->f0x88_64;
                if (v83 == NULL) {
                    v85 = NULL;
                    break;
                }
            }
            if (v84 == v85) {
                v81 = 0;
            } else {
                v86 = 0;
                do {
                    v87 = (struct s_1437d6130_43 *)v84->f0x80_64;
                    if ((v87->f0x154_8 & 1) == 0) goto continue_b43;
                    v88 = (struct s_1437d6130_44 *)v87->f0x48_64;
                    if (v88 == NULL || !(((uint32_t)28 >> (v88->f0x30_32 & 0x1f)) & 1)) goto continue_b43;
                    if ((uint8_t)VCALL(v88, 80)(v88, v87)   != 0) {
                        *(ptr_u *)(v82 + ((uint64_t)v86 << 3)) = v88;
                        v86 = v86 + 1;
                    }
                continue_b43:
                    v84 = (struct s_1437d6130_42 *)v84->f0xa0_64;
                } while (v84 != v85);
                v81 = v86;
            }
            v61 = *(uint64_u *)&local_148[80];
        }
        sub_140735f40(local_148);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v61 == 0) {
        if ((int32_t)v64 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v64 << 4);
            v90 = (void *)(v89 + 4856);
            v91 = *(uint16_u *)v90;
            *(uint16_u *)v90 = v91 - 1;
            if (v91 == 1) {
                v92 = *(ptr_u *)(v89 + 4848);
                v93 = v92->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v94 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v94->f0x1440_8 = 1;
                    v95 = sub_1400063f0();
                    v94->f0x1438_64 = v95;
                } else {
                    v95 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v95 != v93) {
                    sub_1402c59f0((void *)v92 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v96 = *(uint16_u *)v96 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v97 = (void *)*(uint64_t __seg_gs *)0x58;
            v98 = *(uint64_u *)v97 + 4976;
            v99 = (uint32_t)*(uint16_u *)v98 - 1;
            v100 = *(uint8_t *)(*(uint64_u *)(v97 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v98 = v99;
            if (v100 != 0) {
                v101 = v99;
            } else {
                sub_1455db994();
                v101 = *(uint16_u *)v98;
            }
        } else {
            v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v103 = (uint32_t)*(uint16_u *)v102 - 1;
            *(uint16_u *)v102 = v103;
            v101 = v103;
        }
        if (v101 == 0) {
            v104 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v105 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v105->f0x1440_8 = 1;
                v106 = sub_1400063f0();
                v105->f0x1438_64 = v106;
            } else {
                v106 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v106 != v104) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    if (v81 != 0) {
        v107 = 0;
        do {
            v108 = *(ptr_u *)(v82 + v107);
            VCALL(v108, 103)(v108, v108->f0x38_64);
            v107 = v107 + 8;
        } while (v81 << 3 != v107);
    }
    return;
}

int32_t sub_1437d6bb0(struct s_1437d6bb0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v8, *v15, *v58, *v59, *v62, *v71, *v72, *v149, *v155;
    struct s_1437d6bb0_33 *v2;
    uint32_t v3, v7, v55, v61, v70, v146, v148;
    struct s_1437d6bb0_34 *v4;
    uint8_t v5;
    bool v6;
    float v9, v151, v152, v154, v156, v157, v160, v161, v162, v163, v165, v166, v169, v171, v172, v174,
        v176, v178, v180, v181;
    v256_t v10, v14, v16, v17, v52;
    uint128_t v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v64,
        v65, v67, v68, v69, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v158, v159, v164, v167, v168, v170, v173, v175, v177, v179;
    uint64_t v18, v56, v57, v66, v150;
    struct s_1437d6bb0_37 *v53;
    struct s_1437d6bb0_38 *v54;
    int32_t v60, v143, v145;
    struct s_1437d6bb0_39 *v63;
    struct s_1437d6bb0_40 *v142;
    int64_t v144;
    struct s_1437d6bb0_41 *v147;
    struct s_1437d6bb0_44 *v153;
    uint64_t local_2a0;
    uint8_t local_298[48];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(v1 + 238) & 0x40) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2->f0x156_8 != 1) {
        return v3;
    }
    v4 = (struct s_1437d6bb0_34 *)a1->f0x120_64;
    v5 = a1->f0x11d_8;
    v6 = v4 == NULL;
    if ((v5 & v6) != 0) {
        return 0;
    }
    if (v6) {
        if (a1->f0x114_32 == 2) {
            return 0;
        }
        local_2a0 = (uint64_t)&a1->f0x114_32;
    } else {
        if ((v4->f0xee_8 & 0x40) == 0) {
            return 0;
        }
        if (a1->f0x114_32 == 2) {
            return 0;
        }
        v7 = v4->f0x9c_32;
        local_2a0 = (uint64_t)&a1->f0x114_32;
        if ((uint8_t)sub_1450023a0(v7) != 0) {
            a1->f0x10c_32 = *(uint32_u *)(sub_1424e2930(v7) + 268);
        }
    }
    v8 = (void *)a1 + 32;
    v9 = f32_min_x86(a1->f0x10c_f32, 1.0f);
    a1->f0x10c_f32 = v9;
    v10 = *(v256_u *)((void *)v2 + 80);
    *(v256_u *)&local_298[16] = *(v256_u *)((void *)v2 + 96);
    *(v256_u *)local_298 = v10;
    v11 = *(uint128_t *)((void *)v2 + 128);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = *(v256_u *)local_298;
    *(v256_u *)&a1->f0x70_32 = *(v256_u *)&local_298[16];
    *(v256_u *)&a1->f0x60_32 = v14;
    v15 = (void *)a1 + 144;
    *(uint128_t *)v15 = v13;
    if (v5 == 0) {
        sub_145314670(local_1a8, v8, (void *)a1 + 96, v9);
        v16 = *(v256_u *)&a1->f0x60_32;
        *(v256_u *)&local_128[32] = *(v256_u *)&a1->f0x80_32;
        *(v256_u *)local_128 = v16;
        v17 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)local_168 = *(v256_u *)v8;
        *(v256_u *)&local_168[32] = v17;
        VCALL(v1, 99)(v1, local_168, local_128, local_1a8);
    } else {
        v18 = sub_1424e2930(v4->f0x9c_32);
        v19 = *(uint128_t *)(v18 + 96);
        v20 = *(uint128_t *)(v18 + 112);
        v21 = *(uint128_t *)(v18 + 128);
        v22 = v_fsub32x4(v13, *(uint128_u *)(v18 + 144));
        v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v26), v25, v_fmul32x4(v24, v23));
        v30 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v27, v25));
        v31 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v28, v26));
        v32 = v_shuffle32x4(v_fmul32x4(v29, v21), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rcpps(v34);
        v36 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
        v37 = v_shuffle32x4(v31, v29, 0, 4, 1, 5);
        v38 = a1->f0x68_32;
        v39 = a1->f0x64_32;
        v40 = a1->f0x78_32;
        v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35) & v_fcmp_une32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34);
        v42 = a1->f0x88_32;
        v43 = v_fmul32x4(v41, v_shuffle32x4(v37, v36, 0, 4, 1, 5));
        v44 = v_fmul32x4(v41, v_shuffle32x4(v37, v36, 2, 6, 3, 7));
        v45 = v_fmul32x4(v41, v_shuffle32x4(v_shuffle32x4(v31, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v46 = a1->f0x60_32;
        v47 = a1->f0x70_32;
        v48 = a1->f0x74_32;
        v49 = a1->f0x80_32;
        v50 = a1->f0x84_32;
        *(uint128_t *)&a1->f0x60_32 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x70_32 = v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        v51 = (uint32_t)v22;
        *(uint128_t *)&a1->f0x80_32 = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        *(uint128_t *)v15 = v_fmuladd32x4(v45, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v43)));
        sub_145314670(local_1a8, v8, (void *)a1 + 96, v9);
    }
    v52 = *(v256_u *)local_1a8;
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)&local_1a8[32];
    *(v256_u *)((void *)a1 + 160) = v52;
    a1->f0x128_8 = 1;
    sub_143956620(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088), a1);
    if (a1->f0xe0_8 == 1) {
        v53 = (struct s_1437d6bb0_37 *)sub_144e258f0(v1);
        if (v53 != NULL && v53->f0x156_8 == 1) {
            v54 = (struct s_1437d6bb0_38 *)v53->f0x170_64;
            if (v54 != NULL) {
                v55 = a1->f0xec_32;
                if (v55 != 0) {
                    v56 = a1->f0xf0_64 + 128;
                    v57 = 0;
                    do {
                        v58 = (void *)v54->f0x1d8_64;
                        if (v58 == NULL) goto continue_b25;
                        v59 = (void *)(v56 + v57);
                        v60 = *(uint32_u *)(v59 - 100);
                        v61 = v60 >> 16;
                        v62 = v58 + (uint64_t)*(uint16_u *)(v54->f0x1c8_64 + (uint64_t)v61 * 6) * 10;
                        if (v61 == (uint32_t)*(int16_u *)(v62 + 6)) {
                            v63 = (struct s_1437d6bb0_39 *)sub_144e34fb0(v54, 0, v62);
                            v64 = *(uint128_t *)&v63->f0x20_32;
                            v65 = *(uint128_t *)v63;
                            v66 = v63->f0x10_64;
                            v67 = v63->f0x20_32;
                            v68 = v63->f0x24_32;
                            v69 = v63->f0x28_32;
                            v70 = ((uint32_t)v60 & 0xffff0000) | 0x200;
                            *(uint32_u *)(v59 - 56) = v63->f0x18_32;
                            v71 = v59 - 64;
                            *(uint64_u *)v71 = v66;
                            v72 = v59 - 80;
                            *(uint128_t *)v72 = v65;
                            *(uint32_u *)(v59 - 52) = v70;
                            *(uint128_t *)(v59 - 48) = v64;
                            v73 = *(uint128_t *)v72;
                            v74 = *(uint32_u *)(v59 - 68);
                            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                            v76 = v_fadd32x4(v73, v73);
                            v77 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                            v78 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                            *(uint128_t *)&local_1e8[48] = *(uint128_t *)v71;
                            v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                            v80 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                            v81 = v_fmuladd32x4(v78, v76, v_fmul32x4(v79, v75));
                            v82 = v_fmuladd32x4(v_fneg32x4(v75), v80, v_fmul32x4(v77, v76));
                            v83 = v_fmuladd32x4(v_fneg32x4(v80), v78, v_fneg32x4(v_fmuladd32x4(v77, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            *(uint128_t *)local_1e8 = v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v83, v81, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v67, v67, 0, 0, 0, 0));
                            *(uint128_t *)&local_1e8[16] = v_fmul32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v68, v68, 0, 0, 0, 0));
                            *(uint128_t *)&local_1e8[32] = v_fmul32x4(v_shuffle32x4(v83, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v69, v69, 0, 0, 0, 0));
                            v84 = *(uint128_t *)(v59 - 128);
                            v85 = *(uint32_u *)(v59 - 116);
                            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                            v87 = v_fadd32x4(v84, v84);
                            v88 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                            *(uint128_t *)&local_228[48] = *(uint128_t *)(v59 - 112);
                            v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                            v90 = *(uint32_u *)(v59 - 96);
                            v91 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                            v92 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
                            v93 = v_fmuladd32x4(v89, v87, v_fmul32x4(v91, v86));
                            v94 = v_fmuladd32x4(v_fneg32x4(v86), v92, v_fmul32x4(v88, v87));
                            v95 = v_fmuladd32x4(v_fneg32x4(v92), v89, v_fneg32x4(v_fmuladd32x4(v88, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v96 = *(uint32_u *)(v59 - 92);
                            v97 = *(uint32_u *)(v59 - 88);
                            *(uint128_t *)local_228 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v94, v_shuffle32x4(v95, v93, 0, 5, 2, 3), 4, 5, 2, 3));
                            *(uint128_t *)&local_228[16] = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v93, v_shuffle32x4(v94, v95, 0, 5, 2, 3), 4, 5, 2, 3));
                            *(uint128_t *)&local_228[32] = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v95, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3));
                            sub_145314670(local_268, local_228, local_1e8, a1->f0x10c_32);
                            v98 = *(uint128_t *)&local_268[16];
                            v99 = *(uint128_t *)local_268;
                            v100 = *(uint128_t *)&local_268[32];
                            v101 = v_shuffle32x4(v99, v100, 0, 4, 1, 5);
                            v102 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
                            v103 = v_shuffle32x4(v_shuffle32x4(v99, v100, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v104 = v_shuffle32x4(v101, v102, 0, 4, 1, 5);
                            v105 = v_shuffle32x4(v101, v102, 2, 6, 3, 7);
                            v106 = v_fmuladd32x4(v103, v103, v_fmuladd32x4(v105, v105, v_fmul32x4(v104, v104)));
                            v107 = rsqrtps(v106);
                            v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                            v110 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107);
                            v111 = (uint32_t)v110;
                            v112 = v_fmul32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v98);
                            v113 = v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v99);
                            v114 = v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v100);
                            v115 = v_shuffle32x4(v114, v_shuffle32x4(v113, v112, 0, 5, 2, 3), 4, 5, 2, 3);
                            v116 = v_shuffle32x4(v_shuffle32x4(v113, v112, 4, 5, 2, 3), v114, 0, 5, 2, 3);
                            v117 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), 0);
                            v118 = v_shuffle32x4(v116, v116, 1, 2, 4, 4);
                            v119 = v_fadd32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 6), v_shuffle32x4(v115, v115, 1, 2, 4, 5));
                            v120 = v_fadd32x4(v119, v_shuffle32x4(v115, v115, 0, 1, 6, 4));
                            v121 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v115, v119), v120, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v122 = (uint32_t)v_fcmp_olt32x4(0, v120);
                            v123 = rsqrtps(v121);
                            v124 = v_shuffle32x4(v112, v112, 1, 1, 5, 5);
                            v125 = v_shuffle32x4(v114, v114, 2, 2, 6, 6);
                            v126 = v_shuffle32x4(v_shuffle32x4(v112, v114, 4, 5, 2, 3), v113, 2, 0, 5, 4);
                            v127 = (uint32_t)v113;
                            v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                            v129 = v_fadd32x4(v126, v118);
                            v130 = v_fsub32x4(v126, v118);
                            v131 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v132 = v_shuffle32x4(v129, v130, 4, 1, 2, 3);
                            v133 = v_shuffle32x4(v129, v130, 0, 5, 2, 3);
                            v134 = (uint32_t)v131;
                            v135 = v_select32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_shuffle32x4(v130, v121, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v128, v125) & v_fcmp_olt32x4(v124, v125), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v129, v130, 1, 0, 6, 6), v121, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v128, v124), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v133, v133, 1, 2), v121, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v132, v132, 0, 2, 5, 4), v121, 4, 1, 2, 3)))));
                            v136 = v_fmul32x4(v135, v135);
                            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                            v139 = rsqrtps(v138);
                            v140 = rcpps(v110);
                            v141 = *(uint128_t *)&local_268[48];
                            *(uint128_t *)(v59 - 32) = v_select32x4(v117, v_fmul32x4(v135, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139)), u128(0x3f80000000000000, 0x0));
                            *(uint128_t *)(v59 - 16) = v_shuffle32x4(v141, (uint128_t)v70, 0, 1, 2, 4);
                            *(uint128_t *)v59 = v117 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140);
                        }
                    continue_b25:
                        v57 = v57 + 144;
                    } while (((uint64_t)v55 << 4) + ((uint64_t)v55 << 7) != v57);
                }
            }
        }
    }
    v142 = (struct s_1437d6bb0_40 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v142 == NULL) {
        sub_1437d6130(a1, 2);
        return v3;
    }
    v143 = v142->f0x94_32;
    if (v143 < 1) {
        sub_1437d6130(a1, 2);
        return v3;
    }
    v144 = 0;
    v145 = v143;
    do {
        v146 = a1->f0xfc_32;
        if (v146 == 0) goto continue_b50;
        v147 = *(ptr_u *)(v142->f0x98_64 + (v144 << 3));
        v148 = v147->f0x11a4_32;
        v149 = (void *)a1->f0x100_64;
        v150 = (uint64_t)v146 * 44;
        while (*(uint32_u *)v149 != v148) {
            if (v150 == 44) goto continue_b50;
            v149 = v149 + 44;
            v150 = v150 - 44;
        }
        v151 = v147->f0x1280_f32;
        v152 = *(float_u *)(v147->f0x1180_64 + 96);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v153 = (struct s_1437d6bb0_44 *)v147->f0x1188_64;
        if (v153 == NULL) {
            v153 = *(ptr_u *)&g_14a01fe40;
        }
        v154 = v153->f0x14_f32;
        *(float_u *)(v149 + 16) = v152;
        *(float_u *)(v149 + 20) = v151;
        *(float_u *)(v149 + 24) = v154;
        v155 = v149 + 32;
        v156 = *(float_u *)v155;
        v157 = *(float_u *)(v149 + 4);
        *(float_u *)(v149 + 40) = v156;
        *(float_u *)(v149 + 28) = f32_fma(v152 - v157, a1->f0x10c_f32, v157);
        v158 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 304)), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        if ((uint8_t)sub_140ee9540(v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) != 0 || (v147->f0x1190_8 & 4) != 0) {
            *(float_u *)v155 = v151;
            v160 = v154;
        } else {
            v161 = *(float_u *)(v149 + 8);
            if (*(uint32_u *)local_2a0 != 1) {
                v162 = v151 - v161;
                v163 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v162), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v164 = fmodf(v163 + v162, 6.2831855f);
                v165 = as_f32((uint32_t)v164) - v163;
                v166 = as_f32((uint32_t)v_select32x4(insert128(v164, (uint32_t)-(int32_t)(v165 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v164, as_u32(v165), 0, 32)));
            } else {
                v167 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)((void *)a1 + 208)), *(uint128_u *)((void *)a1 + 176)), 0, 0, 1, 2, 7);
                v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                v169 = v151 - v161;
                v170 = (uint32_t)-(int32_t)(0.0f <= v169);
                v171 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)));
                if (!(v171 > 0.0f)) {
                    v172 = as_f32((uint32_t)v_select32x4(v170, 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v173 = fmodf(v172 + v169, 6.2831855f);
                    v174 = as_f32((uint32_t)v173) - v172;
                    v175 = v_select32x4(insert128(v173, (uint32_t)-(int32_t)(v174 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v173, as_u32(v174), 0, 32));
                    if (!(0.0f > v171)) {
                        v166 = as_f32((uint32_t)v175);
                    } else {
                        v166 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v175)), v175, insert128(v175, as_u32(as_f32((uint32_t)v175) + 6.2831855f), 0, 32)));
                    }
                    goto L_b48;
                }
                v176 = as_f32((uint32_t)v_select32x4(v170, 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v177 = fmodf(v176 + v169, 6.2831855f);
                v178 = as_f32((uint32_t)v177) - v176;
                v179 = v_select32x4(insert128(v177, (uint32_t)-(int32_t)(v178 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v177, as_u32(v178), 0, 32));
                v166 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v179)), insert128(v179, as_u32(as_f32((uint32_t)v179) + -6.2831855f), 0, 32), v179));
            }
        L_b48:
            v180 = a1->f0x10c_f32;
            v181 = f32_fma(v180, v166, v161);
            *(float_u *)v155 = v181;
            v160 = f32_fma(v180, v154, (v181 - v156) * (1.0f - v180) / *(float_u *)&g_14abbef4c);
        }
        *(float_u *)(v149 + 36) = v160;
        v145 = v142->f0x94_32;
    continue_b50:
        v144 = v144 + 1;
    } while (v144 < v145);
    sub_1437d6130(a1, 2);
    return v3;
}
