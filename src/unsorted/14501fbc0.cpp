#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140054df0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140127220.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140164f10.h"
#include "unsorted/1401651a0.h"
#include "unsorted/140165300.h"
#include "unsorted/1401653e0.h"
#include "unsorted/1401655b0.h"
#include "unsorted/140165640.h"
#include "unsorted/140165b70.h"
#include "unsorted/140165c30.h"
#include "unsorted/140165c60.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140195f10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140219d90.h"
#include "unsorted/140260530.h"
#include "unsorted/1402e6f00.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140462760.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140502de0.h"
#include "unsorted/140835770.h"
#include "unsorted/14085b250.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140fa98f0.h"
#include "unsorted/1410eef20.h"
#include "unsorted/1415869c0.h"
#include "unsorted/141df4ef0.h"
#include "unsorted/141f8bd20.h"
#include "unsorted/1423fc4b0.h"
#include "unsorted/142a8ccc0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9bc0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145007090.h"
#include "unsorted/145046910.h"
#include "unsorted/145049d20.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451a38f0.h"
#include "unsorted/1451c47e0.h"
#include "unsorted/145212d60.h"
#include "unsorted/145272b00.h"

void sub_14501fbc0(struct s_14501fbc0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t r8;
    uint16_t v1;
    void *v2;
    struct s_14501fbc0_32 *v3;
    uint8_t v4, v6;
    uint64_t v5;

    v1 = a1->f0xd4_16;
    if (v1 == 0xffff) {
        if ((a1->f0xf9_8 & 0x10) != 0) {
            VCALL(a1, 29)(a1, a2, r8, &g_149e68a08); return;
        }
        return;
    }
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1 * *(uint32_u *)&g_14ab73a8c);
    sub_14501fd90(a1, ((struct s_14501fd90_1 *)(v2)));
    sub_14501fd40(((struct s_14501fd40_0 *)(v2)));
    v3 = ((struct class_1465a9450 *)(*(ptr_u *)(((char *)(v2)) + 800)));
    if (v3 != NULL) {
        v4 = *(uint8_t *)(((char *)(v2)) + 1594) & 0x28;
        if (v4 == 8) {
            v5 = *(uint64_u *)(v3->f0x0_64 + 64);
            if (v5 != (uint64_t)class_146629a40__vf8) {
                if (v5 != (uint64_t)class_1465a9450__vf8) {
                    if (v5 != (uint64_t)class_1465fb190__vf8) {
                        ((fn_t)v5)(v3, a1, v2, a2);
                    } else {
                        class_1465fb190__vf8((struct class_1465fb190 *)v3, a1, ((struct s_140faa580_32 *)(v2)), a2);
                    }
                } else {
                    class_1465a9450__vf8((struct class_1465a9450 *)v3, ((struct s_140836870_32 *)(a1)), ((struct s_1404a7dc0_0 *)(v2)), a2);
                }
            } else {
                class_146629a40__vf8((struct class_146629a40 *)v3, a1, ((struct s_1404a7dc0_0 *)(v2)), a2);
            }
        }
    }
    if ((a1->f0xf7_8 & 2) == 0) {
        v6 = 1;
    } else {
        v6 = a1->f0x76_16 == 0xffff;
    }
    if (v6 == 0) {
        sub_145020550(a1);
    }
    sub_140164f10(((struct s_140164f10_0 *)(v2)), a2, a3, ((struct s_140005a50_0 *)(&g_149e68a08)));
    r8 = __clobbered_r8;
    if ((a1->f0xf9_8 & 0x10) != 0) {
        VCALL(a1, 29)(a1, a2, r8, &g_149e68a08); return;
    }
    return;
}

void sub_14501fd40(struct s_14501fd40_0 *a1)
{
    struct s_145020300_0 *v1;
    uint8_t v2;

    v1 = (struct s_145020300_0 *)a1->f0x338_64;
    if (v1 == NULL) {
        v2 = a1->f0x633_8 >> 7;
    } else {
        sub_145020300(v1, ((struct s_145020300_1 *)(a1)));
        v2 = (a1->f0x318_8 >> 6) & 1;
    }
    a1->f0x63c_8 = (a1->f0x63c_8 & 0xfe) | v2;
    return;
}

void sub_14501fd90(struct s_14501fd90_0 *a1, struct s_14501fd90_1 *a2)
{
    struct s_14501fd90_32 *v1;
    uint64_t v2, v3, v16, v18;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    void *v5, *v6, *v19;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    *(uint128_t *)local_88 = 0;
    v1 = (struct s_14501fd90_32 *)a2->f0x320_64;
    if ((a2->f0x63b_8 & 0x20) != 0) {
        sub_1450202d0(a2, local_88);
        if ((a2->f0x63b_8 & 0x10) != 0) {
            return;
        }
    } else {
        if (v1 != NULL) {
            if ((a1->f0xf9_8 & 0x40) != 0 && (a2->f0x63a_8 & 0x20) == 0) {
                v2 = *(uint64_u *)(v1->f0x0_64 + 208);
                if (v2 == (uint64_t)sub_1423fc530) {
                    local_90 = 0x1000000000000;
                } else if (v2 != (uint64_t)class_1465fb190__vf26) {
                    if (v2 != (uint64_t)class_1465fb960__vf26) {
                        ((fn_t)v2)(v1, &local_90);
                    } else {
                        class_1465fb960__vf26((struct class_1465fb960 *)v1, &local_90);
                    }
                } else {
                    class_1465fb190__vf26((struct class_1465fb190 *)v1, &local_90);
                }
                sub_1450200e0(a2, local_90, 0);
                v3 = *(uint64_u *)(v1->f0x0_64 + 208);
                if (v3 == (uint64_t)sub_1423fc530) {
                    *(uint64_u *)local_a8 = 0x1000000000000;
                } else if (v3 != (uint64_t)class_1465fb190__vf26) {
                    if (v3 != (uint64_t)class_1465fb960__vf26) {
                        ((fn_t)v3)(v1, local_a8);
                    } else {
                        class_1465fb960__vf26((struct class_1465fb960 *)v1, local_a8);
                    }
                } else {
                    class_1465fb190__vf26((struct class_1465fb190 *)v1, local_a8);
                }
                v4 = v_sext16to32x4(*(uint64_u *)local_a8);
                goto L_b13;
            }
        }
        v5 = (void *)a2->f0x328_64;
        if (v5 == NULL || (a2->f0x63a_8 & 0x40) != 0) {
            if ((a2->f0x63b_8 & 0x10) == 0) goto L_b20;
            return;
        }
        VCALL(v5, 2)(v5, &local_70);
        sub_1450200e0(a2, local_70, 0);
        v6 = (void *)a2->f0x328_64;
        VCALL(v6, 2)(v6, local_a8);
        v4 = v_sext16to32x4(*(uint64_u *)local_a8);
    L_b13:
        *(uint128_t *)local_88 = v_fmul32x4(v_sitof32x4(v4), u128(0x3800010038000100, 0x3800010038000100));
        if ((a2->f0x63b_8 & 0x10) != 0) {
            return;
        }
    }
L_b20:
    sub_145020290(a2, &local_48);
    v7 = local_48;
    v8 = *(uint128_t *)local_88;
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v9));
    v12 = v_fadd32x4(v11, v11);
    v13 = *(uint32_u *)&local_88[12];
    v14 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9));
    v15 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), v14);
    if (v1 != NULL) {
        if ((a1->f0xf9_8 & 0x20) != 0 && (a2->f0x63a_8 & 0x20) == 0) {
            v16 = *(uint64_u *)(v1->f0x0_64 + 200);
            if (v16 != (uint64_t)sub_1410eef20) {
                if (v16 != (uint64_t)class_1465fb190__vf25) {
                    if (v16 != (uint64_t)class_1465fb960__vf25) {
                        ((fn_t)v16)(v1, local_a8, v14, v12);
                    } else {
                        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 304);
                    }
                } else {
                    class_1465fb190__vf25((struct class_1465fb190 *)v1, local_a8);
                }
            } else {
                *(uint128_t *)local_a8 = 0;
            }
            v17 = v_fadd32x4(v15, *(uint128_u *)local_a8);
            v18 = (uint64_t)local_68;
            goto L_b26;
        }
    }
    v19 = (void *)a2->f0x328_64;
    if (v19 == NULL || (a2->f0x63a_8 & 0x40) != 0) {
        return;
    }
    VCALL(v19, 1)(v19, local_a8, v14, v12);
    v17 = v_fadd32x4(v15, *(uint128_u *)local_a8);
    v18 = (uint64_t)local_58;
