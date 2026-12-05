#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a22c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400b0140.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140343680.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14068de80.h"
#include "unsorted/14133b300.h"
#include "unsorted/14190f1d0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457f3c80.h"

void sub_1419a22c0(struct s_1419a22c0_0 *a1, struct s_1419a22c0_1 *a2, void *a3, int32_t a4)
{
    struct s_1419a22c0_33 *v1;
    struct s_1419a22c0_34 *v2;
    int64_t v3;
    uint64_t v4, v6, v8, v18, v23, v33, v37, v38, v40, v44, v45;
    void *v5, *v16, *v31;
    int32_t v7, v15, v22, v30;
    v256_t v9, v10, v19, v20, v24, v25, v34, v35;
    uint128_t v11, v12, v13, v14, v21, v26, v27, v28, v29, v36;
    int16_t v17, v32;
    struct s_142e7c930_0 *v39;
    uint32_t v41, v43;
    struct s_1419a22c0_37 *v42;
    uint32_t local_2d8;
    uint8_t local_2d4[12];
    uint128_t local_2c8;
    uint8_t local_2b8[32];
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[128];
    uint8_t local_200[140];
    uint8_t local_108[96];

    v1 = (struct s_1419a22c0_33 *)VCALL(a1, 21)(a1);
    v2 = (struct s_1419a22c0_34 *)VCALL(a2, 21)(a2);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v3 = (uint32_t)a4;
    if ((uint8_t)sub_1419a2880(a1, v3) == 0) {
        return;
    }
    if ((uint8_t)sub_1419a2970(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_1419a2a50(a3, (uint32_t)a4) != 0) {
        return;
    }
    v4 = sub_1457f3c80(a3 + (v3 << 4) + 1528);
    if (a4 > 5 || (uint8_t)v4 == 0) {
        return;
    }
    sub_1419a2de0(a3, (uint32_t)a4);
    *(ptr_u *)&local_2b8[16] = a3 + v3 * 24 + 3352;
    *(uint64_u *)&local_2b8[24] = (int64_t)a4 << 4;
    v5 = NULL;
    do {
        sub_1419a2cb0(local_200);
        v6 = *(uint64_u *)&local_2b8[24];
        *(uint32_u *)&local_200[136] = 0x86dc224c;
        *(uint8_t *)&local_200[67] = 0;
        *(uint16_u *)&local_200[65] = 0;
        *(uint32_u *)local_2d4 = 0xffffffff;
        local_2d8 = 0xffffffff;
        sub_1400746e0(v1, *(uint32_u *)(g_146514570 + (v6 + (uint64_t)v5)), local_2d4);
        *(ptr_u *)&local_2d4[4] = v5;
        sub_1400746e0(v2, *(uint32_u *)(g_1465145d0 + (uint64_t)v5), &local_2d8);
        v7 = *(uint32_u *)local_2d4;
        if (v7 == -1) {
            v8 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v9 = *(v256_u *)v8;
            v10 = *(v256_u *)(v8 + 16);
            v11 = trunc128_256(v10);
            v12 = extract128_256(v10, 128);
            v13 = trunc128_256(v9);
            v14 = extract128_256(v9, 128);
        } else {
            v15 = v1->f0x1d8_32;
            v16 = (void *)v1->f0x0_64;
            v17 = *(uint16_u *)(v16 + (int64_t)v15 * 96 + ((int64_t)v7 << 1) + 48);
            if (v17 == -1) {
                sub_144da5ae0(v1, local_288, (uint32_t)v7);
                goto L_1419a2504;
            }
            v18 = (int64_t)v17 * 48 + ((uint64_t)v16 + (uint64_t)(uint32_t)v15 * 48);
            v19 = *(v256_u *)(v18 + 48);
            v20 = *(v256_u *)(v18 + 64);
            v11 = trunc128_256(v20);
            v12 = extract128_256(v20, 128);
            v13 = trunc128_256(v19);
            v14 = extract128_256(v19, 128);
        }
        *(v256_u *)&local_288[16] = concat256_128(v12, v11);
        *(v256_u *)local_288 = concat256_128(v14, v13);
    L_1419a2504:
        v21 = *(uint128_t *)&local_288[16];
        v22 = local_2d8;
        if (v22 == -1) {
            v23 = v2->f0x0_64 + (uint64_t)v2->f0x1d8_32 * 48;
            v24 = *(v256_u *)v23;
            v25 = *(v256_u *)(v23 + 16);
            v26 = trunc128_256(v25);
            v27 = extract128_256(v25, 128);
            v28 = trunc128_256(v24);
            v29 = extract128_256(v24, 128);
        } else {
            v30 = v2->f0x1d8_32;
            v31 = (void *)v2->f0x0_64;
            v32 = *(uint16_u *)(v31 + (int64_t)v30 * 96 + ((int64_t)v22 << 1) + 48);
            if (v32 == -1) {
                sub_144da5ae0(v2, local_288, (uint32_t)v22);
                goto L_b16;
            }
            v33 = (int64_t)v32 * 48 + ((uint64_t)v31 + (uint64_t)(uint32_t)v30 * 48);
            v34 = *(v256_u *)(v33 + 48);
            v35 = *(v256_u *)(v33 + 64);
            v26 = trunc128_256(v35);
            v27 = extract128_256(v35, 128);
            v28 = trunc128_256(v34);
            v29 = extract128_256(v34, 128);
        }
        *(v256_u *)&local_288[16] = concat256_128(v27, v26);
        *(v256_u *)local_288 = concat256_128(v29, v28);
    L_b16:
        v36 = *(uint128_t *)&local_288[16];
        *(uint64_u *)local_288 = 0xbf800000bf800000;
        *(uint32_u *)&local_288[8] = 0xbf800000;
        *(uint64_u *)&local_288[42] = 0;
        *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_288[80] = 0;
        *(uint8_t *)&local_288[96] = 0;
        *(uint64_u *)&local_288[100] = 0x3f800000;
        *(uint64_u *)&local_288[112] = 0;
        *(uint32_u *)&local_288[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_288[124] = 0;
        sub_144e43930(a1->f0x38_64, &local_290);
        v37 = local_290;
        *(uint128_t *)local_2b8 = 0;
        local_2c8 = v21;
        sub_1419a2b70(local_108, v37, &local_2c8, local_2b8);
        sub_1400b0140(local_200, local_2b8, 0, 0x2000100000000, local_108, local_288);
        *(uint64_u *)local_288 = 0xbf800000bf800000;
        *(uint32_u *)&local_288[8] = 0xbf800000;
        *(uint64_u *)&local_288[42] = 0;
        *(v256_u *)&local_288[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_288[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_288[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_288[80] = 0;
        *(uint8_t *)&local_288[96] = 0;
        *(uint64_u *)&local_288[100] = 0x3f800000;
        *(uint64_u *)&local_288[112] = 0;
        *(uint32_u *)&local_288[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_288[124] = 0;
        sub_144e43930(a2->f0x38_64, &local_298);
        v38 = local_298;
        *(uint128_t *)local_2b8 = 0;
        local_2c8 = v36;
        sub_1419a2b70(local_108, v38, &local_2c8, local_2b8);
        sub_1400b0140(local_200, local_2b8, 0, 0x2000000000000, local_108, local_288);
        v39 = *(ptr_u *)&g_14ab6c900;
        *(uint64_u *)&local_200[56] = 0x3a83126f;
        v40 = sub_1419a2c20(v39, local_200);
        if (v40 == 0) {
            v41 = 0x1ffff;
        } else {
            v42 = *(ptr_u *)&g_14abbe2e8;
            v43 = (uint32_t)((v40 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            v41 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
        }
        *(uint32_u *)(*(uint64_u *)&local_2b8[16] + *(uint64_u *)&local_2d4[4]) = v41;
        *(uint32_u *)&local_200[116] = 0;
        v44 = *(uint64_u *)&local_200[120];
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        v45 = *(uint64_u *)&local_2d4[4];
        v5 = (void *)(v45 + 4);
    } while (v45 != 12);
    return;
}

int8_t sub_1419a2880(void *a1, int32_t a2)
{
    struct s_1400746e0_0 *v1;
    uint64_t v2;
    struct s_1400746e0_0 *v3;
    struct s_1400746e0_0 *v4;
    struct s_1400746e0_0 *v5;
    uint32_t local_24;

    if (VCALL(a1, 21)(a1)   == 0) {
        return 0;
    }
    local_24 = 0xffffffff;
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    v2 = (int64_t)a2 << 4;
    sub_1400746e0(v1, *(uint32_u *)(g_146514570 + v2), &local_24);
    if (local_24 != -1) {
        local_24 = 0xffffffff;
        v3 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
        sub_1400746e0(v3, *(uint32_u *)(g_146514574 + v2), &local_24);
        if (local_24 != -1) {
            local_24 = 0xffffffff;
            v4 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
            sub_1400746e0(v4, *(uint32_u *)(g_146514578 + v2), &local_24);
            if (local_24 != -1) {
                local_24 = 0xffffffff;
                v5 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
                sub_1400746e0(v5, *(uint32_u *)(g_14651457c + v2), &local_24);
                return local_24 != -1;
            }
        }
    }
    return 0;
}

int8_t sub_1419a2970(void *a1)
{
    uint32_t local_14;

    if (VCALL(a1, 21)(a1)   == 0) {
        return 0;
    }
    local_14 = 0xffffffff;
    sub_1400746e0(VCALL(a1, 21)(a1), 0x8924db8a, &local_14);
    if (local_14 != -1) {
        local_14 = 0xffffffff;
        sub_1400746e0(VCALL(a1, 21)(a1), 0xe7f1360d, &local_14);
        if (local_14 != -1) {
            local_14 = 0xffffffff;
            sub_1400746e0(VCALL(a1, 21)(a1), 0xb79f3882, &local_14);
            if (local_14 != -1) {
                local_14 = 0xffffffff;
                sub_1400746e0(VCALL(a1, 21)(a1), 0xd6280ef, &local_14);
                return local_14 != -1;
            }
        }
    }
    return 0;
}

int8_t sub_1419a2a50(void *a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_1419a2a50_32 *v3;

    v1 = a1 + (uint64_t)a2 * 24;
    v2 = *(uint32_u *)(v1 + 3352);
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = (void *)v3->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)(v2 & 0x1ffff) << 2));
    v6 = v3->f0x30_32;
    if ((~v5 & v6) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return 0;
    }
    v7 = *(uint32_u *)(v1 + 3356);
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(uint32_u *)(v4 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v8 & v6) != 0 || (v8 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return 0;
    }
    v9 = *(uint32_u *)(v1 + 3360);
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = *(uint32_u *)(v4 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v10 & v6) == 0 && (v10 & 0x7fe0000) == (v9 & 0xfffe0000)) {
        v11 = *(uint32_u *)(v1 + 3364);
        if (v11 != 0x1ffff) {
            v12 = *(uint32_u *)(v4 + ((uint64_t)(v11 & 0x1ffff) << 2));
            if ((~v12 & v6) == 0) {
                v13 = v12 & 0x7fe0000;
                return v13 == (v11 & 0xfffe0000);
            }
        }
    }
    return 0;
}

struct s_1419a2b70_0 *sub_1419a2b70(struct s_1419a2b70_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;
    struct s_1419a2b70_33 *v2;
    struct s_1419a2b70_35 *v3;
    uint16_t v4;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = a2;
    a1->f0x38_16 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        sub_1400aff80(a1);
        return a1;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_1400aff80(a1);
        return a1;
    }
    v3 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v3 == NULL) {
        sub_1400aff80(a1);
        return a1;
    }
    if ((uint16_t)(a2 >> 32) == 0xfffe || v3->f0x10_8 != 6) {
        return a1;
    }
    v4 = (uint16_t)sub_1403dc2f0(v2, a2 >> 32);
    if (v4 != 0xffff && v4 < v3->f0x9a_16 && *(uint64_u *)(v3->f0x70_64 + ((uint64_t)v4 << 3)) != 0) {
        return a1;
    }
    sub_1400aff80(a1);
    return a1;
}

void *sub_1419a2c20(struct s_142e7c930_0 *a1, struct s_1419a2c20_1 *a2)
{
    struct s_140160150_1 *v1;
    struct s_142e7c210_2 *v2;
    uint8_t local_b8[146];

    sub_14068de80(local_b8, 0x3fffff, 4);
    if ((uint8_t)sub_14133b300(a2->f0x88_32, local_b8) == 0) {
        return NULL;
    }
    *(uint8_t *)&local_b8[145] = *(uint8_t *)&local_b8[145] & 0xfe;
    v1 = (struct s_140160150_1 *)sub_140343680(local_b8);
    if (v1 != NULL) {
        v2 = (struct s_142e7c210_2 *)sub_14190f1d0(a1, v1, a2);
        if (v2 != NULL) {
            sub_142e7c210(a1, v1, v2);
            return (void *)v1;
        }
        sub_140160150(a1, v1);
    }
    return NULL;
}

struct s_1419a2cb0_0 *sub_1419a2cb0(struct s_1419a2cb0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615da40;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 8) = v1;
    *(uint64_u *)((void *)a1 + 40) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 48) = 0xbf800000bf800000;
    a1->f0x38_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0x1010001;
    a1->f0x44_16 = 0;
    a1->f0x46_8 = 0;
    a1->f0x48_64 = 0xbf800000bf800000;
    a1->f0x50_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 84) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    a1->f0x8c_64 = 0xffffff;
    a1->f0x94_16 = 0;
    a1->f0x98_32 = 0xffffffff;
    a1->f0x9c_64 = 0x3f80000000000000;
    a1->f0xa4_32 = 0xffffffff;
    a1->f0xb8_64 = 0;
    *(uint128_u *)((void *)a1 + 168) = 0;
    *(uint64_u *)((void *)a1 + 192) = 0x3f800000bf800000;
    *(uint64_u *)((void *)a1 + 200) = 0x3d4ccccdbf800000;
    a1->f0xd0_64 = 0xbf80000040200000;
    *(uint128_u *)((void *)a1 + 216) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 232) = 0;
    }
    return a1;
}

