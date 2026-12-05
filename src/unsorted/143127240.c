#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143127240.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057970.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140117f00.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402f0510.h"
#include "unsorted/140301860.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1406d1780.h"
#include "unsorted/1406d1940.h"
#include "unsorted/1409de670.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140c42200.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/140e69ee0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/14105d9f0.h"
#include "unsorted/14105dc80.h"
#include "unsorted/14110fab0.h"
#include "unsorted/141153270.h"
#include "unsorted/1413ea940.h"
#include "unsorted/141598280.h"
#include "unsorted/1417132a0.h"
#include "unsorted/141781930.h"
#include "unsorted/1418eca10.h"
#include "unsorted/1418ed280.h"
#include "unsorted/141a57190.h"
#include "unsorted/141a89280.h"
#include "unsorted/141b512c0.h"
#include "unsorted/141b51360.h"
#include "unsorted/141bf6130.h"
#include "unsorted/141d2abe0.h"
#include "unsorted/141e7ee40.h"
#include "unsorted/14283a930.h"
#include "unsorted/14285d8b0.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143833000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6bb0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66640.h"
#include "unsorted/144f85630.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145479a00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456f7da0.h"
#include "unsorted/145874140.h"
#include "unsorted/145ac2440.h"
#include "unsorted/145bedf90.h"
#include "unsorted/145d2e1e0.h"
#include "unsorted/145ed48a0.h"

void sub_143127240(struct s_143127240_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        a1->f0x10_64 = v1;
    }
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = a2;
    a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_143127270(uint32_t a1, uint64_t a2)
{
    uint8_t v1;
    struct s_143127270_32 *v2;
    uint32_t v3;

    if (a2 != 0) {
        v1 = 1;
    } else {
        if (a1 != 0x1ffff) {
            v2 = *(ptr_u *)&g_14abbe8c8;
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
            if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                return v2->f0x0_64 != 0;
            }
        }
        v1 = 0;
    }
    return v1;
}

uint128_t sub_1431272c0(uint32_t a1, uint64_t a2)
{
    struct s_1431272c0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v6;
    float v7, v8;
    struct s_1431272c0_33 *v9;
    uint128_t local_28;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v4 = (void *)v1->f0x0_64;
                if (v4 != NULL) {
                    sub_144fe3470(&local_28, v4 + v2 * v1->f0x8_32, 0);
                    v5 = local_28;
                    v6 = v_fmul32x4(v5, v5);
                    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
                    v8 = as_f32(rsqrtss(as_u32(v7)));
                    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
                }
            }
        }
    }
    if (a2 == 0) {
        return 0;
    }
    v9 = (struct s_1431272c0_33 *)sub_141b51360(a2);
    if (v9 == NULL) {
        return 0;
    }
    return sub_1402d18a0(v9->f0x164_32, v9->f0x170_32);
}

void sub_1431273c0(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_1431273c0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_140e69ee0_0 *v6;
    uint128_t local_18;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = sub_14105dc80(v4 + v2 * v1->f0x8_32);
                if (v5 == 0) {
                    *(uint128_t *)a3 = 0;
                    return;
                }
                local_18 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_18, a3);
                return;
            }
        }
    }
    if (a2 == 0) {
        *(uint128_t *)a3 = 0;
        return;
    }
    v6 = (struct s_140e69ee0_0 *)sub_141b51360(a2);
    if (v6 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    sub_140e69ee0(v6, a3, 0); return;
}

int32_t sub_143127470(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_143127470_32 *rax;
    struct s_143127470_33 *v1;
    uint32_t v2, v3, v10, v13;
    void *v4, *v15;
    struct s_143127470_34 *v5;
    uint64_t v6, v9;
    struct s_1406d1940_0 *v7;
    int32_t v8;
    struct s_143127470_35 *v11;
    uint16_t v12;
    bool v14;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint128_t local_38;

    local_40 = a3;
    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            rax = (struct s_143127470_32 *)(uint64_t)v2;
        } else {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = (struct s_143127470_34 *)sub_144f85630(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
                v6 = (rsi & 0xffffffffffffff00) | 1;
                if (v5 == NULL) {
                    rax = NULL;
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
                }
                if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) == 0) {
                    rax = NULL;
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
                }
                rax = (struct s_143127470_32 *)sub_144eb6bb0(v5, &local_40, 0, local_3c);
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
            }
            rax = (struct s_143127470_32 *)(uint64_t)v2;
        }
    }
    if (a2 == 0) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    v7 = (struct s_1406d1940_0 *)sub_141b51360(a2);
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (v7 == NULL) {
        rax = NULL;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    rax = (struct s_143127470_32 *)sub_1406d1940(v7);
    if (rax == NULL) {
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    v8 = rax->f0x88_32;
    if (v8 < 1) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    rax = (struct s_143127470_32 *)rax->f0x68_64;
    v9 = 0;
    while (*(uint32_u *)((void *)rax + (v9 << 2)) != a3) {
        v9 = v9 + 1;
        if ((uint64_t)v8 == v9) {
            v6 = 0;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
        }
    }
    v10 = a3 & 0xffff;
    if (v10 == 0xffff || v10 > 4799) {
        rax = NULL;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    v11 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v10 << 3) + 3120);
    if (v11 == NULL) {
        rax = NULL;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    v12 = v11->f0x8_16;
    v13 = a3 >> 16;
    v14 = v11->f0x48_16 != 0;
    if (v13 >= v12 || ((v12 != 0) | v14) == 0) {
        rax = NULL;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    v15 = (void *)v11->f0x0_64;
    if (v15 == NULL) {
        rax = NULL;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
    }
    v16 = *(uint128_u *)(v15 + (uint64_t)v13 * 52);
    sub_140e69ee0(v7, &local_38, 0);
    v17 = v_fsub32x4(v16, local_38);
    v18 = v_fsub32x4(v16, *(uint128_u *)((void *)v7 + 240));
    v19 = v_fmul32x4(v17, v17);
    v20 = v_fmul32x4(v18, v18);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(rsqrtps(v28), v18), v_fcmp_olt32x4(0, v25) & v_fmul32x4(rsqrtps(v25), v17)), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    rax = (struct s_143127470_32 *)(uint64_t)(uint32_t)(v_fcmp_olt32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 0, 0, 0, 0)) | v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0));
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)rax);
}

int8_t sub_1431276a0(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_1431276a0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t v6;
    struct s_1431276a0_33 *v7;

    if ((uint32_t)a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = (uint32_t)a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            v4 = (uint32_t)a1 & 0xfffe0000;
            if ((v3 & 0x7fe0000) != v4) {
                a1 = v4;
            } else {
                a1 = v1->f0x0_64;
                if (a1 != 0) {
                    v5 = sub_1418ed280(a1 + v2 * v1->f0x8_32, a3);
                    v6 = 1;
                    a1 = (uint32_t)v5;
                    return v6 & (uint8_t)a1;
                }
            }
        }
    }
    if (a2 != NULL) {
        v7 = (struct s_1431276a0_33 *)sub_141b51360(a2);
        if (v7 != NULL) {
            v5 = sub_14285f9d0(v7->f0x1a4_32, v7->f0x1a8_32, a3);
            v6 = 1;
            a1 = (uint32_t)v5;
            return v6 & (uint8_t)a1;
        }
        a1 = (uint64_t)a2;
    }
    return 0 & (uint8_t)a1;
}

int32_t sub_143127730(struct s_143127730_0 *a1)
{
    if (a1->f0x18_16 == 0xffff) {
        return 0;
    }
    return sub_1431276a0(a1->f0x0_32, a1->f0x8_64, a1->f0x18_32);
}

void *sub_143127750(struct s_143127750_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    struct s_143127750_32 *v4;
    uint16_t v5;
    bool v7;

    if (a1->f0x18_16 == 0xffff) {
        return NULL;
    }
    if (a2 != 0) {
        v1 = a1->f0x0_32;
        if ((uint8_t)sub_143127470(v1, a1->f0x8_64, a1->f0x18_32) == 0) {
            return NULL;
        }
    }
    v2 = a1->f0x18_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        return NULL;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
    if (v4 != NULL) {
        v5 = v4->f0x8_16;
        v6 = v2 >> 16;
        v7 = v4->f0x48_16 != 0;
        if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
            return NULL;
        }
        return (void *)((uint64_t)v6 * 52 + v4->f0x0_64);
    }
    return NULL;
}

int32_t sub_1431277e0(uint32_t a1)
{
    if (a1 != 0) {
        return sub_144dc06c0(a1);
    }
    return 0xffffffff;
}

void sub_1431277f0(struct s_1431277f0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 3) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 5);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 5);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_143127860(struct s_143127860_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 5) + (uint64_t)v3;
        v2 = 0;
        do {
            v5 = v3 + 32;
            while (*(uint64_u *)(v5 - 16) != a2) {
                if ((uint64_t)v5 == v4) {
                    return v2 & 1;
                }
                v5 = v5 + 32;
            }
            v3 = v5 - 32;
            memmove(v3, v5, v4 - (uint64_t)v5);
            v2 = 1;
            v6 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v6;
            v4 = ((uint64_t)v6 << 5) + a1->f0x8_64;
        } while ((uint64_t)v3 != v4);
    }
    return v2 & 1;
}