L_b26:
    *(uint128_t *)v18 = v17;
    sub_145020110(a2, ((void *)(v18)), 0);
    return;
}

void sub_1450200e0(struct s_1450200e0_0 *a1, uint64_t a2, uint8_t a3)
{
    *(uint64_u *)(((char *)((void *)a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 888) = a2;
    a1->f0x63b_8 = (a1->f0x63b_8 & 0xdf) | (a3 << 5);
    return;
}

int8_t sub_145020110(struct s_145020110_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3, v4, v6;
    void *v5;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) != 0) {
        v4 = v3;
    } else {
        v5 = ((char *)((void *)a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160;
        *(uint64_u *)(((char *)(v5)) + 920) = v1;
        *(uint32_u *)(((char *)(v5)) + 928) = (uint32_t)(v1 >> 64);
        v6 = (a1->f0x63b_8 & 0xef) | (a3 << 4);
        a1->f0x63b_8 = v6;
        v4 = v6;
    }
    return v4;
}

void *class_1465fb190__vf26(struct class_1465fb190 *self, void *a2)
{
    uint64_t v1, v4;
    struct s_145020180_32 *v2;
    struct s_145020180_33 *v3;

    v1 = (uint64_t)self->vt->vf39;
    if (v1 != (uint64_t)sub_1451105f0) {
        v2 = (struct s_145020180_32 *)((fn_t)v1)(self, sub_1451105f0);
    } else {
        v2 = (struct s_145020180_32 *)self->f0xb0_64;
    }
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0x1000000000000;
        return a2;
    }
    v3 = (struct s_145020180_33 *)sub_145020220(v2->f0x30_8, v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v4 != (uint64_t)sub_145020210) {
            ((fn_t)v4)(v3, a2);
            return a2;
        }
        sub_145020210(((struct s_140165c30_0 *)(v3)), a2);
        return a2;
    }
    *(uint64_u *)a2 = 0x1000000000000;
    return a2;
}

void *sub_145020210(struct s_145020210_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x10_64;
    return a2;
}

void *sub_145020220(uint8_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    bool v6;

    if (a1 != 2) {
        if (a1 != 3) {
            if (a1 != 4) {
                return NULL;
            }
            v1 = ((uint64_t)(sub_144dd9bc0(a2)));
            if (v1 == 0) {
                return NULL;
            }
            v2 = (void *)(v1 + 24);
        } else {
            v3 = ((uint64_t)(sub_144dd30d0(a2)));
            if (v3 == 0) {
                return NULL;
            }
            v2 = (void *)(v3 + 96);
        }
    } else {
        v4 = ((uint64_t)(sub_144ec34b0(a2)));
        if (v4 == 0) {
            return NULL;
        }
        v2 = (void *)(v4 + 40);
    }
    v5 = *(uint64_u *)v2;
    v6 = v5 == 0;
    return (void *)(v6 ? v5 : (v6 ? v5 : v5 + 232) + 16);
}

void sub_145020290(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = ((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v2 = *(uint64_u *)(((char *)(v1)) + 900);
    v3 = *(uint32_u *)(((char *)(v1)) + 896);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    return;
}

void sub_1450202d0(void *a1, void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 888))), u128(0x3800010038000100, 0x3800010038000100));
    return;
}

void sub_145020300(struct s_145020300_0 *a1, struct s_145020300_1 *a2)
{
    v256_t v1, v2, v3;

    if (a2 != NULL) {
        a2->f0x0_64 = a1->f0x8_64;
        a2->f0x8_32 = a1->f0x10_32;
        memcpy(((char *)((void *)a2)) + 12, ((char *)((void *)a1)) + 20, 492);
        a2->f0x20c_8 = a1->f0x214_8;
        a2->f0x200_64 = a1->f0x208_64;
        a2->f0x208_32 = a1->f0x210_32;
        a2->f0x20d_8 = a1->f0x215_8;
        a2->f0x20e_8 = 0;
        a2->f0x224_8 = a1->f0x22c_8;
        a2->f0x218_64 = a1->f0x220_64;
        a2->f0x220_32 = a1->f0x228_32;
        a2->f0x225_8 = a1->f0x22d_8;
        a2->f0x226_8 = 0;
        a2->f0x23c_8 = a1->f0x244_8;
        a2->f0x230_64 = a1->f0x238_64;
        a2->f0x238_32 = a1->f0x240_32;
        a2->f0x23d_8 = a1->f0x245_8;
        a2->f0x23e_8 = 0;
        a2->f0x254_8 = a1->f0x25c_8;
        a2->f0x248_64 = a1->f0x250_64;
        a2->f0x250_32 = a1->f0x258_32;
        a2->f0x255_8 = a1->f0x25d_8;
        a2->f0x256_8 = 0;
        a2->f0x26c_8 = a1->f0x274_8;
        a2->f0x260_64 = a1->f0x268_64;
        a2->f0x268_32 = a1->f0x270_32;
        a2->f0x26d_8 = a1->f0x275_8;
        a2->f0x26e_8 = 0;
        a2->f0x284_8 = a1->f0x28c_8;
        a2->f0x278_64 = a1->f0x280_64;
        a2->f0x280_32 = a1->f0x288_32;
        a2->f0x285_8 = a1->f0x28d_8;
        a2->f0x286_8 = 0;
        a2->f0x29c_8 = a1->f0x2a4_8;
        a2->f0x290_64 = a1->f0x298_64;
        a2->f0x298_32 = a1->f0x2a0_32;
        a2->f0x29d_8 = a1->f0x2a5_8;
        a2->f0x29e_8 = 0;
        v1 = *(v256_u *)(((char *)((void *)a1)) + 680);
        v2 = *(v256_u *)(((char *)((void *)a1)) + 712);
        v3 = *(v256_u *)(((char *)((void *)a1)) + 744);
        *(v256_u *)(((char *)((void *)a2)) + 761) = *(v256_u *)(((char *)((void *)a1)) + 769);
        *(v256_u *)(((char *)((void *)a2)) + 736) = v3;
        *(v256_u *)(((char *)((void *)a2)) + 704) = v2;
        *(v256_u *)(((char *)((void *)a2)) + 672) = v1;
    }
    return;
}

