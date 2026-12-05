#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007340.h"
#include "unsorted/140007de0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140069d60.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140203c40.h"
#include "unsorted/140203d00.h"
#include "unsorted/140203d10.h"
#include "unsorted/1403945f0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/14044b4e0.h"
#include "unsorted/140536190.h"
#include "unsorted/140638dd0.h"
#include "unsorted/140698d00.h"
#include "unsorted/1406fe3d0.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a45890.h"
#include "unsorted/140a7bec0.h"
#include "unsorted/140aa4f70.h"
#include "unsorted/140aff870.h"
#include "unsorted/140b18a40.h"
#include "unsorted/140b18a70.h"
#include "unsorted/140c3e750.h"
#include "unsorted/140c3e7b0.h"
#include "unsorted/140ca3740.h"
#include "unsorted/140f0c770.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/141176e90.h"
#include "unsorted/14134bf50.h"
#include "unsorted/14161fd90.h"
#include "unsorted/14161fda0.h"
#include "unsorted/1416b5b90.h"
#include "unsorted/1416d3420.h"
#include "unsorted/141794fa0.h"
#include "unsorted/141795000.h"
#include "unsorted/141795010.h"
#include "unsorted/14179d4f0.h"
#include "unsorted/14186f0f0.h"
#include "unsorted/14186f110.h"
#include "unsorted/1418eaf60.h"
#include "unsorted/141912450.h"
#include "unsorted/141912460.h"
#include "unsorted/1419124e0.h"
#include "unsorted/141a5d150.h"
#include "unsorted/141a7baf0.h"
#include "unsorted/141ab0690.h"
#include "unsorted/141ad0a00.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141bdcd40.h"
#include "unsorted/141c29ab0.h"
#include "unsorted/141c475b0.h"
#include "unsorted/141cebc00.h"
#include "unsorted/141d67db0.h"
#include "unsorted/142013ae0.h"
#include "unsorted/143306930.h"
#include "unsorted/14330ee30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144edd470.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145059f80.h"
#include "unsorted/1450975b0.h"
#include "unsorted/1450c9710.h"
#include "unsorted/145299ca0.h"
#include "unsorted/1453581c0.h"
#include "unsorted/145389480.h"
#include "unsorted/145458010.h"
#include "unsorted/145734aa0.h"
#include "unsorted/14573f280.h"
#include "unsorted/1457d9970.h"
#include "unsorted/1457d99b0.h"
#include "unsorted/1457dd180.h"
#include "unsorted/14583c070.h"
#include "unsorted/145893420.h"
#include "unsorted/1458c4400.h"
#include "unsorted/145d22b00.h"
#include "unsorted/145d518d0.h"
#include "unsorted/145d51940.h"

void sub_14330f8a0(struct s_14330f8a0_0 *a1, struct s_14330f8a0_1 *a2)
{
    uint128_t v1;
    struct s_141ad0a00_2 *v2;
    uint64_t v3;
    uint32_t local_24;

    if (*(uint8_t *)&g_1485687c1 != 0) {
        return;
    }
    if ((uint8_t)sub_141ad0a00(((struct s_1400c0340_33 *)(a1)), ((struct s_14179d4f0_32 *)(a2->f0x10_64)), ((struct s_141ad0a00_2 *)(a2->f0x18_64))) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))class_1463f0340__vf7)((struct class_1463f0340 *)a1, a2,   &v1);
    if ((a2->f0x48_8 & 1) != 0 && (a2->f0x4a_8 & 0x10) == 0) {
        if ((a1->f0x17c_32 | a1->f0x178_32) != 0) {
            sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 376)), insert128(v1, as_u32(f32_sqrt(a2->f0x38_f32)), 0, 32));
        }
    }
    if ((uint8_t)sub_141c29ab0(0x7143df04) == 0) {
        if ((uint8_t)sub_141c29ab0(0xc8a2cac4) == 0) {
            sub_1416d3480(&local_24);
            if (local_24 != 0) {
                sub_143310d80(((struct s_143310d80_0 *)(a1)), ((struct s_141ad0a00_2 *)(a2->f0x18_64)), 0xd609028b);
            }
            sub_1416d34a0(&local_24);
            if (local_24 == 0) {
                return;
            }
            sub_143310d80(((struct s_143310d80_0 *)(a1)), ((struct s_141ad0a00_2 *)(a2->f0x18_64)), 0x1bc9157f); return;
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(&local_24)), 0x9752184e, a1->f0x21c_32, 0xc8a2cac4);
        sub_141795010(((struct s_1401807d0_0 *)(&local_24)), 1);
        v2 = (struct s_141ad0a00_2 *)a2->f0x18_64;
        v3 = 0xc8a2cac4;
    } else {
        sub_1401807d0(((struct s_1401807d0_0 *)(&local_24)), 0x9752184e, a1->f0x21c_32, 0x7143df04);
        sub_141795010(((struct s_1401807d0_0 *)(&local_24)), 1);
        v2 = (struct s_141ad0a00_2 *)a2->f0x18_64;
        v3 = 0x7143df04;
    }
    sub_143310d80(((struct s_143310d80_0 *)(a1)), v2, v3);
    return;
}

void sub_14330fa00(struct class_1463f0340 *a1, struct s_14330fa00_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_24[12];

    v1 = a2->f0x10_32;
    if (v1 != 128 && v1 != 1) {
        class_1463f0340__vf7(a1, ((struct s_14179d4f0_1 *)(a2)));
        return;
    }
    v2 = a2->f0x14_32;
    if (v2 == 0) {
        class_1463f0340__vf7(a1, ((struct s_14179d4f0_1 *)(a2)));
        return;
    }
    if (a2->f0x1e_8 != 1) {
        v3 = v2;
    } else {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x23ef963e, v2, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_24))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_24)), 1);
        }
        v3 = a2->f0x14_32;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0xda887430, v3, 0);
    sub_141795010(((struct s_1401807d0_0 *)(local_24)), 1);
    class_1463f0340__vf7(a1, ((struct s_14179d4f0_1 *)(a2)));
    return;
}

void sub_14330faa0(struct s_14330faa0_0 *a1, struct s_14330faa0_1 *a2)
{
    uint8_t local_30[12];
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_30)), 0xbb8d6a51, a2->f0x14_32, 0xd609028b);
    if ((uint8_t)sub_141912460(((struct s_1401807d0_0 *)(local_30))) == 0) {
        sub_1457dd180(((struct s_1401807d0_0 *)(local_30)), 1);
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 408)), 1);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), a1->f0x198_32, a2->f0x10_32, a1->f0x1a0_32);
        sub_141795010(((struct s_1401807d0_0 *)(local_24)), 1);
    }
    class_1463f0340__vf7((struct class_1463f0340 *)a1, ((struct s_14179d4f0_1 *)(a2)));
    return;
}

void sub_14330fb40(struct s_14330fb40_0 *a1, struct s_14330fb40_1 *a2)
{
    struct s_14330fb40_32 *v1;
    uint32_t v2;
    uint32_t local_24;

    v1 = (struct s_14330fb40_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        sub_140f0d1b0(((struct s_140a48150_34 *)(v1->f0x10_64)), &local_24);
        v2 = local_24;
        if (v2 != 0) {
            sub_141cebc00(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 248)), 0xc17af4b3, v2, 0xd609028b);
            a1->f0x104_32 = 0;
            sub_141cebc00(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 264)), 0xc17af4b3, v2, 0x994edfe1);
            a1->f0x114_32 = 0;
            class_1463f0340__vf7((struct class_1463f0340 *)a1, a2);
        }
    }
    return;
}

void sub_14330fbd0(struct s_14330fbd0_0 *a1, struct s_14330fbd0_1 *a2)
{
    struct s_14330fbd0_32 *v1;
    struct s_140f0d1b0_0 *v2;
    uint32_t v3;
    uint32_t local_2c;

    v1 = (struct s_14330fbd0_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_140f0d1b0_0 *)v1->f0x10_64;
        sub_140f0d1b0(v2, &local_2c);
        v3 = local_2c;
        sub_141cebc00(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 504)), a1->f0x1f8_32, v3, a1->f0x200_32);
        a1->f0x204_32 = 0;
        sub_141cebc00(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 520)), a1->f0x208_32, v3, a1->f0x210_32);
        a1->f0x214_32 = 0;
        sub_1457d9970(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 504)), a2, a2->f0x24_32);
    }
    class_1463f0340__vf7((struct class_1463f0340 *)a1, ((struct s_14179d4f0_1 *)(a2))); return;
}

