#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416cb780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003b570.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140070440.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140140130.h"
#include "unsorted/1401ff510.h"
#include "unsorted/14032ad40.h"
#include "unsorted/1404b8950.h"
#include "unsorted/140bed7f0.h"
#include "unsorted/140bed810.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144fe4920.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515d910.h"

int8_t sub_1416cb780(struct s_1416cb780_0 *a1)
{
    struct s_1416cb780_32 *v1;
    struct s_1416cb780_33 *v2;
    struct s_1416cb780_34 *v3;
    struct s_1416cb780_35 *v4;
    uint32_t v5, v11, v25, v46, v47, v48, v56, v57, v65;
    void *v6, *v23, *v24;
    uint64_t v7, v9, v10, v12, v14, v58, v63;
    struct s_1416cb780_36 *v8;
    struct s_1416cb780_37 *v13;
    int32_t v15, v17;
    int64_t v16;
    struct s_1416cb780_38 *v18;
    struct s_144ec2da0_0 *v19;
    bool v20, v28, v45, v55;
    float v21, v30, v33, v34, v36;
    struct s_1416cb780_42 *v22;
    uint128_t v26, v29, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v50, v51, v52, v53;
    struct s_144e409c0_0 *v27;
    struct s_1416cb780_41 *v35;
    struct s_1416cb780_39 *v49;
    struct s_144ec2da0_0 *v54;
    uint8_t v59, v61, v62;
    struct s_140140130_0 *v60;
    struct s_1416cb780_40 *v64;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (struct s_1416cb780_32 *)a1->f0x10_64;
    v2 = (struct s_1416cb780_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1416cb780_34 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (v1 != NULL) {
        v4 = (struct s_1416cb780_35 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + v7);
                    if (v8 == NULL) goto continue_b8;
                    v9 = VCALL(v8, 0)(v8, 0x645ca269);
                    if ((uint8_t)v9 != 0) {
                        if (v8->f0x20_32 == 0) goto break_b13;
                        return 1;
                    }
                continue_b8:
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_1416cb780_35 *)v4->f0x28_64;
            if (v4 == NULL) break;
        }
    }
