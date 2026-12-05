#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c16750.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006180.h"
#include "unsorted/140019da0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14006be10.h"
#include "unsorted/14006d200.h"
#include "unsorted/140077680.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188910.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1401d71a0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14036d3f0.h"
#include "unsorted/140465670.h"
#include "unsorted/140643e70.h"
#include "unsorted/140686620.h"
#include "unsorted/140688910.h"
#include "unsorted/14086f090.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140c9e9a0.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/14139b230.h"
#include "unsorted/14139b400.h"
#include "unsorted/1413bd000.h"
#include "unsorted/1416f5ee0.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/1416f6230.h"
#include "unsorted/141722c30.h"
#include "unsorted/141a0b200.h"
#include "unsorted/1420760b0.h"
#include "unsorted/142be5050.h"
#include "unsorted/142be7cc0.h"
#include "unsorted/143ae6a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f7bd40.h"
#include "unsorted/144f82240.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450072b0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1457bc810.h"

void sub_142c16750(struct s_142c16750_0 *a1, void *a2, float a3, float a4)
{
    uint32_t v1, v2, v4, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v5, *v7, *v11;
    uint64_t v6, v9, v14;
    struct s_142c16750_32 *v8;
    uint8_t v10;
    struct s_142c169c0_0 *v12;
    int64_t v18, v20, v22, v23, v24;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint8_t local_e0[104];

    v1 = *(uint32_u *)&g_147c22a00;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147c22a00;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c22a00 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c229ac;
            if (v4 == 0) {
                sub_140465670(&g_147c22a00);
                return;
            }
            v5 = *(ptr_u *)&g_147c229b0;
            v6 = v4;
            v7 = v5;
            do {
                v8 = *(ptr_u *)v5;
                v9 = a1->f0x10_64;
                if (v8->f0x8_32 == 0) {
                    if (v8->f0x0_64 == v9) {
                        v10 = a1->f0x25_8;
                        if (v10 != 0) {
                            a1->f0x25_8 = v10 - 1;
                        }
                    }
                    v11 = v5 + 8;
                    memmove(v5, v11, v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v11);
                    *(uint32_u *)&g_147c229ac = (uint32_t)v6 - 1;
                    sub_14139b230((void *)v8 + 8);
                    sub_144d9c130(v8);
                } else {
                    local_f8 = *(uint128_u *)a2;
                    sub_140644b10(local_e8, v8->f0xc_32);
                    v12 = (struct s_142c169c0_0 *)sub_144f61f30(v8->f0x10_32);
                    v13 = v8->f0x8_32;
                    *(uint128_u *)&local_e0[80] = 0;
                    *(uint64_u *)&local_e0[96] = 0;
                    sub_142c169c0(v12, v13, local_e0, &local_f8, v9, a3, a4);
                    sub_140644920(local_e8);
                    v5 = v5 + 8;
                }
                v7 = *(ptr_u *)&g_147c229b0;
                v6 = *(uint32_u *)&g_147c229ac;
            } while ((uint64_t)v5 != (uint64_t)v7 + (v6 << 3));
            sub_140465670(&g_147c22a00);
            return;
        }
        v14 = v1;
        v15 = *(uint32_u *)&g_147c22a00;
        v16 = v1 == v15;
        *(uint32_u *)&g_147c22a00 = v16 ? v1 + 0x10000 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147c22a10 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_147c22a10;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_147c22a10;
            } else {
                v20 = *(uint64_u *)&g_147c22a10;
                v21 = v18 == v20;
                *(uint64_u *)&g_147c22a10 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_147c22a10;
        do {
            *(uint64_u *)local_e0 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_e0) {
                if ((uint8_t)sub_140006180(&g_147c22a10, 1, local_e0) != 0) goto L_b16;
            }
            v24 = *(uint64_u *)&g_147c22a10;
            v25 = v23 == v24;
            *(uint64_u *)&g_147c22a10 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_e0 != (uint64_t)v23);
    L_b16:
        v1 = v14;
    }
}

void sub_142c169c0(struct s_142c169c0_0 *a1, uint32_t a2, struct s_142c169c0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v8, v9, v10, v11;
    v256_t v7;
    uint8_t local_138[48];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint32_t local_98;
    uint8_t local_78[40];
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint128_u *)a4;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    *(uint128_t *)local_78 = v1;
    *(uint64_u *)&local_78[16] = v4;
    *(uint32_u *)&local_78[24] = v3;
    *(uint32_u *)&local_78[28] = 0;
    *(uint32_u *)&local_78[32] = v2;
    *(uint32_u *)&local_78[36] = 0;
    sub_144f61f00(&local_98);
    if (local_98 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v6 = *(uint64_u *)(*(uint64_u *)(v5 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v5 + 5532)) & 0xffffffffffffff;
            } else {
                v6 = 0;
            }
            v7 = *(v256_u *)local_78;
            *(uint64_u *)local_138 = v6;
            v8 = *(uint64_u *)&local_78[32];
            *(ptr_u *)local_40 = local_138;
            *(ptr_u *)&local_40[8] = &local_98;
            *(uint64_u *)&local_138[40] = v8;
            *(uint64_u *)&local_40[16] = 0x400000006;
            *(v256_u *)&local_138[8] = v7;
            v9 = a3->f0x50_64;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b13;
        }
    }
    v10 = a3->f0x58_64;
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_f1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0, v1);
    }
    *(uint64_u *)&local_f1[65] = a3->f0x50_64;
    *(uint64_u *)&local_f1[73] = v10;
    *(uint64_u *)&local_f1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_78, 5, 0, local_100);
L_b13:
    v11 = a3->f0x60_64;
    if (v11 != 0) {
        ((fn_t)v11)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142c16bc0(uint64_t a1, void *a2)
{
    struct s_142c16bc0_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v4, v6, v9, v10, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v8, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_142c16bc0_32 *)sub_14135ee10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x26_8 = v1->f0x26_8 + 1;
    sub_1416f5ee0(local_48);
    local_58 = *(uint64_u *)a2;
    sub_1416f5f00(local_48, &local_58);
    v2 = sub_144f97130(24);
    if (v2 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v2 = a1;
        sub_14139b400(v2 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v3 = *(uint32_u *)&g_147c22a18;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_147c22a18;
            v5 = v3 == v4;
            *(uint32_u *)&g_147c22a18 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c229bc;
            if (v6 != *(uint32_u *)&g_147c229b8) {
                v7 = v6;
                v8 = *(ptr_u *)&g_147c229c0;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_147c229bc;
                v11 = *(ptr_u *)&g_147c229c0;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 3);
                }
                if (v11 == NULL) {
                    v7 = v10;
                } else {
                    sub_144d9c130(v11);
                    v7 = *(uint32_u *)&g_147c229bc;
                }
                *(ptr_u *)&g_147c229c0 = v8;
                *(uint32_u *)&g_147c229b8 = v9;
            }
            *(uint32_u *)&g_147c229bc = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
            sub_140465670(&g_147c22a18);
            sub_14139b230(local_48);
            break;
        }
        v12 = v3;
        v13 = *(uint32_u *)&g_147c22a18;
        v14 = v3 == v13;
        *(uint32_u *)&g_147c22a18 = v14 ? v3 + 0x10000 : v13;
        if (v3 != v13) {
            v3 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147c22a28 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_147c22a28;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_147c22a28;
            } else {
                v18 = *(uint64_u *)&g_147c22a28;
                v19 = v16 == v18;
                *(uint64_u *)&g_147c22a28 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b20;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_147c22a28;
        do {
            local_58 = v21;
            for (; v21 <= 4294967295; v21 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c22a28, 1, &local_58) != 0) goto L_b20;
            }
            v22 = *(uint64_u *)&g_147c22a28;
            v23 = v21 == v22;
            *(uint64_u *)&g_147c22a28 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_58 != (uint64_t)v21);
    L_b20:
        v3 = v12;
    }
    return;
}

