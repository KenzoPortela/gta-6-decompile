#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428f4510.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140006b10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/14003b530.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/140094360.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1402aac10.h"
#include "unsorted/140358c00.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/14045ecc0.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140bdd950.h"
#include "unsorted/1414a6630.h"
#include "unsorted/1415298e0.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141c542f0.h"
#include "unsorted/141cf43e0.h"
#include "unsorted/141f8e780.h"
#include "unsorted/141fb2e70.h"
#include "unsorted/141fb4330.h"
#include "unsorted/141fb44e0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/142493550.h"
#include "unsorted/1425cc460.h"
#include "unsorted/1428d83c0.h"
#include "unsorted/1428df390.h"
#include "unsorted/1428e8500.h"
#include "unsorted/142981ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145178b90.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/1453b60f0.h"
#include "unsorted/1453c6320.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455410d0.h"
#include "unsorted/145568cd0.h"
#include "unsorted/145568dc0.h"
#include "unsorted/1455b28e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145765f20.h"
#include "unsorted/145937cc0.h"
#include "unsorted/145b3c1a0.h"
#include "unsorted/145bc85c0.h"

uint64_t sub_1428f4510(struct s_1428f4510_0 *a1)
{
    struct s_1428f4510_32 *v1;
    uint64_t v2;
    struct s_1428f4510_33 *v3;
    uint8_t v4;
    uint32_t v5, v6, v7;

    if (a1->f0x8_64 == 0 || a1->f0x30_64 == 0 || a1->f0x20_64 == 0 || a1->f0x48_64 == 0) {
        return 0;
    }
    v1 = (struct s_1428f4510_32 *)a1->f0x28_64;
    if (v1 == NULL || a1->f0x50_64 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1428f4510_33 *)v1->f0x8_64;
        v4 = ((uint32_t)v1->f0x12_8 >> 1) & 0xf;
        v5 = lshr32((uint32_t)v3->f0x38_16, v4);
        if (v5 + (v5 == 0) > *(uint32_u *)&g_147b95520) {
            v2 = 0;
        } else {
            v6 = lshr32((uint32_t)v3->f0x3a_16, v4);
            v7 = v6 + (v6 == 0);
            v2 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 <= *(uint32_u *)&g_147b95524);
        }
    }
    return v2;
}

void sub_1428f4590(void)
{
    sub_145765f20(&g_147b95640);
    sub_145bcba00(); return;
}

void sub_1428f45b0(struct s_140006b10_0 *a1, void *a2)
{
    struct s_1428f45b0_32 *v1, *v7, *v10, *v15, *v19, *v23;
    uint128_t v2, v4, v5;
    uint32_t v3, v13, v27, v28;
    uint64_t v6, v9, v29;
    struct s_145568cd0_2 *v8;
    uint8_t v11, v16, v20, v24;
    uint16_t v12, v17, v21, v25;
    struct s_145568dc0_2 *v14;
    struct s_145568dc0_2 *v18;
    struct s_145568dc0_2 *v22;
    struct s_145568dc0_2 *v26;
    uint32_t local_ac;
    uint8_t local_a8[24];

    if (*(uint8_t *)&g_147b95534 == 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    v2 = v_umax32x4(v_lshr32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v1->f0x8_64 + 56)), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x100000001, 0x100000001));
    v3 = 0;
    for (;;) {
        v4 = v_lshr32x4(v2, (uint64_t)v3);
        local_ac = (uint32_t)sub_1428f4900((uint32_t)v4, (uint32_t)(v4 >> 32));
        v5 = v_select32x4(v_eq32x4(v4, v_umin32x4(v4, u128(0x100000001, 0x100000001))), u128(0x100000001, 0x100000001), v_lshr32x4(v4, 1));
        *(uint64_u *)local_a8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v5));
        *(uint64_u *)&local_a8[8] = ((uint64_t)(uint32_t)(v5 >> 32) << 32) + (uint32_t)v5;
        *(uint32_u *)&local_a8[16] = 1;
        *(uint32_u *)&local_a8[20] = v3;
        v6 = sub_1428e2660(&g_147b95640, 0x289affa4);
        if ((uint16_t)v6 != 0) {
            sub_144da8e20(a1, (uint16_t)v6, sub_144e3d460(a1, (uint16_t)v6, local_a8, 32));
            *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v6 >> 2) << 1) + 0x70c0) = 0;
        }
        v7 = *(ptr_u *)a2;
        v8 = *(ptr_u *)(v7->f0x28_64 + ((uint64_t)((v7->f0x76_8 == 3 ? 1 : (uint32_t)v7->f0x74_16) * v3) << 3));
        v9 = sub_1428e2610(&g_147b95640, 0x488bef6e);
        sub_145568cd0(a1, (uint16_t)v9, v8);
        v10 = *(ptr_u *)a2;
        v11 = v10->f0x76_8;
        if (v11 == 3) {
            v12 = 1;
        } else {
            v12 = v10->f0x74_16;
        }
        v13 = v3 + 1;
        v14 = *(ptr_u *)(v10->f0x48_64 + ((uint64_t)(v12 / (uint16_t)((uint64_t)(v11 == 2) * 5 + 1) * v13) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xdbe9f702), v14);
        v15 = *(ptr_u *)a2;
        v16 = v15->f0x76_8;
        if (v16 == 3) {
            v17 = 1;
        } else {
            v17 = v15->f0x74_16;
        }
        v18 = *(ptr_u *)(v15->f0x48_64 + ((uint64_t)(v17 / (uint16_t)((uint64_t)(v16 == 2) * 5 + 1) * v13) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xedda2038), v18);
        v19 = *(ptr_u *)a2;
        v20 = v19->f0x76_8;
        if (v20 == 3) {
            v21 = 1;
        } else {
            v21 = v19->f0x74_16;
        }
        v22 = *(ptr_u *)(v19->f0x48_64 + ((uint64_t)(v21 / (uint16_t)((uint64_t)(v20 == 2) * 5 + 1) * v13) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x88ca912f), v22);
        v23 = *(ptr_u *)a2;
        v24 = v23->f0x76_8;
        if (v24 == 3) {
            v25 = 1;
        } else {
            v25 = v23->f0x74_16;
        }
        v26 = *(ptr_u *)(v23->f0x48_64 + ((uint64_t)(v25 / (uint16_t)((uint64_t)(v24 == 2) * 5 + 1) * v13) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4deb508d), v26);
        v27 = ((uint32_t)v5 + 7) >> 3;
        v28 = ((uint32_t)(v5 >> 32) + 7) >> 3;
        v29 = sub_141cf43e0(&g_147b95640, 0xf4b5ae62);
        sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v29, (uint8_t)local_ac, v27 + (v27 == 0), v28 + (v28 == 0));
        if (v3 != 6) {
            v3 = v13;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1428f4900(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 & 1;
    return v1 == 0 ? (a2 << 1) & 2 : (uint32_t)(((uint64_t)(v1 & a2) << 1) + 1);
}

uint64_t sub_1428f4920(struct s_140006b10_0 *a1)
{
    uint64_t v1, v5, v6, v9;
    struct s_145568dc0_2 *v2;
    uint32_t v3, v4, v8;
    int32_t v7;
    uint8_t local_68[48];

    v1 = sub_141cf43e0(&g_147b95640, 0xd7ee685c);
    if ((uint8_t)v1 != 255) {
        v2 = *(ptr_u *)&g_147b955e0;
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v2);
        v3 = *(uint32_u *)&g_147b95520 * *(uint32_u *)&g_147b95524;
        *(uint64_u *)&local_68[16] = 0;
        *(uint128_t *)local_68 = 0;
        v4 = v3 * 341;
        *(uint32_u *)&local_68[44] = v4;
        v5 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
        if ((uint16_t)v5 == 0) {
            v6 = v4;
        } else {
            sub_144da8e20(a1, (uint16_t)v5, sub_144e3d460(a1, (uint16_t)v5, local_68, 64));
            *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v5 >> 2) << 1) + 0x70c0) = 0;
            v6 = *(uint32_u *)&local_68[44];
        }
        v7 = v6 + 255;
        v8 = (int32_t)(v7 > -1 ? (uint32_t)v7 : (uint32_t)v6 + 510) >> 8;
        v9 = sub_141cf43e0(&g_147b95640, 0xd7ee685c);
        v1 = sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v9, 0, v8 + (v8 == 0), 1);
    }
    return v1;
}

uint64_t sub_1428f4a50(struct s_1428e9960_0 *a1)
{
    struct s_145568dc0_2 *v1;
    struct s_145568dc0_2 *v2;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_145568dc0_2 *v7;
    struct s_145568dc0_2 *v8;
    struct s_145568dc0_2 *v9;
    uint64_t v10;

    v1 = *(ptr_u *)&g_147b955c0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6b0d6d36), v1);
    v2 = *(ptr_u *)&g_147b955c8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2728dc4b), v2);
    v3 = *(ptr_u *)&g_147b955d0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x86ea0bc3), v3);
    v4 = *(ptr_u *)&g_147b955d8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6eb318db), v4);
    v5 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v5);
    v6 = *(ptr_u *)&g_147b955f8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x28826d4e), v6);
    v7 = *(ptr_u *)&g_147b95628;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xf2ab9fbd), v7);
    v8 = *(ptr_u *)&g_147b95630;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x8e793d47), v8);
    v9 = *(ptr_u *)&g_147b95638;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xe283a381), v9);
    v10 = sub_141cf43e0(&g_147b95640, 0xb1d178d8);
    return sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v10, 0, 1, 1);
}

