#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14151d600.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003a110.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140067d10.h"
#include "unsorted/140069d60.h"
#include "unsorted/140080b90.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/1401331f0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401a7820.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140253860.h"
#include "unsorted/140263e20.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1403e2250.h"
#include "unsorted/140421850.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14067b880.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140844220.h"
#include "unsorted/140886720.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140c23180.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/14113f620.h"
#include "unsorted/14139edb0.h"
#include "unsorted/14139f5f0.h"
#include "unsorted/14159c980.h"
#include "unsorted/1417f8820.h"
#include "unsorted/1417f8860.h"
#include "unsorted/14199ec90.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141bc27e0.h"
#include "unsorted/14207ccb0.h"
#include "unsorted/143b7e070.h"
#include "unsorted/143b7e0b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ef60c0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/144f98320.h"
#include "unsorted/144f99170.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe0ba0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/145071840.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/145118560.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a8db0.h"
#include "unsorted/145311e80.h"
#include "unsorted/145338810.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1453d8230.h"
#include "unsorted/14541a710.h"
#include "unsorted/14546cbb0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145767c30.h"
#include "unsorted/145801220.h"
#include "unsorted/145da32d0.h"

void sub_14151d600(struct class_14652e0f0 *a1)
{
    struct s_14151d600_33 *v1;
    struct s_14151d600_34 *v2;
    struct s_14151e8f0_1 *v3;
    float v4, v5;

    sub_14151e300(a1);
    sub_14151e520(a1);
    sub_14151d730(a1);
    if ((uint8_t)sub_14151d710(a1->f0xd0_32) == 0) {
        return;
    }
    v1 = (struct s_14151d600_33 *)a1->f0x3e0_64;
    if (a1->f0x754_f32 > 0.0f) {
        if (v1 == NULL) {
            return;
        }
    } else {
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_14151d600_34 *)sub_144ed0b20(v1->f0xc_32);
        if (v2 == NULL || (v2->f0x215_8 & 2) == 0 || (int32_t)v2->f0x208_32 > 2) {
            return;
        }
    }
    v3 = (struct s_14151e8f0_1 *)sub_14534beb0(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14151d720(a1, v3) != 0) {
        v4 = a1->f0x754_f32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = v4 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x754_32 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x43960000, as_u32(f32_min_x86(300.0f, v5)), 0, 32);
    }
    return;
}

int8_t sub_14151d710(uint32_t a1)
{
    return (uint32_t)(((int32_t)(a1 << 7) >> 25) - 2) < 3;
}

int8_t sub_14151d720(struct class_14652e0f0 *a1, struct s_14151e8f0_1 *a2)
{
    return sub_14151e8f0(a1, a2, -0.707f, 0);
}

int32_t sub_14151d730(struct class_14652e0f0 *a1)
{
    uint128_t v1, v5;
    uint64_t v2, v4, v6, v10;
    uint8_t v3, v9, v12;
    void *v7;
    uint32_t v8, v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14151db40(a1, &local_98);
    local_48 = local_98;
    sub_14151d900(a1, &local_48);
    if ((a1->f0x83d_8 & 0x20) != 0) {
        sub_143b7fcd0(a1, &local_98);
    }
    v1 = local_98;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = sub_145118560((void *)a1 + 1136);
        if (a1->f0x380_32 != 0) {
            v2 = sub_140255b70();
        }
        a1->f0x380_32 = 0;
        *(v256_u *)((void *)a1 + 864) = v256(0, 0, 0, 0);
        v3 = (a1->f0x384_8 & 0xf0) | 0xc;
        a1->f0x384_8 = v3;
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 1360);
        local_68 = v1;
        local_58 = v5;
        v6 = sub_14151d8c0(&local_58, &local_68);
        v7 = (void *)a1 + 1136;
        if ((uint8_t)v6 != 0) {
            if ((uint8_t)sub_145311e80(v7) != 0) {
                sub_144fa06a0(v7, &local_78);
                v8 = movemask32x4(v_fcmp_oeq32x4(v5, local_78));
                v9 = ~(uint8_t)v8;
                if ((v9 & 7) == 0) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | v9;
                }
            }
            local_88 = v5;
            v10 = (uint64_t)&local_88;
        } else {
            if ((uint8_t)sub_145311e80(v7) != 0) {
                sub_144fa06a0(v7, &local_78);
                v11 = movemask32x4(v_fcmp_oeq32x4(v1, local_78));
                v12 = ~(uint8_t)v11;
                if ((v12 & 7) == 0) {
                    return ((uint64_t)v11 & 0xffffffffffffff00) | v12;
                }
            }
            local_88 = v1;
            v10 = (uint64_t)&local_88;
        }
        v4 = sub_145338810(v7, v10);
    }
    return v4;
}

int8_t sub_14151d8c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fsub32x4(v1, *(uint128_u *)a2);
        v3 = v_fmul32x4(v2, v2);
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f);
    }
    return 0;
}

