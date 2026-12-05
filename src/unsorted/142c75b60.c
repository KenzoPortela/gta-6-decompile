#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c75b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/141da6340.h"
#include "unsorted/141df2d60.h"
#include "unsorted/142553d60.h"
#include "unsorted/1425543b0.h"
#include "unsorted/142554c40.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/142c5a9d0.h"
#include "unsorted/142da2470.h"
#include "unsorted/144310d00.h"
#include "unsorted/14433b3c0.h"
#include "unsorted/144e52860.h"
#include "unsorted/1450718b0.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/14526a080.h"

void sub_142c75b60(struct class_146344fb0 *a1, uint128_t a2, uint8_t a3, uint32_t a4)
{
    struct s_142c75b60_32 *v1;
    struct s_142c75b60_33 *v2;
    bool v3;
    uint32_t v4, v10, v18, v58;
    uint64_t v5, v6, v13, v16, v25;
    float v7, v15, v17, v21, v27, v28, v32, v33, v34, v37, v38, v39, v40, v41, v43, v45, v46, v47, v48,
        v49, v50, v51, v52, v54;
    uint128_t v8, v11, v12, v19, v20, v22, v23, v24, v26, v30, v31, v35, v42, v44, v53, v55, v60;
    uint8_t v9, v14, v36;
    struct s_142c75b60_34 *v29;
    struct s_142c75b60_35 *v56;
    void *v57, *v59;
    uint32_t local_ec;

    v1 = (struct s_142c75b60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c75b60_33 *)sub_14520f7a0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x3c8_32;
    }
    if ((uint8_t)a4 != 0) {
        v5 = a1->f0x3a8_64;
        v6 = v5 & 0x10000000000;
        v7 = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
        if (!(1e-6f >= v7)) {
            if (v4 == 3) {
                if (v6 != 0) {
                    if (v3) {
                        v8 = 0;
                        v9 = 1;
                        goto L_b49;
                    }
                } else {
                    v10 = a1->f0x820_32;
                    a1->f0x83c_32 = v10;
                    if (v2 == NULL) {
                        v8 = 0;
                        v9 = 1;
                        v6 = 0;
                        goto L_b48;
                    }
                }
                v11 = v2->f0x3cc_32;
                v12 = fmodf(sub_14433b3c0(v11, sub_142c76300(v1)), 6.2831855f);
                a1->f0x83c_32 = v12;
                if (v6 == 0) {
                    v13 = 0x10000000000;
                    v14 = 1;
                    v9 = 1;
                    goto L_b52;
                }
                goto L_b68;
            }
            v15 = *(float_u *)&g_149aa2c50 * 0.017453292f * *(float_u *)&g_14abbef4c;
            v16 = sub_142c687d0();
            if ((a1->f0x390_8 & 2) != 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x200000 || (a1->f0x3c0_8 & 0xc0) == 0) {
                v17 = *(float_u *)&g_149aa2c48;
                if ((uint32_t)v16 == 0) goto L_b18;
                v18 = v16;
            } else {
                sub_142c762c0(a1->f0x10_64);
                v18 = v16;
                if ((uint32_t)v16 == 0) {
                    v19 = a1->f0x430_32;
                    v16 = v18;
                    goto L_b19;
                }
                v17 = *(float_u *)&g_149aa2c48;
            }
            if ((a1->f0x3c0_8 & 0xc0) == 0) {
                v16 = v18;
            } else {
                v17 = *(float_u *)&g_149aa2c4c;
                v16 = v18;
            }
        L_b18:
            v20 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = as_f32((uint32_t)a2) * -20.94395f * v17;
            v19 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v21 < as_f32((uint32_t)v20)), 0, 32), v20, (uint128_t)as_u32(f32_min_x86(v15, v21)));
        L_b19:
            if (!(as_f32((uint32_t)a2) > 0.0f)) {
                v9 = 1;
                if ((a1->f0xd0_32 & 0x1fc0000) == 0x240000) {
                    if ((a1->f0x390_8 & 2) == 0) {
                        v22 = a1->f0x430_32;
                    } else {
                        v22 = v19;
                    }
                    if ((uint32_t)v16 != 0) {
                        v22 = v19;
                    }
                    v23 = sub_142c669f0(a1->f0x5ac_32);
                    local_ec = as_u32(as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v22)) & 0x3f800000)) * f32_max_x86(as_f32((uint32_t)v19 & 0x7fffffff) * (as_f32((uint32_t)v23) * as_f32((uint32_t)sub_142c66a50(a1))), as_f32((uint32_t)v22 & 0x7fffffff)));
                    sub_142c651e0(a1, &local_ec);
                    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_149aa2c80, a1->f0x808_32,   &v24);
                    v25 = sub_142c66750(a1);
                    if (!(as_f32((uint32_t)v24) > 0.0f)) {
                        v26 = 0x3f800000;
                    } else {
                        v27 = *(float_u *)(g_149aa2c84 + ((uint64_t)((uint8_t)v25 ^ 1) << 2));
                        v28 = f32_fma(v27 + -1.0f, as_f32((uint32_t)v24), 1.0f);
                        if (!(v27 > 1.0f)) {
                            v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v28 < v27), 0, 32), (uint128_t)as_u32(v27), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32));
                        } else {
                            v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v28 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v27, v28)));
                        }
                    }
                    v19 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32(local_ec)), 0, 32);
                }
            } else {
                v29 = (struct s_142c75b60_34 *)sub_142c5eab0(a1);
                if (v29 != NULL) {
                    v30 = sub_142553d60(v29->f0x54_32);
                    if (as_f32((uint32_t)v30) >= v29->f0xa0_f32 + -0.1f) {
                        v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) * *(float_u *)&g_149aa2c54), 0, 32);
                        goto L_b45;
                    }
                }
                if ((a1->f0xd0_32 & 0x1fc0000) == 0x240000) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_149aa2c80, a1->f0x808_32,   &v31);
                    if (!(as_f32((uint32_t)v31) > 0.0f)) {
                        v32 = 1.0f;
                    } else {
                        v33 = *(float_u *)&g_149aa2c88;
                        v34 = f32_fma(v33 + -1.0f, as_f32((uint32_t)v31), 1.0f);
                        if (!(v33 > 1.0f)) {
                            v32 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v34 < v33), 0, 32), (uint128_t)as_u32(v33), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32)));
                        } else {
                            v32 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v34 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v33, v34))));
                        }
                    }
                    v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v32), 0, 32);
                }
            L_b45:
                v9 = 0;
            }
            v5 = a1->f0x3a8_64;
            v35 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
            v8 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32((uint32_t)v35)), 0, 32), v35, (uint128_t)as_u32(f32_min_x86(v15, as_f32((uint32_t)v19))));
            v6 = v5 & 0x10000000000;
            if ((uint8_t)(v6 != 0) != v9) {
                v10 = a1->f0x820_32;
            L_b48:
                a1->f0x83c_32 = v10;
            }
        L_b49:
            a1->f0x83c_32 = (uint32_t)as_u128(fmodf(as_f32((uint32_t)v8) + a1->f0x83c_f32, 6.2831855f));
            v14 = 1;
        } else {
            v9 = v6 >> 40;
            v14 = 0;
        }
        v36 = v9 & 1;
        if (v36 != (uint8_t)(v6 != 0)) {
            v5 = v5 & 0xfffffeffffffffff;
            v13 = v36 == 0 ? (uint64_t)0 : 0x10000000000;
        L_b52:
            a1->f0x3a8_64 = v5 | v13;
        }
        if (v14 == 0) {
            v37 = a1->f0x820_f32 - a1->f0x83c_f32;
            v14 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37) ? (uint32_t)v14 : 1;
        }
        if (v14 == 0) goto L_b70;
        if (v4 != 3) {
            v38 = a1->f0x820_f32;
            v39 = a1->f0x83c_f32;
            v40 = v39 - v38;
            v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v42 = fmodf(v41 + v40, 6.2831855f);
            v43 = as_f32((uint32_t)v42) - v41;
            v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
            if (1e-6f >= v7 || (v45 = v38 - v39, 1e-6f >= f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45))) {
                v46 = as_f32((uint32_t)v44);
            } else if ((v9 & 1) == 0) {
                v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v44)), insert128(v44, as_u32(as_f32((uint32_t)v44) + -6.2831855f), 0, 32), v44));
            } else {
                v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v44)), v44, insert128(v44, as_u32(as_f32((uint32_t)v44) + 6.2831855f), 0, 32)));
            }
            v47 = a1->f0x814_f32;
            v48 = *(float_u *)&g_149aa2c60;
            if (v47 > 0.0f) {
                v49 = *(float_u *)&g_149aa2c64;
                v50 = f32_fma(v49 - v48, v47, v48);
                if (!(v49 > v48)) {
                    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < v49), (uint128_t)as_u32(v49), (uint128_t)as_u32(f32_min_x86(v48, v50))));
                } else {
                    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < v48), (uint128_t)as_u32(v48), (uint128_t)as_u32(f32_min_x86(v49, v50))));
                }
            }
            v51 = f32_fma(v48 * v46, *(float_u *)&g_14abbef4c, v38);
            v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v53 = fmodf(v52 + v51, 6.2831855f);
            v54 = as_f32((uint32_t)v53) - v52;
            v55 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32));
            v12 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32), insert128(v55, as_u32(as_f32((uint32_t)v55) + 6.2831855f), 0, 32), v55);
        } else {
            v12 = a1->f0x83c_32;
        }
    L_b68:
        a1->f0x820_32 = v12;
        v56 = (struct s_142c75b60_35 *)sub_142c624e0(a1);
        if (v56 != NULL) {
            sub_142555380(v56->f0x20_64, a1->f0x820_32);
        }
    }
