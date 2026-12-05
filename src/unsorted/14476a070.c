#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14476a070.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140064630.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140072420.h"
#include "unsorted/140077680.h"
#include "unsorted/140094f60.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14010e720.h"
#include "unsorted/14010e990.h"
#include "unsorted/140165f30.h"
#include "unsorted/140196dd0.h"
#include "unsorted/14026d370.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14077edd0.h"
#include "unsorted/144f264e0.h"
#include "unsorted/145022fb0.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14522fbe0.h"
#include "unsorted/1453696c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_14476a070(struct s_140094f60_0 *a1, struct s_14476a070_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t rdi;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21;
    void *v17, *v18, *v19;
    uint32_t v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)((void *)a1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = *(uint128_t *)a3;
    v6 = v_fsub32x4(v1, v4);
    v7 = (uint32_t)v6;
    v8 = v_fmuladd32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v9 = (uint32_t)v4;
    v10 = *(uint128_t *)a4;
    v11 = *(uint128_t *)a6;
    v12 = v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
    v13 = *(uint128_t *)a5;
    v14 = *(uint128_t *)a7;
    v15 = v_fcmp_ole32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v10, v11), v_fmin_x86_32x4(v13, v14)), v_fadd32x4(v12, v8)) & v_fcmp_ole32x4(v_fsub32x4(v12, v8), v_fmax_x86_32x4(v_fmax_x86_32x4(v10, v11), v_fmax_x86_32x4(v13, v14)));
    v16 = (uint32_t)v15;
    if ((v_shuffle32x4(v16, v16, 0, 0, 0, 0) & v_shuffle32x4(v15, v15, 1, 1, 5, 5) & v_shuffle32x4(v15, v15, 2, 2, 6, 6)) == 0) {
        return 0;
    }
    v17 = (void *)a11;
    v18 = (void *)a10;
    v19 = (void *)a9;
    local_88 = *(uint128_t *)a8;
    local_a8 = v11;
    local_98 = v10;
    local_b8 = v13;
    local_c8 = v14;
    if ((uint8_t)sub_144f264e0(a1, &local_88, a3, &local_98, &local_a8, &local_b8, &local_c8, v19, v18, v17, 0) == 0) {
        return 0;
    }
    v20 = (rdi & 0xffffffffffffff00) | 1;
    if (a2 == NULL || (a2->f0x3_8 & 7) != 0) {
        return v20;
    }
    v21 = *(uint128_t *)v19;
    local_e8 = *(uint128_t *)v18;
    local_d8 = v21;
    if ((uint8_t)sub_14522fbe0(a2, a1, a3, &local_d8, &local_e8) == 0) {
        return v20;
    }
    *(uint64_u *)v17 = 0x3f8000003f800000;
    *(uint64_u *)(v17 + 8) = 0x3f8000003f800000;
    return 0;
}

int32_t sub_14476a2c0(void *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v6, v42, v46;
    uint64_t v2, v11, v12, v14, v16, v29, v32, v36, v38, v39, v41, v45, v47, v49, v50, v53, v54;
    void *v3, *v4, *v7, *v10, *v17, *v28, *v33, *v40, *v56;
    struct s_14476a2c0_34 *v5;
    struct s_14476a2c0_35 *v8;
    struct s_14476a2c0_36 *v9;
    struct s_14476a2c0_39 *v13, *v30;
    uint8_t v15, v20, v26, v43, v51;
    struct s_14476a2c0_37 *v18, *v37, *v48;
    struct s_14476a2c0_44 *v19;
    struct s_14476a2c0_43 *v21;
    struct s_14476a2c0_45 *v22;
    uint16_t v23, v25, v27, v34, v44;
    struct s_14476a2c0_46 *v24;
    struct s_14476a2c0_40 *v31;
    struct s_14476a2c0_49 *v35;
    struct s_14476a2c0_54 *v52;
    struct s_14476a2c0_56 *v55;
    struct s_14476a2c0_57 *v57;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = v3 + v2;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a2 >> 16)) {
        return v1;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return v1;
    }
    v6 = *(uint32_u *)a1;
    if (v6 != 0) {
        v7 = v3 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
            return 0;
        }
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) {
            return 0;
        }
        local_70 = (uint64_t)a1;
        if ((void *)v5 != v8) {
            if (v8->f0x38_64 == 0) {
                return v1;
            }
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_68 = a2;
            if (v9->f0x8_8 == 0) {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(uint64_u *)v10 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v11 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v12 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
                v13 = (struct s_14476a2c0_39 *)v8->f0x38_64;
                if (v13 == NULL) {
                    v14 = 0xffffffff;
                    v15 = 0;
                    goto L_b35;
                }
                local_50 = (uint64_t)v13;
                v16 = v13->f0xa8_64;
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                local_60 = v11;
                local_48 = v16;
                v18 = *(ptr_u *)v17;
                local_58 = (uint64_t)&v18->f0x12ea_16;
                v19 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v19->f0x8_8;
                v14 = 0;
                v21 = (void *)v18 + 4848;
                for (;;) {
                    if (v20 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v22->f0x8_8;
                    }
                    v23 = v18->f0x12ea_16;
                    if (v14 >= v23) break;
                    if (v20 == 0) {
                        sub_1455db994();
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v24->f0x8_8;
                    }
                    if (v21->f0x0_64 == v16) {
                        v21->f0x8_16 = v21->f0x8_16 + 1;
                        goto L_b15;
                    }
                    v14 = v14 + 1;
                    v21 = (void *)v21 + 16;
                }
                if (v20 == 0) {
                    sub_1455db994();
                    v25 = v18->f0x12ea_16;
                    v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v18->f0x12ea_16 = v25 + 1;
                    if (v26 != 0) {
                        v27 = v25;
                    } else {
                        sub_1455db994();
                        v27 = v25;
                    }
                } else {
                    v18->f0x12ea_16 = v23 + 1;
                    v27 = v23;
                }
                v28 = (void *)v13->f0xa8_64;
                v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v27 << 4);
                *(ptr_u *)(v29 + 4848) = v28;
                *(uint16_u *)(v29 + 4856) = 1;
                sub_1400716e0(v28 + 8);
                v14 = v27;
            } else {
                v14 = 0xffffffff;
            }
        L_b15:
            v30 = (struct s_14476a2c0_39 *)v8->f0x38_64;
            if (v30 == NULL) {
                v15 = 0;
            } else {
                v31 = (struct s_14476a2c0_40 *)v5->f0x38_64;
                if (v31 == NULL) {
                    v15 = 0;
                } else {
                    v15 = v30->f0xa8_64 == v31->f0xa8_64;
                }
            }
        L_b35:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v11 == 0) {
                if ((int32_t)v14 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v14 << 4);
                    v33 = (void *)(v32 + 4856);
                    v34 = *(uint16_u *)v33;
                    *(uint16_u *)v33 = v34 - 1;
                    if (v34 == 1) {
                        v35 = *(ptr_u *)(v32 + 4848);
                        v36 = v35->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v37->f0x1440_8 = 1;
                            v38 = sub_1400063f0();
                            v37->f0x1438_64 = v38;
                        } else {
                            v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v38 != v36) {
                            sub_1402c59f0((void *)v35 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v39 = *(uint16_u *)v39 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v40 = (void *)*(uint64_t __seg_gs *)0x58;
                    v41 = *(uint64_u *)v40 + 4976;
                    v42 = (uint32_t)*(uint16_u *)v41 - 1;
                    v43 = *(uint8_t *)(*(uint64_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v41 = v42;
                    if (v43 != 0) {
                        v44 = v42;
                    } else {
                        sub_1455db994();
                        v44 = *(uint16_u *)v41;
                    }
                } else {
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v46 = (uint32_t)*(uint16_u *)v45 - 1;
                    *(uint16_u *)v45 = v46;
                    v44 = v46;
                }
                if (v44 == 0) {
                    v47 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v48->f0x1440_8 = 1;
                        v49 = sub_1400063f0();
                        v48->f0x1438_64 = v49;
                    } else {
                        v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v49 != v47) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
            if (v15 == 0) {
                return v1;
            }
            v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v50 + 8) != (uint16_t)(a2 >> 16)) {
                v51 = 255;
                v52 = NULL;
                goto L_b65;
            }
            v5 = *(ptr_u *)v50;
            if (v5 == NULL) {
                v51 = 255;
                v52 = NULL;
                goto L_b65;
            }
        }
        v52 = (struct s_14476a2c0_54 *)v5->f0x20_64;
        if (v52 == NULL) {
            v51 = 255;
            v52 = NULL;
        } else if ((v52->f0x26e_8 & 2) == 0) {
            v51 = 255;
            v52 = NULL;
        } else {
            v53 = sub_145022fb0(v52, a2);
            v51 = v53;
            if ((uint8_t)v53 == 255) {
                v51 = 255;
                v52 = NULL;
            }
        }
    L_b65:
        v54 = *(uint64_u *)a1;
        v55 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v56 = (void *)v55 + ((uint32_t)(uint16_t)v54 << 4);
        if (*(uint16_u *)(v56 + 8) != (uint16_t)(v54 >> 16)) {
            v55 = (struct s_14476a2c0_56 *)(((uint64_t)v55 & 0xffffffffffffff00) | 255);
            v57 = NULL;
            return ((uint64_t)v52 & 0xffffffffffffff00) | (((void *)v52 != v57) | (v51 != (uint8_t)(uint64_t)v55));
        }
        v55 = *(ptr_u *)v56;
        if (v55 != NULL) {
            v57 = (struct s_14476a2c0_57 *)v55->f0x20_64;
            if (v57 != NULL && (v57->f0x26e_8 & 2) != 0) {
                v55 = (struct s_14476a2c0_56 *)sub_145022fb0(v57, v54);
                if ((uint8_t)(uint64_t)v55 != 255) {
                    return ((uint64_t)v52 & 0xffffffffffffff00) | (((void *)v52 != v57) | (v51 != (uint8_t)(uint64_t)v55));
                }
            }
        }
        v55 = (struct s_14476a2c0_56 *)(((uint64_t)v55 & 0xffffffffffffff00) | 255);
        v57 = NULL;
        return ((uint64_t)v52 & 0xffffffffffffff00) | (((void *)v52 != v57) | (v51 != (uint8_t)(uint64_t)v55));
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)(v5->f0x156_8 != 3);
}

