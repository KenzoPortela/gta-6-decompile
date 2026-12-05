#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412deb60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140074630.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401cb250.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1401f2540.h"
#include "unsorted/140301860.h"
#include "unsorted/14034c750.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/140f3d620.h"
#include "unsorted/14245c960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e74680.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/145086440.h"
#include "unsorted/1450865c0.h"
#include "unsorted/1458a4c80.h"
#include "unsorted/1458c7e60.h"

void sub_1412deb60(struct s_1412deb60_0 *a1, struct s_1412deb60_1 *a2)
{
    struct s_1412deb60_34 *v1;
    uint32_t v2;
    struct s_1412deb60_33 *v3;
    uint64_t v4;
    uint64_t local_28;

    if (*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 2425) == 1 && a1->f0x655_8 == 1) {
        sub_14034c8c0(&local_28, 0);
        v1 = (struct s_1412deb60_34 *)sub_14245e510((void *)a1 + 376, local_28);
        if (v1 != NULL) {
            v2 = v1->f0x10_32;
            a2->f0x10_64 = sub_144e7e0f0(sub_144ddb100(2), v2, 22);
        }
    }
    if (a2->f0x10_64 != 0) {
        return;
    }
    a2->f0x10_64 = sub_1412dec30(a1);
    v3 = (struct s_1412deb60_33 *)sub_144e74680(a1);
    if (v3 != NULL) {
        v4 = v3->f0x68_64;
        if (v4 != 0) {
            a2->f0x10_64 = v4;
            return;
        }
    }
    if (a2->f0x10_64 == 0) {
        v4 = *(uint64_u *)(*(uint64_u *)&g_14ab5cdf8 + 2384);
        a2->f0x10_64 = v4;
    }
    return;
}

uint64_t sub_1412dec30(struct s_1412dec30_0 *a1)
{
    struct s_1412dec30_32 *v1;
    void *v2;
    uint32_t v3, v4, v7;
    struct s_1412ded60_0 *v5;
    struct s_144dd33e0_1 *v6;
    uint64_t v8;
    uint8_t local_38[16];
    uint32_t local_1c;

    v1 = (struct s_1412dec30_32 *)sub_140074630(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x2f0_64;
    sub_1412df1a0(a1, &local_1c, v1->f0x2f8_64);
    v3 = local_1c;
    if ((uint32_t)sub_144e66270(v3) != 0) {
        v4 = v3;
    } else {
        sub_1412df000(a1->f0x360_64, local_38, v2);
        v4 = *(uint32_u *)local_38;
    }
    if ((uint32_t)sub_144e66270(v4) == 0) {
        return 0;
    }
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_1412df150(v4, local_38) == 0) {
        return 0;
    }
    v5 = *(ptr_u *)local_38;
    v6 = *(ptr_u *)&local_38[8];
    v7 = (uint32_t)sub_144dd3460(v5, v6);
    if (v7 == 3) {
        v8 = sub_1412ded60((uint8_t)sub_144dd33e0(v5, v6, 3, 2) != 0 ? (uint64_t)v5 : 0);
        return v8;
    }
    if (v7 == 23) {
        v8 = sub_1412df370(a1, (uint8_t)sub_144dd33e0(v5, v6, 23, 2) != 0 ? (uint64_t)v5 : 0);
        return v8;
    }
    if (v7 == 22) {
        v8 = (uint8_t)sub_144dd33e0(v5, v6, 22, 2) != 0 ? (uint64_t)v5 : 0;
        return v8;
    }
    return 0;
}

