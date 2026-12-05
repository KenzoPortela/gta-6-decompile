#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a04c60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140104a00.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142509f70.h"
#include "unsorted/14250a0d0.h"
#include "unsorted/1449f83f0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452d2920.h"
#include "unsorted/1452d2970.h"

void class_1466b3e30::vf144(struct s_1400016d0_33 *a2, struct s_1402d4930_1 *a3, struct s_1400016d0_33 *a4)
{
    struct s_144a04c60_32 *v1;
    float v2, v3, v31, v32, v33;
    uint32_t v4, v6, v9, v10, v14, v34, v35, v37, v39, v41, v42, v45, v46;
    int32_t v5, v13, v16, v20, v47;
    struct s_144a04c60_33 *v7;
    uint128_t v8, v11, v12, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30, v40;
    struct s_144a04c60_35 *v15;
    void *v18;
    uint64_t v19, v43;
    struct s_144a04c60_36 *v21;
    struct s_144a04c60_38 *v36;
    struct s_144a04c60_39 *v38;
    struct s_144a04c60_40 *v44;
    uint64_t local_c0;

    if (((a4 == NULL) | ((a3 == NULL) | (a2 == NULL))) != 0) {
        return;
    }
    ((struct class_1466b5640 *)((struct class_1466b5640 *)this))->vf144(a2, a3, a4);
    v1 = (struct s_144a04c60_32 *)sub_14515d910(a4->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xf4_f32;
        if (v2 == 0.0f) {
            v3 = v1->f0xf8_f32;
            if (v3 == 0.0f) goto L_b36;
        }
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2d14_16, a3->f0x2d16_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_c0))))), 0, 0.5f, v4) != 0) {
            v5 = v1->f0x64_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    v7 = (struct s_144a04c60_33 *)sub_144f2e340(((void *)(v1->f0x68_64)), v6);
                    if (v7 == NULL) goto continue_b13;
                    if ((v1->f0x10_8 & 1) != 0) {
                        v8 = 0;
                    } else {
                        v8 = (uint128_t)as_u32(v7->f0x30_f32 * v1->f0xf4_f32);
                    }
                    sub_1424f1dd0(v7, v8);
                continue_b13:
                    v9 = v6 + 1;
                    v6 = v9;
                } while ((uint32_t)v5 != v6);
            }
            sub_1415a7a10(*(uint64_u *)(sub_1450bb780(a4->f0x9c_32) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
            v1->f0x10_8 = v1->f0x10_8 ^ 1;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 0);
            }
        }
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2cec_16, a3->f0x2cee_8);
        v10 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_c0))))), 0, 0.5f, v10) != 0) {
            sub_1402d49d0(a3, &local_c0, a4->f0xfa_8);
            v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_c0))))), v10);
            sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2cbc_16, a3->f0x2cbe_8);
            v12 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_c0))))), v10);
            v13 = v1->f0x64_32;
            if (v13 >= 1) {
                v14 = 0;
                do {
                    v15 = (struct s_144a04c60_35 *)sub_144f2e340(((void *)(v1->f0x68_64)), v14);
                    if (v15 == NULL) goto continue_b32;
                    v16 = v1->f0x94_32;
                    if (v16 < 1) {
                        v17 = 0;
                    } else {
                        v18 = (void *)v1->f0x98_64;
                        v19 = 0;
                        v17 = 0;
                        v20 = 0;
                        do {
                            v21 = ((struct s_1402c6290_92 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
                            if (v21->f0x1180_64 == (uint64_t)v15) {
                                v17 = v_fadd32x4(v17, *(uint128_u *)(((char *)((void *)v21)) + 2448));
                                v20 = v20 + 1;
                            }
                            v19 = v19 + 1;
                        } while ((uint64_t)v16 != v19);
                        if (v20 >= 1) {
                            v22 = (uint128_t)as_u32((float)v20);
                            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                            v24 = rcpps(v23);
                            v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v17);
                        }
                    }
                    v25 = v_shuffle32x4(v17, 0, 0, 1, 6, 3);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v17), v25);
                    v31 = f32_fma(as_f32((uint32_t)v12), as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)), -(as_f32((uint32_t)v30) * as_f32((uint32_t)v11)));
                    if (v31 >= 0.0f) {
                        v32 = v31 * v1->f0xf4_f32;
                    } else {
                        v33 = as_f32((uint32_t)(insert128(v30, as_u32(v31), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v32 = v33 * v1->f0xf8_f32;
                    }
                    sub_1424f1dd0(v15, v32 * v15->f0x30_f32);
                continue_b32:
                    v34 = v14 + 1;
                    v14 = v34;
                } while (v14 != (uint32_t)v13);
            }
            sub_1415a7a10(*(uint64_u *)(sub_1450bb780(a4->f0x9c_32) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
            v35 = v1->f0x10_32;
            if (((uint8_t)v35 & 1) != 0) {
                v1->f0x10_32 = v35 & 0xfffffffe;
                if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                    ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 0);
                }
            }
        }
    }
L_b36:
    v36 = (struct s_144a04c60_38 *)sub_14518cf60(a4->f0x9c_32);
    if (v36 == NULL) {
        return;
    }
    if ((int32_t)v36->f0x24_32 < 1) {
        return;
    }
    v37 = 0;
    do {
        v38 = (struct s_144a04c60_39 *)sub_144f2e340(((void *)(v36->f0x28_64)), v37);
        if ((uint32_t)VCALL(v38, 8)(v38, v37)   != 4) goto continue_b49;
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2cbc_16, a3->f0x2cbe_8);
        v39 = *(uint32_u *)&g_14a9b3f50;
        v40 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_c0))))), v39);
        v38->f0xac_8 = as_f32((uint32_t)v40) > 0.0f;
        if (v38->f0xab_8 != 1 || v38->f0xb4_8 == 1) {
            v40 = insert128(v40, as_u32(f32_min_x86(as_f32((uint32_t)v40), 0.0f)), 0, 32);
        }
        if (v38->f0xaa_8 != 1 || v38->f0xb4_8 == 1) {
            v40 = insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), 0.0f)), 0, 32);
        }
        sub_142509f70(v38->f0x20_64, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_c0, a3->f0x2be4_16, a3->f0x2be6_8);
        v41 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_c0))))), 0, 0.5f, v41) != 0) {
            v42 = v38->f0x50_32;
            v43 = (uint64_t)v42 & 0x1ffff;
            if (v43 != 0x1ffff) {
                v44 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
                if (v44 != NULL) {
                    v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                    if (((v45 >> 17) & 0x3ff) == v42 >> 22) {
                        v46 = v44->f0x30_32;
                        if ((v45 & v46) == v46 && v44->f0x0_64 != 0) {
                            sub_14250a0d0(v38);
                        }
                    }
                }
            }
        }
        v38->f0xb4_8 = 0;
    continue_b49:
        v47 = v37 + 1;
        v37 = v47;
    } while ((int32_t)v37 < (int32_t)v36->f0x24_32);
    return;
}
