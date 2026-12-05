#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401141c0.h"
#include "unsorted/140114a80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140323c90.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404f18e0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/1417dc4c0.h"
#include "unsorted/142069290.h"
#include "unsorted/142069310.h"
#include "unsorted/142069390.h"
#include "unsorted/1439a8540.h"
#include "unsorted/1439a8640.h"
#include "unsorted/1439a8a60.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/14519f120.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ef5220.h"

void sub_1414a32c0(struct s_1414a32c0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1414a3370(a1) == 0) {
        return;
    }
    a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)((void *)a1 + 560) = local_28;
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + 160);
        v2 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
    }
    a1->f0x24a_8 = v2;
    sub_1414a38f0(a1);
    sub_1414a3450(a1);
    sub_1414a3f10(a1);
    sub_1414a36b0(a1); return;
}

int32_t sub_1414a3370(struct s_1414a3370_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v9;
    uint128_t v3, v5, v6, v7;
    uint64_t v4, v8;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x240_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    if ((uint32_t)sub_144dc06c0(v1) > 999) {
        return v2;
    }
    v3 = *(uint128_t *)((void *)a1 + 560);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return v2;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_68 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_68, &local_58);
    v5 = v_fsub32x4(v3, local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= 25.0f) {
        return v2;
    }
    if ((~*(uint32_u *)(v4 + 164) & 0x7ffe) == 0) {
        v8 = 0;
    } else {
        v9 = *(uint32_u *)(v4 + 160);
        v8 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x24a_8 != (uint8_t)v8);
}

void sub_1414a3450(struct s_1414a3450_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 6928) {
        sub_144d9dab0(&g_14a945300); return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        sub_1414a35a0(v7 + 4);
        if (v4 == v3) {
            v8 = v3;
        } else {
            v8 = v4 + 1;
            for (;;) {
                if (v8 >= v3) {
                    if (v8 == v3) {
                        v8 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 6928 + (v8 & 0xf)))) break;
                v8 = v8 + 1;
            }
        }
        v9 = (uint64_t)(v8 & 0xf) * 432 + ((uint64_t)(v8 >> 4) * 6928 + (uint64_t)v2);
        if (v9 == (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64) break;
        v7 = (void *)(v9 + 16);
        v4 = v8;
    }
    sub_144d9dab0(&g_14a945300); return;
}

void sub_1414a35a0(struct s_1414a35a0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    uint8_t v3;

    a1->f0x1a8_8 = 0;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)a1 + v2 + 24);
            v5 = (uint8_t)v4 > v3 ? v4 : (uint32_t)v3;
            v2 = v2 + 52;
            v3 = v5;
        } while ((uint64_t)v1 * 52 != v2);
        a1->f0x1a8_8 = v5;
    }
    a1->f0x1a9_8 = (uint8_t)sub_1414a3620(a1, 0);
    a1->f0x1aa_8 = (uint8_t)sub_1414a3620(a1, 1);
    a1->f0x1ab_8 = (uint8_t)sub_1414a3620(a1, 2);
    return;
}