uint64_t sub_1412ded60(struct s_1412ded60_0 *a1)
{
    uint8_t v1, v4, v5;
    uint32_t v2;
    struct s_1458a4da0_0 *v3;
    void *v6;
    uint8_t local_1c;
    uint8_t local_18[16];

    if (a1 == NULL) {
        return 0;
    }
    *(uint128_t *)local_18 = 0;
    if ((uint8_t)sub_1412dee30(a1, local_18, &local_1c) == 0) {
        return 0;
    }
    v1 = a1->f0x6_8;
    if (v1 != 0) {
        v2 = a1->f0x1_32 & 3;
        if (v2 == 1) {
            v3 = *(ptr_u *)local_18;
            sub_1458a4da0((uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_18[8], 1, 2) != 0 ? (uint64_t)v3 : 0);
        } else {
            v4 = a1->f0x5_8;
            if (v4 >= v1) {
                v5 = 0;
            } else {
                v5 = v4;
            }
            *(uint8_t *)((void *)a1 + v5 + 7) = local_1c;
            a1->f0x5_8 = (uint8_t)(v5 + 1) % v1;
        }
    }
    v6 = *(ptr_u *)local_18;
    if ((uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_18[8], 22, 2) != 0 && v6 != NULL) {
        return (uint64_t)v6;
    }
    return 0;
}

int32_t sub_1412dee30(struct s_1412dee30_0 *a1, struct s_1412df150_1 *a2, void *a3)
{
    void *v1, *v5;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (void *)a1 + a1->f0x6_8;
    v2 = *(uint8_t *)(v1 + 7);
    v3 = (uint32_t)((uint64_t)v1 + 8) & 3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v1 + (v3 == 0 ? (uint64_t)v3 : 4 - (uint64_t)v3) + 8;
        if ((a1->f0x1_32 & 3) == 1) {
            v4 = sub_1412df560(a1, v5, v2, a2, a3);
        } else {
            v4 = sub_1412deea0(a1, v5, v2, a2, a3);
        }
    }
    return v4;
}

