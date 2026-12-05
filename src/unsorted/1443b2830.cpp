#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b2830.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003b570.h"
#include "unsorted/140040760.h"
#include "unsorted/140046000.h"
#include "unsorted/14007a980.h"
#include "unsorted/14016b680.h"
#include "unsorted/14016bda0.h"
#include "unsorted/14021a460.h"
#include "unsorted/14021c640.h"
#include "unsorted/140253370.h"
#include "unsorted/140323580.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465670.h"
#include "unsorted/140465a70.h"
#include "unsorted/140835770.h"
#include "unsorted/140cba630.h"
#include "unsorted/140e44d30.h"
#include "unsorted/141165f80.h"
#include "unsorted/1411d4720.h"
#include "unsorted/1412a7250.h"
#include "unsorted/1443a6420.h"
#include "unsorted/1443c7bf0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fb90.h"
#include "unsorted/144dad1c0.h"
#include "unsorted/144e52bc0.h"
#include "unsorted/144e59680.h"
#include "unsorted/144e641f0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_1443b2830(struct s_1443b2830_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x38_32;
            v3 = v1 == v2;
            a1->f0x38_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = a1->f0x18_32;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = a1->f0x38_32;
            v7 = v1 == v6;
            a1->f0x38_32 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
            v9 = a1->f0x40_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x40_64;
                } else {
                    v11 = a1->f0x40_64;
                    v12 = v9 == v11;
                    a1->f0x40_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x40_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_40) != 0) goto L_b16;
                }
                v15 = a1->f0x40_64;
                v16 = v14 == v15;
                a1->f0x40_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

void sub_1443b2930(struct class_1465fa3f0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x38_32;
            v3 = v1 == v2;
            a1->f0x38_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                a1->f0x18_32 = a2;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0x38_32;
            v6 = v1 == v5;
            a1->f0x38_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
            v8 = a1->f0x48_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x48_64;
                } else {
                    v10 = a1->f0x48_64;
                    v11 = v8 == v10;
                    a1->f0x48_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x48_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, &local_48) != 0) goto L_b16;
                }
                v14 = a1->f0x48_64;
                v15 = v13 == v14;
                a1->f0x48_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

void class_1465fa3f0::vf8()
{
    this->vt->vf9__purecall(this, 0); return;
}

uint64_t sub_1443b2a40(struct class_1465fa3f0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v12, *v14, *v21;
    uint64_t v2, v3, v4, v5, v6, v13, v22;
    uint32_t v7, v9, v10, v11, v16, v17, v18, v19, v20, v23;
    struct s_1443b2a40_32 *v8;
    uint128_t v15;
    uint8_t local_88[32];
    uint8_t local_68[24];
    uint8_t local_50[16];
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
    v1 = (void *)sub_144e5b020();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)&local_50[8] = v1;
    v2 = a4;
    __chkstk();
    v3 = (uint64_t)local_88 - ((((uint64_t)(a4 << 1) << 2) + 15) & 0xfffffffffffffff0);
    v4 = v3 - 32;
    memset(((void *)(v3)), 0, (int64_t)(int32_t)(a4 << 3));
    v5 = (int32_t)(a4 << 2);
    memcpy(((void *)(v3)), a2, v5);
    v6 = v3 + (v2 << 2);
    *(uint64_u *)&local_68[8] = v2;
    memcpy(((void *)(v6)), a3, v5);
    v7 = a1->f0xa8_32;
    if (v7 == 5) {
        v8 = (struct s_1443b2a40_32 *)a1->f0x68_64;
        if (v8->f0xc_32 == 0) {
            if (v8->f0x4_32 == a1->f0x78_32) {
                *(uint64_u *)local_50 = 0;
                v9 = a1->f0x60_32;
                v10 = a1->f0xac_32;
                v11 = a1->f0x7c_32 + 1;
                v12 = *(ptr_u *)&local_50[8];
                v13 = v3 - 16;
                *(ptr_u *)v13 = local_50;
                *(uint32_u *)v4 = v11;
                *(ptr_u *)(v3 - 24) = local_88;
                if ((uint8_t)sub_144e5b1c0(v12, v10, 1, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38)) != 0) {
                    v14 = *(ptr_u *)local_50;
                    memcpy(a2, v14, v5);
                    memcpy(a3, ((char *)(v14)) + (*(uint64_u *)&local_68[8] << 2), v5);
                    v15 = v_sub32x4((uint128_t)a1->f0x7c_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
                    a1->f0x7c_64 = v15;
                    v16 = a1->f0x60_32;
                    v17 = a1->f0xac_32;
                    *(uint32_u *)(v3 - 8) = (uint32_t)(v15 >> 32);
                    *(uint32_u *)v13 = v15;
                    sub_144e5b250(v12, v17, 1, v16, __unset(stack_28), __unset(stack_30));
                }
                a1->f0xa8_32 = ((uint64_t)(a1->f0x90_64 == 0) << 1) + 2;
                sub_144e5b050(a1);
                sub_144e5b1a0(a1);
                goto L_b10;
            }
        }
        sub_140046000(a1);
        memset(a2, 0, v5);
        memset(a3, 0, v5);
        v12 = *(ptr_u *)&local_50[8];
    L_b10:
        v1 = (void *)(uint64_t)a1->f0xa8_32;
    } else {
        v12 = *(ptr_u *)&local_50[8];
        if (v7 == 3) {
            memset(a2, 0, v5);
            v1 = (void *)memset(a3, 0, v5);
            a1->f0xa8_32 = 4;
            goto L_b12;
        }
        v1 = (void *)(uint64_t)v7;
    }
    if ((uint32_t)(uint64_t)v1 != 4) {
        return (uint64_t)v1;
    }
