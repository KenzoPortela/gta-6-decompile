#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145891120.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/1403357d0.h"
#include "unsorted/140445530.h"
#include "unsorted/1408e07e0.h"
#include "unsorted/141910290.h"
#include "unsorted/141b9dea0.h"
#include "unsorted/1422746f0.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1457dcd30.h"
#include "unsorted/145891b10.h"
#include "unsorted/145979d90.h"

void sub_145891120(struct s_145891120_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v9, v10, v13, v14;
    struct s_145891120_32 *v2;
    struct s_145891120_33 *v3;
    int32_t v5;
    void *v6, *v7, *v11;
    uint32_t v8, v12;
    uint16_t v15;
    struct s_145891120_35 *v16;
    struct s_145891120_36 *v17;
    struct s_145891120_37 *v18;
    uint64_t local_448;
    uint64_t local_440;
    uint8_t local_438[12];
    uint8_t local_428[752];
    uint8_t local_138[24];
    uint8_t local_118[160];
    uint8_t local_78[40];

    v1 = a1->f0xc0_64;
    local_440 = a2;
    if (v1 != 0) {
        ((fn_t)v1)();
    }
    a1->f0xc0_64 = (uint64_t)sub_143aca140;
    v2 = (struct s_145891120_32 *)sub_144f97130(5072);
    if (v2 != NULL) {
        memset(v2, 0, 5072);
        sub_145891970((void *)v2 + 16);
    }
    a1->f0xb8_64 = (uint64_t)v2;
    v3 = (struct s_145891120_33 *)a1->f0x8_64;
    if (v3->f0x8_16 != 0) {
        v4 = 0;
        do {
            sub_145891620(local_438, v4 * 792 + v3->f0x0_64);
            v5 = v2->f0x13c0_32;
            v2->f0x13c0_32 = v5 + 1;
            v6 = (void *)v2 + 16 + (int64_t)v5 * 1008;
            sub_145891450(v6, local_438);
            memcpy(v6 + 16, local_428, 752);
            sub_1458914a0(v6 + 768, local_138);
            *(uint64_u *)(v6 + 784) = *(uint64_u *)&local_138[16];
            memcpy(v6 + 800, local_118, 156);
            sub_1458914f0(v6 + 960, local_78);
            v7 = v6 + 980;
            *(uint32_u *)v7 = 0;
            v8 = *(uint32_u *)&local_78[20];
            if (v8 != 0) {
                local_448 = *(uint64_u *)&local_78[24];
                sub_1422746f0(v6 + 976, v8);
                memcpy(*(uint64_u *)(v6 + 984), local_448, (uint64_t)v8 << 5);
                *(uint32_u *)v7 = v8;
            }
            v9 = *(uint64_u *)&local_78[32];
            *(uint32_u *)&local_78[20] = 0;
            v10 = *(uint64_u *)&local_78[24];
            *(uint64_u *)(v6 + 992) = v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)&local_78[16] = 0;
            *(uint64_u *)&local_78[24] = 0;
            v11 = *(ptr_u *)&local_78[8];
            v12 = *(uint32_u *)&local_78[4];
            if (v12 != 0) {
                v13 = 0;
                for (;;) {
                    *(uint64_u *)(v11 + v13 + 128) = 5;
                    v13 = v13 + 192;
                    if (((uint64_t)v12 << 6) + ((uint64_t)v12 << 7) == v13) break;
                }
            }
            *(uint32_u *)&local_78[4] = 0;
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)local_78 = 0;
            *(uint64_u *)&local_78[8] = 0;
            if (*(uint16_u *)&local_138[10] != 0) {
                v14 = *(uint64_u *)local_138;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            v15 = *(uint16_u *)&local_438[10];
            if (v15 != 0) {
                sub_145979d90(*(uint64_u *)local_438, v15);
            }
            v3 = (struct s_145891120_33 *)a1->f0x8_64;
            v4 = v4 + 1;
        } while (v4 < v3->f0x8_16);
    }
    v16 = (struct s_145891120_35 *)sub_1450bd950(*(uint32_u *)(local_440 + 156));
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_145891120_36 *)v16->f0x2148_64;
    if (v17 == NULL) {
        return;
    }
    v2->f0x0_64 = (uint64_t)&v17->f0x35ae8_32;
    if (v17->f0x35ae8_32 > 63) {
        v18 = (void *)v17 + 0x35ae8;
    } else {
        sub_1458915b0((void *)v17 + 0x35ae8);
        v18 = (struct s_145891120_37 *)v2->f0x0_64;
    }
    if (v18->f0x10_32 <= 63) {
        sub_1408e07e0((void *)v18 + 16, 64);
        v18 = (struct s_145891120_37 *)v2->f0x0_64;
    }
    if (v18->f0x20_32 * 1392 <= 6399) {
        sub_145891b10((void *)v18 + 32, 64);
        v18 = (struct s_145891120_37 *)v2->f0x0_64;
    }
    v18->f0x30_8 = 0;
    return;
}