int32_t sub_1412deea0(void *a1, void *a2, uint8_t a3, struct s_1412df150_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v7;
    float v4, v8, v9;

    v1 = (void *)a5;
    v2 = a3;
    v3 = 0;
    v4 = 0.0f;
    do {
        if ((uint8_t)sub_1412defb0(a1, (uint32_t)v3) == 0) {
            v4 = v4 + *(float_u *)(a2 + (v3 << 3) + 4);
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = 0;
    v8 = v4 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v6 & 0x7fffff);
    for (;;) {
        if ((uint8_t)sub_1412defb0(a1, (uint32_t)v7) != 0) goto continue_b7;
        v9 = v8 - *(float_u *)(a2 + (v7 << 3) + 4);
        if (0.0f >= v9) {
            *(uint32_u *)v1 = v7;
            break;
        }
        v8 = v9;
    continue_b7:
        v7 = v7 + 1;
        if (v2 == v7) {
            v7 = *(uint32_u *)v1;
            break;
        }
    }
    if ((uint32_t)v7 >= a3) {
        return 0;
    }
    return sub_1412df150(*(uint32_u *)(a2 + ((uint64_t)(uint32_t)v7 << 3)), a4);
}

int32_t sub_1412defb0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(uint8_t *)(a1 + 6);
    if (v1 == 0) {
        v2 = 0;
    } else if ((uint32_t)*(int8_t *)(a1 + 7) == a2) {
        v2 = 1;
    } else {
        v3 = 0;
        for (;;) {
            if ((uint64_t)v1 - 1 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if ((uint32_t)*(int8_t *)(a1 + v3 + 8) == a2) break;
            v3 = v4;
        }
        v2 = v4 < v1;
    }
    return v2;
}

void sub_1412df000(struct s_140f3d620_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7;
    void *v2, *v4, *v5, *v9;
    uint64_t v3, v8, v10;
    struct s_144dd33e0_1 *v6;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[28];

    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0;
    sub_140f3d620(a1, local_98);
    v1 = *(uint32_u *)&local_98[24];
    if (v1 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    v2 = *(ptr_u *)&local_98[16];
    v3 = 0;
    do {
        *(uint128_t *)local_a8 = 0;
        v4 = v2 + (v3 << 3);
        if ((uint8_t)sub_1412df150(*(uint32_u *)v4, local_a8) == 0) goto continue_b12;
        v5 = *(ptr_u *)local_a8;
        v6 = *(ptr_u *)&local_a8[8];
        v7 = (uint32_t)sub_144dd3460(v5, v6);
        if (v7 != 28) {
            if (v7 != 2) goto continue_b12;
            v8 = (uint8_t)sub_144dd33e0(v5, v6, 2, 2) != 0 ? (uint64_t)v5 : 0;
            v9 = (void *)(v8 + 8);
            if (*(uint32_u *)v9 == 0) goto continue_b12;
            v10 = 0;
            for (;;) {
                sub_144dd3330(*(uint32_u *)(v8 + (v10 << 2) + 12), &local_ac);
                if (sub_1458c7e60(local_ac) == (uint64_t)a3) {
                    *(uint32_u *)a2 = *(uint32_u *)(v4 + 4);
                    return;
                }
                v10 = v10 + 1;
                if (v10 >= *(uint32_u *)v9) goto continue_b12;
            }
        }
        if (((uint8_t)sub_144dd33e0(v5, v6, 28, 2) == 0 ? 0 : (uint64_t)v5) != (uint64_t)a3) goto continue_b12;
        *(uint32_u *)a2 = *(uint32_u *)(v4 + 4);
        return;
    continue_b12:
        v3 = v3 + 1;
    } while (v3 != v1);
    *(uint32_u *)a2 = 0xffffffff;
    return;
}

int32_t sub_1412df150(uint32_t a1, struct s_1412df150_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144ffdfb0(sub_144ddb100(2), a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144ddb100(2);
    a2->f0x0_64 = v1;
    a2->f0x8_64 = v2;
    return sub_1450865c0(a2);
}

void sub_1412df1a0(struct s_1412df1a0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1412df1a0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v10, v11;
    struct s_1412df1a0_33 *v6;
    void *v8, *v9;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = (struct s_1412df1a0_32 *)a1->f0x360_64;
    *(uint64_u *)&local_78[24] = a2;
    if (v1->f0x3c_32 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
        return;
    }
    v3 = 0;
    do {
        v4 = v3 * 12;
        sub_144dd3330(*(uint32_u *)((void *)v1 + v4 + 64), &local_80);
        v5 = local_80;
        *(uint128_t *)local_78 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v5, local_78) == 0) goto continue_b14;
        if ((uint8_t)sub_1450865c0(local_78) == 0) goto continue_b14;
        v6 = *(ptr_u *)local_78;
        if ((uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_78[8], 17, 2) == 0 || v6 == NULL) goto continue_b14;
        sub_144dd3330(v6->f0x44_32, &local_7c);
        v7 = local_7c;
        *(uint128_t *)local_78 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v7, local_78) != 0) {
            if ((uint8_t)sub_1450865c0(local_78) != 0) {
                v8 = *(ptr_u *)local_78;
                if ((uint8_t)sub_144dd33e0(v8, *(uint64_u *)&local_78[8], 2, 2) != 0 && v8 != NULL) {
                    v9 = v8 + 8;
                    if (*(uint32_u *)v9 == 0) goto continue_b14;
                    v10 = 0;
                    for (;;) {
                        if (sub_145086440(*(uint32_u *)(v8 + (v10 << 2) + 12), local_78, 15) == a3) {
                            v2 = *(uint32_u *)(a1->f0x360_64 + v4 + 68);
                            *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
                            return;
                        }
                        v10 = v10 + 1;
                        if (v10 >= *(uint32_u *)v9) goto continue_b14;
                    }
                }
            }
        }
        if (v6->f0x48_16 == 0) goto continue_b14;
        v11 = 0;
        do {
            if (sub_145086440(*(uint32_u *)((void *)v6 + (v11 << 2) + 76), local_78, 15) == a3) {
                v2 = *(uint32_u *)(a1->f0x360_64 + v4 + 68);
                *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
                return;
            }
            v11 = v11 + 1;
        } while (v11 < v6->f0x48_16);
    continue_b14:
        v1 = (struct s_1412df1a0_32 *)a1->f0x360_64;
        v3 = v3 + 1;
    } while (v3 < v1->f0x3c_32);
    v2 = 0xffffffff;
    *(uint32_u *)*(uint64_u *)&local_78[24] = v2;
    return;
}