void sub_1431278e0(struct s_1431278e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;

    if (a4 != 0x14a8db05 && a4 != 0xcf81992f) {
        return;
    }
    if (a1->f0x13_8 != 1) {
        return;
    }
    v1 = a1->f0x12_8;
    if (a1->f0x0_32 != a2) {
        if (*(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8) != a2) {
            return;
        }
    } else if (*(uint32_u *)((void *)a1 + ((uint64_t)(v1 ^ 1) << 2) + 8) == a3) {
        return;
    }
    a1->f0x12_8 = v1 ^ 1;
    return;
}

float sub_143127930(struct s_143127930_0 *a1)
{
    if (a1->f0x4c_32 == 0) {
        return 0.0f;
    }
    return *(float_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x268_32 << 4) + 80) + 56) - a1->f0x40_f32;
}

void *sub_143127960(struct s_143127960_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 24;
        v3 = v1;
        do {
            if (*(uint8_t *)(v2 + 19) == 1) {
                return v2;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_143127990(struct s_143127990_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x4_32 != 0 ? (uint64_t)a1 + ((uint64_t)a1->f0x220_32 << 4) + 8 : 0;
    *(uint128_t *)a2 = *(uint128_t *)(((uint32_t)*(uint8_t *)(v1 + 8) << 4) + *(uint64_u *)v1 + 16);
    return;
}

void sub_1431279c0(struct s_1431279c0_0 *a1, uint32_t a2, struct s_1431279c0_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_145874210_0 *v3;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint64_t local_38;

    v1 = (void *)a5;
    if (a1 == NULL) {
        v2 = a3->f0x270_64;
        if (v2 != 0) {
            sub_145874140(a3, v2, a4, v1, local_4c, 0);
        }
    } else {
        v3 = (struct s_145874210_0 *)sub_140e05b60(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a4acaa8 + 8), *(uint32_u *)(a1->f0x8_64 + (uint64_t)a2 * 48 + 16));
        if (v3 != NULL) {
            sub_145874260(a3->f0x0_64, a3->f0x2b4_8, &local_38);
            local_48 = local_38;
            sub_145874210(v3, &local_48, a4, v1, local_4c, 0);
        }
    }
    return;
}

uint64_t sub_143127a90(struct s_143127a90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v7;
    void *v2, *v5;
    uint32_t v3;
    struct s_143127a90_32 *v4;
    struct s_143127a90_34 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;

    v1 = as_f32(a6);
    v2 = (void *)a5;
    v3 = a7;
    a1->f0x238_32 = a2;
    a1->f0x248_16 = 0;
    if (a1->f0x24a_16 < 2) {
        sub_145d2e1e0((void *)a1 + 576);
    }
    a1->f0x248_16 = 2;
    *(uint32_u *)(a1->f0x240_64 + 16) = a3;
    v4 = (struct s_143127a90_32 *)a1->f0x240_64;
    v4->f0x40_32 = a4;
    v4->f0x44_32 = 0;
    v4->f0x4c_32 = v3;
    *(uint128_t *)((void *)v4 + 48) = *(uint128_t *)v2;
    a1->f0x208_64 = (uint64_t)&a1->f0x238_32;
    a1->f0x210_32 = 0;
    a1->f0x218_32 = 0;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a4acaa8 + 8);
    a1->f0x228_64 = sub_141d2abe0(a3);
    a1->f0x21c_32 = 1;
    v6 = (struct s_143127a90_34 *)sub_141d2abe0(a4);
    a1->f0x230_64 = (uint64_t)v6;
    if (v6 != NULL) {
        v6 = (struct s_143127a90_34 *)sub_140e05b60(*(uint64_u *)v5, a4);
        v7 = v6->f0x28_f32;
        if (!(v7 > 0.0f)) {
            v8 = *(uint128_t *)((void *)v6 + 16);
            v9 = (uint128_t)as_u32(v1 * 0.63661975f);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
            v17 = v12 & u128(0x100000001, 0x100000001);
            v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
            v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
            v21 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 7), 0x3f800000);
            v24 = v_shuffle32x4(v_fadd32x4(v21, v23), v_fsub32x4(v23, v21), 0, 5, 2, 3);
            v25 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v6), v8);
            v26 = v_fmul32x4(v_shuffle32x4(v24, v24, 1, 0, 6, 7), v8);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)));
        }
        v4->f0x44_f32 = v7;
    }
    v4->f0x48_32 = 0x41200000;
    return (uint64_t)v6;
}

int8_t sub_143127d70(struct s_143127d70_0 *a1, struct s_143127d70_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v5, v9, v10, v11;

    v1 = a2->f0x220_32;
    v2 = a2->f0x4_32;
    v3 = v1 + 1;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)((void *)a2 + 8 + ((uint64_t)v1 << 4));
    }
    if (v2 <= v3) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)((void *)a2 + ((uint64_t)v3 << 4) + 8);
    }
    v6 = a1->f0x220_32;
    v7 = a1->f0x4_32;
    v8 = v6 + 1;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)((void *)a1 + 8 + ((uint64_t)v6 << 4));
    }
    if (v7 <= v8) {
        v10 = v8;
        v11 = 0;
    } else {
        v10 = (uint64_t)a1 + ((uint64_t)v8 << 4) + 8;
        v11 = *(uint64_u *)v10;
    }
    if (v9 != 0) {
        v10 = (v10 & 0xffffffffffffff00) | 1;
        if (v9 == v4 || v9 == v5) {
            return v10;
        }
    }
    if (v11 != 0) {
        v10 = (v10 & 0xffffffffffffff00) | 1;
        if (v11 == v4 || v11 == v5) {
            return v10;
        }
    }
    return 0;
}

void sub_143127e10(struct s_143127e10_0 *a1, struct s_143127e10_1 *a2)
{
    uint32_t v1, v5, v6;
    int32_t v2, v3, v4, v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = a1->f0x220_32 + 1;
    v4 = v3 >= v2 ? v2 : v3;
    a1->f0x220_32 = v4;
    if ((a2->f0x2b4_8 & 1) != 0) {
        if (v4 == 0) {
            v5 = 0;
        } else {
            memmove((void *)a1 + 8, (void *)a1 + ((uint64_t)(uint32_t)v4 << 4) + 8, (v1 - (uint64_t)(uint32_t)v4) << 4);
            a1->f0x4_32 = v1 - v4;
            v5 = a1->f0x220_32;
        }
        v6 = a1->f0x224_32;
        a1->f0x220_32 = 0;
        v7 = v6 - v5;
        a1->f0x224_32 = ~(v7 >> 31) & v7;
    }
    sub_145ac2440(a1, a2); return;
}

void sub_143127ec0(struct s_143127ec0_0 *a1, struct s_143127ec0_1 *a2)
{
    uint32_t v1, v5, v6;
    int32_t v2, v3, v4, v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = a1->f0x224_32 + 1;
    v4 = v3 >= v2 ? v2 : v3;
    a1->f0x224_32 = v4;
    if ((a2->f0x2b4_8 & 1) != 0) {
        return;
    }
    if (v4 == 0) {
        v5 = 0;
    } else {
        memmove((void *)a1 + 8, (void *)a1 + ((uint64_t)(uint32_t)v4 << 4) + 8, (v1 - (uint64_t)(uint32_t)v4) << 4);
        a1->f0x4_32 = v1 - v4;
        v5 = a1->f0x224_32;
    }
    v6 = a1->f0x220_32;
    a1->f0x224_32 = 0;
    v7 = v6 - v5;
    a1->f0x220_32 = ~(v7 >> 31) & v7;
    return;
}

void sub_143127f60(struct s_143127f60_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    struct s_143127f60_34 *v2;
    int32_t v3, v4;

    if (a1->f0x4c_32 != 0) {
        v1 = (void *)a1->f0x278_64;
        if (v1 != NULL) {
            v2 = *(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156)) + 1792);
            v3 = v2->f0x15f4_32;
            v4 = (uint32_t)sub_145479a00(v2, *(uint32_u *)v1, v3 - (uint32_t)(v3 > 0), 0);
            if (v4 >= 0) {
                sub_144f4a750(v2, insert128(xmm0, as_u32((float)v4), 0, 32), 0); return;
            }
        }
    }
    return;
}

int8_t sub_143127fe0(uint32_t a1, uint64_t a2)
{
    return (a2 != 0) & (a1 != 0);
}