void sub_145020550(struct s_145020550_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v7;
    uint32_t v3, v6;
    struct s_145020550_32 *v8;
    uint8_t local_31;

    v1 = a1->f0x76_16;
    if (v1 == 0xffff) {
        return;
    }
    if ((a1->f0xf7_8 & 2) == 0) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v1 * *(uint32_u *)&g_14ab73a88;
    v3 = *(uint32_u *)(v2 + 164);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        local_31 = 0;
        v5 = v2 + 172 + v4;
        v6 = *(uint32_u *)(v5 - 4);
        v7 = *(uint64_u *)(a1->f0x0_64 + 160);
        if (v7 != (uint64_t)class_1465f9120__vf20) {
            v8 = (struct s_145020550_32 *)((fn_t)v7)(a1, v6, &local_31);
        } else {
            v8 = (struct s_145020550_32 *)class_1465f9120__vf20((struct class_1465f9120 *)a1, v6, &local_31);
        }
        if (v8 != NULL && local_31 == 0) {
            v8->f0x4_32 = *(uint32_u *)v5;
        }
        v4 = v4 + 8;
    } while ((uint64_t)v3 << 3 != v4);
    return;
}

void class_146629a40__vf8(struct class_146629a40 *self, void *a2, struct s_145020630_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v52, v55;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v53, v54;
    uint64_t v4;
    struct s_145020630_32 *v5, *v19, *v29, *v42;
    float v17, v18, v20, v21;
    int64_t v41;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[60];

    v1 = a3->f0x5e8_32;
    if ((uint16_t)v1 == 0xffff) {
        v2 = v1 >> 16;
        if (v2 == 0xffff) {
            self->vt->vf25(self, &local_a8);
            v3 = local_a8;
            v4 = (uint64_t)local_108;
            *(uint128_t *)v4 = v3;
        } else {
            v5 = (struct s_145020630_32 *)self->f0xb0_64;
            VCALL(v5, 27)(v5, v2, local_98);
            v6 = *(uint32_u *)&local_98[48];
            v7 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            v8 = *(uint32_u *)&local_98[52];
            v9 = *(uint32_u *)&local_98[56];
            v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v11 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 64), v7)));
            v12 = v_shuffle32x4(v11, v7, 0, 1, 2, 7);
            v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v12));
            v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            v15 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7), 0, 1, 2, 7);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            v4 = (uint64_t)&local_f8;
        }
    } else {
        if ((uint32_t)((uint64_t)(uint16_t)v1 - 0xfffd) >= 2) {
            if (v1 == 0xfffa) {
                v17 = self->f0x134_f32;
                v18 = self->f0x138_f32;
                v19 = (struct s_145020630_32 *)self->f0xb0_64;
                v20 = self->f0x13c_f32;
                v21 = f32_fma(0.5f, self->f0x5d4_f32, 0.5f);
                v22 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                v23 = (uint128_t)as_u32(f32_fma(v21, self->f0x140_f32 - v17, v17));
                v24 = (uint128_t)as_u32(f32_fma(v21, self->f0x144_f32 - v18, v18));
                v25 = (uint128_t)as_u32(f32_fma(v21, self->f0x148_f32 - v20, v20));
                v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v27 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 96), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 80), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 64), v22))), v22, 0, 1, 2, 7);
                v28 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26));
            } else {
                if (v1 - 0xfffb >= 2) {
                    if (v1 == 0xfff9) {
                        v29 = (struct s_145020630_32 *)self->f0xb0_64;
                        v30 = self->f0x14c_32;
                        v31 = self->f0x150_32;
                        v32 = self->f0x154_32;
                        v33 = *(uint128_t *)(((char *)((void *)v29)) + 112);
                        v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v35 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 80), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 64), v33)));
                        v36 = v_shuffle32x4(v35, v33, 0, 1, 2, 7);
                        v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v36));
                        v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                        v39 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v33), 0, 1, 2, 7);
                        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_118 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
                        sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_118, 1);
                        v41 = sub_145020be0(self, 0xfff9);
                        goto L_b18;
                    }
                    v41 = sub_145020be0(self, v1);
                    goto L_b6;
                }
                v42 = (struct s_145020630_32 *)self->f0xb0_64;
                v43 = self->f0x128_32;
                v44 = self->f0x12c_32;
                v45 = self->f0x130_32;
                v46 = *(uint128_t *)(((char *)((void *)v42)) + 112);
                v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v27 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v42)) + 96), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v42)) + 80), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v42)) + 64), v46))), v46, 0, 1, 2, 7);
                v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v27);
            }
            v48 = v_fround_rtz32x4(v28);
            v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
            v50 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v48, u128(0xc2000000c2000000, 0xc2000000c2000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_128 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
            sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_128, 1);
            v41 = sub_145020be0(self, v1);
            goto L_b6;
        }
        v52 = v1 >> 16;
        if (v52 == 0xffff) {
            self->vt->vf25(self, &local_b8);
            v53 = local_b8;
            v4 = (uint64_t)local_e8;
            *(uint128_t *)v4 = v53;
        } else {
            sub_140165c60(local_98, ((struct s_140001440_32 *)(self->f0xb0_64)), v52, (uint16_t)v1 == 0xfffd);
            v54 = *(uint128_t *)local_98;
            v4 = (uint64_t)local_d8;
            *(uint128_t *)v4 = v54;
        }
    }
    sub_145020110(((struct s_14501fd90_1 *)(a3)), ((void *)(v4)), 1);
    v41 = sub_145020be0(self, v1);
    if (v1 == 0xfff9) {
    L_b18:
        if ((self->f0x120_8 & 1) != 0) {
            sub_145272b00(a3, local_c8);
            v55 = (uint32_t)sub_14083b280(local_c8);
            v41 = (uint32_t)v41 >= v55 ? v55 : (uint32_t)v41;
        }
    }
L_b6:
    sub_145020b00(a3, (uint32_t)v41);
    class_1465fb190__vf8((struct class_1465fb190 *)self, a2, ((struct s_140faa580_32 *)(a3)), a4);
    return;
}

void sub_145020b00(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 < 0x4e20 ? a2 : 0x4e20;
    *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 964) = v1 > 100 ? v1 : 100;
    return;
}

void class_1465fb190__vf8(struct class_1465fb190 *self, void *a2, struct s_145020b30_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144dd9c90_0 *v3;
    struct s_145020b30_32 *v5;

    v1 = a3->f0x5ec_32;
    if (v1 - 1 > 0xfffffffd) {
        return;
    }
    v2 = (uint64_t)self->vt->vf44__purecall;
    if (v2 != (uint64_t)sub_144e6da50) {
        if (v2 != (uint64_t)sub_14504c120) {
            v3 = (struct s_144dd9c90_0 *)((fn_t)v2)(self);
            if (v3 == NULL) {
                return;
            }
            v4 = a3->f0x5ec_32;
        } else {
            v3 = ((struct class_146629d10 *)(((char *)((void *)self)) + 304));
            v4 = v1;
        }
    } else {
        v3 = ((struct class_146629d10 *)(((char *)((void *)self)) + 432));
        v4 = v1;
    }
    v5 = (struct s_145020b30_32 *)sub_144dd9c70(v3, v4);
    if (v5 != NULL) {
        VCALL(v5, 34)(v5, a2, a3, a4);
        v5->f0x58_32 = *(uint32_u *)&g_14ab7313c;
    }
    return;
}