void sub_14330fc80(struct class_1463f0340 *a1, struct s_14330fc80_1 *a2)
{
    uint8_t local_34[12];
    uint8_t local_28[12];
    uint8_t local_1c[12];

    class_1463f0340__vf7(a1, ((struct s_14179d4f0_1 *)(a2)));
    sub_1401807d0(((struct s_1401807d0_0 *)(local_1c)), 0xa7f4ef5e, a2->f0x10_32, 0);
    sub_143310510(((struct s_1401807d0_0 *)(local_1c)), a2->f0x20_64);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_28)), 0x2bd4360b, a2->f0x10_32, 0);
    sub_141795010(((struct s_1401807d0_0 *)(local_28)), 1);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x77c40f64, a2->f0x10_32, 0);
    sub_1457dd180(((struct s_1401807d0_0 *)(local_34)), 1);
    return;
}

void sub_14330fd10(struct s_14330fd10_0 *a1, struct s_14330fd10_1 *a2)
{
    uint8_t local_30[12];
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x3e05e88b, a2->f0x10_32, 0);
    sub_143310510(((struct s_1401807d0_0 *)(local_24)), a2->f0x18_64);
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 424)), 1);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_30)), a1->f0x1a8_32, a2->f0x10_32, a1->f0x1b0_32);
    sub_141795010(((struct s_1401807d0_0 *)(local_30)), 1);
    return;
}

void sub_14330fd90(struct s_14330fd90_0 *a1, struct s_14330fd90_1 *a2)
{
    struct s_1416b5b90_1 *v1;

    v1 = (struct s_1416b5b90_1 *)a2->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1416b5b90(a1->f0x84_32, v1) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 16)), 1);
            if ((a2->f0x4a_8 & 8) != 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 32)), 1); return;
            }
        }
    }
    return;
}

void sub_14330fdf0(struct s_14330fdf0_0 *a1, struct s_14330fdf0_1 *a2)
{
    struct s_1416b5b90_1 *v1;

    if (a2->f0x28_8 == 1) {
        v1 = (struct s_1416b5b90_1 *)a2->f0x18_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1416b5b90(a1->f0x84_32, v1) != 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 80)), 1); return;
            }
        }
    }
    return;
}

void sub_14330fe40(struct s_14330fe40_0 *a1, struct s_14330fe40_1 *a2)
{
    struct s_1416b5b90_1 *v1;

    v1 = (struct s_1416b5b90_1 *)a2->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1416b5b90(a1->f0x84_32, v1) != 0) {
            sub_140638dd0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 96)), a2->f0x20_32); return;
        }
    }
    return;
}

void sub_14330fe90(struct s_14330fe90_0 *a1, struct s_14330fe90_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_14330fed0(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_32, a1->f0x10_64);
    return;
}

void sub_14330fed0(struct s_141ab0690_0 *a1, struct s_14330fed0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12;
    float v5;
    uint128_t v6;
    struct s_145458010_0 *v13;
    uint64_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 <= 8) {
        switch ((uint64_t)v2) {
        case 0:
            *(uint32_u *)local_c8 = a3;
            *(uint64_u *)local_58 = a2->f0x0_64;
            *(uint32_u *)&local_58[8] = a2->f0x8_32;
            if ((int32_t)sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_58))) < (int32_t)a3) {
                local_d8 = a4;
                v3 = (uint64_t)local_c8;
                v4 = 4;
                sub_145389480(a1, a2, ((void *)(v3)), v4, local_d8);
            }
            break;
        case 1:
            v5 = (float)(int64_t)a3;
            *(float_u *)local_c8 = v5;
            *(uint64_u *)local_78 = a2->f0x0_64;
            *(uint32_u *)&local_78[8] = a2->f0x8_32;
            ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_78,   &v6);
            if (v5 > as_f32((uint32_t)v6)) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 4;
                goto L_b14;
            }
            break;
        case 2: case 3:
            break;
        case 4:
            *(uint8_t *)local_c8 = a3;
            *(uint64_u *)local_88 = a2->f0x0_64;
            *(uint32_u *)&local_88[8] = a2->f0x8_32;
            if ((uint8_t)a3 > (uint8_t)sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88)))) {
                local_d8 = a4;
                v9 = (uint64_t)local_c8;
                v10 = 1;
                sub_145389480(a1, a2, ((void *)(v9)), v10, local_d8);
            }
            break;
        case 5:
            *(uint16_u *)local_c8 = a3;
            *(uint64_u *)local_98 = a2->f0x0_64;
            *(uint32_u *)&local_98[8] = a2->f0x8_32;
            if ((uint16_t)a3 > (uint16_t)sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98)))) {
                local_d8 = a4;
                v11 = (uint64_t)local_c8;
                v12 = 2;
                sub_145389480(a1, a2, ((void *)(v11)), v12, local_d8);
            }
            break;
        case 6:
            *(uint32_u *)local_c8 = a3;
            *(uint64_u *)local_a8 = a2->f0x0_64;
            *(uint32_u *)&local_a8[8] = a2->f0x8_32;
            if ((uint32_t)sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8))) < (uint32_t)a3) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 4;
                goto L_b14;
            }
            break;
        case 7:
            *(uint64_u *)local_c8 = a3;
            *(uint64_u *)local_b8 = a2->f0x0_64;
            *(uint32_u *)&local_b8[8] = a2->f0x8_32;
            if (sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_b8))) < a3) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 8;
                goto L_b14;
            }
            break;
        case 8:
            *(uint64_u *)local_c8 = a3;
            *(uint64_u *)local_68 = a2->f0x0_64;
            *(uint32_u *)&local_68[8] = a2->f0x8_32;
            if ((int64_t)sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_68))) < (int64_t)a3) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 8;
                goto L_b14;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b15:
    v13 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
    *(uint32_u *)&local_c8[8] = a2->f0x8_32;
    *(uint64_u *)local_c8 = a2->f0x0_64;
    sub_145458010(v13, ((struct s_1401807d0_0 *)(local_c8)), 4, (uint64_t)(uint32_t)a3 | 0x100000000);
    return;
L_b14:
    sub_145389480(a1, a2, ((void *)(v7)), v8, local_d8);
    goto L_b15;
}

void sub_143310100(struct s_143310100_0 *a1, struct s_143310100_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_143310140(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_32, a1->f0x10_64);
    return;
}