L_b12:
    if (a1->f0x1d_8 == 0) {
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)local_68 = 0;
        v18 = a1->f0x60_32;
        v19 = a1->f0x80_32;
        v20 = a1->f0xac_32;
        *(ptr_u *)(v3 - 16) = local_68;
        *(ptr_u *)(v3 - 24) = local_50;
        *(uint32_u *)v4 = v19;
        v1 = (void *)sub_144e5b1c0(v12, v20, 1, v18, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        if ((uint8_t)(uint64_t)v1 != 0) {
            v21 = *(ptr_u *)local_50;
            memcpy(v21, ((void *)(v3)), v5);
            memcpy(((char *)(v21)) + (*(uint64_u *)&local_68[8] << 2), ((void *)(v6)), v5);
            v22 = *(uint64_u *)local_68;
            *(uint32_u *)&local_68[20] = 0;
            *(uint64_u *)local_88 = 0x3f8000003f800000;
            *(ptr_u *)&local_88[8] = v21;
            *(uint64_u *)&local_88[16] = v22;
            *(uint64_u *)&local_88[24] = 0;
            v1 = (void *)sub_144e5b010(((uint64_t)(local_88)), a1->f0x70_64);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v23 = *(uint32_u *)&local_68[20];
                a1->f0x78_32 = v23;
                a1->f0xa8_32 = 5;
                v1 = (void *)(uint64_t)v23;
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1443b2d80(void)
{
    struct s_1443b2d80_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1443b2d80_33 *v4;

    v1 = ((struct s_140359240_32 *)(*(ptr_u *)&g_149ae9948));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        v4 = (struct s_1443b2d80_33 *)sub_144d9fb90(v1->f0x34_32, ((void *)(v1->f0x38_64)), 0);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x8_32;
        }
        v6 = v3 - v5;
        v2 = v6 < 8192 ? v6 : 8192;
    }
    return v2;
}

void sub_1443b2dd0(void *a1, uint32_t a2)
{
    struct s_144e64f00_0 *v1;

    v1 = ((struct s_14016be00_32 *)(*(ptr_u *)&g_149ae9948));
    if (v1 != NULL) {
        sub_144e64f00(v1, a1, a2, 0, 1);
    }
    return;
}

int32_t sub_1443b2e00(void)
{
    return *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4316);
}

double sub_1443b2e20(uint32_t a1, int32_t a2)
{
    return ((double)(int64_t)(uint64_t)(a1 << 8) + (double)a2) * 2.0833333333333333e-5;
}