break_b13:
    v10 = VCALL(v3, 144)(v3, (uint8_t)(v3->f0xfa_8 - 9) < 3);
    v11 = v3->f0x9c_32;
    v12 = (uint32_t)v10;
    v13 = (struct s_1416cb780_37 *)sub_14515d910(v11);
    if (v13 == NULL) {
        v14 = v11;
    } else {
        v15 = v13->f0x94_32;
        if (v15 < 1) {
            v14 = v11;
        } else {
            v16 = 0;
            v17 = v15;
            do {
                v18 = *(ptr_u *)(v13->f0x98_64 + (v16 << 3));
                if (v18 == NULL) goto continue_b19;
                if ((uint8_t)sub_144fbcfc0(v18->f0xa0_32, v18->f0x110_64, 0) == 0) {
                    v12 = (v12 & 0xffffffffffffff00) | 1;
                    break;
                }
                v17 = v13->f0x94_32;
            continue_b19:
                v16 = v16 + 1;
            } while (v16 < v17);
            v14 = v3->f0x9c_32;
        }
    }
    if (a1->f0x30_32 != 2) {
    } else {
        v19 = (struct s_144ec2da0_0 *)sub_144ec2d10(v14);
        v20 = v19 == NULL;
        if (v20) {
            v21 = 0.0f;
        } else {
            v21 = as_f32((uint32_t)sub_144ec2d60(v19));
        }
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            v22 = (struct s_1416cb780_42 *)sub_1450718b0(v2, 1);
            if (v22 == NULL) {
            } else {
                v23 = (void *)v22 + ((uint64_t)(uint32_t)sub_140bed810(v3->f0xfa_8) << 2);
                sub_14501bda0(v22->f0x308_64, v22->f0x2a45_8, local_a8, *(uint16_u *)(v23 + 0x2a50), *(uint8_t *)(v23 + 0x2a52));
                v24 = (void *)v22 + ((uint64_t)(uint32_t)sub_140bed7f0(v3->f0xfa_8) << 2);
                sub_14501bda0(v22->f0x308_64, v22->f0x2a45_8, local_b0, *(uint16_u *)(v24 + 0x2a50), *(uint8_t *)(v24 + 0x2a52));
                v25 = *(uint32_u *)&g_14a9b3f50;
                v26 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v25);
                v21 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_14501bc80(sub_14501bc50(*(uint64_u *)local_b0), v25));
                if (v20) {
                } else if ((uint8_t)sub_144fcf9d0(v19) == 0) {
                } else {
                    v21 = f32_min_x86(v21, 0.0f);
                }
            }
        }
        v14 = v3->f0x9c_32;
        v12 = !(as_f32(as_u32(v21) & 0x7fffffff) >= 0.2f) ? (uint32_t)(uint8_t)v12 : 1;
    }
    v27 = (struct s_144e409c0_0 *)sub_1450bb780(v14);
    v28 = v27 == NULL;
    if (v28) {
        *(uint128_t *)local_a8 = 0;
    } else {
        sub_144e409c0(v27, local_a8);
    }
    if ((uint8_t)(v3->f0xfa_8 - 9) < 3) {
        v29 = *(uint128_t *)local_a8;
        v30 = *(float_u *)&local_a8[8];
        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v34 = as_f32(rsqrtss(as_u32(v33)));
        v35 = (struct s_1416cb780_41 *)sub_144dd1230(v3->f0x9c_32);
        if (v35 == NULL || (v35->f0x10_8 & 1) == 0) {
            v36 = 3.0f;
        } else {
            v36 = 2.5f;
        }
        v37 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v28) {
            v38 = 0;
        } else {
            sub_144fe4920(v27, &local_98);
            v39 = local_98;
            v40 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
            v41 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
            v42 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        }
        v45 = ((uint8_t)(v_fcmp_olt32x4(0x3fa66666, v_shuffle64x2(v38, v38, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(0x40200000, insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), v30)), 0, 32))) & 1) == 0;
        v46 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33)) > v36 ? 1 : (uint32_t)(uint8_t)v12;
        v47 = 1;
        v12 = v45 ? v46 : v47;
    } else {
        v48 = v3->f0x9c_32;
        v49 = (struct s_1416cb780_39 *)sub_1450572a0(v48);
        if (v49 == NULL || (v49->f0x10_8 & 8) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_1416cbd60)(a1->f0x30_32, v48, v3->f0xf8_16, v2->f0x9c_32,   &v50);
            v51 = *(uint128_t *)local_a8;
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v12 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) >= as_f32((uint32_t)v50) * as_f32((uint32_t)v50)) ? (uint32_t)(uint8_t)v12 : 1;
        }
        v54 = (struct s_144ec2da0_0 *)sub_144ec2d10(v48);
        if (v54 == NULL) {
        } else {
            sub_144ec2da0(v54, local_b0, 0x6c30709d00000000);
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]) == 1) {
                v55 = (uint8_t)sub_144fcf9d0(v54) == 0;
                v56 = 1;
                v57 = (uint8_t)v12;
                v12 = v55 ? v56 : v57;
            }
        }
    }
    v58 = sub_144e6ea40(v2->f0x9c_32);
    if (v58 == 0) {
        v59 = v12;
    } else {
        v60 = (struct s_140140130_0 *)sub_144e6e9f0(v58);
        v61 = (as_f32((uint32_t)sub_1401ff510(v60, 0x36b558b8)) > 0.2f) | (uint8_t)v12;
        v59 = v61;
        v62 = v61 & 1;
        *(uint32_u *)local_b0 = v62 != 0 ? (uint32_t)0x5577ab18 : 0x48a35826;
        sub_1404b8950(v60, 0x34ff6ed84, local_b0, 10);
        *(uint32_u *)local_b0 = 0;
        v63 = sub_140140130(v60, 0x318e228e0, local_b0);
        if (((*(uint32_u *)local_b0 == 0x5577ab18) & (uint8_t)v63) != v62) {
            v64 = (struct s_1416cb780_40 *)sub_144e371c0(v2->f0x9c_32);
            if (v64 != NULL) {
                v64->f0x62_8 = 1;
            }
        }
    }
    v65 = ((uint32_t)v59 & 1) + 1;
    a1->f0x30_32 = v65;
    return 1;
}

__regs_t sub_1416cbd60(uint32_t a1, uint32_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    uint128_t v2;
    float v3;
    int32_t v5;
    uint64_t local_30;

    v1 = sub_144e24610(a2, 6);
    if ((uint8_t)v1 != 0) {
        v2 = 0x3f000000;
    } else {
        v3 = *(float_u *)(g_146166210 + ((uint64_t)(a1 == 1) << 2));
        v1 = sub_144e52850(a4);
        if ((uint8_t)v1 != 0) {
            v2 = (uint128_t)as_u32(v3);
        } else {
            sub_144e523e0(&local_30, a3);
            v4 = local_30;
            v5 = ((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cfaa7) & 0x7fffff;
            v2 = (uint128_t)as_u32(f32_fma(f32_fma((float)v5, 1.7881393e-7f, -0.75f), v3, v3));
            v1 = (uint32_t)v5;
        }
    }
    return __regs(  v1,   v2);
}