void sub_143127ff0(struct s_143127ff0_0 *a1)
{
    void *v1, *v3, *v4;
    uint128_t v2, v5;

    v1 = (void *)a1 + 32;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 48;
    *(uint128_t *)v1 = *(uint128_t *)v3;
    *(uint128_t *)v3 = v2;
    v4 = (void *)a1 + 16;
    v5 = *(uint128_u *)v4;
    *(uint128_t *)v4 = v_shuffle32x4(v5, v5, 3, 2, 1, 0);
    a1->f0x2b4_8 = a1->f0x2b4_8 ^ 2;
    sub_141bf6150(a1); return;
}

void sub_143128020(struct s_143128020_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = a1->f0x9c_32;
    if ((a2 & 2) != 0) {
        local_38 = v1;
        sub_140a06b20(&local_38, v2, &local_28);
        *(uint128_t *)a3 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        local_48 = v1;
        sub_140a06b20(&local_48, v2, a3);
    }
    return;
}

void sub_143128080(void)
{
    uint32_t v1, v20, v22, v23, v24, v26, v28, v29, v30, v31, v32, v33, v35, v37, v38, v39, v40;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v25, *v27, *v34, *v36;
    uint64_t v3, v41;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14a4b9948;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a4b9950;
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
            v3 = v3 + 1808;
        } while ((uint64_t)v1 * 1808 != v3);
    }
    *(uint32_u *)&g_14a4b994c = 0;
    sub_1456f7da0();
    sub_145bedf90();
    v20 = *(uint32_u *)&g_14a4b9958;
    v21 = *(ptr_u *)&g_14abcc548;
    v22 = *(uint32_u *)&g_14abcc550;
    v23 = *(uint32_u *)(v21 + ((uint64_t)(v20 % v22) << 2));
    if (v23 == -1) {
        v24 = v22;
    } else {
        v25 = *(ptr_u *)&g_14abcc538;
        v26 = v23;
        for (;;) {
            v27 = v25 + (uint64_t)v26 * 12;
            if (*(uint32_u *)v27 == v20) break;
            v28 = *(uint32_u *)(v27 + 8);
            if (v28 == -1) {
                v24 = v22;
                goto L_b43;
            }
            v26 = v28;
        }
        v29 = *(uint32_u *)(v27 + 4);
        if (v29 == -1) {
            v24 = v22;
        } else {
            v30 = v29 & 0x3fffff;
            if (v30 == 0x3fffff) {
                v24 = v22;
            } else {
                v31 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v30;
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, v31);
                sub_144f66640(local_14, 3);
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, v31);
                sub_144f665e0(local_14);
                v24 = *(uint32_u *)&g_14abcc550;
                v21 = *(ptr_u *)&g_14abcc548;
            }
        }
    }
L_b43:
    v32 = *(uint32_u *)&g_14a4b995c;
    v33 = *(uint32_u *)(v21 + ((uint64_t)(v32 % v24) << 2));
    if (v33 != -1) {
        v34 = *(ptr_u *)&g_14abcc538;
        v35 = v33;
        for (;;) {
            v36 = v34 + (uint64_t)v35 * 12;
            if (*(uint32_u *)v36 == v32) break;
            v37 = *(uint32_u *)(v36 + 8);
            if (v37 == -1) goto L_b51;
            v35 = v37;
        }
        v38 = *(uint32_u *)(v36 + 4);
        if (v38 != -1) {
            v39 = v38 & 0x3fffff;
            if (v39 != 0x3fffff) {
                v40 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v39;
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, v40);
                sub_144f66640(local_14, 3);
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, v40);
                sub_144f665e0(local_14);
            }
        }
    }
L_b51:
    v41 = *(uint64_u *)&g_14a4acaa8;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint64_u *)&g_14a4acaa8 = 0;
    return;
}

int8_t sub_143128320(void)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint32_u *)&g_14a4b994c | *(uint32_u *)&g_14a4acae4) == 0 && *(uint8_t *)&g_14a4b9968 == 1) {
        v1 = *(uint32_u *)&g_14a4acad4 != 0;
    }
    return v1;
}

void sub_143128350(struct s_143128350_0 *a1)
{
    uint32_t v1, v5, v13, v15, v19, v22;
    uint64_t v2, v16;
    struct s_143128350_33 *v3;
    uint16_t v4, v18;
    uint8_t v6, v11, v14, v20;
    void *v7, *v8, *v9, *v10, *v12, *v21;
    struct s_143128350_37 *v17;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 1;
        return;
    }
    if ((uint32_t)v2 > 4799) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 1;
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 1;
        return;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 1;
        return;
    }
    if (((v4 != 0) | v6) == 0) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 1;
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 1;
        return;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_44 = 0x40000;
    v9 = v8 + 20;
    sub_1409df1a0(*(uint32_u *)v9, &local_44, 1, 0, 0, 1);
    v10 = v8 + 44;
    v11 = *(uint8_t *)v10;
    if (v11 == 0) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 1;
        return;
    }
    v12 = *(ptr_u *)&g_14a9e88c0;
    v13 = 0;
    v14 = v11;
    do {
        v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v12 + ((uint64_t)*(uint16_u *)v9 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v8 + 38) + v13) << 5) + 4);
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff || (uint32_t)v16 > 4799) goto continue_b20;
        v17 = *(ptr_u *)(v12 + (v16 << 3) + 3120);
        if (v17 == NULL) goto continue_b20;
        v18 = v17->f0x8_16;
        v19 = v15 >> 16;
        v20 = v17->f0x48_16 != 0;
        if (v19 >= v18) goto continue_b20;
        if (((v18 != 0) | v20) == 0) goto continue_b20;
        v21 = (void *)v17->f0x0_64;
        if (v21 == NULL) goto continue_b20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_48 = 0x40000;
        sub_1409df1a0(*(uint32_u *)(v21 + (uint64_t)v19 * 52 + 20), &local_48, 1, 0, 0, 0);
        v14 = *(uint8_t *)v10;
        v12 = *(ptr_u *)&g_14a9e88c0;
    continue_b20:
        v22 = v13 + 1;
        v13 = v22;
    } while (v13 < v14);
    *(uint8_t *)(a1->f0x0_64 + 80) = 1;
    return;
}

int32_t sub_143128570(struct s_143128570_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5;
    struct s_143128570_32 *v3;
    void *v6, *v7, *v8, *v9, *v10;
    uint128_t v11;
    struct s_143128570_33 *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = (void *)a1 + 64;
    v8 = *(ptr_u *)&g_14a9e88c0;
    v9 = v6 + v4 * v3->f0x8_32;
    local_38 = *(uint128_t *)v7;
    v10 = (void *)a1 + 48;
    local_48 = *(uint128_t *)v10;
    sub_1411534e0(v8, &local_48, &local_38);
    if (a1->f0x50_8 == 0) {
        v11 = *(uint128_t *)v10;
        local_88 = *(uint128_t *)v7;
        local_78 = v11;
        if ((uint8_t)sub_1413ea940(v8, &local_78, &local_88) != 0) {
            local_58 = *(uint128_t *)((void *)a1 + 32);
            local_68 = *(uint128_t *)((void *)a1 + 16);
            sub_1438330b0(v9, &local_68, &local_58);
            sub_141a57770(v9);
            a1->f0x50_8 = 1;
        }
    } else {
        v12 = (struct s_143128570_33 *)sub_144e2a320(*(uint32_u *)(v9 + 156));
        if (v12 == NULL) {
            return v2;
        }
        if ((v12->f0x15_8 & 2) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1431286a0(uint64_t a1)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v2, v4;
    void *v3, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a4b9948;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_14a4b9950;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v3 + (uint64_t)v8 * 1808;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 112) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}

void sub_143128770(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v9, v10, v11, v17, v25, v26;
    void *v2, *v7, *v12, *v20, *v28, *v29;
    uint64_t v5, v6, v13, v14, v15, v16, v18, v19, v21, v27;
    uint128_t v8, v24;
    v256_t v22, v23, v30, v31;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a4b9950;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 1808;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a4b9948;
            *(uint32_u *)&local_48[4] = v4;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v4 = *(uint32_u *)&local_48[4];
                    goto L_b12;
                }
                v12 = v12 + 112;
            }
            v19 = *(uint32_u *)&local_48[4];
            v20 = v2 + (uint64_t)v3 * 1808;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v19 * 112 + (uint64_t)v20;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v12;
            v22 = *(v256_u *)(v12 + 16);
            v23 = *(v256_u *)(v12 + 48);
            *(v256_u *)(v21 + 96) = *(v256_u *)(v12 + 80);
            *(v256_u *)(v21 + 64) = v23;
            *(v256_u *)(v21 + 32) = v22;
            v2 = *(ptr_u *)&g_14a4b9950;
            v7 = v2 + v6;
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v18 = v25 == 0 ? 16 : ctz32(v25);
        } else {
            v18 = v10;
            v13 = v4;
        }
        v26 = v18 - 1;
        if (v26 != (uint32_t)v13) {
            v27 = (uint32_t)v13;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v28 = v7 + (uint64_t)v26 * 112;
            v29 = v7 + v27 * 112;
            *(uint64_u *)(v29 + 16) = *(uint64_u *)(v28 + 16);
            v30 = *(v256_u *)(v28 + 32);
            v31 = *(v256_u *)(v28 + 64);
            *(v256_u *)(v29 + 96) = *(v256_u *)(v28 + 96);
            *(v256_u *)(v29 + 64) = v31;
            *(v256_u *)(v29 + 32) = v30;
            v2 = *(ptr_u *)&g_14a4b9950;
            v3 = v5;
            v4 = v26;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a4b9948 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 1808 + v4) = 128;
    *(uint32_u *)&g_14a4b994c = *(uint32_u *)&g_14a4b994c - 1;
    return;
}