L_b70:
    if (v3 || v4 == 3 || a3 == 0) {
        return;
    }
    v57 = (void *)a1->f0x930_64;
    if (v57 == NULL) {
        v58 = 1;
    } else {
        v58 = (uint32_t)(uint8_t)sub_141df2d60(v57 + 16) + 1;
    }
    v59 = (void *)sub_142c76300(a1->f0x10_64);
    v60 = sub_144310ef0(a1->f0x820_32, a1->f0x848_32, (void *)a1 + 2124, v59, v58);
    sub_142da3150((void *)v2 + 880, v58);
    v2->f0x3cc_32 = v60;
    return;
}

void sub_142c762c0(struct s_142c762c0_0 *a1)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_144e52860(a1->f0x9c_32) != 0) {
            sub_1450718b0(a1, 1); return;
        }
    }
    return;
}

void *sub_142c76300(struct s_142c76300_0 *a1)
{
    struct s_142c76300_32 *v1;
    uint64_t v2, v4;
    struct s_142c76300_33 *v3;

    if (a1 != NULL) {
        v1 = (struct s_142c76300_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x2148_64;
            if (v1->f0x3c8_32 != 2) {
                return (void *)v2;
            }
            v3 = *(ptr_u *)&g_149aa4188;
            v4 = sub_142c66b60(v3->f0x20_64, v3->f0x28_16, v1->f0x2160_64);
            return (void *)(v4 != 0 ? v4 : v2);
        }
    }
    return NULL;
}