void class_1465aa730::vf34(uint64_t a2, struct s_1450222f0_2 *a3)
{
    sub_145021b20(((struct class_14631d910 *)(((char *)((void *)this)) + 104)), a2, a3); return;
}

int64_t sub_145020be0(struct s_145020be0_0 *a1, uint64_t a2)
{
    uint128_t v1, v5;
    float v2, v3, v4;

    if (((uint32_t)a2 & 0xfffffffd) == 0xfff8) {
        ((void (*)(FD_ANYARGS))sub_1401655b0)(a1,   &v1);
        a2 = (uint32_t)a2;
        v2 = f32_min_x86(20000.0f, as_f32((uint32_t)v1));
    } else {
        v2 = 20000.0f;
    }
    if (a1->f0x33c_32 == 5) {
        if ((uint8_t)sub_1451a38f0(*(uint32_u *)(a1->f0xb0_64 + 156)) != 0) {
            v3 = 300.0f;
        } else {
            v3 = 1000.0f;
        }
        a2 = (uint32_t)a2;
    } else {
        v3 = 1000.0f;
    }
    if ((uint32_t)a2 == 0xfffb) {
        v4 = 20000.0f;
    } else {
        ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(a1,   &v5);
        v4 = f32_fma(20000.0f - v3, 1.0f - as_f32((uint32_t)v5), v3);
    }
    return f32_to_i64_trunc(f32_min_x86(v2, v4));
}

struct s_145020cc0_16 *sub_145020cc0(void *a1)
{
    struct s_145020cc0_16 *v1;

    v1 = (struct s_145020cc0_16 *)sub_145020cf0(a1);
    return v1;
}

uint64_t sub_145020cf0(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (v1 != (uint64_t)sub_144e6da50) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_144e6da50);
    } else {
        v2 = ((struct class_146629d10 *)(((char *)(a1)) + 432));
    }
    return ((uint64_t)(sub_144dd9c70(v2, 0xcadd9676)));
}

void *class_1465fb960__vf26(struct class_1465fb960 *self, void *a2)
{
    struct s_145020d40_32 *v1;
    struct s_145020d40_33 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;

    if (self->f0x3c8_64 != 0) {
        sub_145020210(((struct s_140165c30_0 *)(((char *)((void *)self)) + 688)), a2);
        return a2;
    }
    v1 = (struct s_145020d40_32 *)self->f0x290_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x1000000000000;
        return a2;
    }
    if ((self->f0x36c_8 & 1) != 0) {
        sub_145020210(((struct s_140165c30_0 *)(((char *)((void *)self)) + 688)), a2);
        return a2;
    }
    v2 = (struct s_145020d40_33 *)v1->f0x340_64;
    if (v2 == NULL) {
        v3 = (void *)v1->f0x348_64;
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0x1000000000000;
            return a2;
        }
        if (VCALL(v3, 11)(v3)   == 0) {
            *(uint64_u *)a2 = 0x1000000000000;
            return a2;
        }
        v4 = *(ptr_u *)(self->f0x290_64 + 840);
        v2 = (struct s_145020d40_33 *)VCALL(v4, 11)(v4);
    }
    v5 = *(uint128_t *)&v2->f0x40_32;
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v8 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v2->f0x68_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = v2->f0x40_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v2->f0x54_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    *(uint64_u *)a2 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v29))));
    return a2;
}

void class_1465a9450__vf8(struct class_1465a9450 *self, struct s_145020f60_1 *a2, struct s_145020f60_2 *a3, uint64_t a4)
{
    int32_t v1;
    struct s_145020f60_32 *v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v9, v10;
    struct s_141588520_0 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    class_1465fb190__vf8((struct class_1465fb190 *)self, a2, ((struct s_140faa580_32 *)(a3)), a4);
    v1 = a3->f0x5e8_32;
    v2 = (struct s_145020f60_32 *)self->f0xb0_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_145007090(v2->f0x9c_32)));
    }
    if (v1 < 242965893) {
        if (v1 > -477719683) {
            if (v1 == -477719682) {
                if (a2 == NULL) {
                    return;
                }
                v5 = sub_14083c1e0(a2->f0x58_32, a2->f0x7f_8);
                if (v4 == 0 || (uint32_t)v5 != 0) {
                    return;
                }
                v6 = v4 + 576;
            } else if (v1 == -296335042) {
                if (a2 == NULL || v4 == 0) {
                    return;
                }
                v6 = v4 + 288;
            } else {
                if (v1 != -265923061 || a2 == NULL || v4 == 0) {
                    return;
                }
                v6 = v4 + 576;
            }
        } else if (v1 == -1965859029) {
            if (a2 == NULL || v4 == 0) {
                return;
            }
            v6 = v4 + 720;
        } else if (v1 == -788382128) {
            if (a2 == NULL) {
                return;
            }
            v7 = sub_14083c1e0(a2->f0x58_32, a2->f0x7f_8);
            if (v4 == 0 || (uint32_t)v7 != 0) {
                return;
            }
            v6 = v4 + 432;
        } else {
            if (v1 != -772919832 || a2 == NULL || v4 == 0) {
                return;
            }
            v6 = v4 + 432;
        }
    } else if (v1 == 242965893) {
        v8 = (struct s_141588520_0 *)sub_144dd9c70(((struct class_146629d10 *)(self->vt->vf44__purecall(self))), 0xcadd9676);
        if (a2 == NULL) {
            return;
        }
        if (v8 == NULL) {
            if (v4 != 0) {
                v6 = v4 + 288;
            } else {
                if (v3) {
                    return;
                }
                local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_58, local_48);
                v6 = (uint64_t)local_48;
            }
        } else {
            sub_141588520(v8, ((struct s_1400044d0_32 *)(local_38)));
            v6 = (uint64_t)local_38;
        }
    } else if (v1 == 1947010820) {
        if (a2 == NULL) {
            return;
        }
        v9 = sub_14083c1e0(a2->f0x58_32, a2->f0x7f_8);
        if (v4 == 0 || (uint32_t)v9 != 0) {
            return;
        }
        v6 = v4 + 720;
    } else {
        if (v1 != 379672952 || a2 == NULL) {
            return;
        }
        v10 = sub_14083c1e0(a2->f0x58_32, a2->f0x7f_8);
        if (v4 == 0 || (uint32_t)v10 != 0) {
            return;
        }
        v6 = v4 + 288;
    }
    local_68 = *(uint128_t *)v6;
    sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_68, 1);
    return;
}