struct s_14476a960_0 *sub_14476a960(struct s_14476a960_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    void *v3, *v4;
    uint128_t v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53;
    uint64_t v6, v23, v31;
    struct s_14476a960_33 *v11;
    struct s_14476a960_35 *v17;
    uint16_t v22;

    v1 = a8;
    v2 = a9;
    v3 = (void *)a7;
    v4 = (void *)a5;
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a6, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v4, 0, 1, 2, 7);
    a1->f0x30_64 = a2;
    a1->f0x38_32 = *(uint32_u *)v3;
    a1->f0x3c_8 = v1;
    a1->f0x3d_8 = v2;
    a1->f0x3e_8 = 0;
    v5 = *(uint128_t *)a3;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
        v7 = 0;
        v8 = 0x3f800000;
        v9 = u128(0x3f800000, 0x0);
        v10 = 0x3f80000000000000;
    } else {
        v11 = *(ptr_u *)v6;
        if (v11 == NULL) {
            v7 = 0;
            v8 = 0x3f800000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0x3f80000000000000;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)));
            v14 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
            v16 = (uint32_t)v13;
            *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 0, 4, 1, 5))));
            return a1;
        }
        v17 = *(ptr_u *)(v11->f0x8_64 + 32);
        if (v17 == NULL) {
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0;
        } else if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v17->f0x10_8 != 6)) == 0) {
            v22 = (uint16_t)sub_1403dc2f0(v11, a2 >> 32);
            if (v22 == 0xffff) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            } else if (v22 >= v17->f0x9a_16) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            } else {
                v23 = v17->f0x78_64 + ((uint32_t)v22 << 6);
                v18 = *(uint128_t *)v23;
                v19 = *(uint128_t *)(v23 + 16);
                v20 = *(uint128_t *)(v23 + 32);
                v21 = *(uint128_t *)(v23 + 48);
            }
        } else {
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0;
        }
        v24 = *(uint128_t *)((void *)v11 + 128);
        v25 = *(uint128_t *)((void *)v11 + 80);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
        v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
        v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v32 = ((uint128_t)v31 << 64) | v31;
        v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v32, 0, 1, 2, 4);
        v34 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 96), 4, 5, 6, 3);
        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
        v40 = rcpps(v39);
        v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
        v42 = v_fmul32x4(v18, v41);
        v43 = v_fmul32x4(v19, v41);
        v44 = v_fmul32x4(v20, v41);
        v45 = (uint32_t)v42;
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v44;
        v48 = (uint32_t)v21;
        v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 112), 4, 5, 6, 3);
        v50 = v_fmuladd32x4(v49, v_shuffle32x4(v21, v21, 2, 2, 2, 2), v_fmuladd32x4(v38, v_shuffle32x4(v21, v21, 1, 1, 1, 1), v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
        v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 4);
        v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
        v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v7 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33), 0, 1, 2, 7);
        v8 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
    }
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)));
    v14 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v16 = (uint32_t)v13;
    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 0, 4, 1, 5))));
    return a1;
}