uint64_t sub_1428f4bd0(struct s_140006b10_0 *a1)
{
    struct s_145568dc0_2 *v1;
    uint32_t v2, v3, v5, v6, v7;
    uint64_t v4, v9;
    int32_t v8;
    uint8_t local_68[60];

    v1 = *(ptr_u *)&g_147b95608;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x1cb2771b), v1);
    v2 = *(uint32_u *)&g_147b9552c;
    v3 = *(uint32_u *)&g_147b95530;
    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[52] = v2;
    *(uint32_u *)&local_68[56] = v3;
    v4 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v4 == 0) {
        v5 = v3;
        v6 = v2;
    } else {
        sub_144da8e20(a1, (uint16_t)v4, sub_144e3d460(a1, (uint16_t)v4, local_68, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v4 >> 2) << 1) + 0x70c0) = 0;
        v5 = *(uint32_u *)&g_147b95530;
        v6 = *(uint32_u *)&g_147b9552c;
    }
    v7 = v5 * v6;
    v8 = v7 + 255;
    v9 = sub_141cf43e0(&g_147b95640, 0x73f6b423);
    return sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v9, 0, (int32_t)(v8 > -1 ? (uint32_t)v8 : v7 + 510) >> 8, 1);
}

void sub_1428f4ce0(struct s_1428e9960_0 *a1)
{
    struct s_145568dc0_2 *v1;
    struct s_145568dc0_2 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147b955f8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x28826d4e), v1);
    v2 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v2);
    v3 = sub_141cf43e0(&g_147b95640, 0xb960b12f);
    sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v3, 0, 1, 1);
    return;
}

void sub_1428f4d70(struct s_1428f4d70_0 *a1)
{
    uint64_t v1, v2, v9;
    struct s_1428f4d70_32 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_145568dc0_2 *v7;
    struct s_14248ca90_1 *v8;
    uint8_t local_5e[6];
    uint8_t local_58[60];

    v1 = *(uint64_u *)&g_147b9552c;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[52] = v1;
    v2 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v2 != 0) {
        sub_144da8e20(a1, (uint16_t)v2, sub_144e3d460(a1, (uint16_t)v2, local_58, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v2 >> 2) << 1) + 0x70c0) = 0;
    }
    v3 = *(ptr_u *)&g_147b95578;
    if (v3 != NULL) {
        if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(a1, 1, v3, local_5e, 262);
        }
    }
    v4 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v4);
    v5 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v5);
    v6 = *(ptr_u *)&g_147b95600;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb5c5fc8c), v6);
    v7 = *(ptr_u *)&g_147b95608;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x1cb2771b), v7);
    v8 = *(ptr_u *)&g_147b95578;
    v9 = sub_141cf43e0(&g_147b95640, 0xe9385a9b);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v9, v8);
    return;
}

uint64_t sub_1428f4ef0(struct s_1428f4ef0_0 *a1, struct s_1428f4ef0_1 *a2, uint8_t a3, struct s_14248ca90_1 *a4)
{
    uint64_t v1, v4, v6, v13;
    struct s_1428f4ef0_32 *v2, *v3;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v16;

    v1 = a2->f0xc70_64 + (uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v1;
    v2 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v1 + 5) << 3));
    v3 = (struct s_1428f4ef0_32 *)a1->f0x10_64;
    if (v3 != v2) {
        if (v2 == NULL || v3 == NULL) {
            v4 = 0x700002f0ff;
        } else {
            v5 = (void *)v3->f0xe8_64;
            if (v5 == NULL) {
                v6 = 4113;
            } else {
                v7 = (void *)v2->f0xe8_64;
                if (v7 == NULL) {
                    v6 = 4113;
                } else if (*(uint64_u *)v5 != *(uint64_u *)v7) {
                    v6 = 4113;
                } else if (v2->f0x108_8 != v3->f0x108_8) {
                    v6 = 4113;
                } else {
                    v6 = 0;
                }
            }
            v8 = (void *)v3->f0xf0_64;
            if (v8 == NULL) {
                v6 = v6 | 0x2022;
            } else {
                v9 = (void *)v2->f0xf0_64;
                if (v9 == NULL) {
                    v6 = v6 | 0x2022;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v9) {
                    v6 = v6 | 0x2022;
                } else if (v2->f0x109_8 != v3->f0x109_8) {
                    v6 = v6 | 0x2022;
                }
            }
            v10 = (void *)v3->f0xf8_64;
            if (v10 == NULL) {
                v6 = v6 | 0x4044;
            } else {
                v11 = (void *)v2->f0xf8_64;
                if (v11 == NULL) {
                    v6 = v6 | 0x4044;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v6 = v6 | 0x4044;
                } else if (v2->f0x10a_8 != v3->f0x10a_8) {
                    v6 = v6 | 0x4044;
                }
            }
            v12 = (void *)v3->f0x100_64;
            if (v12 == NULL) {
                v13 = v6 | 0x8088;
                v4 = v13 | 0x20000;
            } else {
                v14 = (void *)v2->f0x100_64;
                if (v14 == NULL) {
                    v6 = v6 | 0x8088;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v6 = v6 | 0x8088;
                } else if (v2->f0x10b_8 != v3->f0x10b_8) {
                    v6 = v6 | 0x8088;
                }
                v4 = v6 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x20_64 = a1->f0x20_64 | v4;
    }
    a1->f0x121a4_8 = 1;
    sub_14248ca90(a1, a4, 0);
    v15 = (void *)a1->f0x12198_64;
    if ((*(uint32_u *)v15 & 0xc000000) != 0) {
        return (uint64_t)v15;
    }
    v15 = (void *)sub_144e88f60(a1);
    if ((uint8_t)(uint64_t)v15 == 0) {
        return (uint64_t)v15;
    }
    v16 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
        sub_140037a50(v16, 0, 1);
    }
    return sub_140056cb0(a1, __noarg, __noarg);
}

void sub_1428f50c0(struct s_140006b10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v15;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_145568dc0_2 *v7;
    struct s_145568dc0_2 *v8;
    struct s_145568dc0_2 *v9;
    struct s_145568dc0_2 *v10;
    struct s_145568dc0_2 *v11;
    struct s_145568dc0_2 *v12;
    uint32_t v13, v14;
    uint8_t local_68[64];

    v1 = *(uint64_u *)&g_147b9552c;
    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[52] = v1;
    *(uint32_u *)&local_68[60] = popcnt32(a2);
    v2 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v2 != 0) {
        sub_144da8e20(a1, (uint16_t)v2, sub_144e3d460(a1, (uint16_t)v2, local_68, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v2 >> 2) << 1) + 0x70c0) = 0;
    }
    v3 = *(ptr_u *)&g_147b95600;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb5c5fc8c), v3);
    v4 = *(ptr_u *)&g_147b95608;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x1cb2771b), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v6);
    v7 = *(ptr_u *)&g_147b95610;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2d360c69), v7);
    v8 = *(ptr_u *)&g_147b95618;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x58f58537), v8);
    v9 = *(ptr_u *)&g_147b95620;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xe7b4da8c), v9);
    v10 = *(ptr_u *)&g_147b95628;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xf2ab9fbd), v10);
    v11 = *(ptr_u *)&g_147b95630;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x8e793d47), v11);
    v12 = *(ptr_u *)&g_147b95638;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xe283a381), v12);
    v13 = *(uint32_u *)&g_147b9552c;
    v14 = *(uint32_u *)&g_147b95530;
    v15 = sub_141cf43e0(&g_147b95640, 0x43226e61);
    sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v15, 0, v13, v14);
    return;
}

void sub_1428f52d0(struct s_1428f52d0_0 *a1, struct s_1428f52d0_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v6, v9, v10, v15;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_1428f52d0_32 *v5;
    uint128_t v7;
    uint32_t v8, v13, v14;
    int32_t v11, v12;
    struct s_1428f52d0_34 *v16;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x50_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955c0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6b0d6d36), v3);
    v4 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v4);
    v5 = (struct s_1428f52d0_32 *)a2->f0x28_64;
    v6 = *(uint64_u *)&g_147b95520;
    v7 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v5->f0x8_64 + 56), (uint64_t)(((uint32_t)v5->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    *(uint64_u *)local_60 = (uint16_t)v7 | ((uint64_t)(uint16_t)(v7 >> 16) << 32);
    v8 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v7)));
    *(uint64_u *)&local_60[8] = v6;
    *(uint64_u *)&local_60[24] = 128;
    *(uint64_u *)&local_60[32] = 0x700000000;
    *(uint32_u *)&local_60[40] = v8;
    v9 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v9 == 0) {
        v10 = v6 >> 32;
    } else {
        sub_144da8e20(a1, (uint16_t)v9, sub_144e3d460(a1, (uint16_t)v9, local_60, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v9 >> 2) << 1) + 0x70c0) = 0;
        v6 = *(uint32_u *)&g_147b95520;
        v10 = *(uint32_u *)&g_147b95524;
    }
    v11 = v6 + 15;
    v12 = v10 + 15;
    v13 = (int32_t)(v11 > -1 ? (uint32_t)v11 : (uint32_t)v6 + 30) >> 4;
    v14 = (int32_t)(v12 > -1 ? (uint32_t)v12 : (uint32_t)v10 + 30) >> 4;
    v15 = sub_141cf43e0(&g_147b95640, 0xbf3f14a9);
    sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v15, 0, v13 + (v13 == 0), v14 + (v14 == 0));
    v16 = *(ptr_u *)&g_147b95540;
    if (v16 != NULL) {
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v16, local_66, 262);
        }
    }
    return;
}