void *sub_143128990(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v9, v10, v13, v14, v15, v17;
    void *v3, *v11;
    bool v4;
    uint128_t v8, v12;
    uint64_t v16;

    v1 = *(uint32_u *)&g_14a4acad0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a4acad8;
    } else {
        v3 = *(ptr_u *)&g_14a4acad8;
        if ((uint16_t)a1 == 0xffff) {
            v2 = 0xffffffff;
            v4 = v2 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (v2 & 0xf) * 96 + ((uint64_t)(v2 >> 4) * 1552 + (uint64_t)v3) + 16) + 8);
        }
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v3 + (uint64_t)v10 * 1552;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    v16 = (uint64_t)v11 + v15 * 96 + 16;
                    if (*(uint16_u *)v16 != 0xffff && *(uint32_u *)v16 == a1) {
                        v2 = v15 | (v10 << 4);
                        v4 = v2 == -1;
                        return (void *)(v4 ? 0 : (v4 ? 0 : (v2 & 0xf) * 96 + ((uint64_t)(v2 >> 4) * 1552 + (uint64_t)v3) + 16) + 8);
                    }
                    v17 = (v14 - 1) & v14;
                    if (v17 == 0) break;
                    v14 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v4 = v2 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (v2 & 0xf) * 96 + ((uint64_t)(v2 >> 4) * 1552 + (uint64_t)v3) + 16) + 8);
}

void sub_143128ac0(uint32_t a1, struct s_1417132a0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v8, v9, v13, v17, v22, v25, v27, v29;
    bool v3, v18, v26, v31, v35;
    struct s_143128ac0_32 *v4;
    void *v6, *v12, *v19;
    uint64_t v10, v14, v20, v23, v24;
    struct s_143128ac0_33 *v11;
    struct s_143128ac0_34 *v15;
    uint16_t v16;
    struct s_143128db0_0 *v21;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_59[1];
    uint8_t local_58[16];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a4aca90;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4aca90 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_143128ac0_32 *)sub_141e7ee40(a1, local_59);
            if ((uint8_t)sub_1417132a0(v4, a2) == 0 || v4->f0x4_32 < 3) {
                sub_140465670(&g_14a4aca90);
                return;
            }
            v5 = *(uint32_u *)&g_14a4acad0;
            v6 = *(ptr_u *)&g_14a4acad8;
            v7 = v5 << 4;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 1552 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v8 >> 4) * 1552 + (v8 & 0xf) * 96;
            if (v10 == (uint64_t)(v5 & 0xfffffff) * 1552) {
                sub_140465670(&g_14a4aca90);
                return;
            }
            v11 = v6 + (v10 + 16);
            v12 = *(ptr_u *)&g_14a9e88c0;
            do {
                v13 = v11->f0x0_32;
                v14 = (uint64_t)v13 & 0xffff;
                if (v14 != 0xffff && (uint32_t)v14 <= 4799) {
                    v15 = *(ptr_u *)(v12 + (v14 << 3) + 3120);
                    if (v15 != NULL) {
                        v16 = v15->f0x8_16;
                        v17 = v13 >> 16;
                        v18 = v15->f0x48_16 != 0;
                        if (v17 < v16 && ((v16 != 0) | v18) != 0) {
                            v19 = (void *)v15->f0x0_64;
                            if (v19 != NULL) {
                                *(uint128_t *)local_58 = *(uint128_u *)(v19 + (uint64_t)v17 * 52);
                                v20 = v11->f0xc_32;
                                v21 = (struct s_143128db0_0 *)v11->f0x10_64;
                                sub_143128db0(v21, (void *)v21 + (v20 << 5), v20, local_58);
                                v12 = *(ptr_u *)&g_14a9e88c0;
                            }
                        }
                    }
                }
                if (v8 == v7) {
                    v22 = v7;
                    goto continue_b41;
                }
                v22 = v8 + 1;
                for (;;) {
                    if (v22 >= v7) {
                        if (v22 == v7) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v22 >> 4) * 1552 + (v22 & 0xf)))) goto continue_b41;
                    v22 = v22 + 1;
                }
                v22 = v7;
            continue_b41:
                v23 = (v22 & 0xf) * 96 + ((uint64_t)(v22 >> 4) * 1552 + (uint64_t)v6);
                v11 = (struct s_143128ac0_33 *)(v23 + 16);
                v8 = v22;
            } while (v23 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140465670(&g_14a4aca90);
            return;
        }
        v24 = v1;
        v25 = *(uint32_u *)&g_14a4aca90;
        v26 = v1 == v25;
        *(uint32_u *)&g_14a4aca90 = v26 ? v1 + 0x10000 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14a4acaa0;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v30 = *(uint64_u *)&g_14a4acaa0;
                v31 = v28 == v30;
                *(uint64_u *)&g_14a4acaa0 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_58 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_58) != 0) goto L_b16;
            }
            v34 = *(uint64_u *)&g_14a4acaa0;
            v35 = v33 == v34;
            *(uint64_u *)&g_14a4acaa0 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_58 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}

