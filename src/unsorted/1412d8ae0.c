#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140006410.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040120.h"
#include "unsorted/140048b50.h"
#include "unsorted/140057650.h"
#include "unsorted/140073030.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400f1680.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14014b910.h"
#include "unsorted/14016d020.h"
#include "unsorted/140196e10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14045ecc0.h"
#include "unsorted/14056e730.h"
#include "unsorted/140623dc0.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1412d87c0.h"
#include "unsorted/1412d8800.h"
#include "unsorted/1412d88b0.h"
#include "unsorted/1413deb10.h"
#include "unsorted/1414a6630.h"
#include "unsorted/141795170.h"
#include "unsorted/14186d0a0.h"
#include "unsorted/141922710.h"
#include "unsorted/141972c90.h"
#include "unsorted/141a666a0.h"
#include "unsorted/141b9c880.h"
#include "unsorted/144077740.h"
#include "unsorted/144079490.h"
#include "unsorted/144b94c80.h"
#include "unsorted/144ba5180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145503b80.h"
#include "unsorted/14550ab60.h"
#include "unsorted/14550abd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14574f7e0.h"
#include "unsorted/14574f880.h"
#include "unsorted/14574f900.h"
#include "unsorted/145f02910.h"

void sub_1412d8ae0(struct s_1412d8ae0_0 *a1)
{
    struct s_145f02910_0 *v1;
    uint128_t v2;
    struct s_1412d8800_0 *v3;
    uint16_t v4, v5, v9;
    uint32_t v6, v7, v13;
    uint64_t v8, v10, v12, v15, v18, v21, v22, v23, v24;
    struct s_140715f40_0 *v11;
    struct s_140715f40_0 *v14;
    void *v16, *v17, *v19;
    v256_t v20;
    struct s_144077740_0 *v25;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[160];

    if (*(uint64_u *)&g_14abcd240 == 0) {
        v1 = (struct s_145f02910_0 *)sub_144f97130(136);
        if (v1 != NULL) {
            sub_145f02910(v1);
        }
        *(ptr_u *)&g_14abcd240 = v1;
    }
    sub_1412d87c0();
    v2 = *(uint128_u *)&g_14a958660;
    v3 = *(ptr_u *)&g_14abcd240;
    *(ptr_u *)local_100 = (void *)&g_1462feb60;
    *(uint128_u *)&local_100[8] = v2;
    sub_1412d8800(v3, local_100);
    v4 = a1->f0x8_16;
    v5 = a1->f0x18_16;
    local_118 = v5;
    v6 = a1->f0x8a_16;
    v7 = v5 * (uint32_t)v4;
    local_108 = v4;
    if (v7 > v6) {
        sub_1412d9290((void *)a1 + 128, v7, a1->f0x88_16);
    }
    v8 = local_118;
    a1->f0x88_16 = v7;
    if (v8 == 0) {
        v9 = v7;
    } else {
        if (v4 == 0) {
            local_118 = (uint32_t)local_118 << 5;
            v10 = 0;
            do {
                v11 = (struct s_140715f40_0 *)sub_140643cd0();
                sub_140715f40(v11, *(uint64_u *)(a1->f0x10_64 + v10));
                sub_140704900(sub_140643cd0());
                v10 = v10 + 32;
            } while (local_118 != v10);
        } else {
            v12 = 0;
            v13 = 0;
            do {
                v14 = (struct s_140715f40_0 *)sub_140643cd0();
                sub_140715f40(v14, *(uint64_u *)(a1->f0x10_64 + (v12 << 5)));
                v15 = 0;
                do {
                    v16 = (void *)(a1->f0x80_64 + (uint64_t)v13 * 112);
                    sub_1412d8dd0(v16);
                    v17 = v16 + 8;
                    if (*(uint16_u *)v17 == 0) goto continue_1412d8bd2;
                    local_110 = 0;
                    v18 = 0;
                    for (;;) {
                        sub_14186d0a0(local_e8);
                        v19 = (void *)(*(uint64_u *)v16 + v18);
                        sub_140c1b970(v19, *(uint64_u *)local_e8);
                        *(uint64_u *)(v19 + 24) = *(uint64_u *)&local_e8[24];
                        *(uint128_u *)(v19 + 8) = *(uint128_u *)&local_e8[8];
                        v20 = *(v256_u *)&local_e8[64];
                        *(v256_u *)(v19 + 32) = *(v256_u *)&local_e8[32];
                        *(v256_u *)(v19 + 64) = v20;
                        *(uint64_u *)(v19 + 96) = *(uint64_u *)&local_e8[96];
                        *(uint64_u *)(v19 + 104) = *(uint64_u *)&local_e8[104];
                        *(uint32_u *)(v19 + 120) = *(uint32_u *)&local_e8[120];
                        *(uint64_u *)(v19 + 112) = *(uint64_u *)&local_e8[112];
                        *(v256_u *)(v19 + 128) = *(v256_u *)&local_e8[128];
                        sub_144fb0750(*(uint64_u *)local_e8);
                        v21 = *(uint16_u *)v17;
                        v22 = local_110 + 1;
                        local_110 = v22;
                        if (v22 >= v21) break;
                        v18 = v18 + 160;
                    }
                continue_1412d8bd2:
                    sub_1412d8de0(v16, *(uint64_u *)(a1->f0x0_64 + (v15 << 3)));
                    v13 = v13 + 1;
                    v15 = v15 + 1;
                } while (v15 != local_108);
                sub_140704900(sub_140643cd0());
                v12 = v12 + 1;
            } while (v12 != local_118);
        }
        v9 = a1->f0x88_16;
    }
    if (v9 != 0) {
        v23 = 0;
        v24 = 0;
        do {
            sub_1412d8e60(a1, a1->f0x80_64 + v23);
            v24 = v24 + 1;
            v23 = v23 + 112;
        } while (v24 < a1->f0x88_16);
    }
    if ((uint8_t)sub_1412d88b0(*(uint64_u *)&g_14abcd240) != 0) {
        v25 = *(ptr_u *)&g_14abcd240;
        if (v25 != NULL) {
            sub_144077740(v25);
            sub_144d9c130(v25);
        }
        *(uint64_u *)&g_14abcd240 = 0;
    }
    return;
}

void sub_1412d8dd0(void *a1)
{
    sub_1412d8df0(a1); return;
}

void sub_1412d8de0(void *a1, void *a2)
{
    sub_1412d8e20(*(uint64_u *)&g_14abcd240, a2, a1); return;
}

void sub_1412d8df0(uint64_t a1)
{
    sub_1411b37f0(sub_1412d8e10(), a1); return;
}

struct class_14659e650 *sub_1412d8e10(void)
{
    return *(ptr_u *)&g_146dd5230;
}

void sub_1412d8e20(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, "xml", sub_1412d8e10(), a3);
    return;
}