void sub_142c16e10(uint64_t a1)
{
    sub_140bece60(a1, 0); return;
}

void sub_142c16e20(uint64_t a1, void *a2)
{
    struct s_142c16e20_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v4, v6, v9, v10, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v8, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_142c16e20_32 *)sub_14135ee10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x27_8 = v1->f0x27_8 + 1;
    sub_1416f5ee0(local_48);
    local_58 = *(uint64_u *)a2;
    sub_1416f5f00(local_48, &local_58);
    v2 = sub_144f97130(24);
    if (v2 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v2 = a1;
        sub_14139b400(v2 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v3 = *(uint32_u *)&g_147c22a30;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_147c22a30;
            v5 = v3 == v4;
            *(uint32_u *)&g_147c22a30 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c229cc;
            if (v6 != *(uint32_u *)&g_147c229c8) {
                v7 = v6;
                v8 = *(ptr_u *)&g_147c229d0;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_147c229cc;
                v11 = *(ptr_u *)&g_147c229d0;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 3);
                }
                if (v11 == NULL) {
                    v7 = v10;
                } else {
                    sub_144d9c130(v11);
                    v7 = *(uint32_u *)&g_147c229cc;
                }
                *(ptr_u *)&g_147c229d0 = v8;
                *(uint32_u *)&g_147c229c8 = v9;
            }
            *(uint32_u *)&g_147c229cc = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
            sub_140465670(&g_147c22a30);
            sub_14139b230(local_48);
            break;
        }
        v12 = v3;
        v13 = *(uint32_u *)&g_147c22a30;
        v14 = v3 == v13;
        *(uint32_u *)&g_147c22a30 = v14 ? v3 + 0x10000 : v13;
        if (v3 != v13) {
            v3 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147c22a40 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_147c22a40;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_147c22a40;
            } else {
                v18 = *(uint64_u *)&g_147c22a40;
                v19 = v16 == v18;
                *(uint64_u *)&g_147c22a40 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b20;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_147c22a40;
        do {
            local_58 = v21;
            for (; v21 <= 4294967295; v21 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c22a40, 1, &local_58) != 0) goto L_b20;
            }
            v22 = *(uint64_u *)&g_147c22a40;
            v23 = v21 == v22;
            *(uint64_u *)&g_147c22a40 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_58 != (uint64_t)v21);
    L_b20:
        v3 = v12;
    }
    return;
}

void sub_142c17070(uint64_t a1)
{
    sub_140bed0c0(a1, 0); return;
}

void sub_142c17080(struct s_142c17080_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v13, v14, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v5, *v7, *v11;
    uint64_t v6, v9, v15;
    struct s_142c17080_32 *v8;
    uint8_t v10;
    struct s_142c172c0_0 *v12;
    int64_t v19, v21, v23, v24, v25;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    local_dc = a3;
    v1 = *(uint32_u *)&g_147c22a30;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147c22a30;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c22a30 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c229cc;
            if (v4 == 0) {
                sub_140465670(&g_147c22a30);
                return;
            }
            v5 = *(ptr_u *)&g_147c229d0;
            v6 = v4;
            v7 = v5;
            do {
                v8 = *(ptr_u *)v5;
                v9 = a1->f0x10_64;
                if (v8->f0x8_32 == 0) {
                    if (v8->f0x0_64 == v9) {
                        v10 = a1->f0x27_8;
                        if (v10 != 0) {
                            a1->f0x27_8 = v10 - 1;
                        }
                    }
                    v11 = v5 + 8;
                    memmove(v5, v11, v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v11);
                    *(uint32_u *)&g_147c229cc = (uint32_t)v6 - 1;
                    sub_14139b230((void *)v8 + 8);
                    sub_144d9c130(v8);
                } else {
                    local_d8 = *(uint128_u *)a2;
                    sub_140644b10(local_c8, v8->f0xc_32);
                    v12 = (struct s_142c172c0_0 *)sub_144f61f30(v8->f0x10_32);
                    v13 = local_dc;
                    v14 = v8->f0x8_32;
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_142c172c0(v12, v14, local_c0, &local_d8, v9, v13);
                    sub_140644920(local_c8);
                    v5 = v5 + 8;
                }
                v7 = *(ptr_u *)&g_147c229d0;
                v6 = *(uint32_u *)&g_147c229cc;
            } while ((uint64_t)v5 != (uint64_t)v7 + (v6 << 3));
            sub_140465670(&g_147c22a30);
            return;
        }
        v15 = v1;
        v16 = *(uint32_u *)&g_147c22a30;
        v17 = v1 == v16;
        *(uint32_u *)&g_147c22a30 = v17 ? v1 + 0x10000 : v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_147c22a40 >> 7) & 0xffffff;
        v19 = *(uint64_u *)&g_147c22a40;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = *(uint64_u *)&g_147c22a40;
            } else {
                v21 = *(uint64_u *)&g_147c22a40;
                v22 = v19 == v21;
                *(uint64_u *)&g_147c22a40 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b16;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = *(uint64_u *)&g_147c22a40;
        do {
            *(uint64_u *)local_c0 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_147c22a40, 1, local_c0) != 0) goto L_b16;
            }
            v25 = *(uint64_u *)&g_147c22a40;
            v26 = v24 == v25;
            *(uint64_u *)&g_147c22a40 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_c0 != (uint64_t)v24);
    L_b16:
        v1 = v15;
    }
}

void sub_142c172c0(struct s_142c172c0_0 *a1, uint32_t a2, struct s_142c172c0_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    v256_t v5;
    uint8_t local_128[40];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_68[32];
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a6;
    v2 = a5;
    *(uint128_t *)local_68 = *(uint128_u *)a4;
    *(uint64_u *)&local_68[16] = v2;
    *(uint32_u *)&local_68[24] = v1;
    *(uint32_u *)&local_68[28] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
            } else {
                v4 = 0;
            }
            v5 = *(v256_u *)local_68;
            *(uint64_u *)local_128 = v4;
            *(ptr_u *)local_40 = local_128;
            *(ptr_u *)&local_40[8] = &local_88;
            *(uint64_u *)&local_40[16] = 0x400000005;
            *(v256_u *)&local_128[8] = v5;
            v6 = a3->f0x50_64;
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b13;
        }
    }
    v7 = a3->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v7;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_68, 4, 0, local_f0);