void class_14662ba70::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v18, v32, v43, v58;
    struct s_1450211e0_32 *v3, *v10, *v14, *v19, *v33, *v46, *v50, *v54, *v59, *v71;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v47, v48, v49,
        v51, v52, v53, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a3->f0x5e8_32 - 1;
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v3 = (struct s_1450211e0_32 *)this->f0x40_64;
        v4 = v3->f0x128_32;
        v5 = v3->f0x12c_32;
        v6 = v3->f0x130_32;
        v7 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        goto L_b13;
    case 1:
        v2 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v10 = (struct s_1450211e0_32 *)this->f0x40_64;
        v11 = v10->f0x134_32;
        v12 = v10->f0x138_32;
        v13 = v10->f0x13c_32;
        v7 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        goto L_b13;
    case 2:
        v2 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v14 = (struct s_1450211e0_32 *)this->f0x40_64;
        v15 = v14->f0x140_32;
        v16 = v14->f0x144_32;
        v17 = v14->f0x148_32;
        v7 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        goto L_b13;
    case 3:
        v18 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v19 = (struct s_1450211e0_32 *)this->f0x40_64;
        v20 = *(uint128_t *)(v18 + 112);
        v21 = v19->f0x134_32;
        v22 = v19->f0x138_32;
        v23 = v19->f0x13c_32;
        v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v18 + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v18 + 80), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v18 + 64), v20)));
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
        v27 = v_shuffle32x4(v24, v20, 0, 1, 2, 7);
        v28 = v_fround_rtz32x4(v_fmul32x4(v26, v27));
        v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
        v30 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = sub_144da3240(v19);
        v33 = (struct s_1450211e0_32 *)this->f0x40_64;
        v34 = v33->f0x140_32;
        v35 = v33->f0x144_32;
        v36 = v33->f0x148_32;
        v37 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v38 = *(uint128_t *)(v32 + 112);
        v39 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v41 = u128(0x4200000042000000, 0x4200000042000000);
        v42 = 0x4200000042000000;
        v43 = (uint64_t)local_78;
        v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
        v45 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        break;
    case 4:
        v2 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v46 = (struct s_1450211e0_32 *)this->f0x40_64;
        v47 = v46->f0x14c_32;
        v48 = v46->f0x150_32;
        v49 = v46->f0x154_32;
        v7 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        goto L_b13;
    case 5:
        v2 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v50 = (struct s_1450211e0_32 *)this->f0x40_64;
        v51 = v50->f0x158_32;
        v52 = v50->f0x15c_32;
        v53 = v50->f0x160_32;
        v7 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        goto L_b13;
    case 6:
        v2 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v54 = (struct s_1450211e0_32 *)this->f0x40_64;
        v55 = v54->f0x164_32;
        v56 = v54->f0x168_32;
        v57 = v54->f0x16c_32;
        v7 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        goto L_b13;
    case 7:
        v58 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v59 = (struct s_1450211e0_32 *)this->f0x40_64;
        v60 = *(uint128_t *)(v58 + 112);
        v61 = v59->f0x158_32;
        v62 = v59->f0x15c_32;
        v63 = v59->f0x160_32;
        v64 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)(v58 + 96), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)(v58 + 80), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(v58 + 64), v60)));
        v65 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v65, v65);
        v66 = v_shuffle32x4(v64, v60, 0, 1, 2, 7);
        v67 = v_fround_rtz32x4(v_fmul32x4(v26, v66));
        v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
        v69 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = sub_144da3240(v59);
        v71 = (struct s_1450211e0_32 *)this->f0x40_64;
        v72 = v71->f0x164_32;
        v73 = v71->f0x168_32;
        v74 = v71->f0x16c_32;
        v37 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v38 = *(uint128_t *)(v32 + 112);
        v39 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v41 = u128(0x4200000042000000, 0x4200000042000000);
        v42 = 0x4200000042000000;
        v43 = (uint64_t)local_88;
        v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v69);
        v45 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        break;
    default:
        __unreachable();
    }
    v75 = v_fmuladd32x4(v40, *(uint128_u *)(v32 + 96), v_fmuladd32x4(v39, *(uint128_u *)(v32 + 80), v_fmuladd32x4(v37, *(uint128_u *)(v32 + 64), v38)));
    v76 = v_shuffle32x4(v75, v38, 0, 1, 2, 7);
    v77 = v_fround_rtz32x4(v_fmul32x4(v26, v76));
    v78 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
    v79 = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v77), v41, v76), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v38), 0, 1, 2, 7);
    v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144ec37c0(((void *)(v43)));
    v81 = v_fsub32x4(v_fmuladd32x4(v42, v_shuffle64x2(v80, v80, 1, 3), v79), v44);
    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_shuffle32x4(v_fmul32x4(v81, v_fsub32x4(*(uint128_t *)v43, v44)), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rcpps(v84);
    v88 = v_fmuladd32x4(v81, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v84) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v87, v_fneg32x4(v45))), v87, v87), v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))), 0), v45), v44);
    goto L_b5;
L_b13:
    v89 = *(uint128_t *)(v2 + 112);
    v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v91 = v_fmuladd32x4(v9, *(uint128_u *)(v2 + 96), v_fmuladd32x4(v8, *(uint128_u *)(v2 + 80), v_fmuladd32x4(v7, *(uint128_u *)(v2 + 64), v89)));
    v92 = v_shuffle32x4(v91, v89, 0, 1, 2, 7);
    v93 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90, v90), v92));
    v94 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
    v95 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), v92), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v89), 0, 1, 2, 7);
    v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v88 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95);
L_b5:
    local_98 = v88;
    sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_98, 1);
    return;
}