uint64_t sub_143310140(struct s_141ab0690_0 *a1, struct s_143310140_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    int64_t v2;
    uint32_t v3, v15;
    uint64_t v4, v9, v10, v11, v13, v16, v17, v18;
    int32_t v5;
    uint128_t v6;
    float v7;
    uint8_t v8, v12;
    uint16_t v14;
    struct s_145458010_0 *v19;
    uint64_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = a3;
    v3 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v3 > 8) {
        return v3;
    }
    switch ((uint64_t)v3) {
    case 0:
        *(uint32_u *)&local_38[8] = a2->f0x8_32;
        *(uint64_u *)local_38 = a2->f0x0_64;
        v4 = sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_38)));
        *(uint32_u *)local_b8 = v4;
        if (a3 == 0) goto L_b18;
        v5 = v4 + v2;
        *(uint32_u *)local_b8 = v5;
        if (v5 >= (int32_t)v4) goto L_b18;
        *(uint32_u *)local_b8 = 0x7fffffff;
        goto L_b18;
    case 1:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_58,   &v6);
        *(uint32_u *)local_b8 = v6;
        if (a3 == 0) goto L_b18;
        v7 = as_f32((uint32_t)v6) + (float)v2;
        *(float_u *)local_b8 = v7;
        if (!(as_f32((uint32_t)v6) > v7)) goto L_b18;
        *(uint32_u *)local_b8 = 0x7f7fffff;
        goto L_b18;
    case 2:
        return *(int32_u *)(g_146756d84 + ((uint64_t)v3 << 2)) + (uint64_t)g_146756d84;
    case 3:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v8 = (uint8_t)sub_1419124e0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8)));
        *(uint8_t *)local_b8 = v8;
        if (a3 == 0) {
            local_c8 = a4;
            v9 = (uint64_t)local_b8;
            v10 = 1;
            goto L_b23;
        }
        *(uint8_t *)local_b8 = -(uint32_t)v8 != a3;
        if (a3 == 1) {
            local_c8 = a4;
            v9 = (uint64_t)local_b8;
            v10 = 1;
            goto L_b23;
        }
        *(uint8_t *)local_b8 = 1;
        local_c8 = a4;
        v9 = (uint64_t)local_b8;
        v10 = 1;
        goto L_b23;
    case 4:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v11 = sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_68)));
        *(uint8_t *)local_b8 = v11;
        if (a3 == 0) {
            local_c8 = a4;
            v9 = (uint64_t)local_b8;
            v10 = 1;
            goto L_b23;
        }
        v12 = v11 + v2;
        *(uint8_t *)local_b8 = v12;
        if (a3 <= 255 && v12 >= (uint8_t)v11) {
            local_c8 = a4;
            v9 = (uint64_t)local_b8;
            v10 = 1;
            goto L_b23;
        }
        *(uint8_t *)local_b8 = 255;
        local_c8 = a4;
        v9 = (uint64_t)local_b8;
        v10 = 1;
        goto L_b23;
    case 5:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        v13 = sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_78)));
        *(uint16_u *)local_b8 = v13;
        if (a3 != 0) {
            v14 = v13 + v2;
            *(uint16_u *)local_b8 = v14;
            if (a3 > 0xffff || v14 < (uint16_t)v13) {
                *(uint16_u *)local_b8 = 0xffff;
            }
        }
        local_c8 = a4;
        v9 = (uint64_t)local_b8;
        v10 = 2;
        goto L_b23;
    case 6:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v15 = (uint32_t)sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88)));
        *(uint32_u *)local_b8 = v15;
        if (a3 == 0) goto L_b18;
        *(uint32_u *)local_b8 = v15 + a3;
        if (!add_carry_u32(v15, a3)) goto L_b18;
        *(uint32_u *)local_b8 = 0xffffffff;
        goto L_b18;
    case 7:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        v16 = sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98)));
        *(uint64_u *)local_b8 = v16;
        if (a3 != 0) {
            *(uint64_u *)local_b8 = v16 + v2;
            if (add_carry_u64(v16, (uint64_t)v2)) {
                *(uint64_u *)local_b8 = 0xffffffffffffffff;
            }
        }
        local_c8 = a4;
        v9 = (uint64_t)local_b8;
        break;
    case 8:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        v17 = sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_48)));
        local_c8 = a4;
        *(uint64_u *)local_b8 = v2 + v17;
        v9 = (uint64_t)local_b8;
        break;
    default:
        __unreachable();
    }
    v10 = 8;
    goto L_b23;
L_b18:
    local_c8 = a4;
    v9 = (uint64_t)local_b8;
    v10 = 4;
L_b23:
    v18 = sub_145389480(a1, a2, ((void *)(v9)), v10, local_c8);
    if ((uint8_t)v18 != 0) {
        v19 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        v18 = sub_145458010(v19, ((struct s_1401807d0_0 *)(local_b8)), 2, (uint64_t)v2 | 0x100000000);
    }
    return v18;
}

struct class_1463f1a40 *class_1463f1a40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1a40_vtbl *)((void *)&g_1463f1a40));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143310480(uint64_t a1, struct s_143310480_1 *a2)
{
    struct s_143310480_32 *v1;
    struct s_143310480_33 *v2;
    uint32_t v3;
    uint32_t local_28;
    uint8_t local_24[12];

    v1 = (struct s_143310480_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143310480_33 *)v1->f0x28_64;
    if (v2 != NULL) {
        sub_141795000(((struct s_1406d6fd0_0 *)(v2->f0x10_64)), &local_28);
        v3 = local_28;
        if (v3 != 0) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x9752184e, v3, 0);
            sub_141795010(((struct s_1401807d0_0 *)(local_24)), 1);
            if ((a2->f0x4a_8 & 8) != 0) {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x52bc41fa, v3, 0);
                sub_141795010(((struct s_1401807d0_0 *)(local_24)), 1);
            }
        }
    }
    return;
}

void sub_143310510(struct s_140b18a90_1 *a1, uint64_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_143310540(a1, a2); return;
}

void sub_143310540(struct s_143310560_1 *a1, uint64_t a2)
{
    sub_143310560(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98)), a1, a2); return;
}

void sub_143310560(struct class_1463f1b30 *a1, struct s_143310560_1 *a2, uint64_t a3)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint64_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = 1;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_1433105c0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_48)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1433105c0(struct s_1433105c0_0 *a1, struct s_1433105c0_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_143310600(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_64, a1->f0x10_64);
    return;
}

uint64_t sub_143310600(struct s_141ab0690_0 *a1, struct s_143310600_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v17;
    uint64_t v3, v10, v11, v12, v14, v16, v18, v21;
    int32_t v4;
    uint128_t v5;
    float v6, v7, v8;
    uint8_t v9, v13;
    uint16_t v15;
    int64_t v19, v20;
    struct s_145458010_0 *v22;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 > 8) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint32_u *)&local_38[8] = a2->f0x8_32;
        *(uint64_u *)local_38 = a2->f0x0_64;
        v3 = sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_38)));
        *(uint32_u *)local_c0 = v3;
        if (a3 == 0) goto L_b28;
        v4 = v3 + a3;
        *(uint32_u *)local_c0 = v4;
        if ((uint64_t)(int32_t)a3 == a3 && v4 >= (int32_t)v3) goto L_b28;
        *(uint32_u *)local_c0 = 0x7fffffff;
        goto L_b28;
    case 1:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_58,   &v5);
        *(uint32_u *)local_c0 = v5;
        if (a3 == 0) goto L_b28;
        if ((int64_t)a3 < 0) {
            v6 = (float)(int64_t)(((uint32_t)a3 & 1) | (a3 >> 1));
            v7 = v6 + v6;
        } else {
            v7 = (float)(int64_t)a3;
        }
        v8 = as_f32((uint32_t)v5) + v7;
        *(float_u *)local_c0 = v8;
        if (!(as_f32((uint32_t)v5) > v8)) goto L_b28;
        *(uint32_u *)local_c0 = 0x7f7fffff;
        goto L_b28;
    case 2:
        return *(int32_u *)(g_146756da8 + ((uint64_t)v2 << 2)) + (uint64_t)g_146756da8;
    case 3:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v9 = (uint8_t)sub_1419124e0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8)));
        *(uint8_t *)local_c0 = v9;
        if (a3 == 0) {
            local_c8 = a4;
            v10 = (uint64_t)local_c0;
            v11 = 1;
            goto L_b29;
        }
        *(uint8_t *)local_c0 = -(uint64_t)v9 != a3;
        if (a3 == 1) {
            local_c8 = a4;
            v10 = (uint64_t)local_c0;
            v11 = 1;
            goto L_b29;
        }
        *(uint8_t *)local_c0 = 1;
        local_c8 = a4;
        v10 = (uint64_t)local_c0;
        v11 = 1;
        goto L_b29;
    case 4:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v12 = sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_68)));
        *(uint8_t *)local_c0 = v12;
        if (a3 == 0) {
            local_c8 = a4;
            v10 = (uint64_t)local_c0;
            v11 = 1;
            goto L_b29;
        }
        v13 = v12 + a3;
        *(uint8_t *)local_c0 = v13;
        if (a3 <= 255 && v13 >= (uint8_t)v12) {
            local_c8 = a4;
            v10 = (uint64_t)local_c0;
            v11 = 1;
            goto L_b29;
        }
        *(uint8_t *)local_c0 = 255;
        local_c8 = a4;
        v10 = (uint64_t)local_c0;
        v11 = 1;
        goto L_b29;
    case 5:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        v14 = sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_78)));
        *(uint16_u *)local_c0 = v14;
        if (a3 != 0) {
            v15 = v14 + a3;
            *(uint16_u *)local_c0 = v15;
            if (a3 > 0xffff || v15 < (uint16_t)v14) {
                *(uint16_u *)local_c0 = 0xffff;
            }
        }
        local_c8 = a4;
        v10 = (uint64_t)local_c0;
        v11 = 2;
        goto L_b29;
    case 6:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v16 = sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88)));
        *(uint32_u *)local_c0 = v16;
        if (a3 == 0) goto L_b28;
        v17 = v16 + a3;
        *(uint32_u *)local_c0 = v17;
        if (a3 >> 32 == 0 && v17 >= (uint32_t)v16) goto L_b28;
        *(uint32_u *)local_c0 = 0xffffffff;
        goto L_b28;
    case 7:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        v18 = sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98)));
        *(uint64_u *)local_c0 = v18;
        if (a3 != 0) {
            *(uint64_u *)local_c0 = v18 + a3;
            if (add_carry_u64(v18, a3)) {
                *(uint64_u *)local_c0 = 0xffffffffffffffff;
            }
        }
        break;
    case 8:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        v19 = sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_48)));
        *(uint64_u *)local_c0 = v19;
        if (a3 != 0) {
            v20 = v19 + a3;
            *(uint64_u *)local_c0 = v20;
            if (v20 < v19) {
                *(uint64_u *)local_c0 = 0x7fffffffffffffff;
            }
        }
        break;
    default:
        __unreachable();
    }
    local_c8 = a4;
    v10 = (uint64_t)local_c0;
    v11 = 8;
    goto L_b29;