L_b13:
    v8 = a3->f0x60_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142c174a0(uint64_t a1, void *a2)
{
    struct s_142c174a0_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v4, v6, v9, v10, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v8, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_142c174a0_32 *)sub_14135ee10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x28_8 = v1->f0x28_8 + 1;
    sub_1416f5ee0(local_48);
    local_58 = *(uint64_u *)a2;
    sub_1416f5f00(local_48, &local_58);
    v2 = sub_144f97130(24);
    if (v2 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v2 = a1;
        sub_14139b400(v2 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v3 = *(uint32_u *)&g_147c22a48;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_147c22a48;
            v5 = v3 == v4;
            *(uint32_u *)&g_147c22a48 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c229dc;
            if (v6 != *(uint32_u *)&g_147c229d8) {
                v7 = v6;
                v8 = *(ptr_u *)&g_147c229e0;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_147c229dc;
                v11 = *(ptr_u *)&g_147c229e0;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 3);
                }
                if (v11 == NULL) {
                    v7 = v10;
                } else {
                    sub_144d9c130(v11);
                    v7 = *(uint32_u *)&g_147c229dc;
                }
                *(ptr_u *)&g_147c229e0 = v8;
                *(uint32_u *)&g_147c229d8 = v9;
            }
            *(uint32_u *)&g_147c229dc = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
            sub_140465670(&g_147c22a48);
            sub_14139b230(local_48);
            break;
        }
        v12 = v3;
        v13 = *(uint32_u *)&g_147c22a48;
        v14 = v3 == v13;
        *(uint32_u *)&g_147c22a48 = v14 ? v3 + 0x10000 : v13;
        if (v3 != v13) {
            v3 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147c22a58 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_147c22a58;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = *(uint64_u *)&g_147c22a58;
            } else {
                v18 = *(uint64_u *)&g_147c22a58;
                v19 = v16 == v18;
                *(uint64_u *)&g_147c22a58 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b20;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_147c22a58;
        do {
            local_58 = v21;
            for (; v21 <= 4294967295; v21 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c22a58, 1, &local_58) != 0) goto L_b20;
            }
            v22 = *(uint64_u *)&g_147c22a58;
            v23 = v21 == v22;
            *(uint64_u *)&g_147c22a58 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_58 != (uint64_t)v21);
    L_b20:
        v3 = v12;
    }
    return;
}

void sub_142c176f0(uint64_t a1)
{
    struct s_142c176f0_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v17, v19, v21;
    bool v4, v18, v23, v27;
    uint8_t v5;
    void *v7, *v11, *v13, *v15;
    struct s_142c176f0_33 *v8, *v14;
    struct s_142c176f0_34 *v9;
    uint64_t v16;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_142c176f0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a48;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147c22a48;
            v4 = v2 == v3;
            *(uint32_u *)&g_147c22a48 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x28_8;
            if (v5 != 0) {
                v1->f0x28_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229dc;
            if (v6 == 0) {
                sub_140465670(&g_147c22a48); return;
            }
            v7 = *(ptr_u *)&g_147c229e0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_142c176f0_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != 0) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229dc;
                        v11 = v7 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229e0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229dc = v10 - 1;
                        sub_14139b230((void *)v8 + 8);
                        sub_144d9c130(v8);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229dc << 3) + *(uint64_u *)&g_147c229e0) {
                        sub_140465670(&g_147c22a48); return;
                    }
                }
            }
            v12 = v6;
            v13 = v7;
            do {
                v14 = *(ptr_u *)v7;
                if (v14->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v15 = v7 + 8;
                    memmove(v7, v15, v13 + ((uint64_t)v12 << 3) - (uint64_t)v15);
                    *(uint32_u *)&g_147c229dc = v12 - 1;
                    sub_14139b230((void *)v14 + 8);
                    sub_144d9c130(v14);
                    v12 = *(uint32_u *)&g_147c229dc;
                    v13 = *(ptr_u *)&g_147c229e0;
                }
            } while ((uint64_t)v7 != (uint64_t)v13 + ((uint64_t)v12 << 3));
            sub_140465670(&g_147c22a48); return;
        }
        v16 = v2;
        v17 = *(uint32_u *)&g_147c22a48;
        v18 = v2 == v17;
        *(uint32_u *)&g_147c22a48 = v18 ? v2 + 0x10000 : v17;
        if (v2 != v17) {
            v2 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_147c22a58 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_147c22a58;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_147c22a58;
            } else {
                v22 = *(uint64_u *)&g_147c22a58;
                v23 = v20 == v22;
                *(uint64_u *)&g_147c22a58 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_147c22a58;
        do {
            local_50 = v25;
            for (; v25 <= 4294967295; v25 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a58, 1, &local_50) != 0) goto L_b17;
            }
            v26 = *(uint64_u *)&g_147c22a58;
            v27 = v25 == v26;
            *(uint64_u *)&g_147c22a58 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_50 != (uint64_t)v25);
    L_b17:
        v2 = v16;
    }
}

void sub_142c17950(uint64_t a1)
{
    sub_142c176f0(a1); return;
}

void sub_142c17960(struct s_142c17960_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v14, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v5, *v7, *v11;
    uint64_t v6, v9, v15;
    struct s_142c17960_32 *v8;
    uint8_t v10, v13;
    struct s_1416f6230_0 *v12;
    int64_t v19, v21, v23, v24, v25;
    uint8_t local_d9;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    local_d9 = a3;
    v1 = *(uint32_u *)&g_147c22a48;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147c22a48;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c22a48 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c229dc;
            if (v4 == 0) {
                sub_140465670(&g_147c22a48);
                return;
            }
            v5 = *(ptr_u *)&g_147c229e0;
            v6 = v4;
            v7 = v5;
            do {
                v8 = *(ptr_u *)v5;
                v9 = a1->f0x10_64;
                if (v8->f0x8_32 == 0) {
                    if (v8->f0x0_64 == v9) {
                        v10 = a1->f0x28_8;
                        if (v10 != 0) {
                            a1->f0x28_8 = v10 - 1;
                        }
                    }
                    v11 = v5 + 8;
                    memmove(v5, v11, v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v11);
                    *(uint32_u *)&g_147c229dc = (uint32_t)v6 - 1;
                    sub_14139b230((void *)v8 + 8);
                    sub_144d9c130(v8);
                } else {
                    local_d8 = *(uint128_u *)a2;
                    sub_140644b10(local_c8, v8->f0xc_32);
                    v12 = (struct s_1416f6230_0 *)sub_144f61f30(v8->f0x10_32);
                    v13 = local_d9;
                    v14 = v8->f0x8_32;
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_1416f6230(v12, v14, local_c0, &local_d8, v9, v13);
                    sub_140644920(local_c8);
                    v5 = v5 + 8;
                }
                v7 = *(ptr_u *)&g_147c229e0;
                v6 = *(uint32_u *)&g_147c229dc;
            } while ((uint64_t)v5 != (uint64_t)v7 + (v6 << 3));
            sub_140465670(&g_147c22a48);
            return;
        }
        v15 = v1;
        v16 = *(uint32_u *)&g_147c22a48;
        v17 = v1 == v16;
        *(uint32_u *)&g_147c22a48 = v17 ? v1 + 0x10000 : v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_147c22a58 >> 7) & 0xffffff;
        v19 = *(uint64_u *)&g_147c22a58;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = *(uint64_u *)&g_147c22a58;
            } else {
                v21 = *(uint64_u *)&g_147c22a58;
                v22 = v19 == v21;
                *(uint64_u *)&g_147c22a58 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b16;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = *(uint64_u *)&g_147c22a58;
        do {
            *(uint64_u *)local_c0 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_147c22a58, 1, local_c0) != 0) goto L_b16;
            }
            v25 = *(uint64_u *)&g_147c22a58;
            v26 = v24 == v25;
            *(uint64_u *)&g_147c22a58 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_c0 != (uint64_t)v24);
    L_b16:
        v1 = v15;
    }
}