struct s_145891450_0 *sub_145891450(struct s_145891450_0 *a1, struct s_145891450_1 *a2)
{
    uint16_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16) {
        v1 = a1->f0xa_16;
        if (v1 != 0) {
            sub_145979d90(a1->f0x0_64, v1);
        }
    }
    sub_1458917e0(a1, a2);
    return a1;
}

struct s_1458914a0_0 *sub_1458914a0(struct s_1458914a0_0 *a1, struct s_1458914a0_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145891700(a1, a2);
    return a1;
}

struct s_1458914f0_0 *sub_1458914f0(struct s_1458914f0_0 *a1, struct s_1458914f0_1 *a2)
{
    uint32_t v1, v4;
    struct s_140335c30_0 *v2, *v6;
    uint64_t v3, v7;
    struct s_140335b30_1 *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_140335c30_0 *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            *(uint64_u *)((void *)v2 + v3 + 128) = 5;
            v3 = v3 + 192;
            if (((uint64_t)v1 << 6) + ((uint64_t)v1 << 7) == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (struct s_140335b30_1 *)a2->f0x8_64;
    sub_143aca6b0(a1, v4);
    v6 = (struct s_140335c30_0 *)a1->f0x8_64;
    v7 = ((uint64_t)v4 << 6) + ((uint64_t)v4 << 7);
    do {
        if (v6 != NULL) {
            sub_140335c30(v6, v5);
        }
        v6 = (void *)v6 + 192;
        v5 = (void *)v5 + 192;
        v7 = v7 - 192;
    } while (v7 != 0);
    a1->f0x4_32 = v4;
    return a1;
}

void sub_1458915b0(struct s_1458915b0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, 0x4400);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 * 272);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 64;
    return;
}

struct s_145891620_0 *sub_145891620(struct s_145891620_0 *a1, struct s_145891620_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1458917e0(a1, a2);
    memcpy((void *)a1 + 16, (void *)a2 + 16, 752);
    a1->f0x300_64 = 0;
    a1->f0x308_32 = 0;
    sub_145891700((void *)a1 + 768, (void *)a2 + 768);
    a1->f0x310_64 = a2->f0x310_64;
    *(uint64_u *)((void *)a1 + 800) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 808) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 816) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 824) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 832) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 840) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 848) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 856) = 0x7f8000007f800000;
    *(uint128_t *)((void *)a1 + 864) = 0;
    *(uint128_t *)((void *)a1 + 912) = 0;
    a1->f0x3a0_64 = 0;
    a1->f0x3a8_64 = 0x7f7fffff7f7fffff;
    a1->f0x3b0_32 = 0xbf800000;
    a1->f0x3b8_32 = 1;
    *(v256_u *)((void *)a1 + 960) = v256(0, 0, 0, 0);
    return a1;
}