void sub_1443b2e40(double a1, void *a2, void *a3)
{
    double v1;

    v1 = a1 * 187.5;
    *(uint32_u *)a2 = f64_to_i64_trunc(v1);
    *(uint32_u *)a3 = f64_to_i64_trunc(f64_round_ceil((v1 - f64_round_trunc(v1)) * 256.0));
    return;
}

int32_t sub_1443b2e70(void *a1, int32_t a2)
{
    return sub_1443b2e80(a1, (uint32_t)a2);
}

int32_t sub_1443b2e80(void *a1, int32_t a2)
{
    uint64_t rbp;
    uint64_t v1, v5;
    void *v2, *v6;
    struct s_141166150_2 *v3;
    uint32_t v4;
    uint32_t local_44;

    if (a2 < 0) {
        v1 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((char *)(a1)) + 1184;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        local_44 = 0;
        v3 = (struct s_141166150_2 *)sub_144e5b320(a1, 0, &local_44);
        v4 = local_44;
        if (v4 == 0) {
            v1 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v5 = 0;
            v1 = (rbp & 0xffffffffffffff00) | 1;
            do {
                v6 = ((char *)((void *)v3)) + v5;
                if (*(uint32_u *)(((char *)(v6)) + 16) == (uint32_t)a2) {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_141166150(a1, 0, v3, v4, a2, *(uint32_u *)(((char *)(v6)) + 20)));
                }
                v5 = v5 + 24;
            } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 4) != v5);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1443b2f40(void *a1, struct s_1443b2f40_1 *a2, uint8_t a3, struct s_1443b2f40_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12;
    uint64_t v10;
    void *v11;
    struct s_1443b2f40_34 *v13;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_134[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_134 = 0x3000028;
    *(uint8_t *)&local_134[5] = 0;
    *(uint32_u *)&local_134[8] = 0;
    *(uint8_t *)&local_134[4] = a3;
    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x18_32;
    v3 = a2->f0x20_32;
    v4 = a2->f0x10_32;
    v5 = a2->f0x38_32;
    v6 = a2->f0x40_32;
    v7 = a2->f0x48_32;
    local_140 = (uint64_t)a1;
    local_148 = v2;
    local_14c = v3;
    v8 = a2->f0x28_32;
    v9 = a2->f0x30_32;
    local_144 = v4;
    local_150 = v8;
    local_154 = v9;
    v10 = 0;
    do {
        v11 = ((char *)((void *)a4)) + (v10 << 3);
        v12 = *(uint32_u *)(((char *)(v11)) + 8);
        if (v12 == 0) goto continue_b21;
        if (v12 == local_144) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_134)), 1300, *(uint32_u *)(((char *)(v11)) + 12), -100.0f, 0x41400000);
        }
        if (v12 == local_148) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_134)), 1301, *(uint32_u *)(((char *)(v11)) + 12), -100.0f, 0);
        }
        if (v12 == local_14c) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_134)), 1302, *(uint32_u *)(((char *)(v11)) + 12), 0.25f, 0x42c80000);
        }
        if (v12 == local_150) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_134)), 1303, *(uint32_u *)(((char *)(v11)) + 12), 0.1f, 0x42700000);
        }
        if (v12 == local_154) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_134)), 1304, *(uint32_u *)(((char *)(v11)) + 12), 10.0f, 0x44960000);
        }
        if (v12 == v5) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_134)), 1305, *(uint32_u *)(((char *)(v11)) + 12), 0.0, 0x41a00000);
        }
        if (v12 == v6) {
            sub_1443b3660(((struct s_14021ce70_0 *)(local_134)), 1309, *(uint32_u *)(((char *)(v11)) + 12), 0, 1);
        }
        if (v12 == v7) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_134)), 1310, *(uint32_u *)(((char *)(v11)) + 12), 0.0, 0x42c80000);
        }
    continue_b21:
        v10 = v10 + 1;
    } while (v1 != v10);
    v13 = (struct s_1443b2f40_34 *)local_140;
    if (*(uint8_t *)&local_134[5] != 0) {
        sub_145271650(v13->f0x7d4_32, local_134);
    }
    return;
}