void sub_142c17ba0(void)
{
    uint32_t v1, v7;
    void *v2, *v4, *v11, *v19, *v20;
    uint64_t v3, v9, v10;
    struct s_142c17ba0_32 *v5;
    struct s_142c17ba0_33 *v6;
    struct s_142c17ba0_34 *v8;
    uint8_t v12, v13, v14, v15, v16, v17, v18;

    sub_140004b40(&g_147c22d70);
    v1 = *(uint32_u *)&g_147c22a64;
    if (v1 == 0) {
        *(uint32_u *)&g_147c22a64 = 0;
        sub_144d9dab0(&g_147c22d70); return;
    }
    v2 = *(ptr_u *)&g_147c22a68;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = (struct s_142c17ba0_32 *)sub_140686700(*(uint64_u *)v4);
        if (v5 == NULL) goto continue_b15;
        v6 = (struct s_142c17ba0_33 *)sub_1454aa3e0(v5->f0x2c_32);
        if (v6 == NULL) goto continue_b15;
        v7 = v6->f0x9c_32;
        v8 = (struct s_142c17ba0_34 *)sub_144fbbe70(v7);
        if (v8 != NULL) {
            if ((uint8_t)sub_14036d3f0(v8->f0x64_32) != 0) goto continue_b15;
        }
        v9 = sub_144d9fa40(v7);
        if (v9 == 0) goto continue_b15;
        v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v11 = (void *)(v9 + v10);
        v12 = *(uint8_t *)(v11 + 24);
        if (v12 != 30) {
            v13 = v12;
        } else {
            v14 = *(uint8_t *)(v11 + 25);
            if (v14 != 30) {
                v13 = v14;
            } else {
                v15 = *(uint8_t *)(v11 + 26);
                if (v15 != 30) {
                    v13 = v15;
                } else {
                    v16 = *(uint8_t *)(v11 + 27);
                    if (v16 != 30) {
                        v13 = v16;
                    } else {
                        v17 = *(uint8_t *)(v11 + 28);
                        if (v17 != 30) {
                            v13 = v17;
                        } else {
                            v18 = *(uint8_t *)(v11 + 29);
                            if (v18 == 30) goto continue_b15;
                            v13 = v18;
                        }
                    }
                }
            }
        }
        v19 = *(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 160);
        if (v19 != NULL) {
            v20 = v19 + 168;
            sub_144f82240(v20, 0x2deefadd68bad4b2, *(uint32_u *)(v4 + 8), 2);
            sub_144f82240(v20, 0x2deefadd012714ae, *(uint32_u *)(v4 + 12), 2);
            sub_144f7bd40(v20, 0x2deefadd267d2908, *(uint8_t *)(v4 + 16), 2);
        }
    continue_b15:
        v3 = v3 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    *(uint32_u *)&g_147c22a64 = 0;
    sub_144d9dab0(&g_147c22d70); return;
}