uint128_t sub_14151d900(struct class_14652e0f0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint128_t v2;
    uint8_t v5;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    v1 = ((int8_t (*)(FD_ANYARGS))sub_14151da20)(a1, &local_38,   &v2);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_14159c980(a1) == 0) {
            if ((uint8_t)sub_1417f8820(a1) == 0) goto L_14151d98c;
        }
        v3 = sub_1417f8820(a1);
        a1->f0x384_8 = (a1->f0x384_8 & 0xfb) | ((uint8_t)v3 << 2);
        v4 = sub_14159c980(a1);
        a1->f0x384_8 = (a1->f0x384_8 & 0xf7) | ((uint8_t)v4 << 3);
    L_14151d98c:
        local_48 = *(uint128_t *)a2;
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, local_58);
        ((void (*)(FD_ANYARGS))sub_143b7ffa0)((void *)a1 + 864, local_58, &local_48,   &v2);
    }
    if (a1->f0x380_32 != 0) {
        ((void (*)(FD_ANYARGS))sub_143b80050)((void *)a1 + 864,   &v2);
        v5 = a1->f0x384_8;
        if (((((v5 & 2) == 0) | ~v5) & 1) == 0) {
            return sub_1451b9ca0((void *)a1 + 1344, (void *)a1 + 880);
        }
    }
    return v2;
}

int8_t sub_14151da20(struct class_14652e0f0 *a1, void *a2)
{
    struct s_14151da20_32 *v1;
    struct s_14151da20_33 *v2;
    uint16_t v3;
    uint128_t v4, v5, v7, v8;
    uint64_t v6;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_145311e80((void *)a1 + 1136) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return 0;
    }
    if (sub_14151de00(a1) != 0) {
        return 0;
    }
    v1 = (struct s_14151da20_32 *)a1->f0x10_64;
    v2 = (struct s_14151da20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
            return 0;
        }
        if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
            return 0;
        }
    }
    if ((a1->f0x821_8 & 0x20) == 0) {
        if ((uint8_t)sub_14159c980(a1) == 0) {
            return 0;
        }
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)((void *)v1 + 112);
    local_48 = v4;
    local_38 = v5;
    v6 = sub_1417f8860(&local_38, &local_48, 14.0f);
    if ((uint8_t)v6 != 0) {
        if ((a1->f0x384_8 & 1) == 0) {
            return a1->f0x380_32 == 0;
        }
        v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 864), v4);
        v8 = v_fmul32x4(v7, v7);
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 4.0f;
    }
    return 0;
}

uint64_t sub_14151db40(struct class_14652e0f0 *a1, void *a2)
{
    struct s_14151db40_32 *v1;
    struct s_14151db40_33 *v2;
    uint64_t v3, v18, v20;
    void *v4;
    uint8_t v5, v23;
    struct s_14151db40_35 *v6;
    struct s_14151db40_36 *v7;
    uint128_t v8, v9, v17, v21;
    uint32_t v10, v12, v16, v19, v22;
    struct s_14151db40_38 *v11;
    struct s_14151db40_39 *v13;
    struct s_14151db40_41 *v14;
    struct s_144fe0ba0_0 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_14151db40_32 *)sub_14151de50(a1);
    if (v1 == NULL || ((uint32_t)a1->f0x820_64 & 0x1000) == 0) {
        v2 = (struct s_14151db40_33 *)a1->f0x3c0_64;
        if (v2 != NULL) {
            v3 = sub_144ed0b20(v2->f0xc_32);
            if (v3 != 0) {
                if ((uint8_t)sub_14151df60(a1) != 0) {
                    *(uint128_t *)a2 = *(uint128_t *)(v3 + 16);
                    goto L_b13;
                }
            }
        }
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 1328);
        v4 = (void *)sub_14151de00(a1);
        if (v4 == NULL) {
            v5 = 0;
        } else if ((uint8_t)sub_145311e80(VCALL(v4, 5)(v4)) == 0) {
            v5 = 0;
        } else {
            v5 = (*(uint8_t *)(VCALL(v4, 5)(v4)   + 16) & 0x7f) == 0;
        }
        if ((a1->f0x821_8 & 0x40) == 0) {
            v6 = (struct s_14151db40_35 *)a1->f0x3e0_64;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_14151db40_36 *)sub_144ed0b20(v6->f0xc_32);
            }
            if (v5 != 0) {
                if (((v7 == NULL) | ((uint8_t)sub_14151df10(a1) ^ 1)) == 0 && (v7->f0x214_8 & 0x40) != 0) {
                    v8 = *(uint128_t *)((void *)v7 + 16);
                    v9 = v_fcmp_oeq32x4(v8, 0);
                    if ((~(uint8_t)movemask32x4(v9) & 7) != 0) {
                        *(uint128_t *)a2 = v8;
                        v10 = *(uint32_u *)(VCALL(v4, 5)(v4, v9)   + 40);
                        v11 = (struct s_14151db40_38 *)sub_144dd0bd0(v10);
                        if (v11 != NULL && v11->f0x30_8 == 3) {
                            v12 = v11->f0x9c_32;
                            if ((uint8_t)sub_1453d8230(v12) == 0) {
                                if ((uint8_t)sub_144f988f0(v12) == 0) goto L_b13;
                            }
                            v13 = (struct s_14151db40_39 *)sub_144fa1050(v12);
                            if (v13 != NULL) {
                                local_48 = 0;
                                sub_140aaa700(v13->f0x8_64, 0x34c53e77, &local_48);
                                *(uint128_t *)a2 = local_48;
                            }
                        }
                    }
                }
            }
        }
    L_b13:
        local_58 = *(uint128_t *)a2;
        v14 = (struct s_14151db40_41 *)sub_14151e0d0(a1, a2, &local_58);
    } else {
        v15 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v15 != NULL) {
            v14 = (struct s_14151db40_41 *)sub_144fe0ba0(v15, *(uint32_u *)(a1->f0x10_64 + 156));
            if ((uint8_t)(uint64_t)v14 != 0) {
                local_68 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_68, a2);
                return (uint64_t)v14;
            }
        }
        v14 = (struct s_14151db40_41 *)a1->f0x440_64;
        if (v14 == NULL) {
            return (uint64_t)v14;
        }
        v14 = (struct s_14151db40_41 *)sub_144ed0b20(v14->f0xc_32);
        if (v14 == NULL) {
            return (uint64_t)v14;
        }
        v16 = *(uint32_u *)((void *)v14 + 80);
        if ((uint8_t)sub_144fd5390(v16) != 0) {
            v17 = *(uint128_t *)((void *)v14 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
                v18 = sub_144fd53c0();
                v19 = *(uint32_u *)((void *)v14 + 180);
                v20 = sub_144dc06d0(v19, (uint32_t)v18);
                if ((uint32_t)v20 > 0x240c83ff) {
                    *(uint128_t *)a2 = v17;
                    return v20;
                }
                v20 = sub_144e3f250(v19, v16);
                if ((uint8_t)v20 != 0) {
                    *(uint128_t *)a2 = v17;
                    return v20;
                }
            }
        }
        v21 = *(uint128_t *)((void *)v14 + 160);
        v22 = movemask32x4(v_fcmp_oeq32x4(v21, 0));
        v23 = ~(uint8_t)v22;
        v14 = (struct s_14151db40_41 *)(((uint64_t)v22 & 0xffffffffffffff00) | v23);
        if ((v23 & 7) != 0) {
            *(uint128_t *)a2 = v21;
        }
    }
    return (uint64_t)v14;
}