void sub_1428f54e0(struct s_1428f54e0_0 *a1, struct s_1428f54e0_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v11, v13;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_1428f54e0_32 *v7;
    uint128_t v8;
    uint32_t v9, v10;
    struct s_14248ca90_1 *v12;
    struct s_1428f54e0_34 *v14;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x48_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955c8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2728dc4b), v6);
    *(uint64_u *)&local_60[8] = 0;
    v7 = (struct s_1428f54e0_32 *)a2->f0x20_64;
    v8 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v7->f0x8_64 + 56), (uint64_t)(((uint32_t)v7->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v9 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v8 | ((uint64_t)(uint16_t)(v8 >> 16) << 32);
    v10 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v8)));
    *(uint64_u *)&local_60[24] = 8;
    *(uint32_u *)&local_60[36] = 3;
    *(uint32_u *)&local_60[32] = v9;
    *(uint32_u *)&local_60[40] = v10;
    v11 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v11 != 0) {
        sub_144da8e20(a1, (uint16_t)v11, sub_144e3d460(a1, (uint16_t)v11, local_60, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v11 >> 2) << 1) + 0x70c0) = 0;
    }
    v12 = *(ptr_u *)&g_147b95540;
    v13 = sub_141cf43e0(&g_147b95640, 0xb882d3a);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v13, v12);
    v14 = *(ptr_u *)&g_147b95548;
    if (v14 != NULL) {
        if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v14, local_66, 262);
        }
    }
    return;
}

void sub_1428f5700(struct s_1428f5700_0 *a1, struct s_1428f5700_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v11, v13;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_1428f5700_32 *v7;
    uint128_t v8;
    uint32_t v9, v10;
    struct s_14248ca90_1 *v12;
    struct s_1428f5700_34 *v14;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x40_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955d0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x86ea0bc3), v6);
    *(uint64_u *)&local_60[8] = 0;
    v7 = (struct s_1428f5700_32 *)a2->f0x18_64;
    v8 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v7->f0x8_64 + 56), (uint64_t)(((uint32_t)v7->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v9 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v8 | ((uint64_t)(uint16_t)(v8 >> 16) << 32);
    v10 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v8)));
    *(uint32_u *)&local_60[24] = 4;
    *(uint32_u *)&local_60[36] = 2;
    *(uint32_u *)&local_60[28] = v9;
    *(uint32_u *)&local_60[32] = v9 * 5;
    *(uint32_u *)&local_60[40] = v10;
    v11 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v11 != 0) {
        sub_144da8e20(a1, (uint16_t)v11, sub_144e3d460(a1, (uint16_t)v11, local_60, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v11 >> 2) << 1) + 0x70c0) = 0;
    }
    v12 = *(ptr_u *)&g_147b95548;
    v13 = sub_141cf43e0(&g_147b95640, 0xfee513f4);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v13, v12);
    v14 = *(ptr_u *)&g_147b95550;
    if (v14 != NULL) {
        if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v14, local_66, 262);
        }
    }
    return;
}

void sub_1428f5920(struct s_1428f5920_0 *a1, struct s_1428f5920_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v11, v13;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_1428f5920_32 *v7;
    uint128_t v8;
    uint32_t v9, v10;
    struct s_14248ca90_1 *v12;
    struct s_1428f5920_34 *v14;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x38_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955d8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6eb318db), v6);
    *(uint64_u *)&local_60[8] = 0;
    v7 = (struct s_1428f5920_32 *)a2->f0x10_64;
    v8 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v7->f0x8_64 + 56), (uint64_t)(((uint32_t)v7->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v9 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v8 | ((uint64_t)(uint16_t)(v8 >> 16) << 32);
    v10 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v8)));
    *(uint32_u *)&local_60[24] = 2;
    *(uint32_u *)&local_60[36] = 1;
    *(uint32_u *)&local_60[28] = v9 * 5;
    *(uint32_u *)&local_60[32] = v9 * 10;
    *(uint32_u *)&local_60[40] = v10;
    v11 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v11 != 0) {
        sub_144da8e20(a1, (uint16_t)v11, sub_144e3d460(a1, (uint16_t)v11, local_60, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v11 >> 2) << 1) + 0x70c0) = 0;
    }
    v12 = *(ptr_u *)&g_147b95550;
    v13 = sub_141cf43e0(&g_147b95640, 0x6d4370af);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v13, v12);
    v14 = *(ptr_u *)&g_147b95558;
    if (v14 != NULL) {
        if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v14, local_66, 262);
        }
    }
    return;
}

uint64_t sub_1428f5b50(struct s_140006b10_0 *a1, struct s_1428f5b50_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v10, v12;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_1428f5b50_32 *v6;
    uint128_t v7;
    uint32_t v8, v9;
    struct s_14248ca90_1 *v11;
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x30_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    *(uint64_u *)&local_60[8] = 0;
    v6 = (struct s_1428f5b50_32 *)a2->f0x8_64;
    v7 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v8 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v7 | ((uint64_t)(uint16_t)(v7 >> 16) << 32);
    v9 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v7)));
    *(uint32_u *)&local_60[24] = 1;
    *(uint32_u *)&local_60[36] = 0;
    *(uint32_u *)&local_60[28] = v8 * 10;
    *(uint32_u *)&local_60[32] = v8 * 20;
    *(uint32_u *)&local_60[40] = v9;
    v10 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v10 != 0) {
        sub_144da8e20(a1, (uint16_t)v10, sub_144e3d460(a1, (uint16_t)v10, local_60, 64));
        *(uint16_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v10 >> 2) << 1) + 0x70c0) = 0;
    }
    v11 = *(ptr_u *)&g_147b95558;
    v12 = sub_141cf43e0(&g_147b95640, 0x62655af3);
    return sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v12, v11);
}

void sub_1428f5d10(struct s_140006b10_0 *a1, struct s_1428f4510_0 *a2, uint32_t a3)
{
    if (*(uint8_t *)&g_147b95535 == 0) {
        return;
    }
    if ((uint8_t)sub_1428f4510(a2) != 0) {
        sub_1428f45b0(a1, a2);
        if (*(uint8_t *)&g_147b95538 == 1) {
            sub_1428f4920(a1);
        }
        sub_1428f4a50(a1);
        sub_1428f4bd0(a1);
        sub_1428f52d0(a1, a2);
        sub_1428f54e0(a1, a2);
        sub_1428f5700(a1, a2);
        sub_1428f5920(a1, a2);
        sub_1428f5b50(a1, a2);
        sub_1428f4ce0(a1);
        sub_1428f4d70(a1);
        sub_1428f50c0(a1, a3); return;
    }
    return;
}