L_b28:
    local_c8 = a4;
    v10 = (uint64_t)local_c0;
    v11 = 4;
L_b29:
    v21 = sub_145389480(a1, a2, ((void *)(v10)), v11, local_c8);
    if ((uint8_t)v21 != 0) {
        v22 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
        *(uint64_u *)local_b8 = a2->f0x0_64;
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        v21 = sub_145d22b00(v22, ((struct s_14001b020_1 *)(local_b8)), 2, a3);
    }
    return v21;
}

void sub_143310960(struct s_143310960_0 *a1, struct s_143310960_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_1433109a0(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_32, a1->f0x10_64);
    return;
}

uint64_t sub_1433109a0(struct s_141ab0690_0 *a1, struct s_1433109a0_1 *a2, float a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v8, v13;
    uint128_t v5;
    float v6, v9, v10, v11;
    int32_t v7;
    int64_t v12;
    struct s_145458010_0 *v14;
    uint64_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 > 8) {
        return v2;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        *(uint32_u *)local_c8 = f32_to_i32_trunc((float)(int32_t)sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_48))) + a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 4;
        break;
    case 1:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_68,   &v5);
        *(float_u *)local_c8 = as_f32((uint32_t)v5) + a3;
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 4;
        break;
    case 2:
        return *(int32_u *)(g_146756df8 + ((uint64_t)v2 << 2)) + (uint64_t)g_146756df8;
    case 3:
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        v6 = (float)(int32_t)(uint32_t)(uint8_t)sub_1419124e0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_b8))) + a3;
        *(uint8_t *)local_c8 = f32_lessgreater(v6, 0.0f) | f32_unordered(v6, 0.0f);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 1;
        break;
    case 4:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        *(uint8_t *)local_c8 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint8_t)sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_78))) + a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 1;
        break;
    case 5:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v7 = (uint16_t)sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88)));
        local_d8 = a4;
        *(uint16_u *)local_c8 = f32_to_i32_trunc((float)v7 + a3);
        v3 = (uint64_t)local_c8;
        v4 = 2;
        break;
    case 6:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        *(uint32_u *)local_c8 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98))) + a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 4;
        break;
    case 7:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v8 = sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8)));
        if ((int64_t)v8 < 0) {
            v9 = (float)(int64_t)(((uint32_t)v8 & 1) | (v8 >> 1));
            v10 = v9 + v9;
        } else {
            v10 = (float)(int64_t)v8;
        }
        v11 = v10 + a3;
        v12 = f32_to_i64_trunc(v11);
        *(uint64_u *)local_c8 = (f32_to_i64_trunc(v11 - 9.223372e18f) & (v12 >> 63)) | v12;
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 8;
        break;
    case 8:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        *(uint64_u *)local_c8 = f32_to_i64_trunc((float)(int64_t)sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_58))) + a3);
        v3 = (uint64_t)local_c8;
        local_d8 = a4;
        v4 = 8;
        break;
    default:
        __unreachable();
    }
    v13 = sub_145389480(a1, a2, ((void *)(v3)), v4, local_d8);
    if ((uint8_t)v13 != 0) {
        v14 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
        *(uint32_u *)&local_c8[8] = a2->f0x8_32;
        *(uint64_u *)local_c8 = a2->f0x0_64;
        v13 = sub_145458010(v14, ((struct s_1401807d0_0 *)(local_c8)), 2, (uint64_t)as_u32(a3) | 0x200000000);
    }
    return v13;
}

int8_t sub_143310c60(struct class_1463f1b30 *a1, struct s_143310c60_1 *a2, float a3, uint64_t a4)
{
    uint8_t v1;
    uint8_t local_89;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if ((uint8_t)sub_144edd470() == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_58 = local_78;
        *(ptr_u *)&local_58[8] = (void *)sub_143310d10;
        *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
        *(ptr_u *)local_78 = a1;
        *(float_u *)&local_78[8] = a3;
        *(uint64_u *)&local_78[16] = a4;
        local_89 = 0;
        *(ptr_u *)&local_78[24] = &local_89;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(uint64_u *)local_88 = a2->f0x0_64;
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_88)), ((struct s_140007b80_0 *)(local_58)));
        v1 = local_89;
    }
    return v1;
}

void sub_143310d10(struct s_143310d10_0 *a1, struct s_143310d10_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_145458010_0 *v3;
    uint8_t local_28[12];
    uint8_t local_18[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_28[8] = v1;
    *(uint64_u *)local_28 = a2->f0x0_64;
    if ((uint8_t)sub_1406fe3d0(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_28)), ((void *)(v1)), a1->f0x10_64) != 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
        v2 = *(uint64_u *)local_28;
        v3 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
        v4 = (uint64_t)a1->f0x8_32 | 0x200000000;
        *(uint32_u *)&local_18[8] = *(uint32_u *)&local_28[8];
        *(uint64_u *)local_18 = v2;
        sub_145458010(v3, ((struct s_1401807d0_0 *)(local_18)), 1, v4);
    }
    return;
}

void sub_143310d80(struct s_143310d80_0 *a1, struct s_143310d80_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_38[12];
    uint8_t local_2c[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), a1->f0x138_32, a1->f0x13c_32, a3);
    v1 = sub_140c3e750(((struct s_1401807d0_0 *)(local_2c)));
    if ((uint32_t)v1 == a2->f0x20_32) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_38)), a1->f0x158_32, a1->f0x15c_32, a3);
        sub_141795010(((struct s_1401807d0_0 *)(local_38)), 1);
    }
    return;
}

