#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197a730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400050a0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004b660.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073530.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14013b010.h"
#include "unsorted/140155f70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140369600.h"
#include "unsorted/1403696c0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140437050.h"
#include "unsorted/140437100.h"
#include "unsorted/140437190.h"
#include "unsorted/1405e5f00.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/14084bc00.h"
#include "unsorted/140960800.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/140ce98c0.h"
#include "unsorted/140ce9900.h"
#include "unsorted/140cea7c0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d85ed0.h"
#include "unsorted/141063c80.h"
#include "unsorted/14114a130.h"
#include "unsorted/14114a230.h"
#include "unsorted/14114a470.h"
#include "unsorted/1411625e0.h"
#include "unsorted/1411fe560.h"
#include "unsorted/141215d60.h"
#include "unsorted/1412905c0.h"
#include "unsorted/1412f6600.h"
#include "unsorted/1413b7360.h"
#include "unsorted/1413f8450.h"
#include "unsorted/141407ea0.h"
#include "unsorted/14159e7c0.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/1415c2160.h"
#include "unsorted/1415c21d0.h"
#include "unsorted/1418175e0.h"
#include "unsorted/14197bed0.h"
#include "unsorted/14197bee0.h"
#include "unsorted/141b6f160.h"
#include "unsorted/142680800.h"
#include "unsorted/1433ec150.h"
#include "unsorted/143be3810.h"
#include "unsorted/144892980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da3550.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e7d3e0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ed8740.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f62210.h"
#include "unsorted/144f82c90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fbbe40.h"
#include "unsorted/144ffea40.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145227760.h"
#include "unsorted/14522c450.h"
#include "unsorted/14523f870.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/14526d8a0.h"
#include "unsorted/1452ec1a0.h"
#include "unsorted/1452feab0.h"
#include "unsorted/14531da30.h"
#include "unsorted/145461e90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ed4a70.h"