uint64_t sub_1412df370(struct s_1401cb5a0_0 *a1, struct s_1412df370_1 *a2)
{
    struct s_1412df370_32 *v1;
    struct s_1412df370_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    void *v5;
    uint32_t local_5c;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1412df370_32 *)sub_1401cbb60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412df370_33 *)v1->f0x2f0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        return 0;
    }
    v3 = v2->f0x8_32;
    v4 = 0;
    do {
        v5 = (void *)a2 + (v4 << 3);
        if ((uint32_t)sub_144e66270(*(uint32_u *)(v5 + 12)) != v3) goto continue_b6;
        sub_144dd3330(*(uint32_u *)(v5 + 16), &local_5c);
        v6 = local_5c;
        local_58 = 0;
        if ((uint8_t)sub_1412df430(v6, &local_58) != 0) {
            v7 = sub_1412df480(a1, &local_58);
            return v7;
        }
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < a2->f0x8_32);
    return 0;
}

int32_t sub_1412df430(uint32_t a1, struct s_1412df430_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_144dd3390(sub_144ddb100(2), a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144ddb100(2);
    a2->f0x0_64 = v1;
    a2->f0x8_64 = v2;
    return sub_1450865c0(a2);
}

uint64_t sub_1412df480(struct s_1401cb5a0_0 *a1, struct s_1412df480_1 *a2)
{
    struct s_1412ded60_0 *v1, *v4;
    struct s_144dd33e0_1 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    uint128_t local_38;

    v1 = (struct s_1412ded60_0 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 3) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 3, 2) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1412ded60_0 *)a2->f0x0_64;
        }
        return sub_1412ded60(v4);
    }
    if (v3 != 22) {
        if (v3 != 31) {
            return 0;
        }
        local_38 = 0;
        if ((uint8_t)sub_144dd33e0(v1, v2, 31, 2) == 0) {
            v5 = 0;
        } else {
            v5 = a2->f0x0_64;
        }
        sub_1401cb460(a1, v5, &local_38);
        v6 = sub_1412df480(a1, &local_38);
        return v6;
    }
    if ((uint8_t)sub_144dd33e0(v1, v2, 22, 2) != 0) {
        return a2->f0x0_64;
    }
    return 0;
}