uint64_t sub_14151de00(struct s_14151de00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8a8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 17)(v1, a1->f0x10_64, a1->f0x9a8_32);
}

uint64_t sub_14151de30(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_14151de30_32 *v1;
    uint64_t v2;

    v1 = (struct s_14151de30_32 *)VCALL(a1, 15)(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void *sub_14151de50(struct s_14151de50_0 *a1)
{
    struct s_14534beb0_0 *v1;

    if ((a1->f0x822_8 & 0x20) != 0) {
        return (void *)a1->f0x10_64;
    }
    v1 = (struct s_14534beb0_0 *)a1->f0x440_64;
    if (v1 != NULL) {
        return sub_1401eddf0(v1);
    }
    return NULL;
}

uint64_t sub_14151de80(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v6;
    void *v4, *v5;

    v1 = VCALL(a1, 14)(a1);
    if (v1 != 0) {
        sub_140004b40(&g_14abcdd38);
        v2 = a2 & 0x3fffff;
        if (v2 > 31) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd38);
            return v3;
        }
        v4 = (void *)(v1 + (uint64_t)v2 * 56);
        v5 = v4 + 12;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            if (v6 == 0) {
                v3 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return v3;
            }
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                v3 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return v3;
            }
        }
        v3 = *(uint32_u *)(v4 + 8) == a2 ? (uint64_t)v4 + 16 : 0;
        sub_144d9dab0(&g_14abcdd38);
        return v3;
    }
    return 0;
}

int8_t sub_14151df10(struct class_14652e0f0 *a1)
{
    struct s_14534beb0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14534beb0(v1);
        if (v3 == 0 || v3 == a1->f0x10_64) {
            v2 = 0;
        } else {
            v4 = sub_14151e090(a1->f0x3c0_64, v1);
            v2 = (uint8_t)v4 ^ 1;
        }
    }
    return v2;
}