void sub_1443b31c0(void *a1, struct s_1443b31c0_1 *a2, uint8_t a3, struct s_1443b31c0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v8;
    uint64_t v6;
    void *v7;
    struct s_1443b31c0_34 *v9;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_104[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_104 = 0x3000028;
    *(uint8_t *)&local_104[5] = 0;
    *(uint32_u *)&local_104[8] = 0;
    *(uint8_t *)&local_104[4] = a3;
    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_32;
    v3 = a2->f0x18_32;
    v4 = a2->f0x20_32;
    v5 = a2->f0x28_32;
    local_110 = (uint64_t)a1;
    local_114 = v2;
    v6 = 0;
    do {
        v7 = ((char *)((void *)a4)) + (v6 << 3);
        v8 = *(uint32_u *)(((char *)(v7)) + 8);
        if (v8 == 0) goto continue_b13;
        if (v8 == local_114) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_104)), 700, *(uint32_u *)(((char *)(v7)) + 12), -100.0f, 0x41400000);
        }
        if (v8 == v3) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_104)), 701, *(uint32_u *)(((char *)(v7)) + 12), -100.0f, 0x41400000);
        }
        if (v8 == v4) {
            sub_14021ce70(((struct s_14021ce70_0 *)(local_104)), 702, *(uint32_u *)(((char *)(v7)) + 12), 0.0, 0x3f800000);
        }
        if (v8 == v5) {
            sub_1443b3660(((struct s_14021ce70_0 *)(local_104)), 704, *(uint32_u *)(((char *)(v7)) + 12), 0, 1);
        }
    continue_b13:
        v6 = v6 + 1;
    } while (v1 != v6);
    v9 = (struct s_1443b31c0_34 *)local_110;
    if (*(uint8_t *)&local_104[5] != 0) {
        sub_145271650(v9->f0x7d4_32, local_104);
    }
    return;
}

void sub_1443b3340(struct s_1443b3340_0 *a1, struct s_1443b3340_1 *a2, uint8_t a3, struct s_1443b3340_3 *a4)
{
    uint32_t v1, v4, v6, v8;
    uint64_t v2;
    uint8_t v3;
    uint16_t v5;
    void *v7;
    float v9, v10;
    uint64_t local_b0;
    uint8_t local_a4[10];

    *(uint64_u *)local_a4 = 0x3f35c28f00000004;
    *(uint16_u *)&local_a4[8] = 1000;
    local_b0 = 0x7006000000;
    sub_1443c7e70(((struct s_14021ae50_0 *)(local_a4)), a2);
    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    v5 = *(uint16_u *)&local_a4[8];
    v6 = *(uint32_u *)&local_a4[4];
    do {
        v7 = ((char *)((void *)a4)) + (v2 << 3);
        v8 = *(uint32_u *)(((char *)(v7)) + 8);
        if (v8 == 0) goto continue_b9;
        if (v8 == a2->f0x10_32) {
            v9 = *(float_u *)(((char *)(v7)) + 12);
            v3 = 1;
            v5 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v9)), 0, 32))));
        }
        if (v8 == a2->f0x18_32) {
            v10 = *(float_u *)(((char *)(v7)) + 12);
            v3 = 1;
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41900000, as_u32(f32_min_x86(18.0f, v10)), 0, 32));
        }
        if (v8 == a2->f0x20_32) {
            sub_1443b36a0(a1->f0x7d4_32, *(uint32_u *)(((char *)(v7)) + 12), a3);
            v4 = a4->f0x4_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v4);
    *(uint16_u *)&local_a4[8] = v5;
    *(uint32_u *)&local_a4[4] = v6;
    if ((v3 & 1) != 0) {
        sub_145271670(a1, a3, ((struct s_1407ccb30_0 *)(&local_b0)));
    }
    return;
}