void sub_14197a730(struct s_14197a730_0 *a1)
{
    uint64_t rbp;
    struct s_14197a730_32 *v1, *v5, *v51, *v55;
    struct s_14197a730_33 *v2;
    bool v3, v26;
    struct s_14197a730_34 *v4;
    uint32_t v6, v7, v12, v18, v20, v21, v29, v31, v53;
    uint8_t v8, v9, v13, v16, v17, v25, v49, v50, v56;
    uint64_t v10, v14, v15, v23, v47, v52, v54;
    uint128_t v11, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46;
    struct s_14197a730_35 *v19;
    void *v22, *v24, *v28;
    struct s_1413b7360_0 *v27;
    struct s_14197a730_36 *v30;
    v256_t v44;
    struct s_14197a730_37 *v48;
    uint8_t local_d6;
    uint8_t local_d5;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[64];

    v1 = (struct s_14197a730_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14197a730_33 *)v1->f0x0_64;
    if (a1->f0xc4_32 == 1) {
        sub_14197ae30(a1, a1->f0xcc_64);
        sub_14114a230(a1, v2, 0);
        sub_140437190(a1);
    }
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_14197a730_34 *)sub_144e59150(v2->f0x9c_32);
        if (v4 != NULL) {
            if ((v4->f0x10_8 & 2) != 0) {
                if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(a1->f0x18_64)), (uint8_t)a1->f0xfc_32) != 0) {
                    return;
                }
                if (*(uint32_u *)(a1->f0x28_64 + 12) != 1) {
                    return;
                }
                sub_14114a230(a1, v2, 0);
                sub_140437190(a1); return;
            }
        }
    }
    v5 = (struct s_14197a730_32 *)a1->f0x28_64;
    v6 = v5->f0x8_32;
    v7 = v5->f0xc_32;
    v8 = ((uint8_t)v6 & 0xa) != 0;
    v9 = v8;
    v10 = sub_14526df80(((struct s_1403693c0_0 *)(a1->f0x18_64)), (uint8_t)a1->f0xfc_32);
    local_cc = v6;
    v11 = v_eq32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0) & u128(0x800000010, 0xc00000001), 0);
    v12 = movemask32x4(v11);
    if (((uint8_t)v12 & 1) == 0) {
        v13 = 0;
    } else {
        if (v7 == 6) {
            v14 = sub_1433ec9f0(a1->f0xc4_32);
        } else {
            v14 = v7;
        }
        v13 = (uint32_t)v14 < 2;
    }
    v15 = a1->f0xcc_64;
    local_d5 = v10;
    v16 = (((uint8_t)v12 & 2) >> 1) & (uint8_t)v10;
    v17 = v16;
    sub_14197ae30(a1, v15);
    sub_14525fbb0(local_c8);
    a1->f0xcc_64 = *(uint64_u *)local_c8;
    v18 = a1->f0xc0_32;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) == 0) {
            if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = v20 * v19->f0x8_32;
                    local_d6 = v8;
                    v24 = ((char *)(v22)) + v23;
                    v25 = ((a1->f0xfc_8 & 1) == 0) | v3;
                    v26 = v25 != 0;
                    if (v26) {
                        local_d0 = 0;
                        local_d4 = 0;
                    } else {
                        sub_1403696c0(a1, local_c8);
                        local_d0 = *(uint32_u *)local_c8;
                        if (v13 != 0) {
                            local_d4 = 0;
                        } else {
                            v27 = (struct s_1413b7360_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v24)) + 156));
                            local_d4 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                            if (v27 != NULL) {
                                sub_1413b7360(v27, v2, 2, 0);
                            }
                        }
                    }
                    v28 = ((char *)(v24)) + 156;
                    v29 = *(uint32_u *)v28;
                    if (sub_144eaa5a0(v29) != 0) {
                        sub_1412f69b0(((struct s_1401eadd0_0 *)(sub_14523f870(v29))), -4.0f, 0, 0);
                    } else {
                        sub_14197adf0(a1);
                    }
                    v30 = (struct s_14197a730_36 *)sub_144ed8740(*(uint32_u *)v28);
                    v31 = local_d4;
                    if (v30 != NULL) {
                        if ((uint8_t)sub_144ffea40(v30->f0x54_32) == 0) {
                            sub_145461e90(((struct s_1400016d0_33 *)(v24)), 1, 0);
                        }
                    } else {
                        sub_145461e90(((struct s_1400016d0_33 *)(v24)), 1, 0);
                    }
                    if (v13 != 0) {
                        sub_14197baf0(((struct s_1400016d0_33 *)(v24)), (uint32_t)((rbp & 0xffffffffffffff00) | v25));
                        v9 = local_d6;
                    } else {
                        if (((uint8_t)(v11 >> 64) & 1) == 0) {
                            v32 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
                                v33 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                                v34 = a1->f0xbc_32;
                                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                                v36 = v_fadd32x4(v33, v33);
                                v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                                v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                                v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                                v40 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                                v41 = v_fmuladd32x4(v38, v36, v_fmul32x4(v39, v35));
                                v42 = v_fmuladd32x4(v_fneg32x4(v35), v40, v_fmul32x4(v37, v36));
                                v43 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v44 = *(v256_u *)(((char *)(v24)) + 64);
                                *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)(v24)) + 96);
                                *(v256_u *)local_c8 = v44;
                                *(uint128_t *)local_c8 = v_shuffle32x4(v42, v_shuffle32x4(v43, v41, 0, 5, 2, 3), 4, 5, 2, 3);
                                v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v46 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v32));
                                v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                                *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
                                *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_c8[16], 0, 1, 2, 7);
                                *(uint128_t *)&local_c8[32] = v_shuffle32x4(v_shuffle32x4(v43, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_c8[32], 0, 1, 2, 7);
                                VCALL(v24, 46)(v24, local_c8, 1, 1, 1);
                            }
                        }
                        v48 = (struct s_14197a730_37 *)sub_144dd11e0(*(uint32_u *)v28);
                        if (v48 != NULL) {
                            ((struct class_146535450 *)((struct class_146535450 *)v48))->vf48(*(uint8_t *)&g_149fedda8);
                            if (*(int8_t *)(a1->f0x10_64 + 20) < 0) {
                                ((struct class_146528920 *)((struct class_146528920 *)v48))->vf59(1, 0, 0);
                            }
                            v48->f0x305_8 = v48->f0x305_8 & 0xf7;
                        }
                        if (v7 == 0) {
                            v9 = local_d6;
                        } else {
                            v49 = local_d5;
                            if (v49 == 0) {
                                v50 = 0;
                            } else {
                                v50 = (*(uint8_t *)(a1->f0x28_64 + 8) & 0x20) >> 5;
                            }
                            if ((uint32_t)sub_14197b000(a1, ((struct s_1400016d0_33 *)(v24)), (v50 ^ 1) & v49, local_d0, (uint16_t)v31)   == 0) {
                                v9 = 1;
                                if (v50 == 0) {
                                    v17 = 0;
                                    goto L_b31;
                                }
                                sub_1415c2160(a1, ((struct class_1462e68f0 *)(v24)));
                                v17 = 0;
                                goto L_b31;
                            }
                            v51 = (struct s_14197a730_32 *)a1->f0x28_64;
                            if (v51 == NULL) {
                                v52 = 0;
                                v9 = local_d6;
                            } else {
                                v53 = v51->f0xc_32;
                                v9 = local_d6;
                                if (v53 == 6) {
                                    v52 = sub_1433ec9f0(a1->f0xc4_32);
                                } else {
                                    v52 = v53;
                                }
                            }
                            v17 = v16 & (((uint32_t)v52 & 0xfffffffe) != 4);
                        }
                    }
                    if (!v26) {
                        sub_14114a470(v2, v24, (uint16_t)local_d4);
                    }
                    if (v17 != 0) {
                        v54 = sub_14197b340(a1, v2, ((struct s_1400016d0_33 *)(v24)));
                        v17 = 1;
                        if ((uint32_t)v54 == 0) {
                            sub_14114a230(a1, v2, 0);
                            sub_140437190(a1);
                        }
                    }
                L_b31:
                    v55 = (struct s_14197a730_32 *)a1->f0x28_64;
                    if (v55->f0x58_64 == (uint64_t)v24) {
                        sub_14159e7c0(((struct s_14159e7c0_0 *)(((char *)((void *)v55)) + 48)), 0, 0, 0);
                    }
                }
            }
        }
    }
    sub_14114a230(a1, v2, 0);
    if (v7 == 0 && v17 == 0) {
        v56 = local_d5 & (uint8_t)((local_cc & 4) >> 2);
        local_d5 = v56;
        if (v56 != 0) {
            sub_140437100(a1);
        }
    }
    if (v9 != 0) {
        if (((uint8_t)(v11 >> 96) & 1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_14526df80(((struct s_1403693c0_0 *)(a1->f0x18_64)), (uint8_t)a1->f0xfc_32) != 0) {
        sub_140437050(a1);
    } else {
        sub_140437190(a1);
    }
    return;
}

int32_t sub_14197adf0(struct s_14197adf0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14197aec0(a1->f0xc0_32);
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x140_64))) != 0) {
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 320)));
    }
    return v1;
}