void sub_1428f5dd0(void)
{
    uint32_t v1, v8, v9, v19, v20, v24, v31, v32, v42, v43;
    uint64_t v2, v6, v7, v10, v17, v18, v25, v29, v30, v33, v40, v41, v48, v50, v51;
    struct s_1428f5dd0_32 *v3;
    uint16_t v4, v15, v27, v38;
    void *v5, *v16, *v28, *v39;
    bool v11, v21, v34, v44;
    int32_t v12, v13, v22, v23, v35, v36, v45, v46;
    struct s_1414a67c0_0 *v14;
    struct s_1428f5dd0_33 *v26;
    struct s_1414a67c0_0 *v37;
    struct s_140715f40_0 *v47;
    uint8_t v49;
    struct s_1428f5dd0_34 *v52;
    uint8_t local_78[40];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[22];
    uint8_t local_32[34];

    *(uint8_t *)&g_147b94590 = 1;
    sub_145b3c1a0();
    sub_142981ec0(local_48, 0xb8629fb6c04b2981);
    sub_144fefc00(&g_147b94568, local_48);
    sub_144fefc30(local_48);
    sub_144f16940(&g_147b94568, local_48);
    v1 = *(uint32_u *)local_48;
    if ((~v1 & 0xfffffff) == 0) {
        local_4c = 0x3fffff;
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_4c, v1);
        v2 = local_4c;
    }
    v3 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v2);
    for (;;) {
        v4 = v3->f0x28_16;
        if (v4 == 0) goto continue_1428f5e97;
        v5 = (void *)v3->f0x20_64;
        v6 = (uint32_t)v4 - 1;
        v7 = 0;
        for (;;) {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(v5 + ((uint64_t)v8 << 2));
            if (v9 == 0xad9bdad3) {
                v10 = v8;
                break;
            }
            v11 = v9 < 0xad9bdad3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            if (v13 > v12) goto continue_1428f5e97;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        }
    L_b14:
        v14 = *(ptr_u *)(v3->f0x30_64 + (v10 << 3));
        *(ptr_u *)&g_147b94570 = v14;
        if (v14 == NULL) break;
        sub_1414a67c0(v14);
        break;
    continue_1428f5e97:
        v3 = (struct s_1428f5dd0_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            v3 = *(ptr_u *)&g_14ab83b08;
            if (v3 != NULL) {
                v15 = v3->f0x28_16;
                if (v15 != 0) {
                    v16 = (void *)v3->f0x20_64;
                    v17 = (uint32_t)v15 - 1;
                    v18 = 0;
                    do {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(v16 + ((uint64_t)v19 << 2));
                        if (v20 == 0xad9bdad3) {
                            v10 = v19;
                            goto L_b14;
                        }
                        v21 = v20 < 0xad9bdad3;
                        v22 = v21 ? (uint32_t)v17 : v19 - 1;
                        v23 = v21 ? v19 + 1 : (uint32_t)v18;
                        v17 = (uint32_t)v22;
                        v18 = (uint32_t)v23;
                    } while (v23 <= v22);
                }
            }
            *(uint64_u *)&g_147b94570 = 0;
            break;
        }
    }
    sub_144f16940(&g_147b94568, local_48);
    v24 = *(uint32_u *)local_48;
    if ((~v24 & 0xfffffff) == 0) {
        local_50 = 0x3fffff;
        v25 = 0x3fffff;
    } else {
        sub_1453c6320(&local_50, v24);
        v25 = local_50;
    }
    v26 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v25);
    for (;;) {
        v27 = v26->f0x28_16;
        if (v27 == 0) goto continue_b23;
        v28 = (void *)v26->f0x20_64;
        v29 = (uint32_t)v27 - 1;
        v30 = 0;
        for (;;) {
            v31 = (uint32_t)(v29 + v30) >> 1;
            v32 = *(uint32_u *)(v28 + ((uint64_t)v31 << 2));
            if (v32 == 0xb3ac7be2) {
                v33 = v31;
                break;
            }
            v34 = v32 < 0xb3ac7be2;
            v35 = v34 ? (uint32_t)v29 : v31 - 1;
            v36 = v34 ? v31 + 1 : (uint32_t)v30;
            if (v36 > v35) goto continue_b23;
            v29 = (uint32_t)v35;
            v30 = (uint32_t)v36;
        }
    L_b30:
        v37 = *(ptr_u *)(v26->f0x30_64 + (v33 << 3));
        *(ptr_u *)&g_147b94578 = v37;
        if (v37 == NULL) break;
        sub_1414a67c0(v37);
        break;
    continue_b23:
        v26 = (struct s_1428f5dd0_33 *)v26->f0x10_64;
        if (v26 == NULL) {
            v26 = *(ptr_u *)&g_14ab83b08;
            if (v26 != NULL) {
                v38 = v26->f0x28_16;
                if (v38 != 0) {
                    v39 = (void *)v26->f0x20_64;
                    v40 = (uint32_t)v38 - 1;
                    v41 = 0;
                    do {
                        v42 = (uint32_t)(v40 + v41) >> 1;
                        v43 = *(uint32_u *)(v39 + ((uint64_t)v42 << 2));
                        if (v43 == 0xb3ac7be2) {
                            v33 = v42;
                            goto L_b30;
                        }
                        v44 = v43 < 0xb3ac7be2;
                        v45 = v44 ? (uint32_t)v40 : v42 - 1;
                        v46 = v44 ? v42 + 1 : (uint32_t)v41;
                        v40 = (uint32_t)v45;
                        v41 = (uint32_t)v46;
                    } while (v46 <= v45);
                }
            }
            *(uint64_u *)&g_147b94578 = 0;
            break;
        }
    }
    v47 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_48 = 0x9195918794808a8d;
    *(uint64_u *)&local_48[8] = 0x9e908e8a909a555f;
    *(uint64_u *)&local_48[13] = 0x3162a55da09e908e;
    *(uint8_t *)&local_48[21] = 1;
    v48 = 0;
    v49 = 227;
    do {
        v50 = (uint64_t)local_78 + v48;
        *(uint8_t *)(v50 + 70) = *(uint8_t *)(v50 + 48) + v49;
        v48 = v48 + 1;
        v49 = v49 - 1;
    } while (v48 != 21);
    sub_140715f40(v47, local_32);
    if (*(uint8_t *)&local_48[21] == 1) {
        v51 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_78 + v51 + 91) = 0;
            v51 = v51 + 1;
        } while (v51 != 0);
    }
    *(uint64_u *)&g_147b94520 = sub_141adcc20("lens_flares", 0);
    sub_140704900(sub_140643cd0());
    v52 = *(ptr_u *)&g_147b94520;
    *(uint8_t *)&g_147b94528 = (uint8_t)sub_144f28cd0(v52->f0xc80_64, v52->f0xcf8_16, 0x10c72c58);
    *(uint16_u *)&g_147b9452a = (uint16_t)sub_1408e8930(0x7f654891, 3);
    *(uint16_u *)&g_147b94532 = (uint16_t)sub_1408e8930(0x1de52c95, 0);
    *(uint16_u *)&g_147b94534 = (uint16_t)sub_1408e8930(0x2df127, 0);
    *(uint16_u *)&g_147b94538 = (uint16_t)sub_1408e8930(0x91e96e6e, 0);
    *(uint16_u *)&g_147b9453c = (uint16_t)sub_1408e8930(0x30decd3, 1);
    *(uint16_u *)&g_147b9453e = (uint16_t)sub_1408e8930(0x512e623f, 0);
    sub_145937cc0();
    *(uint8_t *)&g_147b94518 = 1;
    return;
}

void sub_1428f6170(void)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;

    if (*(uint64_u *)&g_147b94520 != 0) {
        *(uint64_u *)&g_147b94520 = 0;
    }
    v1 = *(ptr_u *)&g_147b94570;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_147b94570 = 0;
    }
    v2 = *(ptr_u *)&g_147b94578;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        *(uint64_u *)&g_147b94578 = 0;
    }
    sub_144fefc30(&g_147b94568);
    sub_1428f61e0();
    sub_1428f4590(); return;
}

void sub_1428f61e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147b95508;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147b95508 = 0;
    *(uint32_u *)&g_147b95510 = 0;
    return;
}

int32_t sub_1428f6210(struct s_1428f6210_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v5, v9, v13;
    float v3, v6, v10, v14;
    uint128_t v4, v7, v11, v15;
    void *v8, *v12, *v16;

    if (a1->f0x5dc_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x5e0_32;
        v3 = a1->f0x5e4_f32 * 0.003921569f;
        v4 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v3 * (float)(int32_t)(uint32_t)(uint8_t)v2), (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), (uint128_t)a1->f0x5e8_32, 0, 1, 2, 4);
        *(uint128_u *)a3 = *(uint128_u *)((void *)a1 + 1516);
        *(uint64_u *)(a3 + 16) = a1->f0x5fc_64;
        *(uint64_u *)(a3 + 24) = 0;
        v1 = 1;
    }
    if (a1->f0x604_8 == 1) {
        v5 = a1->f0x608_32;
        v6 = a1->f0x60c_f32 * 0.003921569f;
        v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)(a2 + (v1 << 4)) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v6 * (float)(int32_t)(uint32_t)(uint8_t)v5), (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7), (uint128_t)a1->f0x610_32, 0, 1, 2, 4);
        v8 = a3 + (v1 << 5);
        *(uint128_u *)v8 = *(uint128_u *)((void *)a1 + 1556);
        *(uint64_u *)(v8 + 16) = a1->f0x624_64;
        *(uint64_u *)(v8 + 24) = 0;
        v1 = v1 + 1;
    }
    if (a1->f0x62c_8 == 1) {
        v9 = a1->f0x630_32;
        v10 = a1->f0x634_f32 * 0.003921569f;
        v11 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)(a2 + (v1 << 4)) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v10 * (float)(int32_t)(uint32_t)(uint8_t)v9), (uint64_t)v11, 64, 64), v11, 0, 2, 5, 7), (uint128_t)a1->f0x638_32, 0, 1, 2, 4);
        v12 = a3 + (v1 << 5);
        *(uint128_u *)v12 = *(uint128_u *)((void *)a1 + 1596);
        *(uint64_u *)(v12 + 16) = a1->f0x64c_64;
        *(uint64_u *)(v12 + 24) = 0;
        v1 = v1 + 1;
    }
    if (a1->f0x654_8 == 1) {
        v13 = a1->f0x658_32;
        v14 = a1->f0x65c_f32 * 0.003921569f;
        v15 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)(a2 + (v1 << 4)) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v14 * (float)(int32_t)(uint32_t)(uint8_t)v13), (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), (uint128_t)a1->f0x660_32, 0, 1, 2, 4);
        v16 = a3 + (v1 << 5);
        *(uint128_u *)v16 = *(uint128_u *)((void *)a1 + 1636);
        *(uint64_u *)(v16 + 16) = a1->f0x674_64;
        *(uint64_u *)(v16 + 24) = 0;
        v1 = v1 + 1;
    }
    return v1;
}

