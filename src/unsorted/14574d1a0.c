#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574d1a0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1402af090.h"
#include "unsorted/14046ac80.h"
#include "unsorted/141285aa0.h"
#include "unsorted/1412b8ad0.h"
#include "unsorted/1412b8b50.h"
#include "unsorted/1412b8bc0.h"
#include "unsorted/1412b8c30.h"
#include "unsorted/1412b8cf0.h"
#include "unsorted/1412b9300.h"
#include "unsorted/1412b9830.h"
#include "unsorted/1412b9840.h"
#include "unsorted/141621a70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1450df5f0.h"
#include "unsorted/1451d0920.h"
#include "unsorted/14574dbc0.h"

void sub_14574d1a0(void)
{
    struct s_14574d1f0_0 *v1;

    sub_14574d270();
    v1 = (struct s_14574d1f0_0 *)sub_144f97130(4976);
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab730b8 = 0;
        return;
    }
    sub_14574d310(v1);
    *(ptr_u *)&g_14ab730b8 = v1;
    sub_14574d1f0(v1); return;
}

void sub_14574d1f0(struct s_14574d1f0_0 *a1)
{
    sub_14574d380(a1);
    sub_14574d230((void *)a1 + 64);
    a1->f0x1260_32 = 0;
    sub_1412b8cf0((void *)a1 + 4720); return;
}

uint64_t sub_14574d230(struct s_1412b8ad0_0 *a1)
{
    sub_1412b8ad0(a1);
    return sub_14574d250();
}

uint64_t sub_14574d250(void)
{
    uint64_t v1;

    v1 = sub_14020bbd0(0xcc7adda4a8f9b30c);
    return sub_14574d560((uint32_t)v1);
}

void sub_14574d270(void)
{
    struct s_14574d270_32 *v1;

    v1 = (struct s_14574d270_32 *)sub_144f97130(24);
    if (v1 == NULL) {
        *(uint64_u *)&g_147b944d0 = 0;
        return;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    v1->f0x10_8 = 0;
    *(ptr_u *)&g_147b944d0 = v1;
    sub_14574d2c0(v1); return;
}

void sub_14574d2c0(struct s_14574d2c0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2, v6;

    v1 = sub_1412b8b50(a1);
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (v1 & 0xffffffffffffff00) | 1;
    v4 = 0;
    v5 = 0;
    v6 = v2;
    do {
        if (((uint8_t)v3 & 1) == 0) {
            v3 = 0;
        } else {
            v3 = sub_1412b8c30(a1->f0x0_64 + v4);
            v6 = a1->f0x8_16;
        }
        v5 = v5 + 1;
        v4 = v4 + 40;
    } while (v5 < v6);
    return;
}

struct s_14574d310_0 *sub_14574d310(struct s_14574d310_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x57_8 = 0;
    *(uint128_u *)((void *)a1 + 60) = 0;
    a1->f0x4c_64 = 0;
    sub_1412b8ad0((void *)a1 + 64);
    sub_14574d890((void *)a1 + 96);
    sub_14574d3f0((void *)a1 + 4720);
    return a1;
}

uint64_t sub_14574d380(struct s_14574d380_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_14574dbc0((void *)a1 + 16);
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x34_32 = 0;
    v3 = sub_1412b8bc0(a1);
    a1->f0x38_8 = 0;
    a1->f0x30_32 = 0;
    return v3;
}

struct s_14574d3f0_0 *sub_14574d3f0(struct s_14574d3f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x25_16 = 0xffff;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 52) = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    *(uint128_u *)((void *)a1 + 108) = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    a1->f0xa0_32 = 0x1ffff;
    a1->f0xa8_64 = 0;
    a1->f0xf0_32 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 21) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 29) = 0xffffffffffffffff;
    a1->f0x44_32 = 0x1ff01ff;
    return a1;
}

int8_t sub_14574d460(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_14574d4c0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_14574d4c0(struct s_14574d4c0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14693de18;
    return;
}

int8_t sub_14574d4e0(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_14574d540(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_14574d540(struct s_14574d540_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468b8a48;
    return;
}

uint64_t sub_14574d560(uint32_t a1)
{
    uint64_t v1, v7, v8;
    void *v2, *v3, *v5, *v6, *v11, *v16;
    uint32_t v4, v9, v10, v12, v13, v14, v15;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = (void *)(v1 + 8);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_144f16940(v3, &local_30);
        v4 = ~local_30;
        if ((v4 & 0xfffffff) != 0) {
            v5 = (void *)(uint64_t)v4;
            v6 = (void *)(v1 + 16);
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            return (uint64_t)v5;
        }
    }
    v7 = *(uint64_u *)v1;
    v8 = *(uint32_u *)&g_14ab42f20;
    v5 = (void *)(v7 / v8);
    v9 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v7 % v8) << 2));
    if (v9 == -1) {
        v6 = (void *)(v1 + 16);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return (uint64_t)v5;
    }
    v5 = *(ptr_u *)&g_14ab42f08;
    v10 = v9;
    for (;;) {
        v11 = v5 + ((uint64_t)v10 << 4);
        if (*(uint64_u *)v11 == v7) break;
        v12 = *(uint32_u *)(v11 + 12);
        if (v12 == -1) {
            v6 = (void *)(v1 + 16);
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            return (uint64_t)v5;
        }
        v10 = v12;
    }
    v13 = *(uint32_u *)(v11 + 8);
    if (v13 == -1) {
        v5 = (void *)(uint64_t)v13;
        v6 = (void *)(v1 + 16);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return (uint64_t)v5;
    }
    v14 = v13 & 0x3fffff;
    if (v14 == 0x3fffff) {
        v5 = (void *)(uint64_t)v14;
        v6 = (void *)(v1 + 16);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        return (uint64_t)v5;
    }
    v15 = *(uint32_u *)&g_14ab42e94;
    v16 = *(ptr_u *)v2;
    if (v16 == NULL) {
        v16 = (void *)sub_144f97130(4);
        if (v16 != NULL) {
            *(uint32_u *)v16 = 0xfffffff;
        }
        *(ptr_u *)v2 = v16;
    }
    sub_1451d0a60(&local_2c, ((v15 & 0x3f) << 22) | v14, v15);
    v5 = (void *)sub_144fefc40(v16, local_2c, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    v6 = (void *)(v1 + 16);
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    return (uint64_t)v5;
}