int8_t sub_14476adb0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14476adb0_32 *v1;
    uint64_t v2, v7, v18, v21, v22, v23, v30, v60, v88;
    struct s_14476adb0_33 *v3;
    struct s_14476adb0_34 *v4, *v12;
    struct s_14476adb0_35 *v5, *v10;
    uint8_t v6, v9;
    bool v8;
    uint16_t v11, v17;
    uint128_t v13, v14, v15, v16, v19, v20, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v80,
        v81, v82, v83, v84, v85, v86, v87;
    void *v24, *v49;
    struct s_14476adb0_36 *v67;
    v256_t v77, v79;
    uint8_t local_369;
    uint8_t local_368[64];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[60];
    uint8_t local_298[192];

    v1 = *(ptr_u *)&g_14abbf348;
    local_369 = 0;
    v2 = v1->f0x28_64 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return (uint8_t)0 & 1;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return (uint8_t)0 & 1;
    }
    v4 = (struct s_14476adb0_34 *)v3->f0x8_64;
    v5 = (struct s_14476adb0_35 *)v4->f0x20_64;
    if (v5 == NULL) {
        return (uint8_t)0 & 1;
    }
    v6 = v5->f0x10_8;
    v7 = a1 >> 32;
    v8 = (uint16_t)(a1 >> 32) == 0xfffe;
    if (v8 || v6 != 6) {
        v9 = v6;
        v10 = v5;
    } else {
        v11 = (uint16_t)sub_1403dc2f0(v3, v7);
        if (v11 == 0xffff || v11 >= v5->f0x9a_16) {
            return (uint8_t)0 & 1;
        }
        v10 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v11 << 3));
        if (v10 == NULL) {
            return (uint8_t)0 & 1;
        }
        v12 = (struct s_14476adb0_34 *)v3->f0x8_64;
        v5 = (struct s_14476adb0_35 *)v12->f0x20_64;
        if (v5 == NULL) {
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0;
            goto L_b20;
        }
        v9 = v5->f0x10_8;
    }
    if (v8) {
        v13 = 0x3f800000;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
        v16 = 0;
    } else if (v9 != 6) {
        v13 = 0x3f800000;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
        v16 = 0;
    } else {
        v17 = (uint16_t)sub_1403dc2f0(v3, v7);
        if (v17 == 0xffff) {
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0;
        } else if (v17 >= v5->f0x9a_16) {
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0;
        } else {
            v18 = v5->f0x78_64 + ((uint32_t)v17 << 6);
            v13 = *(uint128_t *)v18;
            v14 = *(uint128_t *)(v18 + 16);
            v15 = *(uint128_t *)(v18 + 32);
            v16 = *(uint128_t *)(v18 + 48);
        }
    }
L_b20:
    v19 = *(uint128_t *)((void *)v3 + 128);
    v20 = *(uint128_t *)((void *)v3 + 80);
    v21 = a9;
    v22 = a8;
    v23 = a7;
    v24 = (void *)a5;
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v19);
    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
    v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    v31 = ((uint128_t)v30 << 64) | v30;
    v32 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 96), 4, 5, 6, 3);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
    v39 = rcpps(v38);
    v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
    v41 = v_fmul32x4(v13, v40);
    v42 = v_fmul32x4(v14, v40);
    v43 = v_fmul32x4(v40, v15);
    v44 = (uint32_t)v41;
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v43;
    v47 = (uint32_t)v16;
    v48 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 112), 4, 5, 6, 3);
    v49 = (void *)a6;
    v50 = v_fmuladd32x4(v48, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v33)));
    v51 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v20)));
    v52 = v_shuffle32x4(v50, v31, 0, 1, 2, 4);
    v53 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
    *(uint128_t *)local_368 = v51;
    v54 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_368[16] = v54;
    *(uint128_t *)&local_368[32] = v53;
    v55 = v_fround_rtz32x4(v_fmul32x4(v52, v28));
    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
    v57 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v33, v_shuffle32x4(v56, v56, 0, 0, 0, 0)), 0, 1, 2, 7);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57);
    *(uint128_t *)&local_368[48] = v59;
    if (v10->f0x10_8 != 5) {
        local_2e8 = *(uint128_t *)v49;
        local_2f8 = *(uint128_t *)v24;
        local_308 = *(uint128_t *)a4;
        local_318 = *(uint128_t *)a3;
        local_328 = *(uint128_t *)a2;
        v60 = sub_14476a070(v10, 0, local_368, &local_328, &local_318, &local_308, &local_2f8, &local_2e8, v23, v22, v21);
        return (uint8_t)v60 & 1;
    }
    v61 = *(uint128_t *)a3;
    v62 = *(uint128_t *)a2;
    v63 = *(uint128_t *)v24;
    v64 = *(uint128_t *)a4;
    v65 = v_shuffle32x4(v51, v53, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v67 = (struct s_14476adb0_36 *)v10->f0x130_64;
    v68 = v_shuffle32x4(v_shuffle32x4(v51, v53, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v69 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
    v70 = (uint32_t)v59;
    v71 = v_shuffle32x4(v65, v66, 2, 6, 3, 7);
    v72 = v_fmax_x86_32x4(v_fmax_x86_32x4(v62, v61), v_fmax_x86_32x4(v64, v63));
    v73 = v_fmul32x4(v_fadd32x4(v72, v_fmin_x86_32x4(v_fmin_x86_32x4(v62, v61), v_fmin_x86_32x4(v64, v63))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v74 = v_fsub32x4(v72, v73);
    v75 = (uint32_t)v74;
    v76 = (uint32_t)v73;
    v77 = *(v256_u *)local_368;
    v78 = v_fmuladd32x4(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v74, v74, 1, 1, 5, 5), u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v79 = *(v256_u *)&local_368[32];
    v80 = v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69)))))));
    v81 = *(uint128_t *)v49;
    *(ptr_u *)local_298 = v10;
    *(v256_u *)&local_298[16] = v77;
    *(ptr_u *)local_2d8 = local_298;
    *(ptr_u *)&local_2d8[8] = v67;
    *(v256_u *)&local_298[48] = v79;
    *(uint128_t *)&local_298[80] = v62;
    *(uint128_t *)&local_298[96] = v61;
    *(uint128_t *)&local_298[112] = v64;
    *(uint128_t *)&local_298[128] = v63;
    v82 = v_fadd32x4(v80, v78);
    v83 = v_fsub32x4(v80, v78);
    *(uint128_t *)&local_298[144] = v81;
    *(ptr_u *)&local_298[160] = &local_369;
    *(uint64_u *)&local_298[168] = v21;
    *(uint64_u *)&local_298[176] = v23;
    *(uint128_t *)&local_2d8[16] = v83;
    *(uint64_u *)&local_298[184] = v22;
    *(uint128_t *)&local_2d8[32] = v82;
    v84 = *(uint128_t *)((void *)v67 + 32);
    v85 = *(uint128_t *)((void *)v67 + 48);
    v86 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v82, v84), v85), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    *(uint64_u *)&local_2d8[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v83, v84), v85), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v86, 0, 1, 2, 4)));
    v87 = v_ftosi_rtz32x4(v_shuffle32x4(v86, v86, 1, 2, 6, 7));
    *(uint32_u *)&local_2d8[56] = v_shuffle16x8(v87, v87, 0, 2, 2, 3, 4, 5, 6, 7);
    ((void (*)(FD_ANYARGS))sub_14476b490)(v67->f0x50_64, v67->f0x58_32, local_2d8,   &v88);
    return (uint8_t)((v88 & 0xffffffffffffff00) | local_369) & 1;
}

