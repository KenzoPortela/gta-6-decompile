#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8e2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/14196f770.h"
#include "unsorted/141a49ed0.h"
#include "unsorted/141d0ee90.h"
#include "unsorted/141d0ef10.h"
#include "unsorted/141d0f3e0.h"
#include "unsorted/1441fa030.h"
#include "unsorted/144259060.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e74840.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144f68150.h"
#include "unsorted/1452f0240.h"

uint64_t sub_145a8e2b0(struct class_1465bf0d0 *a1, struct s_145a8e2b0_1 *a2, struct s_141d0f3e0_1 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint8_t v1, v13, v18, v19, v27, v28, v31, v32, v34, v41, v42, v43, v45, v47, v48, v54;
    float v2, v4, v7, v8, v9, v10, v11, v12, v14, v16, v21, v26, v44, v46, v50, v55, v56, v61, v62, v63,
        v64, v65;
    uint128_t v3, v15, v20, v25, v51, v57, v58, v59, v60;
    void *v5, *v6, *v29, *v36, *v38;
    struct s_145a8e2b0_33 *v17;
    struct s_145a8e2b0_34 *v22;
    struct s_145a8e2b0_35 *v23;
    uint64_t v24, v30, v35;
    struct s_145a8eb70_1 *v33;
    uint32_t v37, v39, v49, v53, v66, v67, v68;
    struct class_1466474c0 *v40;
    bool v52;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;

    if (a5 != 0) {
        a1->f0x30c_32 = 0x41490fdb;
        a1->f0x354_32 = 0;
    }
    v1 = a6;
    v2 = a1->f0x314_f32 - a1->f0x1d0_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 6.2831855f)), (uint128_t)as_u32(v2 + -6.2831855f));
    v4 = *(float_u *)(sub_144f68150() + 124);
    v5 = (void *)a1->f0x48_64;
    v6 = v5 + ((uint32_t)(v4 >= 0.01f) << 4);
    v7 = *(float_u *)(v6 + 576);
    v8 = *(float_u *)(v6 + 580);
    v9 = *(float_u *)(v6 + 588);
    v10 = *(float_u *)(v6 + 584);
    if ((a2->f0x339_8 & 0x10) == 0 || (a1->f0x358_8 & 4) != 0) {
        v11 = *(float_u *)(v5 + 440);
        v12 = -3.1415927f - v11;
        v13 = (uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v11), v3) | (uint32_t)v_fcmp_ole32x4(v3, v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 <= 0.0f), insert128(0xc0490fdb, as_u32(v12), 0, 32), insert128(0x40490fdb, as_u32(3.1415927f - v11), 0, 32)), insert128(0xc116cbe4, as_u32(-9.424778f - v11), 0, 32)))) & 1;
        if ((a2->f0x33c_8 & 0x20) >> 5 != v13) {
            if (v13 != 0) {
                sub_1441fa030(v13, *(uint32_u *)(v5 + 344));
            } else {
                v14 = v11 - *(float_u *)(v5 + 444);
                v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v14), (uint128_t)as_u32(v14), (uint128_t)as_u32(v14 + 6.2831855f)), (uint128_t)as_u32(v14 + -6.2831855f));
                if (as_f32((uint32_t)v15) > as_f32((uint32_t)v3)) {
                    sub_1441fa030(v13, *(uint32_u *)(v5 + 344));
                } else {
                    v16 = -3.1415927f - as_f32((uint32_t)v15);
                    if (as_f32((uint32_t)v3) > as_f32((uint32_t)v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) <= 0.0f), 0, 32), insert128(0xc0490fdb, as_u32(v16), 0, 32), insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v15)), 0, 32)), insert128(0xc116cbe4, as_u32(-9.424778f - as_f32((uint32_t)v15)), 0, 32)))) {
                        sub_1441fa030(v13, *(uint32_u *)(v5 + 344));
                    }
                }
            }
        }
    }
    if (v1 != 0) {
        a1->f0x30c_32 = 0x41490fdb;
        a1->f0x354_32 = 0;
        a1->f0x334_32 = *(uint32_u *)(a1->f0x48_64 + 516);
    } else {
        v17 = (struct s_145a8e2b0_33 *)sub_144e74840();
        if (v17->f0x25e_8 == 0 && v17->f0x258_32 == 1) {
            a1->f0x30c_32 = v3;
            a1->f0x354_32 = 0;
            a1->f0x334_32 = 0;
            a1->f0x358_8 = a1->f0x358_8 | 1;
            return 0;
        }
        v18 = a1->f0x358_8;
        a1->f0x358_8 = v18 & 0xef;
        v19 = (v18 & 0x10) >> 4;
        ((uint64_t (*)(FD_ANYARGS))sub_141d0ef10)(a1, a2->f0x8_64, v3, a4, v19, v7, v8, v10, v9, a1->f0x300_64, 0,   &v20);
        if (12.56637f > as_f32((uint32_t)v20)) {
            v21 = as_f32((uint32_t)v20);
        } else {
            v22 = (struct s_145a8e2b0_34 *)a1->f0x2f0_64;
            if (v22 == NULL) {
                v21 = as_f32((uint32_t)v20);
            } else {
                v23 = (struct s_145a8e2b0_35 *)sub_144da10f0(v22->f0x9c_32);
                if (v23 == NULL) {
                    v24 = 0;
                } else {
                    v24 = sub_1452f0240(v23->f0x650_64);
                }
                ((uint64_t (*)(FD_ANYARGS))sub_141d0ef10)(a1, a2->f0x8_64, v3, a4, v19, v7, v8, v10, v9, v24, 1,   &v25);
                v21 = as_f32((uint32_t)v25);
            }
            if (!(12.56637f > v21)) {
                a1->f0x310_32 = 0x41490fdb;
                goto L_b13;
            }
        }
        v26 = a1->f0x30c_f32;
        if (f32_lessgreater(v26, v21)) {
            a1->f0x30c_f32 = v21;
        } else if (f32_unordered(v26, v21)) {
            a1->f0x30c_f32 = v21;
        }
    }
