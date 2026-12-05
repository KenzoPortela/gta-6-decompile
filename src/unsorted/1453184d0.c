#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453184d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040480.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e720.h"
#include "unsorted/14010f240.h"
#include "unsorted/1401134d0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140411110.h"
#include "unsorted/14052b870.h"
#include "unsorted/1405d6760.h"
#include "unsorted/1405d68b0.h"
#include "unsorted/1405d6920.h"
#include "unsorted/14077edd0.h"
#include "unsorted/1408f5390.h"
#include "unsorted/144456560.h"
#include "unsorted/1447d0df0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145647140.h"

int32_t sub_1453184d0(struct s_1453184d0_0 *a1, void *a2, struct s_1453184d0_2 *a3, struct s_1453184d0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v10, v14, v15, v18, v19, v26, v31, v32, v33, v35;
    uint8_t v6, v7, v8;
    int32_t v9;
    uint128_t v11, v12, v16, v20, v21;
    void *v13, *v25, *v27;
    struct s_14531a020_2 *v17;
    struct s_1453184d0_32 *v22;
    uint32_t v23, v36;
    uint16_t v24, v28, v30, v34;
    struct s_1453199d0_0 *v29;
    uint8_t local_1948[16];
    uint8_t local_1938[6312];
    uint8_t local_90[33];
    uint8_t local_68[40];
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
    __chkstk();
    if (a1->f0x48f_8 == 1) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1, v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (v6 != 5) {
        if (v6 > 14) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (!(((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1)) {
            if (v6 != 4) {
                if (v6 != 11) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                sub_1447d13e0(local_1938, a3);
                *(ptr_u *)local_90 = (void *)&g_146622dd0;
                *(ptr_u *)&local_90[8] = a1;
                *(ptr_u *)&local_90[16] = a2;
                *(ptr_u *)&local_90[24] = a4;
                *(uint8_t *)&local_90[32] = 0;
                sub_1444566b0(sub_144febb80(a1), a2, local_1938);
                sub_1447d1960(local_1938);
                sub_1447d27e0(local_1938, local_90);
                v5 = ((uint64_t)local_1938 & 0xffffffffffffff00) | *(uint8_t *)&local_90[32];
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v7 = a1->f0x491_8;
            if (v7 != 0) {
                v8 = v7;
                v5 = 0;
            } else {
                v9 = a3->f0xd0_32;
                __chkstk();
                v10 = (uint64_t)local_1938 - ((int64_t)v9 << 4);
                if (v9 >= 1) {
                    v11 = *(uint128_u *)((void *)a3 + 144);
                    v12 = *(uint128_u *)((void *)a3 + 160);
                    v13 = (void *)(a3->f0xb0_64 + (int64_t)v9 * 6 - 2);
                    v14 = (int64_t)v9 + 1;
                    v15 = (uint64_t)local_1948;
                    do {
                        v14 = v14 - 1;
                        v16 = insert128((uint128_t)*(uint32_u *)(v13 - 4), *(uint16_u *)v13, 32, 16);
                        *(uint128_t *)v15 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v16, v16, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0))));
                        v13 = v13 - 6;
                        v15 = v15 - 16;
                    } while (v14 > 1);
                }
                v17 = (struct s_14531a020_2 *)sub_144febb80(a1);
                *(uint64_u *)(v10 - 16) = v10;
                *(ptr_u *)(v10 - 8) = a4;
                v18 = sub_14531a020(a2, a1, v17, a3, __unset(stack_28), __unset(stack_30));
                v8 = a1->f0x491_8;
                v5 = (uint32_t)v18;
            }
            if ((v8 & 1) == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1453199d0((void *)a1 + 1184, a2, a3, a4));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v19 = sub_1453199d0((void *)a1 + 1184, a2, a3, a4);
    } else {
        if (a3->f0x142_8 == 1) {
            v20 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v21 = v_fmax_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0);
        } else {
            v21 = 0;
        }
        v22 = (struct s_1453184d0_32 *)a1->f0x18_64;
        if (v22 == NULL) {
            v22 = (struct s_1453184d0_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && (int32_t)v22->f0x0_32 >= 2) {
            *(ptr_u *)&local_68[32] = a3;
            v23 = v22->f0x10_16;
            *(ptr_u *)&local_68[16] = a2;
            v24 = v22->f0x26_16;
            v25 = (void *)v22->f0x8_64;
            v26 = (uint64_t)v22 + 32;
            *(ptr_u *)&local_68[24] = a4;
            v27 = v25 + ((uint64_t)v24 << 3);
            v28 = *(uint16_u *)(v27 + 4);
            if (*(uint16_u *)(v23 - 1 == v24 ? v26 : (uint64_t)v27 + 12) == v28) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v29 = (struct s_1453199d0_0 *)sub_144febb80(a1);
            v30 = v28;
            v31 = 0;
            v32 = *(uint64_u *)&local_68[24];
            v33 = *(uint64_u *)&local_68[32];
            v5 = 0;
            do {
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_145318f70(a1, v29, *(uint64_u *)&local_68[16], *(uint16_u *)(((uint64_t)v30 << 1) + v22->f0x18_64 + (v31 << 1)), v33, v32));
                v34 = v22->f0x26_16;
                v31 = v31 + 1;
                v35 = v22->f0x8_64 + ((uint64_t)v34 << 3);
                v36 = *(uint32_u *)(v35 + 4);
                v30 = v36;
                v32 = *(uint64_u *)&local_68[24];
                v33 = *(uint64_u *)&local_68[32];
            } while (v31 < (uint16_t)(*(uint32_u *)((uint32_t)v22->f0x10_16 - 1 == v34 ? v26 : v35 + 12) - v36));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        *(uint128_t *)local_68 = v21;
        v19 = sub_1405d6760(a1, a2, a3, local_68, a4);
    }
    v5 = (uint32_t)v19;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t sub_1453188c0(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v8, *v10, *v11, *v15, *v39, *v66;
    uint128_t v2, v4, v6, v9, v12, v13, v14, v20, v21, v22, v23, v24, v25, v26, v29, v30, v33, v43, v44,
        v45, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v69, v70,
        v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    uint64_t v5, v19, v42, v46, v67, v68, v85, v86;
    uint32_t v16, v27, v31, v32, v36, v48;
    uint8_t v17, v28, v35;
    float v18, v56, v74;
    struct s_1453188c0_32 *v34;
    uint16_t v37;
    struct s_1453188c0_33 *v38;
    struct s_145318f70_0 *v40;
    struct s_1453188c0_34 *v41;
    bool v47, v84;
    uint8_t local_3128[48];
    uint8_t local_30f8[4136];

    __chkstk();
    if (a1 == 0) {
        return 0x30f0;
    }
    v1 = a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a2 + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    *(uint128_t *)local_30f8 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint128_t *)&local_30f8[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v6 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_30f8 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4);
    *(uint128_t *)local_30f8 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    *(uint128_t *)&local_30f8[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v7 = a2 + 80;
    v8 = a2 + 96;
    v9 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_30f8 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4);
    v10 = a2 + 112;
    v11 = a2 + 16;
    v12 = *(uint128_t *)v11;
    v13 = v_fadd32x4(v9, v6);
    v14 = v_fsub32x4(v9, v6);
    v15 = a2 + 64;
    v16 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)v10, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v14)));
    v17 = ~(uint8_t)v16;
    if ((v17 & 7) != 0) {
        v18 = -3.4028235e38f;
        v19 = ((uint64_t)v16 & 0xffffffffffffff00) | v17;
    } else {
        v20 = *(uint128_t *)(a2 + 128);
        v21 = *(uint128_t *)(a2 + 144);
        v22 = *(uint128_t *)(a2 + 160);
        v23 = (uint32_t)v14;
        v24 = v_fmuladd32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        v25 = (uint32_t)v13;
        v26 = v_fmuladd32x4(v22, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(a2 + 176))));
        v27 = movemask32x4(v_fcmp_ole32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v24, u128(0x3f8000003f800000, 0x3f8000003f800000))));
        v28 = ~(uint8_t)v27;
        v19 = ((uint64_t)v27 & 0xffffffffffffff00) | v28;
        if ((v28 & 7) != 0) {
            v18 = -3.4028235e38f;
        } else {
            v29 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v24) + as_f32((uint32_t)v26)) * 0.5f);
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v18 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(v30, v12), v_fmax_x86_32x4(v30, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
        }
    }
    if (!(v18 >= 0.0f)) {
        return v19;
    }
    *(uint64_u *)&local_30f8[4128] = a1;
    *(float_u *)&local_30f8[32] = v18;
    v31 = 1;
    do {
        v32 = v31 - 1;
        v33 = *(uint32_u *)(local_3128 + ((uint64_t)v32 << 2) + 80);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v31 = v32;
            continue;
        }
        v34 = *(ptr_u *)(local_3128 + ((uint64_t)v32 << 3) + 4176);
        v35 = v34->f0xe_8;
        if (v35 != 0) {
            v36 = v34->f0xc_16;
            v37 = v35;
            do {
                v38 = *(ptr_u *)a2;
                v39 = (void *)v38->f0x10_64;
                v40 = (struct s_145318f70_0 *)v38->f0x0_64;
                v41 = (struct s_1453188c0_34 *)v38->f0x8_64;
                *(uint128_u *)&local_3128[32] = *(uint128_u *)((void *)v38 + 24);
                v42 = sub_145318f70(v40, v41, v39, (uint16_t)v36, __unset(stack_28), __unset(stack_30));
                v38->f0x40_8 = v38->f0x40_8 | (uint8_t)v42;
                v36 = v36 + 1;
                v37 = v37 - 1;
            } while (v37 != 0);
            v19 = *(uint64_u *)(*(uint64_u *)a2 + 8);
            v43 = *(uint32_u *)(v19 + 36);
            v12 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            *(uint128_t *)v11 = v12;
            v31 = v32;
        } else {
            v19 = (uint64_t)v34 + 16;
            v44 = *(uint128_t *)v1;
            v45 = *(uint128_t *)v3;
            v46 = (uint64_t)v34 + 22;
            v47 = v34->f0x1e_8 != 0;
            v48 = v47 ? 0 : (uint32_t)v34->f0x1c_16;
            *(uint128_t *)local_30f8 = *(uint128_t *)(v19 & 0xfffffffffffffff0);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v34 + 21) & 0xfffffffffffffff0);
            v49 = v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v19 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_30f8 = *(uint128_t *)(v46 & 0xfffffffffffffff0);
            v50 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v49, 16)), v45);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v34 + 27) & 0xfffffffffffffff0);
            v51 = *(uint128_t *)v10;
            v52 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v46 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45);
            v53 = v_fadd32x4(v52, v50);
            v54 = v_fsub32x4(v52, v50);
            v55 = v_fadd32x4(v_fadd32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v51, v53) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v54, v55))) & 7) != 0) {
                v56 = -3.4028235e38f;
            } else {
                v57 = *(uint128_t *)(a2 + 128);
                v58 = *(uint128_t *)(a2 + 144);
                v59 = *(uint128_t *)(a2 + 160);
                v60 = (uint32_t)v54;
                v61 = v_fmuladd32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                v62 = (uint32_t)v53;
                v63 = v_fmuladd32x4(v59, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)(a2 + 176))));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v61, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                    v56 = -3.4028235e38f;
                } else {
                    v64 = (uint128_t)as_u32((as_f32((uint32_t)v63) + (1.0f - as_f32((uint32_t)v61))) * 0.5f);
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v56 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(v65, v12), v_fmax_x86_32x4(v65, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                }
            }
            v66 = (void *)v34 + ((v48 | v47) << 4);
            v67 = (uint64_t)v66 + 16;
            v68 = (uint64_t)v66 + 22;
            *(uint128_t *)local_30f8 = *(uint128_t *)(v67 & 0xfffffffffffffff0);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v66 + 21) & 0xfffffffffffffff0);
            v69 = v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v67 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_30f8 = *(uint128_t *)(v68 & 0xfffffffffffffff0);
            v70 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v69, 16)), v45);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v66 + 27) & 0xfffffffffffffff0);
            v71 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v68 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45);
            v72 = v_fadd32x4(v71, v70);
            v73 = v_fsub32x4(v71, v70);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v51, v72) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v73, v55))) & 7) != 0) {
                v74 = -3.4028235e38f;
            } else {
                v75 = *(uint128_t *)(a2 + 128);
                v76 = *(uint128_t *)(a2 + 144);
                v77 = *(uint128_t *)(a2 + 160);
                v78 = (uint32_t)v73;
                v79 = v_fmuladd32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
                v80 = (uint32_t)v72;
                v81 = v_fmuladd32x4(v77, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmuladd32x4(v75, v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)(a2 + 176))));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v79, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                    v74 = -3.4028235e38f;
                } else {
                    v82 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v79) + as_f32((uint32_t)v81)) * 0.5f);
                    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                    v74 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(v83, v12), v_fmax_x86_32x4(v83, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                }
            }
            v84 = v74 > v56;
            v85 = (uint32_t)(v32 + (uint64_t)v84);
            v86 = ((uint32_t)v84 ^ 1) + v32;
            *(uint64_u *)(local_3128 + (v85 << 3) + 4176) = v19;
            *(float_u *)(local_3128 + (v85 << 2) + 80) = v56;
            *(uint64_u *)(local_3128 + (v86 << 3) + 4176) = v67;
            *(float_u *)(local_3128 + (v86 << 2) + 80) = v74;
            v31 = v31 - !(v56 >= 0.0f) + 1 - !(v74 >= 0.0f);
        }
    } while (v31 != 0);
    return v19;
}