void sub_14197ae30(struct s_14197ae30_0 *a1, uint64_t a2)
{
    uint8_t local_40[16];
    uint8_t local_30[28];

    sub_140073530(((struct class_14670d520 *)(local_40)), a2, a2 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        if (sub_14197b120(((struct s_140014c20_0 *)(local_40)), *(uint32_u *)a1->f0x10_64) != 0) {
            *(uint64_u *)&local_30[16] = 0x200000000;
            *(uint64_u *)&local_30[8] = 0;
            *(uint32_u *)&local_30[24] = 0;
            *(uint32_u *)local_30 = *(uint32_u *)a1->f0x10_64;
            *(uint8_t *)&local_30[19] = 1;
            sub_14197b5b0(((struct s_140014c20_0 *)(local_40)), ((struct s_14197b5b0_1 *)(local_30)));
        }
        ((struct class_14670d520 *)((struct class_14670d520 *)local_40))->vf3();
    }
    return;
}

int32_t sub_14197aec0(uint32_t a1)
{
    struct s_14197aec0_32 *v1;
    uint32_t v2, v3, v6, v9, v10;
    void *v4;
    uint64_t v5;
    struct s_14197aec0_33 *v7;
    struct s_14197aec0_35 *v8;
    struct s_141063c80_0 *v11;
    struct s_14197aec0_34 *v12;
    uint8_t local_24[4];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (uint64_t)v4 + v2 * v1->f0x8_32 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_14197aec0_33 *)sub_1452feab0(v6);
    if (v7 != NULL) {
        v8 = (struct s_14197aec0_35 *)sub_144f3ea60(((void *)(v7->f0x70_64)), 1, 0);
        if (v8 == NULL) {
            v8 = (struct s_14197aec0_35 *)sub_144f3ea60(((void *)(v7->f0x78_64)), 1, 0);
            if (v8 == NULL) {
                v9 = v6;
                v10 = 0;
                goto L_b6;
            }
            v7 = NULL;
        }
        if (v8->f0xa70_32 != 0) {
            v9 = v6;
            v10 = 0;
        } else {
            v10 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            if ((v8->f0xc0_8 & 4) != 0) {
                v9 = v6;
            } else {
                v8->f0x519_8 = v8->f0x519_8 | 2;
                sub_1411fe560(v8, 1, 0, ((uint64_t)(local_24)));
                v9 = *(uint32_u *)v5;
            }
        }
    } else {
        v9 = v6;
        v10 = 0;
    }