int32_t sub_1414a3620(struct s_1414a3620_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x1a8_8;
        v4 = 1;
        v2 = 0;
        for (;;) {
            if ((uint8_t)sub_1414a36a0(v3, a1->f0x18_8) == 0 && *(uint8_t *)((void *)a1 + a2 + 57) == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 >= v1);
            if (v4 != v1) {
                a1 = (void *)a1 + 52;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1414a36a0(uint8_t a1, uint8_t a2)
{
    return a2 < a1;
}

void sub_1414a36b0(struct s_1414a36b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v16, v17;
    void *v2, *v14, *v15;
    uint64_t v6, v7, v8;
    uint8_t v9, v10, v11, v12, v13;

    a1->f0x248_8 = 0;
    a1->f0x244_32 = 0;
    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 6928;
    v7 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v7 == v6) {
        sub_144d9dab0(&g_14a945300); return;
    }
    v8 = v7 + 16;
    v9 = a1->f0x244_8;
    v10 = a1->f0x245_8;
    v11 = a1->f0x248_8;
    v12 = a1->f0x246_8;
    v13 = a1->f0x247_8;
    do {
        v14 = v2 + v8;
        v15 = v14 + 4;
        v16 = *(uint32_u *)v14;
        if ((v9 & 1) == 0) {
            if ((uint8_t)sub_142069290(v15) != 0) {
                a1->f0x244_8 = 1;
                v9 = 1;
            }
        }
        if ((v10 & 1) == 0) {
            if ((uint8_t)sub_142069310(v15) != 0) {
                a1->f0x245_8 = 1;
                v10 = 1;
            }
        }
        if ((v12 & 1) == 0) {
            if ((uint8_t)sub_142069390(v15) != 0) {
                a1->f0x246_8 = 1;
                v12 = 1;
            }
        }
        if ((v13 & 1) == 0) {
            if ((uint8_t)sub_1439a8540(v15, v16) != 0) {
                a1->f0x247_8 = 1;
                v13 = 1;
                a1->f0x248_8 = 1;
                v11 = 1;
                goto L_b23;
            }
        }
        if ((v11 & 1) == 0) {
            if ((uint8_t)sub_1439a8640(v15, v16) != 0) {
                a1->f0x248_8 = 1;
                v11 = 1;
            }
        }
    L_b23:
        if (v4 == v3) {
            v17 = v3;
            goto continue_b31;
        }
        v17 = v4 + 1;
        for (;;) {
            if (v17 >= v3) {
                if (v17 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 6928 + (v17 & 0xf)))) goto continue_b31;
            v17 = v17 + 1;
        }
        v17 = v3;
    continue_b31:
        v8 = (uint64_t)(v17 >> 4) * 6928 + (v17 & 0xf) * 432 + 16;
        v4 = v17;
    } while (v8 != v6 + 16);
    sub_144d9dab0(&g_14a945300); return;
}

void sub_1414a38f0(struct s_1414a38f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3, v20, v21, v22, v23;
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[32];
    uint8_t local_218[72];

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1f0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1f8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 912;
        } while ((uint64_t)v1 * 912 != v3);
    }
    a1->f0x1f4_32 = 0;
    sub_1414a3c10(local_218, a1->f0x8_64 & 0xfffffffffffffff0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[32] = 8192;
    *(uint32_u *)&local_218[60] = 2;
    local_310 = (uint64_t)&g_1466dea50;
    v21 = (uint64_t)local_2f9 & 0xfffffffffffffff0;
    *(uint64_u *)&local_218[64] = v20;
    if (v21 != 0) {
        *(ptr_u *)v21 = a1;
    }
    *(ptr_u *)&local_2f9[65] = (void *)sub_1439a8a60;
    *(ptr_u *)&local_2f9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2f9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_291[65] = 0;
    *(uint64_u *)&local_291[81] = 0;
    sub_145024b40(local_238, &local_310);
    sub_1414a3cd0(a1);
    if (a1->f0x249_8 == 1) {
        a1->f0x249_8 = 0;
    }
    local_310 = (uint64_t)&g_1466dea50;
    v22 = *(uint64_u *)&local_291[81];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v23 = *(uint64_u *)&local_2f9[81];
    if (v23 != 0) {
        ((fn_t)v23)(v21);
    }
    sub_144d9dab0(&g_14a945300);
    return;
}

void sub_1414a3c10(struct s_1417b1710_2 *a1, struct s_1414a3c10_1 *a2)
{
    struct s_1414a3c10_32 *v1;
    struct s_1414a3c10_33 *v2;
    struct s_1414a3c10_34 *v3;
    uint32_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x30_8 == 3) {
        v1 = (struct s_1414a3c10_32 *)sub_1404f18e0(a2);
        if (v1 != NULL) {
            v2 = (struct s_1414a3c10_33 *)v1->f0x38_64;
            v3 = (struct s_1414a3c10_34 *)v1->f0x40_64;
            if (v3 != NULL) {
                v3->f0x8_32 = v3->f0x8_32 + 1;
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = v3->f0xc_32;
                    v3->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            if (v2 != NULL) {
                local_38 = *(uint128_t *)((void *)v2 + 224);
                sub_1417b1710(v2->f0x328_32, v2->f0x330_64, a1, &local_38);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
                    return;
                }
            }
        }
    }
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, a1);
    return;
}