uint64_t sub_143310e00(struct s_143310e00_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x60_32;
    v2 = ((char *)((void *)a1)) + 56;
    v3 = (int64_t)v1 << 2;
    v4 = ((char *)((void *)a1)) + v3 + 56;
    if (v1 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    }
    do {
        if (*(uint32_u *)v2 == a2) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        }
        v2 = ((char *)(v2)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    v2 = v4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}

void sub_143310e30(struct s_143310e30_0 *a1, struct s_143310e30_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_143310e70(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_32, a1->f0x10_64);
    return;
}

void sub_143310e70(struct s_141ab0690_0 *a1, struct s_143310e70_1 *a2, float a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v15;
    int32_t v3;
    uint64_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v21, v23, v24;
    uint128_t v6;
    uint8_t v9;
    uint16_t v12;
    int64_t v18, v22;
    struct s_145458010_0 *v25;
    uint64_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 <= 8) {
        switch ((uint64_t)v2) {
        case 0:
            v3 = f32_to_i32_trunc(a3);
            *(uint32_u *)local_c8 = v3;
            *(uint64_u *)local_58 = a2->f0x0_64;
            *(uint32_u *)&local_58[8] = a2->f0x8_32;
            if ((int32_t)sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_58))) < v3) {
                local_d8 = a4;
                v4 = (uint64_t)local_c8;
                v5 = 4;
                sub_145389480(a1, a2, ((void *)(v4)), v5, local_d8);
            }
            break;
        case 1:
            *(float_u *)local_c8 = a3;
            *(uint64_u *)local_78 = a2->f0x0_64;
            *(uint32_u *)&local_78[8] = a2->f0x8_32;
            ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_78,   &v6);
            if (a3 > as_f32((uint32_t)v6)) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 4;
                sub_145389480(a1, a2, ((void *)(v7)), v8, local_d8);
            }
            break;
        case 2: case 3:
            break;
        case 4:
            v9 = f32_to_i32_trunc(a3);
            *(uint8_t *)local_c8 = v9;
            *(uint64_u *)local_88 = a2->f0x0_64;
            *(uint32_u *)&local_88[8] = a2->f0x8_32;
            if ((uint8_t)sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88))) < v9) {
                local_d8 = a4;
                v10 = (uint64_t)local_c8;
                v11 = 1;
                sub_145389480(a1, a2, ((void *)(v10)), v11, local_d8);
            }
            break;
        case 5:
            v12 = f32_to_i32_trunc(a3);
            *(uint16_u *)local_c8 = v12;
            *(uint64_u *)local_98 = a2->f0x0_64;
            *(uint32_u *)&local_98[8] = a2->f0x8_32;
            if ((uint16_t)sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98))) < v12) {
                local_d8 = a4;
                v13 = (uint64_t)local_c8;
                v14 = 2;
                sub_145389480(a1, a2, ((void *)(v13)), v14, local_d8);
            }
            break;
        case 6:
            v15 = f32_to_i64_trunc(a3);
            *(uint32_u *)local_c8 = v15;
            *(uint64_u *)local_a8 = a2->f0x0_64;
            *(uint32_u *)&local_a8[8] = a2->f0x8_32;
            if ((uint32_t)sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8))) < v15) {
                local_d8 = a4;
                v16 = (uint64_t)local_c8;
                v17 = 4;
                sub_145389480(a1, a2, ((void *)(v16)), v17, local_d8);
            }
            break;
        case 7:
            v18 = f32_to_i64_trunc(a3);
            v19 = (f32_to_i64_trunc(a3 - 9.223372e18f) & (v18 >> 63)) | v18;
            *(uint64_u *)local_c8 = v19;
            *(uint64_u *)local_b8 = a2->f0x0_64;
            *(uint32_u *)&local_b8[8] = a2->f0x8_32;
            if (sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_b8))) < v19) {
                local_d8 = a4;
                v20 = (uint64_t)local_c8;
                v21 = 8;
                sub_145389480(a1, a2, ((void *)(v20)), v21, local_d8);
            }
            break;
        case 8:
            v22 = f32_to_i64_trunc(a3);
            *(uint64_u *)local_c8 = v22;
            *(uint64_u *)local_68 = a2->f0x0_64;
            *(uint32_u *)&local_68[8] = a2->f0x8_32;
            if ((int64_t)sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_68))) < v22) {
                local_d8 = a4;
                v23 = (uint64_t)local_c8;
                v24 = 8;
                sub_145389480(a1, a2, ((void *)(v23)), v24, local_d8);
            }
            break;
        default:
            __unreachable();
        }
    }
    v25 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
    *(uint32_u *)&local_c8[8] = a2->f0x8_32;
    *(uint64_u *)local_c8 = a2->f0x0_64;
    sub_145458010(v25, ((struct s_1401807d0_0 *)(local_c8)), 4, (uint64_t)as_u32(a3) | 0x200000000);
    return;
}

struct class_1463f1a80 *class_1463f1a80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1a80_vtbl *)((void *)&g_1463f0340));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463efe40::vf2()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 2)(v4);
        }
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

void class_1463f1a80::vf3()
{
    struct s_143311140_32 *v1;
    uint64_t v2, v7, v8;
    void *v3, *v6;
    struct s_143311140_33 *v4;
    uint16_t v5;
    uint8_t local_34[12];

    if ((uint8_t)this->vt->vf6(this)   == 0) {
        return;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (void *)(v2 + 5136);
            sub_143311260(this, ((struct s_143311260_1 *)(sub_1450975b0(((struct s_1400b2bd0_32 *)(v3)), 0))), ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 280)), ((char *)((void *)this)) + 540, ((uint64_t)(((char *)((void *)this)) + 548)));
            sub_143311260(this, ((struct s_143311260_1 *)(sub_1450975b0(((struct s_1400b2bd0_32 *)(v3)), 1))), ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 296)), ((char *)((void *)this)) + 544, ((uint64_t)(((char *)((void *)this)) + 552)));
        }
    }
    v4 = (struct s_143311140_33 *)sub_1450c9710(this->f0x8_8);
    v5 = v4->f0x108_16;
    if (v5 != 0) {
        v6 = (void *)v4->f0x100_64;
        v7 = 0;
        do {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0xb1779a3c, *(uint32_u *)(((char *)(v6)) + v7), 0xd609028b);
            v8 = sub_140203d00();
            sub_140b18a40(((struct s_1401807d0_0 *)(local_34)), (uint32_t)v8);
            v7 = v7 + 4;
        } while ((uint32_t)v5 << 2 != v7);
    }
    return;
}

void sub_143311260(struct class_1463f1a80 *a1, struct s_143311260_1 *a2, struct s_143311260_2 *a3, void *a4, uint64_t a5)
{
    struct s_143311260_32 *v1;
    void *v2;
    uint64_t v3, v4, v9, v10;
    struct s_141c475b0_0 *v5;
    uint8_t v6;
    uint32_t v7, v8;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143311260_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a5;
    v3 = sub_141c29ab0(0x7143df04);
    v4 = sub_141c29ab0(0xc8a2cac4);
    sub_140f0d1b0(((struct s_140a48150_34 *)(v1->f0x10_64)), &local_48);
    if (local_48 != *(uint32_u *)a4) {
        v5 = (struct s_141c475b0_0 *)sub_14161fd90();
        if (v5 == NULL) {
            v6 = 0;
        } else {
            sub_140f0d1b0(((struct s_140a48150_34 *)(v1->f0x10_64)), &local_48);
            if (local_48 == 0) {
                v6 = 0;
            } else if ((uint8_t)sub_141c475b0(v5, v1->f0x20_32) != 0) {
                v6 = 1;
            } else {
                sub_140f0d1b0(((struct s_140a48150_34 *)(v1->f0x10_64)), &local_44);
                v6 = (uint8_t)sub_141c475b0(v5, local_44);
            }
        }
        sub_140f0d1b0(((struct s_140a48150_34 *)(v1->f0x10_64)), &local_48);
        v7 = local_48;
        *(uint32_u *)a4 = v7;
        if ((((v6 | (uint8_t)v3 | (uint8_t)v4) ^ 1) | (v7 == 0)) != 0) {
            sub_141cebc00(a3, 0, 0, 0);
            v2 = (void *)a5;
            a3->f0xc_32 = 0;
        } else {
            sub_141cebc00(a3, 0x2bacc26b, v7, 0);
            a3->f0xc_32 = 0;
            sub_143311490(&local_48, *(uint32_u *)(v1->f0x10_64 + 8));
            v2 = (void *)a5;
            *(uint32_u *)v2 = local_48;
        }
    }
    if ((a3->f0x4_32 | a3->f0x0_32) == 0) {
        return;
    }
    sub_140203d60(a3, (uint32_t)sub_140203d00());
    if ((uint8_t)sub_14529a9c0(*(uint32_u *)(v1->f0x10_64 + 24), 2) != 0) {
        return;
    }
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)v4 == 0) {
            sub_1416d3480(&local_48);
            if (local_48 != 0) {
                sub_1433114c0(a1, 0xd609028b, 0xd609028b, a3, *(uint32_u *)v2);
            }
            sub_1416d34a0(&local_48);
            if (local_48 == 0) {
                return;
            }
            v8 = *(uint32_u *)v2;
            v9 = 0x1bc9157f;
            v10 = 0x1bc9157f;
        } else {
            v8 = *(uint32_u *)v2;
            v9 = 0xc8a2cac4;
            v10 = 0xc8a2cac4;
        }
    } else {
        v8 = *(uint32_u *)v2;
        v9 = 0x7143df04;
        v10 = 0x7143df04;
    }
    sub_1433114c0(a1, v9, v10, a3, v8);
    return;
}

void sub_143311490(void *a1, uint32_t a2)
{
    struct s_143311490_32 *v1;

    v1 = (struct s_143311490_32 *)sub_140203e00();
    sub_143311800(((void *)(v1->f0x238_64)), v1->f0x240_16, a1, a2); return;
}