int8_t sub_14151df60(struct class_14652e0f0 *a1)
{
    struct s_14151df60_32 *v1;
    struct s_14151df60_33 *v2;
    uint32_t v3;
    struct s_14534beb0_0 *v4, *v9;
    uint64_t v5, v10;
    struct s_1401331f0_1 *v6;
    struct s_14151df60_34 *v7;
    struct s_14151df60_35 *v8;

    v1 = (struct s_14151df60_32 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14151df60_33 *)sub_1401eddf0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f988f0(v3) != 0) {
        return 0;
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_14534beb0(v4);
    }
    v6 = (struct s_1401331f0_1 *)a1->f0x10_64;
    if (v5 != (uint64_t)v6) {
        if ((uint8_t)sub_14151e090(v1, v4) == 0) {
            return 0;
        }
    }
    v7 = (struct s_14151df60_34 *)sub_144ed0b20(v1->f0xc_32);
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fd5390(v7->f0x50_32) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v7 + 16))) & 7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140263e20(v6, v2) == 0) {
        return 0;
    }
    v8 = (struct s_14151df60_35 *)sub_1452a8db0(v6, v2, 0);
    if (v8 != NULL && (int32_t)v8->f0xaca4_32 >= 3 && (v8->f0xaca8_8 & 1) == 0) {
        return 0;
    }
    v9 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v9 != NULL) {
        v10 = sub_14534beb0(v9);
        if (v10 != 0) {
            return 1;
        }
    }
    v10 = sub_144ef6160(v6);
    if ((uint8_t)v10 != 0) {
        return 1;
    }
    v10 = sub_144ef60c0(v6);
    if ((uint8_t)v10 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14151e090(struct s_14534beb0_0 *a1, struct s_14534beb0_0 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_1401eddf0(a1);
    if (v1 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14534beb0(a2);
    }
    return v1 == v2;
}

uint64_t sub_14151e0d0(struct class_14652e0f0 *a1, void *a2, void *a3)
{
    struct s_14151e0d0_34 *v1;
    uint128_t v2, v10, v11, v12, v13, v17, v19, v20, v21, v22;
    uint32_t v3, v6;
    float v4, v14;
    uint64_t v5;
    struct s_14151e0d0_32 *v7;
    void *v8, *v9, *v16, *v18;
    struct s_14151e0d0_36 *v15;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14151e0d0_34 *)sub_14151e2a0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return (uint64_t)v1;
    }
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x8cc_32;
    if (v3 == 0) {
        v4 = 100000000.0f;
    } else {
        v5 = 0;
        v4 = 100000000.0f;
        v6 = v3;
        do {
            v7 = (struct s_14151e0d0_32 *)sub_144f1f810(*(uint32_u *)((void *)a1 + (v5 << 2) + 2256));
            if (v7 == NULL) goto continue_b13;
            v8 = (void *)v7->f0x18_64;
            if (v8 == NULL) goto continue_b13;
            v1 = (struct s_14151e0d0_34 *)VCALL(v8, 8)(v8, a3);
            if ((uint8_t)(uint64_t)v1 != 0) {
                *(uint128_t *)a2 = *(uint128_t *)a3;
                return (uint64_t)v1;
            }
            local_88 = 0;
            v9 = (void *)v7->f0x18_64;
            if ((uint8_t)VCALL(v9, 13)(v9, a3, &local_88)   != 0) {
                v10 = local_88;
                v11 = v_fsub32x4(v10, *(uint128_u *)a3);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                if (!(v4 > v14)) {
                    v10 = v2;
                }
                v4 = f32_min_x86(v14, v4);
                v2 = v10;
            }
            v6 = a1->f0x8cc_32;
        continue_b13:
            v5 = v5 + 1;
            v1 = (struct s_14151e0d0_34 *)(uint64_t)v6;
        } while (v5 < (uint64_t)v1);
    }
    if ((int8_t)a1->f0x83d_8 >= 0) {
        *(uint128_t *)a2 = v2;
        return (uint64_t)v1;
    }
    v1 = (struct s_14151e0d0_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        *(uint128_t *)a2 = v2;
        return (uint64_t)v1;
    }
    v1 = (struct s_14151e0d0_34 *)v1->f0x1b80_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = v2;
        return (uint64_t)v1;
    }
    v15 = *(ptr_u *)((void *)v1 + 16);
    if (v15 == NULL) {
        v16 = *(ptr_u *)((void *)v1 + 8);
        if (v16 == NULL) {
            *(uint128_t *)a2 = v2;
            return (uint64_t)v1;
        }
        local_88 = 0;
        local_78 = *(uint128_t *)a3;
        v1 = (struct s_14151e0d0_34 *)VCALL(v16, 27)(v16, &local_78, &local_88);
        v17 = 0;
    } else {
        local_88 = 0;
        v18 = (void *)v15->f0x18_64;
        v1 = (struct s_14151e0d0_34 *)VCALL(v18, 13)(v18, a3, &local_88);
        v17 = 0;
    }
    if ((uint8_t)(uint64_t)v1 != 0) {
        v19 = local_88;
        v20 = v_fsub32x4(v19, *(uint128_u *)a3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), v17, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (!(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
            v19 = v2;
        }
        v2 = v19;
    }
    *(uint128_t *)a2 = v2;
    return (uint64_t)v1;
}

int32_t sub_14151e2a0(struct s_14151e2a0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14151e2a0_33 *v2;
    struct s_14151e2a0_34 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x8cc_32 != 0) {
        return v1;
    }
    if ((int8_t)a1->f0x83d_8 >= 0) {
        return 0;
    }
    v2 = (struct s_14151e2a0_33 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_14151e2a0_34 *)v2->f0x1b80_64;
        if (v3 != NULL && (v3->f0x10_64 != 0 || v3->f0x8_64 != 0)) {
            return v1;
        }
    }
    return 0;
}