void sub_1443b34d0(struct s_1443b34d0_0 *a1, struct s_1443b34d0_1 *a2, uint8_t a3, struct s_1443b34d0_3 *a4)
{
    uint32_t v1, v4, v6, v8;
    uint64_t v2;
    uint8_t v3;
    uint16_t v5;
    void *v7;
    float v9, v10;
    uint64_t local_b0;
    uint8_t local_a4[10];

    *(uint64_u *)local_a4 = 0x3f35c28f00000004;
    *(uint16_u *)&local_a4[8] = 1000;
    local_b0 = 0x7006000000;
    sub_1443c7eb0(((struct s_14021ae50_0 *)(local_a4)), a2);
    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    v5 = *(uint16_u *)&local_a4[8];
    v6 = *(uint32_u *)&local_a4[4];
    do {
        v7 = ((char *)((void *)a4)) + (v2 << 3);
        v8 = *(uint32_u *)(((char *)(v7)) + 8);
        if (v8 == 0) goto continue_b9;
        if (v8 == a2->f0x10_32) {
            v9 = *(float_u *)(((char *)(v7)) + 12);
            v3 = 1;
            v5 = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v9)), 0, 32))));
        }
        if (v8 == a2->f0x18_32) {
            v10 = *(float_u *)(((char *)(v7)) + 12);
            v3 = 1;
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x41900000, as_u32(f32_min_x86(18.0f, v10)), 0, 32));
        }
        if (v8 == a2->f0x20_32) {
            sub_1443b36a0(a1->f0x7d4_32, *(uint32_u *)(((char *)(v7)) + 12), a3);
            v4 = a4->f0x4_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v4);
    *(uint16_u *)&local_a4[8] = v5;
    *(uint32_u *)&local_a4[4] = v6;
    if ((v3 & 1) != 0) {
        sub_145271670(a1, a3, ((struct s_1407ccb30_0 *)(&local_b0)));
    }
    return;
}

void sub_1443b3660(struct s_1443b3660_0 *a1, uint32_t a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint8_t v3;
    void *v4;

    v1 = a5;
    v2 = f32_to_i64_trunc(a3);
    v3 = a1->f0x5_8;
    a1->f0x5_8 = v3 + 1;
    v4 = ((char *)((void *)a1)) + ((uint64_t)v3 << 3);
    *(uint32_u *)(((char *)(v4)) + 12) = a2;
    *(uint32_u *)(((char *)(v4)) + 16) = v2 < a4 ? a4 : (v2 < v1 ? v2 : v1);
    a1->f0x0_32 = a1->f0x0_32 + 0x2000000;
    return;
}

void sub_1443b36a0(uint32_t a1, float a2, uint8_t a3)
{
    sub_1452715f0(a1, a3, 108, (uint32_t)f32_to_i64_trunc(a2) != 0); return;
}

void sub_1443b36c0(uint32_t a1, uint128_t a2, uint8_t a3)
{
    sub_145271620(a1, a3, 105, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -40.0f), 0, 32), u128(0xc2200000c2200000, 0xc2200000c2200000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a2))), 0, 32))); return;
}

void sub_1443b3700(struct s_1443b3700_0 *a1, struct s_1443b3700_1 *a2, uint8_t a3)
{
    sub_145271620(a1->f0x7d4_32, a3, 1300, a2->f0xc_32);
    sub_145271620(a1->f0x7d4_32, a3, 1301, a2->f0x14_32);
    sub_145271620(a1->f0x7d4_32, a3, 1302, a2->f0x1c_32);
    sub_145271620(a1->f0x7d4_32, a3, 1303, a2->f0x24_32);
    sub_145271620(a1->f0x7d4_32, a3, 1304, a2->f0x2c_32);
    sub_145271620(a1->f0x7d4_32, a3, 1305, a2->f0x34_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 1306, a2->f0x3c_8 != 0);
    sub_1452715f0(a1->f0x7d4_32, a3, 1307, a2->f0x3d_8 != 0);
    sub_1452715f0(a1->f0x7d4_32, a3, 1308, a2->f0x3e_8);
    sub_145271620(a1->f0x7d4_32, a3, 1310, a2->f0x44_32);
    sub_1452715f0(a1->f0x7d4_32, a3, 1309, (a2->f0x4_32 & 3) == 1); return;
}