void class_1461d7390::vf34(struct class_1465f9120 *a2, struct s_1404a7dc0_0 *a3)
{
    struct class_1461d7390 *self = this;
    uint32_t v1, v2, v3, v5, v6, v19, v26, v27;
    struct s_1450216a0_34 *v4;
    void *v7, *v14, *v22, *v28;
    uint64_t v8, v13, v15, v17, v18, v20, v21, v24, v25;
    struct s_1450216a0_35 *v9;
    struct s_1450216a0_36 *v10, *v12;
    struct s_144dd33e0_1 *v11;
    uint128_t v16, v23;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[20];
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[88];

    v1 = a3->f0x5e8_32;
    local_108 = 0;
    local_10c = 0x4e20;
    *(ptr_u *)&local_104[4] = a3;
    if (*(uint8_t *)(((char *)(sub_144dd26c0(((struct class_1465fb480 *)(self->f0x40_64))))) + 48) == 3) {
        v2 = *(uint32_u *)(((char *)(sub_144dd26c0(((struct class_1465fb480 *)(self->f0x40_64))))) + 156);
        sub_145021ab0(v2, &local_108, &local_10c);
    }
    if (v1 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147bc1410));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 ^ v1) > 0x1ffff) {
            v3 = 0;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0;
            } else {
                v8 = v5 * v4->f0x8_32;
                *(ptr_u *)&local_104[12] = v7;
                *(uint128_t *)local_e8 = 0;
                v9 = ((struct s_140165640_1 *)(((char *)(v7)) + v8));
                *(uint32_u *)local_104 = *(uint32_u *)(((char *)((void *)v9)) + 88);
                if ((uint8_t)sub_1401651a0(((struct s_1401651a0_0 *)(((char *)((void *)v9)) + 72)), local_104, ((struct s_140194450_2 *)(local_e8))) != 0 && *(uint32_u *)local_104 == 0) {
                    v10 = ((struct s_1403c72a0_45 *)(*(ptr_u *)local_e8));
                    v11 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_e8[8]));
                    if ((uint32_t)sub_144dd3460(v10, v11) == 16) {
                        v12 = (uint8_t)sub_144dd33e0(v10, v11, 16, 0) != 0 ? v10 : NULL;
                        v13 = sub_145021a50(v9->f0x56_16);
                        v14 = (void *)a2->f0x0_64;
                        v15 = *(uint64_u *)(((char *)(v14)) + 16);
                        if (v15 != (uint64_t)class_1465f9120__vf2) {
                            ((fn_t)v15)(a2, 0x267ede5e, (uint8_t)v13 != 2);
                        } else {
                            if ((uint8_t)v13 != 2) {
                                v16 = 0x3f800000;
                            } else {
                                v16 = 0;
                            }
                            v17 = *(uint64_u *)(((char *)(v14)) + 24);
                            if (v17 != (uint64_t)class_1465f9120__vf3) {
                                ((fn_t)v17)(a2, 0x267ede5e, v16, v15);
                            } else {
                                class_1465f9120__vf3((struct class_1465f9120 *)a2, 0x267ede5e, v16);
                            }
                        }
                        if (v12->f0x14_8 != 0) {
                            *(uint64_u *)local_b8 = 0x3f800000;
                            *(uint64_u *)&local_b8[8] = 0;
                            *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_b8[24] = 0;
                            *(uint64_u *)&local_b8[32] = 0;
                            *(uint64_u *)&local_b8[40] = 0x3f800000;
                            *(uint128_t *)&local_b8[48] = 0;
                            *(uint128_u *)&local_b8[72] = 0;
                            sub_144dd3330(((void *)(v12->f0x10_32)), &local_ec);
                            ((uint64_t (*)(FD_ANYARGS))sub_144dd3140)(self, local_ec, (uint8_t)v13, local_b8,   &self,   &v8,   &a2,   &v9,   &v12);
                            if (*(uint64_u *)&local_b8[72] != 0) {
                                local_d8 = 0;
                                if ((uint8_t)sub_140165300(((struct s_140165300_0 *)(local_b8)), &local_d8) != 0) {
                                    local_c8 = local_d8;
                                    sub_145020110(((struct s_14501fd90_1 *)(*(uint64_u *)&local_104[4])), &local_c8, 1);
                                }
                            }
                        }
                        if (*(uint8_t *)&g_14abbe2e0 == 0) {
                            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                                sub_145021a70(((struct s_1402f3050_36 *)(v12)), v9, a2);
                                v18 = (uint32_t)(int8_t)v9->f0x54_8;
                                sub_145021a90(v9->f0x56_16, ((struct s_140001550_33 *)(((char *)((void *)self)) + v18 * 40 + 112)), ((struct s_140001550_33 *)(((char *)((void *)self)) + v18 * 72 + 5240)), a2);
                            }
                        }
                    }
                }
                v19 = v9->f0x4_32;
                if (v19 != 0) {
                    v20 = v8 + *(uint64_u *)&local_104[12] + 12;
                    v21 = 0;
                    do {
                        v22 = (void *)(v20 + v21);
                        v23 = *(uint32_u *)v22;
                        v24 = *(uint32_u *)(((char *)(v22)) - 4);
                        v25 = *(uint64_u *)(a2->f0x0_64 + 24);
                        if (v25 != (uint64_t)class_1465f9120__vf3) {
                            ((fn_t)v25)(a2, v24, v23);
                        } else {
                            class_1465f9120__vf3((struct class_1465f9120 *)a2, v24, v23);
                        }
                        v21 = v21 + 8;
                    } while ((uint64_t)v19 << 3 != v21);
                }
                v26 = local_10c;
                local_108 = as_u32(as_f32(local_108) + v9->f0xb0_f32);
                v27 = v9->f0xba_16;
                v3 = v9->f0xb8_16;
                local_10c = v26 < v27 ? v26 : v27;
            }
        }
    }
    v28 = *(ptr_u *)&local_104[4];
    sub_144e63040(v28, local_108);
    sub_145021a20(v28, v3);
    sub_145020b00(v28, local_10c);
    return;
}

void sub_145021a20(void *a1, uint32_t a2)
{
    *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 968) = a2 < 0x5d5c ? a2 : 0x5d5c;
    return;
}

int32_t sub_145021a50(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x20;
    return v1 == 0 ? v1 : (uint32_t)(uint8_t)(((uint16_t)(a1 & 0x40) == 0) + 1);
}

void sub_145021a70(struct s_144dd2b90_0 *a1, struct s_140165640_1 *a2, void *a3)
{
    uint64_t local_8;

    local_8 = (uint64_t)a3;
    sub_140165640(a1, a2, ((uint64_t)(&local_8)));
    return;
}

void sub_145021a90(uint32_t a1, struct s_1401653e0_1 *a2, struct s_1401653e0_2 *a3, void *a4)
{
    uint64_t local_8;

    local_8 = (uint64_t)a4;
    sub_1401653e0(a1, a2, a3, &local_8);
    return;
}

void sub_145021ab0(uint32_t a1, void *a2, void *a3)
{
    void *v1;
    struct s_145021ab0_32 *v2;

    if ((uint8_t)sub_144da28f0(a1) != 0) {
        v1 = (void *)sub_144dd30b0(a1);
        if (v1 != NULL) {
            v2 = (struct s_145021ab0_32 *)VCALL(v1, 20)(v1, 0);
            if (v2 != NULL) {
                sub_140165b70(insert128(0x3f800000, as_u32(1.0f - v2->f0xb44_f32), 0, 32), a2, a3); return;
            }
        }
    }
    return;
}