L_b6:
    v11 = (struct s_141063c80_0 *)sub_1405e5f00(v9);
    if (v11 != NULL) {
        sub_141063c80(v11, 0, 0);
        v9 = *(uint32_u *)v5;
    }
    v12 = (struct s_14197aec0_34 *)sub_1452feab0(v9);
    if (v12 != NULL) {
        v12->f0x158_32 = 0x1ffff;
    }
    return v10;
}

int32_t sub_14197b000(struct s_14197b000_0 *a1, struct s_1433ed110_2 *a2, uint8_t a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1;
    struct s_14197b000_32 *v2;
    struct s_14197b000_33 *v3;
    uint32_t v4, v6, v8;
    uint64_t v5, v7, v10, v11, v12, v13;
    uint8_t v9;

    v1 = a5;
    v2 = (struct s_14197b000_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        return 2;
    }
    v3 = (struct s_14197b000_33 *)v2->f0x0_64;
    v4 = v2->f0xc_32;
    if (v4 != 6) {
        v5 = v4;
    } else {
        v5 = sub_1433ec9f0(a1->f0xc4_32);
        a4 = (uint32_t)a4;
    }
    v6 = (uint32_t)v5 - 1;
    if (v6 > 4) {
        return 2;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = sub_14197b340(a1, v3, a2);
        v8 = v7;
        v9 = 1;
        break;
    case 1:
        v10 = sub_1433eca10(a1, v3->f0x9c_32, ((struct class_1462e68f0 *)(a2)));
        v8 = v10;
        v9 = 0;
        break;
    case 2:
        v11 = sub_1433ed110(v3, *(uint32_u *)a1->f0x10_64, a2, a3);
        v8 = v11;
        v9 = 1;
        break;
    case 3:
        v12 = sub_1433ed1c0(a1, v3, a2, a4);
        v8 = v12;
        v9 = 0;
        break;
    case 4:
        v13 = sub_1433ed5a0(a1, v3, a2, a4);
        v8 = v13;
        v9 = 0;
        break;
    default:
        __unreachable();
    }
    if (v8 != 0) {
        return v8;
    }
    if (v9 == 0) {
        sub_14114a130(a1, 0, 0);
    } else {
        sub_14114a470(v3, a2, v1);
    }
    sub_14114a230(a1, v3, 0);
    sub_140437100(a1);
    sub_140437190(a1);
    return 0;
}