int32_t sub_145318f70(struct s_145318f70_0 *a1, struct s_1453199d0_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm4;
    struct s_145318f70_32 *v1;
    struct s_145318f70_34 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v142, v146;
    struct s_145318f70_33 *v7;
    void *v8, *v16, *v118, *v121, *v129, *v135;
    uint64_t v9, v10, v11, v12, v13, v14, v117, v128, v134, v143, v144;
    v256_t v15, v17, v132, v133, v137, v138, v139, v140, v141;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v119, v120, v125, v126, v127, v131, v136, v145, v147;
    double v122, v123, v124, v130;
    uint8_t local_2d08[256];
    uint8_t local_2c08[96];
    uint8_t local_2b88[6296];
    uint8_t local_348[132];
    uint8_t local_2b8[26];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint8_t local_218[288];
    uint16_t local_ea;

    __chkstk();
    local_ea = a4;
    v1 = (struct s_145318f70_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_145318f70_34 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_ea, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_145318f70_33 *)a6;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (a1->f0x490_8 == 1) {
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        a4 = (uint32_t)a4;
        *(ptr_u *)&local_218[272] = a3;
        if (v11 == 0) {
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        xmm4 = __clobbered_xmm4;
        a3 = *(ptr_u *)&local_218[272];
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_218[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_218[32] = v17;
    *(v256_u *)local_218 = v15;
    *(uint16_u *)&local_218[78] = a4;
    *(uint64_u *)&local_218[96] = v9;
    if ((*(uint8_t *)(v8 + 3) & 7) != 0) {
        sub_14010e720(v1, v8, local_2c08, local_348);
        *(uint32_u *)&local_2c08[92] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2c08[76] = v9;
        __chkstk();
        v18 = *(uint128_t *)&local_348[48];
        v19 = *(uint128_t *)a3;
        v20 = *(uint128_t *)local_348;
        v21 = *(uint128_t *)&local_348[16];
        v22 = *(uint128_t *)&local_348[32];
        v23 = *(uint128_t *)(a3 + 16);
        v24 = *(uint128_t *)(a3 + 32);
        v25 = v_fsub32x4(*(uint128_t *)(a3 + 48), v18);
        *(uint128_t *)&local_218[112] = v18;
        v26 = *(uint32_u *)local_348;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_shuffle32x4(v_fmul32x4(v20, v19), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v22, v19), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v28, v30, 0, 2, 4, 6), v_shuffle32x4(v28, v30, 1, 3, 5, 7));
        *(uint128_t *)&local_218[128] = v27;
        v33 = v_shuffle32x4(v_fmul32x4(v20, v23), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v21, v25), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v21, v23), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v33, v35, 0, 2, 4, 6), v_shuffle32x4(v33, v35, 1, 3, 5, 7));
        v37 = *(uint32_u *)&local_348[20];
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_shuffle32x4(v_fmul32x4(v22, v23), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v35, 0, 2, 4, 6), v_shuffle32x4(v39, v35, 1, 3, 5, 7));
        v41 = *(uint32_u *)&local_348[16];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_shuffle32x4(v_fmul32x4(v20, v24), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v21, v24), 0, 0, 1, 2, 7);
        *(uint128_t *)local_2d08 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v45 = *(uint32_u *)&local_348[4];
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_shuffle32x4(v_fmul32x4(v24, v22), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v20, v25), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v25, v22), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_218[160] = v42;
        v50 = v_fadd32x4(v_shuffle32x4(v47, v44, 0, 2, 4, 6), v_shuffle32x4(v47, v44, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v48, v34, 0, 2, 4, 6), v_shuffle32x4(v48, v34, 1, 3, 5, 7));
        v53 = *(uint32_u *)&local_348[36];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        *(uint128_t *)&local_218[144] = v46;
        *(uint128_t *)&local_2d08[16] = v_fadd32x4(v_shuffle32x4(v36, v40, 0, 2, 4, 6), v_shuffle32x4(v36, v40, 1, 3, 5, 7));
        v55 = *(uint32_u *)&local_348[32];
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        *(uint128_t *)&local_218[176] = v54;
        *(uint128_t *)&local_2d08[32] = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v49, v34, 0, 2, 4, 6), v_shuffle32x4(v49, v34, 1, 3, 5, 7));
        *(uint128_t *)&local_2d08[48] = v_fadd32x4(v_shuffle32x4(v52, v57, 0, 2, 4, 6), v_shuffle32x4(v52, v57, 1, 3, 5, 7));
        v58 = *(uint128_t *)(a3 + 64);
        v59 = *(uint128_t *)(a3 + 80);
        v60 = *(uint32_u *)&local_348[48];
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = *(uint32_u *)&local_348[8];
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = v_fmuladd32x4(v61, v58, *(uint128_u *)(a3 + 112));
        *(uint128_t *)&local_218[192] = v61;
        v65 = *(uint32_u *)&local_348[52];
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        *(uint128_t *)&local_218[224] = v63;
        *(uint128_t *)&local_218[208] = v66;
        v67 = *(uint128_t *)(a3 + 96);
        v68 = *(uint32_u *)&local_348[24];
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        *(uint128_t *)&local_2d08[64] = v_fmuladd32x4(v63, v67, v_fmuladd32x4(v46, v59, v_fmul32x4(v58, v27)));
        *(uint128_t *)&local_218[240] = v69;
        v70 = *(uint32_u *)&local_348[40];
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        *(uint128_t *)&local_2d08[80] = v_fmuladd32x4(v69, v67, v_fmuladd32x4(v38, v59, v_fmul32x4(v58, v42)));
        *(uint128_t *)&local_218[256] = v71;
        v72 = *(uint32_u *)&local_348[56];
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        *(uint128_t *)&local_2d08[96] = v_fmuladd32x4(v71, v67, v_fmuladd32x4(v54, v59, v_fmul32x4(v58, v56)));
        *(uint128_t *)&local_218[272] = v73;
        *(uint128_t *)&local_2d08[112] = v_fmuladd32x4(v73, v67, v_fmuladd32x4(v66, v59, v64));
        v74 = *(uint128_t *)(a3 + 128);
        v75 = *(uint128_t *)(a3 + 144);
        v76 = v_fsub32x4(*(uint128_t *)(a3 + 176), *(uint128_u *)&local_218[112]);
        v77 = *(uint128_t *)(a3 + 160);
        v78 = v_shuffle32x4(v_fmul32x4(v20, v74), 0, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v21, v74), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v74, v22), 0, 0, 1, 2, 7);
        v81 = v_shuffle32x4(v_fmul32x4(v20, v75), 0, 0, 1, 2, 7);
        v82 = v_shuffle32x4(v_fmul32x4(v21, v75), 0, 0, 1, 2, 7);
        v83 = v_shuffle32x4(v_fmul32x4(v75, v22), 0, 0, 1, 2, 7);
        v84 = *(uint128_t *)&local_218[224];
        v85 = v_shuffle32x4(v_fmul32x4(v20, v77), 0, 0, 1, 2, 7);
        v86 = v_shuffle32x4(v_fmul32x4(v21, v77), 0, 0, 1, 2, 7);
        v87 = v_shuffle32x4(v_fmul32x4(v77, v22), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v78, v79, 0, 2, 4, 6), v_shuffle32x4(v78, v79, 1, 3, 5, 7));
        v91 = *(uint128_t *)&local_218[160];
        v92 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
        v94 = v_shuffle32x4(v_fmul32x4(v20, v76), 0, 0, 1, 2, 7);
        v95 = v_shuffle32x4(v_fmul32x4(v21, v76), 0, 0, 1, 2, 7);
        v96 = v_shuffle32x4(v_fmul32x4(v76, v22), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
        v98 = *(uint128_t *)&local_218[192];
        v99 = *(uint128_t *)&local_218[208];
        v100 = v_fadd32x4(v_shuffle32x4(v94, v95, 0, 2, 4, 6), v_shuffle32x4(v94, v95, 1, 3, 5, 7));
        v101 = *(uint128_t *)&local_218[176];
        *(uint128_t *)&local_2d08[128] = v_fadd32x4(v_shuffle32x4(v90, v97, 0, 2, 4, 6), v_shuffle32x4(v90, v97, 1, 3, 5, 7));
        *(uint128_t *)&local_2d08[144] = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
        *(uint128_t *)&local_2d08[160] = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v96, v95, 0, 2, 4, 6), v_shuffle32x4(v96, v95, 1, 3, 5, 7));
        v103 = *(uint128_t *)&local_218[128];
        v104 = *(uint128_t *)&local_218[144];
        *(uint128_t *)&local_2d08[176] = v_fadd32x4(v_shuffle32x4(v100, v102, 0, 2, 4, 6), v_shuffle32x4(v100, v102, 1, 3, 5, 7));
        v105 = *(uint128_t *)(a3 + 192);
        v106 = *(uint128_t *)(a3 + 208);
        v107 = *(uint128_t *)&local_218[256];
        v108 = *(uint128_t *)&local_218[240];
        v109 = *(uint128_t *)(a3 + 224);
        v110 = v_fmuladd32x4(v109, *(uint128_u *)&local_218[272], v_fmuladd32x4(v99, v106, v_fmuladd32x4(v98, v105, *(uint128_u *)(a3 + 240))));
        *(uint128_t *)&local_2d08[192] = v_fmuladd32x4(v84, v109, v_fmuladd32x4(v104, v106, v_fmul32x4(v105, v103)));
        *(uint128_t *)&local_2d08[208] = v_fmuladd32x4(v108, v109, v_fmuladd32x4(v38, v106, v_fmul32x4(v91, v105)));
        *(uint128_t *)&local_2d08[224] = v_fmuladd32x4(v107, v109, v_fmuladd32x4(v101, v106, v_fmul32x4(v56, v105)));
        *(uint128_t *)&local_2d08[240] = v110;
        v111 = *(uint128_t *)v7;
        v112 = *(uint128_t *)((void *)v7 + 16);
        v113 = *(uint128_t *)v16;
        v114 = v_fmuladd32x4(v113, *(uint128_u *)&local_218[272], v_fmuladd32x4(v99, v112, v_fmuladd32x4(v98, v111, *(uint128_u *)((void *)v7 + 48))));
        v115 = *(uint128_t *)&local_2c08[48];
        *(uint128_t *)local_218 = v_fmuladd32x4(v113, v84, v_fmuladd32x4(v112, v104, v_fmul32x4(v111, v103)));
        *(uint128_t *)&local_218[16] = v_fmuladd32x4(v113, v108, v_fmuladd32x4(v112, v38, v_fmul32x4(v91, v111)));
        *(uint128_t *)&local_218[32] = v_fmuladd32x4(v113, v107, v_fmuladd32x4(v112, v101, v_fmul32x4(v111, v56)));
        *(uint128_t *)&local_218[48] = v114;
        v116 = *(uint128_t *)&local_2c08[32];
        local_288 = v115;
        local_298 = v116;
        if ((uint8_t)sub_145319990(local_2d08, &local_298, &local_288) != 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v117 = sub_1453199d0(a2, local_2d08, local_2c08, local_218);
    } else {
        v118 = (void *)v1->f0xb0_64;
        v119 = *(uint128_t *)((void *)v1 + 144);
        v120 = *(uint128_t *)((void *)v1 + 160);
        v121 = v118 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
        v122 = (double)as_f32((uint32_t)v119);
        v123 = (double)as_f32((uint32_t)v120);
        v124 = f64_fma(v122, (double)(int32_t)*(int16_u *)v121, v123);
        v125 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v119, v119, 1, 2, 6, 7));
        v126 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v120, v120, 1, 2, 6, 7));
        v127 = insert128(insert128(xmm4, as_u64(v124), 0, 64), as_u32((float)v124), 0, 32);
        v128 = v_fconvert64to32x2(v_fmuladd64x2(v125, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v121 + 2))), v126));
        *(uint128_t *)local_278 = v_shuffle32x4(v_shuffle32x4(insert128(v127, v128, 64, 64), (uint128_t)v128, 0, 2, 5, 7), v127, 0, 1, 2, 4);
        v129 = v118 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
        v130 = f64_fma(v122, (double)(int32_t)*(int16_u *)v129, v123);
        v131 = insert128((uint128_t)as_u64(v130), as_u32((float)v130), 0, 32);
        v132 = v_shuffle64x4(v_shuffle64x4(zext256_128(v125), zext256_128(v125), 0, 0, 1, 3), zext256_128(insert128(v119, as_u64(v122), 0, 64)), 4, 1, 2, 3);
        v133 = v_shuffle64x4(v_shuffle64x4(zext256_128(v126), zext256_128(v126), 0, 0, 1, 3), zext256_128(insert128(v120, as_u64(v123), 0, 64)), 4, 1, 2, 3);
        v134 = v_fconvert64to32x2(v_fmuladd64x2(v125, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v129 + 2))), v126));
        *(uint128_t *)&local_278[16] = v_shuffle32x4(v_shuffle32x4(insert128(v131, v134, 64, 64), (uint128_t)v134, 0, 2, 5, 7), v131, 0, 1, 2, 4);
        v135 = v118 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
        v136 = insert128((uint128_t)*(uint32_u *)v135, *(uint16_u *)(v135 + 4), 32, 16);
        *(uint128_t *)&local_278[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v136, v136, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v132, v132, 0, 1, 2, 0), v_shuffle64x4(v133, v133, 0, 1, 2, 0)));
        if (a1->f0x48d_8 != 1 || v1->f0x143_8 != 1) {
            v117 = sub_14531a210(a2, a3, local_278, local_218);
            v14 = (uint32_t)v117;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v137 = *(v256_u *)(a3 + 128);
        v138 = *(v256_u *)(a3 + 160);
        *(v256_u *)&local_2c08[32] = v138;
        *(v256_u *)local_2c08 = v137;
        v139 = *(v256_u *)(a3 + 192);
        v140 = *(v256_u *)(a3 + 224);
        *(ptr_u *)local_2b8 = v1;
        *(uint64_u *)&local_2b88[6288] = 250;
        *(uint32_u *)&local_348[128] = 8;
        *(v256_u *)&local_348[32] = v138;
        v141 = *(v256_u *)&g_149e4ec88;
        *(ptr_u *)&local_2b8[8] = local_218;
        *(ptr_u *)&local_2b8[16] = local_348;
        *(v256_u *)local_348 = v137;
        *(uint16_u *)&local_2b8[24] = a4;
        *(v256_u *)&local_348[64] = v139;
        *(v256_u *)&local_348[96] = v140;
        *(v256_u *)local_248 = v141;
        if ((uint8_t)((fn_t)*(uint64_u *)&local_248[24])(local_248, local_2b8, local_2c08, trunc128_256(v140), 400)   != 0) {
            v142 = *(uint32_u *)&local_2b88[6292];
            if (v142 == 0) {
                v14 = 0;
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
            v143 = 0;
            v14 = 0;
            do {
                v144 = (uint64_t)local_2b88 + v143;
                v145 = *(uint128_t *)(&local_2c08[16] + ((uint32_t)*(uint16_u *)(v144 + 6302) << 4));
                v146 = *(uint16_u *)(v144 + 6304);
                *(uint128_t *)local_248 = *(uint128_t *)(&local_2c08[16] + ((uint32_t)*(uint16_u *)(v144 + 6300) << 4));
                v147 = *(uint128_t *)(&local_2c08[16] + (v146 << 4));
                *(uint128_t *)&local_248[16] = v145;
                *(uint128_t *)&local_248[32] = v147;
                v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_14531a210(a2, a3, local_248, local_218));
                v143 = v143 + 16;
            } while ((uint64_t)v142 << 4 != v143);
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v117 = sub_14531a210(a2, a3, local_278, local_218);
    }
    v14 = (uint32_t)v117;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

uint64_t sub_145319990(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_18 = v2;
    local_28 = v_fsub32x4(v1, v2);
    return sub_14531a560(a1, &local_18, &local_28);
}

int32_t sub_1453199d0(struct s_1453199d0_0 *a1, void *a2, void *a3, struct s_1453199d0_3 *a4)
{
    v256_t v1, v2, v3;
    uint64_t v4, v6, v7, v8, v9, v12;
    uint32_t v5, v10;
    void *v11, *v13;
    uint8_t local_d98[16];
    uint8_t local_d88[16];
    uint8_t local_d78[64];
    uint8_t local_d38[104];
    uint8_t local_cc8[1600];
    uint8_t local_688[1608];

    *(ptr_u *)&local_d88[8] = local_688;
    *(ptr_u *)&local_d98[8] = local_cc8;
    *(uint64_u *)local_d88 = 100;
    *(uint64_u *)local_d98 = 100;
    VCALL(a3, 19)(a3, local_d88, local_d98, a1->f0x108_32);
    v1 = *(v256_u *)a4;
    v2 = *(v256_u *)((void *)a4 + 32);
    v3 = *(v256_u *)((void *)a4 + 64);
    *(v256_u *)&local_d38[64] = v3;
    *(v256_u *)&local_d38[32] = v2;
    *(v256_u *)local_d38 = v1;
    v4 = VCALL(a3, 10)(a3, 0, trunc128_256(v3));
    v5 = *(uint32_u *)&local_d98[4];
    *(uint16_u *)&local_d38[78] = a4->f0x4e_16;
    *(uint64_u *)&local_d38[96] = v4;
    if (v5 == 0) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v7 = 10;
    v6 = 0;
    v8 = 0;
    do {
        v9 = *(uint64_u *)&local_d98[8] + v7;
        v10 = (uint32_t)*(uint8_t *)(v9 - 7) & 7;
        if (v10 != 0) {
            if (v10 != 5) goto continue_b5;
            v11 = *(ptr_u *)&local_d88[8];
            *(uint128_t *)local_d78 = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)(v9 - 6) << 4));
            *(uint128_t *)&local_d78[16] = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)(v9 - 4) << 4));
            *(uint128_t *)&local_d78[32] = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)(v9 - 2) << 4));
            *(uint128_t *)&local_d78[48] = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)v9 << 4));
            v12 = sub_145319bc0(a1, a2, local_d78, local_d38);
        } else {
            v13 = *(ptr_u *)&local_d88[8];
            *(uint128_t *)local_d78 = *(uint128_t *)(v13 + ((uint32_t)*(uint16_u *)(v9 - 6) << 4));
            *(uint128_t *)&local_d78[16] = *(uint128_t *)(v13 + ((uint32_t)*(uint16_u *)(v9 - 4) << 4));
            *(uint128_t *)&local_d78[32] = *(uint128_t *)(v13 + ((uint32_t)*(uint16_u *)(v9 - 2) << 4));
            v12 = sub_14531a230(a1, a2, local_d78, local_d38, 1);
        }
        v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)v12);
    continue_b5:
        v8 = v8 + 1;
        v7 = v7 + 16;
    } while (v8 < *(uint32_u *)&local_d98[4]);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int32_t sub_145319bc0(struct s_145319bc0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v26;
    int64_t v20;
    float v24, v25;
    uint64_t v27, v28;
    uint8_t local_308[32];
    uint8_t local_268[12];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint8_t local_d8[8];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = rcpps(v11);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v6);
    }
    v13 = *(uint128_t *)a2;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v16 = *(uint128_t *)(a3 + 48);
    if ((uint8_t)sub_1405d68b0(a2, a3) != 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_f8[8] = local_308;
    *(uint64_u *)local_f8 = 10;
    if (a1->f0xf0_8 == 1) {
        *(ptr_u *)local_268 = a3;
        *(uint32_u *)&local_268[8] = 4;
        v17 = a1->f0xfc_32;
        local_258 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v18 = a1->f0x100_32;
        v19 = a1->f0x104_32;
        local_248 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_238 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        sub_1405d6a20(a2 + 64, &local_238, &local_248, &local_258, local_268, local_f8);
        v20 = *(uint32_u *)&local_f8[4];
    } else {
        v21 = *(uint128_t *)(a2 + 48);
        v22 = v_fadd32x4(v21, *(uint128_u *)(a2 + 16));
        local_218 = v22;
        local_228 = v21;
        local_208 = v13;
        local_1f8 = v1;
        local_1e8 = v2;
        local_1d8 = v3;
        if ((uint8_t)sub_14531a9d0(&local_228, &local_218, &local_208, &local_1f8, &local_1e8, &local_1d8, local_e8, local_d8) == 0) {
            local_1b8 = v22;
            local_1c8 = v21;
            local_1a8 = v13;
            local_198 = v1;
            local_188 = v3;
            local_178 = v16;
            if ((uint8_t)sub_14531a9d0(&local_1c8, &local_1b8, &local_1a8, &local_198, &local_188, &local_178, local_e8, local_d8) == 0) {
                v20 = 0;
            } else {
                v23 = *(uint64_u *)local_d8;
                *(uint64_u *)local_308 = *(uint64_u *)local_e8;
                *(uint64_u *)&local_308[8] = 0;
                *(uint128_t *)&local_308[16] = v23;
                v20 = 2;
            }
        } else {
            v24 = *(float_u *)&local_e8[4];
            v25 = *(float_u *)&local_d8[4];
            v26 = *(uint64_u *)local_d8;
            *(uint64_u *)local_308 = *(uint64_u *)local_e8;
            *(uint64_u *)&local_308[8] = 0;
            *(uint128_t *)&local_308[16] = v26;
            local_158 = v22;
            local_168 = v21;
            local_148 = v13;
            local_138 = v1;
            local_128 = v3;
            local_118 = v16;
            if ((uint8_t)sub_14531a9d0(&local_168, &local_158, &local_148, &local_138, &local_128, &local_118, local_e8, local_d8) == 0) {
                v20 = 2;
            } else if (!(*(float_u *)&local_d8[4] > v25)) {
                if (!(v24 > *(float_u *)&local_e8[4])) {
                    v20 = 2;
                } else {
                    *(uint64_u *)local_308 = *(uint64_u *)local_e8;
                    *(uint64_u *)&local_308[8] = 0;
                    v20 = 2;
                }
            } else {
                *(uint64_u *)&local_308[16] = *(uint64_u *)local_d8;
                *(uint64_u *)&local_308[24] = 0;
                v20 = 2;
            }
        }
    }
    if ((uint32_t)v20 >= 2) {
        v27 = *(uint64_u *)&local_f8[8];
        local_108 = v6;
        v28 = sub_14531a690(a1, v27, v20, &local_108, a4);
        return v28;
    }
    return 0;
}