void sub_145891700(struct s_145891700_0 *a1, struct s_145891700_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6;
    void *v5, *v7, *v10;
    v256_t v8, v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_145891790(v2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = 0;
    for (;;) {
        v7 = v5 + v6;
        v8 = *(v256_u *)v7;
        v9 = *(v256_u *)(v7 + 32);
        v10 = (void *)(v4 + v6);
        *(v256_u *)(v10 + 52) = *(v256_u *)(v7 + 52);
        *(v256_u *)(v10 + 32) = v9;
        *(v256_u *)v10 = v8;
        v6 = v6 + 84;
        if ((uint64_t)v3 * 84 == v6) {
            return;
        }
    }
}

void *sub_145891790(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 84;
        v2 = (void *)sub_144d9c140(4, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_141910290(v4);
            }
            v3 = v3 + 84;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}

void sub_1458917e0(struct s_1458917e0_0 *a1, struct s_1458917e0_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4;
    void *v5;
    struct s_145891890_1 *v6;
    struct s_145891890_0 *v7;
    uint128_t v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_1458918e0(v2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = v5 + 8;
    v7 = (struct s_145891890_0 *)(v4 + 8);
    for (;;) {
        *(uint64_u *)((void *)v7 - 8) = *(uint64_u *)((void *)v6 - 8);
        sub_145891890(v7, v6);
        v8 = *(uint128_u *)((void *)v6 + 28);
        *(uint128_u *)((void *)v7 + 16) = *(uint128_u *)((void *)v6 + 16);
        *(uint128_u *)((void *)v7 + 28) = v8;
        if ((uint64_t)v6 + 48 == (uint64_t)v3 * 56 + (uint64_t)v5) {
            return;
        }
        v6 = (void *)v6 + 56;
        v7 = (void *)v7 + 56;
    }
}

struct s_145891890_0 *sub_145891890(struct s_145891890_0 *a1, struct s_145891890_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141b9dea0(a1, a2);
    return a1;
}

void *sub_1458918e0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 56;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_145891930(v4);
            }
            v3 = v3 + 56;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}

struct s_145891930_0 *sub_145891930(struct s_145891930_0 *a1)
{
    a1->f0x0_64 = 0x500000001;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x4100000041000000;
    a1->f0x28_64 = 0x41c800003f59999a;
    a1->f0x30_32 = 0;
    return a1;
}

struct s_145891970_0 *sub_145891970(struct s_145891970_0 *a1)
{
    sub_1457dcd30(a1);
    *(uint64_u *)((void *)a1 + 800) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 808) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 816) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 824) = 0x7f8000007f800000;
    *(uint128_t *)((void *)a1 + 864) = 0;
    *(uint64_u *)((void *)a1 + 932) = 0x7f7fffff00000000;
    *(uint64_u *)((void *)a1 + 940) = 0xbf8000007f7fffff;
    a1->f0x3b8_32 = 1;
    *(v256_u *)((void *)a1 + 960) = v256(0, 0, 0, 0);
    sub_1457dcd30((void *)a1 + 1008);
    *(uint64_u *)((void *)a1 + 1808) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 1816) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 1824) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 1832) = 0x7f8000007f800000;
    *(uint128_t *)((void *)a1 + 1872) = 0;
    *(uint64_u *)((void *)a1 + 1940) = 0x7f7fffff00000000;
    *(uint64_u *)((void *)a1 + 1948) = 0xbf8000007f7fffff;
    a1->f0x7a8_32 = 1;
    *(v256_u *)((void *)a1 + 1968) = v256(0, 0, 0, 0);
    sub_1457dcd30((void *)a1 + 2016);
    *(uint64_u *)((void *)a1 + 2816) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 2824) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 2832) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 2840) = 0x7f8000007f800000;
    *(uint128_t *)((void *)a1 + 2880) = 0;
    *(uint64_u *)((void *)a1 + 2948) = 0x7f7fffff00000000;
    *(uint64_u *)((void *)a1 + 2956) = 0xbf8000007f7fffff;
    a1->f0xb98_32 = 1;
    *(v256_u *)((void *)a1 + 2976) = v256(0, 0, 0, 0);
    sub_1457dcd30((void *)a1 + 3024);
    *(uint64_u *)((void *)a1 + 3824) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 3832) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 3840) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 3848) = 0x7f8000007f800000;
    *(uint128_t *)((void *)a1 + 3888) = 0;
    *(uint64_u *)((void *)a1 + 3956) = 0x7f7fffff00000000;
    *(uint64_u *)((void *)a1 + 3964) = 0xbf8000007f7fffff;
    a1->f0xf88_32 = 1;
    *(v256_u *)((void *)a1 + 3984) = v256(0, 0, 0, 0);
    sub_1457dcd30((void *)a1 + 4032);
    *(uint64_u *)((void *)a1 + 4832) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 4840) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 4848) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 4856) = 0x7f8000007f800000;
    *(uint128_t *)((void *)a1 + 4896) = 0;
    *(uint64_u *)((void *)a1 + 4964) = 0x7f7fffff00000000;
    *(uint64_u *)((void *)a1 + 4972) = 0xbf8000007f7fffff;
    a1->f0x1378_32 = 1;
    a1->f0x13b0_32 = 0;
    *(v256_u *)((void *)a1 + 4992) = v256(0, 0, 0, 0);
    return a1;
}