void sub_1433114c0(struct class_1463f1a80 *a1, uint32_t a2, uint32_t a3, struct s_1433114c0_3 *a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;
    uint8_t local_80[12];
    uint8_t local_74[12];
    uint8_t local_68[12];
    uint8_t local_5c[12];
    uint8_t local_50[12];
    uint8_t local_44[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_74)), a1->f0x138_32, a1->f0x13c_32, a2);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_80)), a1->f0x168_32, a1->f0x16c_32, a2);
    v1 = a4->f0x4_32;
    if ((uint32_t)sub_140c3e750(((struct s_1401807d0_0 *)(local_74))) != v1) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), a4->f0x0_32, a4->f0x4_32, a2);
        v2 = sub_14134bf50(((struct s_1401807d0_0 *)(local_44)));
        if (v2 >= sub_14134bf50(((struct s_1401807d0_0 *)(local_80)))) {
            v3 = a5;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), a1->f0x148_32, a1->f0x14c_32, a2);
            sub_1401807d0(((struct s_1401807d0_0 *)(local_5c)), a1->f0x158_32, a1->f0x15c_32, a2);
            sub_145d518d0(((struct s_1401807d0_0 *)(local_74)), v1);
            sub_141d68310(((struct s_1401807d0_0 *)(local_50)), v3);
            sub_14573f280(((struct s_1401807d0_0 *)(local_80)), v2);
            sub_1401807d0(((struct s_1401807d0_0 *)(local_68)), 0x9752184e, v1, a3);
            v4 = sub_145893420(((struct s_1401807d0_0 *)(local_68)));
            sub_1458c4400(((struct s_1401807d0_0 *)(local_5c)), (uint32_t)v4);
        }
    } else {
        v5 = sub_140203d00();
        sub_140b18a40(((struct s_1401807d0_0 *)(local_80)), (uint32_t)v5);
    }
    return;
}

int8_t sub_143311610(struct class_1463f1b30 *a1, struct s_143311610_1 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1;
    uint8_t local_79;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((uint8_t)sub_144edd470() == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)&local_48[8] = (void *)sub_1433116b0;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)local_68 = a1;
        *(uint32_u *)&local_68[8] = a3;
        *(uint64_u *)&local_68[16] = a4;
        local_79 = 0;
        *(ptr_u *)&local_68[24] = &local_79;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint64_u *)local_78 = a2->f0x0_64;
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_78)), ((struct s_140007b80_0 *)(local_48)));
        v1 = local_79;
    }
    return v1;
}

void sub_1433116b0(struct s_1433116b0_0 *a1, struct s_1433116b0_1 *a2)
{
    uint64_t v1, v3;
    struct s_145458010_0 *v2;
    uint8_t local_28[12];
    uint8_t local_18[12];

    *(uint32_u *)&local_28[8] = a2->f0x8_32;
    *(uint64_u *)local_28 = a2->f0x0_64;
    if ((uint8_t)sub_145d51940(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_28)), a1->f0x8_32, a1->f0x10_64) != 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
        v1 = *(uint64_u *)local_28;
        v2 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
        v3 = (uint64_t)a1->f0x8_32 | 0x100000000;
        *(uint32_u *)&local_18[8] = *(uint32_u *)&local_28[8];
        *(uint64_u *)local_18 = v1;
        sub_145458010(v2, ((struct s_1401807d0_0 *)(local_18)), 1, v3);
    }
    return;
}

int8_t sub_143311720(struct class_1463f1b30 *a1, struct s_143311720_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint8_t local_79;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((uint8_t)sub_144edd470() == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)&local_48[8] = (void *)sub_1433117c0;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)local_68 = a1;
        *(uint64_u *)&local_68[8] = a3;
        *(uint64_u *)&local_68[16] = a4;
        local_79 = 0;
        *(ptr_u *)&local_68[24] = &local_79;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint64_u *)local_78 = a2->f0x0_64;
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_78)), ((struct s_140007b80_0 *)(local_48)));
        v1 = local_79;
    }
    return v1;
}

void sub_1433117c0(struct s_1433117c0_0 *a1, struct s_1433117c0_1 *a2)
{
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a2->f0x8_32;
    *(uint64_u *)local_18 = a2->f0x0_64;
    if ((uint8_t)sub_142013ae0(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_18)), a1->f0x8_64, a1->f0x10_64) != 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
    }
    return;
}

void sub_143311800(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6, v7;

    if (a2 == 0) {
        *(uint32_u *)a3 = a4;
        return;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 2));
        v6 = *(uint32_u *)v5;
        v2 = v6 >= (uint32_t)a4 ? v4 : ~v4 + v2;
        v3 = v6 < (uint32_t)a4 ? (uint64_t)v5 + 12 : v3;
    } while ((int64_t)v2 > 0);
    if (v3 != (uint64_t)a1 + v1 * 12 && *(uint32_u *)v3 == (uint32_t)a4) {
        v7 = *(uint32_u *)(v3 + 8);
        if (v7 != 0) {
            a4 = v7;
        } else {
            a4 = *(uint32_u *)(v3 + 4);
        }
    }
    *(uint32_u *)a3 = a4;
    return;
}

void class_1463efe40::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            if (*(uint8_t *)(this->f0x20_64 + v2) != 1) goto continue_b5;
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x18_16;
            }
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x18_16 = 0;
    this->f0x28_16 = 0;
    if (this->f0x2a_16 != 0) {
        v5 = this->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x1a_16 != 0) {
        v6 = this->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_1463efe40 *class_1463efe40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463f0340 *class_1463f0340::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0340_vtbl *)((void *)&g_1463f0340));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463efda0 *class_1463efda0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463efda0_vtbl *)((void *)&g_1463efda0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1433119a0(struct s_140b18a90_1 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_140638e00(a1, a2); return;
}

void sub_1433119d0(struct s_140b18a90_1 *a1, uint8_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_141bdcd40(a1, a2); return;
}

void sub_143311a00(struct s_143311a00_0 *a1, struct s_143311a00_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v43, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_143311a9a;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143311a9a:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (uint64_t)v38 + (v39 << 3) + 16;
                    v42 = *(uint32_u *)v41;
                    v43 = (void *)a1->f0x8_64;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v42 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v43)) + v45 * 144;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v42 & 0x7f;
                    *(uint64_u *)(((char *)(v46)) + (v49 << 3) + 16) = *(uint64_u *)v41;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 144;
            } while ((uint64_t)v38 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

uint64_t sub_143311cd0(struct s_143311cd0_0 *a1)
{
    void *v1;
    uint8_t local_10[12];

    v1 = *(ptr_u *)&g_14a922f98;
    *(uint32_u *)&local_10[8] = a1->f0x8_32;
    *(uint64_u *)local_10 = a1->f0x0_64;
    return sub_140c3e7b0(((struct s_14019bbb0_0 *)(((char *)(v1)) + 8)), ((struct s_14001b020_1 *)(local_10)));
}

void sub_143311d00(struct s_140b18a90_1 *a1)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_14186f110(a1); return;
}

struct class_1463f19c0 *class_1463f19c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f19c0_vtbl *)((void *)&g_1463f19c0));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143311d70(struct s_143311d70_0 *a1, void *a2)
{
    struct s_143311d70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    void *v9, *v10;

    if ((*(uint8_t *)(((char *)(a2)) + 48) & 1) != 0) {
        return;
    }
    v1 = (struct s_143311d70_32 *)sub_1450c9710(a1->f0x8_8);
    if (v1->f0xbd_8 != 1) {
        return;
    }
    v2 = v1->f0xa0_32;
    if (v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(a2)) + 74) & 0x40) != 0) {
        v3 = 24;
        v4 = 16;
        v5 = 32;
        v6 = 28;
        v7 = 40;
        v8 = 44;
    } else {
        if (v1->f0xc2_8 != 1) {
            return;
        }
        v3 = 56;
        v4 = 48;
        v5 = 64;
        v6 = 60;
        v7 = 72;
        v8 = 76;
    }
    v9 = ((char *)((void *)a1)) + v4;
    sub_141cebc00(((struct s_1401807d0_0 *)(v9)), *(uint32_u *)v9, v2, *(uint32_u *)(((char *)((void *)a1)) + v3));
    v10 = ((char *)((void *)a1)) + v5;
    *(uint32_u *)(((char *)((void *)a1)) + v6) = 0;
    sub_141cebc00(((struct s_1401807d0_0 *)(v10)), *(uint32_u *)v10, v2, *(uint32_u *)(((char *)((void *)a1)) + v7));
    *(uint32_u *)(((char *)((void *)a1)) + v8) = 0;
    sub_1457d99b0(((struct s_1401807d0_0 *)(v9)), a2); return;
}

__regs_t sub_143311e70(struct s_143311e70_0 *a1, struct s_143311e70_1 *a2)
{
    uint64_t v1, v3, v4;
    uint128_t v2;
    uint8_t v5;
    struct s_140203db0_0 *v6;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    if ((uint32_t)v1 == 39 || (uint32_t)v1 == 64) {
        return __tailcall(sub_143311f40(((struct s_14014ede0_33 *)(a1))));
    }
    if ((uint32_t)v1 != 86) {
        return __regs(  v1,   v2);
    }
    v1 = sub_143311ef0(((struct s_143311ef0_0 *)(a1)));
    if ((uint32_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    v3 = (uint32_t)v1;
    ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)((void *)a1)) + 40, v3,   &v2,   &v4);
    v5 = a2->f0x18_8;
    if ((v5 & 1) == 0) {
        if ((v5 & 0x20) == 0) {
            return __regs(  (v4 & 0xffffffffffffff00) | v5,   v2);
        }
        v6 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 72));
    } else {
        v6 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56));
    }
    return __tailcall(sub_1409620b0(v6, v3));
}