int32_t sub_14531a020(void *a1, void *a2, struct s_14531a020_2 *a3, struct s_14531a020_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v16;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v17;
    struct s_14531a020_33 *v12;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[48];
    uint8_t local_c8[104];

    v1 = (void *)a6;
    local_110 = (uint64_t)a2;
    local_100 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_c8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_c8[32] = v3;
    *(v256_u *)local_c8 = v2;
    v4 = a4->f0xd4_16;
    local_108 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_118 = *(uint64_u *)&local_c8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_f8 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_f8[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_f8[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (*(uint8_t *)(local_110 + 1168) == 1) {
            v12 = (struct s_14531a020_33 *)local_110;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_118, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_118, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        v16 = (void *)local_100;
        *(uint16_u *)&local_c8[78] = v9;
        *(uint64_u *)&local_c8[96] = v11;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14531a210(a3, v16, local_f8, local_c8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_108) break;
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
    } while (v17 != -3.4028235e38f);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_14531a210(struct s_14531a230_0 *a1, void *a2, void *a3, uint64_t a4)
{
    return sub_14531a230(a1, a2, a3, a4, 0);
}

int32_t sub_14531a230(struct s_14531a230_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22;
    uint8_t v4;
    int64_t v20;
    uint64_t v23, v24;
    uint8_t local_208[32];
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = a5;
    v5 = v_fsub32x4(v1, v2);
    v6 = v_fsub32x4(v3, v2);
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v10, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = rcpps(v12);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v7);
    }
    v14 = *(uint128_t *)a2;
    if (((a1->f0x1f_8 >> 5) & (v4 ^ 1)) == 0) {
        v15 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14531a500(a2, a3) != 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_98[8] = local_208;
    *(uint64_u *)local_98 = 10;
    if (a1->f0xf0_8 == 1) {
        *(ptr_u *)local_168 = a3;
        *(uint32_u *)&local_168[8] = 3;
        v17 = a1->f0xfc_32;
        local_158 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v18 = a1->f0x100_32;
        v19 = a1->f0x104_32;
        local_148 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_138 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        sub_1405d6a20(a2 + 64, &local_138, &local_148, &local_158, local_168, local_98);
        v20 = *(uint32_u *)&local_98[4];
    } else {
        v21 = *(uint128_t *)(a2 + 48);
        local_118 = v_fadd32x4(v21, *(uint128_u *)(a2 + 16));
        local_128 = v21;
        local_108 = v14;
        local_f8 = v1;
        local_e8 = v2;
        local_d8 = v3;
        if ((uint8_t)sub_14531a9d0(&local_128, &local_118, &local_108, &local_f8, &local_e8, &local_d8, &local_b8, &local_a8) == 0) {
            v20 = 0;
        } else {
            v22 = local_a8;
            *(uint64_u *)local_208 = local_b8;
            *(uint64_u *)&local_208[8] = 0;
            *(uint128_t *)&local_208[16] = v22;
            v20 = 2;
        }
    }
    if ((uint32_t)v20 < 2) {
        return 0;
    }
    v23 = *(uint64_u *)&local_98[8];
    local_c8 = v7;
    v24 = sub_14531a690(a1, v23, v20, &local_c8, a4);
    return v24;
}

uint64_t sub_14531a500(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v3);
    v5 = v_fmul32x4(v_fadd32x4(v4, v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_18 = v5;
    local_28 = v_fsub32x4(v4, v5);
    return sub_14531a560(a1, &local_18, &local_28);
}

uint64_t sub_14531a560(void *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;
    uint32_t v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)(a1 + 176), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(*(uint128_u *)(a1 + 128) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1), v_fadd32x4(*(uint128_u *)(a1 + 144) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(a1 + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) & 7) != 0) {
        v3 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v4 = *(uint128_t *)(a1 + 192);
        v5 = *(uint128_t *)(a1 + 208);
        v6 = (uint32_t)v1;
        v7 = *(uint128_t *)(a1 + 224);
        v8 = (uint32_t)v2;
        v9 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a1 + 240)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000))))));
        v3 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v9 & 7) != 0);
    }
    return v3;
}