void sub_14151e300(struct class_14652e0f0 *a1)
{
    struct s_14151e300_32 *v1;
    uint32_t v2, v4, v11;
    void *v3;
    uint64_t v5, v6, v7, v8, v16;
    uint8_t v9;
    struct s_14501bf10_0 *v10;
    struct s_14151e300_33 *v12;
    struct s_14151e300_34 *v13;
    struct s_14151e300_36 *v14;
    struct s_14151e300_35 *v15;

    if (a1->f0x9c8_32 == 4) {
        return;
    }
    v1 = (struct s_14151e300_32 *)a1->f0x10_64;
    sub_14207ccb0(a1);
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (v2 == 0x240000) {
        return;
    }
    v3 = (void *)a1->f0x8a8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_1403e2250(v4) != 0) {
        return;
    }
    if ((uint8_t)sub_1450e1ac0(v4) != 0) {
        return;
    }
    if (v2 == 0x440000 && a1->f0x9a8_32 != 0) {
        if ((uint8_t)sub_143b7e070(a1->f0x880_32) != 0) {
            sub_14139f5f0(a1, v1, 0, 0, 0);
        }
    }
    if ((uint8_t)VCALL(v3, 5)(v3, v1)   == 0) {
        return;
    }
    v5 = sub_14151de00(a1);
    VCALL(v3, 6)(v3, v1);
    v6 = VCALL(v3, 2)(v3, v1);
    sub_143b802f0(a1, (uint32_t)v6);
    v7 = a1->f0x820_64;
    v8 = v7 & 0x879601f18;
    v9 = !((a1->f0x838_32 >> 11) & 1) & (a1->f0x9a8_32 != 0);
    if (v5 != 0 || v9 == 0) {
        if (v9 != 0) {
            v8 = v8 | 0x80;
        }
    } else {
        v10 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v10 == NULL) {
            v8 = v8 | 0x80;
        } else if ((uint8_t)sub_14501bf10(v10) == 0) {
            v8 = v8 | 0x80;
        }
    }
    if (v7 != v8) {
        a1->f0x820_64 = v8;
    }
    if (a1->f0x9c8_32 == 4) {
        return;
    }
    v11 = v1->f0x9c_32;
    v12 = (struct s_14151e300_33 *)sub_144ef6310(v11);
    if (v12 != NULL) {
        v13 = (struct s_14151e300_34 *)sub_144fce000(v12->f0x14_32);
        if (v13 != NULL) {
            v14 = (struct s_14151e300_36 *)sub_144fcdfb0(v13->f0x88_32);
            if (v14 == NULL || v14->f0x2b58_32 != 1) goto L_b29;
            sub_141bc27e0(a1);
            goto L_b29;
        }
    }
    v15 = (struct s_14151e300_35 *)sub_144ef6110(v11);
    if (v15 != NULL) {
        if (sub_144f81f90(v15->f0x128_32) != 0) {
            sub_141bc27e0(a1);
        }
    }
L_b29:
    v16 = a1->f0x820_64;
    if ((v16 >> 18) & 1) {
        a1->f0x820_64 = v16 & 0xfffffffffffbffff;
    }
    if ((uint8_t)sub_145da32d0(a1) != 0) {
        sub_1451ba480(a1, 4);
    }
    a1->f0x9c8_32 = 0;
    sub_14199ec90(a1, 0); return;
}

void sub_14151e520(struct class_14652e0f0 *a1)
{
    struct s_14151e520_32 *v1;
    uint32_t v2, v6;
    struct s_14151e520_33 *v3;
    struct s_14151e520_34 *v4;
    struct s_14151e520_35 *v5;
    struct s_14151e520_36 *v7;
    uint64_t v8, v9, v10, v11;
    uint8_t v12;
    uint8_t local_488;
    uint8_t local_47a;
    uint8_t local_479;
    uint8_t local_478[17];
    uint8_t local_438[148];
    uint8_t local_298[616];

    v1 = (struct s_14151e520_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14151e520_33 *)sub_144f99170(v2);
    if (v3 != NULL && v3->f0x1864_32 == 145) {
        sub_14151e840(v2);
    }
    if ((a1->f0x83d_8 & 0x40) != 0) {
        v4 = (struct s_14151e520_34 *)a1->f0x3e0_64;
        if (v4 != NULL) {
            v5 = (struct s_14151e520_35 *)sub_14534beb0(v4);
            if (v5 != NULL && v5->f0x30_8 == 3) {
                v6 = v5->f0x9c_32;
                if ((uint8_t)sub_1453d8230(v6) == 0) {
                    if ((uint8_t)sub_144f988f0(v6) == 0) goto L_14151e5cd;
                }
                v7 = (struct s_14151e520_36 *)sub_144ed0b20(v4->f0xc_32);
                if (v7 != NULL && (v7->f0x215_8 & 2) != 0 && (int32_t)v7->f0x208_32 <= 2) {
                    if ((uint8_t)sub_145311e80((void *)a1 + 1216) != 0) {
                        return;
                    }
                    sub_145224aa0(local_478, v5);
                    a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
                    sub_14151e8a0((void *)a1 + 1200, local_478);
                    sub_1452a2590(local_438);
                    *(uint32_u *)&local_438[144] = 0xe4df46d5;
                    sub_140fc3930(local_438, local_478);
                    local_488 = 1;
                    v8 = (uint64_t)local_438;
                    v9 = (uint64_t)local_298;
                    v10 = 1;
                    v11 = (uint64_t)local_298;
                    goto L_b16;
                }
            }
        }
    L_14151e5cd:
        sub_14151e870(v1->f0x9c_32, 145);
        if ((int32_t)a1->f0x908_32 > -1) {
            a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
            sub_14541a710(v1->f0x9c_32, (void *)a1 + 2312, 0);
        }
        sub_145118560((void *)a1 + 1216); return;
    }
    sub_145071840(local_478);
    local_479 = 0;
    local_47a = 0;
    sub_14151eab0(a1, local_478, &local_479, &local_47a);
    if (local_479 != 1) {
        return;
    }
    if (local_47a == 1) {
        if ((uint8_t)sub_1451ab600(local_478, (void *)a1 + 1216, 1.1920929e-7f) == 0) {
            a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
            sub_14151e8a0((void *)a1 + 1200, local_478);
        }
        sub_14541a710(v1->f0x9c_32, (void *)a1 + 2312, 0);
        return;
    }
    if ((uint8_t)sub_145311e80(local_478) == 0) {
        return;
    }
    if ((uint8_t)sub_1451ab600(local_478, (void *)a1 + 1216, 1.1920929e-7f) != 0) {
        return;
    }
    a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
    sub_14151e8a0((void *)a1 + 1200, local_478);
    sub_1452a2590(local_438);
    *(uint32_u *)&local_438[144] = 0xe4df46d5;
    sub_140fc3930(local_438, local_478);
    v12 = *(uint8_t *)&local_478[16] & 0x7f;
    local_488 = 1;
    v8 = (uint64_t)local_438;
    v9 = (uint64_t)local_298;
    v10 = v12 == 0;
    v11 = (uint64_t)local_298;
L_b16:
    sub_14048acc0(v9, v10, 124, v8, local_488);
    sub_1452a2530(v1, (void *)a1 + 2312, v11, 1);
    sub_1452a2430(v11 + 392);
    sub_1452a2430(v8 + 392);
    return;
}