void sub_143128db0(struct s_143128db0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    int64_t v1, v5, v9, v28, v29, v46, v47, v48, v49, v51, v53, v54, v66, v77;
    void *v2, *v3, *v11, *v19, *v20, *v30, *v40, *v41, *v42, *v50, *v55, *v56, *v67, *v78, *v101;
    struct s_143128db0_0 *v4, *v79, *v80, *v91, *v99;
    uint64_t v6, v7, v8, v10, v14, v15, v16, v17, v18, v39, v44, v52, v65, v76, v83;
    uint128_t v12, v21, v22, v23, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v43, v57, v58,
        v59, v60, v61, v62, v63, v68, v69, v70, v71, v72, v73, v74, v81, v84, v85, v86, v87, v88, v89,
        v90, v92, v93, v94, v95, v96, v97, v98;
    uint32_t v13, v38, v64, v75, v82, v100;
    v256_t v45;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[48];
    uint8_t local_b8[96];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    *(uint64_u *)&local_b8[24] = v1;
    if (v1 > 1024) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1431294f0(local_e8, a1, a2, a4);
                v3 = *(ptr_u *)local_e8;
                v4 = *(ptr_u *)&local_e8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_143128db0(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_143128db0(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v5 = (uint64_t)v2 - (uint64_t)a1;
                *(uint64_u *)&local_b8[24] = v5;
                if (v5 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        v6 = *(uint64_u *)&local_b8[24];
        *(ptr_u *)&local_e8[24] = a2;
        v7 = (v6 >> 5) - 1;
        *(uint64_u *)&local_e8[32] = v6 >> 6;
        *(uint64_u *)&local_b8[88] = v7;
        v8 = v7 >> 1;
        *(ptr_u *)&local_b8[80] = (void *)a1 + (v7 << 5);
        local_f8 = v8;
        *(ptr_u *)&local_b8[72] = (void *)a1 + (v8 << 5);
        do {
            v9 = *(uint64_u *)&local_e8[32];
            v10 = v9 - 1;
            *(uint64_u *)&local_b8[32] = v9;
            *(uint64_u *)&local_e8[32] = v10;
            v11 = (void *)a1 + (v10 << 5);
            v12 = *(uint128_u *)(v11 + 16);
            v13 = *(uint32_u *)(v11 + 4);
            v14 = *(uint64_u *)(v11 + 8);
            *(uint32_u *)local_f0 = *(uint32_u *)v11;
            *(uint32_u *)&local_b8[44] = v13;
            *(uint64_u *)&local_e8[40] = v14;
            *(uint128_t *)&local_b8[48] = v12;
            if (v9 <= (int64_t)v8) {
                v15 = *(uint64_u *)&local_e8[32];
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v18 = v16 + 1;
                    v19 = (void *)a1 + (v17 << 5);
                    sub_141b512c0(*(uint32_u *)v19, *(uint64_u *)(v19 + 8), local_e8);
                    v20 = (void *)a1 + (v18 << 5);
                    sub_141b512c0(*(uint32_u *)v20, *(uint64_u *)(v20 + 8), local_b8);
                    v21 = *(uint128_t *)a4;
                    v8 = local_f8;
                    v22 = v_fsub32x4(v21, *(uint128_u *)local_e8);
                    v23 = v_fsub32x4(v21, *(uint128_u *)local_b8);
                    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) ? v18 : v17;
                    *(v256_u *)((void *)a1 + (v15 << 5)) = *(v256_u *)((void *)a1 + (v10 << 5));
                    v15 = v10;
                } while (v15 < v8);
            }
            if ((*(uint8_t *)&local_b8[24] & 0x20) == 0) {
                if (v10 == v8) {
                    v10 = *(uint64_u *)&local_b8[88];
                    *(v256_u *)*(uint64_u *)&local_b8[72] = *(v256_u *)*(uint64_u *)&local_b8[80];
                }
            }
            v28 = *(uint64_u *)&local_b8[32];
            if ((int64_t)v10 >= v28) {
                for (;;) {
                    v29 = (int64_t)(v10 - 1) >> 1;
                    v30 = (void *)a1 + (v29 << 5);
                    sub_141b512c0(*(uint32_u *)v30, *(uint64_u *)(v30 + 8), local_e8);
                    sub_141b512c0(*(uint32_u *)local_f0, *(uint64_u *)&local_e8[40], local_b8);
                    v31 = *(uint128_t *)a4;
                    v32 = v_fsub32x4(v31, *(uint128_u *)local_e8);
                    v33 = v_fsub32x4(v31, *(uint128_u *)local_b8);
                    v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))) break;
                    *(v256_u *)((void *)a1 + (v10 << 5)) = *(v256_u *)v30;
                    if (v29 < v28) {
                        v10 = v29;
                        break;
                    }
                    v10 = v29;
                }
            }
            v38 = *(uint32_u *)&local_b8[44];
            v39 = *(uint64_u *)&local_e8[40];
            v40 = (void *)a1 + (v10 << 5);
            *(uint32_u *)v40 = *(uint32_u *)local_f0;
            *(uint32_u *)(v40 + 4) = v38;
            *(uint64_u *)(v40 + 8) = v39;
            v8 = local_f8;
            *(uint128_u *)(v40 + 16) = *(uint128_t *)&local_b8[48];
        } while (v28 > 1);
        v41 = *(ptr_u *)&local_e8[24];
        if ((int64_t)((uint64_t)v41 - (uint64_t)a1) < 33) {
            return;
        }
        *(ptr_u *)&local_b8[64] = a4;
        for (;;) {
            v42 = v41 - 32;
            v43 = *(uint128_u *)(v41 - 16);
            *(uint32_u *)&local_e8[40] = *(uint32_u *)v42;
            *(uint32_u *)&local_e8[32] = *(uint32_u *)(v41 - 28);
            v44 = *(uint64_u *)(v41 - 24);
            *(uint128_t *)&local_b8[48] = v43;
            v45 = *(v256_u *)a1;
            local_f8 = v44;
            *(v256_u *)v42 = v45;
            *(ptr_u *)&local_e8[24] = v42;
            v46 = (uint64_t)v42 - (uint64_t)a1;
            *(uint64_u *)local_f0 = v46;
            v47 = (v46 >> 5) - 1;
            *(uint64_u *)&local_b8[32] = v47;
            v48 = v47 >> 1;
            if (v48 < 1) {
                v49 = 0;
            } else {
                v50 = *(ptr_u *)&local_b8[64];
                v51 = 0;
                do {
                    v52 = v51 << 1;
                    v53 = v52 + 2;
                    v54 = v52 + 1;
                    v55 = (void *)a1 + (v53 << 5);
                    sub_141b512c0(*(uint32_u *)v55, *(uint64_u *)(v55 + 8), local_e8);
                    v56 = (void *)a1 + (v54 << 5);
                    sub_141b512c0(*(uint32_u *)v56, *(uint64_u *)(v56 + 8), local_b8);
                    v57 = *(uint128_t *)v50;
                    v58 = v_fsub32x4(v57, *(uint128_u *)local_e8);
                    v59 = v_fsub32x4(v57, *(uint128_u *)local_b8);
                    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) ? v54 : v53;
                    *(v256_u *)((void *)a1 + (v51 << 5)) = *(v256_u *)((void *)a1 + (v49 << 5));
                    v51 = v49;
                } while (v51 < v48);
            }
            if ((*(uint8_t *)local_f0 & 0x20) != 0) {
                v64 = *(uint32_u *)&local_e8[40];
            } else {
                v64 = *(uint32_u *)&local_e8[40];
                if (v49 == v48) {
                    v49 = *(uint64_u *)&local_b8[32];
                    *(v256_u *)((void *)a1 + (v48 << 5)) = *(v256_u *)((void *)a1 + (v49 << 5));
                }
            }
            if (v49 < 1) goto continue_b45;
            for (;;) {
                v65 = v49 - 1;
                v66 = v65 >> 1;
                v67 = (void *)a1 + (v66 << 5);
                sub_141b512c0(*(uint32_u *)v67, *(uint64_u *)(v67 + 8), local_e8);
                sub_141b512c0(v64, local_f8, local_b8);
                v68 = *(uint128_t *)*(uint64_u *)&local_b8[64];
                v69 = v_fsub32x4(v68, *(uint128_u *)local_e8);
                v70 = v_fsub32x4(v68, *(uint128_u *)local_b8);
                v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v72 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))))) break;
                *(v256_u *)((void *)a1 + (v49 << 5)) = *(v256_u *)v67;
                if (v65 <= 1) {
                    v49 = 0;
                    break;
                }
                v49 = v66;
            }
        continue_b45:
            v75 = *(uint32_u *)&local_e8[32];
            v76 = local_f8;
            v77 = *(uint64_u *)local_f0;
            v78 = (void *)a1 + (v49 << 5);
            *(uint32_u *)v78 = v64;
            *(uint32_u *)(v78 + 4) = v75;
            *(uint64_u *)(v78 + 8) = v76;
            v41 = *(ptr_u *)&local_e8[24];
            *(uint128_u *)(v78 + 16) = *(uint128_t *)&local_b8[48];
            if (v77 <= 32) {
                return;
            }
        }
    }
L_b1:
    if ((((void *)&a1->f0x20_32 == a2) | (a1 == a2)) != 0) {
        return;
    }
    *(ptr_u *)&local_e8[24] = a2;
    v79 = (void *)a1 + 32;
    v80 = a1;
    do {
        v81 = *(uint128_u *)((void *)v79 + 16);
        v82 = v80->f0x20_32;
        v83 = v79->f0x8_64;
        *(uint32_u *)local_f0 = v79->f0x4_32;
        *(uint128_t *)&local_b8[48] = v81;
        sub_141b512c0(v82, v83, local_e8);
        sub_141b512c0(a1->f0x0_32, a1->f0x8_64, local_b8);
        v84 = *(uint128_t *)a4;
        local_f8 = (uint64_t)v79;
        v85 = v_fsub32x4(v84, *(uint128_u *)local_e8);
        v86 = v_fsub32x4(v84, *(uint128_u *)local_b8);
        v87 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))))) {
            for (;;) {
                sub_141b512c0(v82, v83, local_e8);
                v91 = (void *)v79 - 32;
                sub_141b512c0(v91->f0x0_32, *(uint64_u *)((void *)v79 - 24), local_b8);
                v92 = *(uint128_t *)a4;
                v93 = v_fsub32x4(v92, *(uint128_u *)local_e8);
                v94 = v_fsub32x4(v92, *(uint128_u *)local_b8);
                v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))))) break;
                *(v256_u *)v79 = *(v256_u *)v91;
                v79 = v91;
            }
            v80 = (struct s_143128db0_0 *)local_f8;
        } else {
            v99 = (struct s_143128db0_0 *)local_f8;
            sub_140301860(a1, v99, (void *)v80 + 64);
            v79 = a1;
            v80 = v99;
        }
        v100 = *(uint32_u *)local_f0;
        v79->f0x0_32 = v82;
        v101 = *(ptr_u *)&local_e8[24];
        v79->f0x4_32 = v100;
        v79->f0x8_64 = v83;
        *(uint128_u *)((void *)v79 + 16) = *(uint128_t *)&local_b8[48];
        v79 = (void *)v80 + 32;
    } while ((void *)&v80->f0x20_32 != v101);
    return;
}

struct s_1431294f0_16 *sub_1431294f0(uint64_t a1, struct s_1431294f0_1 *a2, void *a3, void *a4)
{
    void *v1, *v19, *v30, *v31, *v40, *v56, *v59, *v60, *v83, *v84, *v85, *v86, *v87, *v95, *v103, *v119,
        *v135, *v137, *v184;
    int64_t v2;
    uint64_t v3, v27, v28, v29, v32, v58;
    struct s_1431294f0_16 *v4, *v136, *v168, *v183, *v199, *v200;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51,
        v52, v53, v54, v55, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101,
        v102, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v120,
        v121, v122, v123, v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198;
    struct s_1431294f0_32 *v48;
    uint32_t v57;
    struct s_1431294f0_33 *v68;
    struct s_1431294f0_34 *v111;
    struct s_1431294f0_35 *v127;
    struct s_1431294f0_36 *v152, *v167;
    struct s_1431294f0_37 *v201;
    uint8_t local_c8[32];
    uint8_t local_a8[80];