void *sub_14197b120(struct s_14197b120_0 *a1, uint32_t a2)
{
    struct s_14197b120_32 *v1;
    void *v2, *v5, *v9, *v20;
    struct s_14197b120_33 *v3;
    uint32_t v4, v7, v8, v11, v12, v13, v14, v15, v18, v19, v21;
    uint128_t v6, v10;
    uint64_t v16;
    struct s_14197b120_34 *v17;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_14197b120_32 *)local_30;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    sub_140240750(((struct class_1463cd830 *)(v1)), &local_30, a2, 1, 0);
    v3 = (struct s_14197b120_33 *)local_30;
    if (v3 == NULL) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    if ((uint32_t)VCALL(v3, 6)(v3)   != 4) {
        v2 = NULL;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    v3->f0x100_8 = 1;
    v4 = v1->f0x998_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x9a0_64;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & (v4 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 5520;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 344) != a2) goto continue_14197b23d;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b25;
                    v15 = *(uint32_u *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 5520 + (uint64_t)(v13 & 0xf) * 344 + 352);
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 == 0x1ffff) goto break_b25;
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) goto break_b25;
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) goto break_b25;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) goto break_b25;
                    v2 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
                    if (*(uint8_t *)(((char *)(v2)) + 48) != 4) goto break_b25;
                    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
                    return v2;
                continue_14197b23d:
                    v21 = (v12 - 1) & v12;
                    v12 = v21;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b25:
    v2 = (void *)sub_144892d90(v3->f0x110_32);
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int32_t sub_14197b340(struct s_14197b340_0 *a1, struct s_14197b340_1 *a2, struct s_14197b340_2 *a3)
{
    uint32_t v1, v8, v9, v10, v11, v19;
    uint64_t v2;
    struct s_14197b340_33 *v3;
    uint8_t v4, v6, v14, v15, v16, v17;
    struct s_14197b340_34 *v5;
    struct s_14197b340_35 *v7;
    struct s_14197b340_2 *v12;
    struct s_14197b340_37 *v13;
    struct s_14197b340_38 *v18;
    struct s_14197b340_39 *v20;
    uint8_t local_40[17];
    uint8_t local_2c;

    v1 = a3->f0xb4_32;
    if ((v1 & 0x3e) != 44) {
        if ((uint8_t)sub_144fbbe40(v1, a3->f0xcc_32) == 0) {
            return 2;
        }
    } else {
        sub_14509ce30(a3, 0, 0, 0);
        if (a1->f0x100_32 != 4) {
            sub_1415c2160(a1, ((struct class_1462e68f0 *)(a3)));
        } else {
            sub_1415c21d0(a1, ((struct class_1462e68f0 *)(a3)), 4);
        }
        v2 = sub_141215f80(((struct s_14114a330_1 *)(a1->f0xe8_64)));
        a3->f0x100_8 = (a3->f0x100_8 & 0xef) | ((uint8_t)v2 << 4);
    }
    v3 = (struct s_14197b340_33 *)sub_144fa4e80(a3->f0x9c_32);
    if (v3 != NULL) {
        sub_14003d990(v3->f0x10_32, v3->f0x108_32, &local_2c);
        if ((local_2c & 4) != 0) {
            return 0;
        }
    }
    v4 = a2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = a3->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v9 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000;
    v10 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v11 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v12 = (struct s_14197b340_2 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a3, 0);
    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v14 = v13->f0x8_8;
    v15 = v14;
    if (v12 == NULL) {
        v16 = 0;
        v17 = 1;
    } else {
        if (v14 == 0) {
            sub_1455db994();
            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a3 = v12;
            v15 = v18->f0x8_8;
        }
        v19 = v12->f0x98_32 & 0x40;
        v16 = v19 >> 1;
        v17 = v19 == 0;
    }
    *(uint32_u *)local_40 = (((uint32_t)v4 & 0x1f) << 17) | v8 | v9;
    *(uint32_u *)&local_40[4] = (((uint32_t)v6 & 0x1f) << 17) | v10 | v11;
    *(uint32_u *)&local_40[8] = 0;
    if (v15 == 0) {
        sub_1455db994();
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint8_t *)&local_40[12] = v16;
        if (v20->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_40[12] = v16;
    }
    *(uint16_u *)&local_40[13] = 256;
    *(uint8_t *)&local_40[15] = 0;
    *(uint8_t *)&local_40[16] = v17;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_40)));
    return 0;
}