uint64_t sub_14151e840(uint32_t a1)
{
    struct s_14151e860_0 *v1;

    v1 = (struct s_14151e860_0 *)sub_144f99170(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14151e860)(v1);
}

void sub_14151e860(struct s_14151e860_0 *a1)
{
    a1->f0x1864_32 = 0xffffffff;
    return;
}

uint64_t sub_14151e870(uint32_t a1, uint32_t a2)
{
    struct s_1401a7820_0 *v1;

    v1 = (struct s_1401a7820_0 *)sub_144f99170(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1401a7820)(v1, a2);
}

void sub_14151e8a0(void *a1, struct s_140fc3930_1 *a2)
{
    void *v1;

    v1 = a1 + 16;
    if ((uint8_t)sub_145311e80(v1) != 0) {
        if ((uint8_t)sub_1451ab600(v1, a2, 1.1920929e-7f) != 0) {
            return;
        }
    }
    sub_140fc3930(v1, a2); return;
}

int8_t sub_14151e8f0(struct s_14151e8f0_0 *a1, struct s_14151e8f0_1 *a2, uint128_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2;
    struct s_144e40a00_0 *v3;
    struct s_14151e8f0_1 *v4;
    struct s_14151e8f0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x30_8;
    if (!(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v1 != 3) {
        if (v1 != 2) goto L_14151e988;
        v4 = a2;
    } else {
        v5 = (struct s_14151e8f0_32 *)sub_144fa1860(v2);
        if (v5 == NULL || (v5->f0xfed_8 & 8) == 0) {
            return 0;
        }
        v4 = (struct s_14151e8f0_1 *)sub_144e58980(v2);
        if (v4 == NULL) goto L_14151e988;
    }
    if ((uint8_t)sub_1406e4300(v4) == 0) {
        return 0;
    }
L_14151e988:
    local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_88);
    v6 = v_fsub32x4(local_88, local_78);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    sub_144e40a00(v3, &local_98);
    v10 = local_98;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = (uint32_t)a3;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6), v_fmul32x4(v10, rsqrtps(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((uint8_t)a4 != 0) {
        if ((v_fcmp_uge32x4(v17, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    } else if ((v_fcmp_uge32x4(v14, v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_14151eab0(struct class_14652e0f0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v20, *v42, *v46;
    struct s_14151eab0_33 *v2, *v38;
    struct s_145224ba0_1 *v3;
    struct s_14534beb0_0 *v4;
    uint32_t v5, v11, v12, v17, v18, v26, v27, v29, v30, v32, v35, v36, v47;
    uint64_t v6, v8, v13, v14, v15, v19, v21, v24, v33, v37, v41, v44;
    uint8_t v7, v10, v22, v23, v31, v40, v45, v48;
    struct s_14151eab0_34 *v9;
    struct s_14151eab0_35 *v16;
    struct s_14151eab0_36 *v25;
    bool v28;
    struct s_14151eab0_37 *v34;
    struct s_14151eab0_38 *v39;
    struct s_140fc3930_0 *v43;
    uint8_t local_108[8];
    uint8_t local_f9[33];
    uint8_t local_d8[44];
    uint128_t local_98;
    uint8_t local_88[72];

    *(uint64_u *)&local_f9[25] = a4;
    *(uint64_u *)&local_f9[1] = a2;
    sub_145071840(local_d8);
    v1 = (void *)sub_14151de00(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_145311e80(VCALL(v1, 5)(v1)) != 0) {
            if ((*(uint8_t *)(VCALL(v1, 5)(v1)   + 16) & 0x7f) != 0) {
                sub_140fc3930(local_d8, VCALL(v1, 5)(v1));
                goto L_14151eb3b;
            }
        }
    }
    v2 = (struct s_14151eab0_33 *)a1->f0x3e0_64;
    if (v2 != NULL) {
        v3 = (struct s_145224ba0_1 *)sub_14534beb0(v2);
        if (v3 != NULL) {
            sub_145224ba0(local_d8, v3, 0);
        }
    }
L_14151eb3b:
    v4 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v4 == NULL) {
        *(uint64_u *)&local_f9[9] = 0;
    } else {
        *(uint64_u *)&local_f9[9] = sub_14534beb0(v4);
    }
    v5 = a1->f0x4e8_32;
    *(uint64_u *)&local_f9[17] = a3;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        *(uint8_t *)&local_108[1] = 0;
        v7 = 0;
    } else {
        v8 = ((uint64_t)((v5 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = *(uint32_u *)(v9->f0x28_64 + (v6 << 2));
            if (((v11 >> 17) & 0x3ff) != v5 >> 22 || (v12 = v9->f0x30_32, (v11 & v12) != v12)) {
                v10 = 0;
            } else {
                v13 = v9->f0x0_64;
                if (v13 == 0) {
                    v10 = 0;
                } else {
                    v14 = v13 + v9->f0x8_32 * (uint32_t)v6;
                    v15 = sub_14151de50(a1);
                    v10 = v14 == v15;
                }
            }
        }
        *(uint8_t *)&local_108[1] = v10;
        v16 = *(ptr_u *)v8;
        if (v16 == NULL) {
            v7 = 0;
        } else {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v6 << 2));
            if (((v17 >> 17) & 0x3ff) != v5 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) {
                v7 = 0;
            } else {
                v19 = v16->f0x0_64;
                if (v19 == 0) {
                    v7 = 0;
                } else {
                    v7 = v19 + v16->f0x8_32 * (uint32_t)v6 == *(uint64_u *)&local_f9[9];
                }
            }
        }
    }
    v20 = (void *)a1 + 1216;
    *(uint8_t *)&local_108[2] = v7;
    v21 = sub_145311e80(v20);
    v22 = v21;
    if ((uint8_t)v21 == 0) {
        *(uint8_t *)&local_108[3] = 0;
        v23 = 0;
    } else {
        v24 = sub_1451ab600(v20, local_d8, 1.1920929e-7f);
        v23 = v24;
        *(uint8_t *)&local_108[3] = v24;
        if ((((uint8_t)v21 ^ 1) | ((uint32_t)v6 == 0x1ffff)) == 0) {
            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v25 == NULL) {
                v22 = 1;
            } else {
                v26 = v25->f0x30_32;
                v27 = *(uint32_u *)(v25->f0x28_64 + (v6 << 2));
                v22 = (v25->f0x0_64 == 0) | ((((v5 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) != 0);
            }
        }
    }
    *(uint8_t *)local_108 = v22;
    v28 = (a1->f0xd0_32 & 0x1fc0000) == 0x240000;
    *(uint8_t *)&local_108[7] = v28;
    v29 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)v28;
    v30 = a1->f0x9c8_32;
    *(uint8_t *)&local_108[5] = v30 == 0;
    if ((uint8_t)sub_145311e80(local_d8) == 0) {
        v31 = 0;
    } else {
        v32 = *(uint32_u *)&local_d8[40];
        v33 = (uint64_t)v32 & 0x1ffff;
        if (v33 == 0x1ffff) {
            v31 = 0;
        } else {
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
            if (v34 == NULL) {
                v31 = 0;
            } else {
                v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                v36 = v34->f0x30_32;
                v37 = (((v32 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v36) ^ v36)) != 0 ? 0 : v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64;
                if (v37 == 0 || v37 == a1->f0x10_64) {
                    v31 = 0;
                } else {
                    v38 = (struct s_14151eab0_33 *)a1->f0x3e0_64;
                    if (v38 == NULL) {
                        v31 = v29;
                    } else {
                        v39 = (struct s_14151eab0_38 *)sub_144ed0b20(v38->f0xc_32);
                        if (v39 == NULL) {
                            v31 = v29;
                        } else {
                            v31 = (v39->f0x215_8 & 2) == 0 ? (uint32_t)v28 : ((int32_t)v39->f0x208_32 > 2 ? (uint32_t)v28 : 1);
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)&local_108[6] = v31;
    v40 = (uint8_t)sub_14151efd0(a1, local_f9);
    *(uint8_t *)&local_108[4] = v40;
    v41 = sub_14151ef30(a1, local_108);
    if ((uint8_t)v41 == 0) {
        return v41;
    }
    if (v40 != 0 && v7 == 0) {
        v41 = sub_145224ba0(*(uint64_u *)&local_f9[1], *(uint64_u *)&local_f9[9], 0);
        v42 = *(ptr_u *)&local_f9[17];
    } else {
        v42 = *(ptr_u *)&local_f9[17];
        if (v31 != 0 && v23 == 0) {
            v43 = *(ptr_u *)&local_f9[1];
            v44 = (uint64_t)local_d8;
        } else {
            v45 = (v30 != 0) | v22;
            if ((v45 & 1) != 0) {
                v41 = (v41 & 0xffffffffffffff00) | v45;
                *(uint8_t *)v42 = 1;
                return v41;
            }
            *(uint8_t *)*(uint64_u *)&local_f9[25] = 1;
            v46 = (void *)a1 + 1280;
            v47 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v46));
            v48 = ~(uint8_t)v47;
            if ((v48 & 7) == 0) {
                v41 = ((uint64_t)v47 & 0xffffffffffffff00) | v48;
                *(uint8_t *)v42 = 1;
                return v41;
            }
            local_98 = *(uint128_t *)v46;
            sub_14060d1c0(local_88, &local_98);
            v43 = *(ptr_u *)&local_f9[1];
            v44 = (uint64_t)local_88;
        }
        v41 = sub_140fc3930(v43, v44);
    }
    *(uint8_t *)v42 = 1;
    return v41;
}

int8_t sub_14151ef30(struct class_14652e0f0 *a1, void *a2)
{
    uint64_t rax;
    struct s_14151ef30_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = (struct s_14151ef30_32 *)a1->f0x10_64;
    if (*(uint8_t *)(a2 + 2) != 0) {
        if (*(uint8_t *)(a2 + 7) == 1) {
            if (*(uint8_t *)(a2 + 4) != 0) {
                return 0;
            }
            rax = (rax & 0xffffffffffffff00) | *(uint8_t *)(a2 + 3);
            if (((uint8_t)rax & 1) == 0 || *(uint8_t *)(a2 + 6) == 0) {
                return 1;
            }
            return 0;
        }
        v2 = 0;
    } else {
        v3 = *(uint8_t *)(a2 + 3);
        rax = (rax & 0xffffffffffffff00) | v3;
        if (v3 != 0 || *(uint8_t *)a2 != 0) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)(a2 + 1) ^ 1;
        }
        if (*(uint8_t *)(a2 + 7) != 0) {
            if (((uint8_t)rax & 1) == 0 || *(uint8_t *)(a2 + 6) == 0) {
                return 1;
            }
            return 0;
        }
    }
    v4 = a1->f0x9b4_32;
    if (v4 != 0 && v2 == 0) {
        rax = sub_144dc06c0(v4);
        if ((uint32_t)rax < 1500) {
            return 0;
        }
    }
    if (v1 != NULL) {
        rax = sub_14546cbb0(v1->f0x9c_32);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)a2 != 0 || a1->f0x9c8_32 == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_14151efd0(struct class_14652e0f0 *a1, void *a2)
{
    struct s_14151efd0_32 *v1;
    struct s_14151efd0_33 *v2;
    uint32_t v3, v4, v10, v13;
    struct s_14151efd0_35 *v5;
    struct s_14151efd0_36 *v6;
    struct s_14151efd0_34 *v7;
    uint128_t v8;
    uint64_t v9;
    struct s_14151e8f0_1 *v11;
    bool v12;
    struct s_144ef62d0_0 *v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14151efd0_32 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14151efd0_33 *)sub_144ed0b20(v1->f0xc_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ef3ee0(v2) == 0) {
        return 0;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 == 9) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((a1->f0x83d_8 & 4) >> 2);
    }
    if (v3 != 6) {
        if (v3 == 12) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v4 = a1->f0x820_64;
        if ((v4 & 0x240) != 0) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        if ((v2->f0x215_8 & 2) == 0) {
            return 0;
        }
        if ((int32_t)v2->f0x208_32 >= 3) {
            return 0;
        }
        if (((uint8_t)v4 & 0x20) != 0 || a1->f0x9c8_32 != 0) {
            v5 = (struct s_14151efd0_35 *)a1->f0x3e0_64;
            if (v5 == NULL) {
                return 1;
            }
            if (sub_14534beb0(v5) == 0) {
                return 1;
            }
            v6 = (struct s_14151efd0_36 *)sub_144ed0b20(v5->f0xc_32);
            if (v6 == NULL || (v6->f0x215_8 & 2) == 0) {
                return 1;
            }
            if ((int32_t)v6->f0x208_32 >= 3) {
                return 1;
            }
        }
        v7 = (struct s_14151efd0_34 *)a1->f0x10_64;
        sub_140422040(v2, &local_38);
        v8 = *(uint128_t *)((void *)v7 + 112);
        local_58 = local_38;
        local_48 = v8;
        v9 = sub_1417f8860(&local_48, &local_58, 25.0f);
        v10 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 != 0) {
            return v10;
        }
        v11 = (struct s_14151e8f0_1 *)sub_144ef3e20(v2);
        v12 = v11 == NULL;
        if (v12 || ((uint32_t)a1->f0x820_64 & 0x10000) == 0) {
            if (v12) {
                return 0;
            }
        } else {
            v13 = v7->f0x9c_32;
            if ((uint8_t)sub_145767c30(v13) == 0) {
                v14 = (struct s_144ef62d0_0 *)sub_144e59150(v13);
                if ((uint8_t)sub_144ef62d0(v14, 0) == 0) goto L_14151f186;
            }
            if ((uint8_t)sub_1419dc0b0(v11) != 0) {
                return v10;
            }
        }
    L_14151f186:
        if ((uint8_t)sub_145801220(a1, v11, __noarg, __noarg) != 0) {
            return v10;
        }
        return 0;
    }
    if ((v2->f0x214_8 & 0x40) == 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((a1->f0x83d_8 & 4) >> 2);
    }
    *(uint8_t *)a2 = 1;
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}