L_b13:
    v27 = a8;
    if (v27 != 0 && (a1->f0x358_8 & 0x10) == 0) {
        a1->f0x30c_32 = 0x41490fdb;
        a1->f0x334_32 = *(uint32_u *)(a1->f0x48_64 + 516);
    }
    v28 = a7;
    sub_145a8eba0(a1, a2, a4);
    v29 = (void *)a1->f0x48_64;
    v30 = sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, *(uint32_u *)(v29 + 424));
    v31 = a1->f0x358_8;
    v32 = 1;
    local_d0 = a4;
    if ((v31 & 0x10) == 0 && *(uint32_u *)(v29 + 556) + a1->f0x34c_32 <= a4 && *(uint32_u *)(v29 + 428) + a1->f0x350_32 < a4) {
        v32 = (a2->f0x33d_8 & 0x40) >> 6;
    }
    a1->f0x358_8 = (((uint8_t)v30 & ((v32 ^ 1) & (v31 >> 6))) << 6) | (v31 & 0xbf);
    v33 = (struct s_145a8eb70_1 *)a1->f0x300_64;
    local_cc = *(uint32_u *)(v29 + ((uint64_t)(v33 == NULL) << 2) + 524);
    v34 = (uint8_t)sub_145a8eb70(a2->f0x8_64, v33);
    v35 = sub_141d0f3e0(a1, a3, &local_cc, v28, v27, v34);
    v36 = (void *)a1->f0x48_64;
    v37 = a1->f0x20_32;
    v38 = (void *)a1->f0x28_64;
    v39 = *(uint32_u *)(v36 + 376);
    local_d8 = (uint64_t)v36;
    v40 = (struct class_1466474c0 *)sub_1407fbdd0(v37, v38, v39);
    v41 = a1->f0x358_8;
    if ((((uint8_t)v35 ^ 1) | (uint8_t)(uint64_t)v40) != 1 || (v32 | ((v41 & 2) == 0)) != 0 || *(uint32_u *)(local_d8 + 696) >= a9) {
        v42 = ~(uint8_t)(uint64_t)v40;
        v40 = (struct class_1466474c0 *)(((uint64_t)v40 & 0xffffffffffffff00) | v42);
        if ((((uint8_t)v35 | v42) & ((v41 & 0x40) >> 6)) != 0) {
            v43 = v41 & 0xbf;
            a1->f0x30c_32 = 0x41490fdb;
            a1->f0x358_8 = v43;
            v44 = 12.566371f;
            v45 = v43;
        } else {
            v44 = a1->f0x30c_f32;
            v45 = v41;
        }
    } else {
        a1->f0x30c_32 = 0;
        a1->f0x334_32 = local_cc;
        if ((uint8_t)(uint64_t)v40 != 0) {
            a1->f0x358_8 = v41 | 0x40;
            return (uint64_t)v40;
        }
        v46 = v8 - v7;
        v47 = v41 | 0x40;
        a1->f0x358_8 = v47;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000))), v46) > 1e-6f)) {
            return (uint64_t)v40;
        }
        v44 = as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v3)), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(v7)));
        a1->f0x30c_f32 = v44;
        v45 = v47;
    }
    if (12.56637f > v44) {
        return (uint64_t)v40;
    }
    v40 = (struct class_1466474c0 *)sub_1407fbdd0(v37, v38, *(uint32_u *)(local_d8 + 392));
    v48 = (a6 | a8) ^ 1;
    v49 = (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v48) - 2;
    a1->f0x358_8 = (uint8_t)v49 & v45;
    if ((uint8_t)(uint64_t)v40 == 0 || (v45 & v48) == 0) {
        return (uint64_t)v40;
    }
    v40 = (struct class_1466474c0 *)local_d8;
    v50 = *(float_u *)((void *)v40 + 492);
    v51 = v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f <= v4), 0, 32), (uint128_t)as_u32(v50 * 0.5f), (uint128_t)as_u32(v50));
    v52 = a1->f0x300_64 == 0;
    if (!v52) {
        v53 = *(uint32_u *)(local_d8 + 564) + a1->f0x344_32;
        if (v53 <= local_d0) {
            if ((a1->f0x359_8 & 4) != 0) {
                v54 = 1;
            } else {
                v55 = v8 - v7;
                v54 = !(f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55) > 1e-6f);
            }
            if (v34 != 0) {
                v40 = (struct class_1466474c0 *)(((uint64_t)v53 & 0xffffffffffffff00) | 1);
            } else {
                v56 = v9 - v10;
                v40 = (struct class_1466474c0 *)(((uint64_t)v53 & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56) > 1e-6f));
            }
            if ((((uint8_t)((uint32_t)v_fcmp_uge32x4(v3, (uint128_t)as_u32(v8)) | (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v7), v3)) | v54) & 1) == 0) {
                v57 = (uint128_t)as_u32(v7);
                v58 = (uint128_t)as_u32(v8);
                v59 = insert128(v3, as_u32(as_f32((uint32_t)v3) + a1->f0x32c_f32), 0, 32);
            } else {
                if ((((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v9), v3) & v_fcmp_uge32x4(v3, (uint128_t)as_u32(v10))) | (uint8_t)(uint64_t)v40) & 1) != 0) goto L_b47;
                v57 = (uint128_t)as_u32(v10);
                v58 = (uint128_t)as_u32(v9);
                v59 = insert128(v3, as_u32(as_f32((uint32_t)v3) + a1->f0x32c_f32), 0, 32);
            }
            v60 = sub_144259310(v57, v58, v59, v51);
            v40 = (struct class_1466474c0 *)local_d8;
            a1->f0x30c_32 = v60;
            a1->f0x334_32 = *(uint32_u *)((void *)v40 + 572);
            a1->f0x354_32 = 0;
            v44 = as_f32((uint32_t)v60);
        } else {
            v40 = (struct class_1466474c0 *)(uint64_t)v53;
        }
    }