void sub_1414a3cd0(struct s_1414a3cd0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v14, v15, v16, v17;
    void *v2, *v12;
    uint64_t v6, v18;
    struct s_1414a3cd0_32 *v7;
    int32_t v10;
    int64_t v13;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 6928) {
        sub_144d9dab0(&g_14a945300); return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    for (;;) {
        v9 = v7->f0x8_32;
        v10 = v9 - 1;
        if (v10 < 0) {
            v11 = v9;
        } else {
            v12 = (void *)v7 + (uint64_t)(uint32_t)v10 * 52 + 20;
            v13 = (uint32_t)v10;
            for (;;) {
                if ((uint8_t)sub_1414a3ef0(*(uint32_u *)v12) != 0) {
                    sub_1417dc960(a1);
                    sub_1414a4330((void *)v7 + 4, (uint32_t)v13);
                }
                if (v13 > 0) {
                    v12 = v12 - 52;
                    v13 = v13 - 1;
                } else {
                    break;
                }
            }
            v11 = v7->f0x8_32;
        }
        if (v11 == 0) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
                    v14 = v4 + 1;
                    if (v8 == v14) {
                        v4 = v8;
                        break;
                    }
                    v4 = v14;
                }
            }
            sub_1414a4380((void *)a1 + 480, v4);
            v2 = (void *)a1->f0x1e8_64;
            v15 = a1->f0x1e0_32 << 4;
            if (v4 != v15) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) {
                        v8 = v15;
                        break;
                    }
                    v16 = v4 + 1;
                    if (v15 == v16) {
                        v8 = v15;
                        v4 = v8;
                        break;
                    }
                    v4 = v16;
                }
            } else {
                v8 = v4;
            }
        } else if (v4 == v8) {
            v8 = v4;
        } else {
            for (;;) {
                v17 = v4 + 1;
                if (v17 >= v8) {
                    if (v17 == v8) break;
                    v4 = v17;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 6928 + (v17 & 0xf)))) {
                        v4 = v17;
                        goto L_b23;
                    }
                    v4 = v17;
                }
            }
            v4 = v8;
        }
    L_b23:
        v18 = (uint64_t)(v4 & 0xf) * 432 + ((uint64_t)(v4 >> 4) * 6928 + (uint64_t)v2);
        if (v18 == (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64) break;
        v7 = (struct s_1414a3cd0_32 *)(v18 + 16);
    }
    sub_144d9dab0(&g_14a945300); return;
}

int8_t sub_1414a3ef0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    return sub_144e3f250(a1, (uint32_t)v1);
}