int32_t sub_1412df560(void *a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v7, v8, v11, v15;
    struct s_1412df560_32 *v2, *v25;
    uint64_t v3, v4, v12, v13, v16, v18, v20, v22, v23, v27;
    void *v9, *v10, *v14;
    int32_t v17;
    float v19, v21, v24, v26;
    struct s_1412df560_34 *v28;
    uint64_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint8_t local_98[48];

    v1 = a3;
    *(ptr_u *)&local_98[24] = a1;
    *(ptr_u *)&local_98[32] = a4;
    v2 = (struct s_1412df560_32 *)sub_144d9c140(8, v1 << 4);
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    *(uint64_u *)&local_98[40] = ((uint32_t)v4 & 0x7fffffff) % v1;
    local_a4 = v1;
    *(uint64_u *)local_a0 = a3;
    v5 = 0;
    v6 = 0;
    v7 = v1 + (a3 == 0);
    do {
        v8 = ((uint32_t)*(uint64_u *)&local_98[40] + v5) % local_a4;
        *(uint128_t *)local_98 = 0;
        v9 = a2 + ((uint64_t)v8 << 3);
        if ((uint8_t)sub_1412df150(*(uint32_u *)v9, local_98) == 0) goto continue_b6;
        v10 = *(ptr_u *)local_98;
        if ((uint8_t)sub_144dd33e0(v10, *(uint64_u *)&local_98[8], 1, 2) == 0 || v10 == NULL) goto continue_b6;
        v11 = *(uint32_u *)(v9 + 4);
        v12 = v6;
        if (v6 == *(uint32_u *)local_a0) {
            local_b0 = (uint64_t)v2;
            v13 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            *(uint64_u *)local_a0 = v13;
            v2 = (struct s_1412df560_32 *)sub_144d9c140(8, v13 << 4);
            if (v6 != 0) {
                memcpy(v2, local_b0, v12 << 4);
            }
            if (local_b0 != 0) {
                sub_144d9c130(local_b0);
            }
        }
        v14 = (void *)v2 + (v12 << 4);
        *(ptr_u *)v14 = v10;
        *(uint32_u *)(v14 + 8) = v11;
        *(uint32_u *)(v14 + 12) = v8;
        v6 = v6 + 1;
    continue_b6:
        v5 = v5 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    if (v6 == 0) {
        if (v2 == NULL) {
            return 0;
        }
        v15 = 0;
    } else {
        v16 = v6;
        sub_1412df800(v2, (void *)v2 + (v16 << 4), v16);
        v17 = v6 - *(uint8_t *)(*(uint64_u *)&local_98[24] + 6);
        v18 = (uint32_t)(v17 > 1 ? v17 : 1);
        v19 = 0.0f;
        v20 = 0;
        for (;;) {
            v21 = v19 + *(float_u *)((void *)v2 + v20 + 8);
            v20 = v20 + 16;
            if (v18 << 4 != v20) {
                v19 = v21;
            } else {
                break;
            }
        }
        v22 = *(uint64_u *)&g_14ab7ef38;
        v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v23;
        v24 = v21 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v23 & 0x7fffff);
        v25 = v2;
        do {
            v26 = v24 - v25->f0x8_f32;
            if (0.0f >= v26) {
                v27 = sub_144ddb100(2);
                v28 = *(ptr_u *)&local_98[32];
                v28->f0x0_64 = v25->f0x0_64;
                v28->f0x8_64 = v27;
                *(uint32_u *)a5 = v25->f0xc_32;
                v15 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                sub_144d9c130(v2);
                return v15;
            }
            v24 = v26;
            v25 = (void *)v25 + 16;
            v18 = v18 - 1;
        } while (v18 != 0);
        v15 = 0;
    }
    sub_144d9c130(v2);
    return v15;
}