void sub_14197b5b0(struct s_14197b5b0_0 *a1, struct s_14197b5b0_1 *a2)
{
    struct s_14197b5b0_32 *v1;
    uint32_t v2, v8, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v35,
        v36, v37, v40, v46, v47;
    struct s_14197b5b0_33 *v3;
    uint64_t v4, v5, v24, v30, v32, v39, v41, v42, v44, v48, v51, v52, v53, v54, v55, v56, v57;
    void *v6, *v9, *v15, *v31, *v33, *v38, *v43, *v49, *v50;
    struct s_14197b5b0_34 *v7;
    uint128_t v12, v16, v34, v45;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_48, a1->f0x8_32, 1);
    v1 = (struct s_14197b5b0_32 *)local_48;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    v2 = a2->f0x0_32;
    sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_48, v2, 1, 1);
    v3 = (struct s_14197b5b0_33 *)local_48;
    if (v3 == NULL) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    if ((uint8_t)VCALL(v3, 17)(v3)   == 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v4 = sub_144dd0bd0(v3->f0x110_32);
    v5 = a2->f0x8_64;
    if (v5 != 0 && v4 != v5) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v1->f0x8_64 == 0) {
        if ((uint32_t)VTCALL(v6, 6)(v3)   != 2) {
            if ((uint32_t)VCALL(v3, 6)(v3)   != 3) {
                if ((uint32_t)VCALL(v3, 6)(v3)   == 4) {
                    sub_1407cf8c0(v3, 0, 6, 0, 0);
                }
            } else {
                sub_140cea7c0(v3, 0, 6, 0, 0);
            }
        } else {
            sub_140ce9d70(v3, 0, 6, 0, 0);
        }
    } else {
        if ((uint8_t)VTCALL(v6, 14)(v3)   == 0) {
            VCALL(v3, 15)(v3);
        }
        sub_140ce98c0(v1, v3, ((struct s_140ce98c0_2 *)(a2)));
        if (a2->f0x12_8 == 1 && v1->f0xaa8_32 != 0) {
            v7 = (struct s_14197b5b0_34 *)v1->f0xab8_64;
            if (v7 != NULL) {
                v7->f0x150_8 = 1;
            }
        }
    }
    v8 = v1->f0x998_32;
    if (v8 == 0) {
        v9 = (void *)v1->f0x9a0_64;
        v10 = v8 << 4;
        v11 = v10;
    } else {
        v9 = (void *)v1->f0x9a0_64;
        v12 = (uint8_t)v2 & 0x7f;
        v13 = v2 >> 7;
        for (;;) {
            v14 = v13 & (v8 - 1);
            v15 = ((char *)(v9)) + (uint64_t)v14 * 5520;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + 16 + (uint64_t)v19 * 344) != v2) goto continue_14197b7e7;
                    v20 = v19 | (v14 << 4);
                    if (v20 == -1) {
                        v10 = v8 << 4;
                        v11 = v10;
                        goto L_b34;
                    }
                    v21 = v8 << 4;
                    if (v20 == v21) {
                        v11 = v20;
                        v10 = v20;
                        goto L_b34;
                    }
                    v11 = v20;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 5520 + (v11 & 0xf)))) {
                            v10 = v21;
                            goto L_b34;
                        }
                        v22 = v11 + 1;
                        if (v21 == v22) {
                            v10 = v21;
                            v11 = v10;
                            goto L_b34;
                        }
                        v11 = v22;
                    }
                continue_14197b7e7:
                    v23 = (v18 - 1) & v18;
                    v18 = v23;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
        v10 = v8 << 4;
        v11 = v10;
    }
