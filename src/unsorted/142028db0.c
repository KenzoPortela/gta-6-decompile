#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142028db0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14052eac0.h"
#include "unsorted/1406dd590.h"
#include "unsorted/140757ff0.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140ce0eb0.h"
#include "unsorted/140d9b320.h"
#include "unsorted/141031da0.h"
#include "unsorted/143065af0.h"
#include "unsorted/143507f80.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145073c10.h"
#include "unsorted/145162240.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/145305070.h"
#include "unsorted/1453a9440.h"

int32_t sub_142028db0(struct s_142028db0_0 *a1, struct s_142028db0_1 *a2, void *a3, uint32_t a4)
{
    struct s_142028db0_33 *v1;
    struct s_142028db0_32 *v2;
    uint8_t v3;
    uint32_t v4, v10, v32;
    bool v5;
    struct s_142028db0_34 *v6;
    uint16_t v7;
    uint64_t v8, v9, v12, v15, v23;
    struct s_142028db0_35 *v11;
    uint128_t v13, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v34, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v52, v54;
    int32_t v14;
    struct s_142028db0_37 *v16;
    struct s_142028db0_38 *v17;
    struct s_142028db0_39 *v18;
    int16_t v19;
    struct s_142028db0_40 *v20;
    struct s_142028db0_36 *v33;
    float v35, v36, v37, v50, v51, v53, v55;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)a4 != 0) {
        if (a2 == NULL) {
            local_b8 = *(uint128_t *)a3;
            v1 = (struct s_142028db0_33 *)sub_143510780(&local_b8, a1, 0, 1);
        } else {
            v1 = (struct s_142028db0_33 *)sub_140bc7ef0(a2, a1, 0, 1);
        }
        if (v1 != NULL) {
            if ((uint8_t)sub_140ce3470(v1->f0x10_64, v1->f0x80_64, a1) != 0) {
                return 0;
            }
        }
    }
    if (a2 == NULL) {
        v2 = (struct s_142028db0_32 *)sub_144da10f0(a1->f0x9c_32);
        v3 = 0;
        a2 = NULL;
    } else {
        v4 = a1->f0x9c_32;
        v5 = a2->f0x30_8 == 3;
        v2 = (struct s_142028db0_32 *)sub_144da10f0(v4);
        if ((v5 & (uint8_t)a4) == 1) {
            v6 = (struct s_142028db0_34 *)sub_144dd7540(v4);
            v3 = 1;
            if (v6 != NULL) {
                v7 = v6->f0x10_32;
                if ((((uint8_t)v7 & 0x20) == 0 || v6->f0x898_64 == 0) && (!((v7 >> 11) & 1) || v6->f0x8e8_64 == 0)) {
                    if (sub_1406dd590(v4) != 0) {
                        return 0;
                    }
                }
            }
        } else {
            v3 = v5;
            a2 = v5 ? a2 : NULL;
        }
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
        return 0;
    }
    v8 = sub_140d9b440(sub_145073c10());
    if (v8 == 0) {
        return 0;
    }
    v9 = sub_145162240(v8 + 408);
    v10 = a1->f0x9c_32;
    local_cc = v10;
    v11 = (struct s_142028db0_35 *)sub_144f3e9a0(v10, 0, 0xffffffff);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (uint32_t)sub_143075bf0(v11->f0x1e0_64, v11->f0x3f0_64);
    }
    v13 = v_fmul32x4(u128(0x42652ee042652ee0, 0x42652ee042652ee0), *(uint128_u *)(v9 + 7184));
    if (v2 != NULL && (v2->f0x3c6_8 & 4) != 0) {
        v14 = v2->f0x3b8_32;
        if (v14 >= 1) {
            v15 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v15 << 2) + 850) << 16 == 0x720000) break;
                v15 = v15 + 1;
                if ((uint64_t)v14 == v15) goto L_b26;
            }
            v13 = u128(0xc2c80000c2c80000, 0x42c80000c2c80000);
            goto L_b28;
        }
    }
L_b26:
    if (((uint8_t)v12 & (uint8_t)a4) == 0) {
        v16 = (struct s_142028db0_37 *)sub_144dd7510(local_cc);
        if (v16 != NULL) {
            v17 = (struct s_142028db0_38 *)sub_144eb3780(v16->f0x9c_32);
            if (v17 != NULL) {
                v18 = (struct s_142028db0_39 *)sub_144dd7540(local_cc);
                if (v18 != NULL) {
                    v19 = v18->f0xab0_16;
                    if (v19 < 0) {
                        return 0;
                    }
                    v20 = (struct s_142028db0_40 *)sub_145305110(v17->f0x8_64, (uint32_t)v19);
                    if (v20 == NULL) {
                        return 0;
                    }
                    if (v20->f0xb0_64 == 0) {
                        return 0;
                    }
                }
            }
        }
    } else {
        v13 = u128(0xc20c0000c20c0000, 0x420c0000c20c0000);
    }
L_b28:
    if (!(f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13)) > 2.0f)) {
        v21 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        if (!(f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > 2.0f)) {
            return 0;
        }
    }
    v22 = *(uint128_t *)((void *)a1 + 80);
    v23 = *(uint64_u *)atan2f;
    v24 = v_fmul32x4(v13, u128(0x3f7333333f733333, 0x3f7333333f733333));
    v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
    v30 = v_fmul32x4(v29, v22);
    v31 = ((fn_t)v23)(v_fmuladd32x4(v_fneg32x4(v22), v29, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v30, v30, 1, 1, 3, 3), v22, 0.0);
    v32 = (v12 & 0xffffffffffffff00) | 1;
    v33 = (struct s_142028db0_36 *)sub_1453aaf60(1);
    v34 = ((fn_t)v23)((uint128_t)v33->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), v33->f0x14_32);
    v35 = as_f32((uint32_t)v34) - as_f32((uint32_t)v31);
    v36 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v35), insert128(v34, as_u32(v35), 0, 32), insert128(v34, as_u32(v35 + 6.2831855f), 0, 32)), insert128(v34, as_u32(v35 + -6.2831855f), 0, 32))) * 57.295776f;
    if (as_f32((uint32_t)v24) > v36) {
        return v32;
    }
    v37 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    if (v36 > v37) {
        return v32;
    }
    local_c8 = *(uint128_t *)a3;
    if (v3 != 0) {
        sub_144fa0c80(a2, &local_c8, a1, a4);
    }
    v38 = *(uint128_t *)(sub_1453aaf60(1) + 48);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
    v41 = local_c8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v41, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v40) & v_fcmp_ole32x4(v40, v_fadd32x4(v41, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v42 = v_fsub32x4(v41, v40);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46);
        v48 = v_fmul32x4(v47, v42);
        v49 = atan2f(v_fmuladd32x4(v_fneg32x4(v42), v47, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v48, v48, 1, 1, 3, 3));
        v50 = as_f32((uint32_t)v49) - as_f32((uint32_t)v31);
        v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v52 = fmodf(v51 + v50, 6.2831855f);
        v53 = as_f32((uint32_t)v52) - v51;
        v54 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v52, as_u32(v53), 0, 32));
        v55 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v50), insert128(v49, as_u32(v50), 0, 32), v54), v54)) * 57.295776f;
        if (as_f32((uint32_t)v24) > v55) {
            return v32;
        }
        if (v55 > v37) {
            return v32;
        }
    }
    return 0;
}