void sub_1443b3840(struct s_1443b3840_0 *a1, struct s_1443b3840_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_30[24];

    *(uint64_u *)local_30 = 0x7006000000;
    *(uint64_u *)&local_30[12] = a2->f0x0_64;
    *(uint32_u *)&local_30[20] = a2->f0x8_32;
    sub_145271670(a1, a3, ((struct s_1407ccb30_0 *)(local_30)));
    sub_1452715f0(a1->f0x7d4_32, a3, 108, a4); return;
}

void sub_1443b38a0(void)
{
    struct class_1461d17f0 *v1;
    struct class_1461d17f0 *v2;

    sub_1443b38f0();
    v1 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_149aea518));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_149aea518 = 0;
    }
    v2 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_149aea520));
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        *(uint64_u *)&g_149aea520 = 0;
    }
    return;
}

void sub_1443b38f0(void)
{
    struct class_1461d17f0 *v1;

    v1 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_149aea528));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_149aea528 = 0;
    }
    return;
}

int8_t class_146682400::sub_1443b3920()
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[28];

    v1 = (void *)sub_144e5b020();
    if (v1 == NULL) {
        v2 = this->f0x28_32;
    } else {
        *(uint32_u *)&local_28[16] = 0;
        *(uint64_u *)&local_28[20] = 0;
        *(uint64_u *)local_28 = 2;
        *(uint64_u *)&local_28[8] = 0x100000400;
        v2 = sub_1411d4720(v1, 0, ((uint64_t)(local_28)), ((char *)((void *)this)) + 56, ((uint64_t)(((char *)((void *)this)) + 48)));
        this->f0x28_32 = v2;
    }
    return (int32_t)v2 > -1;
}

void class_146682400::vf5(void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v7, *v9;
    uint64_t v4, v6, v8, v10;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];

    if (a3 - 1 > 3 || a4 != 1024) {
        return;
    }
    if (this->f0x20_32 != 2) {
        return;
    }
    v1 = a5;
    if (this->f0x1c_32 != v1) {
        this->f0x1c_32 = v1;
    }
    v2 = (void *)sub_144e5b020();
    if (v2 == NULL) {
        return;
    }
    local_60 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144e5b1c0(v2, 0, 0, this->f0x28_32, this->f0x48_32, ((uint64_t)(&local_60)), ((uint64_t)(&local_68))) != 0) {
        v3 = (void *)local_60;
        memcpy(v3, a2, 4096);
        v4 = local_68;
        local_6c = 0;
        *(uint64_u *)local_58 = 0x3f8000003f800000;
        *(ptr_u *)&local_58[8] = v3;
        *(uint64_u *)&local_58[16] = v4;
        *(uint64_u *)&local_58[24] = 0;
        if ((uint8_t)sub_144e5b010(((uint64_t)(local_58)), this->f0x38_64)   != 0) {
            this->f0x40_32 = local_6c;
        }
    }
    if (a3 < 2) {
        sub_141166030(v2, 0, 0, this->f0x28_32, this->f0x48_32 + 1);
    } else {
        local_60 = 0;
        local_68 = 0;
        if ((uint8_t)sub_144e5b1c0(v2, 0, 0, this->f0x28_32, this->f0x48_32 + 1, ((uint64_t)(&local_60)), ((uint64_t)(&local_68))) != 0) {
            v5 = (void *)local_60;
            memcpy(v5, ((char *)(a2)) + 4096, 4096);
            v6 = local_68;
            local_6c = 0;
            *(uint64_u *)local_58 = 0x3f8000003f800000;
            *(ptr_u *)&local_58[8] = v5;
            *(uint64_u *)&local_58[16] = v6;
            *(uint64_u *)&local_58[24] = 0;
            if ((uint8_t)sub_144e5b010(((uint64_t)(local_58)), this->f0x38_64)   != 0) {
                this->f0x40_32 = local_6c;
            }
        }
        if (a3 != 2) {
            local_60 = 0;
            local_68 = 0;
            if ((uint8_t)sub_144e5b1c0(v2, 0, 0, this->f0x28_32, this->f0x48_32 + 2, ((uint64_t)(&local_60)), ((uint64_t)(&local_68))) != 0) {
                v7 = (void *)local_60;
                memcpy(v7, ((char *)(a2)) + 8192, 4096);
                v8 = local_68;
                local_6c = 0;
                *(uint64_u *)local_58 = 0x3f8000003f800000;
                *(ptr_u *)&local_58[8] = v7;
                *(uint64_u *)&local_58[16] = v8;
                *(uint64_u *)&local_58[24] = 0;
                if ((uint8_t)sub_144e5b010(((uint64_t)(local_58)), this->f0x38_64)   != 0) {
                    this->f0x40_32 = local_6c;
                }
            }
            if (a3 < 4) goto L_b23;
            local_60 = 0;
            local_68 = 0;
            if ((uint8_t)sub_144e5b1c0(v2, 0, 0, this->f0x28_32, this->f0x48_32 + 3, ((uint64_t)(&local_60)), ((uint64_t)(&local_68))) == 0) {
                return;
            }
            v9 = (void *)local_60;
            memcpy(v9, ((char *)(a2)) + 0x3000, 4096);
            v10 = local_68;
            local_6c = 0;
            *(uint64_u *)local_58 = 0x3f8000003f800000;
            *(ptr_u *)&local_58[8] = v9;
            *(uint64_u *)&local_58[16] = v10;
            *(uint64_u *)&local_58[24] = 0;
            if ((uint8_t)sub_144e5b010(((uint64_t)(local_58)), this->f0x38_64)   == 0) {
                return;
            }
            this->f0x40_32 = local_6c;
            return;
        }
    }
    sub_141166030(v2, 0, 0, this->f0x28_32, this->f0x48_32 + 2);