void sub_14476b490(struct s_14476b490_0 *a1, int32_t a2, struct s_14476b490_2 *a3)
{
    uint128_t xmm6;
    uint64_t v1;
    int16_t v2, v4;
    uint8_t v3, v5, v6;
    uint32_t v7, v28, v31;
    struct s_14476b490_32 *v8;
    struct s_14476b490_33 *v9;
    void *v10, *v11, *v29, *v30;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t local_1a0;
    uint8_t local_198[60];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    local_1a0 = v1;
    do {
        if ((int16_t)a3->f0x30_16 <= (int16_t)a1->f0x6_16) {
            v2 = a1->f0x0_16;
            v3 = v2 <= (int16_t)a3->f0x36_16;
        } else {
            v3 = 0;
        }
        if ((int16_t)a3->f0x32_16 <= (int16_t)a1->f0x8_16) {
            v4 = a1->f0x2_16;
            v5 = v4 <= (int16_t)a3->f0x38_16;
        } else {
            v5 = 0;
        }
        if ((int16_t)a3->f0x34_16 <= (int16_t)a1->f0xa_16) {
            if ((v3 & v5) != 1 || (int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16) {
                v6 = 0;
                goto continue_b24;
            }
            if (a1->f0xe_8 == 0) {
                v6 = 1;
                goto continue_b24;
            }
            v7 = 0;
            do {
                v8 = (struct s_14476b490_32 *)a3->f0x0_64;
                v9 = (struct s_14476b490_33 *)v8->f0x0_64;
                v10 = (void *)v8 + 192;
                v11 = (void *)(((uint32_t)(uint16_t)(a1->f0xc_16 + v7) << 4) + v9->f0x88_64);
                sub_14010e720(v9, v11, v10, local_198);
                v12 = *(uint128_t *)((void *)v8 + 16);
                v13 = *(uint32_u *)local_198;
                v14 = *(uint128_t *)((void *)v8 + 32);
                v15 = *(uint32_u *)&local_198[4];
                v16 = *(uint128_t *)((void *)v8 + 48);
                v17 = *(uint32_u *)&local_198[8];
                v18 = *(uint32_u *)&local_198[24];
                v19 = *(uint32_u *)&local_198[40];
                v20 = *(uint32_u *)&local_198[56];
                v21 = *(uint32_u *)&local_198[16];
                v22 = *(uint32_u *)&local_198[20];
                v23 = *(uint32_u *)&local_198[32];
                v24 = *(uint32_u *)&local_198[36];
                v25 = *(uint32_u *)&local_198[48];
                v26 = v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 64));
                *(uint128_t *)local_d8 = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
                *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
                v27 = *(uint32_u *)&local_198[52];
                *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
                *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26));
                if (v8->f0xd0_8 == 7) {
                    if (v_eq32x4(xmm6, xmm6) != 0) {
                        v28 = 0;
                    } else {
                        v28 = 0x3d23d70a;
                    }
                    v8->f0xec_32 = v28;
                }
                local_108 = *(uint128_t *)((void *)v8 + 144);
                local_118 = *(uint128_t *)((void *)v8 + 128);
                local_128 = *(uint128_t *)((void *)v8 + 112);
                local_138 = *(uint128_t *)((void *)v8 + 96);
                local_148 = *(uint128_t *)((void *)v8 + 80);
                if ((uint8_t)sub_14476a070(v10, v11, local_d8, &local_148, &local_138, &local_128, &local_118, &local_108, &local_e8, &local_f8, &local_158) == 0) goto continue_b22;
                v29 = (void *)v8->f0xa0_64;
                v30 = (void *)v8->f0xa8_64;
                if (*(uint8_t *)v29 == 1) {
                    if ((v_fcmp_uge32x4(local_158, *(uint128_u *)v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b22;
                }
                *(uint8_t *)v29 = 1;
                *(uint128_t *)v30 = local_158;
                *(uint128_t *)v8->f0xb0_64 = local_e8;
                *(uint128_t *)v8->f0xb8_64 = local_f8;
            continue_b22:
                v31 = v7 + 1;
                v7 = v31;
            } while (v7 < a1->f0xe_8);
            v6 = 1;
            v1 = local_1a0;
        } else {
            v6 = 0;
        }
    continue_b24:
        a1 = (void *)a1 + ((v6 != 0 ? 1 : (a1->f0xe_8 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4);
    } while ((uint64_t)a1 < v1);
    return;
}

int8_t sub_14476b840(struct s_14476b840_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    void *v3, *v4;
    uint64_t v11, v14;
    uint8_t v12, v43;
    bool v42;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = *(uint128_t *)a2;
        v3 = (void *)a1->f0x38_64;
        v4 = (void *)a1->f0x18_64;
        v5 = v_fsub32x4(*(uint128_t *)a3, v2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rcpps(v8);
        v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
        v11 = 0;
        for (;;) {
            v12 = *(uint8_t *)(v3 + v11 + 4);
            v13 = *(uint128_t *)(v4 + ((uint32_t)((uint64_t)v12 * 5) << 4));
            v14 = (uint32_t)((uint64_t)(uint8_t)(v12 + 1) * 5) << 4;
            v15 = v_fsub32x4(v13, v2);
            v16 = v_fsub32x4(*(uint128_t *)(v4 + v14), v13);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v5), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v_fmul32x4(v5, v15), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fmuladd32x4(v_fneg32x4(v19), v19, v_fmul32x4(v27, v8));
            v29 = v_fadd32x4(v22, v19);
            v30 = rcpps(v28);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v_fmuladd32x4(v19, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v27, v22))));
            v32 = v_fmul32x4(v_fmin_x86_32x4(v22, v29), v10);
            v33 = v_select32x4(v_fcmp_olt32x4(v32, v31), v_fmin_x86_32x4(v31, v_fmul32x4(v_fmax_x86_32x4(v22, v29), v10)), v32);
            v34 = rcpps(v27);
            v35 = v_fmul32x4(v_fcmp_olt32x4(0, v33) & v_fmin_x86_32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
            v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, v15), v16), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v39 = v_fadd32x4(v35, v_fmuladd32x4(v_fneg32x4(v16), v_fcmp_olt32x4(0, v38) & v_fmin_x86_32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v15)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = 0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            v43 = v42;
            if (v42) {
                return v43;
            }
            if (((uint64_t)v1 << 3) - 8 == v11) {
                return v43;
            }
            v11 = v11 + 8;
        }
    }
    return 0;
}