int8_t sub_14531a690(struct s_14531a690_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v6, v7, v10, v13, v15, v17, v19, v20, v21, v22, v28, v35, v36;
    uint16_t v3;
    uint32_t v4, v31, v33, v34;
    float v5, v9, v18, v27, v37, v40;
    uint128_t v8, v11, v12, v14, v16, v23, v24, v25, v26, v29, v30;
    struct s_14531b000_0 *v32;
    void *v38, *v41;
    v256_t v39;
    uint8_t local_68[16];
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
    local_58 = xmm6;
    v1 = *(uint64_u *)(a5 + 96);
    v2 = a1->f0x8_64 & v1;
    if (v2 != 0) {
        return v2 == 0;
    }
    v3 = a1->f0x18_16;
    if (v3 == 0) {
        a1->f0x1a_16 = 1;
        a1->f0x20_64 = 0xff7fffffff7fffff;
    } else {
        v4 = (uint32_t)(a3 + 1) & 0xffff;
        if (v4 == 0) {
            v5 = 1.0f;
            v6 = (uint64_t)local_68;
            v7 = 0;
        } else {
            v8 = *(uint128_t *)a4;
            __chkstk();
            v6 = (uint64_t)local_68 - (v4 << 6);
            v9 = *(float_u *)(__clobbered_r10 + 4);
            if (!(v9 > 0.0f)) {
                v10 = 0;
            } else {
                *(uint32_u *)(v6 + 40) = 0x2ffff;
                *(uint64_u *)(v6 + 32) = 0xffffffff00000000;
                *(v256_u *)v6 = v256(0, 0, 0, 0);
                *(uint32_u *)(v6 + 52) = 0;
                __unknown("unlifted vcvtps2ph",   0.0,   &v11);
                *(uint64_u *)(v6 + 44) = 0x3f8000003f800000;
                *(float_u *)(v6 + 56) = v9;
                v12 = (uint16_t)v11;
                *(uint32_u *)(v6 + 60) = v_shuffle16x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
                v10 = 1;
            }
            if ((int32_t)a3 < 2) {
                v13 = v10;
                v5 = 1.0f;
            } else {
                v14 = (uint32_t)v8;
                v13 = (uint32_t)(v10 + a3 - 1);
                v15 = *(uint64_u *)(__clobbered_r11 + 72);
                v16 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(__clobbered_r11 + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(__clobbered_r11 + 16), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)__clobbered_r11))), 0, 0, 1, 2, 7);
                v17 = 0;
                v18 = 1.0f;
                v19 = v13 - (uint32_t)v10;
                do {
                    v20 = ((uint32_t)v10 << 6) + v6 + 62 + (v17 << 2);
                    v21 = v20 - 30;
                    *(uint128_t *)v21 = 0;
                    *(uint16_u *)(v20 - 22) = 0xffff;
                    v22 = __clobbered_r10 + v17;
                    v23 = *(uint128_t *)v22;
                    v24 = *(uint128_t *)(v22 + 16);
                    *(uint8_t *)(v20 - 20) = 2;
                    *(uint64_u *)v21 = v15;
                    *(uint128_t *)(v20 - 62) = 0;
                    *(uint128_t *)(v20 - 46) = v16;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v23, v23, 1, 2),   &v25);
                    *(uint16_u *)(v20 - 2) = v25;
                    *(uint128_u *)(v20 - 18) = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                    v18 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v24)), v18);
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v24, v24, 1, 2),   &v26);
                    *(uint16_u *)v20 = v26;
                    *(uint32_u *)(v20 - 50) = (uint32_t)(v1 >> 32);
                    *(uint32_u *)(v20 - 34) = v1;
                    v17 = v17 + 16;
                    v19 = v19 - 1;
                } while (v19 != 0);
                v5 = v18;
            }
            v27 = *(float_u *)(__clobbered_r10 + ((int64_t)(int32_t)a3 << 4) - 12);
            if (!(1.0f > v27)) {
                v7 = v6;
            } else {
                v28 = v6 + ((uint64_t)(uint32_t)v13 << 6);
                *(uint32_u *)(v28 + 40) = 0xffff;
                *(uint8_t *)(v28 + 42) = 2;
                *(uint64_u *)(v28 + 32) = 0xffffffff00000000;
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                *(float_u *)(v28 + 52) = v27;
                __unknown("unlifted vcvtps2ph",   0.0,   &v29);
                *(uint64_u *)(v28 + 44) = 0x3f8000003f800000;
                *(uint32_u *)(v28 + 56) = 0x3f800000;
                v30 = (uint16_t)v29;
                *(uint32_u *)(v28 + 60) = v_shuffle16x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0);
                *(uint32_u *)(v28 + 12) = 0;
                *(uint32_u *)(v28 + 28) = 0;
                v7 = v6;
            }
        }
        if (!(a1->f0x24_f32 > v5)) {
            return v2 == 0;
        }
        v31 = (uint64_t)v3 + 1;
        v32 = (struct s_14531b000_0 *)a1->f0x0_64;
        __chkstk();
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = v6 - (v31 << 6);
        *(uint32_u *)local_68 = v31;
        sub_14531b000(v32, v7, local_68);
        v33 = *(uint32_u *)&local_68[4];
        if (v33 > v3) {
            a1->f0x10d_8 = 1;
        } else {
            if (v33 == 0) {
                v34 = 0;
            } else {
                v35 = *(uint64_u *)&local_68[8] + 48;
                v36 = 0;
                v37 = 0.0f;
                do {
                    v38 = (void *)(v35 + v36);
                    v39 = *(v256_u *)(v38 - 48);
                    v40 = f32_max_x86(*(float_u *)(v38 - 4), *(float_u *)v38);
                    v41 = (void *)v32 + v36;
                    *(v256_u *)(v41 + 32) = *(v256_u *)(v38 - 16);
                    *(v256_u *)v41 = v39;
                    v36 = v36 + 64;
                    v37 = f32_max_x86(v40, v37);
                } while ((uint64_t)v33 << 6 != v36);
                v34 = as_u32(v37);
            }
            a1->f0x20_32 = v34;
            a1->f0x24_32 = v34;
            a1->f0x1a_16 = v33;
        }
    }
    return v2 == 0;
}