void sub_1412d8e60(struct s_1412d8e60_0 *a1, struct s_1412d8e60_1 *a2)
{
    uint64_t v1, v2, v3, v7;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v16, *v19, *v21, *v23;
    uint32_t v5, v6;
    float v14, v15, v17, v18, v20, v22, v24;

    if (a2->f0x8_16 == 0) {
        return;
    }
    v1 = 152;
    v2 = 0;
    do {
        v3 = a2->f0x0_64 + v1;
        *(uint64_u *)(v3 - 24) = sub_1412d91d0(a1, *(uint64_u *)(v3 - 152));
        v4 = (void *)(v3 - 120);
        v5 = *(uint32_u *)v4;
        if (v5 == 0) {
            v6 = a1->f0x20_32;
            *(uint32_u *)v4 = v6;
            v7 = v6;
        } else {
            v7 = v5;
        }
        v8 = (void *)(v3 - 116);
        if (*(uint32_u *)v8 == 0) {
            *(uint32_u *)v8 = a1->f0x24_32;
        }
        v9 = (void *)(v3 - 112);
        if (*(uint32_u *)v9 == 0) {
            *(uint32_u *)v9 = a1->f0x28_32;
        }
        v10 = (void *)(v3 - 104);
        if ((v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v10 = *(uint128_t *)((void *)a1 + 48);
        }
        v11 = (void *)(v3 - 88);
        if ((v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v11 = *(uint128_t *)((void *)a1 + 64);
        }
        v12 = (void *)(v3 - 72);
        if ((v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v12 = *(uint128_t *)((void *)a1 + 80);
        }
        v13 = (void *)(v3 - 56);
        v14 = *(float_u *)v13;
        if (v14 == -1.0f) {
            v15 = *(float_u *)(v3 - 52);
            if (v15 == -1.0f) {
                *(uint64_u *)v13 = a1->f0x60_64;
            }
        }
        v16 = (void *)(v3 - 48);
        v17 = *(float_u *)v16;
        if (v17 == -1.0f) {
            v18 = *(float_u *)(v3 - 44);
            if (v18 == -1.0f) {
                *(uint64_u *)v16 = a1->f0x68_64;
            }
        }
        v19 = (void *)(v3 - 40);
        v20 = *(float_u *)v19;
        if (v20 == -1.0f) {
            *(uint32_u *)v19 = a1->f0x70_32;
        }
        v21 = (void *)(v3 - 36);
        v22 = *(float_u *)v21;
        if (v22 == -1.0f) {
            *(uint32_u *)v21 = a1->f0x74_32;
        }
        v23 = (void *)(v3 - 32);
        v24 = *(float_u *)v23;
        if (v24 == -1.0f) {
            *(uint32_u *)v23 = a1->f0x78_32;
        }
        *(uint64_u *)(v3 - 16) = sub_1412d9090(a1->f0xa8_64, v7, *(uint64_u *)&g_14a958670);
        *(uint64_u *)(v3 - 8) = sub_1412d9090(a1->f0xa8_64, *(uint32_u *)v8, *(uint64_u *)&g_14a958678);
        *(uint64_u *)v3 = sub_1412d9090(a1->f0xa8_64, *(uint32_u *)v9, *(uint64_u *)&g_14a958670);
        v2 = v2 + 1;
        v1 = v1 + 160;
    } while (v2 < a2->f0x8_16);
    return;
}

uint64_t sub_1412d9090(struct s_144ba8d30_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v7, v8, v11, v17, v18;
    struct s_1414a67c0_0 *v2;
    struct s_1412d9090_35 *v4;
    uint16_t v5, v15;
    void *v6, *v16;
    uint32_t v9, v10, v19, v20;
    bool v12, v21;
    int32_t v13, v14, v22, v23;

    v1 = sub_144ba8d30(a1, a2);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            return v2 != NULL ? (uint64_t)v2 : a3;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v2 = NULL;
        return v2 != NULL ? (uint64_t)v2 : a3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    for (;;) {
        v5 = v4->f0x28_16;
        if (v5 == 0) goto continue_1412d9153;
        v6 = (void *)v4->f0x20_64;
        v7 = (uint32_t)v5 - 1;
        v8 = 0;
        for (;;) {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = *(uint32_u *)(v6 + ((uint64_t)v9 << 2));
            if (v10 == a2) {
                v11 = v9;
                break;
            }
            v12 = v10 < a2;
            v13 = v12 ? (uint32_t)v7 : v9 - 1;
            v14 = v12 ? v9 + 1 : (uint32_t)v8;
            if (v14 > v13) goto continue_1412d9153;
            v7 = (uint32_t)v13;
            v8 = (uint32_t)v14;
        }
    L_b18:
        v2 = *(ptr_u *)(v4->f0x30_64 + (v11 << 3));
        if (v2 == NULL) {
            return v2 != NULL ? (uint64_t)v2 : a3;
        }
        sub_1414a67c0(v2);
        return v2 != NULL ? (uint64_t)v2 : a3;
    continue_1412d9153:
        v4 = (struct s_1412d9090_35 *)v4->f0x10_64;
        if (v4 == NULL) {
            v4 = *(ptr_u *)&g_14ab83b08;
            if (v4 == NULL) {
                v2 = NULL;
                return v2 != NULL ? (uint64_t)v2 : a3;
            }
            v15 = v4->f0x28_16;
            if (v15 == 0) {
                v2 = NULL;
                return v2 != NULL ? (uint64_t)v2 : a3;
            }
            v16 = (void *)v4->f0x20_64;
            v17 = (uint32_t)v15 - 1;
            v18 = 0;
            for (;;) {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = *(uint32_u *)(v16 + ((uint64_t)v19 << 2));
                if (v20 == a2) {
                    v11 = v19;
                    goto L_b18;
                }
                v21 = v20 < a2;
                v22 = v21 ? (uint32_t)v17 : v19 - 1;
                v23 = v21 ? v19 + 1 : (uint32_t)v18;
                if (v23 > v22) {
                    v2 = NULL;
                    return v2 != NULL ? (uint64_t)v2 : a3;
                }
                v17 = (uint32_t)v22;
                v18 = (uint32_t)v23;
            }
        }
    }
}

uint64_t sub_1412d91d0(struct s_1412d91d0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    struct s_1412d91d0_32 *v3;
    struct s_1412d91d0_33 *v4;
    uint64_t local_30;
    uint64_t local_28;

    local_30 = (uint64_t)a2;
    v1 = a1->f0x98_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = *(ptr_u *)(v2 + ((uint64_t)((uint32_t)sub_1413deb10(a2) % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if ((uint32_t)strcmp(a2, v3->f0x0_64) == 0) {
                return v3->f0x8_64;
            }
        }
    }
    v4 = (struct s_1412d91d0_33 *)sub_144f97130(64);
    v4->f0x0_64 = 0;
    v4->f0x8_32 = 0;
    v4->f0x10_64 = 0;
    v4->f0x18_32 = 0;
    *(uint128_u *)((void *)v4 + 32) = 0;
    *(uint128_u *)((void *)v4 + 44) = 0;
    local_28 = (uint64_t)v4;
    sub_1412d9470(v4, a2);
    sub_14574f7e0((void *)a1 + 144, &local_30, &local_28);
    return (uint64_t)v4;
}

void sub_1412d9290(struct s_1412d9290_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144b94fa0_0 *v1, *v3, *v16;
    uint64_t v2, v4, v7, v11, v12, v14, v17;
    struct s_1412d9290_32 *v5;
    struct s_144ba8ed0_1 *v6;
    void *v8;
    uint128_t v9;
    v256_t v10;
    struct s_1412d9400_0 *v13;
    uint16_t v15;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144b94fa0_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 112;
    v3 = (struct s_144b94fa0_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = (void *)v3 + 48;
        v6 = (void *)v1 + 48;
        v7 = v4 * 112;
        for (;;) {
            v8 = (void *)v5 - 48;
            if ((uint64_t)v5 != 48) {
                *(uint64_u *)v8 = 0;
                *(uint32_u *)((void *)v5 - 40) = 0;
                sub_144ba8d60(v8, (void *)v6 - 48);
                v9 = *(uint128_u *)((void *)v6 - 32);
                *(uint128_u *)((void *)v5 - 19) = *(uint128_u *)((void *)v6 - 19);
                *(uint128_u *)((void *)v5 - 32) = v9;
                v5->f0x0_64 = 0;
                v5->f0x8_32 = 0;
                sub_144ba8ed0(v5, v6);
                v10 = *(v256_u *)((void *)v6 + 16);
                *(v256_u *)((void *)v5 + 28) = *(v256_u *)((void *)v6 + 28);
                *(v256_u *)((void *)v5 + 16) = v10;
            }
            v6 = (void *)v6 + 112;
            local_50 = (uint64_t)v6;
            v11 = v7 - 112;
            local_48 = v11;
            if (v7 == 112) break;
            v5 = (void *)v5 + 112;
            v7 = v11;
        }
    }
    if (a3 != a2) {
        v12 = v4 * 112;
        v13 = (void *)v3 + v12;
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                sub_1412d9400(v13);
            }
            v13 = (void *)v13 + 112;
            v14 = v14 - 112;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = v1;
        v17 = (uint64_t)v15 * 112;
        for (;;) {
            sub_144b94fa0(v16);
            if (v17 == 112) break;
            v16 = (void *)v16 + 112;
            v17 = v17 - 112;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_1412d9400_0 *sub_1412d9400(struct s_1412d9400_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3cb851ec3cb851ec;
    *(uint64_u *)((void *)a1 + 24) = 0x3c23d70a3b449ba6;
    a1->f0x20_64 = 0x3f8000003cf5c28f;
    a1->f0x28_32 = 0x3f800000;
    a1->f0x2c_8 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x100000001;
    *(uint64_u *)((void *)a1 + 80) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 88) = 0x40e0000040400000;
    a1->f0x60_64 = 0x3f8000003f000000;
    a1->f0x68_32 = 0x3f800000;
    return a1;
}

void sub_1412d9470(void *a1, void *a2)
{
    uint128_t xmm7;
    uint64_t v1, v2, v10, v16, v28, v29, v31, v32, v34, v43, v44, v47, v50, v52, v54, v58, v60, v67, v68,
        v71, v72, v74, v99, v101, v108, v111, v119, v120, v126, v134, v141, v147, v159, v166, v196, v214,
        v215, v218, v219, v222, v223, v233, v234, v235;
    struct s_14550ab60_2 *v3;
    struct s_1412d9470_32 *v4;
    uint32_t v5, v9, v15, v17, v38, v41, v49, v57, v59, v61, v82, v84, v92, v98, v100, v102, v107, v109,
        v112, v138, v139, v195, v197, v198, v199, v201, v202, v204, v205, v208, v209, v210, v211, v212,
        v213, v216, v217, v220, v221, v224, v225, v226, v227, v228, v230, v231, v232;
    struct s_1412d9470_33 *v6;
    int32_t v7, v11, v14, v42, v56, v88, v95, v97;
    uint128_t v8, v18, v22, v37, v80, v121, v124, v130, v131, v143, v145, v148, v149, v167, v168, v173,
        v175, v176, v193, v194, v207;
    void *v12, *v20, *v26, *v27, *v30, *v33, *v40, *v48, *v62, *v64, *v65, *v70, *v90, *v94, *v103, *v105,
        *v106, *v116, *v117, *v118, *v122, *v127, *v128, *v132, *v133, *v135, *v137, *v146, *v150, *v157,
        *v161, *v203, *v206, *v229;
    uint16_t v13, v23, v25, v63, v85, v86, v91, v93, v104, v110, v114, v125, v129, v136, v140, v142, v144;
    bool v19, v115, v123;
    struct s_1412d9470_34 *v21;
    struct s_1412d9470_36 *v24;
    struct s_1412d9470_37 *v35, *v36, *v53, *v55;
    uint8_t v39, v200;
    struct s_1412d9470_35 *v45, *v46;
    struct s_1412d9470_38 *v51;
    v256_t v66, v69, v73, v75, v76, v77, v78, v79, v81, v163, v164, v165, v169, v170, v171, v172, v174,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192;
    int64_t v83, v87, v89, v96;
    struct s_1412d9470_39 *v113;
    float v151, v152, v153, v154, v155, v156;
    struct s_1412d9470_41 *v158, *v162;
    struct s_140048b50_0 *v160;
    uint8_t local_2f4[28];
    uint32_t local_2d4;
    uint8_t local_2d0[36];
    uint32_t local_2ac;
    uint8_t local_2a8[32];
    uint32_t local_27c;
    uint8_t local_278[32];
    uint8_t local_258[64];
    uint8_t local_218[112];
    uint8_t local_1a8[256];

    *(ptr_u *)&local_2f4[12] = a1;
    sub_14574f880(sub_140643cd0(), local_1a8);
    v1 = strlen(local_1a8);
    sub_1401bd1f0(local_278, local_1a8, (uint32_t)v1);
    if (a2 != NULL) {
        sub_141a66930(local_278, a2, (uint32_t)strlen(a2));
    }
    v2 = *(uint64_u *)local_278;
    v3 = (struct s_14550ab60_2 *)sub_141972d70(*(int8_t *)&local_278[15] < 0 ? (uint64_t)local_278 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (v3 == NULL) {
        sub_1403c9020(local_278);
        return;
    }
    sub_14550ab60(local_218, 100, v3);
    sub_1412da520(local_218, "%d", &local_2ac);
    v4 = *(ptr_u *)&local_2f4[12];
    v5 = local_2ac;
    v6 = (void *)v4 + 48;
    if (v5 <= v4->f0x3a_16) {
        v7 = v5;
    } else {
        sub_1412da9b0(v6, v5, v4->f0x38_16);
        v4 = *(ptr_u *)&local_2f4[12];
        v7 = local_2ac;
    }
    v4->f0x38_16 = v5;
    *(ptr_u *)&local_2d0[24] = v3;
    *(uint8_t *)&local_2a8[23] = 0;
    *(uint8_t *)&local_258[23] = 0;
    *(uint128_t *)local_2a8 = 0;
    *(uint32_u *)&local_2a8[16] = 0;
    *(ptr_u *)&local_2a8[24] = v4;
    *(uint128_t *)local_258 = 0;
    *(uint32_u *)&local_258[16] = 0;
    *(ptr_u *)&local_258[24] = v4;
    if (v7 >= 1) {
        v8 = v_eq32x4(xmm7, xmm7);
        *(ptr_u *)&local_278[24] = v6;
        *(v256_u *)&local_258[32] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v9 = 0;
        do {
            *(uint32_u *)&local_2f4[20] = v9;
            v10 = ((uint32_t)((uint64_t)(uint16_t)v9 * 5) << 3) + v6->f0x0_64;
            sub_14550ab60(local_218, 100, v3);
            sub_1412da520(local_218, "%d", local_2f4);
            v11 = *(uint32_u *)local_2f4;
            if (v11 == 0) {
                *(uint64_u *)&local_2d0[16] = 0;
                v12 = NULL;
                v13 = 0;
                v14 = 0;
                v15 = 0xffffffff;
            } else {
                *(uint64_u *)&local_2d0[16] = v11;
                v12 = (void *)sub_144d9c140(2, (int64_t)v11 << 1);
                if (*(uint32_u *)local_2f4 == 0) {
                    v13 = 0;
                    v14 = 0;
                    v15 = 0xffffffff;
                } else {
                    v16 = 0;
                    v17 = *(uint32_u *)&local_2a8[8];
                    do {
                        sub_14550ab60(local_218, 100, v3);
                        sub_1412da520(local_218, "%f\t%f", &local_2d4, &local_27c);
                        v18 = v_fmul32x4(v_shuffle32x4((uint128_t)local_2d4, (uint128_t)local_27c, 0, 4, 2, 3), u128(0x3b0040203b004020, 0x3b0040203b004020));
                        *(uint64_u *)local_2d0 = v18;
                        v19 = v17 == 0;
                        if (!v19) {
                            v20 = *(ptr_u *)local_2a8;
                            v21 = *(ptr_u *)(v20 + ((uint64_t)((uint32_t)sub_144dd1900(local_2d0, 8, 0) % v17) << 3));
                            for (; v21 != NULL; v21 = v21->f0x10_64) {
                                v22 = v_fcmp_oeq32x4(v18, (uint128_t)v21->f0x0_64);
                                if ((~v_shuffle32x4(v22, v22, 0, 0, 5, 5) & v8 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                    v23 = v21->f0x8_16;
                                    goto continue_b20;
                                }
                            }
                        }
                        v24 = *(ptr_u *)&local_2a8[24];
                        v25 = v24->f0x18_16;
                        v26 = (void *)v24->f0x10_64;
                        if (v25 == v24->f0x1a_16) {
                            *(uint64_u *)&local_2f4[4] = v25;
                            v27 = (void *)sub_144d9c140(4, ((uint64_t)v25 << 3) + 128);
                            if (v25 != 0) {
                                v28 = (uint32_t)*(uint64_u *)&local_2f4[4] << 3;
                                v29 = 0;
                                do {
                                    v30 = v27 + v29;
                                    if (v30 != NULL) {
                                        *(uint64_u *)v30 = *(uint64_u *)(v26 + v29);
                                    }
                                    v29 = v29 + 8;
                                } while (v28 != v29);
                            }
                            if (v26 != NULL) {
                                sub_144d9c130(v26);
                            }
                            v24->f0x1a_16 = (uint32_t)*(uint64_u *)&local_2f4[4] + 16;
                            v24->f0x10_64 = (uint64_t)v27;
                            v31 = v24->f0x18_16;
                            v26 = v27;
                        } else {
                            v31 = v25;
                        }
                        v24->f0x18_16 = v31 + 1;
                        *(uint64_u *)(v26 + ((uint64_t)(uint16_t)v31 << 3)) = v18;
                        if (v19) {
                            sub_141922710(local_2a8);
                            v17 = *(uint32_u *)&local_2a8[8];
                        }
                        *(uint64_u *)local_2d0 = v18;
                        v32 = sub_144dd1900(local_2d0, 8, 0);
                        v33 = *(ptr_u *)local_2a8;
                        v34 = (uint32_t)v32 % v17;
                        v35 = *(ptr_u *)(v33 + (v34 << 3));
                        v36 = v35;
                        while (v36 != NULL) {
                            v37 = v_fcmp_oeq32x4(v18, (uint128_t)v36->f0x0_64);
                            if ((~v_shuffle32x4(v37, v37, 0, 0, 5, 5) & v8 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                v3 = *(ptr_u *)&local_2d0[24];
                                v36->f0x8_16 = v25;
                                v23 = v25;
                                goto continue_b20;
                            }
                            v36 = (struct s_1412d9470_37 *)v36->f0x10_64;
                        }
                        v38 = *(uint32_u *)&local_2a8[16] + 1;
                        *(uint32_u *)&local_2a8[16] = v38;
                        if (v38 == v17) {
                            v39 = *(uint8_t *)&local_2a8[23];
                            *(ptr_u *)&local_2f4[4] = v33;
                            if (v39 == 0) {
                                v40 = *(ptr_u *)&local_2f4[4];
                                v41 = v17;
                                v33 = v40;
                            } else {
                                v42 = (uint32_t)sub_1400f6200(v17);
                                *(uint32_u *)&local_2d0[32] = v42;
                                v43 = (uint64_t)(uint32_t)v42 << 3;
                                v40 = (void *)sub_144f97130(v42 < 0 ? 0xffffffffffffffff : v43);
                                memset(v40, 0, v43);
                                *(uint64_u *)&local_278[16] = v17;
                                v44 = 0;
                                do {
                                    v45 = *(ptr_u *)(*(uint64_u *)&local_2f4[4] + (v44 << 3));
                                    while (v45 != NULL) {
                                        v46 = (struct s_1412d9470_35 *)v45->f0x10_64;
                                        v47 = sub_144dd1900(v45, 8, 0);
                                        v48 = v40 + ((uint64_t)((uint32_t)v47 % *(uint32_u *)&local_2d0[32]) << 3);
                                        v45->f0x10_64 = *(uint64_u *)v48;
                                        *(ptr_u *)v48 = v45;
                                        v45 = v46;
                                    }
                                    v44 = v44 + 1;
                                } while (v44 != *(uint64_u *)&local_278[16]);
                                v49 = *(uint32_u *)&local_2d0[32];
                                v50 = *(uint64_u *)&local_2f4[4];
                                *(uint32_u *)&local_2a8[8] = v49;
                                if (v50 != 0) {
                                    sub_144d9c130(v50);
                                }
                                *(ptr_u *)local_2a8 = v40;
                                v41 = v49;
                                v33 = v40;
                                v17 = v49;
                            }
                            *(uint64_u *)local_2d0 = v18;
                            v34 = (uint32_t)sub_144dd1900(local_2d0, 8, 0) % v41;
                            v35 = *(ptr_u *)(v40 + (v34 << 3));
                        }
                        v51 = (struct s_1412d9470_38 *)sub_144f97130(24);
                        if (v51 == NULL) {
                            v52 = v34 << 3;
                            *(ptr_u *)(v33 + v52) = v51;
                            v53 = *(ptr_u *)(*(uint64_u *)local_2a8 + v52);
                            v3 = *(ptr_u *)&local_2d0[24];
                            v53->f0x8_16 = v25;
                            v23 = v25;
                        } else {
                            v51->f0x0_64 = v18;
                            v51->f0x8_16 = 0;
                            v51->f0x10_64 = (uint64_t)v35;
                            v54 = v34 << 3;
                            *(ptr_u *)(v33 + v54) = v51;
                            v55 = *(ptr_u *)(*(uint64_u *)local_2a8 + v54);
                            v3 = *(ptr_u *)&local_2d0[24];
                            v55->f0x8_16 = v25;
                            v23 = v25;
                        }
                    continue_b20:
                        *(uint16_u *)(v12 + (v16 << 1)) = v23;
                        v16 = v16 + 1;
                        v56 = *(uint32_u *)local_2f4;
                    } while (v16 != (uint32_t)v56);
                    v15 = v56 - 1;
                    if (v56 < 1) {
                        v13 = 0;
                        v14 = v56;
                    } else {
                        v57 = v15;
                        v58 = 0;
                        v59 = 0;
                        do {
                            v60 = v58 + 1;
                            v61 = v59 + (*(uint16_u *)(v12 + ((uint64_t)v57 << 1)) != *(uint16_u *)(v12 + (v58 << 1)));
                            v57 = v58;
                            v58 = v60;
                            v59 = v61;
                        } while (v16 != v58);
                        v62 = (void *)(v10 + 10);
                        if (v61 <= *(uint16_u *)v62) {
                            v13 = v61;
                            v14 = v56;
                        } else {
                            v63 = *(uint16_u *)(v10 + 8);
                            v64 = *(ptr_u *)v10;
                            v65 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                            if (v63 != 0) {
                                memcpy(v65, v64, (uint64_t)v63 << 2);
                            }
                            v66 = *(v256_u *)&local_258[32];
                            if (v61 != v63) {
                                v67 = v61 - (uint64_t)v63 + 0x3fffffffffffffff;
                                v68 = v67 & 0x3fffffffffffffff;
                                v69 = or256(v66, v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0));
                                v70 = v65 + ((uint64_t)v63 << 2);
                                v71 = 0;
                                do {
                                    v72 = (uint64_t)v70 + 16;
                                    v73 = v_eq32x8(zext256_64(v72), zext256_64(v72));
                                    v74 = v71 + 8;
                                    v75 = v_shuffle64x4(zext256_64(v71), zext256_64(v71), 0, 0, 0, 0);
                                    v76 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 24), (uint128_t)((uint64_t)v70 + 28), 0, 2), v_shuffle64x2((uint128_t)v72, (uint128_t)((uint64_t)v70 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 8), (uint128_t)((uint64_t)v70 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v77 = xor256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), v73);
                                    v78 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v66, or256(v75, *(v256_u *)&g_145f437a0)), v69)), v_truncsats32to16x8(v_sgt64x4(xor256(v66, or256(v75, *(v256_u *)&g_145f43780)), v69)));
                                    v79 = xor256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), v73);
                                    v80 = (((uint128_t)v_truncsats32to16x4(extract128_256(v79, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v79))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v77, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v77)));
                                    v81 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v80, v80, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v70,   trunc128_256(v81),   0,   extract128_256(v81, 128),   0);
                                    v70 = v70 + 32;
                                    v71 = v74;
                                } while (v68 - ((uint32_t)v67 & 7) + 8 != v71);
                            }
                            if (v64 != NULL) {
                                sub_144d9c130(v64);
                            }
                            *(uint16_u *)v62 = v61;
                            *(ptr_u *)v10 = v65;
                            v82 = *(uint32_u *)local_2f4;
                            v13 = v61;
                            v14 = v82;
                            v15 = v82 - 1;
                            v3 = *(ptr_u *)&local_2d0[24];
                        }
                    }
                }
            }
            *(uint16_u *)(v10 + 8) = v13;
            if (v14 >= 1) {
                v83 = 0;
                v84 = 0;
                do {
                    v85 = *(uint16_u *)(v12 + (v83 << 1));
                    v86 = *(uint16_u *)(v12 + ((uint64_t)v15 << 1));
                    if (v86 != v85) {
                        sub_1412da580(local_258, local_2d0, v86, v85, (uint16_t)*(uint32_u *)&local_2f4[20]);
                        *(uint32_u *)(*(uint64_u *)v10 + ((uint64_t)v84 << 2)) = *(uint32_u *)local_2d0;
                        v14 = *(uint32_u *)local_2f4;
                        v84 = v84 + 1;
                    }
                    v87 = v83 + 1;
                    v15 = v83;
                    v83 = v87;
                } while (v83 < v14);
            }
            sub_14550ab60(local_218, 100, v3);
            sub_1412da520(local_218, "%d", local_2d0);
            sub_14550ab60(local_218, 100, v3);
            sub_1412da520(local_218, "%d", local_2f4);
            v88 = *(uint32_u *)local_2f4;
            if (v88 == 0) {
                v89 = 0;
                v90 = NULL;
                v91 = 0;
                v92 = v89 - 1;
                v93 = 0;
                v94 = (void *)(v10 + 16);
            } else {
                v90 = (void *)sub_144d9c140(2, (int64_t)v88 << 1);
                v95 = *(uint32_u *)local_2f4;
                if (v95 < 1) {
                    v89 = (uint32_t)v95;
                    v91 = v88;
                    v92 = v89 - 1;
                    v93 = 0;
                    v94 = (void *)(v10 + 16);
                } else {
                    *(uint64_u *)&local_2f4[4] = v88;
                    v96 = 0;
                    do {
                        sub_14550ab60(local_218, 100, v3);
                        sub_1412da520(local_218, "%d", &local_2d4);
                        *(uint16_u *)(v90 + (v96 << 1)) = *(uint16_u *)(v12 + ((uint64_t)local_2d4 << 1));
                        v96 = v96 + 1;
                        v97 = *(uint32_u *)local_2f4;
                    } while (v96 < v97);
                    v92 = v97 - 1;
                    if (v97 < 1) {
                        v89 = v97;
                        v91 = *(uint64_u *)&local_2f4[4];
                        v93 = 0;
                        v94 = (void *)(v10 + 16);
                    } else {
                        v98 = v92;
                        v99 = 0;
                        v100 = 0;
                        do {
                            v101 = v99 + 1;
                            v102 = v100 + (*(uint16_u *)(v90 + ((uint64_t)v98 << 1)) != *(uint16_u *)(v90 + (v99 << 1)));
                            v98 = v99;
                            v99 = v101;
                            v100 = v102;
                        } while ((uint64_t)v97 != v99);
                        v103 = (void *)(v10 + 26);
                        v94 = (void *)(v10 + 16);
                        if (v102 <= *(uint16_u *)v103) {
                            v89 = v97;
                        } else {
                            v104 = *(uint16_u *)(v10 + 24);
                            v105 = *(ptr_u *)v94;
                            v106 = (void *)sub_144d9c140(2, v102 << 1);
                            if (v104 != 0) {
                                memcpy(v106, v105, (uint32_t)v104 << 1);
                            }
                            if (v105 != NULL) {
                                sub_144d9c130(v105);
                            }
                            *(uint16_u *)v103 = v102;
                            *(ptr_u *)v94 = v106;
                            v107 = *(uint32_u *)local_2f4;
                            v89 = v107;
                            v92 = v107 - 1;
                        }
                        v93 = v102;
                        v91 = *(uint64_u *)&local_2f4[4];
                    }
                }
            }
            *(uint16_u *)(v10 + 24) = v93;
            if ((int32_t)v89 >= 1) {
                v108 = 0;
                v109 = 0;
                do {
                    v110 = *(uint16_u *)(v90 + (v108 << 1));
                    if (*(uint16_u *)(v90 + ((uint64_t)v92 << 1)) != v110) {
                        *(uint16_u *)(*(uint64_u *)v94 + ((uint64_t)v109 << 1)) = v110;
                        v109 = v109 + 1;
                    }
                    v111 = v108 + 1;
                    v92 = v108;
                    v108 = v111;
                } while ((uint32_t)v89 != v108);
            }
            if (v90 != NULL && v91 != 0) {
                sub_144d9c130(v90);
            }
            v3 = *(ptr_u *)&local_2d0[24];
            if (v12 != NULL && *(uint16_u *)&local_2d0[16] != 0) {
                sub_144d9c130(v12);
            }
            v6 = *(ptr_u *)&local_278[24];
            v112 = *(uint32_u *)&local_2f4[20] + 1;
            v9 = v112;
        } while ((int32_t)local_2ac > (uint16_t)v9);
    }
    v113 = *(ptr_u *)&local_2f4[12];
    v114 = v113->f0x18_16;
    *(uint64_u *)local_2d0 = 0;
    sub_14550abd0(local_2d0, v114);
    v115 = v114 == 0;
    if (v115) {
        v116 = NULL;
    } else {
        v116 = (void *)sub_144d9c140(4, (uint64_t)v114 << 3);
        v117 = (void *)v113->f0x10_64;
        v118 = *(ptr_u *)local_2d0;
        v119 = 0;
        do {
            v120 = v119 << 3;
            v121 = *(uint64_u *)(v117 + v120);
            v122 = v118 + ((uint64_t)((uint32_t)v119 >> 5) << 2);
            v123 = (v_fcmp_oeq32x4(v_shuffle32x4(v121, v121, 0, 0, 5, 5), u128(0x3f80000000000000, 0x3f80000000000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            v124 = *(uint32_u *)(g_146184a50 + ((uint64_t)v123 << 2));
            *(uint32_u *)v122 = (*(uint32_u *)v122 & ~((uint32_t)1 << ((uint32_t)v119 & 0x1f))) | (-(int32_t)v123 & ((uint32_t)1 << ((uint8_t)v119 & 0x1f)));
            *(uint64_u *)(v116 + v120) = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fadd32x4(v121, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v119 = v119 + 1;
        } while (v114 != v119);
    }
    v125 = *(uint16_u *)&local_2d0[8];
    *(uint64_u *)&local_2d0[16] = v125;
    if (v125 == 0) {
        *(uint64_u *)&local_2f4[20] = 0;
    } else {
        v126 = (uint64_t)v125 << 2;
        v127 = (void *)sub_144f97130(v126);
        v128 = *(ptr_u *)local_2d0;
        *(ptr_u *)&local_2f4[20] = v127;
        memcpy(v127, v128, v126);
    }
    v129 = *(uint16_u *)(*(uint64_u *)&local_2f4[12] + 56);
    if (v129 == 0) {
        v130 = __clobbered_xmm5;
        v131 = __clobbered_ymm5h;
    } else {
        v132 = (void *)v6->f0x0_64;
        v133 = *(ptr_u *)local_2d0;
        v134 = 0;
        v130 = __clobbered_xmm5;
        v131 = __clobbered_ymm5h;
        do {
            v135 = v132 + v134 * 40;
            v136 = *(uint16_u *)(v135 + 24);
            v137 = *(ptr_u *)(v135 + 16);
            v138 = 0;
            do {
                v139 = v138 + 1;
                v140 = *(uint16_u *)(v137 + ((uint64_t)(v138 % v136) << 1));
                v141 = v139 % v136;
                v142 = *(uint16_u *)(v137 + ((uint64_t)((v138 + 2) % v136) << 1));
                if (!(((*(uint32_u *)(v133 + ((uint64_t)((uint32_t)v140 >> 5) << 2)) >> ((uint32_t)v140 & 0x1f)) & 1) ^ ((*(uint32_u *)(v133 + ((uint64_t)((uint32_t)v142 >> 5) << 2)) >> ((uint32_t)v142 & 0x1f)) & 1))) goto continue_b98;
                v143 = *(uint64_u *)(v116 + ((uint64_t)v140 << 3));
                v144 = *(uint16_u *)(v137 + (v141 << 1));
                v145 = v_fsub32x4((uint128_t)*(uint64_u *)(v116 + ((uint64_t)v142 << 3)), v143);
                v146 = v116 + ((uint64_t)v144 << 3);
                v147 = *(uint64_u *)v146;
                v130 = v_fsub32x4((uint128_t)v147, v143);
                v148 = v_fmul32x4(v130, v_shuffle32x4(v145, v145, 1, 0, 6, 7));
                if (!(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) > -1e-6f)) {
                    v131 = 0;
                } else {
                    v149 = v_fmul32x4(v145, v145);
                    v150 = *(ptr_u *)&local_2f4[20];
                    v151 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)));
                    v152 = as_f32(rsqrtss(as_u32(v151)));
                    v153 = v152 * -0.5f * f32_fma(v152, v152 * v151, -3.0f);
                    v154 = as_f32((uint32_t)v_shuffle32x4(v145, v145, 1, 1, 3, 3)) * v153;
                    v155 = v153 * as_f32((uint32_t)v145 ^ 0x80000000);
                    v156 = f32_fma(v154, as_f32((uint32_t)v130), v155 * as_f32((uint32_t)v_shuffle32x4(v130, v130, 1, 1, 3, 3)));
                    *(float_u *)v146 = f32_fma(-v156, v154, as_f32((uint32_t)v147));
                    *(float_u *)(v146 + 4) = f32_fma(-v155, v156, as_f32((uint32_t)(v147 >> 32)));
                    v157 = v150 + ((uint64_t)((uint32_t)v144 >> 5) << 2);
                    *(uint32_u *)v157 = *(uint32_u *)v157 | ((uint32_t)1 << ((uint8_t)v144 & 0x1f));
                    v131 = 0;
                }
            continue_b98:
                v138 = v139;
            } while ((uint32_t)((uint64_t)v136 + 1) != v138);
            v134 = v134 + 1;
        } while (v134 != v129);
    }
    v158 = *(ptr_u *)&local_2f4[12];
    v159 = *(uint64_u *)&local_2d0[16];
    v160 = *(ptr_u *)&local_2d0[24];
    v161 = *(ptr_u *)&local_2f4[20];
    if (v159 == 0) {
        v162 = v158;
    } else {
        v163 = concat256_128(v131, v130);
        v164 = zext256_64(v159 - 1);
        v165 = xor256(v_shuffle64x4(v164, v164, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v166 = 0;
        v167 = 0;
        v168 = 0;
        do {
            v169 = v_shuffle64x4(zext256_64(v166), zext256_64(v166), 0, 0, 0, 0);
            v170 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v169, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v169, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v165)));
            v171 = v_shuffle64x4(v170, v170, 0, 2, 1, 3);
            v172 = xor256(v171, v_eq32x8(v163, v163));
            v173 = ((uint128_t)v_truncsats32to16x4(extract128_256(v172, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v172));
            v174 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v173, v173, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v166,   v161,   trunc128_256(v174),   extract128_256(v174, 128),   &v175,   &v176);
            v166 = v166 + 8;
            v177 = concat256_128(v175, v176);
            v178 = and256(v177, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v179 = and256(v_lshr16x16(v177, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v180 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v179, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v179))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v178, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v178))));
            v181 = v_shuffle32x8(v180, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v182 = v_shuffle32x8(v180, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v183 = or256(v_subsatu8x32(v181, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v181));
            v184 = v_add16x16(and256(v183, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v183, 8));
            v185 = v_add32x8(and256(v184, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v184, 16));
            v186 = or256(v_subsatu8x32(v182, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v182));
            v187 = v_add16x16(and256(v186, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v186, 8));
            v188 = v_add32x8(and256(v187, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v187, 16));
            v189 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v185, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v185, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v188, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v188, 32))));
            v190 = concat256_128(v168, v167);
            v191 = v_add32x8(v_shuffle64x4(v189, v189, 0, 2, 1, 3), v190);
            v167 = trunc128_256(v191);
            v168 = extract128_256(v191, 128);
        } while (((uint32_t)(v159 + 7) & 0xfffffff8) != v166);
        v192 = v_select32x8(v_shuffle64x4(v171, v171, 0, 2, 1, 3), v190, v191);
        v193 = v_add32x4(v_shuffle32x4(extract128_256(v192, 128), trunc128_256(v192), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v192, 128), trunc128_256(v192), 1, 3, 5, 7));
        v194 = v_add32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = v_add32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        if (v158->f0x20_32 * 1392 / 100 >= v195) {
            v162 = v158;
        } else {
            sub_1412daab0((void *)v158 + 32, v195);
            v162 = *(ptr_u *)&local_2f4[12];
        }
    }
    if (v115) {
        if (v161 != NULL) {
            sub_144d9c130(v161);
        }
    } else {
        v196 = 0;
        do {
            if (!((*(uint32_u *)(v161 + ((uint64_t)((uint32_t)v196 >> 5) << 2)) >> ((uint32_t)v196 & 0x1f)) & 1)) goto continue_b110;
            v197 = (uint32_t)(uint16_t)v196 * 0x85ebca6b;
            v198 = ((v197 >> 13) ^ v197) * 0xc2b2ae35;
            v199 = (v198 >> 16) ^ v198;
            v200 = (uint8_t)v199 & 0x7f;
            for (;;) {
                v201 = v158->f0x20_32;
                if (v201 == 0) {
                    v202 = 0;
                } else {
                    v203 = (void *)v162->f0x28_64;
                    v204 = v201 - 1;
                    v205 = (v199 >> 7) & v204;
                    for (;;) {
                        v206 = v203 + (uint64_t)v205 * 208;
                        v207 = *(uint128_t *)v206;
                        v208 = movemask8x16(v_eq8x16(v207, v_shuffle8x16((uint128_t)v200, (uint128_t)v200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v208 != 0) {
                            *(ptr_u *)&local_2d0[16] = v206 + 16;
                            v209 = (uint16_t)v208;
                            for (;;) {
                                v210 = ctz32(v209);
                                if (*(uint16_u *)(*(uint64_u *)&local_2d0[16] + (uint64_t)v210 * 12) == (uint16_t)v196) {
                                    v211 = v201 << 4;
                                    v212 = v210 | (v205 << 4);
                                    if (v212 == v211) {
                                        v213 = v211;
                                        v214 = v213 >> 4;
                                        v215 = v213 & 0xf;
                                        v161 = *(ptr_u *)&local_2f4[20];
                                        v162 = *(ptr_u *)&local_2f4[12];
                                        *(uint64_u *)(v203 + v214 * 208 + v215 * 12 + 20) = *(uint64_u *)(v116 + (v196 << 3));
                                        goto continue_b110;
                                    }
                                    v216 = v212;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v203 + (uint64_t)(v216 >> 4) * 208 + (v216 & 0xf)))) goto continue_1412da2eb;
                                        v217 = v216;
                                        v218 = v217 >> 4;
                                        v219 = v217 & 0xf;
                                        v161 = *(ptr_u *)&local_2f4[20];
                                        v162 = *(ptr_u *)&local_2f4[12];
                                        *(uint64_u *)(v203 + v218 * 208 + v219 * 12 + 20) = *(uint64_u *)(v116 + (v196 << 3));
                                        goto continue_b110;
                                    continue_1412da2eb:
                                        v220 = v216 + 1;
                                        v216 = v220;
                                    } while (v211 != v216);
                                    v221 = v211;
                                    v222 = v221 >> 4;
                                    v223 = v221 & 0xf;
                                    v161 = *(ptr_u *)&local_2f4[20];
                                    v162 = *(ptr_u *)&local_2f4[12];
                                    *(uint64_u *)(v203 + v222 * 208 + v223 * 12 + 20) = *(uint64_u *)(v116 + (v196 << 3));
                                    goto continue_b110;
                                }
                                v224 = (v209 - 1) & v209;
                                if (v224 == 0) {
                                    v161 = *(ptr_u *)&local_2f4[20];
                                    break;
                                }
                                v209 = v224;
                            }
                        }
                        v225 = movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0));
                        if (v225 != 0) break;
                        v205 = (v205 + 1) & v204;
                    }
                    v162 = *(ptr_u *)&local_2f4[12];
                    v226 = v162->f0x24_32;
                    if (v226 != v201 * 1392 / 100) break;
                    v202 = v226;
                }
                sub_1412daab0((void *)v158 + 32, v202 << 1);
                v162 = *(ptr_u *)&local_2f4[12];
            }
            v227 = ctz32(v225);
            *(uint8_t *)(v206 + v227) = v200;
            v162->f0x24_32 = v162->f0x24_32 + 1;
            v228 = (v205 << 4) | v227;
            v229 = (void *)v162->f0x28_64;
            v230 = v162->f0x20_32 << 4;
            if (v228 == v230) {
                v231 = v228;
            } else {
                v231 = v228;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v229 + (uint64_t)(v231 >> 4) * 208 + (v231 & 0xf)))) break;
                    v232 = v231 + 1;
                    if (v230 == v232) {
                        v231 = v230;
                        break;
                    }
                    v231 = v232;
                }
            }
            v233 = v231 & 0xf;
            v234 = v231 >> 4;
            *(uint16_u *)(v229 + v234 * 208 + v233 * 12 + 16) = v196;
            *(uint64_u *)(v229 + v234 * 208 + v233 * 12 + 20) = *(uint64_u *)(v116 + (v196 << 3));
        continue_b110:
            v196 = v196 + 1;
        } while (v196 != v114);
        sub_144d9c130(v161);
        v160 = *(ptr_u *)&local_2d0[24];
        if (v116 != NULL) {
            sub_144d9c130(v116);
        }
    }
    v235 = *(uint64_u *)local_2d0;
    if (v235 != 0) {
        sub_144d9c130(v235);
    }
    sub_1412da940(local_258);
    sub_141b9c880(local_2a8);
    sub_140048b50(v160);
    sub_1403c9020(local_278);
    return;
}