int32_t sub_143311ef0(struct s_143311ef0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint32_u *)&g_14a943768;
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = v1 - v2;
        if (v3 < *(uint32_u *)a1->f0x20_64) {
            v4 = a1->f0x18_32;
            v5 = (uint32_t)(v4 == 0) + 1;
            a1->f0x18_32 = v4 + v5;
            a1->f0x14_32 = a1->f0x14_32 + v3;
            v6 = v5;
            a1->f0x10_32 = v1;
            return v6;
        }
    }
    a1->f0x14_64 = 0;
    v6 = 0;
    a1->f0x10_32 = v1;
    return v6;
}

void sub_143311f40(struct s_143311f40_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

struct class_1463f1940 *class_1463f1940::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1940_vtbl *)((void *)&g_1463f1940));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143311f80(struct s_143311f80_0 *a1, struct s_143311f80_1 *a2)
{
    uint8_t local_30[12];
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_30)), 0x66593d26, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_30))) == 0) {
        sub_1457dd180(((struct s_1401807d0_0 *)(local_30)), 1);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), a1->f0x88_32, a2->f0x14_32, 0);
        sub_141795010(((struct s_1401807d0_0 *)(local_24)), 1);
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 136)), 1);
    }
    return;
}

void sub_143312010(struct s_143312010_0 *a1, struct s_143312010_1 *a2)
{
    uint64_t v1, v2, v3, v12, v16, v23;
    uint32_t v4, v5, v6, v7, v9, v11, v14, v15, v18, v21, v24, v25, v26;
    uint128_t v8;
    uint8_t v10;
    void *v13, *v17, *v22;
    struct s_143312010_32 *v19, *v20;
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[12];
    uint8_t local_84[12];
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_54)), a1->f0xb8_32, a2->f0x14_32, 0);
    sub_141795010(((struct s_1401807d0_0 *)(local_54)), 1);
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 184)), 1);
    if (a2->f0x20_8 == 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_78)), a1->f0xc8_32, a2->f0x14_32, 0);
        sub_141795010(((struct s_1401807d0_0 *)(local_78)), 1);
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 200)), 1);
        sub_145736290(a1);
    } else {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_78)), a1->f0xa8_32, a2->f0x14_32, 0);
        sub_141795010(((struct s_1401807d0_0 *)(local_78)), 1);
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 168)), 1);
        sub_143312570(((struct s_143312570_0 *)(a1)), a2->f0x10_32, a2->f0x18_32, a2->f0x14_32, a2->f0x20_8);
        if (a2->f0x3c_32 == a1->f0xd8_32 && a2->f0x40_32 == a2->f0x44_32 && (a2->f0x20_8 & a2->f0x21_8) != 0) {
            if (a1->f0xe4_32 != 0) {
                v1 = 12;
                v2 = 0;
                do {
                    v3 = a1->f0xe8_64 + v1;
                    sub_143312570(((struct s_143312570_0 *)(a1)), *(uint32_u *)(v3 - 12), *(uint32_u *)(v3 - 8), *(uint32_u *)(v3 - 4), *(uint8_t *)v3);
                    v2 = v2 + 1;
                    v1 = v1 + 16;
                } while (v2 < a1->f0xe4_32);
            }
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_60)), 0xea5d9ff6, a2->f0x10_32, 0);
        sub_141176ef0(((struct s_1401807d0_0 *)(local_60)), a2->f0x24_32);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_6c)), 0x685d701a, a2->f0x10_32, 0);
        sub_141176ef0(((struct s_1401807d0_0 *)(local_6c)), a2->f0x28_32);
        if (a2->f0x14_32 == 0x3cd8dd9f) {
            sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 72)), a2->f0x28_32);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_84)), 0x9abc6075, a2->f0x10_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_84))) != 0) {
            sub_143312690(((struct s_1401807d0_0 *)(local_84)), a2->f0x22_8);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_90)), 0x1415a172, a2->f0x10_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_90))) != 0) {
            sub_143312690(((struct s_1401807d0_0 *)(local_90)), a2->f0x23_8);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_9c)), 0x953e94d3, a2->f0x10_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_9c))) != 0) {
            sub_141176ef0(((struct s_1401807d0_0 *)(local_9c)), a2->f0x2c_32);
            sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 88)), a2->f0x2c_32);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_a8)), 0x29dd3497, a2->f0x10_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_a8))) != 0) {
            sub_141176ef0(((struct s_1401807d0_0 *)(local_a8)), a2->f0x30_32);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_b4)), 0xa5efe1c5, a2->f0x10_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_b4))) != 0) {
            sub_1433119a0(((struct s_1401807d0_0 *)(local_b4)), a2->f0x38_32);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_c0)), 0xf797cfa7, a2->f0x10_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_c0))) != 0) {
            sub_1433126c0(a1, ((struct s_1401807d0_0 *)(local_c0)), a2, a2->f0x34_32);
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_cc)), 0x6f7f6305, a2->f0x10_32, 0);
        if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_cc))) != 0) {
            sub_141795010(((struct s_1401807d0_0 *)(local_cc)), 1);
        }
        if (a2->f0x49_8 == 1 && a2->f0x14_32 == 0x28d2173e) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_d8)), 0x2afc18c0, a2->f0x10_32, 0xd609028b);
            if ((uint8_t)sub_141912450(((struct s_1401807d0_0 *)(local_d8))) == 0) {
                sub_1457dd180(((struct s_1401807d0_0 *)(local_d8)), 1);
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 120)), 1);
            }
        }
        v4 = a2->f0x3c_32;
        if (v4 == 0) {
            sub_145736290(a1);
        } else {
            v5 = a1->f0xd8_32;
            if (((v4 == v5) | (v5 == 0)) == 0) {
                sub_145736290(a1);
            } else {
                v6 = a1->f0xdc_32;
                v7 = v6 + 1;
                if (v7 != a2->f0x40_32) {
                    sub_145736290(a1);
                } else if (v6 == 0 || v7 != a2->f0x44_32) {
                    a1->f0xd8_32 = v4;
                    a1->f0xdc_32 = a2->f0x40_32;
                    v8 = a2->f0x14_64;
                    v9 = a2->f0x10_32;
                    v10 = a2->f0x21_8;
                    v11 = a1->f0xe4_32;
                    if (v11 != a1->f0xe0_32) {
                        v12 = v11;
                        v13 = (void *)a1->f0xe8_64;
                    } else {
                        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 4);
                        v15 = a1->f0xe4_32;
                        if (v15 != 0) {
                            memcpy(v13, ((void *)(a1->f0xe8_64)), (uint64_t)v15 << 4);
                        }
                        v16 = a1->f0xe8_64;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                        a1->f0xe8_64 = (uint64_t)v13;
                        a1->f0xe0_32 = v14;
                        v12 = a1->f0xe4_32;
                    }
                    a1->f0xe4_32 = v12 + 1;
                    v17 = ((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 4);
                    *(uint32_u *)v17 = v9;
                    *(uint64_u *)(((char *)(v17)) + 4) = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
                    *(uint8_t *)(((char *)(v17)) + 12) = v10;
                } else {
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), 1);
                    sub_145736290(a1);
                }
            }
        }
        v18 = a2->f0x54_32;
        if (v18 == 0) {
            return;
        }
        v19 = (struct s_143312010_32 *)a2->f0x58_64;
        v20 = v19;
        do {
            v21 = v20->f0xc_32;
            if (v21 == 0) goto continue_b48;
            v22 = (void *)v20->f0x10_64;
            v23 = 0;
            do {
                v24 = *(uint32_u *)(((char *)(v22)) + v23);
                if (v24 == 0) goto continue_b44;
                sub_1401807d0(((struct s_1401807d0_0 *)(local_d8)), 0x9164bfef, v24, 0xd609028b);
                v25 = (uint32_t)sub_145893420(((struct s_1401807d0_0 *)(local_d8)));
                v26 = v20->f0x0_32 | v25;
                if (v25 != v26) {
                    sub_1458c4400(((struct s_1401807d0_0 *)(local_d8)), v26);
                }
            continue_b44:
                v23 = v23 + 4;
            } while ((uint64_t)v21 << 2 != v23);
        continue_b48:
            v20 = ((struct s_1401808c0_33 *)(((char *)((void *)v20)) + 24));
        } while ((uint64_t)v20 != (uint64_t)v19 + (uint64_t)v18 * 24);
    }
    return;
}