int8_t sub_14476ba80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_14476bac0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_14476bac0_32 *v1;
    void *v2, *v3, *v15, *v16;
    uint128_t v4, v5, v8, v11, v13, v14, v17, v18, v22;
    uint64_t v6, v12, v23;
    struct s_14476bac0_33 *v7;
    struct s_14476bac0_34 *v9;
    struct s_14476bac0_35 *v10;
    uint8_t v19;
    uint32_t v20;
    bool v21;
    struct s_14476bac0_36 *v24;
    uint8_t local_189;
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
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14476bac0_32 *)a9;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = *(uint128_t *)((void *)v1 + 16);
    v5 = *(uint128_t *)v3;
    local_138 = *(uint128_t *)v2;
    local_128 = v5;
    local_148 = v4;
    v6 = sub_14476ba80(&local_128, &local_138, &local_148);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    local_189 = v6;
    local_158 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_168 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v7 = (struct s_14476bac0_33 *)v1->f0x20_64;
    v8 = v7->f0x38_32;
    local_68 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_78 = *(uint128_t *)v3;
    local_88 = *(uint128_t *)v2;
    local_98 = *(uint128_t *)a1;
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_14476adb0(v7->f0x30_64, &local_a8, &local_98, &local_88, &local_78, &local_68, &local_158, &local_168, &local_188) == 0) {
        local_188 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v9 = (struct s_14476bac0_34 *)a9;
    local_b8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_c8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v10 = (struct s_14476bac0_35 *)v9->f0x20_64;
    v11 = v10->f0x38_32;
    local_d8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    local_e8 = *(uint128_t *)v3;
    local_f8 = *(uint128_t *)v2;
    local_108 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)a4;
    v12 = sub_14476adb0(v10->f0x30_64, &local_118, &local_108, &local_f8, &local_e8, &local_d8, &local_b8, &local_c8, &local_178);
    if ((uint8_t)v12 != 0) {
        v13 = local_178;
    } else {
        v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v14 = local_188;
    v6 = (v12 & 0xffffffffffffff00) | local_189;
    v15 = (void *)a11;
    v16 = (void *)a10;
    v17 = v_fmin_x86_32x4(v14, v13);
    if ((v_fcmp_une32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v15 = *(uint128_t *)v2;
        *(uint64_u *)v16 = 0;
    } else {
        v18 = *(uint128_t *)v3;
        v19 = a7;
        v20 = a8;
        v21 = (v_fcmp_uge32x4(v14, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        *(uint128_t *)v15 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v2, v18), v17, v18);
        v22 = *(uint128_t *)(v21 ? (uint64_t)&local_168 : (uint64_t)&local_c8);
        v23 = v9->f0x20_64;
        v24 = *(ptr_u *)v16;
        *(uint128_t *)v24 = *(uint128_t *)(v21 ? (uint64_t)&local_158 : (uint64_t)&local_b8);
        *(uint128_t *)((void *)v24 + 16) = v22;
        v24->f0x20_64 = v23;
        v24->f0x28_8 = v19 - v21;
        v24->f0x2c_32 = v20;
    }
    return v6;
}

void sub_14476bd90(struct s_14476bd90_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint8_t v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a10;
    v4 = (void *)a11;
    v5 = (void *)a8;
    v6 = (void *)a9;
    v7 = a6;
    if (a2 >= 0) {
        v8 = (uint64_t)(uint32_t)a2 * 48;
        v9 = a1->f0x8_64 + v8;
        if ((uint32_t)((uint64_t)v7 - 1) == *(uint8_t *)(v9 + 40)) {
            *(uint128_t *)v6 = *(uint128_t *)v9;
            *(uint128_t *)v5 = v_fmuladd32x4(*(uint128_t *)(a1->f0x8_64 + v8 + 16), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v6);
            goto L_14476be4c;
        }
    }
    v10 = *(uint64_u *)a4 + ((uint64_t)(uint32_t)((uint64_t)v7 - 1) << 4);
    *(uint128_t *)v6 = *(uint128_t *)v10;
    *(uint128_t *)v5 = *(uint128_t *)v10;
L_14476be4c:
    if (a1->f0x4_32 > a3) {
        v11 = (uint64_t)a3 * 48;
        v12 = a1->f0x8_64 + v11;
        if (*(uint8_t *)(v12 + 40) == v7) {
            *(uint128_t *)v4 = *(uint128_t *)v12;
            *(uint128_t *)v3 = v_fmuladd32x4(*(uint128_t *)(a1->f0x8_64 + v11 + 16), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v4);
            goto L_14476beb3;
        }
    }
    v13 = *(uint64_u *)a4 + ((uint32_t)v7 << 4) + 16;
    *(uint128_t *)v4 = *(uint128_t *)v13;
    *(uint128_t *)v3 = *(uint128_t *)v13;
L_14476beb3:
    v14 = *(uint128_t *)v6;
    v15 = *(uint128_t *)(*(uint64_u *)a4 + ((uint32_t)v7 << 4));
    v16 = v_fsub32x4(*(uint128_t *)v4, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v15, v14)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = *(uint32_u *)(*(uint64_u *)v1 + ((uint64_t)v7 << 2));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fsub32x4(v_fmuladd32x4(v16, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14), v15);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v24));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25);
    *(uint128_t *)v2 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v29), v_fmul32x4(v31, v24), v_select32x4(v_fcmp_olt32x4(v29, 0), v_fmul32x4(v31, 0), v25)), v15);
    return;
}