int32_t sub_1412da520(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    uint64_t local_20;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_20 = (uint64_t)shadow_2;
    v1 = sub_1412da570();
    return __stdio_common_vsscanf(*(uint64_u *)v1, a1, 0xffffffffffffffff, a2, 0, shadow_2);
}

uint64_t sub_1412da570(void)
{
    return (uint64_t)&g_14a95dd80;
}

void sub_1412da580(struct s_1412da580_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1, v3, v15;
    uint32_t v2, v4, v6, v8, v11, v13, v22;
    struct s_1412da580_32 *v5;
    uint64_t v7, v9, v12, v17, v19, v23;
    uint8_t v10;
    struct s_1412da580_33 *v14;
    void *v16, *v18;
    v256_t v20, v21;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a5;
    v2 = a1->f0x8_32;
    v3 = (uint16_t)a3 < (uint16_t)a4 ? a3 : a4;
    v4 = (uint16_t)a3 > (uint16_t)a4 ? a3 : a4;
    if (v2 != 0) {
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)((v3 | (v4 << 16)) % v2) << 3));
        for (;;) {
            if (v5 == NULL) break;
            if (v3 != v5->f0x0_16 || (uint16_t)v4 != v5->f0x2_16) goto continue_1412da5ee;
            v6 = v5->f0x4_32;
            v7 = *(uint64_u *)a1->f0x18_64 + ((uint64_t)(uint16_t)v6 << 3);
            v8 = ~v6;
            if (*(uint16_u *)(v7 + ((uint64_t)(v6 >> 31) << 1) + 4) == 0xffff) {
                v9 = v8 >> 31;
                v10 = *(uint16_u *)(v7 + (v9 << 1) + 4) == 0xffff;
            } else {
                v10 = 0;
            }
            if (*(uint16_u *)(v7 + ((uint64_t)(v8 >> 31) << 1) + 4) != 0xffff) {
                v11 = v6 + 0x80000000;
            } else {
                v11 = v6;
            }
            if (v10 != 0) {
                v12 = v11 >> 31;
                if (*(uint16_u *)(v7 + (v12 << 1)) != (uint16_t)a3 || *(uint16_u *)(v7 + ((uint64_t)(~v11 >> 31) << 1)) != (uint16_t)a4) {
                    v13 = v6 + 0x80000000;
                    v12 = v13 >> 31;
                    v11 = v13;
                }
                *(uint16_u *)(v7 + (v12 << 1) + 4) = v1;
            } else {
                *(uint16_u *)(v7 + ((uint64_t)(~v11 >> 31) << 1) + 4) = v1;
                v11 = v11 + 0x80000000;
            }
            *(uint32_u *)a2 = v11;
            return;
        continue_1412da5ee:
            v5 = (struct s_1412da580_32 *)v5->f0x8_64;
        }
    }
    v14 = (struct s_1412da580_33 *)a1->f0x18_64;
    v15 = v14->f0x8_16;
    *(uint32_u *)a2 = v15;
    v16 = (void *)v14->f0x0_64;
    if (v15 == v14->f0xa_16) {
        local_50 = (uint64_t)a1;
        v17 = (uint64_t)v15 << 3;
        v18 = (void *)sub_144d9c140(2, v17 + 128);
        *(uint64_u *)local_58 = v17;
        memcpy(v18, v16, v17);
        v19 = *(uint64_u *)local_58 + (uint64_t)v18;
        if (v18 != NULL) {
            *(uint64_u *)v19 = 0xffffffffffffffff;
        }
        v20 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
        v21 = v_eq32x8(v20, v20);
        v22 = (uint64_t)v15 + 16;
        *(v256_u *)(v19 + 96) = v21;
        *(v256_u *)(v19 + 72) = v21;
        *(v256_u *)(v19 + 40) = v21;
        *(v256_u *)(v19 + 8) = v21;
        if (v16 != NULL) {
            *(uint32_u *)local_58 = v22;
            sub_144d9c130(v16);
            v22 = *(uint32_u *)local_58;
        }
        v14->f0xa_16 = v22;
        v14->f0x0_64 = (uint64_t)v18;
        v23 = v14->f0x8_16;
        v16 = v18;
        a1 = (struct s_1412da580_0 *)local_50;
    } else {
        v23 = v15;
    }
    v14->f0x8_16 = v23 + 1;
    *(uint64_u *)(v16 + ((uint64_t)(uint16_t)v23 << 3)) = (uint16_t)a3 | ((a4 << 16) | ((uint64_t)a5 << 32)) | 0xffff000000000000;
    *(uint16_u *)local_44 = v3;
    *(uint16_u *)&local_44[2] = v4;
    *(uint32_u *)sub_1412da7e0(a1, local_44) = v15;
    return;
}