void sub_143312570(struct s_143312570_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v6;
    int32_t v4, v5;
    uint8_t local_5c[12];
    uint8_t local_50[12];
    uint8_t local_44[12];

    v1 = a5;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0x9164bfef, a2, 0xd609028b);
    v2 = (uint32_t)sub_145893420(((struct s_1401807d0_0 *)(local_50)));
    if (v2 == 0) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 152)), 1);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_5c)), a1->f0x98_32, a4, 0);
        sub_141795010(((struct s_1401807d0_0 *)(local_5c)), 1);
        if (a3 != 0) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), a1->f0x98_32, a3, 0);
            sub_141795010(((struct s_1401807d0_0 *)(local_44)), 1);
        }
    }
    v3 = v1 | v2;
    sub_1458c4400(((struct s_1401807d0_0 *)(local_50)), v3);
    if (a1->f0x6c_32 == a4) {
        v4 = popcnt32(v2 & 0xfffffffe);
        v5 = popcnt32(v3 & 0xfffffffe);
        v6 = v5 - v4;
        if (v5 > v4) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_5c)), a1->f0x68_32, a3, 0);
            sub_141795010(((struct s_1401807d0_0 *)(local_5c)), v6);
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 104)), v6);
        }
    }
    return;
}

void sub_143312690(struct s_140b18a90_1 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_14186f0f0(a1, a2); return;
}

void sub_1433126c0(void *a1, struct s_140b18a90_1 *a2, void *a3, uint32_t a4)
{
    if ((uint8_t)sub_140b18a70(a2) == 0) {
        return;
    }
    sub_143312710(((uint64_t)(a1)), a2, ((uint64_t)(a3)), a4); return;
}

void sub_143312710(uint64_t a1, struct s_143312710_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_50[12];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(ptr_u *)&g_14a922f98;
    *(uint64_u *)local_40 = a1;
    *(uint64_u *)&local_40[8] = a3;
    *(uint32_u *)&local_40[16] = a4;
    *(uint64_u *)&local_40[24] = 1;
    *(ptr_u *)local_20 = local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_143312780;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_50 = a2->f0x0_64;
    *(uint32_u *)&local_50[8] = a2->f0x8_32;
    sub_1453581c0(((struct class_1463f1b30 *)(v1)), ((struct s_1401807d0_0 *)(local_50)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143312780(struct s_143312780_0 *a1, struct s_143312780_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a2->f0x8_32;
    *(uint64_u *)local_18 = a2->f0x0_64;
    if ((uint8_t)sub_140b18a70(((struct s_1401807d0_0 *)(local_18))) != 0) {
        v1 = sub_145893420(((struct s_1401807d0_0 *)(local_18)));
        v2 = *(ptr_u *)&g_14a922f98;
        v3 = a1->f0x18_64;
        v4 = a1->f0x10_32;
        if ((uint32_t)v1 == 0) {
            sub_14330f180(((struct class_1463f1b30 *)(v2)), ((struct s_1401807d0_0 *)(local_18)), v4, v3);
        } else {
            sub_1433127e0(((struct class_1463f1b30 *)(v2)), ((struct s_14001b020_1 *)(local_18)), v4, v3);
        }
    }
    return;
}

void sub_1433127e0(struct class_1463f1b30 *a1, struct s_1433127e0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t local_48[12];
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_143312840;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint64_u *)local_48 = a2->f0x0_64;
    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    sub_1453581c0(a1, ((struct s_1401807d0_0 *)(local_48)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143312840(struct s_143312840_0 *a1, struct s_143312840_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_143312880(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), a1->f0x8_32, a1->f0x10_64);
    return;
}

void sub_143312880(struct s_141ab0690_0 *a1, struct s_143312880_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12;
    float v5;
    uint128_t v6;
    struct s_145458010_0 *v13;
    uint64_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = ((char *)((void *)a1)) + 8;
    v2 = (uint32_t)(uint8_t)sub_145059f80(((struct s_14019bbb0_0 *)(v1)), a2) - 1;
    if (v2 <= 8) {
        switch ((uint64_t)v2) {
        case 0:
            *(uint32_u *)local_c8 = a3;
            *(uint64_u *)local_58 = a2->f0x0_64;
            *(uint32_u *)&local_58[8] = a2->f0x8_32;
            if ((int32_t)sub_140ca3740(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_58))) > (int32_t)a3) {
                local_d8 = a4;
                v3 = (uint64_t)local_c8;
                v4 = 4;
                sub_145389480(a1, a2, ((void *)(v3)), v4, local_d8);
            }
            break;
        case 1:
            v5 = (float)(int64_t)a3;
            *(float_u *)local_c8 = v5;
            *(uint64_u *)local_78 = a2->f0x0_64;
            *(uint32_u *)&local_78[8] = a2->f0x8_32;
            ((void (*)(FD_ANYARGS))sub_140affa10)(v1, local_78,   &v6);
            if (as_f32((uint32_t)v6) > v5) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 4;
                goto L_b14;
            }
            break;
        case 2: case 3:
            break;
        case 4:
            *(uint8_t *)local_c8 = a3;
            *(uint64_u *)local_88 = a2->f0x0_64;
            *(uint32_u *)&local_88[8] = a2->f0x8_32;
            if ((uint8_t)a3 < (uint8_t)sub_14583c070(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_88)))) {
                local_d8 = a4;
                v9 = (uint64_t)local_c8;
                v10 = 1;
                sub_145389480(a1, a2, ((void *)(v9)), v10, local_d8);
            }
            break;
        case 5:
            *(uint16_u *)local_c8 = a3;
            *(uint64_u *)local_98 = a2->f0x0_64;
            *(uint32_u *)&local_98[8] = a2->f0x8_32;
            if ((uint16_t)a3 < (uint16_t)sub_143307bc0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_98)))) {
                local_d8 = a4;
                v11 = (uint64_t)local_c8;
                v12 = 2;
                sub_145389480(a1, a2, ((void *)(v11)), v12, local_d8);
            }
            break;
        case 6:
            *(uint32_u *)local_c8 = a3;
            *(uint64_u *)local_a8 = a2->f0x0_64;
            *(uint32_u *)&local_a8[8] = a2->f0x8_32;
            if ((uint32_t)sub_140aa4f70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_a8))) > (uint32_t)a3) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 4;
                goto L_b14;
            }
            break;
        case 7:
            *(uint64_u *)local_c8 = a3;
            *(uint64_u *)local_b8 = a2->f0x0_64;
            *(uint32_u *)&local_b8[8] = a2->f0x8_32;
            if (sub_140698ee0(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_b8))) > a3) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 8;
                goto L_b14;
            }
            break;
        case 8:
            *(uint64_u *)local_c8 = a3;
            *(uint64_u *)local_68 = a2->f0x0_64;
            *(uint32_u *)&local_68[8] = a2->f0x8_32;
            if ((int64_t)sub_143307b70(((struct s_14019bbb0_0 *)(v1)), ((struct s_1401807d0_0 *)(local_68))) > (int64_t)a3) {
                local_d8 = a4;
                v7 = (uint64_t)local_c8;
                v8 = 8;
                goto L_b14;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b15:
    v13 = ((struct s_140a7bec0_0 *)(*(ptr_u *)&g_1492e0470));
    *(uint32_u *)&local_c8[8] = a2->f0x8_32;
    *(uint64_u *)local_c8 = a2->f0x0_64;
    sub_145458010(v13, ((struct s_1401807d0_0 *)(local_c8)), 5, (uint64_t)(uint32_t)a3 | 0x100000000);
    return;
L_b14:
    sub_145389480(a1, a2, ((void *)(v7)), v8, local_d8);
    goto L_b15;
}

void sub_143312ab0(struct s_143312ab0_0 *a1, struct s_143312ab0_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    sub_14330fed0(((struct class_1463f1b30 *)(a1->f0x0_64)), ((struct s_1401807d0_0 *)(local_10)), (int64_t)(int32_t)a1->f0x8_32, a1->f0x10_64);
    return;
}