void sub_145021b20(struct s_145021b20_0 *a1, uint64_t a2, struct s_1450222f0_2 *a3)
{
    uint64_t v1, v3, v8, v20, v21, v35;
    struct s_145021b20_33 *v2;
    void *v4;
    uint32_t v5, v6, v9, v12, v13, v23, v24, v26, v27, v28, v30, v31, v36;
    bool v7, v10, v15, v19, v25, v29, v34, v37, v38, v41;
    int64_t v11, v14, v16, v17, v18, v32, v33, v39, v40;
    uint8_t v22;
    uint8_t local_50[16];

    v1 = *(uint64_u *)&g_147bc8568;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = ((char *)((void *)v2)) + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        *(uint8_t *)&g_147bc8570 = *(uint8_t *)&g_147bc8570 + 1;
    } else {
        *(ptr_u *)&local_50[8] = a3;
        v5 = *(uint32_u *)&g_147bc8550;
        for (;;) {
        continue_b7:
            if ((v5 & 0x10000ff) == 0) {
                v6 = *(uint32_u *)&g_147bc8550;
                v7 = v5 == v6;
                *(uint32_u *)&g_147bc8550 = v7 ? v5 | 0x1000000 : v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = *(uint32_u *)&g_147bc8550;
                v10 = v5 == v9;
                *(uint32_u *)&g_147bc8550 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint64_u *)&g_147bc8560;
                v12 = ((uint32_t)*(uint64_u *)&g_147bc8560 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_147bc8560;
                    } else {
                        v14 = *(uint64_u *)&g_147bc8560;
                        v15 = v11 == v14;
                        *(uint64_u *)&g_147bc8560 = v15 ? v11 + -4294967296 : v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v8;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_147bc8560;
                do {
                    *(uint64_u *)local_50 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(&g_147bc8560, 1, local_50) != 0) {
                            v5 = v8;
                            goto continue_b7;
                        }
                    }
                    v18 = *(uint64_u *)&g_147bc8560;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_147bc8560 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_50 != (uint64_t)v17);
                v5 = v8;
            }
        }
        *(uint8_t *)&g_147bc8570 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        a3 = ((struct s_1450222f0_2 *)(*(ptr_u *)&local_50[8]));
        *(uint64_u *)&g_147bc8568 = v20;
    }
    if (a1->f0x18_16 != 0) {
        v21 = 0;
        do {
            sub_145021ec0(((struct s_145021ec0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v21 << 3)))), a2, a3);
            v21 = v21 + 1;
        } while (v21 < a1->f0x18_16);
    }
    v22 = *(uint8_t *)&g_147bc8570;
    *(uint8_t *)&g_147bc8570 = v22 - 1;
    if (v22 != 1) {
        return;
    }
    *(uint64_u *)&g_147bc8568 = 0xffffffffffffffff;
    v23 = *(uint32_u *)&g_147bc8550;
    for (;;) {
        v24 = *(uint32_u *)&g_147bc8550;
        v25 = v23 == v24;
        *(uint32_u *)&g_147bc8550 = v25 ? v23 & 0xfeffffff : v24;
        v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
        if (v23 != v24) {
            v23 = v26;
        } else {
            break;
        }
    }
    if ((v26 & 0xff0000) == 0) {
        if ((v26 & 0xff00) == 0) {
            return;
        }
        v27 = *(uint32_u *)&g_147bc8550;
        for (;;) {
            v28 = *(uint32_u *)&g_147bc8550;
            v29 = v27 == v28;
            *(uint32_u *)&g_147bc8550 = v29 ? v27 & 0xffff00ff : v28;
            v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
            if (v27 != v28) {
                v27 = v30;
            } else {
                break;
            }
        }
        v31 = (v30 >> 8) & 0xff;
        if (v31 == 0) {
            return;
        }
        v32 = *(uint64_u *)&g_147bc8558;
        *(uint64_u *)local_50 = v32;
        for (;;) {
            if (v32 < 0) {
                if ((uint8_t)sub_1400062d0(&g_147bc8558, v31, local_50) != 0) break;
                v32 = *(uint64_u *)local_50;
            } else {
                v33 = *(uint64_u *)&g_147bc8558;
                v34 = v32 == v33;
                *(uint64_u *)&g_147bc8558 = v34 ? v32 + ((uint64_t)v31 << 32) : (uint64_t)v33;
                v32 = v34 ? v32 : v33;
                if (*(uint64_u *)local_50 == (uint64_t)v32) break;
                *(uint64_u *)local_50 = v32;
            }
        }
    } else {
        v35 = v26 & 0xfeffffff;
        do {
            if (((uint32_t)v35 & 0xff0000) == 0) {
                return;
            }
            v36 = *(uint32_u *)&g_147bc8550;
            v37 = (uint32_t)v35 == v36;
            *(uint32_u *)&g_147bc8550 = v37 ? (uint32_t)(v35 - 0x10000) : v36;
            v38 = (uint32_t)v35 != v36;
            if (v38) {
                v35 = v37 ? (uint64_t)(uint32_t)v35 : (uint64_t)v36;
            } else {
                v39 = *(uint64_u *)&g_147bc8560;
                for (;;) {
                    *(uint64_u *)local_50 = v39;
                    for (;;) {
                        if (v39 > -1) {
                            v40 = *(uint64_u *)&g_147bc8560;
                            v41 = v39 == v40;
                            *(uint64_u *)&g_147bc8560 = v41 ? v39 + 4294967296 : v40;
                            v39 = v41 ? v39 : v40;
                            if (*(uint64_u *)local_50 == (uint64_t)v39) goto break_b44;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_147bc8560, 1, local_50) != 0) goto break_b44;
                        v39 = *(uint64_u *)local_50;
                    }
                }
            }
        break_b44:;
        } while (v38);
    }
    return;
}

void sub_145021ec0(struct s_145021ec0_0 *a1, uint64_t a2, struct s_1450222f0_2 *a3)
{
    uint64_t v1, v3, v8, v20, v23, v24, v25, v26, v40;
    struct s_145021ec0_33 *v2;
    void *v4, *v22;
    uint32_t v5, v6, v9, v12, v13, v28, v29, v31, v32, v33, v35, v36, v41;
    bool v7, v10, v15, v19, v30, v34, v39, v42, v43, v46;
    int64_t v11, v14, v16, v17, v18, v37, v38, v44, v45;
    struct s_145021ec0_34 *v21;
    uint8_t v27;
    uint8_t local_50[16];

    v1 = *(uint64_u *)&g_147bc8d18;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = ((char *)((void *)v2)) + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        *(uint8_t *)&g_147bc8d20 = *(uint8_t *)&g_147bc8d20 + 1;
    } else {
        *(ptr_u *)&local_50[8] = a3;
        v5 = *(uint32_u *)&g_147bc8d00;
        for (;;) {
        continue_b7:
            if ((v5 & 0x10000ff) == 0) {
                v6 = *(uint32_u *)&g_147bc8d00;
                v7 = v5 == v6;
                *(uint32_u *)&g_147bc8d00 = v7 ? v5 | 0x1000000 : v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = *(uint32_u *)&g_147bc8d00;
                v10 = v5 == v9;
                *(uint32_u *)&g_147bc8d00 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint64_u *)&g_147bc8d10;
                v12 = ((uint32_t)*(uint64_u *)&g_147bc8d10 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_147bc8d10;
                    } else {
                        v14 = *(uint64_u *)&g_147bc8d10;
                        v15 = v11 == v14;
                        *(uint64_u *)&g_147bc8d10 = v15 ? v11 + -4294967296 : v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v8;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_147bc8d10;
                do {
                    *(uint64_u *)local_50 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(&g_147bc8d10, 1, local_50) != 0) {
                            v5 = v8;
                            goto continue_b7;
                        }
                    }
                    v18 = *(uint64_u *)&g_147bc8d10;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_147bc8d10 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_50 != (uint64_t)v17);
                v5 = v8;
            }
        }
        *(uint8_t *)&g_147bc8d20 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        a3 = ((struct s_1450222f0_2 *)(*(ptr_u *)&local_50[8]));
        *(uint64_u *)&g_147bc8d18 = v20;
    }
    if (a2 != 0 && a3 != NULL) {
        v21 = (struct s_145021ec0_34 *)a1->f0x1c8_64;
        if (v21 != NULL) {
            v22 = (void *)v21->f0x0_64;
            if (a1->f0x1f4_32 == 2) {
                v23 = 0;
            } else {
                v24 = *(uint64_u *)(((char *)(v22)) + 184);
                if (v24 != (uint64_t)class_14631efb0__vf23) {
                    v25 = ((fn_t)v24)(v21, 0);
                    v22 = (void *)v21->f0x0_64;
                } else {
                    v25 = class_14631efb0__vf23((struct class_14631efb0 *)v21, 0);
                }
                v23 = ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
            }
            v26 = *(uint64_u *)(((char *)(v22)) + 56);
            if (v26 != (uint64_t)class_14631efb0__vf7) {
                ((fn_t)v26)(v21, a2, a3, v23);
            } else {
                class_14631efb0__vf7((struct class_14631efb0 *)v21, a2, a3, v23);
            }
        }
    }
    v27 = *(uint8_t *)&g_147bc8d20;
    *(uint8_t *)&g_147bc8d20 = v27 - 1;
    if (v27 != 1) {
        return;
    }
    *(uint64_u *)&g_147bc8d18 = 0xffffffffffffffff;
    v28 = *(uint32_u *)&g_147bc8d00;
    for (;;) {
        v29 = *(uint32_u *)&g_147bc8d00;
        v30 = v28 == v29;
        *(uint32_u *)&g_147bc8d00 = v30 ? v28 & 0xfeffffff : v29;
        v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        if (v28 != v29) {
            v28 = v31;
        } else {
            break;
        }
    }
    if ((v31 & 0xff0000) == 0) {
        if ((v31 & 0xff00) == 0) {
            return;
        }
        v32 = *(uint32_u *)&g_147bc8d00;
        for (;;) {
            v33 = *(uint32_u *)&g_147bc8d00;
            v34 = v32 == v33;
            *(uint32_u *)&g_147bc8d00 = v34 ? v32 & 0xffff00ff : v33;
            v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
            if (v32 != v33) {
                v32 = v35;
            } else {
                break;
            }
        }
        v36 = (v35 >> 8) & 0xff;
        if (v36 == 0) {
            return;
        }
        v37 = *(uint64_u *)&g_147bc8d08;
        *(uint64_u *)local_50 = v37;
        for (;;) {
            if (v37 < 0) {
                if ((uint8_t)sub_1400062d0(&g_147bc8d08, v36, local_50) != 0) break;
                v37 = *(uint64_u *)local_50;
            } else {
                v38 = *(uint64_u *)&g_147bc8d08;
                v39 = v37 == v38;
                *(uint64_u *)&g_147bc8d08 = v39 ? v37 + ((uint64_t)v36 << 32) : (uint64_t)v38;
                v37 = v39 ? v37 : v38;
                if (*(uint64_u *)local_50 == (uint64_t)v37) break;
                *(uint64_u *)local_50 = v37;
            }
        }
    } else {
        v40 = v31 & 0xfeffffff;
        do {
            if (((uint32_t)v40 & 0xff0000) == 0) {
                return;
            }
            v41 = *(uint32_u *)&g_147bc8d00;
            v42 = (uint32_t)v40 == v41;
            *(uint32_u *)&g_147bc8d00 = v42 ? (uint32_t)(v40 - 0x10000) : v41;
            v43 = (uint32_t)v40 != v41;
            if (v43) {
                v40 = v42 ? (uint64_t)(uint32_t)v40 : (uint64_t)v41;
            } else {
                v44 = *(uint64_u *)&g_147bc8d10;
                for (;;) {
                    *(uint64_u *)local_50 = v44;
                    for (;;) {
                        if (v44 > -1) {
                            v45 = *(uint64_u *)&g_147bc8d10;
                            v46 = v44 == v45;
                            *(uint64_u *)&g_147bc8d10 = v46 ? v44 + 4294967296 : v45;
                            v44 = v46 ? v44 : v45;
                            if (*(uint64_u *)local_50 == (uint64_t)v44) goto break_b50;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_147bc8d10, 1, local_50) != 0) goto break_b50;
                        v44 = *(uint64_u *)local_50;
                    }
                }
            }
        break_b50:;
        } while (v43);
    }
    return;
}