int32_t sub_142c17d20(uint32_t a1)
{
    uint64_t rax;

    if ((a1 >> 21) & 1) {
        return 0;
    }
    if ((a1 & 0x3e000) == 0) {
        return (a1 >> 18) & 1;
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_142c17d40(struct s_142c17d40_0 *a1)
{
    uint64_t v1;
    struct s_142c17d40_33 *v2;
    uint128_t v3, v4, v5;
    uint8_t v6;

    v1 = a1->f0x78_64;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v2->f0x8_8 == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v2->f0x8_8 != 0) {
            v3 = a1->f0x80_64;
        } else {
            sub_1455db994();
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v2->f0x8_8 != 0) {
                v3 = a1->f0x80_64;
            } else {
                sub_1455db994();
                v3 = a1->f0x80_64;
                v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v2->f0x8_8 == 0) {
                    sub_1455db994();
                    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v2->f0x8_8 == 0) {
                        sub_1455db994();
                        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v2->f0x8_8 == 0) {
                            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
                        }
                    }
                }
            }
        }
    } else {
        v3 = a1->f0x80_64;
    }
    v4 = v_eq32x4(v3 & u128(0x100000001, 0x100000001), 0);
    v5 = v_sext32to64x2((uint64_t)v4);
    if ((v5 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v6 = 1;
    } else {
        v6 = ((~v_shl64x2(v_zext32to64x2(v1), 63) & v_eq32x4(v5, v5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) & (uint8_t)v4;
    }
    return v6;
}

void sub_142c17eb0(struct s_142c17eb0_0 *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = VCALL(a2, 0)(a2, a1);
    __unknown("unlifted vcvtph2ps",   a1->f0xe0_32,   &v2);
    sub_1457bc870(a1, insert128(v2, (uint32_t)-(int32_t)!(as_f32((uint32_t)v2) <= as_f32((uint32_t)v1)), 0, 32) & insert128(v2, as_u32(as_f32((uint32_t)v2) - as_f32((uint32_t)v1)), 0, 32)); return;
}

void sub_142c17ef0(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = a1 + 35;
    if (*(uint8_t *)v1 != a2) {
        *(uint8_t *)v1 = a2;
        v2 = a1 + 36;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    return;
}

int8_t sub_142c17f00(uint32_t a1)
{
    return ((a1 & 0x200400) == 1024) | (((a1 & 0x280000) == 0x80000) | (((uint8_t)a1 & 1) == 0));
}

int8_t sub_142c17f30(uint32_t a1, float a2, float a3, uint8_t a4)
{
    bool v1;
    uint32_t v2;
    uint128_t v3;
    float v4;

    v1 = (a1 & 0x280000) == 0x80000;
    if (!v1) {
        v2 = a1 & 0x300001;
        if (v2 == 0) {
            return 1;
        }
    }
    if (v1) {
        return 0;
    }
    if ((a1 & 0x300000) != 0) {
        return 0;
    }
    if (((uint8_t)a1 & 1) == 0) {
        return 1;
    }
    if (((a4 ^ 1) | !(1e-6f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3))) != 0) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v3);
    if (!(0.0f > as_f32((uint32_t)v3))) {
        v4 = as_f32((uint32_t)v3);
    } else {
        v4 = as_f32((uint32_t)v3 ^ 0x80000000);
    }
    if (!(0.005f > v4)) {
        return 1;
    }
    return 0;
}

void sub_142c17fc0(struct s_142c17fc0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t xmm0;
    uint128_t v1, v2;
    struct s_142c17fc0_32 *v3;
    struct s_143ae9580_0 *v4;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v1,   &v2);
    a1->f0xee_16 = v2;
    a1->f0xf0_16 = v2;
    a1->f0x100_8 = 3;
    a1->f0x101_8 = a4;
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    v3 = (struct s_142c17fc0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v3 != NULL) {
        v4 = (struct s_143ae9580_0 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_143ae9580(v4, v1, a3, a4); return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v1);
    a1->f0xea_16 = v2;
    return;
}

void sub_142c180c0(struct s_142c180c0_0 *a1, uint128_t a2, uint8_t a3, struct s_142c180c0_3 *a4, uint8_t a5)
{
    uint128_t xmm0;
    uint8_t v1;
    uint128_t v2, v3;
    struct s_142c180c0_32 *v4;
    struct s_143ae9720_0 *v5;
    uint128_t local_48;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = a5;
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v2,   &v3);
    a1->f0xee_16 = v3;
    a1->f0xf0_16 = v3;
    a1->f0x100_8 = 5;
    a1->f0x101_8 = v1;
    a1->f0xf4_32 = a4->f0x0_32;
    a1->f0xf8_32 = a4->f0x4_32;
    a1->f0xfc_32 = a4->f0x8_32;
    v4 = (struct s_142c180c0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v4 != NULL) {
        v5 = (struct s_143ae9720_0 *)sub_144fbbe70(v4->f0x9c_32);
        if (v5 != NULL) {
            local_48 = *(uint128_t *)a4;
            sub_143ae9720(v5, v2, a3, &local_48, v1);
            return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v2);
    a1->f0xea_16 = v3;
    return;
}

void sub_142c181f0(struct s_142c181f0_0 *a1, uint128_t a2, uint8_t a3, struct s_142c181f0_3 *a4, uint8_t a5)
{
    uint128_t xmm0;
    uint8_t v1;
    uint128_t v2, v3;
    struct s_142c181f0_32 *v4;
    struct s_140688910_0 *v5;
    uint128_t local_48;

    if ((uint8_t)sub_142c17f30(a1->f0x34_32, insert128(xmm0, a1->f0xea_16, 0, 16), a2, a3) == 0) {
        return;
    }
    v1 = a5;
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
    __unknown("unlifted vcvtps2ph",   v2,   &v3);
    a1->f0xee_16 = v3;
    a1->f0xf0_16 = v3;
    a1->f0x100_8 = 6;
    a1->f0x101_8 = v1;
    a1->f0xf4_32 = a4->f0x0_32;
    a1->f0xf8_32 = a4->f0x4_32;
    a1->f0xfc_32 = a4->f0x8_32;
    v4 = (struct s_142c181f0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v4 != NULL) {
        v5 = (struct s_140688910_0 *)sub_144fbbe70(v4->f0x9c_32);
        if (v5 != NULL) {
            local_48 = *(uint128_t *)a4;
            sub_140688910(v5, v2, a3, &local_48, v1);
            return;
        }
    }
    sub_140c9ed90(a1);
    sub_1450072b0(a1, v2);
    a1->f0xea_16 = v3;
    return;
}

void sub_142c18320(struct s_142c18320_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    struct s_142c18320_33 *v1;
    uint8_t v2, v33, v34, v39, v41, v52, v53, v57, v58, v101, v130, v131, v137, v139, v151, v152, v157,
        v158;
    struct s_142c18320_36 *v3;
    int64_t v4, v22, v23, v30, v31, v86, v88, v90, v91, v92, v119, v120, v127, v128, v185, v187, v189,
        v190, v191;
    uint16_t v5, v37, v42, v44, v45, v55, v60, v72, v74, v135, v141, v143, v144, v155, v160, v173, v194;
    uint32_t v6, v15, v16, v17, v19, v20, v27, v35, v36, v54, v66, v71, v79, v80, v83, v85, v87, v109,
        v110, v112, v113, v114, v116, v117, v124, v132, v133, v134, v140, v153, v154, v166, v171, v178,
        v179, v182, v184, v186;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v26, v40, v46, v47, v48, v49, v50, v59, v62, v63, v64, v67,
        v68, v69, v73, v76, v77, v82, v94, v95, v97, v102, v106, v107, v108, v123, v138, v145, v146, v147,
        v148, v149, v159, v162, v163, v164, v167, v168, v169, v172, v175, v176, v181, v193;
    struct s_142c18320_35 *v10, *v96;
    bool v18, v24, v28, v29, v32, v38, v43, v51, v56, v61, v65, v70, v75, v81, v84, v89, v93, v111, v115,
        v121, v125, v126, v129, v136, v142, v150, v156, v161, v165, v170, v174, v180, v183, v188, v192;
    void *v21, *v25, *v78, *v98, *v99, *v100, *v103, *v104, *v105, *v118, *v122, *v177;
    uint128_t v195, v196;
    struct s_1420760b0_0 *v197;
    uint8_t local_88[48];
    uint128_t local_58;

    v1 = (struct s_142c18320_33 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_142c18320_36 *)sub_1401b01d0(v1->f0x9c_32);
    if (v3 == NULL || v2 == 0) {
        if (v3 != NULL) {
            sub_141722c30(v3->f0x10_64, a1, a2);
            v4 = __clobbered_r8;
        } else {
            v4 = __clobbered_r8;
        }
    } else {
        v5 = v3->f0x1e_16;
        v6 = (rsi & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_88[16] = a1;
        v7 = (uint64_t)v5 & 0xff;
        if (v7 != 255) {
            v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
                sub_141722c30(v3->f0x10_64, a1, a2);
                v4 = __clobbered_r8;
                goto L_b118;
            }
            v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
            v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint64_u *)((void *)v10 + v8 + 5016);
            if ((v11 & v9) != 0) {
                *(uint64_u *)&local_88[8] = a2;
                *(uint64_u *)((void *)v10 + 5016 + v8) = ~v9 & v11;
                v12 = (uint8_t)v3->f0x1e_16;
                v13 = v12 * 24;
                v14 = v13 + (uint64_t)g_14a9b3708;
                v15 = *(uint32_u *)v14 - 1;
                *(uint32_u *)v14 = v15;
                if ((uint8_t)v15 == 0) {
                    if ((v15 & 0xff0000) == 0) {
                        if ((v15 & 0xff00) != 0) {
                            v16 = *(uint32_u *)v14;
                            for (;;) {
                                v17 = *(uint32_u *)v14;
                                v18 = v16 == v17;
                                *(uint32_u *)v14 = v18 ? v16 & 0xffff00ff : v17;
                                v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                                if (v16 != v17) {
                                    v16 = v19;
                                } else {
                                    break;
                                }
                            }
                            v20 = (v19 >> 8) & 0xff;
                            if (v20 != 0) {
                                v21 = (void *)g_14a9b3710 + v13;
                                v22 = *(uint64_u *)v21;
                                *(uint64_u *)local_88 = v22;
                                for (;;) {
                                    if (v22 < 0) {
                                        if ((uint8_t)sub_1400062d0(v21, v20, local_88) != 0) break;
                                        v22 = *(uint64_u *)local_88;
                                    } else {
                                        v23 = *(uint64_u *)v21;
                                        v24 = v22 == v23;
                                        *(uint64_u *)v21 = v24 ? v22 + ((uint64_t)v20 << 32) : (uint64_t)v23;
                                        v22 = v24 ? v22 : v23;
                                        if (*(uint64_u *)local_88 == (uint64_t)v22) break;
                                        *(uint64_u *)local_88 = v22;
                                    }
                                }
                            }
                        }
                    } else {
                        v25 = (void *)g_14a9b3718 + v13;
                        v26 = v15;
                        for (;;) {
                            if (((uint32_t)v26 & 0xff0000) == 0) break;
                            v27 = *(uint32_u *)v14;
                            v28 = (uint32_t)v26 == v27;
                            *(uint32_u *)v14 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                            v29 = (uint32_t)v26 != v27;
                            if (v29) {
                                v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                            } else {
                                v30 = *(uint64_u *)v25;
                                for (;;) {
                                    *(uint64_u *)local_88 = v30;
                                    for (;;) {
                                        if (v30 > -1) {
                                            v31 = *(uint64_u *)v25;
                                            v32 = v30 == v31;
                                            *(uint64_u *)v25 = v32 ? v30 + 4294967296 : v31;
                                            v30 = v32 ? v30 : v31;
                                            if (*(uint64_u *)local_88 == (uint64_t)v30) goto break_b136;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v25, 1, local_88) != 0) goto break_b136;
                                        v30 = *(uint64_u *)local_88;
                                    }
                                }
                            }
                        break_b136:
                            if (!v29) break;
                        }
                    }
                }
                v33 = v3->f0x1f_8;
                v34 = v3->f0x1e_8;
                v35 = (uint64_t)v33 - 1;
                v36 = ((uint32_t)v33 << 8) | v34;
                v37 = v3->f0x1e_16;
                v38 = (uint16_t)v36 == v37;
                v3->f0x1e_16 = v38 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v35 == 0) | v34) | ((uint32_t)(uint8_t)v35 << 8)) : v37;
                if (v38) {
                    v39 = v35;
                } else {
                    v40 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
                    for (;;) {
                        v41 = (uint8_t)(v40 >> 8) - 1;
                        v42 = v3->f0x1e_16;
                        v43 = (uint16_t)v40 == v42;
                        v3->f0x1e_16 = v43 ? (uint16_t)(((uint8_t)(v40 >> 8) == 1 ? 255 : (uint32_t)v40 & 0xff) | ((uint32_t)v41 << 8)) : v42;
                        if ((uint16_t)v40 != v42) {
                            v40 = v43 ? v40 : (v40 & 0xffffffffffff0000) | v42;
                        } else {
                            v39 = v41;
                            break;
                        }
                    }
                }
                a2 = *(uint64_u *)&local_88[8];
                if (v39 == 0) {
                    v44 = *(uint16_u *)&g_14a9b3dac;
                    v45 = *(uint16_u *)&g_14a9b3dae;
                    v46 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v47 = v44;
                        *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v44;
                        v48 = (uint32_t)v46;
                        v49 = (v47 << 32) | ((uint64_t)v45 << 48) | v48;
                        v50 = *(uint64_u *)&g_14a9b3da8;
                        v51 = v49 == v50;
                        *(uint64_u *)&g_14a9b3da8 = v51 ? (v47 << 48) | (v12 << 32) | v48 : v50;
                        v46 = v51 ? v49 : v50;
                        v44 = v46 >> 32;
                        v45 = v46 >> 48;
                    } while (v49 != v50);
                }
                v6 = 0;
            }
        }
        v52 = v3->f0x1f_8;
        v53 = v3->f0x1e_8;
        v54 = ((uint32_t)v52 << 8) | v53;
        v55 = v3->f0x1e_16;
        v56 = (uint16_t)v54 == v55;
        v3->f0x1e_16 = v56 ? (uint16_t)(((uint32_t)(uint8_t)(v52 + 1) << 8) | v53) : v55;
        if (v56) {
            v57 = v52;
            v58 = v53;
        } else {
            v59 = v56 ? (uint64_t)v54 : ((uint64_t)v54 & 0xffffffffffff0000) | v55;
            for (;;) {
                v60 = v3->f0x1e_16;
                v61 = (uint16_t)v59 == v60;
                v3->f0x1e_16 = v61 ? (uint16_t)((uint32_t)v59 + 256) : v60;
                if ((uint16_t)v59 != v60) {
                    v59 = v61 ? v59 : (v59 & 0xffffffffffff0000) | v60;
                } else {
                    break;
                }
            }
            v57 = (uint32_t)v59 >> 8;
            v58 = v59;
        }
        *(ptr_u *)&local_88[40] = v1;
        *(uint64_u *)&local_88[8] = a2;
        *(uint32_u *)&local_88[28] = v6;
        if (v57 == 0) {
            for (;;) {
            continue_142c1845f:
                v62 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v62 >> 32) == 64) continue;
                v63 = v62 >> 48;
                v64 = *(uint64_u *)&g_14a9b3da8;
                v65 = v62 == v64;
                *(uint64_u *)&g_14a9b3da8 = v65 ? (uint32_t)(v62 + 1) | ((v63 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v63 << 1)) << 48)) : v64;
                if (v65) {
                    v66 = v62 >> 32;
                } else {
                    v67 = v65 ? v62 : v64;
                    for (;;) {
                        if ((uint16_t)(v67 >> 32) == 64) goto continue_142c1845f;
                        v68 = v67 >> 48;
                        v69 = *(uint64_u *)&g_14a9b3da8;
                        v70 = v67 == v69;
                        *(uint64_u *)&g_14a9b3da8 = v70 ? (uint32_t)(v67 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48)) : v69;
                        if (v67 != v69) {
                            v67 = v70 ? v67 : v69;
                        } else {
                            v66 = v67 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v66 <= 63) break;
            }
            v71 = (uint8_t)v66;
            v72 = v71 | 0x100;
            v73 = (uint32_t)v58 | 0x100;
            for (;;) {
                v74 = v3->f0x1e_16;
                v75 = (uint16_t)v73 == v74;
                v3->f0x1e_16 = v75 ? v72 : v74;
                v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
                if (v75) break;
                v72 = ((uint32_t)v73 & 0xffffff00) | v71;
            }
            v58 = v66;
        } else {
            for (; v58 == 255; v58 = v3->f0x1e_16) {
            }
        }
        v76 = (uint64_t)v58 * 24;
        v77 = v76 + (uint64_t)g_14a9b3708;
        v78 = (void *)g_14a9b3718 + v76;
        v79 = *(uint32_u *)v77;
        for (;;) {
        continue_b27:
            if ((v79 & 0x10000ff) == 0) {
                v80 = *(uint32_u *)v77;
                v81 = v79 == v80;
                *(uint32_u *)v77 = v81 ? v79 | 0x1000000 : v80;
                if (v79 == v80) break;
                v79 = v81 ? (uint64_t)v79 : (uint64_t)v80;
            } else {
                v82 = v79;
                v83 = *(uint32_u *)v77;
                v84 = v79 == v83;
                *(uint32_u *)v77 = v84 ? v79 + 0x10000 : v83;
                if (v79 != v83) {
                    v79 = v84 ? v82 : (uint64_t)v83;
                    continue;
                }
                v85 = ((uint32_t)*(uint64_u *)v78 >> 7) & 0xffffff;
                v86 = *(uint64_u *)v78;
                v87 = v85;
                while (v87 != 0) {
                    if (v86 < 4294967296) {
                        pause();
                        v86 = *(uint64_u *)v78;
                    } else {
                        v88 = *(uint64_u *)v78;
                        v89 = v86 == v88;
                        *(uint64_u *)v78 = v89 ? v86 + -4294967296 : v88;
                        v90 = v89 ? v86 : v88;
                        if (v86 == v90) {
                            v79 = v82;
                            goto continue_b27;
                        }
                        v86 = v90;
                    }
                    v87 = v87 - 1;
                }
                v91 = *(uint64_u *)v78;
                do {
                    *(uint64_u *)local_88 = v91;
                    for (; v91 <= 4294967295; v91 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v78, 1, local_88) != 0) {
                            v79 = v82;
                            goto continue_b27;
                        }
                    }
                    v92 = *(uint64_u *)v78;
                    v93 = v91 == v92;
                    *(uint64_u *)v78 = v93 ? v91 + -4294967296 : v92;
                    v91 = v93 ? v91 : v92;
                } while (*(uint64_u *)local_88 != (uint64_t)v91);
                v79 = v82;
            }
        }
        v94 = *(uint64_u *)&local_88[16];
        v95 = *(uint64_u *)&local_88[8];
        v96 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v97 = (uint64_t)1 << (v58 & 0x3f);
        v98 = (void *)v96 + ((uint32_t)v58 >> 6 << 3);
        v99 = v98 + 5016;
        *(uint64_u *)v99 = *(uint64_u *)v99 | v97;
        v100 = v98 + 5008;
        *(uint64_u *)v100 = *(uint64_u *)v100 | v97;
        *(ptr_u *)&local_88[32] = (void *)v96 + 5016;
        sub_141722c30(v3->f0x10_64, v94, v95);
        v101 = v3->f0x1e_16;
        v102 = rol64(0xfffffffffffffffe, v101 & 0x3f);
        v103 = (void *)v96 + ((uint32_t)v101 >> 6 << 3);
        v104 = v103 + 5016;
        *(uint64_u *)v104 = *(uint64_u *)v104 & v102;
        v105 = v103 + 5008;
        *(uint64_u *)v105 = *(uint64_u *)v105 & v102;
        v106 = (uint8_t)v3->f0x1e_16;
        v107 = v106 * 24;
        v108 = v107 + (uint64_t)g_14a9b3708;
        v109 = *(uint32_u *)v108;
        for (;;) {
            v110 = *(uint32_u *)v108;
            v111 = v109 == v110;
            *(uint32_u *)v108 = v111 ? v109 & 0xfeffffff : v110;
            v112 = v111 ? (uint64_t)v109 : (uint64_t)v110;
            if (v109 != v110) {
                v109 = v112;
            } else {
                break;
            }
        }
        if ((v112 & 0xff0000) == 0) {
            if ((v112 & 0xff00) != 0) {
                v113 = *(uint32_u *)v108;
                for (;;) {
                    v114 = *(uint32_u *)v108;
                    v115 = v113 == v114;
                    *(uint32_u *)v108 = v115 ? v113 & 0xffff00ff : v114;
                    v116 = v115 ? (uint64_t)v113 : (uint64_t)v114;
                    if (v113 != v114) {
                        v113 = v116;
                    } else {
                        break;
                    }
                }
                v117 = (v116 >> 8) & 0xff;
                if (v117 != 0) {
                    v118 = (void *)g_14a9b3710 + v107;
                    v119 = *(uint64_u *)v118;
                    *(uint64_u *)local_88 = v119;
                    for (;;) {
                        if (v119 < 0) {
                            if ((uint8_t)sub_1400062d0(v118, v117, local_88) != 0) break;
                            v119 = *(uint64_u *)local_88;
                        } else {
                            v120 = *(uint64_u *)v118;
                            v121 = v119 == v120;
                            *(uint64_u *)v118 = v121 ? v119 + ((uint64_t)v117 << 32) : (uint64_t)v120;
                            v119 = v121 ? v119 : v120;
                            if (*(uint64_u *)local_88 == (uint64_t)v119) break;
                            *(uint64_u *)local_88 = v119;
                        }
                    }
                }
            }
        } else {
            v122 = (void *)g_14a9b3718 + v107;
            v123 = v112 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v123 & 0xff0000) == 0) break;
                v124 = *(uint32_u *)v108;
                v125 = (uint32_t)v123 == v124;
                *(uint32_u *)v108 = v125 ? (uint32_t)(v123 - 0x10000) : v124;
                v126 = (uint32_t)v123 != v124;
                if (v126) {
                    v123 = v125 ? (uint64_t)(uint32_t)v123 : (uint64_t)v124;
                } else {
                    v127 = *(uint64_u *)v122;
                    for (;;) {
                        *(uint64_u *)local_88 = v127;
                        for (;;) {
                            if (v127 > -1) {
                                v128 = *(uint64_u *)v122;
                                v129 = v127 == v128;
                                *(uint64_u *)v122 = v129 ? v127 + 4294967296 : v128;
                                v127 = v129 ? v127 : v128;
                                if (*(uint64_u *)local_88 == (uint64_t)v127) goto break_b56;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v122, 1, local_88) != 0) goto break_b56;
                            v127 = *(uint64_u *)local_88;
                        }
                    }
                }
            break_b56:
                if (!v126) break;
            }
        }
        v130 = v3->f0x1f_8;
        v131 = v3->f0x1e_8;
        v132 = (uint64_t)v130 - 1;
        v133 = ((uint32_t)v130 << 8) | v131;
        v134 = (uint8_t)(-(int32_t)((uint8_t)v132 == 0) | v131) | ((uint32_t)(uint8_t)v132 << 8);
        v135 = v3->f0x1e_16;
        v136 = (uint16_t)v133 == v135;
        v3->f0x1e_16 = v136 ? (uint16_t)v134 : v135;
        if (v136) {
            v137 = v132;
            v4 = v134;
        } else {
            v138 = v136 ? (uint64_t)v133 : ((uint64_t)v133 & 0xffffffffffff0000) | v135;
            for (;;) {
                v139 = (uint8_t)(v138 >> 8) - 1;
                v140 = ((uint8_t)(v138 >> 8) == 1 ? 255 : (uint32_t)v138 & 0xff) | ((uint32_t)v139 << 8);
                v141 = v3->f0x1e_16;
                v142 = (uint16_t)v138 == v141;
                v3->f0x1e_16 = v142 ? (uint16_t)v140 : v141;
                if ((uint16_t)v138 != v141) {
                    v138 = v142 ? v138 : (v138 & 0xffffffffffff0000) | v141;
                } else {
                    v137 = v139;
                    v4 = v140;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_88[16];
        if (v137 == 0) {
            v143 = *(uint16_u *)&g_14a9b3dac;
            v144 = *(uint16_u *)&g_14a9b3dae;
            v145 = *(uint32_u *)&g_14a9b3da8;
            do {
                v146 = v143;
                *(uint16_u *)(g_14a9b3d20 + (v106 << 1)) = v143;
                v147 = (uint32_t)v145;
                v148 = (v146 << 32) | ((uint64_t)v144 << 48) | v147;
                v149 = *(uint64_u *)&g_14a9b3da8;
                v150 = v148 == v149;
                *(uint64_u *)&g_14a9b3da8 = v150 ? (v146 << 48) | (v106 << 32) | v147 : v149;
                v145 = v150 ? v148 : v149;
                v143 = v145 >> 32;
                v144 = v145 >> 48;
            } while (v148 != v149);
            v4 = (uint64_t)g_14a9b3d20;
        }
        v1 = *(ptr_u *)&local_88[40];
        if (*(uint8_t *)&local_88[28] == 0) {
            v151 = v3->f0x1f_8;
            v152 = v3->f0x1e_8;
            v153 = ((uint32_t)v151 << 8) | v152;
            v154 = ((uint32_t)(uint8_t)(v151 + 1) << 8) | v152;
            v155 = v3->f0x1e_16;
            v156 = (uint16_t)v153 == v155;
            v3->f0x1e_16 = v156 ? (uint16_t)v154 : v155;
            if (v156) {
                v157 = v151;
                v158 = v152;
            } else {
                v159 = v156 ? (uint64_t)v153 : ((uint64_t)v153 & 0xffffffffffff0000) | v155;
                for (;;) {
                    v160 = v3->f0x1e_16;
                    v161 = (uint16_t)v159 == v160;
                    v3->f0x1e_16 = v161 ? (uint16_t)((uint32_t)v159 + 256) : v160;
                    if ((uint16_t)v159 != v160) {
                        v159 = v161 ? v159 : (v159 & 0xffffffffffff0000) | v160;
                    } else {
                        break;
                    }
                }
                v157 = (uint32_t)v159 >> 8;
                v158 = v159;
            }
            if (v157 == 0) {
                for (;;) {
                continue_142c18a17:
                    v162 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v162 >> 32) == 64) continue;
                    v163 = v162 >> 48;
                    v164 = *(uint64_u *)&g_14a9b3da8;
                    v165 = v162 == v164;
                    *(uint64_u *)&g_14a9b3da8 = v165 ? (uint32_t)(v162 + 1) | ((v163 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v163 << 1)) << 48)) : v164;
                    if (v165) {
                        v166 = v162 >> 32;
                    } else {
                        v167 = v165 ? v162 : v164;
                        for (;;) {
                            if ((uint16_t)(v167 >> 32) == 64) goto continue_142c18a17;
                            v168 = v167 >> 48;
                            v169 = *(uint64_u *)&g_14a9b3da8;
                            v170 = v167 == v169;
                            *(uint64_u *)&g_14a9b3da8 = v170 ? (uint32_t)(v167 + 1) | ((v168 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v168 << 1)) << 48)) : v169;
                            if (v167 != v169) {
                                v167 = v170 ? v167 : v169;
                            } else {
                                v166 = v167 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v166 <= 63) break;
                }
                v171 = (uint8_t)v166;
                v4 = v171 | 0x100;
                v172 = (uint32_t)v158 | 0x100;
                for (;;) {
                    v173 = v3->f0x1e_16;
                    v174 = (uint16_t)v172 == v173;
                    v3->f0x1e_16 = v174 ? (uint16_t)v4 : v173;
                    v172 = v174 ? v172 : (v172 & 0xffffffffffff0000) | v173;
                    if (v174) break;
                    v4 = ((uint32_t)v172 & 0xffffff00) | v171;
                }
                v158 = v166;
            } else {
                for (; v158 == 255; v158 = v3->f0x1e_16) {
                }
                v4 = v154;
            }
            v175 = (uint64_t)v158 * 24;
            v176 = v175 + (uint64_t)g_14a9b3708;
            v177 = (void *)g_14a9b3710 + v175;
            v178 = *(uint32_u *)v176;
            for (;;) {
            continue_b101:
                if ((v178 & 0x1ff0000) == 0) {
                    v179 = *(uint32_u *)v176;
                    v180 = v178 == v179;
                    *(uint32_u *)v176 = v180 ? v178 + 1 : v179;
                    if (v178 == v179) break;
                    v178 = v180 ? (uint64_t)v178 : (uint64_t)v179;
                } else {
                    v181 = v178;
                    v182 = *(uint32_u *)v176;
                    v183 = v178 == v182;
                    *(uint32_u *)v176 = v183 ? v178 + 256 : v182;
                    if (v178 != v182) {
                        v178 = v183 ? v181 : (uint64_t)v182;
                        continue;
                    }
                    v184 = ((uint32_t)*(uint64_u *)v177 >> 7) & 0xffffff;
                    v185 = *(uint64_u *)v177;
                    v186 = v184;
                    while (v186 != 0) {
                        if (v185 < 4294967296) {
                            pause();
                            v185 = *(uint64_u *)v177;
                        } else {
                            v4 = v185 + -4294967296;
                            v187 = *(uint64_u *)v177;
                            v188 = v185 == v187;
                            *(uint64_u *)v177 = v188 ? v4 : v187;
                            v189 = v188 ? v185 : v187;
                            if (v185 == v189) {
                                v178 = v181;
                                goto continue_b101;
                            }
                            v185 = v189;
                        }
                        v186 = v186 - 1;
                    }
                    v190 = *(uint64_u *)v177;
                    do {
                        *(uint64_u *)local_88 = v190;
                        for (; v190 <= 4294967295; v190 = *(uint64_u *)local_88, v4 = __clobbered_r8) {
                            if ((uint8_t)sub_140006180(v177, 1, local_88) != 0) {
                                v4 = __clobbered_r8;
                                v178 = v181;
                                goto continue_b101;
                            }
                        }
                        v191 = *(uint64_u *)v177;
                        v192 = v190 == v191;
                        *(uint64_u *)v177 = v192 ? v190 + -4294967296 : v191;
                        v190 = v192 ? v190 : v191;
                    } while (*(uint64_u *)local_88 != (uint64_t)v190);
                    v178 = v181;
                }
            }
            a1 = *(ptr_u *)&local_88[16];
            v193 = *(uint64_u *)&local_88[32] + ((uint64_t)((uint32_t)v158 >> 6) << 3);
            *(uint64_u *)v193 = *(uint64_u *)v193 | ((uint64_t)1 << (v158 & 0x3f));
        }
    }
L_b118:
    if (a1->f0x25_8 != 0) {
        local_58 = 0;
        sub_1402a6520(v1, &local_58, 0);
        v194 = a1->f0xe6_16;
        __unknown("unlifted vcvtph2ps",   a1->f0xea_16,   &v195);
        __unknown("unlifted vcvtph2ps",   v194,   &v196);
        sub_142c16750(a1, &local_58, v196, v195);
        v4 = __clobbered_r8;
    }
    v197 = (struct s_1420760b0_0 *)sub_144fbbe70(v1->f0x9c_32);
    if (v197 != NULL) {
        if ((uint8_t)sub_1420760b0(v197, local_88) != 0) {
            sub_14509c650(3, v1, ((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)local_88, 1);
        }
    }
    return;
}