void *sub_1412da7e0(struct s_1412da7e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v10, v16;
    uint64_t v4, v11, v12, v18;
    void *v5, *v9, *v15;
    struct s_1412da7e0_32 *v6, *v7;
    struct s_1412da7e0_34 *v13, *v14;
    struct s_1412da7e0_33 *v17;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % v2;
    v5 = (void *)a1->f0x0_64;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    v7 = v6;
    while (v7 != NULL) {
        if (v7->f0x0_16 == (uint16_t)v3 && v7->f0x2_16 == (uint16_t)(v3 >> 16)) {
            return (void *)v7 + 4;
        }
        v7 = (struct s_1412da7e0_32 *)v7->f0x8_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == v2) {
        if (a1->f0x17_8 == 0) {
            v9 = v5;
        } else {
            v10 = (uint32_t)sub_1400f6200(v2);
            v11 = (uint64_t)v10 << 3;
            v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
            memset(v9, 0, v11);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v5 + (v12 << 3));
                while (v13 != NULL) {
                    v14 = (struct s_1412da7e0_34 *)v13->f0x8_64;
                    v15 = v9 + ((uint64_t)(v13->f0x0_32 % v10) << 3);
                    v13->f0x8_64 = *(uint64_u *)v15;
                    *(ptr_u *)v15 = v13;
                    v13 = v14;
                }
                v12 = v12 + 1;
            } while (v12 != v2);
            a1->f0x8_32 = v10;
            if (v5 == NULL) {
                v16 = v10;
            } else {
                sub_144d9c130(v5);
                v16 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v9;
            v2 = v16;
            v5 = v9;
        }
        v4 = *(uint32_u *)a2 % v2;
        v6 = *(ptr_u *)(v9 + (v4 << 3));
    }
    v17 = (struct s_1412da7e0_33 *)sub_144f97130(16);
    if (v17 != NULL) {
        v17->f0x0_32 = *(uint32_u *)a2;
        v17->f0x4_32 = 0;
        v17->f0x8_64 = (uint64_t)v6;
    }
    v18 = v4 << 3;
    *(ptr_u *)(v5 + v18) = v17;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v18) + 4);
}