int8_t class_14631efb0__vf23(struct class_14631efb0 *self, int32_t a2)
{
    return sub_1450222d0(((char *)((void *)self)) + 2704, (uint32_t)a2);
}

int8_t sub_1450222d0(void *a1, int32_t a2)
{
    if (a2 > 6) {
        return 0;
    }
    return *(uint8_t *)(((char *)(a1)) + ((int64_t)a2 << 4) + 16);
}

void class_14631efb0__vf7(struct class_14631efb0 *self, uint64_t a2, struct s_1450222f0_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    void *v3;
    struct s_1450222f0_32 *v11;
    struct s_1450222f0_33 *v12;
    uint32_t v13, v14;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_69 = a4;
    if (a2 == 0 || a3 == NULL) {
        return;
    }
    if (self->f0x1c0_64 == 0) {
        return;
    }
    ((struct class_14631ed10 *)((struct class_14631ed10 *)self))->vf7(a2, a3);
    v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)self)) + 456)));
    local_68 = v1;
    v2 = sub_1450224b0(((char *)((void *)self)) + 2824);
    v3 = ((char *)((void *)self)) + 2880;
    local_60 = v2;
    v4 = sub_1450224b0(v3);
    local_58 = v4;
    v5 = sub_1450224b0(((char *)((void *)self)) + 2936);
    local_50 = v5;
    v6 = sub_1450224b0(((char *)((void *)self)) + 2992);
    local_48 = v6;
    v7 = sub_1450224b0(((char *)((void *)self)) + 3048);
    v8 = sub_1450224b0(((char *)((void *)self)) + 3104);
    v9 = sub_1450224b0(((char *)((void *)self)) + 3160);
    v10 = sub_1450224b0(((char *)((void *)self)) + 3216);
    if (sub_1450224b0(((char *)((void *)self)) + 3272) != a2 && v10 != a2 && v9 != a2 && v8 != a2 && v7 != a2 && v6 != a2 && v5 != a2 && v4 != a2 && v2 != a2 && v1 != a2) {
        return;
    }
    v11 = (struct s_1450222f0_32 *)self->f0x1c0_64;
    v12 = (struct s_1450222f0_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(v11->f0x40_64)));
    if (v12 != NULL) {
        if ((uint8_t)sub_144da28f0(v12->f0x9c_32) == 0) {
            if ((uint8_t)sub_1450224c0((__clobbered_rcx & 0xffffffffffffff00) | v11->f0x4a_8) == 0 && a4 != 0) {
                v13 = (uint32_t)sub_1450224d0(a3);
                v14 = f32_to_i64_trunc(*(float_u *)&g_146cad53c);
                sub_145020b00(a3, v13 < v14 ? v13 : v14);
                a3->f0x2a4_f32 = f32_max_x86(a3->f0x2a4_f32, *(float_u *)&g_1499fbb58);
            }
        }
    }
    if (sub_1450224b0(v3) == a2) {
        a3->f0x2e4_32 = 0;
    }
    return;
}

uint64_t sub_1450224b0(void *a1)
{
    return sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 32)));
}

int8_t sub_1450224c0(uint8_t a1)
{
    return (a1 & 0x40) >> 6;
}

int16_t sub_1450224d0(void *a1)
{
    return *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 964);
}

void class_14631ed10::vf7(uint64_t a2, struct s_1450222f0_2 *a3)
{
    struct s_1450224f0_32 *v1;
    uint8_t v2;

    if (a2 == 0 || a3 == NULL) {
        return;
    }
    if ((this->f0xa8e_8 & 0x20) != 0) {
        v1 = (struct s_1450224f0_32 *)a3->f0x338_64;
        if (v1 != NULL) {
            v2 = v1->f0xbd6_8;
            if ((v2 & 2) != 0) {
                v1->f0xbd6_8 = v2 & 0xfd;
            }
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8))) == a2) {
        a3->f0x2a4_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0cf8)), sub_1450c39c0(7, 4));
        a3->f0x2e4_32 = 0x3f800000;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16))) == a2) {
        a3->f0x2a4_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0cf8)), sub_1450c39c0(7, 4));
        a3->f0x2e4_32 = 0x3f800000;
    }
    return;
}
