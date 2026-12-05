#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c83350.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140073530.h"
#include "unsorted/14013b010.h"
#include "unsorted/140215840.h"
#include "unsorted/1403311d0.h"
#include "unsorted/14034bbb0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14056e3e0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14087e0c0.h"
#include "unsorted/140886700.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/140e28840.h"
#include "unsorted/140e42760.h"
#include "unsorted/1414d64a0.h"
#include "unsorted/1416d5290.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1418fb670.h"
#include "unsorted/1419f39b0.h"
#include "unsorted/141aa3d70.h"
#include "unsorted/1420893b0.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/143160010.h"
#include "unsorted/143182d80.h"
#include "unsorted/1431a6810.h"
#include "unsorted/1431acee0.h"
#include "unsorted/1431ad150.h"
#include "unsorted/1431b2160.h"
#include "unsorted/1431b25e0.h"
#include "unsorted/14462f100.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da3550.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144efd1d0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145145d00.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/145245810.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/145449c70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ca3af0.h"

int8_t sub_143c83350(struct s_143c83350_0 *a1, uint32_t a2, struct s_143c83350_2 *a3, struct s_143c83350_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct class_1463fa7c0 *v2;
    uint64_t v3, v7, v9, v10, v12;
    bool v4;
    struct s_143c83350_32 *v5;
    struct s_143c83350_33 *v6;
    uint8_t v8, v11;

    v1 = (void *)a6;
    v2 = (struct class_1463fa7c0 *)a5;
    v3 = sub_1404e36f0(a1->f0x8_32, 1);
    v4 = a3 == NULL;
    if (!v4) {
        if ((uint8_t)v3 != 0) {
            if (a3->f0x10_32 == 661) goto L_b6;
            if ((uint8_t)sub_1420893b0(((struct s_1420893b0_0 *)(a3)), ((uint64_t)(a4)))   == 0) goto L_b6;
            return 0;
        }
    }
    if (!v4) {
    L_b6:
        if ((uint8_t)sub_143c834e0(a3, v2) != 0) {
            return 0;
        }
    }
    v5 = (struct s_143c83350_32 *)sub_144f12500(a4->f0x9c_32);
    if (v5 != NULL) {
        if ((v5->f0x211_8 & 0x20) != 0) {
            if (a2 != 1) {
                return 0;
            }
        } else {
            v6 = (struct s_143c83350_33 *)v5->f0x7d0_64;
            if (v6 != NULL) {
                if (v6->f0x24_32 != 0) {
                    v7 = 88;
                    v8 = 1;
                    v9 = 0;
                    do {
                        v10 = v6->f0x28_64 + v7;
                        v11 = v8 & (uint8_t)((fn_t)*(uint64_u *)v10)((v10 - 65) & 0xfffffffffffffff0, a4, a2, a3);
                        v9 = v9 + 1;
                        v7 = v7 + 112;
                        v8 = v11;
                    } while (v9 < v6->f0x24_32);
                    if (((a2 != 1) & (v11 ^ 1)) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (a1->f0x20_32 == *(uint32_u *)&g_14abbef44) {
        *(uint32_u *)v1 = 3;
        return 0;
    }
    v12 = sub_1404e36f0(a1->f0x8_32, 2);
    if ((uint8_t)v12 != 0) {
        sub_14034bbb0(a1, 2);
        return 1;
    }
    v12 = sub_141aa3d70(a2, a3, a4);
    if ((uint8_t)v12 == 0) {
        sub_14034bbb0(a1, 2);
        return 1;
    }
    v12 = sub_143c83540(a1, a3, a4, v2, ((uint64_t)(v1)), 0xbf800000);
    if ((uint32_t)v12 == 1) {
        return 0;
    }
    if ((uint32_t)v12 == 4) {
        *(uint32_u *)v1 = 3;
        return 0;
    }
    if ((uint32_t)v12 == 3) {
        sub_14034bbb0(a1, 2);
        return 0;
    }
    sub_14034bbb0(a1, 2);
    return 1;
}

int8_t sub_143c834e0(struct s_143c834e0_0 *a1, struct class_1463fa7c0 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_20[8];

    v1 = a1->f0x10_32;
    if (v1 == 151) {
        v2 = 1;
    } else {
        if (v1 == 45) {
            v3 = a1->f0x104_64;
            if ((uint32_t)v3 != 0) {
                sub_143c83df0(local_20, a2);
                v4 = *(uint32_u *)local_20 ^ (uint32_t)v3;
                return (((uint32_t)(v3 >> 32) ^ *(uint32_u *)&local_20[4]) | v4) != 0;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_143c83540(struct s_143c83540_0 *a1, struct s_143c83540_1 *a2, struct s_143c83540_2 *a3, struct class_1463fa7c0 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v6, v8, v17, v27, v29, v40, v44;
    struct s_143c83540_33 *v2;
    bool v5, v18;
    void *v7, *v12, *v31, *v33, *v34, *v41;
    uint64_t v9, v10, v14, v19, v24, v26, v45;
    uint8_t v11, v42, v43;
    struct s_143c83540_34 *v13;
    float v15, v37, v39;
    struct s_143c83540_35 *v16;
    struct s_143c83540_41 *v20;
    uint128_t v21, v22, v25, v36, v38;
    struct s_144e43940_1 *v23;
    struct s_1416d5290_0 *v28;
    struct s_143c83540_37 *v30;
    struct s_1419f39b0_0 *v32;
    struct s_143c83540_42 *v35;
    struct s_140e408b0_0 *v46;
    struct s_143c83540_46 *v47;
    struct s_143c83540_38 *v48;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint8_t local_d8[60];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];

    if ((uint8_t)sub_145449c70(a3->f0x9c_32) != 0) {
        return 2;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return 2;
    }
    v2 = (struct s_143c83540_33 *)sub_144f12500(v1);
    v3 = a1->f0x24_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)&g_14abbef44;
        if (v3 == v4) {
            return 3;
        }
        if (v3 < v4) {
            return 2;
        }
    }
    v5 = v2 == NULL;
    if (!v5) {
        if ((v2->f0x211_8 & 0x20) != 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_1404e36f0(a1->f0x8_32, 2) != 0) {
        return 2;
    }
    v6 = a1->f0x40_32;
    v7 = (void *)a5;
    if ((a1->f0x38_32 | v6) != 0) {
        if (v6 == 0) {
            if (a2 == NULL || a2->f0x10_32 == 373) goto L_143c83622;
            if (a1->f0x3c_8 == 0) {
                a1->f0x3c_8 = 1;
                if ((a4->f0xd0_32 & 0x7ff) == 1) {
                    v8 = a4->f0xb14_32;
                    if (v8 != 0) {
                        v9 = a4->f0xa70_64;
                        sub_140073530(((struct class_14670d520 *)(local_d8)), v9, v9 >> 32);
                        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) != 0) {
                            VCALL(a2, 106)(a2);
                            v10 = sub_1431ad150(a2);
                            sub_143160010(((struct s_140014c20_0 *)(local_d8)), a1->f0x38_32, v8, (uint32_t)v10);
                        }
                    }
                }
            }
        } else if (*(uint32_u *)&g_14abbef40 >= v6) goto L_143c83622;
        if (v7 == NULL) {
            return 4;
        }
        *(uint32_u *)v7 = 4;
        return 4;
    }
L_143c83622:
    if (a2 == NULL) {
        v11 = 1;
    } else {
        v12 = (void *)sub_144d9fa40(v1);
        if (v12 != NULL) {
            v13 = (struct s_143c83540_34 *)sub_145146ef0(v12, 0x36419eca, 1, 1);
            if (v13 != NULL) {
                v14 = sub_143c83d90(v13, a2);
                if (a1->f0x31_8 == 0) {
                    if ((uint8_t)v14 != 0) {
                        a1->f0x31_8 = 1;
                        a1->f0x34_32 = v13->f0x4c_32;
                        return 4;
                    }
                } else {
                    v15 = a1->f0x34_f32 - v13->f0x4c_f32;
                    if (((uint8_t)v14 & (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) != 0) {
                        return 4;
                    }
                }
            }
        }
        v11 = 0;
    }
    if (!v5) {
        v16 = (struct s_143c83540_35 *)sub_140e408b0(v2);
        if ((uint8_t)sub_1431b2600(((struct s_1431b2600_0 *)(v16)), a2) != 0) {
            return 1;
        }
        if ((uint8_t)sub_1431b23c0(v16, a4, a3, a2, a5) != 0) {
            v17 = 2 - (uint32_t)(uint8_t)sub_1408a62e0(v16->f0x210_32);
            return v17;
        }
    }
    v18 = v11 == 0;
    if (v18) {
        if (a2->f0x10_32 == 661) {
            v19 = ((uint64_t)(sub_144efd1d0(a3, 0)));
            if (v19 == 0) {
                return 1;
            }
            if (v19 != sub_140886700(a2)) {
                return 1;
            }
            if ((uint8_t)sub_14501cbf0(a3->f0x9c_32) == 0) {
                return 1;
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v20 = (struct s_143c83540_41 *)sub_145245810(((struct class_14626b050 *)(a2)));
            if (v20 == NULL) {
                v21 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)local_88 = v21;
                *(uint64_u *)local_e0 = 0xffffffff00000000;
            } else {
                v22 = *(uint128_u *)&g_14ab767a0;
                v23 = (struct s_144e43940_1 *)v20->f0x38_64;
                *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)local_88 = v22;
                if (v23 == NULL) {
                    *(uint64_u *)local_e0 = 0xffffffff00000000;
                } else {
                    sub_144e43930(v23, ((struct s_14016a100_0 *)(local_e0)));
                }
            }
            v24 = *(uint64_u *)local_e0;
            v25 = *(uint128_t *)local_88;
            *(ptr_u *)local_d8 = local_d8;
            *(uint32_u *)&local_d8[8] = 27;
            *(uint32_u *)&local_d8[24] = 0;
            *(uint8_t *)&local_d8[28] = 0;
            *(uint64_u *)&local_d8[16] = v24;
            v26 = *(uint64_u *)&local_88[16];
            *(uint128_u *)&local_d8[32] = v25;
            *(uint64_u *)&local_d8[48] = v26;
            *(uint32_u *)&local_d8[56] = 2;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_d8)));
            sub_140332520(((struct class_1462e6510 *)(a3)), ((struct s_1403315c0_1 *)(local_d8)));
            sub_1446313e0(a3->f0x9c_32, 100);
            *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
            return 2;
        }
        *(uint32_u *)local_e0 = 0;
        local_e4 = 0;
        if ((uint8_t)VCALL(a2, 51)(a2, a3, local_e0)   == 0) {
            v27 = 0;
        } else {
            v28 = (struct s_1416d5290_0 *)sub_140e408b0(v2);
            sub_14525fbb0(&local_90);
            v29 = (uint32_t)sub_1416d5290(v28, *(uint32_u *)local_e0, 5, 0, local_90);
            local_e4 = v29;
            v27 = v29;
        }
    } else {
        *(uint32_u *)local_e0 = 0;
        local_e4 = 0;
        v27 = 0;
    }
    v30 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(sub_140e408b0(v2))) + 8)));
    if (v30 != NULL) {
        v31 = (void *)v30->f0x10_64;
        if (v31 != NULL) {
            v32 = ((struct s_1419f39b0_0 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                if ((uint8_t)sub_1419f39b0(v32, a3->f0x9c_32) == 0) {
                    v33 = (void *)a5;
                    if (v33 == NULL) {
                        return 1;
                    }
                    *(uint32_u *)v33 = 3;
                    *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
                    return 1;
                }
                sub_1431acee0(((struct s_14175baa0_0 *)(local_d8)), a3, v32, a2);
                if (*(uint8_t *)&local_d8[24] == 1) {
                    v34 = (void *)a5;
                    if (v34 == NULL) {
                        return 1;
                    }
                    *(uint32_u *)v34 = 3;
                    return 1;
                }
                a1->f0x28_8 = 1;
                v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[16]));
                a1->f0x30_8 = *(uint8_t *)&local_d8[28];
                a1->f0xc_64 = *(uint64_u *)local_d8;
                a1->f0x14_32 = *(uint32_u *)&local_d8[8];
                if (v27 != 0) {
                    sub_140e42760(((struct s_14087e0f0_0 *)(sub_140e408b0(v2))), &local_e4);
                }
                if ((v2->f0x216_8 & 2) != 0) {
                    v36 = 0;
                    sub_142f23d90(((struct s_141eb3950_3 *)(local_d8)), v36);
                } else {
                    v37 = as_f32(a6);
                    if (v37 > -1.0f) {
                        v38 = (uint128_t)as_u32(v37);
                        sub_142f23d90(((struct s_141eb3950_3 *)(local_d8)), v38);
                    }
                }
                v39 = *(float_u *)&local_d8[48];
                if (v39 >= 0.0f) {
                    sub_1414d64a0(a1, v39, 23);
                }
                a1->f0x2c_32 = 0;
                if ((uint8_t)sub_1418fb670(a1, a3) != 0) {
                    a1->f0x2c_32 = 1;
                }
                if (v18) {
                    v40 = a2->f0x10_32;
                    v41 = (void *)a5;
                    if (v40 == 582) {
                        *(uint32_u *)v41 = 2;
                        *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
                        v42 = 1;
                        v43 = 0;
                    } else if (v40 != 373) {
                        v42 = 0;
                        v43 = 0;
                    } else {
                        a1->f0x2c_32 = a2->f0x118_32;
                        v42 = 0;
                        v43 = 1;
                    }
                } else {
                    v41 = (void *)a5;
                    v42 = 0;
                    v43 = 0;
                }
                if (*(uint8_t *)&local_d8[25] != 1) {
                    v17 = 2;
                } else {
                    a1->f0x24_32 = *(uint32_u *)&g_14abbef44;
                    if (v35 == NULL) {
                        if (v43 == 0) {
                            return 3;
                        }
                        *(uint32_u *)v41 = 2;
                        return 3;
                    }
                    if (((v41 == NULL) | v42) == 0) {
                        if (v43 == 0) {
                            if (*(uint8_t *)&local_d8[26] == 1) {
                                *(uint32_u *)v41 = 2;
                                goto L_143c83c38;
                            }
                            *(uint32_u *)v41 = 4;
                        } else {
                            *(uint32_u *)v41 = 2;
                        }
                        *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
                    }
                L_143c83c38:
                    v44 = a3->f0x9c_32;
                    v45 = ((uint64_t)*(uint8_t *)&local_d8[26] << 1) + 1;
                    if (*(uint8_t *)&local_d8[27] == 1) {
                        v46 = (struct s_140e408b0_0 *)sub_144f12500(v44);
                        if (v46 == NULL) {
                            v17 = 3;
                            VCALL(v35, 0)(v35, 1);
                            return v17;
                        }
                        sub_1431b22b0(((struct s_1431b22b0_0 *)(sub_140e408b0(v46))), ((struct s_1401774e0_36 *)(v35)), ((struct s_140032130_34 *)(a2)), v45);
                        return 3;
                    }
                    if ((uint8_t)sub_14506d5a0(v44) == 0) {
                        v17 = 3;
                        VCALL(v35, 0)(v35, 1);
                        return v17;
                    }
                    v47 = (struct s_143c83540_46 *)sub_140871a00();
                    if (v47 != NULL) {
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_88)));
                        ((struct class_146216120 *)((struct class_146216120 *)v47))->ctor(v45, v35, (__clobbered_r9 & 0xffffffffffffff00) | 1, 458, ((uint64_t)(local_88)), 1, 1, 0);
                        v35 = NULL;
                    }
                    sub_143c83df0(&local_98, a4);
                    VCALL(v47, 141)(v47, local_98);
                    v47->f0xfc_8 = *(uint8_t *)&local_d8[29] ^ 1;
                    sub_140871790(a3->f0x9c_32, v47);
                    v17 = 3;
                }
                if (v35 == NULL) {
                    return v17;
                }
                VCALL(v35, 0)(v35, 1);
                return v17;
            }
        }
    }
    v48 = (struct s_143c83540_38 *)sub_144e371c0(a3->f0x9c_32);
    if (v48 == NULL) {
        return 1;
    }
    v17 = (uint32_t)(uint8_t)sub_144def740(v48->f0x10_32, 1) + 1;
    return v17;
}

int32_t sub_143c83d90(struct s_144d9e2f0_0 *a1, struct s_143c83d90_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint32_t local_1c;

    sub_1431a6940(a1, &local_1c);
    v1 = local_1c;
    v2 = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a2->f0x10_32;
    if (v3 != 10) {
        v4 = v3;
    } else {
        v4 = a2->f0x1d4_32;
    }
    v5 = (void *)sub_143182d80(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_14056e3e0(v5, v4) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

void sub_143c83df0(void *a1, struct class_1463fa7c0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0xd0_32;
    if ((v1 & 0x7ff) == 141) {
        v2 = a2->f0x190_64;
    } else {
        if ((int32_t)(v1 << 21) >> 21 != 1) {
            sub_14525fbb0(a1); return;
        }
        v2 = a2->f0xa70_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}
