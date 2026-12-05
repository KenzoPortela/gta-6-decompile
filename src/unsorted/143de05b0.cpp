#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143de05b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051860.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140065740.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/140066170.h"
#include "unsorted/1400709b0.h"
#include "unsorted/1400709f0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1401f6780.h"
#include "unsorted/14020a340.h"
#include "unsorted/1402190d0.h"
#include "unsorted/140253860.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140670e00.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/1406e0920.h"
#include "unsorted/1406e2eb0.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407cd470.h"
#include "unsorted/14082fec0.h"
#include "unsorted/14082fee0.h"
#include "unsorted/1408a7790.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140976fc0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140a05770.h"
#include "unsorted/140a173f0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140aec460.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140bccb60.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d885d0.h"
#include "unsorted/140dd2cf0.h"
#include "unsorted/141074e60.h"
#include "unsorted/141164210.h"
#include "unsorted/1411643e0.h"
#include "unsorted/141164420.h"
#include "unsorted/14121e480.h"
#include "unsorted/14121e850.h"
#include "unsorted/1412d1940.h"
#include "unsorted/1412d8790.h"
#include "unsorted/14131c000.h"
#include "unsorted/14132b830.h"
#include "unsorted/14133bda0.h"
#include "unsorted/14135e620.h"
#include "unsorted/1413fe8a0.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141564b30.h"
#include "unsorted/141583730.h"
#include "unsorted/1415b28d0.h"
#include "unsorted/141626510.h"
#include "unsorted/1416323b0.h"
#include "unsorted/14172f6a0.h"
#include "unsorted/14196f130.h"
#include "unsorted/141b22760.h"
#include "unsorted/141b25d00.h"
#include "unsorted/141b4b8a0.h"
#include "unsorted/141bdd7a0.h"
#include "unsorted/141c17f00.h"
#include "unsorted/141d97860.h"
#include "unsorted/141e0fd40.h"
#include "unsorted/141f682f0.h"
#include "unsorted/141fbae60.h"
#include "unsorted/141fec920.h"
#include "unsorted/142098fb0.h"
#include "unsorted/1420992b0.h"
#include "unsorted/1420993d0.h"
#include "unsorted/142099400.h"
#include "unsorted/1429deb90.h"
#include "unsorted/143ddd4e0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143debbd0.h"
#include "unsorted/143e090b0.h"
#include "unsorted/144045fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e48e30.h"
#include "unsorted/144e70390.h"
#include "unsorted/144ed0c30.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453c7f30.h"
#include "unsorted/1453c7fe0.h"
#include "unsorted/1453d3ce0.h"
#include "unsorted/1453f3510.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455c6b00.h"
#include "unsorted/1455c6b20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b864b0.h"

void sub_143de05b0(struct s_143de05b0_0 *a1, struct s_143de05b0_1 *a2, struct s_143de05b0_2 *a3)
{
    void *v1, *v2, *v6;
    uint32_t v3, v5, v9;
    uint8_t v4;
    uint64_t v7;
    bool v8;
    uint64_t local_40;

    if (a3->f0x12_8 != 3) {
        return;
    }
    v1 = (void *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((int8_t)a3->f0x13_8 < 0) {
        v2 = ((char *)((void *)a1)) + 544;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = a1->f0xc_32;
        v4 = 1;
        if (v3 == 0) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)a1->f0x10_64;
            v7 = 0;
            while (*(uint64_u *)(((char *)(v6)) + v7) != (uint64_t)a3) {
                v7 = v7 + 8;
                if ((uint64_t)v3 << 3 == v7) {
                    v5 = 0xffffffff;
                    goto L_b17;
                }
            }
            if ((uint32_t)(~v7 >> 3) == 0) {
                v5 = 0xffffffff;
            } else {
                v8 = a3 == NULL;
                if (v8) {
                    v5 = 0xffffffff;
                } else {
                    v5 = (uint32_t)sub_145171ec0(((uint64_t)(a3)));
                    v6 = (void *)a1->f0x10_64;
                }
                *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v7 >> 3) << 3)) = 0;
                a3->f0x13_8 = a3->f0x13_8 & 0x7f;
                v4 = v8;
            }
        }
    L_b17:
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        v1 = (void *)a3->f0x18_64;
    } else {
        v4 = 1;
        v5 = 0xffffffff;
    }
    v9 = a2->f0x14_32;
    a2->f0x14_32 = a3->f0xc_32;
    local_40 = (uint64_t)v1;
    sub_1420992b0(((struct s_14082fee0_0 *)(*(uint64_u *)v1)), &local_40);
    a2->f0x14_32 = v9;
    if (v4 == 0) {
        sub_145171ef0(v5);
    }
    return;
}

int32_t sub_143de06c0(struct s_143de06c0_0 *a1, struct s_143de06c0_1 *a2, uint32_t a3)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10;
    struct s_143de06c0_0 *v8;
    uint128_t v11;
    struct s_143de06c0_32 *v12;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_40;

    v1 = ((struct s_14082fee0_0 *)(*(ptr_u *)a1->f0x18_64));
    local_58 = 0;
    v2 = sub_14082fec0(49, 0);
    sub_14082fee0(v1, 0x80000031, (uint32_t)v2, &local_58);
    v3 = a1->f0x18_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_68 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_68 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_68 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_68;
        }
    }
    sub_14196f390(local_74, v3);
    v7 = *(uint64_u *)&g_14abce178;
    local_70 = (uint64_t)a1;
    if (((v7 + 0x1fffff >= (uint64_t)a1) & (v7 <= (uint64_t)a1)) != 1) {
        v8 = a1;
    } else {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_70 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_70 < v9)) != 0) {
            v8 = a1;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v8 = (struct s_143de06c0_0 *)local_70;
        }
    }
    sub_14196f390(local_78, ((uint64_t)(v8)));
    v11 = local_58;
    local_5c = 0;
    local_40 = v11;
    v12 = (struct s_143de06c0_32 *)sub_143de0890(a2->f0x348_32, a1->f0xc_32, &local_40, a3, ((uint64_t)(local_74)), ((uint64_t)(local_78)), ((uint64_t)(&local_5c)));
    sub_14131d9d0(&local_5c);
    if (v12 != NULL) {
        v12->f0x0_64 = (uint64_t)sub_143de0990;
        v12->f0x8_32 = 0;
        v12->f0xc_16 = 1280;
        v12->f0xb_8 = 1;
        a2->f0x368_32 = a2->f0x368_32 + 1;
        sub_143de0c10(v12);
    }
    sub_14131d9d0(local_78);
    sub_14131d9d0(local_74);
    return ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v12 != NULL);
}

void *sub_143de0890(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5, v6, v7, v8, v9;
    bool v10;
    uint64_t v11;
    struct s_143de0890_32 *v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (*(uint32_u *)&g_1498c1914 != *(uint32_u *)&g_1498c1918) {
        do {
            v4 = *(uint32_u *)&g_1498c1910;
            v5 = v4 - 1;
            do {
                v6 = *(uint32_u *)&g_1498c1914;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) continue;
                v9 = *(uint32_u *)&g_1498c1914;
                v10 = v6 == v9;
                *(uint32_u *)&g_1498c1914 = v10 ? v7 : v9;
                if (v10) {
                    v11 = (uint32_t)(v10 ? (uint64_t)v6 : (uint64_t)v9) & v5;
                    v12 = ((struct s_143de0890_32 *)(*(ptr_u *)(*(uint64_u *)&g_1498c1928 + (v11 << 3))));
                    *(uint32_u *)(*(uint64_u *)&g_1498c1920 + (v11 << 2)) = v6 + v4;
                    v12->f0x10_32 = a1;
                    v12->f0x14_32 = a2;
                    *(uint128_u *)(((char *)((void *)v12)) + 24) = *(uint128_u *)a3;
                    v12->f0x34_32 = a4;
                    sub_141b22760(((char *)((void *)v12)) + 40, v1);
                    sub_141b22760(((char *)((void *)v12)) + 44, v2);
                    sub_141b22760(((char *)((void *)v12)) + 48, v3);
                    return (void *)v12;
                }
            } while (v7 <= v8);
        } while (*(uint32_u *)&g_1498c1914 != *(uint32_u *)&g_1498c1918);
        v12 = NULL;
    } else {
        v12 = NULL;
    }
    return (void *)v12;
}

int8_t sub_143de0990(struct s_143de0990_0 *a1)
{
    uint32_t v1, v3, v5, v12, v20;
    void *v2, *v4;
    struct s_140051860_0 *v6;
    uint64_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    uint8_t v18;
    struct s_143de0990_35 *v19;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[97];

    sub_140644b10(((struct s_140005030_32 *)(local_90)), a1->f0x34_32);
    sub_140644ef0();
    sub_1454bfed0(&local_94, a1->f0x10_32);
    v1 = local_94;
    v2 = (void *)sub_144f61f30(v1);
    v3 = a1->f0x14_32;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[96] = 1;
    sub_140066080(v2, 0, ((struct s_140066080_2 *)(local_88)), 1, v3);
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = a1->f0x28_32;
    v6 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)v4 + 5240)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((int32_t)v5 > -1) {
        v7 = 0;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v5 & 0xf) << 6);
        v7 = *(uint64_u *)(*(uint64_u *)(v8 + 5520) + ((v5 >> 4) & 0xffff) * *(uint32_u *)(v8 + 5532)) & 0xffffffffffffff;
    }
    v9 = *(uint64_u *)&g_14abce178;
    local_a8 = v7;
    if (((v9 + 0x1fffff >= v7) & (v9 <= v7)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_a8 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_a8 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v7 = local_a8;
        }
    }
    local_a0 = v7;
    v12 = a1->f0x1c_32;
    if ((v12 >> 29) & 1) {
        v13 = *(uint64_u *)&g_14abce178;
        v14 = a1->f0x20_64;
        local_b0 = v7;
        v15 = v13 + 0x1fffff;
        if (((v15 >= v7) & (v13 <= v7)) == 1) {
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = (uint64_t)&local_b0 - v16;
            v18 = (v17 > 0xffffff) | ((uint64_t)&local_b0 < v16);
            v15 = (v15 & 0xffffffffffffff00) | v18;
            if (v18 == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            }
        }
        ((fn_t)v14)(&local_b0, v14, v15);
    } else if (v7 != 0) {
        if ((v12 >> 30) & 1) {
            local_a0 = v7 + 8;
        }
        sub_140051860(v6, ((char *)((void *)a1)) + 24, 1, &local_a0, ((uint64_t)(&local_b0)), 1);
    }
    sub_143de0c20(a1);
    v19 = (struct s_143de0990_35 *)sub_144f61f30(v1);
    v20 = v19->f0x368_32;
    v19->f0x368_32 = v20 - 1;
    if (v20 == 0x80000001) {
        SetEvent(((void *)(v19->f0x370_64)));
    }
    if (*(uint8_t *)&local_88[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_88)), ((void *)(__noarg)));
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_90)));
    return 1;
}

void sub_143de0c10(struct s_1450f6bb0_0 *a1)
{
    sub_1450f6bb0(a1); return;
}

void sub_143de0c20(struct s_143dde0d0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    sub_143dde0d0(a1);
    v1 = *(uint32_u *)&g_1498c1910;
    if (*(uint32_u *)&g_1498c1918 - *(uint32_u *)&g_1498c1914 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_1498c1918;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_1498c1918;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = *(uint32_u *)&g_1498c1918;
                v9 = (uint32_t)v4 == v8;
                *(uint32_u *)&g_1498c1918 = v9 ? v7 : v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(ptr_u *)(*(uint64_u *)&g_1498c1928 + (v11 << 3)) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_1498c1920 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_1498c1910;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_1498c1914 < v2);
    return;
}

uint64_t sub_143de0cb0(struct s_143de0cb0_0 *a1, struct s_143de06c0_0 *a2)
{
    struct s_143de0cb0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_142098fb0_0 *v4;
    uint32_t local_1c;

    v1 = (struct s_143de0cb0_32 *)sub_1454bfed0(&local_1c, a1->f0x8_32);
    v2 = local_1c;
    if (v2 != 0) {
        v1 = (struct s_143de0cb0_32 *)sub_144f61f30(v2);
        if (v1 != NULL) {
            v3 = v1->f0x344_8;
            if (v3 != 7) {
                v4 = (struct s_142098fb0_0 *)sub_144f61f30(local_1c);
                return sub_142098fb0(v4, a1->f0x13_8, a2);
            }
            v1 = (struct s_143de0cb0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        }
    }
    return (uint64_t)v1;
}

void sub_143de0d10(struct s_140dd2cf0_0 *a1, void *a2)
{
    sub_140bccb60(a1, a2, 8);
    sub_140dd2cf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 5); return;
}

void sub_143de0d40(void)
{
    void *v1;
    uint64_t v2;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint8_t local_90[24];
    uint8_t local_78[97];

    if (*(uint64_u *)&g_1498c17e0 != 0) {
        if (*(uint64_u *)&g_1498c17e8 != 0) {
            sub_140cdd0f0();
            v1 = *(ptr_u *)&g_1498c17e8;
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_78[32] = 0;
            *(v256_u *)&local_78[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_78[96] = 1;
            sub_140066080(v1, 0, ((struct s_140066080_2 *)(local_78)), 1, 0);
            v2 = *(uint64_u *)&g_1498c17e0;
            *(ptr_u *)local_90 = local_a8;
            *(uint64_u *)&local_90[16] = 0x100000002;
            *(uint64_u *)local_a8 = v2;
            *(uint64_u *)&local_a8[8] = 0;
            *(ptr_u *)&local_90[8] = local_b0;
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_90)));
            if (*(uint8_t *)&local_78[96] == 1) {
                sub_140065fd0(((struct s_140065fd0_0 *)(local_78)), ((void *)(__noarg)));
            }
        }
    }
    return;
}

int8_t sub_143de0e00(void)
{
    return *(uint32_u *)&g_1498c17f0 != 0;
}

void sub_143de0e10(void)
{
    sub_143de0d40(); return;
}

void sub_143de0e20(void)
{
    uint16_t v1, v8;
    uint64_t v2, v3, v6, v10, v11, v13;
    uint8_t v4, v12;
    void *v5, *v9;
    struct s_143de0e20_32 *v7;
    struct s_143de0e20_33 *v14;

    sub_140cdd0f0();
    v1 = *(uint16_u *)&g_149df7860;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)&g_149df7858;
        v6 = (uint16_t)v2;
        for (;;) {
            v7 = ((struct s_141fec920_0 *)(*(ptr_u *)(((char *)(v5)) + (v3 << 3))));
            if (v7->f0x348_32 != 0) break;
            v3 = v3 + 1;
            if (v3 >= v6) {
                if ((v4 & 1) != 0) goto break_b8;
                return;
            }
        }
        VCALL(v7, 10)(v7, v5, v6);
        v2 = *(uint16_u *)&g_149df7860;
        v3 = v3 + 1;
        if (v3 >= v2) break;
        v4 = 1;
    }
    for (;;) {
    break_b8:
        if ((uint8_t)sub_144046c20() != 0) continue;
        v8 = *(uint16_u *)&g_149df7860;
        if (v8 == 0) break;
        v9 = *(ptr_u *)&g_149df7858;
        v10 = 0;
        v11 = v8;
        v12 = 0;
        do {
            v13 = v10 << 3;
            v14 = ((struct s_141fec920_0 *)(*(ptr_u *)(((char *)(v9)) + v13)));
            if (v14->f0x348_32 != 0) {
                VCALL(v14, 10)(v14, v11);
                v9 = *(ptr_u *)&g_149df7858;
                v11 = *(uint16_u *)&g_149df7860;
                v12 = v12 | (*(uint32_u *)(*(uint64_u *)(((char *)(v9)) + v13) + 840) != 0);
            }
            v10 = v10 + 1;
        } while (v10 < (uint16_t)v11);
        if ((v12 & 1) == 0) break;
    }
    return;
}

void sub_143de0ef0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v12;
    uint64_t v5, v6, v9, v11;
    uint8_t v8, v13;
    void *v10, *v14;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
    v1 = *(uint32_u *)&g_1498c1840;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_1498c1848;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    v8 = (v7 == a1) | (v7 == 0);
    if (v8 != 0) {
        v9 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
        v10 = (void *)(((uint64_t)v7 & 0xffffffffffffff00) | v8);
    } else {
        v10 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v2;
            v11 = v6 << 4;
            v12 = *(uint32_u *)(v5 + v11);
            v13 = v12 != 0;
        } while ((v13 & (v12 != a1)) != 0);
        v9 = (v11 & 0xffffffffffffff00) | v13;
    }
    if ((uint8_t)v9 != 0) {
        v14 = *(ptr_u *)(v5 + (v6 << 4) + 8);
        VCALL(v14, 10)(v14, v2, v10, v9);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878))); return;
}

struct class_14654fca0 *class_14654fca0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14654fca0::vf3(uint8_t a2)
{
    struct class_14654fca0 *self = this;
    struct s_143de1000_33 *v1;
    struct s_143de05b0_1 *v2;
    bool v3, v38;
    uint8_t v4, v5, v6, v9, v14, v15;
    struct s_143de1000_34 *v7;
    uint64_t v8, v10, v11, v12, v13, v20, v21, v31, v35;
    void *v16, *v17, *v19, *v26, *v28, *v29, *v30, *v32, *v33, *v34, *v36, *v37;
    uint32_t v18, v22, v23, v24, v25, v27, v39, v40, v41;
    uint64_t local_468;
    uint8_t local_460[8];
    uint8_t local_458[16];
    uint8_t local_448[512];
    uint8_t local_248[16];
    uint64_t local_238;

    v1 = ((struct s_143de1000_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_143de05b0_1 *)v1->f0x1478_64;
    v3 = a2 == 0;
    if (!v3) {
        v1 = (struct s_143de1000_33 *)sub_140976fc0(self->f0x2b4_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v4 = self->f0x344_8;
    if (v4 == 4) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    v5 = self->f0x344_8;
    if (v5 == 5) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    }
    v6 = self->f0x344_8;
    if (v6 == 6) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v6;
    }
    if (*(uint64_u *)&g_1498c17f8 != 0) {
        v7 = (struct s_143de1000_34 *)self->f0x270_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x10_32;
        }
        sub_141f682f0(v8);
    }
    if (self->f0x344_8 == 2) {
        v9 = self->f0x344_8;
        self->f0x344_8 = v9 == 2 ? 3 : v9;
    }
    sub_143deb320(self->f0x348_32);
    self->sub_143deb3e0();
    self->sub_141d97860();
    self->sub_143deb730(v2, 1, a2);
    if (v3) {
        v10 = sub_140976fc0(self->f0x2b0_32);
    } else {
        v10 = sub_140976fc0(self->f0x2b4_32);
    }
    if (v10 != 0) {
        v11 = *(uint64_u *)&g_14abce178;
        local_468 = v10;
        if (((v11 + 0x1fffff >= v10) & (v11 <= v10)) == 1) {
            v12 = *(uint64_u *)&g_14abce1e8;
            v13 = (uint64_t)&local_468 - v12;
            if (((v13 > 0xffffff) | ((uint64_t)&local_468 < v12)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                v10 = local_468;
            }
        }
        *(ptr_u *)local_248 = local_458;
        *(uint64_u *)local_458 = v10;
        local_238 = 0x100000001;
        *(ptr_u *)&local_248[8] = local_460;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_248)));
    }
    self->sub_143deb730(v2, 0, a2);
    if (self->f0x344_8 != 4 && self->f0x344_8 != 5 && self->f0x344_8 != 6) {
        v14 = ((sub_140976fc0(self->f0x2b0_32) == 0) << 1) + 2;
        v15 = self->f0x344_8;
        self->f0x344_8 = v15 == 3 ? v14 : v15;
    }
    if (*(uint64_u *)&g_1498c17f8 != 0) {
        sub_141f682f0(0);
    }
    v16 = ((char *)((void *)self)) + 544;
    sub_140004b40(((struct s_140004b40_0 *)(v16)));
    v17 = (void *)self->f0x10_64;
    v18 = self->f0xc_32;
    if (v18 != 0) {
        v19 = ((char *)(v17)) + ((uint64_t)v18 << 3);
        for (;;) {
            if (*(uint64_u *)v17 == 0) {
                v19 = ((char *)(v19)) - 8;
                for (;;) {
                    if (v19 == v17) goto break_b36;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        *(uint64_u *)v17 = v20;
                        v17 = ((char *)(v17)) + 8;
                        *(uint64_u *)v19 = 0;
                        if (v17 != v19) break;
                        goto break_b36;
                    }
                    v19 = ((char *)(v19)) - 8;
                }
            } else {
                v17 = ((char *)(v17)) + 8;
                if (v17 == v19) {
                    v17 = v19;
                    break;
                }
            }
        }
    }
break_b36:
    v21 = (uint64_t)v17 - self->f0x10_64;
    v22 = self->f0x8_32;
    if (v22 == 0) {
        v23 = v18;
        v24 = 0;
    } else {
        v25 = self->f0x218_32;
        if (v25 == 4) {
            v24 = v22;
        } else {
            sub_140644b10(((struct s_140005030_32 *)(local_248)), v25);
            self->f0x218_32 = 4;
            sub_141626580(((void *)(self->f0x10_64)));
            sub_140644920(((struct s_140005030_32 *)(local_248)));
            v24 = self->f0x8_32;
        }
        if ((((uint32_t)(v21 >> 3) < 64) & (v24 > 64)) != 0) {
            v26 = (void *)self->f0x10_64;
            v27 = (uint32_t)(v21 >> 3) & 0x3f;
            *(ptr_u *)&local_458[8] = local_448;
            *(uint64_u *)local_458 = 64;
            if ((uint32_t)(v21 >> 3) != 0) {
                memcpy(local_448, v26, v27 << 3);
                *(uint32_u *)&local_458[4] = (uint32_t)(v21 >> 3);
            }
            *(ptr_u *)&local_248[8] = &local_238;
            *(uint64_u *)local_248 = 64;
            sub_143deb980(((struct s_142099400_0 *)(local_248)), ((struct s_140058f30_0 *)(((char *)((void *)self)) + 8)));
            if ((void *)local_458 != &self->f0x8_32) {
                self->f0xc_32 = 0;
                v28 = ((char *)((void *)self)) + 24;
                v29 = (void *)self->f0x10_64;
                if (((v29 == NULL) | (v28 == v29)) == 0) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                self->f0x10_64 = (uint64_t)v28;
                self->f0x8_32 = 64;
                sub_143deb980(((struct s_142099400_0 *)(((char *)((void *)self)) + 8)), ((struct s_140058f30_0 *)(local_458)));
            }
            *(uint32_u *)&local_458[4] = 0;
            v30 = *(ptr_u *)&local_458[8];
            if (((v30 == NULL) | ((void *)local_448 == v30)) == 0) {
                sub_144d9c130(((uint64_t)(v30)));
            }
            *(ptr_u *)&local_458[8] = local_448;
            *(uint32_u *)local_458 = 64;
            sub_143deb980(((struct s_142099400_0 *)(local_458)), ((struct s_140058f30_0 *)(local_248)));
            *(uint32_u *)&local_248[4] = 0;
            v31 = *(uint64_u *)&local_248[8];
            if (((v31 == 0) | ((uint64_t)&local_238 == v31)) == 0) {
                sub_144d9c130(v31);
            }
            memset(((void *)((v27 << 3) + self->f0x10_64)), 0, (uint64_t)(self->f0x8_32 - self->f0xc_32) << 3);
            *(uint32_u *)&local_458[4] = 0;
            v32 = *(ptr_u *)&local_458[8];
            if (((v32 == NULL) | ((void *)local_448 == v32)) != 0) goto L_b43;
            sub_144d9c130(((uint64_t)(v32)));
            goto L_b43;
        }
        v23 = self->f0xc_32;
    }
    if (v23 < (uint32_t)(v21 >> 3)) {
        if (v24 < (uint32_t)(v21 >> 3)) {
            if ((uint32_t)(v21 >> 3) < 65) {
                v33 = ((char *)((void *)self)) + 24;
            } else {
                v33 = (void *)sub_144d9c140(8, v21 & 0x7fffffff8);
                v23 = self->f0xc_32;
            }
            v34 = (void *)self->f0x10_64;
            if (v23 != 0) {
                memcpy(v33, v34, (uint64_t)v23 << 3);
                v34 = (void *)self->f0x10_64;
            }
            if (((v34 == NULL) | ((uint64_t)self + 24 == (uint64_t)v34)) == 0) {
                sub_144d9c130(((uint64_t)(v34)));
            }
            self->f0x10_64 = (uint64_t)v33;
            self->f0x8_32 = (uint32_t)(v21 >> 3);
            v23 = self->f0xc_32;
            v24 = (uint32_t)(v21 >> 3);
        }
        if (v23 != (uint32_t)(v21 >> 3)) {
            v35 = (uint64_t)v23 << 3;
            memset(((void *)(self->f0x10_64 + v35)), 0, (v21 & 0x7fffffff8) - v35);
            v24 = self->f0x8_32;
        }
    }
    self->f0xc_32 = (uint32_t)(v21 >> 3);
    if (v24 > 64 && v24 > (uint32_t)(v21 >> 3)) {
        if ((uint32_t)(v21 >> 3) == 0) {
            v36 = (void *)self->f0x10_64;
            v37 = ((char *)((void *)self)) + 24;
            v38 = v37 == v36;
            v39 = 64;
        } else {
            v40 = (uint32_t)(v21 >> 3) > 64 ? (uint32_t)(v21 >> 3) : 64;
            if (v24 <= v40) goto L_b43;
            if ((uint32_t)(v21 >> 3) < 65) {
                v41 = v21 >> 3;
                v37 = ((char *)((void *)self)) + 24;
            } else {
                v37 = (void *)sub_144d9c140(8, (uint64_t)v40 << 3);
                v41 = self->f0xc_32;
            }
            memcpy(v37, ((void *)(self->f0x10_64)), (uint64_t)v41 << 3);
            v36 = (void *)self->f0x10_64;
            v38 = (uint64_t)self + 24 == (uint64_t)v36;
            v39 = v40;
        }
        if (((v36 == NULL) | v38) == 0) {
            sub_144d9c130(((uint64_t)(v36)));
        }
        self->f0x10_64 = (uint64_t)v37;
        self->f0x8_32 = v39;
    }
L_b43:
    sub_142099400(((struct s_142099400_0 *)(((char *)((void *)self)) + 8)));
    v1 = (struct s_143de1000_33 *)sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
    return (uint64_t)v1;
}

void class_14654fca0::vf10()
{
    struct class_14654fca0 *self = this;
    struct s_140004b40_0 *v1;
    uint32_t v2, v5, v7, v8, v10, v12, v14, v15, v24, v26, v27, v28, v29, v30, v34, v37, v40, v41, v44,
        v45, v46, v49, v50, v51;
    struct s_145b864b0_0 *v3;
    uint64_t v4, v9, v16, v20, v21, v23, v25, v31, v32, v36, v42, v43, v47, v48, v57, v58;
    void *v6, *v11, *v13, *v17, *v18, *v19, *v22, *v33, *v39;
    uint8_t v35, v38, v52, v53, v54, v55, v59, v60, v61, v62;
    struct s_143de1590_35 *v56;
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[97];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)self)) + 792));
    sub_140004b40(v1);
    v2 = self->f0x35c_32;
    if (v2 != 0) {
        v3 = (struct s_145b864b0_0 *)self->f0x360_64;
        v4 = (uint64_t)v2 * 216;
        do {
            sub_145b864b0(v3);
            v3 = ((struct s_143e090b0_0 *)(((char *)((void *)v3)) + 216));
            v4 = v4 - 216;
        } while (v4 != 0);
    }
    self->f0x35c_32 = 0;
    v5 = self->f0x300_32;
    if (v5 != 0) {
        memset(((void *)(self->f0x308_64)), 0, (uint64_t)v5 << 3);
    }
    v6 = ((char *)((void *)self)) + 544;
    self->f0x304_32 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    v7 = self->f0x8_32;
    if (v7 != 0) {
        memset(((void *)(self->f0x10_64)), 0, (uint64_t)v7 << 3);
    }
    self->f0xc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    sub_143ddf640(self, 0);
    sub_143ddf950(self, 0);
    sub_144f61f00(local_c8);
    v8 = *(uint32_u *)local_c8;
    if (v8 != self->f0x348_32) {
        if (self->f0x344_8 == 5 || self->f0x344_8 == 6) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            if (*(uint64_u *)(*(uint64_u *)v9 + 0x3980) < self->f0x2d0_64) {
                sub_144d9dab0(v1);
                return;
            }
            if (self->f0x350_8 == 1) {
                self->f0x350_8 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                self->f0x2d0_64 = *(uint64_u *)(*(uint64_u *)v9 + 0x3980) + 1;
                sub_144d9dab0(v1);
                return;
            }
            if (self->f0x344_8 != 5) {
                if (self->f0x344_8 != 6) {
                    sub_144d9dab0(v1);
                    return;
                }
                *(ptr_u *)&local_f8[32] = v1;
                self->f0x2d0_64 = 0;
                do {
                    if (self->f0x340_32 == 0) break;
                    *(uint128_t *)local_108 = 0;
                    v10 = self->f0x340_32;
                    if (*(uint32_u *)local_108 < v10) {
                        v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 4);
                        v12 = *(uint32_u *)&local_108[4];
                        v13 = *(ptr_u *)&local_108[8];
                        if (v12 != 0) {
                            memcpy(v11, v13, (uint64_t)v12 << 4);
                        }
                        if (v13 != NULL) {
                            sub_144d9c130(((uint64_t)(v13)));
                        }
                        *(ptr_u *)&local_108[8] = v11;
                        *(uint32_u *)local_108 = v10;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_143dea4a0(((struct s_140003fc0_0 *)(*(uint64_u *)v9 + 6400)), self, ((struct s_140003fc0_0 *)(local_108)));
                    *(uint32_u *)&local_f8[28] = *(uint32_u *)&local_108[4];
                    v14 = self->f0x340_32;
                    v15 = *(uint32_u *)&local_108[4];
                    *(uint128_t *)local_f8 = 0;
                    *(uint64_u *)&local_f8[16] = 4;
                    *(uint32_u *)&local_f8[24] = v14;
                    *(uint64_u *)&local_f8[40] = v15;
                    if (v15 == 0) {
                        sub_143dea630(((struct s_141b4b8a0_0 *)(local_f8)));
                    } else {
                        v16 = (uint64_t)v15 << 3;
                        v17 = (void *)sub_144d9c140(8, v16);
                        *(ptr_u *)&local_f8[8] = v17;
                        *(uint32_u *)local_f8 = v15;
                        memset(v17, 0, v16);
                        *(uint32_u *)&local_f8[4] = v15;
                        sub_143dea630(((struct s_141b4b8a0_0 *)(local_f8)));
                        v18 = *(ptr_u *)&local_108[8];
                        v19 = *(ptr_u *)&local_f8[8];
                        v20 = 0;
                        do {
                            *(uint64_u *)(((char *)(v19)) + v20) = *(uint64_u *)(((char *)(v18)) + (v20 << 1));
                            v20 = v20 + 8;
                        } while (v16 != v20);
                        v21 = 0;
                        do {
                            *(uint16_u *)&local_c8[32] = 0;
                            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
                            *(uint8_t *)&local_c8[96] = 1;
                            sub_140066080(self, 0, ((struct s_140066080_2 *)(local_c8)), 1, 0);
                            v22 = ((char *)(v19)) + v21;
                            ((fn_t)*(uint64_u *)(((char *)(v18)) + (v21 << 1) + 8))(*(uint64_u *)v22, self);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            sub_14135e810(((struct s_140003fc0_0 *)(*(uint64_u *)v9 + 6400)), ((void *)(*(uint64_u *)v22)));
                            if (*(uint8_t *)&local_c8[96] == 1) {
                                sub_140065fd0(((struct s_140065fd0_0 *)(local_c8)), ((void *)(__noarg)));
                            }
                            v21 = v21 + 8;
                        } while (v16 != v21);
                    }
                    self->f0x340_32 = self->f0x340_32 - (uint32_t)*(uint64_u *)&local_f8[40];
                    if (*(uint32_u *)local_f8 == 0) {
                        v23 = *(uint64_u *)&local_f8[8];
                    } else {
                        v24 = *(uint32_u *)&local_f8[16];
                        if (v24 != 4) {
                            sub_140644b10(((struct s_140005030_32 *)(local_c8)), v24);
                            v23 = *(uint64_u *)&local_f8[8];
                            sub_141626580(((void *)(v23)));
                            sub_140644920(((struct s_140005030_32 *)(local_c8)));
                        } else {
                            v23 = *(uint64_u *)&local_f8[8];
                        }
                    }
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    v25 = *(uint64_u *)&local_108[8];
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                } while (*(uint32_u *)&local_f8[28] == *(uint32_u *)&local_f8[24]);
                self->vt->vf2(self);
                self->sub_1420993d0();
                self->sub_143dea720();
                sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1878)));
                v26 = *(uint32_u *)&g_1498c1840;
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_f8[32]));
                if (v26 != 0) {
                    v27 = self->f0x348_32;
                    if (v27 != 0) {
                        v28 = v26 - 1;
                        v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                        v31 = *(uint64_u *)&g_1498c1848;
                        v32 = ((v30 >> 16) ^ v30) & v28;
                        v33 = (void *)(v31 + (v32 << 4));
                        v34 = *(uint32_u *)v33;
                        if (((v34 == v27) | (v34 == 0)) != 0) {
                            v35 = v34 != 0;
                        } else {
                            for (;;) {
                                v32 = (uint32_t)(((v32 << 4) + (v31 + 16) - v31) >> 4) & v28;
                                v36 = v32 << 4;
                                v33 = (void *)(v31 + v36);
                                v37 = *(uint32_u *)v33;
                                v38 = v37 != 0;
                                if ((v38 & (v37 != v27)) == 0) {
                                    v35 = v38;
                                    break;
                                }
                            }
                        }
                        if (v35 != 0) {
                            v39 = (void *)(v31 + ((uint64_t)((uint32_t)(((uint64_t)v33 - v31 + 16) >> 4) & v28) << 4));
                            v40 = *(uint32_u *)v39;
                            if (v40 != 0) {
                                v41 = v40;
                                v42 = v26;
                                for (;;) {
                                    v43 = (uint32_t)v42;
                                    v44 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                                    v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                                    v46 = v42 - 1;
                                    v47 = ((uint64_t)(((v45 >> 16) ^ v45) & v46) << 4) + v31;
                                    if ((uint64_t)v33 < v47) {
                                        v48 = v43;
                                    } else {
                                        v48 = 0;
                                    }
                                    if ((uint64_t)v39 >= v47) {
                                        v43 = 0;
                                    }
                                    if ((uint32_t)(((v48 << 4) + (uint64_t)v33 - v47) >> 4) < (uint32_t)(((v43 << 4) + (uint64_t)v39 - v47) >> 4)) {
                                        *(uint128_u *)v33 = *(uint128_u *)v39;
                                        v49 = *(uint32_u *)&g_1498c1840;
                                        v31 = *(uint64_u *)&g_1498c1848;
                                        v50 = v49 - 1;
                                        v42 = v49;
                                        v33 = v39;
                                    } else {
                                        v50 = v46;
                                    }
                                    v39 = (void *)(v31 + ((uint64_t)((uint32_t)(((uint64_t)v39 - v31 + 16) >> 4) & v50) << 4));
                                    v51 = *(uint32_u *)v39;
                                    if (v51 == 0) break;
                                    v41 = v51;
                                }
                            }
                            *(uint32_u *)v33 = 0;
                            *(uint32_u *)&g_1498c1844 = *(uint32_u *)&g_1498c1844 - 1;
                        }
                    }
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1878)));
                self->f0x348_32 = 0;
                *(uint8_t *)&g_1498c1851 = 1;
                v52 = 7;
                v53 = 6;
                v54 = self->f0x344_8;
                self->f0x344_8 = v53 == v54 ? v52 : v54;
                sub_144d9dab0(v1);
                return;
            }
            self->sub_141626510();
            v55 = self->f0x344_8;
            self->f0x344_8 = v55 == 5 ? 6 : v55;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v56 = ((struct s_140065740_32 *)(*(ptr_u *)v9));
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1858)));
            self->sub_143dea2d0();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1858)));
            self->sub_14172f6a0();
            v57 = self->f0x2f0_64;
            if (v57 != 0) {
                sub_141626580(((void *)(v57)));
                v58 = self->f0x2f0_64;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint128_u *)&self->f0x2f0_64 = 0;
            }
            v59 = self->f0x344_8;
            self->f0x344_8 = self->f0x344_8 == v59 ? 5 : v59;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v56 = ((struct s_140065740_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        }
        self->f0x2d0_64 = v56->f0x3980_64 + 1;
        *(uint8_t *)&g_1498c1850 = 1;
    } else {
        v60 = 4;
        v61 = 3;
        v62 = self->f0x344_8;
        self->f0x344_8 = v61 == v62 ? v60 : v62;
    }
    sub_144d9dab0(v1);
    return;
}

struct class_14654fde0 *class_14654fde0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143de1cf0(struct s_143de1cf0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t v6;
    uint64_t v7, v8;

    v1 = (void *)a1->f0x40_64;
    v2 = (void *)a1->f0x48_64;
    if ((uint64_t)v2 != (uint64_t)v1 - 56) {
        v3 = ((char *)(v2)) + 56;
        for (;;) {
            *(uint64_u *)(((char *)(v3)) - 8) = 0;
            v4 = ((char *)(v3)) - 56;
            if (v4 != v1) {
                v3 = v4;
            } else {
                break;
            }
        }
        a1->f0x48_64 = (uint64_t)v3 - 112;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)(*(uint64_u *)v5 + 3892) = 0;
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892) = 0;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) = 0;
    v7 = a1->f0x40_64;
    v8 = a1->f0x68_64;
    a1->f0x50_64 = v7;
    a1->f0x48_64 = v7 == 0 ? v7 : v7 - 56;
    a1->f0x70_64 = v8;
    a1->f0x90_64 = a1->f0x80_64;
    a1->f0x60_32 = 0;
    return;
}

int8_t sub_143de1de0(struct s_143de1de0_0 *a1, uint64_t a2)
{
    return (a1->f0x90_64 > a2) & (a1->f0x80_64 <= a2);
}

int32_t sub_143de1e00(struct s_143de1e00_0 *a1)
{
    struct s_143de1e00_32 *v1, *v3;
    void *v2;

    v1 = (struct s_143de1e00_32 *)a1->f0x48_64;
    if (v1 == NULL || (uint64_t)v1 < a1->f0x50_64) {
        return 0;
    }
    if (v1->f0x18_64 == 0) {
        v2 = (void *)a1->f0x40_64;
        for (;;) {
            if (v1 == v2) {
                return 0;
            }
            v3 = ((struct s_143de1e00_32 *)(((char *)((void *)v1)) - 56));
            if (*(uint64_u *)(((char *)((void *)v1)) - 32) != 0) {
                v1 = v3;
                return v1->f0x0_32 - *(uint32_u *)(v1->f0x8_64 + 232);
            }
            v1 = v3;
        }
    }
    return v1->f0x0_32 - *(uint32_u *)(v1->f0x8_64 + 232);
}

uint64_t sub_143de1e50(struct s_143de1e50_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL || (uint64_t)v1 < a1->f0x50_64) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v1)) + 24) == 0) {
        v2 = (void *)a1->f0x40_64;
        for (;;) {
            if (v1 == v2) {
                return 0;
            }
            v3 = ((char *)(v1)) - 56;
            if (*(uint64_u *)(((char *)(v1)) - 32) != 0) {
                v1 = v3;
                return *(uint64_u *)v1;
            }
            v1 = v3;
        }
    }
    return *(uint64_u *)v1;
}

uint64_t sub_143de1e90(struct s_143de1e90_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x48_64;
    return v1 == 0 ? v1 : (v1 >= a1->f0x38_64 ? v1 : 0);
}

void sub_143de1eb0(void *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)VCALL(a1, 12)(a1);
    VCALL(a1, 9)(a1); return;
}

int32_t sub_143de1ee0(struct s_143de1ee0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x48_64;
    if (v1 == 0 || v1 < a1->f0x38_64) {
        v2 = 0;
    } else {
        v2 = (uint32_t)((v1 - a1->f0x40_64) >> 3) * 0xb6db6db7 + 1;
    }
    return v2;
}

void sub_143de1f10(struct s_143de1f10_0 *a1, struct s_143de1f10_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    void *v2, *v8, *v13;
    uint64_t v4, v5, v9, v10, v11, v12;
    bool v6;
    int32_t v7;
    int64_t v14;

    v1 = a6;
    v2 = (void *)a5;
    v3 = *(uint32_u *)(a1->f0x8_64 + 840);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) = 1;
        do {
            v4 = *(uint64_u *)&g_1498c1980;
            v5 = *(uint64_u *)&g_1498c1980;
            v6 = v4 == v5;
            *(uint64_u *)&g_1498c1980 = v6 ? *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2864 : v5;
        } while (v4 != (v6 ? v4 : v5));
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3904) = v4;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3896) = v3;
    v7 = a2->f0x0_32;
    if (v7 < 0) {
        sub_143de2250(a1, (uint32_t)v7, a4, v2, 0xffffffff);
        a1->f0x10_8 = 2;
    } else {
        a1->f0x60_32 = a1->f0x60_32 + 1;
        if (a1->f0x48_64 + 56 >= a1->f0x58_64) {
            __trap("bp");
        }
        v8 = (void *)a1->f0x90_64;
        v9 = (uint64_t)a3 << 3;
        memcpy(v8, a4, v9);
        a1->f0x90_64 = a1->f0x90_64 + v9;
        sub_143de2390(a1, ((struct s_143de2390_1 *)(a2->f0x8_64)), a2->f0x0_32);
        v10 = a1->f0x50_64;
        a1->f0x50_64 = a1->f0x48_64;
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
        v12 = *(uint64_u *)v11;
        *(ptr_u *)v11 = a1;
        sub_143de2540(a1);
        *(uint64_u *)v11 = v12;
        a1->f0x50_64 = v10;
        v13 = (void *)a1->f0x90_64;
        v14 = (uint64_t)v13 - (uint64_t)v8;
        if (v13 != v8 && a1->f0x10_8 == 2) {
            memcpy(v2, v8, (uint64_t)(v14 >> 3) <= v1 ? (uint64_t)v14 : (uint64_t)v1 << 3);
            a1->f0x90_64 = (uint64_t)v8;
        }
        a1->f0x60_32 = a1->f0x60_32 - 1;
    }
    return;
}

void class_14654fde0::vf19(uint8_t a2)
{
    if (a2 != 0) {
        sub_144e48e30(this); return;
    }
    return;
}

void class_14654fde0::vf21(struct s_143de20e0_1 *a2)
{
    uint128_t v1;

    a2->f0x28_64 = this->f0x90_64;
    a2->f0x30_64 = this->f0x80_64;
    v1 = *(uint128_u *)(((char *)((void *)this)) + 104);
    *(uint128_u *)(((char *)((void *)a2)) + 56) = v_shuffle32x4(v1, v1, 2, 3, 0, 1);
    *(uint128_u *)(((char *)((void *)a2)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 72);
    a2->f0x58_64 = this->f0x40_64;
    return;
}

int32_t sub_143de2120(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143de2120_33 *v1, *v11;
    void *v2, *v7;
    uint32_t v3, v12, v13;
    uint8_t v4;
    uint64_t v5, v6, v8, v9, v10;

    v1 = ((struct s_143de2120_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (void *)v1->f0xf50_64;
    if (v2 == NULL) {
        v3 = *(uint32_u *)&g_1498c19b8;
        v2 = (void *)v1->f0xf50_64;
        if (v2 == NULL) {
            v2 = *(ptr_u *)*(uint64_u *)&g_1498c19b0;
            v4 = 1;
        } else {
            v4 = 0;
        }
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3932);
        v4 = 0;
    }
    if (v3 != 0) {
        v5 = a3 >> 6;
        v6 = a4 >> 6;
        if (v5 > v6) {
            return 0;
        }
        v7 = v2;
        v8 = 0;
        do {
            v9 = v5;
            while ((v10 = v9 << 3, *(uint64_u *)(((char *)(a1)) + v10) == *(uint64_u *)(((char *)(v7)) + v10))) {
                v9 = v9 + 1;
                if (v6 + 1 == v9) {
                    return v8;
                }
            }
            v8 = v8 + 1;
            v7 = ((char *)(v7)) + 128;
        } while (v8 != v3);
    }
    if (v4 == 0) {
        v11 = ((struct s_143de2120_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v12 = v11->f0xf5c_32;
        if (v12 < v11->f0xf58_32) {
            memcpy(((char *)(v2)) + ((uint64_t)v12 << 7), a1, a2 << 3);
            v11->f0xf5c_32 = v12 + 1;
            return (uint64_t)v12;
        }
        __trap("bp");
    }
    v13 = *(uint32_u *)&g_1498c19b8;
    *(uint32_u *)&g_1498c19b8 = v13 + 1;
    if (*(uint64_u *)&g_1498c19a8 > v13) {
        memcpy(((char *)(v2)) + ((uint64_t)v13 << 7), a1, a2 << 3);
        return (uint64_t)v13;
    }
    __trap("bp");
}

int32_t sub_143de2250(struct s_143de2250_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v6, v7, v8;
    struct s_143de2250_34 *v5;
    uint8_t local_40[24];

    v1 = a5;
    if ((a2 >> 30) & 1) {
        v2 = ((uint64_t)(sub_1455c6b00(a2)));
    } else {
        v3 = (a2 >> 16) & 0x3fff;
        v2 = ((uint32_t)(uint16_t)a2 << 5) + *(uint64_u *)(g_14abc3cd8 + ((v3 << 7) + ((uint64_t)v3 << 3)));
    }
    a1->f0x60_32 = a1->f0x60_32 + 1;
    *(ptr_u *)local_40 = a3;
    *(ptr_u *)&local_40[8] = a4;
    if (v1 != -1) {
        v4 = v1;
    } else {
        v4 = *(uint8_t *)(v2 + 21);
    }
    *(uint32_u *)&local_40[16] = v4;
    *(uint32_u *)&local_40[20] = *(uint8_t *)(v2 + 20);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_143de2250_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v6 = (uint64_t)v5 + ((uint64_t)*(uint32_u *)(v5->f0x1470_64 + 0x3988) << 2) + 4720;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    if ((a2 >> 30) & 1) {
        v7 = ((uint64_t)(((char *)(sub_1455c6b00(a2))) + 32));
    } else {
        v7 = ((uint32_t)(uint16_t)a2 << 3) + *(uint64_u *)(g_1498c41e8 + ((a2 >> 12) & 0x3fff0));
    }
    ((fn_t)*(uint64_u *)v7)(local_40);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (uint64_t)v5 + 4720 + ((uint64_t)*(uint32_u *)(v5->f0x1470_64 + 0x3988) << 2);
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    a1->f0x60_32 = a1->f0x60_32 - 1;
    return *(uint32_u *)&local_40[20];
}

void sub_143de2390(struct s_143de2390_0 *a1, struct s_143de2390_1 *a2, uint32_t a3)
{
    struct s_143de2390_33 *v1, *v2, *v4;
    uint64_t v3, v8, v11, v12, v14, v18;
    void *v5, *v9;
    uint8_t v6;
    uint32_t v7, v13, v16, v17;
    struct s_143de2390_37 *v10;
    struct s_143de2390_1 *v15;

    v1 = (struct s_143de2390_33 *)(a1->f0x48_64 + 56);
    a1->f0x48_64 = (uint64_t)v1;
    sub_1455c6b20(v1);
    v2 = (struct s_143de2390_33 *)a1->f0x48_64;
    v2->f0x0_64 = a3 + a2->f0xe8_64;
    v2->f0x8_64 = (uint64_t)a2;
    v2->f0x10_64 = a1->f0x90_64;
    v3 = a1->f0x70_64;
    v2->f0x18_64 = v3;
    v2->f0x20_64 = v3;
    *(v256_u *)*(uint64_u *)(a1->f0x48_64 + 24) = v256(0, 0, 0, 0);
    a1->f0x70_64 = a1->f0x70_64 + 32;
    v4 = (struct s_143de2390_33 *)a1->f0x48_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v7 = *(uint32_u *)(*(uint64_u *)v5 + 3888);
        if (v7 != 128) {
            if (v6 != 0) {
                v8 = v7;
                goto L_b9;
            }
            sub_1455db994();
            v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
            goto L_b9;
        }
        if (v6 == 0) {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = *(uint64_u *)v9 + 3892;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            if (v10->f0x8_8 != 0) {
                v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) - 1;
                goto L_b10;
            }
            sub_1455db994();
            v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) - 1;
            goto L_b10;
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    } else {
        v13 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
        if (v13 != 128) {
            v8 = v13;
            goto L_b9;
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
    }
    v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) - 1;
    goto L_b10;
L_b9:
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888) = v8 + 1;
L_b10:
    v15 = (struct s_143de2390_1 *)v4->f0x8_64;
    if (v15 == NULL) {
        v16 = 0;
        v17 = 0;
    } else {
        v16 = v15->f0x10_32;
        v17 = v4->f0x0_32 - v15->f0xe8_32;
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)(int32_t)v8 << 3);
    *(uint32_u *)(v18 + 2864) = v16;
    *(uint32_u *)(v18 + 2868) = v17;
    return;
}

void sub_143de2540(struct s_143de2550_0 *a1)
{
    sub_143de2550(a1); return;
}

__regs_t sub_143de2550(struct s_143de2550_0 *a1)
{
    uint64_t r15;
    struct s_143de2550_189 *r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t rax;
    uint128_t xmm0;
    struct s_143de2550_33 *v1, *v52, *v67, *v227, *v233, *v1386, *v1387, *v2229, *v2239, *v2794, *v2824,
        *v2865, *v2926, *v2930, *v2937, *v2941, *v3194;
    uint64_t v2, v3, v4, v6, v7, v9, v14, v15, v16, v19, v20, v21, v22, v24, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v37, v38, v40, v42, v44, v45, v46, v48, v49, v50, v51, v53, v55, v57, v58,
        v59, v60, v61, v62, v64, v65, v66, v68, v70, v71, v72, v74, v75, v76, v77, v78, v79, v81, v82,
        v83, v84, v85, v86, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v101, v102, v103, v104,
        v105, v106, v107, v109, v110, v111, v113, v115, v116, v117, v118, v119, v120, v121, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v133, v134, v136, v137, v139, v140, v141, v142, v143,
        v144, v145, v148, v150, v151, v154, v155, v156, v157, v158, v159, v160, v161, v162, v164, v165,
        v169, v170, v171, v173, v174, v175, v176, v177, v179, v181, v183, v184, v186, v188, v190, v193,
        v196, v198, v199, v200, v201, v203, v205, v208, v211, v212, v213, v216, v218, v219, v220, v221,
        v222, v223, v225, v226, v228, v229, v230, v231, v234, v236, v239, v240, v241, v242, v243, v245,
        v247, v249, v252, v254, v255, v257, v259, v260, v261, v262, v263, v264, v266, v268, v269, v270,
        v271, v272, v273, v274, v276, v277, v278, v279, v280, v282, v283, v284, v285, v286, v287, v288,
        v290, v292, v295, v296, v297, v298, v299, v300, v302, v303, v305, v306, v307, v308, v309, v310,
        v312, v313, v314, v315, v316, v317, v318, v320, v321, v322, v324, v326, v328, v329, v330, v331,
        v332, v333, v335, v336, v337, v338, v339, v340, v341, v344, v345, v346, v348, v349, v350, v351,
        v352, v353, v354, v355, v359, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v372,
        v374, v375, v376, v377, v378, v379, v381, v382, v383, v384, v385, v386, v387, v388, v390, v392,
        v393, v394, v395, v397, v399, v400, v401, v402, v403, v404, v406, v407, v408, v409, v410, v411,
        v412, v413, v416, v417, v418, v420, v421, v422, v423, v424, v425, v426, v427, v429, v430, v431,
        v432, v433, v434, v435, v436, v437, v438, v440, v442, v443, v444, v445, v446, v447, v449, v450,
        v451, v452, v453, v454, v455, v456, v457, v458, v460, v462, v463, v464, v465, v466, v467, v468,
        v470, v472, v474, v475, v476, v477, v478, v479, v480, v482, v484, v485, v486, v487, v488, v489,
        v492, v493, v494, v496, v498, v499, v500, v501, v502, v503, v504, v506, v508, v510, v511, v512,
        v513, v514, v515, v517, v518, v521, v524, v525, v526, v527, v528, v529, v531, v532, v533, v535,
        v538, v539, v540, v541, v542, v543, v544, v545, v548, v549, v550, v551, v552, v553, v554, v555,
        v556, v558, v561, v563, v564, v565, v566, v567, v569, v570, v571, v572, v573, v574, v577, v578,
        v579, v581, v582, v583, v585, v587, v588, v590, v591, v592, v593, v594, v595, v598, v599, v600,
        v602, v603, v606, v607, v608, v609, v610, v611, v613, v614, v617, v618, v619, v620, v621, v622,
        v625, v626, v627, v629, v631, v632, v633, v634, v635, v636, v638, v639, v641, v644, v646, v647,
        v648, v649, v650, v651, v653, v654, v655, v656, v657, v658, v660, v661, v664, v665, v666, v667,
        v668, v669, v671, v672, v675, v676, v677, v678, v679, v680, v682, v683, v685, v688, v689, v690,
        v691, v692, v693, v694, v695, v696, v698, v700, v701, v703, v704, v706, v707, v708, v709, v710,
        v711, v712, v713, v714, v715, v716, v717, v719, v721, v722, v723, v724, v725, v726, v728, v729,
        v730, v731, v732, v733, v735, v736, v737, v738, v739, v740, v742, v743, v744, v745, v746, v747,
        v749, v750, v751, v752, v753, v754, v756, v757, v758, v759, v760, v761, v763, v764, v765, v766,
        v767, v768, v771, v773, v775, v776, v777, v778, v779, v780, v782, v783, v784, v785, v786, v787,
        v788, v791, v793, v794, v795, v796, v797, v798, v800, v802, v803, v804, v805, v806, v807, v808,
        v809, v810, v811, v812, v813, v814, v815, v817, v818, v819, v821, v822, v823, v824, v825, v827,
        v828, v829, v830, v831, v832, v833, v835, v836, v837, v838, v839, v840, v841, v843, v845, v846,
        v847, v848, v849, v850, v852, v853, v854, v855, v856, v857, v858, v860, v862, v863, v864, v865,
        v866, v867, v869, v871, v872, v873, v874, v875, v876, v878, v880, v881, v882, v883, v884, v885,
        v887, v889, v890, v891, v892, v893, v894, v896, v898, v899, v900, v901, v902, v903, v905, v906,
        v907, v908, v909, v910, v911, v913, v915, v916, v917, v918, v919, v920, v922, v924, v925, v926,
        v927, v928, v929, v931, v933, v934, v935, v936, v937, v938, v940, v942, v943, v944, v945, v946,
        v947, v949, v951, v952, v953, v954, v955, v957, v958, v960, v961, v962, v963, v964, v965, v966,
        v967, v971, v974, v975, v977, v978, v979, v980, v981, v982, v984, v985, v987, v988, v989, v990,
        v991, v992, v994, v995, v997, v998, v999, v1000, v1001, v1002, v1004, v1006, v1007, v1009, v1010,
        v1013, v1015, v1017, v1019, v1021, v1022, v1024, v1026, v1027, v1029, v1031, v1032, v1034, v1036,
        v1037, v1038, v1039, v1040, v1042, v1044, v1045, v1046, v1047, v1048, v1050, v1051, v1053, v1054,
        v1055, v1056, v1057, v1058, v1059, v1062, v1063, v1064, v1065, v1067, v1068, v1069, v1072, v1073,
        v1074, v1075, v1076, v1077, v1078, v1081, v1082, v1083, v1084, v1085, v1086, v1087, v1089, v1090,
        v1091, v1092, v1093, v1094, v1095, v1097, v1099, v1100, v1101, v1102, v1104, v1105, v1106, v1107,
        v1108, v1109, v1110, v1111, v1113, v1114, v1115, v1116, v1117, v1118, v1119, v1120, v1122, v1126,
        v1131, v1133, v1134, v1135, v1136, v1137, v1138, v1140, v1142, v1143, v1144, v1145, v1146, v1147,
        v1149, v1151, v1152, v1153, v1154, v1155, v1156, v1158, v1159, v1160, v1161, v1162, v1163, v1165,
        v1166, v1167, v1168, v1169, v1170, v1172, v1173, v1174, v1175, v1176, v1177, v1179, v1180, v1181,
        v1182, v1183, v1184, v1186, v1188, v1189, v1190, v1191, v1192, v1193, v1195, v1197, v1198, v1199,
        v1200, v1201, v1202, v1204, v1206, v1207, v1208, v1209, v1210, v1211, v1213, v1215, v1216, v1217,
        v1218, v1219, v1220, v1222, v1223, v1225, v1226, v1227, v1228, v1229, v1230, v1232, v1234, v1235,
        v1236, v1237, v1238, v1239, v1241, v1242, v1243, v1244, v1245, v1246, v1247, v1250, v1251, v1252,
        v1253, v1254, v1255, v1256, v1258, v1259, v1260, v1261, v1262, v1263, v1264, v1267, v1268, v1269,
        v1270, v1271, v1272, v1275, v1276, v1277, v1278, v1279, v1280, v1281, v1283, v1284, v1286, v1287,
        v1288, v1289, v1290, v1291, v1293, v1294, v1295, v1296, v1297, v1298, v1300, v1301, v1303, v1304,
        v1305, v1306, v1307, v1308, v1310, v1311, v1312, v1313, v1314, v1315, v1317, v1318, v1319, v1321,
        v1322, v1323, v1324, v1325, v1327, v1328, v1329, v1330, v1332, v1333, v1334, v1335, v1336, v1337,
        v1338, v1340, v1341, v1342, v1343, v1344, v1346, v1347, v1348, v1350, v1351, v1352, v1354, v1355,
        v1357, v1359, v1360, v1361, v1363, v1370, v1372, v1373, v1375, v1376, v1378, v1379, v1380, v1381,
        v1382, v1383, v1384, v1389, v1390, v1391, v1393, v1394, v1395, v1396, v1397, v1398, v1400, v1401,
        v1403, v1404, v1405, v1406, v1407, v1408, v1409, v1410, v1411, v1412, v1414, v1415, v1416, v1418,
        v1420, v1422, v1423, v1424, v1426, v1428, v1430, v1431, v1433, v1434, v1435, v1436, v1437, v1439,
        v1440, v1441, v1442, v1443, v1445, v1447, v1448, v1449, v1450, v1451, v1452, v1453, v1454, v1457,
        v1458, v1459, v1460, v1461, v1462, v1463, v1464, v1465, v1466, v1467, v1468, v1470, v1472, v1473,
        v1474, v1475, v1476, v1477, v1478, v1479, v1481, v1483, v1484, v1485, v1486, v1487, v1488, v1489,
        v1490, v1491, v1492, v1494, v1496, v1497, v1498, v1499, v1500, v1501, v1502, v1503, v1504, v1505,
        v1506, v1508, v1509, v1511, v1513, v1514, v1515, v1517, v1518, v1519, v1520, v1522, v1523, v1525,
        v1527, v1528, v1530, v1532, v1533, v1534, v1535, v1537, v1538, v1540, v1541, v1542, v1543, v1544,
        v1545, v1546, v1547, v1548, v1549, v1551, v1553, v1554, v1555, v1556, v1557, v1558, v1559, v1561,
        v1563, v1564, v1565, v1566, v1567, v1568, v1569, v1571, v1573, v1574, v1575, v1576, v1577, v1578,
        v1579, v1581, v1583, v1584, v1585, v1586, v1587, v1588, v1589, v1591, v1593, v1594, v1595, v1596,
        v1597, v1598, v1599, v1601, v1603, v1604, v1605, v1606, v1607, v1608, v1609, v1613, v1615, v1616,
        v1617, v1618, v1619, v1620, v1621, v1622, v1623, v1624, v1625, v1626, v1627, v1629, v1631, v1632,
        v1633, v1634, v1635, v1636, v1637, v1638, v1640, v1642, v1643, v1644, v1645, v1646, v1647, v1648,
        v1649, v1651, v1653, v1654, v1655, v1656, v1657, v1658, v1659, v1660, v1662, v1664, v1665, v1666,
        v1667, v1668, v1669, v1670, v1671, v1672, v1673, v1674, v1675, v1676, v1680, v1683, v1685, v1686,
        v1688, v1690, v1691, v1693, v1695, v1696, v1698, v1700, v1701, v1705, v1707, v1708, v1710, v1711,
        v1712, v1713, v1714, v1715, v1716, v1718, v1719, v1721, v1722, v1723, v1724, v1725, v1726, v1727,
        v1729, v1730, v1732, v1733, v1734, v1735, v1736, v1737, v1738, v1740, v1741, v1743, v1744, v1745,
        v1746, v1747, v1748, v1749, v1750, v1752, v1753, v1755, v1756, v1757, v1758, v1759, v1760, v1761,
        v1762, v1764, v1768, v1773, v1775, v1776, v1777, v1778, v1779, v1780, v1781, v1783, v1785, v1786,
        v1787, v1788, v1789, v1790, v1791, v1793, v1795, v1796, v1797, v1798, v1799, v1800, v1801, v1803,
        v1805, v1806, v1807, v1808, v1809, v1810, v1811, v1813, v1814, v1816, v1817, v1818, v1819, v1820,
        v1821, v1822, v1824, v1825, v1827, v1828, v1829, v1830, v1831, v1832, v1833, v1835, v1836, v1838,
        v1839, v1840, v1841, v1842, v1843, v1844, v1846, v1848, v1849, v1850, v1851, v1852, v1853, v1854,
        v1857, v1858, v1860, v1861, v1862, v1863, v1864, v1865, v1866, v1867, v1868, v1870, v1872, v1874,
        v1876, v1879, v1880, v1881, v1882, v1886, v1887, v1888, v1891, v1892, v1894, v1896, v1897, v1901,
        v1903, v1907, v1911, v1913, v1917, v1919, v1920, v1923, v1924, v1926, v1935, v1936, v1937, v1938,
        v1939, v1940, v1941, v1942, v1943, v1944, v1945, v1949, v1951, v1954, v1955, v1956, v1959, v1960,
        v1961, v1963, v1967, v1968, v1969, v1970, v1979, v1981, v1982, v1983, v1984, v1985, v1986, v1987,
        v1988, v1993, v1994, v1995, v1996, v1997, v1998, v1999, v2000, v2001, v2005, v2009, v2011, v2012,
        v2014, v2015, v2016, v2017, v2018, v2020, v2021, v2022, v2023, v2024, v2025, v2026, v2027, v2034,
        v2035, v2037, v2039, v2040, v2043, v2046, v2048, v2052, v2057, v2059, v2063, v2068, v2070, v2074,
        v2079, v2081, v2083, v2086, v2089, v2091, v2092, v2093, v2094, v2095, v2099, v2101, v2103, v2104,
        v2105, v2108, v2109, v2112, v2113, v2115, v2120, v2122, v2126, v2127, v2128, v2132, v2133, v2135,
        v2137, v2138, v2141, v2145, v2146, v2148, v2152, v2153, v2154, v2156, v2157, v2158, v2160, v2164,
        v2166, v2167, v2169, v2170, v2171, v2173, v2177, v2179, v2180, v2182, v2184, v2188, v2190, v2192,
        v2194, v2198, v2200, v2202, v2204, v2208, v2210, v2211, v2212, v2214, v2215, v2216, v2218, v2219,
        v2220, v2228, v2231, v2232, v2233, v2235, v2236, v2238, v2240, v2242, v2243, v2244, v2245, v2247,
        v2249, v2251, v2253, v2256, v2258, v2260, v2262, v2264, v2265, v2266, v2267, v2268, v2269, v2270,
        v2271, v2272, v2273, v2274, v2276, v2277, v2279, v2281, v2282, v2284, v2286, v2289, v2291, v2292,
        v2298, v2302, v2303, v2305, v2306, v2307, v2311, v2312, v2313, v2314, v2315, v2316, v2317, v2318,
        v2320, v2324, v2328, v2330, v2331, v2333, v2335, v2337, v2338, v2339, v2341, v2344, v2351, v2352,
        v2356, v2357, v2359, v2360, v2361, v2366, v2367, v2371, v2374, v2375, v2376, v2378, v2383, v2386,
        v2388, v2390, v2392, v2393, v2396, v2397, v2398, v2400, v2401, v2402, v2405, v2411, v2412, v2413,
        v2416, v2417, v2418, v2419, v2420, v2421, v2423, v2426, v2428, v2429, v2430, v2431, v2432, v2433,
        v2434, v2435, v2436, v2440, v2444, v2445, v2446, v2452, v2458, v2459, v2460, v2461, v2463, v2464,
        v2465, v2466, v2467, v2468, v2469, v2471, v2472, v2473, v2474, v2475, v2477, v2478, v2480, v2481,
        v2483, v2484, v2486, v2487, v2489, v2490, v2492, v2493, v2494, v2495, v2497, v2498, v2499, v2500,
        v2502, v2503, v2504, v2505, v2507, v2508, v2509, v2510, v2511, v2512, v2514, v2515, v2516, v2517,
        v2518, v2519, v2520, v2521, v2522, v2523, v2524, v2525, v2526, v2527, v2529, v2530, v2531, v2532,
        v2533, v2534, v2535, v2536, v2540, v2541, v2545, v2546, v2547, v2550, v2551, v2552, v2553, v2556,
        v2557, v2558, v2559, v2562, v2563, v2564, v2565, v2566, v2567, v2568, v2569, v2570, v2571, v2572,
        v2574, v2575, v2576, v2577, v2578, v2579, v2580, v2581, v2583, v2584, v2585, v2586, v2587, v2588,
        v2591, v2592, v2595, v2596, v2597, v2598, v2600, v2601, v2603, v2604, v2606, v2607, v2608, v2609,
        v2611, v2612, v2613, v2614, v2615, v2616, v2617, v2619, v2620, v2621, v2622, v2623, v2624, v2625,
        v2626, v2627, v2628, v2631, v2633, v2634, v2635, v2637, v2639, v2640, v2641, v2642, v2643, v2645,
        v2647, v2648, v2649, v2651, v2653, v2654, v2659, v2661, v2662, v2665, v2666, v2668, v2670, v2671,
        v2672, v2673, v2674, v2675, v2677, v2678, v2679, v2681, v2682, v2683, v2684, v2685, v2687, v2688,
        v2689, v2696, v2700, v2701, v2703, v2704, v2705, v2708, v2709, v2710, v2711, v2714, v2715, v2716,
        v2717, v2722, v2723, v2727, v2728, v2730, v2731, v2732, v2735, v2741, v2742, v2746, v2747, v2749,
        v2750, v2751, v2757, v2761, v2765, v2767, v2769, v2772, v2773, v2775, v2776, v2777, v2778, v2779,
        v2781, v2784, v2785, v2786, v2788, v2789, v2790, v2792, v2796, v2797, v2799, v2802, v2805, v2814,
        v2815, v2817, v2818, v2819, v2820, v2823, v2827, v2829, v2830, v2831, v2832, v2833, v2835, v2836,
        v2837, v2838, v2843, v2846, v2847, v2848, v2850, v2851, v2859, v2860, v2861, v2862, v2868, v2869,
        v2870, v2871, v2873, v2875, v2877, v2878, v2879, v2881, v2884, v2886, v2887, v2888, v2889, v2893,
        v2897, v2898, v2899, v2900, v2901, v2904, v2908, v2911, v2913, v2914, v2915, v2916, v2918, v2919,
        v2921, v2923, v2924, v2927, v2928, v2932, v2933, v2934, v2935, v2938, v2942, v2943, v2944, v2946,
        v2948, v2949, v2950, v2952, v2953, v2954, v2957, v2958, v2959, v2960, v2962, v2963, v2964, v2965,
        v2967, v2968, v2969, v2970, v2971, v2972, v2973, v2974, v2975, v2977, v2978, v2979, v2986, v2987,
        v2989, v2991, v2992, v2995, v2996, v2999, v3001, v3005, v3010, v3012, v3016, v3021, v3023, v3027,
        v3032, v3034, v3038, v3041, v3043, v3044, v3045, v3047, v3049, v3051, v3052, v3053, v3054, v3055,
        v3058, v3060, v3062, v3063, v3064, v3068, v3069, v3072, v3073, v3074, v3076, v3078, v3080, v3082,
        v3083, v3084, v3087, v3088, v3091, v3093, v3098, v3100, v3104, v3105, v3109, v3110, v3112, v3114,
        v3115, v3118, v3122, v3124, v3128, v3131, v3133, v3137, v3142, v3144, v3148, v3153, v3155, v3159,
        v3164, v3166, v3170, v3175, v3177, v3181, v3183, v3185, v3186, v3187, v3188, v3189, v3190, v3191,
        v3193, v3196, v3197, v3198, v3199, v3200, v3202, v3203, v3204, v3205, v3207, v3208, v3209, v3210,
        v3211;
    uint16_t v5, v180, v187, v769, v1358, v1419, v1427, v1610, v1873, v2013, v2028, v2065, v2088, v2098,
        v2116, v2213, v2222, v2225, v2230, v2237, v2241, v2255, v2321, v2340, v2373, v2379, v2381, v2404,
        v2602, v2754, v2760, v2763, v2825, v2826, v2895, v2922, v3018, v3092;
    uint32_t v8, v146, v172, v182, v189, v490, v505, v530, v575, v596, v604, v623, v670, v1011, v1060,
        v1061, v1124, v1125, v1129, v1349, v1362, v1385, v1413, v1421, v1429, v1507, v1512, v1516, v1521,
        v1526, v1531, v1702, v1703, v1766, v1767, v1771, v1875, v1893, v1895, v1902, v1904, v1906, v1908,
        v1912, v1914, v1916, v1918, v1950, v1958, v1965, v1966, v1973, v2003, v2006, v2019, v2030, v2036,
        v2038, v2042, v2047, v2049, v2051, v2053, v2056, v2058, v2060, v2062, v2064, v2069, v2071, v2073,
        v2075, v2080, v2082, v2085, v2087, v2090, v2100, v2114, v2121, v2123, v2125, v2134, v2136, v2140,
        v2147, v2149, v2151, v2159, v2161, v2163, v2165, v2172, v2174, v2176, v2178, v2183, v2185, v2187,
        v2189, v2193, v2195, v2197, v2199, v2203, v2205, v2207, v2209, v2223, v2224, v2226, v2246, v2248,
        v2250, v2252, v2254, v2257, v2261, v2263, v2275, v2278, v2280, v2283, v2285, v2287, v2288, v2294,
        v2296, v2300, v2304, v2310, v2322, v2323, v2327, v2329, v2332, v2336, v2342, v2343, v2347, v2349,
        v2354, v2358, v2380, v2382, v2384, v2387, v2406, v2414, v2439, v2441, v2442, v2443, v2454, v2455,
        v2462, v2496, v2501, v2506, v2513, v2542, v2543, v2544, v2554, v2555, v2560, v2561, v2573, v2582,
        v2599, v2610, v2629, v2636, v2644, v2650, v2660, v2667, v2676, v2680, v2686, v2690, v2692, v2694,
        v2698, v2702, v2719, v2720, v2725, v2729, v2737, v2739, v2744, v2748, v2755, v2762, v2764, v2768,
        v2771, v2791, v2793, v2801, v2803, v2807, v2809, v2812, v2816, v2821, v2853, v2854, v2855, v2857,
        v2858, v2864, v2876, v2896, v2905, v2906, v2910, v2940, v2947, v2955, v2956, v2982, v2988, v2990,
        v2994, v3000, v3002, v3004, v3006, v3009, v3011, v3013, v3015, v3017, v3022, v3024, v3026, v3028,
        v3033, v3035, v3037, v3039, v3046, v3050, v3061, v3075, v3079, v3099, v3101, v3103, v3111, v3113,
        v3117, v3123, v3125, v3127, v3132, v3134, v3136, v3138, v3139, v3143, v3145, v3147, v3149, v3150,
        v3154, v3156, v3158, v3160, v3161, v3165, v3167, v3169, v3171, v3172, v3176, v3178, v3180, v3182,
        v3184;
    int64_t v10, v13, v519, v584, v637, v681, v972, v1066, v1127, v1273, v1681, v1704, v1769, v1855, v2427,
        v2453, v2537, v2538, v2539;
    struct s_143de2550_0 *v11, *v25, *v29, *v39, *v56, *v73, *v91, *v108, *v114, *v138, *v149, *v163,
        *v166, *v191, *v197, *v204, *v206, *v209, *v215, *v235, *v237, *v246, *v250, *v253, *v258, *v267,
        *v275, *v294, *v304, *v323, *v327, *v343, *v360, *v373, *v389, *v398, *v415, *v441, *v461, *v473,
        *v495, *v507, *v520, *v534, *v557, *v562, *v580, *v601, *v628, *v640, *v645, *v684, *v697, *v720,
        *v774, *v792, *v801, *v844, *v861, *v870, *v879, *v888, *v897, *v914, *v923, *v932, *v941, *v950,
        *v959, *v976, *v986, *v996, *v1005, *v1020, *v1025, *v1030, *v1035, *v1043, *v1052, *v1098, *v1132,
        *v1141, *v1150, *v1187, *v1196, *v1205, *v1214, *v1224, *v1233, *v1285, *v1392, *v1402, *v1432,
        *v1446, *v1471, *v1482, *v1495, *v1539, *v1552, *v1562, *v1572, *v1582, *v1592, *v1602, *v1614,
        *v1630, *v1641, *v1652, *v1663, *v1684, *v1689, *v1694, *v1699, *v1709, *v1720, *v1731, *v1742,
        *v1754, *v1774, *v1784, *v1794, *v1804, *v1815, *v1826, *v1837, *v1847, *v1859, *v1964, *v2929,
        *v2939;
    void *v12, *v17, *v23, *v36, *v41, *v43, *v47, *v54, *v63, *v69, *v80, *v87, *v99, *v100, *v112, *v122,
        *v132, *v135, *v147, *v152, *v167, *v168, *v192, *v194, *v195, *v202, *v207, *v210, *v214, *v217,
        *v232, *v238, *v244, *v248, *v251, *v256, *v265, *v281, *v289, *v291, *v301, *v311, *v325, *v334,
        *v347, *v358, *v371, *v380, *v396, *v405, *v419, *v428, *v439, *v448, *v459, *v471, *v483, *v497,
        *v509, *v523, *v537, *v547, *v560, *v568, *v589, *v605, *v616, *v630, *v643, *v652, *v663, *v674,
        *v687, *v705, *v718, *v727, *v734, *v741, *v748, *v755, *v762, *v770, *v772, *v781, *v790, *v799,
        *v816, *v820, *v826, *v834, *v842, *v851, *v859, *v868, *v877, *v886, *v895, *v904, *v912, *v921,
        *v930, *v939, *v948, *v956, *v973, *v983, *v993, *v1003, *v1008, *v1012, *v1014, *v1016, *v1018,
        *v1023, *v1028, *v1033, *v1041, *v1049, *v1071, *v1080, *v1088, *v1096, *v1103, *v1112, *v1130,
        *v1139, *v1148, *v1157, *v1164, *v1171, *v1178, *v1185, *v1194, *v1203, *v1212, *v1221, *v1231,
        *v1240, *v1249, *v1257, *v1266, *v1274, *v1282, *v1292, *v1299, *v1302, *v1309, *v1316, *v1320,
        *v1326, *v1331, *v1339, *v1345, *v1388, *v1399, *v1438, *v1444, *v1469, *v1480, *v1493, *v1536,
        *v1550, *v1560, *v1570, *v1580, *v1590, *v1600, *v1611, *v1612, *v1628, *v1639, *v1650, *v1661,
        *v1682, *v1687, *v1692, *v1697, *v1706, *v1717, *v1728, *v1739, *v1751, *v1772, *v1782, *v1792,
        *v1802, *v1812, *v1823, *v1834, *v1845, *v1856, *v1898, *v1905, *v1909, *v1915, *v1948, *v1952,
        *v2007, *v2008, *v2010, *v2029, *v2031, *v2041, *v2044, *v2050, *v2054, *v2061, *v2066, *v2072,
        *v2076, *v2084, *v2117, *v2124, *v2129, *v2139, *v2142, *v2150, *v2162, *v2175, *v2186, *v2196,
        *v2206, *v2221, *v2234, *v2259, *v2299, *v2308, *v2309, *v2353, *v2362, *v2363, *v2365, *v2389,
        *v2394, *v2403, *v2407, *v2408, *v2409, *v2697, *v2706, *v2707, *v2724, *v2733, *v2734, *v2743,
        *v2752, *v2753, *v2756, *v2811, *v2834, *v2849, *v2880, *v2885, *v2909, *v2945, *v2951, *v2981,
        *v2983, *v2993, *v2997, *v3003, *v3007, *v3014, *v3019, *v3025, *v3029, *v3036, *v3095, *v3102,
        *v3106, *v3116, *v3119, *v3126, *v3129, *v3135, *v3140, *v3146, *v3151, *v3157, *v3162, *v3168,
        *v3173, *v3179;
    struct s_143de2550_61 *v18;
    struct s_143de2550_87 *v153;
    uint8_t v178, v185, v1353, v1356, v1417, v1425, v1869, v1871, v1889, v1890, v1946, v1975, v1977, v1989,
        v1991, v2077, v2096, v2097, v2102, v2106, v2107, v2110, v2111, v2217, v2319, v2325, v2345, v2364,
        v2368, v2369, v2370, v2372, v2377, v2391, v2395, v2399, v2410, v2476, v2479, v2482, v2485, v2488,
        v2491, v2589, v2590, v2593, v2594, v2605, v2713, v2758, v2759, v2766, v2770, v2774, v2782, v2787,
        v2798, v2800, v2804, v2839, v2866, v2867, v2882, v2902, v2980, v3030, v3040, v3042, v3048, v3056,
        v3057, v3059, v3065, v3066, v3067, v3070, v3071, v3077, v3081, v3085, v3086, v3089, v3090, v3094,
        v3192, v3195, v3201, v3206;
    struct s_143de2550_80 *v224, *v2808, *v2810;
    struct s_143de2550_116 *v293;
    bool v319, v342, v391, v414, v469, v481, v491, v522, v536, v546, v559, v576, v586, v597, v615, v624,
        v642, v662, v673, v686, v699, v702, v1128, v1770, v1953, v1957, v1974, v1976, v1990, v2004, v2438,
        v2657, v2658, v2669, v2780, v2872;
    float v356, v357, v1070, v1079, v1121, v1248, v1455, v1456, v1763, v2424, v2425, v2437, v2470, v2528,
        v2655, v2656;
    int32_t v516, v612, v659, v968, v969, v970, v1123, v1510, v1524, v1529, v1677, v1678, v1679, v1765,
        v1885, v2447, v2448, v2449, v2450, v2451, v2456, v2457, v2548, v2549, v2618, v2630, v2632, v2638,
        v2646, v2652, v2783, v2795, v2840, v2894;
    double v789, v1265, v2663, v2664;
    uint128_t v1364, v1365, v1366, v1367, v1368, v1369, v1371, v1374, v1377, v1877, v1878, v1899, v1921,
        v1922, v1925, v1927, v1928, v1929, v1930, v1931, v1932, v1933, v1934, v2422, v2891, v2892;
    struct s_143de2550_136 *v1883;
    struct s_143de2550_137 *v1884;
    struct s_143de2550_37 *v1900, *v1910, *v2032, *v2045, *v2055, *v2067, *v2078, *v2118, *v2130, *v2143,
        *v2155, *v2168, *v2181, *v2191, *v2201, *v2984, *v2998, *v3008, *v3020, *v3031, *v3096, *v3107,
        *v3120, *v3130, *v3141, *v3152, *v3163, *v3174;
    struct s_143de2550_188 *v1947;
    struct s_143de2550_119 *v1962;
    struct s_143de2550_72 *v1971;
    struct s_143de2550_73 *v1972;
    struct s_143de2550_74 *v1978;
    struct s_143de2550_75 *v1980;
    struct s_143de2550_62 *v1992;
    struct s_143de2550_39 *v2002;
    struct s_143de2550_206 *v2033;
    struct s_143de2550_68 *v2119;
    struct s_143de2550_58 *v2131;
    struct s_143de2550_49 *v2144;
    struct s_143de2550_149 *v2227;
    struct s_143de2550_199 *v2290;
    struct s_143de2550_184 *v2293;
    struct s_143de2550_185 *v2295, *v2297;
    struct s_143de2550_187 *v2301;
    struct s_143de2550_64 *v2326;
    struct s_143de2550_66 *v2334;
    struct s_143de2550_52 *v2346;
    struct s_143de2550_53 *v2348, *v2350;
    struct s_143de2550_55 *v2355;
    struct s_143de2550_204 *v2385;
    struct s_1407cd470_1 *v2415;
    struct s_143de2550_145 *v2691;
    struct s_143de2550_146 *v2693, *v2695;
    struct s_143de2550_148 *v2699;
    struct s_143de2550_90 *v2712;
    struct s_143de2550_91 *v2718, *v2721;
    struct s_143de2550_93 *v2726;
    struct s_143de2550_163 *v2736;
    struct s_143de2550_164 *v2738, *v2740;
    struct s_143de2550_166 *v2745;
    struct s_143de2550_79 *v2806;
    struct s_143de2550_82 *v2813;
    struct s_1453d3ce0_2 *v2822;
    struct s_143de2550_174 *v2828, *v2841, *v2844, *v2845;
    struct s_143de2550_175 *v2842;
    struct s_143de2550_176 *v2852;
    struct s_143de2550_179 *v2856;
    struct s_143de2550_178 *v2863;
    struct s_143de2550_154 *v2874;
    v256_t v2883, v2890;
    struct s_143de2550_122 *v2903;
    struct s_143de2550_123 *v2907;
    struct s_143de2550_125 *v2912;
    struct s_143de2550_127 *v2917;
    struct s_143de2550_117 *v2920;
    struct s_143de2550_115 *v2925, *v2936;
    struct s_143de2550_113 *v2931;
    struct s_143de2550_95 *v2961;
    struct s_143de2550_96 *v2966;
    struct s_143de2550_129 *v2976;
    struct s_143de2550_89 *v2985;
    struct s_143de2550_102 *v3097;
    struct s_143de2550_112 *v3108;
    struct s_143de2550_144 *v3121;
    uint8_t local_518[48];
    uint8_t local_4e8[48];
    uint8_t local_4b8[24];
    uint8_t local_49a;
    uint8_t local_499[25];
    uint8_t local_480[16];
    uint8_t local_470[24];
    uint8_t local_458[512];
    uint8_t local_258[512];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = (uint64_t)r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    if (a1->f0x10_8 != 1) {
        return __regs(  rax,   xmm0);
    }
    v1 = (struct s_143de2550_33 *)a1->f0x48_64;
    v2 = v1->f0x0_64;
    v3 = v2 + 2;
    v4 = *(uint64_u *)v3;
    *(uint64_u *)&local_4e8[32] = v1->f0x8_64;
    *(uint64_u *)local_4e8 = pshufb(v_mul16x8(v_zext8to16x8(v4 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v5 = *(uint16_u *)v2;
    sub_140671590();
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_4e8[40] = a1;
    *(ptr_u *)&local_4b8[16] = ((char *)((void *)a1)) + 144;
    v7 = v6 + 5232;
    *(uint64_u *)&local_499[9] = v6 + 4720;
    v8 = (uint32_t)v5 * 0x3315;
    *(uint64_u *)&local_499[17] = v7;
    v9 = (uint16_t)v8;
    switch (v9) {
    case 0:
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        break;
    case 1:
        v19 = v5;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v24 = a1->f0x90_64;
        v25 = a1;
        v26 = *(uint64_u *)(a1->f0x48_64 + 16);
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b3;
    case 2: case 3: case 4: case 5: case 6:
        v29 = a1;
        v30 = v3;
        v31 = v5;
        v32 = __clobbered_r8;
        v33 = __clobbered_r9;
        v34 = __clobbered_r10;
        v35 = __clobbered_r11;
        v36 = ((char *)((void *)a1)) + 144;
        v37 = (uint64_t)r14;
        goto L_b490;
    case 7:
        v38 = v7;
        v39 = a1;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v48 = (uint64_t)r14;
        goto L_b563;
    case 8:
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v49 = *(uint64_u *)(a1->f0x48_64 + 16);
        v38 = a1->f0x90_64;
        v39 = a1;
        v40 = v3;
        v48 = (uint64_t)r14;
        goto L_b506;
    case 9:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v51 = a1->f0x90_64;
        v52 = (struct s_143de2550_33 *)a1->f0x48_64;
        a1->f0x90_64 = v51 - 8;
        v53 = v52->f0x10_64;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b644;
    case 10:
        v47 = ((char *)((void *)a1)) + 144;
        v39 = a1;
        v40 = v3;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b645;
    case 11:
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v25 = a1;
        v55 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(a1->f0x48_64 + 16);
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b624;
    case 12:
        v19 = v5;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v24 = a1->f0x90_64;
        v25 = a1;
        v26 = *(uint64_u *)(a1->f0x48_64 + 24);
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b3;
    case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        v56 = a1;
        v57 = v3;
        v58 = v5;
        v59 = __clobbered_r8;
        v60 = __clobbered_r9;
        v61 = __clobbered_r10;
        v62 = __clobbered_r11;
        v63 = ((char *)((void *)a1)) + 144;
        v64 = (uint64_t)r14;
        goto L_b532;
    case 20:
        v38 = v7;
        v39 = a1;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v48 = (uint64_t)r14;
        goto L_b475;
    case 21:
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v47 = ((char *)((void *)a1)) + 144;
        v49 = *(uint64_u *)(a1->f0x48_64 + 24);
        v38 = a1->f0x90_64;
        v39 = a1;
        v40 = v3;
        v48 = (uint64_t)r14;
        goto L_b506;
    case 22:
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v65 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(a1->f0x48_64 + 24);
        v24 = a1->f0x90_64;
        v25 = a1;
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b625;
    case 23:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v66 = a1->f0x90_64;
        v67 = (struct s_143de2550_33 *)a1->f0x48_64;
        a1->f0x90_64 = v66 - 8;
        v68 = v67->f0x18_64;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b643;
    case 24: case 25: case 26: case 27: case 28: case 29: case 30:
        v11 = a1;
        r15 = v3;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b474;
    case 31:
        v47 = ((char *)((void *)a1)) + 144;
        v39 = a1;
        v40 = v3;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b390;
    case 32:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v51 = a1->f0x90_64;
        v53 = *(uint64_u *)(a1->f0x48_64 + 24);
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b644;
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42:
        v69 = ((char *)((void *)a1)) + 144;
        v70 = v3;
        v71 = v7;
        v72 = __clobbered_rdx;
        v73 = a1;
        v74 = v5;
        v75 = __clobbered_r8;
        v76 = __clobbered_r9;
        v77 = __clobbered_r10;
        v78 = __clobbered_r11;
        v79 = (uint64_t)r14;
        goto L_b510;
    case 43:
        v80 = ((char *)((void *)a1)) + 144;
        v81 = __clobbered_rdx;
        v82 = v5;
        v83 = __clobbered_r8;
        v84 = __clobbered_r9;
        v85 = __clobbered_r10;
        v86 = __clobbered_r11;
        *(uint64_u *)*(uint64_u *)v80 = 0xffffffffffffffff;
        v17 = v80;
        r15 = v3;
        v10 = v81;
        v11 = a1;
        v12 = (void *)v82;
        v13 = v83;
        v14 = v84;
        v15 = v85;
        v16 = v86;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b809;
    case 44:
        v87 = ((char *)((void *)a1)) + 144;
        v88 = v3;
        v89 = v7;
        v90 = __clobbered_rdx;
        v91 = a1;
        v92 = v5;
        v93 = __clobbered_r8;
        v94 = __clobbered_r9;
        v95 = __clobbered_r10;
        v96 = __clobbered_r11;
        v97 = (uint64_t)r14;
        goto L_b808;
    case 45:
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v98 = *(uint8_t *)local_4e8;
        v24 = *(uint64_u *)v23;
        *(uint64_u *)v24 = v98;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b500;
    case 46:
        v99 = ((char *)((void *)a1)) + 144;
        v100 = (void *)__clobbered_rdx;
        v101 = v5;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        v107 = v3;
        v108 = a1;
        v109 = (uint64_t)r14;
        goto L_b795;
    case 47:
        v99 = ((char *)((void *)a1)) + 144;
        v100 = (void *)__clobbered_rdx;
        v101 = v5;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        v107 = v3;
        v108 = a1;
        v109 = (uint64_t)r14;
        goto L_b795;
    case 48:
        v17 = ((char *)((void *)a1)) + 144;
        v110 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b680;
    case 49:
        v99 = ((char *)((void *)a1)) + 144;
        v107 = v3;
        v100 = (void *)__clobbered_rdx;
        v108 = a1;
        v101 = v5;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v109 = (uint64_t)r14;
        goto L_b351;
    case 50:
        v111 = v3;
        v112 = ((char *)((void *)a1)) + 144;
        v113 = __clobbered_rdx;
        v114 = a1;
        v115 = v5;
        v116 = __clobbered_r8;
        v117 = __clobbered_r9;
        v118 = __clobbered_r10;
        v119 = __clobbered_r11;
        v120 = (uint64_t)r14;
        goto L_b756;
    case 51:
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)__clobbered_rdx;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v121 = (uint64_t)1 << (*(uint8_t *)local_4e8 & 0x3f);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b499;
    case 52:
        v99 = ((char *)((void *)a1)) + 144;
        v107 = v3;
        v108 = a1;
        v101 = v5;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v109 = (uint64_t)r14;
        goto L_b866;
    case 53:
        v122 = ((char *)((void *)a1)) + 144;
        v123 = __clobbered_rdx;
        v124 = v5;
        v125 = __clobbered_r8;
        v126 = __clobbered_r9;
        v127 = __clobbered_r10;
        v128 = __clobbered_r11;
        v129 = *(uint64_u *)v122;
        v130 = *(uint64_u *)(v129 - 8);
        *(uint64_u *)v129 = v130;
        v17 = v122;
        r15 = v3;
        v7 = v130;
        v10 = v123;
        v11 = a1;
        v12 = (void *)v124;
        v13 = v125;
        v14 = v126;
        v15 = v127;
        v16 = v128;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b809;
    case 54:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b370;
    case 55:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v54 = (void *)__clobbered_rdx;
        v25 = a1;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b865;
    case 56:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 57:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 58:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 59:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b890;
    case 60:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b769;
    case 61:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = a1->f0x90_64;
        *(uint32_u *)v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(a1->f0x48_64 + 16) + 8);
        v25 = a1;
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b1545;
    case 62:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1221;
    case 63:
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v23 = ((char *)((void *)a1)) + 144;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v65 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(a1->f0x48_64 + 16) + 8);
        v24 = a1->f0x90_64;
        v25 = a1;
        v27 = v3;
        v28 = (uint64_t)r14;
        goto L_b625;
    case 64:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v39 = a1;
        v42 = v5;
        v48 = (uint64_t)r14;
        goto L_b432;
    case 65:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(v131 - 8) + (uint64_t)v54 + 8;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1221;
    case 66:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 67:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 68:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 69:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 70:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1223;
    case 71:
        v23 = ((char *)((void *)a1)) + 144;
        v19 = v5;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b1221;
    case 72:
        v132 = ((char *)((void *)a1)) + 144;
        v133 = v5;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint64_u *)v134 + *(uint8_t *)local_4e8 + 24);
        v136 = *(uint8_t *)&local_4e8[1];
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b683;
    case 73:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v140 = __clobbered_rdx;
        v138 = a1;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v139 = (uint64_t)r14;
        goto L_b796;
    case 74:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint8_t *)(v145 + *(uint8_t *)&local_4e8[1]);
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b797;
    case 75:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(int16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b797;
    case 76:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b797;
    case 77:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v140 = __clobbered_rdx;
        v138 = a1;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v139 = (uint64_t)r14;
        goto L_b719;
    case 78:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v140 = __clobbered_rdx;
        v138 = a1;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v139 = (uint64_t)r14;
        goto L_b195;
    case 79:
        v147 = ((char *)((void *)a1)) + 144;
        v148 = v3;
        v149 = a1;
        v150 = v5;
        v151 = (uint64_t)r14;
        goto L_b402;
    case 80:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 81:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 82:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int16_u *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 83:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b771;
    case 84:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint32_u *)(*(uint64_u *)(v158 - 8) + v159);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b772;
    case 85:
        v163 = a1;
        v161 = v3;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b718;
    case 86:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v159 = *(uint8_t *)local_4e8;
        v165 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)(*(uint64_u *)v165 + v159);
        *(uint64_u *)v165 = v160;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 87:
        v163 = a1;
        v161 = v3;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b721;
    case 88:
        v132 = ((char *)((void *)a1)) + 144;
        v133 = v5;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint8_t *)local_4e8 + *(uint64_u *)v134);
        v136 = *(uint8_t *)&local_4e8[1];
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b683;
    case 89:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v159 = __clobbered_rdx;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b788;
    case 90:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b467;
    case 91:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b248;
    case 92:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b686;
    case 93:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b410;
    case 94:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b256;
    case 95:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b749;
    case 96:
        v166 = a1;
        v167 = ((char *)((void *)a1)) + 144;
        v148 = v3;
        v168 = (void *)(uint64_t)v5;
        v169 = (uint64_t)r14;
        goto L_b519;
    case 97:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b377;
    case 98:
        v161 = v3;
        v152 = ((char *)((void *)a1)) + 144;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b274;
    case 99:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v170 = v7;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b833;
    case 100:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b734;
    case 101:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v171 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v172 = *(uint32_u *)(v171 - 8);
        v173 = v171 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 8) = v172;
        v161 = v3;
        v162 = v3;
        v160 = v172;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 102:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v174 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v174 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v174 - 8);
        *(uint64_u *)(v160 + v154 + 8) = v159;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 103:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b487;
    case 104:
        v47 = ((char *)((void *)a1)) + 144;
        v175 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b452;
    case 105:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v39 = a1;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b433;
    case 106:
        v47 = ((char *)((void *)a1)) + 144;
        v176 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b427;
    case 107:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v177 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v178 = *(uint8_t *)(v177 - 8);
        *(uint8_t *)(*(uint64_u *)(v177 - 16) + v159 + 24) = v178;
        v161 = v3;
        v162 = v3;
        v160 = (v7 & 0xffffffffffffff00) | v178;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b834;
    case 108:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v179 = *(uint64_u *)v152;
        v180 = *(uint16_u *)(v179 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v179 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154 + 24) = v180;
        v161 = v3;
        v162 = v3;
        v160 = v180;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 109:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v181 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v182 = *(uint32_u *)(v181 - 8);
        v173 = v181 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 24) = v182;
        v161 = v3;
        v162 = v3;
        v160 = v182;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 110:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v183 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v183 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v183 - 8);
        *(uint64_u *)(v160 + v154 + 24) = v159;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 111:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b723;
    case 112:
        v47 = ((char *)((void *)a1)) + 144;
        v175 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b810;
    case 113:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v184 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v185 = *(uint8_t *)(v184 - 8);
        *(uint8_t *)(*(uint64_u *)(v184 - 16) + v159) = v185;
        v161 = v3;
        v162 = v3;
        v160 = (v7 & 0xffffffffffffff00) | v185;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b834;
    case 114:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v186 = *(uint64_u *)v152;
        v187 = *(uint16_u *)(v186 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v186 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154) = v187;
        v161 = v3;
        v162 = v3;
        v160 = v187;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 115:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v188 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v189 = *(uint32_u *)(v188 - 8);
        v173 = v188 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154) = v189;
        v161 = v3;
        v162 = v3;
        v160 = v189;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 116:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v164 = (uint64_t)r14;
        goto L_b728;
    case 117:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b193;
    case 118:
        v47 = ((char *)((void *)a1)) + 144;
        v175 = __clobbered_r9;
        v40 = v3;
        v39 = a1;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b396;
    case 119:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v41 = (void *)__clobbered_rdx;
        v39 = a1;
        v42 = v5;
        v43 = (void *)__clobbered_r8;
        v44 = __clobbered_r9;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b627;
    case 120:
        v132 = ((char *)((void *)a1)) + 144;
        v137 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b870;
    case 121:
        v39 = a1;
        v190 = v7;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b418;
    case 122:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b741;
    case 123:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b331;
    case 124:
        v39 = a1;
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v42 = v5;
        v46 = __clobbered_r11;
        v48 = (uint64_t)r14;
        goto L_b632;
    case 125:
        v191 = a1;
        v192 = ((char *)((void *)a1)) + 144;
        v193 = v3;
        v194 = (void *)r14;
        goto L_b283;
    case 126:
        v195 = ((char *)((void *)a1)) + 144;
        v196 = v3;
        v197 = a1;
        v198 = __clobbered_r9;
        v199 = __clobbered_r10;
        v200 = __clobbered_r11;
        v201 = (uint64_t)r14;
        goto L_b612;
    case 127: case 400:
        v202 = ((char *)((void *)a1)) + 144;
        v203 = v3;
        v204 = a1;
        goto L_b306;
    case 128:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1019;
    case 129:
        v152 = ((char *)((void *)a1)) + 144;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        *(uint64_u *)v152 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        v161 = v3;
        v162 = v3;
        v160 = v7;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 130:
        v162 = v3;
        v152 = ((char *)((void *)a1)) + 144;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b575;
    case 131:
        v163 = a1;
        v161 = v3;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b552;
    case 132:
        v138 = a1;
        v137 = v3;
        v133 = v5;
        v132 = ((char *)((void *)a1)) + 144;
        goto L_b538;
    case 133:
        v205 = v3;
        v206 = a1;
        v207 = ((char *)((void *)a1)) + 144;
        goto L_b539;
    case 134:
        v208 = v3;
        v209 = a1;
        v210 = ((char *)((void *)a1)) + 144;
        goto L_b555;
    case 135: case 136: case 137: case 399:
        v211 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b580;
    case 138:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        v212 = v3;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b778;
    case 139:
        v213 = v3;
        v214 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        goto L_b847;
    case 140:
        v215 = a1;
        v216 = v3;
        v217 = ((char *)((void *)a1)) + 144;
        v218 = __clobbered_r10;
        v219 = __clobbered_r11;
        goto L_b963;
    case 141: case 142:
        v220 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        v221 = __clobbered_r8;
        v11 = a1;
        v222 = v5;
        v223 = __clobbered_r10;
        v224 = (struct s_143de2550_80 *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b225;
    case 143:
        v152 = ((char *)((void *)a1)) + 144;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v160 = (uint32_t)*(uint8_t *)local_4e8 << 3;
        v225 = *(uint64_u *)v152 - v160;
        *(uint64_u *)v225 = *(uint64_u *)v225 + 8;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 144:
        v226 = __clobbered_r9;
        v227 = (struct s_143de2550_33 *)__clobbered_rdx;
        v228 = v5;
        v229 = __clobbered_r8;
        v230 = __clobbered_r10;
        v231 = __clobbered_r11;
        v232 = ((char *)((void *)a1)) + 144;
        v233 = (struct s_143de2550_33 *)a1->f0x48_64;
        v234 = v233->f0x10_64;
        v235 = a1;
        v236 = (uint64_t)r14;
        goto L_b767;
    case 145:
        v235 = a1;
        v226 = __clobbered_r9;
        v227 = (struct s_143de2550_33 *)__clobbered_rdx;
        v228 = v5;
        v229 = __clobbered_r8;
        v230 = __clobbered_r10;
        v231 = __clobbered_r11;
        v232 = ((char *)((void *)a1)) + 144;
        v236 = (uint64_t)r14;
        goto L_b766;
    case 146:
        v237 = a1;
        v238 = ((char *)((void *)a1)) + 144;
        v239 = v5;
        v231 = __clobbered_r11;
        v240 = (uint64_t)r14;
        goto L_b908;
    case 147:
        v152 = ((char *)((void *)a1)) + 144;
        v161 = v3;
        v163 = a1;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v164 = (uint64_t)r14;
        goto L_b282;
    case 148:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v241 = __clobbered_r9;
        v242 = __clobbered_r10;
        v243 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b448;
    case 149:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v25 = a1;
        v28 = (uint64_t)r14;
        goto L_b668;
    case 150:
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b873;
    case 151:
        v248 = ((char *)((void *)a1)) + 144;
        v249 = v3;
        v250 = a1;
        goto L_b292;
    case 152:
        v251 = ((char *)((void *)a1)) + 144;
        v252 = v3;
        v253 = a1;
        v254 = v5;
        v255 = (uint64_t)r14;
        goto L_b508;
    case 153:
        v99 = ((char *)((void *)a1)) + 144;
        v107 = v3;
        v108 = a1;
        v101 = v5;
        v109 = (uint64_t)r14;
        goto L_b789;
    case 154:
        v256 = ((char *)((void *)a1)) + 144;
        v257 = v3;
        v258 = a1;
        v259 = v5;
        v260 = __clobbered_r8;
        v261 = __clobbered_r9;
        v262 = __clobbered_r10;
        v263 = __clobbered_r11;
        v264 = (uint64_t)r14;
        goto L_b220;
    case 155:
        v265 = ((char *)((void *)a1)) + 144;
        v266 = v3;
        v267 = a1;
        v268 = v5;
        v269 = __clobbered_r9;
        v270 = __clobbered_r10;
        v271 = __clobbered_r11;
        v272 = (uint64_t)r14;
        goto L_b481;
    case 156:
        v273 = v3;
        v274 = __clobbered_rdx;
        v275 = a1;
        v276 = v5;
        v277 = __clobbered_r8;
        v278 = __clobbered_r9;
        v279 = __clobbered_r10;
        v280 = __clobbered_r11;
        v281 = ((char *)((void *)a1)) + 144;
        v282 = (uint64_t)r14;
        goto L_b801;
    case 157:
        v283 = __clobbered_rdx;
        v284 = v5;
        v285 = __clobbered_r8;
        v286 = __clobbered_r9;
        v287 = __clobbered_r10;
        v288 = __clobbered_r11;
        v289 = ((char *)((void *)a1)) + 144;
        v273 = v3;
        v290 = *(int8_t *)local_4e8;
        v10 = v283;
        v11 = a1;
        v12 = (void *)v284;
        v13 = v285;
        v14 = v286;
        v15 = v287;
        v16 = v288;
        v17 = v289;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b802;
    case 158:
        v291 = ((char *)((void *)a1)) + 144;
        v292 = v3;
        v293 = (struct s_143de2550_116 *)__clobbered_rdx;
        v294 = a1;
        v295 = v5;
        v296 = __clobbered_r8;
        v297 = __clobbered_r9;
        v298 = __clobbered_r10;
        v299 = __clobbered_r11;
        v300 = (uint64_t)r14;
        goto L_b548;
    case 159:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v303 = __clobbered_rdx;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b902;
    case 160:
        v311 = ((char *)((void *)a1)) + 144;
        v312 = __clobbered_rdx;
        v313 = v5;
        v314 = __clobbered_r8;
        v315 = __clobbered_r9;
        v316 = __clobbered_r10;
        v317 = __clobbered_r11;
        v318 = *(uint64_u *)v311 - 8;
        *(uint64_u *)v311 = v318;
        v319 = *(uint32_u *)v318 == 0;
        v320 = 1;
        v321 = *(int8_t *)local_4e8;
        v322 = v3;
        v323 = a1;
        v324 = (uint64_t)r14;
        goto L_b787;
    case 161:
        v311 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v312 = __clobbered_rdx;
        v323 = a1;
        v313 = v5;
        v314 = __clobbered_r8;
        v315 = __clobbered_r9;
        v316 = __clobbered_r10;
        v317 = __clobbered_r11;
        v324 = (uint64_t)r14;
        goto L_b785;
    case 162:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v303 = __clobbered_rdx;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b324;
    case 163:
        v325 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v326 = __clobbered_rdx;
        v327 = a1;
        v328 = v5;
        v329 = __clobbered_r8;
        v330 = __clobbered_r9;
        v331 = __clobbered_r10;
        v332 = __clobbered_r11;
        v333 = (uint64_t)r14;
        goto L_b699;
    case 164:
        v334 = ((char *)((void *)a1)) + 144;
        v335 = __clobbered_rdx;
        v336 = v5;
        v337 = __clobbered_r8;
        v338 = __clobbered_r9;
        v339 = __clobbered_r10;
        v340 = __clobbered_r11;
        v341 = *(uint64_u *)v334 - 8;
        *(uint64_u *)v334 = v341;
        v342 = *(uint64_u *)v341 == 0;
        v322 = v3;
        v343 = a1;
        v344 = (uint64_t)r14;
        goto L_b503;
    case 165:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b662;
    case 166:
        v311 = ((char *)((void *)a1)) + 144;
        v312 = __clobbered_rdx;
        v313 = v5;
        v314 = __clobbered_r8;
        v315 = __clobbered_r9;
        v316 = __clobbered_r10;
        v317 = __clobbered_r11;
        v345 = *(uint64_u *)v311;
        v346 = v345 - 16;
        *(uint64_u *)v311 = v346;
        v319 = *(uint64_u *)v346 == *(uint64_u *)(v345 - 8);
        v322 = v3;
        v323 = a1;
        v324 = (uint64_t)r14;
        goto L_b786;
    case 167:
        v347 = ((char *)((void *)a1)) + 144;
        v348 = __clobbered_rdx;
        v349 = v5;
        v350 = __clobbered_r8;
        v351 = __clobbered_r9;
        v352 = __clobbered_r10;
        v353 = __clobbered_r11;
        v354 = *(uint64_u *)v347;
        v355 = v354 - 16;
        *(uint64_u *)v347 = v355;
        v356 = *(float_u *)v355;
        v357 = *(float_u *)(v354 - 8);
        v273 = v3;
        v290 = f32_unordered(v356, v357) ? 4 : (f32_lessgreater(v356, v357) ? 4 : (int64_t)*(int32_u *)local_4e8);
        v10 = v348;
        v11 = a1;
        v12 = (void *)v349;
        v13 = v350;
        v14 = v351;
        v15 = v352;
        v16 = v353;
        v17 = v347;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b802;
    case 168: case 172:
        v358 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v359 = __clobbered_rdx;
        v360 = a1;
        v361 = v5;
        v362 = __clobbered_r8;
        v363 = __clobbered_r9;
        v364 = __clobbered_r10;
        v365 = __clobbered_r11;
        v366 = (uint64_t)r14;
        goto L_b959;
    case 169:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b339;
    case 170:
        v334 = ((char *)((void *)a1)) + 144;
        v335 = __clobbered_rdx;
        v336 = v5;
        v337 = __clobbered_r8;
        v338 = __clobbered_r9;
        v339 = __clobbered_r10;
        v340 = __clobbered_r11;
        v367 = *(uint64_u *)v334;
        v368 = v367 - 16;
        *(uint64_u *)v334 = v368;
        v342 = *(uint64_u *)v368 == *(uint64_u *)(v367 - 8);
        v369 = 4;
        v370 = *(int32_u *)local_4e8;
        v322 = v3;
        v343 = a1;
        v344 = (uint64_t)r14;
        goto L_b504;
    case 171:
        v358 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v359 = __clobbered_rdx;
        v360 = a1;
        v361 = v5;
        v362 = __clobbered_r8;
        v363 = __clobbered_r9;
        v364 = __clobbered_r10;
        v365 = __clobbered_r11;
        v366 = (uint64_t)r14;
        goto L_b740;
    case 173:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b290;
    case 174:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b496;
    case 175:
        v371 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v372 = __clobbered_rdx;
        v373 = a1;
        v374 = v5;
        v375 = __clobbered_r8;
        v376 = __clobbered_r9;
        v377 = __clobbered_r10;
        v378 = __clobbered_r11;
        v379 = (uint64_t)r14;
        goto L_b768;
    case 176:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v387 = *(uint64_u *)v380;
        v388 = v387 - 16;
        *(uint64_u *)v380 = v388;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = *(uint64_u *)v388 <= *(uint64_u *)(v387 - 8);
        goto L_b886;
    case 177:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v392 = *(uint64_u *)v380;
        v393 = v392 - 16;
        *(uint64_u *)v380 = v393;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = !(*(float_u *)v393 > *(float_u *)(v392 - 8));
        goto L_b886;
    case 178:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v394 = *(uint64_u *)v380;
        v395 = v394 - 16;
        *(uint64_u *)v380 = v395;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = !(*(double_u *)v395 > *(double_u *)(v394 - 8));
        goto L_b886;
    case 179:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b1006;
    case 180:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b360;
    case 181:
        v396 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v397 = __clobbered_rdx;
        v398 = a1;
        v399 = v5;
        v400 = __clobbered_r8;
        v401 = __clobbered_r9;
        v402 = __clobbered_r10;
        v403 = __clobbered_r11;
        v404 = (uint64_t)r14;
        goto L_b697;
    case 182:
        v405 = ((char *)((void *)a1)) + 144;
        v406 = __clobbered_rdx;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v412 = *(uint64_u *)v405;
        v413 = v412 - 16;
        *(uint64_u *)v405 = v413;
        v414 = *(uint64_u *)v413 < *(uint64_u *)(v412 - 8);
        v322 = v3;
        v415 = a1;
        v416 = (uint64_t)r14;
        goto L_b820;
    case 183:
        v405 = ((char *)((void *)a1)) + 144;
        v406 = __clobbered_rdx;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v417 = *(uint64_u *)v405;
        v418 = v417 - 16;
        *(uint64_u *)v405 = v418;
        v414 = !(*(float_u *)v418 >= *(float_u *)(v417 - 8));
        v322 = v3;
        v415 = a1;
        v416 = (uint64_t)r14;
        goto L_b820;
    case 184:
        v405 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v406 = __clobbered_rdx;
        v415 = a1;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v416 = (uint64_t)r14;
        goto L_b803;
    case 185:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b269;
    case 186:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b606;
    case 187:
        v419 = ((char *)((void *)a1)) + 144;
        v420 = __clobbered_rdx;
        v421 = v5;
        v422 = __clobbered_r8;
        v423 = __clobbered_r9;
        v424 = __clobbered_r10;
        v425 = __clobbered_r11;
        v426 = *(uint64_u *)v419;
        v427 = v426 - 16;
        *(uint64_u *)v419 = v427;
        v322 = v3;
        v7 = *(int64_u *)v427 < *(int64_u *)(v426 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v420;
        v11 = a1;
        v12 = (void *)v421;
        v13 = v422;
        v14 = v423;
        v15 = v424;
        v16 = v425;
        v17 = v419;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b961;
    case 188:
        v428 = ((char *)((void *)a1)) + 144;
        v429 = __clobbered_rdx;
        v430 = v5;
        v431 = __clobbered_r8;
        v432 = __clobbered_r9;
        v433 = __clobbered_r10;
        v434 = __clobbered_r11;
        v435 = *(uint64_u *)v428;
        v436 = v435 - 16;
        *(uint64_u *)v428 = v436;
        v322 = v3;
        v7 = *(uint64_u *)v436 < *(uint64_u *)(v435 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v429;
        v11 = a1;
        v12 = (void *)v430;
        v13 = v431;
        v14 = v432;
        v15 = v433;
        v16 = v434;
        v17 = v428;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b961;
    case 189:
        v380 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v381 = __clobbered_rdx;
        v389 = a1;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v390 = (uint64_t)r14;
        goto L_b885;
    case 190:
        v380 = ((char *)((void *)a1)) + 144;
        v381 = __clobbered_rdx;
        v382 = v5;
        v383 = __clobbered_r8;
        v384 = __clobbered_r9;
        v385 = __clobbered_r10;
        v386 = __clobbered_r11;
        v437 = *(uint64_u *)v380;
        v438 = v437 - 16;
        *(uint64_u *)v380 = v438;
        v322 = v3;
        v389 = a1;
        v390 = (uint64_t)r14;
        v391 = !(*(double_u *)(v437 - 8) > *(double_u *)v438);
        goto L_b886;
    case 191:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b821;
    case 192:
        v301 = ((char *)((void *)a1)) + 144;
        v302 = v3;
        v304 = a1;
        v305 = v5;
        v306 = __clobbered_r8;
        v307 = __clobbered_r9;
        v308 = __clobbered_r10;
        v309 = __clobbered_r11;
        v310 = (uint64_t)r14;
        goto L_b354;
    case 193:
        v439 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v440 = __clobbered_rdx;
        v441 = a1;
        v442 = v5;
        v443 = __clobbered_r8;
        v444 = __clobbered_r9;
        v445 = __clobbered_r10;
        v446 = __clobbered_r11;
        v447 = (uint64_t)r14;
        goto L_b804;
    case 194:
        v448 = ((char *)((void *)a1)) + 144;
        v449 = __clobbered_rdx;
        v450 = v5;
        v451 = __clobbered_r8;
        v452 = __clobbered_r9;
        v453 = __clobbered_r10;
        v454 = __clobbered_r11;
        v455 = *(uint64_u *)v448;
        v456 = v455 - 16;
        *(uint64_u *)v448 = v456;
        v322 = v3;
        v7 = *(uint64_u *)v456 <= *(uint64_u *)(v455 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v449;
        v11 = a1;
        v12 = (void *)v450;
        v13 = v451;
        v14 = v452;
        v15 = v453;
        v16 = v454;
        v17 = v448;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b961;
    case 195:
        v405 = ((char *)((void *)a1)) + 144;
        v322 = v3;
        v406 = __clobbered_rdx;
        v415 = a1;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v416 = (uint64_t)r14;
        goto L_b819;
    case 196:
        v405 = ((char *)((void *)a1)) + 144;
        v406 = __clobbered_rdx;
        v407 = v5;
        v408 = __clobbered_r8;
        v409 = __clobbered_r9;
        v410 = __clobbered_r10;
        v411 = __clobbered_r11;
        v457 = *(uint64_u *)v405;
        v458 = v457 - 16;
        *(uint64_u *)v405 = v458;
        v414 = !(*(double_u *)(v457 - 8) >= *(double_u *)v458);
        v322 = v3;
        v415 = a1;
        v416 = (uint64_t)r14;
        goto L_b820;
    case 197:
        v459 = ((char *)((void *)a1)) + 144;
        v460 = v3;
        v461 = a1;
        v462 = v5;
        v463 = __clobbered_r8;
        v464 = __clobbered_r9;
        v465 = __clobbered_r10;
        v466 = __clobbered_r11;
        v467 = (uint64_t)r14;
        goto L_b868;
    case 198:
        v459 = ((char *)((void *)a1)) + 144;
        v462 = v5;
        v463 = __clobbered_r8;
        v464 = __clobbered_r9;
        v465 = __clobbered_r10;
        v466 = __clobbered_r11;
        v468 = *(uint64_u *)v459;
        v469 = *(uint64_u *)(v468 - 8) == 0;
        v470 = 0;
        v460 = v3;
        v461 = a1;
        v467 = (uint64_t)r14;
        goto L_b869;
    case 199:
        v471 = ((char *)((void *)a1)) + 144;
        v472 = v3;
        v473 = a1;
        v474 = v5;
        v475 = __clobbered_r8;
        v476 = __clobbered_r9;
        v477 = __clobbered_r10;
        v478 = __clobbered_r11;
        v479 = (uint64_t)r14;
        goto L_b1022;
    case 200:
        v471 = ((char *)((void *)a1)) + 144;
        v474 = v5;
        v475 = __clobbered_r8;
        v476 = __clobbered_r9;
        v477 = __clobbered_r10;
        v478 = __clobbered_r11;
        v480 = *(uint64_u *)v471;
        v481 = *(uint64_u *)(v480 - 8) == 0;
        v482 = 0;
        v472 = v3;
        v473 = a1;
        v479 = (uint64_t)r14;
        goto L_b1023;
    case 201:
        v483 = ((char *)((void *)a1)) + 144;
        v484 = v5;
        v485 = __clobbered_r9;
        v486 = __clobbered_r10;
        v487 = __clobbered_r11;
        v488 = *(uint64_u *)v483;
        v489 = v488 - 8;
        *(uint64_u *)v483 = v489;
        v490 = *(uint32_u *)(v488 - 16);
        v491 = v490 == *(uint32_u *)v489;
        v492 = 0;
        v493 = v3;
        v494 = v490;
        v495 = a1;
        v496 = (uint64_t)r14;
        goto L_b784;
    case 202:
        v483 = ((char *)((void *)a1)) + 144;
        v493 = v3;
        v495 = a1;
        v484 = v5;
        v485 = __clobbered_r9;
        v486 = __clobbered_r10;
        v487 = __clobbered_r11;
        v496 = (uint64_t)r14;
        goto L_b783;
    case 203:
        v497 = ((char *)((void *)a1)) + 144;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v503 = *(uint64_u *)v497;
        v504 = v503 - 8;
        *(uint64_u *)v497 = v504;
        v505 = -(int32_t)(*(float_u *)v504 == *(float_u *)(v503 - 16));
        v506 = v3;
        v507 = a1;
        v508 = (uint64_t)r14;
        goto L_b807;
    case 204:
        v497 = ((char *)((void *)a1)) + 144;
        v506 = v3;
        v507 = a1;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v508 = (uint64_t)r14;
        goto L_b1026;
    case 205:
        v509 = ((char *)((void *)a1)) + 144;
        v510 = v5;
        v511 = __clobbered_r9;
        v512 = __clobbered_r10;
        v513 = __clobbered_r11;
        v514 = *(uint64_u *)v509;
        v515 = v514 - 8;
        *(uint64_u *)v509 = v515;
        v516 = *(uint32_u *)(v514 - 16);
        v517 = 0;
        v518 = v3;
        v519 = (uint32_t)v516;
        v520 = a1;
        v521 = (uint64_t)r14;
        v522 = v516 <= *(int32_u *)v515;
        goto L_b958;
    case 206:
        v523 = ((char *)((void *)a1)) + 144;
        v524 = v5;
        v525 = __clobbered_r9;
        v526 = __clobbered_r10;
        v527 = __clobbered_r11;
        v528 = *(uint64_u *)v523;
        v529 = v528 - 8;
        *(uint64_u *)v523 = v529;
        v530 = *(uint32_u *)(v528 - 16);
        v531 = 0;
        v532 = v3;
        v533 = v530;
        v534 = a1;
        v535 = (uint64_t)r14;
        v536 = v530 <= *(uint32_u *)v529;
        goto L_b640;
    case 207:
        v509 = ((char *)((void *)a1)) + 144;
        v518 = v3;
        v520 = a1;
        v510 = v5;
        v511 = __clobbered_r9;
        v512 = __clobbered_r10;
        v513 = __clobbered_r11;
        v521 = (uint64_t)r14;
        goto L_b957;
    case 208:
        v537 = ((char *)((void *)a1)) + 144;
        v538 = v5;
        v539 = __clobbered_r9;
        v540 = __clobbered_r10;
        v541 = __clobbered_r11;
        v542 = *(uint64_u *)v537;
        v543 = v542 - 8;
        *(uint64_u *)v537 = v543;
        v544 = *(uint64_u *)(v542 - 16);
        v545 = 0;
        v546 = v544 <= *(uint64_u *)v543;
        v13 = (v545 & 0xffffffffffffff00) | (uint8_t)!v546;
        v7 = v542;
        r15 = v3;
        v10 = v544;
        v11 = a1;
        v12 = (void *)v538;
        v14 = v539;
        v15 = v540;
        v16 = v541;
        v17 = v537;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 209:
        v547 = ((char *)((void *)a1)) + 144;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v553 = *(uint64_u *)v547;
        v554 = v553 - 8;
        *(uint64_u *)v547 = v554;
        v555 = 0;
        v556 = v3;
        v557 = a1;
        v558 = (uint64_t)r14;
        v559 = !(*(float_u *)(v553 - 16) > *(float_u *)v554);
        goto L_b1021;
    case 210:
        v547 = ((char *)((void *)a1)) + 144;
        v556 = v3;
        v557 = a1;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v558 = (uint64_t)r14;
        goto L_b1020;
    case 211:
        v560 = ((char *)((void *)a1)) + 144;
        v561 = v3;
        v562 = a1;
        v563 = v5;
        v564 = __clobbered_r9;
        v565 = __clobbered_r10;
        v566 = __clobbered_r11;
        v567 = (uint64_t)r14;
        goto L_b737;
    case 212:
        v568 = ((char *)((void *)a1)) + 144;
        v569 = v5;
        v570 = __clobbered_r9;
        v571 = __clobbered_r10;
        v572 = __clobbered_r11;
        v573 = *(uint64_u *)v568;
        v574 = v573 - 8;
        *(uint64_u *)v568 = v574;
        v575 = *(uint32_u *)(v573 - 16);
        v576 = v575 < *(uint32_u *)v574;
        v577 = 0;
        v578 = v3;
        v579 = v575;
        v580 = a1;
        v581 = (uint64_t)r14;
        goto L_b895;
    case 213:
        v560 = ((char *)((void *)a1)) + 144;
        v563 = v5;
        v564 = __clobbered_r9;
        v565 = __clobbered_r10;
        v566 = __clobbered_r11;
        v582 = *(uint64_u *)v560;
        v583 = v582 - 8;
        *(uint64_u *)v560 = v583;
        v584 = *(uint64_u *)(v582 - 16);
        v585 = 0;
        v561 = v3;
        v562 = a1;
        v567 = (uint64_t)r14;
        v586 = v584 < *(int64_u *)v583;
        goto L_b738;
    case 214:
        v568 = ((char *)((void *)a1)) + 144;
        v578 = v3;
        v580 = a1;
        v569 = v5;
        v570 = __clobbered_r9;
        v571 = __clobbered_r10;
        v572 = __clobbered_r11;
        v581 = (uint64_t)r14;
        goto L_b894;
    case 215:
        v547 = ((char *)((void *)a1)) + 144;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v553 = *(uint64_u *)v547;
        v587 = v553 - 8;
        *(uint64_u *)v547 = v587;
        v555 = 0;
        v556 = v3;
        v557 = a1;
        v558 = (uint64_t)r14;
        v559 = !(*(float_u *)v587 > *(float_u *)(v553 - 16));
        goto L_b1021;
    case 216:
        v547 = ((char *)((void *)a1)) + 144;
        v548 = v5;
        v549 = __clobbered_r8;
        v550 = __clobbered_r9;
        v551 = __clobbered_r10;
        v552 = __clobbered_r11;
        v553 = *(uint64_u *)v547;
        v588 = v553 - 8;
        *(uint64_u *)v547 = v588;
        v555 = 0;
        v556 = v3;
        v557 = a1;
        v558 = (uint64_t)r14;
        v559 = !(*(double_u *)v588 > *(double_u *)(v553 - 16));
        goto L_b1021;
    case 217:
        v589 = ((char *)((void *)a1)) + 144;
        v590 = v5;
        v591 = __clobbered_r9;
        v592 = __clobbered_r10;
        v593 = __clobbered_r11;
        v594 = *(uint64_u *)v589;
        v595 = v594 - 8;
        *(uint64_u *)v589 = v595;
        v596 = *(uint32_u *)(v594 - 16);
        v597 = v596 == *(uint32_u *)v595;
        v598 = 0;
        v599 = v3;
        v600 = v596;
        v601 = a1;
        v602 = (uint64_t)r14;
        goto L_b1015;
    case 218:
        v589 = ((char *)((void *)a1)) + 144;
        v599 = v3;
        v601 = a1;
        v590 = v5;
        v591 = __clobbered_r9;
        v592 = __clobbered_r10;
        v593 = __clobbered_r11;
        v602 = (uint64_t)r14;
        goto L_b1014;
    case 219:
        v497 = ((char *)((void *)a1)) + 144;
        v506 = v3;
        v507 = a1;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v508 = (uint64_t)r14;
        goto L_b806;
    case 220:
        v497 = ((char *)((void *)a1)) + 144;
        v498 = v5;
        v499 = __clobbered_r8;
        v500 = __clobbered_r9;
        v501 = __clobbered_r10;
        v502 = __clobbered_r11;
        v503 = *(uint64_u *)v497;
        v603 = v503 - 8;
        *(uint64_u *)v497 = v603;
        v604 = (int64_t)-(int32_t)(*(double_u *)v603 != *(double_u *)(v503 - 16));
        v506 = v3;
        v507 = a1;
        v508 = (uint64_t)r14;
        goto L_b1027;
    case 221:
        v605 = ((char *)((void *)a1)) + 144;
        v606 = v5;
        v607 = __clobbered_r9;
        v608 = __clobbered_r10;
        v609 = __clobbered_r11;
        v610 = *(uint64_u *)v605;
        v611 = v610 - 8;
        *(uint64_u *)v605 = v611;
        v612 = *(uint32_u *)(v610 - 16);
        v613 = 0;
        v614 = (uint32_t)v612;
        v615 = v612 < *(int32_u *)v611;
        v13 = (v613 & 0xffffffffffffff00) | (uint8_t)!v615;
        v7 = v610;
        r15 = v3;
        v10 = v614;
        v11 = a1;
        v12 = (void *)v606;
        v14 = v607;
        v15 = v608;
        v16 = v609;
        v17 = v605;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 222:
        v616 = ((char *)((void *)a1)) + 144;
        v617 = v5;
        v618 = __clobbered_r9;
        v619 = __clobbered_r10;
        v620 = __clobbered_r11;
        v621 = *(uint64_u *)v616;
        v622 = v621 - 8;
        *(uint64_u *)v616 = v622;
        v623 = *(uint32_u *)(v621 - 16);
        v624 = v623 < *(uint32_u *)v622;
        v625 = 0;
        v626 = v3;
        v627 = v623;
        v628 = a1;
        v629 = (uint64_t)r14;
        goto L_b1009;
    case 223:
        v630 = ((char *)((void *)a1)) + 144;
        v631 = v5;
        v632 = __clobbered_r9;
        v633 = __clobbered_r10;
        v634 = __clobbered_r11;
        v635 = *(uint64_u *)v630;
        v636 = v635 - 8;
        *(uint64_u *)v630 = v636;
        v637 = *(uint64_u *)(v635 - 16);
        v638 = 0;
        v639 = v3;
        v640 = a1;
        v641 = (uint64_t)r14;
        v642 = v637 < *(int64_u *)v636;
        goto L_b457;
    case 224:
        v616 = ((char *)((void *)a1)) + 144;
        v626 = v3;
        v628 = a1;
        v617 = v5;
        v618 = __clobbered_r9;
        v619 = __clobbered_r10;
        v620 = __clobbered_r11;
        v629 = (uint64_t)r14;
        goto L_b1008;
    case 225:
        v643 = ((char *)((void *)a1)) + 144;
        v644 = v3;
        v645 = a1;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v651 = (uint64_t)r14;
        goto L_b860;
    case 226:
        v643 = ((char *)((void *)a1)) + 144;
        v644 = v3;
        v645 = a1;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v651 = (uint64_t)r14;
        goto L_b764;
    case 227:
        v652 = ((char *)((void *)a1)) + 144;
        v653 = v5;
        v654 = __clobbered_r9;
        v655 = __clobbered_r10;
        v656 = __clobbered_r11;
        v657 = *(uint64_u *)v652;
        v658 = v657 - 8;
        *(uint64_u *)v652 = v658;
        v659 = *(uint32_u *)(v657 - 16);
        v660 = 0;
        v661 = (uint32_t)v659;
        v662 = v659 <= *(int32_u *)v658;
        v13 = (v660 & 0xffffffffffffff00) | (uint8_t)v662;
        v7 = v657;
        r15 = v3;
        v10 = v661;
        v11 = a1;
        v12 = (void *)v653;
        v14 = v654;
        v15 = v655;
        v16 = v656;
        v17 = v652;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 228:
        v663 = ((char *)((void *)a1)) + 144;
        v664 = v5;
        v665 = __clobbered_r9;
        v666 = __clobbered_r10;
        v667 = __clobbered_r11;
        v668 = *(uint64_u *)v663;
        v669 = v668 - 8;
        *(uint64_u *)v663 = v669;
        v670 = *(uint32_u *)(v668 - 16);
        v671 = 0;
        v672 = v670;
        v673 = v670 <= *(uint32_u *)v669;
        v13 = (v671 & 0xffffffffffffff00) | (uint8_t)v673;
        v7 = v668;
        r15 = v3;
        v10 = v672;
        v11 = a1;
        v12 = (void *)v664;
        v14 = v665;
        v15 = v666;
        v16 = v667;
        v17 = v663;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1016;
    case 229:
        v674 = ((char *)((void *)a1)) + 144;
        v675 = v5;
        v676 = __clobbered_r9;
        v677 = __clobbered_r10;
        v678 = __clobbered_r11;
        v679 = *(uint64_u *)v674;
        v680 = v679 - 8;
        *(uint64_u *)v674 = v680;
        v681 = *(uint64_u *)(v679 - 16);
        v682 = 0;
        v683 = v3;
        v684 = a1;
        v685 = (uint64_t)r14;
        v686 = v681 <= *(int64_u *)v680;
        goto L_b665;
    case 230:
        v687 = ((char *)((void *)a1)) + 144;
        v688 = v5;
        v689 = __clobbered_r9;
        v690 = __clobbered_r10;
        v691 = __clobbered_r11;
        v692 = *(uint64_u *)v687;
        v693 = v692 - 8;
        *(uint64_u *)v687 = v693;
        v694 = *(uint64_u *)(v692 - 16);
        v695 = 0;
        v696 = v3;
        v697 = a1;
        v698 = (uint64_t)r14;
        v699 = v694 <= *(uint64_u *)v693;
        goto L_b546;
    case 231:
        v643 = ((char *)((void *)a1)) + 144;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v700 = *(uint64_u *)v643;
        v701 = v700 - 8;
        *(uint64_u *)v643 = v701;
        v702 = !(*(float_u *)v701 >= *(float_u *)(v700 - 16));
        v703 = 0;
        v644 = v3;
        v645 = a1;
        v651 = (uint64_t)r14;
        goto L_b861;
    case 232:
        v643 = ((char *)((void *)a1)) + 144;
        v646 = v5;
        v647 = __clobbered_r8;
        v648 = __clobbered_r9;
        v649 = __clobbered_r10;
        v650 = __clobbered_r11;
        v700 = *(uint64_u *)v643;
        v704 = v700 - 8;
        *(uint64_u *)v643 = v704;
        v702 = !(*(double_u *)v704 >= *(double_u *)(v700 - 16));
        v703 = 0;
        v644 = v3;
        v645 = a1;
        v651 = (uint64_t)r14;
        goto L_b861;
    case 233:
        v705 = ((char *)((void *)a1)) + 144;
        v706 = __clobbered_rdx;
        v707 = v5;
        v708 = __clobbered_r8;
        v709 = __clobbered_r9;
        v710 = __clobbered_r10;
        v711 = __clobbered_r11;
        v712 = *(uint64_u *)v705;
        v713 = v712 - 24;
        v714 = *(uint64_u *)(v712 + ((uint64_t)((uint32_t)(*(uint32_u *)v713 != 0) << 3) | 0xfffffffffffffff0));
        *(uint64_u *)v713 = v714;
        v17 = v705;
        r15 = v3;
        v7 = v714;
        v10 = v706;
        v11 = a1;
        v12 = (void *)v707;
        v13 = v708;
        v14 = v709;
        v15 = v710;
        v16 = v711;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b864;
    case 234:
        v132 = ((char *)((void *)a1)) + 144;
        v140 = __clobbered_rdx;
        v133 = v5;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        v715 = *(uint64_u *)v132 - 8;
        v145 = *(uint8_t *)(local_518 + (*(uint32_u *)v715 != 0) + 48);
        *(uint64_u *)v715 = v145;
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b799;
    case 235:
        v17 = ((char *)((void *)a1)) + 144;
        v716 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b318;
    case 236:
        v717 = v3;
        v718 = ((char *)((void *)a1)) + 144;
        v719 = __clobbered_rdx;
        v720 = a1;
        v721 = v5;
        v722 = __clobbered_r8;
        v723 = __clobbered_r9;
        v724 = __clobbered_r10;
        v725 = __clobbered_r11;
        v726 = (uint64_t)r14;
        goto L_b320;
    case 237:
        v727 = ((char *)((void *)a1)) + 144;
        v728 = v5;
        v729 = __clobbered_r8;
        v730 = __clobbered_r9;
        v731 = __clobbered_r10;
        v732 = __clobbered_r11;
        v733 = *(uint64_u *)v727;
        v10 = (uint32_t)*(int8_t *)*(uint64_u *)(v733 - 8);
        v7 = v733;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v728;
        v13 = v729;
        v14 = v730;
        v15 = v731;
        v16 = v732;
        v17 = v727;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 238:
        v734 = ((char *)((void *)a1)) + 144;
        v735 = v5;
        v736 = __clobbered_r8;
        v737 = __clobbered_r9;
        v738 = __clobbered_r10;
        v739 = __clobbered_r11;
        v740 = *(uint64_u *)v734;
        v10 = *(uint8_t *)*(uint64_u *)(v740 - 8);
        v7 = v740;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v735;
        v13 = v736;
        v14 = v737;
        v15 = v738;
        v16 = v739;
        v17 = v734;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 239:
        v741 = ((char *)((void *)a1)) + 144;
        v742 = v5;
        v743 = __clobbered_r8;
        v744 = __clobbered_r9;
        v745 = __clobbered_r10;
        v746 = __clobbered_r11;
        v747 = *(uint64_u *)v741;
        v10 = (uint32_t)*(int16_u *)*(uint64_u *)(v747 - 8);
        v7 = v747;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v742;
        v13 = v743;
        v14 = v744;
        v15 = v745;
        v16 = v746;
        v17 = v741;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 240:
        v748 = ((char *)((void *)a1)) + 144;
        v749 = v5;
        v750 = __clobbered_r8;
        v751 = __clobbered_r9;
        v752 = __clobbered_r10;
        v753 = __clobbered_r11;
        v754 = *(uint64_u *)v748;
        v10 = *(uint16_u *)*(uint64_u *)(v754 - 8);
        v7 = v754;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v749;
        v13 = v750;
        v14 = v751;
        v15 = v752;
        v16 = v753;
        v17 = v748;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 241:
        v755 = ((char *)((void *)a1)) + 144;
        v756 = v5;
        v757 = __clobbered_r8;
        v758 = __clobbered_r9;
        v759 = __clobbered_r10;
        v760 = __clobbered_r11;
        v761 = *(uint64_u *)v755;
        v10 = *(uint32_u *)*(uint64_u *)(v761 - 8);
        v7 = v761;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v756;
        v13 = v757;
        v14 = v758;
        v15 = v759;
        v16 = v760;
        v17 = v755;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b956;
    case 242:
        v762 = ((char *)((void *)a1)) + 144;
        v763 = v5;
        v764 = __clobbered_r8;
        v765 = __clobbered_r9;
        v766 = __clobbered_r10;
        v767 = __clobbered_r11;
        v768 = *(uint64_u *)v762;
        v10 = *(uint64_u *)*(uint64_u *)(v768 - 8);
        v7 = v768;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v763;
        v13 = v764;
        v14 = v765;
        v15 = v766;
        v16 = v767;
        v17 = v762;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1024;
    case 243:
        v132 = ((char *)((void *)a1)) + 144;
        v769 = *(uint16_u *)local_4e8;
        v770 = (void *)(*(uint64_u *)v132 - 8);
        memmove(v770, ((void *)(*(uint64_u *)v770)), v769);
        v133 = ((uint32_t)v769 + 7) & 0xfffffff8;
        v771 = *(uint64_u *)v132 + v133 - 8;
        v137 = v3;
        v40 = v3;
        v138 = a1;
        v139 = (uint64_t)r14;
        goto L_b871;
    case 244:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b720;
    case 245:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b805;
    case 246:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b901;
    case 247:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b179;
    case 248:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b275;
    case 249:
        v152 = ((char *)((void *)a1)) + 144;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v160 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v160 = *(uint64_u *)*(uint64_u *)v160;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b835;
    case 250:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b514;
    case 251:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b729;
    case 252:
        v772 = ((char *)((void *)a1)) + 144;
        v773 = v3;
        v774 = a1;
        v775 = v5;
        v776 = __clobbered_r8;
        v777 = __clobbered_r9;
        v778 = __clobbered_r10;
        v779 = __clobbered_r11;
        v780 = (uint64_t)r14;
        goto L_b867;
    case 253:
        v781 = ((char *)((void *)a1)) + 144;
        v782 = v5;
        v783 = __clobbered_r8;
        v784 = __clobbered_r9;
        v785 = __clobbered_r10;
        v786 = __clobbered_r11;
        v787 = *(uint64_u *)v781;
        v788 = v787 - 8;
        *(uint64_u *)v781 = v788;
        v789 = *(double_u *)(v787 - 16) + *(double_u *)v788;
        v7 = v787;
        r15 = v3;
        v10 = v788;
        v11 = a1;
        v12 = (void *)v782;
        v13 = v783;
        v14 = v784;
        v15 = v785;
        v16 = v786;
        v17 = v781;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1033;
    case 254:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b352;
    case 255:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b518;
    case 256:
        v790 = ((char *)((void *)a1)) + 144;
        v791 = v3;
        v792 = a1;
        v793 = v5;
        v794 = __clobbered_r8;
        v795 = __clobbered_r9;
        v796 = __clobbered_r10;
        v797 = __clobbered_r11;
        v798 = (uint64_t)r14;
        goto L_b770;
    case 257:
        v799 = ((char *)((void *)a1)) + 144;
        v800 = v3;
        v801 = a1;
        v802 = v5;
        v803 = __clobbered_r8;
        v804 = __clobbered_r9;
        v805 = __clobbered_r10;
        v806 = __clobbered_r11;
        v807 = (uint64_t)r14;
        goto L_b1032;
    case 258:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v808 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v808 = *(uint32_u *)v808 + 1;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 259:
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v809 = *(uint64_u *)(a1->f0x48_64 + 16);
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b832;
    case 260:
        v163 = a1;
        v161 = v3;
        v159 = __clobbered_rdx;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b831;
    case 261:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v810 = v160 + v159 + 8;
        *(uint32_u *)v810 = *(uint32_u *)v810 + 1;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 262:
        v152 = ((char *)((void *)a1)) + 144;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v154 = __clobbered_r8;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v811 = v160 + v159;
        *(uint32_u *)v811 = *(uint32_u *)v811 + 1;
        v161 = v3;
        v162 = v3;
        v163 = a1;
        v164 = (uint64_t)r14;
        goto L_b735;
    case 263:
        v163 = a1;
        v161 = v3;
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v164 = (uint64_t)r14;
        goto L_b761;
    case 264:
        v153 = (struct s_143de2550_87 *)(uint64_t)v5;
        v155 = __clobbered_r9;
        v156 = __clobbered_r10;
        v157 = __clobbered_r11;
        v152 = ((char *)((void *)a1)) + 144;
        v812 = *(uint64_u *)(a1->f0x48_64 + 24);
        v163 = a1;
        v161 = v3;
        v162 = v3;
        v164 = (uint64_t)r14;
        goto L_b762;
    case 265:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v813 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v813 = *(uint32_u *)v813 - 1;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 266:
        v246 = a1;
        v814 = v3;
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v247 = (uint64_t)r14;
        goto L_b776;
    case 267:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v821 = *(uint64_u *)(a1->f0x48_64 + 24);
        v814 = v3;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b777;
    case 268:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v822 = *(uint64_u *)v244;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v822 - 8);
        v824 = v823 + v815 + 8;
        *(uint32_u *)v824 = *(uint32_u *)v824 - 1;
        v814 = v3;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b893;
    case 269:
        v244 = ((char *)((void *)a1)) + 144;
        v814 = v3;
        v246 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v247 = (uint64_t)r14;
        goto L_b892;
    case 270:
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v825 = *(uint64_u *)(a1->f0x48_64 + 16);
        v246 = a1;
        v814 = v3;
        v247 = (uint64_t)r14;
        goto L_b733;
    case 271:
        v246 = a1;
        v814 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v247 = (uint64_t)r14;
        goto L_b732;
    case 272:
        v826 = ((char *)((void *)a1)) + 144;
        v827 = v5;
        v828 = __clobbered_r8;
        v829 = __clobbered_r9;
        v830 = __clobbered_r10;
        v831 = __clobbered_r11;
        v832 = *(uint64_u *)v826;
        v833 = v832 - 8;
        *(uint64_u *)v826 = v833;
        v10 = *(uint32_u *)(v832 - 16) * *(uint32_u *)v833;
        v7 = v832;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v827;
        v13 = v828;
        v14 = v829;
        v15 = v830;
        v16 = v831;
        v17 = v826;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1011;
    case 273:
        v834 = ((char *)((void *)a1)) + 144;
        v835 = v5;
        v836 = __clobbered_r8;
        v837 = __clobbered_r9;
        v838 = __clobbered_r10;
        v839 = __clobbered_r11;
        v840 = *(uint64_u *)v834;
        v841 = v840 - 8;
        *(uint64_u *)v834 = v841;
        v10 = *(uint64_u *)(v840 - 16) * *(uint64_u *)v841;
        v7 = v840;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v835;
        v13 = v836;
        v14 = v837;
        v15 = v838;
        v16 = v839;
        v17 = v834;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1029;
    case 274:
        v842 = ((char *)((void *)a1)) + 144;
        v843 = v3;
        v844 = a1;
        v845 = v5;
        v846 = __clobbered_r8;
        v847 = __clobbered_r9;
        v848 = __clobbered_r10;
        v849 = __clobbered_r11;
        v850 = (uint64_t)r14;
        goto L_b1034;
    case 275:
        v851 = ((char *)((void *)a1)) + 144;
        v852 = v5;
        v853 = __clobbered_r8;
        v854 = __clobbered_r9;
        v855 = __clobbered_r10;
        v856 = __clobbered_r11;
        v857 = *(uint64_u *)v851;
        v858 = v857 - 8;
        *(uint64_u *)v851 = v858;
        v789 = *(double_u *)(v857 - 16) * *(double_u *)v858;
        v7 = v857;
        r15 = v3;
        v10 = v858;
        v11 = a1;
        v12 = (void *)v852;
        v13 = v853;
        v14 = v854;
        v15 = v855;
        v16 = v856;
        v17 = v851;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1033;
    case 276:
        v859 = ((char *)((void *)a1)) + 144;
        v860 = v3;
        v861 = a1;
        v862 = v5;
        v863 = __clobbered_r8;
        v864 = __clobbered_r9;
        v865 = __clobbered_r10;
        v866 = __clobbered_r11;
        v867 = (uint64_t)r14;
        goto L_b952;
    case 277:
        v868 = ((char *)((void *)a1)) + 144;
        v869 = v3;
        v870 = a1;
        v871 = v5;
        v872 = __clobbered_r8;
        v873 = __clobbered_r9;
        v874 = __clobbered_r10;
        v875 = __clobbered_r11;
        v876 = (uint64_t)r14;
        goto L_b443;
    case 278:
        v877 = ((char *)((void *)a1)) + 144;
        v878 = v3;
        v879 = a1;
        v880 = v5;
        v881 = __clobbered_r8;
        v882 = __clobbered_r9;
        v883 = __clobbered_r10;
        v884 = __clobbered_r11;
        v885 = (uint64_t)r14;
        goto L_b897;
    case 279:
        v886 = ((char *)((void *)a1)) + 144;
        v887 = v3;
        v888 = a1;
        v889 = v5;
        v890 = __clobbered_r8;
        v891 = __clobbered_r9;
        v892 = __clobbered_r10;
        v893 = __clobbered_r11;
        v894 = (uint64_t)r14;
        goto L_b438;
    case 280:
        v895 = ((char *)((void *)a1)) + 144;
        v896 = v3;
        v897 = a1;
        v898 = v5;
        v899 = __clobbered_r8;
        v900 = __clobbered_r9;
        v901 = __clobbered_r10;
        v902 = __clobbered_r11;
        v903 = (uint64_t)r14;
        goto L_b904;
    case 281:
        v904 = ((char *)((void *)a1)) + 144;
        v905 = v5;
        v906 = __clobbered_r8;
        v907 = __clobbered_r9;
        v908 = __clobbered_r10;
        v909 = __clobbered_r11;
        v910 = *(uint64_u *)v904;
        v911 = v910 - 8;
        *(uint64_u *)v904 = v911;
        v789 = *(double_u *)(v910 - 16) / *(double_u *)v911;
        v7 = v910;
        r15 = v3;
        v10 = v911;
        v11 = a1;
        v12 = (void *)v905;
        v13 = v906;
        v14 = v907;
        v15 = v908;
        v16 = v909;
        v17 = v904;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1033;
    case 282:
        v912 = ((char *)((void *)a1)) + 144;
        v913 = v3;
        v914 = a1;
        v915 = v5;
        v916 = __clobbered_r8;
        v917 = __clobbered_r9;
        v918 = __clobbered_r10;
        v919 = __clobbered_r11;
        v920 = (uint64_t)r14;
        goto L_b1010;
    case 283:
        v921 = ((char *)((void *)a1)) + 144;
        v922 = v3;
        v923 = a1;
        v924 = v5;
        v925 = __clobbered_r8;
        v926 = __clobbered_r9;
        v927 = __clobbered_r10;
        v928 = __clobbered_r11;
        v929 = (uint64_t)r14;
        goto L_b535;
    case 284:
        v930 = ((char *)((void *)a1)) + 144;
        v931 = v3;
        v932 = a1;
        v933 = v5;
        v934 = __clobbered_r8;
        v935 = __clobbered_r9;
        v936 = __clobbered_r10;
        v937 = __clobbered_r11;
        v938 = (uint64_t)r14;
        goto L_b184;
    case 285:
        v939 = ((char *)((void *)a1)) + 144;
        v940 = v3;
        v941 = a1;
        v942 = v5;
        v943 = __clobbered_r8;
        v944 = __clobbered_r9;
        v945 = __clobbered_r10;
        v946 = __clobbered_r11;
        v947 = (uint64_t)r14;
        goto L_b698;
    case 286:
        v948 = ((char *)((void *)a1)) + 144;
        v949 = v3;
        v950 = a1;
        v951 = v5;
        v952 = (uint64_t)r14;
        goto L_b322;
    case 287:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b845;
    case 288:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b466;
    case 289:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b182;
    case 290:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b736;
    case 291:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b372;
    case 292:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1025;
    case 293:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b696;
    case 294:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v953 = v7 - 8;
        *(uint32_u *)v953 = ~*(uint32_u *)v953;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 295:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v954 = v7 - 8;
        *(uint64_u *)v954 = ~*(uint64_u *)v954;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 296:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b759;
    case 297:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b455;
    case 298:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b245;
    case 299:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b891;
    case 300:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b652;
    case 301:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b407;
    case 302:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v955 = v7 - 8;
        *(uint32_u *)v955 = -*(uint32_u *)v955;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 303:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b954;
    case 304:
        v956 = ((char *)((void *)a1)) + 144;
        v957 = v3;
        v958 = __clobbered_rdx;
        v959 = a1;
        v960 = v5;
        v961 = __clobbered_r8;
        v962 = __clobbered_r9;
        v963 = __clobbered_r10;
        v964 = __clobbered_r11;
        v965 = (uint64_t)r14;
        goto L_b760;
    case 305:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v966 = v7 - 8;
        *(uint64_u *)v966 = *(uint64_u *)v966 ^ 0x8000000000000000;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 306:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v967 = v7 - 8;
        v968 = *(uint32_u *)v967;
        v969 = -v968;
        v970 = v969 < 0 ? v968 : v969;
        *(uint32_u *)v967 = v970;
        r15 = v3;
        v10 = (uint32_t)v968;
        v11 = a1;
        v13 = (uint32_t)v970;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 307:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v971 = v7 - 8;
        v10 = *(uint64_u *)v971;
        v972 = -v10;
        v13 = v972 < 0 ? v10 : v972;
        *(uint64_u *)v971 = v13;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 308:
        v973 = ((char *)((void *)a1)) + 144;
        v974 = v3;
        v975 = __clobbered_rdx;
        v976 = a1;
        v977 = v5;
        v978 = __clobbered_r8;
        v979 = __clobbered_r9;
        v980 = __clobbered_r10;
        v981 = __clobbered_r11;
        v982 = (uint64_t)r14;
        goto L_b1030;
    case 309:
        v983 = ((char *)((void *)a1)) + 144;
        v984 = v3;
        v985 = __clobbered_rdx;
        v986 = a1;
        v987 = v5;
        v988 = __clobbered_r8;
        v989 = __clobbered_r9;
        v990 = __clobbered_r10;
        v991 = __clobbered_r11;
        v992 = (uint64_t)r14;
        goto L_b846;
    case 310:
        v993 = ((char *)((void *)a1)) + 144;
        v994 = v3;
        v995 = __clobbered_rdx;
        v996 = a1;
        v997 = v5;
        v998 = __clobbered_r8;
        v999 = __clobbered_r9;
        v1000 = __clobbered_r10;
        v1001 = __clobbered_r11;
        v1002 = (uint64_t)r14;
        goto L_b739;
    case 311:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b577;
    case 312:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b480;
    case 313:
        v1003 = ((char *)((void *)a1)) + 144;
        v1004 = v3;
        v1005 = a1;
        v1006 = v5;
        v1007 = (uint64_t)r14;
        goto L_b387;
    case 314:
        v1008 = ((char *)((void *)a1)) + 144;
        v1009 = v5;
        v1010 = *(uint64_u *)v1008;
        v1011 = (uint32_t)as_u128(sinf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1009;
        v17 = v1008;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 315:
        v1012 = ((char *)((void *)a1)) + 144;
        v1013 = v5;
        v1010 = *(uint64_u *)v1012;
        v1011 = (uint32_t)as_u128(asinf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1013;
        v17 = v1012;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 316:
        v1014 = ((char *)((void *)a1)) + 144;
        v1015 = v5;
        v1010 = *(uint64_u *)v1014;
        v1011 = (uint32_t)as_u128(cosf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1015;
        v17 = v1014;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 317:
        v1016 = ((char *)((void *)a1)) + 144;
        v1017 = v5;
        v1010 = *(uint64_u *)v1016;
        v1011 = (uint32_t)as_u128(acosf(*(uint32_u *)(v1010 - 8)));
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1017;
        v17 = v1016;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1013;
    case 318:
        v1018 = ((char *)((void *)a1)) + 144;
        v1019 = v3;
        v1020 = a1;
        v1021 = v5;
        v1022 = (uint64_t)r14;
        goto L_b1012;
    case 319:
        v1023 = ((char *)((void *)a1)) + 144;
        v1024 = v3;
        v1025 = a1;
        v1026 = v5;
        v1027 = (uint64_t)r14;
        goto L_b962;
    case 320:
        v1028 = ((char *)((void *)a1)) + 144;
        v1029 = v3;
        v1030 = a1;
        v1031 = v5;
        v1032 = (uint64_t)r14;
        goto L_b905;
    case 321:
        v1033 = ((char *)((void *)a1)) + 144;
        v1034 = v3;
        v1035 = a1;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1040 = (uint64_t)r14;
        goto L_b899;
    case 322:
        v1033 = ((char *)((void *)a1)) + 144;
        v1034 = v3;
        v1035 = a1;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1040 = (uint64_t)r14;
        goto L_b896;
    case 323:
        v1041 = ((char *)((void *)a1)) + 144;
        v1042 = v3;
        v1043 = a1;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1048 = (uint64_t)r14;
        goto L_b900;
    case 324:
        v1041 = ((char *)((void *)a1)) + 144;
        v1042 = v3;
        v1043 = a1;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1048 = (uint64_t)r14;
        goto L_b906;
    case 325:
        v1049 = ((char *)((void *)a1)) + 144;
        v1050 = v3;
        v1051 = __clobbered_rdx;
        v1052 = a1;
        v1053 = v5;
        v1054 = __clobbered_r8;
        v1055 = __clobbered_r9;
        v1056 = __clobbered_r10;
        v1057 = __clobbered_r11;
        v1058 = (uint64_t)r14;
        goto L_b1004;
    case 326:
        v1033 = ((char *)((void *)a1)) + 144;
        v1034 = v3;
        v1035 = a1;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1040 = (uint64_t)r14;
        goto L_b1017;
    case 327:
        v1033 = ((char *)((void *)a1)) + 144;
        v1036 = v5;
        v1037 = __clobbered_r9;
        v1038 = __clobbered_r10;
        v1039 = __clobbered_r11;
        v1059 = *(uint64_u *)v1033;
        v1060 = *(uint32_u *)(v1059 - 16);
        v1061 = *(uint32_u *)(v1059 - 8);
        v1062 = v1060 < v1061 ? v1060 : v1061;
        v1034 = v3;
        v1063 = v1060;
        v1035 = a1;
        v1040 = (uint64_t)r14;
        goto L_b1018;
    case 328:
        v1041 = ((char *)((void *)a1)) + 144;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1066 = *(uint64_u *)(v1064 - 8);
        v1067 = (int64_t)v1065 < v1066 ? v1065 : (uint64_t)v1066;
        v1042 = v3;
        v1043 = a1;
        v1048 = (uint64_t)r14;
        goto L_b907;
    case 329:
        v1041 = ((char *)((void *)a1)) + 144;
        v1044 = v5;
        v1045 = __clobbered_r9;
        v1046 = __clobbered_r10;
        v1047 = __clobbered_r11;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1068 = *(uint64_u *)(v1064 - 8);
        v1067 = v1065 < v1068 ? v1065 : v1068;
        v1042 = v3;
        v1043 = a1;
        v1048 = (uint64_t)r14;
        goto L_b907;
    case 330:
        v1049 = ((char *)((void *)a1)) + 144;
        v1051 = __clobbered_rdx;
        v1053 = v5;
        v1054 = __clobbered_r8;
        v1055 = __clobbered_r9;
        v1056 = __clobbered_r10;
        v1057 = __clobbered_r11;
        v1069 = *(uint64_u *)v1049;
        v1070 = f32_min_x86(*(float_u *)(v1069 - 16), *(float_u *)(v1069 - 8));
        v1050 = v3;
        v1052 = a1;
        v1058 = (uint64_t)r14;
        goto L_b1005;
    case 331:
        v1071 = ((char *)((void *)a1)) + 144;
        v1072 = __clobbered_rdx;
        v1073 = v5;
        v1074 = __clobbered_r8;
        v1075 = __clobbered_r9;
        v1076 = __clobbered_r10;
        v1077 = __clobbered_r11;
        v1078 = *(uint64_u *)v1071;
        v1079 = f32_round_floor(*(float_u *)(v1078 - 8) + 0.5f);
        v7 = v1078;
        r15 = v3;
        v10 = v1072;
        v11 = a1;
        v12 = (void *)v1073;
        v13 = v1074;
        v14 = v1075;
        v15 = v1076;
        v16 = v1077;
        v17 = v1071;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1031;
    case 332:
        v1080 = ((char *)((void *)a1)) + 144;
        v1081 = __clobbered_rdx;
        v1082 = v5;
        v1083 = __clobbered_r8;
        v1084 = __clobbered_r9;
        v1085 = __clobbered_r10;
        v1086 = __clobbered_r11;
        v1087 = *(uint64_u *)v1080;
        v1079 = f32_round_floor(*(float_u *)(v1087 - 8));
        v7 = v1087;
        r15 = v3;
        v10 = v1081;
        v11 = a1;
        v12 = (void *)v1082;
        v13 = v1083;
        v14 = v1084;
        v15 = v1085;
        v16 = v1086;
        v17 = v1080;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1031;
    case 333:
        v1088 = ((char *)((void *)a1)) + 144;
        v1089 = __clobbered_rdx;
        v1090 = v5;
        v1091 = __clobbered_r8;
        v1092 = __clobbered_r9;
        v1093 = __clobbered_r10;
        v1094 = __clobbered_r11;
        v1095 = *(uint64_u *)v1088;
        v1079 = f32_round_ceil(*(float_u *)(v1095 - 8));
        v7 = v1095;
        r15 = v3;
        v10 = v1089;
        v11 = a1;
        v12 = (void *)v1090;
        v13 = v1091;
        v14 = v1092;
        v15 = v1093;
        v16 = v1094;
        v17 = v1088;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1031;
    case 334:
        v1096 = ((char *)((void *)a1)) + 144;
        v1097 = v3;
        v1098 = a1;
        v1099 = v5;
        v1100 = __clobbered_r10;
        v1101 = __clobbered_r11;
        v1102 = (uint64_t)r14;
        goto L_b758;
    case 335:
        v1096 = ((char *)((void *)a1)) + 144;
        v1097 = v3;
        v1098 = a1;
        v1099 = v5;
        v1100 = __clobbered_r10;
        v1101 = __clobbered_r11;
        v1102 = (uint64_t)r14;
        goto L_b862;
    case 336:
        v1103 = ((char *)((void *)a1)) + 144;
        v1104 = __clobbered_rdx;
        v1105 = v5;
        v1106 = __clobbered_r8;
        v1107 = __clobbered_r9;
        v1108 = __clobbered_r10;
        v1109 = __clobbered_r11;
        v1110 = *(uint64_u *)v1103;
        v1111 = v1110 - 24;
        *(float_u *)v1111 = f32_min_x86(f32_max_x86(*(float_u *)v1111, *(float_u *)(v1110 - 16)), *(float_u *)(v1110 - 8));
        v17 = v1103;
        r15 = v3;
        v7 = v1110;
        v10 = v1104;
        v11 = a1;
        v12 = (void *)v1105;
        v13 = v1106;
        v14 = v1107;
        v15 = v1108;
        v16 = v1109;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b864;
    case 337:
        v1112 = ((char *)((void *)a1)) + 144;
        v1113 = __clobbered_rdx;
        v1114 = v5;
        v1115 = __clobbered_r8;
        v1116 = __clobbered_r9;
        v1117 = __clobbered_r10;
        v1118 = __clobbered_r11;
        v1119 = *(uint64_u *)v1112;
        v1120 = v1119 - 24;
        v1121 = *(float_u *)v1120;
        *(float_u *)v1120 = f32_fma(*(float_u *)(v1119 - 16) - v1121, *(float_u *)(v1119 - 8), v1121);
        v17 = v1112;
        r15 = v3;
        v7 = v1119;
        v10 = v1113;
        v11 = a1;
        v12 = (void *)v1114;
        v13 = v1115;
        v14 = v1116;
        v15 = v1117;
        v16 = v1118;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b864;
    case 338:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1122 = v7 - 8;
        v1123 = *(uint32_u *)v1122;
        v1124 = v1123 >> 31;
        v1125 = (v1123 != 0) | v1124;
        *(uint32_u *)v1122 = v1125;
        r15 = v3;
        v10 = (uint32_t)v1123;
        v11 = a1;
        v13 = v1124;
        v14 = v1125;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 339:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1126 = v7 - 8;
        v1127 = *(uint64_u *)v1126;
        v1128 = v1127 > 0;
        v1129 = (uint32_t)(v1127 >> 63) + v1128;
        *(uint32_u *)v1126 = v1129;
        r15 = v3;
        v10 = v1129;
        v11 = a1;
        v13 = v1128;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 340:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b765;
    case 341: case 342:
        v1130 = ((char *)((void *)a1)) + 144;
        v1131 = v3;
        v1132 = a1;
        v1133 = v5;
        v1134 = __clobbered_r8;
        v1135 = __clobbered_r9;
        v1136 = __clobbered_r10;
        v1137 = __clobbered_r11;
        v1138 = (uint64_t)r14;
        goto L_b955;
    case 343: case 344:
        v1139 = ((char *)((void *)a1)) + 144;
        v1140 = v3;
        v1141 = a1;
        v1142 = v5;
        v1143 = __clobbered_r8;
        v1144 = __clobbered_r9;
        v1145 = __clobbered_r10;
        v1146 = __clobbered_r11;
        v1147 = (uint64_t)r14;
        goto L_b1101;
    case 345: case 346:
        v1148 = ((char *)((void *)a1)) + 144;
        v1149 = v3;
        v1150 = a1;
        v1151 = v5;
        v1152 = __clobbered_r8;
        v1153 = __clobbered_r9;
        v1154 = __clobbered_r10;
        v1155 = __clobbered_r11;
        v1156 = (uint64_t)r14;
        goto L_b1096;
    case 347:
        v1157 = ((char *)((void *)a1)) + 144;
        v1158 = v5;
        v1159 = __clobbered_r8;
        v1160 = __clobbered_r9;
        v1161 = __clobbered_r10;
        v1162 = __clobbered_r11;
        v1163 = *(uint64_u *)v1157;
        v10 = *(uint16_u *)(v1163 - 8);
        v7 = v1163;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1158;
        v13 = v1159;
        v14 = v1160;
        v15 = v1161;
        v16 = v1162;
        v17 = v1157;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 348:
        v1164 = ((char *)((void *)a1)) + 144;
        v1165 = v5;
        v1166 = __clobbered_r8;
        v1167 = __clobbered_r9;
        v1168 = __clobbered_r10;
        v1169 = __clobbered_r11;
        v1170 = *(uint64_u *)v1164;
        v10 = *(uint16_u *)(v1170 - 8);
        v7 = v1170;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1165;
        v13 = v1166;
        v14 = v1167;
        v15 = v1168;
        v16 = v1169;
        v17 = v1164;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 349:
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 350:
        v1171 = ((char *)((void *)a1)) + 144;
        v1172 = v5;
        v1173 = __clobbered_r8;
        v1174 = __clobbered_r9;
        v1175 = __clobbered_r10;
        v1176 = __clobbered_r11;
        v1177 = *(uint64_u *)v1171;
        v10 = f32_to_i32_trunc(*(float_u *)(v1177 - 8));
        v7 = v1177;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1172;
        v13 = v1173;
        v14 = v1174;
        v15 = v1175;
        v16 = v1176;
        v17 = v1171;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 351:
        v1178 = ((char *)((void *)a1)) + 144;
        v1179 = v5;
        v1180 = __clobbered_r8;
        v1181 = __clobbered_r9;
        v1182 = __clobbered_r10;
        v1183 = __clobbered_r11;
        v1184 = *(uint64_u *)v1178;
        v10 = f64_to_i32_trunc(*(double_u *)(v1184 - 8));
        v7 = v1184;
        r15 = v3;
        v11 = a1;
        v12 = (void *)v1179;
        v13 = v1180;
        v14 = v1181;
        v15 = v1182;
        v16 = v1183;
        v17 = v1178;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1102;
    case 352:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 353:
        v1185 = ((char *)((void *)a1)) + 144;
        v1186 = v3;
        v1187 = a1;
        v1188 = v5;
        v1189 = __clobbered_r8;
        v1190 = __clobbered_r9;
        v1191 = __clobbered_r10;
        v1192 = __clobbered_r11;
        v1193 = (uint64_t)r14;
        goto L_b763;
    case 354:
        v1194 = ((char *)((void *)a1)) + 144;
        v1195 = v3;
        v1196 = a1;
        v1197 = v5;
        v1198 = __clobbered_r8;
        v1199 = __clobbered_r9;
        v1200 = __clobbered_r10;
        v1201 = __clobbered_r11;
        v1202 = (uint64_t)r14;
        goto L_b1045;
    case 355:
        v1203 = ((char *)((void *)a1)) + 144;
        v1204 = v3;
        v1205 = a1;
        v1206 = v5;
        v1207 = __clobbered_r8;
        v1208 = __clobbered_r9;
        v1209 = __clobbered_r10;
        v1210 = __clobbered_r11;
        v1211 = (uint64_t)r14;
        goto L_b1100;
    case 356:
        v1212 = ((char *)((void *)a1)) + 144;
        v1213 = v3;
        v1214 = a1;
        v1215 = v5;
        v1216 = __clobbered_r8;
        v1217 = __clobbered_r9;
        v1218 = __clobbered_r10;
        v1219 = __clobbered_r11;
        v1220 = (uint64_t)r14;
        goto L_b1137;
    case 357:
        v1221 = ((char *)((void *)a1)) + 144;
        v1222 = v3;
        v1223 = __clobbered_rdx;
        v1224 = a1;
        v1225 = v5;
        v1226 = __clobbered_r8;
        v1227 = __clobbered_r9;
        v1228 = __clobbered_r10;
        v1229 = __clobbered_r11;
        v1230 = (uint64_t)r14;
        goto L_b1178;
    case 358:
        v1231 = ((char *)((void *)a1)) + 144;
        v1232 = v3;
        v1233 = a1;
        v1234 = v5;
        v1235 = __clobbered_r8;
        v1236 = __clobbered_r9;
        v1237 = __clobbered_r10;
        v1238 = __clobbered_r11;
        v1239 = (uint64_t)r14;
        goto L_b1237;
    case 359:
        v1240 = ((char *)((void *)a1)) + 144;
        v1241 = __clobbered_rdx;
        v1242 = v5;
        v1243 = __clobbered_r8;
        v1244 = __clobbered_r9;
        v1245 = __clobbered_r10;
        v1246 = __clobbered_r11;
        v1247 = *(uint64_u *)v1240;
        v1248 = (float)*(int64_u *)(v1247 - 8);
        v7 = v1247;
        r15 = v3;
        v10 = v1241;
        v11 = a1;
        v12 = (void *)v1242;
        v13 = v1243;
        v14 = v1244;
        v15 = v1245;
        v16 = v1246;
        v17 = v1240;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1238;
    case 360:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b57;
    case 361:
        v1249 = ((char *)((void *)a1)) + 144;
        v1250 = __clobbered_rdx;
        v1251 = v5;
        v1252 = __clobbered_r8;
        v1253 = __clobbered_r9;
        v1254 = __clobbered_r10;
        v1255 = __clobbered_r11;
        v1256 = *(uint64_u *)v1249;
        v1248 = (float)*(double_u *)(v1256 - 8);
        v7 = v1256;
        r15 = v3;
        v10 = v1250;
        v11 = a1;
        v12 = (void *)v1251;
        v13 = v1252;
        v14 = v1253;
        v15 = v1254;
        v16 = v1255;
        v17 = v1249;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1238;
    case 362:
        v1257 = ((char *)((void *)a1)) + 144;
        v1258 = __clobbered_rdx;
        v1259 = v5;
        v1260 = __clobbered_r8;
        v1261 = __clobbered_r9;
        v1262 = __clobbered_r10;
        v1263 = __clobbered_r11;
        v1264 = *(uint64_u *)v1257;
        v1265 = (double)*(int32_u *)(v1264 - 8);
        v7 = v1264;
        r15 = v3;
        v10 = v1258;
        v11 = a1;
        v12 = (void *)v1259;
        v13 = v1260;
        v14 = v1261;
        v15 = v1262;
        v16 = v1263;
        v17 = v1257;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1041;
    case 363:
        v1266 = ((char *)((void *)a1)) + 144;
        v1267 = v5;
        v1268 = __clobbered_r8;
        v1269 = __clobbered_r9;
        v1270 = __clobbered_r10;
        v1271 = __clobbered_r11;
        v1272 = *(uint64_u *)v1266;
        v1273 = *(uint32_u *)(v1272 - 8);
        v1265 = (double)v1273;
        v7 = v1272;
        r15 = v3;
        v10 = v1273;
        v11 = a1;
        v12 = (void *)v1267;
        v13 = v1268;
        v14 = v1269;
        v15 = v1270;
        v16 = v1271;
        v17 = v1266;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1041;
    case 364:
        v1274 = ((char *)((void *)a1)) + 144;
        v1275 = __clobbered_rdx;
        v1276 = v5;
        v1277 = __clobbered_r8;
        v1278 = __clobbered_r9;
        v1279 = __clobbered_r10;
        v1280 = __clobbered_r11;
        v1281 = *(uint64_u *)v1274;
        v1265 = (double)*(int64_u *)(v1281 - 8);
        v7 = v1281;
        r15 = v3;
        v10 = v1275;
        v11 = a1;
        v12 = (void *)v1276;
        v13 = v1277;
        v14 = v1278;
        v15 = v1279;
        v16 = v1280;
        v17 = v1274;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1041;
    case 365:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b667;
    case 366:
        v1282 = ((char *)((void *)a1)) + 144;
        v1283 = v3;
        v1284 = __clobbered_rdx;
        v1285 = a1;
        v1286 = v5;
        v1287 = __clobbered_r8;
        v1288 = __clobbered_r9;
        v1289 = __clobbered_r10;
        v1290 = __clobbered_r11;
        v1291 = (uint64_t)r14;
        goto L_b1040;
    case 367:
        v1292 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        v1293 = v3;
        goto L_b1067;
    case 368:
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v247 = (uint64_t)r14;
        goto L_b1125;
    case 369:
        v244 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        v1294 = v3;
        v247 = (uint64_t)r14;
        goto L_b1167;
    case 370:
        v23 = ((char *)((void *)a1)) + 144;
        v27 = v3;
        v11 = a1;
        v19 = v5;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b1214;
    case 371:
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v247 = (uint64_t)r14;
        goto L_b12;
    case 372:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1295 = v7 - 8;
        *(uint64_u *)v1295 = *(uint64_u *)v1295 + 8;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1239;
    case 373:
        v47 = ((char *)((void *)a1)) + 144;
        v40 = v3;
        v11 = a1;
        v48 = (uint64_t)r14;
        goto L_b66;
    case 374:
        v17 = ((char *)((void *)a1)) + 144;
        v1296 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b95;
    case 375:
        v99 = ((char *)((void *)a1)) + 144;
        v1297 = __clobbered_r9;
        v107 = v3;
        v11 = a1;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        v109 = (uint64_t)r14;
        goto L_b143;
    case 376:
        v23 = ((char *)((void *)a1)) + 144;
        v1298 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v21 = __clobbered_r10;
        v22 = __clobbered_r11;
        v28 = (uint64_t)r14;
        goto L_b301;
    case 377:
        v132 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v133 = v5;
        v139 = (uint64_t)r14;
        goto L_b641;
    case 378:
        r15 = v3;
        v132 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        v133 = v5;
        v139 = (uint64_t)r14;
        goto L_b1037;
    case 379:
        v99 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v101 = v5;
        v109 = (uint64_t)r14;
        goto L_b1061;
    case 380:
        v1299 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1300 = v5;
        v1301 = (uint64_t)r14;
        goto L_b1124;
    case 381:
        v1302 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1303 = v5;
        v1304 = __clobbered_r8;
        v1305 = __clobbered_r9;
        v1306 = __clobbered_r10;
        v1307 = __clobbered_r11;
        v1308 = (uint64_t)r14;
        goto L_b1174;
    case 382:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b1224;
    case 383:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b25;
    case 384:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b46;
    case 385:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b71;
    case 386:
        v1309 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1310 = v5;
        v1311 = __clobbered_r8;
        v1312 = __clobbered_r9;
        v1313 = __clobbered_r10;
        v1314 = __clobbered_r11;
        v1315 = (uint64_t)r14;
        goto L_b105;
    case 387:
        v1316 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1317 = __clobbered_r9;
        v1318 = __clobbered_r10;
        v1319 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b153;
    case 388:
        v1320 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1321 = v5;
        v1322 = __clobbered_r8;
        v1323 = __clobbered_r9;
        v1324 = __clobbered_r10;
        v1325 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b343;
    case 389:
        v1326 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1327 = v5;
        v1328 = __clobbered_r9;
        v1329 = __clobbered_r10;
        v1330 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b700;
    case 390:
        v1331 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1332 = v5;
        v1333 = __clobbered_r9;
        v1334 = __clobbered_r10;
        v1335 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1042;
    case 391:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v1336 = __clobbered_r9;
        v1337 = __clobbered_r10;
        v1338 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1097;
    case 392:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1134;
    case 393:
        v11 = a1;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1179;
    case 394:
        v11 = a1;
        r15 = v3;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1241;
    case 395:
        v11 = a1;
        r15 = v3;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b40;
    case 396:
        v11 = a1;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b61;
    case 397:
        v244 = ((char *)((void *)a1)) + 144;
        v11 = a1;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b84;
    case 398:
        v11 = a1;
        r15 = v3;
        v1339 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b117;
    case 401:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b816;
    case 402:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1047;
    case 403:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1103;
    case 404:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1141;
    case 405:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1183;
    case 406:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1249;
    case 407:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 408:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(*(uint64_u *)(v1342 - 8) + v815 + 8);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b495;
    case 409:
        v1339 = ((char *)((void *)a1)) + 144;
        v1343 = v5;
        v1344 = *(uint64_u *)v1339 - 8;
        *(uint64_u *)v1339 = v1344;
        v1345 = (void *)(*(uint64_u *)v1344 + *(uint16_u *)local_4e8 + 8);
        v1346 = *(uint16_u *)&local_4e8[2];
        r15 = v3;
        v107 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b888;
    case 410:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1347 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1348 = *(uint64_u *)(v1347 - 8) + v815 + 8;
        *(uint64_u *)(v1347 - 8) = v1348;
        v1294 = v3;
        v7 = v1348;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 411:
        v244 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(int8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1130;
    case 412:
        v244 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(uint8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1130;
    case 413:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1039;
    case 414:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1075;
    case 415:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1129;
    case 416:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1177;
    case 417:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1240;
    case 418:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 419:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 420:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 421:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 422:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1250;
    case 423:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1350 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1351 = *(uint64_u *)(*(uint64_u *)(v1350 - 8) + v815);
        *(uint64_u *)(v1350 - 8) = v1351;
        v1294 = v3;
        v7 = v1351;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 424:
        v1339 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v1343 = v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b887;
    case 425:
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1059;
    case 426:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1114;
    case 427:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1159;
    case 428:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1203;
    case 429:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b17;
    case 430:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b48;
    case 431:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b75;
    case 432:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b109;
    case 433:
        v11 = a1;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b161;
    case 434:
        v244 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1352 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1353 = *(uint8_t *)(v1352 - 8);
        *(uint8_t *)(*(uint64_u *)(v1352 - 16) + v815 + 8) = v1353;
        v1354 = (v7 & 0xffffffffffffff00) | v1353;
        *(uint64_u *)v244 = *(uint64_u *)v244 - 16;
        v1294 = v3;
        v7 = v1354;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 435:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b844;
    case 436:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1051;
    case 437:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1105;
    case 438:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v42 = v5;
        v15 = __clobbered_r10;
        v46 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1142;
    case 439:
        v17 = ((char *)((void *)a1)) + 144;
        v14 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v15 = __clobbered_r10;
        v105 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1184;
    case 440:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1355 = *(uint64_u *)v17;
        v815 = *(uint16_u *)local_4e8;
        v1356 = *(uint8_t *)(v1355 - 8);
        *(uint8_t *)(*(uint64_u *)(v1355 - 16) + v815) = v1356;
        r15 = v3;
        v7 = (v7 & 0xffffffffffffff00) | v1356;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b426;
    case 441:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1357 = *(uint64_u *)v17;
        v1358 = *(uint16_u *)(v1357 - 8);
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1357 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint16_u *)(v815 + v817) = v1358;
        r15 = v3;
        v1360 = v1358;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1106;
    case 442:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1361 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1362 = *(uint32_u *)(v1361 - 8);
        v1359 = v1361 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint32_u *)(v815 + v817) = v1362;
        r15 = v3;
        v1360 = v1362;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1106;
    case 443:
        v17 = ((char *)((void *)a1)) + 144;
        v816 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v1363 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1363 - 16;
        v1360 = *(uint64_u *)v1359;
        v815 = *(uint64_u *)(v1363 - 8);
        *(uint64_u *)(v1360 + v817) = v815;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1106;
    case 444:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v42 = v5;
        v15 = __clobbered_r10;
        v46 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b159;
    case 445:
        v17 = ((char *)((void *)a1)) + 144;
        v14 = __clobbered_r9;
        r15 = v3;
        v11 = a1;
        v15 = __clobbered_r10;
        v105 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b408;
    case 446:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b837;
    case 447:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1052;
    case 448:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1107;
    case 449:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v816 = (void *)(uint64_t)v5;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1151;
    case 450:
        v11 = a1;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1192;
    case 451:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b16;
    case 452:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b56;
    case 453:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v816 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b83;
    case 454:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b116;
    case 455:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b173;
    case 456:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b464;
    case 457:
        r15 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b872;
    case 458:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1060;
    case 459:
        r15 = v3;
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        goto L_b1122;
    case 460:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1175;
    case 461: case 463:
        v11 = a1;
        goto L_b1231;
    case 462: case 464:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b29;
    case 465:
        v17 = ((char *)((void *)a1)) + 144;
        v14 = __clobbered_r9;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b122;
    case 466:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b196;
    case 467: case 468:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b567;
    case 469:
        v17 = ((char *)((void *)a1)) + 144;
        v14 = __clobbered_r9;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1076;
    case 470:
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1138;
    case 471:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1180;
    case 472:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1245;
    case 473:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fadd32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 474:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fsub32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 475:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 476:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1365 = *(uint128_u *)(v7 - 16);
        v1366 = rcpps(v1365);
        v1364 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1366, v1365, u128(0xbf800000bf800000, 0xbf800000bf800000))), v1366, v1366), *(uint128_u *)(v7 - 32));
        goto L_b774;
    case 477:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1364 = v_fmin_x86_32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b774;
    case 478:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b773;
    case 479:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1046;
    case 480:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1104;
    case 481:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1149;
    case 482:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1200;
    case 483:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1367 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b121;
    case 484:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v7 = *(uint64_u *)v17;
        v1368 = *(uint128_u *)(v7 - 16);
        v1369 = v_fmul32x4(v1368, v1368);
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b188;
    case 485:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b89;
    case 486:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b120;
    case 487:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b187;
    case 488:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b562;
    case 489:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1036;
    case 490:
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1095;
    case 491:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1140;
    case 492:
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1181;
    case 493:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1246;
    case 494:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b1038;
    case 495:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_t *)(v823 + v815 + 8);
        goto L_b440;
    case 496:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1372 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1372 - 24) + v823 + 8) = *(uint128_u *)(v1372 - 16);
        goto L_b731;
    case 497:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1373 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1373 - 8);
        v1374 = *(uint128_t *)(v823 + v815 + 24);
        *(uint128_u *)(v1373 - 8) = v1374;
        goto L_b441;
    case 498:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1375 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1375 - 24) + v823 + 24) = *(uint128_u *)(v1375 - 16);
        goto L_b731;
    case 499:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v1376 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1376 - 8);
        v1377 = *(uint128_u *)(v823 + v815);
        *(uint128_u *)(v1376 - 8) = v1377;
        goto L_b441;
    case 500:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b730;
    case 501:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b653;
    case 502:
        v17 = ((char *)((void *)a1)) + 144;
        v12 = (void *)(uint64_t)v5;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b823;
    case 503:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b516;
    case 504:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b319;
    case 505:
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b702;
    case 506:
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b465;
    case 507: case 508:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b829;
    case 509:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1378 = v3 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = v3 + 6;
        v823 = v7;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b1252;
    case 510:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b610;
    case 511:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 512:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 513:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 514:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1294 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1251;
    case 515:
        r15 = v3;
        v10 = __clobbered_rdx;
        v11 = a1;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 516:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        goto L_b622;
    case 517:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v1378 = v3 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = v3 + 6;
        v823 = v7;
        v246 = a1;
        v247 = (uint64_t)r14;
        goto L_b1252;
    case 518:
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1212;
    case 519:
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1212;
    case 520:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 521:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 522:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 523:
        v244 = ((char *)((void *)a1)) + 144;
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        *(uint64_u *)v244 = *(uint64_u *)v244 - 8;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 524:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 525:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 526:
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b534;
    case 527:
        v815 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        v245 = v3;
        v11 = a1;
        v247 = (uint64_t)r14;
        goto L_b1132;
    case 528:
        v17 = ((char *)((void *)a1)) + 144;
        v10 = __clobbered_rdx;
        v12 = (void *)(uint64_t)v5;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b373;
    case 529:
        v10 = __clobbered_rdx;
        v816 = (void *)(uint64_t)v5;
        v817 = __clobbered_r8;
        v818 = __clobbered_r9;
        v819 = __clobbered_r10;
        v820 = (void *)__clobbered_r11;
        v244 = ((char *)((void *)a1)) + 144;
        r15 = v3;
        v11 = a1;
        v18 = (struct s_143de2550_61 *)r14;
        goto L_b1212;
    default:
        __indirect_jump(__undef64(),   v8,   v7,   v9,   a1,   v3,   v5,   &g_146553900,   ((char *)((void *)a1)) + 144);
    }
L_b10:
L_b534:
L_b1239:
    v1381 = r15 + 2;
    v1382 = *(uint64_u *)v1381;
L_b6:
    v1383 = v1382 ^ 0xf2e3d0c1b6a79485;
L_b7:
    v1384 = pshufb(v_mul16x8(v_zext8to16x8(v1383), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
L_b8:
    *(uint64_u *)local_4e8 = v1384;
    v1380 = r15;
    r15 = v1381;
L_b9:
    v1385 = (uint32_t)*(uint16_u *)v1380 * 0x3315;
    v9 = (uint16_t)v1385;
    switch (v9) {
    case 0:
        goto L_b10;
    case 1:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v24 = v25->f0x90_64;
        v26 = *(uint64_u *)(v25->f0x48_64 + 16);
        goto L_b3;
    case 2: case 3: case 4: case 5: case 6:
        v29 = v11;
        v30 = r15;
        v31 = (uint64_t)v12;
        v32 = v13;
        v33 = v14;
        v34 = v15;
        v35 = v16;
        v36 = v17;
        v37 = (uint64_t)v18;
        goto L_b490;
    case 7:
        v38 = v7;
        v39 = v11;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        goto L_b563;
    case 8:
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        v49 = *(uint64_u *)(v39->f0x48_64 + 16);
        v38 = v39->f0x90_64;
        goto L_b506;
    case 9:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v66 = v25->f0x90_64;
        v1386 = (struct s_143de2550_33 *)v25->f0x48_64;
        v25->f0x90_64 = v66 - 8;
        v68 = v1386->f0x10_64;
        goto L_b643;
    case 10:
        v47 = v17;
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b645;
    case 11:
        v25 = v11;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v55 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v25->f0x48_64 + 16);
        goto L_b624;
    case 12:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v24 = v25->f0x90_64;
        v26 = *(uint64_u *)(v25->f0x48_64 + 24);
        goto L_b3;
    case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        v56 = v11;
        v57 = r15;
        v58 = (uint64_t)v12;
        v59 = v13;
        v60 = v14;
        v61 = v15;
        v62 = v16;
        v63 = v17;
        v64 = (uint64_t)v18;
        goto L_b532;
    case 20:
        v38 = v7;
        v39 = v11;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        goto L_b475;
    case 21:
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v47 = v17;
        v48 = (uint64_t)v18;
        v49 = *(uint64_u *)(v39->f0x48_64 + 24);
        v38 = v39->f0x90_64;
        goto L_b506;
    case 22:
        v25 = v11;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v55 = ((uint32_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v25->f0x48_64 + 24);
        goto L_b624;
    case 23:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v66 = v25->f0x90_64;
        v1387 = (struct s_143de2550_33 *)v25->f0x48_64;
        v25->f0x90_64 = v66 - 8;
        v68 = v1387->f0x18_64;
        goto L_b643;
    case 24: case 25: case 26: case 27: case 28: case 29: case 30:
        goto L_b474;
    case 31:
        v47 = v17;
        v39 = v11;
        v40 = r15;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b390;
    case 32:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v51 = v25->f0x90_64;
        v53 = *(uint64_u *)(v25->f0x48_64 + 24);
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        goto L_b644;
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42:
        v69 = v17;
        v70 = r15;
        v71 = v7;
        v72 = v10;
        v73 = v11;
        v74 = (uint64_t)v12;
        v75 = v13;
        v76 = v14;
        v77 = v15;
        v78 = v16;
        v79 = (uint64_t)v18;
        goto L_b510;
    case 43:
        v1388 = v17;
        v1389 = r15;
        v1390 = v7;
        v1391 = v10;
        v1392 = v11;
        v1393 = (uint64_t)v12;
        v1394 = v13;
        v1395 = v14;
        v1396 = v15;
        v1397 = v16;
        v1398 = (uint64_t)v18;
        *(uint64_u *)*(uint64_u *)v1388 = 0xffffffffffffffff;
        v17 = v1388;
        r15 = v1389;
        v7 = v1390;
        v10 = v1391;
        v11 = v1392;
        v12 = (void *)v1393;
        v13 = v1394;
        v14 = v1395;
        v15 = v1396;
        v16 = v1397;
        v18 = (struct s_143de2550_61 *)v1398;
        goto L_b809;
    case 44:
        v87 = v17;
        v88 = r15;
        v89 = v7;
        v90 = v10;
        v91 = v11;
        v92 = (uint64_t)v12;
        v93 = v13;
        v94 = v14;
        v95 = v15;
        v96 = v16;
        v97 = (uint64_t)v18;
        goto L_b808;
    case 45:
        v23 = v17;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v121 = *(uint8_t *)local_4e8;
        goto L_b499;
    case 46:
        v99 = v17;
        v107 = r15;
        v100 = (void *)(uint64_t)v10;
        v108 = v11;
        v101 = (uint64_t)v12;
        v102 = v13;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        goto L_b795;
    case 47:
        v99 = v17;
        v107 = r15;
        v100 = (void *)(uint64_t)v10;
        v108 = v11;
        v101 = (uint64_t)v12;
        v102 = v13;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        v106 = *(uint64_u *)v99;
        *(uint32_u *)v106 = *(uint32_u *)local_4e8;
        goto L_b795;
    case 48:
        v110 = r15;
        goto L_b680;
    case 49:
        v99 = v17;
        v107 = r15;
        v100 = (void *)(uint64_t)v10;
        v108 = v11;
        v101 = (uint64_t)v12;
        v102 = v13;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        goto L_b351;
    case 50:
        v111 = r15;
        v112 = v17;
        v113 = v10;
        v114 = v11;
        v115 = (uint64_t)v12;
        v116 = v13;
        v117 = v14;
        v118 = v15;
        v119 = v16;
        v120 = (uint64_t)v18;
        goto L_b756;
    case 51:
        v23 = v17;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v121 = (uint64_t)1 << (*(uint8_t *)local_4e8 & 0x3f);
        goto L_b499;
    case 52:
        v99 = v17;
        v107 = r15;
        v108 = v11;
        v101 = (uint64_t)v12;
        v103 = v14;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        goto L_b866;
    case 53:
        v1399 = v17;
        v1400 = r15;
        v1401 = v10;
        v1402 = v11;
        v1403 = (uint64_t)v12;
        v1404 = v13;
        v1405 = v14;
        v1406 = v15;
        v1407 = v16;
        v1408 = (uint64_t)v18;
        v1409 = *(uint64_u *)v1399;
        v1410 = *(uint64_u *)(v1409 - 8);
        *(uint64_u *)v1409 = v1410;
        v17 = v1399;
        r15 = v1400;
        v7 = v1410;
        v10 = v1401;
        v11 = v1402;
        v12 = (void *)v1403;
        v13 = v1404;
        v14 = v1405;
        v15 = v1406;
        v16 = v1407;
        v18 = (struct s_143de2550_61 *)v1408;
        goto L_b809;
    case 54:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v28 = (uint64_t)v18;
        goto L_b370;
    case 55:
        v23 = v17;
        v27 = r15;
        v54 = (void *)(uint64_t)v10;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b865;
    case 56:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1223;
    case 57:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1223;
    case 58:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1223;
    case 59:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b890;
    case 60:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b769;
    case 61:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = v25->f0x90_64;
        *(uint32_u *)v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(v25->f0x48_64 + 16) + 8);
        goto L_b1545;
    case 62:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
        goto L_b1221;
    case 63:
        v25 = v11;
        v27 = r15;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = v17;
        v28 = (uint64_t)v18;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v65 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)*(uint64_u *)(v25->f0x48_64 + 16) + 8);
        v24 = v25->f0x90_64;
        goto L_b625;
    case 64:
        v47 = v17;
        v40 = r15;
        v39 = v11;
        v42 = (uint64_t)v12;
        v48 = (uint64_t)v18;
        goto L_b432;
    case 65:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(v131 - 8) + (uint64_t)v54 + 8;
        goto L_b1221;
    case 66:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 67:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint8_t *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 68:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = (uint32_t)*(int16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 69:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 70:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1223;
    case 71:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v50 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        v131 = *(uint64_u *)v23;
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 24);
        goto L_b1221;
    case 72:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint64_u *)v134 + *(uint8_t *)local_4e8 + 24);
        v136 = *(uint8_t *)&local_4e8[1];
        v40 = v137;
        goto L_b683;
    case 73:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        goto L_b796;
    case 74:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint8_t *)(v145 + *(uint8_t *)&local_4e8[1]);
        v40 = v137;
        goto L_b797;
    case 75:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(int16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v40 = v137;
        goto L_b797;
    case 76:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v132 = v145;
        v146 = *(uint16_u *)(v145 + *(uint8_t *)&local_4e8[1]);
        v40 = v137;
        goto L_b797;
    case 77:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        goto L_b719;
    case 78:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        goto L_b195;
    case 79:
        v147 = v17;
        v148 = r15;
        v149 = v11;
        v150 = (uint64_t)v12;
        v151 = (uint64_t)v18;
        goto L_b402;
    case 80:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 81:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint8_t *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 82:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = (uint32_t)*(int16_u *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 83:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b771;
    case 84:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v158 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v160 = *(uint32_u *)(*(uint64_u *)(v158 - 8) + v159);
        v162 = v161;
        goto L_b772;
    case 85:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b718;
    case 86:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v159 = *(uint8_t *)local_4e8;
        v1411 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)(*(uint64_u *)v1411 + v159);
        *(uint64_u *)v1411 = v160;
        v162 = v161;
        goto L_b835;
    case 87:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b721;
    case 88:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        v134 = *(uint64_u *)v132 - 8;
        *(uint64_u *)v132 = v134;
        v135 = (void *)(*(uint8_t *)local_4e8 + *(uint64_u *)v134);
        v136 = *(uint8_t *)&local_4e8[1];
        v40 = v137;
        goto L_b683;
    case 89:
        v152 = v17;
        v161 = r15;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b788;
    case 90:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b467;
    case 91:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b248;
    case 92:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b686;
    case 93:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b410;
    case 94:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b256;
    case 95:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b749;
    case 96:
        v166 = v11;
        v167 = v17;
        v148 = r15;
        v168 = v12;
        v169 = (uint64_t)v18;
        goto L_b519;
    case 97:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b377;
    case 98:
        v161 = r15;
        v152 = v17;
        v163 = v11;
        v164 = (uint64_t)v18;
        goto L_b274;
    case 99:
        v152 = v17;
        v161 = r15;
        v170 = v7;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b833;
    case 100:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b734;
    case 101:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1412 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v1413 = *(uint32_u *)(v1412 - 8);
        v173 = v1412 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 8) = v1413;
        v162 = v161;
        v160 = v1413;
        goto L_b735;
    case 102:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1414 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v1414 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v1414 - 8);
        *(uint64_u *)(v160 + v154 + 8) = v159;
        v162 = v161;
        goto L_b735;
    case 103:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b487;
    case 104:
        v47 = v17;
        v175 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b452;
    case 105:
        v47 = v17;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v39 = v11;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b433;
    case 106:
        v47 = v17;
        v176 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b427;
    case 107:
        v152 = v17;
        v161 = r15;
        v1415 = v7;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1416 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v1417 = *(uint8_t *)(v1416 - 8);
        *(uint8_t *)(*(uint64_u *)(v1416 - 16) + v159 + 24) = v1417;
        v162 = v161;
        v160 = (v1415 & 0xffffffffffffff00) | v1417;
        goto L_b834;
    case 108:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1418 = *(uint64_u *)v152;
        v1419 = *(uint16_u *)(v1418 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v1418 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154 + 24) = v1419;
        v162 = v161;
        v160 = v1419;
        goto L_b735;
    case 109:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1420 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v1421 = *(uint32_u *)(v1420 - 8);
        v173 = v1420 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154 + 24) = v1421;
        v162 = v161;
        v160 = v1421;
        goto L_b735;
    case 110:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1422 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v1422 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v1422 - 8);
        *(uint64_u *)(v160 + v154 + 24) = v159;
        v162 = v161;
        goto L_b735;
    case 111:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b723;
    case 112:
        v47 = v17;
        v175 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b810;
    case 113:
        v152 = v17;
        v161 = r15;
        v1423 = v7;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1424 = *(uint64_u *)v152;
        v159 = *(uint8_t *)local_4e8;
        v1425 = *(uint8_t *)(v1424 - 8);
        *(uint8_t *)(*(uint64_u *)(v1424 - 16) + v159) = v1425;
        v162 = v161;
        v160 = (v1423 & 0xffffffffffffff00) | v1425;
        goto L_b834;
    case 114:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1426 = *(uint64_u *)v152;
        v1427 = *(uint16_u *)(v1426 - 8);
        v154 = *(uint8_t *)local_4e8;
        v173 = v1426 - 16;
        v159 = *(uint64_u *)v173;
        *(uint16_u *)(v159 + v154) = v1427;
        v162 = v161;
        v160 = v1427;
        goto L_b735;
    case 115:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v1428 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v1429 = *(uint32_u *)(v1428 - 8);
        v173 = v1428 - 16;
        v159 = *(uint64_u *)v173;
        *(uint32_u *)(v159 + v154) = v1429;
        v162 = v161;
        v160 = v1429;
        goto L_b735;
    case 116:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        goto L_b728;
    case 117:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b193;
    case 118:
        v47 = v17;
        v175 = v14;
        v40 = r15;
        v39 = v11;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b396;
    case 119:
        v47 = v17;
        v40 = r15;
        v41 = (void *)(uint64_t)v10;
        v39 = v11;
        v42 = (uint64_t)v12;
        v43 = (void *)(uint64_t)v13;
        v44 = v14;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b627;
    case 120:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v139 = (uint64_t)v18;
        goto L_b870;
    case 121:
        v39 = v11;
        v190 = v7;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v45 = v15;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b418;
    case 122:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b741;
    case 123:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b331;
    case 124:
        v39 = v11;
        v47 = v17;
        v40 = r15;
        v42 = (uint64_t)v12;
        v46 = v16;
        v48 = (uint64_t)v18;
        goto L_b632;
    case 125:
        v191 = v11;
        v192 = v17;
        v193 = r15;
        v194 = (void *)v18;
        goto L_b283;
    case 126:
        v195 = v17;
        v196 = r15;
        v197 = v11;
        v198 = v14;
        v199 = v15;
        v200 = v16;
        v201 = (uint64_t)v18;
        goto L_b612;
    case 127: case 400:
        v202 = v17;
        v203 = r15;
        v204 = v11;
        goto L_b306;
    case 128:
        goto L_b1019;
    case 129:
        v161 = r15;
        v152 = v17;
        v160 = v7;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        *(uint64_u *)v152 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        v162 = v161;
        goto L_b835;
    case 130:
        v162 = r15;
        v152 = v17;
        v163 = v11;
        v164 = (uint64_t)v18;
        goto L_b575;
    case 131:
        v163 = v11;
        v161 = r15;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b552;
    case 132:
        v138 = v11;
        v137 = r15;
        v133 = (uint64_t)v12;
        v132 = v17;
        goto L_b538;
    case 133:
        v205 = r15;
        v206 = v11;
        v207 = v17;
        goto L_b539;
    case 134:
        v208 = r15;
        v209 = v11;
        v210 = v17;
        goto L_b555;
    case 135: case 136: case 137: case 399:
        v211 = r15;
        goto L_b580;
    case 138:
        v212 = r15;
        goto L_b778;
    case 139:
        v213 = r15;
        v214 = v17;
        goto L_b847;
    case 140:
        v215 = v11;
        v216 = r15;
        v217 = v17;
        v218 = v15;
        v219 = v16;
        goto L_b963;
    case 141: case 142:
        v220 = r15;
        v221 = v13;
        v222 = (uint64_t)v12;
        v223 = v15;
        v224 = (struct s_143de2550_80 *)v16;
        goto L_b225;
    case 143:
        v152 = v17;
        v161 = r15;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v160 = (uint32_t)*(uint8_t *)local_4e8 << 3;
        v1430 = *(uint64_u *)v152 - v160;
        *(uint64_u *)v1430 = *(uint64_u *)v1430 + 8;
        v162 = v161;
        goto L_b835;
    case 144:
        v235 = v11;
        v226 = v14;
        v227 = (struct s_143de2550_33 *)(uint64_t)v10;
        v228 = (uint64_t)v12;
        v229 = v13;
        v230 = v15;
        v231 = v16;
        v232 = v17;
        v236 = (uint64_t)v18;
        v233 = (struct s_143de2550_33 *)v235->f0x48_64;
        v234 = v233->f0x10_64;
        goto L_b767;
    case 145:
        v235 = v11;
        v226 = v14;
        v227 = (struct s_143de2550_33 *)(uint64_t)v10;
        v228 = (uint64_t)v12;
        v229 = v13;
        v230 = v15;
        v231 = v16;
        v232 = v17;
        v236 = (uint64_t)v18;
        goto L_b766;
    case 146:
        v237 = v11;
        v238 = v17;
        v239 = (uint64_t)v12;
        v231 = v16;
        v240 = (uint64_t)v18;
        goto L_b908;
    case 147:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v164 = (uint64_t)v18;
        goto L_b282;
    case 148:
        v241 = v14;
        v242 = v15;
        v243 = v16;
        goto L_b448;
    case 149:
        v23 = v17;
        v27 = r15;
        v25 = v11;
        v28 = (uint64_t)v18;
        goto L_b668;
    case 150:
        v244 = v17;
        v245 = r15;
        v246 = v11;
        v247 = (uint64_t)v18;
        goto L_b873;
    case 151:
        v248 = v17;
        v249 = r15;
        v250 = v11;
        goto L_b292;
    case 152:
        v251 = v17;
        v252 = r15;
        v253 = v11;
        v254 = (uint64_t)v12;
        v255 = (uint64_t)v18;
        goto L_b508;
    case 153:
        v99 = v17;
        v107 = r15;
        v108 = v11;
        v101 = (uint64_t)v12;
        v109 = (uint64_t)v18;
        goto L_b789;
    case 154:
        v256 = v17;
        v257 = r15;
        v258 = v11;
        v259 = (uint64_t)v12;
        v260 = v13;
        v261 = v14;
        v262 = v15;
        v263 = v16;
        v264 = (uint64_t)v18;
        goto L_b220;
    case 155:
        v265 = v17;
        v266 = r15;
        v267 = v11;
        v268 = (uint64_t)v12;
        v269 = v14;
        v270 = v15;
        v271 = v16;
        v272 = (uint64_t)v18;
        goto L_b481;
    case 156:
        v273 = r15;
        v274 = v10;
        v275 = v11;
        v276 = (uint64_t)v12;
        v277 = v13;
        v278 = v14;
        v279 = v15;
        v280 = v16;
        v281 = v17;
        v282 = (uint64_t)v18;
        goto L_b801;
    case 157:
        v273 = r15;
        v1431 = v10;
        v1432 = v11;
        v1433 = (uint64_t)v12;
        v1434 = v13;
        v1435 = v14;
        v1436 = v15;
        v1437 = v16;
        v1438 = v17;
        v1439 = (uint64_t)v18;
        v290 = *(int8_t *)local_4e8;
        v10 = v1431;
        v11 = v1432;
        v12 = (void *)v1433;
        v13 = v1434;
        v14 = v1435;
        v15 = v1436;
        v16 = v1437;
        v17 = v1438;
        v18 = (struct s_143de2550_61 *)v1439;
        goto L_b802;
    case 158:
        v291 = v17;
        v292 = r15;
        v293 = (struct s_143de2550_116 *)(uint64_t)v10;
        v294 = v11;
        v295 = (uint64_t)v12;
        v296 = v13;
        v297 = v14;
        v298 = v15;
        v299 = v16;
        v300 = (uint64_t)v18;
        goto L_b548;
    case 159:
        v301 = v17;
        v302 = r15;
        v303 = v10;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b902;
    case 160:
        v311 = v17;
        v322 = r15;
        v312 = v10;
        v323 = v11;
        v313 = (uint64_t)v12;
        v314 = v13;
        v315 = v14;
        v316 = v15;
        v317 = v16;
        v324 = (uint64_t)v18;
        v1440 = *(uint64_u *)v311 - 8;
        *(uint64_u *)v311 = v1440;
        v319 = *(uint32_u *)v1440 == 0;
        v320 = 1;
        v321 = *(int8_t *)local_4e8;
        goto L_b787;
    case 161:
        v311 = v17;
        v322 = r15;
        v312 = v10;
        v323 = v11;
        v313 = (uint64_t)v12;
        v314 = v13;
        v315 = v14;
        v316 = v15;
        v317 = v16;
        v324 = (uint64_t)v18;
        goto L_b785;
    case 162:
        v301 = v17;
        v302 = r15;
        v303 = v10;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b324;
    case 163:
        v325 = v17;
        v322 = r15;
        v326 = v10;
        v327 = v11;
        v328 = (uint64_t)v12;
        v329 = v13;
        v330 = v14;
        v331 = v15;
        v332 = v16;
        v333 = (uint64_t)v18;
        goto L_b699;
    case 164:
        v334 = v17;
        v322 = r15;
        v335 = v10;
        v343 = v11;
        v336 = (uint64_t)v12;
        v337 = v13;
        v338 = v14;
        v339 = v15;
        v340 = v16;
        v344 = (uint64_t)v18;
        v1441 = *(uint64_u *)v334 - 8;
        *(uint64_u *)v334 = v1441;
        v342 = *(uint64_u *)v1441 == 0;
        goto L_b503;
    case 165:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b662;
    case 166:
        v311 = v17;
        v322 = r15;
        v312 = v10;
        v323 = v11;
        v313 = (uint64_t)v12;
        v314 = v13;
        v315 = v14;
        v316 = v15;
        v317 = v16;
        v324 = (uint64_t)v18;
        v1442 = *(uint64_u *)v311;
        v1443 = v1442 - 16;
        *(uint64_u *)v311 = v1443;
        v319 = *(uint64_u *)v1443 == *(uint64_u *)(v1442 - 8);
        goto L_b786;
    case 167:
        v1444 = v17;
        v273 = r15;
        v1445 = v10;
        v1446 = v11;
        v1447 = (uint64_t)v12;
        v1448 = v13;
        v1449 = v14;
        v1450 = v15;
        v1451 = v16;
        v1452 = (uint64_t)v18;
        v1453 = *(uint64_u *)v1444;
        v1454 = v1453 - 16;
        *(uint64_u *)v1444 = v1454;
        v1455 = *(float_u *)v1454;
        v1456 = *(float_u *)(v1453 - 8);
        v290 = f32_unordered(v1455, v1456) ? 4 : (f32_lessgreater(v1455, v1456) ? 4 : (int64_t)*(int32_u *)local_4e8);
        v10 = v1445;
        v11 = v1446;
        v12 = (void *)v1447;
        v13 = v1448;
        v14 = v1449;
        v15 = v1450;
        v16 = v1451;
        v17 = v1444;
        v18 = (struct s_143de2550_61 *)v1452;
        goto L_b802;
    case 168: case 172:
        v358 = v17;
        v322 = r15;
        v359 = v10;
        v360 = v11;
        v361 = (uint64_t)v12;
        v362 = v13;
        v363 = v14;
        v364 = v15;
        v365 = v16;
        v366 = (uint64_t)v18;
        goto L_b959;
    case 169:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b339;
    case 170:
        v334 = v17;
        v322 = r15;
        v335 = v10;
        v343 = v11;
        v336 = (uint64_t)v12;
        v337 = v13;
        v338 = v14;
        v339 = v15;
        v340 = v16;
        v344 = (uint64_t)v18;
        v1457 = *(uint64_u *)v334;
        v1458 = v1457 - 16;
        *(uint64_u *)v334 = v1458;
        v342 = *(uint64_u *)v1458 == *(uint64_u *)(v1457 - 8);
        goto L_b503;
    case 171:
        v358 = v17;
        v322 = r15;
        v359 = v10;
        v360 = v11;
        v361 = (uint64_t)v12;
        v362 = v13;
        v363 = v14;
        v364 = v15;
        v365 = v16;
        v366 = (uint64_t)v18;
        goto L_b740;
    case 173:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b290;
    case 174:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b496;
    case 175:
        v371 = v17;
        v322 = r15;
        v372 = v10;
        v373 = v11;
        v374 = (uint64_t)v12;
        v375 = v13;
        v376 = v14;
        v377 = v15;
        v378 = v16;
        v379 = (uint64_t)v18;
        goto L_b768;
    case 176:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1459 = *(uint64_u *)v380;
        v1460 = v1459 - 16;
        *(uint64_u *)v380 = v1460;
        v391 = *(uint64_u *)v1460 <= *(uint64_u *)(v1459 - 8);
        goto L_b886;
    case 177:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1461 = *(uint64_u *)v380;
        v1462 = v1461 - 16;
        *(uint64_u *)v380 = v1462;
        v391 = !(*(float_u *)v1462 > *(float_u *)(v1461 - 8));
        goto L_b886;
    case 178:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1463 = *(uint64_u *)v380;
        v1464 = v1463 - 16;
        *(uint64_u *)v380 = v1464;
        v391 = !(*(double_u *)v1464 > *(double_u *)(v1463 - 8));
        goto L_b886;
    case 179:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b1006;
    case 180:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b360;
    case 181:
        v396 = v17;
        v322 = r15;
        v397 = v10;
        v398 = v11;
        v399 = (uint64_t)v12;
        v400 = v13;
        v401 = v14;
        v402 = v15;
        v403 = v16;
        v404 = (uint64_t)v18;
        goto L_b697;
    case 182:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        v1465 = *(uint64_u *)v405;
        v1466 = v1465 - 16;
        *(uint64_u *)v405 = v1466;
        v414 = *(uint64_u *)v1466 < *(uint64_u *)(v1465 - 8);
        goto L_b820;
    case 183:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        v1467 = *(uint64_u *)v405;
        v1468 = v1467 - 16;
        *(uint64_u *)v405 = v1468;
        v414 = !(*(float_u *)v1468 >= *(float_u *)(v1467 - 8));
        goto L_b820;
    case 184:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        goto L_b803;
    case 185:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b269;
    case 186:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b606;
    case 187:
        v1469 = v17;
        v322 = r15;
        v1470 = v10;
        v1471 = v11;
        v1472 = (uint64_t)v12;
        v1473 = v13;
        v1474 = v14;
        v1475 = v15;
        v1476 = v16;
        v1477 = (uint64_t)v18;
        v1478 = *(uint64_u *)v1469;
        v1479 = v1478 - 16;
        *(uint64_u *)v1469 = v1479;
        v7 = *(int64_u *)v1479 < *(int64_u *)(v1478 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v1470;
        v11 = v1471;
        v12 = (void *)v1472;
        v13 = v1473;
        v14 = v1474;
        v15 = v1475;
        v16 = v1476;
        v17 = v1469;
        v18 = (struct s_143de2550_61 *)v1477;
        goto L_b961;
    case 188:
        v1480 = v17;
        v322 = r15;
        v1481 = v10;
        v1482 = v11;
        v1483 = (uint64_t)v12;
        v1484 = v13;
        v1485 = v14;
        v1486 = v15;
        v1487 = v16;
        v1488 = (uint64_t)v18;
        v1489 = *(uint64_u *)v1480;
        v1490 = v1489 - 16;
        *(uint64_u *)v1480 = v1490;
        v7 = *(uint64_u *)v1490 < *(uint64_u *)(v1489 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v1481;
        v11 = v1482;
        v12 = (void *)v1483;
        v13 = v1484;
        v14 = v1485;
        v15 = v1486;
        v16 = v1487;
        v17 = v1480;
        v18 = (struct s_143de2550_61 *)v1488;
        goto L_b961;
    case 189:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        goto L_b885;
    case 190:
        v380 = v17;
        v322 = r15;
        v381 = v10;
        v389 = v11;
        v382 = (uint64_t)v12;
        v383 = v13;
        v384 = v14;
        v385 = v15;
        v386 = v16;
        v390 = (uint64_t)v18;
        v1491 = *(uint64_u *)v380;
        v1492 = v1491 - 16;
        *(uint64_u *)v380 = v1492;
        v391 = !(*(double_u *)(v1491 - 8) > *(double_u *)v1492);
        goto L_b886;
    case 191:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b821;
    case 192:
        v301 = v17;
        v302 = r15;
        v304 = v11;
        v305 = (uint64_t)v12;
        v306 = v13;
        v307 = v14;
        v308 = v15;
        v309 = v16;
        v310 = (uint64_t)v18;
        goto L_b354;
    case 193:
        v439 = v17;
        v322 = r15;
        v440 = v10;
        v441 = v11;
        v442 = (uint64_t)v12;
        v443 = v13;
        v444 = v14;
        v445 = v15;
        v446 = v16;
        v447 = (uint64_t)v18;
        goto L_b804;
    case 194:
        v1493 = v17;
        v322 = r15;
        v1494 = v10;
        v1495 = v11;
        v1496 = (uint64_t)v12;
        v1497 = v13;
        v1498 = v14;
        v1499 = v15;
        v1500 = v16;
        v1501 = (uint64_t)v18;
        v1502 = *(uint64_u *)v1493;
        v1503 = v1502 - 16;
        *(uint64_u *)v1493 = v1503;
        v7 = *(uint64_u *)v1503 <= *(uint64_u *)(v1502 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v1494;
        v11 = v1495;
        v12 = (void *)v1496;
        v13 = v1497;
        v14 = v1498;
        v15 = v1499;
        v16 = v1500;
        v17 = v1493;
        v18 = (struct s_143de2550_61 *)v1501;
        goto L_b961;
    case 195:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        goto L_b819;
    case 196:
        v405 = v17;
        v322 = r15;
        v406 = v10;
        v415 = v11;
        v407 = (uint64_t)v12;
        v408 = v13;
        v409 = v14;
        v410 = v15;
        v411 = v16;
        v416 = (uint64_t)v18;
        v1504 = *(uint64_u *)v405;
        v1505 = v1504 - 16;
        *(uint64_u *)v405 = v1505;
        v414 = !(*(double_u *)(v1504 - 8) >= *(double_u *)v1505);
        goto L_b820;
    case 197:
        v459 = v17;
        v460 = r15;
        v461 = v11;
        v462 = (uint64_t)v12;
        v463 = v13;
        v464 = v14;
        v465 = v15;
        v466 = v16;
        v467 = (uint64_t)v18;
        goto L_b868;
    case 198:
        v459 = v17;
        v460 = r15;
        v461 = v11;
        v462 = (uint64_t)v12;
        v463 = v13;
        v464 = v14;
        v465 = v15;
        v466 = v16;
        v467 = (uint64_t)v18;
        v468 = *(uint64_u *)v459;
        v469 = *(uint64_u *)(v468 - 8) == 0;
        v470 = 0;
        goto L_b869;
    case 199:
        v471 = v17;
        v472 = r15;
        v473 = v11;
        v474 = (uint64_t)v12;
        v475 = v13;
        v476 = v14;
        v477 = v15;
        v478 = v16;
        v479 = (uint64_t)v18;
        goto L_b1022;
    case 200:
        v471 = v17;
        v472 = r15;
        v473 = v11;
        v474 = (uint64_t)v12;
        v475 = v13;
        v476 = v14;
        v477 = v15;
        v478 = v16;
        v479 = (uint64_t)v18;
        v480 = *(uint64_u *)v471;
        v481 = *(uint64_u *)(v480 - 8) == 0;
        v482 = 0;
        goto L_b1023;
    case 201:
        v483 = v17;
        v493 = r15;
        v495 = v11;
        v484 = (uint64_t)v12;
        v485 = v14;
        v486 = v15;
        v487 = v16;
        v496 = (uint64_t)v18;
        v488 = *(uint64_u *)v483;
        v1506 = v488 - 8;
        *(uint64_u *)v483 = v1506;
        v1507 = *(uint32_u *)(v488 - 16);
        v491 = v1507 == *(uint32_u *)v1506;
        v492 = 0;
        v494 = v1507;
        goto L_b784;
    case 202:
        v483 = v17;
        v493 = r15;
        v495 = v11;
        v484 = (uint64_t)v12;
        v485 = v14;
        v486 = v15;
        v487 = v16;
        v496 = (uint64_t)v18;
        goto L_b783;
    case 203:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        v503 = *(uint64_u *)v497;
        v1508 = v503 - 8;
        *(uint64_u *)v497 = v1508;
        v505 = -(int32_t)(*(float_u *)v1508 == *(float_u *)(v503 - 16));
        goto L_b807;
    case 204:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        goto L_b1026;
    case 205:
        v509 = v17;
        v518 = r15;
        v520 = v11;
        v510 = (uint64_t)v12;
        v511 = v14;
        v512 = v15;
        v513 = v16;
        v521 = (uint64_t)v18;
        v514 = *(uint64_u *)v509;
        v1509 = v514 - 8;
        *(uint64_u *)v509 = v1509;
        v1510 = *(uint32_u *)(v514 - 16);
        v517 = 0;
        v519 = (uint32_t)v1510;
        v522 = v1510 <= *(int32_u *)v1509;
        goto L_b958;
    case 206:
        v523 = v17;
        v532 = r15;
        v534 = v11;
        v524 = (uint64_t)v12;
        v525 = v14;
        v526 = v15;
        v527 = v16;
        v535 = (uint64_t)v18;
        v528 = *(uint64_u *)v523;
        v1511 = v528 - 8;
        *(uint64_u *)v523 = v1511;
        v1512 = *(uint32_u *)(v528 - 16);
        v531 = 0;
        v533 = v1512;
        v536 = v1512 <= *(uint32_u *)v1511;
        goto L_b640;
    case 207:
        v509 = v17;
        v518 = r15;
        v520 = v11;
        v510 = (uint64_t)v12;
        v511 = v14;
        v512 = v15;
        v513 = v16;
        v521 = (uint64_t)v18;
        goto L_b957;
    case 208:
        v523 = v17;
        v532 = r15;
        v534 = v11;
        v524 = (uint64_t)v12;
        v525 = v14;
        v526 = v15;
        v527 = v16;
        v535 = (uint64_t)v18;
        v528 = *(uint64_u *)v523;
        v1513 = v528 - 8;
        *(uint64_u *)v523 = v1513;
        v533 = *(uint64_u *)(v528 - 16);
        v531 = 0;
        v536 = v533 <= *(uint64_u *)v1513;
        goto L_b640;
    case 209:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        v553 = *(uint64_u *)v547;
        v1514 = v553 - 8;
        *(uint64_u *)v547 = v1514;
        v555 = 0;
        v559 = !(*(float_u *)(v553 - 16) > *(float_u *)v1514);
        goto L_b1021;
    case 210:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        goto L_b1020;
    case 211:
        v560 = v17;
        v561 = r15;
        v562 = v11;
        v563 = (uint64_t)v12;
        v564 = v14;
        v565 = v15;
        v566 = v16;
        v567 = (uint64_t)v18;
        goto L_b737;
    case 212:
        v568 = v17;
        v578 = r15;
        v580 = v11;
        v569 = (uint64_t)v12;
        v570 = v14;
        v571 = v15;
        v572 = v16;
        v581 = (uint64_t)v18;
        v573 = *(uint64_u *)v568;
        v1515 = v573 - 8;
        *(uint64_u *)v568 = v1515;
        v1516 = *(uint32_u *)(v573 - 16);
        v576 = v1516 < *(uint32_u *)v1515;
        v577 = 0;
        v579 = v1516;
        goto L_b895;
    case 213:
        v560 = v17;
        v561 = r15;
        v562 = v11;
        v563 = (uint64_t)v12;
        v564 = v14;
        v565 = v15;
        v566 = v16;
        v567 = (uint64_t)v18;
        v582 = *(uint64_u *)v560;
        v1517 = v582 - 8;
        *(uint64_u *)v560 = v1517;
        v584 = *(uint64_u *)(v582 - 16);
        v585 = 0;
        v586 = v584 < *(int64_u *)v1517;
        goto L_b738;
    case 214:
        v568 = v17;
        v578 = r15;
        v580 = v11;
        v569 = (uint64_t)v12;
        v570 = v14;
        v571 = v15;
        v572 = v16;
        v581 = (uint64_t)v18;
        goto L_b894;
    case 215:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        v553 = *(uint64_u *)v547;
        v1518 = v553 - 8;
        *(uint64_u *)v547 = v1518;
        v555 = 0;
        v559 = !(*(float_u *)v1518 > *(float_u *)(v553 - 16));
        goto L_b1021;
    case 216:
        v547 = v17;
        v556 = r15;
        v557 = v11;
        v548 = (uint64_t)v12;
        v549 = v13;
        v550 = v14;
        v551 = v15;
        v552 = v16;
        v558 = (uint64_t)v18;
        v553 = *(uint64_u *)v547;
        v1519 = v553 - 8;
        *(uint64_u *)v547 = v1519;
        v555 = 0;
        v559 = !(*(double_u *)v1519 > *(double_u *)(v553 - 16));
        goto L_b1021;
    case 217:
        v589 = v17;
        v599 = r15;
        v601 = v11;
        v590 = (uint64_t)v12;
        v591 = v14;
        v592 = v15;
        v593 = v16;
        v602 = (uint64_t)v18;
        v594 = *(uint64_u *)v589;
        v1520 = v594 - 8;
        *(uint64_u *)v589 = v1520;
        v1521 = *(uint32_u *)(v594 - 16);
        v597 = v1521 == *(uint32_u *)v1520;
        v598 = 0;
        v600 = v1521;
        goto L_b1015;
    case 218:
        v589 = v17;
        v599 = r15;
        v601 = v11;
        v590 = (uint64_t)v12;
        v591 = v14;
        v592 = v15;
        v593 = v16;
        v602 = (uint64_t)v18;
        goto L_b1014;
    case 219:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        goto L_b806;
    case 220:
        v497 = v17;
        v506 = r15;
        v507 = v11;
        v498 = (uint64_t)v12;
        v499 = v13;
        v500 = v14;
        v501 = v15;
        v502 = v16;
        v508 = (uint64_t)v18;
        v503 = *(uint64_u *)v497;
        v1522 = v503 - 8;
        *(uint64_u *)v497 = v1522;
        v604 = (int64_t)-(int32_t)(*(double_u *)v1522 != *(double_u *)(v503 - 16));
        goto L_b1027;
    case 221:
        v630 = v17;
        v639 = r15;
        v640 = v11;
        v631 = (uint64_t)v12;
        v632 = v14;
        v633 = v15;
        v634 = v16;
        v641 = (uint64_t)v18;
        v635 = *(uint64_u *)v630;
        v1523 = v635 - 8;
        *(uint64_u *)v630 = v1523;
        v1524 = *(uint32_u *)(v635 - 16);
        v638 = 0;
        v637 = (uint32_t)v1524;
        v642 = v1524 < *(int32_u *)v1523;
        goto L_b457;
    case 222:
        v616 = v17;
        v626 = r15;
        v628 = v11;
        v617 = (uint64_t)v12;
        v618 = v14;
        v619 = v15;
        v620 = v16;
        v629 = (uint64_t)v18;
        v621 = *(uint64_u *)v616;
        v1525 = v621 - 8;
        *(uint64_u *)v616 = v1525;
        v1526 = *(uint32_u *)(v621 - 16);
        v624 = v1526 < *(uint32_u *)v1525;
        v625 = 0;
        v627 = v1526;
        goto L_b1009;
    case 223:
        v630 = v17;
        v639 = r15;
        v640 = v11;
        v631 = (uint64_t)v12;
        v632 = v14;
        v633 = v15;
        v634 = v16;
        v641 = (uint64_t)v18;
        v635 = *(uint64_u *)v630;
        v1527 = v635 - 8;
        *(uint64_u *)v630 = v1527;
        v637 = *(uint64_u *)(v635 - 16);
        v638 = 0;
        v642 = v637 < *(int64_u *)v1527;
        goto L_b457;
    case 224:
        v616 = v17;
        v626 = r15;
        v628 = v11;
        v617 = (uint64_t)v12;
        v618 = v14;
        v619 = v15;
        v620 = v16;
        v629 = (uint64_t)v18;
        goto L_b1008;
    case 225:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        goto L_b860;
    case 226:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        goto L_b764;
    case 227:
        v674 = v17;
        v683 = r15;
        v684 = v11;
        v675 = (uint64_t)v12;
        v676 = v14;
        v677 = v15;
        v678 = v16;
        v685 = (uint64_t)v18;
        v679 = *(uint64_u *)v674;
        v1528 = v679 - 8;
        *(uint64_u *)v674 = v1528;
        v1529 = *(uint32_u *)(v679 - 16);
        v682 = 0;
        v681 = (uint32_t)v1529;
        v686 = v1529 <= *(int32_u *)v1528;
        goto L_b665;
    case 228:
        v687 = v17;
        v696 = r15;
        v697 = v11;
        v688 = (uint64_t)v12;
        v689 = v14;
        v690 = v15;
        v691 = v16;
        v698 = (uint64_t)v18;
        v692 = *(uint64_u *)v687;
        v1530 = v692 - 8;
        *(uint64_u *)v687 = v1530;
        v1531 = *(uint32_u *)(v692 - 16);
        v695 = 0;
        v694 = v1531;
        v699 = v1531 <= *(uint32_u *)v1530;
        goto L_b546;
    case 229:
        v674 = v17;
        v683 = r15;
        v684 = v11;
        v675 = (uint64_t)v12;
        v676 = v14;
        v677 = v15;
        v678 = v16;
        v685 = (uint64_t)v18;
        v679 = *(uint64_u *)v674;
        v1532 = v679 - 8;
        *(uint64_u *)v674 = v1532;
        v681 = *(uint64_u *)(v679 - 16);
        v682 = 0;
        v686 = v681 <= *(int64_u *)v1532;
        goto L_b665;
    case 230:
        v687 = v17;
        v696 = r15;
        v697 = v11;
        v688 = (uint64_t)v12;
        v689 = v14;
        v690 = v15;
        v691 = v16;
        v698 = (uint64_t)v18;
        v692 = *(uint64_u *)v687;
        v1533 = v692 - 8;
        *(uint64_u *)v687 = v1533;
        v694 = *(uint64_u *)(v692 - 16);
        v695 = 0;
        v699 = v694 <= *(uint64_u *)v1533;
        goto L_b546;
    case 231:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        v700 = *(uint64_u *)v643;
        v1534 = v700 - 8;
        *(uint64_u *)v643 = v1534;
        v702 = !(*(float_u *)v1534 >= *(float_u *)(v700 - 16));
        v703 = 0;
        goto L_b861;
    case 232:
        v643 = v17;
        v644 = r15;
        v645 = v11;
        v646 = (uint64_t)v12;
        v647 = v13;
        v648 = v14;
        v649 = v15;
        v650 = v16;
        v651 = (uint64_t)v18;
        v700 = *(uint64_u *)v643;
        v1535 = v700 - 8;
        *(uint64_u *)v643 = v1535;
        v702 = !(*(double_u *)v1535 >= *(double_u *)(v700 - 16));
        v703 = 0;
        goto L_b861;
    case 233:
        v1536 = v17;
        v1537 = r15;
        v1538 = v10;
        v1539 = v11;
        v1540 = (uint64_t)v12;
        v1541 = v13;
        v1542 = v14;
        v1543 = v15;
        v1544 = v16;
        v1545 = (uint64_t)v18;
        v1546 = *(uint64_u *)v1536;
        v1547 = v1546 - 24;
        v1548 = *(uint64_u *)(v1546 + ((uint64_t)((uint32_t)(*(uint32_u *)v1547 != 0) << 3) | 0xfffffffffffffff0));
        *(uint64_u *)v1547 = v1548;
        v17 = v1536;
        r15 = v1537;
        v7 = v1548;
        v10 = v1538;
        v11 = v1539;
        v12 = (void *)v1540;
        v13 = v1541;
        v14 = v1542;
        v15 = v1543;
        v16 = v1544;
        v18 = (struct s_143de2550_61 *)v1545;
        goto L_b864;
    case 234:
        v132 = v17;
        v137 = r15;
        v140 = v10;
        v138 = v11;
        v133 = (uint64_t)v12;
        v141 = v13;
        v142 = v14;
        v143 = v15;
        v144 = v16;
        v139 = (uint64_t)v18;
        v1549 = *(uint64_u *)v132 - 8;
        v145 = *(uint8_t *)(local_518 + (*(uint32_u *)v1549 != 0) + 48);
        *(uint64_u *)v1549 = v145;
        v40 = v137;
        goto L_b799;
    case 235:
        v716 = r15;
        goto L_b318;
    case 236:
        v717 = r15;
        v718 = v17;
        v719 = v10;
        v720 = v11;
        v721 = (uint64_t)v12;
        v722 = v13;
        v723 = v14;
        v724 = v15;
        v725 = v16;
        v726 = (uint64_t)v18;
        goto L_b320;
    case 237:
        v1550 = v17;
        v1551 = r15;
        v1552 = v11;
        v1553 = (uint64_t)v12;
        v1554 = v13;
        v1555 = v14;
        v1556 = v15;
        v1557 = v16;
        v1558 = (uint64_t)v18;
        v1559 = *(uint64_u *)v1550;
        v10 = (uint32_t)*(int8_t *)*(uint64_u *)(v1559 - 8);
        v7 = v1559;
        r15 = v1551;
        v11 = v1552;
        v12 = (void *)v1553;
        v13 = v1554;
        v14 = v1555;
        v15 = v1556;
        v16 = v1557;
        v17 = v1550;
        v18 = (struct s_143de2550_61 *)v1558;
        goto L_b956;
    case 238:
        v1560 = v17;
        v1561 = r15;
        v1562 = v11;
        v1563 = (uint64_t)v12;
        v1564 = v13;
        v1565 = v14;
        v1566 = v15;
        v1567 = v16;
        v1568 = (uint64_t)v18;
        v1569 = *(uint64_u *)v1560;
        v10 = *(uint8_t *)*(uint64_u *)(v1569 - 8);
        v7 = v1569;
        r15 = v1561;
        v11 = v1562;
        v12 = (void *)v1563;
        v13 = v1564;
        v14 = v1565;
        v15 = v1566;
        v16 = v1567;
        v17 = v1560;
        v18 = (struct s_143de2550_61 *)v1568;
        goto L_b956;
    case 239:
        v1570 = v17;
        v1571 = r15;
        v1572 = v11;
        v1573 = (uint64_t)v12;
        v1574 = v13;
        v1575 = v14;
        v1576 = v15;
        v1577 = v16;
        v1578 = (uint64_t)v18;
        v1579 = *(uint64_u *)v1570;
        v10 = (uint32_t)*(int16_u *)*(uint64_u *)(v1579 - 8);
        v7 = v1579;
        r15 = v1571;
        v11 = v1572;
        v12 = (void *)v1573;
        v13 = v1574;
        v14 = v1575;
        v15 = v1576;
        v16 = v1577;
        v17 = v1570;
        v18 = (struct s_143de2550_61 *)v1578;
        goto L_b956;
    case 240:
        v1580 = v17;
        v1581 = r15;
        v1582 = v11;
        v1583 = (uint64_t)v12;
        v1584 = v13;
        v1585 = v14;
        v1586 = v15;
        v1587 = v16;
        v1588 = (uint64_t)v18;
        v1589 = *(uint64_u *)v1580;
        v10 = *(uint16_u *)*(uint64_u *)(v1589 - 8);
        v7 = v1589;
        r15 = v1581;
        v11 = v1582;
        v12 = (void *)v1583;
        v13 = v1584;
        v14 = v1585;
        v15 = v1586;
        v16 = v1587;
        v17 = v1580;
        v18 = (struct s_143de2550_61 *)v1588;
        goto L_b956;
    case 241:
        v1590 = v17;
        v1591 = r15;
        v1592 = v11;
        v1593 = (uint64_t)v12;
        v1594 = v13;
        v1595 = v14;
        v1596 = v15;
        v1597 = v16;
        v1598 = (uint64_t)v18;
        v1599 = *(uint64_u *)v1590;
        v10 = *(uint32_u *)*(uint64_u *)(v1599 - 8);
        v7 = v1599;
        r15 = v1591;
        v11 = v1592;
        v12 = (void *)v1593;
        v13 = v1594;
        v14 = v1595;
        v15 = v1596;
        v16 = v1597;
        v17 = v1590;
        v18 = (struct s_143de2550_61 *)v1598;
        goto L_b956;
    case 242:
        v1600 = v17;
        v1601 = r15;
        v1602 = v11;
        v1603 = (uint64_t)v12;
        v1604 = v13;
        v1605 = v14;
        v1606 = v15;
        v1607 = v16;
        v1608 = (uint64_t)v18;
        v1609 = *(uint64_u *)v1600;
        v10 = *(uint64_u *)*(uint64_u *)(v1609 - 8);
        v7 = v1609;
        r15 = v1601;
        v11 = v1602;
        v12 = (void *)v1603;
        v13 = v1604;
        v14 = v1605;
        v15 = v1606;
        v16 = v1607;
        v17 = v1600;
        v18 = (struct s_143de2550_61 *)v1608;
        goto L_b1024;
    case 243:
        v132 = v17;
        v137 = r15;
        v138 = v11;
        v139 = (uint64_t)v18;
        v1610 = *(uint16_u *)local_4e8;
        v1611 = (void *)(*(uint64_u *)v132 - 8);
        memmove(v1611, ((void *)(*(uint64_u *)v1611)), v1610);
        v133 = ((uint32_t)v1610 + 7) & 0xfffffff8;
        v771 = *(uint64_u *)v132 + v133 - 8;
        v40 = v137;
        goto L_b871;
    case 244:
        goto L_b720;
    case 245:
        goto L_b805;
    case 246:
        goto L_b901;
    case 247:
        goto L_b179;
    case 248:
        goto L_b275;
    case 249:
        v152 = v17;
        v161 = r15;
        v159 = v10;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v160 = *(uint64_u *)v152 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v160 = *(uint64_u *)*(uint64_u *)v160;
        v162 = v161;
        goto L_b835;
    case 250:
        goto L_b514;
    case 251:
        goto L_b729;
    case 252:
        v772 = v17;
        v773 = r15;
        v774 = v11;
        v775 = (uint64_t)v12;
        v776 = v13;
        v777 = v14;
        v778 = v15;
        v779 = v16;
        v780 = (uint64_t)v18;
        goto L_b867;
    case 253:
        v1612 = v17;
        v1613 = r15;
        v1614 = v11;
        v1615 = (uint64_t)v12;
        v1616 = v13;
        v1617 = v14;
        v1618 = v15;
        v1619 = v16;
        v1620 = (uint64_t)v18;
        v1621 = *(uint64_u *)v1612;
        v1622 = v1621 - 8;
        *(uint64_u *)v1612 = v1622;
        v789 = *(double_u *)(v1621 - 16) + *(double_u *)v1622;
        v7 = v1621;
        r15 = v1613;
        v10 = v1622;
        v11 = v1614;
        v12 = (void *)v1615;
        v13 = v1616;
        v14 = v1617;
        v15 = v1618;
        v16 = v1619;
        v17 = v1612;
        v18 = (struct s_143de2550_61 *)v1620;
        goto L_b1033;
    case 254:
        goto L_b352;
    case 255:
        goto L_b518;
    case 256:
        v790 = v17;
        v791 = r15;
        v792 = v11;
        v793 = (uint64_t)v12;
        v794 = v13;
        v795 = v14;
        v796 = v15;
        v797 = v16;
        v798 = (uint64_t)v18;
        goto L_b770;
    case 257:
        v799 = v17;
        v800 = r15;
        v801 = v11;
        v802 = (uint64_t)v12;
        v803 = v13;
        v804 = v14;
        v805 = v15;
        v806 = v16;
        v807 = (uint64_t)v18;
        goto L_b1032;
    case 258:
        v1623 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v1623 = *(uint32_u *)v1623 + 1;
        goto L_b1239;
    case 259:
        v163 = v11;
        v161 = r15;
        v159 = v10;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        v809 = *(uint64_u *)(v163->f0x48_64 + 16);
        v162 = v161;
        goto L_b832;
    case 260:
        v163 = v11;
        v161 = r15;
        v159 = v10;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b831;
    case 261:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v1624 = v160 + v159 + 8;
        *(uint32_u *)v1624 = *(uint32_u *)v1624 + 1;
        v162 = v161;
        goto L_b735;
    case 262:
        v152 = v17;
        v161 = r15;
        v163 = v11;
        v153 = (struct s_143de2550_87 *)v12;
        v154 = v13;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v164 = (uint64_t)v18;
        v159 = *(uint8_t *)local_4e8;
        v173 = *(uint64_u *)v152 - 8;
        v160 = *(uint64_u *)v173;
        v1625 = v160 + v159;
        *(uint32_u *)v1625 = *(uint32_u *)v1625 + 1;
        v162 = v161;
        goto L_b735;
    case 263:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        goto L_b761;
    case 264:
        v163 = v11;
        v161 = r15;
        v153 = (struct s_143de2550_87 *)v12;
        v155 = v14;
        v156 = v15;
        v157 = v16;
        v152 = v17;
        v164 = (uint64_t)v18;
        v812 = *(uint64_u *)(v163->f0x48_64 + 24);
        v162 = v161;
        goto L_b762;
    case 265:
        v1626 = *(uint64_u *)v17 - 8;
        *(uint32_u *)v1626 = *(uint32_u *)v1626 - 1;
        goto L_b1239;
    case 266:
        v246 = v11;
        v814 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b776;
    case 267:
        v246 = v11;
        v814 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        v821 = *(uint64_u *)(v246->f0x48_64 + 24);
        goto L_b777;
    case 268:
        v244 = v17;
        v814 = r15;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v247 = (uint64_t)v18;
        v822 = *(uint64_u *)v244;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v822 - 8);
        v1627 = v823 + v815 + 8;
        *(uint32_u *)v1627 = *(uint32_u *)v1627 - 1;
        goto L_b893;
    case 269:
        v244 = v17;
        v814 = r15;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v247 = (uint64_t)v18;
        goto L_b892;
    case 270:
        v246 = v11;
        v814 = r15;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        v825 = *(uint64_u *)(v246->f0x48_64 + 16);
        goto L_b733;
    case 271:
        v246 = v11;
        v814 = r15;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b732;
    case 272:
        v1628 = v17;
        v1629 = r15;
        v1630 = v11;
        v1631 = (uint64_t)v12;
        v1632 = v13;
        v1633 = v14;
        v1634 = v15;
        v1635 = v16;
        v1636 = (uint64_t)v18;
        v1637 = *(uint64_u *)v1628;
        v1638 = v1637 - 8;
        *(uint64_u *)v1628 = v1638;
        v10 = *(uint32_u *)(v1637 - 16) * *(uint32_u *)v1638;
        v7 = v1637;
        r15 = v1629;
        v11 = v1630;
        v12 = (void *)v1631;
        v13 = v1632;
        v14 = v1633;
        v15 = v1634;
        v16 = v1635;
        v17 = v1628;
        v18 = (struct s_143de2550_61 *)v1636;
        goto L_b1011;
    case 273:
        v1639 = v17;
        v1640 = r15;
        v1641 = v11;
        v1642 = (uint64_t)v12;
        v1643 = v13;
        v1644 = v14;
        v1645 = v15;
        v1646 = v16;
        v1647 = (uint64_t)v18;
        v1648 = *(uint64_u *)v1639;
        v1649 = v1648 - 8;
        *(uint64_u *)v1639 = v1649;
        v10 = *(uint64_u *)(v1648 - 16) * *(uint64_u *)v1649;
        v7 = v1648;
        r15 = v1640;
        v11 = v1641;
        v12 = (void *)v1642;
        v13 = v1643;
        v14 = v1644;
        v15 = v1645;
        v16 = v1646;
        v17 = v1639;
        v18 = (struct s_143de2550_61 *)v1647;
        goto L_b1029;
    case 274:
        v842 = v17;
        v843 = r15;
        v844 = v11;
        v845 = (uint64_t)v12;
        v846 = v13;
        v847 = v14;
        v848 = v15;
        v849 = v16;
        v850 = (uint64_t)v18;
        goto L_b1034;
    case 275:
        v1650 = v17;
        v1651 = r15;
        v1652 = v11;
        v1653 = (uint64_t)v12;
        v1654 = v13;
        v1655 = v14;
        v1656 = v15;
        v1657 = v16;
        v1658 = (uint64_t)v18;
        v1659 = *(uint64_u *)v1650;
        v1660 = v1659 - 8;
        *(uint64_u *)v1650 = v1660;
        v789 = *(double_u *)(v1659 - 16) * *(double_u *)v1660;
        v7 = v1659;
        r15 = v1651;
        v10 = v1660;
        v11 = v1652;
        v12 = (void *)v1653;
        v13 = v1654;
        v14 = v1655;
        v15 = v1656;
        v16 = v1657;
        v17 = v1650;
        v18 = (struct s_143de2550_61 *)v1658;
        goto L_b1033;
    case 276:
        v859 = v17;
        v860 = r15;
        v861 = v11;
        v862 = (uint64_t)v12;
        v863 = v13;
        v864 = v14;
        v865 = v15;
        v866 = v16;
        v867 = (uint64_t)v18;
        goto L_b952;
    case 277:
        v868 = v17;
        v869 = r15;
        v870 = v11;
        v871 = (uint64_t)v12;
        v872 = v13;
        v873 = v14;
        v874 = v15;
        v875 = v16;
        v876 = (uint64_t)v18;
        goto L_b443;
    case 278:
        v877 = v17;
        v878 = r15;
        v879 = v11;
        v880 = (uint64_t)v12;
        v881 = v13;
        v882 = v14;
        v883 = v15;
        v884 = v16;
        v885 = (uint64_t)v18;
        goto L_b897;
    case 279:
        v886 = v17;
        v887 = r15;
        v888 = v11;
        v889 = (uint64_t)v12;
        v890 = v13;
        v891 = v14;
        v892 = v15;
        v893 = v16;
        v894 = (uint64_t)v18;
        goto L_b438;
    case 280:
        v895 = v17;
        v896 = r15;
        v897 = v11;
        v898 = (uint64_t)v12;
        v899 = v13;
        v900 = v14;
        v901 = v15;
        v902 = v16;
        v903 = (uint64_t)v18;
        goto L_b904;
    case 281:
        v1661 = v17;
        v1662 = r15;
        v1663 = v11;
        v1664 = (uint64_t)v12;
        v1665 = v13;
        v1666 = v14;
        v1667 = v15;
        v1668 = v16;
        v1669 = (uint64_t)v18;
        v1670 = *(uint64_u *)v1661;
        v1671 = v1670 - 8;
        *(uint64_u *)v1661 = v1671;
        v789 = *(double_u *)(v1670 - 16) / *(double_u *)v1671;
        v7 = v1670;
        r15 = v1662;
        v10 = v1671;
        v11 = v1663;
        v12 = (void *)v1664;
        v13 = v1665;
        v14 = v1666;
        v15 = v1667;
        v16 = v1668;
        v17 = v1661;
        v18 = (struct s_143de2550_61 *)v1669;
        goto L_b1033;
    case 282:
        v912 = v17;
        v913 = r15;
        v914 = v11;
        v915 = (uint64_t)v12;
        v916 = v13;
        v917 = v14;
        v918 = v15;
        v919 = v16;
        v920 = (uint64_t)v18;
        goto L_b1010;
    case 283:
        v921 = v17;
        v922 = r15;
        v923 = v11;
        v924 = (uint64_t)v12;
        v925 = v13;
        v926 = v14;
        v927 = v15;
        v928 = v16;
        v929 = (uint64_t)v18;
        goto L_b535;
    case 284:
        v930 = v17;
        v931 = r15;
        v932 = v11;
        v933 = (uint64_t)v12;
        v934 = v13;
        v935 = v14;
        v936 = v15;
        v937 = v16;
        v938 = (uint64_t)v18;
        goto L_b184;
    case 285:
        v939 = v17;
        v940 = r15;
        v941 = v11;
        v942 = (uint64_t)v12;
        v943 = v13;
        v944 = v14;
        v945 = v15;
        v946 = v16;
        v947 = (uint64_t)v18;
        goto L_b698;
    case 286:
        v948 = v17;
        v949 = r15;
        v950 = v11;
        v951 = (uint64_t)v12;
        v952 = (uint64_t)v18;
        goto L_b322;
    case 287:
        goto L_b845;
    case 288:
        goto L_b466;
    case 289:
        goto L_b182;
    case 290:
        goto L_b736;
    case 291:
        goto L_b372;
    case 292:
        goto L_b1025;
    case 293:
        goto L_b696;
    case 294:
        v7 = *(uint64_u *)v17;
        v1672 = v7 - 8;
        *(uint32_u *)v1672 = ~*(uint32_u *)v1672;
        goto L_b1239;
    case 295:
        v7 = *(uint64_u *)v17;
        v1673 = v7 - 8;
        *(uint64_u *)v1673 = ~*(uint64_u *)v1673;
        goto L_b1239;
    case 296:
        goto L_b759;
    case 297:
        goto L_b455;
    case 298:
        goto L_b245;
    case 299:
        goto L_b891;
    case 300:
        goto L_b652;
    case 301:
        goto L_b407;
    case 302:
        v7 = *(uint64_u *)v17;
        v1674 = v7 - 8;
        *(uint32_u *)v1674 = -*(uint32_u *)v1674;
        goto L_b1239;
    case 303:
        goto L_b954;
    case 304:
        v956 = v17;
        v957 = r15;
        v958 = v10;
        v959 = v11;
        v960 = (uint64_t)v12;
        v961 = v13;
        v962 = v14;
        v963 = v15;
        v964 = v16;
        v965 = (uint64_t)v18;
        goto L_b760;
    case 305:
        v7 = *(uint64_u *)v17;
        v1675 = v7 - 8;
        *(uint64_u *)v1675 = *(uint64_u *)v1675 ^ 0x8000000000000000;
        goto L_b1239;
    case 306:
        v7 = *(uint64_u *)v17;
        v1676 = v7 - 8;
        v1677 = *(uint32_u *)v1676;
        v1678 = -v1677;
        v1679 = v1678 < 0 ? v1677 : v1678;
        *(uint32_u *)v1676 = v1679;
        v10 = (uint32_t)v1677;
        v13 = (uint32_t)v1679;
        goto L_b1239;
    case 307:
        v7 = *(uint64_u *)v17;
        v1680 = v7 - 8;
        v10 = *(uint64_u *)v1680;
        v1681 = -v10;
        v13 = v1681 < 0 ? v10 : v1681;
        *(uint64_u *)v1680 = v13;
        goto L_b1239;
    case 308:
        v973 = v17;
        v974 = r15;
        v975 = v10;
        v976 = v11;
        v977 = (uint64_t)v12;
        v978 = v13;
        v979 = v14;
        v980 = v15;
        v981 = v16;
        v982 = (uint64_t)v18;
        goto L_b1030;
    case 309:
        v983 = v17;
        v984 = r15;
        v985 = v10;
        v986 = v11;
        v987 = (uint64_t)v12;
        v988 = v13;
        v989 = v14;
        v990 = v15;
        v991 = v16;
        v992 = (uint64_t)v18;
        goto L_b846;
    case 310:
        v993 = v17;
        v994 = r15;
        v995 = v10;
        v996 = v11;
        v997 = (uint64_t)v12;
        v998 = v13;
        v999 = v14;
        v1000 = v15;
        v1001 = v16;
        v1002 = (uint64_t)v18;
        goto L_b739;
    case 311:
        goto L_b577;
    case 312:
        goto L_b480;
    case 313:
        v1003 = v17;
        v1004 = r15;
        v1005 = v11;
        v1006 = (uint64_t)v12;
        v1007 = (uint64_t)v18;
        goto L_b387;
    case 314:
        v1682 = v17;
        v1683 = r15;
        v1684 = v11;
        v1685 = (uint64_t)v12;
        v1686 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1682;
        v1011 = (uint32_t)as_u128(sinf(*(uint32_u *)(v1010 - 8)));
        r15 = v1683;
        v11 = v1684;
        v12 = (void *)v1685;
        v17 = v1682;
        v18 = (struct s_143de2550_61 *)v1686;
        goto L_b1013;
    case 315:
        v1687 = v17;
        v1688 = r15;
        v1689 = v11;
        v1690 = (uint64_t)v12;
        v1691 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1687;
        v1011 = (uint32_t)as_u128(asinf(*(uint32_u *)(v1010 - 8)));
        r15 = v1688;
        v11 = v1689;
        v12 = (void *)v1690;
        v17 = v1687;
        v18 = (struct s_143de2550_61 *)v1691;
        goto L_b1013;
    case 316:
        v1692 = v17;
        v1693 = r15;
        v1694 = v11;
        v1695 = (uint64_t)v12;
        v1696 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1692;
        v1011 = (uint32_t)as_u128(cosf(*(uint32_u *)(v1010 - 8)));
        r15 = v1693;
        v11 = v1694;
        v12 = (void *)v1695;
        v17 = v1692;
        v18 = (struct s_143de2550_61 *)v1696;
        goto L_b1013;
    case 317:
        v1697 = v17;
        v1698 = r15;
        v1699 = v11;
        v1700 = (uint64_t)v12;
        v1701 = (uint64_t)v18;
        v1010 = *(uint64_u *)v1697;
        v1011 = (uint32_t)as_u128(acosf(*(uint32_u *)(v1010 - 8)));
        r15 = v1698;
        v11 = v1699;
        v12 = (void *)v1700;
        v17 = v1697;
        v18 = (struct s_143de2550_61 *)v1701;
        goto L_b1013;
    case 318:
        v1018 = v17;
        v1019 = r15;
        v1020 = v11;
        v1021 = (uint64_t)v12;
        v1022 = (uint64_t)v18;
        goto L_b1012;
    case 319:
        v1023 = v17;
        v1024 = r15;
        v1025 = v11;
        v1026 = (uint64_t)v12;
        v1027 = (uint64_t)v18;
        goto L_b962;
    case 320:
        v1028 = v17;
        v1029 = r15;
        v1030 = v11;
        v1031 = (uint64_t)v12;
        v1032 = (uint64_t)v18;
        goto L_b905;
    case 321:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        goto L_b899;
    case 322:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        goto L_b896;
    case 323:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        goto L_b900;
    case 324:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        goto L_b906;
    case 325:
        v1049 = v17;
        v1050 = r15;
        v1051 = v10;
        v1052 = v11;
        v1053 = (uint64_t)v12;
        v1054 = v13;
        v1055 = v14;
        v1056 = v15;
        v1057 = v16;
        v1058 = (uint64_t)v18;
        goto L_b1004;
    case 326:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        goto L_b1017;
    case 327:
        v1033 = v17;
        v1034 = r15;
        v1035 = v11;
        v1036 = (uint64_t)v12;
        v1037 = v14;
        v1038 = v15;
        v1039 = v16;
        v1040 = (uint64_t)v18;
        v1059 = *(uint64_u *)v1033;
        v1702 = *(uint32_u *)(v1059 - 16);
        v1703 = *(uint32_u *)(v1059 - 8);
        v1062 = v1702 < v1703 ? v1702 : v1703;
        v1063 = v1702;
        goto L_b1018;
    case 328:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1704 = *(uint64_u *)(v1064 - 8);
        v1067 = (int64_t)v1065 < v1704 ? v1065 : (uint64_t)v1704;
        goto L_b907;
    case 329:
        v1041 = v17;
        v1042 = r15;
        v1043 = v11;
        v1044 = (uint64_t)v12;
        v1045 = v14;
        v1046 = v15;
        v1047 = v16;
        v1048 = (uint64_t)v18;
        v1064 = *(uint64_u *)v1041;
        v1065 = *(uint64_u *)(v1064 - 16);
        v1705 = *(uint64_u *)(v1064 - 8);
        v1067 = v1065 < v1705 ? v1065 : v1705;
        goto L_b907;
    case 330:
        v1049 = v17;
        v1050 = r15;
        v1051 = v10;
        v1052 = v11;
        v1053 = (uint64_t)v12;
        v1054 = v13;
        v1055 = v14;
        v1056 = v15;
        v1057 = v16;
        v1058 = (uint64_t)v18;
        v1069 = *(uint64_u *)v1049;
        v1070 = f32_min_x86(*(float_u *)(v1069 - 16), *(float_u *)(v1069 - 8));
        goto L_b1005;
    case 331:
        v1706 = v17;
        v1707 = r15;
        v1708 = v10;
        v1709 = v11;
        v1710 = (uint64_t)v12;
        v1711 = v13;
        v1712 = v14;
        v1713 = v15;
        v1714 = v16;
        v1715 = (uint64_t)v18;
        v1716 = *(uint64_u *)v1706;
        v1079 = f32_round_floor(*(float_u *)(v1716 - 8) + 0.5f);
        v7 = v1716;
        r15 = v1707;
        v10 = v1708;
        v11 = v1709;
        v12 = (void *)v1710;
        v13 = v1711;
        v14 = v1712;
        v15 = v1713;
        v16 = v1714;
        v17 = v1706;
        v18 = (struct s_143de2550_61 *)v1715;
        goto L_b1031;
    case 332:
        v1717 = v17;
        v1718 = r15;
        v1719 = v10;
        v1720 = v11;
        v1721 = (uint64_t)v12;
        v1722 = v13;
        v1723 = v14;
        v1724 = v15;
        v1725 = v16;
        v1726 = (uint64_t)v18;
        v1727 = *(uint64_u *)v1717;
        v1079 = f32_round_floor(*(float_u *)(v1727 - 8));
        v7 = v1727;
        r15 = v1718;
        v10 = v1719;
        v11 = v1720;
        v12 = (void *)v1721;
        v13 = v1722;
        v14 = v1723;
        v15 = v1724;
        v16 = v1725;
        v17 = v1717;
        v18 = (struct s_143de2550_61 *)v1726;
        goto L_b1031;
    case 333:
        v1728 = v17;
        v1729 = r15;
        v1730 = v10;
        v1731 = v11;
        v1732 = (uint64_t)v12;
        v1733 = v13;
        v1734 = v14;
        v1735 = v15;
        v1736 = v16;
        v1737 = (uint64_t)v18;
        v1738 = *(uint64_u *)v1728;
        v1079 = f32_round_ceil(*(float_u *)(v1738 - 8));
        v7 = v1738;
        r15 = v1729;
        v10 = v1730;
        v11 = v1731;
        v12 = (void *)v1732;
        v13 = v1733;
        v14 = v1734;
        v15 = v1735;
        v16 = v1736;
        v17 = v1728;
        v18 = (struct s_143de2550_61 *)v1737;
        goto L_b1031;
    case 334:
        v1096 = v17;
        v1097 = r15;
        v1098 = v11;
        v1099 = (uint64_t)v12;
        v1100 = v15;
        v1101 = v16;
        v1102 = (uint64_t)v18;
        goto L_b758;
    case 335:
        v1096 = v17;
        v1097 = r15;
        v1098 = v11;
        v1099 = (uint64_t)v12;
        v1100 = v15;
        v1101 = v16;
        v1102 = (uint64_t)v18;
        goto L_b862;
    case 336:
        v1739 = v17;
        v1740 = r15;
        v1741 = v10;
        v1742 = v11;
        v1743 = (uint64_t)v12;
        v1744 = v13;
        v1745 = v14;
        v1746 = v15;
        v1747 = v16;
        v1748 = (uint64_t)v18;
        v1749 = *(uint64_u *)v1739;
        v1750 = v1749 - 24;
        *(float_u *)v1750 = f32_min_x86(f32_max_x86(*(float_u *)v1750, *(float_u *)(v1749 - 16)), *(float_u *)(v1749 - 8));
        v17 = v1739;
        r15 = v1740;
        v7 = v1749;
        v10 = v1741;
        v11 = v1742;
        v12 = (void *)v1743;
        v13 = v1744;
        v14 = v1745;
        v15 = v1746;
        v16 = v1747;
        v18 = (struct s_143de2550_61 *)v1748;
        goto L_b864;
    case 337:
        v1751 = v17;
        v1752 = r15;
        v1753 = v10;
        v1754 = v11;
        v1755 = (uint64_t)v12;
        v1756 = v13;
        v1757 = v14;
        v1758 = v15;
        v1759 = v16;
        v1760 = (uint64_t)v18;
        v1761 = *(uint64_u *)v1751;
        v1762 = v1761 - 24;
        v1763 = *(float_u *)v1762;
        *(float_u *)v1762 = f32_fma(*(float_u *)(v1761 - 16) - v1763, *(float_u *)(v1761 - 8), v1763);
        v17 = v1751;
        r15 = v1752;
        v7 = v1761;
        v10 = v1753;
        v11 = v1754;
        v12 = (void *)v1755;
        v13 = v1756;
        v14 = v1757;
        v15 = v1758;
        v16 = v1759;
        v18 = (struct s_143de2550_61 *)v1760;
        goto L_b864;
    case 338:
        v7 = *(uint64_u *)v17;
        v1764 = v7 - 8;
        v1765 = *(uint32_u *)v1764;
        v1766 = v1765 >> 31;
        v1767 = (v1765 != 0) | v1766;
        *(uint32_u *)v1764 = v1767;
        v10 = (uint32_t)v1765;
        v13 = v1766;
        v14 = v1767;
        goto L_b1239;
    case 339:
        v7 = *(uint64_u *)v17;
        v1768 = v7 - 8;
        v1769 = *(uint64_u *)v1768;
        v1770 = v1769 > 0;
        v1771 = (uint32_t)(v1769 >> 63) + v1770;
        *(uint32_u *)v1768 = v1771;
        v10 = v1771;
        v13 = v1770;
        goto L_b1239;
    case 340:
        goto L_b765;
    case 341: case 342:
        v1130 = v17;
        v1131 = r15;
        v1132 = v11;
        v1133 = (uint64_t)v12;
        v1134 = v13;
        v1135 = v14;
        v1136 = v15;
        v1137 = v16;
        v1138 = (uint64_t)v18;
        goto L_b955;
    case 343: case 344:
        v1139 = v17;
        v1140 = r15;
        v1141 = v11;
        v1142 = (uint64_t)v12;
        v1143 = v13;
        v1144 = v14;
        v1145 = v15;
        v1146 = v16;
        v1147 = (uint64_t)v18;
        goto L_b1101;
    case 345: case 346:
        v1148 = v17;
        v1149 = r15;
        v1150 = v11;
        v1151 = (uint64_t)v12;
        v1152 = v13;
        v1153 = v14;
        v1154 = v15;
        v1155 = v16;
        v1156 = (uint64_t)v18;
        goto L_b1096;
    case 347:
        v1772 = v17;
        v1773 = r15;
        v1774 = v11;
        v1775 = (uint64_t)v12;
        v1776 = v13;
        v1777 = v14;
        v1778 = v15;
        v1779 = v16;
        v1780 = (uint64_t)v18;
        v1781 = *(uint64_u *)v1772;
        v10 = *(uint16_u *)(v1781 - 8);
        v7 = v1781;
        r15 = v1773;
        v11 = v1774;
        v12 = (void *)v1775;
        v13 = v1776;
        v14 = v1777;
        v15 = v1778;
        v16 = v1779;
        v17 = v1772;
        v18 = (struct s_143de2550_61 *)v1780;
        goto L_b1102;
    case 348:
        v1782 = v17;
        v1783 = r15;
        v1784 = v11;
        v1785 = (uint64_t)v12;
        v1786 = v13;
        v1787 = v14;
        v1788 = v15;
        v1789 = v16;
        v1790 = (uint64_t)v18;
        v1791 = *(uint64_u *)v1782;
        v10 = *(uint16_u *)(v1791 - 8);
        v7 = v1791;
        r15 = v1783;
        v11 = v1784;
        v12 = (void *)v1785;
        v13 = v1786;
        v14 = v1787;
        v15 = v1788;
        v16 = v1789;
        v17 = v1782;
        v18 = (struct s_143de2550_61 *)v1790;
        goto L_b1102;
    case 349:
        goto L_b1239;
    case 350:
        v1792 = v17;
        v1793 = r15;
        v1794 = v11;
        v1795 = (uint64_t)v12;
        v1796 = v13;
        v1797 = v14;
        v1798 = v15;
        v1799 = v16;
        v1800 = (uint64_t)v18;
        v1801 = *(uint64_u *)v1792;
        v10 = f32_to_i32_trunc(*(float_u *)(v1801 - 8));
        v7 = v1801;
        r15 = v1793;
        v11 = v1794;
        v12 = (void *)v1795;
        v13 = v1796;
        v14 = v1797;
        v15 = v1798;
        v16 = v1799;
        v17 = v1792;
        v18 = (struct s_143de2550_61 *)v1800;
        goto L_b1102;
    case 351:
        v1802 = v17;
        v1803 = r15;
        v1804 = v11;
        v1805 = (uint64_t)v12;
        v1806 = v13;
        v1807 = v14;
        v1808 = v15;
        v1809 = v16;
        v1810 = (uint64_t)v18;
        v1811 = *(uint64_u *)v1802;
        v10 = f64_to_i32_trunc(*(double_u *)(v1811 - 8));
        v7 = v1811;
        r15 = v1803;
        v11 = v1804;
        v12 = (void *)v1805;
        v13 = v1806;
        v14 = v1807;
        v15 = v1808;
        v16 = v1809;
        v17 = v1802;
        v18 = (struct s_143de2550_61 *)v1810;
        goto L_b1102;
    case 352:
        goto L_b1239;
    case 353:
        v1185 = v17;
        v1186 = r15;
        v1187 = v11;
        v1188 = (uint64_t)v12;
        v1189 = v13;
        v1190 = v14;
        v1191 = v15;
        v1192 = v16;
        v1193 = (uint64_t)v18;
        goto L_b763;
    case 354:
        v1194 = v17;
        v1195 = r15;
        v1196 = v11;
        v1197 = (uint64_t)v12;
        v1198 = v13;
        v1199 = v14;
        v1200 = v15;
        v1201 = v16;
        v1202 = (uint64_t)v18;
        goto L_b1045;
    case 355:
        v1203 = v17;
        v1204 = r15;
        v1205 = v11;
        v1206 = (uint64_t)v12;
        v1207 = v13;
        v1208 = v14;
        v1209 = v15;
        v1210 = v16;
        v1211 = (uint64_t)v18;
        goto L_b1100;
    case 356:
        v1212 = v17;
        v1213 = r15;
        v1214 = v11;
        v1215 = (uint64_t)v12;
        v1216 = v13;
        v1217 = v14;
        v1218 = v15;
        v1219 = v16;
        v1220 = (uint64_t)v18;
        goto L_b1137;
    case 357:
        v1221 = v17;
        v1222 = r15;
        v1223 = v10;
        v1224 = v11;
        v1225 = (uint64_t)v12;
        v1226 = v13;
        v1227 = v14;
        v1228 = v15;
        v1229 = v16;
        v1230 = (uint64_t)v18;
        goto L_b1178;
    case 358:
        v1231 = v17;
        v1232 = r15;
        v1233 = v11;
        v1234 = (uint64_t)v12;
        v1235 = v13;
        v1236 = v14;
        v1237 = v15;
        v1238 = v16;
        v1239 = (uint64_t)v18;
        goto L_b1237;
    case 359:
        v1812 = v17;
        v1813 = r15;
        v1814 = v10;
        v1815 = v11;
        v1816 = (uint64_t)v12;
        v1817 = v13;
        v1818 = v14;
        v1819 = v15;
        v1820 = v16;
        v1821 = (uint64_t)v18;
        v1822 = *(uint64_u *)v1812;
        v1248 = (float)*(int64_u *)(v1822 - 8);
        v7 = v1822;
        r15 = v1813;
        v10 = v1814;
        v11 = v1815;
        v12 = (void *)v1816;
        v13 = v1817;
        v14 = v1818;
        v15 = v1819;
        v16 = v1820;
        v17 = v1812;
        v18 = (struct s_143de2550_61 *)v1821;
        goto L_b1238;
    case 360:
        goto L_b57;
    case 361:
        v1823 = v17;
        v1824 = r15;
        v1825 = v10;
        v1826 = v11;
        v1827 = (uint64_t)v12;
        v1828 = v13;
        v1829 = v14;
        v1830 = v15;
        v1831 = v16;
        v1832 = (uint64_t)v18;
        v1833 = *(uint64_u *)v1823;
        v1248 = (float)*(double_u *)(v1833 - 8);
        v7 = v1833;
        r15 = v1824;
        v10 = v1825;
        v11 = v1826;
        v12 = (void *)v1827;
        v13 = v1828;
        v14 = v1829;
        v15 = v1830;
        v16 = v1831;
        v17 = v1823;
        v18 = (struct s_143de2550_61 *)v1832;
        goto L_b1238;
    case 362:
        v1834 = v17;
        v1835 = r15;
        v1836 = v10;
        v1837 = v11;
        v1838 = (uint64_t)v12;
        v1839 = v13;
        v1840 = v14;
        v1841 = v15;
        v1842 = v16;
        v1843 = (uint64_t)v18;
        v1844 = *(uint64_u *)v1834;
        v1265 = (double)*(int32_u *)(v1844 - 8);
        v7 = v1844;
        r15 = v1835;
        v10 = v1836;
        v11 = v1837;
        v12 = (void *)v1838;
        v13 = v1839;
        v14 = v1840;
        v15 = v1841;
        v16 = v1842;
        v17 = v1834;
        v18 = (struct s_143de2550_61 *)v1843;
        goto L_b1041;
    case 363:
        v1845 = v17;
        v1846 = r15;
        v1847 = v11;
        v1848 = (uint64_t)v12;
        v1849 = v13;
        v1850 = v14;
        v1851 = v15;
        v1852 = v16;
        v1853 = (uint64_t)v18;
        v1854 = *(uint64_u *)v1845;
        v1855 = *(uint32_u *)(v1854 - 8);
        v1265 = (double)v1855;
        v7 = v1854;
        r15 = v1846;
        v10 = v1855;
        v11 = v1847;
        v12 = (void *)v1848;
        v13 = v1849;
        v14 = v1850;
        v15 = v1851;
        v16 = v1852;
        v17 = v1845;
        v18 = (struct s_143de2550_61 *)v1853;
        goto L_b1041;
    case 364:
        v1856 = v17;
        v1857 = r15;
        v1858 = v10;
        v1859 = v11;
        v1860 = (uint64_t)v12;
        v1861 = v13;
        v1862 = v14;
        v1863 = v15;
        v1864 = v16;
        v1865 = (uint64_t)v18;
        v1866 = *(uint64_u *)v1856;
        v1265 = (double)*(int64_u *)(v1866 - 8);
        v7 = v1866;
        r15 = v1857;
        v10 = v1858;
        v11 = v1859;
        v12 = (void *)v1860;
        v13 = v1861;
        v14 = v1862;
        v15 = v1863;
        v16 = v1864;
        v17 = v1856;
        v18 = (struct s_143de2550_61 *)v1865;
        goto L_b1041;
    case 365:
        goto L_b667;
    case 366:
        v1282 = v17;
        v1283 = r15;
        v1284 = v10;
        v1285 = v11;
        v1286 = (uint64_t)v12;
        v1287 = v13;
        v1288 = v14;
        v1289 = v15;
        v1290 = v16;
        v1291 = (uint64_t)v18;
        goto L_b1040;
    case 367:
        v1292 = v17;
        v1293 = r15;
        goto L_b1067;
    case 368:
        v244 = v17;
        v1294 = r15;
        v816 = v12;
        v247 = (uint64_t)v18;
        goto L_b1125;
    case 369:
        v244 = v17;
        v1294 = r15;
        v247 = (uint64_t)v18;
        goto L_b1167;
    case 370:
        v23 = v17;
        v27 = r15;
        v19 = (uint64_t)v12;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b1214;
    case 371:
        v244 = v17;
        v245 = r15;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v247 = (uint64_t)v18;
        goto L_b12;
    case 372:
        v7 = *(uint64_u *)v17;
        v1867 = v7 - 8;
        *(uint64_u *)v1867 = *(uint64_u *)v1867 + 8;
        goto L_b1239;
    case 373:
        v47 = v17;
        v40 = r15;
        v48 = (uint64_t)v18;
        goto L_b66;
    case 374:
        v1296 = r15;
        goto L_b95;
    case 375:
        v99 = v17;
        v1297 = v14;
        v107 = r15;
        v104 = v15;
        v105 = v16;
        v109 = (uint64_t)v18;
        goto L_b143;
    case 376:
        v23 = v17;
        v1298 = v14;
        v21 = v15;
        v22 = v16;
        v28 = (uint64_t)v18;
        goto L_b301;
    case 377:
        v132 = v17;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        goto L_b641;
    case 378:
        v132 = v17;
        v133 = (uint64_t)v12;
        v139 = (uint64_t)v18;
        goto L_b1037;
    case 379:
        v99 = v17;
        v101 = (uint64_t)v12;
        v109 = (uint64_t)v18;
        goto L_b1061;
    case 380:
        v1299 = v17;
        v1300 = (uint64_t)v12;
        v1301 = (uint64_t)v18;
        goto L_b1124;
    case 381:
        v1302 = v17;
        v1303 = (uint64_t)v12;
        v1304 = v13;
        v1305 = v14;
        v1306 = v15;
        v1307 = v16;
        v1308 = (uint64_t)v18;
        goto L_b1174;
    case 382:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b1224;
    case 383:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b25;
    case 384:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b46;
    case 385:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b71;
    case 386:
        v1309 = v17;
        v1310 = (uint64_t)v12;
        v1311 = v13;
        v1312 = v14;
        v1313 = v15;
        v1314 = v16;
        v1315 = (uint64_t)v18;
        goto L_b105;
    case 387:
        v1316 = v17;
        v1317 = v14;
        v1318 = v15;
        v1319 = v16;
        goto L_b153;
    case 388:
        v1320 = v17;
        v1321 = (uint64_t)v12;
        v1322 = v13;
        v1323 = v14;
        v1324 = v15;
        v1325 = v16;
        goto L_b343;
    case 389:
        v1326 = v17;
        v1327 = (uint64_t)v12;
        v1328 = v14;
        v1329 = v15;
        v1330 = v16;
        goto L_b700;
    case 390:
        v1331 = v17;
        v1332 = (uint64_t)v12;
        v1333 = v14;
        v1334 = v15;
        v1335 = v16;
        goto L_b1042;
    case 391:
        v1336 = v14;
        v1337 = v15;
        v1338 = v16;
        goto L_b1097;
    case 392:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1134;
    case 393:
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1179;
    case 394:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1241;
    case 395:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b40;
    case 396:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b61;
    case 397:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b84;
    case 398:
        v1339 = v17;
        goto L_b117;
    case 401:
        v244 = v17;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b816;
    case 402:
        v244 = v17;
        v816 = v12;
        goto L_b1047;
    case 403:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1103;
    case 404:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1141;
    case 405:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1183;
    case 406:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1249;
    case 407:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
        goto L_b1250;
    case 408:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(*(uint64_u *)(v1342 - 8) + v815 + 8);
        goto L_b495;
    case 409:
        v1339 = v17;
        v1343 = (uint64_t)v12;
        v1344 = *(uint64_u *)v1339 - 8;
        *(uint64_u *)v1339 = v1344;
        v1345 = (void *)(*(uint64_u *)v1344 + *(uint16_u *)local_4e8 + 8);
        v1346 = *(uint16_u *)&local_4e8[2];
        v107 = r15;
        goto L_b888;
    case 410:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(v1342 - 8) + v815 + 8;
        goto L_b495;
    case 411:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(int8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        goto L_b1130;
    case 412:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
        *(uint64_u *)v244 = v7;
        v1349 = *(uint8_t *)(v7 + *(uint16_u *)&local_4e8[2]);
        goto L_b1130;
    case 413:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1039;
    case 414:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1075;
    case 415:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1129;
    case 416:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1177;
    case 417:
        goto L_b1240;
    case 418:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 419:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint8_t *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 420:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = (uint32_t)*(int16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 421:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint16_u *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 422:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1340 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v1341 = *(uint32_u *)(*(uint64_u *)(v1340 - 8) + v815);
        goto L_b1250;
    case 423:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v1342 = *(uint64_u *)v244;
        v815 = *(uint16_u *)local_4e8;
        v7 = *(uint64_u *)(*(uint64_u *)(v1342 - 8) + v815);
        goto L_b495;
    case 424:
        v1339 = v17;
        v1343 = (uint64_t)v12;
        goto L_b887;
    case 425:
        v244 = v17;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1059;
    case 426:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1114;
    case 427:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1159;
    case 428:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1203;
    case 429:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b17;
    case 430:
        v244 = v17;
        v816 = v12;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b48;
    case 431:
        v244 = v17;
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b75;
    case 432:
        v244 = v17;
        v816 = v12;
        goto L_b109;
    case 433:
        v244 = v17;
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b161;
    case 434:
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        v1868 = *(uint64_u *)v17;
        v815 = *(uint16_u *)local_4e8;
        v1869 = *(uint8_t *)(v1868 - 8);
        *(uint8_t *)(*(uint64_u *)(v1868 - 16) + v815 + 8) = v1869;
        v7 = (v7 & 0xffffffffffffff00) | v1869;
        goto L_b426;
    case 435:
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b844;
    case 436:
        v816 = v12;
        v819 = v15;
        v820 = (void *)v16;
        goto L_b1051;
    case 437:
        v816 = v12;
        v820 = (void *)v16;
        goto L_b1105;
    case 438:
        v42 = (uint64_t)v12;
        v46 = v16;
        goto L_b1142;
    case 439:
        v105 = v16;
        goto L_b1184;
    case 440:
        v816 = v12;
        v820 = (void *)v16;
        v1870 = *(uint64_u *)v17;
        v815 = *(uint16_u *)local_4e8;
        v1871 = *(uint8_t *)(v1870 - 8);
        *(uint8_t *)(*(uint64_u *)(v1870 - 16) + v815) = v1871;
        v7 = (v7 & 0xffffffffffffff00) | v1871;
        v819 = v15;
        goto L_b426;
    case 441:
        v816 = v12;
        v820 = (void *)v16;
        v1872 = *(uint64_u *)v17;
        v1873 = *(uint16_u *)(v1872 - 8);
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1872 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint16_u *)(v815 + v817) = v1873;
        v1360 = v1873;
        v819 = v15;
        goto L_b1106;
    case 442:
        v816 = v12;
        v820 = (void *)v16;
        v1874 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1875 = *(uint32_u *)(v1874 - 8);
        v1359 = v1874 - 16;
        v815 = *(uint64_u *)v1359;
        *(uint32_u *)(v815 + v817) = v1875;
        v1360 = v1875;
        v819 = v15;
        goto L_b1106;
    case 443:
        v816 = v12;
        v820 = (void *)v16;
        v1876 = *(uint64_u *)v17;
        v817 = *(uint16_u *)local_4e8;
        v1359 = v1876 - 16;
        v1360 = *(uint64_u *)v1359;
        v815 = *(uint64_u *)(v1876 - 8);
        *(uint64_u *)(v1360 + v817) = v815;
        v819 = v15;
        goto L_b1106;
    case 444:
        v42 = (uint64_t)v12;
        v46 = v16;
        goto L_b159;
    case 445:
        v105 = v16;
        goto L_b408;
    case 446:
        v816 = v12;
        goto L_b837;
    case 447:
        v816 = v12;
        goto L_b1052;
    case 448:
        v816 = v12;
        goto L_b1107;
    case 449:
        v816 = v12;
        goto L_b1151;
    case 450:
        goto L_b1192;
    case 451:
        v816 = v12;
        goto L_b16;
    case 452:
        v816 = v12;
        goto L_b56;
    case 453:
        v816 = v12;
        goto L_b83;
    case 454:
        goto L_b116;
    case 455:
        goto L_b173;
    case 456:
        a1 = v11;
        goto L_b464;
    case 457:
        a1 = v11;
        goto L_b872;
    case 458:
        a1 = v11;
        goto L_b1060;
    case 459:
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1122;
    case 460:
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1175;
    case 461: case 463:
        v3 = r15;
        goto L_b1231;
    case 462: case 464:
        v3 = r15;
        goto L_b29;
    case 465:
        a1 = v11;
        v3 = r15;
        goto L_b122;
    case 466:
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b196;
    case 467: case 468:
        v3 = r15;
        goto L_b567;
    case 469:
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1076;
    case 470:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1138;
    case 471:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1180;
    case 472:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1245;
    case 473:
        v7 = *(uint64_u *)v17;
        v1364 = v_fadd32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 474:
        v7 = *(uint64_u *)v17;
        v1364 = v_fsub32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 475:
        v7 = *(uint64_u *)v17;
        v1364 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 476:
        v7 = *(uint64_u *)v17;
        v1877 = *(uint128_u *)(v7 - 16);
        v1878 = rcpps(v1877);
        v1364 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1878, v1877, u128(0xbf800000bf800000, 0xbf800000bf800000))), v1878, v1878), *(uint128_u *)(v7 - 32));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 477:
        v7 = *(uint64_u *)v17;
        v1364 = v_fmin_x86_32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b774;
    case 478:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b773;
    case 479:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1046;
    case 480:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1104;
    case 481:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1149;
    case 482:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1200;
    case 483:
        v7 = *(uint64_u *)v17;
        v1367 = v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
        goto L_b121;
    case 484:
        v7 = *(uint64_u *)v17;
        v1368 = *(uint128_u *)(v7 - 16);
        v1369 = v_fmul32x4(v1368, v1368);
        goto L_b188;
    case 485:
        goto L_b89;
    case 486:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b120;
    case 487:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b187;
    case 488:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b562;
    case 489:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1036;
    case 490:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1095;
    case 491:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1140;
    case 492:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1181;
    case 493:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1246;
    case 494:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b1038;
    case 495:
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_t *)(v823 + v815 + 8);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b440;
    case 496:
        v1879 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1879 - 24) + v823 + 8) = *(uint128_u *)(v1879 - 16);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b731;
    case 497:
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_t *)(v823 + v815 + 24);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b440;
    case 498:
        v1880 = *(uint64_u *)v17;
        v823 = *(uint8_t *)local_4e8;
        *(uint128_t *)(*(uint64_u *)(v1880 - 24) + v823 + 24) = *(uint128_u *)(v1880 - 16);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b731;
    case 499:
        v1370 = *(uint64_u *)v17;
        v815 = *(uint8_t *)local_4e8;
        v823 = *(uint64_u *)(v1370 - 8);
        v1371 = *(uint128_u *)(v823 + v815);
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b440;
    case 500:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b730;
    case 501:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b653;
    case 502:
        a1 = v11;
        v3 = r15;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b823;
    case 503:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b516;
    case 504:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b319;
    case 505:
        v3 = r15;
        goto L_b702;
    case 506:
        goto L_b465;
    case 507: case 508:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b829;
    case 509:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b610;
    case 510:
        v1378 = r15 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = r15 + 6;
        v823 = v7;
        v815 = v10;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1252;
    case 511:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 512:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 513:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 514:
        v1294 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1251;
    case 515:
        goto L_b534;
    case 516:
        v245 = r15;
        v815 = v10;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1132;
    case 517:
        v1378 = r15 + 8;
        v1379 = *(uint64_u *)v1378;
        v1380 = r15 + 6;
        v823 = v7;
        v815 = v10;
        v246 = v11;
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        v247 = (uint64_t)v18;
        goto L_b1252;
    case 518:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1212;
    case 519:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1212;
    case 520:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 521:
        goto L_b534;
    case 522:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 523:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 524:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        goto L_b534;
    case 525:
        goto L_b534;
    case 526:
        goto L_b534;
    case 527:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        goto L_b622;
    case 528:
        v3 = r15;
        a1 = v11;
        r14 = (struct s_143de2550_189 *)v18;
        break;
    case 529:
        v816 = v12;
        v817 = v13;
        v818 = v14;
        v819 = v15;
        v820 = (void *)v16;
        v244 = v17;
        goto L_b1212;
    default:
        __indirect_jump(__undef64(),   v1385,   v7,   v10,   v9,   v11,   r15,   v12,   v13,   v14,   v15,   v16,   &g_146553900,   v17,   v18,   r15);
    }
L_b373:
    v1881 = *(uint64_u *)v17;
    *(uint64_u *)v17 = v1881 + 16;
    *(uint64_u *)(v1881 + 8) = 0;
    *(uint64_u *)(*(uint64_u *)v17 - 16) = 0;
    v7 = 0;
    v245 = v3;
    v815 = v10;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1132;
L_b622:
    v245 = v3;
    v815 = v10;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1132;
L_b610:
    v1378 = v3 + 8;
    v1379 = *(uint64_u *)v1378;
    v1380 = v3 + 6;
    v823 = v7;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1252;
L_b465:
    v7 = *(uint64_u *)v17;
    v10 = v7 - 8;
    *(uint64_u *)v17 = v10;
    *(uint64_u *)(v7 - 16) = 0;
    goto L_b1239;
L_b702:
    v1882 = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v3 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    *(uint64_u *)&local_4e8[8] = v1882;
    v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)local_4e8));
    r15 = (uint32_t)v1882 + v1883->f0xe8_64;
    v11->f0x48_64 = v11->f0x48_64 - 56;
    v1884 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_4e8[32] = v1883;
    if (v1884->f0x8_8 == 0) {
        sub_1455db994();
        v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
    }
    v1885 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
    if (v1885 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1886 = *(uint64_t __seg_gs *)0x58;
            v1887 = *(uint32_u *)&g_146e08b2c;
            v1888 = *(uint64_u *)v1886;
            v1889 = *(uint8_t *)(*(uint64_u *)(v1886 + (v1887 << 3)) + 8);
            *(uint64_u *)(v1888 + ((int64_t)*(int32_u *)(v1888 + 3888) << 3) + 2856) = 0;
            if (v1889 != 0) {
                v1890 = v1889;
                v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
            } else {
                sub_1455db994();
                v1891 = *(uint64_t __seg_gs *)0x58;
                v1890 = *(uint8_t *)(*(uint64_u *)(v1891 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
            }
        } else {
            v1892 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)(v1892 + ((int64_t)v1885 << 3) + 2856) = 0;
            v1890 = 1;
        }
        v1893 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892);
        if (v1893 == 0) {
            if (v1890 == 0) {
                sub_1455db994();
                v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
            }
            v1894 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888;
        } else {
            if (v1890 != 0) {
                v1895 = v1893;
                v1894 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                goto L_b716;
            }
            sub_1455db994();
            v1894 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
            v1883 = ((struct s_1401514d0_33 *)(*(ptr_u *)&local_4e8[32]));
        }
        v1895 = *(uint32_u *)v1894;
    L_b716:
        *(uint32_u *)v1894 = v1895 - 1;
    }
    sub_143de2390(v11, ((struct s_143de2390_1 *)(v1883)), (uint32_t)v1882);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b319:
    v1896 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v7 = *(uint32_u *)&local_4e8[1];
    goto L_b659;
L_b516:
    v1897 = *(uint64_u *)v17 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v17 = v1897;
    *(uint128_u *)v1897 = *(uint128_u *)(v1897 + *(uint8_t *)&local_4e8[1]);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 16;
    v1294 = v3;
    v7 = v1897;
    v815 = v10;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1251;
L_b823:
    v1898 = (void *)a1->f0x18_64;
    v1899 = *(uint128_u *)(a1->f0x90_64 - 16);
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v1900 = (struct s_143de2550_37 *)a1->f0x20_64;
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v1900) {
        v1901 = v1900->f0x148_64;
    } else {
        v13 = v1900->f0x148_64;
        v1902 = v1900->f0x144_32;
        v1903 = v13 + 24;
        if (v1902 < 2) {
            v14 = v1902;
        } else {
            v1904 = *(uint32_u *)(v10 + 16);
            v12 = (void *)((uint64_t)v1902 - 1);
            do {
                v15 = (uint64_t)v12 >> 1;
                v1905 = (void *)(v1903 + ((v15 + ((uint64_t)v12 & 0xfffffffffffffffe)) << 3));
                v16 = (uint64_t)v1905 + 24;
                v1906 = *(uint32_u *)(((char *)(v1905)) + 8);
                v12 = (void *)(v1906 >= v1904 ? v15 : ~v15 + (uint64_t)v12);
                v1903 = v1906 < v1904 ? v16 : v1903;
            } while ((int64_t)v12 > 0);
            v14 = (uint64_t)v12;
        }
        v1907 = mulhi_s64(v1903 - v13, 0x2aaaaaaaaaaaaaab);
        v1908 = ((uint32_t)v1907 >> 2) + (uint32_t)(v1907 >> 63);
        v1901 = v13 + (uint64_t)(uint8_t)v1908 * 24;
        v10 = v1908;
    }
    v7 = (uint64_t)v1898 + *(uint32_u *)(v1901 + 12);
    *(uint128_t *)(*(uint32_u *)&local_4e8[1] + v7) = v1899;
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    goto L_b829;
L_b653:
    v1909 = (void *)a1->f0x18_64;
    v1910 = (struct s_143de2550_37 *)a1->f0x20_64;
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v1910) {
        v1911 = v1910->f0x148_64;
        v1896 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v1909 + *(uint32_u *)(v1911 + 12);
    } else {
        v13 = v1910->f0x148_64;
        v1912 = v1910->f0x144_32;
        v1913 = v13 + 24;
        if (v1912 < 2) {
            v14 = v1912;
        } else {
            v1914 = *(uint32_u *)(v10 + 16);
            v12 = (void *)((uint64_t)v1912 - 1);
            do {
                v15 = (uint64_t)v12 >> 1;
                v1915 = (void *)(v1913 + ((v15 + ((uint64_t)v12 & 0xfffffffffffffffe)) << 3));
                v16 = (uint64_t)v1915 + 24;
                v1916 = *(uint32_u *)(((char *)(v1915)) + 8);
                v12 = (void *)(v1916 >= v1914 ? v15 : ~v15 + (uint64_t)v12);
                v1913 = v1916 < v1914 ? v16 : v1913;
            } while ((int64_t)v12 > 0);
            v14 = (uint64_t)v12;
        }
        v1917 = mulhi_s64(v1913 - v13, 0x2aaaaaaaaaaaaaab);
        v1918 = ((uint32_t)v1917 >> 2) + (uint32_t)(v1917 >> 63);
        v1919 = v13 + (uint64_t)(uint8_t)v1918 * 24;
        v10 = v1918;
        v1896 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v1909 + *(uint32_u *)(v1919 + 12);
    }
L_b659:
    *(uint128_u *)*(uint64_u *)v17 = *(uint128_t *)(v1896 + v7);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 16;
L_b829:
    r15 = v3;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1212;
L_b730:
    v1920 = *(uint64_u *)v17;
    v823 = *(uint8_t *)local_4e8;
    *(uint128_u *)(*(uint64_u *)(v1920 - 24) + v823) = *(uint128_u *)(v1920 - 16);
L_b731:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 24;
    v814 = v3;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b440:
    *(uint128_u *)(v1370 - 8) = v1371;
L_b441:
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1038:
    v823 = *(uint8_t *)local_4e8;
    *(uint128_t *)(*(uint64_u *)(a1->f0x48_64 + 24) + (v823 << 3)) = *(uint128_u *)(a1->f0x90_64 - 16);
    v814 = v3;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1246:
    v823 = *(uint8_t *)local_4e8;
    *(uint128_t *)(*(uint64_u *)(a1->f0x48_64 + 24) + (v823 << 3)) = *(uint128_u *)(a1->f0x90_64 - 16);
    goto L_b1247;
L_b1181:
    v815 = *(uint8_t *)local_4e8;
    v1921 = *(uint128_t *)(*(uint64_u *)(a1->f0x48_64 + 24) + (v815 << 3));
    v823 = a1->f0x90_64;
    goto L_b1182;
L_b1140:
    v823 = *(uint8_t *)local_4e8;
    *(uint128_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + (v823 << 3)) = *(uint128_u *)(a1->f0x90_64 - 16);
L_b1247:
    a1->f0x90_64 = a1->f0x90_64 - 16;
    v814 = v3;
    v815 = v10;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1095:
    v815 = *(uint8_t *)local_4e8;
    v1921 = *(uint128_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + (v815 << 3));
    v823 = a1->f0x90_64;
L_b1182:
    *(uint128_u *)v823 = v1921;
    a1->f0x90_64 = a1->f0x90_64 + 16;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1036:
    v1922 = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v3 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    *(uint64_u *)&local_4e8[8] = v1922;
    *(uint128_u *)*(uint64_u *)v17 = v_shuffle32x4(*(uint128_t *)local_4e8, v1922, 0, 1, 4, -1);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 16;
    v1923 = v3 + 14;
    r15 = v1923;
    v1924 = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)v1923 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v1380 = v3 + 12;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1253;
L_b562:
    v7 = *(uint64_u *)v17;
    v1925 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v7 - 24), (uint128_t)*(uint32_u *)(v7 - 16), 0, 4, -1, -1), (uint128_t)*(uint32_u *)(v7 - 8), 0, 1, 4, -1);
    goto L_b1150;
L_b187:
    v7 = *(uint64_u *)v17;
    v1368 = *(uint128_u *)(v7 - 16);
    v1369 = v_shuffle32x4(v_fmul32x4(v1368, v1368), 0, 0, 1, 2, 7);
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b188;
L_b120:
    v7 = *(uint64_u *)v17;
    v1367 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16)), 0, 0, 1, 2, 7);
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b121;
L_b89:
    v7 = *(uint64_u *)v17;
    v1926 = v7 - 8;
    v1927 = *(uint32_u *)v1926;
    *(uint128_u *)v1926 = v_shuffle32x4(v1927, v1927, 0, 0, 0, 0);
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    goto L_b1239;
L_b188:
    v1928 = v_fadd32x4(v_shuffle32x4(v1369, v1369, 0, 2, 4, 6), v_shuffle32x4(v1369, v1369, 1, 3, 5, 7));
    v1929 = v_fadd32x4(v_shuffle32x4(v1928, v1928, 0, 2, 4, 6), v_shuffle32x4(v1928, v1928, 1, 3, 5, 7));
    v1930 = rsqrtps(v1929);
    *(uint128_u *)(v7 - 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v1930, v1930), v1929), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1930, v1930), v1368);
    goto L_b1239;
L_b121:
    v1931 = v_fadd32x4(v_shuffle32x4(v1367, v1367, 0, 2, 4, 6), v_shuffle32x4(v1367, v1367, 1, 3, 5, 7));
    *(uint32_u *)(v7 - 32) = v_fadd32x4(v_shuffle32x4(v1931, v1931, 0, 2, 4, 6), v_shuffle32x4(v1931, v1931, 1, 3, 5, 7));
    *(uint64_u *)v17 = *(uint64_u *)v17 - 24;
    goto L_b1239;
L_b1200:
    v7 = *(uint64_u *)v17;
    v1932 = v_fmuladd32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16), *(uint128_u *)(v7 - 48));
    goto L_b1201;
L_b1149:
    v7 = *(uint64_u *)v17;
    v1933 = *(uint32_u *)(v7 - 24);
    v1925 = v_fmul32x4(v_shuffle32x4(v1933, v1933, 0, 0, 0, 0), *(uint128_u *)(v7 - 16));
L_b1150:
    *(uint128_u *)(v7 - 24) = v1925;
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1230;
L_b1104:
    v7 = *(uint64_u *)v17;
    v1934 = *(uint128_u *)(v7 - 48);
    v1932 = v_fmuladd32x4(v_fsub32x4(*(uint128_u *)(v7 - 32), v1934), *(uint128_u *)(v7 - 16), v1934);
L_b1201:
    *(uint128_u *)(v7 - 48) = v1932;
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1202;
L_b1046:
    v7 = *(uint64_u *)v17;
    v1935 = v7 - 48;
    *(uint128_u *)v1935 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_u *)v1935, *(uint128_u *)(v7 - 32)), *(uint128_u *)(v7 - 16));
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
L_b1202:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 32;
    goto L_b1239;
L_b773:
    v7 = *(uint64_u *)v17;
    v1364 = v_fmax_x86_32x4(*(uint128_u *)(v7 - 32), *(uint128_u *)(v7 - 16));
L_b774:
    *(uint128_u *)(v7 - 32) = v1364;
    r15 = v3;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b775;
L_b1245:
    v823 = *(uint64_u *)v17;
    v815 = v823 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v823 = v815;
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1180:
    v1936 = *(uint64_u *)v17;
    v1937 = v1936 - 16;
    v823 = *(uint64_u *)v1937;
    v815 = *(uint8_t *)local_4e8 * *(uint32_u *)(v1936 - 8) + *(uint64_u *)v823;
    *(uint64_u *)v1937 = v815;
    *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
    v814 = v3;
    v246 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    v244 = v17;
    v247 = (uint64_t)r14;
    goto L_b1248;
L_b1138:
    v1938 = a1->f0x70_64;
    v1939 = (uint64_t)1 << (*(uint8_t *)local_4e8 & 0x3f);
    v1940 = a1->f0x90_64 - 8;
    v1941 = (((-v1939 & (v1938 + v1939 - 1)) - v1938) & 0xfffffffffffffff8) + v1938;
    v1942 = (*(uint64_u *)v1940 + 7) & 0xfffffffffffffff8;
    a1->f0x70_64 = v1941;
    *(uint64_u *)v1940 = v1941;
    v163 = a1;
    v1943 = 0;
    v153 = (struct s_143de2550_87 *)v1942;
    v161 = v3;
    v162 = v3;
    v152 = v17;
    v164 = (uint64_t)r14;
    goto L_b1139;
L_b1076:
    v1944 = *(uint64_u *)v17;
    v1945 = *(uint64_u *)(v1944 - 24);
    v1946 = *(uint8_t *)(v1945 + 20) & 2;
    *(uint64_u *)&local_499[1] = v1945;
    if (v1946 != 0) {
        v1947 = ((struct s_140003340_34 *)(*(ptr_u *)&local_499[1]));
        v1948 = (void *)(v1944 - 8);
        v1949 = *(uint64_u *)v1948;
        v1950 = v1947->f0x10_32;
        v1951 = *(uint32_u *)(v1944 - 16) * v1950;
        v1952 = ((char *)((void *)v1947)) + v1951 + 40;
        r14 = ((struct s_143de2550_189 *)(*(ptr_u *)v1952));
        v1953 = r14 == NULL;
        if (!v1953) {
            if (*(uint32_u *)(r14->f0x0_64 + 28) != 0x80000014) {
                if (sub_141fbae60(((uint64_t)(r14))) == 0) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v12 = (void *)(uint64_t)v1950;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                    goto L_b1092;
                }
            } else if ((r14->f0x14_8 & 2) == 0) {
                v12 = (void *)(uint64_t)v1950;
                goto L_b1092;
            }
        }
        if ((uint32_t)memcmp(v1952, v1948, v1950) == 0) {
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v12 = (void *)(uint64_t)v1950;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        } else {
            if (*(uint32_u *)(*(uint64_u *)v1949 + 28) == 0x80000014) {
                v1954 = v1949 + 20;
                *(uint8_t *)v1954 = *(uint8_t *)v1954 | 2;
            }
            if (!v1953) {
                sub_143de9bc0(v1949, ((uint64_t)(sub_141fbae60(((uint64_t)(r14))))));
            }
            v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
            v1955 = *(uint64_u *)(v13 + 576);
            if (v1955 != 0) {
                ((fn_t)v1955)(v1951, *(uint64_u *)&local_499[1], v13, (uint32_t)v9, v1948);
                v13 = __clobbered_r8;
            }
            if (v1953) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v12 = (void *)(uint64_t)v1950;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            } else {
                sub_143dea080(((uint64_t)(r14)));
                if (*(uint32_u *)(r14->f0x0_64 + 28) != 0x80000014) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v12 = (void *)(uint64_t)v1950;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                } else {
                    r14->f0x14_8 = r14->f0x14_8 & 0xfd;
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v12 = (void *)(uint64_t)v1950;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                }
            }
        }
    }
L_b1092:
    r15 = v3 + 2;
    v1956 = *(uint64_u *)r15;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1093;
L_b567:
    v1957 = (uint32_t)v9 != 467;
    v1958 = v1957 ? (uint32_t)*(uint8_t *)local_4e8 : 1;
    v1959 = (int32_t)~v1958;
    v1960 = *(uint64_u *)v17;
    v1961 = v1960 + (v1959 << 3);
    v1962 = ((struct s_1403c72a0_45 *)(*(ptr_u *)(v1961 - 8)));
    if ((v1962->f0x14_8 & 2) == 0) {
        v1963 = v1957;
        v1964 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
    } else {
        v1965 = v1962->f0x10_32;
        v1960 = v1960 - 8;
        v1966 = *(uint32_u *)v1961 * v1965;
        v12 = (void *)(v1958 != 0 ? v1960 : 0);
        if ((uint32_t)v9 != 468) {
            if ((uint32_t)memcmp(((char *)((void *)v1962)) + v1966 + 40, v12, v1965) == 0) {
                v1960 = __clobbered_rcx;
                v1959 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                v1963 = v1957;
                v1964 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
                goto L_b1377;
            }
            v1960 = __clobbered_rcx;
            v1959 = __clobbered_rdx;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        }
        v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
        v1967 = *(uint64_u *)(v13 + 576);
        if (v1967 == 0) {
            v1963 = v1957;
            v1964 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
        } else {
            ((fn_t)v1967)(v1966, v1962, v13, (uint32_t)v9, v12);
            v1960 = __clobbered_rcx;
            v1959 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
            v1963 = v1957;
            v1964 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
        }
    }
L_b1377:
    v1968 = v3 + v1963;
    v1381 = v1968 + 2;
    r15 = v1968;
    v7 = v1960;
    v10 = v1959;
    v11 = v1964;
    v18 = (struct s_143de2550_61 *)v1962;
    goto L_b273;
L_b196:
    v12 = *(ptr_u *)v17;
    v1969 = *(uint64_u *)&g_14abce178;
    v7 = *(uint64_u *)(((char *)(v12)) - 16);
    if (v1969 <= v7) {
        v10 = *(uint64_u *)&g_14abce180 << 16;
        if (v1969 + v10 + *(uint64_u *)&g_14abce198 > v7) {
            v1970 = v7 + *(uint16_u *)local_4e8;
            r14 = ((struct s_143de2550_189 *)(*(ptr_u *)v1970));
            *(uint64_u *)&local_499[1] = v1970;
            v12 = ((char *)(v12)) - 8;
            *(uint64_u *)&local_480[8] = *(uint64_u *)v12;
            local_49a = 0;
            v1971 = (struct s_143de2550_72 *)sub_14133bda0(v7, &local_49a);
            v1972 = (struct s_143de2550_73 *)v1971->f0x0_64;
            v1973 = v1972->f0x1c_32;
            v1974 = v1973 == 0x80000014;
            if (v1973 != 0x80000014) {
                v1972 = (struct s_143de2550_73 *)sub_141fbae60(((uint64_t)(v1971)));
                v1975 = v1972 != NULL;
            } else {
                v1975 = (v1971->f0x14_8 & 2) >> 1;
            }
            v1976 = r14 == NULL;
            if (v1976) {
                v1977 = 1;
            } else {
                v1978 = (struct s_143de2550_74 *)r14->f0x0_64;
                if (v1978->f0x1c_32 != 0x80000014) {
                    v1979 = ((uint64_t)(sub_141fbae60(((uint64_t)(r14)))));
                    v1977 = v1979 != 0;
                } else {
                    v1977 = (r14->f0x14_8 & 2) >> 1;
                }
            }
            if ((v1975 & v1977) != 1 || *(uint64_u *)*(uint64_u *)&local_499[1] == *(uint64_u *)v12) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            } else {
                v1980 = ((struct s_143de2550_75 *)(*(ptr_u *)&local_480[8]));
                if (v1980 != NULL) {
                    if (*(uint32_u *)(v1980->f0x0_64 + 28) == 0x80000014) {
                        v1980->f0x14_8 = v1980->f0x14_8 | 2;
                    }
                    if (!v1976) {
                        sub_143de9bc0(((uint64_t)(v1980)), ((uint64_t)(sub_141fbae60(((uint64_t)(r14))))));
                        v1981 = sub_143de9d60(((uint64_t)(r14)));
                        sub_143de9ef0(((uint64_t)(v1980)), (uint32_t)v1981);
                    }
                }
                v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
                v1982 = *(uint64_u *)(v13 + 576);
                if (v1982 != 0) {
                    ((fn_t)v1982)((uint32_t)*(uint64_u *)&local_499[1] - (v1974 ? (uint32_t)(v1974 ? (uint64_t)v1971 : 0) + 40 : (uint32_t)((uint64_t)v1971 + 8)), v1971, v13, (uint32_t)v9, v12);
                    v13 = __clobbered_r8;
                }
                if (v1976) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                } else {
                    sub_143dea080(((uint64_t)(r14)));
                    if (*(uint32_u *)(r14->f0x0_64 + 28) != 0x80000014) {
                        v7 = __clobbered_rcx;
                        v10 = __clobbered_rdx;
                        v13 = __clobbered_r8;
                        v14 = __clobbered_r9;
                        v15 = __clobbered_r10;
                        v16 = __clobbered_r11;
                    } else {
                        r14->f0x14_8 = r14->f0x14_8 & 0xfd;
                        v7 = __clobbered_rcx;
                        v10 = __clobbered_rdx;
                        v13 = __clobbered_r8;
                        v14 = __clobbered_r9;
                        v15 = __clobbered_r10;
                        v16 = __clobbered_r11;
                    }
                }
            }
        }
    }
    r15 = v3 + 4;
    v1956 = *(uint64_u *)r15;
    v3 = v3 + 2;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1093;
L_b122:
    v1983 = *(uint64_u *)v17;
    v1984 = *(uint16_u *)local_4e8;
    v1985 = *(uint64_u *)(v1983 - 16);
    v12 = (void *)(v1983 - 8);
    v1986 = *(uint64_u *)v12;
    v1987 = *(uint64_u *)v1985;
    v1988 = v1985 + v1984 + 8;
    v18 = ((struct s_143de2550_61 *)(*(ptr_u *)v1988));
    if (*(uint32_u *)(v1987 + 28) != 0x80000014) {
        v1987 = ((uint64_t)(sub_141fbae60(v1985)));
        v14 = __clobbered_r9;
        v1989 = v1987 != 0;
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
    } else {
        v1989 = (*(uint8_t *)(v1985 + 20) & 2) >> 1;
    }
    v1990 = v18 == NULL;
    if (v1990) {
        v1991 = 1;
    } else {
        v1992 = (struct s_143de2550_62 *)v18->f0x0_64;
        if (v1992->f0x1c_32 != 0x80000014) {
            v1993 = ((uint64_t)(sub_141fbae60(((uint64_t)(v18)))));
            v1991 = v1993 != 0;
            v14 = __clobbered_r9;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        } else {
            v1991 = (v18->f0x14_8 & 2) >> 1;
        }
    }
    v11 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
    if ((v1989 & v1991) == 1 && *(uint64_u *)v1988 != *(uint64_u *)v12) {
        if (v1986 != 0) {
            if (*(uint32_u *)(*(uint64_u *)v1986 + 28) == 0x80000014) {
                v1994 = v1986 + 20;
                *(uint8_t *)v1994 = *(uint8_t *)v1994 | 2;
            }
            if (!v1990) {
                sub_143de9bc0(v1986, ((uint64_t)(sub_141fbae60(((uint64_t)(v18))))));
                v1995 = sub_143de9d60(((uint64_t)(v18)));
                sub_143de9ef0(v1986, (uint32_t)v1995);
                v14 = __clobbered_r9;
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            }
        }
        v13 = v11->f0x8_64;
        v1996 = *(uint64_u *)(v13 + 576);
        if (v1996 != 0) {
            ((fn_t)v1996)(v1984, v1985, v13, (uint32_t)v9, v12);
            v14 = __clobbered_r9;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        }
        if (!v1990) {
            sub_143dea080(((uint64_t)(v18)));
            if (*(uint32_u *)(v18->f0x0_64 + 28) != 0x80000014) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            } else {
                v18->f0x14_8 = v18->f0x14_8 & 0xfd;
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
            }
        }
    }
    r15 = v3 + 4;
    v1997 = *(uint64_u *)r15 ^ 0xf2e3d0c1b6a79485;
    v1380 = v3 + 2;
    goto L_b1094;
L_b29:
    v1998 = *(uint16_u *)&local_4e8[2];
    v18 = ((struct s_143de2550_61 *)(*(ptr_u *)v17));
    v10 = *(uint64_u *)&g_14abce178;
    v1999 = (uint32_t)v9 != 464 ? (uint64_t)((uint32_t)(v1998 + 7) >> 3) : 0;
    v7 = *(uint64_u *)(((char *)((void *)v18)) + (~v1999 << 3));
    if ((uint64_t)v10 > v7) {
        r15 = v3 + 6;
        v1956 = *(uint64_u *)r15;
        v3 = v3 + 4;
    } else {
        v13 = *(uint64_u *)&g_14abce180 << 16;
        v10 = v10 + v13 + *(uint64_u *)&g_14abce198;
        if ((uint64_t)v10 <= v7) {
            r15 = v3 + 6;
            v1956 = *(uint64_u *)r15;
            v3 = v3 + 4;
        } else {
            v2000 = *(uint16_u *)local_4e8;
            v18 = ((struct s_143de2550_61 *)(((char *)((void *)v18)) - ((uint32_t)v1999 << 3)));
            *(uint8_t *)local_499 = 0;
            v2001 = v2000 + v7;
            v2002 = (struct s_143de2550_39 *)sub_14133bda0(v7, local_499);
            v2003 = *(uint32_u *)(v2002->f0x0_64 + 28);
            v2004 = v2003 == 0x80000014;
            v12 = v2004 ? (void *)v2002 : NULL;
            if (v2003 != 0x80000014) {
                if (sub_141fbae60(((uint64_t)(v2002))) == 0) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                    r15 = v3 + 6;
                    v1956 = *(uint64_u *)r15;
                    v3 = v3 + 4;
                    goto L_b1093;
                }
            } else if ((v2002->f0x14_8 & 2) == 0) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                r15 = v3 + 6;
                v1956 = *(uint64_u *)r15;
                v3 = v3 + 4;
                goto L_b1093;
            }
            if ((uint32_t)v9 != 464) {
                if ((uint32_t)memcmp(((void *)(v2001)), v18, v1998) == 0) {
                    v7 = __clobbered_rcx;
                    v10 = __clobbered_rdx;
                    v13 = __clobbered_r8;
                    v14 = __clobbered_r9;
                    v15 = __clobbered_r10;
                    v16 = __clobbered_r11;
                    r15 = v3 + 6;
                    v1956 = *(uint64_u *)r15;
                    v3 = v3 + 4;
                    goto L_b1093;
                }
            }
            v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[40] + 8);
            v2005 = *(uint64_u *)(v13 + 576);
            if (v2005 == 0) {
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                r15 = v3 + 6;
                v1956 = *(uint64_u *)r15;
                v3 = v3 + 4;
            } else {
                v2006 = (uint32_t)(uint64_t)v12 + 40;
                ((fn_t)v2005)((uint32_t)v2001 - (v2004 ? v2006 : (uint32_t)((uint64_t)v2002 + 8)), v2002, v13, (uint32_t)v9, v18);
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v12 = (void *)(uint64_t)v2006;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
                v15 = __clobbered_r10;
                v16 = __clobbered_r11;
                r15 = v3 + 6;
                v1956 = *(uint64_u *)r15;
                v3 = v3 + 4;
            }
        }
    }
L_b1093:
    v1997 = v1956 ^ 0xf2e3d0c1b6a79485;
    v1380 = v3;
    v11 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
L_b1094:
    *(uint64_u *)local_4e8 = pshufb(v_mul16x8(v_zext8to16x8(v1997), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v17 = *(ptr_u *)&local_4b8[16];
    goto L_b9;
L_b1231:
    v13 = *(uint16_u *)&local_4e8[2];
    v18 = (struct s_143de2550_61 *)(uint64_t)*(uint16_u *)local_4e8;
    v2007 = *(ptr_u *)*(uint64_u *)&local_4b8[16];
    v12 = (void *)((uint32_t)v9 != 463 ? (uint64_t)((uint32_t)(v13 + 7) >> 3) : 0);
    v2008 = *(ptr_u *)(((char *)(v2007)) + (~(uint64_t)v12 << 3));
    v2009 = ((uint64_t)(sub_141fbae60(((uint64_t)(v2008)))));
    v17 = *(ptr_u *)&local_4b8[16];
    if (v2009 != 0) {
        v12 = (void *)(uint64_t)((uint32_t)(uint64_t)v12 << 3);
        v2010 = ((char *)(v2007)) - (uint64_t)v12;
        if ((uint32_t)v9 != 463) {
            if ((uint32_t)memcmp(((char *)(v2008)) + (uint64_t)v18 + 8, v2010, v13) == 0) {
                v13 = __clobbered_r8;
                goto L_b1236;
            }
        }
        v13 = v11->f0x8_64;
        v2011 = *(uint64_u *)(v13 + 576);
        if (v2011 != 0) {
            ((fn_t)v2011)(v18, v2008, v13, (uint32_t)v9, v2010);
            v13 = __clobbered_r8;
        }
    }
L_b1236:
    v1381 = v3 + 6;
    v1383 = *(uint64_u *)v1381 ^ 0xf2e3d0c1b6a79485;
    r15 = v3 + 4;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b7;
L_b1175:
    v2012 = *(uint64_u *)v17;
    v10 = *(uint32_u *)(*(uint64_u *)(v2012 - 8) + 8);
    v7 = v2012;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1176;
L_b1122:
    v2013 = *(uint16_u *)&local_4e8[5];
    v2014 = (v2013 != 0 ? (uint32_t)((uint64_t)v2013 + 7) >> 3 : 1) << 3;
    memcpy(((void *)(*(uint32_u *)&local_4e8[1] + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344))), ((void *)(*(uint64_u *)v17 - v2014)), v2013);
    *(uint64_u *)v17 = *(uint64_u *)v17 - v2014;
    v2015 = r15;
    r15 = r15 + 7;
    v11 = a1;
    v18 = (struct s_143de2550_61 *)r14;
    goto L_b1123;
L_b1060:
    v7 = *(uint32_u *)&local_4e8[1] + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    *(uint64_u *)*(uint64_u *)v17 = v7;
    v244 = v17;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1211;
L_b872:
    memcpy(((void *)(*(uint64_u *)v17)), ((void *)(*(uint32_u *)&local_4e8[1] + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344))), *(uint16_u *)&local_4e8[5]);
    *(uint64_u *)v17 = *(uint64_u *)v17 + (((uint32_t)*(uint16_u *)&local_4e8[5] + 7) & 0xfffffff8);
    v2015 = r15;
    r15 = r15 + 7;
    v11 = a1;
L_b1123:
    v1381 = v2015 + 9;
    v1382 = *(uint64_u *)v1381;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b464:
    v2016 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v7 = *(uint32_u *)&local_4e8[1];
    v10 = *(uint64_u *)v17;
    *(uint64_u *)v10 = *(uint64_u *)(v2016 + v7);
    v244 = v17;
    v11 = a1;
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1211;
L_b173:
    v2017 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2018 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v2019 = *(uint32_u *)(v2017 + v2018);
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1210;
L_b116:
    v2020 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2021 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v2019 = *(uint16_u *)(v2020 + v2021);
    v816 = v12;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1210;
L_b83:
    v2022 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2023 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1209;
L_b56:
    v2024 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2025 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1165;
L_b16:
    v2026 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24) + 344);
    v2027 = *(uint32_u *)&local_4e8[1];
    v244 = v17;
    v817 = v13;
    v818 = v14;
    v819 = v15;
    v820 = (void *)v16;
    goto L_b1120;
L_b1192:
    v2028 = *(uint16_u *)&local_4e8[5];
    v2029 = (void *)v11->f0x18_64;
    v2030 = (uint32_t)v2028 + 7;
    v2031 = (void *)(v11->f0x90_64 - (v2030 & 0xfffffff8));
    v2032 = (struct s_143de2550_37 *)v11->f0x20_64;
    v2033 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v2033 == v2032) {
        v2034 = v2032->f0x148_64;
    } else {
        v2035 = v2032->f0x148_64;
        v2036 = v2032->f0x144_32;
        v2037 = v2035 + 24;
        if (v2036 >= 2) {
            v2038 = v2033->f0x10_32;
            v2039 = (uint64_t)v2036 - 1;
            do {
                v2040 = v2039 >> 1;
                v2041 = (void *)(v2037 + ((v2040 + (v2039 & 0xfffffffffffffffe)) << 3));
                v18 = ((struct s_143de2550_61 *)(((char *)(v2041)) + 24));
                v2042 = *(uint32_u *)(((char *)(v2041)) + 8);
                v2039 = v2042 >= v2038 ? v2040 : ~v2040 + v2039;
                v2037 = v2042 < v2038 ? (uint64_t)v18 : v2037;
            } while ((int64_t)v2039 > 0);
        }
        v2043 = mulhi_s64(v2037 - v2035, 0x2aaaaaaaaaaaaaab);
        v2034 = v2035 + (uint64_t)(uint8_t)(((uint32_t)v2043 >> 2) + (uint32_t)(v2043 >> 63)) * 24;
    }
    memcpy(((char *)(v2029)) + *(uint32_u *)&local_4e8[1] + *(uint32_u *)(v2034 + 12), v2031, v2028);
    v816 = (void *)(-(uint64_t)(v2030 >> 3) << 3);
    *(ptr_u *)v17 = ((char *)(v816)) + *(uint64_u *)v17;
    v244 = v17;
    goto L_b1198;
L_b1151:
    v2044 = (void *)v11->f0x18_64;
    v2045 = (struct s_143de2550_37 *)v11->f0x20_64;
    v819 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v7 = v11->f0x90_64 - 8;
    v817 = *(uint64_u *)v7;
    v10 = *(uint64_u *)(v819 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2045) {
        v2046 = v2045->f0x148_64;
    } else {
        v819 = v2045->f0x148_64;
        v2047 = v2045->f0x144_32;
        v2048 = v819 + 24;
        if (v2047 < 2) {
            v16 = v2047;
        } else {
            v2049 = *(uint32_u *)(v10 + 16);
            v16 = (uint64_t)v2047 - 1;
            do {
                v816 = (void *)(v16 >> 1);
                v2050 = (void *)(v2048 + (((uint64_t)v816 + (v16 & 0xfffffffffffffffe)) << 3));
                v2051 = *(uint32_u *)(((char *)(v2050)) + 8);
                v16 = v2051 >= v2049 ? (uint64_t)v816 : ~(uint64_t)v816 + v16;
                v2048 = v2051 < v2049 ? (uint64_t)v2050 + 24 : v2048;
            } while ((int64_t)v16 > 0);
            v18 = (struct s_143de2550_61 *)v16;
        }
        v2052 = mulhi_s64(v2048 - v819, 0x2aaaaaaaaaaaaaab);
        v2053 = ((uint32_t)v2052 >> 2) + (uint32_t)(v2052 >> 63);
        v2046 = v819 + (uint64_t)(uint8_t)v2053 * 24;
        v10 = v2053;
    }
    v818 = (uint64_t)v2044 + *(uint32_u *)(v2046 + 12);
    *(uint64_u *)(*(uint32_u *)&local_4e8[1] + v818) = v817;
    goto L_b1157;
L_b1107:
    v2054 = (void *)v11->f0x18_64;
    v2055 = (struct s_143de2550_37 *)v11->f0x20_64;
    v819 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v7 = v11->f0x90_64 - 8;
    v2056 = *(uint32_u *)v7;
    v10 = *(uint64_u *)(v819 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2055) {
        v2057 = v2055->f0x148_64;
    } else {
        v819 = v2055->f0x148_64;
        v2058 = v2055->f0x144_32;
        v2059 = v819 + 24;
        if (v2058 < 2) {
            v16 = v2058;
        } else {
            v2060 = *(uint32_u *)(v10 + 16);
            v16 = (uint64_t)v2058 - 1;
            do {
                v816 = (void *)(v16 >> 1);
                v2061 = (void *)(v2059 + (((uint64_t)v816 + (v16 & 0xfffffffffffffffe)) << 3));
                v2062 = *(uint32_u *)(((char *)(v2061)) + 8);
                v16 = v2062 >= v2060 ? (uint64_t)v816 : ~(uint64_t)v816 + v16;
                v2059 = v2062 < v2060 ? (uint64_t)v2061 + 24 : v2059;
            } while ((int64_t)v16 > 0);
            v18 = (struct s_143de2550_61 *)v16;
        }
        v2063 = mulhi_s64(v2059 - v819, 0x2aaaaaaaaaaaaaab);
        v2064 = ((uint32_t)v2063 >> 2) + (uint32_t)(v2063 >> 63);
        v2057 = v819 + (uint64_t)(uint8_t)v2064 * 24;
        v10 = v2064;
    }
    v818 = (uint64_t)v2054 + *(uint32_u *)(v2057 + 12);
    *(uint32_u *)(*(uint32_u *)&local_4e8[1] + v818) = v2056;
    v817 = v2056;
    goto L_b1157;
L_b1052:
    v7 = v11->f0x90_64 - 8;
    v2065 = *(uint16_u *)v7;
    v2066 = (void *)v11->f0x18_64;
    v2067 = (struct s_143de2550_37 *)v11->f0x20_64;
    v819 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v819 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2067) {
        v2068 = v2067->f0x148_64;
    } else {
        v819 = v2067->f0x148_64;
        v2069 = v2067->f0x144_32;
        v2070 = v819 + 24;
        if (v2069 < 2) {
            v16 = v2069;
        } else {
            v2071 = *(uint32_u *)(v10 + 16);
            v16 = (uint64_t)v2069 - 1;
            do {
                v816 = (void *)(v16 >> 1);
                v2072 = (void *)(v2070 + (((uint64_t)v816 + (v16 & 0xfffffffffffffffe)) << 3));
                v2073 = *(uint32_u *)(((char *)(v2072)) + 8);
                v16 = v2073 >= v2071 ? (uint64_t)v816 : ~(uint64_t)v816 + v16;
                v2070 = v2073 < v2071 ? (uint64_t)v2072 + 24 : v2070;
            } while ((int64_t)v16 > 0);
            v18 = (struct s_143de2550_61 *)v16;
        }
        v2074 = mulhi_s64(v2070 - v819, 0x2aaaaaaaaaaaaaab);
        v2075 = ((uint32_t)v2074 >> 2) + (uint32_t)(v2074 >> 63);
        v2068 = v819 + (uint64_t)(uint8_t)v2075 * 24;
        v10 = v2075;
    }
    v818 = (uint64_t)v2066 + *(uint32_u *)(v2068 + 12);
    *(uint16_u *)(*(uint32_u *)&local_4e8[1] + v818) = v2065;
    v817 = v2065;
L_b1157:
    *(uint64_u *)v17 = v7;
    v820 = (void *)v16;
    v244 = v17;
    goto L_b1212;
L_b837:
    v2076 = (void *)v11->f0x18_64;
    v818 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v2077 = *(uint8_t *)(v11->f0x90_64 - 8);
    v2078 = (struct s_143de2550_37 *)v11->f0x20_64;
    v10 = *(uint64_u *)(v818 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2078) {
        v2079 = v2078->f0x148_64;
        v820 = (void *)v16;
    } else {
        v818 = v2078->f0x148_64;
        v2080 = v2078->f0x144_32;
        v2081 = v818 + 24;
        if (v2080 < 2) {
            v15 = v2080;
        } else {
            v2082 = *(uint32_u *)(v10 + 16);
            v15 = (uint64_t)v2080 - 1;
            do {
                v2083 = v15 >> 1;
                v2084 = (void *)(v2081 + ((v2083 + (v15 & 0xfffffffffffffffe)) << 3));
                v816 = ((char *)(v2084)) + 24;
                v2085 = *(uint32_u *)(((char *)(v2084)) + 8);
                v15 = v2085 >= v2082 ? v2083 : ~v2083 + v15;
                v2081 = v2085 < v2082 ? (uint64_t)v816 : v2081;
            } while ((int64_t)v15 > 0);
            v16 = v2083;
        }
        v2086 = mulhi_s64(v2081 - v818, 0x2aaaaaaaaaaaaaab);
        v2087 = ((uint32_t)v2086 >> 2) + (uint32_t)(v2086 >> 63);
        v2079 = v818 + (uint64_t)(uint8_t)v2087 * 24;
        v10 = v2087;
        v820 = (void *)v16;
    }
    v817 = (uint64_t)v2076 + *(uint32_u *)(v2079 + 12);
    *(uint8_t *)(*(uint32_u *)&local_4e8[1] + v817) = v2077;
    *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
    v7 = (v7 & 0xffffffffffffff00) | v2077;
    v819 = v15;
    v244 = v17;
    goto L_b1212;
L_b408:
    v2088 = *(uint16_u *)&local_4e8[2];
    v2089 = *(uint64_u *)v17;
    v2090 = (uint32_t)v2088 + 7;
    v2091 = ~(uint64_t)(v2090 >> 3);
    v106 = *(uint16_u *)local_4e8 + *(uint64_u *)(v2089 + (v2091 << 3));
    v100 = (void *)(v2089 - (v2090 & 0xfffffff8));
    v102 = v2088;
    goto L_b1185;
L_b159:
    v2092 = *(uint64_u *)v17;
    v2093 = *(uint64_u *)(v2092 - 8);
    v38 = *(uint16_u *)local_4e8;
    v2094 = *(uint64_u *)(v2092 - 16) + v38;
    *(uint64_u *)v2094 = v2093;
    v2095 = *(uint64_u *)&g_14abce178;
    v44 = v2095 + 0x1fffff;
    v2096 = v2095 <= v2093;
    v43 = (void *)((v2095 & 0xffffffffffffff00) | v2096);
    v2097 = (v44 >= v2093) & v2096;
    v41 = (void *)((v2093 & 0xffffffffffffff00) | v2097);
    if (v2097 == 1) {
        goto L_b1144;
    L_b1184:
        v2098 = *(uint16_u *)&local_4e8[2];
        v2099 = *(uint64_u *)v17;
        v2100 = (uint32_t)v2098 + 7;
        v2091 = ~(uint64_t)(v2100 >> 3);
        v106 = *(uint64_u *)(v2099 + (v2091 << 3)) + *(uint16_u *)local_4e8 + 8;
        v100 = (void *)(v2099 - (v2100 & 0xfffffff8));
        v102 = v2098;
    L_b1185:
        v2101 = *(uint64_u *)&g_14abce1e8;
        v2102 = v106 < v2101;
        if (((v106 - v2101 > 0xffffff) | v2102) != 0) {
            if (v106 == (uint64_t)v100) {
                v103 = (v14 & 0xffffffffffffff00) | v2102;
            } else {
                memmove(((void *)(v106)), v100, v102);
                v106 = __clobbered_rcx;
                v100 = (void *)__clobbered_rdx;
                v102 = __clobbered_r8;
                v103 = __clobbered_r9;
                v15 = __clobbered_r10;
                v105 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v106)), v100, v102);
            v106 = __clobbered_rcx;
            v100 = (void *)__clobbered_rdx;
            v102 = __clobbered_r8;
            v103 = __clobbered_r9;
            v15 = __clobbered_r10;
            v105 = __clobbered_r11;
        }
        v101 = v2091 << 3;
        *(uint64_u *)v17 = *(uint64_u *)v17 + v101;
        v107 = r15;
        v108 = v11;
        v104 = v15;
        v99 = v17;
        v109 = (uint64_t)v18;
        goto L_b1190;
    L_b1142:
        v2103 = *(uint64_u *)v17;
        v2104 = *(uint64_u *)(v2103 - 8);
        v38 = *(uint16_u *)local_4e8;
        v2094 = *(uint64_u *)(v2103 - 16) + v38 + 8;
        *(uint64_u *)v2094 = v2104;
        v2105 = *(uint64_u *)&g_14abce178;
        v44 = v2105 + 0x1fffff;
        v2106 = v2105 <= v2104;
        v43 = (void *)((v2105 & 0xffffffffffffff00) | v2106);
        v2107 = (v44 >= v2104) & v2106;
        v41 = (void *)((v2104 & 0xffffffffffffff00) | v2107);
        if (v2107 != 1) goto L_b1146;
    L_b1144:
        v2108 = *(uint64_u *)&g_14abce1e8;
        v2109 = v2094 - v2108;
        v2110 = v2094 < v2108;
        v2111 = (v2109 > 0xffffff) | v2110;
        v41 = (void *)(((uint64_t)v41 & 0xffffffffffffff00) | v2111);
        if (v2111 != 0) {
            v38 = (v38 & 0xffffffffffffff00) | v2110;
        } else {
            v38 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v38 + (v2109 >> 9)) = 1;
        }
    }
L_b1146:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    v40 = r15;
    v39 = v11;
    v45 = v15;
    v47 = v17;
    v48 = (uint64_t)v18;
    goto L_b1147;
L_b1105:
    v2112 = *(uint64_u *)v17;
    v817 = *(uint16_u *)local_4e8;
    v1359 = v2112 - 16;
    v1360 = *(uint64_u *)v1359;
    v815 = *(uint64_u *)(v2112 - 8);
    *(uint64_u *)(v1360 + v817 + 8) = v815;
    v819 = v15;
    goto L_b1106;
L_b1051:
    v2113 = *(uint64_u *)v17;
    v817 = *(uint16_u *)local_4e8;
    v2114 = *(uint32_u *)(v2113 - 8);
    v1359 = v2113 - 16;
    v815 = *(uint64_u *)v1359;
    *(uint32_u *)(v815 + v817 + 8) = v2114;
    v1360 = v2114;
    goto L_b1106;
L_b844:
    v2115 = *(uint64_u *)v17;
    v2116 = *(uint16_u *)(v2115 - 8);
    v817 = *(uint16_u *)local_4e8;
    v1359 = v2115 - 16;
    v815 = *(uint64_u *)v1359;
    *(uint16_u *)(v815 + v817 + 8) = v2116;
    v1360 = v2116;
L_b1106:
    *(uint64_u *)v17 = v1359;
    v1294 = r15;
    v7 = v1360;
    v818 = v14;
    v244 = v17;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b426:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    v1294 = r15;
    v817 = v13;
    v818 = v14;
    v244 = v17;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b161:
    v2117 = (void *)v11->f0x18_64;
    v2118 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v2119 = ((struct s_140003340_34 *)(*(ptr_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v2119 == v2118) {
        v2120 = v2118->f0x148_64;
        v10 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2117 + v10 + *(uint32_u *)(v2120 + 12);
        v818 = v14;
    } else {
        v817 = v2118->f0x148_64;
        v2121 = v2118->f0x144_32;
        v2122 = v817 + 24;
        if (v2121 < 2) {
            v818 = v2121;
        } else {
            v2123 = v2119->f0x10_32;
            v816 = (void *)((uint64_t)v2121 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2124 = (void *)(v2122 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2124)) + 24;
                v2125 = *(uint32_u *)(((char *)(v2124)) + 8);
                v816 = (void *)(v2125 >= v2123 ? v819 : ~v819 + (uint64_t)v816);
                v2122 = v2125 < v2123 ? (uint64_t)v820 : v2122;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2126 = mulhi_s64(v2122 - v817, 0x2aaaaaaaaaaaaaab);
        v2127 = v817 + (uint64_t)(uint8_t)(((uint32_t)v2126 >> 2) + (uint32_t)(v2126 >> 63)) * 24;
        v10 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2117 + v10 + *(uint32_u *)(v2127 + 12);
    }
    *(uint64_u *)*(uint64_u *)v244 = v7;
    goto L_b1211;
L_b109:
    v2128 = *(uint16_u *)&local_4e8[5];
    v2129 = (void *)v11->f0x18_64;
    v2130 = (struct s_143de2550_37 *)v11->f0x20_64;
    v2131 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v2131 == v2130) {
        v2132 = v2130->f0x148_64;
    } else {
        v2133 = v2130->f0x148_64;
        v2134 = v2130->f0x144_32;
        v2135 = v2133 + 24;
        if (v2134 >= 2) {
            v2136 = v2131->f0x10_32;
            v2137 = (uint64_t)v2134 - 1;
            do {
                v2138 = v2137 >> 1;
                v2139 = (void *)(v2135 + ((v2138 + (v2137 & 0xfffffffffffffffe)) << 3));
                v816 = ((char *)(v2139)) + 24;
                v2140 = *(uint32_u *)(((char *)(v2139)) + 8);
                v2137 = v2140 >= v2136 ? v2138 : ~v2138 + v2137;
                v2135 = v2140 < v2136 ? (uint64_t)v816 : v2135;
            } while ((int64_t)v2137 > 0);
        }
        v2141 = mulhi_s64(v2135 - v2133, 0x2aaaaaaaaaaaaaab);
        v2132 = v2133 + (uint64_t)(uint8_t)(((uint32_t)v2141 >> 2) + (uint32_t)(v2141 >> 63)) * 24;
    }
    memcpy(((void *)(*(uint64_u *)v244)), ((char *)(v2129)) + *(uint32_u *)&local_4e8[1] + *(uint32_u *)(v2132 + 12), v2128);
    *(uint64_u *)v244 = *(uint64_u *)v244 + (((uint32_t)*(uint16_u *)&local_4e8[5] + 7) & 0xfffffff8);
L_b1198:
    v1378 = r15 + 9;
    v1379 = *(uint64_u *)v1378;
    v1380 = r15 + 7;
    v823 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v246 = v11;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
    v247 = (uint64_t)v18;
    goto L_b1252;
L_b75:
    v2142 = (void *)v11->f0x18_64;
    v2143 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v2144 = ((struct s_140003340_34 *)(*(ptr_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v2144 == v2143) {
        v2145 = v2143->f0x148_64;
        v818 = v14;
        v2146 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2142 + *(uint32_u *)(v2145 + 12);
    } else {
        v817 = v2143->f0x148_64;
        v2147 = v2143->f0x144_32;
        v2148 = v817 + 24;
        if (v2147 < 2) {
            v818 = v2147;
        } else {
            v2149 = v2144->f0x10_32;
            v816 = (void *)((uint64_t)v2147 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2150 = (void *)(v2148 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2150)) + 24;
                v2151 = *(uint32_u *)(((char *)(v2150)) + 8);
                v816 = (void *)(v2151 >= v2149 ? v819 : ~v819 + (uint64_t)v816);
                v2148 = v2151 < v2149 ? (uint64_t)v820 : v2148;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2152 = mulhi_s64(v2148 - v817, 0x2aaaaaaaaaaaaaab);
        v2153 = v817 + (uint64_t)(uint8_t)(((uint32_t)v2152 >> 2) + (uint32_t)(v2152 >> 63)) * 24;
        v2146 = *(uint32_u *)&local_4e8[1];
        v7 = (uint64_t)v2142 + *(uint32_u *)(v2153 + 12);
    }
    v10 = *(uint64_u *)v244;
    *(uint64_u *)v10 = *(uint64_u *)(v2146 + v7);
    goto L_b1211;
L_b48:
    v2154 = v11->f0x18_64;
    v2155 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2155) {
        v2156 = v2155->f0x148_64;
        v2157 = *(uint32_u *)&local_4e8[1];
        v2158 = v2154 + *(uint32_u *)(v2156 + 12);
    } else {
        v817 = v2155->f0x148_64;
        v2159 = v2155->f0x144_32;
        v2160 = v817 + 24;
        if (v2159 < 2) {
            v818 = v2159;
        } else {
            v2161 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2159 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2162 = (void *)(v2160 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2162)) + 24;
                v2163 = *(uint32_u *)(((char *)(v2162)) + 8);
                v816 = (void *)(v2163 >= v2161 ? v819 : ~v819 + (uint64_t)v816);
                v2160 = v2163 < v2161 ? (uint64_t)v820 : v2160;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2164 = mulhi_s64(v2160 - v817, 0x2aaaaaaaaaaaaaab);
        v2165 = ((uint32_t)v2164 >> 2) + (uint32_t)(v2164 >> 63);
        v2166 = v817 + (uint64_t)(uint8_t)v2165 * 24;
        v10 = v2165;
        v2157 = *(uint32_u *)&local_4e8[1];
        v2158 = v2154 + *(uint32_u *)(v2166 + 12);
    }
    v2019 = *(uint32_u *)(v2157 + v2158);
    goto L_b1210;
L_b17:
    v2167 = v11->f0x18_64;
    v2168 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2168) {
        v2169 = v2168->f0x148_64;
        v2170 = *(uint32_u *)&local_4e8[1];
        v2171 = v2167 + *(uint32_u *)(v2169 + 12);
    } else {
        v817 = v2168->f0x148_64;
        v2172 = v2168->f0x144_32;
        v2173 = v817 + 24;
        if (v2172 < 2) {
            v818 = v2172;
        } else {
            v2174 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2172 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2175 = (void *)(v2173 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2175)) + 24;
                v2176 = *(uint32_u *)(((char *)(v2175)) + 8);
                v816 = (void *)(v2176 >= v2174 ? v819 : ~v819 + (uint64_t)v816);
                v2173 = v2176 < v2174 ? (uint64_t)v820 : v2173;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2177 = mulhi_s64(v2173 - v817, 0x2aaaaaaaaaaaaaab);
        v2178 = ((uint32_t)v2177 >> 2) + (uint32_t)(v2177 >> 63);
        v2179 = v817 + (uint64_t)(uint8_t)v2178 * 24;
        v10 = v2178;
        v2170 = *(uint32_u *)&local_4e8[1];
        v2171 = v2167 + *(uint32_u *)(v2179 + 12);
    }
    v2019 = *(uint16_u *)(v2170 + v2171);
    goto L_b1210;
L_b1203:
    v2180 = v11->f0x18_64;
    v2181 = (struct s_143de2550_37 *)v11->f0x20_64;
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2181) {
        v2182 = v2181->f0x148_64;
    } else {
        v13 = v2181->f0x148_64;
        v2183 = v2181->f0x144_32;
        v2184 = v13 + 24;
        if (v2183 < 2) {
            v818 = v2183;
        } else {
            v2185 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2183 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2186 = (void *)(v2184 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2186)) + 24;
                v2187 = *(uint32_u *)(((char *)(v2186)) + 8);
                v816 = (void *)(v2187 >= v2185 ? v819 : ~v819 + (uint64_t)v816);
                v2184 = v2187 < v2185 ? (uint64_t)v820 : v2184;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2188 = mulhi_s64(v2184 - v13, 0x2aaaaaaaaaaaaaab);
        v2189 = ((uint32_t)v2188 >> 2) + (uint32_t)(v2188 >> 63);
        v2182 = v13 + (uint64_t)(uint8_t)v2189 * 24;
        v10 = v2189;
    }
    v2022 = *(uint32_u *)&local_4e8[1];
    v2023 = v2180 + *(uint32_u *)(v2182 + 12);
L_b1209:
    v2019 = *(int16_u *)(v2022 + v2023);
    v817 = v13;
    goto L_b1210;
L_b1159:
    v2190 = v11->f0x18_64;
    v2191 = (struct s_143de2550_37 *)v11->f0x20_64;
    v13 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v13 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2191) {
        v2192 = v2191->f0x148_64;
    } else {
        v13 = v2191->f0x148_64;
        v2193 = v2191->f0x144_32;
        v2194 = v13 + 24;
        if (v2193 < 2) {
            v818 = v2193;
        } else {
            v2195 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2193 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2196 = (void *)(v2194 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2196)) + 24;
                v2197 = *(uint32_u *)(((char *)(v2196)) + 8);
                v816 = (void *)(v2197 >= v2195 ? v819 : ~v819 + (uint64_t)v816);
                v2194 = v2197 < v2195 ? (uint64_t)v820 : v2194;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2198 = mulhi_s64(v2194 - v13, 0x2aaaaaaaaaaaaaab);
        v2199 = ((uint32_t)v2198 >> 2) + (uint32_t)(v2198 >> 63);
        v2192 = v13 + (uint64_t)(uint8_t)v2199 * 24;
        v10 = v2199;
    }
    v2024 = *(uint32_u *)&local_4e8[1];
    v2025 = v2190 + *(uint32_u *)(v2192 + 12);
L_b1165:
    v2019 = *(uint8_t *)(v2024 + v2025);
    v817 = v13;
    goto L_b1210;
L_b1114:
    v2200 = v11->f0x18_64;
    v2201 = (struct s_143de2550_37 *)v11->f0x20_64;
    v817 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v10 = *(uint64_u *)(v817 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if ((uint64_t)v10 == (uint64_t)v2201) {
        v2202 = v2201->f0x148_64;
    } else {
        v817 = v2201->f0x148_64;
        v2203 = v2201->f0x144_32;
        v2204 = v817 + 24;
        if (v2203 < 2) {
            v818 = v2203;
        } else {
            v2205 = *(uint32_u *)(v10 + 16);
            v816 = (void *)((uint64_t)v2203 - 1);
            do {
                v819 = (uint64_t)v816 >> 1;
                v2206 = (void *)(v2204 + ((v819 + ((uint64_t)v816 & 0xfffffffffffffffe)) << 3));
                v820 = ((char *)(v2206)) + 24;
                v2207 = *(uint32_u *)(((char *)(v2206)) + 8);
                v816 = (void *)(v2207 >= v2205 ? v819 : ~v819 + (uint64_t)v816);
                v2204 = v2207 < v2205 ? (uint64_t)v820 : v2204;
            } while ((int64_t)v816 > 0);
            v818 = (uint64_t)v816;
        }
        v2208 = mulhi_s64(v2204 - v817, 0x2aaaaaaaaaaaaaab);
        v2209 = ((uint32_t)v2208 >> 2) + (uint32_t)(v2208 >> 63);
        v2202 = v817 + (uint64_t)(uint8_t)v2209 * 24;
        v10 = v2209;
    }
    v2026 = *(uint32_u *)&local_4e8[1];
    v2027 = v2200 + *(uint32_u *)(v2202 + 12);
L_b1120:
    v2019 = *(int8_t *)(v2026 + v2027);
L_b1210:
    v7 = *(uint64_u *)v244;
    *(uint32_u *)v7 = v2019;
L_b1211:
    *(uint64_u *)v244 = *(uint64_u *)v244 + 8;
L_b1212:
    v1378 = r15 + 7;
    v1379 = *(uint64_u *)v1378;
    v1380 = r15 + 5;
    v823 = v7;
    v815 = v10;
    v246 = v11;
    v247 = (uint64_t)v18;
    goto L_b1252;
L_b1059:
    v2210 = *(uint16_u *)local_4e8;
    v2211 = *(uint64_u *)v244 - 8;
    *(uint64_u *)v2211 = *(uint64_u *)v2211 + v2210;
    v1294 = r15;
    v7 = v2210;
    v815 = v10;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b887:
    v1344 = *(uint64_u *)v1339 - 8;
    *(uint64_u *)v1339 = v1344;
    v1345 = (void *)(*(uint16_u *)local_4e8 + *(uint64_u *)v1344);
    v1346 = *(uint16_u *)&local_4e8[2];
    v107 = r15;
    goto L_b888;
L_b1240:
    v2212 = *(uint64_u *)v17 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v17 = v2212;
    memmove(((void *)(v2212)), ((void *)(*(uint16_u *)&local_4e8[2] + v2212)), *(uint16_u *)&local_4e8[4]);
    *(uint64_u *)v17 = *(uint64_u *)v17 + (((uint32_t)*(uint16_u *)&local_4e8[4] + 7) & 0xfffffff8);
    v1381 = r15 + 8;
    v1382 = *(uint64_u *)v1381;
    r15 = r15 + 6;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b1177:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    *(uint64_u *)v7 = *(uint64_u *)(v7 + *(uint16_u *)&local_4e8[2]);
    goto L_b1131;
L_b1129:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    v1349 = *(uint32_u *)(v7 + *(uint16_u *)&local_4e8[2]);
    goto L_b1130;
L_b1075:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    v1349 = *(uint16_u *)(v7 + *(uint16_u *)&local_4e8[2]);
    goto L_b1130;
L_b1039:
    v7 = *(uint64_u *)v244 - ((uint32_t)*(uint16_u *)local_4e8 << 3);
    *(uint64_u *)v244 = v7;
    v1349 = *(int16_u *)(v7 + *(uint16_u *)&local_4e8[2]);
L_b1130:
    *(uint32_u *)v7 = v1349;
L_b1131:
    *(uint64_u *)v244 = *(uint64_u *)v244 + 8;
    v245 = r15;
    v815 = v10;
    v247 = (uint64_t)v18;
    goto L_b1132;
L_b888:
    memcpy(((void *)(v1344)), v1345, v1346);
    *(uint64_u *)v1339 = *(uint64_u *)v1339 + (((uint32_t)*(uint16_u *)&local_4e8[2] + 7) & 0xfffffff8);
    goto L_b889;
L_b495:
    *(uint64_u *)(v1342 - 8) = v7;
    v1294 = r15;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b1249:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = *(uint16_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
    goto L_b1250;
L_b1183:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = (uint32_t)*(int16_u *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
    goto L_b1250;
L_b1141:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = *(uint8_t *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
    goto L_b1250;
L_b1103:
    v1340 = *(uint64_u *)v244;
    v815 = *(uint16_u *)local_4e8;
    v1341 = (uint32_t)*(int8_t *)(*(uint64_u *)(v1340 - 8) + v815 + 8);
L_b1250:
    *(uint32_u *)(v1340 - 8) = v1341;
    v1294 = r15;
    v7 = v1341;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b1047:
    v2213 = *(uint16_u *)local_4e8;
    v2214 = *(uint64_u *)v244;
    v2215 = v2214 + ((uint64_t)v2213 << 3);
    v2216 = v2215 + 8;
    *(uint64_u *)v244 = v2216;
    v2217 = *(uint8_t *)&local_4e8[2];
    v2218 = v2216 - ((uint64_t)v2217 << 3);
    if (v2215 != v2218) {
        v2219 = 0;
        do {
            *(uint64_u *)(v2215 + v2219) = *(uint64_u *)(v2214 + v2219 - 8);
            v2219 = v2219 - 8;
        } while (8 - (uint64_t)((uint32_t)v2217 << 3) != v2219);
    }
    v2220 = (uint32_t)v2213 << 3;
    v2221 = (void *)(v2218 - v2220);
    *(ptr_u *)v2218 = v2221;
    memset(v2221, 0, v2220);
    v1378 = r15 + 5;
    v1379 = *(uint64_u *)v1378;
    v1380 = r15 + 3;
    v823 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v246 = v11;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
    v247 = (uint64_t)v18;
    goto L_b1252;
L_b816:
    v2222 = *(uint16_u *)local_4e8;
    v2223 = (uint8_t)v2222;
    v2224 = (uint32_t)v2222 >> 8;
    v2225 = *(uint16_u *)(*(uint64_u *)(g_14abc3cd8 + ((v2224 << 7) + ((uint64_t)v2224 << 3))) + (v2223 << 5) + 16);
    v2226 = ((uint32_t)v2225 & 0x40) << 24;
    sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), (((uint8_t)v2225 & 8) == 0 ? v2226 : 0x80000000) | (((uint32_t)v2222 << 8) & 0xff0000) | v2223, 0);
    v2227 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
    if (v2227 == NULL) {
        v2228 = 0;
    } else {
        v2228 = (uint64_t)v2227->f0x10_32 << 32;
    }
    v7 = *(uint64_u *)v244;
    *(uint64_u *)v7 = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v2228;
    *(uint64_u *)v244 = *(uint64_u *)v244 + 8;
    v1294 = r15;
    v815 = __clobbered_rdx;
    v816 = (void *)local_4b8;
    v817 = 0;
    v818 = v2226;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b117:
    v2229 = (struct s_143de2550_33 *)v11->f0x48_64;
    v2229->f0x10_64 = v2229->f0x10_64 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    v2230 = *(uint16_u *)&local_4e8[1];
    v2231 = (uint64_t)1 << (*(uint8_t *)&local_4e8[3] & 0x3f);
    v2232 = v2229->f0x18_64 >> 3;
    v1343 = ((-v2231 & (v2231 + v2232 - 1)) - v2232) << 3;
    memset(((void *)(v11->f0x70_64)), 0, v1343);
    v2233 = (uint32_t)v2230 << 3;
    v2234 = (void *)(v11->f0x70_64 + v1343);
    v11->f0x70_64 = (uint64_t)v2234;
    memset(v2234, 0, v2233);
    v2235 = v11->f0x48_64 + 24;
    *(uint64_u *)v2235 = *(uint64_u *)v2235 + v1343;
    v11->f0x70_64 = v11->f0x70_64 + v2233;
    v107 = r15;
L_b889:
    v2236 = r15;
    v1382 = *(uint64_u *)(r15 + 6);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v12 = (void *)v1343;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v1339;
    goto L_b1191;
L_b84:
    v2237 = *(uint16_u *)&local_4e8[2];
    v7 = *(uint64_u *)v244;
    if (v2237 != 0) {
        v817 = 0;
        do {
            v819 = ((uint64_t)*(uint16_u *)local_4e8 << 3) + *(uint64_u *)(v11->f0x48_64 + 24);
            v2238 = v817 << 3;
            v818 = *(uint64_u *)(v7 - ((uint32_t)v2237 << 3) + v2238);
            *(uint64_u *)(v819 + v2238) = v818;
            v817 = v817 + 1;
        } while (v2237 != v817);
        v7 = *(uint64_u *)v244;
    }
    *(uint64_u *)v244 = v7 + (-(uint64_t)v2237 << 3);
    v245 = r15;
    v815 = v2237;
    v247 = (uint64_t)v18;
    goto L_b1132;
L_b61:
    v2239 = (struct s_143de2550_33 *)v11->f0x48_64;
    v2240 = v11->f0x90_64 - 8;
    v11->f0x90_64 = v2240;
    v815 = *(uint16_u *)local_4e8;
    v7 = *(uint64_u *)v2240;
    *(uint64_u *)(v2239->f0x18_64 + (v815 << 3)) = v7;
    v1294 = r15;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b40:
    v7 = v11->f0x90_64;
    *(uint64_u *)v7 = ((uint32_t)*(uint16_u *)local_4e8 << 3) + *(uint64_u *)(v11->f0x48_64 + 24);
    v11->f0x90_64 = v11->f0x90_64 + 8;
    v1294 = r15;
    v815 = v10;
    v247 = (uint64_t)v18;
    goto L_b1251;
L_b1241:
    v2241 = *(uint16_u *)&local_4e8[2];
    if (v2241 == 0) {
        v245 = r15;
        v815 = v10;
        v247 = (uint64_t)v18;
    } else {
        v7 = 0;
        do {
            v817 = v11->f0x48_64;
            v819 = v11->f0x90_64;
            v2242 = ((uint64_t)*(uint16_u *)local_4e8 << 3) + *(uint64_u *)(v817 + 24);
            v818 = v819 + 8;
            v11->f0x90_64 = v818;
            v815 = *(uint64_u *)(v2242 + (v7 << 3));
            v7 = v7 + 1;
            *(uint64_u *)v819 = v815;
        } while (v2241 != v7);
        v245 = r15;
        v247 = (uint64_t)v18;
        goto L_b1132;
    L_b1179:
        v2243 = v11->f0x90_64;
        v815 = *(uint16_u *)local_4e8;
        v2244 = *(uint64_u *)(v11->f0x48_64 + 24);
        v817 = v2243 + 8;
        v11->f0x90_64 = v817;
        *(uint64_u *)v2243 = *(uint64_u *)(v2244 + (v815 << 3));
        v1294 = r15;
        v7 = v2243;
        v247 = (uint64_t)v18;
        goto L_b1251;
    L_b1134:
        v2245 = *(uint64_u *)v244 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
        *(uint64_u *)v244 = v2245;
        v2246 = *(uint32_u *)(v2245 - 8);
        v823 = *(uint64_u *)(v2245 - 16);
        if (v2246 >= *(uint32_u *)(v823 + 8)) {
            v815 = v2246;
        } else {
            sub_1453c7f30(((struct s_14079a8e0_32 *)(v823)), v2246, ((void *)(v2245)));
            v2245 = *(uint64_u *)v244;
            v823 = __clobbered_rcx;
            v815 = __clobbered_rdx;
            v818 = __clobbered_r9;
            v819 = __clobbered_r10;
            v820 = (void *)__clobbered_r11;
        }
        v817 = v2245 - 16;
        *(uint64_u *)v244 = v817;
        v814 = r15;
        v246 = v11;
        v247 = (uint64_t)v18;
        goto L_b1248;
    L_b1097:
        v2247 = *(uint64_u *)v17;
        v2248 = *(uint32_u *)(v2247 - 16);
        v7 = *(uint64_u *)(v2247 - 24);
        if (v2248 >= *(uint32_u *)(v7 + 8)) {
            v10 = v2248;
            v14 = v1336;
            v15 = v1337;
            v16 = v1338;
        } else {
            sub_1453c7f30(((struct s_14079a8e0_32 *)(v7)), v2248, ((void *)(v2247 - 8)));
            v2247 = *(uint64_u *)v17;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
        }
        v13 = v2247 - 24;
        *(uint64_u *)v17 = v13;
        goto L_b1239;
    L_b1042:
        v2249 = *(uint64_u *)v1331;
        v2250 = *(uint32_u *)(v2249 - 16);
        v2251 = v2249 - 24;
        v10 = *(uint64_u *)v2251;
        if (v2250 >= *(uint32_u *)(v10 + 8)) {
            v17 = v1331;
            v7 = v2250;
            v12 = (void *)v1332;
            v13 = v2249;
            v14 = v1333;
            v15 = v1334;
            v16 = v1335;
        } else {
            v7 = v2250 * *(uint32_u *)(v10 + 16);
            v2252 = *(uint32_u *)(v2249 - 8);
            *(uint32_u *)(v10 + v7 + 40) = v2252;
            v17 = v1331;
            v12 = (void *)v1332;
            v13 = v2252;
            v14 = v1333;
            v15 = v1334;
            v16 = v1335;
            goto L_b1044;
        L_b700:
            v2253 = *(uint64_u *)v1326;
            v2254 = *(uint32_u *)(v2253 - 16);
            v2251 = v2253 - 24;
            v10 = *(uint64_u *)v2251;
            if (v2254 >= *(uint32_u *)(v10 + 8)) {
                v17 = v1326;
                v7 = v2254;
                v12 = (void *)v1327;
                v13 = v2253;
                v14 = v1328;
                v15 = v1329;
                v16 = v1330;
                goto L_b1044;
            }
            v7 = v2254 * *(uint32_u *)(v10 + 16);
            v2255 = *(uint16_u *)(v2253 - 8);
            *(uint16_u *)(v10 + v7 + 40) = v2255;
            v17 = v1326;
            v12 = (void *)v1327;
            v13 = v2255;
            v14 = v1328;
            v15 = v1329;
            v16 = v1330;
            goto L_b1044;
        L_b343:
            v2256 = *(uint64_u *)v1320;
            v2257 = *(uint32_u *)(v2256 - 16);
            v10 = *(uint64_u *)(v2256 - 24);
            if (v2257 >= *(uint32_u *)(v10 + 8)) {
                v7 = v2257;
            } else {
                v7 = v2257 * *(uint32_u *)(v10 + 16);
                *(uint8_t *)(v10 + v7 + 40) = *(uint8_t *)(v2256 - 8);
                v2256 = *(uint64_u *)v1320;
            }
            v2251 = v2256 - 24;
            v17 = v1320;
            v12 = (void *)v1321;
            v13 = v1322;
            v14 = v1323;
            v15 = v1324;
            v16 = v1325;
            goto L_b1044;
        L_b153:
            v2258 = *(uint64_u *)v1316;
            v2259 = (void *)(v2258 - 16);
            v2260 = *(uint64_u *)v2259;
            v2261 = *(uint32_u *)(v2258 - 8);
            v2262 = v2260 + 16;
            v2263 = *(uint32_u *)v2262;
            if (v2261 >= *(uint32_u *)(v2260 + 8)) {
                if (v2263 > 8) {
                    memset(v2259, 0, (int64_t)(int32_t)v2263);
                    v2264 = __clobbered_rdx;
                    v2265 = __clobbered_r8;
                    v2266 = __clobbered_r9;
                    v2267 = __clobbered_r10;
                    v2268 = __clobbered_r11;
                    v7 = *(uint64_u *)v1316;
                    v2251 = v7 + (((uint64_t)*(uint32_u *)v2262 + 7) & 0xfffffffffffffff8) - 16;
                    v17 = v1316;
                    v10 = v2264;
                    v12 = (void *)v2260;
                    v13 = v2265;
                    v14 = v2266;
                    v15 = v2267;
                    v16 = v2268;
                } else {
                    *(uint64_u *)v2259 = 0;
                    v10 = v2261;
                    v2269 = (int32_t)v2263;
                    v7 = *(uint64_u *)v1316;
                    v2251 = v7 + (((uint64_t)*(uint32_u *)v2262 + 7) & 0xfffffffffffffff8) - 16;
                    v17 = v1316;
                    v12 = (void *)v2260;
                    v13 = v2269;
                    v14 = v1317;
                    v15 = v1318;
                    v16 = v1319;
                }
            } else {
                memcpy(v2259, ((void *)(v2260 + v2263 * v2261 + 40)), v2263);
                v10 = __clobbered_rdx;
                v2270 = __clobbered_r8;
                v2271 = __clobbered_r9;
                v2272 = __clobbered_r10;
                v2273 = __clobbered_r11;
                v7 = *(uint64_u *)v1316;
                v2251 = v7 + (((uint64_t)*(uint32_u *)v2262 + 7) & 0xfffffffffffffff8) - 16;
                v17 = v1316;
                v12 = (void *)v2260;
                v13 = v2270;
                v14 = v2271;
                v15 = v2272;
                v16 = v2273;
            }
        }
    L_b1044:
        *(uint64_u *)v17 = v2251;
        goto L_b1239;
    L_b105:
        v2274 = *(uint64_u *)v1309;
        v2275 = *(uint32_u *)(v2274 - 8);
        v7 = v2274 - 16;
        v2276 = *(uint64_u *)v7;
        if (v2275 < *(uint32_u *)(v2276 + 8)) {
            v2277 = v2275 * *(uint32_u *)(v2276 + 16);
            v2278 = *(uint32_u *)(v2276 + v2277 + 40);
            goto L_b1226;
        L_b71:
            v2279 = *(uint64_u *)v1309;
            v2280 = *(uint32_u *)(v2279 - 8);
            v7 = v2279 - 16;
            v2276 = *(uint64_u *)v7;
            if (v2280 >= *(uint32_u *)(v2276 + 8)) {
                v2281 = v2280;
                goto L_b1227;
            }
            v2277 = v2280 * *(uint32_u *)(v2276 + 16);
            v2278 = *(uint16_u *)(v2276 + v2277 + 40);
            goto L_b1226;
        L_b46:
            v2282 = *(uint64_u *)v1309;
            v2283 = *(uint32_u *)(v2282 - 8);
            v7 = v2282 - 16;
            v2276 = *(uint64_u *)v7;
            if (v2283 >= *(uint32_u *)(v2276 + 8)) {
                v2281 = v2283;
                goto L_b1227;
            }
            v2277 = v2283 * *(uint32_u *)(v2276 + 16);
            v2278 = *(int16_u *)(v2276 + v2277 + 40);
            goto L_b1226;
        L_b25:
            v2284 = *(uint64_u *)v1309;
            v2285 = *(uint32_u *)(v2284 - 8);
            v7 = v2284 - 16;
            v2276 = *(uint64_u *)v7;
            if (v2285 >= *(uint32_u *)(v2276 + 8)) {
                v2281 = v2285;
                goto L_b1227;
            }
            v2277 = v2285 * *(uint32_u *)(v2276 + 16);
            v2278 = *(uint8_t *)(v2276 + v2277 + 40);
            goto L_b1226;
        L_b1224:
            v2286 = *(uint64_u *)v1309;
            v2287 = *(uint32_u *)(v2286 - 8);
            v7 = v2286 - 16;
            v2276 = *(uint64_u *)v7;
            if (v2287 >= *(uint32_u *)(v2276 + 8)) {
                v2281 = v2287;
                goto L_b1227;
            }
            v2277 = v2287 * *(uint32_u *)(v2276 + 16);
            v2278 = *(int8_t *)(v2276 + v2277 + 40);
        L_b1226:
            *(uint32_u *)v7 = v2278;
            v17 = v1309;
            v10 = v2277;
            v12 = (void *)v1310;
            v13 = v1311;
            v14 = v1312;
            v15 = v1313;
            v16 = v1314;
            v18 = (struct s_143de2550_61 *)v1315;
            goto L_b1230;
        }
        v2281 = v2275;
    L_b1227:
        v2288 = *(uint32_u *)(v2276 + 16);
        if (v2288 > 8) {
            memset(((void *)(v7)), 0, (int64_t)(int32_t)v2288);
            v17 = v1309;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v12 = (void *)v1310;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
            v18 = (struct s_143de2550_61 *)v1315;
        } else {
            *(uint32_u *)v7 = 0;
            v17 = v1309;
            v10 = v2281;
            v12 = (void *)v1310;
            v13 = (int32_t)v2288;
            v14 = v1312;
            v15 = v1313;
            v16 = v1314;
            v18 = (struct s_143de2550_61 *)v1315;
        }
    L_b1230:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
        goto L_b1239;
    L_b1174:
        v2289 = *(uint64_u *)v1302;
        v10 = *(uint32_u *)(*(uint64_u *)(v2289 - 8) + 8);
        v7 = v2289;
        v12 = (void *)v1303;
        v13 = v1304;
        v14 = v1305;
        v15 = v1306;
        v16 = v1307;
        v17 = v1302;
        v18 = (struct s_143de2550_61 *)v1308;
        goto L_b1102;
    L_b1124:
        v2290 = ((struct s_143de2550_199 *)(*(ptr_u *)&local_4e8[32]));
        v2291 = *(uint64_u *)v1299;
        v2292 = v2290->f0x98_64 + ((uint64_t)*(uint32_u *)(v2291 - 8) << 3);
        sub_14132b830(((void *)(*(uint64_u *)(v2291 - 16))), ((void *)(*(uint32_u *)v2292 + v2290->f0xf0_64)), *(uint32_u *)(v2292 + 4));
        v17 = v1299;
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v12 = (void *)v1300;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)v1301;
    L_b775:
        *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
        goto L_b1239;
    L_b1061:
        v2293 = ((struct s_143de2550_184 *)(*(ptr_u *)&local_4e8[32]));
        v2294 = *(uint32_u *)local_4e8;
        v2295 = (struct s_143de2550_185 *)v2293->f0x148_64;
        v2296 = v2293->f0x144_32;
        if (v2296 == 0) {
            v2297 = v2295;
        } else {
            v101 = v2296;
            v2297 = v2295;
            do {
                v2298 = v101 >> 1;
                v2299 = ((char *)((void *)v2297)) + ((v2298 + (v101 & 0xfffffffffffffffe)) << 3);
                v2300 = *(uint32_u *)(((char *)(v2299)) + 20);
                v101 = v2300 > v2294 ? v2298 : ~v2298 + v101;
                v2297 = (struct s_143de2550_185 *)(v2300 <= v2294 ? (uint64_t)v2299 + 24 : (uint64_t)v2297);
            } while ((int64_t)v101 > 0);
        }
        if ((uint64_t)v2297 == (uint64_t)v2295 + (uint64_t)v2296 * 24) {
            v2301 = NULL;
        } else {
            v2302 = v2294 - v2297->f0x10_32;
            v2301 = (struct s_143de2550_187 *)(*(uint64_u *)(v2297->f0x0_64 + 48) + ((v2302 << 7) + (v2302 << 3)));
            if ((int32_t)v2301->f0x6c_32 < 0) {
                v2303 = (((uint64_t)v2301 >> 33) ^ (uint64_t)v2301) * 0xff51afd7ed558ccd;
                v2304 = *(uint32_u *)&g_14aae3870 - 1;
                v2305 = ((v2303 >> 33) ^ v2303) * 0xc4ceb9fe1a85ec53;
                v2306 = *(uint64_u *)&g_14aae3878;
                v2307 = ((uint32_t)(v2305 >> 33) ^ (uint32_t)v2305) & v2304;
                v2308 = *(ptr_u *)(v2306 + (v2307 << 4));
                if (v2308 != NULL && v2308 != v2301) {
                    do {
                        v2307 = (uint32_t)(((v2307 << 4) + (v2306 + 16) - v2306) >> 4) & v2304;
                        v2309 = *(ptr_u *)(v2306 + (v2307 << 4));
                    } while (v2309 != NULL && v2309 != v2301);
                }
                v2301 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(v2306 + (v2307 << 4) + 8)));
            }
        }
        v2310 = *(uint32_u *)(*(uint64_u *)v99 - 8);
        v2311 = ((uint64_t)(sub_140aeb590(v2310, v2310, v2301)));
        v106 = *(uint64_u *)v99;
        *(uint64_u *)(v106 - 8) = v2311;
        v107 = r15;
        v100 = (void *)__clobbered_rdx;
        v108 = v11;
        v102 = __clobbered_r8;
        v103 = __clobbered_r9;
        v104 = __clobbered_r10;
        v105 = __clobbered_r11;
        goto L_b1190;
    L_b1037:
        v2312 = *(uint64_u *)v132;
        v2313 = *(uint16_u *)local_4e8;
        v2314 = v2312 - 16;
        v2315 = *(uint64_u *)v2314;
        v2316 = v2312 - 8;
        v2317 = *(uint64_u *)v2316;
        *(uint64_u *)v132 = v2316;
        v145 = (uint32_t)memcmp(((void *)(v2315)), ((void *)(v2317)), v2313) == 0;
        *(uint64_u *)v2314 = v145;
        v40 = r15;
        v2318 = r15 + 2;
        v140 = __clobbered_rdx;
        v138 = v11;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        goto L_b800;
    L_b641:
        memset(((void *)(*(uint64_u *)(*(uint64_u *)v132 - 8))), 0, *(uint16_u *)local_4e8);
        *(uint64_u *)v132 = *(uint64_u *)v132 - 8;
        v137 = r15;
        v40 = r15;
        v145 = __clobbered_rcx;
        v140 = __clobbered_rdx;
        v138 = v11;
        v141 = __clobbered_r8;
        v142 = __clobbered_r9;
        v143 = __clobbered_r10;
        v144 = __clobbered_r11;
        goto L_b799;
    L_b301:
        v2319 = *(uint8_t *)local_4e8;
        v2320 = *(uint64_u *)v23;
        v2321 = *(uint16_u *)(g_14abc3d20 + (((uint32_t)v2319 << 7) + ((uint64_t)v2319 << 3)));
        v2322 = (uint32_t)v2321 + 7;
        v2323 = v2322 >> 3;
        v24 = *(uint64_u *)(v2320 + ((int64_t)(int32_t)~v2323 << 3));
        v54 = (void *)(v2320 - (v2322 & 0xfffffff8));
        v2324 = *(uint64_u *)&g_14abce1e8;
        v2325 = v24 < v2324;
        if (((v24 - v2324 > 0xffffff) | v2325) != 0) {
            if (v24 == (uint64_t)v54) {
                v50 = v2321;
                v20 = (v1298 & 0xffffffffffffff00) | v2325;
            } else {
                memmove(((void *)(v24)), v54, v2321);
                v24 = __clobbered_rcx;
                v54 = (void *)__clobbered_rdx;
                v50 = __clobbered_r8;
                v20 = __clobbered_r9;
                v21 = __clobbered_r10;
                v22 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v24)), v54, v2321);
            v24 = __clobbered_rcx;
            v54 = (void *)__clobbered_rdx;
            v50 = __clobbered_r8;
            v20 = __clobbered_r9;
            v21 = __clobbered_r10;
            v22 = __clobbered_r11;
        }
        v19 = (v2323 + 1) << 3;
        *(uint64_u *)v23 = *(uint64_u *)v23 - v19;
        v27 = r15;
        v25 = v11;
        goto L_b4;
    L_b143:
        v2326 = ((struct s_143de2550_37 *)(*(ptr_u *)&local_4e8[32]));
        v2327 = *(uint32_u *)local_4e8;
        v2328 = v2326->f0x148_64;
        v2329 = v2326->f0x144_32;
        if (v2329 != 0) {
            v104 = v2329;
            do {
                v2330 = v104 >> 1;
                v2331 = v2328 + ((v2330 + (v104 & 0xfffffffffffffffe)) << 3);
                v1297 = v2331 + 24;
                v2332 = *(uint32_u *)(v2331 + 20);
                v104 = v2332 > v2327 ? v2330 : ~v2330 + v104;
                v2328 = v2332 <= v2327 ? v1297 : v2328;
            } while ((int64_t)v104 > 0);
        }
        v2333 = v2327 - *(uint32_u *)(v2328 + 16);
        v2334 = (struct s_143de2550_66 *)(*(uint64_u *)(*(uint64_u *)v2328 + 48) + ((v2333 << 7) + (v2333 << 3)));
        if ((int32_t)v2334->f0x6c_32 < 0) {
            v2335 = (((uint64_t)v2334 >> 33) ^ (uint64_t)v2334) * 0xff51afd7ed558ccd;
            v2336 = *(uint32_u *)&g_14aae3870 - 1;
            v2337 = ((v2335 >> 33) ^ v2335) * 0xc4ceb9fe1a85ec53;
            v2338 = *(uint64_u *)&g_14aae3878;
            v2339 = ((uint32_t)(v2337 >> 33) ^ (uint32_t)v2337) & v2336;
            v1297 = *(uint64_u *)(v2338 + (v2339 << 4));
            if (v1297 != 0 && v1297 != (uint64_t)v2334) {
                v1297 = v2338 + 16;
                do {
                    v2339 = (uint32_t)(((v2339 << 4) + v1297 - v2338) >> 4) & v2336;
                    v104 = *(uint64_u *)(v2338 + (v2339 << 4));
                } while (v104 != 0 && v104 != (uint64_t)v2334);
            }
            v2334 = ((struct s_14121e4b0_38 *)(*(ptr_u *)(v2338 + (v2339 << 4) + 8)));
        }
        v2340 = v2334->f0x70_16;
        v2341 = *(uint64_u *)v99;
        v2342 = (uint32_t)v2340 + 7;
        v2343 = v2342 >> 3;
        v106 = *(uint64_u *)(v2341 + ((int64_t)(int32_t)~v2343 << 3));
        v100 = (void *)(v2341 - (v2342 & 0xfffffff8));
        v2344 = *(uint64_u *)&g_14abce1e8;
        v2345 = v106 < v2344;
        if (((v106 - v2344 > 0xffffff) | v2345) != 0) {
            if (v106 == (uint64_t)v100) {
                v102 = v2340;
                v103 = (v1297 & 0xffffffffffffff00) | v2345;
            } else {
                memmove(((void *)(v106)), v100, v2340);
                v106 = __clobbered_rcx;
                v100 = (void *)__clobbered_rdx;
                v102 = __clobbered_r8;
                v103 = __clobbered_r9;
                v104 = __clobbered_r10;
                v105 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v106)), v100, v2340);
            v106 = __clobbered_rcx;
            v100 = (void *)__clobbered_rdx;
            v102 = __clobbered_r8;
            v103 = __clobbered_r9;
            v104 = __clobbered_r10;
            v105 = __clobbered_r11;
        }
        v101 = (v2343 + 1) << 3;
        *(uint64_u *)v99 = *(uint64_u *)v99 - v101;
        v108 = v11;
        goto L_b1190;
    L_b95:
        v2346 = ((struct s_143de2550_52 *)(*(ptr_u *)&local_4e8[32]));
        v2347 = *(uint32_u *)local_4e8;
        v2348 = (struct s_143de2550_53 *)v2346->f0x148_64;
        v2349 = v2346->f0x144_32;
        if (v2349 == 0) {
            v2350 = v2348;
        } else {
            v2351 = v2349;
            v2350 = v2348;
            do {
                v2352 = v2351 >> 1;
                v2353 = ((char *)((void *)v2350)) + ((v2352 + (v2351 & 0xfffffffffffffffe)) << 3);
                v2354 = *(uint32_u *)(((char *)(v2353)) + 20);
                v2351 = v2354 > v2347 ? v2352 : ~v2352 + v2351;
                v2350 = (struct s_143de2550_53 *)(v2354 <= v2347 ? (uint64_t)v2353 + 24 : (uint64_t)v2350);
            } while ((int64_t)v2351 > 0);
        }
        if ((uint64_t)v2350 == (uint64_t)v2348 + (uint64_t)v2349 * 24) {
            v2355 = NULL;
        } else {
            v2356 = v2347 - v2350->f0x10_32;
            v2355 = (struct s_143de2550_55 *)(*(uint64_u *)(v2350->f0x0_64 + 48) + ((v2356 << 7) + (v2356 << 3)));
            if ((int32_t)v2355->f0x6c_32 < 0) {
                v2357 = (((uint64_t)v2355 >> 33) ^ (uint64_t)v2355) * 0xff51afd7ed558ccd;
                v2358 = *(uint32_u *)&g_14aae3870 - 1;
                v2359 = ((v2357 >> 33) ^ v2357) * 0xc4ceb9fe1a85ec53;
                v2360 = *(uint64_u *)&g_14aae3878;
                v2361 = ((uint32_t)(v2359 >> 33) ^ (uint32_t)v2359) & v2358;
                v2362 = *(ptr_u *)(v2360 + (v2361 << 4));
                if (v2362 != NULL && v2362 != v2355) {
                    do {
                        v2361 = (uint32_t)(((v2361 << 4) + (v2360 + 16) - v2360) >> 4) & v2358;
                        v2363 = *(ptr_u *)(v2360 + (v2361 << 4));
                    } while (v2363 != NULL && v2363 != v2355);
                }
                v2355 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2360 + (v2361 << 4) + 8)));
            }
        }
        sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(v2355)));
        v12 = *(ptr_u *)local_4b8;
        v2364 = *(uint8_t *)&local_4e8[4];
        v2365 = *(ptr_u *)(*(uint64_u *)v17 - ((uint32_t)v2364 << 3));
        v2366 = *(uint16_u *)(*(uint64_u *)v12 + 112);
        v7 = (uint64_t)v12 + 8;
        v2367 = *(uint64_u *)&g_14abce1e8;
        v2368 = v7 < v2367;
        if (((v7 - v2367 > 0xffffff) | v2368) != 0) {
            if (v7 == (uint64_t)v2365) {
                v10 = (uint64_t)v2365;
                v13 = v2366;
                v14 = (__clobbered_r9 & 0xffffffffffffff00) | v2368;
            } else {
                memmove(((void *)(v7)), v2365, v2366);
                v7 = __clobbered_rcx;
                v10 = __clobbered_rdx;
                v13 = __clobbered_r8;
                v14 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v7)), v2365, v2366);
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
        }
        v1381 = v1296 + 7;
        *(ptr_u *)(*(uint64_u *)v17 + (-(uint64_t)v2364 << 3)) = v12;
        v1382 = *(uint64_u *)v1381;
        r15 = v1296 + 5;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b6;
    L_b66:
        v2369 = *(uint8_t *)local_4e8;
        sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(((char *)((void *)&g_14abc3cb0)) + (((uint32_t)v2369 << 7) + ((uint64_t)v2369 << 3)))));
        v42 = *(uint64_u *)local_4b8;
        v2370 = *(uint8_t *)&local_4e8[1];
        v41 = *(ptr_u *)(*(uint64_u *)v47 - ((uint32_t)v2370 << 3));
        v43 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)v42 + 112);
        v38 = v42 + 8;
        v2371 = *(uint64_u *)&g_14abce1e8;
        v2372 = v38 < v2371;
        if (((v38 - v2371 > 0xffffff) | v2372) != 0) {
            if (v38 == (uint64_t)v41) {
                v44 = (__clobbered_r9 & 0xffffffffffffff00) | v2372;
            } else {
                memmove(((void *)(v38)), v41, ((uint64_t)(v43)));
                v38 = __clobbered_rcx;
                v41 = (void *)__clobbered_rdx;
                v43 = (void *)__clobbered_r8;
                v44 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v38)), v41, ((uint64_t)(v43)));
            v38 = __clobbered_rcx;
            v41 = (void *)__clobbered_rdx;
            v43 = (void *)__clobbered_r8;
            v44 = __clobbered_r9;
        }
        *(uint64_u *)(*(uint64_u *)v47 + (-(uint64_t)v2370 << 3)) = v42;
        v39 = v11;
        v45 = __clobbered_r10;
        v46 = __clobbered_r11;
        goto L_b1147;
    L_b12:
        v7 = *(uint64_u *)v244 - 8;
        *(uint64_u *)v244 = v7;
        v815 = *(uint64_u *)v7;
        v2373 = *(uint16_u *)(*(uint64_u *)v815 + 112);
        if (v2373 == 0) {
            *(uint64_u *)v7 = 0;
            v2374 = *(uint64_u *)v244 + 8;
            v816 = (void *)(uint64_t)v2373;
            *(uint64_u *)v244 = v2374;
        } else {
            memcpy(((void *)(v7)), ((void *)(v815 + 8)), v2373);
            v2375 = (uint32_t)((uint64_t)v2373 + 7) & 0xfffffff8;
            v816 = (void *)(v2373 + *(uint64_u *)v244);
            memset(v816, 0, v2375 - v2373);
            v2376 = v2375 + *(uint64_u *)v244;
            v7 = __clobbered_rcx;
            v815 = __clobbered_rdx;
            v817 = __clobbered_r8;
            v818 = __clobbered_r9;
            v819 = __clobbered_r10;
            v820 = (void *)__clobbered_r11;
            *(uint64_u *)v244 = v2376;
        }
    }
L_b1132:
    v1379 = *(uint64_u *)(v245 + 6);
    v1380 = v245 + 4;
    v823 = v7;
    v246 = v11;
    goto L_b1133;
L_b1214:
    v2377 = *(uint8_t *)local_4e8;
    v131 = *(uint64_u *)v23;
    v2378 = v131 - 8;
    v24 = *(uint64_u *)v2378;
    v2379 = *(uint16_u *)(g_14abc3d20 + (((uint32_t)v2377 << 7) + ((uint64_t)v2377 << 3)));
    v2380 = (uint64_t)v2379 - 1;
    if (v2380 > 7) {
        if (v2379 != 16) {
            v54 = (void *)(uint64_t)v2380;
            v25 = v11;
            v50 = v2379;
            v20 = (uint64_t)&g_14abc3cb0;
            goto L_b4;
        }
        *(uint64_u *)v2378 = *(uint64_u *)(v24 + 8);
        v54 = *(ptr_u *)v23;
        *(uint64_u *)v54 = *(uint64_u *)(v24 + 16);
        v50 = v2379;
        v20 = (uint64_t)&g_14abc3cb0;
        *(uint64_u *)v23 = *(uint64_u *)v23 + 8;
        v25 = v11;
        goto L_b4;
    }
    v54 = ((char *)((void *)g_14675b1ac)) + *(int32_u *)(g_14675b1ac + ((uint64_t)v2380 << 2));
    switch ((uint64_t)v2380) {
    case 0:
        v24 = *(uint8_t *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1223;
    case 1:
        v24 = *(uint16_u *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1223;
    case 2: case 4: case 5: case 6:
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b4;
    case 3:
        v24 = *(uint32_u *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1223;
    case 7:
        v24 = *(uint64_u *)(v24 + 8);
        v25 = v11;
        v50 = (uint64_t)g_14675b1ac;
        v20 = (uint64_t)&g_14abc3cb0;
        goto L_b1221;
    default:
        __unreachable();
    }
L_b1167:
    v2381 = *(uint16_u *)local_4e8;
    v2382 = (uint32_t)v2381 >> 8;
    v2383 = *(uint64_u *)(g_14abc3cd8 + ((v2382 << 7) + ((uint64_t)v2382 << 3))) + ((uint32_t)(uint8_t)v2381 << 5);
    v2384 = *(uint32_u *)(v2383 + 28);
    if ((v2384 >> 30) & 1) {
        v2385 = (struct s_143de2550_204 *)sub_1414a2270(v2384);
    } else {
        v2386 = v2384 & 0x3fffffff;
        v2385 = ((struct s_1401f6780_50 *)(((char *)((void *)&g_14abc3cb0)) + ((v2386 << 7) + (v2386 << 3))));
    }
    v2387 = (uint32_t)v2385->f0x70_16 + 7;
    v2388 = v2387 & 0xfffffff8;
    v2389 = (void *)(*(uint64_u *)v244 + v2388);
    v2390 = (uint64_t)v2389 + 8;
    *(uint64_u *)v244 = v2390;
    v2391 = *(uint8_t *)(v2383 + 21);
    v2392 = v2390 - ((uint32_t)v2391 << 3);
    if ((uint64_t)v2389 != v2392) {
        v2393 = 8 - ((uint64_t)v2391 << 3);
        do {
            *(uint64_u *)v2389 = *(uint64_u *)(((char *)(v2389)) + ((int64_t)(int32_t)-(v2387 >> 3) << 3) - 8);
            v2389 = ((char *)(v2389)) - 8;
            v2393 = v2393 + 8;
        } while (v2393 != 0);
    }
    v2394 = (void *)(v2392 - v2388);
    *(ptr_u *)v2392 = v2394;
    memset(v2394, 0, v2388);
    v816 = (void *)(-(uint64_t)v2391 << 3);
    sub_143de2250(v11, (((uint32_t)v2381 << 8) | v2381) & 0xff00ff, ((char *)(v816)) + v11->f0x90_64, 0, 0xffffffff);
    v11->f0x90_64 = v11->f0x90_64 + (uint64_t)v816;
    v7 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
    goto L_b1251;
L_b1125:
    v2395 = *(uint8_t *)local_4e8;
    v2396 = *(uint64_u *)v244;
    v2397 = v2396 + ((uint64_t)v2395 << 3);
    v2398 = v2397 + 8;
    *(uint64_u *)v244 = v2398;
    v2399 = *(uint8_t *)&local_4e8[1];
    v2400 = v2398 - ((uint64_t)v2399 << 3);
    if (v2397 != v2400) {
        v2401 = 0;
        do {
            *(uint64_u *)(v2397 + v2401) = *(uint64_u *)(v2396 + v2401 - 8);
            v2401 = v2401 - 8;
        } while (8 - (uint64_t)((uint32_t)v2399 << 3) != v2401);
    }
    v2402 = (uint32_t)v2395 << 3;
    v2403 = (void *)(v2400 - v2402);
    *(ptr_u *)v2400 = v2403;
    memset(v2403, 0, v2402);
    v7 = __clobbered_rcx;
    v815 = __clobbered_rdx;
    v817 = __clobbered_r8;
    v818 = __clobbered_r9;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
L_b1251:
    v1378 = v1294 + 4;
    v1379 = *(uint64_u *)v1378;
    v1380 = v1294 + 2;
    v823 = v7;
    v246 = v11;
    goto L_b1252;
L_b1067:
    v2404 = *(uint16_u *)local_4e8;
    v2405 = *(uint64_u *)v1292;
    v2406 = (uint32_t)v2404 >> 8;
    v2407 = *(ptr_u *)(g_14abc3cd8 + ((v2406 << 7) + ((uint64_t)v2406 << 3)));
    *(uint64_u *)v1292 = v2405 + 16;
    v2408 = ((char *)(v2407)) + ((uint32_t)(uint8_t)v2404 << 5);
    v2409 = ((char *)(v2408)) + 21;
    v2410 = *(uint8_t *)v2409;
    v2411 = (uint64_t)v2410 << 3;
    if (v2410 != 1) {
        v2412 = 0;
        do {
            v2413 = v2405 + v2412;
            *(uint64_u *)(v2413 + 8) = *(uint64_u *)(v2413 - 8);
            v2412 = v2412 - 8;
        } while (8 - v2411 != v2412);
    }
    v2414 = *(uint32_u *)(((char *)(v2408)) + 28);
    if ((v2414 >> 30) & 1) {
        v2415 = (struct s_1407cd470_1 *)sub_1414a2270(v2414);
    } else {
        v2416 = v2414 & 0x3fffffff;
        v2415 = ((struct s_1407cd470_1 *)(((char *)((void *)&g_14abc3cb0)) + ((v2416 << 7) + (v2416 << 3))));
    }
    sub_1407cd470(local_4b8, v2415);
    v2417 = v2405 + (16 - v2411);
    *(uint64_u *)v2417 = *(uint64_u *)local_4b8;
    *(uint64_u *)(v2417 - 8) = *(uint64_u *)v2417;
    v2418 = (uint32_t)*(uint8_t *)v2409 << 3;
    sub_143de2250(v11, (((uint32_t)v2404 << 8) | v2404) & 0xff00ff, ((void *)(v11->f0x90_64 - v2418)), 0, 0xffffffff);
    v11->f0x90_64 = v11->f0x90_64 - v2418;
    v1381 = v1293 + 4;
    v2419 = *(uint64_u *)v1381;
    r15 = v1293 + 2;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v12 = (void *)v2418;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v1292;
    v18 = (struct s_143de2550_61 *)v2408;
    goto L_b1074;
L_b1040:
    v2420 = *(uint64_u *)v1282;
    v1265 = (double)*(float_u *)(v2420 - 8);
    v7 = v2420;
    r15 = v1283;
    v10 = v1284;
    v11 = v1285;
    v12 = (void *)v1286;
    v13 = v1287;
    v14 = v1288;
    v15 = v1289;
    v16 = v1290;
    v17 = v1282;
    v18 = (struct s_143de2550_61 *)v1291;
    goto L_b1041;
L_b667:
    v7 = *(uint64_u *)v17;
    v2421 = v7 - 8;
    v2422 = v_fsub64x2(v_shuffle32x4((uint128_t)*(uint64_u *)v2421, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    *(uint64_u *)v2421 = v_fadd64x2(v_shuffle64x2(v2422, v2422, 0, 2), v_shuffle64x2(v2422, v2422, 1, 3));
    goto L_b1239;
L_b1041:
    *(double_u *)(v7 - 8) = v1265;
    goto L_b1239;
L_b57:
    v2423 = *(uint64_u *)v17 - 8;
    v7 = *(uint64_u *)v2423;
    v10 = v7 >> 1;
    v13 = ((uint32_t)v7 & 1) | (uint64_t)v10;
    v2424 = (float)v13;
    if ((int64_t)v7 < 0) {
        v2425 = v2424 + v2424;
    } else {
        v2425 = (float)(int64_t)v7;
    }
    *(float_u *)v2423 = v2425;
    goto L_b534;
L_b1237:
    v2426 = *(uint64_u *)v1231;
    v2427 = *(uint32_u *)(v2426 - 8);
    v1248 = (float)v2427;
    v7 = v2426;
    r15 = v1232;
    v10 = v2427;
    v11 = v1233;
    v12 = (void *)v1234;
    v13 = v1235;
    v14 = v1236;
    v15 = v1237;
    v16 = v1238;
    v17 = v1231;
    v18 = (struct s_143de2550_61 *)v1239;
    goto L_b1238;
L_b1178:
    v2428 = *(uint64_u *)v1221;
    v1248 = (float)*(int32_u *)(v2428 - 8);
    v7 = v2428;
    r15 = v1222;
    v10 = v1223;
    v11 = v1224;
    v12 = (void *)v1225;
    v13 = v1226;
    v14 = v1227;
    v15 = v1228;
    v16 = v1229;
    v17 = v1221;
    v18 = (struct s_143de2550_61 *)v1230;
L_b1238:
    *(float_u *)(v7 - 8) = v1248;
    goto L_b1239;
L_b1137:
    v2429 = *(uint64_u *)v1212;
    v10 = *(uint32_u *)(v2429 - 8);
    v7 = v2429;
    r15 = v1213;
    v11 = v1214;
    v12 = (void *)v1215;
    v13 = v1216;
    v14 = v1217;
    v15 = v1218;
    v16 = v1219;
    v17 = v1212;
    v18 = (struct s_143de2550_61 *)v1220;
    goto L_b1176;
L_b1100:
    v2430 = *(uint64_u *)v1203;
    v10 = f64_to_i64_trunc(*(double_u *)(v2430 - 8));
    v7 = v2430;
    r15 = v1204;
    v11 = v1205;
    v12 = (void *)v1206;
    v13 = v1207;
    v14 = v1208;
    v15 = v1209;
    v16 = v1210;
    v17 = v1203;
    v18 = (struct s_143de2550_61 *)v1211;
    goto L_b1176;
L_b1045:
    v2431 = *(uint64_u *)v1194;
    v10 = f32_to_i64_trunc(*(float_u *)(v2431 - 8));
    v7 = v2431;
    r15 = v1195;
    v11 = v1196;
    v12 = (void *)v1197;
    v13 = v1198;
    v14 = v1199;
    v15 = v1200;
    v16 = v1201;
    v17 = v1194;
    v18 = (struct s_143de2550_61 *)v1202;
    goto L_b1176;
L_b763:
    v2432 = *(uint64_u *)v1185;
    v10 = *(int32_u *)(v2432 - 8);
    v7 = v2432;
    r15 = v1186;
    v11 = v1187;
    v12 = (void *)v1188;
    v13 = v1189;
    v14 = v1190;
    v15 = v1191;
    v16 = v1192;
    v17 = v1185;
    v18 = (struct s_143de2550_61 *)v1193;
L_b1176:
    *(uint64_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b1096:
    v2433 = *(uint64_u *)v1148;
    v10 = (uint32_t)*(int16_u *)(v2433 - 8);
    v7 = v2433;
    r15 = v1149;
    v11 = v1150;
    v12 = (void *)v1151;
    v13 = v1152;
    v14 = v1153;
    v15 = v1154;
    v16 = v1155;
    v17 = v1148;
    v18 = (struct s_143de2550_61 *)v1156;
    goto L_b1102;
L_b1101:
    v2434 = *(uint64_u *)v1139;
    v10 = *(uint8_t *)(v2434 - 8);
    v7 = v2434;
    r15 = v1140;
    v11 = v1141;
    v12 = (void *)v1142;
    v13 = v1143;
    v14 = v1144;
    v15 = v1145;
    v16 = v1146;
    v17 = v1139;
    v18 = (struct s_143de2550_61 *)v1147;
L_b1102:
    *(uint32_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b955:
    v2435 = *(uint64_u *)v1130;
    v10 = (uint32_t)*(int8_t *)(v2435 - 8);
    v7 = v2435;
    r15 = v1131;
    v11 = v1132;
    v12 = (void *)v1133;
    v13 = v1134;
    v14 = v1135;
    v15 = v1136;
    v16 = v1137;
    v17 = v1130;
    v18 = (struct s_143de2550_61 *)v1138;
    goto L_b956;
L_b765:
    v2436 = *(uint64_u *)v17 - 8;
    v2437 = *(float_u *)v2436;
    v2438 = 0.0f > v2437;
    v2439 = (v2437 > 0.0f) - (uint32_t)v2438;
    *(uint32_u *)v2436 = v2439;
    v7 = v2439;
    v10 = v2438;
    goto L_b1239;
L_b862:
    v2440 = *(uint64_u *)v1096;
    v2441 = *(uint32_u *)(v2440 - 24);
    v2442 = *(uint32_u *)(v2440 - 8);
    v2443 = *(uint32_u *)(v2440 - 16);
    v2444 = v2441 < v2443 ? v2443 : (v2441 < v2442 ? v2441 : v2442);
    v2445 = v2441;
    v2446 = v2443;
    goto L_b863;
L_b758:
    v2440 = *(uint64_u *)v1096;
    v2447 = *(uint32_u *)(v2440 - 24);
    v2448 = *(uint32_u *)(v2440 - 8);
    v2449 = *(uint32_u *)(v2440 - 16);
    v2444 = (uint32_t)(v2447 < v2449 ? v2449 : (v2447 < v2448 ? v2447 : v2448));
    v2445 = (uint32_t)v2447;
    v2446 = (uint32_t)v2449;
L_b863:
    *(uint32_u *)(v2440 - 24) = v2444;
    v17 = v1096;
    r15 = v1097;
    v7 = v2440;
    v10 = v2445;
    v11 = v1098;
    v12 = (void *)v1099;
    v13 = v2446;
    v14 = v2444;
    v15 = v1100;
    v16 = v1101;
    v18 = (struct s_143de2550_61 *)v1102;
    goto L_b864;
L_b1017:
    v1059 = *(uint64_u *)v1033;
    v2450 = *(uint32_u *)(v1059 - 16);
    v2451 = *(uint32_u *)(v1059 - 8);
    v1062 = (uint32_t)(v2450 < v2451 ? v2450 : v2451);
    v1063 = (uint32_t)v2450;
    goto L_b1018;
L_b1004:
    v1069 = *(uint64_u *)v1049;
    v1070 = f32_max_x86(*(float_u *)(v1069 - 16), *(float_u *)(v1069 - 8));
L_b1005:
    *(float_u *)(v1069 - 16) = v1070;
    v17 = v1049;
    r15 = v1050;
    v7 = v1069;
    v10 = v1051;
    v11 = v1052;
    v12 = (void *)v1053;
    v13 = v1054;
    v14 = v1055;
    v15 = v1056;
    v16 = v1057;
    v18 = (struct s_143de2550_61 *)v1058;
    goto L_b1019;
L_b906:
    v1064 = *(uint64_u *)v1041;
    v1065 = *(uint64_u *)(v1064 - 16);
    v2452 = *(uint64_u *)(v1064 - 8);
    v1067 = v1065 > v2452 ? v1065 : v2452;
    goto L_b907;
L_b900:
    v1064 = *(uint64_u *)v1041;
    v1065 = *(uint64_u *)(v1064 - 16);
    v2453 = *(uint64_u *)(v1064 - 8);
    v1067 = (int64_t)v1065 > v2453 ? v1065 : (uint64_t)v2453;
L_b907:
    *(uint64_u *)(v1064 - 16) = v1067;
    v17 = v1041;
    r15 = v1042;
    v7 = v1064;
    v10 = v1065;
    v11 = v1043;
    v12 = (void *)v1044;
    v13 = v1067;
    v14 = v1045;
    v15 = v1046;
    v16 = v1047;
    v18 = (struct s_143de2550_61 *)v1048;
    goto L_b1019;
L_b896:
    v1059 = *(uint64_u *)v1033;
    v2454 = *(uint32_u *)(v1059 - 16);
    v2455 = *(uint32_u *)(v1059 - 8);
    v1062 = v2454 > v2455 ? v2454 : v2455;
    v1063 = v2454;
    goto L_b1018;
L_b899:
    v1059 = *(uint64_u *)v1033;
    v2456 = *(uint32_u *)(v1059 - 16);
    v2457 = *(uint32_u *)(v1059 - 8);
    v1062 = (uint32_t)(v2456 > v2457 ? v2456 : v2457);
    v1063 = (uint32_t)v2456;
L_b1018:
    *(uint32_u *)(v1059 - 16) = v1062;
    v17 = v1033;
    r15 = v1034;
    v7 = v1059;
    v10 = v1063;
    v11 = v1035;
    v12 = (void *)v1036;
    v13 = v1062;
    v14 = v1037;
    v15 = v1038;
    v16 = v1039;
    v18 = (struct s_143de2550_61 *)v1040;
    goto L_b1019;
L_b905:
    v2458 = *(uint64_u *)v1028;
    v2459 = v2458 - 16;
    *(uint32_u *)v2459 = (uint32_t)as_u128(atan2f(*(uint32_u *)v2459, *(uint32_u *)(v2458 - 8)));
    v17 = v1028;
    r15 = v1029;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v11 = v1030;
    v12 = (void *)v1031;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v18 = (struct s_143de2550_61 *)v1032;
    goto L_b1019;
L_b962:
    v1010 = *(uint64_u *)v1023;
    v1011 = (uint32_t)as_u128(atanf(*(uint32_u *)(v1010 - 8)));
    r15 = v1024;
    v11 = v1025;
    v12 = (void *)v1026;
    v17 = v1023;
    v18 = (struct s_143de2550_61 *)v1027;
    goto L_b1013;
L_b1012:
    v1010 = *(uint64_u *)v1018;
    v1011 = (uint32_t)as_u128(tanf(*(uint32_u *)(v1010 - 8)));
    r15 = v1019;
    v11 = v1020;
    v12 = (void *)v1021;
    v17 = v1018;
    v18 = (struct s_143de2550_61 *)v1022;
L_b1013:
    *(uint32_u *)(v1010 - 8) = v1011;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b387:
    v2460 = *(uint64_u *)v1003;
    v2461 = v2460 - 8;
    *(uint64_u *)v1003 = v2461;
    v2462 = (uint32_t)as_u128(powf(*(uint32_u *)(v2460 - 16), *(uint32_u *)v2461));
    r15 = v1004;
    v11 = v1005;
    v12 = (void *)v1006;
    v17 = v1003;
    v18 = (struct s_143de2550_61 *)v1007;
    *(uint32_u *)(v2460 - 16) = v2462;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b480:
    v2463 = *(uint64_u *)v17;
    v2464 = v2463 - 8;
    *(uint64_u *)v17 = v2464;
    v2465 = v2463 - 16;
    *(uint64_u *)v2465 = f64_to_i64_trunc(as_f64((uint64_t)as_u128(pow((double)*(int64_u *)v2465, (double)*(int64_u *)v2464))) + 0.5);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b577:
    v2466 = *(uint64_u *)v17;
    v2467 = v2466 - 8;
    *(uint64_u *)v17 = v2467;
    v2468 = v2466 - 16;
    *(uint32_u *)v2468 = f64_to_i32_trunc(as_f64((uint64_t)as_u128(pow((double)*(int32_u *)v2468, (double)*(int32_u *)v2467))) + 0.5);
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b739:
    v2469 = *(uint64_u *)v993;
    v2470 = *(float_u *)(v2469 - 8);
    v1079 = v2470 * v2470;
    v7 = v2469;
    r15 = v994;
    v10 = v995;
    v11 = v996;
    v12 = (void *)v997;
    v13 = v998;
    v14 = v999;
    v15 = v1000;
    v16 = v1001;
    v17 = v993;
    v18 = (struct s_143de2550_61 *)v1002;
    goto L_b1031;
L_b846:
    v2471 = *(uint64_u *)v983;
    v1079 = f32_sqrt(*(float_u *)(v2471 - 8));
    v7 = v2471;
    r15 = v984;
    v10 = v985;
    v11 = v986;
    v12 = (void *)v987;
    v13 = v988;
    v14 = v989;
    v15 = v990;
    v16 = v991;
    v17 = v983;
    v18 = (struct s_143de2550_61 *)v992;
    goto L_b1031;
L_b1030:
    v2472 = *(uint64_u *)v973;
    v1079 = as_f32(*(uint32_u *)(v2472 - 8) & 0x7fffffff);
    v7 = v2472;
    r15 = v974;
    v10 = v975;
    v11 = v976;
    v12 = (void *)v977;
    v13 = v978;
    v14 = v979;
    v15 = v980;
    v16 = v981;
    v17 = v973;
    v18 = (struct s_143de2550_61 *)v982;
    goto L_b1031;
L_b760:
    v2473 = *(uint64_u *)v956;
    v1079 = as_f32(*(uint32_u *)(v2473 - 8) ^ 0x80000000);
    v7 = v2473;
    r15 = v957;
    v10 = v958;
    v11 = v959;
    v12 = (void *)v960;
    v13 = v961;
    v14 = v962;
    v15 = v963;
    v16 = v964;
    v17 = v956;
    v18 = (struct s_143de2550_61 *)v965;
L_b1031:
    *(float_u *)(v7 - 8) = v1079;
    goto L_b1239;
L_b954:
    v7 = *(uint64_u *)v17;
    v2474 = v7 - 8;
    *(uint64_u *)v2474 = -*(uint64_u *)v2474;
    goto L_b1239;
L_b407:
    v10 = *(uint64_u *)v17;
    v2475 = v10 - 8;
    *(uint64_u *)v17 = v2475;
    v2476 = *(uint8_t *)v2475;
    v2477 = v10 - 16;
    *(uint64_u *)v2477 = *(uint64_u *)v2477 >> (v2476 & 0x3f);
    v7 = (v2475 & 0xffffffffffffff00) | v2476;
    goto L_b1239;
L_b652:
    v10 = *(uint64_u *)v17;
    v2478 = v10 - 8;
    *(uint64_u *)v17 = v2478;
    v2479 = *(uint8_t *)v2478;
    v2480 = v10 - 16;
    *(uint64_u *)v2480 = *(int64_u *)v2480 >> (v2479 & 0x3f);
    v7 = (v2478 & 0xffffffffffffff00) | v2479;
    goto L_b1239;
L_b891:
    v10 = *(uint64_u *)v17;
    v2481 = v10 - 8;
    *(uint64_u *)v17 = v2481;
    v2482 = *(uint8_t *)v2481;
    v2483 = v10 - 16;
    *(uint32_u *)v2483 = *(uint32_u *)v2483 >> (v2482 & 0x1f);
    v7 = (v2481 & 0xffffffffffffff00) | v2482;
    goto L_b1239;
L_b245:
    v10 = *(uint64_u *)v17;
    v2484 = v10 - 8;
    *(uint64_u *)v17 = v2484;
    v2485 = *(uint8_t *)v2484;
    v2486 = v10 - 16;
    *(uint32_u *)v2486 = *(int32_u *)v2486 >> (v2485 & 0x1f);
    v7 = (v2484 & 0xffffffffffffff00) | v2485;
    goto L_b1239;
L_b455:
    v10 = *(uint64_u *)v17;
    v2487 = v10 - 8;
    *(uint64_u *)v17 = v2487;
    v2488 = *(uint8_t *)v2487;
    v2489 = v10 - 16;
    *(uint64_u *)v2489 = *(uint64_u *)v2489 << (v2488 & 0x3f);
    v7 = (v2487 & 0xffffffffffffff00) | v2488;
    goto L_b1239;
L_b759:
    v10 = *(uint64_u *)v17;
    v2490 = v10 - 8;
    *(uint64_u *)v17 = v2490;
    v2491 = *(uint8_t *)v2490;
    v2492 = v10 - 16;
    *(uint32_u *)v2492 = *(uint32_u *)v2492 << (v2491 & 0x1f);
    v7 = (v2490 & 0xffffffffffffff00) | v2491;
    goto L_b1239;
L_b696:
    v7 = *(uint64_u *)v17;
    v2493 = v7 - 8;
    *(uint64_u *)v17 = v2493;
    v10 = *(uint64_u *)v2493;
    v2494 = v7 - 16;
    *(uint64_u *)v2494 = *(uint64_u *)v2494 ^ v10;
    goto L_b1239;
L_b1025:
    v7 = *(uint64_u *)v17;
    v2495 = v7 - 8;
    *(uint64_u *)v17 = v2495;
    v2496 = *(uint32_u *)v2495;
    v2497 = v7 - 16;
    *(uint32_u *)v2497 = *(uint32_u *)v2497 ^ v2496;
    v10 = v2496;
    goto L_b1239;
L_b372:
    v7 = *(uint64_u *)v17;
    v2498 = v7 - 8;
    *(uint64_u *)v17 = v2498;
    v10 = *(uint64_u *)v2498;
    v2499 = v7 - 16;
    *(uint64_u *)v2499 = *(uint64_u *)v2499 | v10;
    goto L_b1239;
L_b736:
    v7 = *(uint64_u *)v17;
    v2500 = v7 - 8;
    *(uint64_u *)v17 = v2500;
    v2501 = *(uint32_u *)v2500;
    v2502 = v7 - 16;
    *(uint32_u *)v2502 = *(uint32_u *)v2502 | v2501;
    v10 = v2501;
    goto L_b1239;
L_b182:
    v7 = *(uint64_u *)v17;
    v2503 = v7 - 8;
    *(uint64_u *)v17 = v2503;
    v10 = *(uint64_u *)v2503;
    v2504 = v7 - 16;
    *(uint64_u *)v2504 = *(uint64_u *)v2504 & v10;
    goto L_b1239;
L_b466:
    v7 = *(uint64_u *)v17;
    v2505 = v7 - 8;
    *(uint64_u *)v17 = v2505;
    v2506 = *(uint32_u *)v2505;
    v2507 = v7 - 16;
    *(uint32_u *)v2507 = *(uint32_u *)v2507 & v2506;
    v10 = v2506;
    goto L_b1239;
L_b845:
    v2508 = *(uint64_u *)v17;
    v2509 = v2508 - 8;
    *(uint64_u *)v17 = v2509;
    v2510 = v2508 - 16;
    *(uint64_u *)v2510 = (uint64_t)as_u128(fmod(*(uint64_u *)v2510, *(uint64_u *)v2509));
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b322:
    v2511 = *(uint64_u *)v948;
    v2512 = v2511 - 8;
    *(uint64_u *)v948 = v2512;
    v2513 = (uint32_t)as_u128(fmodf(*(uint32_u *)(v2511 - 16), *(uint32_u *)v2512));
    r15 = v949;
    v11 = v950;
    v12 = (void *)v951;
    v17 = v948;
    v18 = (struct s_143de2550_61 *)v952;
    *(uint32_u *)(v2511 - 16) = v2513;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b698:
    v2514 = *(uint64_u *)v939;
    v2515 = v2514 - 8;
    *(uint64_u *)v939 = v2515;
    v2516 = *(uint64_u *)(v2514 - 16) % *(uint64_u *)v2515;
    v10 = v2516;
    v7 = v2514;
    r15 = v940;
    v11 = v941;
    v12 = (void *)v942;
    v13 = v943;
    v14 = v944;
    v15 = v945;
    v16 = v946;
    v17 = v939;
    v18 = (struct s_143de2550_61 *)v947;
    goto L_b1029;
L_b184:
    v2517 = *(uint64_u *)v930;
    v2518 = v2517 - 8;
    *(uint64_u *)v930 = v2518;
    v2519 = *(int64_u *)(v2517 - 16) % *(int64_u *)v2518;
    v10 = v2519;
    v7 = v2517;
    r15 = v931;
    v11 = v932;
    v12 = (void *)v933;
    v13 = v934;
    v14 = v935;
    v15 = v936;
    v16 = v937;
    v17 = v930;
    v18 = (struct s_143de2550_61 *)v938;
    goto L_b1029;
L_b535:
    v2520 = *(uint64_u *)v921;
    v2521 = v2520 - 8;
    *(uint64_u *)v921 = v2521;
    v2522 = *(uint32_u *)(v2520 - 16) % *(uint32_u *)v2521;
    v10 = v2522;
    v7 = v2520;
    r15 = v922;
    v11 = v923;
    v12 = (void *)v924;
    v13 = v925;
    v14 = v926;
    v15 = v927;
    v16 = v928;
    v17 = v921;
    v18 = (struct s_143de2550_61 *)v929;
    goto L_b1011;
L_b1010:
    v2523 = *(uint64_u *)v912;
    v2524 = v2523 - 8;
    *(uint64_u *)v912 = v2524;
    v2525 = (uint32_t)(*(int32_u *)(v2523 - 16) % *(int32_u *)v2524);
    v10 = v2525;
    v7 = v2523;
    r15 = v913;
    v11 = v914;
    v12 = (void *)v915;
    v13 = v916;
    v14 = v917;
    v15 = v918;
    v16 = v919;
    v17 = v912;
    v18 = (struct s_143de2550_61 *)v920;
    goto L_b1011;
L_b904:
    v2526 = *(uint64_u *)v895;
    v2527 = v2526 - 8;
    *(uint64_u *)v895 = v2527;
    v2528 = *(float_u *)(v2526 - 16) / *(float_u *)v2527;
    v7 = v2526;
    r15 = v896;
    v10 = v2527;
    v11 = v897;
    v12 = (void *)v898;
    v13 = v899;
    v14 = v900;
    v15 = v901;
    v16 = v902;
    v17 = v895;
    v18 = (struct s_143de2550_61 *)v903;
    goto L_b1035;
L_b438:
    v2529 = *(uint64_u *)v886;
    v2530 = v2529 - 8;
    *(uint64_u *)v886 = v2530;
    v2531 = *(uint64_u *)(v2529 - 16);
    v2532 = *(uint64_u *)v2530;
    v2533 = v2531 / v2532;
    v2534 = v2531 % v2532;
    v7 = v2529;
    r15 = v887;
    v10 = v2534;
    v11 = v888;
    v12 = (void *)v889;
    v13 = v890;
    v14 = v891;
    v15 = v892;
    v16 = v893;
    v17 = v886;
    v18 = (struct s_143de2550_61 *)v894;
    goto L_b898;
L_b897:
    v2535 = *(uint64_u *)v877;
    v2536 = v2535 - 8;
    *(uint64_u *)v877 = v2536;
    v2537 = *(uint64_u *)(v2535 - 16);
    v2538 = *(uint64_u *)v2536;
    v2533 = v2537 / v2538;
    v2539 = v2537 % v2538;
    v7 = v2535;
    r15 = v878;
    v10 = v2539;
    v11 = v879;
    v12 = (void *)v880;
    v13 = v881;
    v14 = v882;
    v15 = v883;
    v16 = v884;
    v17 = v877;
    v18 = (struct s_143de2550_61 *)v885;
L_b898:
    *(uint64_u *)(v7 - 16) = v2533;
    goto L_b1239;
L_b443:
    v2540 = *(uint64_u *)v868;
    v2541 = v2540 - 8;
    *(uint64_u *)v868 = v2541;
    v2542 = *(uint32_u *)(v2540 - 16);
    v2543 = *(uint32_u *)v2541;
    v2544 = v2542 / v2543;
    v2545 = v2542 % v2543;
    v7 = v2540;
    r15 = v869;
    v10 = v2545;
    v11 = v870;
    v12 = (void *)v871;
    v13 = v872;
    v14 = v873;
    v15 = v874;
    v16 = v875;
    v17 = v868;
    v18 = (struct s_143de2550_61 *)v876;
    goto L_b953;
L_b952:
    v2546 = *(uint64_u *)v859;
    v2547 = v2546 - 8;
    *(uint64_u *)v859 = v2547;
    v2548 = *(uint32_u *)(v2546 - 16);
    v2549 = *(uint32_u *)v2547;
    v2544 = v2548 / v2549;
    v2550 = (uint32_t)(v2548 % v2549);
    v7 = v2546;
    r15 = v860;
    v10 = v2550;
    v11 = v861;
    v12 = (void *)v862;
    v13 = v863;
    v14 = v864;
    v15 = v865;
    v16 = v866;
    v17 = v859;
    v18 = (struct s_143de2550_61 *)v867;
L_b953:
    *(uint32_u *)(v7 - 16) = v2544;
    goto L_b1239;
L_b1034:
    v2551 = *(uint64_u *)v842;
    v2552 = v2551 - 8;
    *(uint64_u *)v842 = v2552;
    v2528 = *(float_u *)(v2551 - 16) * *(float_u *)v2552;
    v7 = v2551;
    r15 = v843;
    v10 = v2552;
    v11 = v844;
    v12 = (void *)v845;
    v13 = v846;
    v14 = v847;
    v15 = v848;
    v16 = v849;
    v17 = v842;
    v18 = (struct s_143de2550_61 *)v850;
    goto L_b1035;
L_b1011:
    *(uint32_u *)(v7 - 16) = v10;
    goto L_b1239;
L_b732:
    v825 = *(uint64_u *)(v246->f0x48_64 + 24);
L_b733:
    v2553 = v825 + ((uint64_t)*(uint8_t *)local_4e8 << 3);
    v2554 = *(uint32_u *)v2553;
    v2555 = v2554 - 1;
    *(uint32_u *)v2553 = v2555;
    v2556 = v246->f0x90_64;
    v823 = v2556 + 8;
    v246->f0x90_64 = v823;
    *(uint64_u *)v2556 = v2554;
    v815 = v2554;
    v817 = v2555;
    goto L_b1248;
L_b892:
    v822 = *(uint64_u *)v244;
    v815 = *(uint8_t *)local_4e8;
    v823 = *(uint64_u *)(v822 - 8);
    v2557 = v823 + v815;
    *(uint32_u *)v2557 = *(uint32_u *)v2557 - 1;
L_b893:
    *(uint64_u *)v244 = v822 - 8;
    goto L_b1248;
L_b776:
    v821 = *(uint64_u *)(v246->f0x48_64 + 16);
L_b777:
    v823 = *(uint8_t *)local_4e8;
    v2558 = v821 + (v823 << 3);
    *(uint32_u *)v2558 = *(uint32_u *)v2558 - 1;
L_b1248:
    v1378 = v814 + 3;
    v1379 = *(uint64_u *)v1378;
    v1380 = v814 + 1;
    goto L_b1252;
L_b761:
    v812 = *(uint64_u *)(v163->f0x48_64 + 16);
    v162 = v161;
L_b762:
    v2559 = v812 + ((uint64_t)*(uint8_t *)local_4e8 << 3);
    v2560 = *(uint32_u *)v2559;
    v2561 = v2560 + 1;
    *(uint32_u *)v2559 = v2561;
    v2562 = v163->f0x90_64;
    v160 = v2562 + 8;
    v163->f0x90_64 = v160;
    *(uint64_u *)v2562 = v2560;
    v159 = v2560;
    v154 = v2561;
    goto L_b835;
L_b831:
    v809 = *(uint64_u *)(v163->f0x48_64 + 24);
    v162 = v161;
L_b832:
    v160 = *(uint8_t *)local_4e8;
    v2563 = v809 + (v160 << 3);
    *(uint32_u *)v2563 = *(uint32_u *)v2563 + 1;
    goto L_b835;
L_b1032:
    v2564 = *(uint64_u *)v799;
    v2565 = v2564 - 8;
    *(uint64_u *)v799 = v2565;
    v789 = *(double_u *)(v2564 - 16) - *(double_u *)v2565;
    v7 = v2564;
    r15 = v800;
    v10 = v2565;
    v11 = v801;
    v12 = (void *)v802;
    v13 = v803;
    v14 = v804;
    v15 = v805;
    v16 = v806;
    v17 = v799;
    v18 = (struct s_143de2550_61 *)v807;
    goto L_b1033;
L_b770:
    v2566 = *(uint64_u *)v790;
    v2567 = v2566 - 8;
    *(uint64_u *)v790 = v2567;
    v2528 = *(float_u *)(v2566 - 16) - *(float_u *)v2567;
    v7 = v2566;
    r15 = v791;
    v10 = v2567;
    v11 = v792;
    v12 = (void *)v793;
    v13 = v794;
    v14 = v795;
    v15 = v796;
    v16 = v797;
    v17 = v790;
    v18 = (struct s_143de2550_61 *)v798;
    goto L_b1035;
L_b518:
    v2568 = *(uint64_u *)v17;
    v2569 = v2568 - 8;
    *(uint64_u *)v17 = v2569;
    v7 = *(uint64_u *)v2569;
    v2570 = v2568 - 16;
    *(uint64_u *)v2570 = *(uint64_u *)v2570 - v7;
    goto L_b1239;
L_b352:
    v2571 = *(uint64_u *)v17;
    v2572 = v2571 - 8;
    *(uint64_u *)v17 = v2572;
    v2573 = *(uint32_u *)v2572;
    v2574 = v2571 - 16;
    *(uint32_u *)v2574 = *(uint32_u *)v2574 - v2573;
    v7 = v2573;
    goto L_b1239;
L_b1033:
    *(double_u *)(v7 - 16) = v789;
    goto L_b1239;
L_b867:
    v2575 = *(uint64_u *)v772;
    v2576 = v2575 - 8;
    *(uint64_u *)v772 = v2576;
    v2528 = *(float_u *)(v2575 - 16) + *(float_u *)v2576;
    v7 = v2575;
    r15 = v773;
    v10 = v2576;
    v11 = v774;
    v12 = (void *)v775;
    v13 = v776;
    v14 = v777;
    v15 = v778;
    v16 = v779;
    v17 = v772;
    v18 = (struct s_143de2550_61 *)v780;
L_b1035:
    *(float_u *)(v7 - 16) = v2528;
    goto L_b1239;
L_b729:
    v2577 = *(uint64_u *)v17;
    v2578 = v2577 - 8;
    *(uint64_u *)v17 = v2578;
    v7 = *(uint64_u *)v2578;
    v2579 = v2577 - 16;
    *(uint64_u *)v2579 = *(uint64_u *)v2579 + v7;
    goto L_b1239;
L_b514:
    v2580 = *(uint64_u *)v17;
    v2581 = v2580 - 8;
    *(uint64_u *)v17 = v2581;
    v2582 = *(uint32_u *)v2581;
    v2583 = v2580 - 16;
    *(uint32_u *)v2583 = *(uint32_u *)v2583 + v2582;
    v7 = v2582;
    goto L_b1239;
L_b275:
    v2584 = *(uint64_u *)v17;
    v2585 = v2584 - 16;
    *(uint64_u *)v17 = v2585;
    v2586 = *(uint64_u *)v2585;
    v2587 = *(uint64_u *)(v2584 - 8);
    *(uint64_u *)v2586 = v2587;
    v2588 = *(uint64_u *)&g_14abce178;
    v13 = v2588 + 0x1fffff;
    v2589 = v2588 <= v2587;
    v2590 = ((uint64_t)v13 >= v2587) & v2589;
    if (v2590 != 1) {
        v7 = (v2587 & 0xffffffffffffff00) | v2590;
        v10 = (v2588 & 0xffffffffffffff00) | v2589;
        goto L_b1239;
    }
    v2591 = *(uint64_u *)&g_14abce1e8;
    v2592 = v2586 - v2591;
    v2593 = v2586 < v2591;
    v2594 = (v2592 > 0xffffff) | v2593;
    v10 = (v2588 & 0xffffffffffffff00) | v2594;
    if (v2594 != 0) {
        v7 = (v2587 & 0xffffffffffffff00) | v2593;
        goto L_b1239;
    }
    v7 = *(uint64_u *)&g_14abce1f8;
    *(uint8_t *)(v7 + (v2592 >> 9)) = 1;
    goto L_b1239;
L_b179:
    v2595 = *(uint64_u *)v17;
    v2596 = v2595 - 16;
    *(uint64_u *)v17 = v2596;
    v10 = *(uint64_u *)v2596;
    v7 = *(uint64_u *)(v2595 - 8);
    *(uint64_u *)v10 = v7;
    goto L_b1239;
L_b901:
    v2597 = *(uint64_u *)v17;
    v2598 = v2597 - 16;
    *(uint64_u *)v17 = v2598;
    v2599 = *(uint32_u *)(v2597 - 8);
    v7 = *(uint64_u *)v2598;
    *(uint32_u *)v7 = v2599;
    v10 = v2599;
    goto L_b1239;
L_b805:
    v2600 = *(uint64_u *)v17;
    v2601 = v2600 - 16;
    *(uint64_u *)v17 = v2601;
    v2602 = *(uint16_u *)(v2600 - 8);
    v7 = *(uint64_u *)v2601;
    *(uint16_u *)v7 = v2602;
    v10 = v2602;
    goto L_b1239;
L_b720:
    v2603 = *(uint64_u *)v17;
    v2604 = v2603 - 16;
    *(uint64_u *)v17 = v2604;
    v2605 = *(uint8_t *)(v2603 - 8);
    v7 = *(uint64_u *)v2604;
    *(uint8_t *)v7 = v2605;
    v10 = (v2604 & 0xffffffffffffff00) | v2605;
    goto L_b1239;
L_b956:
    *(uint32_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b320:
    *(uint64_u *)&local_4e8[8] = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v717 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v2606 = *(uint64_u *)v718 - 8;
    v2607 = *(uint64_u *)(local_518 + ((uint64_t)(*(uint32_u *)v2606 != 0) << 3) + 48);
    *(uint64_u *)v2606 = v2607;
    v1381 = v717 + 18;
    v2608 = *(uint64_u *)v1381;
    r15 = v717 + 16;
    v7 = v2607;
    v10 = v719;
    v11 = v720;
    v12 = (void *)v721;
    v13 = v722;
    v14 = v723;
    v15 = v724;
    v16 = v725;
    v17 = v718;
    v18 = (struct s_143de2550_61 *)v726;
    goto L_b757;
L_b318:
    v2609 = *(uint64_u *)v17 - 8;
    v2610 = *(uint32_u *)(local_518 + ((uint64_t)(*(uint32_u *)v2609 != 0) << 2) + 48);
    *(uint32_u *)v2609 = v2610;
    v1381 = v716 + 10;
    v1382 = *(uint64_u *)v1381;
    r15 = v716 + 8;
    v7 = v2610;
    goto L_b6;
L_b864:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 16;
    goto L_b1239;
L_b546:
    v13 = (v695 & 0xffffffffffffff00) | (uint8_t)v699;
    v7 = v692;
    r15 = v696;
    v10 = v694;
    v11 = v697;
    v12 = (void *)v688;
    v14 = v689;
    v15 = v690;
    v16 = v691;
    v17 = v687;
    v18 = (struct s_143de2550_61 *)v698;
    goto L_b1016;
L_b665:
    v13 = (v682 & 0xffffffffffffff00) | (uint8_t)v686;
    v7 = v679;
    r15 = v683;
    v10 = v681;
    v11 = v684;
    v12 = (void *)v675;
    v14 = v676;
    v15 = v677;
    v16 = v678;
    v17 = v674;
    v18 = (struct s_143de2550_61 *)v685;
    goto L_b1016;
L_b764:
    v700 = *(uint64_u *)v643;
    v2611 = v700 - 8;
    *(uint64_u *)v643 = v2611;
    v702 = !(*(double_u *)(v700 - 16) >= *(double_u *)v2611);
    v703 = 0;
    goto L_b861;
L_b860:
    v700 = *(uint64_u *)v643;
    v2612 = v700 - 8;
    *(uint64_u *)v643 = v2612;
    v702 = !(*(float_u *)(v700 - 16) >= *(float_u *)v2612);
    v703 = 0;
L_b861:
    v10 = (v703 & 0xffffffffffffff00) | (uint8_t)!v702;
    v7 = v700;
    r15 = v644;
    v11 = v645;
    v12 = (void *)v646;
    v13 = v647;
    v14 = v648;
    v15 = v649;
    v16 = v650;
    v17 = v643;
    v18 = (struct s_143de2550_61 *)v651;
    goto L_b1029;
L_b1008:
    v621 = *(uint64_u *)v616;
    v2613 = v621 - 8;
    *(uint64_u *)v616 = v2613;
    v627 = *(uint64_u *)(v621 - 16);
    v624 = v627 < *(uint64_u *)v2613;
    v625 = 0;
L_b1009:
    v13 = (v625 & 0xffffffffffffff00) | (uint8_t)!v624;
    v7 = v621;
    r15 = v626;
    v10 = v627;
    v11 = v628;
    v12 = (void *)v617;
    v14 = v618;
    v15 = v619;
    v16 = v620;
    v17 = v616;
    v18 = (struct s_143de2550_61 *)v629;
    goto L_b1016;
L_b457:
    v13 = (v638 & 0xffffffffffffff00) | (uint8_t)!v642;
    v7 = v635;
    r15 = v639;
    v10 = v637;
    v11 = v640;
    v12 = (void *)v631;
    v14 = v632;
    v15 = v633;
    v16 = v634;
    v17 = v630;
    v18 = (struct s_143de2550_61 *)v641;
    goto L_b1016;
L_b806:
    v503 = *(uint64_u *)v497;
    v2614 = v503 - 8;
    *(uint64_u *)v497 = v2614;
    v505 = -(int32_t)(*(float_u *)v2614 != *(float_u *)(v503 - 16));
    goto L_b807;
L_b1014:
    v594 = *(uint64_u *)v589;
    v2615 = v594 - 8;
    *(uint64_u *)v589 = v2615;
    v600 = *(uint64_u *)(v594 - 16);
    v597 = v600 == *(uint64_u *)v2615;
    v598 = 0;
L_b1015:
    v13 = (v598 & 0xffffffffffffff00) | (uint8_t)!v597;
    v7 = v594;
    r15 = v599;
    v10 = v600;
    v11 = v601;
    v12 = (void *)v590;
    v14 = v591;
    v15 = v592;
    v16 = v593;
    v17 = v589;
    v18 = (struct s_143de2550_61 *)v602;
    goto L_b1016;
L_b894:
    v573 = *(uint64_u *)v568;
    v2616 = v573 - 8;
    *(uint64_u *)v568 = v2616;
    v579 = *(uint64_u *)(v573 - 16);
    v576 = v579 < *(uint64_u *)v2616;
    v577 = 0;
L_b895:
    v13 = (v577 & 0xffffffffffffff00) | (uint8_t)v576;
    v7 = v573;
    r15 = v578;
    v10 = v579;
    v11 = v580;
    v12 = (void *)v569;
    v14 = v570;
    v15 = v571;
    v16 = v572;
    v17 = v568;
    v18 = (struct s_143de2550_61 *)v581;
    goto L_b1016;
L_b737:
    v582 = *(uint64_u *)v560;
    v2617 = v582 - 8;
    *(uint64_u *)v560 = v2617;
    v2618 = *(uint32_u *)(v582 - 16);
    v585 = 0;
    v584 = (uint32_t)v2618;
    v586 = v2618 < *(int32_u *)v2617;
L_b738:
    v13 = (v585 & 0xffffffffffffff00) | (uint8_t)v586;
    v7 = v582;
    r15 = v561;
    v10 = v584;
    v11 = v562;
    v12 = (void *)v563;
    v14 = v564;
    v15 = v565;
    v16 = v566;
    v17 = v560;
    v18 = (struct s_143de2550_61 *)v567;
    goto L_b1016;
L_b1020:
    v553 = *(uint64_u *)v547;
    v2619 = v553 - 8;
    *(uint64_u *)v547 = v2619;
    v555 = 0;
    v559 = !(*(double_u *)(v553 - 16) > *(double_u *)v2619);
L_b1021:
    v10 = (v555 & 0xffffffffffffff00) | (uint8_t)!v559;
    v7 = v553;
    r15 = v556;
    v11 = v557;
    v12 = (void *)v548;
    v13 = v549;
    v14 = v550;
    v15 = v551;
    v16 = v552;
    v17 = v547;
    v18 = (struct s_143de2550_61 *)v558;
    goto L_b1029;
L_b957:
    v514 = *(uint64_u *)v509;
    v2620 = v514 - 8;
    *(uint64_u *)v509 = v2620;
    v519 = *(uint64_u *)(v514 - 16);
    v517 = 0;
    v522 = v519 <= *(int64_u *)v2620;
    goto L_b958;
L_b640:
    v13 = (v531 & 0xffffffffffffff00) | (uint8_t)!v536;
    v7 = v528;
    r15 = v532;
    v10 = v533;
    v11 = v534;
    v12 = (void *)v524;
    v14 = v525;
    v15 = v526;
    v16 = v527;
    v17 = v523;
    v18 = (struct s_143de2550_61 *)v535;
    goto L_b1016;
L_b958:
    v13 = (v517 & 0xffffffffffffff00) | (uint8_t)!v522;
    v7 = v514;
    r15 = v518;
    v10 = v519;
    v11 = v520;
    v12 = (void *)v510;
    v14 = v511;
    v15 = v512;
    v16 = v513;
    v17 = v509;
    v18 = (struct s_143de2550_61 *)v521;
    goto L_b1016;
L_b1026:
    v503 = *(uint64_u *)v497;
    v2621 = v503 - 8;
    *(uint64_u *)v497 = v2621;
    v604 = (int64_t)-(int32_t)(*(double_u *)v2621 == *(double_u *)(v503 - 16));
L_b1027:
    goto L_b1028;
L_b807:
    v604 = v505;
L_b1028:
    v10 = v604 & 1;
    v7 = v503;
    r15 = v506;
    v11 = v507;
    v12 = (void *)v498;
    v13 = v499;
    v14 = v500;
    v15 = v501;
    v16 = v502;
    v17 = v497;
    v18 = (struct s_143de2550_61 *)v508;
L_b1029:
    *(uint64_u *)(v7 - 16) = v10;
    goto L_b1239;
L_b783:
    v488 = *(uint64_u *)v483;
    v2622 = v488 - 8;
    *(uint64_u *)v483 = v2622;
    v494 = *(uint64_u *)(v488 - 16);
    v491 = v494 == *(uint64_u *)v2622;
    v492 = 0;
L_b784:
    v13 = (v492 & 0xffffffffffffff00) | (uint8_t)v491;
    v7 = v488;
    r15 = v493;
    v10 = v494;
    v11 = v495;
    v12 = (void *)v484;
    v14 = v485;
    v15 = v486;
    v16 = v487;
    v17 = v483;
    v18 = (struct s_143de2550_61 *)v496;
L_b1016:
    *(uint64_u *)(v7 - 16) = v13;
    goto L_b1239;
L_b1022:
    v480 = *(uint64_u *)v471;
    v481 = *(uint32_u *)(v480 - 8) == 0;
    v482 = 0;
L_b1023:
    v10 = (v482 & 0xffffffffffffff00) | (uint8_t)!v481;
    v7 = v480;
    r15 = v472;
    v11 = v473;
    v12 = (void *)v474;
    v13 = v475;
    v14 = v476;
    v15 = v477;
    v16 = v478;
    v17 = v471;
    v18 = (struct s_143de2550_61 *)v479;
    goto L_b1024;
L_b868:
    v468 = *(uint64_u *)v459;
    v469 = *(uint32_u *)(v468 - 8) == 0;
    v470 = 0;
L_b869:
    v10 = (v470 & 0xffffffffffffff00) | (uint8_t)v469;
    v7 = v468;
    r15 = v460;
    v11 = v461;
    v12 = (void *)v462;
    v13 = v463;
    v14 = v464;
    v15 = v465;
    v16 = v466;
    v17 = v459;
    v18 = (struct s_143de2550_61 *)v467;
L_b1024:
    *(uint64_u *)(v7 - 8) = v10;
    goto L_b1239;
L_b819:
    v2623 = *(uint64_u *)v405;
    v2624 = v2623 - 16;
    *(uint64_u *)v405 = v2624;
    v414 = !(*(float_u *)(v2623 - 8) >= *(float_u *)v2624);
    goto L_b820;
L_b804:
    v2625 = *(uint64_u *)v439;
    v2626 = v2625 - 16;
    *(uint64_u *)v439 = v2626;
    v7 = *(int64_u *)v2626 <= *(int64_u *)(v2625 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
    v10 = v440;
    v11 = v441;
    v12 = (void *)v442;
    v13 = v443;
    v14 = v444;
    v15 = v445;
    v16 = v446;
    v17 = v439;
    v18 = (struct s_143de2550_61 *)v447;
    goto L_b961;
L_b354:
    v2627 = *(uint64_u *)v301;
    v2628 = v2627 - 16;
    *(uint64_u *)v301 = v2628;
    v2629 = *(uint32_u *)v2628;
    if (v2629 <= *(uint32_u *)(v2627 - 8)) {
        v303 = v2629;
    } else {
        v2630 = 4;
        v303 = v2629;
        goto L_b271;
    L_b821:
        v2627 = *(uint64_u *)v301;
        v2631 = v2627 - 16;
        *(uint64_u *)v301 = v2631;
        v2632 = *(uint32_u *)v2631;
        if (v2632 <= *(int32_u *)(v2627 - 8)) {
            v303 = (uint32_t)v2632;
            goto L_b270;
        }
        v2630 = 4;
        v303 = (uint32_t)v2632;
        goto L_b271;
    L_b885:
        v2633 = *(uint64_u *)v380;
        v2634 = v2633 - 16;
        *(uint64_u *)v380 = v2634;
        v391 = !(*(float_u *)(v2633 - 8) > *(float_u *)v2634);
        goto L_b886;
    L_b606:
        v2627 = *(uint64_u *)v301;
        v2635 = v2627 - 16;
        *(uint64_u *)v301 = v2635;
        v2636 = *(uint32_u *)v2635;
        if (v2636 < *(uint32_u *)(v2627 - 8)) {
            v303 = v2636;
            goto L_b270;
        }
        v2630 = 4;
        v303 = v2636;
        goto L_b271;
    L_b269:
        v2627 = *(uint64_u *)v301;
        v2637 = v2627 - 16;
        *(uint64_u *)v301 = v2637;
        v2638 = *(uint32_u *)v2637;
        if (v2638 < *(int32_u *)(v2627 - 8)) {
            v303 = (uint32_t)v2638;
            goto L_b270;
        }
        v2630 = 4;
        v303 = (uint32_t)v2638;
        goto L_b271;
    L_b803:
        v2639 = *(uint64_u *)v405;
        v2640 = v2639 - 16;
        *(uint64_u *)v405 = v2640;
        v414 = !(*(double_u *)v2640 >= *(double_u *)(v2639 - 8));
    L_b820:
        v7 = v414 ? 4 : (int64_t)*(int32_u *)local_4e8;
        v10 = v406;
        v11 = v415;
        v12 = (void *)v407;
        v13 = v408;
        v14 = v409;
        v15 = v410;
        v16 = v411;
        v17 = v405;
        v18 = (struct s_143de2550_61 *)v416;
        goto L_b961;
    L_b697:
        v2641 = *(uint64_u *)v396;
        v2642 = v2641 - 16;
        *(uint64_u *)v396 = v2642;
        v7 = *(int64_u *)v2642 >= *(int64_u *)(v2641 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v397;
        v11 = v398;
        v12 = (void *)v399;
        v13 = v400;
        v14 = v401;
        v15 = v402;
        v16 = v403;
        v17 = v396;
        v18 = (struct s_143de2550_61 *)v404;
        goto L_b961;
    L_b360:
        v2627 = *(uint64_u *)v301;
        v2643 = v2627 - 16;
        *(uint64_u *)v301 = v2643;
        v2644 = *(uint32_u *)v2643;
        if (v2644 >= *(uint32_u *)(v2627 - 8)) {
            v303 = v2644;
            goto L_b270;
        }
        v2630 = 4;
        v303 = v2644;
        goto L_b271;
    L_b1006:
        v2627 = *(uint64_u *)v301;
        v2645 = v2627 - 16;
        *(uint64_u *)v301 = v2645;
        v2646 = *(uint32_u *)v2645;
        if (v2646 >= *(int32_u *)(v2627 - 8)) {
            v303 = (uint32_t)v2646;
            goto L_b270;
        }
        v2630 = 4;
        v303 = (uint32_t)v2646;
        goto L_b271;
    L_b886:
        v7 = v391 ? 4 : (int64_t)*(int32_u *)local_4e8;
        v10 = v381;
        v11 = v389;
        v12 = (void *)v382;
        v13 = v383;
        v14 = v384;
        v15 = v385;
        v16 = v386;
        v17 = v380;
        v18 = (struct s_143de2550_61 *)v390;
        goto L_b961;
    L_b768:
        v2647 = *(uint64_u *)v371;
        v2648 = v2647 - 16;
        *(uint64_u *)v371 = v2648;
        v7 = *(int64_u *)v2648 > *(int64_u *)(v2647 - 8) ? (int64_t)*(int32_u *)local_4e8 : 4;
        v10 = v372;
        v11 = v373;
        v12 = (void *)v374;
        v13 = v375;
        v14 = v376;
        v15 = v377;
        v16 = v378;
        v17 = v371;
        v18 = (struct s_143de2550_61 *)v379;
        goto L_b961;
    L_b496:
        v2627 = *(uint64_u *)v301;
        v2649 = v2627 - 16;
        *(uint64_u *)v301 = v2649;
        v2650 = *(uint32_u *)v2649;
        if (v2650 > *(uint32_u *)(v2627 - 8)) {
            v303 = v2650;
            goto L_b270;
        }
        v2630 = 4;
        v303 = v2650;
        goto L_b271;
    L_b290:
        v2627 = *(uint64_u *)v301;
        v2651 = v2627 - 16;
        *(uint64_u *)v301 = v2651;
        v2652 = *(uint32_u *)v2651;
        if (v2652 > *(int32_u *)(v2627 - 8)) {
            v303 = (uint32_t)v2652;
            goto L_b270;
        }
        v2630 = 4;
        v303 = (uint32_t)v2652;
        goto L_b271;
    L_b740:
        v2653 = *(uint64_u *)v358;
        v2654 = v2653 - 16;
        *(uint64_u *)v358 = v2654;
        v2655 = *(float_u *)v2654;
        v2656 = *(float_u *)(v2653 - 8);
        v2657 = !f32_lessgreater(v2655, v2656);
        v2658 = f32_unordered(v2655, v2656);
        goto L_b960;
    L_b339:
        v2627 = *(uint64_u *)v301;
        v2659 = v2627 - 16;
        *(uint64_u *)v301 = v2659;
        v2660 = *(uint32_u *)v2659;
        if (v2660 != *(uint32_u *)(v2627 - 8)) {
            v303 = v2660;
            goto L_b270;
        }
        v2630 = 4;
        v303 = v2660;
        goto L_b271;
    L_b959:
        v2661 = *(uint64_u *)v358;
        v2662 = v2661 - 16;
        *(uint64_u *)v358 = v2662;
        v2663 = *(double_u *)v2662;
        v2664 = *(double_u *)(v2661 - 8);
        v2657 = !f64_lessgreater(v2663, v2664);
        v2658 = f64_unordered(v2663, v2664);
    L_b960:
        v2665 = *(int32_u *)local_4e8;
        v7 = v2658 ? v2665 : (v2657 ? 4 : v2665);
        v10 = v359;
        v11 = v360;
        v12 = (void *)v361;
        v13 = v362;
        v14 = v363;
        v15 = v364;
        v16 = v365;
        v17 = v358;
        v18 = (struct s_143de2550_61 *)v366;
        goto L_b961;
    L_b662:
        v2627 = *(uint64_u *)v301;
        v2666 = v2627 - 16;
        *(uint64_u *)v301 = v2666;
        v2667 = *(uint32_u *)v2666;
        if (v2667 == *(uint32_u *)(v2627 - 8)) {
            v303 = v2667;
            goto L_b270;
        }
        v2630 = 4;
        v303 = v2667;
        goto L_b271;
    L_b503:
        v369 = 4;
        v370 = *(int32_u *)local_4e8;
    L_b504:
        v7 = v342 ? v369 : v370;
        v10 = v335;
        v11 = v343;
        v12 = (void *)v336;
        v13 = v337;
        v14 = v338;
        v15 = v339;
        v16 = v340;
        v17 = v334;
        v18 = (struct s_143de2550_61 *)v344;
        goto L_b961;
    L_b699:
        v2668 = *(uint64_u *)v325 - 8;
        *(uint64_u *)v325 = v2668;
        v2669 = *(uint32_u *)v2668 == 0;
        v2670 = 1;
        v2671 = *(int8_t *)local_4e8;
        v7 = v2669 ? v2670 : v2671;
        v10 = v326;
        v11 = v327;
        v12 = (void *)v328;
        v13 = v329;
        v14 = v330;
        v15 = v331;
        v16 = v332;
        v17 = v325;
        v18 = (struct s_143de2550_61 *)v333;
        goto L_b961;
    L_b324:
        v2627 = *(uint64_u *)v301 - 8;
        *(uint64_u *)v301 = v2627;
        if (*(uint32_u *)v2627 != 0) goto L_b270;
        v2630 = 4;
        goto L_b271;
    L_b785:
        v2672 = *(uint64_u *)v311 - 8;
        *(uint64_u *)v311 = v2672;
        v319 = *(uint64_u *)v2672 == 0;
    L_b786:
        v320 = 4;
        v321 = *(int32_u *)local_4e8;
    L_b787:
        v7 = v319 ? v321 : v320;
        v10 = v312;
        v11 = v323;
        v12 = (void *)v313;
        v13 = v314;
        v14 = v315;
        v15 = v316;
        v16 = v317;
        v17 = v311;
        v18 = (struct s_143de2550_61 *)v324;
    L_b961:
        r15 = v322 + v7;
        v1381 = r15 + 2;
        v1382 = *(uint64_u *)v1381;
        goto L_b6;
    L_b902:
        v2627 = *(uint64_u *)v301 - 8;
        *(uint64_u *)v301 = v2627;
        if (*(uint32_u *)v2627 != 0) {
            v2630 = 4;
            goto L_b271;
        }
    }
L_b270:
    v2630 = *(uint32_u *)local_4e8;
L_b271:
    v2673 = v2630;
    v2674 = v302 + v2673;
    v1381 = v2674 + 2;
    r15 = v2674;
    v7 = v2627;
    v10 = v303;
    v11 = v304;
    v12 = (void *)v305;
    v13 = v306;
    v14 = v307;
    v15 = v308;
    v16 = v309;
    v17 = v301;
    v18 = (struct s_143de2550_61 *)v310;
L_b273:
    v1382 = *(uint64_u *)v1381;
    goto L_b6;
L_b548:
    v2675 = *(uint64_u *)v291 - 8;
    *(uint64_u *)v291 = v2675;
    v2676 = *(uint32_u *)v2675;
    if (v2676 >= *(uint32_u *)local_4e8) {
        v2677 = 8;
    } else {
        v293 = ((struct s_140146de0_35 *)(*(ptr_u *)&local_4e8[32]));
        v2677 = *(int32_u *)(*(uint32_u *)&local_4e8[4] + v293->f0xf0_64 + ((uint64_t)v2676 << 2));
    }
    v2678 = v292 + v2677;
    v1381 = v2678 + 2;
    r15 = v2678;
    v7 = v2677;
    v10 = (uint64_t)v293;
    v11 = v294;
    v12 = (void *)v295;
    v13 = v296;
    v14 = v297;
    v15 = v298;
    v16 = v299;
    v17 = v291;
    v18 = (struct s_143de2550_61 *)v300;
    v1382 = *(uint64_u *)v1381;
    goto L_b6;
L_b801:
    v290 = *(int32_u *)local_4e8;
    v10 = v274;
    v11 = v275;
    v12 = (void *)v276;
    v13 = v277;
    v14 = v278;
    v15 = v279;
    v16 = v280;
    v17 = v281;
    v18 = (struct s_143de2550_61 *)v282;
L_b802:
    r15 = v273 + v290;
    v1381 = r15 + 2;
    v1382 = *(uint64_u *)v1381;
    v7 = r15;
    goto L_b6;
L_b481:
    v2679 = *(uint64_u *)v265;
    v2680 = *(uint32_u *)(v2679 - 8);
    v2681 = v2679 - 16;
    v2682 = *(uint64_u *)v2681;
    if (v2680 >= *(uint32_u *)(v2682 + 8)) {
        v2683 = 0;
        v2684 = v2680;
    } else {
        v2684 = v2680 * *(uint32_u *)(v2682 + 16);
        v2683 = v2682 + v2684 + 40;
    }
    *(uint64_u *)v2681 = v2683;
    v17 = v265;
    r15 = v266;
    v7 = v2684;
    v10 = v2682;
    v11 = v267;
    v12 = (void *)v268;
    v13 = v2683;
    v14 = v269;
    v15 = v270;
    v16 = v271;
    v18 = (struct s_143de2550_61 *)v272;
    goto L_b1019;
L_b220:
    v2685 = *(uint64_u *)v256;
    v2686 = *(uint32_u *)(v2685 - 8);
    v2687 = v2685 - 16;
    v2688 = *(uint64_u *)v2687;
    if (v2686 < *(uint32_u *)(v2688 + 8)) {
        v2689 = v2686 * *(uint32_u *)(v2688 + 16);
        *(uint64_u *)v2687 = *(uint64_u *)(v2688 + v2689 + 40);
        v17 = v256;
        r15 = v257;
        v7 = v2687;
        v10 = v2689;
        v11 = v258;
        v12 = (void *)v259;
        v13 = v260;
        v14 = v261;
        v15 = v262;
        v16 = v263;
        v18 = (struct s_143de2550_61 *)v264;
        goto L_b1019;
    }
    v2690 = *(uint32_u *)(v2688 + 16);
    if (v2690 > 8) {
        memset(((void *)(v2687)), 0, (int64_t)(int32_t)v2690);
        v17 = v256;
        r15 = v257;
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v11 = v258;
        v12 = (void *)v259;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)v264;
        goto L_b1019;
    }
    *(uint64_u *)v2687 = 0;
    v17 = v256;
    r15 = v257;
    v7 = v2687;
    v10 = v2686;
    v11 = v258;
    v12 = (void *)v259;
    v13 = (int32_t)v2690;
    v14 = v261;
    v15 = v262;
    v16 = v263;
    v18 = (struct s_143de2550_61 *)v264;
    goto L_b1019;
L_b789:
    v2691 = ((struct s_143de2550_145 *)(*(ptr_u *)&local_4e8[32]));
    v2692 = *(uint32_u *)local_4e8;
    v2693 = (struct s_143de2550_146 *)v2691->f0x148_64;
    v2694 = v2691->f0x144_32;
    if (v2694 == 0) {
        v2695 = v2693;
    } else {
        v101 = v2694;
        v2695 = v2693;
        do {
            v2696 = v101 >> 1;
            v2697 = ((char *)((void *)v2695)) + ((v2696 + (v101 & 0xfffffffffffffffe)) << 3);
            v2698 = *(uint32_u *)(((char *)(v2697)) + 20);
            v101 = v2698 > v2692 ? v2696 : ~v2696 + v101;
            v2695 = (struct s_143de2550_146 *)(v2698 <= v2692 ? (uint64_t)v2697 + 24 : (uint64_t)v2695);
        } while ((int64_t)v101 > 0);
    }
    if ((uint64_t)v2695 == (uint64_t)v2693 + (uint64_t)v2694 * 24) {
        v2699 = NULL;
    } else {
        v2700 = v2692 - v2695->f0x10_32;
        v2699 = (struct s_143de2550_148 *)(*(uint64_u *)(v2695->f0x0_64 + 48) + ((v2700 << 7) + (v2700 << 3)));
        if ((int32_t)v2699->f0x6c_32 < 0) {
            v2701 = (((uint64_t)v2699 >> 33) ^ (uint64_t)v2699) * 0xff51afd7ed558ccd;
            v2702 = *(uint32_u *)&g_14aae3870 - 1;
            v2703 = ((v2701 >> 33) ^ v2701) * 0xc4ceb9fe1a85ec53;
            v2704 = *(uint64_u *)&g_14aae3878;
            v2705 = ((uint32_t)(v2703 >> 33) ^ (uint32_t)v2703) & v2702;
            v2706 = *(ptr_u *)(v2704 + (v2705 << 4));
            if (v2706 != NULL && v2706 != v2699) {
                do {
                    v2705 = (uint32_t)(((v2705 << 4) + (v2704 + 16) - v2704) >> 4) & v2702;
                    v2707 = *(ptr_u *)(v2704 + (v2705 << 4));
                } while (v2707 != NULL && v2707 != v2699);
            }
            v2699 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2704 + (v2705 << 4) + 8)));
        }
    }
    v2708 = ((uint64_t)(sub_1412d1d40(((struct s_140007210_32 *)(v2699)), 0)));
    v106 = *(uint64_u *)v99;
    *(uint64_u *)v106 = v2708;
    v100 = (void *)__clobbered_rdx;
    v102 = __clobbered_r8;
    v103 = __clobbered_r9;
    v104 = __clobbered_r10;
    v105 = __clobbered_r11;
    goto L_b795;
L_b508:
    v2709 = ((uint64_t)(sub_1412d1d40(((struct s_140007210_32 *)(sub_14121e850(46))), 0)));
    v2710 = *(uint64_u *)v251;
    *(uint64_u *)v2710 = v2709;
    v17 = v251;
    r15 = v252;
    v7 = v2710;
    v10 = __clobbered_rdx;
    v11 = v253;
    v12 = (void *)v254;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v18 = (struct s_143de2550_61 *)v255;
    goto L_b809;
L_b292:
    v2711 = *(uint64_u *)v248;
    v2712 = ((struct s_143de2550_90 *)(*(ptr_u *)&local_4e8[32]));
    *(uint64_u *)v248 = v2711 + 16;
    v2713 = *(uint8_t *)&local_4e8[4];
    v2714 = (uint64_t)v2713 << 3;
    v2715 = 16 - v2714;
    if (v2713 != 1) {
        v2716 = 0;
        do {
            v2717 = v2711 + v2716;
            *(uint64_u *)(v2717 + 8) = *(uint64_u *)(v2717 - 8);
            v2716 = v2716 - 8;
        } while (8 - v2714 != v2716);
    }
    v2718 = (struct s_143de2550_91 *)v2712->f0x148_64;
    v2719 = *(uint32_u *)local_4e8;
    v2720 = v2712->f0x144_32;
    if (v2720 == 0) {
        v2721 = v2718;
    } else {
        v2722 = v2720;
        v2721 = v2718;
        do {
            v2723 = v2722 >> 1;
            v2724 = ((char *)((void *)v2721)) + ((v2723 + (v2722 & 0xfffffffffffffffe)) << 3);
            v2725 = *(uint32_u *)(((char *)(v2724)) + 20);
            v2722 = v2725 > v2719 ? v2723 : ~v2723 + v2722;
            v2721 = (struct s_143de2550_91 *)(v2725 <= v2719 ? (uint64_t)v2724 + 24 : (uint64_t)v2721);
        } while ((int64_t)v2722 > 0);
    }
    if ((uint64_t)v2721 == (uint64_t)v2718 + (uint64_t)v2720 * 24) {
        v2726 = NULL;
    } else {
        v2727 = v2719 - v2721->f0x10_32;
        v2726 = (struct s_143de2550_93 *)(*(uint64_u *)(v2721->f0x0_64 + 48) + ((v2727 << 7) + (v2727 << 3)));
        if ((int32_t)v2726->f0x6c_32 < 0) {
            v2728 = (((uint64_t)v2726 >> 33) ^ (uint64_t)v2726) * 0xff51afd7ed558ccd;
            v2729 = *(uint32_u *)&g_14aae3870 - 1;
            v2730 = ((v2728 >> 33) ^ v2728) * 0xc4ceb9fe1a85ec53;
            v2731 = *(uint64_u *)&g_14aae3878;
            v2732 = ((uint32_t)(v2730 >> 33) ^ (uint32_t)v2730) & v2729;
            v2733 = *(ptr_u *)(v2731 + (v2732 << 4));
            if (v2733 != NULL && v2733 != v2726) {
                do {
                    v2732 = (uint32_t)(((v2732 << 4) + (v2731 + 16) - v2731) >> 4) & v2729;
                    v2734 = *(ptr_u *)(v2731 + (v2732 << 4));
                } while (v2734 != NULL && v2734 != v2726);
            }
            v2726 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2731 + (v2732 << 4) + 8)));
        }
    }
    sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(v2726)));
    v2735 = v2711 + v2715;
    *(uint64_u *)v2735 = *(uint64_u *)local_4b8;
    *(uint64_u *)(v2735 - 8) = *(uint64_u *)v2735;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v11 = v250;
    v12 = (void *)local_4b8;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v248;
    v18 = (struct s_143de2550_61 *)v2715;
    v1381 = v249 + 7;
    v1382 = *(uint64_u *)v1381;
    r15 = v249 + 5;
    goto L_b6;
L_b873:
    v2736 = ((struct s_143de2550_163 *)(*(ptr_u *)&local_4e8[32]));
    v2737 = *(uint32_u *)local_4e8;
    v2738 = (struct s_143de2550_164 *)v2736->f0x148_64;
    v2739 = v2736->f0x144_32;
    if (v2739 == 0) {
        v2740 = v2738;
    } else {
        v2741 = v2739;
        v2740 = v2738;
        do {
            v2742 = v2741 >> 1;
            v2743 = ((char *)((void *)v2740)) + ((v2742 + (v2741 & 0xfffffffffffffffe)) << 3);
            v2744 = *(uint32_u *)(((char *)(v2743)) + 20);
            v2741 = v2744 > v2737 ? v2742 : ~v2742 + v2741;
            v2740 = (struct s_143de2550_164 *)(v2744 <= v2737 ? (uint64_t)v2743 + 24 : (uint64_t)v2740);
        } while ((int64_t)v2741 > 0);
    }
    if ((uint64_t)v2740 == (uint64_t)v2738 + (uint64_t)v2739 * 24) {
        v2745 = NULL;
    } else {
        v2746 = v2737 - v2740->f0x10_32;
        v2745 = (struct s_143de2550_166 *)(*(uint64_u *)(v2740->f0x0_64 + 48) + ((v2746 << 7) + (v2746 << 3)));
        if ((int32_t)v2745->f0x6c_32 < 0) {
            v2747 = (((uint64_t)v2745 >> 33) ^ (uint64_t)v2745) * 0xff51afd7ed558ccd;
            v2748 = *(uint32_u *)&g_14aae3870 - 1;
            v2749 = ((v2747 >> 33) ^ v2747) * 0xc4ceb9fe1a85ec53;
            v2750 = *(uint64_u *)&g_14aae3878;
            v2751 = ((uint32_t)(v2749 >> 33) ^ (uint32_t)v2749) & v2748;
            v2752 = *(ptr_u *)(v2750 + (v2751 << 4));
            if (v2752 != NULL && v2752 != v2745) {
                do {
                    v2751 = (uint32_t)(((v2751 << 4) + (v2750 + 16) - v2750) >> 4) & v2748;
                    v2753 = *(ptr_u *)(v2750 + (v2751 << 4));
                } while (v2753 != NULL && v2753 != v2745);
            }
            v2745 = ((struct s_140064f50_34 *)(*(ptr_u *)(v2750 + (v2751 << 4) + 8)));
        }
    }
    sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(v2745)));
    v816 = *(ptr_u *)local_4b8;
    v815 = *(uint64_u *)v244;
    v2754 = *(uint16_u *)(*(uint64_u *)v816 + 112);
    if (v2754 == 0) {
        v823 = __clobbered_rcx;
        v817 = v2754;
        v818 = __clobbered_r9;
    } else {
        v2755 = (uint64_t)v2754 + 7;
        v823 = (uint64_t)v816 + 8;
        v2756 = (void *)(v815 - (v2755 & 0xfffffff8));
        v2757 = *(uint64_u *)&g_14abce1e8;
        v2758 = v823 < v2757;
        if (((v823 - v2757 > 0xffffff) | v2758) != 0) {
            if (v823 == (uint64_t)v2756) {
                v817 = v2754;
                v818 = (__clobbered_r9 & 0xffffffffffffff00) | v2758;
            } else {
                memmove(((void *)(v823)), v2756, v2754);
                v823 = __clobbered_rcx;
                v817 = __clobbered_r8;
                v818 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v823)), v2756, v2754);
            v823 = __clobbered_rcx;
            v817 = __clobbered_r8;
            v818 = __clobbered_r9;
        }
        v815 = ((1 - (uint64_t)(v2755 >> 3)) << 3) + *(uint64_u *)v244;
        *(uint64_u *)v244 = v815;
    }
    *(ptr_u *)(v815 - 8) = v816;
    v1379 = *(uint64_u *)(v245 + 6);
    v1380 = v245 + 4;
    v819 = __clobbered_r10;
    v820 = (void *)__clobbered_r11;
L_b1133:
    v1378 = v245 + 6;
L_b1252:
    r15 = v1378;
    v1924 = pshufb(v_mul16x8(v_zext8to16x8(v1379 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    v7 = v823;
    v10 = v815;
    v11 = v246;
    v12 = v816;
    v13 = v817;
    v14 = v818;
    v15 = v819;
    v16 = (uint64_t)v820;
    v17 = v244;
    v18 = (struct s_143de2550_61 *)v247;
L_b1253:
    *(uint64_u *)local_4e8 = v1924;
    goto L_b9;
L_b668:
    v2759 = *(uint8_t *)local_4e8;
    sub_1407cd470(local_4b8, ((struct s_1407cd470_1 *)(((char *)((void *)&g_14abc3cb0)) + (((uint32_t)v2759 << 7) + ((uint64_t)v2759 << 3)))));
    v19 = *(uint64_u *)local_4b8;
    v2760 = *(uint16_u *)(*(uint64_u *)v19 + 112);
    if (v2760 == 4) {
        v2761 = *(uint64_u *)v23;
        v2762 = *(uint32_u *)(v2761 - 8);
        *(uint32_u *)(v19 + 8) = v2762;
        v24 = v2762;
        v54 = (void *)__clobbered_rdx;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
    } else if (v2760 == 2) {
        v2761 = *(uint64_u *)v23;
        v2763 = *(uint16_u *)(v2761 - 8);
        *(uint16_u *)(v19 + 8) = v2763;
        v24 = v2763;
        v54 = (void *)__clobbered_rdx;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
    } else if (v2760 != 1) {
        v2764 = (uint64_t)v2760 + 7;
        v54 = (void *)(*(uint64_u *)v23 - (v2764 & 0xfffffff8));
        v24 = v19 + 8;
        v2765 = *(uint64_u *)&g_14abce1e8;
        v2766 = v24 < v2765;
        if (((v24 - v2765 > 0xffffff) | v2766) != 0) {
            if (v24 == (uint64_t)v54) {
                v50 = v2760;
                v20 = (__clobbered_r9 & 0xffffffffffffff00) | v2766;
            } else {
                memmove(((void *)(v24)), v54, v2760);
                v24 = __clobbered_rcx;
                v54 = (void *)__clobbered_rdx;
                v50 = __clobbered_r8;
                v20 = __clobbered_r9;
            }
        } else {
            sub_1453c7fe0(((void *)(v24)), v54, v2760);
            v24 = __clobbered_rcx;
            v54 = (void *)__clobbered_rdx;
            v50 = __clobbered_r8;
            v20 = __clobbered_r9;
        }
        v2761 = ((int64_t)(int32_t)(1 - (v2764 >> 3)) << 3) + *(uint64_u *)v23;
        *(uint64_u *)v23 = v2761;
    } else {
        *(uint8_t *)(v19 + 8) = *(uint8_t *)(*(uint64_u *)v23 - 8);
        v2761 = *(uint64_u *)v23;
        v24 = __clobbered_rcx;
        v54 = (void *)__clobbered_rdx;
        v50 = __clobbered_r8;
        v20 = __clobbered_r9;
    }
    *(uint64_u *)(v2761 - 8) = v19;
    v21 = __clobbered_r10;
    v22 = __clobbered_r11;
    goto L_b4;
L_b448:
    v2767 = *(uint64_u *)v17;
    v2768 = *(uint32_u *)(v2767 - 16);
    v2769 = *(uint64_u *)(v2767 - 24);
    if (v2768 >= *(uint32_u *)(v2769 + 8)) {
        v7 = v2769;
        v10 = v2768;
        v14 = v241;
        v15 = v242;
        v16 = v243;
    } else {
        sub_1453c7f30(((struct s_14079a8e0_32 *)(v2769)), v2768, ((void *)(v2767 - 8)));
        v2767 = *(uint64_u *)v17;
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
    }
    v13 = v2767 - 24;
    *(uint64_u *)v17 = v13;
    goto L_b1239;
L_b282:
    v2770 = *(uint8_t *)local_4e8;
    v2771 = *(uint32_u *)(*(uint64_u *)v152 - 8);
    v2772 = ((uint64_t)(sub_140aeb590(v2771, v2771, ((struct s_1408f6da0_32 *)(((char *)((void *)&g_14abc3cb0)) + (((uint32_t)v2770 << 7) + ((uint64_t)v2770 << 3)))))));
    v160 = *(uint64_u *)v152;
    *(uint64_u *)(v160 - 8) = v2772;
    v162 = v161;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b835;
L_b908:
    v227 = (struct s_143de2550_33 *)v237->f0x48_64;
    v2773 = v237->f0x90_64;
    v2774 = *(uint8_t *)local_4e8;
    v226 = v227->f0x10_64;
    v2775 = (uint64_t)v2774 << 3;
    v230 = v226 + v2775;
    if (v2773 != v230) {
        if (v2774 == 0) {
            v2776 = v2773;
            v2777 = v230;
        } else {
            v2778 = 0;
            do {
                v2779 = v2778 << 3;
                v2777 = *(uint64_u *)(v2773 - v2775 + v2779);
                *(uint64_u *)(v226 + v2779) = v2777;
                v2778 = v2778 + 1;
            } while (v2774 != v2778);
            v2776 = v237->f0x90_64;
            v227 = (struct s_143de2550_33 *)v237->f0x48_64;
        }
        *(uint64_u *)v238 = v2776 - ((int64_t)(v2773 - v230) >> 3 << 3);
        v230 = v2777;
    }
    v237->f0x70_64 = v227->f0x20_64;
    v2780 = (uint64_t)v227 == v237->f0x50_64;
    v237->f0x48_64 = (uint64_t)v227 - 56;
    v11 = v237;
    v12 = (void *)v239;
    v229 = v2774;
    v17 = v238;
    v18 = (struct s_143de2550_61 *)v240;
    goto L_b915;
L_b766:
    *(uint64_u *)*(uint64_u *)(v235->f0x48_64 + 16) = *(uint64_u *)(v235->f0x90_64 - 8);
    v233 = (struct s_143de2550_33 *)v235->f0x48_64;
    v234 = v233->f0x10_64 + 8;
L_b767:
    v235->f0x90_64 = v234;
    v235->f0x70_64 = v233->f0x20_64;
    v2780 = (uint64_t)v233 == v235->f0x50_64;
    v235->f0x48_64 = (uint64_t)v233 - 56;
    v11 = v235;
    v12 = (void *)v228;
    v17 = v232;
    v18 = (struct s_143de2550_61 *)v236;
L_b915:
    v2781 = *(uint64_t __seg_gs *)0x58;
    v2782 = *(uint8_t *)(*(uint64_u *)(v2781 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (!v2780) {
        if (v2782 == 0) {
            sub_1455db994();
            v226 = __clobbered_r9;
            v2781 = __clobbered_rcx;
            v227 = (struct s_143de2550_33 *)__clobbered_rdx;
            v229 = __clobbered_r8;
            v230 = __clobbered_r10;
            v231 = __clobbered_r11;
        }
        v2783 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
        if (v2783 == 0) {
            v7 = v2781;
            v10 = (uint64_t)v227;
            v13 = v229;
            v14 = v226;
            v15 = v230;
            v16 = v231;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2784 = *(uint64_t __seg_gs *)0x58;
                v2785 = *(uint32_u *)&g_146e08b2c;
                v2786 = *(uint64_u *)v2784;
                v229 = *(int32_u *)(v2786 + 3888);
                v2787 = *(uint8_t *)(*(uint64_u *)(v2784 + (v2785 << 3)) + 8);
                *(uint64_u *)(v2786 + (v229 << 3) + 2856) = 0;
                if (v2787 != 0) {
                    v2788 = (v2785 & 0xffffffffffffff00) | v2787;
                    v226 = __clobbered_r9;
                    v230 = __clobbered_r10;
                    v231 = __clobbered_r11;
                } else {
                    sub_1455db994();
                    v2789 = *(uint64_t __seg_gs *)0x58;
                    v2788 = (v2789 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v2789 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v226 = __clobbered_r9;
                    v229 = __clobbered_r8;
                    v230 = __clobbered_r10;
                    v231 = __clobbered_r11;
                }
            } else {
                v2790 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)(v2790 + ((int64_t)v2783 << 3) + 2856) = 0;
                v2788 = (v2790 & 0xffffffffffffff00) | 1;
            }
            v2791 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892);
            if (v2791 == 0) {
                if ((uint8_t)v2788 == 0) {
                    sub_1455db994();
                    v2788 = __clobbered_rcx;
                    v229 = __clobbered_r8;
                    v226 = __clobbered_r9;
                    v230 = __clobbered_r10;
                    v231 = __clobbered_r11;
                }
                v2792 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888;
            } else {
                if ((uint8_t)v2788 != 0) {
                    v2793 = v2791;
                    v2792 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                    goto L_b930;
                }
                sub_1455db994();
                v2792 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                v2788 = __clobbered_rcx;
                v229 = __clobbered_r8;
                v226 = __clobbered_r9;
                v230 = __clobbered_r10;
                v231 = __clobbered_r11;
            }
            v2793 = *(uint32_u *)v2792;
        L_b930:
            *(uint32_u *)v2792 = v2793 - 1;
            v7 = v2788;
            v10 = v2792;
            v13 = v229;
            v14 = v226;
            v15 = v230;
            v16 = v231;
        }
        v2794 = (struct s_143de2550_33 *)v11->f0x48_64;
        r15 = v2794->f0x0_64;
        prefetch_t0((uint64_t)local_4e8);
        *(uint64_u *)&local_4e8[32] = v2794->f0x8_64;
        goto L_b1239;
    }
    if (v2782 == 0) {
        sub_1455db994();
    }
    v2795 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888);
    if (v2795 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2796 = *(uint64_t __seg_gs *)0x58;
            v2797 = *(uint64_u *)v2796;
            v2798 = *(uint8_t *)(*(uint64_u *)(v2796 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(v2797 + ((int64_t)*(int32_u *)(v2797 + 3888) << 3) + 2856) = 0;
            if (v2798 == 0) {
                sub_1455db994();
                v2799 = *(uint64_t __seg_gs *)0x58;
                v2800 = *(uint8_t *)(*(uint64_u *)(v2799 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
                goto L_b939;
            }
        } else {
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v2795 << 3) + 2856) = 0;
        }
        v2800 = 0;
    L_b939:
        v2801 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892);
        if (v2801 == 0) {
            if (v2800 != 0) {
                sub_1455db994();
            }
            v2802 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3888;
        } else {
            if (v2800 == 0) {
                v2803 = v2801;
                v2802 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
                goto L_b947;
            }
            sub_1455db994();
            v2802 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3892;
        }
        v2803 = *(uint32_u *)v2802;
    L_b947:
        *(uint32_u *)v2802 = v2803 - 1;
    }
    v11->f0x10_8 = 2;
    ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
    return __regs(  rax,   xmm0);
L_b225:
    if ((uint32_t)v9 != 141) {
        v2804 = *(uint8_t *)local_4e8;
        v2805 = 2;
        v7 = (uint64_t)&local_4e8[1];
        v13 = v221;
        v10 = ((uint32_t)v2804 << 7) + ((uint64_t)v2804 << 3) + (uint64_t)&g_14abc3cb0;
        v12 = (void *)v222;
        v15 = v223;
        v16 = (uint64_t)v224;
    } else {
        v2806 = ((struct s_143de2550_79 *)(*(ptr_u *)&local_4e8[32]));
        v2807 = *(uint32_u *)local_4e8;
        v2808 = (struct s_143de2550_80 *)v2806->f0x148_64;
        v2809 = v2806->f0x144_32;
        if (v2809 == 0) {
            v2810 = v2808;
        } else {
            v222 = v2809;
            v2810 = v2808;
            do {
                v223 = v222 >> 1;
                v2811 = ((char *)((void *)v2810)) + ((v223 + (v222 & 0xfffffffffffffffe)) << 3);
                v224 = ((struct s_143de2550_80 *)(((char *)(v2811)) + 24));
                v2812 = *(uint32_u *)(((char *)(v2811)) + 20);
                v222 = v2812 > v2807 ? v223 : ~v223 + v222;
                v2810 = v2812 <= v2807 ? v224 : v2810;
            } while ((int64_t)v222 > 0);
        }
        if ((uint64_t)v2810 == (uint64_t)v2808 + (uint64_t)v2809 * 24) {
            v2813 = NULL;
        } else {
            v2814 = v2807 - v2810->f0x10_32;
            v2810 = ((struct s_143de2550_80 *)(*(ptr_u *)(v2810->f0x0_64 + 48)));
            v2813 = ((struct s_1407c6060_32 *)(((char *)((void *)v2810)) + ((v2814 << 7) + (v2814 << 3))));
            if ((int32_t)v2813->f0x6c_32 < 0) {
                v2815 = (((uint64_t)v2813 >> 33) ^ (uint64_t)v2813) * 0xff51afd7ed558ccd;
                v2816 = *(uint32_u *)&g_14aae3870 - 1;
                v2817 = ((v2815 >> 33) ^ v2815) * 0xc4ceb9fe1a85ec53;
                v2810 = ((struct s_143de2550_80 *)(*(ptr_u *)&g_14aae3878));
                v2818 = ((uint32_t)(v2817 >> 33) ^ (uint32_t)v2817) & v2816;
                v223 = *(uint64_u *)(((char *)((void *)v2810)) + (v2818 << 4));
                if (v223 != 0 && v223 != (uint64_t)v2813) {
                    v223 = (uint64_t)&v2810->f0x10_32;
                    do {
                        v2818 = (uint32_t)(((v2818 << 4) + v223 - (uint64_t)v2810) >> 4) & v2816;
                        v224 = ((struct s_143de2550_80 *)(*(ptr_u *)(((char *)((void *)v2810)) + (v2818 << 4))));
                    } while (v224 != NULL && (void *)v224 != v2813);
                }
                v2813 = ((struct s_1407c6060_32 *)(*(ptr_u *)(((char *)((void *)v2810)) + (v2818 << 4) + 8)));
            }
        }
        v2805 = 5;
        v7 = (uint64_t)&local_4e8[4];
        v13 = (uint64_t)v2810;
        v10 = (uint64_t)v2813;
        v12 = (void *)v222;
        v15 = v223;
        v16 = (uint64_t)v224;
    }
    r15 = v220 + v2805;
    v2819 = *(uint64_u *)v17 - 8;
    v14 = *(uint64_u *)v2819;
    if (v14 == 0) goto L_b1239;
    v2820 = *(uint64_u *)v14;
    v2821 = *(uint32_u *)(v2820 + 28);
    if ((*(uint8_t *)v7 & 2) != 0) {
        if (v2821 != 0x80000014) {
            v7 = v2820;
            v15 = v2821;
            *(uint64_u *)v2819 = 0;
            goto L_b1239;
        }
        v7 = *(uint64_u *)(v14 + 32);
        if ((uint64_t)v10 == v7) {
            v15 = v2821;
            goto L_b1239;
        }
        v2820 = v7;
        v2822 = NULL;
    } else {
        if (v2821 != 0x80000014) {
            v13 = 0;
        } else {
            v13 = *(uint64_u *)(v14 + 32);
        }
        if ((uint64_t)v10 == v2820) {
            v7 = v2820;
            v15 = v2821;
            goto L_b1239;
        }
        v2822 = (struct s_1453d3ce0_2 *)(uint64_t)v13;
    }
    if ((uint32_t)sub_1453d3ce0(((struct s_14082fee0_0 *)(v2820)), ((struct s_1407c6060_32 *)(v10)), v2822) != -1) {
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        goto L_b1239;
    }
    v2823 = *(uint64_u *)v17 - 8;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    *(uint64_u *)v2823 = 0;
    goto L_b1239;
L_b963:
    v2824 = (struct s_143de2550_33 *)v215->f0x48_64;
    v2825 = *(uint16_u *)local_4e8;
    v2826 = *(uint16_u *)&local_4e8[2];
    v2827 = v216 - 2;
    v2828 = (struct s_143de2550_174 *)v2824->f0x30_64;
    if (v2828 == NULL) {
        v2829 = *(uint64_u *)v217;
        if (((v2825 != 0) & (v2826 != 0)) == 0) {
            v2830 = -(uint64_t)v2825;
        } else {
            v2831 = (uint64_t)v2826 << 3;
            v2832 = 0;
            do {
                *(uint64_u *)(v2829 + v2831 - 8 + v2832) = *(uint64_u *)(v2829 + v2832 - 8);
                v2832 = v2832 - 8;
            } while (-((uint64_t)v2825 << 3) != v2832);
            v2829 = v2831 + v215->f0x90_64;
            v215->f0x90_64 = v2829;
            v2830 = -(uint64_t)v2825;
            v2824 = (struct s_143de2550_33 *)v215->f0x48_64;
        }
        v2828 = ((struct s_143de2550_174 *)(*(ptr_u *)(v2829 + (v2830 << 3))));
        v2824->f0x30_64 = (uint64_t)v2828;
        v2824->f0x2c_32 = 0;
    } else {
        v2829 = *(uint64_u *)v217 - ((uint64_t)v2826 << 3);
        *(uint64_u *)v217 = v2829;
        v2830 = -(uint64_t)v2825;
    }
    v2833 = v2830 << 3;
    v2834 = (void *)(v2829 + v2833);
    *(ptr_u *)local_4b8 = v2828;
    v2835 = v2829 - ((uint32_t)(v2826 + (uint64_t)v2825) << 3);
    v2836 = *(uint64_u *)&g_14abce178;
    if (((v2836 + 0x1fffff >= (uint64_t)v2828) & (v2836 <= (uint64_t)v2828)) == 1) {
        v2837 = *(uint64_u *)&g_14abce1e8;
        v2838 = (uint64_t)local_4b8 - v2837;
        v2839 = (v2838 > 0xffffff) | ((uint64_t)local_4b8 < v2837);
        v218 = (v218 & 0xffffffffffffff00) | v2839;
        if (v2839 == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v2838 >> 9)) = 1;
            v2828 = ((struct s_143de2550_174 *)(*(ptr_u *)local_4b8));
        }
    }
    v2840 = v2824->f0x2c_32;
    v2841 = ((struct s_143de2550_174 *)(v2828 != NULL ? ((char *)((void *)v2828)) + 8 : ((char *)(v2828))));
    v2842 = (struct s_143de2550_175 *)v2841->f0x8_64;
    if (v2842 == NULL) {
        if (v2840 == 0) {
            v2843 = 0;
            v2844 = ((struct s_143de2550_174 *)(((char *)((void *)v2828)) + 8));
            goto L_b985;
        }
        v2842 = NULL;
    } else if (v2840 < (int32_t)v2842->f0x8_32) {
        v2845 = ((struct s_143de2550_174 *)(*(ptr_u *)(((char *)((void *)v2842)) + v2840 * v2842->f0x10_32 + 40)));
        *(ptr_u *)v2834 = v2845;
        *(ptr_u *)local_480 = v2845;
        v2846 = *(uint64_u *)&g_14abce178;
        if (((v2846 + 0x1fffff >= (uint64_t)v2845) & (v2846 <= (uint64_t)v2845)) == 1) {
            v2847 = *(uint64_u *)&g_14abce1e8;
            v2848 = (uint64_t)local_480 - v2847;
            if (((v2848 > 0xffffff) | ((uint64_t)local_480 < v2847)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v2848 >> 9)) = 1;
                v2845 = ((struct s_143de2550_174 *)(*(ptr_u *)local_480));
            }
        }
        v2843 = v2824->f0x2c_32;
        v2844 = v2845 == NULL ? v2845 : ((struct s_143de2550_174 *)(((char *)((void *)v2845)) + 8));
        goto L_b985;
    }
    v2841->f0x28_32 = v2841->f0x28_32 | 0xfffffffe;
    v2849 = *(ptr_u *)&local_4b8[16];
    if (v2826 == 0) {
        v2850 = (uint32_t)v2840;
    } else {
        memcpy(((void *)(v2835)), ((void *)(*(uint64_u *)v2849)), (uint32_t)v2826 << 3);
        v2850 = __clobbered_r9;
        v2835 = __clobbered_rcx;
        v2841 = (struct s_143de2550_174 *)__clobbered_rdx;
        v2842 = (struct s_143de2550_175 *)__clobbered_r8;
        v218 = __clobbered_r10;
        v219 = __clobbered_r11;
    }
    *(uint64_u *)(v215->f0x48_64 + 48) = 0;
    if (v215->f0x10_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
        return __regs(  rax,   xmm0);
    }
    *(uint64_u *)v2849 = *(uint64_u *)v2849 + v2833;
    v1381 = v216 + 6;
    v2419 = *(uint64_u *)v1381;
    r15 = v216 + 4;
    v7 = v2835;
    v10 = (uint64_t)v2841;
    v11 = v215;
    v12 = (void *)v2827;
    v13 = (uint64_t)v2842;
    v14 = v2850;
    v15 = v218;
    v16 = v219;
    v17 = v2849;
    v18 = (struct s_143de2550_61 *)v2834;
    goto L_b1074;
L_b985:
    v2841->f0x28_32 = (v2841->f0x28_32 & 1) + (v2843 << 1);
    v2824->f0x2c_32 = v2824->f0x2c_32 + 1;
    v2851 = v2844->f0x20_64;
    if (v2851 == 0) {
        v2852 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
        v2853 = (uint32_t)v2825 - 1;
        v2834 = ((char *)(v2834)) + 8;
    } else {
        v2854 = v2844->f0x14_32;
        v2852 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
        if ((int32_t)v2854 < 0) {
            v2855 = v2844->f0x10_32;
            if ((v2855 >> 30) & 1) {
                v2856 = (struct s_143de2550_179 *)sub_1455c6b00(v2855);
                v2852 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
            } else {
                v2857 = (v2855 >> 16) & 0x3fff;
                v2856 = (struct s_143de2550_179 *)(((uint32_t)(uint16_t)v2855 << 5) + *(uint64_u *)(g_14abc3cd8 + ((v2857 << 7) + ((uint64_t)v2857 << 3))));
            }
            if ((v2856->f0x10_8 & 0x40) != 0) {
                v2851 = v2851 + 8;
            }
        } else if (v2854 >= 0x40000000) {
            v2851 = v2851 + 8;
        }
        *(uint64_u *)v2834 = v2851;
        v2853 = v2825;
    }
    *(uint64_u *)v215->f0x48_64 = v2827;
    v2858 = v2827 - v2852->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2859 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2859 + ((int64_t)*(int32_u *)(v2859 + 3888) << 3) + 2860) = v2858;
    if ((int32_t)v2844->f0x14_32 < 0) {
        v2860 = (uint64_t)v2826 << 3;
        memcpy(((void *)(v215->f0x90_64 + v2860)), v2834, (uint64_t)v2853 << 3);
        v2861 = v215->f0x90_64;
        v2862 = v2860 + v2861;
        v215->f0x90_64 = v2861 + ((uint64_t)(v2826 + v2853) << 3);
        sub_143de2250(v215, v2844->f0x10_32, ((void *)(v2862)), ((void *)(v2861)), 0xffffffff);
        v215->f0x90_64 = v215->f0x90_64 + v2833;
    } else {
        if (v215->f0x48_64 + 56 >= v215->f0x58_64) {
            __trap("bp");
        }
        v2862 = (uint64_t)v2853 << 3;
        memcpy(((void *)(v215->f0x90_64)), v2834, v2862);
        v215->f0x90_64 = v215->f0x90_64 + v2862;
        v2863 = (struct s_143de2550_178 *)v2844->f0x18_64;
        v2864 = v2844->f0x10_32;
        prefetch_t0(v2863->f0xe8_64 + v2864);
        sub_143de2390(v215, v2863, v2864);
        *(uint64_u *)&local_4e8[32] = v2844->f0x18_64;
    }
    v2865 = (struct s_143de2550_33 *)v215->f0x48_64;
    v11 = v215;
    v12 = (void *)v2862;
    v17 = *(ptr_u *)&local_4b8[16];
    v18 = (struct s_143de2550_61 *)v2834;
    r15 = v2865->f0x0_64;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b1074:
    v1383 = v2419 ^ 0xf2e3d0c1b6a79485;
    goto L_b7;
L_b847:
    v2866 = *(uint8_t *)&local_4e8[4];
    v2867 = *(uint8_t *)&local_4e8[5];
    v2868 = *(uint32_u *)local_4e8;
    v2869 = v213 - 2;
    *(uint32_u *)&local_470[16] = v2866;
    v2870 = *(uint64_u *)v214;
    v2871 = -(uint64_t)v2866;
    v2872 = v2867 != 0;
    *(uint64_u *)local_470 = v2870 - ((uint64_t)v2866 << 3);
    *(uint32_u *)&local_470[20] = v2867;
    v2873 = v2868 + *(uint64_u *)&g_1498c1810;
    v2874 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    *(uint64_u *)&local_470[8] = v2872 ? v2870 : 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2874 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2875 = *(uint64_u *)&local_499[9] + ((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_499[17] + 0x3988) << 2);
    *(uint32_u *)v2875 = *(uint32_u *)v2875 + 1;
    *(uint64_u *)v11->f0x48_64 = v2869;
    v2876 = v2869 - v2874->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2877 = *(uint64_t __seg_gs *)0x58;
    v2878 = *(uint64_u *)v2877;
    *(uint32_u *)(v2878 + ((int64_t)*(int32_u *)(v2878 + 3888) << 3) + 2860) = v2876;
    ((fn_t)v2873)(local_470);
    if (*(uint8_t *)(*(uint64_u *)(v2877 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2879 = *(uint64_u *)&local_499[9];
    v17 = *(ptr_u *)&local_4b8[16];
    v2880 = (void *)(v2879 + ((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_499[17] + 0x3988) << 2));
    *(uint32_u *)v2880 = *(uint32_u *)v2880 - 1;
    if (v11->f0x10_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
        return __regs(  rax,   xmm0);
    }
    v2881 = ((uint64_t)*(uint32_u *)&local_470[20] << 3) + *(uint64_u *)v17;
    v2882 = (v2866 != 0) & v2872;
    *(uint64_u *)v17 = v2881;
    if (v2882 != 1) {
        v7 = (v2879 & 0xffffffffffffff00) | (uint8_t)v2872;
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | v2882;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v18 = (struct s_143de2550_61 *)(uint64_t)v2866;
    } else if (v2867 != 1) {
        v2883 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v2884 = (uint64_t)v2867 + 0x1fffffffffffffff;
        v2885 = (void *)(v2881 - ((uint64_t)v2867 << 3));
        v2886 = (uint64_t)v2885 + (v2871 << 3);
        v2887 = v2884 & 0x1fffffffffffffff;
        v2888 = v2887 - ((uint32_t)v2884 & 3) + 4;
        v2889 = 0;
        do {
            v2890 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v2889), zext256_64(v2889), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_64(v2887), zext256_64(v2887), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v2883, v2883));
            __unknown("unlifted vpmaskmovq mem=read",   v2885,   v2889,   trunc128_256(v2890),   extract128_256(v2890, 128),   &v2891,   &v2892);
            __unknown("unlifted vpmaskmovq mem=rw",   v2886,   v2889,   trunc128_256(v2890),   v2892,   extract128_256(v2890, 128),   v2891);
            v2889 = v2889 + 4;
        } while (v2888 != v2889);
        v7 = v2886;
        v10 = v2888;
        v13 = v2889;
        v14 = 0x1fffffffffffffff;
        v18 = (struct s_143de2550_61 *)(uint64_t)v2866;
    } else {
        v2893 = *(uint64_u *)(v2881 - 8);
        v2894 = ~(uint32_t)v2866;
        *(uint64_u *)(v2881 + ((int64_t)v2894 << 3)) = v2893;
        v7 = v2894;
        v10 = v2893;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v18 = (struct s_143de2550_61 *)(uint64_t)(uint32_t)v2894;
    }
    v12 = (void *)(v2871 << 3);
    *(ptr_u *)v17 = ((char *)(v12)) + *(uint64_u *)v17;
    v1381 = v213 + 8;
    v1382 = *(uint64_u *)v1381;
    r15 = v213 + 6;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b778:
    v2895 = *(uint16_u *)local_4e8;
    v2896 = (uint32_t)v2895 >> 8;
    v2897 = *(uint8_t *)(*(uint64_u *)(g_14abc3cd8 + ((v2896 << 7) + ((uint64_t)v2896 << 3))) + ((uint32_t)(uint8_t)v2895 << 5) + 21);
    v2898 = sub_143de2250(v11, (((uint32_t)v2895 << 8) | v2895) & 0xff00ff, ((void *)(v11->f0x90_64 - (v2897 << 3))), local_458, 0xffffffff);
    if (v11->f0x10_8 != 1) {
        ((void (*)(FD_ANYARGS))sub_140671b00)(  &xmm0,   &rax);
        return __regs(  rax,   xmm0);
    }
    v12 = (void *)(-v2897 << 3);
    *(ptr_u *)v17 = ((char *)(v12)) + *(uint64_u *)v17;
    if ((uint32_t)v2898 == 0) {
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
    } else {
        v2899 = 0;
        do {
            v2900 = *(uint64_u *)v17;
            *(uint64_u *)v17 = v2900 + 8;
            v2901 = *(uint64_u *)(local_518 + (v2899 << 3) + 192);
            v2899 = v2899 + 1;
            *(uint64_u *)v2900 = v2901;
        } while ((uint32_t)v2898 != v2899);
        v7 = v2899;
        v10 = v2900;
        v13 = v2901;
    }
    v1381 = v212 + 4;
    v1383 = *(uint64_u *)v1381 ^ 0xf2e3d0c1b6a79485;
    r15 = v212 + 2;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b7;
L_b580:
    v2902 = *(uint8_t *)local_4e8;
    v2903 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    if (v9 == 137) {
        v2904 = 3;
        v2905 = (uint32_t)*(uint8_t *)&local_4e8[1] | 0x80000000;
        v2906 = *(uint8_t *)&local_4e8[2];
    } else if ((uint32_t)v9 == 136) {
        v2904 = 4;
        v2905 = *(uint16_u *)&local_4e8[1];
        v2906 = *(uint8_t *)&local_4e8[3];
    } else if ((uint32_t)v9 != 135) {
        v2904 = 7;
        v2905 = *(uint32_u *)&local_4e8[1];
        v2906 = *(uint16_u *)&local_4e8[5];
    } else {
        v2904 = 6;
        v2905 = *(uint32_u *)&local_4e8[1];
        v2906 = *(uint8_t *)&local_4e8[5];
    }
    v2907 = ((struct s_143de2550_123 *)(*(ptr_u *)&local_4e8[40]));
    r15 = v211 + v2904;
    v12 = (void *)((uint64_t)v2902 << 3);
    v2908 = -(uint64_t)v2902;
    v2909 = *(ptr_u *)(v2907->f0x90_64 - (uint64_t)v12);
    *(uint64_u *)v2907->f0x48_64 = r15;
    v2910 = r15 - v2903->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2903 = ((struct s_14043f050_32 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2911 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2911 + ((int64_t)*(int32_u *)(v2911 + 3888) << 3) + 2860) = v2910;
    v2912 = ((struct s_14082fee0_0 *)(*(ptr_u *)v2909));
    v2913 = sub_1453f3510(v2912, v2905, ((struct s_1407c6060_34 *)(v2903)), v2906);
    v11 = ((struct s_143de1f10_0 *)(*(ptr_u *)&local_4e8[40]));
    if ((uint32_t)v2913 == -1) {
        v2914 = 0xffffffffffffffff;
        v2915 = ((uint32_t)v2914 & 0x7ffff) | 0xc0000000;
    } else {
        v2914 = *(uint64_u *)(v2912->f0x58_64 + ((uint64_t)(uint32_t)v2913 << 3));
        v2916 = v2914 & 0xff00000000;
        if (v2916 != 0xff00000000) {
            if ((v2914 & 0x10000000000) != 0) {
                *(ptr_u *)(*(uint64_u *)v17 + (v2908 << 3)) = ((char *)(v2909)) + 8;
            }
            if (v11->f0x48_64 + 56 >= v11->f0x58_64) {
                __trap("bp");
            }
            v2917 = ((struct s_143de2390_1 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2909 + 80) + 328) + (v2916 >> 32) * 24)));
            v2918 = v2917->f0xe8_64;
            *(ptr_u *)&local_4e8[32] = v2917;
            prefetch_t0(v2918 + (uint32_t)v2914);
            sub_143de2390(v11, v2917, v2914);
            r15 = *(uint64_u *)v11->f0x48_64;
            v12 = (void *)v2912;
            v7 = __clobbered_rcx;
            v10 = __clobbered_rdx;
            v13 = __clobbered_r8;
            v14 = __clobbered_r9;
            v15 = __clobbered_r10;
            v16 = __clobbered_r11;
            v18 = (struct s_143de2550_61 *)(uint64_t)v2902;
            goto L_b1239;
        }
        if ((~v2914 & 0xff00080000) != 0) {
            v2915 = (uint32_t)((uint8_t)v2914 + (uint64_t)(((uint32_t)v2914 << 8) & 0xff0000) + 0xffffffff80000000);
        } else {
            v2915 = ((uint32_t)v2914 & 0x7ffff) | 0xc0000000;
        }
    }
    if ((v2914 & 0x10000000000) != 0) {
        *(ptr_u *)(*(uint64_u *)v17 + (v2908 << 3)) = ((char *)(v2909)) + 8;
    }
    v2919 = sub_143de2250(v11, v2915, ((void *)(v11->f0x90_64 - (uint64_t)v12)), local_258, v2902);
    v11->f0x90_64 = v11->f0x90_64 - (uint64_t)v12;
    if ((uint32_t)v2919 == 0) {
        v7 = __clobbered_rcx;
        v10 = __clobbered_rdx;
        v13 = __clobbered_r8;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v18 = (struct s_143de2550_61 *)(uint64_t)v2902;
        goto L_b1239;
    }
    v7 = 0;
    do {
        v10 = *(uint64_u *)v17;
        *(uint64_u *)v17 = v10 + 8;
        v13 = *(uint64_u *)(local_518 + (v7 << 3) + 704);
        v7 = v7 + 1;
        *(uint64_u *)v10 = v13;
    } while ((uint32_t)v2919 != v7);
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v18 = (struct s_143de2550_61 *)(uint64_t)v2902;
    goto L_b1239;
L_b555:
    v2920 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    v2921 = *(uint8_t *)local_4e8;
    v2922 = *(uint16_u *)&local_4e8[1];
    v2923 = v208 - v2920->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2920 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2924 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2924 + ((int64_t)*(int32_u *)(v2924 + 3888) << 3) + 2860) = v2923;
    v2925 = ((struct s_143de2390_1 *)(*(ptr_u *)(v2920->f0x148_64 + v2921 * 24)));
    v2926 = (struct s_143de2550_33 *)v209->f0x48_64;
    v2926->f0x0_64 = v208 + 3;
    if ((uint64_t)v2926 + 56 >= v209->f0x58_64) {
        __trap("bp");
    }
    v2927 = v2925->f0xe8_64;
    *(ptr_u *)&local_4e8[32] = v2925;
    prefetch_t0(v2927 + v2922);
    v2928 = v2922;
    v2929 = v209;
    sub_143de2390(v209, v2925, v2928);
    v2930 = (struct s_143de2550_33 *)v2929->f0x48_64;
    v11 = v2929;
    v12 = (void *)v2921;
    v17 = v210;
    v18 = (struct s_143de2550_61 *)v2923;
    goto L_b561;
L_b539:
    v2931 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    v2932 = *(uint8_t *)local_4e8;
    v2933 = *(uint32_u *)&local_4e8[1];
    v2934 = v205 - v2931->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2931 = ((struct s_143de2550_113 *)(*(ptr_u *)&local_4e8[32]));
    }
    v2935 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(v2935 + ((int64_t)*(int32_u *)(v2935 + 3888) << 3) + 2860) = v2934;
    v2936 = ((struct s_143de2390_1 *)(*(ptr_u *)(v2931->f0x148_64 + v2932 * 24)));
    v2937 = (struct s_143de2550_33 *)v206->f0x48_64;
    v2937->f0x0_64 = v205 + 5;
    if ((uint64_t)v2937 + 56 >= v206->f0x58_64) {
        __trap("bp");
    }
    v2938 = v2936->f0xe8_64;
    *(ptr_u *)&local_4e8[32] = v2936;
    prefetch_t0(v2938 + v2933);
    v2939 = v206;
    sub_143de2390(v206, v2936, v2933);
    v2930 = (struct s_143de2550_33 *)v2939->f0x48_64;
    v11 = v2939;
    v12 = (void *)v2932;
    v17 = v207;
    v18 = (struct s_143de2550_61 *)v2934;
L_b561:
    r15 = v2930->f0x0_64;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b1239;
L_b538:
    v2940 = *(uint8_t *)local_4e8;
    v2941 = (struct s_143de2550_33 *)v138->f0x48_64;
    v2941->f0x10_64 = v2941->f0x10_64 - (v2940 >> 4 << 3);
    v2942 = (uint64_t)1 << (*(uint8_t *)&local_4e8[1] & 0x3f);
    v2943 = v2941->f0x18_64 >> 3;
    v139 = ((-v2942 & (v2942 + v2943 - 1)) - v2943) << 3;
    memset(((void *)(v138->f0x70_64)), 0, v139);
    v2944 = (v2940 & 0xf) << 3;
    v2945 = (void *)(v138->f0x70_64 + v139);
    v138->f0x70_64 = (uint64_t)v2945;
    memset(v2945, 0, v2944);
    v2946 = v138->f0x48_64 + 24;
    *(uint64_u *)v2946 = *(uint64_u *)v2946 + v139;
    v138->f0x70_64 = v138->f0x70_64 + v2944;
    v40 = v137;
    v145 = __clobbered_rcx;
    v140 = __clobbered_rdx;
    v141 = __clobbered_r8;
    v142 = __clobbered_r9;
    v143 = __clobbered_r10;
    v144 = __clobbered_r11;
    goto L_b799;
L_b552:
    v2947 = *(uint8_t *)local_4e8;
    v1942 = (v2947 & 0xf) << 3;
    v2948 = v163->f0x48_64 + 16;
    *(uint64_u *)v2948 = *(uint64_u *)v2948 - (v2947 >> 4 << 3);
    v1943 = 0;
    v153 = (struct s_143de2550_87 *)v1942;
    v162 = v161;
L_b1139:
    memset(((void *)(v163->f0x70_64)), v1943, v1942);
    v163->f0x70_64 = v163->f0x70_64 + (uint64_t)v153;
    v160 = __clobbered_rcx;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b835;
L_b575:
    v2949 = *(uint64_u *)v152;
    v2950 = (uint32_t)*(uint8_t *)local_4e8 << 3;
    v153 = ((struct s_140eb3c40_55 *)(*(ptr_u *)(v2949 - 8)));
    v2951 = (void *)(v2949 - v2950);
    memmove(((char *)(v2951)) + 8, v2951, v2950 - 8);
    *(ptr_u *)(*(uint64_u *)v152 - v2950) = v153;
    v2952 = v162 + 1;
    v160 = __clobbered_rcx;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b836;
L_b1019:
    *(uint64_u *)v17 = *(uint64_u *)v17 - 8;
    goto L_b1239;
L_b306:
    v2953 = (uint64_t)(v9 != 127) + 5;
    v2954 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)v202 - 8);
    v2955 = (uint32_t)sub_1453f3510(((struct s_14082fee0_0 *)(v2954)), *(uint32_u *)local_4e8, ((struct s_1407c6060_34 *)(*(uint64_u *)&local_4e8[32])), (uint32_t)v9 == 127 ? (uint32_t)*(uint8_t *)&local_4e8[4] : (uint32_t)*(uint16_u *)&local_4e8[4]);
    if (v2955 == -1) {
        v2956 = 0xffffffff;
        v2957 = (v2956 & 0x7ffff) | 0xc0000000;
    } else {
        v2958 = *(uint64_u *)(*(uint64_u *)(v2954 + 88) + ((uint64_t)v2955 << 3));
        v2959 = v2958 & 0xff00000000;
        if (v2959 != 0xff00000000) {
            v2960 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2954 + 80) + 328) + (v2959 >> 32) * 24);
            sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), (uint32_t)v2958 | ((uint32_t)(v2958 >> 10) & 0x40000000), ((void *)(v2960)));
            v2961 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
            if (v2961 == NULL) {
                v2962 = 0;
            } else {
                v2962 = (uint64_t)v2961->f0x10_32 << 32;
            }
            v2963 = *(uint64_u *)v202;
            v2964 = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v2962;
            *(uint64_u *)(v2963 - 8) = v2964;
            v2965 = (uint64_t)local_4b8;
            goto L_b317;
        }
        if ((~v2958 & 0xff00080000) != 0) {
            v2957 = (uint32_t)((uint8_t)v2958 + (uint64_t)(((uint32_t)v2958 << 8) & 0xff0000) + 0xffffffff80000000);
        } else {
            v2957 = ((uint32_t)v2958 & 0x7ffff) | 0xc0000000;
        }
    }
    sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), v2957, 0);
    v2966 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
    if (v2966 == NULL) {
        v2967 = 0;
        v2968 = *(uint64_u *)v202;
        *(uint64_u *)(v2968 - 8) = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v2967;
        v2969 = __clobbered_rdx;
        v2970 = (uint64_t)local_4b8;
        v2971 = 0;
        v2972 = v203 + v2953;
        v1381 = v2972 + 2;
        r15 = v2972;
        v7 = v2968;
        v10 = v2969;
        v11 = v204;
        v12 = (void *)v2970;
        v13 = v2971;
        v14 = __clobbered_r9;
        v15 = __clobbered_r10;
        v16 = __clobbered_r11;
        v17 = v202;
        v18 = (struct s_143de2550_61 *)v2953;
        goto L_b1378;
    }
    v2973 = (uint64_t)v2966->f0x10_32 << 32;
    v2964 = *(uint64_u *)v202;
    *(uint64_u *)(v2964 - 8) = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v2973;
    v2963 = __clobbered_rdx;
    v2965 = (uint64_t)local_4b8;
    v2960 = 0;
L_b317:
    v2974 = v203 + v2953;
    v1381 = v2974 + 2;
    r15 = v2974;
    v7 = v2964;
    v10 = v2963;
    v11 = v204;
    v12 = (void *)v2965;
    v13 = v2960;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = v202;
    v18 = (struct s_143de2550_61 *)v2953;
L_b1378:
    v1382 = *(uint64_u *)v1381;
    goto L_b6;
L_b612:
    v2975 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    sub_144e70390(((struct s_140003fc0_0 *)(local_4b8)), *(uint32_u *)&local_4e8[1], ((void *)(v2975)));
    v2976 = ((struct s_140003340_34 *)(*(ptr_u *)&local_4b8[8]));
    if (v2976 == NULL) {
        v2977 = 0;
    } else {
        v2977 = (uint64_t)v2976->f0x10_32 << 32;
    }
    v2978 = *(uint64_u *)v195;
    v2979 = *(uint32_u *)&local_4b8[4] | *(uint32_u *)local_4b8 | v2977;
    *(uint64_u *)v2978 = v2979;
    *(uint64_u *)v195 = *(uint64_u *)v195 + 8;
    v7 = v2979;
    v10 = v2978;
    v11 = v197;
    v12 = (void *)local_4b8;
    v13 = v2975;
    v14 = v198;
    v15 = v199;
    v16 = v200;
    v17 = v195;
    v18 = (struct s_143de2550_61 *)v201;
    v1381 = v196 + 7;
    v1382 = *(uint64_u *)v1381;
    r15 = v196 + 5;
    goto L_b6;
L_b283:
    v2980 = *(uint8_t *)&local_4e8[2];
    v2981 = (void *)v191->f0x18_64;
    v2982 = (uint32_t)v2980 + 7;
    v2983 = (void *)(v191->f0x90_64 - (v2982 & 0xfffffff8));
    v2984 = (struct s_143de2550_37 *)v191->f0x20_64;
    v2985 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v2985 == v2984) {
        v2986 = v2984->f0x148_64;
    } else {
        v2987 = v2984->f0x148_64;
        v2988 = v2984->f0x144_32;
        v2989 = v2987 + 24;
        if (v2988 >= 2) {
            v2990 = v2985->f0x10_32;
            v2991 = (uint64_t)v2988 - 1;
            do {
                v2992 = v2991 >> 1;
                v2993 = (void *)(v2989 + ((v2992 + (v2991 & 0xfffffffffffffffe)) << 3));
                v194 = ((char *)(v2993)) + 24;
                v2994 = *(uint32_u *)(((char *)(v2993)) + 8);
                v2991 = v2994 >= v2990 ? v2992 : ~v2992 + v2991;
                v2989 = v2994 < v2990 ? (uint64_t)v194 : v2989;
            } while ((int64_t)v2991 > 0);
        }
        v2995 = mulhi_s64(v2989 - v2987, 0x2aaaaaaaaaaaaaab);
        v2986 = v2987 + (uint64_t)(uint8_t)(((uint32_t)v2995 >> 2) + (uint32_t)(v2995 >> 63)) * 24;
    }
    memcpy(((char *)(v2981)) + *(uint8_t *)&local_4e8[1] + *(uint32_u *)(v2986 + 12), v2983, v2980);
    v2996 = -(uint64_t)(v2982 >> 3) << 3;
    *(uint64_u *)v192 = *(uint64_u *)v192 + v2996;
    v1382 = *(uint64_u *)(v193 + 5);
    r15 = v193 + 3;
    v11 = v191;
    v12 = (void *)v2996;
    v17 = v192;
    v18 = (struct s_143de2550_61 *)v194;
    v1381 = v193 + 5;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b632:
    v2997 = (void *)v39->f0x18_64;
    v2998 = (struct s_143de2550_37 *)v39->f0x20_64;
    v45 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v38 = v39->f0x90_64 - 8;
    v43 = *(ptr_u *)v38;
    v41 = *(ptr_u *)(v45 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v2998) {
        v2999 = v2998->f0x148_64;
    } else {
        v45 = v2998->f0x148_64;
        v3000 = v2998->f0x144_32;
        v3001 = v45 + 24;
        if (v3000 < 2) {
            v46 = v3000;
        } else {
            v3002 = *(uint32_u *)(((char *)(v41)) + 16);
            v46 = (uint64_t)v3000 - 1;
            do {
                v42 = v46 >> 1;
                v3003 = (void *)(v3001 + ((v42 + (v46 & 0xfffffffffffffffe)) << 3));
                v3004 = *(uint32_u *)(((char *)(v3003)) + 8);
                v46 = v3004 >= v3002 ? v42 : ~v42 + v46;
                v3001 = v3004 < v3002 ? (uint64_t)v3003 + 24 : v3001;
            } while ((int64_t)v46 > 0);
            v48 = v46;
        }
        v3005 = mulhi_s64(v3001 - v45, 0x2aaaaaaaaaaaaaab);
        v3006 = ((uint32_t)v3005 >> 2) + (uint32_t)(v3005 >> 63);
        v2999 = v45 + (uint64_t)(uint8_t)v3006 * 24;
        v41 = (void *)(uint64_t)v3006;
    }
    v44 = (uint64_t)v2997 + *(uint32_u *)(v2999 + 12);
    *(ptr_u *)(*(uint8_t *)&local_4e8[1] + v44) = v43;
    goto L_b747;
L_b331:
    v3007 = (void *)v39->f0x18_64;
    v3008 = (struct s_143de2550_37 *)v39->f0x20_64;
    v45 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v38 = v39->f0x90_64 - 8;
    v3009 = *(uint32_u *)v38;
    v41 = *(ptr_u *)(v45 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3008) {
        v3010 = v3008->f0x148_64;
    } else {
        v45 = v3008->f0x148_64;
        v3011 = v3008->f0x144_32;
        v3012 = v45 + 24;
        if (v3011 < 2) {
            v46 = v3011;
        } else {
            v3013 = *(uint32_u *)(((char *)(v41)) + 16);
            v46 = (uint64_t)v3011 - 1;
            do {
                v42 = v46 >> 1;
                v3014 = (void *)(v3012 + ((v42 + (v46 & 0xfffffffffffffffe)) << 3));
                v3015 = *(uint32_u *)(((char *)(v3014)) + 8);
                v46 = v3015 >= v3013 ? v42 : ~v42 + v46;
                v3012 = v3015 < v3013 ? (uint64_t)v3014 + 24 : v3012;
            } while ((int64_t)v46 > 0);
            v48 = v46;
        }
        v3016 = mulhi_s64(v3012 - v45, 0x2aaaaaaaaaaaaaab);
        v3017 = ((uint32_t)v3016 >> 2) + (uint32_t)(v3016 >> 63);
        v3010 = v45 + (uint64_t)(uint8_t)v3017 * 24;
        v41 = (void *)(uint64_t)v3017;
    }
    v44 = (uint64_t)v3007 + *(uint32_u *)(v3010 + 12);
    *(uint32_u *)(*(uint8_t *)&local_4e8[1] + v44) = v3009;
    v43 = (void *)(uint64_t)v3009;
    goto L_b747;
L_b741:
    v38 = v39->f0x90_64 - 8;
    v3018 = *(uint16_u *)v38;
    v3019 = (void *)v39->f0x18_64;
    v3020 = (struct s_143de2550_37 *)v39->f0x20_64;
    v45 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(v45 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3020) {
        v3021 = v3020->f0x148_64;
    } else {
        v45 = v3020->f0x148_64;
        v3022 = v3020->f0x144_32;
        v3023 = v45 + 24;
        if (v3022 < 2) {
            v46 = v3022;
        } else {
            v3024 = *(uint32_u *)(((char *)(v41)) + 16);
            v46 = (uint64_t)v3022 - 1;
            do {
                v42 = v46 >> 1;
                v3025 = (void *)(v3023 + ((v42 + (v46 & 0xfffffffffffffffe)) << 3));
                v3026 = *(uint32_u *)(((char *)(v3025)) + 8);
                v46 = v3026 >= v3024 ? v42 : ~v42 + v46;
                v3023 = v3026 < v3024 ? (uint64_t)v3025 + 24 : v3023;
            } while ((int64_t)v46 > 0);
            v48 = v46;
        }
        v3027 = mulhi_s64(v3023 - v45, 0x2aaaaaaaaaaaaaab);
        v3028 = ((uint32_t)v3027 >> 2) + (uint32_t)(v3027 >> 63);
        v3021 = v45 + (uint64_t)(uint8_t)v3028 * 24;
        v41 = (void *)(uint64_t)v3028;
    }
    v44 = (uint64_t)v3019 + *(uint32_u *)(v3021 + 12);
    *(uint16_u *)(*(uint8_t *)&local_4e8[1] + v44) = v3018;
    v43 = (void *)(uint64_t)v3018;
L_b747:
    *(uint64_u *)v47 = v38;
    goto L_b1147;
L_b418:
    v3029 = (void *)v39->f0x18_64;
    v44 = *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v3030 = *(uint8_t *)(v39->f0x90_64 - 8);
    v3031 = (struct s_143de2550_37 *)v39->f0x20_64;
    v41 = *(ptr_u *)(v44 + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3031) {
        v3032 = v3031->f0x148_64;
    } else {
        v44 = v3031->f0x148_64;
        v3033 = v3031->f0x144_32;
        v3034 = v44 + 24;
        if (v3033 < 2) {
            v45 = v3033;
        } else {
            v3035 = *(uint32_u *)(((char *)(v41)) + 16);
            v45 = (uint64_t)v3033 - 1;
            do {
                v46 = v45 >> 1;
                v3036 = (void *)(v3034 + ((v46 + (v45 & 0xfffffffffffffffe)) << 3));
                v42 = (uint64_t)v3036 + 24;
                v3037 = *(uint32_u *)(((char *)(v3036)) + 8);
                v45 = v3037 >= v3035 ? v46 : ~v46 + v45;
                v3034 = v3037 < v3035 ? v42 : v3034;
            } while ((int64_t)v45 > 0);
        }
        v3038 = mulhi_s64(v3034 - v44, 0x2aaaaaaaaaaaaaab);
        v3039 = ((uint32_t)v3038 >> 2) + (uint32_t)(v3038 >> 63);
        v3032 = v44 + (uint64_t)(uint8_t)v3039 * 24;
        v41 = (void *)(uint64_t)v3039;
    }
    v43 = ((char *)(v3029)) + *(uint32_u *)(v3032 + 12);
    *(uint8_t *)(((char *)(v43)) + *(uint8_t *)&local_4e8[1]) = v3030;
    *(uint64_u *)v47 = *(uint64_u *)v47 - 8;
    v38 = (v190 & 0xffffffffffffff00) | v3030;
    goto L_b1147;
L_b870:
    v3040 = *(uint8_t *)&local_4e8[1];
    v3041 = *(uint64_u *)v132;
    v133 = (uint64_t)v3040 << 3;
    memcpy(((void *)(*(uint8_t *)local_4e8 + *(uint64_u *)(v3041 + ((int64_t)(int32_t)~(uint32_t)v3040 << 3)))), ((void *)(v3041 - v133)), v133);
    v771 = *(uint64_u *)v132 - v133 - 8;
    v40 = v137;
L_b871:
    *(uint64_u *)v132 = v771;
    v145 = __clobbered_rcx;
    v140 = __clobbered_rdx;
    v141 = __clobbered_r8;
    v142 = __clobbered_r9;
    v143 = __clobbered_r10;
    v144 = __clobbered_r11;
    goto L_b799;
L_b627:
    v3042 = *(uint8_t *)&local_4e8[1];
    v3043 = *(uint64_u *)v47;
    if (v3042 == 0) {
        v3044 = v3042;
        v38 = (uint32_t)(v3044 << 3);
        v3045 = v3043 - v38 - 8;
        goto L_b650;
    }
    v44 = v3043 - ((uint32_t)v3042 << 3);
    v41 = (void *)(*(uint8_t *)local_4e8 + *(uint64_u *)(v3043 + ((int64_t)(int32_t)~(uint32_t)v3042 << 3)));
    v45 = 0;
    do {
        v3046 = *(uint32_u *)(v44 + (v45 << 3));
        *(uint32_u *)(((char *)(v41)) + (v45 << 2)) = v3046;
        v45 = v45 + 1;
    } while (v3042 != v45);
    v3047 = v3042;
    v43 = (void *)(uint64_t)v3042;
    v46 = v3046;
    v38 = (uint32_t)(v3047 << 3);
    v3045 = v3043 - v38 - 8;
    goto L_b650;
L_b396:
    v3048 = *(uint8_t *)&local_4e8[1];
    v3049 = *(uint64_u *)v47;
    v3050 = (uint32_t)v3048 + 7;
    v3051 = ~(uint64_t)(v3050 >> 3);
    v38 = *(uint8_t *)local_4e8 + *(uint64_u *)(v3049 + (v3051 << 3));
    v41 = (void *)(v3049 - (v3050 & 0xfffffff8));
    v43 = (void *)(uint64_t)v3048;
    goto L_b811;
L_b193:
    v3052 = *(uint64_u *)v23;
    v3053 = *(uint64_u *)(v3052 - 8);
    v24 = *(uint8_t *)local_4e8;
    v3054 = *(uint64_u *)(v3052 - 16) + v24;
    *(uint64_u *)v3054 = v3053;
    v3055 = *(uint64_u *)&g_14abce178;
    v20 = v3055 + 0x1fffff;
    v3056 = v3055 <= v3053;
    v50 = (v3055 & 0xffffffffffffff00) | v3056;
    v3057 = (v20 >= v3053) & v3056;
    v54 = (void *)((v3053 & 0xffffffffffffff00) | v3057);
    if (v3057 == 1) {
        goto L_b725;
    L_b728:
        v3058 = *(uint64_u *)v152;
        v154 = *(uint8_t *)local_4e8;
        v173 = v3058 - 16;
        v160 = *(uint64_u *)v173;
        v159 = *(uint64_u *)(v3058 - 8);
        *(uint64_u *)(v160 + v154) = v159;
        v162 = v161;
        goto L_b735;
    L_b810:
        v3059 = *(uint8_t *)&local_4e8[1];
        v3060 = *(uint64_u *)v47;
        v3061 = (uint32_t)v3059 + 7;
        v3051 = ~(uint64_t)(v3061 >> 3);
        v38 = *(uint64_u *)(v3060 + (v3051 << 3)) + *(uint8_t *)local_4e8 + 24;
        v41 = (void *)(v3060 - (v3061 & 0xfffffff8));
        v43 = (void *)(uint64_t)v3059;
        goto L_b811;
    L_b723:
        v3062 = *(uint64_u *)v23;
        v3063 = *(uint64_u *)(v3062 - 8);
        v24 = *(uint8_t *)local_4e8;
        v3054 = *(uint64_u *)(v3062 - 16) + v24 + 24;
        *(uint64_u *)v3054 = v3063;
        v3064 = *(uint64_u *)&g_14abce178;
        v20 = v3064 + 0x1fffff;
        v3065 = v3064 <= v3063;
        v50 = (v3064 & 0xffffffffffffff00) | v3065;
        v3066 = (v20 >= v3063) & v3065;
        v54 = (void *)((v3063 & 0xffffffffffffff00) | v3066);
        if (v3066 != 1) goto L_b727;
        goto L_b725;
    L_b427:
        v3067 = *(uint8_t *)&local_4e8[1];
        v3068 = *(uint64_u *)v47;
        v43 = (void *)((uint64_t)v3067 << 3);
        v41 = (void *)(v3068 - (uint64_t)v43);
        v38 = *(uint64_u *)(v3068 + ((int64_t)(int32_t)~(uint32_t)v3067 << 3)) + *(uint8_t *)local_4e8 + 8;
        v3069 = *(uint64_u *)&g_14abce1e8;
        v3070 = v38 < v3069;
        if (((v38 - v3069 > 0xffffff) | v3070) != 0) {
            if (v38 == (uint64_t)v41) {
                v44 = (v176 & 0xffffffffffffff00) | v3070;
            } else {
                memmove(((void *)(v38)), v41, ((uint64_t)(v43)));
                v38 = __clobbered_rcx;
                v41 = (void *)__clobbered_rdx;
                v43 = (void *)__clobbered_r8;
                v44 = __clobbered_r9;
                v45 = __clobbered_r10;
                v46 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v38)), v41, ((uint64_t)(v43)));
            v38 = __clobbered_rcx;
            v41 = (void *)__clobbered_rdx;
            v43 = (void *)__clobbered_r8;
            v44 = __clobbered_r9;
            v45 = __clobbered_r10;
            v46 = __clobbered_r11;
        }
        v42 = (uint32_t)((uint64_t)v3067 + 1) << 3;
        *(uint64_u *)v47 = *(uint64_u *)v47 - v42;
        goto L_b1147;
    L_b433:
        v3071 = *(uint8_t *)&local_4e8[1];
        v3072 = *(uint64_u *)v47;
        if (v3071 == 0) {
            v3073 = v3071;
            v38 = (uint32_t)(v3073 << 3);
            v3074 = v3072 - v38 - 8;
            *(uint64_u *)v47 = v3074;
            goto L_b1147;
        }
        v44 = v3072 - ((uint32_t)v3071 << 3);
        v41 = (void *)(*(uint64_u *)(v3072 + ((int64_t)(int32_t)~(uint32_t)v3071 << 3)) + *(uint8_t *)local_4e8 + 8);
        v45 = 0;
        do {
            v3075 = *(uint32_u *)(v44 + (v45 << 3));
            *(uint32_u *)(((char *)(v41)) + (v45 << 2)) = v3075;
            v45 = v45 + 1;
        } while (v3071 != v45);
        v3076 = v3071;
        v43 = (void *)(uint64_t)v3071;
        v46 = v3075;
        v38 = (uint32_t)(v3076 << 3);
        v3045 = v3072 - v38 - 8;
        goto L_b650;
    L_b452:
        v3077 = *(uint8_t *)&local_4e8[1];
        v3078 = *(uint64_u *)v47;
        v3079 = (uint32_t)v3077 + 7;
        v3051 = ~(uint64_t)(v3079 >> 3);
        v38 = *(uint64_u *)(v3078 + (v3051 << 3)) + *(uint8_t *)local_4e8 + 8;
        v41 = (void *)(v3078 - (v3079 & 0xfffffff8));
        v43 = (void *)(uint64_t)v3077;
    L_b811:
        v3080 = *(uint64_u *)&g_14abce1e8;
        v3081 = v38 < v3080;
        if (((v38 - v3080 > 0xffffff) | v3081) != 0) {
            if (v38 == (uint64_t)v41) {
                v44 = (v175 & 0xffffffffffffff00) | v3081;
            } else {
                memmove(((void *)(v38)), v41, ((uint64_t)(v43)));
                v38 = __clobbered_rcx;
                v41 = (void *)__clobbered_rdx;
                v43 = (void *)__clobbered_r8;
                v44 = __clobbered_r9;
                v45 = __clobbered_r10;
                v46 = __clobbered_r11;
            }
        } else {
            sub_1453c7fe0(((void *)(v38)), v41, ((uint64_t)(v43)));
            v38 = __clobbered_rcx;
            v41 = (void *)__clobbered_rdx;
            v43 = (void *)__clobbered_r8;
            v44 = __clobbered_r9;
            v45 = __clobbered_r10;
            v46 = __clobbered_r11;
        }
        v42 = v3051 << 3;
        *(uint64_u *)v47 = *(uint64_u *)v47 + v42;
        goto L_b1147;
    L_b487:
        v3082 = *(uint64_u *)v23;
        v3083 = *(uint64_u *)(v3082 - 8);
        v24 = *(uint8_t *)local_4e8;
        v3054 = *(uint64_u *)(v3082 - 16) + v24 + 8;
        *(uint64_u *)v3054 = v3083;
        v3084 = *(uint64_u *)&g_14abce178;
        v20 = v3084 + 0x1fffff;
        v3085 = v3084 <= v3083;
        v50 = (v3084 & 0xffffffffffffff00) | v3085;
        v3086 = (v20 >= v3083) & v3085;
        v54 = (void *)((v3083 & 0xffffffffffffff00) | v3086);
        if (v3086 != 1) goto L_b727;
    L_b725:
        v3087 = *(uint64_u *)&g_14abce1e8;
        v3088 = v3054 - v3087;
        v3089 = v3054 < v3087;
        v3090 = (v3088 > 0xffffff) | v3089;
        v54 = (void *)(((uint64_t)v54 & 0xffffffffffffff00) | v3090);
        if (v3090 != 0) {
            v24 = (v24 & 0xffffffffffffff00) | v3089;
        } else {
            v24 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v24 + (v3088 >> 9)) = 1;
        }
    }
L_b727:
    *(uint64_u *)v23 = *(uint64_u *)v23 - 16;
    goto L_b4;
L_b734:
    v3091 = *(uint64_u *)v152;
    v3092 = *(uint16_u *)(v3091 - 8);
    v154 = *(uint8_t *)local_4e8;
    v173 = v3091 - 16;
    v159 = *(uint64_u *)v173;
    *(uint16_u *)(v159 + v154 + 8) = v3092;
    v162 = v161;
    v160 = v3092;
L_b735:
    *(uint64_u *)v152 = v173;
    goto L_b835;
L_b833:
    v3093 = *(uint64_u *)v152;
    v159 = *(uint8_t *)local_4e8;
    v3094 = *(uint8_t *)(v3093 - 8);
    *(uint8_t *)(*(uint64_u *)(v3093 - 16) + v159 + 8) = v3094;
    v162 = v161;
    v160 = (v170 & 0xffffffffffffff00) | v3094;
L_b834:
    *(uint64_u *)v152 = *(uint64_u *)v152 - 16;
    goto L_b835;
L_b274:
    v153 = (struct s_143de2550_87 *)sub_143de9bb0(*(uint8_t *)local_4e8);
    memcpy(((void *)(*(uint64_u *)v152)), ((char *)((void *)&g_1498c48c8)) + v153->f0xc_32, v153->f0x14_16);
    *(uint64_u *)v152 = *(uint64_u *)v152 + (((uint32_t)v153->f0x14_16 + 7) & 0xfffffff8);
    v162 = v161;
    v160 = __clobbered_rcx;
    v159 = __clobbered_rdx;
    v154 = __clobbered_r8;
    v155 = __clobbered_r9;
    v156 = __clobbered_r10;
    v157 = __clobbered_r11;
    goto L_b835;
L_b377:
    v3095 = (void *)v39->f0x18_64;
    v3096 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v3097 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v3097 == v3096) {
        v3098 = v3096->f0x148_64;
    } else {
        v43 = (void *)v3096->f0x148_64;
        v3099 = v3096->f0x144_32;
        v3100 = (uint64_t)v43 + 24;
        if (v3099 < 2) {
            v44 = v3099;
        } else {
            v3101 = v3097->f0x10_32;
            v42 = (uint64_t)v3099 - 1;
            do {
                v45 = v42 >> 1;
                v3102 = (void *)(v3100 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3102 + 24;
                v3103 = *(uint32_u *)(((char *)(v3102)) + 8);
                v42 = v3103 >= v3101 ? v45 : ~v45 + v42;
                v3100 = v3103 < v3101 ? v46 : v3100;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3104 = mulhi_s64(v3100 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3098 = (uint64_t)v43 + (uint64_t)(uint8_t)(((uint32_t)v3104 >> 2) + (uint32_t)(v3104 >> 63)) * 24;
    }
    v41 = *(ptr_u *)v47;
    v38 = (uint64_t)v3095 + *(uint8_t *)&local_4e8[1] + *(uint32_u *)(v3098 + 12);
    *(uint64_u *)v41 = v38;
    goto L_b693;
L_b519:
    v3105 = *(uint8_t *)&local_4e8[2];
    v3106 = (void *)v166->f0x18_64;
    v3107 = (struct s_143de2550_37 *)v166->f0x20_64;
    v3108 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4e8[32] + 328) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v3108 == v3107) {
        v3109 = v3107->f0x148_64;
    } else {
        v3110 = v3107->f0x148_64;
        v3111 = v3107->f0x144_32;
        v3112 = v3110 + 24;
        if (v3111 >= 2) {
            v3113 = v3108->f0x10_32;
            v3114 = (uint64_t)v3111 - 1;
            do {
                v3115 = v3114 >> 1;
                v3116 = (void *)(v3112 + ((v3115 + (v3114 & 0xfffffffffffffffe)) << 3));
                v168 = ((char *)(v3116)) + 24;
                v3117 = *(uint32_u *)(((char *)(v3116)) + 8);
                v3114 = v3117 >= v3113 ? v3115 : ~v3115 + v3114;
                v3112 = v3117 < v3113 ? (uint64_t)v168 : v3112;
            } while ((int64_t)v3114 > 0);
        }
        v3118 = mulhi_s64(v3112 - v3110, 0x2aaaaaaaaaaaaaab);
        v3109 = v3110 + (uint64_t)(uint8_t)(((uint32_t)v3118 >> 2) + (uint32_t)(v3118 >> 63)) * 24;
    }
    memcpy(((void *)(*(uint64_u *)v167)), ((char *)(v3106)) + *(uint8_t *)&local_4e8[1] + *(uint32_u *)(v3109 + 12), v3105);
    *(uint64_u *)v167 = *(uint64_u *)v167 + (((uint32_t)*(uint8_t *)&local_4e8[2] + 7) & 0xfffffff8);
    v1382 = *(uint64_u *)(v148 + 5);
    r15 = v148 + 3;
    v11 = v166;
    v12 = v168;
    v17 = v167;
    v18 = (struct s_143de2550_61 *)v169;
    goto L_b526;
L_b749:
    v3119 = (void *)v39->f0x18_64;
    v3120 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v3121 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24)));
    if ((void *)v3121 == v3120) {
        v3122 = v3120->f0x148_64;
    } else {
        v43 = (void *)v3120->f0x148_64;
        v3123 = v3120->f0x144_32;
        v3124 = (uint64_t)v43 + 24;
        if (v3123 < 2) {
            v44 = v3123;
        } else {
            v3125 = v3121->f0x10_32;
            v42 = (uint64_t)v3123 - 1;
            do {
                v45 = v42 >> 1;
                v3126 = (void *)(v3124 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3126 + 24;
                v3127 = *(uint32_u *)(((char *)(v3126)) + 8);
                v42 = v3127 >= v3125 ? v45 : ~v45 + v42;
                v3124 = v3127 < v3125 ? v46 : v3124;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3128 = mulhi_s64(v3124 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3122 = (uint64_t)v43 + (uint64_t)(uint8_t)(((uint32_t)v3128 >> 2) + (uint32_t)(v3128 >> 63)) * 24;
    }
    v41 = *(ptr_u *)v47;
    v38 = (uint64_t)v3119 + *(uint32_u *)(v3122 + 12);
    *(uint64_u *)v41 = *(uint64_u *)(*(uint8_t *)&local_4e8[1] + v38);
    *(uint64_u *)v47 = *(uint64_u *)v47 + 8;
    goto L_b1147;
L_b256:
    v3129 = (void *)v39->f0x18_64;
    v3130 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3130) {
        v3131 = v3130->f0x148_64;
    } else {
        v43 = (void *)v3130->f0x148_64;
        v3132 = v3130->f0x144_32;
        v3133 = (uint64_t)v43 + 24;
        if (v3132 < 2) {
            v44 = v3132;
        } else {
            v3134 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3132 - 1;
            do {
                v45 = v42 >> 1;
                v3135 = (void *)(v3133 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3135 + 24;
                v3136 = *(uint32_u *)(((char *)(v3135)) + 8);
                v42 = v3136 >= v3134 ? v45 : ~v45 + v42;
                v3133 = v3136 < v3134 ? v46 : v3133;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3137 = mulhi_s64(v3133 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3138 = ((uint32_t)v3137 >> 2) + (uint32_t)(v3137 >> 63);
        v3131 = (uint64_t)v43 + (uint64_t)(uint8_t)v3138 * 24;
        v41 = (void *)(uint64_t)v3138;
    }
    v3139 = *(uint32_u *)(((char *)(v3129)) + *(uint32_u *)(v3131 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3139;
    goto L_b693;
L_b410:
    v3140 = (void *)v39->f0x18_64;
    v3141 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3141) {
        v3142 = v3141->f0x148_64;
    } else {
        v43 = (void *)v3141->f0x148_64;
        v3143 = v3141->f0x144_32;
        v3144 = (uint64_t)v43 + 24;
        if (v3143 < 2) {
            v44 = v3143;
        } else {
            v3145 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3143 - 1;
            do {
                v45 = v42 >> 1;
                v3146 = (void *)(v3144 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3146 + 24;
                v3147 = *(uint32_u *)(((char *)(v3146)) + 8);
                v42 = v3147 >= v3145 ? v45 : ~v45 + v42;
                v3144 = v3147 < v3145 ? v46 : v3144;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3148 = mulhi_s64(v3144 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3149 = ((uint32_t)v3148 >> 2) + (uint32_t)(v3148 >> 63);
        v3142 = (uint64_t)v43 + (uint64_t)(uint8_t)v3149 * 24;
        v41 = (void *)(uint64_t)v3149;
    }
    v3150 = *(uint16_u *)(((char *)(v3140)) + *(uint32_u *)(v3142 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3150;
    goto L_b693;
L_b686:
    v3151 = (void *)v39->f0x18_64;
    v3152 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3152) {
        v3153 = v3152->f0x148_64;
    } else {
        v43 = (void *)v3152->f0x148_64;
        v3154 = v3152->f0x144_32;
        v3155 = (uint64_t)v43 + 24;
        if (v3154 < 2) {
            v44 = v3154;
        } else {
            v3156 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3154 - 1;
            do {
                v45 = v42 >> 1;
                v3157 = (void *)(v3155 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3157 + 24;
                v3158 = *(uint32_u *)(((char *)(v3157)) + 8);
                v42 = v3158 >= v3156 ? v45 : ~v45 + v42;
                v3155 = v3158 < v3156 ? v46 : v3155;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3159 = mulhi_s64(v3155 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3160 = ((uint32_t)v3159 >> 2) + (uint32_t)(v3159 >> 63);
        v3153 = (uint64_t)v43 + (uint64_t)(uint8_t)v3160 * 24;
        v41 = (void *)(uint64_t)v3160;
    }
    v3161 = *(int16_u *)(((char *)(v3151)) + *(uint32_u *)(v3153 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3161;
    goto L_b693;
L_b248:
    v3162 = (void *)v39->f0x18_64;
    v3163 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3163) {
        v3164 = v3163->f0x148_64;
    } else {
        v43 = (void *)v3163->f0x148_64;
        v3165 = v3163->f0x144_32;
        v3166 = (uint64_t)v43 + 24;
        if (v3165 < 2) {
            v44 = v3165;
        } else {
            v3167 = *(uint32_u *)(((char *)(v41)) + 16);
            v42 = (uint64_t)v3165 - 1;
            do {
                v45 = v42 >> 1;
                v3168 = (void *)(v3166 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
                v46 = (uint64_t)v3168 + 24;
                v3169 = *(uint32_u *)(((char *)(v3168)) + 8);
                v42 = v3169 >= v3167 ? v45 : ~v45 + v42;
                v3166 = v3169 < v3167 ? v46 : v3166;
            } while ((int64_t)v42 > 0);
            v44 = v42;
        }
        v3170 = mulhi_s64(v3166 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
        v3171 = ((uint32_t)v3170 >> 2) + (uint32_t)(v3170 >> 63);
        v3164 = (uint64_t)v43 + (uint64_t)(uint8_t)v3171 * 24;
        v41 = (void *)(uint64_t)v3171;
    }
    v3172 = *(uint8_t *)(((char *)(v3162)) + *(uint32_u *)(v3164 + 12) + *(uint8_t *)&local_4e8[1]);
    goto L_b692;
L_b467:
    v3173 = (void *)v39->f0x18_64;
    v3174 = (struct s_143de2550_37 *)v39->f0x20_64;
    v43 = *(ptr_u *)(*(uint64_u *)&local_4e8[32] + 328);
    v41 = *(ptr_u *)(((char *)(v43)) + (uint64_t)*(uint8_t *)local_4e8 * 24);
    if (v41 == v3174) {
        v3175 = v3174->f0x148_64;
        v3172 = *(int8_t *)(((char *)(v3173)) + *(uint32_u *)(v3175 + 12) + *(uint8_t *)&local_4e8[1]);
        goto L_b692;
    }
    v43 = (void *)v3174->f0x148_64;
    v3176 = v3174->f0x144_32;
    v3177 = (uint64_t)v43 + 24;
    if (v3176 < 2) {
        v44 = v3176;
    } else {
        v3178 = *(uint32_u *)(((char *)(v41)) + 16);
        v42 = (uint64_t)v3176 - 1;
        do {
            v45 = v42 >> 1;
            v3179 = (void *)(v3177 + ((v45 + (v42 & 0xfffffffffffffffe)) << 3));
            v46 = (uint64_t)v3179 + 24;
            v3180 = *(uint32_u *)(((char *)(v3179)) + 8);
            v42 = v3180 >= v3178 ? v45 : ~v45 + v42;
            v3177 = v3180 < v3178 ? v46 : v3177;
        } while ((int64_t)v42 > 0);
        v44 = v42;
    }
    v3181 = mulhi_s64(v3177 - (uint64_t)v43, 0x2aaaaaaaaaaaaaab);
    v3182 = ((uint32_t)v3181 >> 2) + (uint32_t)(v3181 >> 63);
    v3183 = (uint64_t)v43 + (uint64_t)(uint8_t)v3182 * 24;
    v41 = (void *)(uint64_t)v3182;
    v3184 = *(int8_t *)(((char *)(v3173)) + *(uint32_u *)(v3183 + 12) + *(uint8_t *)&local_4e8[1]);
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3184;
L_b693:
    *(uint64_u *)v47 = *(uint64_u *)v47 + 8;
    goto L_b1147;
L_b692:
    v38 = *(uint64_u *)v47;
    *(uint32_u *)v38 = v3172;
    *(uint64_u *)v47 = *(uint64_u *)v47 + 8;
    goto L_b1147;
L_b788:
    v160 = *(uint8_t *)local_4e8;
    v3185 = *(uint64_u *)v152 - 8;
    *(uint64_u *)v3185 = *(uint64_u *)v3185 + v160;
    v162 = v161;
    goto L_b835;
L_b721:
    v159 = *(uint8_t *)local_4e8;
    v160 = v163->f0x90_64;
    *(uint64_u *)v160 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(v163->f0x48_64 + 16) + v159);
    v162 = v161;
    goto L_b722;
L_b718:
    v159 = *(uint8_t *)local_4e8;
    v160 = v163->f0x90_64;
    *(uint32_u *)v160 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v163->f0x48_64 + 16) + v159);
    v162 = v161;
L_b722:
    v163->f0x90_64 = v163->f0x90_64 + 8;
    goto L_b835;
L_b771:
    v158 = *(uint64_u *)v152;
    v159 = *(uint8_t *)local_4e8;
    v160 = *(uint16_u *)(*(uint64_u *)(v158 - 8) + v159);
    v162 = v161;
L_b772:
    *(uint32_u *)(v158 - 8) = v160;
L_b835:
    v2952 = v161 + 1;
L_b836:
    v1382 = *(uint64_u *)(v162 + 3);
    r15 = v2952;
    v7 = v160;
    v10 = v159;
    v11 = v163;
    v12 = (void *)v153;
    v13 = v154;
    v14 = v155;
    v15 = v156;
    v16 = v157;
    v17 = v152;
    v18 = (struct s_143de2550_61 *)v164;
    v1381 = v162 + 3;
    goto L_b6;
L_b402:
    v3186 = *(uint64_u *)v147 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v147 = v3186;
    memmove(((void *)(v3186)), ((void *)(*(uint8_t *)&local_4e8[1] + v3186)), *(uint8_t *)&local_4e8[2]);
    *(uint64_u *)v147 = *(uint64_u *)v147 + (((uint32_t)*(uint8_t *)&local_4e8[2] + 7) & 0xfffffff8);
    v1382 = *(uint64_u *)(v148 + 5);
    r15 = v148 + 3;
    v11 = v149;
    v12 = (void *)v150;
    v17 = v147;
    v18 = (struct s_143de2550_61 *)v151;
L_b526:
    v1381 = v148 + 5;
    v7 = __clobbered_rcx;
    v10 = __clobbered_rdx;
    v13 = __clobbered_r8;
    v14 = __clobbered_r9;
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    goto L_b6;
L_b195:
    v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v132 = v145;
    *(uint64_u *)v145 = *(uint64_u *)(v145 + *(uint8_t *)&local_4e8[1]);
    v40 = v137;
    goto L_b798;
L_b719:
    v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v132 = v145;
    v146 = *(uint32_u *)(v145 + *(uint8_t *)&local_4e8[1]);
    v40 = v137;
    goto L_b797;
L_b796:
    v145 = *(uint64_u *)v132 - ((uint32_t)*(uint8_t *)local_4e8 << 3);
    *(uint64_u *)v132 = v145;
    v146 = *(int8_t *)(v145 + *(uint8_t *)&local_4e8[1]);
    v40 = v137;
L_b797:
    *(uint32_u *)v145 = v146;
L_b798:
    *(uint64_u *)v132 = *(uint64_u *)v132 + 8;
    goto L_b799;
L_b683:
    memcpy(((void *)(v134)), v135, v136);
    *(uint64_u *)v132 = *(uint64_u *)v132 + (((uint32_t)*(uint8_t *)&local_4e8[1] + 7) & 0xfffffff8);
    v145 = __clobbered_rcx;
    v140 = __clobbered_rdx;
    v141 = __clobbered_r8;
    v142 = __clobbered_r9;
    v143 = __clobbered_r10;
    v144 = __clobbered_r11;
L_b799:
    v2318 = v137 + 2;
L_b800:
    v1382 = *(uint64_u *)(v40 + 4);
    r15 = v2318;
    v7 = v145;
    v10 = v140;
    v11 = v138;
    v12 = (void *)v133;
    v13 = v141;
    v14 = v142;
    v15 = v143;
    v16 = v144;
    v17 = v132;
    v18 = (struct s_143de2550_61 *)v139;
    goto L_b1148;
L_b432:
    v3187 = *(uint64_u *)v47 - 8;
    *(uint64_u *)v47 = v3187;
    memcpy(((void *)(v3187)), ((void *)(*(uint64_u *)v3187 + *(uint8_t *)local_4e8 + 8)), *(uint8_t *)&local_4e8[1]);
    *(uint64_u *)v47 = *(uint64_u *)v47 + (((uint32_t)*(uint8_t *)&local_4e8[1] + 7) & 0xfffffff8);
    v38 = __clobbered_rcx;
    v41 = (void *)__clobbered_rdx;
    v43 = (void *)__clobbered_r8;
    v44 = __clobbered_r9;
    v45 = __clobbered_r10;
    v46 = __clobbered_r11;
    goto L_b1147;
L_b625:
    *(uint64_u *)v24 = v65;
    goto L_b626;
L_b1221:
    *(uint64_u *)(v131 - 8) = v24;
    goto L_b4;
L_b1545:
    v25->f0x90_64 = v25->f0x90_64 + 8;
    goto L_b4;
L_b769:
    v131 = *(uint64_u *)v23;
    v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
    v24 = *(uint32_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
    goto L_b1223;
L_b890:
    v131 = *(uint64_u *)v23;
    v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
    v24 = *(uint16_u *)(((char *)(v54)) + *(uint64_u *)(v131 - 8) + 8);
L_b1223:
    *(uint32_u *)(v131 - 8) = v24;
    goto L_b4;
L_b865:
    v3188 = *(uint64_u *)v23;
    v24 = *(uint64_u *)(v3188 - ((int64_t)*(int8_t *)local_4e8 << 3));
    *(uint64_u *)v3188 = v24;
    *(uint64_u *)v23 = *(uint64_u *)v23 + 8;
    goto L_b4;
L_b370:
    v3189 = *(uint64_u *)v23;
    v19 = (uint32_t)*(uint8_t *)local_4e8 << 3;
    memcpy(((void *)(v3189)), ((void *)(v3189 - v19)), v19);
    *(uint64_u *)v23 = *(uint64_u *)v23 + v19;
    v24 = __clobbered_rcx;
    v54 = (void *)__clobbered_rdx;
    v50 = __clobbered_r8;
    v20 = __clobbered_r9;
    v21 = __clobbered_r10;
    v22 = __clobbered_r11;
    goto L_b4;
L_b866:
    *(uint64_u *)*(uint64_u *)v99 = *(uint32_u *)local_4e8 + *(uint64_u *)(*(uint64_u *)&local_4e8[32] + 240);
    v3190 = *(uint64_u *)v99;
    v106 = *(uint64_u *)v3190;
    *(ptr_u *)v106 = (void *)&g_14abc3fe0;
    *(ptr_u *)(v106 + 32) = (void *)&g_14abc4640;
    *(uint64_u *)v99 = v3190 + 8;
    v100 = (void *)&g_14abc3fe0;
    v102 = (uint64_t)&g_14abc4640;
    goto L_b1190;
L_b756:
    v1381 = v111 + 18;
    *(uint64_u *)&local_4e8[8] = pshufb(v_mul16x8(v_zext8to16x8(*(uint64_u *)(v111 + 8) ^ 0x7a6b58493e2f1c0d), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    *(uint32_u *)*(uint64_u *)v112 = *(uint32_u *)local_4e8;
    *(uint32_u *)(*(uint64_u *)v112 + 8) = *(uint32_u *)&local_4e8[4];
    *(uint32_u *)(*(uint64_u *)v112 + 16) = *(uint32_u *)&local_4e8[8];
    v3191 = *(uint64_u *)v112;
    *(uint32_u *)(v3191 + 24) = *(uint32_u *)&local_4e8[12];
    *(uint64_u *)v112 = *(uint64_u *)v112 + 32;
    v2608 = *(uint64_u *)v1381;
    r15 = v111 + 16;
    v7 = v3191;
    v10 = v113;
    v11 = v114;
    v12 = (void *)v115;
    v13 = v116;
    v14 = v117;
    v15 = v118;
    v16 = v119;
    v17 = v112;
    v18 = (struct s_143de2550_61 *)v120;
L_b757:
    v1384 = pshufb(v_mul16x8(v_zext8to16x8(v2608 ^ 0xf2e3d0c1b6a79485), u128(0x6d006d006d006d, 0x6d006d006d006d)), 0xe0c0a0806040200);
    goto L_b8;
L_b351:
    *(uint64_u *)*(uint64_u *)v99 = *(uint8_t *)local_4e8;
    *(uint64_u *)(*(uint64_u *)v99 + 8) = *(uint8_t *)&local_4e8[1];
    *(uint64_u *)(*(uint64_u *)v99 + 16) = *(uint8_t *)&local_4e8[2];
    v106 = *(uint64_u *)v99;
    *(uint64_u *)(v106 + 24) = *(uint8_t *)&local_4e8[3];
    *(uint64_u *)v99 = *(uint64_u *)v99 + 32;
    goto L_b1190;
L_b680:
    v7 = *(uint64_u *)v17;
    v1381 = v110 + 10;
    *(uint64_u *)v7 = *(uint64_u *)local_4e8;
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    v1382 = *(uint64_u *)v1381;
    r15 = v110 + 8;
    goto L_b6;
L_b795:
    *(uint64_u *)v99 = *(uint64_u *)v99 + 8;
L_b1190:
    v2236 = v107;
    v1382 = *(uint64_u *)(v107 + 6);
    v7 = v106;
    v10 = (uint64_t)v100;
    v11 = v108;
    v12 = (void *)v101;
    v13 = v102;
    v14 = v103;
    v15 = v104;
    v16 = v105;
    v17 = v99;
    v18 = (struct s_143de2550_61 *)v109;
L_b1191:
    r15 = v107 + 4;
    v1381 = v2236 + 6;
    goto L_b6;
L_b499:
    v24 = *(uint64_u *)v23;
    *(uint64_u *)v24 = v121;
L_b500:
    *(uint64_u *)v23 = *(uint64_u *)v23 + 8;
    goto L_b4;
L_b808:
    *(uint32_u *)*(uint64_u *)v87 = 0x3f800000;
    v17 = v87;
    r15 = v88;
    v7 = v89;
    v10 = v90;
    v11 = v91;
    v12 = (void *)v92;
    v13 = v93;
    v14 = v94;
    v15 = v95;
    v16 = v96;
    v18 = (struct s_143de2550_61 *)v97;
    goto L_b809;
L_b510:
    *(uint64_u *)*(uint64_u *)v69 = v9 - 33;
    v17 = v69;
    r15 = v70;
    v7 = v71;
    v10 = v72;
    v11 = v73;
    v12 = (void *)v74;
    v13 = v75;
    v14 = v76;
    v15 = v77;
    v16 = v78;
    v18 = (struct s_143de2550_61 *)v79;
L_b809:
    *(uint64_u *)v17 = *(uint64_u *)v17 + 8;
    goto L_b1239;
L_b644:
    v24 = *(uint64_u *)(v51 - 8);
    *(uint64_u *)(v53 + ((uint64_t)v54 << 3)) = v24;
    goto L_b4;
L_b390:
    v3192 = *(uint8_t *)&local_4e8[1];
    v38 = *(uint64_u *)v47;
    if (v3192 != 0) {
        v43 = NULL;
        do {
            v45 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v39->f0x48_64 + 24);
            v3193 = (uint64_t)v43 << 3;
            v44 = *(uint64_u *)(v38 - ((uint32_t)v3192 << 3) + v3193);
            *(uint64_u *)(v45 + v3193) = v44;
            v43 = ((char *)(v43)) + 1;
        } while (v3192 != (uint64_t)v43);
        v38 = *(uint64_u *)v47;
    }
    v3045 = v38 + (-(uint64_t)v3192 << 3);
    v41 = (void *)(uint64_t)v3192;
    goto L_b650;
L_b474:
    v3194 = (struct s_143de2550_33 *)v11->f0x48_64;
    v10 = v11->f0x90_64 - 8;
    v11->f0x90_64 = v10;
    v7 = *(uint64_u *)v10;
    *(uint64_u *)(v3194->f0x18_64 + (v9 << 3) - 192) = v7;
    goto L_b534;
L_b475:
    v3195 = *(uint8_t *)&local_4e8[1];
    if (v3195 != 0) {
        v38 = 0;
        do {
            v43 = (void *)v39->f0x48_64;
            v45 = v39->f0x90_64;
            v3196 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(((char *)(v43)) + 24);
            v44 = v45 + 8;
            v39->f0x90_64 = v44;
            v41 = *(ptr_u *)(v3196 + (v38 << 3));
            v38 = v38 + 1;
            *(ptr_u *)v45 = v41;
        } while (v3195 != v38);
        goto L_b1147;
    L_b532:
        v3197 = v56->f0x90_64;
        v3198 = *(uint64_u *)(v56->f0x48_64 + 24);
        v3199 = v3197 + 8;
        v56->f0x90_64 = v3199;
        v3200 = *(uint64_u *)(v3198 + (v9 << 3) - 104);
        v7 = v3197;
        r15 = v57;
        v10 = v3199;
        v11 = v56;
        v12 = (void *)v58;
        v13 = v59;
        v14 = v60;
        v15 = v61;
        v16 = v62;
        v17 = v63;
        v18 = (struct s_143de2550_61 *)v64;
        *(uint64_u *)v7 = v3200;
        goto L_b534;
    L_b624:
        v24 = v25->f0x90_64;
        *(uint64_u *)v24 = v55;
    L_b626:
        v25->f0x90_64 = v25->f0x90_64 + 8;
        goto L_b4;
    L_b645:
        v3201 = *(uint8_t *)&local_4e8[1];
        v3202 = *(uint64_u *)v47;
        v38 = -(uint64_t)v3201;
        if (v3201 == 0) {
            v3203 = v3202 + (v38 << 3);
            v41 = (void *)(uint64_t)v3201;
            *(uint64_u *)v47 = v3203;
            goto L_b1147;
        }
        v43 = NULL;
        do {
            v45 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(v39->f0x48_64 + 16);
            v3204 = (uint64_t)v43 << 3;
            v44 = *(uint64_u *)(v3202 - ((uint32_t)v3201 << 3) + v3204);
            *(uint64_u *)(v45 + v3204) = v44;
            v43 = ((char *)(v43)) + 1;
        } while (v3201 != (uint64_t)v43);
        v3205 = *(uint64_u *)v47;
        v3045 = v3205 + (v38 << 3);
        v41 = (void *)(uint64_t)v3201;
    L_b650:
        *(uint64_u *)v47 = v3045;
        goto L_b1147;
    L_b643:
        v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        v24 = *(uint64_u *)(v66 - 8);
        *(uint64_u *)(v68 + ((uint64_t)v54 << 3)) = v24;
        goto L_b4;
    L_b506:
        v41 = (void *)(uint64_t)*(uint8_t *)local_4e8;
        *(v256_u *)v38 = *(v256_u *)(v49 + ((uint64_t)v41 << 3));
        v39->f0x90_64 = v39->f0x90_64 + ((uint32_t)*(uint8_t *)&local_4e8[1] << 3);
        goto L_b1147;
    L_b563:
        v3206 = *(uint8_t *)&local_4e8[1];
        if (v3206 != 0) {
            v38 = 0;
            do {
                v43 = (void *)v39->f0x48_64;
                v45 = v39->f0x90_64;
                v3207 = ((uint64_t)*(uint8_t *)local_4e8 << 3) + *(uint64_u *)(((char *)(v43)) + 16);
                v44 = v45 + 8;
                v39->f0x90_64 = v44;
                v41 = *(ptr_u *)(v3207 + (v38 << 3));
                v38 = v38 + 1;
                *(ptr_u *)v45 = v41;
            } while (v3206 != v38);
        }
    }
L_b1147:
    v1382 = *(uint64_u *)(v40 + 4);
    r15 = v40 + 2;
    v7 = v38;
    v10 = (uint64_t)v41;
    v11 = v39;
    v12 = (void *)v42;
    v13 = (uint64_t)v43;
    v14 = v44;
    v15 = v45;
    v16 = v46;
    v17 = v47;
    v18 = (struct s_143de2550_61 *)v48;
L_b1148:
    v1381 = v40 + 4;
    goto L_b6;
L_b490:
    v3208 = v29->f0x90_64;
    v3209 = *(uint64_u *)(v29->f0x48_64 + 16);
    v3210 = v3208 + 8;
    v29->f0x90_64 = v3210;
    v3211 = *(uint64_u *)(v3209 + (v9 << 3) - 16);
    v7 = v3208;
    r15 = v30;
    v10 = v3210;
    v11 = v29;
    v12 = (void *)v31;
    v13 = v32;
    v14 = v33;
    v15 = v34;
    v16 = v35;
    v17 = v36;
    v18 = (struct s_143de2550_61 *)v37;
    *(uint64_u *)v7 = v3211;
    goto L_b534;
L_b3:
    v54 = (void *)(uint64_t)*(uint8_t *)local_4e8;
    v50 = v24 + 8;
    v25->f0x90_64 = v50;
    *(uint64_u *)v24 = *(uint64_u *)(v26 + ((uint64_t)v54 << 3));
L_b4:
    v1382 = *(uint64_u *)(v27 + 3);
    r15 = v27 + 1;
    v7 = v24;
    v10 = (uint64_t)v54;
    v11 = v25;
    v12 = (void *)v19;
    v13 = v50;
    v14 = v20;
    v15 = v21;
    v16 = v22;
    v17 = v23;
    v18 = (struct s_143de2550_61 *)v28;
    v1381 = v27 + 3;
    goto L_b6;
}

void *sub_143de9bb0(uint32_t a1)
{
    return *(ptr_u *)(g_1498c4ec0 + ((uint64_t)a1 << 3));
}

void sub_143de9bc0(uint64_t a1, uint64_t a2)
{
    struct s_143de9bc0_34 *v1;
    struct s_143de9bc0_35 *v2;
    void *v3, *v10, *v16, *v17;
    uint32_t v4, v5, v15;
    uint64_t v6, v7, v8, v9, v11, v13, v18;
    uint8_t v12, v14;
    uint64_t local_50;
    uint8_t local_48[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143de9bc0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_50 = a1;
    v2 = (struct s_143de9bc0_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (v11 != 0 && v11 != a1) {
            do {
                v9 = ((uint32_t)((v8 + 24 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v13 = *(uint64_u *)v10;
                v14 = v13 != 0;
                v12 = v14;
            } while ((v14 & (v13 != a1)) != 0);
        }
        if (v12 != 0) {
            v15 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v15) break;
                v16 = (void *)(v8 + (uint64_t)v15 * 24);
                if (*(uint64_u *)v16 == 0) goto continue_143de9ceb;
                if (v15 == v4) break;
                v17 = ((char *)(v16)) + 16;
                if (*(uint64_u *)v17 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
                }
                *(uint64_u *)v17 = a2;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            continue_143de9ceb:
                v15 = v15 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v18 = *(uint64_u *)local_48 + (uint64_t)*(uint32_u *)&local_48[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v18 + 8)));
    v17 = (void *)(v18 + 16);
    if (*(uint64_u *)v17 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    *(uint64_u *)v17 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

int32_t sub_143de9d60(uint64_t a1)
{
    struct s_143de9d60_34 *v1;
    struct s_143de9d60_35 *v2;
    void *v3, *v10, *v16;
    uint32_t v4, v5, v15, v17;
    uint64_t v6, v7, v8, v9, v11, v13, v18;
    uint8_t v12, v14;
    uint64_t local_48;
    uint8_t local_40[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143de9d60_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_48 = a1;
    v2 = (struct s_143de9d60_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (v11 != 0 && v11 != a1) {
            do {
                v9 = ((uint32_t)((v8 + 24 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v13 = *(uint64_u *)v10;
                v14 = v13 != 0;
                v12 = v14;
            } while ((v14 & (v13 != a1)) != 0);
        }
        if (v12 != 0) {
            v15 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v15) break;
                v16 = (void *)(v8 + (uint64_t)v15 * 24);
                if (*(uint64_u *)v16 == 0) goto continue_143de9e86;
                if (v15 == v4) break;
                v17 = *(uint32_u *)(((char *)(v16)) + 12);
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return v17;
            continue_143de9e86:
                v15 = v15 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_40)), &local_48);
    v18 = *(uint64_u *)local_40 + (uint64_t)*(uint32_u *)&local_40[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v18 + 8)));
    *(uint32_u *)(v18 + 12) = 0xffffffff;
    v17 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return v17;
}

void sub_143de9ef0(uint64_t a1, uint32_t a2)
{
    struct s_143de9ef0_34 *v1;
    struct s_143de9ef0_35 *v2;
    void *v3, *v10, *v16, *v17;
    uint32_t v4, v5, v15;
    uint64_t v6, v7, v8, v9, v11, v13, v18;
    uint8_t v12, v14;
    uint64_t local_50;
    uint8_t local_48[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143de9ef0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_50 = a1;
    v2 = (struct s_143de9ef0_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (v11 != 0 && v11 != a1) {
            do {
                v9 = ((uint32_t)((v8 + 24 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v13 = *(uint64_u *)v10;
                v14 = v13 != 0;
                v12 = v14;
            } while ((v14 & (v13 != a1)) != 0);
        }
        if (v12 != 0) {
            v15 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v15) break;
                v16 = (void *)(v8 + (uint64_t)v15 * 24);
                if (*(uint64_u *)v16 == 0) goto continue_143dea01a;
                if (v15 == v4) break;
                v17 = ((char *)(v16)) + 12;
                *(uint32_u *)v17 = a2;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            continue_143dea01a:
                v15 = v15 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v18 = *(uint64_u *)local_48 + (uint64_t)*(uint32_u *)&local_48[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v18 + 8)));
    v17 = (void *)(v18 + 12);
    *(uint32_u *)v17 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void sub_143dea080(uint64_t a1)
{
    struct s_143dea080_34 *v1;
    struct s_143dea080_35 *v2;
    void *v3, *v10, *v16, *v17;
    uint32_t v4, v5, v15;
    uint64_t v6, v7, v8, v9, v11, v13, v18;
    uint8_t v12, v14;
    uint64_t local_48;
    uint8_t local_40[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143dea080_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_48 = a1;
    v2 = (struct s_143dea080_35 *)v1->f0x1470_64;
    v3 = ((char *)((void *)v2)) + 0x39e8;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = v2->f0x39e0_64;
        v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
        v10 = (void *)(v8 + v9 * 24);
        v11 = *(uint64_u *)v10;
        v12 = v11 != 0;
        if (v11 != 0 && v11 != a1) {
            do {
                v9 = ((uint32_t)((v8 + 24 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                v10 = (void *)(v8 + v9 * 24);
                v13 = *(uint64_u *)v10;
                v14 = v13 != 0;
                v12 = v14;
            } while ((v14 & (v13 != a1)) != 0);
        }
        if (v12 != 0) {
            v15 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
            for (;;) {
                if (v4 == v15) break;
                v16 = (void *)(v8 + (uint64_t)v15 * 24);
                if (*(uint64_u *)v16 == 0) goto continue_143dea1a7;
                if (v15 == v4) break;
                *(uint64_u *)(((char *)(v16)) + 16) = 0;
                v17 = ((char *)(v16)) + 12;
                *(uint32_u *)v17 = 0xffffffff;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
            continue_143dea1a7:
                v15 = v15 + 1;
            }
        }
    }
    sub_141164420(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 0x39d8)), ((struct s_1400155c0_1 *)(local_40)), &local_48);
    v18 = *(uint64_u *)local_40 + (uint64_t)*(uint32_u *)&local_40[12] * 24;
    sub_1411643e0(((struct s_140070be0_0 *)(v18 + 8)));
    *(uint64_u *)(v18 + 16) = 0;
    v17 = (void *)(v18 + 12);
    *(uint32_u *)v17 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

void class_14654fde0::dtor()
{
    struct class_14654fde0 *self = this;
    uint64_t v1, v2, v3;

    self->vt = ((struct class_14654fde0_vtbl *)((void *)&g_14654fde0));
    v1 = self->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = self->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = self->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x38_64 = 0;
    *(uint128_u *)&self->f0x28_64 = 0;
    ((struct class_14654fd20 *)((struct class_14654fd20 *)self))->dtor(); return;
}

void class_14654fd20::dtor()
{
    this->vt = ((struct class_14654fd20_vtbl *)((void *)&g_14654fd20));
    sub_141626580(((void *)(this->f0x40_64)));
    sub_141626580(((void *)(this->f0x68_64)));
    sub_141626580(((void *)(this->f0x80_64)));
    this->vt = ((struct class_14654fd20_vtbl *)((void *)&g_146551140));
    return;
}

void class_14654fd20::vf18(uint8_t a2)
{
    if (a2 != 0) {
        sub_144ed0c30(this); return;
    }
    return;
}

void class_14654fca0::sub_143dea2d0()
{
    uint32_t v1, v4, v5, v15;
    uint64_t v2, v3, v10, v12, v14;
    void *v6, *v8, *v9, *v11, *v13;
    struct s_143dea2d0_33 *v7;

    v1 = this->f0x284_32;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)(this->f0x288_64 + v2);
            if (v5 != 0) {
                v6 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = ((struct s_140aec460_34 *)(*(ptr_u *)v6));
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v7->f0x1458_32 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v8)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = (void *)v7->f0x1470_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v9 = (void *)v7->f0x1470_64;
                }
                sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v9)) + 5512)), v5, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v7->f0x1458_32 << 3)) + 129) & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
                v4 = this->f0x284_32;
            }
            v3 = v3 + 1;
            v10 = v4;
            if (v3 >= v10) break;
            v2 = v2 + 328;
        }
        if (v4 != 0) {
            v11 = (void *)this->f0x288_64;
            v12 = 0;
            for (;;) {
                v13 = ((char *)(v11)) + v12;
                v14 = *(uint64_u *)(((char *)(v13)) + 320);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v11 + 239 + v12) & 0xfffffffffffffff0);
                }
                if (*(uint64_u *)(((char *)(v13)) + 200) != 0) {
                    sub_145171ef0(*(uint32_u *)(((char *)(v13)) + 208));
                }
                v12 = v12 + 328;
                if (v10 * 328 == v12) break;
            }
        }
    }
    this->f0x284_32 = 0;
    v15 = this->f0x290_32;
    if (v15 != 0) {
        memset(((void *)(this->f0x298_64)), 0, (uint64_t)v15 << 3);
    }
    this->f0x294_32 = 0;
    return;
}

void sub_143dea4a0(struct s_143dea4a0_0 *a1, struct class_14654fca0 *a2, struct s_143dea4a0_2 *a3)
{
    void *v1, *v3, *v5, *v11;
    uint32_t v2, v7, v9, v12, v13, v16;
    uint64_t v4, v10, v14, v15;
    struct s_143dea4a0_32 *v6;
    uint128_t v8;

    v1 = ((char *)((void *)a1)) + 32;
    a3->f0x4_32 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v5 = ((char *)(v5)) + 24;
        }
    }
    if ((uint32_t)v4 == v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    for (;;) {
        v6 = ((struct s_140001830_35 *)(((char *)(v3)) + (uint64_t)(uint32_t)v4 * 24));
        if (*(uint64_u *)v6 != 0) break;
        v7 = (uint32_t)v4 + 1;
        if (v2 == v7) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v4 = v7;
    }
    if ((uint32_t)v4 == v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    for (;;) {
        if (v6->f0x10_64 == (uint64_t)a2) {
            v8 = *(uint128_u *)v6;
            v9 = a3->f0x4_32;
            if (v9 != a3->f0x0_32) {
                v10 = v9;
                v11 = (void *)a3->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 4);
                v13 = a3->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a3->f0x8_64)), (uint64_t)v13 << 4);
                }
                v14 = a3->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a3->f0x8_64 = (uint64_t)v11;
                a3->f0x0_32 = v12;
                v10 = a3->f0x4_32;
            }
            a3->f0x4_32 = v10 + 1;
            *(uint128_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 4)) = v8;
        }
        if ((uint32_t)v4 == v2) {
            v15 = v2;
            v16 = v2;
            goto continue_b28;
        }
        v16 = (uint32_t)v4 + 1;
        for (;;) {
            if (v16 >= v2) {
                if (v16 == v2) break;
            } else {
                v15 = v16;
                if (*(uint64_u *)(((char *)(v3)) + v15 * 24) != 0) goto continue_b28;
            }
            v16 = v16 + 1;
        }
        v15 = v2;
        v16 = v2;
    continue_b28:
        v6 = ((struct s_140001830_35 *)(((char *)(v3)) + v15 * 24));
        if ((uint64_t)v6 == (uint64_t)a1->f0x0_32 * 24 + a1->f0x8_64) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v4 = v16;
    }
}

void sub_143dea630(struct s_143dea630_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a1->f0x0_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    v1 = a1->f0x14_32;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint64_t)a1->f0x0_32 << 3;
        sub_1400709f0(((void *)(a1->f0x8_64)), v2, v2 + 2); return;
    case 1:
        v3 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046b90(a1->f0x8_64, v3, v3 + 2); return;
    case 2:
        sub_1400709b0(((void *)(a1->f0x8_64)), (uint64_t)a1->f0x0_32 << 3); return;
    case 3:
        sub_141bdd7a0(a1->f0x8_64, (uint64_t)a1->f0x0_32 << 3); return;
    case 4:
        v4 = (uint64_t)a1->f0x0_32 << 3;
        sub_144046bd0(a1->f0x8_64, v4, v4 + 2); return;
    default:
        __unreachable();
    }
}

void class_14654fca0::sub_143dea720()
{
    struct class_14654fca0 *self = this;
    struct s_1412d8790_0 *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    void *v3, *v7;

    v1 = (struct s_1412d8790_0 *)self->f0x270_64;
    if (v1 != NULL) {
        sub_143dea7d0(((struct s_143dea7d0_0 *)(v1)));
        sub_1412d8790(((struct s_1412d8790_0 *)(self->f0x270_64)));
        *(uint128_u *)&self->f0x270_64 = 0;
    }
    v2 = self->f0x24c_32;
    v3 = (void *)self->f0x250_64;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            self->f0x24c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    v6 = self->f0x25c_32;
    if (v6 == 0) {
        self->f0x268_64 = 0;
        return;
    }
    v7 = (void *)self->f0x260_64;
    v8 = v6;
    do {
        if (*(uint32_u *)v7 != 0) {
            *(uint32_u *)v7 = 0;
            v9 = self->f0x25c_32 - 1;
            self->f0x25c_32 = v9;
            v8 = v9;
        }
        v7 = ((char *)(v7)) + 16;
    } while (v8 != 0);
    self->f0x268_64 = 0;
    return;
}

void sub_143dea7d0(struct s_143dea7d0_0 *a1)
{
    uint64_t v1, v2, v5, v13, v21, v32, v33, v41, v44, v45, v46, v47, v50;
    void *v3, *v4, *v6, *v7, *v9, *v11, *v12, *v14, *v15, *v17, *v19, *v20, *v22, *v24, *v25, *v26;
    uint32_t v8, v10, v18, v27, v28, v29, v30, v31, v35, v37, v39, v40, v42, v43, v48, v49;
    struct s_143dea7d0_33 *v16;
    struct s_143dea7d0_32 *v23;
    struct s_143dea7d0_34 *v34, *v38;
    uint8_t v36;
    uint8_t local_70[17];

    if (a1->f0x138_32 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c18a0)));
    if (a1->f0x138_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
    }
    v1 = a1->f0x134_32 + a1->f0xf0_64;
    v2 = 0;
    do {
        v3 = (void *)(v1 + (v2 << 4));
        v4 = ((char *)(v3)) + 4;
        sub_143deabd0(((struct s_143deabd0_0 *)(local_70)), v4);
        v5 = *(uint32_u *)&local_70[12];
        v6 = *(ptr_u *)local_70;
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint128_u *)(((char *)(v6)) + v5 * 24 + 8) = 0;
        }
        v7 = ((char *)(v6)) + v5 * 24;
        v8 = *(uint32_u *)v3;
        if (v8 == 0) {
            v9 = ((char *)(v7)) + 12;
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = *(ptr_u *)(((char *)(v7)) + 16);
                v12 = v11;
                v13 = v10;
                do {
                    if (*(uint32_u *)v12 != 0) goto continue_b17;
                    if (*(uint32_u *)(((char *)(v12)) + 8) == *(uint32_u *)(((char *)(v3)) + 12)) {
                        v14 = ((char *)(v12)) + 48;
                        memmove(v12, v14, ((uint64_t)(((char *)(v11)) + (uint64_t)v10 * 48 - (uint64_t)v14)));
                        *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
                        goto L_b23;
                    }
                continue_b17:
                    v12 = ((char *)(v12)) + 48;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
        L_b23:
            v15 = *(ptr_u *)&g_146c32280;
            v16 = (struct s_143dea7d0_33 *)VCALL(v15, 3)(v15, *(uint32_u *)v4);
            if (v16 != NULL) {
                sub_143deb070(v16->f0x30_64, *(uint32_u *)(((char *)(v3)) + 12));
            }
        } else if (v8 == 1) {
            v17 = ((char *)(v7)) + 12;
            v18 = *(uint32_u *)v17;
            if (v18 != 0) {
                v19 = ((char *)(v7)) + 16;
                v20 = (void *)(*(uint64_u *)v19 + 8);
                v21 = 0;
                while (*(uint32_u *)(((char *)(v20)) - 8) != 1 || *(uint32_u *)v20 != *(uint32_u *)(((char *)(v3)) + 12)) {
                    v21 = v21 + 1;
                    if (v18 == v21) goto L_b25;
                    v20 = ((char *)(v20)) + 48;
                }
                v22 = *(ptr_u *)&g_146c32280;
                v23 = (struct s_143dea7d0_32 *)VCALL(v22, 3)(v22, *(uint32_u *)v4);
                if (v23 != NULL) {
                    sub_143deb230(((void *)(v23->f0xe8_64)), ((struct s_140a189b0_0 *)(*(uint64_u *)v19 + v21 * 48 + 8)));
                }
                v24 = *(ptr_u *)v19;
                v25 = ((char *)(v24)) + v21 * 48;
                v26 = ((char *)(v25)) + 48;
                memmove(v25, v26, ((uint64_t)(((char *)(v24)) + (uint64_t)*(uint32_u *)v17 * 48 - (uint64_t)v26)));
                *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
            }
        }
    L_b25:
        if (*(uint32_u *)(((char *)(v7)) + 12) != 0) goto continue_b27;
        v27 = *(uint32_u *)&g_1498c18c0;
        if (v27 == 0) goto continue_b27;
        v28 = *(uint32_u *)v4;
        if (v28 == 0) goto continue_b27;
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = v27 - 1;
        v32 = *(uint64_u *)&g_1498c18c8;
        v33 = ((v30 >> 16) ^ v30) & v31;
        v34 = (struct s_143dea7d0_34 *)(v32 + v33 * 24);
        v35 = v34->f0x0_32;
        v36 = v35 != 0;
        if (v35 != 0 && v35 != v28) {
            do {
                v33 = ((uint32_t)((v32 + 24 + v33 * 24 - v32) >> 3) * 0xaaaaaaab) & v31;
                v34 = (struct s_143dea7d0_34 *)(v32 + v33 * 24);
                v37 = v34->f0x0_32;
                v36 = v37 != 0;
            } while (v37 != 0 && v37 != v28);
        }
        if (v36 == 0) goto continue_b27;
        v38 = (struct s_143dea7d0_34 *)(v32 + (uint64_t)(((uint32_t)(((uint64_t)v34 - v32 + 24) >> 3) * 0xaaaaaaab) & v31) * 24);
        v39 = v38->f0x0_32;
        if (v39 != 0) {
            v40 = v39;
            v41 = v27;
            do {
                v42 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                v44 = (uint32_t)v41;
                v45 = v32 + (uint64_t)((uint32_t)(v41 - 1) & ((v43 >> 16) ^ v43)) * 24;
                if ((uint64_t)v34 < v45) {
                    v46 = v44;
                } else {
                    v46 = 0;
                }
                if ((uint64_t)v38 >= v45) {
                    v44 = 0;
                }
                if ((uint32_t)(((uint64_t)v34 + v46 * 24 - v45) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v38 + v44 * 24 - v45) >> 3) * 0xaaaaaaab) {
                    v34->f0x0_32 = v40;
                    if (v38 == v34) {
                        v34 = v38;
                        goto continue_b48;
                    }
                    v34->f0xc_32 = 0;
                    v47 = v34->f0x10_64;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                    v34->f0x10_64 = 0;
                    v34->f0x8_32 = 0;
                    sub_143deb250(((struct s_140253d00_0 *)(((char *)((void *)v34)) + 8)), ((struct s_140058f30_0 *)(((char *)((void *)v38)) + 8)));
                    v32 = *(uint64_u *)&g_1498c18c8;
                    v34 = v38;
                }
            continue_b48:
                v48 = *(uint32_u *)&g_1498c18c0;
                v38 = (struct s_143dea7d0_34 *)(v32 + (uint64_t)((v48 - 1) & ((uint32_t)(((uint64_t)v38 - v32 + 24) >> 3) * 0xaaaaaaab)) * 24);
                v49 = v38->f0x0_32;
                v40 = v49;
                v41 = v48;
            } while (v40 != 0);
        }
        v34->f0x0_32 = 0;
        v34->f0xc_32 = 0;
        v50 = v34->f0x10_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        v34->f0x8_32 = 0;
        v34->f0x10_64 = 0;
        *(uint32_u *)&g_1498c18c4 = *(uint32_u *)&g_1498c18c4 - 1;
    continue_b27:
        v2 = v2 + 1;
    } while (v2 < a1->f0x138_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c18a0))); return;
}

void sub_143deabd0(struct s_143deabd0_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v21, v28;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v17, v37, v39, v40, v41;
    struct s_143deabd0_32 *v3, *v36;
    uint64_t v8, v23, v26, v27, v30, v32, v33, v38, v42, v45;
    void *v9, *v18, *v43, *v44;
    uint8_t v15;
    v256_t v19, v20, v22, v24, v25, v29, v31, v34, v35;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_1498c18c0;
        v3 = ((struct s_140d88730_38 *)(*(ptr_u *)&g_1498c18c8));
        if (v2 != 0) {
            v4 = *(uint32_u *)a2;
            v5 = v2 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = ((v7 >> 16) ^ v7) & v5;
            v9 = ((char *)((void *)v3)) + v8 * 24;
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 24) >> 3) * 0xaaaaaaab) & v5;
                    v9 = ((char *)((void *)v3)) + v8 * 24;
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b42;
                    v11 = v12;
                }
                v13 = *(uint32_u *)&g_1498c18c4;
                if (v13 == v2 * 75 / 100) {
                    v14 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v9 = v4;
                v15 = 1;
                *(uint32_u *)&g_1498c18c4 = v13 + 1;
                v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3) * 0xaaaaaaab;
                for (;;) {
                    if (v2 == (uint32_t)v8) {
                        v8 = v2;
                        goto break_b46;
                    }
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 24) != 0) goto break_b46;
                    v8 = (uint32_t)v8 + 1;
                }
            }
            for (;;) {
            L_b42:
                if (v2 == (uint32_t)v8) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v8 * 24) != 0) {
                    v15 = 0;
                    goto break_b46;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v15 = 0;
            v8 = v2;
            break;
        }
        v14 = 0;
    L_b8:
        v16 = v2 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = (void *)sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
        *(ptr_u *)&g_1498c18c8 = v18;
        *(uint32_u *)&g_1498c18c0 = v17;
        v19 = zext256_64((uint64_t)v17 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        do {
            v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v1);
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 24) = 0;
            }
            v28 = v_truncsats32to16x8(zext256_128(v21));
            v29 = concat256_128(v28, v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 48) = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 72) = 0;
            }
            v31 = or256(v24, v256(0x7, 0x6, 0x5, 0x4));
            v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v1);
            if (((uint8_t)(v33 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 96) = 0;
            }
            if (((uint8_t)(v33 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 120) = 0;
            }
            v34 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v35 = concat256_128(v_truncsats32to16x8(v34), v28);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v18)) + 168) = 0;
            }
            v23 = v23 + 8;
            v18 = ((char *)(v18)) + 192;
        } while ((((uint64_t)v17 + 7) & 0xfffffffffffffff8) != v23);
        if (v14 != 0) {
            v36 = v3;
            do {
                v37 = v36->f0x0_32;
                if (v37 == 0) goto continue_b37;
                v38 = *(uint64_u *)&g_1498c18c8;
                v39 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                v41 = *(uint32_u *)&g_1498c18c0 - 1;
                v42 = ((v40 >> 16) ^ v40) & v41;
                v43 = (void *)(v38 + v42 * 24);
                if (*(uint32_u *)v43 != 0) {
                    do {
                        v42 = ((uint32_t)((v38 + 24 + v42 * 24 - v38) >> 3) * 0xaaaaaaab) & v41;
                        v43 = (void *)(v38 + v42 * 24);
                    } while (*(uint32_u *)v43 != 0);
                }
                *(uint32_u *)v43 = v37;
                v44 = ((char *)(v43)) + 8;
                *(uint128_u *)v44 = 0;
                sub_143deb250(((struct s_140253d00_0 *)(v44)), ((struct s_140058f30_0 *)(((char *)((void *)v36)) + 8)));
                v36->f0xc_32 = 0;
                v45 = v36->f0x10_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                v36->f0x8_32 = 0;
                v36->f0x10_64 = 0;
                v36->f0x0_32 = 0;
            continue_b37:
                v36 = ((struct s_140d88730_38 *)(((char *)((void *)v36)) + 24));
            } while ((uint64_t)v36 != (uint64_t)v3 + (uint64_t)v14 * 24);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b46:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v8;
    a1->f0x10_8 = v15;
    return;
}

void sub_143deb070(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v8, v9, v15, v16, v17, v18, v19, v21, v22;
    uint32_t v2, v5, v20, v23, v24;
    void *v4, *v10, *v11, *v13, *v14;
    uint8_t v12;

    v1 = a2;
    v2 = *(uint32_u *)&g_14aae3870;
    v3 = (v1 << 7) + (v1 << 3) + a1;
    if (((a1 == 0) | (v2 == 0)) != 0) {
        v4 = (void *)(v3 + 111);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
        return;
    }
    v5 = v2 - 1;
    v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v7 = *(uint64_u *)&g_14aae3878;
    v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v9 = ((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v5;
    v10 = (void *)(v7 + (v9 << 4));
    v11 = *(ptr_u *)v10;
    v12 = v11 != NULL;
    if ((((uint64_t)v11 == v3) | (v11 == NULL)) == 0) {
        for (;;) {
            v9 = (uint32_t)(((v9 << 4) + (v7 + 16) - v7) >> 4) & v5;
            v10 = (void *)(v7 + (v9 << 4));
            v13 = *(ptr_u *)v10;
            v12 = v13 != NULL;
            if (v13 == NULL) break;
            if ((uint64_t)v13 == v3) break;
        }
    }
    if (v12 == 0) {
        v4 = (void *)(v3 + 111);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
        return;
    }
    v14 = (void *)(v7 + ((uint64_t)((uint32_t)(((uint64_t)v10 - v7 + 16) >> 4) & v5) << 4));
    v15 = *(uint64_u *)v14;
    v16 = v2;
    while (v15 != 0) {
        v17 = (uint32_t)v16;
        v18 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
        v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
        v20 = v16 - 1;
        v21 = ((uint64_t)(((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v20) << 4) + v7;
        if ((uint64_t)v10 < v21) {
            v22 = v17;
        } else {
            v22 = 0;
        }
        if ((uint64_t)v14 >= v21) {
            v17 = 0;
        }
        if ((uint32_t)(((v22 << 4) + (uint64_t)v10 - v21) >> 4) >= (uint32_t)(((v17 << 4) + (uint64_t)v14 - v21) >> 4)) {
            v23 = v20;
        } else {
            *(uint128_u *)v10 = *(uint128_u *)v14;
            v24 = *(uint32_u *)&g_14aae3870;
            v7 = *(uint64_u *)&g_14aae3878;
            v23 = v24 - 1;
            v16 = v24;
            v10 = v14;
        }
        v14 = (void *)(v7 + ((uint64_t)(v23 & (uint32_t)(((uint64_t)v14 - v7 + 16) >> 4)) << 4));
        v15 = *(uint64_u *)v14;
    }
    *(uint64_u *)v10 = 0;
    *(uint32_u *)&g_14aae3874 = *(uint32_u *)&g_14aae3874 - 1;
    v4 = (void *)(v3 + 111);
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
    return;
}

void sub_143deb230(void *a1, struct s_143deb230_1 *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + a2->f0x0_32;
    *(uint16_u *)(((char *)(v1)) + 16) = a2->f0x20_16;
    *(uint128_u *)v1 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    return;
}

int32_t sub_143deb250(struct s_143deb250_0 *a1, struct s_143deb250_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, (v2 << 4) + (v2 << 5));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        v6 = (uint32_t)v2;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v6 << 4) + (v6 << 5));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_143deb320(uint64_t a1)
{
    uint64_t v1, v2;
    bool v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3912) = 1;
        do {
            v1 = *(uint64_u *)&g_1498c1980;
            v2 = *(uint64_u *)&g_1498c1980;
            v3 = v1 == v2;
            *(uint64_u *)&g_1498c1980 = v3 ? *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2864 : v2;
        } while (v1 != (v3 ? v1 : v2));
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3904) = v1;
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3896) = a1;
    return;
}

void class_14654fca0::sub_143deb3e0()
{
    uint32_t v1, v5, v8, v17, v21, v22;
    void *v2, *v3, *v4, *v6, *v11, *v12, *v15, *v18, *v19, *v20, *v23;
    uint64_t v7, v9, v10, v13, v14, v16, v24;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1858)));
    this->f0x2d9_8 = 1;
    v1 = this->f0x284_32;
    local_70 = (uint64_t)this + 640;
    if (v1 != 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = ((char *)(v2)) + 5232;
        v4 = ((char *)(v2)) + 5208;
        local_60 = (uint64_t)v4;
        local_68 = (uint64_t)v3;
        v5 = 0;
        do {
            v6 = (void *)this->f0x288_64;
            v7 = (uint64_t)v5 * 328;
            v8 = *(uint32_u *)(((char *)(v6)) + v7 + 8);
            if (v8 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v8 < 0) {
                    v9 = *(uint64_u *)v3 + ((v8 & 0xf) << 6);
                    v10 = *(uint64_u *)(*(uint64_u *)(v9 + 5520) + ((v8 >> 4) & 0xffff) * *(uint32_u *)(v9 + 5532)) & 0xffffffffffffff;
                } else {
                    v10 = 0;
                }
                *(uint64_u *)(this->f0x288_64 + v7 + 16) = v10;
                v11 = (void *)this->f0x288_64;
                v12 = ((char *)(v11)) + v7;
                *(ptr_u *)local_58 = ((char *)(v12)) + 16;
                *(uint32_u *)&local_58[16] = *(uint32_u *)(((char *)(v12)) + 152);
                *(uint32_u *)&local_58[20] = 4;
                *(ptr_u *)&local_58[8] = ((char *)(v12)) + 168;
                v13 = *(uint64_u *)(((char *)(v12)) + 304);
                if (v13 != 0) {
                    ((fn_t)v13)(((uint64_t)v12 + 239) & 0xfffffffffffffff0, local_58);
                    v11 = (void *)this->f0x288_64;
                }
                ((fn_t)*(uint64_u *)(((char *)(v11)) + v7 + 216))(local_58);
                v14 = this->f0x288_64 + v7;
                if ((*(uint8_t *)(v14 + 160) & 2) != 0) {
                    v15 = (void *)(v14 + 200);
                    v16 = *(uint64_u *)(v14 + 168);
                    if (*(uint64_u *)v15 != 0) {
                        sub_145171ef0(*(uint32_u *)(v14 + 208));
                    }
                    *(uint64_u *)v15 = v16;
                    if (v16 != 0) {
                        *(uint32_u *)(v14 + 208) = (uint32_t)sub_145171ec0(v16);
                    }
                }
                v17 = *(uint32_u *)(this->f0x288_64 + v7 + 8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v18)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)v3;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v4 = (void *)local_60;
                        v3 = (void *)local_68;
                    }
                } else {
                    v19 = *(ptr_u *)v3;
                }
                sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v19)) + 5512)), v17, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 129) & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
                v6 = (void *)this->f0x288_64;
                *(uint32_u *)(((char *)(v6)) + v7 + 8) = 0;
            }
            v20 = ((char *)(v6)) + v7;
            if (*(uint64_u *)v20 == 0) {
                sub_141583730(((struct s_1400095e0_32 *)(local_70)), v20);
            } else {
                v5 = v5 + 1;
            }
        } while (v5 < this->f0x284_32);
    }
    v21 = this->f0x290_32;
    if (v21 != 0) {
        memset(((void *)(this->f0x298_64)), 0, (uint64_t)v21 << 3);
    }
    this->f0x294_32 = 0;
    if (this->f0x2da_8 == 1) {
        v22 = this->f0x284_32;
        if (v22 != 0) {
            v23 = (void *)this->f0x288_64;
            v24 = v22;
            while (*(int32_u *)(((char *)(v23)) + 160) >= 0) {
                if (v24 == 1) goto L_b36;
                v23 = ((char *)(v23)) + 328;
                v24 = v24 - 1;
            }
            sub_141583730(((struct s_1400095e0_32 *)(local_70)), v23);
        }
    L_b36:
        this->f0x2da_8 = 0;
    }
    this->f0x2d9_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1858)));
    return;
}

uint64_t class_14654fca0::sub_143deb730(struct s_140050480_35 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1, v4, v14, v21, v23, v25;
    uint8_t v2;
    void *v3, *v12, *v13, *v15, *v16, *v18, *v22, *v26;
    uint64_t v5, v6, v8, v9, v11, v17, v19, v20, v24, v27;
    struct s_143de05b0_2 *v7;
    struct s_143deb730_32 *v10;

    v1 = this->f0x304_32;
    v2 = v1 == 0;
    if ((v2 & a3) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = ((char *)((void *)this)) + 792;
    v4 = v1;
    for (;;) {
        if (v4 == 0) {
            v5 = 0;
        } else if (a4 == 0) {
            v5 = v4;
            v6 = 0;
            do {
                sub_140004b40(((struct s_140004b40_0 *)(v3)));
                v7 = ((struct s_140dd2dd0_33 *)(*(ptr_u *)(this->f0x308_64 + (v6 << 3))));
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                sub_143de05b0(this, a2, v7);
                v6 = v6 + 1;
            } while (v5 != v6);
        } else {
            v8 = 0;
            v5 = v4;
            do {
                sub_140004b40(((struct s_140004b40_0 *)(v3)));
                v9 = v8 << 3;
                v10 = ((struct s_140dd2dd0_33 *)(*(ptr_u *)(this->f0x308_64 + v9)));
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                if ((v10->f0x13_8 & 0x40) != 0) {
                    sub_143de05b0(this, a2, v10);
                    sub_140004b40(((struct s_140004b40_0 *)(v3)));
                    v11 = this->f0x304_32;
                    v12 = (void *)this->f0x308_64;
                    v8 = v8 + 1;
                    v13 = ((char *)(v12)) + v9;
                    memmove(v13, ((char *)(v13)) + 8, (v11 - v8) << 3);
                    v14 = this->f0x304_32 - 1;
                    this->f0x304_32 = v14;
                    v15 = (void *)(((uint64_t)v14 << 3) + this->f0x308_64);
                    memset(v15, 0, ((uint64_t)(((char *)(v12)) + (v11 << 3) - (uint64_t)v15)));
                    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                    v5 = (uint32_t)v5 - 1;
                } else {
                    v8 = v8 + 1;
                }
            } while (v8 < (uint32_t)v5);
        }
        if (a4 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(v3)));
            v16 = (void *)this->f0x308_64;
            v17 = this->f0x304_32;
            if ((uint32_t)v5 == 0) {
                v18 = v16;
                v19 = v17;
            } else {
                v20 = (uint32_t)v5;
                memmove(v16, ((char *)(v16)) + (v20 << 3), (v17 - v20) << 3);
                v21 = this->f0x304_32 - (uint32_t)v5;
                this->f0x304_32 = v21;
                v18 = (void *)this->f0x308_64;
                v19 = v21;
            }
            v22 = ((char *)(v18)) + (v19 << 3);
            memset(v22, 0, ((uint64_t)(((char *)(v16)) + (v17 << 3) - (uint64_t)v22)));
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            sub_1408a78b0(this);
            sub_140004b40(((struct s_140004b40_0 *)(v3)));
            v23 = this->f0x304_32;
            v24 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v3)))));
            if (v23 == 0) break;
        } else {
            sub_1408a78b0(this);
            sub_140004b40(((struct s_140004b40_0 *)(v3)));
            v25 = this->f0x304_32;
            if (v25 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v3)))));
            }
            v26 = (void *)this->f0x308_64;
            v27 = 0;
            while ((*(uint8_t *)(*(uint64_u *)(((char *)(v26)) + (v27 << 3)) + 19) & 0x40) == 0) {
                v27 = v27 + 1;
                if (v25 == v27) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v3)))));
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
        }
        v4 = this->f0x304_32;
    }
    return v24;
}

void sub_143deb980(struct s_143deb980_0 *a1, struct s_143deb980_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 64) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = ((char *)((void *)a1)) + 16;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = 64;
            if ((uint32_t)(v1 >> 32) < 65) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(8, v2 << 3);
                a1->f0x8_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    a1->f0x8_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = ((char *)((void *)a1)) + 16;
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = ((char *)((void *)a2)) + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 64;
    return;
}