int32_t sub_1412da940(struct s_1412da940_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1412da940_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1412da940_32 *)v4->f0x8_64;
                sub_144d9c130(v4);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

void sub_1412da9b0(struct s_1412da9b0_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v12, v14;
    void *v2, *v7, *v8, *v9, *v10, *v11;
    struct s_1412da9b0_32 *v13;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v10 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v10;
                v11 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)(v7 + 32) = *(uint8_t *)(v8 + 32);
            }
            v6 = v6 + 40;
            if ((v5 << 3) + (v5 << 5) == v6) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v12 = (v5 << 3) + (v5 << 5);
        v13 = (struct s_1412da9b0_32 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_64 = 0;
                v13->f0x8_32 = 0;
                v13->f0x10_64 = 0;
                v13->f0x18_32 = 0;
                v13->f0x20_8 = 0;
            }
            v13 = (void *)v13 + 40;
            v14 = v14 - 40;
        } while (v14 != 0);
    }
    sub_14574f900(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

void sub_1412daab0(struct s_1412daab0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v15, *v17, *v21;
    uint32_t v2, v3, v11, v12, v13, v14, v19;
    uint64_t v4, v5, v6, v8, v10, v16, v20;
    uint128_t v18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 208;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 208;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + v8 * 12;
            v11 = a1->f0x0_32 - 1;
            v12 = (uint32_t)*(uint16_u *)v10 * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (void *)a1->f0x8_64;
            v16 = (v14 >> 7) & v11;
            for (;;) {
                v17 = v15 + v16 * 208;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v11;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v21 = v17 + v20 * 12;
            *(uint16_u *)(v21 + 16) = *(uint16_u *)v10;
            *(uint64_u *)(v21 + 20) = *(uint64_u *)(v10 + 4);
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 208;
        if ((uint64_t)v7 == (uint64_t)v2 * 208 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