void sub_1414a3f10(struct s_1414a3f10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v7, *v8, *v16, *v24, *v32;
    uint64_t v6, v10, v13, v15, v21, v23, v29, v31;
    uint16_t v11, v19, v27;
    struct s_1414a3f10_32 *v12, *v14;
    int32_t v17, v25, v33;
    struct class_146600350 *v18;
    struct s_1414a3f10_33 *v20, *v22;
    struct class_146600350 *v26;
    struct s_1414a3f10_34 *v28, *v30;
    struct class_146600350 *v34;
    uint8_t local_148[258];

    a1->f0x200_64 = 1023;
    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 6928) {
        v7 = v2 + (v6 + 16);
        for (;;) {
            v8 = v7 + 4;
            sub_1414a42d0(v8, (void *)a1 + 512);
            sub_1414a4270(v8, (void *)a1 + 516);
            if (v4 == v3) {
                v9 = v3;
            } else {
                v9 = v4 + 1;
                for (;;) {
                    if (v9 >= v3) {
                        if (v9 == v3) {
                            v9 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 6928 + (v9 & 0xf)))) break;
                    v9 = v9 + 1;
                }
            }
            v10 = (uint64_t)(v9 & 0xf) * 432 + ((uint64_t)(v9 >> 4) * 6928 + (uint64_t)v2);
            if (v10 == (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64) break;
            v7 = (void *)(v10 + 16);
            v4 = v9;
        }
    }
    if (a1->f0x1e4_32 != 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a1->f0x8_64 & 0xfffffffffffffff0);
    v11 = *(uint16_u *)&g_14a9e90c8;
    if (v11 == 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    v12 = *(ptr_u *)&g_14a9e90c0;
    v13 = v11;
    v14 = v12;
    do {
        v15 = v13 >> 1;
        v16 = (void *)v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
        v17 = *(uint32_u *)v16;
        v13 = v17 > -1 ? v15 : ~v15 + v13;
        v14 = (struct s_1414a3f10_32 *)(v17 < 0 ? (uint64_t)v16 + 24 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    if ((uint64_t)v14 != (uint64_t)v12 + (uint64_t)v11 * 24 && v14->f0x0_32 == 0) {
        v18 = (struct class_146600350 *)v14->f0x8_64;
        if (v18 != NULL) {
            if ((uint8_t)sub_14519fae0(v18, local_148) == 0) {
                a1->f0x200_8 = a1->f0x200_8 & 0xfe;
            }
        }
    }
    v19 = *(uint16_u *)&g_14a9e90c8;
    if (v19 == 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    v20 = *(ptr_u *)&g_14a9e90c0;
    v21 = v19;
    v22 = v20;
    do {
        v23 = v21 >> 1;
        v24 = (void *)v22 + ((v23 + (v21 & 0xfffffffffffffffe)) << 3);
        v25 = *(uint32_u *)v24;
        v21 = v25 > 0 ? v23 : ~v23 + v21;
        v22 = (struct s_1414a3f10_33 *)(v25 < 1 ? (uint64_t)v24 + 24 : (uint64_t)v22);
    } while ((int64_t)v21 > 0);
    if ((uint64_t)v22 != (uint64_t)v20 + (uint64_t)v19 * 24 && v22->f0x0_32 == 1) {
        v26 = (struct class_146600350 *)v22->f0x8_64;
        if (v26 != NULL) {
            if ((uint8_t)sub_14519fae0(v26, local_148) == 0) {
                a1->f0x200_8 = a1->f0x200_8 & 0xfd;
            }
        }
    }
    v27 = *(uint16_u *)&g_14a9e90c8;
    if (v27 == 0) {
        sub_144d9dab0(&g_14a945300);
        return;
    }
    v28 = *(ptr_u *)&g_14a9e90c0;
    v29 = v27;
    v30 = v28;
    do {
        v31 = v29 >> 1;
        v32 = (void *)v30 + ((v31 + (v29 & 0xfffffffffffffffe)) << 3);
        v33 = *(uint32_u *)v32;
        v29 = v33 > 1 ? v31 : ~v31 + v29;
        v30 = (struct s_1414a3f10_34 *)(v33 < 2 ? (uint64_t)v32 + 24 : (uint64_t)v30);
    } while ((int64_t)v29 > 0);
    if ((uint64_t)v30 != (uint64_t)v28 + (uint64_t)v27 * 24 && v30->f0x0_32 == 2) {
        v34 = (struct class_146600350 *)v30->f0x8_64;
        if (v34 != NULL) {
            if ((uint8_t)sub_14519fae0(v34, local_148) == 0) {
                a1->f0x200_8 = a1->f0x200_8 & 0xfb;
            }
        }
    }
    sub_144d9dab0(&g_14a945300);
    return;
}

void sub_1414a4270(struct s_1414a4270_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1a8_8;
    v3 = (void *)a1 + 44;
    v4 = 0;
    v5 = v1;
    do {
        if ((uint8_t)sub_1414a36a0(v2, *(uint8_t *)(v3 - 20)) == 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | *(uint32_u *)v3;
            v5 = a1->f0x4_32;
        }
        v4 = v4 + 1;
        v3 = v3 + 52;
    } while (v4 < v5);
    return;
}

void sub_1414a42d0(struct s_1414a42d0_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1a8_8;
    v3 = (void *)a1 + 48;
    v4 = 0;
    v5 = v1;
    do {
        if ((uint8_t)sub_1414a36a0(v2, *(uint8_t *)(v3 - 24)) == 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 & *(uint32_u *)v3;
            v5 = a1->f0x4_32;
        }
        v4 = v4 + 1;
        v3 = v3 + 52;
    } while (v4 < v5);
    return;
}

void sub_1414a4330(struct s_1414a4330_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 > a2) {
        v2 = v1 - 1;
        if (v2 != a2) {
            v3 = (void *)a1 + (uint64_t)v2 * 52;
            v4 = (void *)a1 + (uint64_t)a2 * 52;
            *(uint32_u *)(v4 + 40) = *(uint32_u *)(v3 + 40);
            *(v256_u *)(v4 + 8) = *(v256_u *)(v3 + 8);
            *(uint64_u *)(v4 + 44) = *(uint64_u *)(v3 + 44);
            *(uint64_u *)(v4 + 52) = *(uint64_u *)(v3 + 52);
        }
        a1->f0x4_32 = v2;
    }
    return;
}

void sub_1414a4380(struct s_1414a4380_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v22, v23;
    uint64_t v4, v6, v13, v15, v16, v18, v24, v28, v29;
    void *v5, *v7, *v12, *v17, *v19, *v20, *v25, *v26, *v27;
    uint128_t v8, v21;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 6928;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & (v11 + 0x1ffffff), (v2 < v14 ? v11 : 0) + (v2 - v14) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = v12 + 432;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 6928;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = v16 * 432 + (uint64_t)v17;
            v19 = (void *)(v18 + 16);
            *(uint32_u *)v19 = *(uint32_u *)v12;
            if (v12 != v19) {
                v20 = (void *)(v18 + 20);
                *(uint64_u *)v20 = 8;
                sub_145ef5220(v20, v12 + 4);
            }
            *(uint32_u *)(v18 + 444) = *(uint32_u *)(v12 + 428);
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v15 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v23 = v15 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v25 = v7 + (uint64_t)v23 * 432;
            v26 = v7 + v24 * 432;
            v27 = v26 + 20;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)(v25 + 16);
            *(uint64_u *)v27 = 8;
            sub_145ef5220(v27, v25 + 20);
            *(uint32_u *)(v26 + 444) = *(uint32_u *)(v25 + 444);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v28 = v3;
    v29 = (uint64_t)v2 * 6928 + (uint64_t)v5;
    *(uint8_t *)(v28 + v29) = 128;
    *(uint64_u *)(v28 * 432 + v29 + 20) = 8;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
