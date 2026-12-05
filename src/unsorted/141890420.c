#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141890420.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14061bdb0.h"
#include "unsorted/140975e60.h"
#include "unsorted/143b273a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145258940.h"
#include "unsorted/1457d17f0.h"

uint64_t sub_141890420(struct s_141890420_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v14, v19, v20, v23, v24, v25, v26, v28, v29, v32, v33, v36, v37, v38, v39, v59;
    uint8_t v2, v5, v6, v8, v13, v50;
    uint128_t v3, v12, v18, v22, v31, v35, v42, v43, v44, v49, v51, v52, v53, v54, v55, v56;
    struct s_141890420_36 *v9;
    struct s_141890420_32 *v10;
    uint64_t v11, v17, v30, v58, v60;
    void *v15, *v21, *v34, *v40;
    bool v16;
    struct s_141890420_33 *v27;
    struct s_141890420_35 *v41;
    float v45, v46, v47, v57;
    struct s_144e40a00_0 *v48;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x0_32;
    v2 = a2;
    if (v1 != 1) {
        if (v1 != 0) {
            v3 = 0;
            v4 = 0;
            v5 = v2;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = (struct s_141890420_36 *)sub_143b3eac0(a1->f0x4_32);
            if (v9 == NULL) {
                v3 = 0;
            } else {
                sub_143b33da0(v9->f0x20_64, local_f8);
                v3 = *(uint128_t *)local_f8;
            }
            v2 = 1;
            v4 = 0;
            v5 = 1;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        }
    } else {
        sub_14061bdb0(a1->f0x8_64, local_f8);
        v10 = (struct s_141890420_32 *)a1->f0x8_64;
        v3 = *(uint128_t *)local_f8;
        v11 = sub_140976140(v10->f0x24_32);
        v12 = *(uint128_u *)((void *)v10 + 8);
        v13 = v10->f0x50_8;
        v7 = v10->f0x28_32;
        v6 = v10->f0x0_32 == 0;
        local_b8 = v12;
        sub_145258940(&local_b8, local_f8);
        v14 = *(uint32_u *)&g_14a922c08;
        v15 = *(ptr_u *)&g_14a922c10;
        v16 = v14 == 0;
        if (v16) {
            v8 = 0;
        } else {
            v17 = *(uint64_u *)local_f8;
            v18 = (uint8_t)v17 & 0x7f;
            v19 = (uint32_t)v17 >> 7;
            for (;;) {
                v20 = v19 & (v14 - 1);
                v21 = v15 + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint64_u *)(v21 + 16 + (v25 << 4)) != v17) goto continue_141890825;
                        v26 = (v20 << 4) | v25;
                        if (v26 == -1) {
                            v8 = 0;
                            goto L_b9;
                        }
                        v27 = *(ptr_u *)(v15 + (uint64_t)(v26 >> 4) * 272 + ((v25 & 0xf) << 4) + 24);
                        if (v27 == NULL) {
                            v8 = 0;
                            goto L_b9;
                        }
                        v8 = (v27->f0x25_8 & 0x10) >> 4;
                        goto L_b9;
                    continue_141890825:
                        v28 = (v24 - 1) & v24;
                        v24 = v28;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
            v8 = 0;
        }
    L_b9:
        local_c8 = v12;
        sub_145258940(&local_c8, local_f8);
        if (v16) {
            v29 = 0xffffffff;
        } else {
            v30 = *(uint64_u *)local_f8;
            v31 = (uint8_t)v30 & 0x7f;
            v32 = (uint32_t)v30 >> 7;
            for (;;) {
                v33 = v32 & (v14 - 1);
                v34 = v15 + (uint64_t)v33 * 272;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint64_u *)(v34 + 16 + (v38 << 4)) == v30) {
                            v29 = v38 | (v33 << 4);
                            goto break_b15;
                        }
                        v39 = (v37 - 1) & v37;
                        v37 = v39;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                    v29 = 0xffffffff;
                    break;
                }
                v32 = v33 + 1;
            }
        }
    break_b15:
        v40 = v15 + (uint64_t)(v29 >> 4) * 272;
        if ((((*(uint8_t *)(*(uint64_u *)(v40 + ((v29 & 0xf) << 4) + 24) + 38) & 4) >> 2) | v13) != 0) {
            return (uint64_t)(v13 ^ 1) * 5 + 1;
        }
        v4 = v11;
        v5 = ((uint32_t)v11 > 0x3a98) | (uint8_t)a2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return (uint32_t)(v5 ^ 1) << 2;
    }
    v41 = *(ptr_u *)&g_14ab56e38;
    if (v41 == NULL) {
        return 5;
    }
    local_d8 = *(uint128_t *)((void *)v41 + 112);
    sub_144dc3790(&local_d8, local_f8);
    v42 = v_fsub32x4(v3, *(uint128_u *)local_f8);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45));
    if (v47 >= 300.0f) {
        return v4 < 8001 ? (uint32_t)(v2 ^ 1) << 2 : 0;
    }
    v48 = (struct s_144e40a00_0 *)sub_1450bb780(v41->f0x9c_32);
    if (v48 == NULL) {
        v49 = 0;
        v50 = 0;
    } else {
        sub_144e40a00(v48, &local_a8);
        v49 = local_a8;
        v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54);
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v53)) & as_u32(as_f32((uint32_t)v55) * as_f32((uint32_t)v53))) >= 0.15f)) {
            v50 = 0;
        } else {
            v49 = v_fcmp_olt32x4(0, v53) & v_fmul32x4(v49, v55);
            v50 = 1;
        }
    }
    v56 = sub_1418909c0(v42, v_shuffle32x4(v42, v42, 1, 1, 3, 3));
    v57 = as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v49, v49, 1, 1, 3, 3), v49))) + -1.5707964f;
    if (v47 >= 225.0f) {
        if (((v4 < 8001) & (v2 ^ 1)) != 0) {
            return 4;
        }
        if (v50 != 0) {
            if ((uint8_t)sub_1457d17f0(v57, v56) != 0) {
                return 3;
            }
        }
    } else {
        if (v5 == 0) {
            return 4;
        }
        if (!(v47 >= 150.0f) && !(v47 >= 100.0f)) {
            if (v6 != 0) {
                return 0;
            }
            local_e8 = v_shuffle32x4(v3, v3, 1, 2, 6, 7);
            v58 = sub_144e3bf50(v3, &local_e8, 2.0f);
            v59 = (uint32_t)sub_144e4ba80() - v7;
            if ((uint8_t)v58 != 0 || !(v47 >= 30.0f) || v59 <= 0x4e1f) {
                v60 = (uint32_t)((uint8_t)v58 | ((v8 ^ 1) | (v59 < 0x4e20)) | !(v47 >= 10.0f)) << 1;
            } else {
                v60 = 0;
            }
            return v60;
        }
        if (v50 != 0) {
            v60 = (uint64_t)(uint8_t)sub_1457d17f0(v57, v56) * 3;
            return v60;
        }
    }
    return 0;
}

float sub_1418909c0(uint128_t a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    float v4, v5;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a1, 0, 1, 4, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
        v1 = 0;
    } else {
        v2 = atan2f(a2, a1);
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x4096cbe44096cbe4, 0x4096cbe44096cbe4));
        v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)v2);
        v1 = as_u32(v4);
        if (0.0f > v4) {
            for (;;) {
                v5 = as_f32(v1) + 6.2831855f;
                v1 = as_u32(v5);
                if (!(0.0f > v5)) break;
            }
        }
    }
    return as_f32(v1);
}