void sub_14574d670(uint32_t a1)
{
    struct s_14574d670_32 *v1, *v16;
    uint32_t v2, v3, v20;
    uint64_t v4, v9, v17, v18, v19, v21;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    void *v10, *v22;

    v1 = *(ptr_u *)&g_1475b30f0;
    v2 = *(uint32_u *)&g_1475b30e8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475b30f0 = v4;
    *(uint32_u *)&g_1475b30e8 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v16 = v1;
    for (;;) {
        v17 = v16->f0x0_64;
        if (v17 != 0) {
            v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v20 = (uint32_t)(v19 >> 33) ^ (uint32_t)v19;
            for (;;) {
                v21 = (uint64_t)(v20 & (v3 - 1)) << 4;
                v22 = (void *)(v4 + v21);
                if (*(uint64_u *)v22 == 0) break;
                v20 = (v21 + (v4 + 16) - v4) >> 4;
            }
            *(uint64_u *)v22 = v17;
            *(uint32_u *)(v22 + 8) = v16->f0x8_32;
            v16->f0x0_64 = 0;
        }
        v16 = (void *)v16 + 16;
        if ((uint64_t)v16 == ((uint64_t)v2 << 4) + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

struct s_14574d890_0 *sub_14574d890(struct s_14574d890_0 *a1)
{
    a1->f0x48_64 = 0;
    sub_1450df5f0((void *)a1 + 176);
    sub_1412b9840((void *)a1 + 16);
    sub_1412b9830(a1);
    a1->f0x168_64 = 0;
    sub_1450df5f0((void *)a1 + 464);
    sub_1412b9840((void *)a1 + 304);
    sub_1412b9830((void *)a1 + 288);
    a1->f0x288_64 = 0;
    sub_1450df5f0((void *)a1 + 752);
    sub_1412b9840((void *)a1 + 592);
    sub_1412b9830((void *)a1 + 576);
    a1->f0x3a8_64 = 0;
    sub_1450df5f0((void *)a1 + 1040);
    sub_1412b9840((void *)a1 + 880);
    sub_1412b9830((void *)a1 + 864);
    a1->f0x4c8_64 = 0;
    sub_1450df5f0((void *)a1 + 1328);
    sub_1412b9840((void *)a1 + 1168);
    sub_1412b9830((void *)a1 + 1152);
    a1->f0x5e8_64 = 0;
    sub_1450df5f0((void *)a1 + 1616);
    sub_1412b9840((void *)a1 + 1456);
    sub_1412b9830((void *)a1 + 1440);
    a1->f0x708_64 = 0;
    sub_1450df5f0((void *)a1 + 1904);
    sub_1412b9840((void *)a1 + 1744);
    sub_1412b9830((void *)a1 + 1728);
    a1->f0x828_64 = 0;
    sub_1450df5f0((void *)a1 + 2192);
    sub_1412b9840((void *)a1 + 2032);
    sub_1412b9830((void *)a1 + 2016);
    a1->f0x948_64 = 0;
    sub_1450df5f0((void *)a1 + 2480);
    sub_1412b9840((void *)a1 + 2320);
    sub_1412b9830((void *)a1 + 2304);
    a1->f0xa68_64 = 0;
    sub_1450df5f0((void *)a1 + 2768);
    sub_1412b9840((void *)a1 + 2608);
    sub_1412b9830((void *)a1 + 2592);
    a1->f0xb88_64 = 0;
    sub_1450df5f0((void *)a1 + 3056);
    sub_1412b9840((void *)a1 + 2896);
    sub_1412b9830((void *)a1 + 2880);
    a1->f0xca8_64 = 0;
    sub_1450df5f0((void *)a1 + 3344);
    sub_1412b9840((void *)a1 + 3184);
    sub_1412b9830((void *)a1 + 3168);
    a1->f0xdc8_64 = 0;
    sub_1450df5f0((void *)a1 + 3632);
    sub_1412b9840((void *)a1 + 3472);
    sub_1412b9830((void *)a1 + 3456);
    a1->f0xee8_64 = 0;
    sub_1450df5f0((void *)a1 + 3920);
    sub_1412b9840((void *)a1 + 3760);
    sub_1412b9830((void *)a1 + 3744);
    a1->f0x1008_64 = 0;
    sub_1450df5f0((void *)a1 + 4208);
    sub_1412b9840((void *)a1 + 4048);
    sub_1412b9830((void *)a1 + 4032);
    a1->f0x1128_64 = 0;
    sub_1450df5f0((void *)a1 + 4496);
    sub_1412b9840((void *)a1 + 4336);
    sub_1412b9830((void *)a1 + 4320);
    a1->f0x1200_32 = 0;
    return a1;
}
