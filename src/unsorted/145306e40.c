#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145306e40.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140047ce0.h"
#include "unsorted/140072810.h"
#include "unsorted/140104a00.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140575550.h"
#include "unsorted/140575630.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/143cf16d0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144ee9db0.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452007c0.h"
#include "unsorted/1453074b0.h"
#include "unsorted/145326580.h"

int32_t sub_145306e40(struct s_145306e40_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v8, v10, v14, v17, v30, v31, v32, v34, v36, v41, v42, v44, v45, v47, v48, v49, v50,
        v51, v57;
    struct s_145306e40_32 *v2;
    uint64_t v4, v5, v11, v16, v22, v24, v33, v37, v39, v43, v54, v55;
    struct s_145306e40_45 *v6;
    float v7, v29, v58, v59;
    struct s_145307420_0 *v9;
    struct s_145306e40_33 *v12;
    int32_t v13, v21;
    void *v15, *v46;
    struct s_145306e40_34 *v18;
    struct s_145306e40_35 *v19;
    bool v20;
    struct s_145306e40_36 *v23;
    struct s_144fbcfc0_1 *v25;
    uint128_t v26, v27, v28, v40;
    struct s_145306e40_38 *v35;
    struct s_145306e40_39 *v38;
    struct s_145306e40_40 *v52;
    struct s_145306e40_41 *v53;
    struct s_145306e40_42 *v56;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145306e40_32 *)sub_144db7a10(v1);
    v3 = a1->f0xb4_32;
    v4 = (rsi & 0xffffffffffffff00) | v2->f0x229_8;
    local_c8 = (uint64_t)v2;
    if ((v3 & 0x3e) != 14) {
        if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
            if ((~*(uint8_t *)(sub_144f80af0(v1) + 2024) & 3) == 0) goto L_b3;
            if ((a1->f0xee_8 & 8) != 0) goto L_b3;
        }
        v5 = sub_145200c40(v1);
        if (v5 != 0) {
            if ((uint8_t)sub_144dd0a60(v1) == 0 || (*(uint8_t *)v5 & 0x20) != 0) {
                v6 = (struct s_145306e40_45 *)sub_144dd1230(v1);
                if (v6 != NULL) {
                    v7 = v6->f0x44_f32;
                    if ((v6->f0x10_8 & 1) != 0) {
                        if (f32_lessgreater(v7, 1.0f)) {
                            v4 = (rsi & 0xffffffffffffff00) | 1;
                            goto L_b3;
                        }
                        if (f32_unordered(v7, 1.0f)) {
                            v4 = (rsi & 0xffffffffffffff00) | 1;
                            goto L_b3;
                        }
                    }
                    if (v7 == 1.0f) {
                        local_a8 = *(uint128_t *)((void *)a1 + 112);
                        sub_144dc3790(&local_a8, local_b8);
                        if (*(float_u *)&local_b8[8] > -8.0f) {
                            v4 = (rsi & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
    }
L_b3:
    if ((uint8_t)VCALL(a1, 124)(a1)   != 0) {
        v4 = (v4 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_145307420_0 *)sub_144f1bf10(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_145307420(v9));
        v10 = a1->f0x9c_32;
    }
    v11 = sub_14518cf10(v10);
    if (v11 != 0) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_140575630(v11 + 24));
        v10 = a1->f0x9c_32;
    }
    v12 = (struct s_145306e40_33 *)sub_14518cf60(v10);
    if (v12 != NULL) {
        v13 = v12->f0x24_32;
        if (v13 >= 1) {
            v14 = 0;
            do {
                v15 = (void *)sub_1407abda0(v12->f0x28_64, v14);
                v16 = VCALL(v15, 9)(v15);
                v17 = v14 + 1;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)v16);
                v14 = v17;
            } while ((uint32_t)v13 != v14);
            v10 = a1->f0x9c_32;
        }
    }
    v18 = (struct s_145306e40_34 *)sub_144e4f2e0(v10);
    if (v18 != NULL) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_140575550(v18->f0x100_64));
    }
    v19 = (struct s_145306e40_35 *)sub_14515d910(v10);
    v20 = v19 == NULL;
    if (!v20) {
        v21 = v19->f0x94_32;
        if (v21 >= 1) {
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v19->f0x98_64 + (v22 << 3));
                if ((v23->f0x1192_8 & 0x10) != 0) {
                    v24 = sub_144fbcfc0(v23->f0xa0_32, v23->f0x110_64, 0);
                    v25 = (struct s_144fbcfc0_1 *)v23->f0x110_64;
                    if (((uint8_t)v24 == 0 || v25 == NULL) && v23->f0x290_64 == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                    } else if ((uint8_t)sub_144fbcfc0(v23->f0xa0_32, v25, 0) == 0 || v23->f0x110_64 == 0) {
                        v4 = v23->f0x290_64 != 0 ? (uint32_t)(uint8_t)v4 : 1;
                    }
                }
                if (v23->f0x12cc_f32 > 0.0f) {
                    if (v23->f0x12d0_f32 > 0.0f) {
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                        goto L_b17;
                    }
                }
                if (as_f32((uint32_t)((uint128_t)as_u32(v23->f0x12bc_f32 - v23->f0x12c0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f) {
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                }
            L_b17:
                if ((uint8_t)sub_144fbcfc0(v23->f0xa0_32, v23->f0x110_64, 0) == 0) goto continue_b30;
                sub_144e409c0(local_c8, local_b8);
                v26 = *(uint128_t *)local_b8;
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                if (f32_lessgreater(v29, 0.0f)) {
                    v30 = v4;
                    v4 = v30;
                } else if (f32_unordered(v29, 0.0f)) {
                    v31 = v4;
                    v4 = v31;
                } else {
                    v32 = v23->f0x118_32;
                    v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
                    if (*(uint16_u *)(v33 + 8) != (uint16_t)(v32 >> 16)) {
                        v34 = v4;
                        v4 = v34;
                    } else {
                        v35 = *(ptr_u *)v33;
                        if (v35 == NULL) {
                            v36 = v4;
                            v4 = v36;
                        } else {
                            v37 = sub_1402c4ea0(v35);
                            if ((v35->f0x154_8 & 1) == 0) {
                                v38 = NULL;
                            } else {
                                v38 = (struct s_145306e40_39 *)v35->f0x48_64;
                            }
                            v39 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v35->f0x20_64,   &v40)).reg[0]);
                            if (f32_lessgreater(as_f32((uint32_t)v40), 1.0f) || f32_unordered(as_f32((uint32_t)v40), 1.0f)) {
                                if (v35->f0x156_8 != 2) {
                                    v41 = (v39 & 0xffffffffffffff00) | 1;
                                    v4 = v41;
                                    goto continue_b30;
                                }
                            }
                            if (v38 != NULL) {
                                sub_145326580(*(uint64_u *)(local_c8 + 8), local_c0);
                                v42 = *(uint32_u *)local_c0;
                                v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v42 << 4);
                                if (*(uint16_u *)(v43 + 8) != (uint16_t)(v42 >> 16)) {
                                    v44 = (uint8_t)sub_144efcdd0(v38->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v4 : 1;
                                    v45 = v44;
                                } else {
                                    v46 = *(ptr_u *)v43;
                                    if (v46 == NULL) {
                                        v47 = (uint8_t)sub_144efcdd0(v38->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v4 : 1;
                                        v45 = v47;
                                    } else {
                                        if (v46 == v35) {
                                            v48 = v4;
                                            v4 = v48;
                                            goto continue_b30;
                                        }
                                        if ((uint64_t)v46 == v37) {
                                            v49 = v4;
                                            v4 = v49;
                                            goto continue_b30;
                                        }
                                        v50 = (uint8_t)sub_144efcdd0(v38->f0x9c_32) == 0 ? (uint32_t)(uint8_t)v4 : 1;
                                        v45 = v50;
                                    }
                                }
                                v4 = v45;
                            } else {
                                v51 = v4;
                                v4 = v51;
                            }
                        }
                    }
                }
            continue_b30:
                v22 = v22 + 1;
            } while ((uint64_t)v21 != v22);
            v10 = a1->f0x9c_32;
        }
    }
    v52 = (struct s_145306e40_40 *)sub_144ebbf10(v10);
    if (v52 != NULL) {
        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v52->f0x2f0_8);
    }
    v53 = (struct s_145306e40_41 *)sub_144eb3750(v10);
    if (v53 == NULL) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v54 = sub_144da28f0(v53->f0x9c_32);
    if (v20 || (uint8_t)v54 == 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v55 = sub_14519bff0(v19, 0);
    if ((uint32_t)v55 == v19->f0x94_32) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v56 = (struct s_145306e40_42 *)sub_1450718b0(v53, 1);
    if (v56 == NULL) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    sub_1402d49d0(v56, local_b8, a1->f0xfa_8);
    v57 = *(uint32_u *)&g_14a9b3f50;
    v58 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(*(uint64_u *)local_b8), v57));
    if (v58 == 0.0f) {
        sub_14501bda0(v56->f0x308_64, v56->f0x2a45_8, local_c0, v56->f0x2cbc_16, v56->f0x2cbe_8);
        v59 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(*(uint64_u *)local_c0), v57));
        if (v59 == 0.0f) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = (v4 & 0xffffffffffffff00) | 1;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_145307420(struct s_145307420_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x24_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = sub_145307470(a1->f0x30_64 + v1);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x24_32) {
                return v3;
            }
            v1 = v1 + 192;
        }
    }
    return 0;
}

int8_t sub_145307470(struct s_145307470_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if ((*(uint8_t *)(a1->f0x8_64 + 24) & 3) != 0 || (a1->f0x58_32 & 0x60000) != 0) {
        v1 = 0;
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(a1,   &v2);
        v1 = as_f32((uint32_t)v2) > 0.01f;
    }
    return v1;
}