uint64_t sub_1419a2de0(void *a1, uint32_t a2)
{
    uint64_t v1, v8;
    void *v2, *v3, *v9, *v10, *v15, *v16, *v21, *v22, *v27;
    uint32_t v4, v6, v7, v11, v13, v14, v17, v19, v20, v23, v25, v26;
    struct s_1419a2de0_32 *v5;
    struct s_1419a2de0_33 *v12;
    struct s_1419a2de0_34 *v18;
    struct s_1419a2de0_35 *v24;

    v1 = a2;
    v2 = a1 + v1 * 24;
    v3 = v2 + 3352;
    v4 = *(uint32_u *)v3;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v8 = v6;
        } else {
            v9 = (void *)v5->f0x0_64;
            if (v9 == NULL) {
                v8 = v6;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_140160150)(*(uint64_u *)&g_14ab6c900, v9 + v6 * v5->f0x8_32,   &v8);
                *(uint32_u *)v3 = 0x1ffff;
            }
        }
    } else {
        v8 = v1 * 3;
    }
    v10 = v2 + 3356;
    v11 = *(uint32_u *)v10;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)&g_14abbe2e8;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v8 = v13;
        } else {
            v15 = (void *)v12->f0x0_64;
            if (v15 == NULL) {
                v8 = v13;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_140160150)(*(uint64_u *)&g_14ab6c900, v15 + v13 * v12->f0x8_32,   &v8);
                *(uint32_u *)v10 = 0x1ffff;
            }
        }
    }
    v16 = v2 + 3360;
    v17 = *(uint32_u *)v16;
    if (v17 != 0x1ffff) {
        v18 = *(ptr_u *)&g_14abbe2e8;
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v8 = v19;
        } else {
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) {
                v8 = v19;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_140160150)(*(uint64_u *)&g_14ab6c900, v21 + v19 * v18->f0x8_32,   &v8);
                *(uint32_u *)v16 = 0x1ffff;
            }
        }
    }
    v22 = v2 + 3364;
    v23 = *(uint32_u *)v22;
    if (v23 == 0x1ffff) {
        return v8;
    }
    v24 = *(ptr_u *)&g_14abbe2e8;
    v25 = v23 & 0x1ffff;
    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
    if ((~v26 & v24->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
        v8 = v25;
    } else {
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) {
            v8 = v25;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140160150)(*(uint64_u *)&g_14ab6c900, v27 + v25 * v24->f0x8_32,   &v8);
            *(uint32_u *)v22 = 0x1ffff;
        }
    }
    return v8;
}