void sub_14476bfd0(struct s_14476bfd0_0 *a1, struct s_14476bfd0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v13, v14, v15, v54, v57, v90, v98, v100, v104, v127, v143;
    uint32_t v2, v3, v7, v8, v28, v38, v44, v45, v46, v60, v64, v65, v75, v77, v84, v86, v92, v107, v108,
        v113, v123, v125, v141, v142;
    uint64_t v4, v5, v6, v9, v11, v16, v17, v18, v20, v21, v22, v23, v24, v37, v42, v47, v49, v50, v52,
        v58, v61, v66, v67, v68, v69, v70, v71, v72, v73, v74, v83, v85, v103, v105, v110, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v132, v133;
    void *v10, *v27, *v31, *v48, *v51, *v62, *v76, *v78, *v79, *v80, *v82, *v89, *v111, *v124, *v126,
        *v128, *v129, *v131, *v135;
    struct s_14476bfd0_34 *v12;
    struct s_14507f510_2 *v19;
    struct s_14476bfd0_35 *v25;
    struct s_14476bfd0_36 *v26;
    uint128_t v29, v32, v33, v34, v35, v36, v40, v41, v63, v91, v93, v94, v112, v136, v137, v138;
    int32_t v30, v53, v55, v56, v99, v101, v102;
    struct s_14476bfd0_37 *v39;
    struct s_14507f510_2 *v43;
    struct s_14476bfd0_39 *v59;
    v256_t v81, v87, v88, v130, v134;
    float v95, v96, v139, v140;
    struct s_14476bfd0_40 *v97;
    struct s_14476bfd0_42 *v106;
    int64_t v109;
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[12];
    uint8_t local_170[12];
    uint8_t local_160[12];
    uint8_t local_150[56];
    uint8_t local_118[80];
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a1->f0x44_8 & 0xfe;
    *(uint64_u *)&local_118[24] = a3;
    *(ptr_u *)&local_118[56] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&local_118[56] + 20);
    v3 = v2 & 0xff;
    *(uint64_u *)&local_118[16] = v3;
    if (v3 == 0) {
        v4 = 0;
        v5 = (uint64_t)local_338;
        v6 = 0;
    } else {
        v7 = (uint32_t)(uint8_t)v2 << 2;
        __chkstk();
        v4 = (uint64_t)local_338 - ((v7 + 15) & 0xfffffff0);
        v5 = v4;
        v6 = v7;
    }
    *(uint64_u *)&local_118[64] = v4;
    memset(v4, 0, v6);
    v8 = *(uint32_u *)(*(uint64_u *)&local_118[56] + 84);
    if (v8 == 0) {
        v9 = __clobbered_rcx;
        v10 = *(ptr_u *)&local_118[64];
    } else {
        v11 = *(uint64_u *)&local_118[56];
        *(ptr_u *)&local_150[48] = a2;
        v12 = *(ptr_u *)(v11 + 88);
        *(ptr_u *)&local_118[48] = (void *)v12 + (uint64_t)v8 * 36;
        *(uint32_u *)&local_118[72] = (uint32_t)*(uint64_u *)&local_118[16] - 1;
        do {
            if (v12->f0xd_8 == 255 || v12->f0x15_8 == 255) {
                return;
            }
            v13 = v12->f0x14_8;
            v14 = v12->f0xc_8;
            v15 = v13 - v14;
            if (v15 != 255) {
                v16 = (uint8_t)(v15 + 1);
                *(uint64_u *)&local_118[32] = v16;
                v17 = (uint32_t)((v16 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v18 = v5 - v17;
                __chkstk();
                v5 = v18 - v17;
                v19 = *(ptr_u *)&local_118[56];
                *(uint64_u *)&local_118[40] = v5;
                v20 = v5 - 16;
                *(uint64_u *)v20 = v5;
                sub_14507f510(v14, v13, v19, v18, __unset(stack_28));
                v21 = 0;
                v10 = *(ptr_u *)&local_118[64];
                v9 = __clobbered_rcx;
                do {
                    v22 = v21 + v12->f0xc_8;
                    v23 = v21 << 2;
                    v24 = (uint8_t)v22;
                    *(float_u *)(v10 + (v24 << 2)) = f32_max_x86(-0.05f + v12->f0x8_f32 - v12->f0x10_f32 + *(float_u *)(v18 + v23) + *(float_u *)(*(uint64_u *)&local_118[40] + v23), 0.0f);
                    if ((uint8_t)v22 == v12->f0x14_8) goto continue_b23;
                    v25 = *(ptr_u *)&local_118[56];
                    v9 = v25->f0x168_64;
                    v26 = (struct s_14476bfd0_36 *)sub_145369a20(v9, *(uint8_t *)(v25->f0x38_64 + (v24 << 3) + 7));
                    if (v26 == NULL) {
                        v10 = *(ptr_u *)&local_118[64];
                        goto continue_b23;
                    }
                    v27 = *(ptr_u *)*(uint64_u *)&local_118[24];
                    v28 = (uint8_t)v22;
                    v29 = *(uint128_t *)(v27 + (v28 << 4));
                    v30 = (uint8_t)(v22 + 1);
                    v31 = v27 + (uint32_t)(v30 << 4);
                    v32 = *(uint128_t *)v31;
                    if ((uint8_t)v22 == 0) {
                        v33 = v29;
                    } else {
                        v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v32, *(uint128_u *)(v27 + ((uint64_t)(v28 - 1) << 4))));
                    }
                    if (*(int32_u *)&local_118[72] <= v30) {
                        v34 = v32;
                    } else {
                        v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, *(uint128_u *)(v31 + 16)));
                    }
                    v35 = *(uint128_t *)((void *)v26 + 16);
                    local_1d8 = v33;
                    local_1e8 = v29;
                    local_1c8 = v35;
                    if ((uint8_t)sub_14476ba80(&local_1e8, &local_1d8, &local_1c8) == 0) {
                        local_1a8 = v34;
                        local_1b8 = v32;
                        local_198 = v35;
                        if ((uint8_t)sub_14476ba80(&local_1b8, &local_1a8, &local_198) == 0) {
                            v10 = *(ptr_u *)&local_118[64];
                            v9 = (uint64_t)&local_1b8;
                            goto continue_b23;
                        }
                    }
                    v36 = v26->f0x38_32;
                    local_2b8 = v32;
                    local_2a8 = v34;
                    local_298 = v29;
                    local_288 = v33;
                    local_2c8 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    v37 = v26->f0x30_64;
                    *(ptr_u *)(v5 - 24) = local_118;
                    *(ptr_u *)v20 = local_338;
                    *(ptr_u *)(v5 - 32) = &local_2f8;
                    *(ptr_u *)(v5 - 40) = &local_2c8;
                    *(ptr_u *)(v5 - 48) = &local_2b8;
                    if ((uint8_t)sub_14476adb0(v37, &local_288, &local_298, &local_2a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48)) == 0) {
                        v9 = __clobbered_rcx;
                    } else {
                        v9 = *(uint64_u *)&local_150[48];
                        v38 = *(uint32_u *)(v9 + 4);
                        if (v38 != *(uint32_u *)v9) {
                            v39 = *(ptr_u *)&local_150[48];
                            v40 = *(uint128_t *)local_118;
                            v41 = local_2f8;
                            v9 = v39->f0x8_64;
                            v39->f0x4_32 = v38 + 1;
                            v42 = v9 + (uint64_t)v38 * 48;
                            *(uint128_t *)v42 = v41;
                            *(uint128_t *)(v42 + 16) = v40;
                            *(ptr_u *)(v42 + 32) = v26;
                            *(uint8_t *)(v42 + 40) = v22;
                            *(uint32_u *)(v42 + 44) = 0xffffffff;
                        }
                    }
                    v10 = *(ptr_u *)&local_118[64];
                continue_b23:
                    v21 = v21 + 1;
                } while (*(uint64_u *)&local_118[32] != v21);
            } else {
                v43 = *(ptr_u *)&local_118[56];
                *(uint64_u *)(v5 - 16) = 0;
                sub_14507f510(v14, v13, v43, 0, __unset(stack_28));
                v9 = __clobbered_rcx;
                v10 = *(ptr_u *)&local_118[64];
            }
            v12 = (void *)v12 + 36;
        } while ((uint64_t)v12 != *(uint64_u *)&local_118[48]);
        a2 = *(ptr_u *)&local_150[48];
    }
    if (a2->f0x4_32 == 0) {
        return;
    }
    v44 = *(uint64_u *)&local_118[16];
    *(uint32_u *)&local_118[32] = 0;
    *(uint32_u *)&local_150[40] = v44 - 2;
    v45 = (v9 & 0xffffffffffffff00) | 1;
    v46 = 1;
    do {
        *(uint32_u *)&local_150[44] = v45;
        if (v46 == 0) goto continue_b67;
        v47 = 0;
        do {
            v48 = (void *)a2->f0x8_64;
            v49 = (uint32_t)v47;
            v50 = v49 * 48;
            v51 = v48 + v50;
            if (*(int32_u *)(v51 + 44) < *(int32_u *)&local_118[32]) {
                if ((uint32_t)v47 == 0) {
                    v52 = v49;
                    v53 = 1;
                } else {
                    v52 = (uint64_t)(uint32_t)(v47 - 1) * 48;
                    v53 = (uint32_t)*(uint8_t *)(v48 + v52 + 40) + 1;
                }
                v54 = *(uint8_t *)(v51 + 40);
                v55 = (uint64_t)v54 - 3;
                v56 = v55 > v53 ? v55 : v53;
                if ((uint8_t)v56 <= v54) {
                    *(uint64_u *)&local_150[16] = v50;
                    *(ptr_u *)&local_118[40] = v51;
                    *(ptr_u *)&local_118[48] = v51;
                    *(uint32_u *)&local_150[36] = v56;
                    *(uint32_u *)&local_150[32] = v47 - 1;
                    *(uint64_u *)&local_150[24] = (uint32_t)(v47 + 1);
                    *(uint64_u *)&local_118[72] = v49;
                    v57 = v54;
                    for (;;) {
                        v58 = v57;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_118[56] + 24) + ((uint32_t)(v58 * 5) << 4) + 64) != 0) break;
                        v59 = *(ptr_u *)&local_118[24];
                        v60 = *(uint64_u *)&local_118[16];
                        v61 = (uint32_t)v57 << 4;
                        v62 = (void *)v59->f0x0_64;
                        v63 = *(uint128_t *)(v62 + v61);
                        *(ptr_u *)local_180 = v10;
                        *(uint32_u *)&local_180[8] = v60;
                        v64 = v59->f0x8_32;
                        *(ptr_u *)local_170 = v62;
                        *(uint32_u *)&local_170[8] = v64;
                        v65 = *(uint32_u *)&local_150[32];
                        v66 = v5 - 56;
                        *(uint8_t *)v66 = v57;
                        v67 = v5 - 16;
                        *(ptr_u *)v67 = local_268;
                        v68 = v5 - 24;
                        *(ptr_u *)v68 = local_258;
                        v69 = v5 - 32;
                        *(ptr_u *)v69 = local_248;
                        v70 = v5 - 64;
                        *(ptr_u *)v70 = local_180;
                        v71 = v5 - 40;
                        *(ptr_u *)v71 = local_318;
                        v72 = v5 - 48;
                        *(ptr_u *)v72 = local_328;
                        sub_14476bd90(a2, v65, v47, local_170, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                        *(ptr_u *)local_118 = &local_2f8;
                        v73 = v61 + v59->f0x0_64;
                        v74 = *(uint64_u *)&local_118[48];
                        local_278 = v63;
                        v75 = *(uint32_u *)&local_118[32];
                        *(uint64_u *)v67 = v73;
                        *(uint64_u *)v69 = v74;
                        *(uint8_t *)v72 = v57;
                        *(ptr_u *)v66 = local_328;
                        *(ptr_u *)v68 = local_118;
                        *(ptr_u *)v70 = &local_278;
                        *(uint32_u *)v71 = v75;
                        if ((uint8_t)sub_14476bac0(local_318, local_248, local_258, local_268, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) == 0) {
                            v10 = *(ptr_u *)&local_118[64];
                            break;
                        }
                        v76 = *(ptr_u *)local_118;
                        v10 = *(ptr_u *)&local_118[64];
                        if (v76 != NULL) {
                            v77 = a2->f0x4_32;
                            if (v77 == a2->f0x0_32) goto continue_b46;
                            v78 = (void *)a2->f0x8_64;
                            if (v77 != (uint32_t)v47) {
                                v79 = v78 + (uint64_t)v77 * 48;
                                v80 = v78 + (uint64_t)(v77 - 1) * 48;
                                v81 = *(v256_u *)v80;
                                v82 = v78 + *(uint64_u *)&local_150[16];
                                *(v256_u *)(v79 + 16) = *(v256_u *)(v80 + 16);
                                *(v256_u *)v79 = v81;
                                v83 = (uint64_t)v79 - (uint64_t)v82 - 48;
                                memmove(v79 - v83, v82, v83);
                                v84 = a2->f0x4_32 + 1;
                                v10 = *(ptr_u *)&local_118[64];
                            } else {
                                v85 = *(uint64_u *)&local_150[24];
                                v84 = v85;
                                v82 = v78 + v85 * 48 - 48;
                            }
                            a2->f0x4_32 = v84;
                            v86 = *(uint64_u *)&local_118[72];
                            *(uint64_u *)&local_118[40] = *(uint64_u *)&local_118[40] + 48;
                            v87 = *(v256_u *)v76;
                            v88 = *(v256_u *)(v76 + 16);
                            *(uint64_u *)&local_118[72] = v86 + 1;
                            *(v256_u *)(v82 + 16) = v88;
                            *(v256_u *)v82 = v87;
                        }
                    continue_b46:
                        v89 = v10 + (v58 << 2);
                        v90 = *(uint32_u *)&local_150[36];
                        v91 = v_fsub32x4(v63, *(uint128_u *)(*(uint64_u *)*(uint64_u *)&local_118[24] + v61));
                        v92 = v58 - 1;
                        v93 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                        v96 = as_f32(rsqrtss(as_u32(v95)));
                        *(float_u *)v89 = f32_max_x86(*(float_u *)v89 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v95) & as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * v95, 0.5f), v96, v96) * v95)), 0.0f);
                        if ((uint8_t)v92 < v90) break;
                        v57 = v92;
                    }
                } else {
                    *(ptr_u *)&local_118[40] = v51;
                    *(uint64_u *)&local_118[72] = v49;
                }
                v97 = *(ptr_u *)&local_118[40];
                v98 = v97->f0x28_8;
                if (*(uint32_u *)&local_118[72] >= a2->f0x4_32 - 1) {
                    v99 = *(uint32_u *)&local_150[40];
                } else {
                    v99 = *(uint8_t *)(a2->f0x8_64 + (uint64_t)((uint32_t)*(uint64_u *)&local_118[72] + 1) * 48 + 40);
                }
                v100 = v98 + 1;
                v101 = (uint64_t)v100 + 3;
                v102 = v101 < v99 ? v101 : v99;
                if ((uint8_t)v102 >= v100) {
                    v103 = *(uint64_u *)&local_118[72];
                    *(uint32_u *)&local_118[48] = v102;
                    v104 = v100;
                    for (;;) {
                        v105 = v104;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_118[56] + 24) + ((uint32_t)(v105 * 5) << 4) + 64) != 0) break;
                        v106 = *(ptr_u *)&local_118[24];
                        v107 = *(uint64_u *)&local_118[16];
                        v108 = v103 + 1;
                        v109 = v108;
                        v110 = (uint32_t)v104 << 4;
                        v111 = (void *)v106->f0x0_64;
                        v112 = *(uint128_t *)(v111 + v110);
                        *(ptr_u *)local_160 = v10;
                        *(uint32_u *)&local_160[8] = v107;
                        v113 = v106->f0x8_32;
                        *(ptr_u *)local_150 = v111;
                        *(uint32_u *)&local_150[8] = v113;
                        v114 = v5 - 56;
                        *(uint8_t *)v114 = v104;
                        v115 = v5 - 24;
                        *(ptr_u *)v115 = local_218;
                        v116 = v5 - 32;
                        *(ptr_u *)v116 = local_208;
                        v117 = v5 - 48;
                        *(ptr_u *)v117 = local_238;
                        v118 = v5 - 16;
                        *(ptr_u *)v118 = local_308;
                        v119 = v5 - 40;
                        *(ptr_u *)v119 = local_1f8;
                        v120 = v5 - 64;
                        *(ptr_u *)v120 = local_160;
                        sub_14476bd90(a2, (uint32_t)v103, v108, local_150, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                        *(ptr_u *)local_118 = &local_2f8;
                        v121 = v110 + v106->f0x0_64;
                        local_228 = v112;
                        v122 = *(uint64_u *)&local_118[40];
                        v123 = *(uint32_u *)&local_118[32];
                        *(uint64_u *)v118 = v121;
                        *(uint8_t *)v117 = v104;
                        *(ptr_u *)v115 = local_118;
                        *(ptr_u *)v114 = local_238;
                        *(ptr_u *)v120 = &local_228;
                        *(uint64_u *)v116 = v122;
                        *(uint32_u *)v119 = v123;
                        if ((uint8_t)sub_14476bac0(local_1f8, local_208, local_218, local_308, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) == 0) {
                            v10 = *(ptr_u *)&local_118[64];
                            break;
                        }
                        v124 = *(ptr_u *)local_118;
                        v10 = *(ptr_u *)&local_118[64];
                        if (v124 != NULL) {
                            v125 = a2->f0x4_32;
                            if (v125 != a2->f0x0_32) {
                                v126 = (void *)a2->f0x8_64;
                                v127 = *(uint32_u *)&local_118[48];
                                if (v125 != v108) {
                                    v128 = v126 + (uint64_t)v125 * 48;
                                    v129 = v126 + (uint64_t)(v125 - 1) * 48;
                                    v130 = *(v256_u *)v129;
                                    v131 = v126 + v109 * 48;
                                    v132 = (uint64_t)v128 - (uint64_t)v131 - 48;
                                    *(v256_u *)(v128 + 16) = *(v256_u *)(v129 + 16);
                                    *(v256_u *)v128 = v130;
                                    memmove(v128 - v132, v131, v132);
                                    v133 = a2->f0x4_32 + 1;
                                    v10 = *(ptr_u *)&local_118[64];
                                } else {
                                    v133 = (uint32_t)v103 + 2;
                                    v131 = v126 + v133 * 48 - 48;
                                }
                                a2->f0x4_32 = v133;
                                *(uint64_u *)&local_118[40] = *(uint64_u *)&local_118[40] + 48;
                                v134 = *(v256_u *)v124;
                                *(v256_u *)(v131 + 16) = *(v256_u *)(v124 + 16);
                                *(v256_u *)v131 = v134;
                                goto continue_b62;
                            }
                        }
                        v109 = (uint32_t)v103;
                        v127 = *(uint32_u *)&local_118[48];
                    continue_b62:
                        v135 = v10 + (v105 << 2);
                        v136 = v_fsub32x4(v112, *(uint128_u *)(*(uint64_u *)*(uint64_u *)&local_118[24] + v110));
                        v104 = v105 + 1;
                        v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                        v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)));
                        v140 = as_f32(rsqrtss(as_u32(v139)));
                        *(float_u *)v135 = f32_max_x86(*(float_u *)v135 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v139) & as_u32(f32_fma(f32_fma(-0.5f, v140 * v140 * v139, 0.5f), v140, v140) * v139)), 0.0f);
                        if (v104 > v127) break;
                        v103 = (uint32_t)v109;
                    }
                }
                v49 = *(uint64_u *)&local_118[72];
            }
            v141 = a2->f0x4_32;
            v142 = (uint32_t)v49 + 1;
            v47 = v142;
        } while (v142 < v141);
        v46 = v141;
    continue_b67:
        v143 = *(uint8_t *)&local_150[44] & 1;
        *(uint32_u *)&local_118[32] = 1;
        v45 = 0;
    } while (v143 != 0);
    return;
}