    v1 = a3 - 32;
    *(uint64_u *)&local_a8[72] = a1;
    *(ptr_u *)&local_a8[32] = a3;
    *(ptr_u *)&local_a8[24] = a2;
    *(ptr_u *)&local_a8[48] = v1;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 5;
    v3 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 6 << 5;
    v4 = (void *)a2 + v3;
    *(uint64_u *)&local_a8[64] = v3;
    if (v2 < 41) {
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
        sub_141b512c0(a2->f0x0_32, a2->f0x8_64, local_a8);
        v5 = *(uint128_t *)a4;
        v6 = v_fsub32x4(v5, *(uint128_u *)local_c8);
        v7 = v_fsub32x4(v5, *(uint128_u *)local_a8);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            *(v256_u *)local_c8 = *(v256_u *)v4;
            *(v256_u *)v4 = *(v256_u *)a2;
            *(v256_u *)a2 = *(v256_u *)local_c8;
        }
        sub_141b512c0(*(uint32_u *)v1, *(uint64_u *)(a3 - 24), local_c8);
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_a8);
        v12 = *(uint128_t *)a4;
        v13 = v_fsub32x4(v12, *(uint128_u *)local_c8);
        v14 = v_fsub32x4(v12, *(uint128_u *)local_a8);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            v19 = *(ptr_u *)&local_a8[48];
            *(v256_u *)local_c8 = *(v256_u *)v19;
            *(v256_u *)v19 = *(v256_u *)v4;
            *(v256_u *)v4 = *(v256_u *)local_c8;
            sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
            sub_141b512c0(a2->f0x0_32, a2->f0x8_64, local_a8);
            v20 = *(uint128_t *)a4;
            v21 = v_fsub32x4(v20, *(uint128_u *)local_c8);
            v22 = v_fsub32x4(v20, *(uint128_u *)local_a8);
            v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                *(v256_u *)local_c8 = *(v256_u *)v4;
                *(v256_u *)v4 = *(v256_u *)a2;
                *(v256_u *)a2 = *(v256_u *)local_c8;
            }
        }
    } else {
        v27 = (uint64_t)(v2 + 1) >> 3;
        v28 = v27 << 5;
        v29 = v27 << 6;
        v30 = (void *)a2 + v28;
        v31 = v30 + 8;
        v32 = v29 + (uint64_t)a2;
        sub_141b512c0(*(uint32_u *)v30, *(uint64_u *)v31, local_c8);
        sub_141b512c0(a2->f0x0_32, a2->f0x8_64, local_a8);
        v33 = *(uint128_t *)a4;
        v34 = v_fsub32x4(v33, *(uint128_u *)local_c8);
        v35 = v_fsub32x4(v33, *(uint128_u *)local_a8);
        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
            v40 = *(ptr_u *)&local_a8[24];
            *(v256_u *)local_c8 = *(v256_u *)v30;
            *(v256_u *)v30 = *(v256_u *)v40;
            *(v256_u *)v40 = *(v256_u *)local_c8;
        }
        sub_141b512c0(*(uint32_u *)v32, *(uint64_u *)(v32 + 8), local_c8);
        sub_141b512c0(*(uint32_u *)v30, *(uint64_u *)v31, local_a8);
        v41 = *(uint128_t *)a4;
        v42 = v_fsub32x4(v41, *(uint128_u *)local_c8);
        v43 = v_fsub32x4(v41, *(uint128_u *)local_a8);
        v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
            *(v256_u *)local_c8 = *(v256_u *)v32;
            *(v256_u *)v32 = *(v256_u *)v30;
            *(v256_u *)v30 = *(v256_u *)local_c8;
            sub_141b512c0(*(uint32_u *)v30, *(uint64_u *)v31, local_c8);
            v48 = *(ptr_u *)&local_a8[24];
            sub_141b512c0(v48->f0x0_32, v48->f0x8_64, local_a8);
            v49 = *(uint128_t *)a4;
            v50 = v_fsub32x4(v49, *(uint128_u *)local_c8);
            v51 = v_fsub32x4(v49, *(uint128_u *)local_a8);
            v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
                v56 = *(ptr_u *)&local_a8[24];
                *(v256_u *)local_c8 = *(v256_u *)v30;
                *(v256_u *)v30 = *(v256_u *)v56;
                *(v256_u *)v56 = *(v256_u *)local_c8;
            }
        }
        v57 = v4->f0x0_32;
        v58 = v4->f0x8_64;
        *(ptr_u *)&local_a8[40] = v30;
        *(ptr_u *)&local_a8[56] = (void *)v4 + v28;
        v59 = (void *)v4 - v28;
        sub_141b512c0(v57, v58, local_c8);
        v60 = v59 + 8;
        sub_141b512c0(*(uint32_u *)v59, *(uint64_u *)v60, local_a8);
        v61 = *(uint128_t *)a4;
        v62 = v_fsub32x4(v61, *(uint128_u *)local_c8);
        v63 = v_fsub32x4(v61, *(uint128_u *)local_a8);
        v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) {
            *(v256_u *)local_c8 = *(v256_u *)v4;
            *(v256_u *)v4 = *(v256_u *)v59;
            *(v256_u *)v59 = *(v256_u *)local_c8;
        }
        v68 = *(ptr_u *)&local_a8[56];
        sub_141b512c0(v68->f0x0_32, v68->f0x8_64, local_c8);
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_a8);
        v69 = *(uint128_t *)a4;
        v70 = v_fsub32x4(v69, *(uint128_u *)local_c8);
        v71 = v_fsub32x4(v69, *(uint128_u *)local_a8);
        v72 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) {
            *(v256_u *)local_c8 = *(v256_u *)v68;
            *(v256_u *)v68 = *(v256_u *)v4;
            *(v256_u *)v4 = *(v256_u *)local_c8;
            sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
            sub_141b512c0(*(uint32_u *)v59, *(uint64_u *)v60, local_a8);
            v76 = *(uint128_t *)a4;
            v77 = v_fsub32x4(v76, *(uint128_u *)local_c8);
            v78 = v_fsub32x4(v76, *(uint128_u *)local_a8);
            v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))) {
                *(v256_u *)local_c8 = *(v256_u *)v4;
                *(v256_u *)v4 = *(v256_u *)v59;
                *(v256_u *)v59 = *(v256_u *)local_c8;
            }
        }
        v83 = *(ptr_u *)&local_a8[48];
        v84 = v83 + (-v27 << 5);
        v85 = v84 + 8;
        v86 = v83 - v29;
        sub_141b512c0(*(uint32_u *)v84, *(uint64_u *)v85, local_c8);
        v87 = v86 + 8;
        sub_141b512c0(*(uint32_u *)v86, *(uint64_u *)v87, local_a8);
        v88 = *(uint128_t *)a4;
        v89 = v_fsub32x4(v88, *(uint128_u *)local_c8);
        v90 = v_fsub32x4(v88, *(uint128_u *)local_a8);
        v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
            *(v256_u *)local_c8 = *(v256_u *)v84;
            *(v256_u *)v84 = *(v256_u *)v86;
            *(v256_u *)v86 = *(v256_u *)local_c8;
        }
        v95 = *(ptr_u *)&local_a8[32];
        sub_141b512c0(*(uint32_u *)(v95 - 32), *(uint64_u *)(v95 - 24), local_c8);
        sub_141b512c0(*(uint32_u *)v84, *(uint64_u *)v85, local_a8);
        v96 = *(uint128_t *)a4;
        a2 = *(ptr_u *)&local_a8[24];
        v97 = v_fsub32x4(v96, *(uint128_u *)local_c8);
        v98 = v_fsub32x4(v96, *(uint128_u *)local_a8);
        v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)))) {
            v103 = *(ptr_u *)&local_a8[48];
            *(v256_u *)local_c8 = *(v256_u *)v103;
            *(v256_u *)v103 = *(v256_u *)v84;
            *(v256_u *)v84 = *(v256_u *)local_c8;
            sub_141b512c0(*(uint32_u *)v84, *(uint64_u *)v85, local_c8);
            sub_141b512c0(*(uint32_u *)v86, *(uint64_u *)v87, local_a8);
            v104 = *(uint128_t *)a4;
            v105 = v_fsub32x4(v104, *(uint128_u *)local_c8);
            v106 = v_fsub32x4(v104, *(uint128_u *)local_a8);
            v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)))) {
                *(v256_u *)local_c8 = *(v256_u *)v84;
                *(v256_u *)v84 = *(v256_u *)v86;
                *(v256_u *)v86 = *(v256_u *)local_c8;
            }
        }
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
        v111 = *(ptr_u *)&local_a8[40];
        sub_141b512c0(v111->f0x0_32, v111->f0x8_64, local_a8);
        v112 = *(uint128_t *)a4;
        v113 = v_fsub32x4(v112, *(uint128_u *)local_c8);
        v114 = v_fsub32x4(v112, *(uint128_u *)local_a8);
        v115 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
        v116 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)))) {
            v119 = *(ptr_u *)&local_a8[40];
            *(v256_u *)local_c8 = *(v256_u *)v4;
            *(v256_u *)v4 = *(v256_u *)v119;
            *(v256_u *)v119 = *(v256_u *)local_c8;
        }
        sub_141b512c0(*(uint32_u *)v84, *(uint64_u *)v85, local_c8);
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_a8);
        v120 = *(uint128_t *)a4;
        a3 = *(ptr_u *)&local_a8[32];
        v121 = v_fsub32x4(v120, *(uint128_u *)local_c8);
        v122 = v_fsub32x4(v120, *(uint128_u *)local_a8);
        v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v124 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
            *(v256_u *)local_c8 = *(v256_u *)v84;
            *(v256_u *)v84 = *(v256_u *)v4;
            *(v256_u *)v4 = *(v256_u *)local_c8;
            sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
            v127 = *(ptr_u *)&local_a8[40];
            sub_141b512c0(v127->f0x0_32, v127->f0x8_64, local_a8);
            v128 = *(uint128_t *)a4;
            v129 = v_fsub32x4(v128, *(uint128_u *)local_c8);
            v130 = v_fsub32x4(v128, *(uint128_u *)local_a8);
            v131 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
            v132 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)))) {
                v135 = *(ptr_u *)&local_a8[40];
                *(v256_u *)local_c8 = *(v256_u *)v4;
                *(v256_u *)v4 = *(v256_u *)v135;
                *(v256_u *)v135 = *(v256_u *)local_c8;
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        v136 = (void *)v4 - 32;
        v137 = (void *)v4 - 24;
        sub_141b512c0(v136->f0x0_32, *(uint64_u *)v137, local_c8);
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_a8);
        v138 = *(uint128_t *)a4;
        v139 = v_fsub32x4(v138, *(uint128_u *)local_c8);
        v140 = v_fsub32x4(v138, *(uint128_u *)local_a8);
        v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
        v142 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)))) break;
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
        sub_141b512c0(v136->f0x0_32, *(uint64_u *)v137, local_a8);
        v145 = *(uint128_t *)a4;
        v146 = v_fsub32x4(v145, *(uint128_u *)local_c8);
        v147 = v_fsub32x4(v145, *(uint128_u *)local_a8);
        v148 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
        v149 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
        v150 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v151 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)))) break;
        v4 = v136;
    }
    v152 = (void *)a2 + *(uint64_u *)&local_a8[64] + 32;
    while ((uint64_t)v152 < (uint64_t)a3) {
        sub_141b512c0(v152->f0x0_32, v152->f0x8_64, local_c8);
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_a8);
        v153 = *(uint128_t *)a4;
        v154 = v_fsub32x4(v153, *(uint128_u *)local_c8);
        v155 = v_fsub32x4(v153, *(uint128_u *)local_a8);
        v156 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
        v157 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
        v158 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v159 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)))) break;
        sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
        sub_141b512c0(v152->f0x0_32, v152->f0x8_64, local_a8);
        v160 = *(uint128_t *)a4;
        v161 = v_fsub32x4(v160, *(uint128_u *)local_c8);
        v162 = v_fsub32x4(v160, *(uint128_u *)local_a8);
        v163 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
        v164 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
        v165 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v166 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)))) break;
        v152 = (void *)v152 + 32;
    }
    v167 = v152;
    v168 = v4;
    for (;;) {
        if ((uint64_t)v152 < (uint64_t)a3) {
            sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
            sub_141b512c0(v152->f0x0_32, v152->f0x8_64, local_a8);
            v169 = *(uint128_t *)a4;
            v170 = v_fsub32x4(v169, *(uint128_u *)local_c8);
            v171 = v_fsub32x4(v169, *(uint128_u *)local_a8);
            v172 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
            v173 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
            v174 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v175 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7))))) {
                sub_141b512c0(v152->f0x0_32, v152->f0x8_64, local_c8);
                sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_a8);
                v176 = *(uint128_t *)a4;
                v177 = v_fsub32x4(v176, *(uint128_u *)local_c8);
                v178 = v_fsub32x4(v176, *(uint128_u *)local_a8);
                v179 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v180 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v182 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)))) goto L_b42;
                if (v152 != v167) {
                    *(v256_u *)local_c8 = *(v256_u *)v167;
                    *(v256_u *)v167 = *(v256_u *)v152;
                    *(v256_u *)v152 = *(v256_u *)local_c8;
                }
                v167 = (void *)v167 + 32;
            }
            v152 = (void *)v152 + 32;
            continue;
        }
    L_b42:
        if ((uint64_t)v168 > *(uint64_u *)&local_a8[24]) {
            for (;;) {
                v183 = (void *)v168 - 32;
                v184 = (void *)v168 - 24;
                sub_141b512c0(v183->f0x0_32, *(uint64_u *)v184, local_c8);
                sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_a8);
                v185 = *(uint128_t *)a4;
                v186 = v_fsub32x4(v185, *(uint128_u *)local_c8);
                v187 = v_fsub32x4(v185, *(uint128_u *)local_a8);
                v188 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v189 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7))))) {
                    sub_141b512c0(v4->f0x0_32, v4->f0x8_64, local_c8);
                    sub_141b512c0(v183->f0x0_32, *(uint64_u *)v184, local_a8);
                    v192 = *(uint128_t *)a4;
                    v193 = v_fsub32x4(v192, *(uint128_u *)local_c8);
                    v194 = v_fsub32x4(v192, *(uint128_u *)local_a8);
                    v195 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                    v196 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                    v197 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    v198 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)))) break;
                    v199 = (void *)v4 - 32;
                    if (v168 == v4) {
                        v4 = v199;
                    } else {
                        *(v256_u *)local_c8 = *(v256_u *)v199;
                        *(v256_u *)v199 = *(v256_u *)v183;
                        *(v256_u *)v183 = *(v256_u *)local_c8;
                        v4 = v199;
                    }
                }
                if ((uint64_t)v183 <= *(uint64_u *)&local_a8[24]) {
                    v200 = v4;
                    goto L_b52;
                }
                v168 = v183;
            }
        }
        v183 = v168;
        v200 = v4;
    L_b52:
        v168 = *(ptr_u *)&local_a8[24];
        if ((uint64_t)v152 == *(uint64_u *)&local_a8[32] && v183 == v168) {
            v201 = *(ptr_u *)&local_a8[72];
            v201->f0x0_64 = (uint64_t)v200;
            v201->f0x8_64 = (uint64_t)v167;
            return v200;
        }
        if (v183 == v168) {
            if (v167 != v152) {
                *(v256_u *)local_c8 = *(v256_u *)v200;
                *(v256_u *)v200 = *(v256_u *)v167;
                *(v256_u *)v167 = *(v256_u *)local_c8;
            }
            *(v256_u *)local_c8 = *(v256_u *)v200;
            *(v256_u *)v200 = *(v256_u *)v152;
            *(v256_u *)v152 = *(v256_u *)local_c8;
            v4 = (void *)v200 + 32;
            v167 = (void *)v167 + 32;
        } else {
            v168 = (void *)v183 - 32;
            if ((uint64_t)v152 == *(uint64_u *)&local_a8[32]) {
                v4 = (void *)v200 - 32;
                if (v183 != v200) {
                    *(v256_u *)local_c8 = *(v256_u *)v168;
                    *(v256_u *)v168 = *(v256_u *)v4;
                    *(v256_u *)v4 = *(v256_u *)local_c8;
                }
                a3 = *(ptr_u *)&local_a8[32];
                *(v256_u *)local_c8 = *(v256_u *)v4;
                v167 = (void *)v167 - 32;
                *(v256_u *)v4 = *(v256_u *)v167;
                *(v256_u *)v167 = *(v256_u *)local_c8;
                continue;
            }
            *(v256_u *)local_c8 = *(v256_u *)v152;
            *(v256_u *)v152 = *(v256_u *)v168;
            *(v256_u *)v168 = *(v256_u *)local_c8;
            v4 = v200;
        }
        v152 = (void *)v152 + 32;
        a3 = *(ptr_u *)&local_a8[32];
    }
}