L_b23:
    sub_141166030(v2, 0, 0, this->f0x28_32, this->f0x48_32 + 3);
    return;
}

int32_t class_146682400::vf6(uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1443b3cc0_32 *v2;
    void *v4, *v15;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = this->f0x20_32;
    if (v1 == 2) {
        v2 = (struct s_1443b3cc0_32 *)this->f0x30_64;
        if (v2 == NULL || v2->f0xc_32 != 0) {
            return 0;
        }
        v3 = v2->f0x4_32;
        if (v3 != this->f0x40_32) {
            return 0;
        }
        v4 = (void *)sub_144e5b020();
        if (v4 == NULL) {
            return 0;
        }
        v5 = this->f0x44_32;
        v6 = v3 - v5;
        if (((uint8_t)a2 & (v3 == v5)) == 0) {
            if (v3 != v5) {
                if ((uint8_t)a2 == 0) {
                    v7 = v3 + this->f0x48_32 - v5;
                    v8 = v6;
                    do {
                        local_50 = 0;
                        if ((uint8_t)sub_144e5b1c0(v4, 0, 0, this->f0x28_32, this->f0x44_32 + 1, ((uint64_t)(local_48)), ((uint64_t)(&local_50))) == 0) goto L_b27;
                        memcpy(((void *)(((int64_t)(int32_t)this->f0x58_32 << 2) + this->f0x50_64)), ((void *)(local_50)), 4096);
                        this->f0x58_32 = this->f0x58_32 + 1024;
                        v9 = this->f0x28_32;
                        v10 = this->f0x44_32 + 1;
                        this->f0x44_32 = v10;
                        if ((uint8_t)sub_144e5b250(v4, 0, 0, v9, v10, v7) == 0) goto L_b27;
                        v7 = v7 + 1;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                } else {
                    v11 = v6;
                    for (;;) {
                        local_50 = 0;
                        if ((uint8_t)sub_144e5b1c0(v4, 0, 0, this->f0x28_32, this->f0x44_32 + 1, ((uint64_t)(local_48)), ((uint64_t)(&local_50))) == 0) goto L_b27;
                        memcpy(((void *)(((int64_t)(int32_t)this->f0x58_32 << 2) + this->f0x50_64)), ((void *)(local_50)), 4096);
                        this->f0x58_32 = this->f0x58_32 + 1024;
                        v12 = this->f0x28_32;
                        v13 = this->f0x44_32 + 1;
                        this->f0x44_32 = v13;
                        if ((uint8_t)sub_141166030(v4, 0, 0, v12, v13) == 0) goto L_b27;
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v14 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                goto L_b28;
            L_b27:
                this->f0x20_32 = 4;
                v14 = 0;
            L_b28:;
            } else {
                v14 = 0;
            }
        } else {
            v14 = (uint32_t)sub_1443b2e70(v4, this->f0x28_32);
        }
        if ((uint8_t)a2 != 0) {
            return v14;
        }
        this->f0x48_32 = this->f0x48_32 + v6;
        return v14;
    }
    if (v1 != 1) {
        return 0;
    }
    if ((uint8_t)this->sub_1443b3920() != 0) {
        v15 = (void *)sub_144e5b020();
        if (v15 != NULL) {
            if ((uint8_t)sub_1412a7250(v15, 0, 0, this->f0x28_32, this->f0x48_32 + 1, 4) == 0) {
                return 0;
            }
            this->f0x48_32 = this->f0x48_32 + 1;
            this->f0x20_32 = 2;
            return 1;
        }
    }
    return 0;
}

int32_t sub_1443b3f10(uint32_t a1, uint64_t a2)
{
    uint8_t local_10[16];

    *(uint32_u *)&local_10[4] = 0xfe281635;
    *(uint32_u *)local_10 = ((a1 & 0x7ff) << 11) | 0x4000022;
    *(uint32_u *)&local_10[8] = a2;
    *(uint32_u *)&local_10[12] = (uint32_t)(a2 >> 32);
    return sub_144e52f40(local_10);
}

void sub_1443b3f50(struct s_1443b3f50_0 *a1, uint32_t a2)
{
    struct s_1443b3f50_32 *v1;
    void *v2, *v3;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1443b3f50_32 *)sub_144d9fb90(a1->f0x34_32, ((void *)(a1->f0x38_64)), 0);
    if (v1 == NULL) {
        return;
    }
    sub_144dad1c0(a1, v1->f0x4_32, v1->f0xc_32, a2, ((uint64_t)(&local_28)), ((uint64_t)(&local_34)), ((uint64_t)(&local_30)), ((uint64_t)(&local_38)));
    v2 = (void *)local_28;
    if (v2 != NULL) {
        memset(v2, 0, local_34);
    }
    v3 = (void *)local_30;
    if (v3 != NULL) {
        memset(v3, 0, local_38);
    }
    if (a1->f0x51_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16)));
    }
    v1->f0x4_32 = v1->f0x4_32 + (local_38 + local_34);
    v1->f0x4_32 = v1->f0x4_32 % a1->f0xc_32;
    v1->f0x4_32 = v1->f0x4_32 + v1->f0xc_32;
    v1->f0x8_32 = v1->f0x8_32 + (local_38 + local_34);
    if (a1->f0x51_8 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16)));
    }
    return;
}

int8_t sub_1443b4040(void *a1, int32_t a2)
{
    struct s_1443b4040_32 *v1;
    uint8_t v2;
    struct s_140040760_0 *v3;

    v1 = ((struct s_1443b4040_32 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 3) + 1288)));
    if (v1 == NULL || v1->f0x1c_32 != 16) {
        v2 = 0;
    } else {
        v3 = (struct s_140040760_0 *)v1->f0x20_64;
        v2 = 1;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct s_1443b4040_32 *)sub_140040760(v3);
        }
    }
    return (uint8_t)(uint64_t)v1 & v2;
}

int32_t sub_1443b4080(void *a1, int32_t a2)
{
    struct s_1443b4080_32 *v1;
    struct s_1443b2830_0 *v2;

    v1 = ((struct s_1443b4080_32 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 3) + 1288)));
    if (v1 != NULL && v1->f0x1c_32 == 16) {
        v2 = (struct s_1443b2830_0 *)v1->f0x20_64;
        if (v2 != NULL) {
            return sub_1443b2830(v2);
        }
    }
    return 0xffffffff;
}