void sub_1428f6480(struct s_1428f6480_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1428f6480_33 *v1;
    void *v2, *v13;
    uint16_t v3, v11, v19, v25;
    struct s_1428f6480_35 *v4;
    struct s_1428f6480_36 *v5;
    uint64_t v6, v8, v9, v10, v17, v18, v20, v21, v23, v24;
    struct s_1428f6480_37 *v7;
    struct s_1428f6480_38 *v12;
    struct s_1428f6480_39 *v14;
    uint8_t v15, v16;
    uint32_t v22;
    uint8_t local_46[6];

    v1 = (struct s_1428f6480_33 *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_147b94538;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = *(ptr_u *)&g_147b94578;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x28_64;
    }
    v7 = (struct s_1428f6480_37 *)v4->f0x12a8_64;
    if (v3 != 0) {
        v8 = (uint32_t)v3 >> 2;
        v9 = (uint64_t)v7 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v7, v3, 0);
            *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
        }
    }
    a1->f0x4a8_32 = a2;
    a1->f0x4ac_32 = a4;
    v10 = 0;
    do {
        *(uint128_t *)((void *)a1 + v10 + 48) = *(uint128_t *)(a3 + v10);
        v10 = v10 + 16;
    } while (v10 != 1024);
    *(uint128_t *)((void *)a1 + 1072) = *(uint128_t *)v2;
    *(uint128_t *)((void *)a1 + 2576) = *(uint128_u *)v1;
    a1->f0xa20_32 = v1->f0x10_32;
    a1->f0xa24_f32 = 1.0f - v1->f0x14_f32;
    *(uint128_t *)((void *)a1 + 1088) = *(uint128_t *)(v2 + 16);
    *(uint128_t *)((void *)a1 + 2608) = *(uint128_u *)((void *)v1 + 32);
    a1->f0xa40_32 = v1->f0x30_32;
    a1->f0xa44_f32 = 1.0f - v1->f0x34_f32;
    *(uint128_t *)((void *)a1 + 1104) = *(uint128_t *)(v2 + 32);
    *(uint128_t *)((void *)a1 + 2640) = *(uint128_u *)((void *)v1 + 64);
    a1->f0xa60_32 = v1->f0x50_32;
    a1->f0xa64_f32 = 1.0f - v1->f0x54_f32;
    *(uint128_t *)((void *)a1 + 1120) = *(uint128_t *)(v2 + 48);
    *(uint128_t *)((void *)a1 + 2672) = *(uint128_u *)((void *)v1 + 96);
    a1->f0xa80_32 = v1->f0x70_32;
    a1->f0xa84_f32 = 1.0f - v1->f0x74_f32;
    v11 = *(uint16_u *)&g_147b9452a;
    if (v11 != 0) {
        sub_144da8e20(v7, v11, sub_144e3d460(v7, v11, a1, 2704));
        *(uint16_u *)((void *)v7 + ((uint64_t)((uint32_t)v11 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_142494a40(*(uint64_u *)&g_147b94d00);
    v12 = *(ptr_u *)&g_147b955b0;
    if (v12 != NULL) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_46 = 0xffffffff;
            *(uint16_u *)&local_46[4] = 0xffff;
            sub_144dbce00(v7, 1, v12, local_46, 262);
        }
    }
    sub_1454793f0(*(uint64_u *)&g_147b94520, v7, *(uint8_t *)&g_147b94528, 1);
    if (v7->f0x12320_64 != 0) {
        v7->f0x12320_64 = 0;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
    }
    if (v7->f0x12530_32 != 0) {
        *(v256_t *)((void *)v7 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12618) = v256(0, 0, 0, 0);
        v7->f0x12523_8 = v7->f0x12523_8 | 0x20;
    }
    v7->f0x12530_32 = 0;
    sub_14248d000(v7, v12, 0, __noarg);
    if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v7) != 0) {
            v13 = (void *)v7->f0x12198_64;
            while ((*(uint32_u *)v13 & 0xe000000) != 0x2000000) {
                sub_140037a50(v13, 0, 1);
            }
            sub_140056cb0(v7, __noarg, __noarg);
        }
    }
    v14 = (struct s_1428f6480_39 *)v7->f0x12748_64;
    if (v14 == NULL) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    v15 = v14->f0xa_8;
    if ((v15 & 0xf) == 0) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    if ((v15 & 1) != 0) {
        v16 = v7->f0x12750_8;
        if (v7->f0x1236c_8 != v16) {
            v7->f0x1236c_8 = v16;
            v17 = v7->f0x12520_64;
            if (v7->f0x123ec_8 == v16) {
                v18 = v17 & 0xfffffffffff7ffff;
            } else {
                v18 = v17 | 0x80000;
            }
            v7->f0x12520_64 = v18;
        }
    }
    if ((v15 & 2) != 0) {
        v19 = v7->f0x12752_16;
        if (v7->f0x1236e_16 != v19) {
            v7->f0x1236e_16 = v19;
            v20 = v7->f0x12520_64;
            if (v7->f0x123ee_16 == v19) {
                v21 = v20 & 0xffffffffffefffff;
            } else {
                v21 = v20 | 0x100000;
            }
            v7->f0x12520_64 = v21;
        }
    }
    if ((v15 & 8) != 0) {
        v22 = v7->f0x12758_32;
        if (v7->f0x12368_32 != v22) {
            v7->f0x12368_32 = v22;
            v23 = v7->f0x12520_64;
            if (v7->f0x123e8_32 == v22) {
                v24 = v23 & 0xfffffffffdffffff;
            } else {
                v24 = v23 | 0x2000000;
            }
            v7->f0x12520_64 = v24;
        }
    }
    if ((v15 & 4) != 0) {
        v25 = v7->f0x12754_16;
        if (v7->f0x12378_16 != v25) {
            v7->f0x12378_16 = v25;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
        }
    }
    v7->f0x12748_64 = 0;
    sub_142494a60(); return;
}