int8_t sub_14531a9d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74;
    void *v38, *v39;
    uint8_t v73;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a6;
    v5 = v_fsub32x4(*(uint128_t *)a2, v1);
    v6 = *(uint128_t *)a5;
    local_1d8 = v3;
    local_1c8 = v5;
    v7 = v_fsub32x4(v3, v4);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v1, v3)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v1, v6)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = rcpps(v15);
    v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v4), v8), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fsub32x4(v4, v6);
    v23 = v_fmuladd32x4(v7, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v21) & v_fcmp_une32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15), v4);
    v24 = v_fcmp_olt32x4(v17, 0);
    v25 = v_fcmp_olt32x4(v21, 0) ^ v24;
    v26 = v_shuffle32x4(v_fmul32x4(v22, v8), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_fmuladd32x4(v22, v_fcmp_une32x4(v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v17), v6);
    if (((v24 ^ v_fcmp_olt32x4(v16, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v25 & u128(0x100000001, 0x100000001)) == 0) {
            return 0;
        }
    } else {
        v31 = local_1d8;
        v32 = v_fsub32x4(v6, v31);
        v33 = v_shuffle32x4(v_fmul32x4(v8, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rcpps(v35);
        v23 = v_select32x4(v25, v30, v23);
        v30 = v_fmuladd32x4(v32, v_fcmp_une32x4(v35, 0) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v16), v31);
    }
    v37 = local_1c8;
    v38 = (void *)a8;
    v39 = (void *)a7;
    v40 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v37, v2), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_fmul32x4(v44, v47);
    v50 = rcpps(v49);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49);
    v52 = rcpps(v51);
    v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
    v54 = v_fsub32x4(v30, v1);
    v55 = v_fsub32x4(v23, v1);
    v56 = v_shuffle32x4(v_fmul32x4(v54, v2), 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v55, v2), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v54, v37), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v55, v37), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    local_e8 = v_shuffle32x4(v_fmul32x4(v53, v_fmuladd32x4(v47, v64, v_fneg32x4(v_fmul32x4(v48, v66)))), v_fmul32x4(v_fmuladd32x4(v66, v44, v_fneg32x4(v_fmul32x4(v64, v48))), v53), 0, 4, 1, 5);
    local_f8 = v_shuffle32x4(v_fmul32x4(v53, v_fmuladd32x4(v65, v47, v_fneg32x4(v_fmul32x4(v48, v67)))), v_fmul32x4(v53, v_fmuladd32x4(v67, v44, v_fneg32x4(v_fmul32x4(v48, v65)))), 0, 4, 1, 5);
    local_158 = 0;
    local_148 = u128(0x8000000080000000, 0x80000000bf800000);
    sub_14531aef0(&local_108, &local_e8, &local_f8, &local_148, &local_158);
    local_178 = 0;
    local_168 = u128(0x8000000080000000, 0xbf80000080000000);
    sub_14531aef0(&local_118, &local_e8, &local_f8, &local_168, &local_178);
    v68 = local_108 & local_118;
    local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_188 = 0x3f800000;
    sub_14531aef0(&local_128, &local_e8, &local_f8, &local_188, &local_198);
    v69 = v68 & local_128;
    local_1b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_1a8 = 0x3f80000000000000;
    sub_14531aef0(&local_138, &local_e8, &local_f8, &local_1a8, &local_1b8);
    v70 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_e8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_f8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v_fcmp_olt32x4(v71, v70);
    v73 = (v69 & local_138) != 0;
    v74 = v_shuffle32x4(v72, v72, 1, 1, 5, 5);
    *(uint128_t *)v39 = v_select32x4(v74, v71, v70);
    *(uint128_t *)v38 = v_select32x4(v74, v70, v71);
    return v73;
}