void sub_14312a2c0(struct s_14312a2c0_0 *a1)
{
    uint32_t v1, v5, v13, v15, v19, v23;
    uint64_t v2, v16;
    struct s_14312a2c0_33 *v3;
    uint16_t v4, v18;
    uint8_t v6, v11, v14, v20;
    void *v7, *v8, *v10, *v12, *v21, *v22;
    struct s_14312a2c0_34 *v9;
    struct s_14312a2c0_37 *v17;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 0;
        return;
    }
    if ((uint32_t)v2 > 4799) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 0;
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 0;
        return;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 0;
        return;
    }
    if (((v4 != 0) | v6) == 0) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 0;
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 0;
        return;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v9->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v9);
    }
    if ((*(uint8_t *)(v8 + 50) & 4) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_3c = 0x40000;
        ((int32_t (*)(FD_ANYARGS))sub_1409df1a0)(*(uint32_u *)(v8 + 20), &local_3c, 0, 0, 0, 1,   &v9);
    }
    v10 = v8 + 44;
    v11 = *(uint8_t *)v10;
    if (v11 == 0) {
        *(uint8_t *)(a1->f0x0_64 + 80) = 0;
        return;
    }
    v12 = *(ptr_u *)&g_14a9e88c0;
    v13 = 0;
    v14 = v11;
    do {
        v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v12 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v8 + 38) + v13) << 5) + 4);
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff || (uint32_t)v16 > 4799) goto continue_b24;
        v17 = *(ptr_u *)(v12 + (v16 << 3) + 3120);
        if (v17 == NULL) goto continue_b24;
        v18 = v17->f0x8_16;
        v19 = v15 >> 16;
        v20 = v17->f0x48_16 != 0;
        if (v19 >= v18 || ((v18 != 0) | v20) == 0) goto continue_b24;
        v21 = (void *)v17->f0x0_64;
        if (v21 == NULL) goto continue_b24;
        v22 = v21 + (uint64_t)v19 * 52;
        if ((*(uint8_t *)(v22 + 50) & 4) == 0) goto continue_b24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_40 = 0x40000;
        sub_1409df1a0(*(uint32_u *)(v22 + 20), &local_40, 0, 0, 0, 0);
        v14 = *(uint8_t *)v10;
        v12 = *(ptr_u *)&g_14a9e88c0;
    continue_b24:
        v23 = v13 + 1;
        v13 = v23;
    } while (v13 < v14);
    *(uint8_t *)(a1->f0x0_64 + 80) = 0;
    return;
}