void sub_1412df800(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v9, v12, v13, v19, v25, v27, v40, v41, v46, v47, v54, v90;
    void *v2, *v7, *v15, *v16, *v17, *v29, *v30, *v31, *v32, *v37, *v42, *v50, *v57, *v58, *v69, *v70,
        *v71, *v72, *v76, *v79, *v83, *v87, *v88, *v92, *v95, *v96;
    int64_t v3, v5, v10, v11, v14, v20, v21, v22, v23, v24, v26, v28, v33;
    struct s_1412df800_60 *v8;
    struct s_1412df800_47 *v18;
    uint32_t v34, v35, v43, v44, v51, v52, v59, v60, v64, v65, v73, v74, v77, v78, v91, v93;
    uint128_t v36, v38, v39, v45, v48, v49, v53, v55, v56, v61, v62, v63, v66, v67, v68, v75, v80, v81,
        v82, v84, v85, v86;
    struct s_1412df800_32 *v89;
    struct s_1412df800_33 *v94;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = a1 + (v6 << 4);
                    v8 = *(ptr_u *)v7;
                    v9 = *(uint64_u *)(v7 + 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(uint32_u *)(*(uint64_u *)(a1 + (v13 << 4)) + 8) >= *(uint32_u *)(*(uint64_u *)(a1 + (v10 << 4)) + 8)) {
                                v10 = v13;
                            }
                            *(uint128_u *)(a1 + (v11 << 4)) = *(uint128_u *)(a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)(a1 + (v5 << 4)) = *(uint128_u *)(a1 + (v4 << 4));
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v14 = (v10 - 1) >> 1;
                            v15 = a1 + (v14 << 4);
                            if (*(uint32_u *)(*(uint64_u *)v15 + 8) >= v8->f0x8_32) break;
                            *(uint128_u *)(a1 + (v10 << 4)) = *(uint128_u *)v15;
                            if (v14 < v3) {
                                v10 = v14;
                                goto continue_b89;
                            }
                            v10 = v14;
                        }
                    }
                continue_b89:
                    v16 = a1 + (v10 << 4);
                    *(ptr_u *)v16 = v8;
                    *(uint64_u *)(v16 + 8) = v9;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v17 = a2 - 16;
                    v18 = *(ptr_u *)v17;
                    v19 = *(uint64_u *)(a2 - 8);
                    *(uint128_u *)v17 = *(uint128_u *)a1;
                    v20 = (uint64_t)v17 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (*(uint32_u *)(*(uint64_u *)(a1 + (v26 << 4)) + 8) >= *(uint32_u *)(*(uint64_u *)(a1 + (v23 << 4)) + 8)) {
                                v23 = v26;
                            }
                            *(uint128_u *)(a1 + (v24 << 4)) = *(uint128_u *)(a1 + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)(a1 + (v22 << 4)) = *(uint128_u *)(a1 + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b107;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = a1 + (v28 << 4);
                        if (*(uint32_u *)(*(uint64_u *)v29 + 8) >= v18->f0x8_32) break;
                        *(uint128_u *)(a1 + (v23 << 4)) = *(uint128_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b107:
                    v30 = a1 + (v23 << 4);
                    *(ptr_u *)v30 = v18;
                    *(uint64_u *)(v30 + 8) = v19;
                    a2 = v17;
                } while (v20 > 16);
                return;
            }
            v31 = a2 - 16;
            v32 = a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 < 41) {
                v34 = *(uint32_u *)(*(uint64_u *)v32 + 8);
                if (v34 >= *(uint32_u *)(*(uint64_u *)a1 + 8)) {
                    v35 = v34;
                } else {
                    v36 = *(uint128_u *)v32;
                    local_58 = v36;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v36;
                    v35 = *(uint32_u *)(*(uint64_u *)v32 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)v31 + 8) >= v35) {
                    v37 = v32;
                } else {
                    v38 = *(uint128_u *)v31;
                    local_58 = v38;
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v38;
                    if (*(uint32_u *)(*(uint64_u *)v32 + 8) < *(uint32_u *)(*(uint64_u *)a1 + 8)) {
                        v39 = *(uint128_u *)v32;
                        local_58 = v39;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v39;
                        v37 = v32;
                    } else {
                        v37 = v32;
                    }
                }
            } else {
                v40 = (uint64_t)(v33 + 1) >> 3;
                v41 = v40 << 4;
                v42 = a1 + v41;
                v43 = *(uint32_u *)(*(uint64_u *)v42 + 8);
                if (v43 >= *(uint32_u *)(*(uint64_u *)a1 + 8)) {
                    v44 = v43;
                } else {
                    v45 = *(uint128_u *)v42;
                    local_58 = v45;
                    *(uint128_u *)v42 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v45;
                    v44 = *(uint32_u *)(*(uint64_u *)v42 + 8);
                }
                v46 = v40 << 5;
                v47 = v46 + (uint64_t)a1;
                if (*(uint32_u *)(*(uint64_u *)v47 + 8) < v44) {
                    v48 = *(uint128_u *)v47;
                    local_58 = v48;
                    *(uint128_u *)v47 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v48;
                    if (*(uint32_u *)(*(uint64_u *)v42 + 8) < *(uint32_u *)(*(uint64_u *)a1 + 8)) {
                        v49 = *(uint128_u *)v42;
                        local_58 = v49;
                        *(uint128_u *)v42 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v49;
                    }
                }
                v50 = v32 - v41;
                v51 = *(uint32_u *)(*(uint64_u *)v32 + 8);
                if (v51 >= *(uint32_u *)(*(uint64_u *)v50 + 8)) {
                    v52 = v51;
                } else {
                    v53 = *(uint128_u *)v32;
                    local_58 = v53;
                    *(uint128_u *)v32 = *(uint128_u *)v50;
                    *(uint128_u *)v50 = v53;
                    v52 = *(uint32_u *)(*(uint64_u *)v32 + 8);
                }
                v54 = v41 + (uint64_t)v32;
                if (*(uint32_u *)(*(uint64_u *)v54 + 8) < v52) {
                    v55 = *(uint128_u *)v54;
                    local_58 = v55;
                    *(uint128_u *)v54 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v55;
                    if (*(uint32_u *)(*(uint64_u *)v32 + 8) < *(uint32_u *)(*(uint64_u *)v50 + 8)) {
                        v56 = *(uint128_u *)v32;
                        local_58 = v56;
                        *(uint128_u *)v32 = *(uint128_u *)v50;
                        *(uint128_u *)v50 = v56;
                    }
                }
                v57 = v31 + (-v40 << 4);
                v58 = v31 - v46;
                v59 = *(uint32_u *)(*(uint64_u *)v57 + 8);
                if (v59 >= *(uint32_u *)(*(uint64_u *)v58 + 8)) {
                    v60 = v59;
                } else {
                    v61 = *(uint128_u *)v57;
                    local_58 = v61;
                    *(uint128_u *)v57 = *(uint128_u *)v58;
                    *(uint128_u *)v58 = v61;
                    v60 = *(uint32_u *)(*(uint64_u *)v57 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)v31 + 8) < v60) {
                    v62 = *(uint128_u *)v31;
                    local_58 = v62;
                    *(uint128_u *)v31 = *(uint128_u *)v57;
                    *(uint128_u *)v57 = v62;
                    if (*(uint32_u *)(*(uint64_u *)v57 + 8) < *(uint32_u *)(*(uint64_u *)v58 + 8)) {
                        v63 = *(uint128_u *)v57;
                        local_58 = v63;
                        *(uint128_u *)v57 = *(uint128_u *)v58;
                        *(uint128_u *)v58 = v63;
                    }
                }
                v64 = *(uint32_u *)(*(uint64_u *)v32 + 8);
                if (v64 >= *(uint32_u *)(*(uint64_u *)v42 + 8)) {
                    v65 = v64;
                } else {
                    v66 = *(uint128_u *)v32;
                    local_58 = v66;
                    *(uint128_u *)v32 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v66;
                    v65 = *(uint32_u *)(*(uint64_u *)v32 + 8);
                }
                if (*(uint32_u *)(*(uint64_u *)v57 + 8) >= v65) {
                    v37 = v32;
                } else {
                    v67 = *(uint128_u *)v57;
                    local_58 = v67;
                    *(uint128_u *)v57 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v67;
                    if (*(uint32_u *)(*(uint64_u *)v32 + 8) >= *(uint32_u *)(*(uint64_u *)v42 + 8)) {
                        v37 = v32;
                    } else {
                        v68 = *(uint128_u *)v32;
                        local_58 = v68;
                        *(uint128_u *)v32 = *(uint128_u *)v42;
                        *(uint128_u *)v42 = v68;
                        v37 = v32;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                v69 = v37 - 16;
                if (*(uint32_u *)(*(uint64_u *)v37 + 8) != *(uint32_u *)(*(uint64_u *)v69 + 8)) break;
                v37 = v69;
            }
            v70 = v32 + 16;
            while ((uint64_t)v70 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v37 + 8) != *(uint32_u *)(*(uint64_u *)v70 + 8)) break;
                v70 = v70 + 16;
            }
            v71 = v70;
            v72 = v37;
            for (;;) {
                if ((uint64_t)v70 < (uint64_t)a2) {
                    v73 = *(uint32_u *)(*(uint64_u *)v37 + 8);
                    v74 = *(uint32_u *)(*(uint64_u *)v70 + 8);
                    if (v73 >= v74) {
                        if (v73 > v74) goto L_b48;
                        if (v70 != v71) {
                            v75 = *(uint128_u *)v71;
                            local_58 = v75;
                            *(uint128_u *)v71 = *(uint128_u *)v70;
                            *(uint128_u *)v70 = v75;
                        }
                        v71 = v71 + 16;
                    }
                    v70 = v70 + 16;
                    continue;
                }
            L_b48:
                if ((uint64_t)v72 <= (uint64_t)a1) {
                    v76 = v72;
                } else {
                    do {
                        v76 = v72 - 16;
                        v77 = *(uint32_u *)(*(uint64_u *)v37 + 8);
                        v78 = *(uint32_u *)(*(uint64_u *)v76 + 8);
                        if (v78 >= v77) {
                            if (v78 > v77) {
                                v76 = v72;
                                goto L_b57;
                            }
                            v79 = v37 - 16;
                            if (v72 == v37) {
                                v37 = v79;
                            } else {
                                v80 = *(uint128_u *)v79;
                                local_58 = v80;
                                *(uint128_u *)v79 = *(uint128_u *)v76;
                                *(uint128_u *)v76 = v80;
                                v37 = v79;
                            }
                        }
                        v72 = v76;
                    } while ((uint64_t)v72 > (uint64_t)a1);
                }
            L_b57:
                if (v70 == a2 && v76 == a1) break;
                if (v76 == a1) {
                    if (v71 != v70) {
                        v81 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_u *)v71;
                        *(uint128_u *)v71 = v81;
                    }
                    v82 = *(uint128_u *)v37;
                    local_58 = v82;
                    *(uint128_u *)v37 = *(uint128_u *)v70;
                    *(uint128_u *)v70 = v82;
                    v70 = v70 + 16;
                    v37 = v37 + 16;
                    v71 = v71 + 16;
                    v72 = v76;
                } else {
                    v72 = v76 - 16;
                    if (v70 == a2) {
                        v83 = v37 - 16;
                        if (v76 != v37) {
                            v84 = *(uint128_u *)v72;
                            *(uint128_u *)v72 = *(uint128_u *)v83;
                            *(uint128_u *)v83 = v84;
                        }
                        v85 = *(uint128_u *)v83;
                        local_58 = v85;
                        v71 = v71 - 16;
                        *(uint128_u *)v83 = *(uint128_u *)v71;
                        *(uint128_u *)v71 = v85;
                        v37 = v83;
                    } else {
                        v86 = *(uint128_u *)v70;
                        local_58 = v86;
                        *(uint128_u *)v70 = *(uint128_u *)v72;
                        *(uint128_u *)v72 = v86;
                        v70 = v70 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v37 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v71)) {
                sub_1412df800(v71, a2, a3);
                v2 = v37;
                a2 = v37;
                v71 = a1;
            } else {
                sub_1412df800(a1, v37, a3);
                v2 = a2;
                a1 = v71;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v71;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v87 = a1 + 16;
    if (v87 == a2) {
        return;
    }
    v88 = a1;
    for (;;) {
        v89 = *(ptr_u *)(v88 + 16);
        v90 = *(uint64_u *)(v88 + 24);
        v91 = v89->f0x8_32;
        if (v91 < *(uint32_u *)(*(uint64_u *)a1 + 8)) {
            sub_140301860(a1, v87, v88 + 32);
            v92 = a1;
        } else {
            v93 = v91;
            v94 = *(ptr_u *)(v87 - 16);
            v95 = v87;
            v92 = v87;
            while (v93 < v94->f0x8_32) {
                v92 = v95 - 16;
                *(uint128_u *)v95 = *(uint128_u *)v92;
                v93 = v89->f0x8_32;
                v94 = *(ptr_u *)(v95 - 32);
                v95 = v92;
            }
        }
        *(ptr_u *)v92 = v89;
        *(uint64_u *)(v92 + 8) = v90;
        v96 = v87 + 16;
        if (v96 == a2) {
            return;
        }
        v88 = v87;
        v87 = v96;
    }
}