L_b34:
    v24 = (uint64_t)(v11 >> 4) * 5520 + (v11 & 0xf) * 344;
    if (v24 == (uint64_t)(v8 & 0xfffffff) * 5520) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    sub_14084bc00(v1, ((struct s_14084bc00_1 *)(((char *)(v9)) + (v24 + 16) + 8)));
    if (v11 == v10) {
        v25 = v10 >> 4;
        v26 = v25;
        v27 = v10 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 5520 + (v11 & 0xf)))) goto continue_14197b875;
            v28 = v11;
            v25 = v28 >> 4;
            v26 = v25;
            v27 = v28 & 0xf;
            goto L_b45;
        continue_14197b875:
            v29 = v11 + 1;
            v11 = v29;
        } while (v10 != v11);
        v25 = v10 >> 4;
        v26 = v25;
        v27 = v10 & 0xf;
    }
    for (;;) {
    L_b45:
        v30 = v25;
        v31 = (void *)v1->f0x9a0_64;
        v32 = v30 * 5520;
        v33 = ((char *)(v31)) + v32;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
        v36 = v35 == 0 ? 16 : ctz32(v35);
        if (v25 != v26) {
            if (v36 == 0) break;
            v37 = v1->f0x998_32;
            local_4c = v27;
            v38 = ((char *)(v33)) + 16;
            v39 = 0;
            while ((v40 = (*(uint32_u *)v38 >> 7) & (v37 + 0x1ffffff), (v26 < v40 ? v37 : 0) + (v26 - v40) > v25 - v40 + (v25 < v40 ? v37 : 0))) {
                v39 = v39 + 1;
                if (v36 == v39) {
                    v41 = v36;
                    v27 = local_4c;
                    goto L_b54;
                }
                v38 = ((char *)(v38)) + 344;
            }
            v42 = local_4c;
            v43 = ((char *)(v31)) + (uint64_t)v26 * 5520;
            *(uint8_t *)(((char *)(v43)) + v42) = *(uint8_t *)(((char *)(v33)) + v39);
            v44 = v42 * 344 + (uint64_t)v43;
            *(uint32_u *)(v44 + 16) = *(uint32_u *)v38;
            sub_145ed4a70(((struct s_145ed4a70_0 *)(v44 + 24)), ((struct s_145ed4a70_0 *)(((char *)(v38)) + 8)));
            v33 = (void *)(v1->f0x9a0_64 + v32);
            v45 = *(uint128_t *)v33;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v41 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v41 = v36;
            v39 = v27;
        }
        v47 = v41 - 1;
        if (v47 != (uint32_t)v39) {
            v48 = (uint32_t)v39;
            *(uint8_t *)(((char *)(v33)) + v48) = *(uint8_t *)(((char *)(v33)) + v47);
            v49 = ((char *)(v33)) + (uint64_t)v47 * 344;
            v50 = ((char *)(v33)) + v48 * 344;
            *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)(((char *)(v49)) + 16);
            sub_145ed4a70(((struct s_145ed4a70_0 *)(((char *)(v50)) + 24)), ((struct s_145ed4a70_0 *)(((char *)(v49)) + 24)));
            v26 = v30;
            v27 = v47;
        } else {
            v26 = v30;
            v27 = v39;
        }
    L_b54:
        if ((uint32_t)v41 != 16) {
            v31 = (void *)v1->f0x9a0_64;
            break;
        }
        v25 = (v25 + 1) & (v1->f0x998_32 - 1);
    }
    v51 = v27;
    v52 = v51 * 344;
    v53 = (uint64_t)v26 * 5520 + (uint64_t)v31;
    *(uint8_t *)(v51 + v53) = 128;
    v54 = v52 + v53;
    v55 = *(uint64_u *)(v54 + 344);
    if (v55 != 0) {
        ((fn_t)v55)((v54 + 263) & 0xfffffffffffffff0, v52, v31);
    }
    v56 = *(uint64_u *)(v54 + 240);
    if (v56 != 0) {
        ((fn_t)v56)((v54 + 159) & 0xfffffffffffffff0);
    }
    v57 = *(uint64_u *)(v54 + 136);
    if (v57 != 0) {
        ((fn_t)v57)((v54 + 55) & 0xfffffffffffffff0);
    }
    v1->f0x99c_32 = v1->f0x99c_32 - 1;
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_14197baf0(struct s_14197baf0_0 *a1, uint32_t a2)
{
    struct s_14197baf0_33 *v1;
    struct s_14197baf0_34 *v2;
    struct s_142696bd0_0 *v3;
    struct s_14197baf0_35 *v4;
    uint32_t v5, v7;
    struct s_144f82c90_0 *v6;
    struct s_14197bed0_0 *v8;
    uint64_t v9, v10, v11, v12, v15, v16, v19, v20, v23;
    uint128_t v13, v14, v17, v18, v21, v22, v25, v28, v29, v30, v31, v32, v36, v37, v38;
    void *v24, *v33;
    float v26, v27, v34, v35;
    struct s_14197bee0_0 *v39;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14197baf0_33 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_14197baf0_34 *)sub_144e258f0(a1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450f0660(((struct s_1401f2f70_45 *)(v2->f0x1a8_64)), v2->f0x1b8_8) != 0) {
            v3 = (struct s_142696bd0_0 *)sub_144e258f0(a1);
            sub_142696bd0(v3);
        }
    }
    if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        sub_14531dd40(a1, 0, 0, 0);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf104();
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf61(0, 0, 0);
    }
    v4 = (struct s_14197baf0_35 *)sub_14522c450(a1->f0x9c_32);
    if (v4 != NULL && v4->f0x10_64 != 0) {
        sub_1413f8450(a1, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_144f82c90_0 *)sub_144faf160(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144f82c90(v6) == 0) {
            v7 = v5;
        } else {
            sub_140156410(v5);
            v7 = a1->f0x9c_32;
        }
    } else {
        v7 = v5;
    }
    sub_1415a7a10(*(uint64_u *)(sub_1450bb780(v7) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
    v8 = (struct s_14197bed0_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v8 != NULL) {
        sub_14197bed0(v8);
    }
    if ((uint8_t)a2 == 0) {
        return;
    }
    if (!(*(float_u *)&g_14abbef4c > 0.0f)) {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = v_fmul32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)(uint32_t)v10, (uint16_t)v11, 16, 16), (uint16_t)v12, 32, 16) & u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff), u128(0x8080010080800504, 0x8080030280800100))), u128(0x39f001e039f001e0, 0x39f001e039f001e0));
        ((void (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)a1, local_78,   &v14);
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v14) * 3.051851e-5f);
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v14) * -0.5f);
        v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        v21 = insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v19, 32, 32), (uint32_t)v20, 64, 32);
        *(uint64_u *)&g_146df5b88 = v20;
        v22 = v_fmuladd32x4(v_sitof32x4(v_shuffle32x4(v21, v21, 0, 1, 2, 0) & u128(0x7fff00007fff, 0x7fff00007fff)), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v23 = *(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8);
        local_88 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
        sub_143be3810(v23, &local_88);
    } else {
        v24 = *(ptr_u *)(a1->f0x38_64 + 8);
        v25 = VCALL(v24, 16)(v24, 0.0);
        v26 = as_f32((uint32_t)v25) * 0.95f;
        v27 = v26 * v26;
        if (0.0f > v27) {
            v28 = rsqrtps(0);
            v29 = v_fmul32x4(0, v_fmul32x4(v28, v28));
            v30 = (uint128_t)as_u32(as_f32((uint32_t)v25) * 0.0f);
            v31 = 0;
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v29, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
        } else {
            v31 = insert128(v25, as_u32(v27), 0, 32);
            v29 = 0;
            v32 = 0;
        }
        v33 = *(ptr_u *)(a1->f0x38_64 + 8);
        v34 = as_f32((uint32_t)VCALL(v33, 17)(v33, v31, v29));
        v35 = v34 * 0.95f;
        if (0.0f > v35 * v35) {
            v36 = rsqrtps(0);
            v37 = (uint128_t)as_u32(v34 * 0.0f);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(0, v_fmul32x4(v36, v36)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_shuffle32x4(v37, v37, 0, 0, 0, 0));
        } else {
            v38 = 0;
        }
        v39 = (struct s_14197bee0_0 *)sub_1450bb780(a1->f0x9c_32);
        local_58 = v38;
        local_68 = v32;
        sub_14197bee0(v39, &local_68, &local_58);
    }
    return;
}