void sub_14312a4f0(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v15, v16, v20, v22, v23, v25, v29, v31, v33;
    bool v3, v30, v35, v39;
    void *v5, *v17, *v21, *v26;
    uint64_t v9, v12, v13, v18, v19, v24, v27, v28;
    struct s_14312a4f0_32 *v10;
    int64_t v32, v34, v36, v37, v38;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;

    local_68 = a1;
    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14a4aca90;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4aca90 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140323580(&g_14a4aca90); return;
            }
            local_80 = 0;
            local_84 = 0;
            *(uint64_u *)local_70 = 0;
            v10 = v5 + (v9 + 16);
            do {
                v11 = v10->f0xc_32;
                if (v11 != 0) {
                    v12 = 0;
                    v13 = 0;
                    v14 = v11;
                    do {
                        if ((uint8_t)sub_145ed48a0(*(uint32_u *)(v10->f0x10_64 + v12), local_68) == 0) goto continue_b36;
                        v15 = local_84;
                        if (v15 != *(uint32_u *)local_70) {
                            v16 = v15;
                            v17 = (void *)local_80;
                            v18 = v15;
                        } else {
                            local_78 = v15;
                            v19 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                            *(uint64_u *)local_70 = v19;
                            v17 = (void *)sub_144d9c140(4, v19 << 2);
                            v20 = local_84;
                            v21 = (void *)local_80;
                            if (v20 == 0) {
                                v16 = v20;
                            } else {
                                memcpy(v17, v21, local_78 << 2);
                                v16 = local_84;
                            }
                            if (v21 != NULL) {
                                sub_144d9c130(v21);
                                v16 = local_84;
                            }
                            v18 = local_78;
                        }
                        v22 = v10->f0x0_32;
                        local_84 = v16 + 1;
                        local_80 = (uint64_t)v17;
                        *(uint32_u *)(v17 + (v18 << 2)) = v22;
                        v14 = v10->f0xc_32;
                    continue_b36:
                        v13 = v13 + 1;
                        v12 = v12 + 32;
                    } while (v13 < v14);
                }
                if (v7 == v6) {
                    v23 = v6;
                    goto continue_b45;
                }
                v23 = v7 + 1;
                for (;;) {
                    if (v23 >= v6) {
                        if (v23 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v23 >> 4) * 1552 + (v23 & 0xf)))) goto continue_b45;
                    v23 = v23 + 1;
                }
                v23 = v6;
            continue_b45:
                v24 = (v23 & 0xf) * 96 + ((uint64_t)(v23 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_14312a4f0_32 *)(v24 + 16);
                v7 = v23;
            } while (v24 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140323580(&g_14a4aca90);
            v25 = local_84;
            v26 = (void *)local_80;
            if (v25 != 0) {
                sub_1418ed0a0(&local_60, local_68, 0xffffffff);
                v27 = 0;
                do {
                    sub_1415992e0(*(uint32_u *)(v26 + v27), &local_60);
                    v27 = v27 + 4;
                } while ((uint64_t)v25 << 2 != v27);
            }
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
            return;
        }
        v28 = v1;
        v29 = *(uint32_u *)&g_14a4aca90;
        v30 = v1 == v29;
        *(uint32_u *)&g_14a4aca90 = v30 ? v1 + 256 : v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_14a4aca98 >> 7) & 0xffffff;
        v32 = *(uint64_u *)&g_14a4aca98;
        v33 = v31;
        while (v33 != 0) {
            if (v32 < 4294967296) {
                pause();
                v32 = *(uint64_u *)&g_14a4aca98;
            } else {
                v34 = *(uint64_u *)&g_14a4aca98;
                v35 = v32 == v34;
                *(uint64_u *)&g_14a4aca98 = v35 ? v32 + -4294967296 : v34;
                v36 = v35 ? v32 : v34;
                if (v32 == v36) goto L_b16;
                v32 = v36;
            }
            v33 = v33 - 1;
        }
        v37 = *(uint64_u *)&g_14a4aca98;
        do {
            local_60 = v37;
            for (; v37 <= 4294967295; v37 = local_60) {
                if ((uint8_t)sub_140006180(&g_14a4aca98, 1, &local_60) != 0) goto L_b16;
            }
            v38 = *(uint64_u *)&g_14a4aca98;
            v39 = v37 == v38;
            *(uint64_u *)&g_14a4aca98 = v39 ? v37 + -4294967296 : v38;
            v37 = v39 ? v37 : v38;
        } while (local_60 != (uint64_t)v37);
    L_b16:
        v1 = v28;
    }
}

void sub_14312a860(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v16, v19, v21, v23;
    bool v3, v20, v25, v29;
    void *v5, *v15;
    uint64_t v9, v12, v13, v17, v18;
    struct s_14312a860_32 *v10;
    int64_t v22, v24, v26, v27, v28;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[8] = a2;
    *(uint64_u *)&local_58[16] = a1;
    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a4aca90;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4aca90 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140465670(&g_14a4aca90); return;
            }
            v10 = v5 + (v9 + 16);
            do {
                v11 = v10->f0xc_32;
                if (v11 != 0) {
                    v12 = 0;
                    v13 = 0;
                    v14 = v11;
                    do {
                        v15 = (void *)(v10->f0x10_64 + v12);
                        if ((uint8_t)sub_145ed48a0(*(uint32_u *)v15, *(uint64_u *)&local_58[16]) != 0) {
                            sub_143127240(v15, *(uint64_u *)&local_58[8]);
                            v14 = v10->f0xc_32;
                        }
                        v13 = v13 + 1;
                        v12 = v12 + 32;
                    } while (v13 < v14);
                }
                if (v7 == v6) {
                    v16 = v6;
                    goto continue_b37;
                }
                v16 = v7 + 1;
                for (;;) {
                    if (v16 >= v6) {
                        if (v16 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 1552 + (v16 & 0xf)))) goto continue_b37;
                    v16 = v16 + 1;
                }
                v16 = v6;
            continue_b37:
                v17 = (v16 & 0xf) * 96 + ((uint64_t)(v16 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_14312a860_32 *)(v17 + 16);
                v7 = v16;
            } while (v17 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140465670(&g_14a4aca90); return;
        }
        v18 = v1;
        v19 = *(uint32_u *)&g_14a4aca90;
        v20 = v1 == v19;
        *(uint32_u *)&g_14a4aca90 = v20 ? v1 + 0x10000 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v22 = *(uint64_u *)&g_14a4acaa0;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v24 = *(uint64_u *)&g_14a4acaa0;
                v25 = v22 == v24;
                *(uint64_u *)&g_14a4acaa0 = v25 ? v22 + -4294967296 : v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) goto L_b16;
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_58 = v27;
            for (; v27 <= 4294967295; v27 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_58) != 0) goto L_b16;
            }
            v28 = *(uint64_u *)&g_14a4acaa0;
            v29 = v27 == v28;
            *(uint64_u *)&g_14a4acaa0 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (*(uint64_u *)local_58 != (uint64_t)v27);
    L_b16:
        v1 = v18;
    }
}