void sub_14531aef0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a5;
    v5 = v_fsub32x4(v2, v1);
    v6 = v_fmul32x4(v_fsub32x4(v4, v1), v3);
    v7 = v_fmul32x4(v_fsub32x4(v4, v2), v3);
    v8 = v_fmul32x4(v5, v3);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fcmp_olt32x4(v11, 0);
    v15 = v_fcmp_olt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0);
    v16 = rcpps(v13);
    v17 = v15 ^ v14;
    v18 = v_fmuladd32x4(v5, v_select32x4(v_fcmp_oeq32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13), ~v14 & u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v11)), v1);
    *(uint128_t *)a2 = v_select32x4(v14 & v17, v18, v1);
    *(uint128_t *)a3 = v_select32x4(v15 & v17, v18, *(uint128_t *)a3);
    *(uint128_t *)a1 = (v15 & v14) ^ v_eq32x4(v18, v18);
    return;
}

uint64_t sub_14531b000(struct s_14531b000_0 *a1, struct s_14531b000_0 *a2, struct s_14531b000_2 *a3)
{
    uint64_t rbp;
    struct s_14531b000_0 *rbx;
    uint128_t v1, v23, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v77, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99,
        v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v117, v118, v119, v120,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136, v137, v138,
        v139, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153;
    struct s_14531b000_0 *v2, *v25;
    float v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v24, v28, v33, v52,
        v74, v76, v116, v135;
    bool v9, v16, v21, v26;
    uint8_t v22, v27;
    uint32_t v29, v72;
    void *v30, *v73, *v75, *v78, *v81, *v96, *v113;
    uint64_t v31, v114;
    v256_t v32, v115;
    uint16_t v38, v59, v79, v101, v121, v140;
    uint32_t local_ec;

    v1 = 0;
    v2 = NULL;
    v3 = 0.0f;
    for (;;) {
        v4 = a1->f0x38_f32;
        v5 = a1->f0x34_f32;
        v6 = a1->f0x2c_f32;
        v7 = a1->f0x30_f32;
        v8 = v4 - v5;
        v9 = 0.001f > v8;
        if (v9) {
            v10 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v5), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(v7)));
        } else {
            v10 = (v7 - v6) * (as_f32((uint32_t)v1) - v5) / v8 + v6;
        }
        v11 = a2->f0x38_f32;
        v12 = a2->f0x34_f32;
        v13 = a2->f0x2c_f32;
        v14 = a2->f0x30_f32;
        v15 = v11 - v12;
        v16 = 0.001f > v15;
        if (v16) {
            v17 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v12), 0, 32), (uint128_t)as_u32(v13), (uint128_t)as_u32(v14)));
        } else {
            v17 = (v14 - v13) * (as_f32((uint32_t)v1) - v12) / v15 + v13;
        }
        v18 = f32_min_x86(v4, v11);
        if (v5 > v18 || v12 > v18) {
            if (v9) {
                v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v5), (uint128_t)as_u32(v6), (uint128_t)as_u32(v7)));
            } else {
                v19 = (v7 - v6) * (v18 - v5) / v8 + v6;
            }
            if (v16) {
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v12), (uint128_t)as_u32(v13), (uint128_t)as_u32(v14)));
            } else {
                v20 = (v14 - v13) * (v18 - v12) / v15 + v13;
            }
            v21 = v17 > v10;
            v22 = v21;
            if (!(v17 > v10) || !(v20 > v19)) {
                if (v21 || v20 > v19) {
                    if ((uint8_t)sub_1405d6950(a1, a2, &local_ec) == 0) {
                        v22 = v20 + v17 > v10 + v19;
                        v23 = (uint128_t)as_u32(v18);
                    } else {
                        v24 = as_f32(local_ec);
                        if (!(v24 > as_f32((uint32_t)v1))) {
                            v22 = v20 + v17 > v10 + v19;
                            v23 = (uint128_t)as_u32(v18);
                        } else if (v18 > v24) {
                            v23 = (uint128_t)as_u32(v24);
                        } else {
                            v22 = v20 + v17 > v10 + v19;
                            v23 = (uint128_t)as_u32(v18);
                        }
                    }
                    if (v22 != 0) {
                        v25 = a1;
                    } else {
                        v25 = a2;
                    }
                    rbx = a2;
                    rbp = v22;
                } else {
                    v25 = a2;
                    v23 = (uint128_t)as_u32(v18);
                    rbx = a2;
                    rbp = v22;
                }
            } else {
                v25 = a1;
                v23 = (uint128_t)as_u32(v18);
                rbx = a2;
                rbp = v22;
            }
        } else {
            if (!v9) {
                v7 = (v7 - v6) * (v18 - v5) / v8 + v6;
            }
            if (!v16) {
                v14 = (v14 - v13) * (v18 - v12) / v15 + v13;
            }
            v26 = v17 > v10;
            v27 = v26;
            if (!(v17 > v10) || !(v14 > v7)) {
                if (v26 || v14 > v7) {
                    if ((uint8_t)sub_1405d6950(a1, a2, &local_ec) == 0) {
                        v27 = v14 + v17 > v10 + v7;
                        v23 = (uint128_t)as_u32(v18);
                    } else {
                        v28 = as_f32(local_ec);
                        if (!(v28 > as_f32((uint32_t)v1))) {
                            v27 = v14 + v17 > v10 + v7;
                            v23 = (uint128_t)as_u32(v18);
                        } else if (v18 > v28) {
                            v23 = (uint128_t)as_u32(v28);
                        } else {
                            v27 = v14 + v17 > v10 + v7;
                            v23 = (uint128_t)as_u32(v18);
                        }
                    }
                    if (v27 != 0) {
                        v25 = a1;
                        rbx = (struct s_14531b000_0 *)(uint64_t)v27;
                    } else {
                        v25 = a2;
                        rbx = (struct s_14531b000_0 *)(uint64_t)v27;
                    }
                } else {
                    v23 = (uint128_t)as_u32(v18);
                    v25 = a2;
                    rbx = (struct s_14531b000_0 *)(uint64_t)v27;
                }
            } else {
                v25 = a1;
                v23 = (uint128_t)as_u32(v18);
                rbx = (struct s_14531b000_0 *)(uint64_t)v27;
            }
        }
        if (v2 == NULL || v25 == v2) goto continue_b26;
        if (0.001f > as_f32((uint32_t)v1) - v3) goto continue_b26;
        v29 = a3->f0x4_32;
        if (v29 >= a3->f0x0_32) break;
        v30 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v29 + 1;
        v31 = ((uint64_t)v29 << 6) + (uint64_t)v30;
        if (v30 != NULL) {
            *(v256_u *)(v31 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v31 = v256(0, 0, 0, 0);
            *(uint64_u *)(v31 + 32) = 0xffffffff00000000;
            *(uint16_u *)(v31 + 40) = 0xffff;
        }
        *(uint8_t *)(v31 + 42) = 2;
        v32 = *(v256_u *)v2;
        *(v256_u *)(v31 + 32) = *(v256_u *)((void *)v2 + 32);
        *(v256_u *)v31 = v32;
        v33 = v2->f0x34_f32;
        if (v33 != v3) {
            v34 = v2->f0x2c_32;
            v35 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            v36 = v2->f0x30_32;
            v37 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
            v38 = v2->f0x3e_16;
            __unknown("unlifted vcvtph2ps",   v2->f0x3c_16,   &v39);
            v40 = v_shuffle32x4(insert128(v_shuffle32x4(v34, v35, 0, 4, 1, 5), (uint64_t)v39, 64, 64), v34, 0, 1, 2, 4);
            __unknown("unlifted vcvtph2ps",   v38,   &v41);
            v42 = v2->f0x38_32;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = (uint128_t)as_u32(v3 - v33);
            v45 = (uint128_t)as_u32((as_f32((uint32_t)v43) + v33) * 0.5f);
            v46 = v_shuffle32x4(insert128(v_shuffle32x4(v36, v43, 0, 4, 1, 5), (uint64_t)v41, 64, 64), v36, 0, 1, 2, 4);
            v47 = v_fsub32x4(v46, v40);
            v48 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
            v49 = rcpps(v48);
            v50 = v_select32x4(v_fcmp_olt32x4(v43, v37) | v_fcmp_olt32x4(v37, v35) | v_fcmp_olt32x4(v48, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0)), v40, v46), v_fmuladd32x4(v_fneg32x4(v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v40));
            *(uint32_u *)(v31 + 44) = v50;
            *(float_u *)(v31 + 52) = v3;
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v50, v50, 1, 2),   &v51);
            *(uint16_u *)(v31 + 60) = v51;
            v52 = as_f32((uint32_t)v43);
        } else {
            v52 = v2->f0x38_f32;
        }
        if (f32_lessgreater(v52, as_f32((uint32_t)v1)) || f32_unordered(v52, as_f32((uint32_t)v1))) {
            v53 = v2->f0x2c_32;
            v54 = v2->f0x34_32;
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v2->f0x30_32;
            v57 = (uint32_t)v1;
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = v2->f0x3e_16;
            __unknown("unlifted vcvtph2ps",   v2->f0x3c_16,   &v60);
            v61 = v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0);
            v62 = v_shuffle32x4(insert128(v_shuffle32x4(v53, v55, 0, 4, 1, 5), (uint64_t)v60, 64, 64), v53, 0, 1, 2, 4);
            __unknown("unlifted vcvtph2ps",   v59,   &v63);
            v64 = (uint128_t)as_u32((v52 + as_f32((uint32_t)v55)) * 0.5f);
            v65 = v_shuffle32x4(insert128(v_shuffle32x4(v56, v61, 0, 4, 1, 5), (uint64_t)v63, 64, 64), v56, 0, 1, 2, 4);
            v66 = v_fsub32x4(v65, v62);
            v67 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
            v68 = (uint128_t)as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v55));
            v69 = rcpps(v67);
            v70 = v_select32x4(v_fcmp_olt32x4(v61, v58) | v_fcmp_olt32x4(v58, v55) | v_fcmp_olt32x4(v67, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0)), v62, v65), v_fmuladd32x4(v_fneg32x4(v66), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)), v_shuffle32x4(v68, v68, 0, 0, 0, 0)), v62));
            *(uint32_u *)(v31 + 48) = v70;
            *(uint32_u *)(v31 + 56) = v1;
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v70, v70, 1, 2),   &v71);
            *(uint16_u *)(v31 + 62) = v71;
        }
        v3 = as_f32((uint32_t)v1);
    continue_b26:
        if (!(1.0f > as_f32((uint32_t)v23))) {
            v72 = a3->f0x4_32;
            if (0.001f > as_f32((uint32_t)v23) - v3) {
                v25 = (struct s_14531b000_0 *)(a3->f0x8_64 + ((uint64_t)(v72 - 1) << 6));
                v73 = (void *)v25 + 52;
                v74 = *(float_u *)v73;
                if (f32_lessgreater(v74, as_f32((uint32_t)v23)) || f32_unordered(v74, as_f32((uint32_t)v23))) {
                    v75 = (void *)v25 + 56;
                    v76 = *(float_u *)v75;
                    if (v76 != v3) break;
                    v77 = v25->f0x2c_32;
                    v78 = (void *)v25 + 62;
                    v79 = *(uint16_u *)v78;
                    v80 = v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0);
                    v81 = (void *)v25 + 48;
                    v82 = *(uint32_u *)v81;
                    v83 = (uint32_t)v23;
                    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                    __unknown("unlifted vcvtph2ps",   v25->f0x3c_16,   &v85);
                    v86 = v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0);
                    v87 = v_shuffle32x4(insert128(v_shuffle32x4(v77, v80, 0, 4, 1, 5), (uint64_t)v85, 64, 64), v77, 0, 1, 2, 4);
                    v88 = (uint128_t)as_u32(as_f32((uint32_t)v23) - v74);
                    __unknown("unlifted vcvtph2ps",   v79,   &v89);
                    v90 = (uint128_t)as_u32((v76 + v74) * 0.5f);
                    v91 = v_shuffle32x4(insert128(v_shuffle32x4(v82, v86, 0, 4, 1, 5), (uint64_t)v89, 64, 64), v82, 0, 1, 2, 4);
                    v92 = v_fsub32x4(v91, v87);
                    v93 = v_shuffle32x4(v92, v92, 1, 1, 5, 5);
                    v94 = rcpps(v93);
                    v95 = v_select32x4(v_fcmp_olt32x4(v86, v84) | v_fcmp_olt32x4(v84, v80) | v_fcmp_olt32x4(v93, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v84, v_shuffle32x4(v90, v90, 0, 0, 0, 0)), v87, v91), v_fmuladd32x4(v_fneg32x4(v92), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v_shuffle32x4(v88, v88, 0, 0, 0, 0)), v87));
                    *(uint32_u *)v81 = v95;
                    *(uint32_u *)v75 = v23;
                } else {
                    v78 = (void *)v25 + 60;
                    v96 = (void *)v25 + 44;
                    v97 = *(uint32_u *)v96;
                    v98 = v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0);
                    v99 = v25->f0x30_32;
                    v100 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
                    v101 = v25->f0x3e_16;
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v78,   &v102);
                    v103 = v25->f0x38_32;
                    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                    v105 = v_shuffle32x4(insert128(v_shuffle32x4(v97, v98, 0, 4, 1, 5), (uint64_t)v102, 64, 64), v97, 0, 1, 2, 4);
                    __unknown("unlifted vcvtph2ps",   v101,   &v106);
                    v107 = (uint128_t)as_u32(v3 - v74);
                    v108 = (uint128_t)as_u32((as_f32((uint32_t)v104) + v74) * 0.5f);
                    v109 = v_shuffle32x4(insert128(v_shuffle32x4(v99, v104, 0, 4, 1, 5), (uint64_t)v106, 64, 64), v99, 0, 1, 2, 4);
                    v110 = v_fsub32x4(v109, v105);
                    v111 = v_shuffle32x4(v110, v110, 1, 1, 5, 5);
                    v112 = rcpps(v111);
                    v95 = v_select32x4(v_fcmp_olt32x4(v104, v100) | v_fcmp_olt32x4(v100, v98) | v_fcmp_olt32x4(v111, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v100, v_shuffle32x4(v108, v108, 0, 0, 0, 0)), v105, v109), v_fmuladd32x4(v_fneg32x4(v110), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000)), v112, v_fneg32x4(v112)), v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v105));
                    *(uint32_u *)v96 = v95;
                    *(float_u *)v73 = v3;
                }
            } else {
                if (v72 >= a3->f0x0_32) break;
                v113 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v72 + 1;
                v114 = ((uint64_t)v72 << 6) + (uint64_t)v113;
                if (v113 != NULL) {
                    *(v256_u *)(v114 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v114 = v256(0, 0, 0, 0);
                    *(uint64_u *)(v114 + 32) = 0xffffffff00000000;
                    *(uint16_u *)(v114 + 40) = 0xffff;
                }
                *(uint8_t *)(v114 + 42) = 2;
                v115 = *(v256_u *)v25;
                *(v256_u *)(v114 + 32) = *(v256_u *)((void *)v25 + 32);
                *(v256_u *)v114 = v115;
                v116 = v25->f0x34_f32;
                if (v116 != v3) {
                    v117 = v25->f0x2c_32;
                    v118 = v_shuffle32x4((uint128_t)as_u32(v116), (uint128_t)as_u32(v116), 0, 0, 0, 0);
                    v119 = v25->f0x30_32;
                    v120 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
                    v121 = v25->f0x3e_16;
                    __unknown("unlifted vcvtph2ps",   v25->f0x3c_16,   &v122);
                    v123 = v_shuffle32x4(insert128(v_shuffle32x4(v117, v118, 0, 4, 1, 5), (uint64_t)v122, 64, 64), v117, 0, 1, 2, 4);
                    __unknown("unlifted vcvtph2ps",   v121,   &v124);
                    v125 = v25->f0x38_32;
                    v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
                    v127 = (uint128_t)as_u32(v3 - v116);
                    v128 = (uint128_t)as_u32((as_f32((uint32_t)v126) + v116) * 0.5f);
                    v129 = v_shuffle32x4(insert128(v_shuffle32x4(v119, v126, 0, 4, 1, 5), (uint64_t)v124, 64, 64), v119, 0, 1, 2, 4);
                    v130 = v_fsub32x4(v129, v123);
                    v131 = v_shuffle32x4(v130, v130, 1, 1, 5, 5);
                    v132 = rcpps(v131);
                    v133 = v_select32x4(v_fcmp_olt32x4(v126, v120) | v_fcmp_olt32x4(v120, v118) | v_fcmp_olt32x4(v131, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v120, v_shuffle32x4(v128, v128, 0, 0, 0, 0)), v123, v129), v_fmuladd32x4(v_fneg32x4(v130), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v131, v132, u128(0xbf800000bf800000, 0xbf800000bf800000)), v132, v_fneg32x4(v132)), v_shuffle32x4(v127, v127, 0, 0, 0, 0)), v123));
                    *(uint32_u *)(v114 + 44) = v133;
                    *(float_u *)(v114 + 52) = v3;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v133, v133, 1, 2),   &v134);
                    *(uint16_u *)(v114 + 60) = v134;
                    v135 = as_f32((uint32_t)v126);
                } else {
                    v135 = v25->f0x38_f32;
                }
                if (!f32_lessgreater(v135, as_f32((uint32_t)v23)) && !f32_unordered(v135, as_f32((uint32_t)v23))) break;
                v136 = v25->f0x2c_32;
                v137 = v25->f0x34_32;
                v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                v139 = v25->f0x30_32;
                v140 = v25->f0x3e_16;
                v141 = (uint32_t)v23;
                v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
                __unknown("unlifted vcvtph2ps",   v25->f0x3c_16,   &v143);
                v144 = v_shuffle32x4((uint128_t)as_u32(v135), (uint128_t)as_u32(v135), 0, 0, 0, 0);
                v145 = v_shuffle32x4(insert128(v_shuffle32x4(v136, v138, 0, 4, 1, 5), (uint64_t)v143, 64, 64), v136, 0, 1, 2, 4);
                __unknown("unlifted vcvtph2ps",   v140,   &v146);
                v147 = (uint128_t)as_u32((v135 + as_f32((uint32_t)v138)) * 0.5f);
                v148 = v_shuffle32x4(insert128(v_shuffle32x4(v139, v144, 0, 4, 1, 5), (uint64_t)v146, 64, 64), v139, 0, 1, 2, 4);
                v149 = v_fsub32x4(v148, v145);
                v150 = v_shuffle32x4(v149, v149, 1, 1, 5, 5);
                v151 = (uint128_t)as_u32(as_f32((uint32_t)v23) - as_f32((uint32_t)v138));
                v152 = rcpps(v150);
                v95 = v_select32x4(v_fcmp_olt32x4(v144, v142) | v_fcmp_olt32x4(v142, v138) | v_fcmp_olt32x4(v150, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v142, v_shuffle32x4(v147, v147, 0, 0, 0, 0)), v145, v148), v_fmuladd32x4(v_fneg32x4(v149), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v150, v152, u128(0xbf800000bf800000, 0xbf800000bf800000)), v152, v_fneg32x4(v152)), v_shuffle32x4(v151, v151, 0, 0, 0, 0)), v145));
                *(uint32_u *)(v114 + 48) = v95;
                *(uint32_u *)(v114 + 56) = v23;
                v78 = (void *)(v114 + 62);
                v25 = (struct s_14531b000_0 *)(uint64_t)v140;
            }
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v95, v95, 1, 2),   &v153);
            *(uint16_u *)v78 = v153;
            break;
        }
        a1 = (void *)a1 + ((uint32_t)(as_f32((uint32_t)v23) == a1->f0x38_f32) << 6);
        v1 = v23;
        v2 = v25;
        a2 = (void *)a2 + ((uint32_t)(as_f32((uint32_t)v23) == a2->f0x38_f32) << 6);
    }
    return (uint64_t)v25;
}