void sub_1428f6960(struct s_1428f6960_0 *a1, void *a2, struct s_141fb4330_3 *a3)
{
    uint64_t v1, v13, v14, v18, v20, v21, v22, v46, v49, v53, v54, v55, v56, v61, v62, v64, v65, v67,
        v68, v70, v84, v86, v90, v91, v99, v100, v102, v103, v104, v105, v111, v112, v114, v115, v117,
        v118, v120, v121, v123, v134, v135, v136, v137, v141, v147, v148, v150, v151, v153, v154, v158,
        v159, v161, v162, v172, v174;
    struct s_1428f6960_35 *v2;
    float v3, v4, v5, v6, v9, v10, v11, v12;
    uint128_t v7, v8, v15, v30, v31, v33, v34, v42, v43, v44, v96;
    uint32_t v16, v17, v23, v24, v25, v26, v27, v32, v45, v66, v80, v92, v116, v129, v130, v152, v163,
        v169, v170;
    uint8_t v19, v59, v60, v75, v78, v109, v110, v128, v145, v146, v168;
    v256_t v28, v29, v35, v36, v37, v38, v39, v40, v41;
    struct s_1428f6960_36 *v47;
    struct s_1428f6960_37 *v48;
    void *v50, *v74, *v76, *v81, *v97, *v107, *v143, *v156;
    uint16_t v51, v63, v69, v73, v77, v83, v89, v113, v119, v133, v140, v149, v155, v171;
    struct s_1428f6960_39 *v52;
    struct s_1428f6960_41 *v57;
    struct s_1428f6960_42 *v58, *v108, *v144;
    struct s_1428f6960_44 *v71;
    struct s_1428f6960_45 *v72;
    bool v79, v93;
    struct s_1428f6960_46 *v82;
    struct s_1428f6960_48 *v85, *v94, *v122, *v138;
    struct s_1428f6960_50 *v87;
    struct s_1428f6960_51 *v88;
    struct s_1428f6960_53 *v95;
    struct s_1428f6960_55 *v98;
    struct s_1428f6960_57 *v101;
    struct s_1428f6960_58 *v106;
    struct s_1428f6960_62 *v124;
    struct s_1428f6960_63 *v125;
    struct s_1428f6960_64 *v126;
    struct s_1428f6960_65 *v127;
    struct s_1428f6960_66 *v131;
    struct s_1428f6960_67 *v132;
    struct s_1428f6960_69 *v139;
    struct s_1428f6960_71 *v142;
    struct s_1428f6960_73 *v157;
    struct s_1428f6960_74 *v160, *v173;
    struct s_1428f6960_77 *v164;
    struct s_1428f6960_78 *v165;
    struct s_1428f6960_79 *v166;
    struct s_1428f6960_80 *v167;
    struct s_1428f6960_84 *v175;
    uint64_t local_1060;
    uint64_t local_1058;
    uint8_t local_104e[6];
    uint8_t local_1048[112];
    uint8_t local_fd8[12];
    uint8_t local_fc8[64];
    uint8_t local_f88[128];
    uint8_t local_f08[1288];
    uint8_t local_9f8[244];
    uint8_t local_904[12];
    uint8_t local_8f8[1152];
    uint8_t local_478[1024];

    __chkstk();
    if (*(uint8_t *)&g_147b94590 != 1) {
        return;
    }
    memcpy(&g_147b94594, a1, 1892);
    memset(local_478, 0, 1024);
    *(v256_u *)&local_f88[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f88[64] = v256(0, 0, 0, 0);
    *(v256_u *)local_fc8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f88[32] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    local_1060 = v1;
    memset(local_f08, 0, 1148);
    *(uint64_u *)local_9f8 = 0x4348000040800000;
    *(uint64_u *)&local_9f8[8] = 0;
    *(uint64_u *)&local_9f8[16] = 0x3f800000;
    *(uint64_u *)&local_9f8[24] = 0;
    *(uint64_u *)&local_9f8[32] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[40] = 0;
    *(uint64_u *)&local_9f8[48] = 0x3f800000;
    *(uint64_u *)&local_9f8[56] = 0;
    *(uint64_u *)&local_9f8[64] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[72] = 0;
    *(uint64_u *)&local_9f8[80] = 0x3f800000;
    *(uint64_u *)&local_9f8[88] = 0;
    *(uint64_u *)&local_9f8[96] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[104] = 0;
    *(uint64_u *)&local_9f8[112] = 0x3f800000;
    *(uint64_u *)&local_9f8[120] = 0;
    *(uint64_u *)&local_9f8[128] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[136] = 0;
    *(uint64_u *)&local_9f8[144] = 0x3f800000;
    *(uint64_u *)&local_9f8[152] = 0;
    *(uint64_u *)&local_9f8[160] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[168] = 0;
    *(uint64_u *)&local_9f8[176] = 0x3f800000;
    *(uint64_u *)&local_9f8[184] = 0;
    *(uint64_u *)&local_9f8[192] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[200] = 0;
    *(uint64_u *)&local_9f8[208] = 0x3f800000;
    *(uint64_u *)&local_9f8[216] = 0;
    *(uint64_u *)&local_9f8[224] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[232] = 0;
    *(uint32_u *)&local_9f8[240] = 0x3f800000;
    memset(local_904, 0, 1036);
    v3 = a1->f0x4_f32;
    *(float_u *)&local_f08[1152] = v3;
    *(float_u *)&local_f08[1156] = 1.0f / (a1->f0x8_f32 - v3);
    *(uint32_u *)&local_f08[1160] = a1->f0xc_32;
    *(uint32_u *)&local_f08[1164] = 0x3c9d89d9;
    v4 = a1->f0x10_f32;
    v5 = a1->f0x14_f32;
    *(float_u *)&local_f08[1168] = v4;
    *(float_u *)&local_f08[1172] = 1.0f / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v4), (uint128_t)as_u32(v5), (uint128_t)as_u32(v4 + 0.1f))) - v4);
    *(uint32_u *)&local_f08[1252] = a1->f0x50_32;
    sub_1451fccf0(local_fd8);
    v6 = *(float_u *)&local_fd8[4];
    v7 = a1->f0x18_64;
    local_1058 = (uint64_t)a1;
    v8 = (uint128_t)as_u32(v6 + *(float_u *)local_fd8 + *(float_u *)&local_fd8[8]);
    *(uint64_u *)&local_f08[1200] = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    *(uint64_u *)&local_f08[1208] = a1->f0x20_64;
    *(float_u *)&local_f08[1216] = 1.0f - a1->f0x28_f32;
    *(uint32_u *)&local_f08[1220] = a1->f0x2c_32;
    v9 = a1->f0x38_f32;
    v10 = f32_min_x86(a1->f0x34_f32, v9);
    *(uint32_u *)&local_f08[1232] = a1->f0x30_32;
    v11 = f32_max_x86(v10, 1e-5f);
    v12 = v11 * v11;
    *(float_u *)&local_f08[1224] = v12;
    *(float_u *)&local_f08[1228] = 1.0f / f32_max_x86(f32_fma(v9, v9, -v12), 1e-5f);
    *(uint64_u *)&local_f08[1236] = a1->f0x3c_64;
    *(uint32_u *)&local_f08[1244] = 0x3f800000;
    *(uint64_u *)&local_f08[1280] = a1->f0x48_64;
    *(uint32_u *)&local_f08[1256] = a1->f0x680_32;
    *(uint32_u *)&local_f08[1268] = a1->f0x67c_32;
    v13 = 0;
    v14 = 0;
    v15 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v16 = 0;
    v17 = 0;
    do {
        v18 = (uint64_t)a1 + 1668 + (v13 * 9 + v13 * 18 + v13);
        v19 = *(uint8_t *)v18;
        v20 = (uint64_t)local_9f8 + (v13 << 5);
        v21 = v20 + 12;
        *(uint32_u *)v21 = 0;
        if (v19 != 1) goto continue_b11;
        v22 = *(uint64_u *)(v18 + 4);
        *(uint64_u *)v20 = v22;
        *(uint32_u *)(v20 + 8) = *(uint32_u *)(v18 + 12);
        v23 = *(uint32_u *)(v18 + 16);
        v24 = v23 + v14;
        if ((uint32_t)v14 >= v24) {
            v25 = 0;
            v26 = v14;
        } else {
            v27 = v23 - 1;
            v28 = zext256_32((uint32_t)v14);
            v29 = v_add32x8(v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
            v30 = 0;
            v31 = 0;
            v32 = (v23 + 7) & 0xfffffff8;
            v33 = trunc128_256(v29);
            v34 = extract128_256(v29, 128);
            do {
                v35 = concat256_128(v34, v33);
                v36 = v_add32x8(v35, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v37 = concat256_128(v31, v30);
                v38 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v35), v37);
                v30 = trunc128_256(v38);
                v31 = extract128_256(v38, 128);
                v32 = v32 - 8;
                v33 = trunc128_256(v36);
                v34 = extract128_256(v36, 128);
            } while (v32 != 0);
            v39 = zext256_32(v27 & 0xfffffff8);
            v40 = or256(v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
            v41 = v_select32x8(v_eq32x8(v40, v_umin32x8(v40, v_shuffle32x8(zext256_32(v27), zext256_32(v27), 0, 0, 0, 0, 0, 0, 0, 0))), v38, v37);
            v42 = trunc128_256(v41) | extract128_256(v41, 128);
            v43 = v42 | v_shuffle32x4(v42, v42, 2, 3, 6, 7);
            v25 = (uint32_t)v43 | (uint32_t)v_shuffle32x4(v43, v43, 1, 1, 5, 5);
            v26 = v24;
        }
        *(uint32_u *)v21 = v25;
        *(uint32_u *)(v20 + 16) = *(uint32_u *)(v18 + 20);
        v44 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v18 + 24))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        *(uint64_u *)(v20 + 20) = v44;
        *(uint32_u *)(v20 + 28) = (uint32_t)(v44 >> 64);
        v14 = v26;
        v15 = v_fmax_x86_32x4(v15, (uint128_t)v22);
        v16 = v16 | v25;
    continue_b11:
        v45 = v17 | ((uint32_t)v19 << ((uint8_t)v13 & 0x1f));
        v13 = v13 + 1;
        v17 = v45;
    } while (v13 != 8);
    v46 = *(uint32_u *)&g_147b9458c;
    *(uint32_u *)&local_f08[1272] = v45;
    *(uint32_u *)&local_f08[1276] = v16;
    *(uint64_u *)&local_f08[1260] = v15;
    sub_141fb4330(v2, local_f08, 0, *(uint64_u *)(a2 + (v46 << 3)));
    sub_141fb4330(v2, local_f08, 1, a3);
    sub_142494a40(*(uint64_u *)&g_147b94cf8);
    v47 = *(ptr_u *)&g_147b94540;
    v48 = (struct s_1428f6960_37 *)v47->f0x8_64;
    v49 = sub_1455410d0(v48->f0x3c_16, v48->f0x3e_8, v47->f0x88_64, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = (void *)local_1060;
    *(uint64_u *)local_1048 = v49;
    sub_1453b60f0(*(uint64_u *)v50, v49 != 0, local_1048, 0, 0, 0, 0);
    v51 = *(uint16_u *)&g_147b9452a;
    if (v51 != 0) {
        sub_144da8e20(v2, v51, sub_144e3d460(v2, v51, local_f08, 2704));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v51 >> 2) << 1) + 0x70c0) = 0;
    }
    sub_1454793f0(*(uint64_u *)&g_147b94520, v2, *(uint8_t *)&g_147b94528, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = *(ptr_u *)v50;
    v53 = *(uint64_u *)&g_149dd6f38;
    if (v52->f0x12320_64 != v53) {
        v52->f0x12320_64 = v53;
        v52->f0x12522_8 = v52->f0x12522_8 | 0x80;
    }
    if (v52->f0x1237d_8 != 17) {
        v52->f0x1237d_8 = 17;
        v52->f0x12520_64 = ((uint32_t)(v52->f0x123fd_8 != 17) << 18) | (v52->f0x12520_64 & 0xfffffffffffbffff);
    }
    v54 = v52->f0x12190_32;
    v55 = v54 << 2;
    *(uint32_u *)(g_149ab3b80 + v55) = 1;
    *(uint32_u *)(g_149ab3be0 + v55) = 3;
    v52->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v54 << 3)) = sub_14517a290(v52, 3, 24, g_149ab3bb0 + v55);
    v56 = ((uint64_t)v52->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v57 = *(ptr_u *)v56;
    v57->f0x0_64 = 0x3f800000bf800000;
    *(uint128_u *)((void *)v57 + 8) = 0;
    v57->f0x18_64 = 0xbf800000bf800000;
    v57->f0x20_64 = 0;
    *(ptr_u *)v56 = (void *)v57 + 72;
    *(uint64_u *)((void *)v57 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v57 + 48) = 0xbf8000003f800000;
    v57->f0x38_64 = 0;
    v57->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v52);
    v58 = (struct s_1428f6960_42 *)v2->f0x12748_64;
    if (v58 != NULL) {
        v59 = v58->f0xa_8;
        if ((v59 & 0xf) != 0) {
            if ((v59 & 1) != 0) {
                v60 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v60) {
                    v2->f0x1236c_8 = v60;
                    v61 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v60) {
                        v62 = v61 & 0xfffffffffff7ffff;
                    } else {
                        v62 = v61 | 0x80000;
                    }
                    v2->f0x12520_64 = v62;
                }
            }
            if ((v59 & 2) != 0) {
                v63 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v63) {
                    v2->f0x1236e_16 = v63;
                    v64 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v63) {
                        v65 = v64 & 0xffffffffffefffff;
                    } else {
                        v65 = v64 | 0x100000;
                    }
                    v2->f0x12520_64 = v65;
                }
            }
            if ((v59 & 8) != 0) {
                v66 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v66) {
                    v2->f0x12368_32 = v66;
                    v67 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v66) {
                        v68 = v67 & 0xfffffffffdffffff;
                    } else {
                        v68 = v67 | 0x2000000;
                    }
                    v2->f0x12520_64 = v68;
                }
            }
            if ((v59 & 4) != 0) {
                v69 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v69) {
                    v2->f0x12378_16 = v69;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = *(uint64_u *)v50 + 0x1237c;
    if (*(uint8_t *)v70 == 1) {
        *(uint8_t *)v70 = 0;
    }
    sub_142494a60();
    v71 = *(ptr_u *)&g_147b94540;
    *(ptr_u *)local_1048 = v71;
    v72 = (struct s_1428f6960_45 *)v71->f0x8_64;
    v73 = v72->f0x3c_16;
    v74 = (void *)v71->f0x88_64;
    v75 = v72->f0x3e_8;
    *(uint64_u *)&local_1048[8] = sub_1455410d0(v73, v75, v74, 0);
    *(uint64_u *)&local_1048[16] = sub_1455410d0(v73, v75, v74, 1);
    *(uint64_u *)&local_1048[24] = sub_1455410d0(v73, v75, v74, 2);
    *(uint64_u *)&local_1048[32] = sub_1455410d0(v73, v75, v74, 3);
    *(uint64_u *)&local_1048[40] = sub_1455410d0(v73, v75, v74, 7);
    v76 = (void *)v71->f0x28_64;
    *(uint64_u *)&local_1048[48] = *(uint64_u *)v76;
    v77 = v71->f0x74_16;
    v78 = v71->f0x76_8;
    v79 = v78 == 3;
    *(uint64_u *)&local_1048[56] = *(uint64_u *)(v76 + ((uint64_t)(v78 != 3 ? (uint32_t)v77 : 1) << 3));
    *(uint64_u *)&local_1048[64] = *(uint64_u *)(v76 + ((uint64_t)(v79 ? 2 : (uint32_t)((uint64_t)v77 << 1)) << 3));
    v80 = *(uint32_u *)&local_f08[1276];
    *(uint64_u *)&local_1048[72] = *(uint64_u *)(v76 + ((uint64_t)(v79 ? 3 : (uint32_t)((uint64_t)v77 * 3)) << 3));
    *(uint64_u *)&local_1048[80] = *(uint64_u *)(v76 + ((v79 ? 7 : (uint32_t)((uint64_t)v77 << 3) - v77) << 3));
    sub_1428f5d10(v2, local_1048, v80);
    v81 = (void *)local_1060;
    v82 = (struct s_1428f6960_46 *)local_1058;
    if (*(uint8_t *)&g_147b95535 == 1 && (*(uint8_t *)&g_147b95539 & 1) != 0) {
        v83 = *(uint16_u *)&g_147b9452a;
        if (v83 != 0) {
            sub_144da8e20(v2, v83, sub_144e3d460(v2, v83, local_f08, 2704));
            *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v83 >> 2) << 1) + 0x70c0) = 0;
        }
        v84 = *(uint64_u *)&g_147b94548;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v85 = *(ptr_u *)v81;
        *(uint64_u *)local_1048 = v84;
        sub_1453b60f0(v85, v84 != 0, local_1048, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v86 = *(uint64_u *)v81 + 0x1237c;
        if (*(uint8_t *)v86 == 1) {
            *(uint8_t *)v86 = 0;
        }
        v87 = *(ptr_u *)&g_147b94548;
        if (v87 != NULL) {
            v88 = (struct s_1428f6960_51 *)v87->f0x8_64;
            if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_1048[4] = v87->f0x1c_16;
                *(uint32_u *)local_1048 = v87->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v88, local_1048, 261);
            }
        }
        v89 = *(uint16_u *)&g_147b9453c;
        if (v89 != 0) {
            v90 = *(uint64_u *)&g_147b94550;
            v91 = (uint64_t)v2 + ((uint64_t)((uint32_t)v89 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v91 != v90) {
                *(uint64_u *)v91 = v90;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v89 & 3));
            }
        }
        v92 = *(uint32_u *)&local_f08[1272];
        v93 = ((v92 - 1) & v92) != 0;
        sub_142494a40(*(uint64_u *)(g_147b94d90 + ((uint64_t)v93 << 3)));
        if (v2->f0x1237d_8 != 4) {
            v2->f0x1237d_8 = 4;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v94 = *(ptr_u *)v81;
        *(uint64_u *)local_1048 = 0;
        sub_1453b60f0(v94, 0, local_1048, 0, 0, 0, 0);
        v95 = *(ptr_u *)&g_147b94548;
        v96 = insert128(0, (uint64_t)v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v95->f0x8_64 + 56), (uint64_t)(((uint32_t)v95->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), 64, 64);
        *(uint128_u *)&local_1048[88] = v96;
        *(uint64_u *)&local_1048[104] = 0;
        v97 = (void *)v2 + 0x12338;
        if (((uint128_t)v2->f0x12348_64 | (*(uint128_u *)&local_1048[88] ^ *(uint128_u *)v97)) != 0) {
            v2->f0x12348_64 = *(uint64_u *)&local_1048[104];
            *(uint128_u *)v97 = *(uint128_u *)&local_1048[88];
            v2->f0x12520_64 = ((uint32_t)((((uint128_t)v2->f0x12348_64 ^ (uint128_t)v2->f0x123c8_64) | (*(uint128_u *)v97 ^ *(uint128_u *)((void *)v2 + 0x123b8))) != 0) << 27) | (v2->f0x12520_64 & 0xfffffffff7ffffff);
        }
        v98 = *(ptr_u *)&g_147b94540;
        *(uint32_u *)&local_1048[48] = 0;
        *(uint128_t *)local_1048 = 0;
        *(uint64_u *)&local_1048[16] = 0;
        v99 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v98->f0x8_64 + 56), (uint64_t)(((uint32_t)v98->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
        *(uint64_u *)&local_1048[16] = v99;
        v100 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
        if ((uint16_t)v100 != 0) {
            sub_144da8e20(v2, (uint16_t)v100, sub_144e3d460(v2, (uint16_t)v100, local_1048, 64));
            *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)(uint16_t)v100 >> 2) << 1) + 0x70c0) = 0;
        }
        v101 = *(ptr_u *)&g_147b955a0;
        if (v101 != NULL) {
            if ((uint16_t)((uint32_t)v101->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_104e = 0xffffffff;
                *(uint16_u *)&local_104e[4] = 0xffff;
                sub_144dbce00(v2, 1, v101, local_104e, 257);
            }
        }
        v102 = v101->f0x28_64;
        v103 = sub_1428e2610(&g_147b95640, 0xe59a4993);
        v81 = (void *)local_1060;
        if ((uint16_t)v103 != 0) {
            v104 = (uint32_t)(uint16_t)v103 >> 2;
            v105 = (uint64_t)v2 + (v104 << 3) + 64;
            if (*(uint64_u *)v105 != v102) {
                *(uint64_u *)v105 = v102;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v103 & 3));
                sub_144d9dcb0(v2, (uint16_t)v103, 0);
                *(uint16_u *)((void *)v2 + (v104 << 1) + 0x6200) = 0;
            }
        }
        v106 = *(ptr_u *)&g_147b955b8;
        if (v106 != NULL) {
            if ((uint16_t)(v106->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_104e = 0xffffffff;
                *(uint16_u *)&local_104e[4] = 0xffff;
                sub_144dbce00(v2, 1, v106, local_104e, 262);
            }
        }
        sub_1454793f0(*(uint64_u *)&g_147b94520, v2, *(uint8_t *)&g_147b94528, (uint32_t)v93 | 2);
        if (v2->f0x12320_64 != 0) {
            v2->f0x12320_64 = 0;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
        }
        if (v2->f0x12530_32 != 0) {
            *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
            v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
        }
        v2->f0x12530_32 = 0;
        sub_14248d000(v2, v106, 0, __noarg);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v107 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v107 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v107, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
                v81 = (void *)local_1060;
                v82 = (struct s_1428f6960_46 *)local_1058;
            }
        }
        v108 = (struct s_1428f6960_42 *)v2->f0x12748_64;
        if (v108 != NULL) {
            v109 = v108->f0xa_8;
            if ((v109 & 0xf) != 0) {
                if ((v109 & 1) != 0) {
                    v110 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v110) {
                        v2->f0x1236c_8 = v110;
                        v111 = v2->f0x12520_64;
                        if (v2->f0x123ec_8 == v110) {
                            v112 = v111 & 0xfffffffffff7ffff;
                        } else {
                            v112 = v111 | 0x80000;
                        }
                        v2->f0x12520_64 = v112;
                    }
                }
                if ((v109 & 2) != 0) {
                    v113 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v113) {
                        v2->f0x1236e_16 = v113;
                        v114 = v2->f0x12520_64;
                        if (v2->f0x123ee_16 == v113) {
                            v115 = v114 & 0xffffffffffefffff;
                        } else {
                            v115 = v114 | 0x100000;
                        }
                        v2->f0x12520_64 = v115;
                    }
                }
                if ((v109 & 8) != 0) {
                    v116 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v116) {
                        v2->f0x12368_32 = v116;
                        v117 = v2->f0x12520_64;
                        if (v2->f0x123e8_32 == v116) {
                            v118 = v117 & 0xfffffffffdffffff;
                        } else {
                            v118 = v117 | 0x2000000;
                        }
                        v2->f0x12520_64 = v118;
                    }
                }
                if ((v109 & 4) != 0) {
                    v119 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v119) {
                        v2->f0x12378_16 = v119;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v120 = *(uint64_u *)v81 + 0x1237c;
        if (*(uint8_t *)v120 == 1) {
            *(uint8_t *)v120 = 0;
        }
        sub_142494a60();
    }
    v121 = *(uint64_u *)&g_147b94560;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v122 = *(ptr_u *)v81;
    *(uint64_u *)local_1048 = v121;
    sub_1453b60f0(v122, v121 != 0, local_1048, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v123 = *(uint64_u *)v81 + 0x1237c;
    if (*(uint8_t *)v123 == 1) {
        *(uint8_t *)v123 = 0;
    }
    v124 = *(ptr_u *)&g_147b94540;
    v125 = (struct s_1428f6960_63 *)v124->f0x8_64;
    v126 = (struct s_1428f6960_64 *)sub_1455410d0(v125->f0x3c_16, v125->f0x3e_8, v124->f0x88_64, 0);
    v127 = (struct s_1428f6960_65 *)v126->f0x8_64;
    v128 = (v126->f0x12_8 >> 1) & 0xf;
    v129 = lshr32((uint32_t)v127->f0x3a_16, v128);
    v130 = lshr32((uint32_t)v127->f0x38_16, v128);
    sub_141fb44e0(v2, local_f08, v125->f0x28_64, v130 + (v130 == 0), v129 + (v129 == 0));
    v131 = *(ptr_u *)&g_147b94548;
    *(uint32_u *)&local_f08[1252] = v82->f0x54_32;
    if (v131 != NULL) {
        v132 = (struct s_1428f6960_67 *)v131->f0x8_64;
        if ((uint16_t)(v132->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_1048[4] = v131->f0x1c_16;
            *(uint32_u *)local_1048 = v131->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v132, local_1048, 257);
        }
    }
    v133 = *(uint16_u *)&g_147b9453e;
    if (v133 != 0) {
        v134 = *(uint64_u *)&g_147b94558;
        v135 = (uint32_t)v133 >> 2;
        v136 = (uint64_t)v2 + (v135 << 3) + 64;
        if (*(uint64_u *)v136 != v134) {
            *(uint64_u *)v136 = v134;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v133 & 3));
            sub_144d9dcb0(v2, v133, 0);
            *(uint16_u *)((void *)v2 + (v135 << 1) + 0x6200) = 0;
        }
    }
    v137 = *(uint64_u *)&g_147b94560;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v138 = *(ptr_u *)v81;
    *(uint64_u *)local_1048 = v137;
    sub_1453b60f0(v138, v137 != 0, local_1048, 0, 0, 0, 0);
    v139 = *(ptr_u *)&g_147b94548;
    v140 = *(uint16_u *)&g_147b9452a;
    *(uint64_u *)local_f08 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v139->f0x8_64 + 56), (uint64_t)(((uint32_t)v139->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    if (v140 != 0) {
        sub_144da8e20(v2, v140, sub_144e3d460(v2, v140, local_f08, 2704));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v140 >> 2) << 1) + 0x70c0) = 0;
    }
    v141 = 0;
    do {
        if (!((*(uint32_u *)&local_f08[1272] >> ((uint32_t)v141 & 0x1f)) & 1)) goto continue_b122;
        sub_142494a40(*(uint64_u *)(g_147b94d50 + (v141 << 3)));
        v142 = *(ptr_u *)&g_147b955b0;
        if (v142 != NULL) {
            if ((uint16_t)(v142->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_1048 = 0xffffffff;
                *(uint16_u *)&local_1048[4] = 0xffff;
                sub_144dbce00(v2, 1, v142, local_1048, 262);
            }
        }
        sub_1454793f0(*(uint64_u *)&g_147b94520, v2, *(uint8_t *)&g_147b94528, (uint32_t)((v141 << 1) + 5));
        if (v2->f0x12320_64 != 0) {
            v2->f0x12320_64 = 0;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
        }
        if (v2->f0x12530_32 != 0) {
            *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
            v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
        }
        v2->f0x12530_32 = 0;
        sub_14248d000(v2, v142, 0, __noarg);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v143 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v143 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v143, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        v144 = (struct s_1428f6960_42 *)v2->f0x12748_64;
        if (v144 != NULL) {
            v145 = v144->f0xa_8;
            if ((v145 & 0xf) != 0) {
                if ((v145 & 1) != 0) {
                    v146 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v146) {
                        v2->f0x1236c_8 = v146;
                        v147 = v2->f0x12520_64;
                        if (v2->f0x123ec_8 == v146) {
                            v148 = v147 & 0xfffffffffff7ffff;
                        } else {
                            v148 = v147 | 0x80000;
                        }
                        v2->f0x12520_64 = v148;
                    }
                }
                if ((v145 & 2) != 0) {
                    v149 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v149) {
                        v2->f0x1236e_16 = v149;
                        v150 = v2->f0x12520_64;
                        if (v2->f0x123ee_16 == v149) {
                            v151 = v150 & 0xffffffffffefffff;
                        } else {
                            v151 = v150 | 0x100000;
                        }
                        v2->f0x12520_64 = v151;
                    }
                }
                if ((v145 & 8) != 0) {
                    v152 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v152) {
                        v2->f0x12368_32 = v152;
                        v153 = v2->f0x12520_64;
                        if (v2->f0x123e8_32 == v152) {
                            v154 = v153 & 0xfffffffffdffffff;
                        } else {
                            v154 = v153 | 0x2000000;
                        }
                        v2->f0x12520_64 = v154;
                    }
                }
                if ((v145 & 4) != 0) {
                    v155 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v155) {
                        v2->f0x12378_16 = v155;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
    continue_b122:
        v141 = v141 + 1;
    } while (v141 != 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v156 = (void *)local_1060;
    v157 = (struct s_1428f6960_73 *)local_1058;
    v158 = *(uint64_u *)v156 + 0x1237c;
    if (*(uint8_t *)v158 == 1) {
        *(uint8_t *)v158 = 0;
    }
    sub_142494a60();
    v159 = *(uint64_u *)&g_147b94560;
    *(uint32_u *)&local_f08[1252] = v157->f0x50_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v160 = *(ptr_u *)v156;
    *(uint64_u *)local_1048 = v159;
    sub_1453b60f0(v160, v159 != 0, local_1048, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v161 = *(uint64_u *)v156 + 0x1237c;
    if (*(uint8_t *)v161 == 1) {
        *(uint8_t *)v161 = 0;
    }
    v162 = sub_1455b28e0(v157, local_478, local_8f8);
    v163 = (uint32_t)sub_1428f6210(v157, local_fc8, local_f88);
    if ((v163 | (uint32_t)v162) != 0) {
        v164 = *(ptr_u *)&g_147b94540;
        v165 = (struct s_1428f6960_78 *)v164->f0x8_64;
        v166 = (struct s_1428f6960_79 *)sub_1455410d0(v165->f0x3c_16, v165->f0x3e_8, v164->f0x88_64, 0);
        v167 = (struct s_1428f6960_80 *)v166->f0x8_64;
        v168 = (v166->f0x12_8 >> 1) & 0xf;
        v169 = lshr32((uint32_t)v167->f0x3a_16, v168);
        v170 = lshr32((uint32_t)v167->f0x38_16, v168);
        sub_141fb44e0(v2, local_f08, v165->f0x28_64, v170 + (v170 == 0), v169 + (v169 == 0));
        v171 = *(uint16_u *)&g_147b9452a;
        if (v171 != 0) {
            sub_144da8e20(v2, v171, sub_144e3d460(v2, v171, local_f08, 2704));
            *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v171 >> 2) << 1) + 0x70c0) = 0;
        }
        v172 = *(uint64_u *)&g_147b94560;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v173 = *(ptr_u *)v156;
        *(uint64_u *)local_1048 = v172;
        sub_1453b60f0(v173, v172 != 0, local_1048, 0, 0, 0, 0);
        sub_1428f6480(local_f08, (uint32_t)v162, local_478, v163, local_fc8, local_f88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v174 = *(uint64_u *)v156 + 0x1237c;
        if (*(uint8_t *)v174 == 1) {
            *(uint8_t *)v174 = 0;
        }
    }
    v175 = *(ptr_u *)(*(uint64_u *)&g_147b94560 + 8);
    if (v175 != NULL) {
        if ((uint16_t)((uint32_t)v175->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_1048 = 0xffffffff;
            *(uint16_u *)&local_1048[4] = 0xffff;
            sub_144dbce00(v2, 0, v175, local_1048, 259);
        }
    }
    return;
}