L_b47:
    if (12.56637f > v44 || (int8_t)a2->f0x339_8 < 0 || (a2->f0x33a_8 & 1) != 0) {
        return (uint64_t)v40;
    }
    v40 = (struct class_1466474c0 *)local_d8;
    v61 = *(float_u *)((void *)v40 + 612);
    v62 = *(float_u *)((void *)v40 + 608);
    v63 = v61 - v62;
    v64 = f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63);
    if (!(as_f32((uint32_t)v3) > v61)) {
        if (!(v64 > 1e-6f) || !(v62 > as_f32((uint32_t)v3))) {
            return (uint64_t)v40;
        }
    } else if (!(v64 > 1e-6f)) {
        return (uint64_t)v40;
    }
    v65 = as_f32((uint32_t)sub_144259310(v62, v61, v3, v51));
    if (!(12.56637f > v65)) {
        return (uint64_t)v40;
    }
    v66 = a1->f0x354_32;
    if (v66 != 0) {
        v40 = (struct class_1466474c0 *)(uint64_t)v66;
    } else {
        v67 = local_d0;
        a1->f0x354_32 = v67;
        v40 = (struct class_1466474c0 *)(uint64_t)v67;
    }
    if ((((uint32_t)(uint64_t)v40 == 0) | v52) != 0) {
        return (uint64_t)v40;
    }
    v68 = (uint32_t)(uint64_t)v40 + *(uint32_u *)(local_d8 + 568);
    if (v68 >= local_d0) {
        return v68;
    }
    a1->f0x30c_f32 = v65;
    return v68;
}

int32_t sub_145a8eb70(void *a1, struct s_145a8eb70_1 *a2)
{
    struct s_145a8eb70_32 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_145a8eb70_32 *)a2->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32;
    }
    return sub_141d0ee90(a1 + 296, v2);
}

void sub_145a8eba0(struct class_1465bf0d0 *a1, struct s_145a8eba0_1 *a2, uint32_t a3)
{
    struct s_145a8eba0_32 *v1;
    uint8_t v2;
    struct class_1466474c0 *v3;
    float v4;

    v1 = (struct s_145a8eba0_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb1320(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = a1->f0x358_8;
    if ((v2 & 1) == 0) {
        return;
    }
    if ((v2 & 0x10) == 0 && (a2->f0x33d_8 & 1) != 0) {
        v3 = (struct class_1466474c0 *)a1->f0x48_64;
        if (a1->f0x350_32 + v3->f0x1ac_32 < a3) {
            a1->f0x358_8 = v2 | 0x10;
            v4 = a2->f0x328_f32 - a1->f0x1d0_f32;
            a1->f0x30c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 6.2831855f)), (uint128_t)as_u32(v4 + -6.2831855f));
            a1->f0x334_32 = v3->f0x208_32;
            a1->f0x34c_32 = a3;
        }
    }
    return;
}
